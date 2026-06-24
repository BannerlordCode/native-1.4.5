/* Module 63: address range 0x1805e3480 .. 0x18060c700 */
/* 202 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* FUN_1805e3480 @ 0x1805e3480 */

void FUN_1805e3480(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  int local_res8 [2];
  int local_res20 [2];
  undefined4 local_a8 [4];
  undefined1 local_98 [16];
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar3 = integer_compression_decode_safe(param_3,local_a8,&DAT_180d067e0);
    if (cVar3 != '\0') {
      cVar3 = compression_decode_float_safe(param_3,&local_88,&DAT_180adc090);
      if (cVar3 != '\0') {
        cVar3 = compression_decode_float_safe(param_3,&uStack_84,&DAT_180adc090);
        if (cVar3 != '\0') {
          cVar3 = compression_decode_float_safe(param_3,&uStack_80,&DAT_180adc0a0);
          if (cVar3 != '\0') {
            cVar3 = FUN_180691460(param_3,local_98);
            if (cVar3 != '\0') {
              cVar3 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
              if (cVar3 != '\0') {
                local_res8[0] = (int)(char)local_res8[0];
                cVar3 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc0b0);
                if (cVar3 != '\0') {
                  if (((-1 < local_res20[0]) && (local_res20[0] < *(int *)(lVar1 + 0x62da44))) &&
                     (-1 < *(short *)(lVar1 + 0x62ca50 + (longlong)local_res20[0] * 2))) {
                    lVar4 = (longlong)local_res20[0] * 0xc60;
                    lVar2 = *(longlong *)(lVar4 + 0x35d0 + lVar1);
                    if (((lVar2 != 0) && (*(char *)(lVar2 + 0x8ce) != '\0')) &&
                       ((char)local_res8[0] <
                        *(char *)(*(longlong *)(lVar4 + 0x3560 + lVar1) + 0x20))) {
                      FUN_180737930(&local_78,local_98);
                      local_48 = local_78;
                      uStack_40 = uStack_70;
                      local_38 = local_68;
                      uStack_30 = uStack_60;
                      local_28 = local_58;
                      uStack_24 = uStack_54;
                      uStack_20 = uStack_50;
                      uStack_1c = uStack_4c;
                      local_18 = local_88;
                      uStack_14 = uStack_84;
                      uStack_10 = uStack_80;
                      uStack_c = uStack_7c;
                      find_particle_effect_2(lVar1,local_a8[0],&local_48);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return;
}




/* FUN_1805e3650 @ 0x1805e3650 */

void FUN_1805e3650(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  uint local_res8 [2];
  undefined4 local_res20 [2];
  int local_18;
  undefined4 local_14;
  undefined4 local_10 [2];
  
  lVar3 = *param_1;
  if (lVar3 == 0) {
    return;
  }
  local_res8[0] = (uint)((char)local_res8[0] != '\0');
  cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc110);
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,local_res8[0] != 0);
  if (cVar2 != '\0') {
    cVar2 = integer_compression_decode_safe(param_3,&local_18,&DAT_180adc130);
    if (cVar2 != '\0') {
      cVar2 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
      if (cVar2 != '\0') {
        cVar2 = integer_compression_decode_safe(param_3,local_10,&DAT_180d067d0);
        if (cVar2 != '\0') {
          cVar2 = compression_decode_float_safe(param_3,&local_14,&DAT_180adc000);
          if (cVar2 != '\0') {
            bVar1 = true;
            goto LAB_1805e3700;
          }
        }
      }
    }
  }
  bVar1 = false;
LAB_1805e3700:
  on_network_message_change_mount_rider_agent();
  if ((((bVar1) && (-1 < local_18)) && (local_18 < *(int *)(lVar3 + 0x62da44))) &&
     (-1 < *(short *)(lVar3 + 0x62ca50 + (longlong)local_18 * 2))) {
    lVar3 = lVar3 + 0x2d50 + (longlong)local_18 * 0xc60;
    if ((char)local_res8[0] != '\0') {
      FUN_1805ffef0(lVar3,local_res20[0],local_10[0],local_14);
      return;
    }
    FUN_180610ce0(lVar3,local_res20[0],1);
  }
  return;
}




/* FUN_1805e37b0 @ 0x1805e37b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805e37b0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  bool bVar2;
  undefined1 auStackY_1b8 [32];
  char local_188;
  uint local_184;
  int local_180 [2];
  undefined1 local_178 [4];
  undefined1 auStack_174 [4];
  undefined1 auStack_170 [8];
  int local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined4 local_138;
  uint uStack_134;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  longlong local_f8;
  undefined1 local_e8 [192];
  undefined4 local_28;
  ulonglong local_18;
  
  local_130 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_1b8;
  if (*param_1 != 0) {
    _eh_vector_constructor_iterator_(local_e8,0x30,4,FUN_1801f28e0,varstring_destroy);
    local_28 = 0;
    cVar1 = integer_compression_decode_safe(param_3,local_180,&DAT_180d06800);
    if (cVar1 != '\0') {
      cVar1 = compression_decode_float_safe(param_3,local_178,&DAT_180adc020);
      if (cVar1 != '\0') {
        cVar1 = compression_decode_float_safe(param_3,auStack_174,&DAT_180adc020);
        if (cVar1 != '\0') {
          cVar1 = compression_decode_float_safe(param_3,auStack_170,&DAT_180adc030);
          if (cVar1 != '\0') {
            local_184 = (uint)(local_188 != '\0');
            cVar1 = integer_compression_decode_safe(param_3,&local_184,&DAT_180adc110);
            bVar2 = local_184 != 0;
            if (cVar1 != '\0') {
              cVar1 = FUN_180691330(param_3,local_e8);
              if (cVar1 != '\0') {
                local_168 = local_180[0];
                uStack_164 = (undefined4)_local_178;
                uStack_160 = (undefined4)((ulonglong)_local_178 >> 0x20);
                uStack_15c = auStack_170._0_4_;
                uStack_158 = auStack_170._4_4_;
                uStack_150 = 0;
                uStack_148 = 0;
                local_140 = 0;
                local_138 = 0;
                uStack_154 = CONCAT13(bVar2,1);
                local_128 = CONCAT44(uStack_164,local_180[0]);
                uStack_120 = CONCAT44(uStack_15c,uStack_160);
                local_118 = uStack_158;
                uStack_114 = uStack_154;
                uStack_110 = 0;
                uStack_10c = 0;
                local_108 = 0;
                uStack_104 = 0;
                uStack_100 = 0;
                uStack_fc = DAT_180b26e1c;
                local_f8 = (ulonglong)uStack_134 << 0x20;
                if (-1 < local_180[0]) {
                  FUN_180620440(&DAT_180da4e00,&local_128,local_e8,0);
                }
              }
            }
          }
        }
      }
    }
    _eh_vector_destructor_iterator_(local_e8,0x30,4,varstring_destroy);
  }
  return;
}




/* FUN_1805e39b0 @ 0x1805e39b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805e39b0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  undefined1 auStackY_128 [32];
  int local_f8;
  undefined2 local_f4 [2];
  undefined8 local_f0;
  undefined1 local_e8 [192];
  undefined4 local_28;
  ulonglong local_18;
  
  local_f0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStackY_128;
  lVar1 = *param_1;
  if (lVar1 != 0) {
    _eh_vector_constructor_iterator_(local_e8,0x30,4,FUN_1801f28e0,varstring_destroy);
    local_28 = 0;
    cVar2 = integer_compression_decode_safe(param_3,&local_f8,&DAT_180adc130);
    if (cVar2 != '\0') {
      cVar2 = integer_compression_decode_safe(param_3,local_f4,&DAT_180d06810);
      if (cVar2 != '\0') {
        cVar2 = FUN_180691330(param_3,local_e8);
        if (cVar2 != '\0') {
          if (((-1 < local_f8) && (local_f8 < *(int *)(lVar1 + 0x62da44))) &&
             (-1 < *(short *)(lVar1 + 0x62ca50 + (longlong)local_f8 * 2))) {
            lVar3 = lVar1 + 0x2d50 + (longlong)local_f8 * 0xc60;
            lVar1 = *(longlong *)(lVar3 + 0x880);
            if ((lVar1 != 0) && (*(char *)(lVar1 + 0x8ce) != '\0')) {
              FUN_1805e6d70(lVar3,local_f4[0],0,local_e8);
            }
          }
        }
      }
    }
    _eh_vector_destructor_iterator_(local_e8,0x30,4,varstring_destroy);
  }
  return;
}




/* on_network_message_add_blow_knock_back @ 0x1805e3b00 */

void on_network_message_add_blow_knock_back(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  float local_18;
  float local_14;
  float local_10 [2];
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    cVar3 = compression_decode_float_safe(param_3,&local_18,&DAT_180adc040);
    if (((cVar3 == '\0') || (cVar3 = compression_decode_float_safe(param_3,&local_14,&DAT_180adc040), cVar3 == '\0')
        ) || (cVar3 = compression_decode_float_safe(param_3,local_10,&DAT_180adc050), cVar3 == '\0')) {
      cVar3 = '\0';
    }
    else {
      cVar3 = '\x01';
    }
    network_log_message("Mission::on_network_message_MPSGE_add_blow_knock_back",cVar3,"_i_main_agent",
                  lVar2 + 0x1184a38);
    if (cVar3 != '\0') {
      iVar1 = *(int *)(lVar2 + 0x1184a38);
      if (((-1 < iVar1) && (iVar1 < *(int *)(lVar2 + 0x62da44))) &&
         (-1 < *(short *)(lVar2 + 0x62ca50 + (longlong)iVar1 * 2))) {
        lVar4 = (longlong)iVar1 * 0xc60;
        *(undefined4 *)(lVar4 + 0x32cc + lVar2) = 0xbf19999a;
        *(float *)(lVar4 + 0x32bc + lVar2) = local_18 + *(float *)(lVar4 + 0x32bc + lVar2);
        *(float *)(lVar4 + 0x32c0 + lVar2) = local_14 + *(float *)(lVar4 + 0x32c0 + lVar2);
        *(float *)(lVar4 + 0x32c4 + lVar2) = local_10[0] + *(float *)(lVar4 + 0x32c4 + lVar2);
      }
    }
  }
  return;
}




/* FUN_1805e3c20 @ 0x1805e3c20 */

void FUN_1805e3c20(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  float local_res8 [2];
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    cVar3 = compression_decode_float_safe(param_3,local_res8,&DAT_180adbf30);
    on_network_message_add_stun();
    if (cVar3 != '\0') {
      iVar1 = *(int *)(lVar2 + 0x1184a38);
      if ((((-1 < iVar1) && (iVar1 < *(int *)(lVar2 + 0x62da44))) &&
          (-1 < *(short *)(lVar2 + 0x62ca50 + (longlong)iVar1 * 2))) &&
         (DAT_180b26924 < local_res8[0])) {
        FUN_1806829b0(lVar2 + 0x2d78 + (longlong)iVar1 * 0xc60,local_res8[0],1);
      }
    }
  }
  return;
}




/* FUN_1805e3cd0 @ 0x1805e3cd0 */

void FUN_1805e3cd0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  bool bVar2;
  char cVar3;
  int local_res8 [2];
  int local_res20 [2];
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  cVar3 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
  if (cVar3 != '\0') {
    local_res8[0] = (int)(char)local_res8[0];
    cVar3 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adbf40);
    if (cVar3 != '\0') {
      bVar2 = true;
      goto LAB_1805e3d31;
    }
  }
  bVar2 = false;
LAB_1805e3d31:
  on_network_message_start_fire();
  if ((((bVar2) && (-1 < local_res20[0])) && (local_res20[0] < *(int *)(lVar1 + 0x62da44))) &&
     (-1 < *(short *)(lVar1 + 0x62ca50 + (longlong)local_res20[0] * 2))) {
    FUN_180606b00(lVar1 + 0x2d50 + (longlong)local_res20[0] * 0xc60,(char)local_res8[0]);
  }
  return;
}




/* on_network_message_set_rotation_speed_reduced @ 0x1805e3db0 */

void on_network_message_set_rotation_speed_reduced(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  uint local_res8 [2];
  int local_res20 [2];
  
  lVar1 = *param_1;
  if (lVar1 == 0) {
    return;
  }
  cVar2 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
  if (cVar2 != '\0') {
    local_res8[0] = (uint)((char)local_res8[0] != '\0');
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc110);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,local_res8[0] != 0);
    if (cVar2 != '\0') {
      cVar2 = '\x01';
      goto LAB_1805e3e16;
    }
  }
  cVar2 = '\0';
LAB_1805e3e16:
  on_network_message_failed_2("Mission::on_network_message_MPSGE_set_rotation_speed_reduced",cVar2,
                "agent_index, new_rotation_speed_reduced",local_res20,local_res8);
  if ((((cVar2 != '\0') && (-1 < local_res20[0])) && (local_res20[0] < *(int *)(lVar1 + 0x62da44)))
     && (-1 < *(short *)(lVar1 + 0x62ca50 + (longlong)local_res20[0] * 2))) {
    FUN_1805e7470(lVar1 + 0x2d50 + (longlong)local_res20[0] * 0xc60,(char)local_res8[0]);
  }
  return;
}




/* on_network_message_set_use_smaller_capsule_radiu @ 0x1805e3e90 */

void on_network_message_set_use_smaller_capsule_radiu(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  uint local_res8 [2];
  int local_res20 [2];
  
  lVar2 = *param_1;
  if (lVar2 == 0) {
    return;
  }
  cVar3 = integer_compression_decode_safe(param_3,local_res20,&DAT_180adc130);
  if (cVar3 != '\0') {
    local_res8[0] = (uint)((char)local_res8[0] != '\0');
    cVar3 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc110);
    local_res8[0] = CONCAT31(local_res8[0]._1_3_,local_res8[0] != 0);
    if (cVar3 != '\0') {
      cVar3 = '\x01';
      goto LAB_1805e3ef6;
    }
  }
  cVar3 = '\0';
LAB_1805e3ef6:
  on_network_message_failed_2("Mission::on_network_message_MPSGE_set_use_smaller_capsule_radius",cVar3,
                "movement_and_dynamics_system_index, mode",local_res20,local_res8);
  if ((((cVar3 != '\0') && (-1 < local_res20[0])) && (local_res20[0] < *(int *)(lVar2 + 0xed3f7c)))
     && (-1 < *(short *)(lVar2 + 0xed2f88 + (longlong)local_res20[0] * 2))) {
    lVar4 = (longlong)local_res20[0] * 0x2c8;
    uVar1 = *(uint *)(lVar4 + 0xd705d0 + lVar2);
    if ((char)local_res8[0] != '\0') {
      *(uint *)(lVar4 + 0xd705d0 + lVar2) = uVar1 | 0x80;
      return;
    }
    *(uint *)(lVar4 + 0xd705d0 + lVar2) = uVar1 & 0xffffff7f;
  }
  return;
}




/* FUN_1805e3f80 @ 0x1805e3f80 */

void FUN_1805e3f80(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined4 local_res8 [8];
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    cVar2 = integer_compression_decode_safe(param_3,local_res8,&DAT_180adc120);
    if (cVar2 != '\0') {
      *(undefined4 *)(lVar1 + 0x1044888) = local_res8[0];
      *(undefined4 *)(lVar1 + 0x1044884) = local_res8[0];
    }
  }
  return;
}




/* FUN_1805e3fc0 @ 0x1805e3fc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e3fc0(undefined4 *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong *plVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  plVar7 = (longlong *)(param_1 + 8);
  lVar11 = 5;
  do {
    *(undefined4 *)(plVar7 + 3) = 0xffffffff;
    plVar7[0x18] = plVar7[0x17];
    *(undefined2 *)((longlong)plVar7 + -0xe) = 0;
    plVar7[0x14] = 0;
    *(undefined8 *)((longlong)plVar7 + 0x34) = 0;
    *(undefined8 *)((longlong)plVar7 + 0x3c) = 0;
    *(undefined8 *)((longlong)plVar7 + 0x44) = 0;
    *(undefined4 *)(plVar7 + 6) = 0x3f800000;
    plVar1 = (longlong *)plVar7[4];
    plVar7[4] = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar1 = (longlong *)plVar7[5];
    if (plVar1 != (longlong *)0x0) {
      if (plVar1[0x11] != 0) {
        FUN_18074b280();
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      FUN_18074b280(plVar1);
    }
    plVar7[5] = 0;
    plVar7[0x1c] = 0;
    *(undefined2 *)(plVar7 + -2) = 0;
    lVar6 = plVar7[-3];
    if (lVar6 != 0) {
      FUN_18066dc10(lVar6);
      FUN_18074b280(lVar6);
    }
    plVar7[-3] = 0;
    lVar6 = plVar7[-1];
    uVar9 = 0;
    uVar10 = 0;
    if (*plVar7 - lVar6 >> 3 != 0) {
      do {
        lVar6 = *(longlong *)(uVar10 + lVar6);
        if (lVar6 != 0) {
          FUN_18066dc10(lVar6);
          FUN_18074b280(lVar6);
        }
        *(undefined8 *)(uVar10 + plVar7[-1]) = 0;
        uVar8 = (int)uVar9 + 1;
        lVar6 = plVar7[-1];
        uVar9 = (ulonglong)uVar8;
        uVar10 = uVar10 + 8;
      } while ((ulonglong)(longlong)(int)uVar8 < (ulonglong)(*plVar7 - lVar6 >> 3));
    }
    *plVar7 = lVar6;
    *(undefined4 *)(plVar7 + 0x1b) = 0;
    *(undefined1 *)((longlong)plVar7 + 0xb4) = 0;
    *(undefined4 *)((longlong)plVar7 + 0x1c) = 0xffffffff;
    *(undefined8 *)((longlong)plVar7 + 0xac) = 0xffffffffffffffff;
    *(undefined4 *)(plVar7 + 0x15) = 0xffffffff;
    uVar2 = _UNK_180ae2678;
    *(undefined8 *)((longlong)plVar7 + 0x4c) = _DAT_180ae2670;
    *(undefined8 *)((longlong)plVar7 + 0x54) = uVar2;
    uVar2 = _UNK_180ae2688;
    *(undefined8 *)((longlong)plVar7 + 0x5c) = _DAT_180ae2680;
    *(undefined8 *)((longlong)plVar7 + 100) = uVar2;
    uVar5 = _UNK_180ae269c;
    uVar4 = _UNK_180ae2698;
    uVar3 = _UNK_180ae2694;
    *(undefined4 *)((longlong)plVar7 + 0x6c) = DAT_180ae2690;
    *(undefined4 *)(plVar7 + 0xe) = uVar3;
    *(undefined4 *)((longlong)plVar7 + 0x74) = uVar4;
    *(undefined4 *)(plVar7 + 0xf) = uVar5;
    uVar5 = _UNK_180ae26ac;
    uVar4 = _UNK_180ae26a8;
    uVar3 = _UNK_180ae26a4;
    *(undefined4 *)((longlong)plVar7 + 0x7c) = _DAT_180ae26a0;
    *(undefined4 *)(plVar7 + 0x10) = uVar3;
    *(undefined4 *)((longlong)plVar7 + 0x84) = uVar4;
    *(undefined4 *)(plVar7 + 0x11) = uVar5;
    plVar7 = plVar7 + 0x5f;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  *(undefined8 *)(param_1 + 0x3b8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3ba) = 0;
  *(undefined8 *)(param_1 + 0x3bc) = 0;
  *(undefined8 *)(param_1 + 0x3be) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3c0) = 0xffffffffffffffff;
  param_1[0x3c8] = 0xffffffff;
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 0x3c6) = 0;
  *(undefined8 *)(param_1 + 0x3c2) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x3c4) = 0xffffffffffffffff;
  param_1[0x3c9] = 0xffffff;
  *(undefined2 *)(param_1 + 0x3ca) = 0x101;
  return;
}




/* FUN_1805e4210 @ 0x1805e4210 */

void FUN_1805e4210(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  param_1[0x3c2] = param_2;
  param_1[0x3c3] = param_3;
  param_1[0x3c4] = param_4;
  if (*(int *)((longlong)*param_1 * 0xc60 + 0x2d68 + *(longlong *)(param_1 + 0x3c6)) != 0) {
    iVar1 = *(int *)((longlong)*param_1 * 0xc60 + 0x2d68 + *(longlong *)(param_1 + 0x3c6));
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
    }
    (**(code **)(DAT_180d9d970 + 0xb8))
              (iVar1,param_3,param_4,*(code **)(DAT_180d9d970 + 0xb8),1,uVar2);
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
    }
  }
  return;
}




/* FUN_1805e42f0 @ 0x1805e42f0 */

void FUN_1805e42f0(int *param_1,PSRWLOCK param_2)

{
  char cVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  lVar4 = (longlong)*param_1 * 0xc60 + *(longlong *)(param_1 + 0x3c6);
  FUN_1805e44a0(param_1,(int)*(char *)((longlong)param_1 + 0xf25),
                (int)*(char *)((longlong)param_1 + 0xf26),(char)param_1[0x3ca],
                *(undefined1 *)((longlong)param_1 + 0xf29));
  cVar1 = *(char *)((longlong)param_1 + 0xf26);
  if ((((-1 < cVar1) &&
       (*(char *)((longlong)
                  *(int *)((longlong)param_1[(longlong)cVar1 * 0xbe + 0x3e] * 0xa0 + 100 +
                          *(longlong *)(param_1 + (longlong)cVar1 * 0xbe + 0x36)) * 0x170 + 0x134 +
                 DAT_180da4ce0) != '\0')) && ((*(uint *)(lVar4 + 0x32b4) & 0x800) != 0)) &&
     ((lVar2 = *(longlong *)(lVar4 + 0x32d8), lVar2 != 0 && (*(char *)(lVar2 + 0x3514) != '\0')))) {
    *(undefined1 *)(lVar2 + 0x3514) = 0;
  }
  *(undefined4 *)((longlong)param_1 + 0xf25) = 0x100ffff;
  *(undefined1 *)((longlong)param_1 + 0xf29) = 1;
  AcquireSRWLockExclusive(param_2);
  iVar3 = _Mtx_lock(param_2 + 1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  lVar2 = DAT_180d9d970;
  iVar3 = *(int *)(lVar4 + 0x2d68);
  if ((iVar3 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar3);
  }
  (**(code **)(lVar2 + 0xd8))(iVar3);
  if ((iVar3 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar3);
  }
  iVar3 = _Mtx_unlock(param_2 + 1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  ReleaseSRWLockExclusive(param_2);
  return;
}




/* FUN_1805e44a0 @ 0x1805e44a0 */

void FUN_1805e44a0(int *param_1,int param_2,int param_3,char param_4,char param_5)

{
  int iVar1;
  ulonglong uVar2;
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  int *piVar7;
  longlong lVar8;
  
  lVar6 = (longlong)param_3;
  lVar8 = (longlong)param_2;
  iVar1 = param_1[lVar8 + 0x3b8];
  lVar5 = (longlong)iVar1;
  if (iVar1 != param_3) {
    if (((*(longlong *)(param_1 + 0x3c6) != 0) && (-1 < iVar1)) && (0 < param_1[lVar5 * 0xbe + 0xe])
       ) {
      if (((*(ulonglong *)
             (*(longlong *)(param_1 + lVar5 * 0xbe + 0x36) + 0x50 +
             (longlong)param_1[lVar5 * 0xbe + 0x3e] * 0xa0) & 0x200) == 0) ||
         (0 < (short)param_1[lVar5 * 0xbe + 4])) {
        uVar2 = *(ulonglong *)
                 (*(longlong *)(param_1 + lVar5 * 0xbe + 0x36) + 0x50 +
                 (longlong)param_1[lVar5 * 0xbe + 0x3e] * 0xa0);
        if ((uVar2 >> 0xc & 1) == 0) {
          if ((uVar2 >> 10 & 1) != 0) {
            uVar4 = DAT_180b26e1c;
            if (*(short *)(lVar5 * 0x2f8 + 0x12 + (longlong)param_1) < 1) {
              uVar4 = 0;
            }
            if (*(longlong *)(param_1 + lVar5 * 0xbe + 0x40) != 0) {
              *(undefined4 *)(*(longlong *)(param_1 + lVar5 * 0xbe + 0x40) + 0x90) = uVar4;
            }
          }
        }
        else {
          if ((*(longlong *)(param_1 + lVar5 * 0xbe + 2) != 0) &&
             (*(short *)(*(longlong *)(param_1 + lVar5 * 0xbe + 2) + 8) != 0)) {
            FUN_1805e4a70(param_1);
          }
          FUN_1805e5380(param_1,param_1[lVar8 + 0x3b8],0);
          if (((*(ulonglong *)
                 ((longlong)param_1[lVar5 * 0xbe + 0x3e] * 0xa0 + 0x50 +
                 *(longlong *)(param_1 + lVar5 * 0xbe + 0x36)) & 0x400) != 0) &&
             (*(longlong *)(param_1 + lVar5 * 0xbe + 0x40) != 0)) {
            *(undefined4 *)(*(longlong *)(param_1 + lVar5 * 0xbe + 0x40) + 0x90) = 0;
          }
        }
        if (*(longlong *)(param_1 + lVar5 * 0xbe + 0x40) != 0) {
          *(undefined1 *)(*(longlong *)(param_1 + lVar5 * 0xbe + 0x40) + 0x125) = 0;
        }
      }
    }
    param_1[lVar8 + 0x3b8] = param_3;
    param_1[0x3c5] = -1;
    if (((param_3 == -1) || (piVar7 = param_1 + lVar6 * 0xbe + 2, piVar7 == (int *)0x0)) ||
       (cVar3 = FUN_18066e250(piVar7), cVar3 == '\0')) {
      piVar7 = (int *)0x0;
    }
    *(int **)(param_1 + lVar8 * 2 + 0x3ba) = piVar7;
    lVar5 = *(longlong *)(param_1 + 0x3c6);
    lVar8 = *(longlong *)((longlong)*param_1 * 0xc60 + 0x3658 + lVar5);
    if (lVar8 != 0) {
      FUN_180692300(lVar8,param_1);
      lVar5 = *(longlong *)(param_1 + 0x3c6);
    }
    if (((lVar5 != 0) && (-1 < *param_1)) &&
       (*(int *)((longlong)*param_1 * 0xc60 + 0x2d68 + lVar5) != 0)) {
      lVar5 = (longlong)*param_1 * 0xc60 + *(longlong *)(param_1 + 0x3c6);
      iVar1 = *(int *)(lVar5 + 0x2d68);
      if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
      }
      (**(code **)(DAT_180d9d970 + 200))(iVar1,param_2 == 1,param_4,param_5,1);
      uVar4 = 1;
      if (*(int *)(lVar5 + 0x32b8) == 1) {
        lVar8 = *(longlong *)(lVar5 + 0x35d8);
        *(undefined4 *)(lVar8 + 0x10) = 0;
        *(undefined8 *)(lVar8 + 0x18) = 0;
        *(undefined8 *)(lVar8 + 0x20) = 0;
        *(undefined4 *)(lVar8 + 0x28) = 0;
        *(undefined4 *)(lVar8 + 0x2c) = 0xbf800000;
        *(undefined8 *)(lVar8 + 0x30) = 0;
        *(undefined4 *)(lVar8 + 0x38) = 0xffffffff;
        lVar8 = *(longlong *)(param_1 + 0x3ba);
        if (lVar8 != 0) {
          uVar2 = *(ulonglong *)
                   ((longlong)*(int *)(lVar8 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar8 + 0xd0));
          if (((byte)uVar2 >> 1 & 1) == 0) {
            uVar4 = 1;
            if ((uVar2 & 0x40) != 0) {
              uVar4 = 3;
            }
          }
          else {
            uVar4 = 2;
          }
        }
        *(undefined4 *)(*(longlong *)(lVar5 + 0x35d8) + 0x2200) = uVar4;
      }
      if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
      }
    }
    if ((*(longlong *)(param_1 + 0x3c6) != 0) && (-1 < param_3)) {
      cVar3 = FUN_18066e250(param_1 + lVar6 * 0xbe + 2);
      if (cVar3 != '\0') {
        if ((param_5 == '\0') &&
           ((*(uint *)((longlong)param_1[lVar6 * 0xbe + 0x3e] * 0xa0 + 0x50 +
                      *(longlong *)(param_1 + lVar6 * 0xbe + 0x36)) >> 0xc & 1) != 0)) {
          if ((*(longlong *)(param_1 + lVar6 * 0xbe + 2) != 0) &&
             (*(short *)(*(longlong *)(param_1 + lVar6 * 0xbe + 2) + 8) != 0)) {
            FUN_1805e4a70(param_1,param_3);
          }
          FUN_1805e5380(param_1,param_3,0);
        }
        if (param_4 == '\0') {
          if ((*(uint *)((longlong)param_1[lVar6 * 0xbe + 0x3e] * 0xa0 + 0x50 +
                        *(longlong *)(param_1 + lVar6 * 0xbe + 0x36)) >> 8 & 1) != 0) {
            FUN_1805e5380(param_1,param_3,
                          *(undefined2 *)
                           ((longlong)param_1[lVar6 * 0xbe + 0x3e] * 0xa0 + 0x96 +
                           *(longlong *)(param_1 + lVar6 * 0xbe + 0x36)));
          }
        }
        if (*(longlong *)(param_1 + lVar6 * 0xbe + 0x40) != 0) {
          *(undefined1 *)(*(longlong *)(param_1 + lVar6 * 0xbe + 0x40) + 0x125) = 1;
        }
      }
    }
  }
  FUN_1805eced0((longlong)*param_1 * 0xc60 + *(longlong *)(param_1 + 0x3c6) + 0x2d50);
  return;
}




/* FUN_1805e48b0 @ 0x1805e48b0 */

void FUN_1805e48b0(int *param_1,int param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined2 uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = (longlong)param_3;
  uVar5 = 0;
  lVar6 = *(longlong *)(param_1 + 0x3c6) + 0x2d50 + (longlong)*param_1 * 0xc60;
  lVar2 = *(longlong *)
           (*(longlong *)(*(longlong *)(*(longlong *)(lVar6 + 0x880) + 0x8b8) + 0x298) + 0x250);
  uVar4 = *(uint *)((longlong)param_1[lVar7 * 0xbe + 0x3e] * 0xa0 + 0x58 +
                   *(longlong *)(param_1 + lVar7 * 0xbe + 0x36)) & 0x300;
  if (uVar4 == 0x100) {
    uVar3 = *(undefined1 *)(lVar2 + 0x2630);
  }
  else if (uVar4 == 0x200) {
    uVar3 = *(undefined1 *)(lVar2 + 0x2632);
  }
  else {
    uVar3 = *(undefined1 *)(lVar2 + 0x262f);
  }
  FUN_18066df90(param_1 + (longlong)param_2 * 0xbe + 2,param_1 + lVar7 * 0xbe + 2,param_4,
                lVar7 * 0x2f8,uVar3);
  if (*(int *)(lVar6 + 0x18) != 0) {
    iVar1 = *(int *)(lVar6 + 0x18);
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
    }
    if (*(longlong *)(param_1 + (longlong)param_2 * 0xbe + 2) != 0) {
      uVar5 = *(undefined2 *)(*(longlong *)(param_1 + (longlong)param_2 * 0xbe + 2) + 8);
    }
    (**(code **)(DAT_180d9d970 + 0x98))(iVar1,param_2,param_3,uVar5);
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
    }
  }
  lVar2 = *(longlong *)(lVar6 + 0x880);
  if ((*(int *)(lVar6 + 0x568) == 2) && (DAT_180d9a12a != '\0')) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(lVar2 + 0x858) = uVar3;
  FUN_18061e1e0(lVar2);
  FUN_18061a3a0(lVar2,lVar6);
  FUN_1805ab790(*(undefined8 *)(*(longlong *)(lVar6 + 0x880) + 0x940),*(longlong *)(lVar6 + 0x880));
  return;
}




/* FUN_1805e4a70 @ 0x1805e4a70 */

void FUN_1805e4a70(int *param_1,int param_2,short param_3)

{
  ushort *puVar1;
  longlong lVar2;
  undefined1 uVar3;
  int iVar4;
  undefined2 uVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  lVar6 = *(longlong *)(param_1 + (longlong)param_2 * 0xbe + 2);
  param_3 = *(short *)(lVar6 + 8) - param_3;
  *(short *)(lVar6 + 8) = param_3;
  if (*(longlong *)(lVar6 + 0xf8) != 0) {
    *(bool *)(*(longlong *)(lVar6 + 0xf8) + 0x126) = param_3 < 1;
  }
  if (*(longlong *)(param_1 + (longlong)param_2 * 0xbe + 2) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined2 *)(*(longlong *)(param_1 + (longlong)param_2 * 0xbe + 2) + 8);
  }
  lVar6 = *(longlong *)(param_1 + 0x3c6) + 0x2d50 + (longlong)*param_1 * 0xc60;
  if (*(int *)(lVar6 + 0x18) != 0) {
    iVar4 = *(int *)(lVar6 + 0x18);
    if ((iVar4 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar4);
    }
    (**(code **)(DAT_180d9d970 + 0x90))
              (iVar4,param_2,uVar5,*(code **)(DAT_180d9d970 + 0x90),1,uVar7);
    if ((iVar4 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar4);
    }
  }
  iVar4 = *(int *)(lVar6 + 0x568);
  if ((iVar4 == 1) && (*(int *)(*(longlong *)(lVar6 + 0x888) + 0x21f8) == param_2)) {
    puVar1 = (ushort *)(*(longlong *)(lVar6 + 0x888) + 0x138);
    *puVar1 = *puVar1 | 8;
    iVar4 = *(int *)(lVar6 + 0x568);
  }
  lVar2 = *(longlong *)(lVar6 + 0x880);
  if ((iVar4 == 2) && (DAT_180d9a12a != '\0')) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(lVar2 + 0x858) = uVar3;
  FUN_18061e1e0(lVar2);
  FUN_18061a3a0(lVar2,lVar6);
  puVar1 = (ushort *)(*(longlong *)(lVar6 + 0x888) + 0x138);
  *puVar1 = *puVar1 | 1;
  return;
}




/* FUN_1805e4bf0 @ 0x1805e4bf0 */

ulonglong FUN_1805e4bf0(longlong param_1,int param_2,char param_3,undefined4 param_4)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  
  uVar7 = (ulonglong)param_2;
  lVar4 = param_1 + 8 + uVar7 * 0x2f8;
  if (*(int *)(lVar4 + 0x30) < 1) {
    return 0xffffffff;
  }
  lVar6 = (longlong)*(int *)(lVar4 + 0xf0);
  lVar1 = *(longlong *)(lVar4 + 0xd0);
  if (((*(uint *)(lVar6 * 0xa0 + 0x50 + lVar1) >> 9 & 1) != 0) && (*(short *)(lVar4 + 8) < 1)) {
    return 0xffffffff;
  }
  cVar2 = FUN_180617850(lVar4);
  if ((cVar2 != '\0') && (*(short *)(lVar4 + 8) < 1)) {
    return 0xffffffff;
  }
  uVar8 = *(uint *)(lVar6 * 0xa0 + 0x58 + lVar1) & 0x80000;
  uVar5 = (ulonglong)(uVar8 != 0);
  cVar2 = FUN_1805e4d80(param_1,uVar7 & 0xffffffff,uVar5,param_3,param_4);
  if (cVar2 == '\0') {
    return 0xffffffff;
  }
  if (uVar8 == 0) {
    if ((param_3 != '\0') && (cVar2 = FUN_18066e2b0(lVar4,param_4), cVar2 == '\0')) {
      return 0xffffffff;
    }
    uVar7 = *(ulonglong *)
             ((longlong)*(int *)(lVar4 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar4 + 0xd0));
    if (((uint)uVar7 & 0x102) == 0x102) {
      if (0 < *(short *)(lVar4 + 8)) {
        return 0;
      }
      return 0xffffffff;
    }
    if ((uVar7 & 1) != 0) {
      return 0;
    }
    bVar3 = (byte)uVar7 >> 1 & 1;
  }
  else {
    if (*(int *)(lVar4 + 0x30) < 1) {
      return 0xffffffff;
    }
    if (((*(uint *)((longlong)*(int *)(lVar4 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar4 + 0xd0)) >>
          9 & 1) != 0) && (*(short *)(lVar4 + 8) < 1)) {
      return 0xffffffff;
    }
    if (param_3 == '\0') {
      return uVar5;
    }
    bVar3 = FUN_18066e2b0(lVar4,param_4);
  }
  if (bVar3 != 0) {
    return uVar5;
  }
  return 0xffffffff;
}




/* FUN_1805e4d80 @ 0x1805e4d80 */

byte FUN_1805e4d80(longlong param_1,int param_2,int param_3,char param_4,uint param_5)

{
  uint uVar1;
  ulonglong uVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  byte bVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  
  if (-1 < param_2) {
    lVar10 = param_1 + 8 + (longlong)param_2 * 0x2f8;
    cVar4 = FUN_18066e250(lVar10);
    if (cVar4 != '\0') {
      if (param_3 == 0) {
        lVar8 = (longlong)*(int *)(lVar10 + 0xf0) * 0xa0;
        if ((*(uint *)(lVar8 + 0x58 + *(longlong *)(lVar10 + 0xd0)) & 0x80000) == 0) {
          uVar2 = *(ulonglong *)(lVar8 + 0x50 + *(longlong *)(lVar10 + 0xd0));
          uVar1 = *(uint *)(param_1 + 0xee4);
          if (((uVar2 & 3) != 0) && (((uVar2 >> 8 & 1) == 0 || (0 < *(short *)(lVar10 + 8))))) {
            iVar7 = FUN_18066ee90(lVar10,(longlong)*(int *)(lVar10 + 0xf0),param_4,uVar1 >> 0x1f ^ 1
                                  ,param_5);
            if (iVar7 == 0) {
              if ((((int)uVar1 < 0) && (*(int *)(param_1 + 0xf20) < 0)) &&
                 (FUN_1805e5560(), *(int *)(param_1 + 0xf20) < 0)) {
                uVar5 = 0;
              }
              else {
                uVar5 = 1;
              }
              iVar7 = FUN_18066ed90(lVar10,0,param_5,param_4,uVar5,0);
              if (iVar7 < 0) {
                if (((int)uVar1 < 0) && (-1 < *(int *)(param_1 + 0xf20))) {
                  uVar5 = 1;
                }
                else {
                  uVar5 = 0;
                }
                iVar7 = FUN_18066ed90(lVar10,0,param_5,param_4,uVar5,0);
              }
              return (byte)((uint)iVar7 >> 0x1f) ^ 1;
            }
            return 1;
          }
        }
      }
      else if (((param_3 != 1) ||
               ((*(uint *)((longlong)*(int *)(lVar10 + 0xf0) * 0xa0 + 0x58 +
                          *(longlong *)(lVar10 + 0xd0)) & 0x80000) != 0)) &&
              (0 < *(int *)(lVar10 + 0x30))) {
        lVar8 = *(longlong *)(lVar10 + 0xd0);
        lVar9 = (longlong)*(int *)(lVar10 + 0xf0) * 0xa0;
        if (((*(uint *)(lVar9 + 0x50 + lVar8) >> 9 & 1) == 0) || (0 < *(short *)(lVar10 + 8))) {
          bVar6 = *(byte *)((longlong)*(int *)(lVar9 + 100 + lVar8) * 0x170 + 0x140 + DAT_180da4ce0)
          ;
          if ((*(int *)(lVar9 + 0x5c + lVar8) == 0x10) && ((param_5 >> 0x18 & 1) != 0)) {
            bVar6 = bVar6 & 0xfd;
          }
          if (param_4 == '\0') {
            bVar3 = bVar6 & 1;
          }
          else {
            bVar3 = bVar6 & 2;
          }
          if ((bVar3 == 0) && ((bVar6 & 8) == 0)) {
            return 1;
          }
          iVar11 = 0;
          iVar7 = (int)((*(longlong *)(lVar10 + 0xd8) - lVar8) / 0xa0);
          if (0 < iVar7) {
            do {
              lVar10 = (longlong)(iVar11 % iVar7) * 0xa0;
              bVar6 = *(byte *)((longlong)*(int *)(lVar10 + 100 + lVar8) * 0x170 + 0x140 +
                               DAT_180da4ce0);
              if ((bVar6 & 0x10) == 0) {
                if (param_4 == '\0') {
                  if ((bVar6 & 1) == 0) goto LAB_1805e4ff8;
                }
                else if (((bVar6 & 2) == 0) ||
                        ((*(int *)(lVar10 + 0x5c + lVar8) == 0x10 && ((param_5 >> 0x18 & 1) != 0))))
                {
LAB_1805e4ff8:
                  if ((bVar6 & 8) == 0) {
                    if (iVar11 % iVar7 < 0) {
                      return 0;
                    }
                    return 1;
                  }
                }
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar7);
          }
        }
      }
    }
  }
  return 0;
}




/* FUN_1805e5020 @ 0x1805e5020 */

void FUN_1805e5020(int *param_1,int param_2,short param_3)

{
  ushort *puVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  lVar7 = (longlong)param_2;
  lVar5 = (longlong)*param_1 * 0xc60 + *(longlong *)(param_1 + 0x3c6);
  *(short *)(param_1 + lVar7 * 0xbe + 4) = param_3;
  lVar6 = *(longlong *)(param_1 + lVar7 * 0xbe + 0x40);
  if (lVar6 == 0) goto LAB_1805e50c4;
  if (param_3 < 1) {
LAB_1805e50bb:
    uVar4 = 1;
  }
  else {
    if (*(short *)((longlong)param_1 + lVar7 * 0x2f8 + 0x12) <
        *(short *)((longlong)param_1[lVar7 * 0xbe + 0x3e] * 0xa0 + 0x96 +
                  *(longlong *)(param_1 + lVar7 * 0xbe + 0x36))) {
      cVar3 = FUN_1805e2b00();
      if (cVar3 != '\0') goto LAB_1805e50bb;
    }
    uVar4 = 0;
  }
  *(undefined1 *)(lVar6 + 0x126) = uVar4;
LAB_1805e50c4:
  if (*(int *)(lVar5 + 0x2d68) != 0) {
    iVar2 = *(int *)(lVar5 + 0x2d68);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
    }
    (**(code **)(DAT_180d9d970 + 0xa8))
              (iVar2,param_2,param_3,*(code **)(DAT_180d9d970 + 0xa8),1,uVar8);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
    }
  }
  puVar1 = (ushort *)(*(longlong *)(lVar5 + 0x35d8) + 0x138);
  *puVar1 = *puVar1 | 8;
  FUN_1805eced0(lVar5 + 0x2d50);
  return;
}




/* FUN_1805e5170 @ 0x1805e5170 */

void FUN_1805e5170(int *param_1,int param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_2;
  iVar2 = param_3;
  if (param_3 == -1) {
    iVar2 = (param_1[lVar4 * 0xbe + 0x3e] + 1) %
            (int)((*(longlong *)(param_1 + lVar4 * 0xbe + 0x38) -
                  *(longlong *)(param_1 + lVar4 * 0xbe + 0x36)) / 0xa0);
  }
  piVar3 = param_1 + lVar4 * 0xbe;
  iVar1 = piVar3[0x3e];
  if (piVar3[0x3e] != iVar2) {
    piVar3[0x3e] = iVar2;
    iVar1 = iVar2;
    if (*(longlong *)(piVar3 + 0x40) != 0) {
      FUN_1806d6060(*(longlong *)(piVar3 + 0x40),
                    (longlong)iVar2 * 0xa0 + *(longlong *)(piVar3 + 0x36),piVar3,param_4,0,
                    0xfffffffffffffffe);
      iVar1 = piVar3[0x3e];
    }
  }
  *param_4 = 0;
  lVar4 = (longlong)iVar1 * 0xa0 + *(longlong *)(piVar3 + 0x36);
  if ((((*(uint *)(lVar4 + 0x58) & 0x80000) == 0) &&
      ((*(byte *)((longlong)*(int *)(lVar4 + 100) * 0x170 + 0x140 + DAT_180da4ce0) & 4) != 0)) &&
     (param_1[0x3b9] < 0)) {
    *param_4 = -1 < param_1[0x3c8];
  }
  if ((*(uint *)(lVar4 + 0x50) & 0x100) != 0) {
    FUN_1805e5380(param_1,param_2,*(undefined2 *)(lVar4 + 0x96));
  }
  lVar4 = (longlong)*param_1 * 0xc60 + *(longlong *)(param_1 + 0x3c6);
  if (*(int *)(lVar4 + 0x2d68) != 0) {
    iVar2 = *(int *)((longlong)*param_1 * 0xc60 + 0x2d68 + *(longlong *)(param_1 + 0x3c6));
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
    }
    (**(code **)(DAT_180d9d970 + 0xc0))(iVar2,param_2,param_3,*(code **)(DAT_180d9d970 + 0xc0),1);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
    }
  }
  FUN_1805eced0(lVar4 + 0x2d50);
  if (*(longlong *)(lVar4 + 0x3658) != 0) {
    FUN_180692300(*(longlong *)(lVar4 + 0x3658),param_1);
  }
  return;
}




/* FUN_1805e5380 @ 0x1805e5380 */

void FUN_1805e5380(int *param_1,int param_2,undefined2 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_1[0x3b8] == param_2) || (param_1[0x3b9] == param_2)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  FUN_18066e330(param_1 + (longlong)param_2 * 0xbe + 2,param_3,uVar2,(longlong)param_2 * 0x2f8,0,
                0xfffffffffffffffe);
  if (*(int *)((longlong)*param_1 * 0xc60 + 0x2d68 + *(longlong *)(param_1 + 0x3c6)) != 0) {
    iVar1 = *(int *)((longlong)*param_1 * 0xc60 + 0x2d68 + *(longlong *)(param_1 + 0x3c6));
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
    }
    (**(code **)(DAT_180d9d970 + 0xb0))(iVar1,param_2,param_3,*(code **)(DAT_180d9d970 + 0xb0),1);
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
    }
  }
  return;
}




/* FUN_1805e5490 @ 0x1805e5490 */

ulonglong FUN_1805e5490(longlong param_1,longlong param_2)

{
  int iVar1;
  ulonglong uVar2;
  int *piVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  bool bVar8;
  
  lVar4 = (longlong)*(int *)(param_2 + 0xf0) * 0xa0;
  uVar5 = 0;
  iVar1 = *(int *)(lVar4 + 0x60 + *(longlong *)(param_2 + 0xd0));
  piVar3 = (int *)(param_1 + 0xf8);
  uVar6 = uVar5;
  do {
    if (0 < piVar3[-0x30]) {
      lVar7 = (longlong)*piVar3 * 0xa0 + *(longlong *)(piVar3 + -8);
      uVar2 = *(ulonglong *)(lVar7 + 0x50);
      if (((((uVar2 >> 9 & 1) == 0) || (0 < (short)piVar3[-0x3a])) && ((uVar2 >> 8 & 1) != 0)) &&
         (0 < (short)piVar3[-0x3a])) {
        if (*(int *)(lVar4 + 0x5c + *(longlong *)(param_2 + 0xd0)) == iVar1) {
          bVar8 = piVar3[-0x30] == *(int *)(param_2 + 0x30);
        }
        else {
          bVar8 = *(int *)(lVar7 + 0x5c) == iVar1;
        }
        if (bVar8) {
          return uVar6;
        }
      }
    }
    uVar6 = (ulonglong)((int)uVar6 + 1);
    uVar5 = uVar5 + 1;
    piVar3 = piVar3 + 0xbe;
    if (4 < (longlong)uVar5) {
      return 0xffffffff;
    }
  } while( true );
}




/* FUN_1805e5560 @ 0x1805e5560 */

undefined * FUN_1805e5560(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e57f78) {
    _Init_thread_header(&DAT_180e57f78);
    if (DAT_180e57f78 == -1) {
      FUN_18066db80(&DAT_180e57c80);
      atexit((_func_5014 *)&LAB_180a28aa0);
      _Init_thread_footer(&DAT_180e57f78);
      return &DAT_180e57c80;
    }
  }
  return &DAT_180e57c80;
}




/* FUN_1805e55f0 @ 0x1805e55f0 */

undefined2 FUN_1805e55f0(longlong *param_1)

{
  if (*param_1 != 0) {
    return *(undefined2 *)(*param_1 + 8);
  }
  return 0;
}




/* FUN_1805e5600 @ 0x1805e5600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_1805e5600(longlong *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  float *pfVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  longlong local_40;
  longlong lStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  fVar1 = DAT_180b27598;
  if ((char)param_1[0xc] == '\x01') {
    pfVar17 = (float *)FUN_1804134d0(*param_1,&local_68);
    fVar1 = param_3[1];
    fVar19 = *param_3;
    fVar20 = param_3[2];
    fVar2 = pfVar17[4];
    param_2[3] = 3.4028235e+38;
    fVar18 = pfVar17[1];
    fVar21 = pfVar17[2];
    fVar3 = pfVar17[5];
    fVar4 = pfVar17[6];
    fVar5 = pfVar17[10];
    fVar6 = pfVar17[9];
    *param_2 = fVar1 * fVar2 + fVar19 * *pfVar17 + fVar20 * pfVar17[8] + pfVar17[0xc];
    fVar2 = pfVar17[0xe];
    param_2[1] = fVar19 * fVar18 + fVar1 * fVar3 + fVar20 * fVar6 + pfVar17[0xd];
    param_2[2] = fVar19 * fVar21 + fVar1 * fVar4 + fVar20 * fVar5 + fVar2;
  }
  else if ((char)param_1[0xc] == '\x02') {
    lVar7 = *param_1;
    if (*(longlong *)(lVar7 + 0x20) == 0) {
      fVar19 = param_3[1];
      fVar20 = *param_3;
      fVar18 = fVar19 * *(float *)(lVar7 + 0x88);
      fVar2 = param_3[2];
      local_40 = param_1[8];
      lStack_38 = param_1[9];
      fVar21 = fVar20 * *(float *)(lVar7 + 0x70) + fVar19 * *(float *)(lVar7 + 0x80) +
               fVar2 * *(float *)(lVar7 + 0x90) + *(float *)(lVar7 + 0xa0);
      fVar19 = fVar19 * *(float *)(lVar7 + 0x84) + fVar20 * *(float *)(lVar7 + 0x74) +
               fVar2 * *(float *)(lVar7 + 0x94) + *(float *)(lVar7 + 0xa4);
      fVar20 = fVar20 * *(float *)(lVar7 + 0x78) + fVar18 + fVar2 * *(float *)(lVar7 + 0x98) +
               *(float *)(lVar7 + 0xa8);
      local_68 = param_1[3];
      local_60 = param_1[4];
      local_58 = param_1[5];
      local_28 = (undefined4)param_1[0xb];
      *param_1 = 0;
      lVar7 = CONCAT44(_UNK_180b00a8c,_UNK_180b00a88);
      param_1[1] = CONCAT44(DAT_180b00a84,DAT_180b00a80);
      param_1[2] = lVar7;
      lVar7 = DAT_180b08a78;
      uVar16 = _UNK_180b00a8c;
      uVar15 = _UNK_180b00a88;
      uVar14 = DAT_180b00a84;
      uVar13 = DAT_180b00a80;
      uVar12 = _UNK_180ae266c;
      uVar11 = DAT_180ae2668;
      uVar10 = DAT_180ae2664;
      uVar9 = DAT_180ae2660;
      local_30 = CONCAT44(fVar19,fVar21);
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[5] = 0;
      *(undefined4 *)(param_1 + 0xb) = 0;
      param_1[10] = lVar7;
      *(undefined4 *)(param_1 + 6) = uVar13;
      *(undefined4 *)((longlong)param_1 + 0x34) = uVar14;
      *(undefined4 *)(param_1 + 7) = uVar15;
      *(undefined4 *)((longlong)param_1 + 0x3c) = uVar16;
      *(undefined4 *)(param_1 + 8) = uVar9;
      *(undefined4 *)((longlong)param_1 + 0x44) = uVar10;
      *(undefined4 *)(param_1 + 9) = uVar11;
      *(undefined4 *)((longlong)param_1 + 0x4c) = uVar12;
      *(undefined1 *)(param_1 + 0xc) = 0;
      fStack_44 = fVar1;
      local_50 = fVar21;
      fStack_4c = fVar19;
      fStack_48 = fVar20;
      FUN_1805e58f0(uVar9,&local_68,fVar18,param_3,fVar21,fVar20);
      *param_2 = fVar21;
      param_2[1] = fVar19;
      param_2[2] = fVar20;
      param_2[3] = fVar1;
    }
    else {
      fVar1 = param_3[1];
      fVar19 = *param_3;
      fVar20 = *(float *)(lVar7 + 0x80);
      param_2[3] = 3.4028235e+38;
      fVar2 = param_3[2];
      fVar18 = *(float *)(lVar7 + 0x74);
      fVar21 = *(float *)(lVar7 + 0x78);
      fVar3 = *(float *)(lVar7 + 0x84);
      fVar4 = *(float *)(lVar7 + 0x88);
      fVar5 = *(float *)(lVar7 + 0x98);
      fVar6 = *(float *)(lVar7 + 0x94);
      *param_2 = fVar1 * fVar20 + fVar19 * *(float *)(lVar7 + 0x70) +
                 fVar2 * *(float *)(lVar7 + 0x90) + *(float *)(lVar7 + 0xa0);
      fVar20 = *(float *)(lVar7 + 0xa8);
      param_2[1] = fVar19 * fVar18 + fVar1 * fVar3 + fVar2 * fVar6 + *(float *)(lVar7 + 0xa4);
      param_2[2] = fVar19 * fVar21 + fVar1 * fVar4 + fVar2 * fVar5 + fVar20;
    }
  }
  else {
    uVar8 = CONCAT44(_UNK_180b00a8c,_UNK_180b00a88);
    *(ulonglong *)param_2 = CONCAT44(DAT_180b00a84,DAT_180b00a80);
    *(undefined8 *)(param_2 + 2) = uVar8;
  }
  return param_2;
}




/* FUN_1805e58f0 @ 0x1805e58f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e58f0(longlong *param_1,longlong *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  float *pfVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 local_68;
  undefined4 uStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  longlong local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  char local_24;
  
  FUN_180554760(param_2,2);
  if ((((int)param_2[8] < 2) || (param_2[1] == 0)) || ((*(byte *)(param_2[1] + 0x139) & 4) == 0)) {
    lVar14 = *param_2;
    local_48 = _DAT_180b28730;
    uStack_40 = _UNK_180b28738;
    local_24 = '\0';
    local_28 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_180554760(param_2,3);
    fVar19 = DAT_180b2759c;
    fStack_60 = DAT_180b2759c;
    if (2 < (int)param_2[8]) {
      fStack_60 = *(float *)(param_2 + 4);
    }
    local_68 = (undefined4)param_2[3];
    uStack_64 = *(undefined4 *)((longlong)param_2 + 0x1c);
    uStack_5c = 0x7f7fffff;
    scene_get_height_at_position(lVar14,&local_68,0,local_58,0x2051b189,1);
    lVar14 = 0;
    if (local_24 != '\0') {
      if (local_38 != 0) {
        lVar14 = *(longlong *)(local_38 + 0x10);
      }
      if (((lVar14 != 0) && (*(longlong *)(lVar14 + 0x278) != 0)) &&
         ((*(byte *)(*(longlong *)(lVar14 + 0x278) + 0x18) & 0x10) != 0)) {
        FUN_180554760(param_2,3);
        if (2 < (int)param_2[8]) {
          fVar19 = *(float *)(param_2 + 4);
        }
        uVar11 = 2;
        fVar18 = *(float *)((longlong)param_2 + 0x1c) - *(float *)(lVar14 + 0xa4);
        fVar17 = *(float *)(param_2 + 3) - *(float *)(lVar14 + 0xa0);
        fVar19 = fVar19 - *(float *)(lVar14 + 0xa8);
        fVar1 = *(float *)(lVar14 + 0x74);
        fVar2 = *(float *)(lVar14 + 0x70);
        fVar3 = *(float *)(lVar14 + 0x78);
        fVar4 = *(float *)(lVar14 + 0x84);
        fVar5 = *(float *)(lVar14 + 0x94);
        fVar6 = *(float *)(lVar14 + 0x80);
        fVar15 = *(float *)(lVar14 + 0x90);
        fVar16 = *(float *)(lVar14 + 0x98);
        fVar7 = *(float *)(lVar14 + 0x88);
        *param_1 = lVar14;
        *(float *)(param_1 + 1) = fVar18 * fVar1 + fVar17 * fVar2 + fVar19 * fVar3;
        *(float *)((longlong)param_1 + 0xc) = fVar18 * fVar4 + fVar17 * fVar6 + fVar19 * fVar7;
        *(float *)(param_1 + 2) = fVar18 * fVar5 + fVar17 * fVar15 + fVar19 * fVar16;
        *(undefined4 *)((longlong)param_1 + 0x14) = 0x7f7fffff;
        goto LAB_1805e5c2e;
      }
    }
    *param_1 = 0;
    lVar14 = _UNK_180b00a88;
    param_1[1] = _DAT_180b00a80;
    param_1[2] = lVar14;
    lVar9 = _UNK_180b00a88;
    lVar8 = _DAT_180b00a80;
    lVar13 = _DAT_180ae2668;
    lVar14 = _DAT_180ae2660;
    param_1[10] = DAT_180b08a78;
    uVar11 = 0;
    *(undefined4 *)(param_1 + 0xb) = 0;
    param_1[8] = lVar14;
    param_1[9] = lVar13;
    param_1[6] = lVar8;
    param_1[7] = lVar9;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[3] = 0;
  }
  else {
    FUN_180554760(param_2,2);
    lVar14 = 0;
    lVar13 = lVar14;
    if (1 < (int)param_2[8]) {
      lVar13 = param_2[1];
    }
    pfVar12 = (float *)FUN_1804134d0(lVar13,local_58);
    FUN_180554760(param_2,3);
    uVar10 = DAT_180b27598;
    fVar19 = DAT_180b2759c;
    if (2 < (int)param_2[8]) {
      fVar19 = *(float *)(param_2 + 4);
    }
    fVar16 = *(float *)((longlong)param_2 + 0x1c) - pfVar12[0xd];
    fVar15 = *(float *)(param_2 + 3) - pfVar12[0xc];
    fVar19 = fVar19 - pfVar12[0xe];
    fVar1 = pfVar12[5];
    fVar2 = pfVar12[9];
    fVar3 = pfVar12[4];
    fVar4 = pfVar12[8];
    fVar5 = pfVar12[10];
    fVar6 = pfVar12[6];
    *(float *)(param_1 + 1) = fVar16 * pfVar12[1] + fVar15 * *pfVar12 + fVar19 * pfVar12[2];
    *(float *)((longlong)param_1 + 0xc) = fVar16 * fVar1 + fVar15 * fVar3 + fVar19 * fVar6;
    *(float *)(param_1 + 2) = fVar16 * fVar2 + fVar15 * fVar4 + fVar19 * fVar5;
    *(undefined4 *)((longlong)param_1 + 0x14) = uVar10;
    FUN_180554760(param_2,2);
    if (1 < (int)param_2[8]) {
      lVar14 = param_2[1];
    }
    *param_1 = lVar14;
    uVar11 = 1;
  }
LAB_1805e5c2e:
  *(undefined1 *)(param_1 + 0xc) = uVar11;
  param_1[3] = *param_2;
  param_1[4] = param_2[1];
  param_1[5] = param_2[2];
  lVar14 = param_2[4];
  param_1[6] = param_2[3];
  param_1[7] = lVar14;
  lVar14 = param_2[6];
  param_1[8] = param_2[5];
  param_1[9] = lVar14;
  param_1[10] = param_2[7];
  *(int *)(param_1 + 0xb) = (int)param_2[8];
  return;
}




/* FUN_1805e5c90 @ 0x1805e5c90 */

undefined8 * FUN_1805e5c90(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 local_18 [16];
  
  if (*(char *)(param_1 + 0x60) != '\0') {
    puVar4 = (undefined8 *)FUN_1805e5600(param_1,local_18,param_1 + 8);
    uVar2 = puVar4[1];
    *(undefined8 *)(param_1 + 0x30) = *puVar4;
    *(undefined8 *)(param_1 + 0x38) = uVar2;
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x30);
  }
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  uVar3 = *(undefined8 *)(param_1 + 0x38);
  *param_2 = *(undefined8 *)(param_1 + 0x18);
  param_2[1] = *(undefined8 *)(param_1 + 0x20);
  param_2[2] = *(undefined8 *)(param_1 + 0x28);
  param_2[7] = *(undefined8 *)(param_1 + 0x50);
  uVar1 = *(undefined4 *)(param_1 + 0x58);
  param_2[3] = uVar2;
  param_2[4] = uVar3;
  *(undefined4 *)(param_2 + 8) = uVar1;
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  param_2[5] = *(undefined8 *)(param_1 + 0x40);
  param_2[6] = uVar2;
  return param_2;
}




/* FUN_1805e5d10 @ 0x1805e5d10 */

uint * FUN_1805e5d10(uint *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  float local_res8;
  float fStackX_c;
  undefined1 local_68 [96];
  
  if ((*param_1 & 2) == 0) {
    if ((char)param_1[0x20] != '\0') {
      puVar2 = (undefined8 *)FUN_1805e5600(param_1 + 8,local_68,param_1 + 10);
      uVar1 = puVar2[1];
      *(undefined8 *)(param_1 + 0x14) = *puVar2;
      *(undefined8 *)(param_1 + 0x16) = uVar1;
      *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_1 + 0x14);
    }
    local_res8 = (float)*(undefined8 *)(param_1 + 0x14);
    fStackX_c = (float)((ulonglong)*(undefined8 *)(param_1 + 0x14) >> 0x20);
    *(ulonglong *)(param_1 + 0x27) =
         CONCAT44(fStackX_c - (float)param_1[2],local_res8 - (float)param_1[1]);
    *param_1 = *param_1 | 2;
    return param_1 + 0x27;
  }
  return param_1 + 0x27;
}




/* FUN_1805e5de0 @ 0x1805e5de0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_1805e5de0(uint *param_1)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined8 local_res8;
  
  if ((*param_1 & 4) == 0) {
    puVar1 = (undefined8 *)FUN_1805e5d10();
    local_res8._4_4_ = (float)((ulonglong)*puVar1 >> 0x20);
    local_res8._0_4_ = (float)*puVar1;
    fVar2 = local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8;
    fVar2 = (float)(fVar2 <= DAT_180b26734) * DAT_180b26734 + fVar2;
    auVar4 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
    fVar3 = auVar4._0_4_;
    fVar2 = _DAT_180b27fa0 * fVar3 * (_DAT_180b28510 - fVar2 * fVar3 * fVar3);
    local_res8 = CONCAT44(local_res8._4_4_ * fVar2,(float)local_res8 * fVar2);
    *(undefined8 *)(param_1 + 0x25) = local_res8;
    *param_1 = *param_1 | 4;
    return param_1 + 0x25;
  }
  return param_1 + 0x25;
}




/* FUN_1805e5ec0 @ 0x1805e5ec0 */

float FUN_1805e5ec0(uint *param_1)

{
  uint uVar1;
  float fVar2;
  float local_res8;
  float fStackX_c;
  
  uVar1 = *param_1;
  if ((uVar1 & 0x40) == 0) {
    if ((uVar1 & 0x10) == 0) {
      uVar1 = uVar1 | 0x10;
      local_res8 = (float)*(undefined8 *)(param_1 + 5);
      fStackX_c = (float)((ulonglong)*(undefined8 *)(param_1 + 5) >> 0x20);
      *(ulonglong *)(param_1 + 0x2e) =
           CONCAT44(fStackX_c - (float)param_1[2],local_res8 - (float)param_1[1]);
    }
    fStackX_c = (float)((ulonglong)*(undefined8 *)(param_1 + 0x2e) >> 0x20);
    local_res8 = (float)*(undefined8 *)(param_1 + 0x2e);
    *param_1 = uVar1 | 0x40;
    fVar2 = SQRT(local_res8 * local_res8 + fStackX_c * fStackX_c);
    param_1[0x30] = (uint)fVar2;
    return fVar2;
  }
  return (float)param_1[0x30];
}




/* FUN_1805e5f50 @ 0x1805e5f50 */

float FUN_1805e5f50(uint *param_1)

{
  float *pfVar1;
  float fVar2;
  
  if ((*param_1 & 0x100) == 0) {
    pfVar1 = (float *)FUN_1805e5d10();
    fVar2 = *pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1];
    param_1[0x29] = (uint)fVar2;
    *param_1 = *param_1 | 0x100;
    return fVar2;
  }
  return (float)param_1[0x29];
}




/* FUN_1805e5fa0 @ 0x1805e5fa0 */

uint FUN_1805e5fa0(uint *param_1)

{
  float fVar1;
  uint uVar2;
  
  if ((*param_1 & 0x400) != 0) {
    return param_1[0x2b];
  }
  FUN_180554760(param_1 + 0xe,2);
  fVar1 = DAT_180b2759c;
  if (1 < (int)param_1[0x1e]) {
    fVar1 = (float)param_1[0x16];
  }
  uVar2 = (uint)(fVar1 - (float)param_1[3]) & DAT_180b28950;
  param_1[0x2b] = uVar2;
  *param_1 = *param_1 | 0x400;
  return uVar2;
}




/* FUN_1805e6010 @ 0x1805e6010 */

undefined1 FUN_1805e6010(uint *param_1,char param_2)

{
  float *pfVar1;
  float fVar2;
  
  if ((*param_1 & 0x100) == 0) {
    pfVar1 = (float *)FUN_1805e5d10();
    param_1[0x29] = (uint)(*pfVar1 * *pfVar1 + pfVar1[1] * pfVar1[1]);
    *param_1 = *param_1 | 0x100;
  }
  if ((float)param_1[0x22] * (float)param_1[0x22] < (float)param_1[0x29]) {
    return 0;
  }
  if ((param_2 == '\0') && (fVar2 = (float)FUN_1805e5fa0(param_1), DAT_180b26f2c <= fVar2)) {
    return 0;
  }
  return 1;
}




/* FUN_1805e60a0 @ 0x1805e60a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1805e60a0(longlong param_1,undefined8 *param_2)

{
  uint *puVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  undefined8 local_res8;
  
  puVar1 = (uint *)(param_1 + 0x30);
  if ((*(byte *)(param_1 + 0x30) & 4) == 0) {
    puVar2 = (undefined8 *)FUN_1805e5d10(puVar1);
    local_res8._4_4_ = (float)((ulonglong)*puVar2 >> 0x20);
    local_res8._0_4_ = (float)*puVar2;
    fVar3 = local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8;
    fVar3 = (float)(fVar3 <= DAT_180b26734) * DAT_180b26734 + fVar3;
    auVar5 = rsqrtss(ZEXT416((uint)fVar3),ZEXT416((uint)fVar3));
    fVar4 = auVar5._0_4_;
    fVar3 = _DAT_180b27fa0 * fVar4 * (_DAT_180b28510 - fVar3 * fVar4 * fVar4);
    local_res8 = CONCAT44(local_res8._4_4_ * fVar3,(float)local_res8 * fVar3);
    *(undefined8 *)(param_1 + 0xc4) = local_res8;
    *puVar1 = *puVar1 | 4;
  }
  *param_2 = *(undefined8 *)(param_1 + 0xc4);
  return param_2;
}




/* FUN_1805e6180 @ 0x1805e6180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1805e6180(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined8 local_res8;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  if ((uVar1 & 0x20) == 0) {
    if ((uVar1 & 0x10) == 0) {
      uVar1 = uVar1 | 0x10;
      local_res8._0_4_ = (float)*(undefined8 *)(param_1 + 0x44);
      local_res8._4_4_ = (float)((ulonglong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
      *(uint *)(param_1 + 0x30) = uVar1;
      *(ulonglong *)(param_1 + 0xe8) =
           CONCAT44(local_res8._4_4_ - *(float *)(param_1 + 0x38),
                    (float)local_res8 - *(float *)(param_1 + 0x34));
    }
    local_res8._4_4_ = (float)((ulonglong)*(undefined8 *)(param_1 + 0xe8) >> 0x20);
    local_res8._0_4_ = (float)*(undefined8 *)(param_1 + 0xe8);
    fVar2 = local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8;
    fVar2 = (float)(fVar2 <= DAT_180b26734) * DAT_180b26734 + fVar2;
    auVar4 = rsqrtss(ZEXT416((uint)fVar2),ZEXT416((uint)fVar2));
    fVar3 = auVar4._0_4_;
    fVar2 = _DAT_180b27fa0 * fVar3 * (_DAT_180b28510 - fVar2 * fVar3 * fVar3);
    local_res8 = CONCAT44(local_res8._4_4_ * fVar2,(float)local_res8 * fVar2);
    *(undefined8 *)(param_1 + 0xe0) = local_res8;
    *(uint *)(param_1 + 0x30) = uVar1 | 0x20;
  }
  *param_2 = *(undefined8 *)(param_1 + 0xe0);
  return param_2;
}




/* FUN_1805e62a0 @ 0x1805e62a0 */

void FUN_1805e62a0(longlong param_1)

{
  FUN_1805e6010(param_1 + 0x30);
  return;
}




/* FUN_1805e62b0 @ 0x1805e62b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1805e62b0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  float *pfVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float local_res8;
  float fStackX_c;
  float local_res10;
  float fStackX_14;
  undefined1 local_res18 [8];
  undefined1 local_res20 [8];
  float local_68;
  float local_64;
  float local_58;
  float local_54;
  float local_38;
  float local_34;
  
  lVar4 = param_1 + 0x30;
  fVar6 = (float)FUN_1805e5ec0();
  if (fVar6 < *(float *)(lVar4 + 0x88) || fVar6 == *(float *)(lVar4 + 0x88)) {
    if (*(char *)(param_1 + 0x1174) == '\0') {
      pfVar2 = (float *)FUN_1805e60a0(param_1,local_res20);
    }
    else {
      lVar4 = param_1 + 0x148;
      lVar5 = (longlong)*(int *)(param_1 + 0x1170) * 0x20;
      if (*(char *)(param_1 + 0x116c) == '\0') {
        lVar4 = *(longlong *)(param_1 + 0x1148);
      }
      lVar1 = *(longlong *)(lVar5 + 8 + lVar4);
      if ((lVar1 == 0) || ((*(byte *)(lVar1 + 0x139) & 4) == 0)) {
        uVar3 = *(undefined8 *)(lVar5 + lVar4);
      }
      else {
        FUN_1804134d0(lVar1,&local_68);
        fVar6 = *(float *)(lVar5 + 4 + lVar4);
        uVar3 = CONCAT44(fVar6 * local_54 + *(float *)(lVar5 + lVar4) * local_64 + local_34,
                         fVar6 * local_58 + *(float *)(lVar5 + lVar4) * local_68 + local_38);
      }
      local_res8 = (float)uVar3;
      local_res10 = local_res8 - *(float *)(param_1 + 0x34);
      fStackX_c = (float)((ulonglong)uVar3 >> 0x20);
      fStackX_14 = fStackX_c - *(float *)(param_1 + 0x38);
      fVar6 = fStackX_14 * fStackX_14 + local_res10 * local_res10;
      pfVar2 = &local_res8;
      fVar6 = (float)(fVar6 <= DAT_180b26734) * DAT_180b26734 + fVar6;
      auVar8 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
      fVar7 = auVar8._0_4_;
      fVar6 = _DAT_180b27fa0 * fVar7 * (_DAT_180b28510 - fVar6 * fVar7 * fVar7);
      _local_res8 = CONCAT44(fStackX_14 * fVar6,local_res10 * fVar6);
    }
  }
  else {
    pfVar2 = (float *)FUN_1805e6180(param_1,local_res18);
  }
  *param_2 = *(undefined8 *)pfVar2;
  return param_2;
}




/* FUN_1805e6470 @ 0x1805e6470 */

undefined8 * FUN_1805e6470(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x60);
  if (lVar1 == 0) {
    *param_2 = *(undefined8 *)(param_1 + 0x18);
    return param_2;
  }
  *param_2 = CONCAT44(*(float *)(param_1 + 0x68) * *(float *)(lVar1 + 0x74) +
                      *(float *)(param_1 + 0x6c) * *(float *)(lVar1 + 0x84) +
                      *(float *)(param_1 + 0x70) * *(float *)(lVar1 + 0x94) +
                      *(float *)(lVar1 + 0xa4),
                      *(float *)(param_1 + 0x6c) * *(float *)(lVar1 + 0x80) +
                      *(float *)(param_1 + 0x68) * *(float *)(lVar1 + 0x70) +
                      *(float *)(param_1 + 0x70) * *(float *)(lVar1 + 0x90) +
                      *(float *)(lVar1 + 0xa0));
  return param_2;
}




/* FUN_1805e6510 @ 0x1805e6510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_1805e6510(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  undefined8 local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0x60);
  if (lVar1 == 0) {
    *param_2 = *(undefined8 *)(param_1 + 0x48);
    return param_2;
  }
  fVar2 = *(float *)(param_1 + 0x4c) * *(float *)(lVar1 + 0x80) +
          *(float *)(param_1 + 0x48) * *(float *)(lVar1 + 0x70);
  fVar6 = *(float *)(param_1 + 0x4c) * *(float *)(lVar1 + 0x84) +
          *(float *)(param_1 + 0x48) * *(float *)(lVar1 + 0x74);
  fVar3 = fVar6 * fVar6 + fVar2 * fVar2;
  auVar5 = rsqrtss(ZEXT416((uint)fVar3),ZEXT416((uint)fVar3));
  fVar4 = auVar5._0_4_;
  fVar3 = _DAT_180b27fa0 * fVar4 * (_DAT_180b28510 - fVar3 * fVar4 * fVar4);
  local_res8 = CONCAT44(fVar6 * fVar3,fVar2 * fVar3);
  *param_2 = local_res8;
  return param_2;
}




/* FUN_1805e65f0 @ 0x1805e65f0 */

longlong FUN_1805e65f0(undefined8 *param_1)

{
  bool bVar1;
  
  if ((*(uint *)(param_1 + 1) & 0x400000) == 0) {
    bVar1 = false;
    if (*(longlong *)(*(longlong *)*param_1 + 0x2a0) != 0) {
      bVar1 = *(int *)(*(longlong *)(*(longlong *)*param_1 + 0x2a0) + 0x108) == 1;
    }
    *(bool *)((longlong)param_1 + 0xce) = bVar1;
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x400000;
  }
  return (longlong)param_1 + 0xce;
}




/* FUN_1805e6630 @ 0x1805e6630 */

longlong FUN_1805e6630(longlong param_1)

{
  if ((*(uint *)(param_1 + 8) & 0x1000) == 0) {
    FUN_1806b9c50();
    return param_1 + 0x10c;
  }
  return param_1 + 0x10c;
}




/* FUN_1805e6670 @ 0x1805e6670 */

void FUN_1805e6670(void)

{
  return;
}




/* agent_ai_reset_simple_behavior_humanlike_delay @ 0x1805e6680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void agent_ai_reset_simple_behavior_humanlike_delay(longlong param_1)

{
  uint uVar1;
  undefined *puVar2;
  longlong lVar3;
  undefined8 *puVar4;
  float fVar5;
  
  puVar4 = &DAT_180d9d9c0;
  puVar2 = &DAT_180b18f60;
  if (*(char *)(param_1 + 0x13ec) != '\0') {
    puVar2 = &DAT_180b18f04;
  }
  fVar5 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x13e0)] - *(longlong *)(param_1 + 0x13d8)) *
          DAT_180b26804;
  lVar3 = param_1;
  FUN_1805e6670(fVar5,"%s %s %f %f","Agent_ai::reset_simple_behavior_selection_with_humanlike_delay"
                ,puVar2,(double)*(float *)(param_1 + 0x13e8),(double)fVar5);
  if (*(char *)(param_1 + 0x13ec) == '\0') {
    *(undefined1 *)(param_1 + 0x13ec) = 1;
    uVar1 = *(uint *)(param_1 + 0x13c0) << 0xd ^ *(uint *)(param_1 + 0x13c0);
    uVar1 = uVar1 >> 0x11 ^ uVar1;
    uVar1 = uVar1 << 5 ^ uVar1;
    *(uint *)(lVar3 + 0x13c0) = uVar1;
    *(float *)(lVar3 + 0x13e8) = (float)(uVar1 - 1) * _DAT_180b26798 + DAT_180b26c00;
    *(undefined8 *)(lVar3 + 0x13d8) = puVar4[*(int *)(lVar3 + 0x13e0)];
  }
  return;
}




/* agent_ai_reset_simple_behavior_randomized_delay @ 0x1805e6770 */

void agent_ai_reset_simple_behavior_randomized_delay(longlong param_1,float param_2,float param_3)

{
  undefined *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  
  puVar3 = &DAT_180d9d9c0;
  puVar1 = &DAT_180b18f60;
  if (*(char *)(param_1 + 0x13ec) != '\0') {
    puVar1 = &DAT_180b18f04;
  }
  FUN_1805e6670(param_1,"%s %f %f %s %f %f",
                "Agent_ai::reset_simple_behavior_selection_with_randomized_delay",(double)param_2,
                (double)param_3,puVar1,(double)*(float *)(param_1 + 0x13e8),
                (double)((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x13e0)] -
                                *(longlong *)(param_1 + 0x13d8)) * DAT_180b26804));
  if (*(char *)(param_1 + 0x13ec) == '\0') {
    *(undefined1 *)(param_1 + 0x13ec) = 1;
    uVar2 = *(uint *)(param_1 + 0x13c0) << 0xd ^ *(uint *)(param_1 + 0x13c0);
    uVar2 = uVar2 >> 0x11 ^ uVar2;
    uVar2 = uVar2 << 5 ^ uVar2;
    *(uint *)(param_1 + 0x13c0) = uVar2;
    *(float *)(param_1 + 0x13e8) =
         (float)(uVar2 - 1) * DAT_180b2679c * (param_3 - param_2) + param_2;
    *(undefined8 *)(param_1 + 0x13d8) = puVar3[*(int *)(param_1 + 0x13e0)];
  }
  return;
}




/* FUN_1805e6890 @ 0x1805e6890 */

void FUN_1805e6890(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 local_res8 [4];
  
  local_res8[0] = 0xffffffffffffffff;
  FUN_1806b69a0(param_1,local_res8,0);
  plVar1 = *(longlong **)(param_1 + 0x1a8);
  *(undefined4 *)(param_1 + 0x1304) = 0xffffffff;
  lVar2 = *plVar1;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  if (*(int *)(lVar2 + 0x55c) < 0) {
    if ((char)plVar1[1099] == '\0') {
      iVar3 = *(int *)((longlong)plVar1 + 0x1504);
    }
    else {
      iVar3 = *(int *)((longlong)plVar1 + 0x225c);
    }
    if ((-1 < iVar3) && (*(int *)((longlong)plVar1 + 0x1804) - 7U < 2)) {
      *(undefined4 *)(param_1 + 0x19c) = 1;
    }
  }
  return;
}




/* FUN_1805e6970 @ 0x1805e6970 */

void FUN_1805e6970(longlong param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1520) == param_2) {
    *(undefined4 *)(param_1 + 0x1520) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x17a4) == param_2) {
    *(undefined4 *)(param_1 + 0x17a4) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2098) == param_2) {
    *(undefined4 *)(param_1 + 0x2098) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x17b4) == param_2) {
    *(undefined4 *)(param_1 + 0x17b4) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1504) == param_2) {
    *(undefined8 *)(param_1 + 0x1504) = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 0x17a0) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x1be8) == param_2) {
LAB_1805e6a19:
    *(undefined4 *)(param_1 + 0x1be4) = 0;
    *(undefined1 *)(param_1 + 0x1820) = 0;
    *(undefined8 *)(param_1 + 0x1810) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x1818)];
    *(undefined4 *)(param_1 + 0x1be8) = 0xffffffff;
  }
  else {
    iVar2 = 0;
    if (0 < *(int *)(param_1 + 0x1be4)) {
      piVar1 = (int *)(param_1 + 0x1824);
      do {
        if (*piVar1 == param_2) goto LAB_1805e6a19;
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 0xf;
      } while (iVar2 < *(int *)(param_1 + 0x1be4));
    }
  }
  if (*(int *)(param_1 + 0x2088) != param_2) {
    iVar2 = 0;
    if (*(int *)(param_1 + 0x2084) < 1) {
      return;
    }
    piVar1 = (int *)(param_1 + 0x1cc4);
    while (*piVar1 != param_2) {
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 0xf;
      if (*(int *)(param_1 + 0x2084) <= iVar2) {
        return;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x1c84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c8c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c94) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1ca4) = 0;
  *(undefined4 *)(param_1 + 0x2084) = 0;
  *(undefined1 *)(param_1 + 0x1cc0) = 0;
  *(undefined8 *)(param_1 + 0x1cb0) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x1cb8)];
  *(undefined4 *)(param_1 + 0x2088) = 0xffffffff;
  return;
}




/* FUN_1805e6ad0 @ 0x1805e6ad0 */

ulonglong FUN_1805e6ad0(longlong param_1,longlong param_2)

{
  ulonglong in_RAX;
  longlong lVar1;
  uint uVar2;
  int iVar3;
  
  if ((*(byte *)(param_1 + 0x564) & 1) == 0) {
    iVar3 = *(int *)(param_1 + 0xb60);
  }
  else {
    in_RAX = (ulonglong)*(int *)(param_1 + 0x558);
    if (*(int *)(param_1 + 0x558) < 0) goto LAB_1805e6b97;
    lVar1 = in_RAX * 0xc60;
    in_RAX = *(ulonglong *)(param_1 + 0xab8);
    if (*(int *)(lVar1 + 0x32b0 + in_RAX) != 1) goto LAB_1805e6b97;
    iVar3 = *(int *)(lVar1 + 0x38b0 + in_RAX);
  }
  if ((*(byte *)(param_2 + 0x564) & 1) == 0) {
    uVar2 = *(uint *)(param_2 + 0xb60);
  }
  else {
    in_RAX = (ulonglong)*(int *)(param_2 + 0x558);
    if (*(int *)(param_2 + 0x558) < 0) goto LAB_1805e6b97;
    lVar1 = in_RAX * 0xc60;
    in_RAX = *(ulonglong *)(param_1 + 0xab8);
    uVar2 = *(uint *)(lVar1 + 0x38b0 + in_RAX);
  }
  if (((-1 < iVar3) && (-1 < (int)uVar2)) &&
     (in_RAX = 0,
     ((&DAT_180ad9028)[uVar2 & 7] &
     *(byte *)((longlong)
               ((*(int *)(*(longlong *)(param_1 + 0xab8) + 0x10448a0) >> 3) * iVar3 +
               ((int)uVar2 >> 3)) + *(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x1044898))) != 0
     )) {
    return 1;
  }
LAB_1805e6b97:
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1805e6ba0 @ 0x1805e6ba0 */

uint FUN_1805e6ba0(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_2 + 0x20c);
  if (((-1 < (int)uVar2) && (uVar1 = *(uint *)(param_3 + 0x20c), -1 < (int)uVar1)) &&
     (iVar3 = (*(int *)(param_1 + 0x10) >> 3) * uVar2, uVar2 = 0,
     ((&DAT_180ad9028)[uVar1 & 7] &
     *(byte *)((longlong)(iVar3 + ((int)uVar1 >> 3)) + *(longlong *)(param_1 + 8))) != 0)) {
    return 1;
  }
  return uVar2 & 0xffffff00;
}




/* FUN_1805e6bf0 @ 0x1805e6bf0 */

ulonglong FUN_1805e6bf0(longlong param_1,longlong param_2)

{
  ulonglong in_RAX;
  int iVar1;
  longlong lVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  if ((*(byte *)(param_1 + 0x564) & 1) == 0) {
    iVar1 = *(int *)(param_1 + 0xb60);
  }
  else {
    in_RAX = (ulonglong)*(int *)(param_1 + 0x558);
    if (-1 < *(int *)(param_1 + 0x558)) {
      lVar2 = in_RAX * 0xc60;
      in_RAX = *(ulonglong *)(param_1 + 0xab8);
      if (*(int *)(lVar2 + 0x32b0 + in_RAX) == 1) {
        iVar1 = *(int *)(lVar2 + 0x38b0 + in_RAX);
        goto LAB_1805e6c3e;
      }
    }
    iVar1 = -1;
  }
LAB_1805e6c3e:
  if ((*(byte *)(param_2 + 0x564) & 1) == 0) {
    uVar3 = *(uint *)(param_2 + 0xb60);
  }
  else {
    in_RAX = (ulonglong)*(int *)(param_2 + 0x558);
    if (-1 < *(int *)(param_2 + 0x558)) {
      lVar2 = in_RAX * 0xc60;
      in_RAX = *(ulonglong *)(param_1 + 0xab8);
      uVar3 = *(uint *)(lVar2 + 0x38b0 + in_RAX);
    }
  }
  if (((-1 < iVar1) && (-1 < (int)uVar3)) &&
     (in_RAX = 0,
     ((&DAT_180ad9028)[uVar3 & 7] &
     *(byte *)((longlong)
               ((*(int *)(*(longlong *)(param_1 + 0xab8) + 0x10448a0) >> 3) * iVar1 +
               ((int)uVar3 >> 3)) + *(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x1044898))) == 0
     )) {
    return 1;
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_1805e6cc0 @ 0x1805e6cc0 */

uint FUN_1805e6cc0(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_2 + 0x20c);
  if (((-1 < (int)uVar2) && (uVar1 = *(uint *)(param_3 + 0x20c), -1 < (int)uVar1)) &&
     (iVar3 = (*(int *)(param_1 + 0x10) >> 3) * uVar2, uVar2 = 0,
     ((&DAT_180ad9028)[uVar1 & 7] &
     *(byte *)((longlong)(iVar3 + ((int)uVar1 >> 3)) + *(longlong *)(param_1 + 8))) == 0)) {
    return 1;
  }
  return uVar2 & 0xffffff00;
}




/* FUN_1805e6d10 @ 0x1805e6d10 */

void FUN_1805e6d10(longlong param_1)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x8f8);
  fVar2 = (float)((&DAT_180d9d9c0)[*(int *)(lVar1 + 0x5f8)] - *(longlong *)(lVar1 + 0x5f0)) *
          DAT_180b26804;
  if (0.0 <= fVar2) {
    *(longlong *)(lVar1 + 0x5f0) =
         (&DAT_180d9d9c0)[*(int *)(lVar1 + 0x5f8)] - (longlong)DAT_180b2779c;
    FUN_1805e6d70(0,fVar2,2);
    return;
  }
  return;
}




/* FUN_1805e6d70 @ 0x1805e6d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e6d70(longlong param_1,short param_2,int param_3,undefined8 param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong **pplVar5;
  longlong *plVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  longlong **pplVar10;
  longlong lVar11;
  longlong **pplVar12;
  float *pfVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  longlong *local_res8;
  
  if (*(char *)(param_1 + 0x8b4) != '\0') {
    if (*(float *)(param_1 + 0x8b0) < DAT_180b26eb8) {
      return;
    }
    *(float *)(param_1 + 0x8b0) = *(float *)(param_1 + 0x8b0) - DAT_180b26eb8;
  }
  lVar2 = *(longlong *)(param_1 + 0x880);
  pfVar13 = (float *)(lVar2 + 0x8f4);
  pplVar12 = (longlong **)0x0;
  if (param_2 < 0) {
    if (((*(longlong **)(param_1 + 0x890) != (longlong *)0x0) &&
        (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0xe0))(), cVar7 != '\0')) &&
       (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0x88))(), cVar7 != '\0')) {
      (**(code **)(**(longlong **)(param_1 + 0x890) + 0x70))();
    }
  }
  else {
    local_res8 = (longlong *)0x0;
    if (((*(uint *)(param_1 + 0x564) & 0x800) != 0) ||
       (fVar15 = *(float *)(DAT_180d91d00 + 0x1bc) - *(float *)(lVar2 + 0x8f8),
       fVar16 = *(float *)(DAT_180d91d00 + 0x1b8) - *pfVar13,
       fVar14 = *(float *)(DAT_180d91d00 + 0x1c0) - *(float *)(lVar2 + 0x8fc), pplVar10 = pplVar12,
       fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14 <= DAT_180b273b0)) {
      pplVar10 = &local_res8;
    }
    cVar7 = FUN_18061e5c0(*(undefined8 *)(param_1 + 0x880),(int)param_2,param_4,pfVar13,pplVar10,
                          *(undefined4 *)(param_1 + 0x640),*(int *)(param_1 + 0x568) == 2);
    plVar6 = local_res8;
    if (cVar7 != '\0') {
      if (((*(longlong **)(param_1 + 0x890) != (longlong *)0x0) &&
          (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0xe0))(), cVar7 != '\0')) &&
         (cVar7 = (**(code **)(**(longlong **)(param_1 + 0x890) + 0x88))(), cVar7 != '\0')) {
        (**(code **)(**(longlong **)(param_1 + 0x890) + 0x70))();
      }
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      plVar3 = *(longlong **)(param_1 + 0x890);
      *(longlong **)(param_1 + 0x890) = plVar6;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
    }
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x38))(plVar6);
    }
  }
  if (((param_3 != 0) && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) &&
     ((DAT_180da11d4 != 4 &&
      ((iVar8 = *(int *)(*(longlong *)(param_1 + 0x880) + 0x8c4), -1 < iVar8 &&
       (iVar8 = *(int *)(*(longlong *)((longlong)iVar8 * 0x60 + 0x48 + DAT_180da4dd0) +
                        (longlong)param_2 * 4), iVar8 != -1)))))) {
    pplVar10 = pplVar12;
    if (param_3 == 1) {
      pplVar10 = *(longlong ***)(param_1 + 0xac8);
    }
    fVar14 = *(float *)(*DAT_180da4e08 + 4 + (longlong)iVar8 * 0x14);
    uVar9 = FUN_180638b00(&DAT_180da1260);
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    cVar7 = compression_encode_int_safe(uVar9,0,&DAT_180adc110);
    if ((((cVar7 != '\0') && (cVar7 = compression_encode_int_safe(uVar9,0x15,&DAT_180adc100), cVar7 != '\0')) &&
        (cVar7 = compression_encode_int_safe(uVar9,uVar1,&DAT_180adc130), cVar7 != '\0')) &&
       (cVar7 = compression_encode_int_safe(uVar9,(int)param_2,&DAT_180d06810), cVar7 != '\0')) {
      FUN_1806911f0(uVar9,param_4);
    }
    _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
    iVar8 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
    lVar11 = DAT_180da1998;
    if (0 < iVar8) {
      do {
        lVar4 = *(longlong *)(lVar11 + (longlong)pplVar12 * 8);
        if (((lVar4 != 0) &&
            (pplVar5 = *(longlong ***)(lVar4 + 0x58f8), *(char *)((longlong)pplVar5 + 0x1c) != '\0')
            ) && (((pplVar5 != pplVar10 &&
                   ((pplVar5 != (longlong **)0x0 && (*(char *)((longlong)pplVar5 + 0x27) != '\0'))))
                  && (fVar16 = *(float *)(lVar2 + 0x8f8) - *(float *)(lVar4 + 0x5904),
                     fVar17 = *pfVar13 - *(float *)(lVar4 + 0x5900),
                     fVar15 = *(float *)(lVar2 + 0x8fc) - *(float *)(lVar4 + 0x5908),
                     fVar17 * fVar17 + fVar16 * fVar16 + fVar15 * fVar15 < fVar14 * fVar14)))) {
          FUN_180698340(lVar4,&DAT_180da4238);
          lVar11 = DAT_180da1998;
        }
        pplVar12 = (longlong **)((longlong)pplVar12 + 1);
      } while ((longlong)pplVar12 < (longlong)iVar8);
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
  }
  return;
}




/* FUN_1805e7190 @ 0x1805e7190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1805e7190(longlong param_1,undefined8 param_2,undefined8 *param_3,undefined1 param_4)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  float fVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float local_res8;
  float fStackX_c;
  undefined1 local_d8 [16];
  float local_c8;
  float local_c4;
  float local_b8;
  float local_b4;
  float local_a8;
  float local_a4;
  
  fVar4 = DAT_180b27620;
  iVar7 = 0;
  iVar1 = *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee4);
  piVar6 = (int *)(*(longlong *)(param_1 + 0xad8) + 0xf8);
  lVar8 = 0;
  do {
    if (((0 < piVar6[-0x30]) &&
        ((((uVar2 = *(ulonglong *)((longlong)*piVar6 * 0xa0 + 0x50 + *(longlong *)(piVar6 + -8)),
           (uVar2 >> 9 & 1) == 0 || (0 < (short)piVar6[-0x3a])) && ((uVar2 >> 0x1c & 1) != 0)) &&
         ((lVar8 != iVar1 && (0 < (short)piVar6[-0x3a])))))) &&
       (-1 < *(int *)(*(longlong *)(piVar6 + 2) + 0x16c))) {
      lVar3 = *(longlong *)(piVar6 + -0x2c);
      FUN_1806da5c0(*(longlong *)(piVar6 + 2),&local_c8,0,*(undefined8 *)(param_1 + 0x810),
                    *(undefined8 *)(param_1 + 0x810),0,1);
      fStackX_c = (float)((ulonglong)*param_3 >> 0x20);
      local_res8 = (float)*param_3;
      fVar10 = *(float *)(lVar3 + 0x68) * local_c8 + *(float *)(lVar3 + 0x6c) * local_b8 +
               *(float *)(lVar3 + 0x70) * local_a8;
      fVar13 = *(float *)(lVar3 + 0x68) * local_c4 + *(float *)(lVar3 + 0x6c) * local_b4 +
               *(float *)(lVar3 + 0x70) * local_a4;
      fVar9 = fStackX_c * fStackX_c + local_res8 * local_res8;
      auVar12 = rsqrtss(ZEXT416((uint)fVar9),ZEXT416((uint)fVar9));
      fVar11 = auVar12._0_4_;
      fVar14 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar9 * fVar11 * fVar11);
      fVar9 = fVar13 * fVar13 + fVar10 * fVar10;
      auVar12 = rsqrtss(ZEXT416((uint)fVar9),ZEXT416((uint)fVar9));
      fVar11 = auVar12._0_4_;
      fVar9 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar9 * fVar11 * fVar11);
      if ((fVar13 * fVar9 * fStackX_c * fVar14 + fVar10 * fVar9 * local_res8 * fVar14 < fVar4) &&
         (cVar5 = FUN_180758b20(lVar3,&local_c8,param_2,local_d8,param_4), cVar5 != '\0')) {
        return iVar7;
      }
    }
    iVar7 = iVar7 + 1;
    lVar8 = lVar8 + 1;
    piVar6 = piVar6 + 0xbe;
    if (3 < lVar8) {
      return -1;
    }
  } while( true );
}




/* FUN_1805e7470 @ 0x1805e7470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e7470(longlong param_1,char param_2)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (*(char *)(param_1 + 0x5fc) != param_2) {
    *(char *)(param_1 + 0x5fc) = param_2;
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
      iVar2 = _Mtx_lock(&DAT_180da41e8);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
      FUN_180690880(&DAT_180da4238,*(undefined4 *)(param_1 + 0x10),*(undefined1 *)(param_1 + 0x5fc))
      ;
      _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
      iVar2 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
      if (0 < iVar2) {
        lVar4 = 0;
        lVar3 = DAT_180da1998;
        do {
          lVar1 = *(longlong *)(lVar3 + lVar4 * 8);
          if ((lVar1 != 0) && (*(char *)(*(longlong *)(lVar1 + 0x58f8) + 0x1c) != '\0')) {
            FUN_180698340(lVar1,&DAT_180da4238);
            lVar3 = DAT_180da1998;
          }
          lVar4 = lVar4 + 1;
        } while (lVar4 < iVar2);
      }
      if (DAT_180da4d60 != 0) {
        FUN_18063ee20(DAT_180da1240);
      }
      _DAT_180da47fc = 0;
      memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
      iVar2 = _Mtx_unlock(&DAT_180da41e8);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
    }
    *(char *)(*(longlong *)(param_1 + 0x908) + 0x124) = param_2;
  }
  return;
}




/* FUN_1805e75d0 @ 0x1805e75d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e75d0(longlong param_1,int param_2)

{
  ushort *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  char cVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  bool bVar11;
  
  iVar10 = *(int *)(param_1 + 0x568);
  if (iVar10 == param_2) {
    return;
  }
  *(int *)(param_1 + 0x568) = param_2;
  *(int *)(*(longlong *)(param_1 + 0x908) + 0x1a8) = param_2;
  if (-1 < *(int *)(param_1 + 0x55c)) {
    *(undefined4 *)
     (*(longlong *)
       ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x3658 + *(longlong *)(param_1 + 0xab8)) +
     0x1ac) = *(undefined4 *)(param_1 + 0x568);
  }
  if (iVar10 == 2) {
    uVar3 = 0xffffffff;
LAB_1805e7644:
    FUN_1805cad00(*(undefined8 *)(param_1 + 0xab8),uVar3,DAT_180d9a12a);
  }
  else if (param_2 == 2) {
    uVar3 = *(undefined4 *)(param_1 + 0x10);
    goto LAB_1805e7644;
  }
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) goto LAB_1805e780c;
  if (iVar10 == 1) {
    lVar5 = *(longlong *)(param_1 + 0x888);
    iVar4 = *(int *)(lVar5 + 0x14f8);
    if (iVar4 == 0) {
      bVar11 = *(char *)(lVar5 + 0x209c) == '\0';
      if (*(char *)(lVar5 + 0x209c) != '\0') goto LAB_1805e76b8;
LAB_1805e773f:
      cVar7 = '\0';
    }
    else {
      bVar11 = (iVar4 - 1U & 0xfffffffd) == 0;
      if ((iVar4 - 2U & 0xfffffffd) != 0) goto LAB_1805e773f;
LAB_1805e76b8:
      cVar7 = '\x01';
    }
    if ((bVar11 != false) || (cVar7 != '\0')) {
      agent_on_targeted(param_1,*(undefined4 *)(lVar5 + 0x1504),0xffffffff,bVar11,cVar7,0);
    }
    plVar6 = *(longlong **)(param_1 + 0x888);
    iVar4 = *(int *)((longlong)plVar6 + 0x1504);
    if (-1 < iVar4) {
      if ((-1 < (int)plVar6[0x2f4]) && (iVar4 != -1)) {
        bVar9 = (byte)(int)plVar6[0x2f4];
        if (*(int *)(*plVar6 + 0x55c) < 0) {
          uVar8 = 1 << (bVar9 & 0x1f);
        }
        else {
          bVar9 = bVar9 & 0x1f;
          uVar8 = -0x7ffffffd << bVar9 | 0x80000003U >> 0x20 - bVar9;
        }
        puVar2 = (uint *)((longlong)iVar4 * 0xc60 + 0x3580 + plVar6[0x29b]);
        *puVar2 = *puVar2 & ~uVar8;
        *(undefined4 *)(plVar6 + 0x2f4) = 0xffffffff;
      }
      *(undefined8 *)((longlong)plVar6 + 0x1504) = 0xffffffffffffffff;
    }
  }
  uVar8 = *(uint *)(param_1 + 0x564);
  if (param_2 == 1) {
    if ((uVar8 & 0x800) != 0) {
      FUN_1805e7470(param_1,1);
      uVar8 = *(uint *)(param_1 + 0x564);
    }
    if ((uVar8 >> 0xe & 1) != 0) {
      lVar5 = *(longlong *)(param_1 + 0x888);
      *(undefined4 *)(lVar5 + 0x2248) = 0xfffffffe;
      *(undefined8 *)(lVar5 + 0x224c) = 0xfffffffffffffffe;
      lVar5 = *(longlong *)(param_1 + 0x888);
      *(undefined4 *)(lVar5 + 0x10) = 0;
      *(undefined8 *)(lVar5 + 0x18) = 0;
      *(undefined8 *)(lVar5 + 0x20) = 0;
      *(undefined4 *)(lVar5 + 0x28) = 0;
      *(undefined4 *)(lVar5 + 0x2c) = 0xbf800000;
      *(undefined8 *)(lVar5 + 0x30) = 0;
      *(undefined4 *)(lVar5 + 0x38) = 0xffffffff;
      puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
      *puVar1 = *puVar1 | 0x19;
      *(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x13e8) = 0;
    }
  }
  else if ((uVar8 & 0x800) != 0) {
    FUN_1805e7470(param_1,0);
  }
LAB_1805e780c:
  if (((*(uint *)(param_1 + 0x564) & 0x800) != 0) && (param_2 != 1)) {
    puVar2 = (uint *)(*(longlong *)(param_1 + 0x20) + 8);
    *puVar2 = *puVar2 & 0xffffffe3;
  }
  if ((iVar10 == 1) && (param_2 == 0)) {
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
      iVar10 = *(int *)(param_1 + 0x10) * 0x10;
      FUN_180639540(&DAT_180da1260,iVar10 + 0x10);
      FUN_18063c100((longlong)(iVar10 + 9) * 0xd08 + _DAT_180da19b8);
      FUN_18063c100((longlong)iVar10 * 0xd08 + _DAT_180da19b8);
      return;
    }
  }
  else if ((param_2 == 2) && (((*(byte *)(param_1 + 0x564) & 8) != 0 && (DAT_180da11d4 == 1)))) {
    FUN_180685ac0(param_1 + 0x28);
  }
  return;
}




/* FUN_1805e78d0 @ 0x1805e78d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1805e78d0(longlong param_1,undefined8 *param_2,int param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  uint *puVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_218 [32];
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  uint uStack_1d4;
  undefined4 uStack_1c4;
  undefined4 uStack_1b4;
  undefined4 uStack_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_190;
  float local_18c;
  float local_188;
  float local_180;
  float local_17c;
  float local_178;
  float local_168;
  float fStack_164;
  float fStack_160;
  uint uStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  uint uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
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
  undefined1 local_108 [48];
  float local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  uint uStack_bc;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  lVar12 = *(longlong *)
            (*(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8 + (longlong)param_3 * 8) + 0xf8);
  puVar9 = (uint *)((longlong)*(char *)(lVar12 + 0x88) * 0x100 +
                   *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
  do {
    LOCK();
    uVar1 = *puVar9;
    *puVar9 = *puVar9 | 1;
    UNLOCK();
  } while ((uVar1 & 1) != 0);
  fVar14 = (float)puVar9[5];
  fVar13 = (float)puVar9[6];
  fStack_1d8 = (float)puVar9[7];
  uStack_1d4 = puVar9[8];
  local_168 = (float)puVar9[1];
  fStack_164 = (float)puVar9[2];
  fStack_160 = (float)puVar9[3];
  uStack_15c = puVar9[4];
  *puVar9 = 0;
  lVar11 = *(longlong *)(param_1 + 0x880);
  lVar10 = *(longlong *)(lVar11 + 0x8b8);
  local_1e0 = fVar14;
  fStack_1dc = fVar13;
  local_158 = fVar14;
  fStack_154 = fVar13;
  fStack_150 = fStack_1d8;
  uStack_14c = uStack_1d4;
  local_d8 = local_168;
  uStack_d4 = (uint)fStack_164;
  uStack_d0 = (uint)fStack_160;
  uStack_cc = uStack_15c;
  local_c8 = fVar14;
  fStack_c4 = fVar13;
  fStack_c0 = fStack_1d8;
  uStack_bc = uStack_1d4;
  FUN_180737930(&local_1a0,&local_168);
  fVar14 = local_1a0 * *(float *)(lVar12 + 0xcc) + local_190 * *(float *)(lVar12 + 0xd0) +
           local_180 * *(float *)(lVar12 + 0xd4) + fVar14;
  fVar13 = local_19c * *(float *)(lVar12 + 0xcc) + local_18c * *(float *)(lVar12 + 0xd0) +
           local_17c * *(float *)(lVar12 + 0xd4) + fVar13;
  local_1e8 = *(float *)(lVar12 + 0x9c) * local_1a0 + *(float *)(lVar12 + 0xa0) * local_190 +
              *(float *)(lVar12 + 0xa4) * local_180;
  local_1e4 = *(float *)(lVar12 + 0x9c) * local_19c + *(float *)(lVar12 + 0xa0) * local_18c +
              *(float *)(lVar12 + 0xa4) * local_17c;
  local_1f0 = local_1a0 * *(float *)(lVar12 + 0xac) + local_190 * *(float *)(lVar12 + 0xb0) +
              local_180 * *(float *)(lVar12 + 0xb4);
  fVar2 = *(float *)(lVar12 + 0xc0);
  local_1ec = local_19c * *(float *)(lVar12 + 0xac) + local_18c * *(float *)(lVar12 + 0xb0) +
              local_17c * *(float *)(lVar12 + 0xb4);
  fVar3 = *(float *)(lVar12 + 0xbc);
  fVar4 = *(float *)(lVar12 + 0xc4);
  fVar5 = *(float *)(lVar10 + 0x80);
  fVar6 = *(float *)(lVar10 + 0x74);
  uStack_1d4 = 0x7f7fffff;
  uStack_1a4 = 0x7f7fffff;
  fVar15 = local_1a0 * fVar3 + local_190 * fVar2 + local_180 * fVar4;
  local_1f4 = local_19c * fVar3 + local_18c * fVar2 + local_17c * fVar4;
  local_168 = *(float *)(lVar10 + 0x70) * fVar14 + fVar13 * fVar5 + *(float *)(lVar10 + 0xa0);
  fStack_164 = *(float *)(lVar10 + 0x84) * fVar13 + fVar6 * fVar14 + *(float *)(lVar10 + 0xa4);
  fStack_160 = (local_198 * *(float *)(lVar12 + 0xcc) + local_188 * *(float *)(lVar12 + 0xd0) +
                local_178 * *(float *)(lVar12 + 0xd4) + fStack_1d8) * *(float *)(lVar10 + 0x98) +
               *(float *)(lVar10 + 0xa8);
  uStack_15c = 0x7f7fffff;
  uStack_10c = 0x7f7fffff;
  local_128 = *(float *)(lVar10 + 0x70) * fVar15 + local_1f4 * fVar5;
  local_1f8 = fVar15 * fVar6 + local_1f4 * *(float *)(lVar10 + 0x84);
  fStack_120 = (local_198 * fVar3 + local_188 * fVar2 + local_178 * fVar4) *
               *(float *)(lVar10 + 0x98);
  local_138 = *(float *)(lVar10 + 0x70) * local_1f0 + local_1ec * fVar5;
  uStack_1b4 = 0x7f7fffff;
  uStack_1c4 = 0x7f7fffff;
  fStack_134 = *(float *)(lVar10 + 0x84) * local_1ec + fVar6 * local_1f0;
  fStack_130 = (local_198 * *(float *)(lVar12 + 0xac) + local_188 * *(float *)(lVar12 + 0xb0) +
               local_178 * *(float *)(lVar12 + 0xb4)) * *(float *)(lVar10 + 0x98);
  fStack_144 = *(float *)(lVar10 + 0x84) * local_1e4 + fVar6 * local_1e8;
  local_148 = *(float *)(lVar10 + 0x70) * local_1e8 + local_1e4 * fVar5;
  fStack_140 = (*(float *)(lVar12 + 0x9c) * local_198 + *(float *)(lVar12 + 0xa0) * local_188 +
               *(float *)(lVar12 + 0xa4) * local_178) * *(float *)(lVar10 + 0x98);
  uStack_11c = 0x7f7fffff;
  uStack_13c = 0x7f7fffff;
  uStack_12c = 0x7f7fffff;
  fStack_124 = local_1f8;
  local_118 = local_168;
  fStack_114 = fStack_164;
  fStack_110 = fStack_160;
  puVar8 = (undefined8 *)FUN_180617a40(&local_148,local_108,*(undefined4 *)(lVar11 + 0x8d0));
  uVar7 = puVar8[1];
  *param_2 = *puVar8;
  param_2[1] = uVar7;
  uVar7 = puVar8[3];
  param_2[2] = puVar8[2];
  param_2[3] = uVar7;
  uVar7 = puVar8[5];
  param_2[4] = puVar8[4];
  param_2[5] = uVar7;
  param_2[6] = CONCAT44(fStack_164,local_168);
  param_2[7] = CONCAT44(uStack_15c,fStack_160);
  return param_2;
}




/* FUN_1805e7e90 @ 0x1805e7e90 */

ulonglong FUN_1805e7e90(longlong param_1,longlong param_2,longlong param_3,float *param_4,
                       undefined8 *param_5,undefined1 param_6)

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
  char cVar10;
  longlong lVar11;
  longlong lVar12;
  ulonglong uVar13;
  char cVar14;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float local_c8;
  
  cVar10 = *(char *)(param_2 + 1);
  cVar14 = '\0';
  uVar13 = *(ulonglong *)(param_1 + 0x880);
  lVar11 = *(longlong *)(uVar13 + 0x8b8);
  if ('\0' < cVar10) {
    do {
      lVar12 = (longlong)cVar14;
      local_dc = 0x7f7fffff;
      fVar1 = *(float *)(param_2 + 8 + lVar12 * 0x30);
      fVar2 = *(float *)(param_2 + 4 + lVar12 * 0x30);
      fVar3 = *(float *)(param_2 + 0x14 + lVar12 * 0x30);
      fVar4 = *(float *)(param_2 + 0x18 + lVar12 * 0x30);
      local_d8 = fVar3 * *(float *)(lVar11 + 0x70) + fVar4 * *(float *)(lVar11 + 0x80) +
                 *(float *)(lVar11 + 0xa0);
      fStack_d0 = *(float *)(lVar11 + 0x98) * *(float *)(param_2 + 0x1c + lVar12 * 0x30) +
                  *(float *)(lVar11 + 0xa8);
      local_e8 = fVar2 * *(float *)(lVar11 + 0x70) + fVar1 * *(float *)(lVar11 + 0x80) +
                 *(float *)(lVar11 + 0xa0);
      fStack_d4 = fVar3 * *(float *)(lVar11 + 0x74) + fVar4 * *(float *)(lVar11 + 0x84) +
                  *(float *)(lVar11 + 0xa4);
      local_e4 = fVar2 * *(float *)(lVar11 + 0x74) + fVar1 * *(float *)(lVar11 + 0x84) +
                 *(float *)(lVar11 + 0xa4);
      local_e0 = *(float *)(lVar11 + 0x98) * *(float *)(param_2 + 0xc + lVar12 * 0x30) +
                 *(float *)(lVar11 + 0xa8);
      uStack_cc = 0x7f7fffff;
      local_c8 = *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0) *
                 *(float *)(param_2 + 0x28 + lVar12 * 0x30);
      uVar13 = FUN_180758b20(param_3,param_4,&local_e8,&local_f8,param_6);
      if ((char)uVar13 != '\0') {
        *param_5 = local_f8;
        param_5[1] = uStack_f0;
        fVar1 = *(float *)(param_3 + 0x6c);
        fVar2 = *(float *)(param_3 + 0x68);
        fVar3 = *(float *)(param_3 + 0x70);
        fVar4 = param_4[1];
        fVar5 = param_4[2];
        fVar6 = param_4[5];
        fVar7 = param_4[6];
        fVar8 = param_4[10];
        fVar9 = param_4[9];
        *(float *)(param_5 + 2) = fVar1 * param_4[4] + fVar2 * *param_4 + fVar3 * param_4[8];
        *(float *)((longlong)param_5 + 0x14) = fVar2 * fVar4 + fVar1 * fVar6 + fVar3 * fVar9;
        *(float *)(param_5 + 3) = fVar2 * fVar5 + fVar1 * fVar7 + fVar3 * fVar8;
        *(undefined4 *)((longlong)param_5 + 0x1c) = 0x7f7fffff;
        *(undefined1 *)(param_5 + 4) = *(undefined1 *)(param_2 + 0x30 + lVar12 * 0x30);
        return 1;
      }
      cVar14 = cVar14 + '\x01';
    } while (cVar14 < cVar10);
  }
  return uVar13 & 0xffffffffffffff00;
}




/* FUN_1805e8190 @ 0x1805e8190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_1805e8190(longlong param_1,longlong param_2,float *param_3,float *param_4,float param_5,
             float *param_6,undefined8 param_7,byte param_8,float *param_9,undefined1 *param_10)

{
  float fVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 local_d0;
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  float local_a8;
  
  fVar10 = DAT_180b27698;
  fVar9 = DAT_180b26e1c;
  fVar7 = param_5 + DAT_180b26e1c;
  *param_10 = 0;
  *param_9 = -1.0;
  param_5 = param_3[8] + param_5;
  local_b8 = fVar7 * *param_6 + *param_3;
  fVar1 = *(float *)(&DAT_180da5224 + (ulonglong)param_8 * 4);
  fStack_b4 = fVar7 * param_6[1] + param_3[1];
  fStack_b0 = fVar7 * param_6[2] + param_3[2];
  fVar8 = param_3[8] * _DAT_180da522c;
  lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x70;
  local_c8 = *(undefined8 *)param_3;
  uStack_c0 = *(undefined8 *)(param_3 + 2);
  local_108 = param_3[4];
  fStack_104 = param_3[5];
  fStack_100 = param_3[6];
  fStack_fc = param_3[7];
  fVar7 = *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0);
  uStack_ac = 0x7f7fffff;
  lVar5 = param_2;
  local_f8 = fVar8;
  local_a8 = fVar8;
  FUN_1805e1740(&local_c8,lVar6);
  local_118 = *param_3;
  fStack_114 = param_3[1];
  fStack_110 = param_3[2];
  fStack_10c = param_3[3];
  local_f8 = param_3[8];
  local_108 = param_3[4];
  fStack_104 = param_3[5];
  fStack_100 = param_3[6];
  fStack_fc = param_3[7];
  fVar9 = fVar9 / fVar7;
  local_a8 = fVar8 * fVar9;
  fVar7 = (float)FUN_1805e1740(&local_118,lVar6);
  local_f8 = fVar9 * param_3[8];
  cVar4 = '\0';
  cVar2 = *(char *)(lVar5 + 1);
  if ('\0' < cVar2) {
    do {
      local_d0 = 0xff;
      local_cc = 0x7f7fffff;
      lVar5 = (longlong)cVar4 * 0x30 + lVar5;
      local_f0 = 0;
      local_e8 = 0;
      local_e0 = 0;
      local_d8 = 0;
      cVar3 = FUN_1805da5c0(fVar7,lVar5 + 4,&local_c8,&local_f0,lVar6);
      fVar7 = extraout_XMM0_Da;
      if (cVar3 != '\0') {
        fVar7 = (local_f0._4_4_ - param_3[1]) * param_6[1];
        fVar9 = ((float)local_f0 - *param_3) * *param_6 + fVar7 +
                ((float)local_e8 - param_3[2]) * param_6[2];
        if (fVar9 < param_5) {
          cVar3 = FUN_1805da5c0(fVar7,lVar5 + 4,&local_118,param_4,lVar6);
          fVar7 = extraout_XMM0_Da_00;
          if (cVar3 != '\0') {
            *param_10 = param_5 - fVar1 <=
                        (param_4[1] - param_3[1]) * param_6[1] + (*param_4 - *param_3) * *param_6 +
                        (param_4[2] - param_3[2]) * param_6[2];
            return 1;
          }
        }
        else if ((fVar10 < 0.0) || (fVar9 < fVar10)) {
          fVar10 = fVar9;
        }
      }
      cVar4 = cVar4 + '\x01';
      lVar5 = param_2;
    } while (cVar4 < cVar2);
  }
  *param_9 = fVar10;
  return 0;
}




/* FUN_1805e84b0 @ 0x1805e84b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1805e84b0(longlong param_1,longlong param_2,float *param_3,undefined8 *param_4,
                  float *param_5,float param_6,float *param_7)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  byte bVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  char cVar9;
  longlong lVar10;
  char cVar11;
  longlong lVar12;
  undefined8 *puVar13;
  float *pfVar14;
  ulonglong uVar15;
  byte bVar16;
  float fVar17;
  float fVar18;
  float extraout_XMM0_Da;
  float fVar19;
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  char local_res8;
  byte local_res10;
  int local_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  float local_120;
  undefined4 uStack_11c;
  longlong local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  undefined4 uStack_d4;
  
  local_140 = *(undefined8 *)param_3;
  uStack_138 = *(undefined8 *)(param_3 + 2);
  local_130 = *(undefined8 *)(param_3 + 4);
  uStack_128 = *(undefined8 *)(param_3 + 6);
  lVar10 = *(longlong *)(param_1 + 0x880);
  lVar5 = *(longlong *)(lVar10 + 0x860);
  lVar12 = *(longlong *)(lVar10 + 0x8b8) + 0x70;
  fVar25 = *(float *)(lVar10 + 0x8d0);
  local_120 = param_3[8];
  puVar13 = param_4;
  pfVar14 = param_3;
  local_118 = lVar12;
  FUN_1805e1740(&local_140,lVar12);
  cVar11 = '\0';
  cVar3 = *(char *)(param_2 + 1);
  local_res8 = -1;
  fVar25 = DAT_180b26e1c / fVar25;
  local_120 = fVar25 * pfVar14[8];
  if ('\0' < cVar3) {
    do {
      lVar10 = (longlong)cVar11;
      puVar1 = (undefined8 *)(param_2 + 4 + lVar10 * 0x30);
      local_110 = *puVar1;
      uStack_108 = puVar1[1];
      bVar16 = *(byte *)(lVar5 + 0x2e + lVar10 * 0x30);
      puVar2 = (undefined4 *)(param_2 + 0x14 + lVar10 * 0x30);
      local_100 = (float)*puVar2;
      fStack_fc = (float)puVar2[1];
      fStack_f8 = (float)puVar2[2];
      uStack_f4 = puVar2[3];
      pfVar14 = (float *)(param_2 + 0x24 + lVar10 * 0x30);
      fVar17 = *pfVar14;
      fStack_ec = pfVar14[1];
      fStack_e4 = pfVar14[3];
      local_f0 = fVar17;
      fStack_e8 = pfVar14[2];
      if ((bVar16 & 4) != 0) {
        local_f0 = fVar17 * fVar25;
        fStack_ec = fStack_ec * fVar25;
        fVar17 = pfVar14[2] * fVar25;
        fStack_e8 = fVar17;
      }
      cVar9 = FUN_180614b70(fVar17,&local_110,&local_140,puVar13,lVar12);
      fVar17 = DAT_180b26b48;
      if (cVar9 != '\0') {
        local_res10 = *(byte *)(lVar5 + 0x2d + lVar10 * 0x30);
        uVar15 = (ulonglong)local_res10;
        local_res8 = *(char *)(lVar5 + 0x2c + lVar10 * 0x30);
        bVar16 = bVar16 >> 1 & 1;
        if (bVar16 != 0) {
          fVar6 = *param_7;
          fVar7 = param_7[1];
          fVar8 = param_7[2];
          local_144 = 1;
          fVar22 = fVar7 * fVar7 + fVar6 * fVar6 + fVar8 * fVar8;
          auVar20 = rsqrtss(ZEXT416((uint)fVar22),ZEXT416((uint)fVar22));
          fVar26 = auVar20._0_4_;
          fVar26 = _DAT_180b27fa0 * fVar26 * (_DAT_180b28510 - fVar22 * fVar26 * fVar26);
          fVar22 = ((fVar26 * fVar22) / param_6) * DAT_180b26b48;
          goto LAB_1805e8725;
        }
        break;
      }
      cVar11 = cVar11 + '\x01';
      lVar12 = local_118;
      puVar13 = param_4;
    } while (cVar11 < cVar3);
  }
  goto LAB_1805e8970;
LAB_1805e8725:
  do {
    if (3 < local_144) break;
    fVar19 = param_3[8];
    fVar18 = (float)local_144 * fVar22;
    fVar21 = (float)local_144 * fVar17;
    fVar24 = fVar6 * fVar26 * fVar18 + *param_3;
    fVar23 = fVar7 * fVar26 * fVar18 + param_3[1];
    fStack_fc = fVar21 * param_5[1] + param_3[5];
    local_100 = fVar21 * *param_5 + param_3[4];
    fVar18 = fVar8 * fVar26 * fVar18 + param_3[2];
    fStack_f8 = fVar21 * param_5[2] + param_3[6];
    local_140 = CONCAT44(fVar23,fVar24);
    uStack_138 = CONCAT44(0x7f7fffff,fVar18);
    local_110 = CONCAT44(fVar23,fVar24);
    uStack_108 = CONCAT44(0x7f7fffff,fVar18);
    uStack_d4 = 0x7f7fffff;
    uStack_f4 = 0x7f7fffff;
    lVar10 = local_118;
    local_120 = fVar19;
    local_f0 = fVar19;
    local_e0 = local_100;
    fStack_dc = fStack_fc;
    fStack_d8 = fStack_f8;
    fVar18 = (float)FUN_1805e1740(&local_110,local_118);
    local_f0 = fVar19 * fVar25;
    cVar11 = '\0';
    do {
      lVar12 = (longlong)cVar11 * 0x30;
      bVar4 = *(byte *)(lVar12 + 0x2d + lVar5);
      if ((char)bVar4 <= (char)uVar15) break;
      local_140 = 0;
      uStack_138 = 0;
      local_130 = 0;
      uStack_128 = 0;
      local_120 = (float)CONCAT31(local_120._1_3_,0xff);
      uStack_11c = 0x7f7fffff;
      cVar9 = FUN_180614b70(fVar18,param_2 + 4 + lVar12,&local_110,&local_140,lVar10);
      fVar18 = extraout_XMM0_Da;
      if (cVar9 != '\0') {
        cVar9 = *(char *)(lVar12 + 0x2c + lVar5);
        fVar19 = (float)FUN_180608380(param_1,cVar9);
        fVar18 = (float)FUN_180608380(param_1,local_res8);
        if (fVar18 <= fVar19) {
          uVar15 = (ulonglong)bVar4;
          bVar16 = *(byte *)(lVar12 + 0x2e + lVar5);
          *param_4 = local_140;
          param_4[1] = uStack_138;
          bVar16 = bVar16 >> 1 & 1;
          param_4[2] = local_130;
          param_4[3] = uStack_128;
          param_4[4] = CONCAT44(uStack_11c,local_120);
          local_res8 = cVar9;
          local_res10 = bVar4;
          break;
        }
      }
      cVar11 = cVar11 + '\x01';
      uVar15 = (ulonglong)local_res10;
      lVar10 = local_118;
    } while (cVar11 < cVar3);
    local_144 = local_144 + 1;
  } while (bVar16 != 0);
LAB_1805e8970:
  return local_res8 != -1;
}




/* FUN_1805e89a0 @ 0x1805e89a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e89a0(longlong param_1,undefined8 *param_2,uint *param_3)

{
  ushort *puVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char cVar8;
  int iVar9;
  undefined8 uVar10;
  int iVar11;
  int iVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  float *pfVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined4 local_288;
  undefined4 uStack_284;
  float fStack_280;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_228;
  undefined8 local_188;
  
  uVar10 = scene_load_walk_area_vertices_hard(*(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x18));
  fStack_280 = *(float *)(param_2 + 1);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar15 = *param_2;
  local_res10 = uVar15;
  cVar8 = FUN_18073af10(uVar10,param_2);
  if (cVar8 == '\0') {
    FUN_18073b5b0(uVar10,param_2,&local_res10);
    uVar15 = local_res10;
  }
  if (DAT_180b27760 <= fStack_280) {
    if (DAT_180b274b8 <= fStack_280) {
      fStack_280 = 2521.0;
    }
  }
  else {
    fStack_280 = -100.0;
  }
  local_288 = (undefined4)uVar15;
  uStack_284 = (undefined4)((ulonglong)uVar15 >> 0x20);
  *(undefined4 *)param_2 = local_288;
  *(undefined4 *)((longlong)param_2 + 4) = uStack_284;
  *(float *)(param_2 + 1) = fStack_280;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar5;
  local_268 = 0;
  uStack_260 = 0;
  local_228 = 0;
  local_188 = 0;
  FUN_1806916b0(&local_268);
  lVar2 = *(longlong *)(param_1 + 0x880);
  if ((lVar2 != 0) && (*(char *)(lVar2 + 0x8ce) != '\0')) {
    FUN_180617970(lVar2,param_1 + 0x518,*(undefined4 *)(lVar2 + 0x8d0));
  }
  FUN_180685ac0(param_1 + 0x28);
  FUN_1806918e0(&local_268,param_1,1);
  lVar2 = *(longlong *)(param_1 + 0x20);
  FUN_18067a770(lVar2,*(undefined8 *)(param_1 + 0xab8),param_2,param_3,param_1 + 0x918,&local_268);
  *(undefined1 *)(param_1 + 0x470) = 0;
  FUN_1805fbb20(param_1);
  if (*(int *)(param_1 + 0x848) < 0) {
    lVar14 = *(longlong *)(param_1 + 0xab8);
    fVar22 = *(float *)(lVar2 + 0x178) * DAT_180b26cd4;
    if (fVar22 <= 0.0) {
      fVar22 = fVar22 - DAT_180b26e14;
    }
    fVar23 = *(float *)(lVar2 + 0x17c) * DAT_180b26cd4;
    if (fVar23 <= 0.0) {
      fVar23 = fVar23 - DAT_180b26e14;
    }
    iVar9 = *(int *)(lVar14 + 0x1184378);
    iVar11 = (int)fVar22 % iVar9;
    if (iVar11 < 0) {
      iVar11 = iVar11 + iVar9;
    }
    iVar12 = (int)fVar23 % *(int *)(lVar14 + 0x118437c);
    if (iVar12 < 0) {
      iVar12 = iVar12 + *(int *)(lVar14 + 0x118437c);
    }
    local_res8 = CONCAT44(iVar12,iVar11);
    plVar13 = (longlong *)
              ((longlong)(iVar12 * iVar9 + iVar11) * 9 + *(longlong *)(lVar14 + 0x1184380));
    *(undefined8 *)(param_1 + 0x840) = *(undefined8 *)(lVar2 + 0x178);
    *(undefined8 *)(param_1 + 0x848) = local_res8;
    plVar3 = plVar13 + 1;
    do {
      do {
      } while ((char)*plVar3 != '\0');
      LOCK();
      bVar21 = (char)*plVar3 == '\0';
      if (bVar21) {
        *(undefined1 *)plVar3 = 1;
      }
      UNLOCK();
    } while (!bVar21);
    *(longlong *)(param_1 + 0x850) = *plVar13;
    *plVar13 = param_1 + 0x838;
    *(undefined1 *)plVar3 = 0;
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xab8) + 0x1184388);
    (**(code **)(*plVar3 + 8))(plVar3,param_1,lVar2 + 0x178);
  }
  else {
    FUN_1806149f0(*(longlong *)(param_1 + 0xab8) + 0x1184378,param_1 + 0x838,lVar2 + 0x178);
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xab8) + 0x1184388);
    (**(code **)(*plVar3 + 0x10))(plVar3,param_1,lVar2 + 0x178);
  }
  uVar17 = 0;
  *(undefined8 *)(param_1 + 0x49c) = 0;
  *(undefined **)(param_1 + 0x4a4) = PTR_180ae1378;
  *(undefined8 *)(param_1 + 0x474) = *(undefined8 *)param_3;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  fVar22 = atan2f((float)(*param_3 ^ DAT_180b28980),(float)param_3[1]);
  *(float *)(param_1 + 0x484) = fVar22;
  *(undefined1 *)(param_1 + 0x4ac) = 0;
  *(undefined8 *)(param_1 + 0x488) = 0;
  *(undefined8 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x498) = 0xffffffff;
  FUN_180605b10(param_1);
  if ((*(int *)(param_1 + 0x568) == 1) && (*(longlong *)(param_1 + 0x888) != 0)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
    *puVar1 = *puVar1 | 0x800;
  }
  uVar15 = _DAT_180ae2668;
  lVar2 = *(longlong *)(param_1 + 0x880);
  if ((((lVar2 != 0) && (*(char *)(lVar2 + 0x8ce) != '\0')) && (*(longlong *)(lVar2 + 0x8b8) != 0))
     && (lVar2 = *(longlong *)(*(longlong *)(lVar2 + 0x8b8) + 0x298), lVar2 != 0)) {
    if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
      lVar14 = *(longlong *)(param_1 + 0x8f8);
      *(undefined8 *)(lVar14 + 0x80) = _DAT_180ae2660;
      *(undefined8 *)(lVar14 + 0x88) = uVar15;
      uVar7 = _UNK_180b00a8c;
      uVar6 = _UNK_180b00a88;
      uVar5 = DAT_180b00a84;
      lVar14 = *(longlong *)(param_1 + 0x588);
      lVar4 = *(longlong *)(param_1 + 0x20);
      *(undefined4 *)(lVar14 + 0x2648) = DAT_180b00a80;
      *(undefined4 *)(lVar14 + 0x264c) = uVar5;
      *(undefined4 *)(lVar14 + 0x2650) = uVar6;
      *(undefined4 *)(lVar14 + 0x2654) = uVar7;
      pfVar20 = (float *)(lVar14 + 0x43e0);
      lVar16 = 2;
      do {
        pfVar20[-6] = *(float *)(lVar4 + 0x14);
        pfVar20[-8] = 0.0;
        fVar22 = pfVar20[1];
        pfVar20[1] = fVar22;
        pfVar20[2] = 1e+30;
        if ((*pfVar20 == 0.0) && (0.0 < fVar22)) {
          FUN_180761a70(pfVar20 + -0x74,lVar2);
        }
        *pfVar20 = fVar22;
        pfVar20 = pfVar20 + 0x7c;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
      fVar22 = *(float *)(lVar14 + 0x4004);
      *(float *)(lVar14 + 0x4004) = fVar22;
      *(undefined4 *)(lVar14 + 0x4008) = 0x7149f2ca;
      if ((*(float *)(lVar14 + 0x4000) == 0.0) && (0.0 < fVar22)) {
        FUN_180761a70(lVar14 + 0x3e30,lVar2);
      }
      *(float *)(lVar14 + 0x4000) = fVar22;
      fVar22 = *(float *)(lVar14 + 0x41f4);
      *(float *)(lVar14 + 0x41f4) = fVar22;
      *(undefined4 *)(lVar14 + 0x41f8) = 0x7149f2ca;
      if ((*(float *)(lVar14 + 0x41f0) == 0.0) && (0.0 < fVar22)) {
        FUN_180761a70(lVar14 + 0x4020,lVar2);
      }
      *(float *)(lVar14 + 0x41f0) = fVar22;
      *(undefined1 *)(lVar14 + 0xbc) = 1;
      FUN_18075d300(lVar14 + 0x34b8);
    }
    lVar14 = *(longlong *)(lVar2 + 0x1e8);
    uVar19 = uVar17;
    if (*(longlong *)(lVar2 + 0x1f0) - lVar14 >> 3 != 0) {
      do {
        iVar9 = (**(code **)(**(longlong **)(uVar17 + lVar14) + 0xa0))();
        if (iVar9 == 3) {
          *(undefined1 *)(*(longlong *)(uVar17 + *(longlong *)(lVar2 + 0x1e8)) + 0x44) = 1;
        }
        uVar18 = (int)uVar19 + 1;
        uVar17 = uVar17 + 8;
        lVar14 = *(longlong *)(lVar2 + 0x1e8);
        uVar19 = (ulonglong)uVar18;
      } while ((ulonglong)(longlong)(int)uVar18 <
               (ulonglong)(*(longlong *)(lVar2 + 0x1f0) - lVar14 >> 3));
    }
  }
  return;
}




/* FUN_1805e8f30 @ 0x1805e8f30 */

float * FUN_1805e8f30(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  undefined1 local_58 [16];
  float local_48;
  float local_44;
  float local_40;
  float local_28;
  float local_24;
  float local_20;
  
  FUN_1805e9040(param_1,local_58);
  fVar6 = DAT_180b26c34;
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0);
  fVar7 = (float)(*(uint *)(*(longlong *)(param_1 + 0x588) + 0x25c4) & DAT_180b28950);
  local_48 = local_48 * DAT_180b26c34;
  param_2[3] = 3.4028235e+38;
  local_28 = local_28 - local_48 * fVar7 * fVar1;
  local_24 = local_24 - local_44 * fVar6 * fVar7 * fVar1;
  fVar2 = *(float *)(lVar5 + 0x70);
  fVar3 = *(float *)(lVar5 + 0x80);
  fVar4 = *(float *)(lVar5 + 0xa0);
  param_2[1] = local_24 * *(float *)(lVar5 + 0x84) + local_28 * *(float *)(lVar5 + 0x74) +
               *(float *)(lVar5 + 0xa4);
  *param_2 = local_24 * fVar3 + local_28 * fVar2 + fVar4;
  param_2[2] = (local_20 - local_40 * fVar6 * fVar7 * fVar1) * *(float *)(lVar5 + 0x98) +
               *(float *)(lVar5 + 0xa8);
  return param_2;
}




/* FUN_1805e9040 @ 0x1805e9040 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1805e9040(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  float *pfVar9;
  uint *puVar10;
  undefined1 auStack_d8 [32];
  undefined1 local_b8 [16];
  uint local_a8;
  uint uStack_a4;
  uint uStack_a0;
  uint uStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  uint uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  float local_48;
  float fStack_44;
  float fStack_40;
  uint uStack_3c;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  puVar10 = (uint *)((longlong)
                     *(char *)(*(longlong *)
                                (*(longlong *)
                                  (*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298) +
                                0x250) + 0xf6) * 0x100 +
                    *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
  do {
    LOCK();
    uVar1 = *puVar10;
    *puVar10 = *puVar10 | 1;
    UNLOCK();
  } while ((uVar1 & 1) != 0);
  local_a8 = puVar10[1];
  uStack_a4 = puVar10[2];
  uStack_a0 = puVar10[3];
  uStack_9c = puVar10[4];
  fVar5 = (float)puVar10[5];
  fVar6 = (float)puVar10[6];
  fVar7 = (float)puVar10[7];
  uStack_8c = puVar10[8];
  *puVar10 = 0;
  local_98 = fVar5;
  fStack_94 = fVar6;
  fStack_90 = fVar7;
  local_58 = local_a8;
  uStack_54 = uStack_a4;
  uStack_50 = uStack_a0;
  uStack_4c = uStack_9c;
  local_48 = fVar5;
  fStack_44 = fVar6;
  fStack_40 = fVar7;
  uStack_3c = uStack_8c;
  pfVar9 = (float *)FUN_1801f0cb0(&local_a8,local_b8,param_1 + 0xa80);
  uVar8 = DAT_180b27598;
  fVar2 = *pfVar9;
  fVar3 = pfVar9[1];
  fVar4 = pfVar9[2];
  uStack_8c = DAT_180b27598;
  local_98 = fVar5 + fVar2;
  fStack_94 = fVar6 + fVar3;
  fStack_90 = fVar7 + fVar4;
  FUN_180737930(&local_88,&local_a8);
  *param_2 = local_88;
  param_2[1] = uStack_80;
  param_2[2] = local_78;
  param_2[3] = uStack_70;
  param_2[4] = local_68;
  param_2[5] = uStack_60;
  *(float *)(param_2 + 6) = fVar5 + fVar2;
  *(float *)((longlong)param_2 + 0x34) = fVar6 + fVar3;
  *(float *)(param_2 + 7) = fVar7 + fVar4;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar8;
  return param_2;
}




/* FUN_1805e9190 @ 0x1805e9190 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e9190(longlong param_1)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  longlong lVar10;
  float *pfVar11;
  longlong lVar12;
  uint *puVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  float fVar20;
  undefined1 auStack_208 [32];
  float local_1e8;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  undefined4 uStack_1d4;
  float local_1d0;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  uint uStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  undefined1 local_198 [8];
  float fStack_190;
  float fStack_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  uint uStack_16c;
  undefined1 local_168 [16];
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  uint uStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  float local_128;
  float fStack_124;
  float fStack_120;
  uint uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  uint uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  uint uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  uint uStack_bc;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_208;
  if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
    lVar14 = *(longlong *)(param_1 + 0x880);
    local_1e8 = *(float *)(lVar14 + 0x8d0) * *(float *)(param_1 + 0xaa0);
  }
  else {
    if (*(int *)(param_1 + 0x55c) < 0) {
      lVar10 = *(longlong *)(param_1 + 0x588);
      lVar14 = *(longlong *)(param_1 + 0x880);
      if ((*(byte *)(lVar10 + 0x346c) & 0x10) == 0) {
        local_1e8 = *(float *)(lVar14 + 0x8d0) * *(float *)(param_1 + 0xaa0);
      }
      else {
        local_1e8 = *(float *)(lVar14 + 0x8d0) * *(float *)(param_1 + 0xaa4);
      }
    }
    else {
      lVar12 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
      lVar6 = *(longlong *)(lVar12 + 0x35d0 + *(longlong *)(param_1 + 0xab8));
      if ((lVar6 == 0) || (*(char *)(lVar6 + 0x8ce) == '\0')) {
        bVar9 = false;
      }
      else {
        bVar9 = true;
      }
      lVar14 = *(longlong *)(param_1 + 0x880);
      if (bVar9) {
        lVar10 = *(longlong *)(param_1 + 0x588);
        local_1e8 = *(float *)(lVar12 + 0x37fc + *(longlong *)(param_1 + 0xab8)) *
                    *(float *)(lVar6 + 0x8d0) +
                    *(float *)(lVar14 + 0x8d0) * *(float *)(param_1 + 0xaa8);
      }
      else {
        lVar10 = *(longlong *)(param_1 + 0x588);
        local_1e8 = *(float *)(lVar14 + 0x8d0) * *(float *)(param_1 + 0xaa0);
      }
    }
    if (-1 < *(char *)(lVar10 + 0x2635)) {
      puVar13 = (uint *)((longlong)*(char *)(lVar10 + 0x2635) * 0x100 +
                        *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
      do {
        LOCK();
        uVar1 = *puVar13;
        *puVar13 = *puVar13 | 1;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_158 = *(undefined8 *)(puVar13 + 1);
      uStack_150 = *(undefined8 *)(puVar13 + 3);
      local_148 = (float)puVar13[5];
      fStack_144 = (float)puVar13[6];
      fStack_140 = (float)puVar13[7];
      uStack_13c = puVar13[8];
      *puVar13 = 0;
      lVar14 = *(longlong *)(param_1 + 0x880);
      lVar10 = *(longlong *)(lVar14 + 0x8b8);
      uStack_1ac = 0x7f7fffff;
      local_1b8 = fStack_144 * *(float *)(lVar10 + 0x80) + local_148 * *(float *)(lVar10 + 0x70) +
                  *(float *)(lVar10 + 0xa0);
      fStack_1b0 = fStack_140 * *(float *)(lVar10 + 0x98) + *(float *)(lVar10 + 0xa8);
      fStack_1b4 = local_148 * *(float *)(lVar10 + 0x74) + fStack_144 * *(float *)(lVar10 + 0x84) +
                   *(float *)(lVar10 + 0xa4);
      local_118 = local_158;
      uStack_110 = uStack_150;
      local_108 = local_148;
      fStack_104 = fStack_144;
      fStack_100 = fStack_140;
      uStack_fc = uStack_13c;
    }
  }
  cVar5 = *(char *)(*(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x8b8) + 0x298) + 0x250) +
                   0xf9);
  if (cVar5 < '\0') {
    local_1a8 = DAT_180b00a80;
    fStack_1a4 = DAT_180b00a84;
    fStack_1a0 = _UNK_180b00a88;
    uStack_19c = _UNK_180b00a8c;
    _local_198 = ZEXT416(DAT_180b2759c);
  }
  else {
    puVar13 = (uint *)((longlong)cVar5 * 0x100 +
                      *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
    do {
      LOCK();
      uVar1 = *puVar13;
      *puVar13 = *puVar13 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_138 = *(undefined8 *)(puVar13 + 1);
    uStack_130 = *(undefined8 *)(puVar13 + 3);
    local_128 = (float)puVar13[5];
    fStack_124 = (float)puVar13[6];
    fStack_120 = (float)puVar13[7];
    uStack_11c = puVar13[8];
    *puVar13 = 0;
    lVar14 = *(longlong *)(param_1 + 0x880);
    lVar10 = *(longlong *)(lVar14 + 0x8b8);
    local_1e0 = fStack_124 * *(float *)(lVar10 + 0x80) + local_128 * *(float *)(lVar10 + 0x70) +
                *(float *)(lVar10 + 0xa0);
    fStack_1dc = local_128 * *(float *)(lVar10 + 0x74) + fStack_124 * *(float *)(lVar10 + 0x84) +
                 *(float *)(lVar10 + 0xa4);
    fStack_1d8 = fStack_120 * *(float *)(lVar10 + 0x98) + *(float *)(lVar10 + 0xa8);
    local_198._4_4_ = fStack_120;
    local_198._0_4_ = fStack_120 * *(float *)(lVar14 + 0x8d0);
    fStack_190 = fStack_120;
    fStack_18c = fStack_120;
    uStack_19c = 0x7f7fffff;
    local_1a8 = local_1e0;
    fStack_1a4 = fStack_1dc;
    fStack_1a0 = fStack_1d8;
    local_f8 = local_138;
    uStack_f0 = uStack_130;
    local_e8 = local_128;
    fStack_e4 = fStack_124;
    fStack_e0 = fStack_120;
    uStack_dc = uStack_11c;
  }
  cVar5 = *(char *)(*(longlong *)(*(longlong *)(*(longlong *)(lVar14 + 0x8b8) + 0x298) + 0x250) +
                   0xf6);
  local_1d0 = DAT_180b00a80;
  fVar15 = DAT_180b00a84;
  fVar20 = _UNK_180b00a88;
  uStack_1d4 = _UNK_180b00a8c;
  fVar16 = DAT_180b00a80;
  fVar17 = DAT_180b00a84;
  fVar18 = _UNK_180b00a88;
  uVar19 = _UNK_180b00a8c;
  if (-1 < cVar5) {
    puVar13 = (uint *)((longlong)cVar5 * 0x100 +
                      *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
    do {
      LOCK();
      uVar1 = *puVar13;
      *puVar13 = *puVar13 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_1c8 = (float)puVar13[5];
    fVar7 = (float)puVar13[6];
    fVar8 = (float)puVar13[7];
    uStack_1bc = puVar13[8];
    local_188 = *(undefined8 *)(puVar13 + 1);
    uStack_180 = *(undefined8 *)(puVar13 + 3);
    *puVar13 = 0;
    lVar14 = *(longlong *)(param_1 + 0x880);
    lVar10 = *(longlong *)(lVar14 + 0x8b8);
    uStack_1d4 = 0x7f7fffff;
    fVar16 = *(float *)(lVar10 + 0x70);
    fVar17 = *(float *)(lVar10 + 0x74);
    fVar18 = *(float *)(lVar10 + 0x98);
    fVar2 = *(float *)(lVar10 + 0xa0);
    fVar3 = *(float *)(lVar10 + 0xa4);
    fVar4 = *(float *)(lVar10 + 0xa8);
    fVar20 = fVar17 * local_1c8;
    fVar15 = *(float *)(lVar10 + 0x84);
    local_1d0 = fVar16 * local_1c8 + *(float *)(lVar10 + 0x80) * fVar7 + fVar2;
    fStack_1c4 = fVar7;
    fStack_1c0 = fVar8;
    local_178 = local_1c8;
    fStack_174 = fVar7;
    fStack_170 = fVar8;
    uStack_16c = uStack_1bc;
    local_d8 = local_188;
    uStack_d0 = uStack_180;
    local_c8 = local_1c8;
    fStack_c4 = fVar7;
    fStack_c0 = fVar8;
    uStack_bc = uStack_1bc;
    pfVar11 = (float *)FUN_1801f0cb0(&local_188,local_168,lVar14 + 0x930);
    fVar15 = fVar20 + fVar15 * fVar7 + fVar3;
    fVar20 = fVar18 * fVar8 + fVar4;
    fVar16 = *(float *)(lVar10 + 0x80) * (fVar7 + pfVar11[1]) + fVar16 * (local_1c8 + *pfVar11) +
             fVar2;
    fVar17 = *(float *)(lVar10 + 0x84) * (fVar7 + pfVar11[1]) + fVar17 * (local_1c8 + *pfVar11) +
             fVar3;
    fVar18 = (fVar8 + pfVar11[2]) * fVar18 + fVar4;
    uVar19 = 0x7f7fffff;
  }
  *(ulonglong *)(lVar14 + 0x8d4) = CONCAT44(fStack_1a4,local_1a8);
  *(ulonglong *)(lVar14 + 0x8dc) = CONCAT44(uStack_19c,fStack_1a0);
  *(undefined4 *)(lVar14 + 0x918) = local_198._0_4_;
  *(ulonglong *)(lVar14 + 0x904) = CONCAT44(fStack_1b4,local_1b8);
  *(ulonglong *)(lVar14 + 0x90c) = CONCAT44(uStack_1ac,fStack_1b0);
  *(float *)(lVar14 + 0x914) = local_1e8;
  *(float *)(lVar14 + 0x8e4) = local_1d0;
  *(float *)(lVar14 + 0x8e8) = fVar15;
  *(float *)(lVar14 + 0x8ec) = fVar20;
  *(undefined4 *)(lVar14 + 0x8f0) = uStack_1d4;
  *(float *)(lVar14 + 0x8f4) = fVar16;
  *(float *)(lVar14 + 0x8f8) = fVar17;
  *(float *)(lVar14 + 0x8fc) = fVar18;
  *(undefined4 *)(lVar14 + 0x900) = uVar19;
  return;
}




/* FUN_1805e9770 @ 0x1805e9770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e9770(longlong param_1,int param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong *plVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  undefined1 local_res10 [16];
  undefined *local_res20;
  
  if (param_2 == 3) {
    lVar2 = *(longlong *)(param_1 + 0xad8);
    plVar3 = *(longlong **)(lVar2 + 0xee8);
    uVar1 = *(undefined4 *)(lVar2 + 0xee0);
    lVar9 = (longlong)*(int *)((longlong)(int)plVar3[0x1e] * 0xa0 + 100 + plVar3[0x1a]) * 0x170 +
            DAT_180da4ce0;
    iVar6 = *(int *)(param_1 + 0x630);
    if (*(longlong *)(param_1 + 0x2a0) == 0) {
      iVar7 = -1;
    }
    else {
      iVar7 = *(int *)(*(longlong *)(param_1 + 0x2a0) + 0x50);
    }
    if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
      bVar8 = true;
    }
    else {
      bVar8 = false;
    }
    if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                0x48) < DAT_180e58da0) {
      _Init_thread_header(&DAT_180e58da0);
      if (DAT_180e58da0 == -1) {
        _Mtx_init_in_situ(&DAT_180e58db0,2);
        atexit(FUN_180a28ab0);
        _Init_thread_footer(&DAT_180e58da0);
      }
    }
    local_res20 = &DAT_180e58db0;
    iVar5 = _Mtx_lock(&DAT_180e58db0);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    FUN_1805f01c0(param_1);
    if ((*(uint *)((longlong)(int)plVar3[0x1e] * 0xa0 + 0x50 + plVar3[0x1a]) >> 8 & 1) == 0) {
      if (bVar8) {
        if (*(int *)(param_1 + 0x568) == 2) {
          *(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x1044830) =
               (&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_1 + 0xab8) + 0x1044838)] -
               (longlong)_DAT_180b27780;
        }
      }
      else {
        if (iVar7 != -1) {
          FUN_1805e5380(lVar2,uVar1,0);
        }
        if ((*plVar3 != 0) && (0 < *(short *)(*plVar3 + 8))) {
          FUN_1805e4a70(lVar2,uVar1,1);
        }
        if ((*(ulonglong *)((longlong)(int)plVar3[0x1e] * 0xa0 + 0x50 + plVar3[0x1a]) & 0x1000) != 0
           ) {
          FUN_1805ed5b0(param_1,1,local_res10);
        }
      }
    }
    else {
      if (!bVar8) {
        if (iVar7 != -1) {
          FUN_1805e5380(lVar2,uVar1,0);
        }
        sVar4 = FUN_1806178f0(plVar3);
        if (0 < sVar4) {
          FUN_1805ed5b0(param_1,1,local_res10);
        }
      }
      if ((iVar6 == 0) && (!bVar8)) {
        FUN_1805e9c50(param_1,0,0xffffffff,1,0);
        FUN_1805e9c50(param_1,1,0xffffffff,1,0);
      }
      FUN_180694690(param_1 + 0x158,lVar9);
      *(undefined8 *)(param_1 + 0x2a0) = 0;
      *(undefined8 *)(param_1 + 0x2b0) = 0;
    }
    iVar6 = _Mtx_unlock(&DAT_180e58db0);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
  }
  else {
    FUN_180684c40(param_1 + 0x28);
  }
  return;
}




/* FUN_1805e9a50 @ 0x1805e9a50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1805e9a50(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int *piVar4;
  ulonglong uVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float local_res8;
  float fStackX_c;
  
  lVar2 = *(longlong *)(param_1 + 0xab8);
  uVar5 = 0;
  uVar9 = 0xffffffff;
  fVar15 = 0.0;
  uVar1 = *(uint *)(lVar2 + 0x62da44);
  if (0 < (longlong)(int)uVar1) {
    piVar4 = (int *)(lVar2 + 0x2d60);
    uVar8 = uVar5;
    do {
      if (-1 < *piVar4) goto LAB_1805e9aa9;
      uVar8 = (ulonglong)((int)uVar8 + 1);
      uVar5 = uVar5 + 1;
      piVar4 = piVar4 + 0x318;
    } while ((longlong)uVar5 < (longlong)(int)uVar1);
  }
  uVar8 = (ulonglong)uVar1;
LAB_1805e9aa9:
  uVar5 = 0xffffffff;
  if ((int)uVar8 < (int)uVar1) {
    do {
      lVar6 = (longlong)(int)uVar8 * 0xc60;
      if (((((*(byte *)(lVar6 + 0x32b4 + lVar2) & 1) != 0) &&
           (*(int *)(lVar6 + 0x32a8 + lVar2) == -1)) && (*(int *)(lVar6 + 0x32b0 + lVar2) == 1)) &&
         (*(int *)(lVar6 + 0x3640 + lVar2) == 0)) {
        lVar3 = *(longlong *)(param_1 + 0x20);
        lVar6 = *(longlong *)(lVar6 + 0x2d70 + lVar2);
        fVar13 = *(float *)(lVar6 + 0xc) - *(float *)(lVar3 + 0xc);
        fVar14 = *(float *)(lVar6 + 0x10) - *(float *)(lVar3 + 0x10);
        fVar10 = *(float *)(lVar6 + 0x14) - *(float *)(lVar3 + 0x14);
        fVar12 = fVar14 * fVar14 + fVar13 * fVar13 + fVar10 * fVar10;
        auVar11 = rsqrtss(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12));
        fVar10 = auVar11._0_4_;
        fVar16 = _DAT_180b27fa0 * fVar10 * (_DAT_180b28510 - fVar12 * fVar10 * fVar10);
        local_res8 = (float)*(undefined8 *)(param_1 + 0x474);
        fStackX_c = (float)((ulonglong)*(undefined8 *)(param_1 + 0x474) >> 0x20);
        fVar10 = DAT_180b26e1c;
        if (DAT_180b26e1c < fVar16 * fVar12) {
          fVar10 = DAT_180b26e1c / (fVar16 * fVar12);
        }
        fVar12 = fStackX_c * fVar14 * fVar16 + local_res8 * fVar13 * fVar16 + DAT_180b26e1c;
        fVar10 = fVar10 * fVar12 * fVar12;
        if (fVar15 < fVar10) {
          uVar9 = uVar8;
          fVar15 = fVar10;
        }
      }
      uVar7 = (uint)*(short *)(lVar2 + 0x62ca50 + (longlong)(int)uVar8 * 2);
      uVar8 = (ulonglong)uVar7;
    } while ((int)uVar7 < (int)uVar1);
    uVar5 = 0xffffffff;
    if (DAT_180b26c6c < fVar15) {
      uVar5 = uVar9;
    }
  }
  return uVar5;
}




/* FUN_1805e9c50 @ 0x1805e9c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805e9c50(longlong param_1,int param_2,uint param_3,int param_4,char param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  byte bVar8;
  longlong lVar9;
  byte bVar10;
  longlong lVar11;
  uint in_stack_ffffffffffffff58;
  undefined4 uVar12;
  byte local_78;
  char local_77;
  int local_74;
  int local_70 [2];
  undefined4 local_68;
  int local_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  
  if (DAT_180da11d4 == 1) {
    if (param_3 == 0xffffffff) {
      *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) | (param_2 + 1) * 0x100;
      return;
    }
    if (param_3 == 0) {
      *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) | 0x10;
      return;
    }
    if (param_3 == 1) {
      *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) | 0x20;
      return;
    }
    if (param_3 != 2) {
      uVar6 = 0x80;
      if (param_3 != 3) {
        uVar6 = 0;
      }
      *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) | uVar6;
      return;
    }
    *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) | 0x40;
    return;
  }
  lVar5 = *(longlong *)(param_1 + 0xad8);
  uVar6 = *(uint *)(lVar5 + 0xee0 + (longlong)param_2 * 4);
  uVar7 = (ulonglong)(int)uVar6;
  if (uVar6 < 5) {
    cVar2 = FUN_18066e250(uVar7 * 0x2f8 + 8 + lVar5);
    uVar7 = (ulonglong)uVar6;
    if (cVar2 == '\0') {
      uVar7 = 6;
    }
  }
  bVar10 = (byte)((uint)*(undefined4 *)(param_1 + 0x55c) >> 0x1f) ^ 1;
  uVar6 = (uint)uVar7;
  if (param_3 == uVar6) {
    return;
  }
  if ((param_3 != 0xffffffff) &&
     (iVar3 = FUN_1805e4bf0(lVar5,param_3,bVar10,*(undefined4 *)(param_1 + 0x564)), iVar3 != param_2
     )) {
    return;
  }
  lVar5 = 0;
  iVar3 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x24b8);
  uVar4 = 0;
  if (iVar3 != -1) {
    uVar4 = *(uint *)((longlong)iVar3 * 0x68 + 0x58 + DAT_180da4e50);
  }
  if (((param_4 == 0) &&
      (((uVar4 < 0x20 && ((0x80130000U >> (uVar4 & 0x1f) & 1) != 0)) ||
       ((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x40) & 3) - 2 < 2)))) ||
     (lVar9 = *(longlong *)(param_1 + 0xad8), *(char *)(lVar9 + 0xf24) != -1)) goto LAB_1805e9e7e;
  if (param_3 < 5) {
    local_78 = 1;
    lVar5 = lVar9 + 8 + (longlong)(int)param_3 * 0x2f8;
    if ((*(int *)(lVar5 + 0x30) < 1) ||
       (((*(uint *)((longlong)*(int *)(lVar5 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar5 + 0xd0)) >>
          9 & 1) != 0 && (*(short *)(lVar5 + 8) < 1)))) goto LAB_1805e9e7e;
    in_stack_ffffffffffffff58 = *(uint *)(param_1 + 0x564);
    cVar2 = FUN_1805e4d80(lVar9,param_3,param_2,bVar10,in_stack_ffffffffffffff58);
    if (cVar2 == '\0') goto LAB_1805e9e7e;
  }
  else {
    local_78 = 0;
  }
  cVar2 = '\0';
  if (((param_5 == '\0') && (param_2 == 1)) &&
     ((uVar6 != 0xffffffff &&
      ((param_3 == 0xffffffff && (cVar2 = FUN_1806148e0(param_1,uVar7 & 0xffffffff), cVar2 != '\0'))
      )))) {
    FUN_1805eb110(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0xad8) + 0xee4),8,0);
  }
  local_77 = '\x01';
  if (((param_3 != 0xffffffff) || (cVar2 == '\0')) && (1 < param_4 - 1U)) {
    local_74 = -1;
    local_70[0] = -1;
    in_stack_ffffffffffffff58 = param_3;
    FUN_1806117b0(param_1,&local_74,local_70,local_78,param_3,param_2);
    if (local_74 != -1) {
      local_54 = _DAT_180b289d0;
      uStack_4c = _UNK_180b289d8;
      local_60 = 0;
      local_44 = DAT_180b26c00;
      local_58 = 0;
      local_40 = 0x1000000;
      local_3c = 0;
      local_68 = 1;
      local_64 = local_74;
      local_77 = FUN_1805ff4f0(param_1,&local_68);
      if (local_77 == '\0') {
        if (param_4 != 3) {
LAB_1805e9e7e:
          if (*(int *)(param_1 + 0x568) == 1) {
            *(undefined8 *)(*(longlong *)(param_1 + 0x888) + 0x13c8) =
                 (&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_1 + 0x888) + 0x13d0)];
          }
          return;
        }
      }
      else if (local_70[0] != -1) {
        in_stack_ffffffffffffff58 = in_stack_ffffffffffffff58 & 0xffffff00;
        FUN_1805d1160(*(undefined8 *)(param_1 + 0xab8),local_70[0],param_1 + 0x548,0,
                      in_stack_ffffffffffffff58,*(undefined4 *)(param_1 + 0x10),0xffffffff,0,0,0);
      }
    }
  }
  if (local_78 != 0) {
    lVar9 = *(longlong *)(param_1 + 0xad8);
    lVar11 = *(longlong *)(lVar9 + 0xee8 + (longlong)(1 - param_2) * 8);
    if (((*(byte *)((longlong)*(int *)(lVar5 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar5 + 0xd0)) >>
          4 & 1) != 0) ||
       ((lVar11 != 0 &&
        ((*(byte *)((longlong)*(int *)(lVar11 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar11 + 0xd0))
          >> 4 & 1) != 0)))) {
      uVar4 = param_3;
      if (param_2 != 0) {
        uVar4 = *(uint *)(lVar9 + 0xee0);
      }
      if (param_2 == 1) {
        lVar11 = lVar5;
      }
      FUN_180614760(param_1,uVar4,bVar10,CONCAT71((int7)((ulonglong)lVar9 >> 8),lVar11 != 0),
                    in_stack_ffffffffffffff58 & 0xffffff00,1 - param_2,param_5);
    }
  }
  if (param_2 == 1) {
    if (param_4 != 3) {
      uVar6 = param_3;
    }
    *(uint *)(*(longlong *)(param_1 + 0xad8) + 0xf20) = uVar6;
    uVar6 = *(uint *)(*(longlong *)(param_1 + 0xad8) + 0xee0);
    if ((int)uVar6 < 0) goto LAB_1805ea261;
    uVar12 = 0;
    bVar8 = 0;
  }
  else {
    if ((local_78 != 0) &&
       ((*(byte *)((longlong)*(int *)(lVar5 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar5 + 0xd0)) >>
         4 & 1) == 0)) {
      lVar5 = *(longlong *)(param_1 + 0xad8);
      iVar3 = *(int *)(lVar5 + 0xf20);
      if (-1 < iVar3) {
        lVar9 = *(longlong *)((longlong)iVar3 * 0x2f8 + 0xd8 + lVar5);
        lVar5 = (longlong)*(int *)((longlong)iVar3 * 0x2f8 + 0xf8 + lVar5) * 0xa0;
        bVar8 = *(byte *)((longlong)*(int *)(lVar5 + 100 + lVar9) * 0x170 + 0x140 + DAT_180da4ce0);
        if ((*(int *)(lVar5 + 0x5c + lVar9) == 0x10) &&
           ((*(uint *)(param_1 + 0x564) & 0x1000000) != 0)) {
          bVar8 = bVar8 & 0xfd;
        }
        if (bVar10 == 0) {
          bVar1 = bVar8 & 1;
        }
        else {
          bVar1 = bVar8 & 2;
        }
        if ((bVar1 == 0) && ((bVar8 & 4) == 0)) {
          FUN_1805ea360(param_1,1,iVar3,1,param_5);
        }
      }
    }
    if ((int)param_3 < 0) goto LAB_1805ea261;
    uVar12 = 1;
    bVar8 = (byte)((uint)*(undefined4 *)(*(longlong *)(param_1 + 0xad8) + 0xee4) >> 0x1f);
    local_78 = bVar8 ^ 1;
    uVar6 = param_3;
  }
  FUN_180614760(param_1,uVar6,bVar10,local_78,bVar8,uVar12,param_5);
LAB_1805ea261:
  lVar5 = *(longlong *)(param_1 + 0xad8);
  iVar3 = *(int *)(lVar5 + 0xee0 + (longlong)param_2 * 4);
  lVar9 = lVar5;
  if (-1 < iVar3) {
    lVar11 = (longlong)iVar3 * 0x2f8;
    cVar2 = FUN_18066e250(lVar5 + 8 + lVar11);
    if (((cVar2 != '\0') &&
        ((*(uint *)((longlong)*(int *)(lVar11 + 0xf8 + lVar5) * 0xa0 + 0x58 +
                   *(longlong *)(lVar11 + 0xd8 + lVar5)) & 0x3000) != 0)) && (DAT_180da11d4 != 1)) {
      FUN_1805eb110(param_1,iVar3,8);
      lVar9 = *(longlong *)(param_1 + 0xad8);
    }
  }
  *(char *)(lVar9 + 0xf25) = (char)param_2;
  *(char *)(lVar9 + 0xf26) = (char)param_3;
  *(bool *)(lVar9 + 0xf27) = param_4 == 3;
  *(bool *)(lVar9 + 0xf28) = param_4 == 1;
  *(char *)(lVar9 + 0xf29) = param_5;
  if ((local_77 != '\0') && (1 < param_4 - 1U)) {
    *(undefined1 *)(*(longlong *)(param_1 + 0xad8) + 0xf24) = 0;
    return;
  }
  FUN_1805e42f0(*(undefined8 *)(param_1 + 0xad8),*(longlong *)(param_1 + 0xab8) + 0x10438f8);
  FUN_1805eab80(param_1);
  return;
}




/* FUN_1805ea360 @ 0x1805ea360 */

void FUN_1805ea360(longlong param_1,int param_2,int param_3,undefined1 param_4,undefined1 param_5)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0xad8);
  iVar1 = *(int *)(lVar3 + 0xee0 + (longlong)param_2 * 4);
  if (iVar1 != param_3) {
    if ((((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) &&
        (lVar2 = *(longlong *)(lVar3 + 0xee8 + (longlong)param_2 * 8), lVar2 != 0)) &&
       ((*(uint *)((longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + 0x58 + *(longlong *)(lVar2 + 0xd0)) &
        0x3000) != 0)) {
      FUN_1805eb110(param_1,iVar1,8);
      lVar3 = *(longlong *)(param_1 + 0xad8);
    }
    FUN_1805e44a0(lVar3,param_2,param_3,param_4,param_5);
    FUN_1805eab80(param_1);
  }
  return;
}




/* FUN_1805ea420 @ 0x1805ea420 */

void FUN_1805ea420(longlong param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  longlong lVar7;
  
  if (-1 < param_2) {
    iVar3 = FUN_1805e4bf0(*(undefined8 *)(param_1 + 0xad8),param_2,
                          *(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,*(undefined4 *)(param_1 + 0x564));
    if (iVar3 < 0) {
      lVar7 = *(longlong *)(param_1 + 0xad8);
      lVar5 = (longlong)param_2 * 0x2f8;
      cVar2 = FUN_18066e250(lVar7 + 8 + lVar5);
      if ((cVar2 != '\0') &&
         (lVar5 = (longlong)*(int *)(lVar5 + 0xf8 + lVar7) * 0xa0 +
                  *(longlong *)(lVar5 + 0xd8 + lVar7), (*(uint *)(lVar5 + 0x50) & 0x103) != 0x100))
      {
        FUN_1806144b0(param_1,*(uint *)(lVar5 + 0x58) >> 0x13 & 1,param_2);
        lVar7 = *(longlong *)(param_1 + 0xad8);
      }
      iVar3 = FUN_1805e4bf0(lVar7,param_2,*(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,
                            *(undefined4 *)(param_1 + 0x564));
      if (iVar3 < 0) {
        return;
      }
    }
    if ((*(int *)(*(longlong *)(param_1 + 0xad8) + 0xee0 + (longlong)iVar3 * 4) != param_2) &&
       (FUN_1805e9c50(param_1,iVar3,param_2,param_3,param_4), param_4 != '\0')) {
      lVar7 = *(longlong *)(param_1 + 0xad8);
      uVar6 = 0xffffffff;
      iVar3 = *(int *)(lVar7 + 0xee0);
      iVar1 = *(int *)(lVar7 + 0xee4);
      if (iVar3 < 0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = *(undefined4 *)((longlong)iVar3 * 0x2f8 + 0xf8 + lVar7);
      }
      *(int *)(lVar7 + 0xef8) = iVar3;
      *(undefined4 *)(lVar7 + 0xf00) = uVar4;
      lVar7 = *(longlong *)(param_1 + 0xad8);
      if (-1 < iVar1) {
        uVar6 = *(undefined4 *)((longlong)iVar1 * 0x2f8 + 0xf8 + lVar7);
      }
      *(int *)(lVar7 + 0xefc) = iVar1;
      *(undefined4 *)(lVar7 + 0xf04) = uVar6;
    }
  }
  return;
}




/* FUN_1805ea5c0 @ 0x1805ea5c0 */

void FUN_1805ea5c0(longlong param_1,int param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  char cVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  uint in_stack_ffffffffffffffb8;
  
  lVar12 = DAT_180da4ce0;
  lVar8 = *(longlong *)(param_1 + 0xad8);
  uVar14 = (ulonglong)param_2;
  iVar1 = *(int *)(lVar8 + 0xee0 + uVar14 * 4);
  if (param_2 != 1) {
    if (iVar1 == -1) {
      lVar8 = 0;
    }
    else {
      lVar8 = lVar8 + 8 + (longlong)iVar1 * 0x2f8;
    }
    iVar10 = 1;
    do {
      lVar12 = *(longlong *)(param_1 + 0xad8);
      uVar7 = (iVar10 + iVar1) % 5;
      lVar11 = (longlong)(int)uVar7 * 0x2f8 + lVar12;
      if (((0 < *(int *)(lVar11 + 0x38)) &&
          (((*(uint *)((longlong)*(int *)(lVar11 + 0xf8) * 0xa0 + 0x50 +
                      *(longlong *)(lVar11 + 0xd8)) >> 9 & 1) == 0 ||
           (0 < *(short *)(lVar11 + 0x10))))) &&
         ((cVar3 = FUN_180617850(lVar11 + 8), cVar3 == '\0' || (0 < *(short *)(lVar11 + 0x10))))) {
        in_stack_ffffffffffffffb8 = *(uint *)(param_1 + 0x564);
        cVar3 = FUN_1805e4d80(lVar12,uVar7,param_2,*(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,
                              in_stack_ffffffffffffffb8);
        if ((cVar3 != '\0') &&
           ((((lVar8 == 0 ||
              ((*(uint *)((longlong)*(int *)(lVar8 + 0xf0) * 0xa0 + 0x50 +
                         *(longlong *)(lVar8 + 0xd0)) >> 8 & 1) == 0)) ||
             ((*(uint *)((longlong)*(int *)(lVar11 + 0xf8) * 0xa0 + 0x50 +
                        *(longlong *)(lVar11 + 0xd8)) >> 8 & 1) == 0)) ||
            (*(int *)(lVar11 + 0x38) != *(int *)(lVar8 + 0x30))))) goto LAB_1805ea706;
      }
      iVar10 = iVar10 + 1;
      if (4 < iVar10) {
        return;
      }
    } while( true );
  }
  iVar10 = 0;
  if (iVar1 < 4) {
    iVar10 = iVar1;
  }
  iVar9 = 1;
  do {
    uVar7 = (iVar10 + iVar9) % 5;
    lVar11 = (longlong)(int)uVar7 * 0x2f8 + lVar8;
    if (((0 < *(int *)(lVar11 + 0x38)) &&
        ((lVar13 = (longlong)*(int *)(lVar11 + 0xf8) * 0xa0 + *(longlong *)(lVar11 + 0xd8),
         (*(uint *)(lVar13 + 0x50) >> 9 & 1) == 0 || (0 < *(short *)(lVar11 + 0x10))))) &&
       (((cVar3 = FUN_180617850(lVar11 + 8), cVar3 == '\0' || (0 < *(short *)(lVar11 + 0x10))) &&
        ((*(uint *)(lVar13 + 0x58) & 0x80000) != 0)))) {
      bVar4 = *(byte *)((longlong)*(int *)(lVar13 + 100) * 0x170 + 0x140 + lVar12);
      if ((*(int *)(lVar13 + 0x5c) == 0x10) && ((*(uint *)(param_1 + 0x564) & 0x1000000) != 0)) {
        bVar4 = bVar4 & 0xfd;
      }
      if (*(int *)(param_1 + 0x55c) < 0) {
        bVar2 = bVar4 & 1;
      }
      else {
        bVar2 = bVar4 & 2;
      }
      if ((bVar2 == 0) && ((bVar4 & 8) == 0)) break;
    }
    iVar9 = iVar9 + 1;
    uVar7 = 0xffffffff;
  } while (iVar9 < 5);
  if (((iVar10 < 0) || (3 < iVar1)) && (3 < uVar7)) {
    return;
  }
  uVar14 = 1;
LAB_1805ea706:
  if ((int)uVar7 < 0) {
    lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8 + (longlong)(int)uVar14 * 8);
    if ((*(uint *)((longlong)*(int *)(lVar8 + 0xf0) * 0xa0 + 0x58 + *(longlong *)(lVar8 + 0xd0)) &
        0x3000) != 0) {
      if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
        FUN_1805eb110(param_1,*(undefined4 *)
                               (*(longlong *)(param_1 + 0xad8) + 0xee0 + (longlong)(int)uVar14 * 4),
                      8);
      }
      goto LAB_1805ea773;
    }
  }
  FUN_1805e9c50(param_1,uVar14 & 0xffffffff,uVar7,param_3,in_stack_ffffffffffffffb8 & 0xffffff00);
LAB_1805ea773:
  if (param_3 - 1U < 2) {
    lVar8 = *(longlong *)(param_1 + 0xad8);
    iVar1 = *(int *)(lVar8 + 0xee0);
    iVar10 = *(int *)(lVar8 + 0xee4);
    if (iVar1 < 0) {
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = *(undefined4 *)((longlong)iVar1 * 0x2f8 + 0xf8 + lVar8);
    }
    uVar6 = 0xffffffff;
    *(int *)(lVar8 + 0xef8) = iVar1;
    *(undefined4 *)(lVar8 + 0xf00) = uVar5;
    lVar8 = *(longlong *)(param_1 + 0xad8);
    if (-1 < iVar10) {
      uVar6 = *(undefined4 *)((longlong)iVar10 * 0x2f8 + 0xf8 + lVar8);
    }
    *(int *)(lVar8 + 0xefc) = iVar10;
    *(undefined4 *)(lVar8 + 0xf04) = uVar6;
  }
  return;
}




/* FUN_1805ea970 @ 0x1805ea970 */

void FUN_1805ea970(longlong param_1,int param_2,char param_3)

{
  uint *puVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  byte bVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 uVar9;
  char cVar10;
  bool bVar11;
  bool bVar12;
  undefined4 uVar13;
  
  if (param_2 == 0) {
    bVar11 = param_3 == '\0';
    if (param_3 != '\0') goto LAB_1805ea99d;
LAB_1805ea9cb:
    cVar10 = '\0';
  }
  else {
    bVar11 = (param_2 - 1U & 0xfffffffd) == 0;
    if ((param_2 - 2U & 0xfffffffd) != 0) goto LAB_1805ea9cb;
LAB_1805ea99d:
    cVar10 = '\x01';
  }
  plVar3 = *(longlong **)(param_1 + 0x888);
  iVar2 = (int)plVar3[0x29f];
  if (iVar2 == 0) {
    bVar12 = *(char *)((longlong)plVar3 + 0x209c) == '\0';
    if (*(char *)((longlong)plVar3 + 0x209c) != '\0') goto LAB_1805ea9f6;
LAB_1805eaa61:
    cVar8 = '\0';
  }
  else {
    bVar12 = (iVar2 - 1U & 0xfffffffd) == 0;
    if ((iVar2 - 2U & 0xfffffffd) != 0) goto LAB_1805eaa61;
LAB_1805ea9f6:
    cVar8 = '\x01';
  }
  if ((-1 < (int)plVar3[0x2f4]) &&
     ((param_2 != iVar2 ||
      (((char)plVar3[1099] != '\0' &&
       (*(int *)((longlong)plVar3 + 0x1504) != *(int *)((longlong)plVar3 + 0x225c))))))) {
    bVar6 = (byte)(int)plVar3[0x2f4];
    if (*(int *)(*plVar3 + 0x55c) < 0) {
      uVar5 = 1 << (bVar6 & 0x1f);
    }
    else {
      bVar6 = bVar6 & 0x1f;
      uVar5 = -0x7ffffffd << bVar6 | 0x80000003U >> 0x20 - bVar6;
    }
    puVar1 = (uint *)((longlong)*(int *)((longlong)plVar3 + 0x1504) * 0xc60 + 0x3580 +
                     *(longlong *)(param_1 + 0xab8));
    *puVar1 = *puVar1 & ~uVar5;
    *(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x17a0) = 0xffffffff;
    if (cVar8 != '\0') {
      *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x2294) = 0;
    }
  }
  if (((cVar10 == '\0') || (cVar8 != '\0')) && ((bVar11 == false || (bVar12 != false)))) {
    if (((cVar10 != '\0') || (cVar8 == '\0')) && ((bVar11 != false || (bVar12 == false)))) {
      lVar4 = *(longlong *)(param_1 + 0x888);
      if (*(char *)(lVar4 + 0x2258) == '\0') {
        return;
      }
      uVar13 = *(undefined4 *)(lVar4 + 0x2278);
      uVar9 = *(undefined4 *)(lVar4 + 0x225c);
      uVar7 = *(undefined4 *)(lVar4 + 0x1504);
      goto LAB_1805eab57;
    }
  }
  else {
    agent_on_targeted(param_1,*(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x1504),0xffffffff,bVar11
                  ,cVar10,0);
    if ((cVar8 == '\0') && (bVar12 == false)) {
      return;
    }
  }
  lVar4 = *(longlong *)(param_1 + 0x888);
  uVar13 = *(undefined4 *)(lVar4 + 0x2278);
  if (*(char *)(lVar4 + 0x2258) == '\0') {
    uVar9 = *(undefined4 *)(lVar4 + 0x1504);
    uVar7 = 0xffffffff;
  }
  else {
    uVar9 = *(undefined4 *)(lVar4 + 0x225c);
    uVar7 = 0xffffffff;
  }
LAB_1805eab57:
  agent_on_targeted(param_1,uVar7,uVar9,bVar12,cVar8,uVar13);
  return;
}




/* FUN_1805eab80 @ 0x1805eab80 */

void FUN_1805eab80(longlong param_1)

{
  ushort *puVar1;
  longlong lVar2;
  undefined1 uVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x880);
  if ((*(int *)(param_1 + 0x568) == 2) && (DAT_180d9a12a != '\0')) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  *(undefined1 *)(lVar2 + 0x858) = uVar3;
  FUN_18061e1e0(lVar2);
  FUN_18061a3a0(lVar2,param_1);
  FUN_180685ac0(param_1 + 0x28);
  if ((((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) && (*(int *)(param_1 + 0x568) == 1)) &&
     (*(int *)(param_1 + 0x560) == 1)) {
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
    *puVar1 = *puVar1 | 1;
  }
  if (((*(longlong *)(param_1 + 0x880) != 0) &&
      (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')) &&
     ((*(uint *)(param_1 + 0x564) & 0x800) != 0)) {
    FUN_18067ce70(param_1 + 0x28);
  }
  return;
}




/* FUN_1805eac40 @ 0x1805eac40 */

void FUN_1805eac40(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float local_res8;
  float local_resc;
  
  iVar7 = -1;
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0);
  if (lVar2 == 0) {
    iVar3 = -1;
    iVar5 = 0;
  }
  else {
    iVar3 = *(int *)(lVar2 + 0xf0);
    iVar5 = *(int *)((longlong)iVar3 * 0xa0 + 100 + *(longlong *)(lVar2 + 0xd0));
  }
  if (lVar4 != 0) {
    iVar7 = *(int *)((longlong)*(int *)(lVar4 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar4 + 0xd0));
  }
  if ((((*(uint *)(param_1 + 0x564) & 0x800) == 0) || (*(longlong *)(param_1 + 0x588) == 0)) ||
     (*(char *)(*(longlong *)(param_1 + 0x588) + 0x3514) == '\0')) {
    bVar6 = 0;
  }
  else {
    bVar6 = 1;
  }
  if ((*(int *)(param_1 + 0x9b8) == iVar5) && (*(int *)(param_1 + 0x9bc) == iVar7)) {
    iVar1 = *(int *)(param_1 + 0x9c0);
    if (*(int *)(param_1 + 0x55c) < 0) {
      if (bVar6 == 0) {
        bVar8 = iVar1 == -1;
      }
      else {
        bVar8 = iVar1 == -2;
      }
    }
    else {
      bVar8 = iVar1 == *(int *)(param_1 + 0x55c);
    }
    if (bVar8) {
      return;
    }
  }
  keep(param_1,&local_res8,lVar2,iVar3);
  fVar9 = 0.0;
  if (lVar2 == 0) {
    fVar10 = 0.0;
  }
  else {
    fVar10 = *(float *)((longlong)iVar3 * 0xa0 + 0x88 + *(longlong *)(lVar2 + 0xd0)) *
             *(float *)(lVar2 + 0x48);
    lVar4 = (longlong)iVar3 * 0xa0;
    fVar9 = *(float *)(lVar4 + 0x88 + *(longlong *)(lVar2 + 0xd0)) * *(float *)(lVar2 + 0x48) *
            *(float *)(lVar4 + 0x90 + *(longlong *)(lVar2 + 0xd0));
  }
  iVar3 = *(int *)(param_1 + 0x55c);
  *(int *)(param_1 + 0x9b8) = iVar5;
  *(int *)(param_1 + 0x9bc) = iVar7;
  *(float *)(param_1 + 0x9b0) = local_res8 + fVar10;
  if (iVar3 < 0) {
    iVar3 = (bVar6 ^ 1) - 2;
  }
  *(int *)(param_1 + 0x9c0) = iVar3;
  iVar3 = *(int *)(param_1 + 0x55c);
  *(int *)(param_1 + 0x9b8) = iVar5;
  *(int *)(param_1 + 0x9bc) = iVar7;
  *(float *)(param_1 + 0x9b4) = local_resc + fVar9;
  if (iVar3 < 0) {
    iVar3 = (bVar6 ^ 1) - 2;
  }
  *(int *)(param_1 + 0x9c0) = iVar3;
  return;
}




/* FUN_1805eae30 @ 0x1805eae30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805eae30(longlong param_1,int param_2,uint param_3,PSRWLOCK param_4)

{
  PSRWLOCK pRVar1;
  char cVar2;
  short sVar3;
  int iVar4;
  float *pfVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined1 auStack_8c8 [32];
  undefined8 *local_8a8;
  uint local_8a0;
  undefined4 local_898;
  float local_890;
  float fStack_88c;
  float fStack_888;
  float fStack_884;
  int local_880;
  int local_87c;
  undefined8 local_878;
  undefined4 uStack_870;
  undefined4 uStack_86c;
  PSRWLOCK local_868;
  undefined1 local_860;
  undefined8 local_858;
  PSRWLOCK local_850;
  float local_848 [256];
  undefined4 local_448 [256];
  ulonglong local_48;
  
  local_858 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_8c8;
  uVar9 = 0;
  local_898 = 0;
  lVar8 = (longlong)param_2 * 0x2f8 + *(longlong *)(param_1 + 0xad8);
  if ((*(uint *)((longlong)*(int *)(lVar8 + 0xf8) * 0xa0 + 0x58 + *(longlong *)(lVar8 + 0xd8)) &
      0x8000000) != 0) {
    return;
  }
  local_880 = param_2;
  if ((param_3 & 0x20) == 0) {
    lVar7 = *(longlong *)(param_1 + 0x20);
    uVar10 = FUN_1809dd4e0(*(undefined4 *)(lVar7 + 0x34));
    fStack_88c = (float)((ulonglong)uVar10 >> 0x20);
    local_890 = (float)((uint)uVar10 ^ DAT_180b28980);
    fStack_884 = 3.4028235e+38;
    uStack_870 = *(undefined4 *)(lVar7 + 0x138);
    local_878 = 0;
    uStack_86c = 0x7f7fffff;
    fStack_888 = DAT_180b26c6c;
  }
  else {
    lVar6 = (longlong)*(char *)(*(longlong *)(lVar8 + 0x100) + 0x88);
    FUN_18035c9a0(*(undefined8 *)(param_1 + 0x810),local_448,local_848,0);
    local_890 = local_848[lVar6 * 4];
    fStack_88c = local_848[lVar6 * 4 + 1];
    fStack_884 = local_848[lVar6 * 4 + 3];
    uStack_870 = local_448[lVar6 * 4 + 2];
    uStack_86c = local_448[lVar6 * 4 + 3];
    local_878 = CONCAT44(local_448[lVar6 * 4 + 1],local_448[lVar6 * 4]);
    lVar7 = *(longlong *)(param_1 + 0x20);
    fStack_888 = local_848[lVar6 * 4 + 2];
  }
  if (*(char *)(lVar7 + 0xd4) == '\x02') {
    uVar9 = *(uint *)(*(longlong *)(lVar7 + 0xc0) + 0x18);
  }
  pfVar5 = (float *)(lVar7 + 0x24c);
  if ((uVar9 & 0x10) == 0) {
    pfVar5 = (float *)(lVar7 + 0x20c);
  }
  local_890 = local_890 + *pfVar5;
  fStack_88c = fStack_88c + pfVar5[1];
  fStack_888 = fStack_888 + pfVar5[2];
  if ((param_3 & 3) != 0) goto LAB_1805eaff7;
  cVar2 = FUN_180617850(lVar8 + 8);
  if (cVar2 == '\0') {
LAB_1805eaff0:
    uVar9 = 2;
  }
  else {
    sVar3 = FUN_1806178f0(lVar8 + 8);
    uVar9 = 1;
    if (sVar3 < 2) goto LAB_1805eaff0;
  }
  param_3 = param_3 | uVar9;
LAB_1805eaff7:
  local_87c = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    local_860 = 0;
    local_868 = param_4;
    AcquireSRWLockExclusive(param_4);
    local_860 = 1;
    pRVar1 = param_4 + 1;
    local_850 = pRVar1;
    iVar4 = _Mtx_lock(pRVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    lVar8 = DAT_180d9d970;
    iVar4 = *(int *)(param_1 + 0x18);
    local_87c = iVar4;
    if ((iVar4 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar4);
    }
    local_898 = 1;
    local_8a8 = &local_878;
    local_8a0 = param_3;
    (**(code **)(lVar8 + 0x288))
              (*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),iVar4,local_880,
               &local_890);
    local_898 = 0;
    if ((iVar4 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar4);
    }
    iVar4 = _Mtx_unlock(pRVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    ReleaseSRWLockExclusive(param_4);
  }
  return;
}




/* FUN_1805eb110 @ 0x1805eb110 */

void FUN_1805eb110(longlong param_1,int param_2,uint param_3,char param_4)

{
  bool bVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar2 = (longlong)param_2 * 0x2f8 + *(longlong *)(param_1 + 0xad8);
  lVar6 = *(longlong *)(lVar2 + 0xd8);
  if (*(int *)(lVar2 + 0x38) < 1) {
    iVar3 = *(int *)(lVar2 + 0xf8);
    bVar1 = false;
  }
  else {
    iVar3 = *(int *)(lVar2 + 0xf8);
    if (((*(uint *)((longlong)iVar3 * 0xa0 + 0x50 + lVar6) >> 9 & 1) == 0) ||
       (0 < *(short *)(lVar2 + 0x10))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  uVar4 = (uint)*(undefined8 *)((longlong)iVar3 * 0xa0 + 0x50 + lVar6);
  if (bVar1) {
    iVar3 = *(int *)((longlong)iVar3 * 0xa0 + 0x60 + lVar6);
    FUN_1805eae30(param_1,param_2,param_3,*(longlong *)(param_1 + 0xab8) + 0x10438f8);
    if ((param_4 != '\0') && ((uVar4 & 0x102) == 2)) {
      iVar5 = 0;
      lVar6 = 0;
      do {
        lVar2 = *(longlong *)(param_1 + 0xad8) + lVar6;
        if ((0 < *(int *)(lVar2 + 0x38)) &&
           (((lVar7 = (longlong)*(int *)(lVar2 + 0xf8) * 0xa0 + *(longlong *)(lVar2 + 0xd8),
             (*(uint *)(lVar7 + 0x50) >> 9 & 1) == 0 || (0 < *(short *)(lVar2 + 0x10))) &&
            (*(int *)(lVar7 + 0x5c) == iVar3)))) {
          FUN_1805eae30(param_1,iVar5,param_3 & 0xfffffffd | 1,
                        *(longlong *)(param_1 + 0xab8) + 0x10438f8);
        }
        iVar5 = iVar5 + 1;
        lVar6 = lVar6 + 0x2f8;
      } while (iVar5 < 4);
    }
  }
  else if ((uVar4 & 0x103) == 0x100) {
    FUN_1805eae30(param_1,param_2,param_3 & 0xfffffffd | 1,
                  *(longlong *)(param_1 + 0xab8) + 0x10438f8);
  }
  FUN_1805eced0(param_1);
  return;
}




/* FUN_1805eb2b0 @ 0x1805eb2b0 */

void FUN_1805eb2b0(longlong param_1,undefined4 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  *(undefined4 *)(param_1 + 0x2e8) = *param_2;
  *(undefined4 *)(param_1 + 0x2ec) = param_2[1];
  *(undefined4 *)(param_1 + 0x2f0) = param_2[2];
  *(undefined4 *)(param_1 + 0x2f4) = param_2[3];
  *(undefined4 *)(param_1 + 0x2f8) = param_2[4];
  *(undefined4 *)(param_1 + 0x2fc) = param_2[5];
  *(undefined4 *)(param_1 + 0x300) = param_2[6];
  *(undefined4 *)(param_1 + 0x304) = param_2[7];
  *(undefined4 *)(param_1 + 0x308) = param_2[8];
  *(undefined4 *)(param_1 + 0x30c) = param_2[9];
  *(undefined4 *)(param_1 + 0x310) = param_2[10];
  *(undefined4 *)(param_1 + 0x314) = param_2[0xb];
  *(undefined4 *)(param_1 + 0x318) = param_2[0xc];
  *(undefined4 *)(param_1 + 0x31c) = param_2[0xd];
  *(undefined4 *)(param_1 + 800) = param_2[0xe];
  *(undefined4 *)(param_1 + 0x324) = param_2[0xf];
  *(undefined4 *)(param_1 + 0x328) = param_2[0x10];
  *(undefined4 *)(param_1 + 0x32c) = param_2[0x11];
  *(undefined4 *)(param_1 + 0x330) = param_2[0x12];
  *(undefined4 *)(param_1 + 0x334) = param_2[0x13];
  *(undefined4 *)(param_1 + 0x338) = param_2[0x14];
  *(undefined4 *)(param_1 + 0x33c) = param_2[0x15];
  *(undefined4 *)(param_1 + 0x340) = param_2[0x16];
  *(undefined4 *)(param_1 + 0x344) = param_2[0x17];
  *(undefined4 *)(param_1 + 0x348) = param_2[0x18];
  *(undefined4 *)(param_1 + 0x34c) = param_2[0x19];
  *(undefined4 *)(param_1 + 0x350) = param_2[0x1a];
  *(undefined4 *)(param_1 + 0x354) = param_2[0x1b];
  *(undefined4 *)(param_1 + 0x358) = param_2[0x1c];
  *(undefined4 *)(param_1 + 0x35c) = param_2[0x1d];
  *(undefined4 *)(param_1 + 0x360) = param_2[0x1e];
  *(undefined4 *)(param_1 + 0x364) = param_2[0x1f];
  *(undefined4 *)(param_1 + 0x368) = param_2[0x20];
  *(undefined4 *)(param_1 + 0x36c) = param_2[0x21];
  *(undefined4 *)(param_1 + 0x370) = param_2[0x22];
  *(undefined4 *)(param_1 + 0x374) = param_2[0x23];
  *(undefined4 *)(param_1 + 0x378) = param_2[0x24];
  *(undefined4 *)(param_1 + 0x37c) = param_2[0x25];
  *(undefined4 *)(param_1 + 0x380) = param_2[0x26];
  *(undefined4 *)(param_1 + 900) = param_2[0x27];
  *(undefined4 *)(param_1 + 0x388) = param_2[0x28];
  *(undefined4 *)(param_1 + 0x38c) = param_2[0x29];
  *(undefined4 *)(param_1 + 0x390) = param_2[0x2a];
  *(undefined4 *)(param_1 + 0x394) = param_2[0x2b];
  *(undefined4 *)(param_1 + 0x398) = param_2[0x2c];
  *(undefined4 *)(param_1 + 0x39c) = param_2[0x2d];
  *(undefined4 *)(param_1 + 0x3a0) = param_2[0x2e];
  *(undefined4 *)(param_1 + 0x3a4) = param_2[0x2f];
  *(undefined4 *)(param_1 + 0x3a8) = param_2[0x30];
  *(undefined4 *)(param_1 + 0x3ac) = param_2[0x31];
  *(undefined4 *)(param_1 + 0x3b0) = param_2[0x32];
  *(undefined4 *)(param_1 + 0x3b4) = param_2[0x33];
  *(undefined4 *)(param_1 + 0x3b8) = param_2[0x34];
  *(undefined4 *)(param_1 + 0x3bc) = param_2[0x35];
  *(undefined4 *)(param_1 + 0x3c0) = param_2[0x36];
  *(undefined4 *)(param_1 + 0x3c4) = param_2[0x37];
  *(undefined4 *)(param_1 + 0x3c8) = param_2[0x38];
  *(undefined4 *)(param_1 + 0x3cc) = param_2[0x39];
  *(undefined4 *)(param_1 + 0x3d0) = param_2[0x3a];
  *(undefined4 *)(param_1 + 0x3d4) = param_2[0x3b];
  *(undefined4 *)(param_1 + 0x3d8) = param_2[0x3c];
  *(undefined4 *)(param_1 + 0x3dc) = param_2[0x3d];
  *(undefined4 *)(param_1 + 0x3e0) = param_2[0x3e];
  *(undefined4 *)(param_1 + 0x3e4) = param_2[0x3f];
  *(undefined4 *)(param_1 + 1000) = param_2[0x40];
  *(undefined4 *)(param_1 + 0x3ec) = param_2[0x41];
  *(undefined4 *)(param_1 + 0x3f0) = param_2[0x42];
  *(undefined4 *)(param_1 + 0x3f4) = param_2[0x43];
  *(undefined4 *)(param_1 + 0x3f8) = param_2[0x44];
  *(undefined4 *)(param_1 + 0x3fc) = param_2[0x45];
  *(undefined4 *)(param_1 + 0x400) = param_2[0x46];
  *(undefined4 *)(param_1 + 0x404) = param_2[0x47];
  *(undefined4 *)(param_1 + 0x408) = param_2[0x48];
  *(undefined4 *)(param_1 + 0x40c) = param_2[0x49];
  *(undefined4 *)(param_1 + 0x410) = param_2[0x4a];
  *(undefined4 *)(param_1 + 0x414) = param_2[0x4b];
  *(undefined4 *)(param_1 + 0x418) = param_2[0x4c];
  *(undefined4 *)(param_1 + 0x41c) = param_2[0x4d];
  *(undefined4 *)(param_1 + 0x420) = param_2[0x4e];
  *(undefined4 *)(param_1 + 0x424) = param_2[0x4f];
  *(undefined4 *)(param_1 + 0x428) = param_2[0x50];
  *(undefined4 *)(param_1 + 0x42c) = param_2[0x51];
  *(undefined4 *)(param_1 + 0x430) = param_2[0x52];
  *(undefined4 *)(param_1 + 0x434) = param_2[0x53];
  *(undefined4 *)(param_1 + 0x438) = param_2[0x54];
  *(undefined4 *)(param_1 + 0x43c) = param_2[0x55];
  *(undefined4 *)(param_1 + 0x440) = param_2[0x56];
  *(undefined4 *)(param_1 + 0x444) = param_2[0x57];
  *(undefined4 *)(param_1 + 0x448) = param_2[0x58];
  *(undefined4 *)(param_1 + 0x44c) = param_2[0x59];
  *(undefined4 *)(param_1 + 0x450) = param_2[0x5a];
  *(undefined4 *)(param_1 + 0x454) = param_2[0x5b];
  *(undefined4 *)(param_1 + 0x458) = param_2[0x5c];
  *(undefined4 *)(param_1 + 0x45c) = param_2[0x5d];
  *(undefined4 *)(param_1 + 0x460) = param_2[0x5e];
  *(undefined4 *)(param_1 + 0x464) = param_2[0x5f];
  *(undefined4 *)(param_1 + 0x468) = param_2[0x60];
  *(undefined4 *)(param_1 + 0x46c) = param_2[0x61];
  plVar1 = *(longlong **)(param_1 + 0x888);
  lVar2 = *plVar1;
  *(undefined4 *)(plVar1 + 0x297) = *(undefined4 *)(lVar2 + 0x340);
  *(undefined4 *)(plVar1 + 0x294) = *(undefined4 *)(lVar2 + 0x344);
  *(undefined4 *)(plVar1 + 0x291) = *(undefined4 *)(lVar2 + 0x34c);
  if (*(char *)(param_1 + 0xb64) != '\0') {
    lVar2 = *(longlong *)(param_1 + 0x908);
    *(undefined4 *)(lVar2 + 0xec) = *(undefined4 *)(param_1 + 0x43c);
    *(undefined4 *)(lVar2 + 0xf0) = *(undefined4 *)(param_1 + 0x440);
    *(undefined4 *)(lVar2 + 0xf4) = *(undefined4 *)(param_1 + 0x444);
    *(undefined4 *)(lVar2 + 0xf8) = *(undefined4 *)(param_1 + 0x448);
    *(undefined4 *)(lVar2 + 0xfc) = *(undefined4 *)(param_1 + 0x44c);
    *(undefined4 *)(lVar2 + 0x100) = *(undefined4 *)(param_1 + 0x464);
    *(undefined4 *)(lVar2 + 0x104) = *(undefined4 *)(param_1 + 0x468);
    *(undefined4 *)(lVar2 + 0x16c) = *(undefined4 *)(param_1 + 0x458);
    *(undefined4 *)(lVar2 + 0x170) = *(undefined4 *)(param_1 + 0x45c);
    *(undefined4 *)(lVar2 + 0x174) = *(undefined4 *)(param_1 + 0x460);
    uVar3 = FUN_180605a80(param_1);
    *(undefined4 *)(lVar2 + 0x188) = uVar3;
    if ((-1 < *(int *)(param_1 + 0x55c)) &&
       (lVar2 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60 + *(longlong *)(param_1 + 0xab8),
       *(int *)(lVar2 + 0x32a8) == *(int *)(param_1 + 0x10))) {
      FUN_180692680(*(undefined8 *)(lVar2 + 0x3658),lVar2 + 0x2d50,param_1);
      uVar3 = FUN_180605a80(lVar2 + 0x2d50);
      *(undefined4 *)(*(longlong *)(lVar2 + 0x3658) + 0x188) = uVar3;
    }
  }
  return;
}




/* agent_revert_weapon_wield @ 0x1805eb830 */

void agent_revert_weapon_wield(longlong param_1)

{
  ushort *puVar1;
  float fVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  undefined1 local_res8 [8];
  ulonglong in_stack_ffffffffffffffb8;
  
  lVar8 = *(longlong *)(param_1 + 0x588);
  if (lVar8 == 0) {
    return;
  }
  lVar12 = *(longlong *)(param_1 + 0xad8);
  if (*(char *)(lVar12 + 0xf24) == -1) {
    return;
  }
  if (-1 < *(char *)(lVar12 + 0xf26)) {
    in_stack_ffffffffffffffb8 =
         CONCAT44((int)(in_stack_ffffffffffffffb8 >> 0x20),*(undefined4 *)(param_1 + 0x564));
    cVar4 = FUN_1805e4d80(lVar12,(int)*(char *)(lVar12 + 0xf26),(int)*(char *)(lVar12 + 0xf25),
                          *(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,in_stack_ffffffffffffffb8);
    if (cVar4 == '\0') {
      bVar3 = false;
      goto LAB_1805eb8aa;
    }
  }
  iVar9 = *(int *)(lVar8 + 0x24b8);
  bVar3 = true;
  if ((iVar9 != -1) && (*(int *)((longlong)iVar9 * 0x68 + 0x58 + DAT_180da4e50) == 0x21)) {
    cVar4 = *(char *)(*(longlong *)(param_1 + 0xad8) + 0xf24);
    if (cVar4 == '\0') {
      *(undefined1 *)(*(longlong *)(param_1 + 0xad8) + 0xf24) = 1;
      lVar8 = *(longlong *)(param_1 + 0xad8);
      lVar12 = (longlong)*(char *)(lVar8 + 0xf25);
      iVar9 = *(int *)(lVar8 + 0xee0 + lVar12 * 4);
      if (iVar9 == -1) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = *(undefined4 *)((longlong)iVar9 * 0x2f8 + 0xf8 + lVar8);
      }
      *(int *)(lVar8 + 0xef8 + lVar12 * 4) = iVar9;
      *(undefined4 *)(lVar8 + 0xf00 + lVar12 * 4) = uVar6;
      lVar8 = *(longlong *)(param_1 + 0xad8);
      if (*(char *)(lVar8 + 0xf26) < '\0') {
        return;
      }
      FUN_1805e44a0(lVar8,(int)*(char *)(lVar8 + 0xf25),0xffffffff,
                    CONCAT71((int7)(int3)((uint)iVar9 >> 8),1),
                    in_stack_ffffffffffffffb8 & 0xffffffffffffff00);
      FUN_1805eab80(param_1);
      return;
    }
    if (cVar4 != '\x01') {
      return;
    }
    lVar8 = (**(code **)(**(longlong **)(param_1 + 0x588) + 0x148))
                      (*(longlong **)(param_1 + 0x588),1);
    fVar2 = *(float *)(lVar8 + 0x78);
    fVar15 = (float)(**(code **)(**(longlong **)(param_1 + 0x588) + 0x98))
                              (*(longlong **)(param_1 + 0x588),1);
    if (fVar15 <= fVar2) {
      return;
    }
    lVar8 = *(longlong *)(param_1 + 0xad8);
    cVar4 = *(char *)(lVar8 + 0xf26);
    lVar12 = *(longlong *)(lVar8 + 0xee8);
    if (-1 < cVar4) {
      lVar14 = (longlong)cVar4 * 0x2f8;
      lVar13 = lVar8;
      cVar5 = FUN_18066e250(lVar8 + 8 + lVar14);
      if ((cVar5 != '\0') &&
         ((*(uint *)((longlong)*(int *)(lVar14 + 0xf8 + lVar13) * 0xa0 + 0x58 +
                    *(longlong *)(lVar14 + 0xd8 + lVar13)) & 0x80000) == 0)) {
        bVar11 = (byte)((uint)*(undefined4 *)(lVar13 + 0xee4) >> 0x1f);
        FUN_180614760(param_1,(int)cVar4,(byte)((uint)*(undefined4 *)(param_1 + 0x55c) >> 0x1f) ^ 1,
                      bVar11 ^ 1,bVar11,1,0);
        lVar8 = *(longlong *)(param_1 + 0xad8);
      }
    }
    FUN_1805e42f0(lVar8,*(longlong *)(param_1 + 0xab8) + 0x10438f8);
    lVar8 = *(longlong *)(param_1 + 0xad8);
    iVar9 = *(int *)(lVar8 + 0xee0);
    iVar10 = *(int *)(lVar8 + 0xee4);
    if (iVar9 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = *(undefined4 *)((longlong)iVar9 * 0x2f8 + 0xf8 + lVar8);
    }
    *(int *)(lVar8 + 0xef8) = iVar9;
    *(undefined4 *)(lVar8 + 0xf00) = uVar6;
    lVar8 = *(longlong *)(param_1 + 0xad8);
    if (iVar10 < 0) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = *(undefined4 *)((longlong)iVar10 * 0x2f8 + 0xf8 + lVar8);
    }
    *(int *)(lVar8 + 0xefc) = iVar10;
    *(undefined4 *)(lVar8 + 0xf04) = uVar6;
    *(undefined1 *)(*(longlong *)(param_1 + 0xad8) + 0xf24) = 0xff;
    if (((lVar12 != *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8)) && (DAT_180da11d4 != 1))
       && (DAT_180da11d4 != 4)) {
      uVar7 = FUN_1805f6a10(*(longlong *)(param_1 + 0x150),
                            *(undefined8 *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x150) + 0xad8) + 0xee8));
      *(undefined4 *)(param_1 + 0x228) = 0xffffffff;
      FUN_180694690(param_1 + 0x158,uVar7);
      *(undefined8 *)(param_1 + 0x2a0) = 0;
      *(undefined8 *)(param_1 + 0x2b0) = 0;
    }
    FUN_1805eab80(param_1);
    return;
  }
LAB_1805eb8aa:
  *(undefined1 *)(*(longlong *)(param_1 + 0xad8) + 0xf24) = 0xff;
  lVar8 = *(longlong *)(param_1 + 0xad8);
  if ((*(char *)(lVar8 + 0xf27) == '\0') || (!bVar3)) {
    log_message_masked(DAT_180d91db0,0,0x40,0xd,
                  "Weapon wield interrupted. Switching back to previous weapons.\n");
    lVar8 = *(longlong *)(param_1 + 0xad8);
    iVar9 = *(int *)(lVar8 + 0xef8 + (longlong)*(char *)(lVar8 + 0xf25) * 4);
    if (-1 < iVar9) {
      cVar4 = FUN_1805e4d80(lVar8,iVar9,(int)*(char *)(lVar8 + 0xf25),
                            *(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,*(undefined4 *)(param_1 + 0x564))
      ;
      if (cVar4 == '\0') {
        iVar9 = -1;
      }
      else {
        lVar8 = *(longlong *)(param_1 + 0xad8);
        FUN_1805e5170(lVar8,iVar9,
                      *(undefined4 *)(lVar8 + 0xf00 + (longlong)*(char *)(lVar8 + 0xf25) * 4),
                      local_res8);
        if (*(int *)(param_1 + 0x568) == 1) {
          puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
          *puVar1 = *puVar1 | 0x20;
        }
      }
    }
    lVar8 = *(longlong *)(param_1 + 0xad8);
    FUN_1805e44a0(lVar8,(int)*(char *)(lVar8 + 0xf25),iVar9,*(undefined1 *)(lVar8 + 0xf28),
                  *(undefined1 *)(lVar8 + 0xf29));
    lVar8 = *(longlong *)(param_1 + 0xad8);
    iVar10 = 1 - *(char *)(lVar8 + 0xf25);
    iVar9 = *(int *)(lVar8 + 0xef8 + (longlong)iVar10 * 4);
    if (-1 < iVar9) {
      cVar4 = FUN_1805e4d80(lVar8,iVar9,iVar10,*(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,
                            *(undefined4 *)(param_1 + 0x564));
      if (cVar4 == '\0') {
        iVar9 = -1;
      }
      else {
        FUN_1805e5170(*(longlong *)(param_1 + 0xad8),iVar9,
                      *(undefined4 *)(*(longlong *)(param_1 + 0xad8) + 0xf00 + (longlong)iVar10 * 4)
                      ,local_res8);
        if (*(int *)(param_1 + 0x568) == 1) {
          puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
          *puVar1 = *puVar1 | 0x20;
        }
      }
    }
    lVar8 = *(longlong *)(param_1 + 0xad8);
    FUN_1805e44a0(lVar8,iVar10,iVar9,*(undefined1 *)(lVar8 + 0xf28),*(undefined1 *)(lVar8 + 0xf29));
  }
  else {
    lVar12 = *(longlong *)(lVar8 + 0xee8);
    FUN_1805e42f0(lVar8,*(longlong *)(param_1 + 0xab8) + 0x10438f8);
    if (((lVar12 != *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8)) && (DAT_180da11d4 != 1))
       && (DAT_180da11d4 != 4)) {
      uVar7 = FUN_1805f6a10(*(longlong *)(param_1 + 0x150),
                            *(undefined8 *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x150) + 0xad8) + 0xee8));
      *(undefined4 *)(param_1 + 0x228) = 0xffffffff;
      FUN_180694690(param_1 + 0x158,uVar7);
      *(undefined8 *)(param_1 + 0x2a0) = 0;
      *(undefined8 *)(param_1 + 0x2b0) = 0;
    }
  }
  FUN_1805eab80(param_1);
  lVar8 = *(longlong *)(param_1 + 0x888);
  if ((lVar8 != 0) && (*(int *)(param_1 + 0x568) == 1)) {
    *(undefined8 *)(lVar8 + 0x13c8) = (&DAT_180d9d9c0)[*(int *)(lVar8 + 0x13d0)];
  }
  return;
}




/* FUN_1805ebdf0 @ 0x1805ebdf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1805ebdf0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  undefined1 auStack_88 [32];
  undefined1 local_68;
  uint local_58;
  uint local_50 [8];
  ulonglong local_30;
  
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  if (DAT_180da11d4 == 1) {
    return;
  }
  if (DAT_180da11d4 == 4) {
    return;
  }
  uVar7 = 0;
  uVar1 = *(uint *)(param_1 + 0x49c);
  uVar6 = 0xffffffff;
  if (((uVar1 >> 8 & 1) == 0) || (*(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8) == 0)) {
    if (((uVar1 >> 9 & 1) == 0) || (*(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0) == 0))
    goto LAB_1805ebe9f;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  local_68 = 0;
  FUN_1805e9c50(param_1,uVar4,0xffffffff,(uVar1 & 0xf0) != 0);
LAB_1805ebe9f:
  if ((uVar1 & 0xf0) != 0) {
    uVar2 = *(uint *)(param_1 + 0x55c) >> 0x1f ^ 1;
    puVar9 = local_50 + 4;
    puVar10 = local_50;
    local_50[0] = 0x10;
    local_50[1] = 0x20;
    local_50[2] = 0x40;
    local_50[3] = 0x80;
    local_58 = uVar2;
    uVar8 = uVar7;
    do {
      if ((*puVar10 & uVar1) != 0) {
        *puVar9 = uVar7;
        if ((uVar6 == 0xffffffff) &&
           (iVar3 = FUN_1805e4bf0(*(undefined8 *)(param_1 + 0xad8),uVar7,uVar2,
                                  *(undefined4 *)(param_1 + 0x564)), iVar3 == 0)) {
          uVar6 = uVar8;
        }
        uVar8 = uVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      uVar7 = uVar7 + 1;
      puVar10 = puVar10 + 1;
    } while ((int)uVar7 < 4);
    lVar5 = 0;
    if (uVar6 == 0xffffffff) {
      uVar6 = 0;
    }
    if (0 < (longlong)(int)uVar8) {
      do {
        if ((int)uVar6 != lVar5) {
          FUN_1805ea420(param_1,local_50[lVar5 + 4],1);
        }
        lVar5 = lVar5 + 1;
      } while (lVar5 < (int)uVar8);
    }
    FUN_1805ea420(param_1,local_50[(longlong)(int)uVar6 + 4],0,0);
  }
  agent_revert_weapon_wield(param_1);
  return;
}




/* FUN_1805ebfd0 @ 0x1805ebfd0 */

ulonglong FUN_1805ebfd0(longlong param_1,undefined4 *param_2)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  undefined4 uVar10;
  
  plVar2 = *(longlong **)
            ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x32d8 + *(longlong *)(param_1 + 0xab8));
  uVar8 = *(uint *)(plVar2 + 0x48e);
  uVar1 = *(uint *)(plVar2 + 0x497);
  if (plVar2[0x490] == 0) {
    cVar9 = '\0';
  }
  else {
    cVar9 = (char)*(undefined8 *)(plVar2[0x490] + 0x1d0);
  }
  cVar6 = '\0';
  if ((char)plVar2[0x492] == '\0') {
    cVar6 = cVar9;
  }
  if ((cVar6 == '\0' && (char)plVar2[0x492] == '\0') ||
     (*(int *)(*(longlong *)
                ((longlong)*(int *)(*(longlong *)(param_1 + 0x588) + 0xc0) * 0xe0 + 0x78 +
                DAT_180da4ca0) + (longlong)(int)uVar8 * 8) < 0)) {
    lVar3 = *(longlong *)(param_1 + 0x150);
    lVar4 = *(longlong *)(*(longlong *)(lVar3 + 0xad8) + 0xee8);
    if (lVar4 == 0) {
      uVar7 = *(uint *)(*(longlong *)(lVar3 + 0x888) + 0x2110) >> 10 & 1;
    }
    else {
      uVar7 = *(uint *)((longlong)*(int *)(lVar4 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar4 + 0xd0))
      ;
    }
    *(longlong *)(*(longlong *)(lVar3 + 0x588) + 0x2548) =
         (longlong)(int)uVar7 * 0x170 + DAT_180da4ce0;
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x150) + 0x588);
    lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x150) + 0xad8) + 0xef0);
    if (lVar4 == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      uVar10 = *(undefined4 *)
                ((longlong)*(int *)(lVar4 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar4 + 0xd0));
    }
    lVar4 = *(longlong *)(lVar3 + 0x2530);
    if ((lVar4 != 0) &&
       (uVar5 = FUN_18062abc0(*(undefined8 *)(lVar3 + 0x2548),
                              *(undefined4 *)(*(longlong *)(lVar4 + 200) + 0x20),
                              *(undefined4 *)(*(longlong *)(lVar4 + 0x25c0) + 0x10),uVar10,
                              *(undefined4 *)(lVar4 + 0x2470)), (int)uVar5 != -1)) {
      return uVar5;
    }
    if ((uVar8 == 0xffffffff) ||
       (*(int *)(*(longlong *)
                  ((longlong)*(int *)(*(longlong *)(param_1 + 0x588) + 0xc0) * 0xe0 + 0x78 +
                  DAT_180da4ca0) + (longlong)(int)uVar8 * 8) < 0)) {
      uVar8 = 0xffffffff;
      if ((uVar1 != 0xffffffff) &&
         (uVar8 = 0xffffffff,
         -1 < *(int *)(*(longlong *)
                        ((longlong)*(int *)(*(longlong *)(param_1 + 0x588) + 0xc0) * 0xe0 + 0x78 +
                        DAT_180da4ca0) + (longlong)(int)uVar1 * 8))) {
        uVar8 = uVar1;
      }
      return (ulonglong)uVar8;
    }
  }
  else {
    uVar10 = (**(code **)(*plVar2 + 0x88))(plVar2,0);
    *param_2 = uVar10;
  }
  return (ulonglong)uVar8;
}




/* FUN_1805ec1f0 @ 0x1805ec1f0 */

void FUN_1805ec1f0(longlong param_1)

{
  longlong lVar1;
  float *pfVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  lVar1 = *(longlong *)(param_1 + 0x588);
  lVar3 = 0;
  fVar8 = 0.0;
  fVar9 = 0.0;
  lVar5 = (longlong)*(int *)(lVar1 + 0x12d0);
  fVar10 = 0.0;
  fVar11 = 0.0;
  if (3 < lVar5) {
    pfVar2 = (float *)(lVar1 + 0x12e4);
    lVar6 = (lVar5 - 4U >> 2) + 1;
    lVar3 = lVar6 * 4;
    do {
      fVar7 = fVar8;
      if (*(short *)(*(longlong *)(pfVar2 + -3) + 0x7e) != -1) {
        lVar4 = (longlong)*(short *)(*(longlong *)(pfVar2 + -3) + 0x7e) * 0x68 + DAT_180da4bc0;
        if (0.0 < pfVar2[1]) {
          fVar7 = *(float *)(lVar4 + 0x40);
          if (*(float *)(lVar4 + 0x40) <= fVar8) {
            fVar7 = fVar8;
          }
          if (*(float *)(lVar4 + 0x44) <= fVar9) {
            fVar9 = *(float *)(lVar4 + 0x44);
          }
        }
        fVar11 = fVar11 + *pfVar2 * *(float *)(lVar4 + 0x44);
        fVar10 = fVar10 + *pfVar2 * *(float *)(lVar4 + 0x40);
      }
      fVar8 = fVar7;
      if (*(short *)(*(longlong *)(pfVar2 + 0xf) + 0x7e) != -1) {
        lVar4 = (longlong)*(short *)(*(longlong *)(pfVar2 + 0xf) + 0x7e) * 0x68 + DAT_180da4bc0;
        if (0.0 < pfVar2[0x13]) {
          fVar8 = *(float *)(lVar4 + 0x40);
          if (*(float *)(lVar4 + 0x40) <= fVar7) {
            fVar8 = fVar7;
          }
          if (*(float *)(lVar4 + 0x44) <= fVar9) {
            fVar9 = *(float *)(lVar4 + 0x44);
          }
        }
        fVar11 = fVar11 + pfVar2[0x12] * *(float *)(lVar4 + 0x44);
        fVar10 = fVar10 + pfVar2[0x12] * *(float *)(lVar4 + 0x40);
      }
      fVar7 = fVar8;
      if (*(short *)(*(longlong *)(pfVar2 + 0x21) + 0x7e) != -1) {
        lVar4 = (longlong)*(short *)(*(longlong *)(pfVar2 + 0x21) + 0x7e) * 0x68 + DAT_180da4bc0;
        if (0.0 < pfVar2[0x25]) {
          fVar7 = *(float *)(lVar4 + 0x40);
          if (*(float *)(lVar4 + 0x40) <= fVar8) {
            fVar7 = fVar8;
          }
          if (*(float *)(lVar4 + 0x44) <= fVar9) {
            fVar9 = *(float *)(lVar4 + 0x44);
          }
        }
        fVar11 = fVar11 + pfVar2[0x24] * *(float *)(lVar4 + 0x44);
        fVar10 = fVar10 + pfVar2[0x24] * *(float *)(lVar4 + 0x40);
      }
      fVar8 = fVar7;
      if (*(short *)(*(longlong *)(pfVar2 + 0x33) + 0x7e) != -1) {
        lVar4 = (longlong)*(short *)(*(longlong *)(pfVar2 + 0x33) + 0x7e) * 0x68 + DAT_180da4bc0;
        if (0.0 < pfVar2[0x37]) {
          fVar8 = *(float *)(lVar4 + 0x40);
          if (*(float *)(lVar4 + 0x40) <= fVar7) {
            fVar8 = fVar7;
          }
          if (*(float *)(lVar4 + 0x44) <= fVar9) {
            fVar9 = *(float *)(lVar4 + 0x44);
          }
        }
        fVar11 = fVar11 + pfVar2[0x36] * *(float *)(lVar4 + 0x44);
        fVar10 = fVar10 + pfVar2[0x36] * *(float *)(lVar4 + 0x40);
      }
      pfVar2 = pfVar2 + 0x48;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  if (lVar3 < lVar5) {
    lVar5 = lVar5 - lVar3;
    pfVar2 = (float *)(lVar1 + 0x12e4 + lVar3 * 0x48);
    fVar7 = fVar8;
    do {
      fVar8 = fVar7;
      if (*(short *)(*(longlong *)(pfVar2 + -3) + 0x7e) != -1) {
        lVar3 = (longlong)*(short *)(*(longlong *)(pfVar2 + -3) + 0x7e) * 0x68 + DAT_180da4bc0;
        if (0.0 < pfVar2[1]) {
          fVar8 = *(float *)(lVar3 + 0x40);
          if (*(float *)(lVar3 + 0x40) <= fVar7) {
            fVar8 = fVar7;
          }
          if (*(float *)(lVar3 + 0x44) <= fVar9) {
            fVar9 = *(float *)(lVar3 + 0x44);
          }
        }
        fVar11 = fVar11 + *pfVar2 * *(float *)(lVar3 + 0x44);
        fVar10 = fVar10 + *pfVar2 * *(float *)(lVar3 + 0x40);
      }
      pfVar2 = pfVar2 + 0x12;
      lVar5 = lVar5 + -1;
      fVar7 = fVar8;
    } while (lVar5 != 0);
  }
  if (fVar11 <= fVar9) {
    fVar9 = fVar11;
  }
  if (fVar8 <= fVar10) {
    fVar8 = fVar10;
  }
  *(float *)(param_1 + 0xc38) = fVar9;
  *(float *)(param_1 + 0xc3c) = fVar8;
  return;
}




/* FUN_1805ec460 @ 0x1805ec460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1805ec460(longlong param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  int *piVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  
  fVar7 = DAT_180b26eb8;
  fVar6 = DAT_180b26e1c;
  fVar5 = DAT_180b26c6c;
  lVar3 = *(longlong *)(param_1 + 0xab8);
  uVar10 = 0;
  uVar15 = 0xffffffff;
  uVar1 = *(uint *)(lVar3 + 0x62da44);
  if (0 < (int)uVar1) {
    piVar9 = (int *)(lVar3 + 0x2d60);
    uVar13 = uVar10;
    do {
      if (-1 < *piVar9) goto LAB_1805ec4c8;
      uVar13 = (ulonglong)((int)uVar13 + 1);
      uVar10 = uVar10 + 1;
      piVar9 = piVar9 + 0x318;
    } while ((longlong)uVar10 < (longlong)(int)uVar1);
  }
  uVar13 = (ulonglong)uVar1;
LAB_1805ec4c8:
  if ((int)uVar13 < (int)uVar1) {
    iVar2 = *(int *)(param_1 + 0x10);
    fVar22 = DAT_180b269f8;
    do {
      iVar11 = (int)uVar13;
      if ((((iVar11 != iVar2) &&
           (lVar14 = (longlong)iVar11 * 0xc60 + lVar3, *(int *)(lVar14 + 0x32b0) == 1)) &&
          ((*(byte *)(lVar14 + 0x32b4) & 8) != 0)) &&
         (cVar8 = FUN_1805e6bf0(param_1,lVar14 + 0x2d50), cVar8 == '\0')) {
        lVar14 = *(longlong *)(lVar14 + 0x2d70);
        lVar4 = *(longlong *)(param_1 + 0x20);
        fVar20 = *(float *)(lVar14 + 0xc) - *(float *)(lVar4 + 0xc);
        fVar21 = *(float *)(lVar14 + 0x10) - *(float *)(lVar4 + 0x10);
        fVar16 = *(float *)(lVar14 + 0x14) - *(float *)(lVar4 + 0x14);
        fVar19 = fVar21 * fVar21 + fVar20 * fVar20 + fVar16 * fVar16;
        auVar17 = rsqrtss(ZEXT416((uint)fVar19),ZEXT416((uint)fVar19));
        fVar16 = auVar17._0_4_;
        fVar18 = _DAT_180b27fa0 * fVar16 * (_DAT_180b28510 - fVar19 * fVar16 * fVar16);
        fVar16 = fVar21 * fVar18 * *(float *)(param_1 + 0x478) +
                 fVar20 * fVar18 * *(float *)(param_1 + 0x474) + fVar5;
        if (0.0 <= fVar16) {
          if (fVar7 <= fVar16) {
            fVar16 = fVar7;
          }
        }
        else {
          fVar16 = 0.0;
        }
        fVar18 = fVar6 / (fVar18 * fVar19 + fVar5);
        if (0.0 <= fVar18) {
          if (fVar6 <= fVar18) {
            fVar18 = fVar6;
          }
        }
        else {
          fVar18 = 0.0;
        }
        if (fVar22 < fVar18 * fVar16) {
          uVar15 = uVar13;
          fVar22 = fVar18 * fVar16;
        }
      }
      uVar12 = (uint)*(short *)(lVar3 + 0x62ca50 + (longlong)iVar11 * 2);
      uVar13 = (ulonglong)uVar12;
    } while ((int)uVar12 < (int)uVar1);
  }
  return uVar15;
}




/* FUN_1805ec6c0 @ 0x1805ec6c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1805ec6c0(longlong param_1)

{
  undefined1 uVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  byte bVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined1 auStack_88 [32];
  undefined1 local_68;
  undefined1 local_60;
  int local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  lVar10 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
  if ((lVar10 != 0) &&
     ((*(byte *)((longlong)*(int *)(lVar10 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar10 + 0xd0)) >>
       1 & 1) != 0)) {
    return 1;
  }
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0);
  lVar12 = *(longlong *)(param_1 + 0xab8);
  if ((int)*(float *)(DAT_180da4cb8 + 0xc) < 2) {
    fVar16 = *(float *)(lVar12 + 0x118439c);
    fVar17 = *(float *)(lVar12 + 0x11843a0);
    fVar19 = *(float *)(lVar12 + 0x1184394);
    fVar21 = *(float *)(lVar12 + 0x1184398);
    if ((int)*(float *)(DAT_180da4cb8 + 0xc) == 0) {
      fVar16 = *(float *)(lVar12 + 0x11843a0);
      fVar17 = *(float *)(lVar12 + 0x118439c);
      fVar19 = *(float *)(lVar12 + 0x1184398);
      fVar21 = *(float *)(lVar12 + 0x1184394);
    }
    fVar15 = fVar16;
    if (*(int *)(DAT_180d91da8 + 0x1730) != 0) {
      fVar15 = fVar17;
      fVar17 = fVar16;
    }
    piVar7 = (int *)&local_50;
    lVar12 = 4;
    do {
      fVar16 = fVar15;
      fVar18 = fVar17;
      fVar20 = fVar19;
      fVar22 = fVar21;
      if (fVar19 + fVar21 + fVar15 + fVar17 == 0.0) {
        iVar8 = *(int *)(param_1 + 0x834);
        *piVar7 = iVar8;
        fVar18 = DAT_180b277c4;
        if (((iVar8 != 0) && (fVar16 = DAT_180b277c4, fVar18 = fVar17, iVar8 != 1)) &&
           ((fVar16 = fVar15, fVar22 = DAT_180b277c4, iVar8 != 2 &&
            (fVar20 = DAT_180b277c4, fVar22 = fVar21, iVar8 != 3)))) {
          *piVar7 = 1;
          fVar16 = DAT_180b277c4;
          fVar20 = fVar19;
        }
      }
      else if (((fVar19 < fVar21) || (fVar19 < fVar15)) || (fVar19 < fVar17)) {
        if (((fVar21 < fVar19) || (fVar21 < fVar15)) || (fVar21 < fVar17)) {
          if (((fVar15 < fVar17) || (fVar15 < fVar19)) || (fVar15 < fVar21)) {
            if (((fVar15 <= fVar17) && (fVar19 <= fVar17)) && (fVar21 <= fVar17)) {
              *piVar7 = 0;
              fVar18 = DAT_180b277c4;
            }
          }
          else {
            *piVar7 = 1;
            fVar16 = DAT_180b277c4;
          }
        }
        else {
          *piVar7 = 2;
          fVar22 = DAT_180b277c4;
        }
      }
      else {
        *piVar7 = 3;
        fVar20 = DAT_180b277c4;
      }
      piVar7 = piVar7 + 1;
      lVar12 = lVar12 + -1;
      fVar15 = fVar16;
      fVar17 = fVar18;
      fVar19 = fVar20;
      fVar21 = fVar22;
    } while (lVar12 != 0);
    local_58 = uStack_48._4_4_;
    iVar13 = (int)uStack_48;
    iVar11 = local_50._4_4_;
    iVar8 = (int)local_50;
    goto LAB_1805ec918;
  }
  iVar8 = *(int *)(lVar12 + 0x1184a50);
  if (iVar8 == 0) {
    iVar13 = 2;
LAB_1805ec90b:
    local_58 = 3;
  }
  else {
    if (iVar8 == 1) {
      local_58 = 3;
      iVar11 = 0;
      iVar13 = 2;
      goto LAB_1805ec918;
    }
    if (iVar8 == 2) {
      iVar13 = 0;
      goto LAB_1805ec90b;
    }
    if (iVar8 != 3) {
      local_50 = _DAT_180b279f0;
      uVar3 = local_50;
      uStack_48 = _UNK_180b279f8;
      uVar4 = uStack_48;
      uStack_48._4_4_ = (int)((ulonglong)_UNK_180b279f8 >> 0x20);
      uStack_48._0_4_ = (int)_UNK_180b279f8;
      local_50._4_4_ = (int)((ulonglong)_DAT_180b279f0 >> 0x20);
      local_50._0_4_ = (int)_DAT_180b279f0;
      local_58 = uStack_48._4_4_;
      iVar13 = (int)uStack_48;
      iVar11 = local_50._4_4_;
      iVar8 = (int)local_50;
      local_50 = uVar3;
      uStack_48 = uVar4;
      goto LAB_1805ec918;
    }
    iVar13 = 0;
    local_58 = 2;
  }
  iVar11 = 1;
LAB_1805ec918:
  *(int *)(param_1 + 0x834) = iVar8;
  if (lVar10 == 0) {
    uVar6 = *(uint *)(*(longlong *)(param_1 + 0x888) + 0x2110) >> 10 & 1;
  }
  else {
    uVar6 = *(uint *)((longlong)*(int *)(lVar10 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar10 + 0xd0))
    ;
  }
  lVar10 = (longlong)(int)uVar6 * 0x170 + DAT_180da4ce0;
  if (lVar5 == 0) {
    uVar9 = 0xffffffff;
  }
  else {
    uVar9 = *(undefined4 *)
             ((longlong)*(int *)(lVar5 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar5 + 0xd0));
  }
  bVar14 = (byte)((uint)*(undefined4 *)(param_1 + 0x55c) >> 0x1f) ^ 1;
  uVar1 = *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x3514);
  bVar2 = *(float *)(param_1 + 0x47c) <= DAT_180b26ad8 &&
          DAT_180b26ad8 != *(float *)(param_1 + 0x47c);
  local_68 = uVar1;
  local_60 = bVar2;
  lVar5 = FUN_18062b220(lVar10,iVar8,bVar14,uVar9);
  if ((((lVar5 == 0) || (*(int *)(lVar5 + 0x108) == -1)) &&
      ((local_68 = uVar1, local_60 = bVar2, lVar5 = FUN_18062b220(lVar10,iVar11,bVar14,uVar9),
       lVar5 == 0 || (iVar8 = iVar11, *(int *)(lVar5 + 0x108) == -1)))) &&
     ((local_68 = uVar1, local_60 = bVar2, lVar10 = FUN_18062b220(lVar10,iVar13,bVar14,uVar9),
      lVar10 == 0 || (iVar8 = iVar13, *(int *)(lVar10 + 0x108) == -1)))) {
    iVar8 = local_58;
  }
  return iVar8;
}




/* FUN_1805eca90 @ 0x1805eca90 */

float FUN_1805eca90(longlong param_1,longlong param_2,int param_3)

{
  return (float)*(int *)((longlong)param_3 * 0xa0 + 0x70 + *(longlong *)(param_2 + 0xd0)) *
         *(float *)(param_1 + 0x400);
}




/* spawn_shield_break_particles @ 0x1805ecac0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void spawn_shield_break_particles(longlong param_1,char param_2,undefined8 param_3,char param_4)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  longlong lVar6;
  char *pcVar7;
  undefined4 *puVar8;
  uint *puVar9;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_1c8 [32];
  undefined1 local_1a8;
  int local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined4 local_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined8 local_160;
  undefined4 local_158;
  undefined8 local_154;
  undefined8 uStack_14c;
  undefined4 local_144;
  undefined4 local_140;
  undefined1 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_124;
  undefined8 uStack_11c;
  undefined4 local_114;
  undefined4 local_110;
  undefined1 local_10c;
  undefined8 local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a0 [72];
  undefined8 local_58;
  undefined8 uStack_50;
  float local_48;
  float fStack_44;
  float fStack_40;
  uint uStack_3c;
  ulonglong local_38;
  
  local_108 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  if (param_2 < '\0') {
    local_160 = 0;
    local_158 = 0;
    local_140 = 0x1000000;
    local_154 = _DAT_180b289d0;
    uStack_14c = _UNK_180b289d8;
    local_144 = DAT_180b26c00;
    local_13c = 0;
    local_168 = 1;
    fVar1 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x20);
    fVar2 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x1c);
    if ((((*(uint *)(param_1 + 0x564) & 0x800) == 0) || (*(longlong *)(param_1 + 0x588) == 0)) ||
       (*(char *)(*(longlong *)(param_1 + 0x588) + 0x3514) == '\0')) {
      local_1a8 = 0;
    }
    else {
      local_1a8 = 1;
    }
    local_190 = CONCAT71(local_190._1_7_,DAT_180b26e1c < fVar2 * fVar2 + fVar1 * fVar1);
    local_198 = 0;
    local_1a0 = (uint)local_1a0._1_3_ << 8;
    local_164 = FUN_180633ab0(*(undefined8 *)(param_1 + 0x590),0xffffffff,2,2);
    puVar8 = &local_168;
  }
  else {
    if (param_4 == '\0') goto LAB_1805ecc7c;
    local_130 = 0;
    local_128 = 0;
    local_110 = 0x1000000;
    local_124 = _DAT_180b289d0;
    uStack_11c = _UNK_180b289d8;
    local_114 = DAT_180b26c00;
    local_10c = 0;
    local_138 = 1;
    fVar1 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x20);
    fVar2 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x1c);
    if ((((*(uint *)(param_1 + 0x564) & 0x800) == 0) || (*(longlong *)(param_1 + 0x588) == 0)) ||
       (*(char *)(*(longlong *)(param_1 + 0x588) + 0x3514) == '\0')) {
      local_1a8 = 0;
    }
    else {
      local_1a8 = 1;
    }
    local_190 = CONCAT71(local_190._1_7_,DAT_180b26e1c < fVar2 * fVar2 + fVar1 * fVar1);
    local_198 = 0;
    local_1a0 = (uint)local_1a0._1_3_ << 8;
    local_134 = FUN_180633ab0(*(undefined8 *)(param_1 + 0x590),0xffffffff,5,2);
    puVar8 = &local_138;
  }
  FUN_1805ff4f0(param_1,puVar8);
LAB_1805ecc7c:
  lVar6 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  puVar9 = (uint *)((longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0x2630) * 0x100 +
                   *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
  do {
    LOCK();
    uVar3 = *puVar9;
    *puVar9 = *puVar9 | 1;
    UNLOCK();
  } while ((uVar3 & 1) != 0);
  local_58 = *(undefined8 *)(puVar9 + 1);
  uStack_50 = *(undefined8 *)(puVar9 + 3);
  local_48 = (float)puVar9[5];
  fStack_44 = (float)puVar9[6];
  fStack_40 = (float)puVar9[7];
  uStack_3c = puVar9[8];
  *puVar9 = 0;
  fStack_170 = fStack_40 * *(float *)(lVar6 + 0x98) + *(float *)(lVar6 + 0xa8);
  fStack_174 = local_48 * *(float *)(lVar6 + 0x74) + fStack_44 * *(float *)(lVar6 + 0x84) +
               *(float *)(lVar6 + 0xa4);
  local_178 = fStack_44 * *(float *)(lVar6 + 0x80) + local_48 * *(float *)(lVar6 + 0x70) +
              *(float *)(lVar6 + 0xa0);
  uStack_16c = DAT_180b27598;
  if (param_2 < '\0') {
    lVar6 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0);
  }
  else {
    lVar6 = *(longlong *)(param_1 + 0xad8) + 8 + (longlong)param_2 * 0x2f8;
  }
  iVar4 = *(int *)(lVar6 + 0x34);
  if ((iVar4 < 0) || (*(int *)(DAT_180d95e88 + 0x40) <= iVar4)) {
    lVar6 = *(longlong *)(DAT_180d95e88 + 0x28);
  }
  else {
    lVar6 = (longlong)iVar4 * 0x68 + *(longlong *)(DAT_180d95e88 + 0x38);
  }
  pcVar7 = "";
  if (*(char **)(lVar6 + 0x10) != (char *)0x0) {
    pcVar7 = *(char **)(lVar6 + 0x10);
  }
  pcVar7 = strstr(pcVar7,"metal");
  uVar5 = DAT_180da4e28;
  if (pcVar7 != (char *)0x0) {
    uVar5 = DAT_180da4e2c;
  }
  local_180 = 0;
  local_188 = 0;
  local_190 = 0;
  local_198 = 0xffffffff;
  local_1a0 = *(undefined4 *)(param_1 + 0x10);
  local_1a8 = 1;
  FUN_1805d1160(*(undefined8 *)(param_1 + 0xab8),uVar5,&local_178,0);
  local_f8 = _DAT_180ae3850;
  uStack_f0 = _UNK_180ae3858;
  local_e8 = _DAT_180ae3860;
  uStack_e0 = _UNK_180ae3868;
  local_d8 = _DAT_180ae3870;
  uStack_d4 = _UNK_180ae3874;
  uStack_d0 = _UNK_180ae3878;
  uStack_cc = _UNK_180ae387c;
  local_c8 = local_178;
  fStack_c4 = fStack_174;
  fStack_c0 = fStack_170;
  uStack_bc = uStack_16c;
  local_b8 = rglConstString<64>::vftable;
  local_b0 = local_a0;
  local_a0[0] = '\0';
  local_a8 = 0x16;
  strcpy_s(local_a0,0x40,"psys_game_shield_break");
  uVar5 = particle_effect_find_id_by_name(extraout_XMM0_Da,&local_b8);
  local_b8 = rglString_base::vftable;
  get_particle_effect_by_id(*(undefined8 *)(param_1 + 0xab8),uVar5,&local_f8,1);
  FUN_180685ac0(param_1 + 0x28);
  return;
}




/* FUN_1805eced0 @ 0x1805eced0 */

void FUN_1805eced0(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_res8 [2];
  undefined4 local_res10 [2];
  undefined4 local_res18 [2];
  longlong local_res20;
  
  lVar6 = 0;
  uVar8 = 0xffffffff;
  iVar1 = *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee0);
  lVar5 = lVar6;
  uVar7 = uVar8;
  if ((-1 < iVar1) &&
     (lVar5 = (longlong)iVar1 * 0x2f8 + 8 + *(longlong *)(param_1 + 0xad8), lVar5 != 0)) {
    uVar7 = *(undefined4 *)(lVar5 + 0xf0);
  }
  local_res8[0] = 0xffffffff;
  local_res10[0] = 0xffffffff;
  local_res18[0] = 0xffffffff;
  lVar3 = lVar6;
  uVar2 = uVar8;
  uVar4 = uVar8;
  if (lVar5 != 0) {
    lVar3 = FUN_1805ecfd0(param_1,lVar5,local_res10,local_res18,local_res8,&local_res20,uVar7);
    lVar6 = local_res20;
    uVar8 = local_res8[0];
    uVar2 = local_res10[0];
    uVar4 = local_res18[0];
  }
  *(longlong *)(param_1 + 0x620) = lVar6;
  *(longlong *)(param_1 + 0x628) = lVar3;
  *(ulonglong *)(param_1 + 0x630) = CONCAT44(uVar4,uVar2);
  *(ulonglong *)(param_1 + 0x638) = CONCAT44(uVar7,uVar8);
  return;
}




/* FUN_1805ecfd0 @ 0x1805ecfd0 */

ulonglong FUN_1805ecfd0(longlong param_1,longlong param_2,int *param_3,int *param_4,int *param_5,
                       longlong *param_6,int param_7)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  short sVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  uVar11 = 0;
  if (0 < *(int *)(param_2 + 0x30)) {
    lVar3 = *(longlong *)(param_2 + 0xd0);
    if (((*(uint *)((longlong)*(int *)(param_2 + 0xf0) * 0xa0 + 0x50 + lVar3) >> 9 & 1) == 0) ||
       (0 < *(short *)(param_2 + 8))) {
      if (param_7 < 0) {
        param_7 = *(int *)(param_2 + 0xf0);
      }
      lVar9 = (longlong)param_7 * 0xa0;
      uVar4 = *(ulonglong *)(lVar9 + 0x50 + lVar3);
      if (((byte)uVar4 >> 1 & 1) == 0) {
        *param_6 = param_2;
      }
      else {
        uVar1 = *(undefined4 *)(lVar9 + 0x5c + lVar3);
        uVar2 = *(uint *)(lVar9 + 0x60 + lVar3);
        *param_3 = 0;
        *param_4 = 0;
        uVar14 = uVar11;
        uVar15 = uVar11;
        do {
          uVar13 = (ulonglong)uVar2;
          uVar10 = *(longlong *)(param_1 + 0xad8) + 8 + uVar14 * 0x2f8;
          iVar12 = (int)uVar11;
          if ((0 < *(int *)(uVar10 + 0x30)) &&
             (((*(uint *)((longlong)*(int *)(uVar10 + 0xf0) * 0xa0 + 0x50 +
                         *(longlong *)(uVar10 + 0xd0)) >> 9 & 1) == 0 ||
              (0 < *(short *)(uVar10 + 8))))) {
            if (((uVar4 & 0x100) == 0) || (cVar6 = FUN_1806177b0(uVar10,uVar1), cVar6 == '\0')) {
              cVar6 = '\0';
            }
            else {
              cVar6 = '\x01';
            }
            if (((uVar4 & 0x100) == 0) &&
               (cVar7 = FUN_1806177b0(uVar10,uVar13 & 0xffffffff), cVar7 != '\0')) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
            if ((cVar6 != '\0') || (bVar5)) {
              sVar8 = FUN_1806178f0(uVar10);
              if (0 < sVar8) {
                if ((*param_5 == -1) || ((*param_3 == 0 && (0 < *(short *)(uVar10 + 8))))) {
                  *param_5 = iVar12;
                  uVar15 = uVar10;
                }
                *param_3 = *param_3 + (int)*(short *)(uVar10 + 8);
                sVar8 = FUN_1806178f0(uVar10);
                *param_4 = *param_4 + (int)sVar8;
              }
              uVar13 = (ulonglong)uVar2;
            }
          }
          uVar11 = *(longlong *)(param_1 + 0xad8) + 0x300 + uVar14 * 0x2f8;
          if ((0 < *(int *)(uVar11 + 0x30)) &&
             (((*(uint *)((longlong)*(int *)(uVar11 + 0xf0) * 0xa0 + 0x50 +
                         *(longlong *)(uVar11 + 0xd0)) >> 9 & 1) == 0 ||
              (0 < *(short *)(uVar11 + 8))))) {
            if (((uVar4 & 0x100) == 0) || (cVar6 = FUN_1806177b0(uVar11,uVar1), cVar6 == '\0')) {
              cVar6 = '\0';
            }
            else {
              cVar6 = '\x01';
            }
            if (((uVar4 & 0x100) == 0) &&
               (cVar7 = FUN_1806177b0(uVar11,uVar13 & 0xffffffff), cVar7 != '\0')) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
            if (((cVar6 != '\0') || (bVar5)) && (sVar8 = FUN_1806178f0(uVar11), 0 < sVar8)) {
              if ((*param_5 == -1) || ((*param_3 == 0 && (0 < *(short *)(uVar11 + 8))))) {
                *param_5 = iVar12 + 1;
                uVar15 = uVar11;
              }
              *param_3 = *param_3 + (int)*(short *)(uVar11 + 8);
              sVar8 = FUN_1806178f0(uVar11);
              *param_4 = *param_4 + (int)sVar8;
            }
          }
          uVar11 = *(longlong *)(param_1 + 0xad8) + 0x5f8 + uVar14 * 0x2f8;
          if ((0 < *(int *)(uVar11 + 0x30)) &&
             (((*(uint *)((longlong)*(int *)(uVar11 + 0xf0) * 0xa0 + 0x50 +
                         *(longlong *)(uVar11 + 0xd0)) >> 9 & 1) == 0 ||
              (0 < *(short *)(uVar11 + 8))))) {
            if (((uVar4 & 0x100) == 0) || (cVar6 = FUN_1806177b0(uVar11,uVar1), cVar6 == '\0')) {
              cVar6 = '\0';
            }
            else {
              cVar6 = '\x01';
            }
            if (((uVar4 & 0x100) == 0) && (cVar7 = FUN_1806177b0(uVar11,uVar2), cVar7 != '\0')) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
            if (((cVar6 != '\0') || (bVar5)) && (sVar8 = FUN_1806178f0(uVar11), 0 < sVar8)) {
              if ((*param_5 == -1) || ((*param_3 == 0 && (0 < *(short *)(uVar11 + 8))))) {
                *param_5 = iVar12 + 2;
                uVar15 = uVar11;
              }
              *param_3 = *param_3 + (int)*(short *)(uVar11 + 8);
              sVar8 = FUN_1806178f0(uVar11);
              *param_4 = *param_4 + (int)sVar8;
            }
          }
          uVar11 = *(longlong *)(param_1 + 0xad8) + 0x8f0 + uVar14 * 0x2f8;
          if ((0 < *(int *)(uVar11 + 0x30)) &&
             (((*(uint *)((longlong)*(int *)(uVar11 + 0xf0) * 0xa0 + 0x50 +
                         *(longlong *)(uVar11 + 0xd0)) >> 9 & 1) == 0 ||
              (0 < *(short *)(uVar11 + 8))))) {
            if (((uVar4 & 0x100) == 0) || (cVar6 = FUN_1806177b0(uVar11,uVar1), cVar6 == '\0')) {
              cVar6 = '\0';
            }
            else {
              cVar6 = '\x01';
            }
            if (((uVar4 & 0x100) == 0) && (cVar7 = FUN_1806177b0(uVar11,uVar2), cVar7 != '\0')) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
            if (((cVar6 != '\0') || (bVar5)) && (sVar8 = FUN_1806178f0(uVar11), 0 < sVar8)) {
              if ((*param_5 == -1) || ((*param_3 == 0 && (0 < *(short *)(uVar11 + 8))))) {
                *param_5 = iVar12 + 3;
                uVar15 = uVar11;
              }
              *param_3 = *param_3 + (int)*(short *)(uVar11 + 8);
              sVar8 = FUN_1806178f0(uVar11);
              *param_4 = *param_4 + (int)sVar8;
            }
          }
          uVar11 = *(longlong *)(param_1 + 0xad8) + 0xbe8 + uVar14 * 0x2f8;
          if ((0 < *(int *)(uVar11 + 0x30)) &&
             (((*(uint *)((longlong)*(int *)(uVar11 + 0xf0) * 0xa0 + 0x50 +
                         *(longlong *)(uVar11 + 0xd0)) >> 9 & 1) == 0 ||
              (0 < *(short *)(uVar11 + 8))))) {
            if (((uVar4 & 0x100) == 0) || (cVar6 = FUN_1806177b0(uVar11,uVar1), cVar6 == '\0')) {
              cVar6 = '\0';
            }
            else {
              cVar6 = '\x01';
            }
            if (((uVar4 & 0x100) == 0) && (cVar7 = FUN_1806177b0(uVar11,uVar2), cVar7 != '\0')) {
              bVar5 = true;
            }
            else {
              bVar5 = false;
            }
            if (((cVar6 != '\0') || (bVar5)) && (sVar8 = FUN_1806178f0(uVar11), 0 < sVar8)) {
              if ((*param_5 == -1) || ((*param_3 == 0 && (0 < *(short *)(uVar11 + 8))))) {
                *param_5 = iVar12 + 4;
                uVar15 = uVar11;
              }
              *param_3 = *param_3 + (int)*(short *)(uVar11 + 8);
              sVar8 = FUN_1806178f0(uVar11);
              *param_4 = *param_4 + (int)sVar8;
            }
          }
          uVar11 = (ulonglong)(iVar12 + 5U);
          uVar14 = uVar14 + 5;
        } while ((int)(iVar12 + 5U) < 5);
        *param_6 = param_2;
        uVar11 = uVar15;
      }
    }
    else {
      *param_6 = param_2;
    }
    return uVar11;
  }
  *param_6 = param_2;
  return 0;
}




/* FUN_1805ed520 @ 0x1805ed520 */

undefined8
FUN_1805ed520(longlong param_1,longlong param_2,undefined4 *param_3,undefined4 *param_4,
             undefined4 *param_5,int param_6)

{
  undefined8 uVar1;
  
  if ((param_2 != 0) &&
     ((*(longlong *)(param_1 + 0x620) != param_2 || (*(int *)(param_1 + 0x63c) != param_6)))) {
    *param_5 = 0xffffffff;
    *param_3 = 0xffffffff;
    *param_4 = 0xffffffff;
    uVar1 = FUN_1805ecfd0(param_1);
    return uVar1;
  }
  *param_3 = *(undefined4 *)(param_1 + 0x630);
  *param_4 = *(undefined4 *)(param_1 + 0x634);
  *param_5 = *(undefined4 *)(param_1 + 0x638);
  return *(undefined8 *)(param_1 + 0x628);
}




/* FUN_1805ed5b0 @ 0x1805ed5b0 */

short FUN_1805ed5b0(longlong param_1,short param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  bool bVar4;
  short sVar5;
  int iVar6;
  longlong lVar7;
  short sVar8;
  ulonglong uVar9;
  int iVar10;
  short sVar11;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
  sVar11 = 0;
  bVar4 = false;
  *param_3 = -1;
  lVar7 = (longlong)*(int *)(lVar2 + 0xf0) * 0xa0;
  iVar10 = *(int *)(lVar7 + 0x5c + *(longlong *)(lVar2 + 0xd0));
  iVar1 = *(int *)(lVar7 + 0x60 + *(longlong *)(lVar2 + 0xd0));
  if (0 < param_2) {
    do {
      if (iVar10 == iVar1) {
        lVar7 = *(longlong *)(param_1 + 0xad8);
        iVar6 = *(int *)(lVar7 + 0xee0);
        if ((iVar6 < 0) || (iVar10 != iVar1)) goto LAB_1805ed63f;
      }
      else {
LAB_1805ed63f:
        lVar7 = *(longlong *)(param_1 + 0xad8);
        iVar6 = FUN_1805e5490(lVar7,lVar2);
      }
      if (iVar6 < 0) break;
      sVar5 = *(short *)((longlong)iVar6 * 0x2f8 + 0x10 + lVar7);
      sVar8 = sVar5;
      if ((short)(param_2 - sVar11) < sVar5) {
        sVar8 = param_2 - sVar11;
      }
      FUN_1805e5020(lVar7,iVar6,sVar5 - sVar8);
      sVar11 = sVar11 + sVar8;
      *param_3 = iVar6;
      bVar4 = true;
    } while (sVar11 < param_2);
  }
  if (((*(uint *)((longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar2 + 0xd0)) >> 8
       & 1) != 0) && (*(short *)(lVar2 + 8) < 1)) {
    sVar5 = FUN_1806178f0(lVar2);
    lVar2 = DAT_180d9d970;
    if (sVar5 == 1) {
      piVar3 = *(int **)(param_1 + 0xad8);
      iVar10 = piVar3[0x3b8];
      iVar1 = *(int *)((longlong)*piVar3 * 0xc60 + 0x2d68 + *(longlong *)(piVar3 + 0x3c6));
      if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
      }
      (**(code **)(lVar2 + 0x78))(iVar1,iVar10);
      if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
      }
      FUN_1805eced0((longlong)*piVar3 * 0xc60 + *(longlong *)(piVar3 + 0x3c6) + 0x2d50);
    }
    else {
      iVar10 = *(int *)(param_1 + 0x630);
      uVar9 = (ulonglong)*(uint *)(param_1 + 0x638);
      FUN_180685ac0(param_1 + 0x28);
      uVar9 = uVar9 & 0xffffffff;
      if (iVar10 < 1) {
        uVar9 = 0xffffffff;
      }
      FUN_1805e9c50(param_1,0,uVar9,1,0);
    }
  }
  if (bVar4) {
    FUN_1805eab80(param_1);
  }
  return sVar11;
}




/* FUN_1805ed800 @ 0x1805ed800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805ed800(longlong param_1,float param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_res20;
  float fStackX_24;
  float local_d8;
  float fStack_d4;
  float local_d0;
  undefined4 local_cc;
  float local_c8;
  float local_c4;
  
  fVar6 = DAT_180b26e1c;
  fVar13 = 0.0;
  fVar18 = 0.0;
  if ((((7 < *(uint *)(param_1 + 0x21c)) ||
       ((0x91U >> (*(uint *)(param_1 + 0x21c) & 0x1f) & 1) == 0)) &&
      (lVar3 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8), lVar3 != 0)) &&
     ((*(byte *)((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar3 + 0xd0)) >> 1
      & 1) != 0)) {
    fVar13 = *(float *)(param_1 + 0x404);
    fVar21 = *(float *)(param_1 + 0x41c);
    fVar20 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x288)] - *(longlong *)(param_1 + 0x280)) *
             DAT_180b26804;
    fVar14 = *(float *)(param_1 + 0x410);
    fVar18 = *(float *)(param_1 + 0x40c);
    fStack_d4 = fVar20 + DAT_180b270fc;
    local_d0 = fVar20 * DAT_180b26f2c;
    fVar1 = *(float *)(param_1 + 0x418);
    local_cc = DAT_180b27598;
    local_d8 = fVar20;
    FUN_180534960(&DAT_180d9d9c0,&local_d8,&local_c8);
    lVar8 = param_1;
    if (-1 < *(int *)(param_1 + 0x55c)) {
      lVar8 = *(longlong *)(param_1 + 0xab8) + 0x2d50 + (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
    }
    lVar4 = *(longlong *)(lVar8 + 0x20);
    fVar2 = *(float *)(lVar4 + 0x50);
    if ((*(ulonglong *)
          ((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar3 + 0xd0)) &
        0x100000000) == 0) {
      lVar7 = *(longlong *)(param_1 + 0x588);
      fVar12 = *(float *)(lVar4 + 0x1c) * *(float *)(lVar4 + 0x1c) +
               *(float *)(lVar4 + 0x20) * *(float *)(lVar4 + 0x20);
    }
    else {
      uVar5 = *(undefined8 *)(lVar4 + 0x1c);
      uVar11 = FUN_1809dd4e0();
      fStackX_24 = (float)((ulonglong)uVar5 >> 0x20);
      fVar12 = (float)((ulonglong)uVar11 >> 0x20);
      local_res20 = (float)uVar5;
      lVar7 = *(longlong *)(param_1 + 0x588);
      fVar22 = local_res20 * (float)uVar11 + fStackX_24 * fVar12;
      fVar19 = local_res20 * fVar12 - fStackX_24 * (float)uVar11;
      fStack_d4 = *(float *)(lVar7 + 0x25bc) * *(float *)(param_1 + 0x51c) +
                  *(float *)(lVar7 + 0x25c0) * *(float *)(param_1 + 0x52c);
      local_d8 = *(float *)(lVar7 + 0x25c0) * *(float *)(param_1 + 0x528) +
                 *(float *)(lVar7 + 0x25bc) * *(float *)(param_1 + 0x518);
      fVar12 = fStack_d4 * fStack_d4 + local_d8 * local_d8;
      auVar15 = rsqrtss(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12));
      fVar16 = auVar15._0_4_;
      fVar16 = _DAT_180b27fa0 * fVar16 * (_DAT_180b28510 - fVar12 * fVar16 * fVar16);
      fVar17 = local_d8 * fVar16;
      fVar16 = fStack_d4 * fVar16;
      fVar12 = fVar16 * fVar22 + fVar17 * fVar19;
      fVar22 = fVar22 - fVar12 * fVar16 * _DAT_180da5128;
      fVar19 = fVar19 - fVar12 * fVar17 * _DAT_180da5128;
      fVar12 = fVar22 * fVar22 + fVar19 * fVar19;
    }
    fVar12 = SQRT(fVar12);
    fVar16 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x138);
    lVar7 = FUN_1805a1360(&DAT_180da4c20,*(undefined4 *)(lVar7 + 0xc0));
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
    fVar17 = fVar6;
    if (lVar4 != 0) {
      fVar17 = (float)*(int *)((longlong)*(int *)(lVar4 + 0xf0) * 0xa0 + 0x68 +
                              *(longlong *)(lVar4 + 0xd0)) * DAT_180b26924;
    }
    lVar4 = *(longlong *)(lVar8 + 0x20);
    fVar17 = *(float *)(lVar7 + 0x188) / (fVar17 * *(float *)(param_1 + 0x3f4));
    if (lVar8 != param_1) {
      fVar16 = fVar16 + *(float *)(lVar4 + 0x138);
    }
    uVar9 = 0;
    if ((*(byte *)(lVar4 + 0x40) & 1) == 0) {
LAB_1805edc3a:
      fVar12 = fVar2 * DAT_180b26d1c + fVar12;
    }
    else {
      iVar10 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x2470);
      if (iVar10 == -1) {
        iVar10 = 0;
      }
      else {
        iVar10 = *(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50);
      }
      if (iVar10 == 0x2f) goto LAB_1805edc3a;
    }
    fVar12 = fVar12 / fVar2;
    if (fVar6 <= fVar12) {
      fVar12 = fVar6;
    }
    fVar18 = (float)((uint)fVar16 & DAT_180b28950) * *(float *)(param_1 + 0x420) +
             fVar12 * ((fVar18 + fVar13) - fVar13) + fVar13;
    if (*(char *)(lVar4 + 0xd4) == '\x02') {
      uVar9 = *(uint *)(*(longlong *)(lVar4 + 0xc0) + 0x18);
    }
    if ((uVar9 & 0x10) != 0) {
      fVar18 = fVar18 + SQRT(*(float *)(lVar4 + 0x23c) * *(float *)(lVar4 + 0x23c) +
                             *(float *)(lVar4 + 0x240) * *(float *)(lVar4 + 0x240) +
                             *(float *)(lVar4 + 0x244) * *(float *)(lVar4 + 0x244)) *
                        *(float *)(param_1 + 0x424);
    }
    if (fVar1 <= 0.0) {
      if ((*(uint *)((longlong)*(int *)(lVar3 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar3 + 0xd0))
           >> 8 & 1) == 0) {
        fVar13 = fVar17 + *(float *)(param_1 + 0x414);
        if (fVar17 <= fVar20) {
          if (fVar20 < fVar13) goto LAB_1805edd9e;
        }
        else {
          fVar18 = fVar18 + fVar14;
        }
      }
    }
    else {
      fVar13 = fVar17 + *(float *)(param_1 + 0x414);
      if (fVar17 <= fVar20) {
        if (fVar20 < fVar13) {
LAB_1805edd9e:
          fVar18 = fVar18 + ((fVar13 - fVar20) * fVar14) / fVar13;
        }
        else if (fVar13 + fVar1 < fVar20) {
          fVar13 = (fVar20 - (fVar13 + fVar1)) / (fVar21 - fVar1);
          if (fVar6 <= fVar13) {
            fVar13 = fVar6;
          }
          fVar18 = fVar18 + fVar13 * fVar14;
        }
      }
      else {
        fVar18 = fVar18 + fVar14;
      }
    }
    fVar13 = ((local_c4 + local_c8) * DAT_180b26d7c + DAT_180b26e74) * fVar18 +
             (local_c4 + local_c8) * DAT_180b26ad8;
    fVar21 = 0.0;
    if (fVar18 < 0.0) goto LAB_1805ede0a;
  }
  fVar21 = fVar18;
  if (DAT_180b26b00 <= fVar18) {
    fVar21 = DAT_180b26b00;
  }
LAB_1805ede0a:
  if (fVar13 <= fVar21) {
    fVar13 = fVar21;
  }
  fVar14 = param_2 * DAT_180b271b8;
  fVar18 = *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x5b0);
  if (fVar18 < fVar21) {
    fVar14 = fVar14 + fVar14;
  }
  if (fVar6 <= fVar14) {
    fVar14 = fVar6;
  }
  *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x5b0) = (fVar21 - fVar18) * fVar14 + fVar18;
  fVar18 = *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x5b4);
  *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x5b4) = (fVar13 - fVar18) * fVar14 + fVar18;
  fVar13 = *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x5b4);
  if (fVar6 < fVar13) {
    fVar18 = param_2 * DAT_180b27340;
    if (fVar6 <= param_2 * DAT_180b27340) {
      fVar18 = fVar6;
    }
    *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x5b4) = fVar18 * (fVar6 - fVar13) + fVar13;
  }
  return;
}




/* FUN_1805edef0 @ 0x1805edef0 */

float FUN_1805edef0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0);
  if (lVar1 != 0) {
    lVar2 = (longlong)*(int *)(lVar1 + 0xf0) * 0xa0;
    if ((*(uint *)(lVar2 + 0x50 + *(longlong *)(lVar1 + 0xd0)) >> 0x1c & 1) != 0) {
      return (float)*(int *)(lVar2 + 0x68 + *(longlong *)(lVar1 + 0xd0)) * DAT_180b26924;
    }
  }
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
  if (lVar1 != 0) {
    return (float)*(int *)((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x80 +
                          *(longlong *)(lVar1 + 0xd0)) * DAT_180b26924 * *(float *)(param_1 + 0x3f8)
    ;
  }
  return DAT_180b26e1c;
}




/* FUN_1805edf90 @ 0x1805edf90 */

float FUN_1805edf90(longlong param_1,int param_2)

{
  longlong lVar1;
  float fVar2;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
  fVar2 = DAT_180b26e1c;
  if (lVar1 != 0) {
    fVar2 = (float)*(int *)((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x80 +
                           *(longlong *)(lVar1 + 0xd0)) * DAT_180b26924 *
            *(float *)(param_1 + 0x3f8);
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
      fVar2 = fVar2 * *(float *)(param_1 + 0x3f4);
    }
    return fVar2;
  }
  return fVar2 * *(float *)(param_1 + 0x3f0);
}




/* FUN_1805ee000 @ 0x1805ee000 */

undefined4 FUN_1805ee000(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
  if (lVar1 != 0) {
    return *(undefined4 *)
            ((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x8c + *(longlong *)(lVar1 + 0xd0));
  }
  return DAT_180b26e1c;
}




/* FUN_1805ee040 @ 0x1805ee040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805ee040(longlong param_1,float param_2)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  undefined4 uVar8;
  char cVar9;
  byte bVar10;
  uint uVar11;
  byte bVar13;
  ulonglong uVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  float extraout_XMM0_Dc;
  float extraout_XMM0_Dd;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  uint uVar30;
  float fVar31;
  float local_res8;
  float fStackX_c;
  float local_res10 [2];
  float local_res18 [2];
  float local_res20 [2];
  float local_114;
  undefined8 local_110;
  float fStack_108;
  undefined4 uStack_104;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_ec;
  ulonglong uVar12;
  
  fVar20 = DAT_180b276b4;
  fVar19 = DAT_180b26e7c;
  plVar3 = *(longlong **)(param_1 + 0x588);
  uVar14 = 0;
  uVar12 = uVar14;
  fVar21 = DAT_180b27598;
  fVar18 = DAT_180b277e8;
  fVar24 = DAT_180b27598;
  fVar31 = DAT_180b277e8;
  local_res10[0] = param_2;
  do {
    FUN_180668710(plVar3,uVar12,local_res10,&local_res8,local_res18,local_res20);
    uVar11 = (int)uVar12 + 1;
    uVar12 = (ulonglong)uVar11;
    fVar16 = local_res8 * fVar20;
    fVar28 = local_res10[0] * fVar19;
    fVar23 = local_res18[0] * fVar19;
    if (fVar21 <= fVar16) {
      fVar16 = fVar21;
    }
    if (fVar28 <= fVar18) {
      fVar28 = fVar18;
    }
    if (fVar23 <= fVar31) {
      fVar23 = fVar31;
    }
    fVar17 = local_res20[0] * fVar20;
    if (fVar24 <= fVar17) {
      fVar17 = fVar24;
    }
    fVar21 = fVar16;
    fVar18 = fVar28;
    fVar24 = fVar17;
    fVar31 = fVar23;
  } while ((int)uVar11 < 2);
  fVar18 = asinf(*(float *)((longlong)plVar3 + 0x25d4));
  fVar20 = DAT_180b271fc;
  fVar19 = DAT_180b27104;
  fVar21 = fVar18;
  if (fVar18 <= fVar28) {
    fVar21 = fVar28;
  }
  if (fVar16 <= fVar18) {
    fVar18 = fVar16;
  }
  fVar24 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x120) +
           *(float *)(*(longlong *)(param_1 + 0x20) + 0x34);
  if (fVar23 <= fVar21) {
    fVar21 = fVar23;
  }
  if (fVar18 <= fVar17) {
    fVar18 = fVar17;
  }
  if (fVar24 <= DAT_180b27104) {
    if (fVar24 < DAT_180b2770c) {
      fVar24 = fVar24 + DAT_180b271fc;
    }
  }
  else {
    fVar24 = fVar24 + DAT_180b27724;
  }
  fVar24 = (*(float *)(param_1 + 0x488) + *(float *)(param_1 + 0x484)) - fVar24;
  if (fVar24 <= DAT_180b27104) {
    if (fVar24 < DAT_180b2770c) {
      fVar24 = fVar24 + DAT_180b271fc;
    }
  }
  else {
    fVar24 = fVar24 + DAT_180b27724;
  }
  fVar16 = (float)(**(code **)(*plVar3 + 0xa8))(plVar3,1);
  uVar11 = DAT_180b28980;
  fVar31 = 0.0;
  if ((0.0 < fVar21) || (fVar18 < 0.0)) {
    uVar22 = FUN_1809dd4e0(*(float *)(param_1 + 0x488) + *(float *)(param_1 + 0x484));
    fStack_f4 = (float)((ulonglong)uVar22 >> 0x20);
    local_f8 = (float)((uint)uVar22 ^ uVar11);
    fStack_f0 = *(float *)(param_1 + 0x48c) + *(float *)(param_1 + 0x47c);
    FUN_1801f1eb0(&local_f8);
    fVar23 = asinf(fStack_f0);
  }
  else {
    fVar23 = 0.0;
  }
  iVar1 = (int)plVar3[0x497];
  lVar15 = (longlong)iVar1;
  if (iVar1 == -1) {
    local_res20[0] = 0.0;
  }
  else {
    local_res20[0] = *(float *)(lVar15 * 0x68 + 0x58 + DAT_180da4e50);
  }
  bVar10 = 0xff;
  if (iVar1 != -1) {
    bVar10 = *(byte *)(lVar15 * 0x68 + 0x60 + DAT_180da4e50);
  }
  if ((fVar16 <= 0.0) || (fVar28 = (float)FUN_180617700(plVar3,1), fVar28 <= 0.0)) {
    fVar28 = 0.0;
    local_res10[0] = 0.0;
  }
  else {
    fVar28 = *(float *)(param_1 + 0xc38);
    local_res10[0] = *(float *)(param_1 + 0xc3c);
  }
  if (plVar3[0x499] != 0) {
    uVar14 = *(ulonglong *)(plVar3[0x499] + 0x1d0);
  }
  if ((((plVar3[0x49b] | uVar14) >> 0x18 & 1) != 0) ||
     ((((fVar21 <= 0.0 && (0.0 <= fVar18)) && (local_res10[0] <= 0.0)) && (0.0 <= fVar28)))) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  bVar13 = (byte)((uint)*(undefined4 *)(param_1 + 0x55c) >> 0x1f) ^ 1;
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
  fVar17 = 0.0;
  if ((0.0 < fVar16) && (fVar17 = fVar24, bVar13 != 0)) {
    local_res18[0] = 0.0;
    local_res8 = 0.0;
    bVar7 = true;
    FUN_180669130(plVar3,local_res10[0],&local_res8,local_res18,&local_114);
    fVar16 = local_res8 * DAT_180b26bcc;
    fVar26 = local_res18[0] * DAT_180b26bcc;
    if ((bVar10 < 3) || (local_res20[0] == 4.48416e-44)) {
      fVar29 = *(float *)(*(longlong *)
                           ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x3650 +
                           *(longlong *)(param_1 + 0xab8)) + 0x88);
      fVar16 = fVar16 + fVar29;
      fVar26 = fVar26 + fVar29;
    }
    fVar16 = fVar16 - fVar26;
    fVar26 = fVar16 * DAT_180b26c6c + fVar26;
    fVar29 = fVar16;
    if ((*(int *)(param_1 + 0x568) == 1) &&
       (fVar29 = fVar26 + DAT_180b268a0, fVar26 + DAT_180b268a0 <= fVar16)) {
      fVar29 = fVar16;
    }
    if (((lVar4 == 0) ||
        ((*(byte *)((longlong)*(int *)(lVar4 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar4 + 0xd0)) >>
          1 & 1) == 0)) && (bVar10 == 2)) {
      if (fVar23 < local_114) {
        if ((fVar24 - fVar26) * *(float *)((longlong)plVar3 + 0x25cc) <= 0.0) goto LAB_1805ee495;
        if (*(float *)((longlong)plVar3 + 0x25cc) <= 0.0) {
          fVar24 = fVar26 + fVar29;
          fVar17 = fVar24;
        }
        else {
          fVar24 = fVar26 - fVar29;
          fVar17 = fVar24;
        }
      }
    }
    else {
LAB_1805ee495:
      if (((fVar23 < local_114) && (fVar16 = fVar26 - fVar29, fVar16 < fVar24)) &&
         (fVar29 = fVar26 + fVar29, fVar24 < fVar29)) {
        if ((*(int *)(param_1 + 0x568) == 1) &&
           ((lVar4 == 0 ||
            ((*(byte *)((longlong)*(int *)(lVar4 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar4 + 0xd0)
                       ) >> 1 & 1) == 0)))) {
          fVar26 = 0.0;
        }
        fVar17 = fVar16;
        if (fVar26 < fVar24) {
          fVar17 = fVar29;
        }
      }
    }
  }
  uVar30 = DAT_180b28950;
  fVar29 = _UNK_180b28698;
  fVar26 = _UNK_180b28694;
  fVar16 = _DAT_180b28690;
  local_f8 = _DAT_180b28690;
  fStack_f4 = _UNK_180b28694;
  fStack_f0 = _UNK_180b28698;
  uStack_ec = _UNK_180b2869c;
  plVar3[0x784] = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x94);
  plVar3[0x785] = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0x58);
  if (bVar7) {
    if ((fVar17 < fVar28) || (local_res10[0] <= fVar17)) {
      fVar16 = (float)((uint)(fVar28 - fVar17) & uVar30);
      if (fVar19 < fVar16) {
        fVar16 = fVar20 - fVar16;
      }
      fVar26 = (float)((uint)(local_res10[0] - fVar17) & uVar30);
      if (fVar19 < fVar26) {
        fVar26 = fVar20 - fVar26;
      }
      fVar17 = local_res10[0];
      if (fVar16 < fVar26) {
        fVar17 = fVar28;
      }
    }
    if ((fVar23 < fVar18) || (fVar21 <= fVar23)) {
      fVar16 = (float)((uint)(fVar18 - fVar23) & uVar30);
      if (fVar19 < fVar16) {
        fVar16 = fVar20 - fVar16;
      }
      fVar28 = (float)((uint)(fVar21 - fVar23) & uVar30);
      if (fVar19 < fVar28) {
        fVar28 = fVar20 - fVar28;
      }
      fVar23 = fVar21;
      if (fVar16 < fVar28) {
        fVar23 = fVar18;
      }
    }
    uVar22 = FUN_1809dd526(fVar23,fVar17);
    fVar19 = (float)((ulonglong)uVar22 >> 0x20);
    fVar29 = (float)uVar22;
    fVar26 = extraout_XMM0_Dd * fVar19;
    fVar16 = (float)((uint)(extraout_XMM0_Dc * fVar19) ^ uVar11);
  }
  uVar8 = uStack_ec;
  local_f8 = fVar16;
  fStack_f4 = fVar26;
  fStack_f0 = fVar29;
  fVar19 = atan2f((float)(*(uint *)((longlong)plVar3 + 0x25bc) ^ uVar11),*(float *)(plVar3 + 0x4b8))
  ;
  fVar20 = atan2f((float)(*(uint *)((longlong)plVar3 + 0x25cc) ^ uVar11),*(float *)(plVar3 + 0x4ba))
  ;
  fVar21 = atan2f((float)((uint)fVar16 ^ uVar11),fVar26);
  if ((fVar19 - fVar20) * (fVar19 - fVar21) < 0.0) {
    *(byte *)((longlong)plVar3 + 0x346c) = *(byte *)((longlong)plVar3 + 0x346c) & 0xfd;
  }
  *(float *)((longlong)plVar3 + 0x25cc) = fVar16;
  *(float *)(plVar3 + 0x4ba) = fVar26;
  *(float *)((longlong)plVar3 + 0x25d4) = fVar29;
  *(undefined4 *)(plVar3 + 0x4bb) = uVar8;
  fVar21 = *(float *)(param_1 + 0x48c) + *(float *)(param_1 + 0x47c);
  local_res10[0] = fVar21;
  fStack_108 = fVar21;
  uVar22 = FUN_1809dd4e0(fVar24);
  fVar20 = (float)((ulonglong)uVar22 >> 0x20);
  lVar5 = *(longlong *)(param_1 + 0x888);
  fVar19 = (float)((uint)uVar22 ^ uVar11);
  if (*(char *)(lVar5 + 0x13ac) == '\0') {
    if ((*(uint *)(lVar5 + 0x2110) >> 8 & 1) != 0) {
      iVar2 = *(int *)(lVar5 + 5000);
      lVar5 = *(longlong *)(param_1 + 0xab8);
      if (((-1 < iVar2) && (iVar2 < *(int *)(lVar5 + 0x62da44))) &&
         (-1 < *(short *)(lVar5 + 0x62ca50 + (longlong)iVar2 * 2))) {
        FUN_18061f9a0(*(undefined8 *)((longlong)iVar2 * 0xc60 + 0x35d0 + lVar5),&local_f8);
        fVar18 = fStack_f4 * fStack_f4 + local_f8 * local_f8 + fStack_f0 * fStack_f0;
        auVar25 = rsqrtss(ZEXT416((uint)fVar18),ZEXT416((uint)fVar18));
        fVar24 = auVar25._0_4_;
        fVar16 = _DAT_180b27fa0 * fVar24 * (_DAT_180b28510 - fVar18 * fVar24 * fVar24);
        fVar18 = local_f8 * fVar16;
        fVar24 = fStack_f4 * fVar16;
        fVar16 = fStack_f0 * fVar16;
        goto LAB_1805eea16;
      }
    }
    uVar22 = FUN_1809dd4e0(*(float *)(param_1 + 0x488) + *(float *)(param_1 + 0x484));
    fStack_f4 = (float)((ulonglong)uVar22 >> 0x20);
    local_f8 = (float)((uint)uVar22 ^ uVar11);
    fStack_f0 = fVar21;
    FUN_1801f1eb0(&local_f8);
    fVar18 = local_f8;
    fVar24 = fStack_f4;
    fVar16 = fStack_f0;
  }
  else {
    lVar5 = *(longlong *)(param_1 + 0x20);
    FUN_18061f9a0(*(undefined8 *)(param_1 + 0x880),&local_f8);
    lVar6 = *(longlong *)(param_1 + 0x888);
    fVar21 = *(float *)(lVar6 + 0x139c);
    fVar24 = *(float *)(lVar6 + 0x13a0);
    fVar16 = *(float *)(lVar6 + 0x13a4);
    fVar18 = fVar21 - *(float *)(lVar5 + 0xc);
    fVar29 = fVar24 - *(float *)(lVar5 + 0x10);
    fVar19 = fVar16 - fStack_f0;
    fVar19 = fVar29 * fVar29 + fVar18 * fVar18 + fVar19 * fVar19;
    auVar25 = rsqrtss(ZEXT416((uint)fVar19),ZEXT416((uint)fVar19));
    fVar20 = auVar25._0_4_;
    fVar26 = _DAT_180b27fa0 * fVar20 * (_DAT_180b28510 - fVar19 * fVar20 * fVar20);
    uVar22 = FUN_1809dd4e0(*(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x34));
    fVar20 = (float)((ulonglong)uVar22 >> 0x20);
    uStack_ec = 0x7f7fffff;
    fVar18 = fVar26 * fVar18;
    fVar28 = (float)((uint)uVar22 ^ uVar11);
    fVar26 = fVar26 * fVar29;
    fVar19 = fVar18 * fVar20 - fVar26 * fVar28;
    fVar20 = fVar26 * fVar20 + fVar18 * fVar28;
    local_110 = CONCAT44(fVar20,fVar19);
    lVar5 = *(longlong *)(param_1 + 0x880);
    fVar21 = fVar21 - *(float *)(lVar5 + 0x8f4);
    fVar24 = fVar24 - *(float *)(lVar5 + 0x8f8);
    fVar16 = fVar16 - *(float *)(lVar5 + 0x8fc);
    fVar18 = fVar24 * fVar24 + fVar21 * fVar21 + fVar16 * fVar16;
    auVar25 = rsqrtss(ZEXT416((uint)fVar18),ZEXT416((uint)fVar18));
    fVar28 = auVar25._0_4_;
    fVar28 = _DAT_180b27fa0 * fVar28 * (_DAT_180b28510 - fVar18 * fVar28 * fVar28);
    fVar18 = fVar28 * fVar21;
    fVar24 = fVar28 * fVar24;
    fVar16 = fVar28 * fVar16;
    fVar21 = local_res10[0];
    local_res8 = fVar19;
    fStackX_c = fVar20;
  }
LAB_1805eea16:
  uVar8 = uStack_ec;
  fVar28 = (float)FUN_180617700(plVar3,1);
  uVar30 = DAT_180b28950;
  if (((fVar28 <= 0.0) && ((*(uint *)(*(longlong *)(param_1 + 0x888) + 0x2110) >> 8 & 1) == 0)) &&
     (fVar28 = atan2f((float)((uint)fVar19 ^ uVar11),fVar20), uVar30 = DAT_180b28950,
     DAT_180b270e0 < (float)((uint)fVar28 & DAT_180b28950))) {
    fVar19 = DAT_180b270e0;
    if (fVar28 < 0.0) {
      fVar19 = DAT_180b27700;
    }
    uVar22 = FUN_1809dd4e0(fVar19);
    local_110 = CONCAT44((int)((ulonglong)uVar22 >> 0x20),(uint)uVar22 ^ uVar11);
    FUN_1801f1eb0(&local_110);
    fVar19 = (float)local_110;
    fVar20 = local_110._4_4_;
    fVar21 = fStack_108;
  }
  fVar26 = (float)FUN_180617700(plVar3,1);
  fVar28 = fVar17;
  if (fVar26 <= 0.0) {
    fVar28 = 0.0;
  }
  fVar29 = atan2f((float)((uint)fVar19 ^ uVar11),fVar20);
  fVar26 = DAT_180b271fc;
  fVar20 = DAT_180b27104;
  fVar19 = DAT_180b2704c;
  fVar29 = fVar29 - fVar28;
  if (fVar29 <= DAT_180b27104) {
    if (fVar29 < DAT_180b2770c) {
      fVar29 = fVar29 + DAT_180b271fc;
    }
  }
  else {
    fVar29 = fVar29 + DAT_180b27724;
  }
  fVar27 = (float)((uint)fVar29 & uVar30);
  fVar28 = fVar27;
  if (fVar27 <= DAT_180b2704c) {
    fVar28 = DAT_180b2704c;
  }
  if (DAT_180b2704c <= fVar27) {
    fVar27 = DAT_180b2704c;
  }
  fVar28 = ((fVar27 * DAT_180b26ab8 * fVar27 + (fVar28 - DAT_180b26c40) / fVar28) -
           fVar27 * DAT_180b269d0 * fVar27 * fVar27) - DAT_180b26b90;
  fVar29 = fVar29 * fVar28;
  fVar28 = (float)FUN_180617700(plVar3,1,fVar28);
  if (fVar28 <= 0.0) {
    fVar17 = 0.0;
  }
  uVar22 = FUN_1809dd4e0(fVar17 + fVar29);
  local_110._4_4_ = (float)((ulonglong)uVar22 >> 0x20);
  local_110._0_4_ = (float)((uint)uVar22 ^ uVar11);
  fVar21 = asinf(fVar21);
  fVar21 = fVar21 - fVar23;
  if (fVar21 <= fVar20) {
    if (fVar21 < DAT_180b2770c) {
      fVar21 = fVar21 + fVar26;
    }
  }
  else {
    fVar21 = fVar21 + DAT_180b27724;
  }
  fVar28 = (float)((uint)fVar21 & uVar30);
  fVar20 = fVar28;
  if (fVar19 <= fVar28) {
    fVar20 = fVar19;
  }
  if (fVar28 <= fVar19) {
    fVar28 = fVar19;
  }
  fStack_108 = sinf((((fVar20 * DAT_180b26ab8 * fVar20 + (fVar28 - DAT_180b26c40) / fVar28) -
                     fVar20 * DAT_180b269d0 * fVar20 * fVar20) - DAT_180b26b90) * fVar21 + fVar23);
  FUN_1801f1eb0(&local_110);
  fVar19 = atan2f((float)(*(uint *)((longlong)plVar3 + 0x259c) ^ uVar11),*(float *)(plVar3 + 0x4b4))
  ;
  fVar20 = atan2f((float)(*(uint *)((longlong)plVar3 + 0x25ac) ^ uVar11),*(float *)(plVar3 + 0x4b6))
  ;
  fVar21 = atan2f((float)((uint)(float)local_110 ^ uVar11),local_110._4_4_);
  if ((fVar19 - fVar20) * (fVar19 - fVar21) < 0.0) {
    *(byte *)((longlong)plVar3 + 0x346c) = *(byte *)((longlong)plVar3 + 0x346c) & 0xfe;
  }
  lVar5 = plVar3[0x8be];
  *(float *)((longlong)plVar3 + 0x25ac) = (float)local_110;
  *(float *)(plVar3 + 0x4b6) = local_110._4_4_;
  *(float *)((longlong)plVar3 + 0x25b4) = fStack_108;
  *(undefined4 *)(plVar3 + 0x4b7) = uStack_104;
  if (lVar5 != 0) {
    *(float *)(lVar5 + 0x38) = fVar18;
    *(float *)(lVar5 + 0x3c) = fVar24;
    *(float *)(lVar5 + 0x40) = fVar16;
    *(undefined4 *)(lVar5 + 0x44) = uVar8;
    *(undefined1 *)(lVar5 + 0x48) = 1;
  }
  fVar20 = DAT_180da5108;
  fVar19 = DAT_180b26e1c;
  fVar21 = fVar19;
  if (bVar13 != 0) {
    if (iVar1 == -1) {
      bVar10 = 0xff;
    }
    else {
      bVar10 = *(byte *)(lVar15 * 0x68 + 0x60 + DAT_180da4e50);
    }
    if (((lVar4 != 0) &&
        ((*(byte *)((longlong)
                    *(int *)((longlong)*(int *)(lVar4 + 0xf0) * 0xa0 + 100 +
                            *(longlong *)(lVar4 + 0xd0)) * 0x170 + 0x140 + DAT_180da4ce0) & 0x10) !=
         0)) || (((bVar10 & 0xfd) == 0 &&
                 ((*(longlong *)(param_1 + 0x2a0) != 0 &&
                  (*(int *)(*(longlong *)(param_1 + 0x2a0) + 0x108) == 1)))))) {
      fVar18 = (float)FUN_180686510(param_1 + 0x28);
      fVar21 = fVar20 / fVar18;
      if (fVar19 <= fVar20 / fVar18) {
        fVar21 = fVar19;
      }
    }
    goto LAB_1805eeeaf;
  }
  if (lVar4 != 0) {
    if ((*(byte *)((longlong)
                   *(int *)((longlong)*(int *)(lVar4 + 0xf0) * 0xa0 + 100 +
                           *(longlong *)(lVar4 + 0xd0)) * 0x170 + 0x140 + DAT_180da4ce0) & 0x10) !=
        0) {
      fVar19 = DAT_180da5110 / (*(float *)(lVar4 + 0x50) + DAT_180b26ad8);
      if (DAT_180b26e1c <= fVar19) {
        fVar19 = DAT_180b26e1c;
      }
      fVar21 = fVar19 * _DAT_180da511c;
      goto LAB_1805eeeaf;
    }
    cVar9 = FUN_180617630(lVar4);
    if (cVar9 != '\0') {
      fVar20 = DAT_180da5110 / (*(float *)(lVar4 + 0x50) + DAT_180b26ad8);
      if (fVar19 <= fVar20) {
        fVar20 = fVar19;
      }
      fVar21 = fVar20 * _DAT_180da5120;
      goto LAB_1805eeeaf;
    }
  }
  if ((iVar1 != -1) && (*(char *)(lVar15 * 0x68 + 0x60 + DAT_180da4e50) == '\x02')) {
    if (lVar4 != 0) {
      fVar31 = *(float *)(lVar4 + 0x50);
    }
    fVar20 = DAT_180da5110 / (fVar31 + DAT_180b26ad8);
    if (fVar19 <= fVar20) {
      fVar20 = fVar19;
    }
    if (*(int *)(lVar15 * 0x68 + 0x5c + DAT_180da4e50) - 2U < 2) {
      fVar21 = fVar20 * _DAT_180da5114;
    }
    else {
      fVar21 = fVar20 * _DAT_180da5118;
    }
  }
LAB_1805eeeaf:
  *(float *)((longlong)plVar3 + 0x25dc) = fVar21;
  return;
}




/* FUN_1805eef10 @ 0x1805eef10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_1805eef10(longlong param_1,float *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar11;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  lVar2 = *(longlong *)(param_1 + 0x588);
  fVar4 = *(float *)(lVar2 + 0xd4);
  fVar16 = *(float *)(lVar2 + 0xd8);
  fVar17 = *(float *)(lVar2 + 0xdc);
  fVar15 = *(float *)(lVar2 + 0xe0);
  uVar10 = FUN_1809dd4e0(*(undefined4 *)(lVar1 + 0x34));
  fVar11 = (float)((ulonglong)uVar10 >> 0x20);
  lVar3 = *(longlong *)(lVar2 + 0x2480);
  *param_2 = fVar4;
  param_2[1] = fVar16;
  param_2[2] = fVar17;
  param_2[3] = fVar15;
  uVar8 = 0;
  fVar17 = fVar4 * fVar11 - fVar16 * (float)uVar10;
  fVar16 = fVar16 * fVar11 + fVar4 * (float)uVar10;
  *param_2 = fVar17;
  param_2[1] = fVar16;
  fVar4 = DAT_180b27598;
  uVar9 = uVar8;
  if (lVar3 != 0) {
    uVar9 = *(ulonglong *)(lVar3 + 0x1d0);
  }
  if (((*(ulonglong *)(lVar2 + 0x2490) | uVar9) >> 9 & 1) != 0) {
    if (*(char *)(lVar1 + 0xd4) == '\x02') {
      uVar7 = *(uint *)(*(longlong *)(lVar1 + 0xc0) + 0x18);
    }
    else {
      uVar7 = 0;
    }
    if ((uVar7 & 0x10) != 0) {
      if (*(longlong *)(lVar1 + 0xc0) != 0) {
        uVar8 = *(ulonglong *)(*(longlong *)(lVar1 + 0xc0) + 0x10);
      }
      uVar9 = *(ulonglong *)(uVar8 + 0x170);
      while (uVar6 = uVar9, uVar6 != 0) {
        uVar8 = uVar6;
        uVar9 = *(ulonglong *)(uVar6 + 0x170);
      }
      fVar15 = *(float *)(uVar8 + 0x90);
      fVar11 = *(float *)(uVar8 + 0x94);
      fVar5 = *(float *)(uVar8 + 0x98);
      fVar12 = fVar11 * fVar11 + fVar15 * fVar15 + fVar5 * fVar5;
      auVar14 = rsqrtss(ZEXT416((uint)fVar12),ZEXT416((uint)fVar12));
      fVar13 = auVar14._0_4_;
      fVar12 = _DAT_180b27fa0 * fVar13 * (_DAT_180b28510 - fVar12 * fVar13 * fVar13);
      fVar15 = (float)((uint)(fVar15 * fVar12 * fVar17) ^ DAT_180b28980);
      *param_2 = fVar5 * fVar12 * fVar17;
      param_2[1] = fVar5 * fVar12 * fVar16;
      param_2[2] = fVar15 - fVar11 * fVar12 * fVar16;
      param_2[3] = fVar4;
    }
  }
  return param_2;
}




/* FUN_1805ef100 @ 0x1805ef100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_1805ef100(longlong param_1,float *param_2,float *param_3,float param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar8;
  float local_78;
  float local_74;
  float local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float fStack_50;
  undefined4 uStack_4c;
  float fVar7;
  
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    fVar4 = (float)FUN_180664c00(*(longlong *)(param_1 + 0xab8) + 0x1044884);
    param_4 = param_4 + param_4;
    lVar2 = *(longlong *)(param_1 + 0xab8) + 0x1044884;
  }
  else {
    param_4 = param_4 + param_4;
    if (*(longlong *)(param_1 + 0xac8) == 0) {
      uVar3 = *(uint *)(param_1 + 0x918) << 0xd ^ *(uint *)(param_1 + 0x918);
      uVar3 = uVar3 ^ uVar3 >> 0x11;
      uVar3 = uVar3 ^ uVar3 << 5;
      uVar1 = uVar3 << 0xd ^ uVar3;
      uVar1 = uVar1 ^ uVar1 >> 0x11;
      fVar4 = (float)(uVar3 - 1) * DAT_180b2679c;
      uVar1 = uVar1 ^ uVar1 << 5;
      *(uint *)(param_1 + 0x918) = uVar1;
      param_4 = (fVar4 - DAT_180b26c6c) * param_4;
      fVar4 = (float)(uVar1 - 1) * DAT_180b267b4;
      goto LAB_1805ef21a;
    }
    fVar4 = (float)FUN_180664c00(*(longlong *)(param_1 + 0xac8) + 8);
    lVar2 = *(longlong *)(param_1 + 0xac8) + 8;
  }
  param_4 = (fVar4 - DAT_180b26c6c) * param_4;
  fVar4 = (float)FUN_180664c00(lVar2,param_4);
  fVar4 = fVar4 * DAT_180b271fc;
LAB_1805ef21a:
  uVar5 = FUN_1809dd4e0(param_4 * DAT_180b26d1c);
  fVar7 = (float)((ulonglong)uVar5 >> 0x20);
  uVar6 = FUN_1809dd4e0(fVar4);
  local_68 = *param_3;
  fStack_64 = param_3[1];
  fStack_60 = param_3[2];
  fStack_5c = param_3[3];
  fVar8 = (float)((ulonglong)uVar6 >> 0x20) * (float)uVar5;
  fVar4 = (float)uVar6 * (float)uVar5;
  local_58 = _DAT_180b28730;
  fStack_54 = _UNK_180b28734;
  fStack_50 = _UNK_180b28738;
  uStack_4c = _UNK_180b2873c;
  matrix3_orthonormalize(&local_78);
  param_2[3] = 3.4028235e+38;
  *param_2 = fVar7 * local_68 + fVar4 * local_78 + fVar8 * local_58;
  param_2[2] = fVar7 * fStack_60 + fVar4 * local_70 + fVar8 * fStack_50;
  param_2[1] = fVar7 * fStack_64 + fVar4 * local_74 + fVar8 * fStack_54;
  return param_2;
}




/* FUN_1805ef330 @ 0x1805ef330 */

undefined8 * FUN_1805ef330(longlong param_1,undefined8 *param_2,longlong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  float *pfVar5;
  undefined8 *puVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_1c8;
  float fStack_1c0;
  undefined8 local_1b8;
  float fStack_1b0;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float local_198;
  float fStack_194;
  float fStack_190;
  float local_184;
  float fStack_180;
  float fStack_17c;
  float local_174;
  float fStack_170;
  float fStack_16c;
  float local_164;
  float fStack_160;
  float fStack_15c;
  undefined1 local_148 [12];
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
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
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  
  local_c8 = 0xfffffffffffffffe;
  if ((*(ulonglong *)
        ((longlong)*(int *)(param_3 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(param_3 + 0xd0)) &
      0x100000000) == 0) {
    FUN_180617570(*(undefined8 *)(param_1 + 0x810),local_148,
                  *(undefined1 *)
                   (*(longlong *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298) +
                     0x250) + 0xf6));
    pfVar5 = (float *)FUN_1801f0cb0(local_148,&local_128,param_1 + 0xa80);
    local_198 = local_138 + *pfVar5;
    fStack_194 = fStack_134 + pfVar5[1];
    fVar7 = fStack_130 + pfVar5[2];
    uStack_12c = 0x7f7fffff;
    local_138 = local_198;
    fStack_134 = fStack_194;
    fStack_130 = fVar7;
    FUN_180737930(&local_184,local_148);
    local_1c8._0_4_ = local_184;
    local_1c8._4_4_ = fStack_180;
    local_1b8._0_4_ = local_174;
    local_1b8._4_4_ = fStack_170;
    local_1a8 = local_164;
    fStack_1a4 = fStack_160;
    lVar4 = *(longlong *)(param_1 + 0x880);
  }
  else {
    FUN_180617570(*(undefined8 *)(param_1 + 0x810),local_148,
                  *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x262f));
    plVar1 = *(longlong **)(param_3 + 0xf8);
    local_1c8 = *(undefined8 *)((longlong)plVar1 + 0x9c);
    fStack_1c0 = (float)*(undefined8 *)((longlong)plVar1 + 0xa4);
    local_1b8 = *(undefined8 *)((longlong)plVar1 + 0xac);
    fVar10 = (float)*(undefined8 *)((longlong)plVar1 + 0xb4);
    local_1a8 = *(float *)((longlong)plVar1 + 0xbc);
    fStack_1a4 = *(float *)(plVar1 + 0x18);
    fVar7 = *(float *)((longlong)plVar1 + 0xc4);
    fStack_1a0 = (float)*(undefined8 *)((longlong)plVar1 + 0xc4);
    local_198 = *(float *)((longlong)plVar1 + 0xcc);
    fStack_194 = *(float *)(plVar1 + 0x1a);
    fVar8 = *(float *)((longlong)plVar1 + 0xd4);
    fStack_190 = (float)*(undefined8 *)((longlong)plVar1 + 0xd4);
    fStack_1b0 = fVar10;
    if (*(char *)((longlong)plVar1 + 0x51) != '\0') {
      plVar1 = (longlong *)*plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
      }
      lVar4 = *(longlong *)(*(longlong *)plVar1[0x3b] + 0x298);
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))(plVar1);
      }
      lVar4 = FUN_180617570(lVar4,&local_128,*(char *)(*(longlong *)(lVar4 + 0x248) + 0x148) + -1);
      FUN_180737930(&local_184);
      fVar9 = *(float *)(lVar4 + 0x10);
      fVar11 = *(float *)(lVar4 + 0x14);
      fVar12 = *(float *)(lVar4 + 0x18);
      local_128 = fVar9 * (float)local_1c8 + fVar11 * (float)local_1b8 + fVar12 * local_1a8 +
                  local_198;
      local_1c8._4_4_ = (float)((ulonglong)local_1c8 >> 0x20);
      local_1b8._4_4_ = (float)((ulonglong)local_1b8 >> 0x20);
      fStack_124 = fVar9 * local_1c8._4_4_ + fVar11 * local_1b8._4_4_ + fVar12 * fStack_1a4 +
                   fStack_194;
      fStack_120 = fVar9 * fStack_1c0 + fVar11 * fVar10 + fVar12 * fVar7 + fVar8;
      uStack_11c = 0x7f7fffff;
      local_108 = local_184 * (float)local_1c8 + fStack_180 * (float)local_1b8 +
                  local_1a8 * fStack_17c;
      fStack_104 = local_184 * local_1c8._4_4_ + fStack_180 * local_1b8._4_4_ +
                   fStack_1a4 * fStack_17c;
      fStack_100 = local_184 * fStack_1c0 + fStack_180 * fVar10 + fVar7 * fStack_17c;
      fVar12 = (float)local_1c8 * local_174;
      fVar8 = local_1a8 * fStack_16c;
      fVar11 = local_1c8._4_4_ * local_174;
      fVar9 = fStack_1a4 * fStack_16c;
      fStack_1b0 = fStack_1c0 * local_174 + fVar10 * fStack_170 + fVar7 * fStack_16c;
      local_1a8 = (float)local_1c8 * local_164 + (float)local_1b8 * fStack_160 +
                  local_1a8 * fStack_15c;
      fStack_1a4 = local_1c8._4_4_ * local_164 + local_1b8._4_4_ * fStack_160 +
                   fStack_1a4 * fStack_15c;
      fStack_1a0 = fStack_1c0 * local_164 + fVar10 * fStack_160 + fVar7 * fStack_15c;
      uStack_fc = 0x7f7fffff;
      local_1c8 = CONCAT44(fStack_104,local_108);
      local_1b8 = CONCAT44(fVar11 + local_1b8._4_4_ * fStack_170 + fVar9,
                           fVar12 + (float)local_1b8 * fStack_170 + fVar8);
      local_198 = local_128;
      fStack_194 = fStack_124;
      fStack_190 = fStack_120;
      fStack_1c0 = fStack_100;
    }
    lVar4 = *(longlong *)(param_1 + 0x880);
    fVar7 = DAT_180b26e1c / *(float *)(lVar4 + 0x8d0);
    local_198 = local_198 * fVar7;
    fStack_194 = fStack_194 * fVar7;
    fStack_190 = fStack_190 * fVar7;
    FUN_180737930(&local_184,local_148);
    local_128 = local_174 * fStack_194 + local_184 * local_198 + local_164 * fStack_190 + local_138;
    fStack_124 = fStack_170 * fStack_194 + fStack_180 * local_198 + fStack_160 * fStack_190 +
                 fStack_134;
    fStack_120 = fStack_16c * fStack_194 + fStack_17c * local_198 + fStack_15c * fStack_190 +
                 fStack_130;
    fVar13 = (float)local_1c8 * fStack_180;
    fVar14 = (float)local_1c8 * fStack_17c;
    fVar9 = local_1c8._4_4_ * fStack_16c;
    fVar8 = fStack_1c0 * fStack_15c;
    fVar7 = (float)local_1b8 * fStack_180;
    fVar12 = (float)local_1b8 * fStack_17c;
    fVar11 = local_1b8._4_4_ * fStack_16c;
    fVar10 = fStack_1b0 * fStack_15c;
    fStack_180 = local_1a8 * fStack_180;
    fStack_15c = local_1a8 * fStack_17c + fStack_1a4 * fStack_16c + fStack_1a0 * fStack_15c;
    local_198 = local_128;
    fStack_194 = fStack_124;
    local_1a8 = local_1a8 * local_184 + fStack_1a4 * local_174 + fStack_1a0 * local_164;
    fStack_1a4 = fStack_180 + fStack_1a4 * fStack_170 + fStack_1a0 * fStack_160;
    local_1b8._0_4_ =
         (float)local_1b8 * local_184 + local_1b8._4_4_ * local_174 + fStack_1b0 * local_164;
    local_1b8._4_4_ = fVar7 + local_1b8._4_4_ * fStack_170 + fStack_1b0 * fStack_160;
    local_1c8._0_4_ =
         (float)local_1c8 * local_184 + local_1c8._4_4_ * local_174 + fStack_1c0 * local_164;
    local_1c8._4_4_ = fVar13 + local_1c8._4_4_ * fStack_170 + fStack_1c0 * fStack_160;
    fVar7 = fStack_120;
    fStack_17c = fVar14 + fVar9 + fVar8;
    fStack_16c = fVar12 + fVar11 + fVar10;
  }
  lVar2 = *(longlong *)(lVar4 + 0x8b8);
  fVar8 = *(float *)(lVar2 + 0x80);
  fVar10 = *(float *)(lVar2 + 0x70);
  fVar12 = local_198 * fVar10 + fStack_194 * fVar8 + *(float *)(lVar2 + 0xa0);
  fVar9 = *(float *)(lVar2 + 0x84);
  fVar11 = *(float *)(lVar2 + 0x74);
  fVar13 = local_198 * fVar11 + fStack_194 * fVar9 + *(float *)(lVar2 + 0xa4);
  fStack_100 = *(float *)(lVar2 + 0x98);
  fVar7 = fVar7 * fStack_100 + *(float *)(lVar2 + 0xa8);
  uStack_cc = 0x7f7fffff;
  local_e8 = local_1a8 * fVar10 + fStack_1a4 * fVar8;
  fStack_e4 = local_1a8 * fVar11 + fStack_1a4 * fVar9;
  fStack_e0 = fStack_15c * fStack_100;
  uStack_11c = 0x7f7fffff;
  local_f8 = (float)local_1b8 * fVar10 + local_1b8._4_4_ * fVar8;
  fStack_f4 = (float)local_1b8 * fVar11 + local_1b8._4_4_ * fVar9;
  fStack_f0 = fStack_16c * fStack_100;
  uStack_13c = 0x7f7fffff;
  local_108 = (float)local_1c8 * fVar10 + local_1c8._4_4_ * fVar8;
  fStack_104 = (float)local_1c8 * fVar11 + local_1c8._4_4_ * fVar9;
  fStack_100 = fStack_17c * fStack_100;
  uStack_fc = 0x7f7fffff;
  uStack_ec = 0x7f7fffff;
  uStack_dc = 0x7f7fffff;
  local_d8 = fVar12;
  fStack_d4 = fVar13;
  fStack_d0 = fVar7;
  puVar6 = (undefined8 *)
           FUN_180617a40(&local_108,&local_184,*(undefined4 *)(lVar4 + 0x8d0),fStack_104,fVar12,
                         fVar7);
  uVar3 = puVar6[1];
  *param_2 = *puVar6;
  param_2[1] = uVar3;
  uVar3 = puVar6[3];
  param_2[2] = puVar6[2];
  param_2[3] = uVar3;
  uVar3 = puVar6[5];
  param_2[4] = puVar6[4];
  param_2[5] = uVar3;
  *(float *)(param_2 + 6) = fVar12;
  *(float *)((longlong)param_2 + 0x34) = fVar13;
  *(float *)(param_2 + 7) = fVar7;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x7f7fffff;
  return param_2;
}




/* FUN_1805efd80 @ 0x1805efd80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

float * FUN_1805efd80(longlong param_1,float *param_2,longlong param_3)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong lVar9;
  float *pfVar10;
  uint *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_1d8 [32];
  undefined4 local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  undefined4 local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  undefined4 local_198;
  undefined8 local_190;
  longlong *local_188;
  uint local_178;
  uint uStack_174;
  uint uStack_170;
  uint uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  uint uStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  uint uStack_13c;
  uint local_138;
  uint uStack_134;
  uint uStack_130;
  uint uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  uint uStack_11c;
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [32];
  uint local_c8;
  uint uStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  uint uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  uint uStack_8c;
  uint local_88;
  uint uStack_84;
  uint uStack_80;
  uint uStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  uint uStack_6c;
  ulonglong local_68;
  
  local_190 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  local_1b8 = 0;
  if ((*(ulonglong *)
        ((longlong)*(int *)(param_3 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(param_3 + 0xd0)) &
      0x100000000) == 0) {
    puVar11 = (uint *)((longlong)
                       *(char *)(*(longlong *)
                                  (*(longlong *)
                                    (*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298)
                                  + 0x250) + 0xf6) * 0x100 +
                      *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
    do {
      LOCK();
      uVar1 = *puVar11;
      *puVar11 = *puVar11 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_138 = puVar11[1];
    uStack_134 = puVar11[2];
    uStack_130 = puVar11[3];
    uStack_12c = puVar11[4];
    fVar13 = (float)puVar11[5];
    fVar12 = (float)puVar11[6];
    fVar14 = (float)puVar11[7];
    uStack_11c = puVar11[8];
    *puVar11 = 0;
    local_128 = fVar13;
    fStack_124 = fVar12;
    fStack_120 = fVar14;
    local_88 = local_138;
    uStack_84 = uStack_134;
    uStack_80 = uStack_130;
    uStack_7c = uStack_12c;
    local_78 = fVar13;
    fStack_74 = fVar12;
    fStack_70 = fVar14;
    uStack_6c = uStack_11c;
    pfVar10 = (float *)FUN_1801f0cb0(&local_138,local_f8,param_1 + 0xa80);
    fVar13 = fVar13 + *pfVar10;
    fVar12 = fVar12 + pfVar10[1];
    lVar9 = *(longlong *)(param_1 + 0x880);
  }
  else {
    if (*(char *)((longlong)*(longlong **)(param_3 + 0xf8) + 0x51) != '\0') {
      plVar7 = (longlong *)**(longlong **)(param_3 + 0xf8);
      local_188 = plVar7;
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x28))(plVar7);
      }
      lVar9 = *(longlong *)(*(longlong *)plVar7[0x3b] + 0x298);
      local_1b8 = 0;
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x38))(plVar7);
      }
      puVar11 = (uint *)((longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0x262f) * 0x100 +
                        *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
      do {
        LOCK();
        uVar1 = *puVar11;
        *puVar11 = *puVar11 | 1;
        UNLOCK();
      } while ((uVar1 & 1) != 0);
      local_178 = puVar11[1];
      uStack_174 = puVar11[2];
      uStack_170 = puVar11[3];
      uStack_16c = puVar11[4];
      fVar13 = (float)puVar11[5];
      fVar12 = (float)puVar11[6];
      fVar14 = (float)puVar11[7];
      uStack_15c = puVar11[8];
      *puVar11 = 0;
      lVar8 = *(longlong *)(param_3 + 0xf8);
      local_168 = fVar13;
      fStack_164 = fVar12;
      fStack_160 = fVar14;
      local_c8 = local_178;
      uStack_c4 = uStack_174;
      uStack_c0 = uStack_170;
      uStack_bc = uStack_16c;
      local_b8 = fVar13;
      fStack_b4 = fVar12;
      fStack_b0 = fVar14;
      uStack_ac = uStack_15c;
      lVar9 = FUN_180617570(lVar9,local_e8,*(char *)(*(longlong *)(lVar9 + 0x248) + 0x148) + -1);
      fVar2 = *(float *)(lVar9 + 0x14);
      fVar3 = *(float *)(lVar9 + 0x10);
      fVar4 = *(float *)(lVar9 + 0x18);
      lVar9 = *(longlong *)(param_1 + 0x880);
      local_1ac = DAT_180b26e1c / *(float *)(lVar9 + 0x8d0);
      local_1b4 = (fVar2 * *(float *)(lVar8 + 0xac) + fVar3 * *(float *)(lVar8 + 0x9c) +
                   fVar4 * *(float *)(lVar8 + 0xbc) + *(float *)(lVar8 + 0xcc)) * local_1ac;
      local_1b0 = (fVar3 * *(float *)(lVar8 + 0xa0) + fVar2 * *(float *)(lVar8 + 0xb0) +
                   fVar4 * *(float *)(lVar8 + 0xc0) + *(float *)(lVar8 + 0xd0)) * local_1ac;
      local_1ac = (fVar3 * *(float *)(lVar8 + 0xa4) + fVar2 * *(float *)(lVar8 + 0xb4) +
                   fVar4 * *(float *)(lVar8 + 0xc4) + *(float *)(lVar8 + 0xd4)) * local_1ac;
      local_1a8 = DAT_180b27598;
      pfVar10 = (float *)FUN_1801f0cb0(&local_178,local_118,&local_1b4);
      fVar13 = fVar13 + *pfVar10;
      fVar12 = fVar12 + pfVar10[1];
      fVar14 = fVar14 + pfVar10[2];
      goto LAB_1805f0119;
    }
    puVar11 = (uint *)((longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0x262f) * 0x100 +
                      *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
    do {
      LOCK();
      uVar1 = *puVar11;
      *puVar11 = *puVar11 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_158 = *(undefined8 *)(puVar11 + 1);
    uStack_150 = *(undefined8 *)(puVar11 + 3);
    fVar13 = (float)puVar11[5];
    fVar12 = (float)puVar11[6];
    fVar14 = (float)puVar11[7];
    uStack_13c = puVar11[8];
    *puVar11 = 0;
    lVar8 = *(longlong *)(param_3 + 0xf8);
    lVar9 = *(longlong *)(param_1 + 0x880);
    local_19c = DAT_180b26e1c / *(float *)(lVar9 + 0x8d0);
    local_1a4 = local_19c * *(float *)(lVar8 + 0xcc);
    local_1a0 = local_19c * *(float *)(lVar8 + 0xd0);
    local_19c = local_19c * *(float *)(lVar8 + 0xd4);
    local_198 = DAT_180b27598;
    local_148 = fVar13;
    fStack_144 = fVar12;
    fStack_140 = fVar14;
    local_a8 = local_158;
    uStack_a0 = uStack_150;
    local_98 = fVar13;
    fStack_94 = fVar12;
    fStack_90 = fVar14;
    uStack_8c = uStack_13c;
    pfVar10 = (float *)FUN_1801f0cb0(&local_158,local_108,&local_1a4);
    fVar13 = fVar13 + *pfVar10;
    fVar12 = fVar12 + pfVar10[1];
  }
  fVar14 = fVar14 + pfVar10[2];
LAB_1805f0119:
  lVar9 = *(longlong *)(lVar9 + 0x8b8);
  fVar2 = *(float *)(lVar9 + 0x98);
  fVar3 = *(float *)(lVar9 + 0xa8);
  fVar4 = *(float *)(lVar9 + 0x74);
  fVar5 = *(float *)(lVar9 + 0x84);
  fVar6 = *(float *)(lVar9 + 0xa4);
  *param_2 = fVar12 * *(float *)(lVar9 + 0x80) + fVar13 * *(float *)(lVar9 + 0x70) +
             *(float *)(lVar9 + 0xa0);
  param_2[1] = fVar13 * fVar4 + fVar12 * fVar5 + fVar6;
  param_2[2] = fVar14 * fVar2 + fVar3;
  param_2[3] = 3.4028235e+38;
  return param_2;
}




/* FUN_1805f01c0 @ 0x1805f01c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f01c0(longlong param_1)

{
  longlong *plVar1;
  int *piVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  int iVar7;
  undefined8 *puVar8;
  uint uVar9;
  undefined1 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_188;
  float fStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  float local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  
  local_128 = 0xfffffffffffffffe;
  uVar9 = 0;
  local_178 = 0;
  puVar8 = *(undefined8 **)(*(longlong *)(param_1 + 0xad8) + 0xee8);
  FUN_1805ef330(param_1,&local_e8,puVar8);
  lVar6 = *(longlong *)(param_1 + 0x588);
  fStack_180 = *(float *)(lVar6 + 0x25c4);
  fStack_184 = *(float *)(lVar6 + 0x25bc) * *(float *)(param_1 + 0x51c) +
               *(float *)(lVar6 + 0x25c0) * *(float *)(param_1 + 0x52c);
  local_188 = *(float *)(lVar6 + 0x25c0) * *(float *)(param_1 + 0x528) +
              *(float *)(lVar6 + 0x25bc) * *(float *)(param_1 + 0x518);
  uStack_17c = DAT_180b27598;
  if ((*(int *)(param_1 + 0x568) != 1) ||
     (fStack_184 * *(float *)(param_1 + 0x478) + local_188 * *(float *)(param_1 + 0x474) +
      fStack_180 * *(float *)(param_1 + 0x47c) <= _DAT_180b26dec)) {
    lVar6 = *(longlong *)(param_1 + 0x8f8);
    if (((*(float *)(lVar6 + 0x5d0) != 0.0) ||
        ((*(float *)(lVar6 + 0x5d4) != 0.0 || (*(float *)(lVar6 + 0x5d8) != 0.0)))) &&
       (DAT_180b26d7c <
        fStack_184 * *(float *)(lVar6 + 0x5d4) + local_188 * *(float *)(lVar6 + 0x5d0) +
        fStack_180 * *(float *)(lVar6 + 0x5d8))) {
      local_188 = *(float *)(lVar6 + 0x5d0);
      fStack_184 = *(float *)(lVar6 + 0x5d4);
      fStack_180 = *(float *)(lVar6 + 0x5d8);
      uStack_17c = *(undefined4 *)(lVar6 + 0x5dc);
    }
  }
  else {
    local_188 = *(float *)(param_1 + 0x474);
    fStack_184 = *(float *)(param_1 + 0x478);
    fStack_180 = *(float *)(param_1 + 0x47c);
    uStack_17c = *(undefined4 *)(param_1 + 0x480);
    lVar6 = *(longlong *)(param_1 + 0x8f8);
  }
  fVar13 = *(float *)(lVar6 + 0x5b0);
  if (*(int *)(param_1 + 0x568) == 1) {
    lVar6 = *(longlong *)(param_1 + 0x888);
    if (*(char *)(lVar6 + 0x2258) == '\0') {
      iVar7 = *(int *)(lVar6 + 0x1504);
    }
    else {
      iVar7 = *(int *)(lVar6 + 0x225c);
    }
    if (((-1 < iVar7) &&
        (lVar6 = *(longlong *)((longlong)iVar7 * 0xc60 + 0x35d0 + *(longlong *)(lVar6 + 0x14d8)),
        lVar6 != 0)) && (*(char *)(lVar6 + 0x8ce) != '\0')) {
      fVar13 = fVar13 + *(float *)(param_1 + 0x38c);
      if (0.0 < *(float *)(param_1 + 0x408)) {
        fVar13 = fVar13 + *(float *)(param_1 + 0x408);
      }
    }
  }
  plVar1 = puVar8 + 0x1a;
  piVar2 = (int *)(puVar8 + 0x1e);
  if ((*(uint *)((longlong)*piVar2 * 0xa0 + 0x50 + *plVar1) >> 8 & 1) == 0) {
    puVar8 = (undefined8 *)*puVar8;
  }
  if ((*(ulonglong *)((longlong)*(int *)(puVar8 + 0x1e) * 0xa0 + 0x50 + puVar8[0x1a]) & 0x20000000)
      != 0) {
    if (DAT_180da11d4 == 1) {
      return;
    }
    if (DAT_180da11d4 == 4) {
      return;
    }
    fVar13 = fVar13 * DAT_180b26cec;
  }
  FUN_1805ef100(param_1,&local_168,&local_188,fVar13);
  lVar6 = *(longlong *)(param_1 + 0x20);
  fVar13 = *(float *)(lVar6 + 0x24);
  fVar4 = *(float *)(lVar6 + 0x28);
  fVar5 = *(float *)(lVar6 + 0x2c);
  fVar12 = (float)local_168 * fVar13 + local_168._4_4_ * fVar4 + (float)uStack_160 * fVar5;
  fVar11 = (float)*(int *)((longlong)*piVar2 * 0xa0 + 0x70 + *plVar1) * *(float *)(param_1 + 0x400);
  fVar15 = (fVar13 - (float)local_168 * fVar12) * DAT_180da5124 + (float)local_168 * fVar12 +
           (float)local_168 * fVar11;
  fVar14 = local_168._4_4_ * fVar11 +
           (fVar4 - local_168._4_4_ * fVar12) * DAT_180da5124 + local_168._4_4_ * fVar12;
  fVar11 = (float)uStack_160 * fVar11 +
           (fVar5 - (float)uStack_160 * fVar12) * DAT_180da5124 + (float)uStack_160 * fVar12;
  if (*(char *)(lVar6 + 0xd4) == '\x02') {
    uVar9 = *(uint *)(*(longlong *)(lVar6 + 0xc0) + 0x18);
  }
  if ((uVar9 & 0x10) != 0) {
    fVar15 = (*(float *)(lVar6 + 0x24c) - fVar13) + fVar15;
    fVar14 = fVar14 + (*(float *)(lVar6 + 0x250) - fVar4);
    fVar11 = fVar11 + (*(float *)(lVar6 + 0x254) - fVar5);
  }
  local_158 = local_e8;
  uStack_150 = uStack_e0;
  local_138 = local_c8;
  uStack_134 = uStack_c4;
  uStack_130 = uStack_c0;
  uStack_12c = uStack_bc;
  local_148 = local_168;
  uStack_140 = uStack_160;
  matrix3_orthonormalize(&local_158);
  lVar6 = DAT_180d9d970;
  if (((*(ulonglong *)((longlong)*(int *)(puVar8 + 0x1e) * 0xa0 + 0x50 + puVar8[0x1a]) & 0x20000000)
       == 0) || (puVar8[7] == 0)) {
    uVar10 = 0;
  }
  else {
    uVar10 = 1;
  }
  uStack_17c = uStack_160._4_4_;
  uVar3 = *(undefined4 *)(*(longlong *)(param_1 + 0xad8) + 0xee0);
  iVar7 = *(int *)(param_1 + 0x18);
  local_188 = fVar15;
  fStack_184 = fVar14;
  fStack_180 = fVar11;
  if ((iVar7 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar7);
  }
  local_178 = 1;
  local_118 = local_158;
  uStack_110 = uStack_150;
  local_108 = local_148;
  uStack_100 = uStack_140;
  local_f8 = CONCAT44(uStack_134,local_138);
  uStack_f0 = CONCAT44(uStack_12c,uStack_130);
  local_168 = CONCAT44(fStack_184,local_188);
  uStack_160 = CONCAT44(uStack_17c,fStack_180);
  local_188 = local_b8;
  fStack_184 = (float)uStack_b4;
  fStack_180 = (float)uStack_b0;
  uStack_17c = uStack_ac;
  (**(code **)(lVar6 + 0x250))
            (*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),iVar7,uVar3,&local_188,
             &local_168,&local_118,uVar10,1,0xffffffff);
  local_178 = 0;
  if ((iVar7 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar7);
  }
  return;
}




/* FUN_1805f0700 @ 0x1805f0700 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f0700(longlong param_1,float param_2,char param_3)

{
  int *piVar1;
  longlong *plVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  ulonglong local_res8 [2];
  float local_res18 [2];
  undefined1 local_res20 [8];
  undefined1 local_88 [8];
  undefined8 local_80;
  
  local_80 = 0xfffffffffffffffe;
  if ((*(longlong *)(param_1 + 0x880) != 0) &&
     (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')) {
    FUN_1805e9190();
    fVar9 = param_2 + *(float *)(param_1 + 0x8b0);
    *(float *)(param_1 + 0x8b0) = fVar9;
    if (DAT_180b2725c < fVar9) {
      *(undefined4 *)(param_1 + 0x8b0) = 0x41400000;
    }
  }
  if (*(int *)(param_1 + 0x5f0) == 2) {
    fVar9 = atan2f((float)(*(uint *)(param_1 + 0x608) ^ DAT_180b28980),*(float *)(param_1 + 0x60c));
    FUN_180617c90(param_1 + 0x474,fVar9);
  }
  piVar1 = (int *)(param_1 + 0x568);
  if ((param_3 != '\0') || (*piVar1 != 1)) {
    uVar11 = DAT_180b272bc;
    if ((((*piVar1 == 1) &&
         ((((*(uint *)(param_1 + 0x564) & 0x800) != 0 && (*(int *)(param_1 + 0x560) == 1)) &&
          (*(longlong *)(param_1 + 0x880) != 0)))) &&
        (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) != '\0')) &&
       (((iVar5 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x24b8), iVar5 == -1 ||
         (*(int *)((longlong)iVar5 * 0x68 + 0x58 + DAT_180da4e50) < 0xf)) ||
        (0x16 < *(int *)((longlong)iVar5 * 0x68 + 0x58 + DAT_180da4e50))))) {
      uVar11 = DAT_180b271b8;
    }
    FUN_180617b70(param_1 + 0x474,param_2,uVar11);
  }
  if (*(char *)(param_1 + 0xb64) != '\0') {
    FUN_180606ff0(param_1);
    if (((-1 < *(int *)(param_1 + 0x55c)) &&
        (lVar7 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60,
        0.0 < (float)((&DAT_180d9d9c0)[*(int *)(lVar7 + 0x35c8 + *(longlong *)(param_1 + 0xab8))] -
                     *(longlong *)(lVar7 + 0x35c0 + *(longlong *)(param_1 + 0xab8))) * DAT_180b26804
        )) && ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) {
      fVar9 = 0.0;
      plVar2 = *(longlong **)(param_1 + 0x588);
      if (plVar2 != (longlong *)0x0) {
        lVar7 = (**(code **)(*plVar2 + 0x148))(plVar2,0);
        if (lVar7 != 0) {
          lVar6 = FUN_1806150d0(lVar7);
          if (lVar6 != 0) {
            plVar2 = *(longlong **)(param_1 + 0x588);
            pcVar3 = *(code **)(*plVar2 + 0x98);
            fVar9 = *(float *)(lVar7 + 0x188);
            lVar6 = FUN_1806150d0(lVar7);
            fVar10 = (float)(*pcVar3)(plVar2,0);
            fVar9 = (*(float *)(lVar6 + 8) - fVar10) * fVar9;
            if (fVar9 <= 0.0) {
              fVar9 = 0.0;
            }
            if (*(int *)(lVar7 + 0x1f0) != -1) {
              lVar7 = FUN_1805a1360(&DAT_180da4c20,
                                    *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0));
              lVar6 = FUN_1806150d0(lVar7);
              if (lVar6 != 0) {
                fVar10 = *(float *)(lVar7 + 0x188);
                lVar7 = FUN_1806150d0(lVar7);
                fVar9 = fVar9 + fVar10 * *(float *)(lVar7 + 8);
              }
            }
          }
        }
      }
      uVar8 = *(longlong *)(param_1 + 0xab8) + 0x1043900;
      local_res8[0] = uVar8;
      iVar5 = _Mtx_lock(uVar8);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
      lVar6 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
      lVar7 = *(longlong *)(param_1 + 0xab8);
      *(longlong *)(lVar6 + 0x35c0 + lVar7) =
           (&DAT_180d9d9c0)[*(int *)(lVar6 + 0x35c8 + lVar7)] - (longlong)_DAT_180b277d0;
      FUN_180611000(param_1,0xffffffff,CONCAT71((int7)((ulonglong)lVar7 >> 8),1),fVar9);
      iVar5 = _Mtx_unlock(uVar8);
      if (iVar5 != 0) {
        std::_Throw_C_error(iVar5);
      }
      if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
        log_change_mount_rider_agent(DAT_180da11d4,1,*(undefined4 *)(param_1 + 0x10),0xffffffff,0xffffffff,
                      fVar9 + DAT_180b26ad8);
      }
    }
    if (*(int *)(param_1 + 0x560) - 3U < 2) {
      if (*(int *)(param_1 + 0x558) != -1) {
        FUN_180610ce0(param_1,0xffffffff);
      }
      FUN_1806797f0(&PTR_180ae1378,param_2,*(uint *)(param_1 + 0x564) >> 0xb & 0xffffff01,
                    *(longlong *)(param_1 + 0x20) + 8);
    }
    if ((0.0 < param_2) && (*(longlong *)(param_1 + 0x810) != 0)) {
      get_anim_clip_checked(*(undefined8 *)(param_1 + 0x588));
      spawn_water_collision_particles(param_1,param_2);
      plVar2 = *(longlong **)(param_1 + 0x588);
      uVar11 = (**(code **)(*plVar2 + 0x178))(plVar2);
      *(undefined4 *)(plVar2 + 0x16) = uVar11;
      if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0x2570) =
             *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c0) + 0x24);
      }
    }
    cVar4 = FUN_18060bca0(param_1);
    if ((cVar4 == '\0') && (0.0 < param_2)) {
      if (*(int *)(param_1 + 0x55c) < 0) {
        cVar4 = FUN_180603a60(param_1);
        if (cVar4 == '\0') {
          *(undefined4 *)(param_1 + 0xc38) = 0xbfc90fdb;
          *(undefined4 *)(param_1 + 0xc3c) = 0x3fc90fdb;
        }
        else {
          local_res8[0] = local_res8[0] & 0xffffffff00000000;
          local_res18[0] = 0.0;
          FUN_180669510(*(undefined8 *)(param_1 + 0x588));
          fVar9 = local_res18[0] - *(float *)(param_1 + 0xc38);
          *(float *)(param_1 + 0xc38) = (fVar9 + fVar9) * param_2 + *(float *)(param_1 + 0xc38);
          fVar9 = (float)local_res8[0] - *(float *)(param_1 + 0xc3c);
          *(float *)(param_1 + 0xc3c) = (fVar9 + fVar9) * param_2 + *(float *)(param_1 + 0xc3c);
        }
      }
      else {
        FUN_1805ec1f0();
      }
      FUN_180668710(*(undefined8 *)(param_1 + 0x588),1,local_res8,local_res18,local_88,local_res20);
      *(float *)(param_1 + 0xc40) = local_res18[0] * DAT_180b276b4;
      *(float *)(param_1 + 0xc44) = (float)local_res8[0] * DAT_180b26e7c;
      if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
        if (((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) && (*piVar1 != 2)) {
          *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x5b0) = 0;
          *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x5b4) = 0;
        }
        else {
          FUN_1805ed800(param_1,param_2);
        }
      }
      if (((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) &&
         (((*(uint *)(param_1 + 0x564) & 0x4000) != 0 && (*(int *)(param_1 + 0x560) == 1)))) {
        FUN_1805eac40(param_1);
      }
    }
  }
  return;
}




/* FUN_1805f0d00 @ 0x1805f0d00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f0d00(longlong param_1,float param_2)

{
  float *pfVar1;
  float fVar2;
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  float fVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  byte bVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  int local_res8 [2];
  undefined4 in_stack_ffffffffffffff78;
  uint uVar21;
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_54;
  undefined8 uStack_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    bVar7 = true;
  }
  else {
    bVar7 = false;
  }
  if (*(int *)(param_1 + 0x558) < 0) {
    if ((*(int *)(param_1 + 0x560) == 1) && (-1 < *(int *)(param_1 + 0x55c))) {
      *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) & 0xfff87ff3;
    }
    if (!bVar7) {
      if ((*(int *)(param_1 + 0x560) == 1) && (*(int *)(param_1 + 0x568) == 1)) {
        FUN_1805f1820(param_1);
        lVar12 = DAT_180d9d970;
        if (*(char *)(param_1 + 0x91c) != '\0') {
          iVar10 = *(int *)(param_1 + 0x18);
          local_res8[0] = iVar10;
          if ((iVar10 != 0) && (DAT_180d9da28 != 0)) {
            (**(code **)(DAT_180d9da28 + 0x30))(iVar10);
          }
          (**(code **)(lVar12 + 0x60))(iVar10,param_1 + 0x49c,param_1 + 0x4a0,param_1 + 0x4a4);
          if ((iVar10 != 0) && (DAT_180d9da28 != 0)) {
            (**(code **)(DAT_180d9da28 + 0x18))(iVar10);
          }
        }
      }
      else {
        lVar12 = *(longlong *)(param_1 + 0x8f8);
        if ((lVar12 != 0) &&
           (((*(char *)(lVar12 + 0x601) == '\0' && ((*(uint *)(param_1 + 0x564) & 0x800) != 0)) &&
            (*(int *)(param_1 + 0x568) != 1)))) {
          *(undefined1 *)(lVar12 + 0x601) = 1;
          if (((*(longlong *)(param_1 + 0x588) != 0) &&
              (iVar10 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x2470), iVar10 != -1)) &&
             (*(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50) == 0x23)) {
            local_58 = 0;
            local_40 = 0x1000000;
            local_54 = _DAT_180b289d0;
            uStack_4c = _UNK_180b289d8;
            local_44 = DAT_180b26c00;
            local_3c = 0;
            local_68 = 0;
            local_64 = 0xffffffff;
            local_60 = 1;
            FUN_1805ff4f0(param_1,&local_68);
          }
        }
        if ((((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) &&
           ((*(int *)(param_1 + 0x568) == 0 &&
            (lVar12 = *(longlong *)(param_1 + 0xac0), 0 < *(int *)(lVar12 + 0x30))))) {
          uVar4 = *(undefined4 *)(lVar12 + 8 + (longlong)*(int *)(lVar12 + 0x34) * 4);
          *(int *)(lVar12 + 0x34) = (*(int *)(lVar12 + 0x34) + 1) % 10;
          *(int *)(lVar12 + 0x30) = *(int *)(lVar12 + 0x30) + -1;
          *(undefined4 *)(param_1 + 0x4a0) = uVar4;
        }
      }
    }
  }
  else {
    lVar14 = (longlong)*(int *)(param_1 + 0x558) * 0xc60;
    lVar12 = *(longlong *)(param_1 + 0xab8);
    *(uint *)(param_1 + 0x4a0) = *(uint *)(lVar14 + 0x31f0 + lVar12) & 0x3f;
    *(undefined8 *)(param_1 + 0x4a4) = *(undefined8 *)(lVar14 + 0x31f4 + lVar12);
    *(uint *)(param_1 + 0x49c) = *(uint *)(lVar14 + 0x31ec + lVar12) & 0x7800c;
  }
  if (*(char *)(param_1 + 0xb64) == '\0') {
    return;
  }
  if (((*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) != 0) &&
      (*(longlong *)(param_1 + 0xb80) != 0)) &&
     (spawn_burning_agent_particles(param_1,param_2), fVar8 = DAT_180b26b00, *(longlong *)(param_1 + 0xb80) != 0)) {
    lVar12 = *(longlong *)(param_1 + 0x810);
    cVar9 = *(char *)(lVar12 + 0x20);
    uVar17 = 0;
    if ('\0' < cVar9) {
      lVar20 = 0;
      lVar14 = 0;
      do {
        lVar13 = *(longlong *)(param_1 + 0xb80);
        if ((((*(ulonglong *)(lVar13 + 0x400) >> (uVar17 & 0x3f) & 1) != 0) &&
            (*(longlong *)(lVar14 + lVar13) != 0)) &&
           ((fVar2 = *(float *)(lVar14 + 8 + lVar13), 0.0 <= fVar2 && (fVar8 < fVar2)))) {
          lVar5 = *(longlong *)(lVar12 + 0x18);
          cVar3 = *(char *)(lVar20 + 0xa0 + lVar5);
          if ((-1 < cVar3) &&
             (pfVar1 = (float *)((longlong)cVar3 * 0x10 + 8 + lVar13),
             0.0 < *pfVar1 || *pfVar1 == 0.0)) {
            *(ulonglong *)(lVar13 + 0x400) =
                 *(ulonglong *)(lVar13 + 0x400) | 1L << ((longlong)cVar3 & 0x3fU);
          }
          bVar15 = *(byte *)(lVar20 + 0xa1 + lVar5);
          if ('\0' < (char)bVar15) {
            lVar13 = 0;
            uVar18 = (ulonglong)bVar15;
            do {
              uVar19 = (ulonglong)*(char *)(lVar13 + *(longlong *)(lVar20 + 0xa8 + lVar5));
              lVar6 = *(longlong *)(param_1 + 0xb80);
              pfVar1 = (float *)(lVar6 + 8 + uVar19 * 0x10);
              if (0.0 < *pfVar1 || *pfVar1 == 0.0) {
                *(ulonglong *)(lVar6 + 0x400) =
                     *(ulonglong *)(lVar6 + 0x400) | 1L << (uVar19 & 0x3f);
              }
              lVar13 = lVar13 + 1;
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
          }
        }
        bVar15 = (char)uVar17 + 1;
        uVar17 = (ulonglong)bVar15;
        lVar14 = lVar14 + 0x10;
        lVar20 = lVar20 + 0x100;
      } while ((char)bVar15 < cVar9);
    }
  }
  FUN_18060bd60(param_1);
  cVar9 = FUN_18060bca0(param_1);
  if (cVar9 != '\0') {
    return;
  }
  FUN_180601fe0(param_1);
  if (param_2 <= 0.0) {
    return;
  }
  if (bVar7) {
    return;
  }
  if (*(int *)(param_1 + 0x560) != 1) {
    return;
  }
  uVar21 = *(uint *)(param_1 + 0x564);
  if ((uVar21 >> 0xe & 1) == 0) {
    return;
  }
  FUN_1805ebdf0(param_1);
  lVar12 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
  if (lVar12 == 0) {
    return;
  }
  uVar16 = *(uint *)(param_1 + 0x49c) >> 10;
  local_res8[0] = CONCAT31(local_res8[0]._1_3_,1);
  if ((uVar16 & 1) == 0) {
    cVar9 = FUN_180685b70(param_1 + 0x28);
    if ((cVar9 == '\0') ||
       (cVar9 = FUN_180685be0(param_1 + 0x28,0xffffffff,local_res8), cVar9 != '\0'))
    goto LAB_1805f11d0;
    bVar7 = true;
LAB_1805f1194:
    iVar10 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x24b8);
    if ((iVar10 == -1) || (*(int *)((longlong)iVar10 * 0x68 + 0x58 + DAT_180da4e50) != 0x21)) {
      iVar10 = *(int *)(lVar12 + 0xf0);
      iVar11 = FUN_18066ed90(lVar12,iVar10 + 1,uVar21,*(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,
                             CONCAT31((int3)((uint)in_stack_ffffffffffffff78 >> 8),
                                      (byte)((uint)*(undefined4 *)
                                                    (*(longlong *)(param_1 + 0xad8) + 0xee4) >> 0x1f
                                            )) ^ 1,1);
      if ((iVar11 != iVar10) && (iVar11 != -1)) {
        *(int *)(param_1 + 0x2e0) = iVar11;
      }
      if (bVar7) {
        if ((char)local_res8[0] == '\0') goto LAB_1805f132f;
        *(int *)(*(longlong *)(param_1 + 0xad8) + 0xf14) = iVar10;
      }
    }
    else {
      *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) & 0xfffffbff;
    }
  }
  else {
LAB_1805f11d0:
    lVar14 = DAT_180da4ce0;
    bVar7 = false;
    if ((uVar16 & 1) != 0) goto LAB_1805f1194;
    iVar10 = *(int *)(*(longlong *)(param_1 + 0xad8) + 0xf14);
    lVar20 = (longlong)iVar10;
    if (((-1 < iVar10) &&
        (lVar13 = *(longlong *)(lVar12 + 0xd0),
        (*(byte *)((longlong)*(int *)((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 100 + lVar13) *
                   0x170 + 0x140 + DAT_180da4ce0) & 0x10) == 0)) &&
       (iVar10 = FUN_18066ee90(lVar12,iVar10,*(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,
                               *(uint *)(*(longlong *)(param_1 + 0xad8) + 0xee4) >> 0x1f ^ 1,uVar21)
       , iVar10 != 0)) {
      lVar12 = FUN_18062b220((longlong)*(int *)(lVar20 * 0xa0 + 100 + lVar13) * 0x170 + lVar14,9,0,
                             0xffffffff,uVar21 & 0xffffff00,0);
      cVar9 = FUN_180685be0(param_1 + 0x28,*(undefined4 *)(lVar12 + 0x1c),local_res8);
      if (cVar9 != '\0') {
        *(undefined4 *)(param_1 + 0x2e0) = *(undefined4 *)(*(longlong *)(param_1 + 0xad8) + 0xf14);
      }
    }
  }
  if ((char)local_res8[0] != '\0') {
    return;
  }
LAB_1805f132f:
  *(undefined4 *)(*(longlong *)(param_1 + 0xad8) + 0xf14) = 0xffffffff;
  return;
}




/* agent_on_targeted @ 0x1805f1370 */

void agent_on_targeted(longlong param_1,int param_2,int param_3,char param_4,char param_5,float param_6)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined *puVar5;
  int *piVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined *puVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  
  puVar14 = &DAT_180b18f60;
  puVar5 = &DAT_180b18f60;
  if (param_5 != '\0') {
    puVar5 = &DAT_180b18f04;
  }
  lVar12 = (longlong)param_2;
  if (param_4 != '\0') {
    puVar14 = &DAT_180b18f04;
  }
  FUN_1805e6670(*(undefined8 *)(param_1 + 0x888),"%s | %d %d %s %s %f","Agent::on_agent_targeted",
                lVar12,param_3,puVar14,puVar5,(double)param_6);
  lVar9 = *(longlong *)(param_1 + 0xab8);
  lVar17 = 0;
  if (((-1 < (int)lVar12) && ((int)lVar12 < *(int *)(lVar9 + 0x62da44))) &&
     (-1 < *(short *)(lVar9 + 0x62ca50 + lVar12 * 2))) {
    lVar12 = lVar12 * 0xc60;
    if (param_4 == '\0') {
      if (param_5 != '\0') {
        piVar6 = (int *)(lVar12 + 0x357c + lVar9);
        *piVar6 = *piVar6 + -1;
      }
    }
    else {
      piVar6 = (int *)(lVar12 + 0x3578 + lVar9);
      *piVar6 = *piVar6 + -1;
    }
    piVar6 = (int *)(*(longlong *)(lVar12 + 0x35d8 + lVar9) + 0x144);
    lVar12 = lVar17;
    do {
      if (*piVar6 == *(int *)(param_1 + 0x10)) {
        *piVar6 = -1;
        piVar6[1] = -0x40800000;
        break;
      }
      lVar12 = lVar12 + 1;
      piVar6 = piVar6 + 2;
    } while (lVar12 < 4);
  }
  if (-1 < param_3) {
    lVar9 = (longlong)param_3 * 0xc60;
    lVar12 = *(longlong *)(param_1 + 0xab8);
    if (param_4 != '\0') {
      piVar6 = (int *)(lVar9 + 0x3578 + lVar12);
      *piVar6 = *piVar6 + 1;
      lVar10 = 3;
      lVar15 = 3;
      lVar16 = 3;
      lVar18 = 1;
      lVar13 = lVar17;
      do {
        lVar2 = *(longlong *)(lVar9 + 0x35d8 + lVar12);
        iVar1 = *(int *)(lVar13 + 0x144 + lVar2);
        if (((iVar1 < 0) || (*(int *)(*(longlong *)(param_1 + 0xab8) + 0x62da44) <= iVar1)) ||
           (*(short *)(*(longlong *)(param_1 + 0xab8) + 0x62ca50 + (longlong)iVar1 * 2) < 0)) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if (lVar18 < 4) {
          lVar11 = lVar18;
          if (3 < lVar15) {
            do {
              lVar8 = *(longlong *)(lVar9 + 0x35d8 + lVar12);
              lVar7 = *(longlong *)(param_1 + 0xab8);
              iVar1 = *(int *)(lVar8 + 0x144 + lVar11 * 8);
              if (((-1 < iVar1) && (iVar1 < *(int *)(lVar7 + 0x62da44))) &&
                 ((-1 < *(short *)(lVar7 + 0x62ca50 + (longlong)iVar1 * 2) &&
                  ((*(float *)(lVar13 + 0x148 + lVar2) < *(float *)(lVar8 + 0x148 + lVar11 * 8) ||
                   (!bVar4)))))) {
                uVar3 = *(undefined8 *)(lVar13 + 0x144 + lVar2);
                *(undefined8 *)(lVar13 + 0x144 + lVar2) =
                     *(undefined8 *)(lVar8 + 0x144 + lVar11 * 8);
                *(undefined8 *)(lVar8 + 0x144 + lVar11 * 8) = uVar3;
                lVar8 = *(longlong *)(lVar9 + 0x35d8 + lVar12);
                lVar7 = *(longlong *)(param_1 + 0xab8);
              }
              iVar1 = *(int *)(lVar8 + 0x14c + lVar11 * 8);
              if ((((-1 < iVar1) && (iVar1 < *(int *)(lVar7 + 0x62da44))) &&
                  (-1 < *(short *)(lVar7 + 0x62ca50 + (longlong)iVar1 * 2))) &&
                 ((*(float *)(lVar13 + 0x148 + lVar2) < *(float *)(lVar8 + 0x150 + lVar11 * 8) ||
                  (!bVar4)))) {
                uVar3 = *(undefined8 *)(lVar13 + 0x144 + lVar2);
                *(undefined8 *)(lVar13 + 0x144 + lVar2) =
                     *(undefined8 *)(lVar8 + 0x14c + lVar11 * 8);
                *(undefined8 *)(lVar8 + 0x14c + lVar11 * 8) = uVar3;
                lVar8 = *(longlong *)(lVar9 + 0x35d8 + lVar12);
                lVar7 = *(longlong *)(param_1 + 0xab8);
              }
              iVar1 = *(int *)(lVar8 + 0x154 + lVar11 * 8);
              if (((-1 < iVar1) && (iVar1 < *(int *)(lVar7 + 0x62da44))) &&
                 ((-1 < *(short *)(lVar7 + 0x62ca50 + (longlong)iVar1 * 2) &&
                  ((*(float *)(lVar13 + 0x148 + lVar2) < *(float *)(lVar8 + 0x158 + lVar11 * 8) ||
                   (!bVar4)))))) {
                uVar3 = *(undefined8 *)(lVar13 + 0x144 + lVar2);
                *(undefined8 *)(lVar13 + 0x144 + lVar2) =
                     *(undefined8 *)(lVar8 + 0x154 + lVar11 * 8);
                *(undefined8 *)(lVar8 + 0x154 + lVar11 * 8) = uVar3;
                lVar8 = *(longlong *)(lVar9 + 0x35d8 + lVar12);
                lVar7 = *(longlong *)(param_1 + 0xab8);
              }
              iVar1 = *(int *)(lVar8 + 0x15c + lVar11 * 8);
              if ((((-1 < iVar1) && (iVar1 < *(int *)(lVar7 + 0x62da44))) &&
                  (-1 < *(short *)(lVar7 + 0x62ca50 + (longlong)iVar1 * 2))) &&
                 ((*(float *)(lVar13 + 0x148 + lVar2) < *(float *)(lVar8 + 0x160 + lVar11 * 8) ||
                  (!bVar4)))) {
                uVar3 = *(undefined8 *)(lVar13 + 0x144 + lVar2);
                *(undefined8 *)(lVar13 + 0x144 + lVar2) =
                     *(undefined8 *)(lVar8 + 0x15c + lVar11 * 8);
                *(undefined8 *)(lVar8 + 0x15c + lVar11 * 8) = uVar3;
              }
              lVar11 = lVar11 + 4;
            } while (lVar11 < 1);
          }
          if (lVar11 < 4) {
            lVar11 = lVar11 * 8;
            do {
              lVar8 = *(longlong *)(lVar9 + 0x35d8 + lVar12);
              iVar1 = *(int *)(lVar11 + 0x144 + lVar8);
              if (((-1 < iVar1) && (iVar1 < *(int *)(*(longlong *)(param_1 + 0xab8) + 0x62da44))) &&
                 ((-1 < *(short *)(*(longlong *)(param_1 + 0xab8) + 0x62ca50 + (longlong)iVar1 * 2)
                  && ((*(float *)(lVar13 + 0x148 + lVar2) < *(float *)(lVar11 + 0x148 + lVar8) ||
                      (!bVar4)))))) {
                uVar3 = *(undefined8 *)(lVar13 + 0x144 + lVar2);
                *(undefined8 *)(lVar13 + 0x144 + lVar2) = *(undefined8 *)(lVar11 + 0x144 + lVar8);
                *(undefined8 *)(lVar11 + 0x144 + lVar8) = uVar3;
              }
              lVar11 = lVar11 + 8;
            } while (lVar11 < 0x20);
          }
        }
        lVar15 = lVar15 + -1;
        lVar13 = lVar13 + 8;
        lVar18 = lVar18 + 1;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
      piVar6 = (int *)(*(longlong *)(lVar9 + 0x35d8 + lVar12) + 0x144);
      while (param_6 < (float)piVar6[1] || param_6 == (float)piVar6[1]) {
        iVar1 = *piVar6;
        if (((iVar1 < 0) || (*(int *)(*(longlong *)(param_1 + 0xab8) + 0x62da44) <= iVar1)) ||
           (*(short *)(*(longlong *)(param_1 + 0xab8) + 0x62ca50 + (longlong)iVar1 * 2) < 0))
        goto LAB_1805f17e0;
        lVar17 = lVar17 + 1;
        piVar6 = piVar6 + 2;
        if (3 < lVar17) {
          return;
        }
      }
      if (lVar17 < 3) {
        do {
          lVar13 = *(longlong *)(lVar9 + 0x35d8 + lVar12);
          *(undefined8 *)(lVar13 + 0x144 + lVar10 * 8) =
               *(undefined8 *)(lVar13 + 0x13c + lVar10 * 8);
          lVar10 = lVar10 + -1;
        } while (lVar17 < lVar10);
      }
LAB_1805f17e0:
      iVar1 = *(int *)(param_1 + 0x10);
      piVar6[1] = (int)param_6;
      *piVar6 = iVar1;
      return;
    }
    if (param_5 != '\0') {
      piVar6 = (int *)(lVar9 + 0x357c + lVar12);
      *piVar6 = *piVar6 + 1;
    }
  }
  return;
}




/* FUN_1805f1820 @ 0x1805f1820 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f1820(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  float fVar14;
  char cVar15;
  char cVar16;
  undefined2 uVar17;
  short sVar18;
  uint uVar19;
  undefined4 uVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined4 *puVar23;
  char (*pacVar24) [8];
  longlong lVar25;
  longlong *plVar26;
  longlong lVar27;
  bool bVar28;
  undefined1 uVar29;
  float fVar30;
  float fVar31;
  int local_res10 [2];
  undefined **local_f8;
  char (*local_f0) [8];
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined1 local_98 [112];
  
  local_a0 = 0xfffffffffffffffe;
  local_a8 = 0;
  plVar26 = *(longlong **)(param_1 + 0x888);
  bVar5 = false;
  if ((*(uint *)(*plVar26 + 0x564) & 0x4000) == 0) {
LAB_1805f18e2:
    uVar29 = *(undefined1 *)((longlong)plVar26 + 0x209c);
  }
  else {
    cVar16 = *(char *)((longlong)plVar26 + 0x209c);
    lVar25 = *(longlong *)(*(longlong *)(*plVar26 + 0xad8) + 0xee8);
    if ((lVar25 == 0) ||
       ((*(byte *)((longlong)*(int *)(lVar25 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar25 + 0xd0))
         >> 1 & 1) == 0)) {
      cVar15 = '\0';
    }
    else {
      cVar15 = '\x01';
    }
    *(char *)((longlong)plVar26 + 0x209c) = cVar15;
    bVar28 = cVar16 == cVar15;
    bVar5 = !bVar28;
    plVar26 = *(longlong **)(param_1 + 0x888);
    if (bVar28) goto LAB_1805f18e2;
    uVar29 = *(char *)((longlong)plVar26 + 0x209c) == '\0';
  }
  local_res10[0] = param_2;
  if ((char)plVar26[0x450] == '\0') {
    if ((bVar5) || ((char)plVar26[1099] != '\0')) {
      FUN_1805ea970(param_1,(int)plVar26[0x29f],uVar29);
    }
  }
  else {
    FUN_1805ea970(param_1,*(undefined4 *)((longlong)plVar26 + 0x2284),uVar29);
    *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x2280) = 0;
  }
  lVar25 = *(longlong *)(param_1 + 0x888);
  if (*(char *)(lVar25 + 0x2258) != '\0') {
    if (*(int *)(lVar25 + 0x17a0) < 0) {
      *(undefined8 *)(lVar25 + 0x1504) = *(undefined8 *)(lVar25 + 0x225c);
    }
    else {
      FUN_1806b6a80(lVar25);
    }
    *(undefined8 *)(*(longlong *)(param_1 + 0x888) + 0x2268) =
         (&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_1 + 0x888) + 0x2270)];
    *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x2258) = 0;
    lVar25 = *(longlong *)(param_1 + 0x888);
  }
  if (*(char *)(lVar25 + 0x2288) != '\0') {
    *(undefined8 *)(lVar25 + 0x1318) = *(undefined8 *)(lVar25 + 0x228c);
    if (-1 < *(int *)(param_1 + 0x55c)) {
      *(undefined8 *)
       (*(longlong *)
         ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x35d8 + *(longlong *)(param_1 + 0xab8)) +
       0x1318) = *(undefined8 *)(*(longlong *)(param_1 + 0x888) + 0x228c);
    }
    *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x2288) = 0;
    lVar25 = *(longlong *)(param_1 + 0x888);
  }
  if (*(char *)(lVar25 + 0x2294) != '\0') {
    FUN_1806b6b80(lVar25);
    *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x2294) = 0;
    lVar25 = *(longlong *)(param_1 + 0x888);
  }
  lVar27 = DAT_180d9d970;
  if (*(char *)(lVar25 + 0x2295) != '\0') {
    iVar1 = *(int *)(param_1 + 0x18);
    local_res10[0] = iVar1;
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
    }
    local_a8 = 1;
    puVar21 = (undefined8 *)
              (**(code **)(lVar27 + 0x200))
                        (local_98,*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),iVar1)
    ;
    uVar22 = puVar21[1];
    local_e8 = *(undefined4 *)(puVar21 + 2);
    uStack_e4 = *(undefined4 *)((longlong)puVar21 + 0x14);
    uStack_e0 = *(undefined4 *)(puVar21 + 3);
    uStack_dc = *(undefined4 *)((longlong)puVar21 + 0x1c);
    uStack_d0 = puVar21[5];
    local_d8 = (undefined4)puVar21[4];
    uStack_d4 = (undefined4)((ulonglong)puVar21[4] >> 0x20);
    local_c8 = puVar21[6];
    uStack_c0 = puVar21[7];
    local_b8 = puVar21[8];
    *(undefined8 *)(param_1 + 0xb08) = *puVar21;
    *(undefined8 *)(param_1 + 0xb10) = uVar22;
    *(undefined4 *)(param_1 + 0xb18) = local_e8;
    *(undefined4 *)(param_1 + 0xb1c) = uStack_e4;
    *(undefined4 *)(param_1 + 0xb20) = uStack_e0;
    *(undefined4 *)(param_1 + 0xb24) = uStack_dc;
    *(undefined4 *)(param_1 + 0xb28) = local_d8;
    *(undefined4 *)(param_1 + 0xb2c) = uStack_d4;
    *(undefined8 *)(param_1 + 0xb30) = uStack_d0;
    *(undefined8 *)(param_1 + 0xb38) = local_c8;
    *(undefined8 *)(param_1 + 0xb40) = uStack_c0;
    *(undefined4 *)(param_1 + 0xb48) = (undefined4)local_b8;
    local_a8 = 0;
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
    }
    *(undefined8 *)(param_1 + 0xb50) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xb58)];
    *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x2295) = 0;
    lVar25 = *(longlong *)(param_1 + 0x888);
  }
  if (*(char *)(lVar25 + 0x2297) != '\0') {
    *(undefined4 *)(*(longlong *)(param_1 + 0x908) + 0xcc) = *(undefined4 *)(lVar25 + 0x14f8);
    *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x2297) = 0;
    lVar25 = *(longlong *)(param_1 + 0x888);
  }
  if (*(char *)(lVar25 + 0x2298) != '\0') {
    *(bool *)(*(longlong *)(param_1 + 0x908) + 0x1b0) =
         ((byte)*(undefined4 *)(lVar25 + 0x14d4) & 3) == 3;
    *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x2298) = 0;
    lVar25 = *(longlong *)(param_1 + 0x888);
  }
  if (*(char *)(lVar25 + 0x2296) != '\0') {
    lVar27 = *(longlong *)(param_1 + 0x908);
    uVar29 = *(undefined1 *)(param_1 + 0x5f5);
    if (((*(char *)(lVar25 + 0x15a0) == '\0') && ((*(uint *)(lVar25 + 0x14d4) >> 8 & 1) == 0)) ||
       (uVar20 = DAT_180b27698, *(int *)(lVar25 + 0x14f8) == 0)) {
      uVar20 = *(undefined4 *)(param_1 + 0x5f8);
    }
    *(undefined4 *)(lVar27 + 0x118) = uVar20;
    *(undefined1 *)(lVar27 + 0x11c) = uVar29;
    *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x2296) = 0;
  }
  fVar14 = DAT_180b26804;
  sVar18 = -1;
  if (*(int *)(param_1 + 0x558) == -1) {
    if ((*(int *)(param_1 + 0x568) == 1) &&
       (*(char *)(*(longlong *)(param_1 + 0xab8) + 0x1184b34) == '\0')) {
      lVar25 = *(longlong *)(param_1 + 0x888);
      uVar10 = *(undefined8 *)(lVar25 + 0x15e0);
      uVar6 = *(undefined4 *)(lVar25 + 0x15e8);
      uVar7 = *(undefined4 *)(lVar25 + 0x15ec);
      uVar8 = *(undefined4 *)(lVar25 + 0x15f0);
      uVar9 = *(undefined4 *)(lVar25 + 0x15f4);
      uVar11 = *(undefined8 *)(lVar25 + 0x15f8);
      uVar12 = *(undefined8 *)(lVar25 + 0x1600);
      uVar22 = *(undefined8 *)(lVar25 + 0x1608);
      uVar20 = *(undefined4 *)(lVar25 + 0x1610);
      *(undefined8 *)(param_1 + 0x474) = *(undefined8 *)(lVar25 + 0x15d8);
      *(undefined8 *)(param_1 + 0x47c) = uVar10;
      *(undefined4 *)(param_1 + 0x484) = uVar6;
      *(undefined4 *)(param_1 + 0x488) = uVar7;
      *(undefined4 *)(param_1 + 0x48c) = uVar8;
      *(undefined4 *)(param_1 + 0x490) = uVar9;
      *(undefined8 *)(param_1 + 0x494) = uVar11;
      *(undefined8 *)(param_1 + 0x49c) = uVar12;
      *(undefined8 *)(param_1 + 0x4a4) = uVar22;
      *(undefined4 *)(param_1 + 0x4ac) = uVar20;
      iVar1 = *(int *)(lVar25 + 0x224c);
      if ((iVar1 != -2) && (iVar1 != *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee4))) {
        if (iVar1 < 4) {
          if (iVar1 == -1) {
            uVar19 = 0x200;
          }
          else if (iVar1 == 0) {
            uVar19 = 0x10;
          }
          else if (iVar1 == 1) {
            uVar19 = 0x20;
          }
          else if (iVar1 == 2) {
            uVar19 = 0x40;
          }
          else {
            uVar19 = 0x80;
            if (iVar1 != 3) {
              uVar19 = 0;
            }
          }
          *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) | uVar19;
          lVar25 = *(longlong *)(param_1 + 0x888);
        }
        *(undefined4 *)(lVar25 + 0x224c) = 0xfffffffe;
        lVar25 = *(longlong *)(param_1 + 0x888);
      }
      iVar1 = *(int *)(lVar25 + 0x2250);
      if (-1 < iVar1) {
        iVar2 = *(int *)(lVar25 + 0x2248);
        if ((iVar2 < 0) ||
           (lVar25 = *(longlong *)(param_1 + 0xad8), iVar2 == *(int *)(lVar25 + 0xee0))) {
          lVar25 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
          if (((lVar25 == 0) || (*(int *)(lVar25 + 0xf0) != iVar1)) &&
             (*(int *)(*(longlong *)(param_1 + 0xad8) + 0xf10) == -1)) {
            if (((lVar25 == 0) ||
                ((int)((*(longlong *)(lVar25 + 0xd8) - *(longlong *)(lVar25 + 0xd0)) / 0xa0) <=
                 iVar1)) ||
               (lVar25 = (longlong)
                         *(int *)((longlong)iVar1 * 0xa0 + 100 + *(longlong *)(lVar25 + 0xd0)) *
                         0x170 + DAT_180da4ce0, (*(byte *)(lVar25 + 0x140) & 0x10) == 0)) {
              *(int *)(param_1 + 0x2e0) = iVar1;
            }
            else {
              lVar25 = FUN_18062b220(lVar25,9,*(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,0xffffffff,0,0)
              ;
              if (lVar25 == 0) {
                uVar20 = 0xffffffff;
              }
              else {
                uVar20 = *(undefined4 *)(lVar25 + 0x1c);
              }
              cVar16 = FUN_180685be0(param_1 + 0x28,uVar20,local_res10);
              if (cVar16 != '\0') {
                *(undefined4 *)(param_1 + 0x2e0) =
                     *(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x2250);
              }
            }
          }
        }
        else {
          lVar27 = (longlong)iVar2 * 0x2f8;
          if ((0 < *(int *)(lVar27 + 0x38 + lVar25)) &&
             (((*(ulonglong *)
                 ((longlong)*(int *)(lVar27 + 0xf8 + lVar25) * 0xa0 + 0x50 +
                 *(longlong *)(lVar27 + 0xd8 + lVar25)) & 0x200) == 0 ||
              (0 < *(short *)(lVar27 + 0x10 + lVar25))))) {
            FUN_1805e5170(lVar25,(longlong)iVar2,(longlong)iVar1,local_res10);
          }
        }
      }
      lVar25 = *(longlong *)(param_1 + 0x888);
      if ((((*(uint *)(lVar25 + 0x14d4) >> 5 & 1) == 0) &&
          (iVar1 = *(int *)(lVar25 + 0x2248), iVar1 != -2)) &&
         (iVar1 != *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee0))) {
        if (iVar1 < 4) {
          if (iVar1 == -1) {
            uVar19 = 0x100;
          }
          else if (iVar1 == 0) {
            uVar19 = 0x10;
          }
          else if (iVar1 == 1) {
            uVar19 = 0x20;
          }
          else if (iVar1 == 2) {
            uVar19 = 0x40;
          }
          else {
            uVar19 = 0x80;
            if (iVar1 != 3) {
              uVar19 = 0;
            }
          }
          *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) | uVar19;
          lVar25 = *(longlong *)(param_1 + 0x888);
        }
        *(undefined4 *)(lVar25 + 0x2248) = 0xfffffffe;
      }
    }
    lVar27 = *(longlong *)(param_1 + 0x20);
    lVar25 = *(longlong *)(param_1 + 0x888);
    if (((((*(int *)(lVar25 + 0x14f8) - 1U & 0xfffffffd) != 0) ||
         (*(int *)(param_1 + 0x21c) - 1U < 2)) || (*(int *)(lVar25 + 0x1504) < 0)) ||
       ((*(float *)(lVar27 + 0x26c) <= *(float *)(lVar27 + 0x50) * DAT_180b26cec ||
        ((*(uint *)(param_1 + 0x564) & 0x800) == 0)))) {
      if (*(longlong *)(param_1 + 0x8f8) != 0) {
        *(undefined1 *)(*(longlong *)(param_1 + 0x8f8) + 0x600) = 0;
      }
    }
    else {
      lVar25 = *(longlong *)
                ((longlong)*(int *)(lVar25 + 0x1504) * 0xc60 + 0x2d70 +
                *(longlong *)(lVar25 + 0x14d8));
      fVar31 = *(float *)(lVar25 + 0x10) - *(float *)(lVar27 + 0x10);
      fVar30 = *(float *)(lVar25 + 0xc) - *(float *)(lVar27 + 0xc);
      fVar30 = SQRT(fVar30 * fVar30 + fVar31 * fVar31) / *(float *)(lVar27 + 0x26c);
      if (fVar30 <= DAT_180b271e0) {
        if ((fVar30 < DAT_180b270fc) && (*(char *)(*(longlong *)(param_1 + 0x8f8) + 0x600) != '\0'))
        {
          *(undefined1 *)(*(longlong *)(param_1 + 0x8f8) + 0x600) = 0;
          uVar19 = *(uint *)(param_1 + 0x918) << 0xd ^ *(uint *)(param_1 + 0x918);
          uVar19 = uVar19 ^ uVar19 >> 0x11;
          uVar19 = uVar19 ^ uVar19 << 5;
          *(uint *)(param_1 + 0x918) = uVar19;
          if ((float)(uVar19 - 1) * DAT_180b2679c < DAT_180b26b48) {
            if ((*(int *)(*(longlong *)
                           ((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48)
                 < DAT_180e58e00) && (_Init_thread_header(&DAT_180e58e00), DAT_180e58e00 == -1)) {
              local_f8 = rglVarString::vftable;
              uStack_e0 = 0;
              uStack_dc = 0;
              local_f0 = (char (*) [8])0x0;
              local_e8 = 0;
              puVar23 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
              *(undefined1 *)puVar23 = 0;
              local_f0 = (char (*) [8])puVar23;
              uStack_e0 = FUN_18074b310(puVar23);
              *puVar23 = DAT_180b19070;
              *(undefined1 *)(puVar23 + 1) = DAT_180b19074;
              local_e8 = 4;
              DAT_180e58e04 = FUN_180649120(&DAT_180da4db0,&local_f8);
              local_f8 = rglVarString::vftable;
              FUN_18074b280(puVar23);
              local_f0 = (char (*) [8])0x0;
              uStack_e0 = 0;
              local_f8 = rglString_base::vftable;
              _Init_thread_footer(&DAT_180e58e00);
            }
            FUN_1805e6d10(param_1,DAT_180e58e04);
          }
        }
      }
      else {
        *(undefined1 *)(*(longlong *)(param_1 + 0x8f8) + 0x600) = 1;
      }
    }
    lVar25 = *(longlong *)(param_1 + 0x8f8);
    if ((lVar25 != 0) && (*(char *)(lVar25 + 0x601) == '\0')) {
      if (((*(int *)(*(longlong *)(param_1 + 0x888) + 0x15a4) < 0) ||
          ((*(uint *)(param_1 + 0x21c) & 0xfffffffb) != 0)) ||
         (((iVar1 = *(int *)(*(longlong *)(param_1 + 0x888) + 0x14f8), iVar1 != 0 && (iVar1 != 7))
          || ((byte)((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x40) & 3) - 2) < 2)))) {
        *(undefined1 *)(lVar25 + 0x601) = 1;
LAB_1805f2348:
        iVar1 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x2470);
        if ((iVar1 != -1) && (*(int *)((longlong)iVar1 * 0x68 + 0x58 + DAT_180da4e50) == 0x23)) {
          local_f0 = (char (*) [8])0x1;
          uVar13 = 0xffffffff;
LAB_1805f237a:
          uStack_e4 = (undefined4)_DAT_180b289d0;
          uStack_e0 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
          uStack_dc = (undefined4)_UNK_180b289d8;
          local_d8 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
          local_e8 = 0;
          uStack_d4 = DAT_180b26c00;
          uStack_d0 = CONCAT35(uStack_d0._5_3_,0x1000000);
          local_f8 = (undefined **)(uVar13 << 0x20);
          FUN_1805ff4f0(param_1,&local_f8);
        }
      }
      else if (*(int *)(param_1 + 0x55c) < 0) {
        lVar25 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0);
        uVar22 = FUN_1805f6a10(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0xad8) + 0xee8));
        lVar4 = *(longlong *)(param_1 + 0x588);
        if (lVar25 == 0) {
          uVar20 = 0xffffffff;
        }
        else {
          uVar20 = *(undefined4 *)
                    ((longlong)*(int *)(lVar25 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar25 + 0xd0));
        }
        uVar19 = FUN_18062a910(uVar22,uVar20,*(undefined1 *)(lVar4 + 0x3514));
        if (((uVar19 == 0xffffffff) || (*(int *)(param_1 + 0x4a0) != 0)) ||
           ((*(float *)(param_1 + 0x4a8) != 0.0 || (*(float *)(param_1 + 0x4a4) != 0.0)))) {
          uVar19 = DAT_180d00908 << 0xd ^ DAT_180d00908;
          uVar19 = uVar19 >> 0x11 ^ uVar19;
          DAT_180d00908 = uVar19 << 5 ^ uVar19;
          *(longlong *)(param_1 + 0x5d0) =
               (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5d8)] -
               (longlong)(DAT_180b2779c - (float)(DAT_180d00908 - 1) * _DAT_180b2684c);
          goto LAB_1805f2348;
        }
        if (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x5d8)] -
                         *(longlong *)(param_1 + 0x5d0)) * fVar14) {
          uVar3 = *(uint *)(lVar4 + 0x2470);
          if ((uVar19 != uVar3) &&
             (((uVar3 == 0xffffffff ||
               (lVar25 = *(longlong *)
                          ((longlong)*(int *)(lVar4 + 0xc0) * 0xe0 + DAT_180da4ca0 + 0x78),
               iVar1 = *(int *)(lVar25 + 4 + (longlong)(int)uVar19 * 8),
               iVar1 != *(int *)(lVar25 + 4 + (longlong)(int)uVar3 * 8))) || (iVar1 == -1)))) {
            local_f0 = (char (*) [8])0x0;
            uVar13 = (ulonglong)uVar19;
            goto LAB_1805f237a;
          }
        }
      }
    }
    lVar25 = *(longlong *)(param_1 + 0x888);
    if (((((byte)*(undefined4 *)(lVar25 + 0x2114) & 3) == 3) && (*(int *)(param_1 + 0x560) != 4)) &&
       (*(int *)(param_1 + 0x560) != 3)) {
      uVar20 = FUN_1805d1580(*(undefined8 *)(param_1 + 0xab8),*(undefined8 *)(lVar25 + 0x2188),
                             (float *)(lVar27 + 0xc),*(undefined4 *)(lVar25 + 0x21b0));
      *(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x21b0) = uVar20;
      lVar25 = *(longlong *)(param_1 + 0x888);
    }
    if (DAT_180b276e0 < *(float *)(lVar25 + 0x229c)) {
      FUN_180600460(param_1);
      *(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x229c) = 0xc0000000;
      lVar25 = *(longlong *)(param_1 + 0x888);
    }
    if (*(char *)(lVar25 + 0x22a0) != '\0') {
      *(undefined1 *)(lVar25 + 0x2228) = *(undefined1 *)(lVar25 + 0x22a1);
      *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x2229) =
           *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x22a2);
    }
  }
  if ((*(char *)(param_1 + 0x8d8) != '\0') &&
     (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x8c0)] - *(longlong *)(param_1 + 0x8b8)) *
            fVar14)) {
    local_f8 = rglVarString::vftable;
    uStack_e0 = 0;
    uStack_dc = 0;
    local_f0 = (char (*) [8])0x0;
    local_e8 = 0;
    puVar23 = (undefined4 *)
              crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)((ulonglong)lVar25 >> 8),0x13));
    *(undefined1 *)puVar23 = 0;
    local_f0 = (char (*) [8])puVar23;
    uStack_e0 = FUN_18074b310(puVar23);
    *puVar23 = DAT_180b19070;
    *(undefined1 *)(puVar23 + 1) = DAT_180b19074;
    local_e8 = 4;
    uVar17 = FUN_180649120(&DAT_180da4db0,&local_f8);
    FUN_1805e6d70(param_1,uVar17,2);
    local_f8 = rglVarString::vftable;
    FUN_18074b280(puVar23);
    local_f0 = (char (*) [8])0x0;
    uStack_e0 = 0;
    local_f8 = rglString_base::vftable;
    *(longlong *)(param_1 + 0x8b8) =
         (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8c0)] - (longlong)DAT_180b277b8;
    *(longlong *)(param_1 + 0x8c8) =
         (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8d0)] - (longlong)_DAT_180b277bc;
    *(undefined1 *)(param_1 + 0x8d8) = 0;
  }
  lVar25 = *(longlong *)(param_1 + 0x888);
  if (*(int *)(lVar25 + 0x14f8) == 8) {
    local_f8 = rglVarString::vftable;
    uStack_e0 = 0;
    uStack_dc = 0;
    local_f0 = (char (*) [8])0x0;
    local_e8 = 0;
    pacVar24 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    (*pacVar24)[0] = '\0';
    local_f0 = pacVar24;
    uStack_e0 = FUN_18074b310(pacVar24);
    *pacVar24 = s_Debacle_180b19068;
    local_e8 = 7;
    sVar18 = FUN_180649120(&DAT_180da4db0,&local_f8);
    local_f8 = rglVarString::vftable;
    FUN_18074b280(pacVar24);
  }
  else {
    if (*(int *)(lVar25 + 0x1504) < 0) goto LAB_1805f2724;
    lVar27 = (longlong)*(int *)(lVar25 + 0x1504) * 0xc60;
    if ((*(int *)(lVar27 + 0x32b8 + *(longlong *)(lVar25 + 0x14d8)) != 1) ||
       (*(int *)(*(longlong *)(lVar27 + 0x35d8 + *(longlong *)(lVar25 + 0x14d8)) + 0x14f8) != 8))
    goto LAB_1805f2724;
    local_f8 = rglVarString::vftable;
    uStack_e0 = 0;
    uStack_dc = 0;
    local_f0 = (char (*) [8])0x0;
    local_e8 = 0;
    puVar23 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar23 = 0;
    local_f0 = (char (*) [8])puVar23;
    uStack_e0 = FUN_18074b310(puVar23);
    *puVar23 = DAT_180b19070;
    *(undefined1 *)(puVar23 + 1) = DAT_180b19074;
    local_e8 = 4;
    sVar18 = FUN_180649120(&DAT_180da4db0,&local_f8);
    local_f8 = rglVarString::vftable;
    FUN_18074b280(puVar23);
  }
  uStack_e0 = 0;
  local_f0 = (char (*) [8])0x0;
  local_f8 = rglString_base::vftable;
LAB_1805f2724:
  if ((((*(char *)(param_1 + 0x8d8) == '\0') && (sVar18 != -1)) &&
      (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x8d0)] - *(longlong *)(param_1 + 0x8c8)) *
             fVar14)) &&
     (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x8c0)] - *(longlong *)(param_1 + 0x8b8)) *
            fVar14)) {
    uVar19 = *(uint *)(param_1 + 0x918) << 0xd ^ *(uint *)(param_1 + 0x918);
    uVar19 = uVar19 ^ uVar19 >> 0x11;
    uVar19 = uVar19 ^ uVar19 << 5;
    *(uint *)(param_1 + 0x918) = uVar19;
    if ((float)(uVar19 - 1) * DAT_180b2679c < DAT_180b26ad8) {
      FUN_1805e6d70(param_1,sVar18,2);
      *(longlong *)(param_1 + 0x8c8) =
           (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8d0)] - (longlong)_DAT_180b277bc;
    }
    *(longlong *)(param_1 + 0x8b8) =
         (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8c0)] - (longlong)DAT_180b277b8;
  }
  return;
}




/* FUN_1805f2850 @ 0x1805f2850 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f2850(longlong param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  float *pfVar5;
  float *pfVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  float extraout_XMM0_Da;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_res8;
  float fStackX_c;
  float local_res20;
  float local_res24;
  float local_b8;
  float fStack_b4;
  float local_b0;
  undefined4 local_ac;
  undefined1 local_a8 [16];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0);
  if ((lVar2 != 0) &&
     ((*(uint *)((longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar2 + 0xd0)) >>
       0x1c & 1) != 0)) {
    lVar7 = *(longlong *)(lVar2 + 0xf8);
    fVar15 = *param_2;
    fVar14 = param_2[1];
    fVar16 = param_2[2];
    fVar13 = param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2];
    auVar12 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
    fVar11 = auVar12._0_4_;
    fVar13 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar13 * fVar11 * fVar11) * fVar13;
    fVar11 = fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16;
    auVar12 = rsqrtss(ZEXT416((uint)fVar11),ZEXT416((uint)fVar11));
    fVar17 = auVar12._0_4_;
    fVar11 = _DAT_180b27fa0 * fVar17 * (_DAT_180b28510 - fVar11 * fVar17 * fVar17);
    fVar17 = fVar14 * fVar11 - *(float *)(lVar7 + 0xd0);
    fVar14 = fVar16 * fVar11 - *(float *)(lVar7 + 0xd4);
    fVar15 = fVar15 * fVar11 - *(float *)(lVar7 + 0xcc);
    local_b8 = fVar17 * *(float *)(lVar7 + 0xa0) + fVar15 * *(float *)(lVar7 + 0x9c) +
               fVar14 * *(float *)(lVar7 + 0xa4);
    fStack_b4 = fVar17 * *(float *)(lVar7 + 0xb0) + fVar15 * *(float *)(lVar7 + 0xac) +
                fVar14 * *(float *)(lVar7 + 0xb4);
    pfVar5 = *(float **)(*(longlong *)(lVar2 + 0x40) + 0x88);
    fVar15 = fStack_b4 * fStack_b4 + local_b8 * local_b8;
    auVar12 = rsqrtss(ZEXT416((uint)fVar15),ZEXT416((uint)fVar15));
    fVar14 = auVar12._0_4_;
    fVar14 = _DAT_180b27fa0 * fVar14 * (_DAT_180b28510 - fVar15 * fVar14 * fVar14);
    fVar16 = local_b8 * fVar14;
    fVar14 = fStack_b4 * fVar14;
    _local_res8 = CONCAT44(fVar14,fVar16);
    iVar10 = (int)(*(longlong *)(*(longlong *)(lVar2 + 0x40) + 0x90) - (longlong)pfVar5 >> 3);
    fVar15 = DAT_180b26e1c;
    if (0 < iVar10) {
      lVar7 = 0;
      iVar9 = 1;
      pfVar6 = pfVar5;
      do {
        pfVar1 = pfVar5 + (longlong)(iVar9 % iVar10) * 2;
        if ((0.0 <= fVar14 * *pfVar6 - fVar16 * pfVar6[1]) &&
           (fVar14 * *pfVar1 - fVar16 * pfVar1[1] <= 0.0)) {
          FUN_18041d2a0(&local_res20,pfVar6,pfVar1,&local_res8);
          fVar15 = SQRT(local_res20 * local_res20 + local_res24 * local_res24);
          break;
        }
        iVar9 = iVar9 + 1;
        lVar7 = lVar7 + 1;
        pfVar6 = pfVar6 + 2;
      } while (lVar7 < iVar10);
    }
    if (fVar15 <= fVar13) {
      fVar15 = fVar13;
    }
    fVar14 = 0.0;
    local_ac = 0x7f7fffff;
    fVar15 = DAT_180b26e1c / fVar15;
    local_b8 = param_3[2] * fVar15 * param_2[1] - param_3[1] * fVar15 * param_2[2];
    local_b0 = param_3[1] * fVar15 * *param_2 - *param_3 * fVar15 * param_2[1];
    fStack_b4 = *param_3 * fVar15 * param_2[2] - param_3[2] * fVar15 * *param_2;
    if (((local_b8 != 0.0) || (fStack_b4 != 0.0)) || (local_b0 != 0.0)) {
      fVar16 = fStack_b4 * fStack_b4 + local_b8 * local_b8 + local_b0 * local_b0;
      auVar12 = rsqrtss(ZEXT416((uint)fVar16),ZEXT416((uint)fVar16));
      fVar15 = auVar12._0_4_;
      fVar14 = _DAT_180b27fa0 * fVar15 * (_DAT_180b28510 - fVar16 * fVar15 * fVar15);
      local_b8 = local_b8 * fVar14;
      fStack_b4 = fStack_b4 * fVar14;
      local_b0 = local_b0 * fVar14;
      fVar14 = fVar14 * fVar16;
      if (0.0 <= fVar14) {
        if (DAT_180b26e1c <= fVar14) {
          fVar14 = DAT_180b26e1c;
        }
      }
      else {
        fVar14 = 0.0;
      }
      local_98 = _DAT_180ae3850;
      uStack_90 = _UNK_180ae3858;
      local_78 = _DAT_180ae3870;
      uStack_70 = _UNK_180ae3878;
      local_88 = _DAT_180ae3860;
      uStack_80 = _UNK_180ae3868;
      fVar15 = asinf(fVar14);
      fVar15 = SQRT(fVar15);
      puVar3 = (undefined8 *)FUN_180617340(&local_98,local_a8,&local_b8,fVar15);
      local_98 = *puVar3;
      uStack_90 = puVar3[1];
      puVar3 = (undefined8 *)FUN_180617340(&local_88,local_a8,&local_b8,fVar15);
      local_88 = *puVar3;
      uStack_80 = puVar3[1];
      puVar3 = (undefined8 *)FUN_180617340(&local_78,local_a8,&local_b8,fVar15);
      local_78 = *puVar3;
      uStack_70 = puVar3[1];
      FUN_1801f11d0(&local_98,&local_b8);
      lVar7 = *(longlong *)(param_1 + 0x8f8);
      fVar16 = local_b0 * DAT_180da5144;
      fVar15 = local_b8 * DAT_180da5144;
      *(float *)(lVar7 + 0x558) = fStack_b4 * DAT_180da5144 + *(float *)(lVar7 + 0x558);
      *(float *)(lVar7 + 0x55c) = fVar16 + *(float *)(lVar7 + 0x55c);
      *(float *)(lVar7 + 0x554) = fVar15 + *(float *)(lVar7 + 0x554);
    }
    lVar7 = *(longlong *)(param_1 + 0x810);
    lVar8 = (longlong)*(char *)(*(longlong *)(lVar2 + 0xf8) + 0x88);
    lVar2 = *(longlong *)(*(longlong *)(lVar7 + 0x248) + 0x140);
    iVar10 = *(int *)(lVar8 * 0x1b0 + 0x110 + lVar2);
    while ((iVar10 == -1 && ((char)lVar8 != -1))) {
      lVar8 = (longlong)*(char *)(lVar8 * 0x100 + 0xa0 + *(longlong *)(lVar7 + 0x18));
      iVar10 = *(int *)(lVar8 * 0x1b0 + 0x110 + lVar2);
    }
    FUN_180617570(lVar7,&local_98);
    uVar4 = FUN_1801f1df0(param_3);
    local_ac = 0x7f7fffff;
    fVar14 = extraout_XMM0_Da - fVar14;
    if (fVar14 <= 0.0) {
      fVar14 = 0.0;
    }
    fVar14 = SQRT(fVar14);
    local_b8 = fVar14 * *param_3;
    fStack_b4 = fVar14 * param_3[1];
    local_b0 = fVar14 * param_3[2];
    pfVar5 = (float *)FUN_1801f0cb0(uVar4,local_a8,&local_b8);
    lVar2 = *(longlong *)(param_1 + 0x8f8);
    fVar14 = pfVar5[1] * DAT_180da5148;
    fVar15 = pfVar5[2] * DAT_180da5148;
    lVar7 = (longlong)DAT_180b2777c;
    *(float *)(lVar2 + 0x534) = DAT_180da5148 * *pfVar5 + *(float *)(lVar2 + 0x534);
    *(float *)(lVar2 + 0x538) = fVar14 + *(float *)(lVar2 + 0x538);
    *(float *)(lVar2 + 0x53c) = fVar15 + *(float *)(lVar2 + 0x53c);
    *(longlong *)(*(longlong *)(param_1 + 0x8f8) + 0x568) =
         (&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_1 + 0x8f8) + 0x570)] - lVar7;
  }
  return;
}




/* FUN_1805f2e90 @ 0x1805f2e90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f2e90(longlong param_1,float *param_2,float *param_3,char param_4,float param_5)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  char cVar4;
  longlong lVar5;
  float fVar6;
  float *pfVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  uint *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  char cVar15;
  float *pfVar16;
  longlong lVar17;
  longlong lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_428 [32];
  float *local_408;
  undefined4 local_400;
  char local_3f8;
  float local_3f4;
  float local_3f0;
  float local_3ec;
  float local_3e8;
  float local_3e4;
  float local_3e0;
  float local_3dc;
  float local_3d8;
  float local_3d4;
  float local_3d0;
  float local_3cc;
  float local_3c8;
  float local_3c4;
  float local_3c0;
  float local_3bc;
  int local_3b8;
  float *local_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  float local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float local_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float local_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  float local_368;
  float local_364;
  undefined4 local_360;
  undefined4 local_35c;
  float local_358;
  float local_354;
  float local_350;
  float local_348;
  float fStack_344;
  float fStack_340;
  undefined4 uStack_33c;
  longlong local_338;
  float local_330;
  float fStack_32c;
  float fStack_328;
  undefined4 uStack_324;
  float local_320;
  float fStack_31c;
  float fStack_318;
  undefined4 uStack_314;
  float local_310;
  float fStack_30c;
  float fStack_308;
  undefined4 uStack_304;
  float local_300;
  float fStack_2fc;
  float fStack_2f8;
  undefined4 uStack_2f4;
  float local_2f0;
  float fStack_2ec;
  float fStack_2e8;
  undefined4 uStack_2e4;
  float local_2e0;
  float fStack_2dc;
  float fStack_2d8;
  undefined4 uStack_2d4;
  float local_2d0;
  float local_2cc;
  float local_2c8;
  undefined4 local_2c4;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  undefined4 local_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  undefined4 uStack_27c;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float local_268;
  float fStack_264;
  float fStack_260;
  undefined4 uStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  undefined1 local_238 [16];
  undefined1 local_228 [16];
  undefined1 local_218 [16];
  undefined1 local_208 [16];
  undefined4 local_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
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
  float fStack_15c;
  undefined1 local_158 [48];
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_428;
  lVar11 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298);
  local_3b0 = param_3;
  if ((*(byte *)(lVar11 + 0xa8) & 1) == 0) {
    FUN_180359d70(lVar11,*(longlong *)(lVar11 + 0x10) + 0x70);
  }
  local_338 = *(longlong *)(param_1 + 0x810);
  cVar15 = '\x01';
  lVar11 = *(longlong *)(local_338 + 0x248);
  if (-1 < param_4) {
    do {
      lVar12 = (longlong)param_4;
      cVar4 = *(char *)(lVar12 * 0x1b0 + 0x104 + *(longlong *)(lVar11 + 0x140));
      if ((cVar4 != -1) && (3 < (byte)(cVar4 - 4U))) {
        if (param_4 < '\0') {
          return;
        }
        fVar23 = local_3b0[2];
        fVar27 = local_3b0[1];
        fVar25 = *local_3b0;
        local_2d0 = fVar25 + *param_2;
        local_2c4 = 0x7f7fffff;
        local_2cc = fVar27 + param_2[1];
        local_2c8 = fVar23 + param_2[2];
        pfVar16 = local_3b0;
        FUN_180617170(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x70,&local_358,
                      &local_2d0);
        fVar24 = *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0);
        fVar23 = local_350 - fVar23 / fVar24;
        fVar23 = SQRT(fVar23 * fVar23 -
                      (fVar27 * fVar27 + fVar25 * fVar25) * (DAT_180b2716c / (fVar24 * fVar24)));
        if (fVar23 < local_350) {
          pfVar16[2] = (fVar24 * fVar23 +
                       *(float *)(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0xa8)) -
                       param_2[2];
          local_350 = fVar23;
        }
        lVar5 = *(longlong *)(lVar11 + 0x140);
        lVar18 = lVar12 * 0x1b0;
        lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18);
        lVar17 = lVar12 * 0x100;
        do {
          LOCK();
          puVar10 = (uint *)(lVar17 + lVar14);
          uVar3 = *puVar10;
          *puVar10 = *puVar10 | 1;
          UNLOCK();
        } while ((uVar3 & 1) != 0);
        puVar2 = (undefined4 *)(lVar17 + 4 + lVar14);
        local_288 = *puVar2;
        uStack_284 = puVar2[1];
        uStack_280 = puVar2[2];
        uStack_27c = puVar2[3];
        pfVar16 = (float *)(lVar17 + 0x14 + lVar14);
        fVar19 = *pfVar16;
        fVar20 = pfVar16[1];
        fVar21 = pfVar16[2];
        fVar6 = pfVar16[3];
        *(undefined4 *)(lVar17 + lVar14) = 0;
        lVar14 = *(longlong *)(param_1 + 0x880);
        lVar13 = *(longlong *)(lVar14 + 0x8b8);
        local_278 = fVar19;
        fStack_274 = fVar20;
        fStack_270 = fVar21;
        fStack_26c = fVar6;
        local_1f8 = local_288;
        uStack_1f4 = uStack_284;
        uStack_1f0 = uStack_280;
        uStack_1ec = uStack_27c;
        local_1e8 = fVar19;
        fStack_1e4 = fVar20;
        fStack_1e0 = fVar21;
        fStack_1dc = fVar6;
        local_128 = local_288;
        uStack_124 = uStack_284;
        uStack_120 = uStack_280;
        uStack_11c = uStack_27c;
        local_118 = fVar19;
        fStack_114 = fVar20;
        fStack_110 = fVar21;
        fStack_10c = fVar6;
        FUN_180737930(&local_268,&local_288);
        pfVar16 = local_3b0;
        fVar28 = DAT_180b26e1c;
        fVar23 = *(float *)(lVar13 + 0x80);
        fVar27 = *(float *)(lVar13 + 0x70);
        fVar24 = *(float *)(lVar13 + 0x84);
        fVar26 = *(float *)(lVar13 + 0x74);
        fStack_328 = *(float *)(lVar13 + 0x98);
        local_3c0 = fVar19 * fVar27 + fVar20 * fVar23 + *(float *)(lVar13 + 0xa0);
        local_3c4 = fVar19 * fVar26 + fVar20 * fVar24 + *(float *)(lVar13 + 0xa4);
        local_178 = local_248;
        fStack_174 = fStack_244;
        fStack_170 = fStack_240;
        uStack_16c = uStack_23c;
        local_198 = local_268;
        fStack_194 = fStack_264;
        fStack_190 = fStack_260;
        uStack_18c = uStack_25c;
        local_2a8 = fVar21 * fStack_328 + *(float *)(lVar13 + 0xa8);
        local_188 = local_258;
        fStack_184 = fStack_254;
        fStack_180 = fStack_250;
        uStack_17c = uStack_24c;
        local_3a8 = CONCAT44(local_3c4,local_3c0);
        uStack_3a0 = CONCAT44(0x7f7fffff,local_2a8);
        uStack_19c = 0x7f7fffff;
        local_310 = fVar27 * local_248 + fVar23 * fStack_244;
        fStack_30c = fVar26 * local_248 + fVar24 * fStack_244;
        fStack_308 = fStack_328 * fStack_240;
        local_320 = fVar27 * local_258 + fVar23 * fStack_254;
        fStack_31c = fVar26 * local_258 + fVar24 * fStack_254;
        fStack_318 = fStack_328 * fStack_250;
        fStack_32c = fVar26 * local_268 + fVar24 * fStack_264;
        fStack_328 = fStack_328 * fStack_260;
        local_330 = fVar27 * local_268 + fVar23 * fStack_264;
        local_3d4 = DAT_180b26e1c / *(float *)(lVar14 + 0x8d0);
        local_3c8 = local_3d4 * local_310;
        local_3cc = local_3d4 * local_330;
        local_2f0 = local_3d4 * local_320;
        local_3f0 = local_3d4 * fStack_308;
        fStack_2ec = local_3d4 * fStack_31c;
        fStack_2e8 = local_3d4 * fStack_318;
        uStack_304 = 0x7f7fffff;
        uStack_1ac = 0x7f7fffff;
        uStack_324 = 0x7f7fffff;
        uStack_314 = 0x7f7fffff;
        uStack_1cc = 0x7f7fffff;
        uStack_1bc = 0x7f7fffff;
        local_3f4 = local_3d4 * fStack_30c;
        local_3bc = local_3d4 * fStack_328;
        local_3d4 = local_3d4 * fStack_32c;
        local_3b8 = *(int *)(*(longlong *)(lVar11 + 0x140) + 0x110 + lVar18);
        uStack_2d4 = 0x7f7fffff;
        fStack_36c = 3.4028235e+38;
        uStack_2f4 = 0x7f7fffff;
        fStack_38c = 3.4028235e+38;
        uStack_2e4 = 0x7f7fffff;
        fStack_37c = 3.4028235e+38;
        local_398 = local_3cc;
        fStack_394 = local_3d4;
        fStack_390 = local_3bc;
        local_388 = local_2f0;
        fStack_384 = fStack_2ec;
        fStack_380 = fStack_2e8;
        local_378 = local_3c8;
        fStack_374 = local_3f4;
        fStack_370 = local_3f0;
        local_300 = local_3cc;
        fStack_2fc = local_3d4;
        fStack_2f8 = local_3bc;
        local_2e0 = local_3c8;
        fStack_2dc = local_3f4;
        fStack_2d8 = local_3f0;
        fStack_2a4 = fVar21;
        fStack_2a0 = fVar21;
        fStack_29c = fVar21;
        local_1d8 = local_330;
        fStack_1d4 = fStack_32c;
        fStack_1d0 = fStack_328;
        local_1c8 = local_320;
        fStack_1c4 = fStack_31c;
        fStack_1c0 = fStack_318;
        local_1b8 = local_310;
        fStack_1b4 = fStack_30c;
        fStack_1b0 = fStack_308;
        local_1a8 = local_3c0;
        fStack_1a4 = local_3c4;
        fStack_1a0 = local_2a8;
        local_168 = fVar19;
        fStack_164 = fVar20;
        fStack_160 = fVar21;
        fStack_15c = fVar6;
        if (((cVar15 == '\0') || (local_3b8 < 0)) ||
           (*(char *)(*(longlong *)(local_338 + 0x18) + 0xa1 + lVar17) != '\0')) {
          local_3f8 = '\0';
          local_3f4 = local_330;
          local_3f0 = fStack_31c;
          local_3ec = fStack_30c;
          local_3e8 = local_320;
          local_3e4 = local_310;
          local_3e0 = fStack_328;
          local_3dc = fStack_318;
          local_3d8 = fStack_308;
          local_3d0 = fStack_32c;
        }
        else {
          fVar23 = *(float *)(lVar18 + 0x160 + lVar5);
          fVar27 = *(float *)(lVar18 + 0x15c + lVar5);
          fVar21 = fVar23 - *(float *)(lVar18 + 0x170 + lVar5);
          fVar24 = *(float *)(lVar18 + 0x164 + lVar5);
          fVar20 = fVar27 - *(float *)(lVar18 + 0x16c + lVar5);
          fVar26 = *(float *)(lVar18 + 0x17c + lVar5);
          fVar19 = fVar24 - *(float *)(lVar18 + 0x174 + lVar5);
          local_3f8 = '\x01';
          fVar19 = (SQRT(fVar21 * fVar21 + fVar20 * fVar20 + fVar19 * fVar19) + fVar26 + fVar26) *
                   *(float *)(lVar14 + 0x8d0);
          fVar23 = ((param_2[1] -
                    ((fVar27 * fStack_32c + fVar23 * fStack_31c + fVar24 * fStack_30c + local_3c4) -
                    fVar26 * fStack_32c)) * local_3d4 +
                    (*param_2 -
                    ((fVar27 * local_330 + fVar23 * local_320 + fVar24 * local_310 + local_3c0) -
                    fVar26 * local_330)) * local_3cc +
                   (param_2[2] -
                   ((fVar27 * fStack_328 + fVar23 * fStack_318 + fVar24 * fStack_308 + local_2a8) -
                   fVar26 * fStack_328)) * local_3bc) / fVar19;
          if (0.0 <= fVar23) {
            if (DAT_180b26e1c <= fVar23) {
              fVar23 = DAT_180b26e1c;
            }
          }
          else {
            fVar23 = 0.0;
          }
          fStack_38c = 3.4028235e+38;
          fVar23 = fVar23 * DAT_180b26c00 + DAT_180b26ad8;
          fVar24 = fVar19 * local_3d4 + fVar23 * local_3b0[1];
          fVar26 = local_3bc * fVar19 + fVar23 * local_3b0[2];
          fVar25 = fVar19 * local_3cc + fVar23 * fVar25;
          fVar23 = fVar24 * fVar24 + fVar25 * fVar25 + fVar26 * fVar26;
          auVar22 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
          fVar27 = auVar22._0_4_;
          fVar23 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar23 * fVar27 * fVar27);
          fVar25 = fVar23 * fVar25;
          fVar24 = fVar23 * fVar24;
          fVar23 = fVar23 * fVar26;
          if (((fVar25 != 0.0) || (fVar24 != 0.0)) || (fVar23 != 0.0)) {
            fStack_384 = local_3f0 * fVar25 - fVar23 * local_3c8;
            local_388 = fVar23 * local_3f4 - local_3f0 * fVar24;
            fVar19 = local_3c8 * fVar24 - local_3f4 * fVar25;
            fVar27 = fStack_384 * fStack_384 + local_388 * local_388 + fVar19 * fVar19;
            auVar22 = rsqrtss(ZEXT416((uint)fVar27),ZEXT416((uint)fVar27));
            fVar26 = auVar22._0_4_;
            fStack_380 = _DAT_180b27fa0 * fVar26 * (_DAT_180b28510 - fVar27 * fVar26 * fVar26);
            fStack_384 = fStack_380 * fStack_384;
            local_388 = fStack_380 * local_388;
            fStack_380 = fStack_380 * fVar19;
            local_378 = fStack_380 * fVar24 - fStack_384 * fVar23;
            fStack_374 = local_388 * fVar23 - fStack_380 * fVar25;
            fStack_370 = fStack_384 * fVar25 - local_388 * fVar24;
            local_398 = fVar25;
            fStack_394 = fVar24;
            fStack_390 = fVar23;
          }
          fVar23 = local_354 * local_354 + local_358 * local_358 + local_350 * local_350;
          auVar22 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
          fVar27 = auVar22._0_4_;
          fVar23 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar23 * fVar27 * fVar27);
          local_358 = fVar23 * local_358;
          fVar23 = (float)((uint)(fVar23 * local_354) ^ DAT_180b28980);
          local_3ec = local_3f0;
          local_3e8 = local_3f4;
          local_3e4 = local_3f4;
          local_3e0 = local_3f0;
          local_3dc = local_3f0;
          local_3d8 = local_3f4;
          local_3d0 = local_3f4;
          if (_DAT_180b267c4 < fVar23 * fVar23 + local_358 * local_358) {
            fVar25 = fVar23 * fVar23 + local_358 * local_358;
            local_360 = 0;
            local_35c = 0x7f7fffff;
            auVar22 = rsqrtss(ZEXT416((uint)fVar25),ZEXT416((uint)fVar25));
            fVar27 = auVar22._0_4_;
            fVar27 = _DAT_180b27fa0 * fVar27 * (_DAT_180b28510 - fVar25 * fVar27 * fVar27);
            fVar25 = fVar27 * fVar25 * DAT_180b2716c;
            local_368 = fVar27 * local_358 * *(float *)(param_1 + 0x528) +
                        fVar27 * fVar23 * *(float *)(param_1 + 0x518);
            local_364 = fVar27 * local_358 * *(float *)(param_1 + 0x52c) +
                        fVar27 * fVar23 * *(float *)(param_1 + 0x51c);
            local_3ec = local_3f0;
            local_3e8 = local_3f4;
            local_3e4 = local_3f4;
            local_3e0 = local_3f0;
            local_3dc = local_3f0;
            local_3d8 = local_3f4;
            local_3d0 = local_3f4;
            pfVar7 = (float *)FUN_180617340(&local_398,local_238,&local_368,fVar25);
            local_398 = *pfVar7;
            fStack_394 = pfVar7[1];
            fStack_390 = pfVar7[2];
            fStack_38c = pfVar7[3];
            pfVar7 = (float *)FUN_180617340(&local_388,local_228,&local_368,fVar25);
            local_388 = *pfVar7;
            fStack_384 = pfVar7[1];
            fStack_380 = pfVar7[2];
            fStack_37c = pfVar7[3];
            pfVar7 = (float *)FUN_180617340(&local_378,local_218,&local_368,fVar25);
            local_378 = *pfVar7;
            fStack_374 = pfVar7[1];
            fStack_370 = pfVar7[2];
            fStack_36c = pfVar7[3];
          }
        }
        *(char *)(*(longlong *)(param_1 + 0x8f8) + 0x20) = param_4;
        uVar8 = FUN_180617040(param_1 + 0x518,local_158,&local_398);
        FUN_1807377b0(&local_2b8,uVar8);
        uVar8 = _UNK_180af7eb8;
        local_3a8 = CONCAT44(fStack_2b4,local_2b8);
        uStack_3a0 = CONCAT44(fStack_2ac,fStack_2b0);
        if (local_3f8 == '\0') {
          puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x8f8) + (lVar12 + 0xf) * 0x10);
          *puVar1 = _DAT_180af7eb0;
          puVar1[1] = uVar8;
          lVar11 = *(longlong *)(param_1 + 0x8f8);
        }
        else {
          puVar10 = (uint *)((longlong)*(char *)(lVar18 + 0xf0 + lVar5) * 0x100 +
                            *(longlong *)(local_338 + 0x18));
          do {
            LOCK();
            uVar3 = *puVar10;
            *puVar10 = *puVar10 | 1;
            UNLOCK();
          } while ((uVar3 & 1) != 0);
          fVar23 = (float)puVar10[1];
          fVar27 = (float)puVar10[2];
          fVar25 = (float)puVar10[3];
          fVar24 = (float)puVar10[4];
          local_f8 = *(undefined8 *)(puVar10 + 5);
          uStack_f0 = *(undefined8 *)(puVar10 + 7);
          local_408 = &local_298;
          *puVar10 = 0;
          local_400 = DAT_180b26eb8;
          fStack_294 = local_2b8 * fVar27 * _DAT_180b28430 + fStack_2ac * fVar25 * _DAT_180b28430 +
                       fStack_2b0 * fVar24 + fStack_2b4 * fVar23;
          fStack_290 = local_2b8 * fVar25 * _UNK_180b28434 + fStack_2b4 * fVar24 * _UNK_180b28434 +
                       fStack_2ac * fVar27 + fStack_2b0 * fVar23;
          fStack_28c = local_2b8 * fVar24 * _UNK_180b28438 + fStack_2b0 * fVar27 * _UNK_180b28438 +
                       fStack_2b4 * fVar25 + fStack_2ac * fVar23;
          local_298 = local_2b8 * fVar23 * _UNK_180b2843c + fStack_2ac * fVar24 * _UNK_180b2843c +
                      fStack_2b4 * fVar27 + fStack_2b0 * fVar25;
          local_108 = fVar23;
          fStack_104 = fVar27;
          fStack_100 = fVar25;
          fStack_fc = fVar24;
          puVar9 = (undefined8 *)FUN_18048e6e0(lVar11,local_208,param_4,local_3b8);
          uVar8 = puVar9[1];
          puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x8f8) + (lVar12 + 0xf) * 0x10);
          *puVar1 = *puVar9;
          puVar1[1] = uVar8;
          lVar11 = *(longlong *)(param_1 + 0x8f8);
          pfVar7 = (float *)(lVar11 + (lVar12 + 0xf) * 0x10);
          fVar26 = *pfVar7;
          fVar19 = pfVar7[1];
          fVar20 = pfVar7[2];
          fVar21 = pfVar7[3];
          local_3a8 = CONCAT44(fVar19 * fVar23 * _DAT_180b28a30 + fVar21 * fVar25 * _DAT_180b28a30 +
                               (fVar26 * fVar27 - fVar20 * fVar24),
                               fVar20 * fVar25 * _UNK_180b28a3c + fVar21 * fVar24 * _UNK_180b28a3c +
                               (fVar26 * fVar23 - fVar19 * fVar27));
          uStack_3a0 = CONCAT44(fVar21 * fVar23 * _UNK_180b28a38 + fVar20 * fVar27 * _UNK_180b28a38
                                + (fVar26 * fVar24 - fVar19 * fVar25),
                                fVar20 * fVar23 * _UNK_180b28a34 + fVar19 * fVar24 * _UNK_180b28a34
                                + (fVar26 * fVar25 - fVar21 * fVar27));
        }
        fVar27 = DAT_180b26d7c;
        uStack_33c = 0x7f7fffff;
        lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
        fVar23 = *(float *)(lVar12 + 0x98);
        fVar25 = *(float *)(lVar12 + 0x70) * *(float *)(lVar12 + 0x84) -
                 *(float *)(lVar12 + 0x74) * *(float *)(lVar12 + 0x80);
        fVar28 = fVar28 / (fVar23 * fVar25);
        local_348 = *(float *)(lVar12 + 0x84) * fVar23 * fVar28 * *pfVar16 -
                    *(float *)(lVar12 + 0x80) * fVar23 * fVar28 * pfVar16[1];
        fStack_340 = fVar28 * fVar25 * pfVar16[2];
        fStack_344 = *(float *)(lVar12 + 0x70) * fVar23 * fVar28 * pfVar16[1] -
                     *(float *)(lVar12 + 0x74) * fVar23 * fVar28 * *pfVar16;
        *(longlong *)(lVar11 + 0x588) =
             (&DAT_180d9d9c0)[*(int *)(lVar11 + 0x590)] - (longlong)(param_5 * DAT_180b2778c);
        local_408 = (float *)CONCAT44(local_408._4_4_,fVar27 / param_5);
        FUN_18064c750(*(undefined8 *)(param_1 + 0x588),
                      *(undefined1 *)(*(longlong *)(param_1 + 0x8f8) + 0x20),&local_348,&local_3a8);
        lVar11 = *(longlong *)(param_1 + 0x588);
        *(code **)(lVar11 + 0x34a0) = FUN_1805f6b50;
        *(longlong *)(lVar11 + 0x3498) = param_1;
        lVar11 = *(longlong *)(param_1 + 0x8f8);
        *(ulonglong *)(lVar11 + 0x24) = CONCAT44(fStack_344,local_348);
        *(ulonglong *)(lVar11 + 0x2c) = CONCAT44(uStack_33c,fStack_340);
        return;
      }
      param_4 = *(char *)(lVar12 + 0x100 + lVar11);
      if ((cVar15 == '\0') ||
         (1 < (byte)(*(char *)((longlong)param_4 * 0x1b0 + 0x104 + *(longlong *)(lVar11 + 0x140)) -
                    4U))) {
        cVar15 = '\0';
      }
      else {
        cVar15 = '\x01';
      }
    } while (-1 < param_4);
  }
  return;
}




/* FUN_1805f3e40 @ 0x1805f3e40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f3e40(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  lVar1 = *(longlong *)(param_1 + 0x8f8);
  pfVar10 = (float *)FUN_1802673c0(param_2,&local_18,*(undefined1 *)(lVar1 + 0x20),
                                   *(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
  fVar2 = *pfVar10;
  fVar3 = pfVar10[1];
  fVar4 = pfVar10[2];
  fVar5 = pfVar10[3];
  pfVar10 = (float *)(lVar1 + ((longlong)*(char *)(lVar1 + 0x20) + 0xf) * 0x10);
  fVar6 = *pfVar10;
  fVar7 = pfVar10[1];
  fVar8 = pfVar10[2];
  fVar9 = pfVar10[3];
  fStack_14 = fVar4 * fVar9 * _DAT_180b28a30 + fVar2 * fVar7 * _DAT_180b28a30 +
              (fVar6 * fVar3 - fVar5 * fVar8);
  fStack_10 = fVar5 * fVar7 * _UNK_180b28a34 + fVar2 * fVar8 * _UNK_180b28a34 +
              (fVar6 * fVar4 - fVar3 * fVar9);
  fStack_c = fVar3 * fVar8 * _UNK_180b28a38 + fVar2 * fVar9 * _UNK_180b28a38 +
             (fVar6 * fVar5 - fVar4 * fVar7);
  local_18 = fVar5 * fVar9 * _UNK_180b28a3c + fVar4 * fVar8 * _UNK_180b28a3c +
             (fVar6 * fVar2 - fVar3 * fVar7);
  FUN_18064c750(*(undefined8 *)(param_1 + 0x588),(longlong)*(char *)(lVar1 + 0x20),lVar1 + 0x24,
                &local_18,0);
  return;
}




/* FUN_1805f3f20 @ 0x1805f3f20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f3f20(longlong param_1,ushort param_2,float *param_3,undefined8 param_4,int param_5,
                  char param_6,float param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  float fVar7;
  float *pfVar8;
  uint *puVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStack_2b8 [32];
  float local_298;
  undefined1 local_290;
  undefined1 local_288;
  undefined8 local_280;
  float local_274;
  float local_270;
  float local_26c;
  undefined4 local_268;
  undefined4 uStack_254;
  float local_250;
  float local_24c;
  float local_248;
  undefined4 local_244;
  float local_240;
  float fStack_23c;
  float fStack_238;
  undefined4 uStack_234;
  undefined8 local_230;
  undefined8 uStack_228;
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined1 local_1f8 [16];
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  uint uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined1 local_138 [16];
  float local_128;
  float fStack_124;
  float fStack_120;
  uint uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  if ((*(ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa) & 0x7fc) == 0) {
    lVar3 = *(longlong *)(param_1 + 0xab8);
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
    *(int *)(*(longlong *)(param_1 + 0x8f8) + 0x5a4) = param_5;
    *(char *)(*(longlong *)(param_1 + 0x8f8) + 0x5a8) = param_6;
    lVar11 = (longlong)param_5 * 0xc60;
    lVar4 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298);
    if ((*(byte *)(lVar4 + 0xa8) & 1) == 0) {
      FUN_180359d70(lVar4,*(longlong *)(lVar4 + 0x10) + 0x70);
    }
    puVar9 = (uint *)((longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0x262d) * 0x100 +
                     *(longlong *)(*(longlong *)(lVar10 + 0x298) + 0x18));
    do {
      LOCK();
      uVar2 = *puVar9;
      *puVar9 = *puVar9 | 1;
      UNLOCK();
    } while ((uVar2 & 1) != 0);
    local_178 = *(undefined8 *)(puVar9 + 1);
    uStack_170 = *(undefined8 *)(puVar9 + 3);
    local_168 = *(undefined8 *)(puVar9 + 5);
    uStack_160 = *(undefined8 *)(puVar9 + 7);
    *puVar9 = 0;
    puVar9 = (uint *)((longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0x262f) * 0x100 +
                     *(longlong *)(*(longlong *)(lVar10 + 0x298) + 0x18));
    do {
      LOCK();
      uVar2 = *puVar9;
      *puVar9 = *puVar9 | 1;
      fVar7 = DAT_180b26e1c;
      UNLOCK();
    } while ((uVar2 & 1) != 0);
    local_1f8 = *(undefined1 (*) [16])(puVar9 + 1);
    fVar22 = local_1f8._4_4_;
    fVar23 = local_1f8._8_4_;
    local_1e8 = (float)puVar9[5];
    fStack_1e4 = (float)puVar9[6];
    fStack_1e0 = (float)puVar9[7];
    uStack_1dc = puVar9[8];
    *puVar9 = 0;
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
    lVar4 = *(longlong *)(*(longlong *)(lVar11 + 0x3560 + lVar3) + 0x18);
    uStack_234 = 0x7f7fffff;
    lVar12 = (longlong)param_6 * 0x100;
    fVar15 = local_1f8._0_4_ * fVar23;
    fVar25 = local_1e8 * *(float *)(lVar10 + 0x74) + fStack_1e4 * *(float *)(lVar10 + 0x84) +
             *(float *)(lVar10 + 0xa4);
    fVar21 = fStack_1e0 * *(float *)(lVar10 + 0x98) + *(float *)(lVar10 + 0xa8);
    fVar24 = fStack_1e4 * *(float *)(lVar10 + 0x80) + local_1e8 * *(float *)(lVar10 + 0x70) +
             *(float *)(lVar10 + 0xa0);
    fVar13 = fVar22 * local_1f8._12_4_;
    fVar20 = fVar23 * local_1f8._12_4_ - local_1f8._0_4_ * fVar22;
    fVar20 = fVar20 + fVar20;
    fVar13 = fVar15 + fVar15 + fVar13 + fVar13;
    fVar15 = fVar20 * *(float *)(param_1 + 0x52c) + fVar13 * *(float *)(param_1 + 0x51c);
    fVar23 = fVar7 - (fVar22 * fVar22 + fVar22 * fVar22 + fVar23 * fVar23 + fVar23 * fVar23);
    fVar22 = fVar20 * *(float *)(param_1 + 0x528) + fVar13 * *(float *)(param_1 + 0x518);
    do {
      LOCK();
      puVar9 = (uint *)(lVar12 + lVar4);
      uVar2 = *puVar9;
      *puVar9 = *puVar9 | 1;
      UNLOCK();
    } while ((uVar2 & 1) != 0);
    puVar1 = (undefined4 *)(lVar12 + 4 + lVar4);
    local_1d8 = *puVar1;
    uStack_1d4 = puVar1[1];
    uStack_1d0 = puVar1[2];
    uStack_1cc = puVar1[3];
    pfVar8 = (float *)(lVar12 + 0x14 + lVar4);
    fVar13 = *pfVar8;
    fVar20 = pfVar8[1];
    fVar14 = pfVar8[2];
    fStack_1bc = pfVar8[3];
    *(undefined4 *)(lVar12 + lVar4) = 0;
    local_240 = fVar24;
    fStack_23c = fVar25;
    fStack_238 = fVar21;
    local_1c8 = fVar13;
    fStack_1c4 = fVar20;
    fStack_1c0 = fVar14;
    local_158 = local_178;
    uStack_150 = uStack_170;
    local_148 = local_168;
    uStack_140 = uStack_160;
    local_138 = local_1f8;
    local_128 = local_1e8;
    fStack_124 = fStack_1e4;
    fStack_120 = fStack_1e0;
    uStack_11c = uStack_1dc;
    local_118 = local_1d8;
    uStack_114 = uStack_1d4;
    uStack_110 = uStack_1d0;
    uStack_10c = uStack_1cc;
    local_108 = fVar13;
    fStack_104 = fVar20;
    fStack_100 = fVar14;
    fStack_fc = fStack_1bc;
    pfVar8 = (float *)FUN_180617170(*(longlong *)(*(longlong *)(lVar11 + 0x35d0 + lVar3) + 0x8b8) +
                                    0x70,local_198,param_3);
    local_268 = 0x7f7fffff;
    local_274 = *pfVar8 - fVar13;
    local_270 = pfVar8[1] - fVar20;
    local_26c = pfVar8[2] - fVar14;
    FUN_1802c7840(&local_1d8,&local_230,&local_274);
    puVar5 = *(undefined8 **)(param_1 + 0x8f8);
    *puVar5 = local_230;
    puVar5[1] = uStack_228;
    lVar10 = *(longlong *)(param_1 + 0x8f8);
    fVar13 = param_3[1];
    fVar20 = param_3[2];
    fVar14 = param_3[3];
    *(float *)(lVar10 + 0x50) = *param_3;
    *(float *)(lVar10 + 0x54) = fVar13;
    *(float *)(lVar10 + 0x58) = fVar20;
    *(float *)(lVar10 + 0x5c) = fVar14;
    FUN_1807377b0(&local_218,param_1 + 0x518);
    lVar10 = *(longlong *)(param_1 + 0x8f8);
    uStack_254 = 0x7f7fffff;
    fVar17 = fStack_210 * uStack_150._4_4_ * _DAT_180b28a30;
    fVar18 = fStack_20c * local_158._4_4_ * _UNK_180b28a34;
    fVar19 = fStack_214 * (float)uStack_150 * _UNK_180b28a38;
    fVar13 = local_218 * local_158._4_4_ * _DAT_180b28a30;
    fVar20 = local_218 * (float)uStack_150 * _UNK_180b28a34;
    fVar14 = local_218 * uStack_150._4_4_ * _UNK_180b28a38;
    *(float *)(lVar10 + 0x40) =
         fStack_20c * uStack_150._4_4_ * _UNK_180b28a3c +
         fStack_210 * (float)uStack_150 * _UNK_180b28a3c +
         ((float)local_158 * local_218 - fStack_214 * local_158._4_4_);
    *(float *)(lVar10 + 0x44) =
         fVar17 + fVar13 + ((float)local_158 * fStack_214 - fStack_20c * (float)uStack_150);
    *(float *)(lVar10 + 0x48) =
         fVar18 + fVar20 + ((float)local_158 * fStack_210 - fStack_214 * uStack_150._4_4_);
    *(float *)(lVar10 + 0x4c) =
         fVar19 + fVar14 + ((float)local_158 * fStack_20c - fStack_210 * local_158._4_4_);
    fVar18 = _DAT_180b27fa0;
    lVar10 = *(longlong *)(*(longlong *)(lVar11 + 0x35d0 + lVar3) + 0x8b8);
    lVar4 = *(longlong *)(param_1 + 0x20);
    fVar13 = *(float *)(lVar10 + 0xa4);
    fVar20 = *(float *)(lVar4 + 0x10);
    fVar14 = *(float *)(lVar10 + 0xa8);
    fVar17 = *(float *)(lVar4 + 0x14);
    lVar6 = *(longlong *)(param_1 + 0x8f8);
    *(float *)(lVar6 + 0x60) = *(float *)(lVar10 + 0xa0) - *(float *)(lVar4 + 0xc);
    *(float *)(lVar6 + 100) = fVar13 - fVar20;
    *(float *)(lVar6 + 0x68) = fVar14 - fVar17;
    *(undefined4 *)(lVar6 + 0x6c) = 0x7f7fffff;
    lVar10 = *(longlong *)(param_1 + 0x8f8);
    fVar13 = *(float *)(lVar10 + 0x68);
    fVar20 = *(float *)(lVar10 + 100);
    fVar14 = *(float *)(lVar10 + 0x60);
    fVar17 = fVar14 * fVar14 + fVar20 * fVar20 + fVar13 * fVar13;
    auVar16 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
    fVar19 = auVar16._0_4_;
    fVar17 = fVar18 * fVar19 * (_DAT_180b28510 - fVar17 * fVar19 * fVar19);
    *(float *)(lVar10 + 0x68) = fVar13 * fVar17;
    *(float *)(lVar10 + 0x60) = fVar14 * fVar17;
    *(float *)(lVar10 + 100) = fVar20 * fVar17;
    lVar10 = *(longlong *)(param_1 + 0x8f8);
    *(undefined8 *)(lVar10 + 0x70) = *(undefined8 *)(lVar10 + 0x60);
    *(undefined8 *)(lVar10 + 0x78) = *(undefined8 *)(lVar10 + 0x68);
    fVar13 = *param_3;
    fVar20 = param_3[2];
    fVar14 = param_3[1];
    *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x5a0) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0x24b8);
    *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x4f0) =
         (fVar14 - fVar25) * fVar15 + (fVar13 - fVar24) * fVar22 + (fVar20 - fVar21) * fVar23;
    lVar10 = *(longlong *)(param_1 + 0x8f8);
    *(undefined8 *)(lVar10 + 0xa0) = local_1f8._0_8_;
    *(undefined8 *)(lVar10 + 0xa8) = local_1f8._8_8_;
    fVar13 = DAT_180b26a2c;
    *(ulonglong *)(lVar10 + 0xb0) = CONCAT44(fStack_1e4,local_1e8);
    *(ulonglong *)(lVar10 + 0xb8) = CONCAT44(uStack_1dc,fStack_1e0);
    lVar10 = *(longlong *)(param_1 + 0x8f8);
    *(float *)(lVar10 + 0x90) = (float)local_158;
    *(float *)(lVar10 + 0x94) = local_158._4_4_;
    *(float *)(lVar10 + 0x98) = (float)uStack_150;
    *(float *)(lVar10 + 0x9c) = uStack_150._4_4_;
    *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x59c) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x4f0);
    *(undefined1 *)(*(longlong *)(param_1 + 0x8f8) + 0x5ae) = 1;
    lVar10 = *(longlong *)(param_1 + 0x8f8);
    if (*(float *)(lVar10 + 0x59c) < fVar13) {
      fVar13 = fVar13 - *(float *)(lVar10 + 0x59c);
      *(float *)(lVar10 + 0x50) = fVar22 * fVar13 + *(float *)(lVar10 + 0x50);
      *(float *)(lVar10 + 0x54) = fVar15 * fVar13 + *(float *)(lVar10 + 0x54);
      *(float *)(lVar10 + 0x58) = fVar23 * fVar13 + *(float *)(lVar10 + 0x58);
      *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x59c) = 0x3dcccccd;
      lVar10 = *(longlong *)(*(longlong *)(lVar11 + 0x3560 + lVar3) + 0x18);
      do {
        LOCK();
        puVar9 = (uint *)(lVar12 + lVar10);
        uVar2 = *puVar9;
        *puVar9 = *puVar9 | 1;
        UNLOCK();
      } while ((uVar2 & 1) != 0);
      puVar1 = (undefined4 *)(lVar12 + 4 + lVar10);
      local_1b8 = *puVar1;
      uStack_1b4 = puVar1[1];
      uStack_1b0 = puVar1[2];
      uStack_1ac = puVar1[3];
      pfVar8 = (float *)(lVar12 + 0x14 + lVar10);
      fVar22 = *pfVar8;
      fVar23 = pfVar8[1];
      fVar13 = pfVar8[2];
      fStack_19c = pfVar8[3];
      *(undefined4 *)(lVar12 + lVar10) = 0;
      local_1a8 = fVar22;
      fStack_1a4 = fVar23;
      fStack_1a0 = fVar13;
      local_f8 = local_1b8;
      uStack_f4 = uStack_1b4;
      uStack_f0 = uStack_1b0;
      uStack_ec = uStack_1ac;
      local_e8 = fVar22;
      fStack_e4 = fVar23;
      fStack_e0 = fVar13;
      fStack_dc = fStack_19c;
      pfVar8 = (float *)FUN_180617170(*(longlong *)(*(longlong *)(lVar11 + 0x35d0 + lVar3) + 0x8b8)
                                      + 0x70,local_188,*(longlong *)(param_1 + 0x8f8) + 0x50);
      local_244 = 0x7f7fffff;
      local_250 = *pfVar8 - fVar22;
      local_24c = pfVar8[1] - fVar23;
      local_248 = pfVar8[2] - fVar13;
      FUN_1802c7840(&local_1b8,&local_208,&local_250);
      puVar1 = *(undefined4 **)(param_1 + 0x8f8);
      *puVar1 = local_208;
      puVar1[1] = uStack_204;
      puVar1[2] = uStack_200;
      puVar1[3] = uStack_1fc;
      lVar10 = *(longlong *)(param_1 + 0x8f8);
    }
    local_280 = *(undefined8 *)(param_1 + 0x810);
    local_288 = *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x2634);
    local_298 = fVar7;
    if ((param_2 & 0x40) == 0) {
      local_298 = DAT_180b27584;
    }
    local_290 = 1;
    FUN_18064c350(*(longlong *)(param_1 + 0x588),lVar10 + 0x50,lVar10 + 0x40,
                  *(float *)(lVar10 + 0x59c) / *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0));
    *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x598) = param_7;
    *(longlong *)(*(longlong *)(param_1 + 0x8f8) + 0x578) =
         (&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_1 + 0x8f8) + 0x580)] -
         (longlong)(param_7 * DAT_180b2778c);
    lVar3 = *(longlong *)(param_1 + 0x8f8);
    *(float *)(lVar3 + 0x10) = local_240;
    *(float *)(lVar3 + 0x14) = fStack_23c;
    *(float *)(lVar3 + 0x18) = fStack_238;
    *(undefined4 *)(lVar3 + 0x1c) = uStack_234;
    FUN_1805f6a70(param_1,param_2,0xc7d5);
  }
  return;
}




/* FUN_1805f4780 @ 0x1805f4780 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f4780(longlong param_1)

{
  ushort *puVar1;
  uint uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  longlong lVar6;
  float *pfVar7;
  longlong lVar8;
  longlong lVar9;
  ushort uVar10;
  uint *puVar11;
  longlong lVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auStack_198 [32];
  float local_178;
  undefined1 local_170;
  undefined1 local_168;
  undefined8 local_160;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  uint local_128;
  uint uStack_124;
  uint uStack_120;
  uint uStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  uint uStack_10c;
  undefined1 local_108 [16];
  uint local_f8;
  uint uStack_f4;
  uint uStack_f0;
  uint uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  uint uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  iVar5 = *(int *)(*(longlong *)(param_1 + 0x8f8) + 0x5a4);
  if (-1 < iVar5) {
    lVar9 = *(longlong *)(param_1 + 0xab8);
    lVar12 = (longlong)iVar5 * 0xc60;
    lVar8 = *(longlong *)(lVar12 + 0x3560 + lVar9);
    if (lVar8 != 0) {
      puVar11 = (uint *)((longlong)*(char *)(*(longlong *)(param_1 + 0x8f8) + 0x5a8) * 0x100 +
                        *(longlong *)(lVar8 + 0x18));
      do {
        LOCK();
        uVar2 = *puVar11;
        *puVar11 = *puVar11 | 1;
        UNLOCK();
      } while ((uVar2 & 1) != 0);
      local_128 = puVar11[1];
      uStack_124 = puVar11[2];
      uStack_120 = puVar11[3];
      uStack_11c = puVar11[4];
      fVar17 = (float)puVar11[5];
      fVar18 = (float)puVar11[6];
      fVar14 = (float)puVar11[7];
      uStack_10c = puVar11[8];
      *puVar11 = 0;
      lVar8 = *(longlong *)(param_1 + 0x8f8);
      lVar13 = *(longlong *)(*(longlong *)(lVar12 + 0x35d0 + lVar9) + 0x8b8);
      local_118 = fVar17;
      fStack_114 = fVar18;
      fStack_110 = fVar14;
      local_f8 = local_128;
      uStack_f4 = uStack_124;
      uStack_f0 = uStack_120;
      uStack_ec = uStack_11c;
      local_e8 = fVar17;
      fStack_e4 = fVar18;
      fStack_e0 = fVar14;
      uStack_dc = uStack_10c;
      pfVar7 = (float *)FUN_1801f0cb0(&local_128,local_108);
      fStack_150 = (fVar14 + pfVar7[2]) * *(float *)(lVar13 + 0x98) + *(float *)(lVar13 + 0xa8);
      local_158 = (fVar18 + pfVar7[1]) * *(float *)(lVar13 + 0x80) +
                  (fVar17 + *pfVar7) * *(float *)(lVar13 + 0x70) + *(float *)(lVar13 + 0xa0);
      fStack_154 = (fVar18 + pfVar7[1]) * *(float *)(lVar13 + 0x84) +
                   (fVar17 + *pfVar7) * *(float *)(lVar13 + 0x74) + *(float *)(lVar13 + 0xa4);
      *(float *)(lVar8 + 0x50) = local_158;
      *(float *)(lVar8 + 0x54) = fStack_154;
      *(float *)(lVar8 + 0x58) = fStack_150;
      *(undefined4 *)(lVar8 + 0x5c) = 0x7f7fffff;
      fStack_14c = 3.4028235e+38;
      if ((*(ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa) & 0x280) == 0) {
        lVar8 = (**(code **)(**(longlong **)(param_1 + 0x588) + 0x148))
                          (*(longlong **)(param_1 + 0x588),1);
        local_178 = DAT_180b26e1c;
        if (lVar8 == 0) {
          lVar9 = *(longlong *)(param_1 + 0x8f8);
          uVar10 = *(ushort *)(lVar9 + 0x5aa) & 0x40;
          if (uVar10 != 0) {
            *(ushort *)(lVar9 + 0x5ac) = *(ushort *)(lVar9 + 0x5ac) | uVar10;
            puVar1 = (ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa);
            *puVar1 = *puVar1 & ~uVar10;
            lVar9 = *(longlong *)(param_1 + 0x8f8);
          }
          *(undefined4 *)(lVar9 + 0x5a4) = 0xffffffff;
        }
        else {
          lVar8 = *(longlong *)(param_1 + 0x8f8);
          fVar17 = *(float *)(lVar8 + 0xa4);
          lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
          fVar18 = *(float *)(lVar8 + 0xa8);
          lVar6 = *(longlong *)(param_1 + 0x20);
          local_144 = *(float *)(lVar8 + 0xb4) * *(float *)(lVar13 + 0x80) +
                      *(float *)(lVar8 + 0xb0) * *(float *)(lVar13 + 0x70) +
                      *(float *)(lVar13 + 0xa0);
          local_140 = *(float *)(lVar13 + 0x98) * *(float *)(lVar8 + 0xb8) +
                      *(float *)(lVar13 + 0xa8);
          local_148 = *(float *)(lVar8 + 0xb0) * *(float *)(lVar13 + 0x74) +
                      *(float *)(lVar8 + 0xb4) * *(float *)(lVar13 + 0x84) +
                      *(float *)(lVar13 + 0xa4);
          lVar9 = *(longlong *)(lVar12 + 0x2d70 + lVar9);
          fVar20 = *(float *)(lVar8 + 0xa0) * fVar18;
          fVar14 = fVar17 * *(float *)(lVar8 + 0xac);
          fVar26 = fVar18 * *(float *)(lVar8 + 0xac) - *(float *)(lVar8 + 0xa0) * fVar17;
          fStack_134 = *(float *)(lVar9 + 0x10) - *(float *)(lVar6 + 0x10);
          fStack_130 = *(float *)(lVar9 + 0x14) - *(float *)(lVar6 + 0x14);
          fVar26 = fVar26 + fVar26;
          fVar21 = fVar20 + fVar20 + fVar14 + fVar14;
          fVar14 = *(float *)(param_1 + 0x528);
          fVar20 = *(float *)(param_1 + 0x518);
          fVar3 = *(float *)(param_1 + 0x52c);
          fVar4 = *(float *)(param_1 + 0x51c);
          fVar30 = DAT_180b26e1c -
                   (fVar17 * fVar17 + fVar17 * fVar17 + fVar18 * fVar18 + fVar18 * fVar18);
          local_138 = *(float *)(lVar9 + 0xc) - *(float *)(lVar6 + 0xc);
          uStack_12c = 0x7f7fffff;
          fVar17 = fStack_134 * fStack_134 + local_138 * local_138 + fStack_130 * fStack_130;
          auVar19 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
          fVar18 = auVar19._0_4_;
          fVar17 = _DAT_180b27fa0 * fVar18 * (_DAT_180b28510 - fVar17 * fVar18 * fVar18);
          *(float *)(lVar8 + 0x70) = local_138 * fVar17;
          *(float *)(lVar8 + 0x74) = fStack_134 * fVar17;
          *(float *)(lVar8 + 0x78) = fStack_130 * fVar17;
          *(undefined4 *)(lVar8 + 0x7c) = 0x7f7fffff;
          lVar9 = *(longlong *)(param_1 + 0x8f8);
          fVar27 = *(float *)(lVar9 + 0x78) * *(float *)(lVar9 + 100) -
                   *(float *)(lVar9 + 0x74) * *(float *)(lVar9 + 0x68);
          fVar17 = *(float *)(lVar9 + 0x40);
          fVar18 = *(float *)(lVar9 + 0x44);
          fVar22 = *(float *)(lVar9 + 0x48);
          fVar24 = *(float *)(lVar9 + 0x4c);
          fVar28 = *(float *)(lVar9 + 0x70) * *(float *)(lVar9 + 0x68) -
                   *(float *)(lVar9 + 0x60) * *(float *)(lVar9 + 0x78);
          fVar29 = *(float *)(lVar9 + 0x60) * *(float *)(lVar9 + 0x74) -
                   *(float *)(lVar9 + 0x70) * *(float *)(lVar9 + 100);
          local_158 = fVar17;
          fStack_154 = fVar18;
          fStack_150 = fVar22;
          fStack_14c = fVar24;
          if (((fVar27 != 0.0) || (fVar28 != 0.0)) || (fVar29 != 0.0)) {
            fVar23 = fVar28 * fVar28 + fVar27 * fVar27 + fVar29 * fVar29;
            auVar19 = rsqrtss(ZEXT416((uint)fVar23),ZEXT416((uint)fVar23));
            fVar15 = auVar19._0_4_;
            fVar25 = _DAT_180b27fa0 * fVar15 * (_DAT_180b28510 - fVar23 * fVar15 * fVar15);
            fVar23 = fVar25 * fVar23;
            fVar15 = 0.0;
            if ((0.0 <= fVar23) && (fVar15 = fVar23, local_178 <= fVar23)) {
              fVar15 = local_178;
            }
            fVar15 = asinf(fVar15);
            uVar16 = FUN_1809dd4e0(fVar15 * DAT_180b26c6c);
            fVar23 = (float)((ulonglong)uVar16 >> 0x20);
            fVar15 = (float)uVar16;
            fVar27 = fVar25 * fVar27 * fVar15;
            fVar28 = fVar25 * fVar28 * fVar15;
            fVar15 = fVar25 * fVar29 * fVar15;
            fStack_154 = fVar28 * fVar24 * _DAT_180b28a30 + fVar23 * fVar18 * _DAT_180b28a30 +
                         (fVar17 * fVar27 - fVar15 * fVar22);
            fStack_150 = fVar15 * fVar18 * _UNK_180b28a34 + fVar23 * fVar22 * _UNK_180b28a34 +
                         (fVar17 * fVar28 - fVar27 * fVar24);
            fStack_14c = fVar27 * fVar22 * _UNK_180b28a38 + fVar23 * fVar24 * _UNK_180b28a38 +
                         (fVar17 * fVar15 - fVar28 * fVar18);
            local_158 = fVar15 * fVar24 * _UNK_180b28a3c + fVar28 * fVar22 * _UNK_180b28a3c +
                        (fVar17 * fVar23 - fVar27 * fVar18);
          }
          puVar11 = (uint *)((longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0x262f) * 0x100 +
                            *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
          do {
            LOCK();
            uVar2 = *puVar11;
            *puVar11 = *puVar11 | 1;
            UNLOCK();
          } while ((uVar2 & 1) != 0);
          local_d8 = (float)puVar11[1];
          fStack_d4 = (float)puVar11[2];
          fStack_d0 = (float)puVar11[3];
          fStack_cc = (float)puVar11[4];
          local_c8 = *(undefined8 *)(puVar11 + 5);
          uStack_c0 = *(undefined8 *)(puVar11 + 7);
          *puVar11 = 0;
          lVar9 = *(longlong *)(param_1 + 0x8f8);
          fVar27 = *(float *)(lVar9 + 0x54) - local_148;
          fVar17 = *(float *)(lVar9 + 0x58) - local_140;
          fVar24 = local_d8 * fStack_d0 + local_d8 * fStack_d0 +
                   fStack_d4 * fStack_cc + fStack_d4 * fStack_cc;
          fVar22 = fStack_d0 * fStack_cc - local_d8 * fStack_d4;
          fVar18 = *(float *)(lVar9 + 0x50) - local_144;
          fVar22 = fVar22 + fVar22;
          fVar22 = (fVar22 * *(float *)(param_1 + 0x52c) + fVar24 * *(float *)(param_1 + 0x51c)) *
                   fVar27 + (fVar22 * *(float *)(param_1 + 0x528) +
                            fVar24 * *(float *)(param_1 + 0x518)) * fVar18 +
                   (local_178 -
                   (fStack_d4 * fStack_d4 + fStack_d4 * fStack_d4 +
                   fStack_d0 * fStack_d0 + fStack_d0 * fStack_d0)) * fVar17;
          if (((((fVar26 * fVar3 + fVar21 * fVar4) * fVar27 +
                 (fVar26 * fVar14 + fVar21 * fVar20) * fVar18 + fVar30 * fVar17) /
                (SQRT(fVar27 * fVar27 + fVar18 * fVar18 + fVar17 * fVar17) + DAT_180b267e8) <
                DAT_180b26d34) || (fVar22 < DAT_180b26b48)) ||
             (*(float *)(lVar9 + 0x4f0) + DAT_180b26924 < fVar22)) {
            uVar10 = *(ushort *)(lVar9 + 0x5aa) & 0x40;
            if (uVar10 != 0) {
              *(ushort *)(lVar9 + 0x5ac) = *(ushort *)(lVar9 + 0x5ac) | uVar10;
              puVar1 = (ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa);
              *puVar1 = *puVar1 & ~uVar10;
              lVar9 = *(longlong *)(param_1 + 0x8f8);
            }
            *(undefined4 *)(lVar9 + 0x5a4) = 0xffffffff;
          }
          else {
            *(float *)(lVar9 + 0x59c) = fVar22;
            local_160 = *(undefined8 *)(param_1 + 0x810);
            local_168 = *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x2634);
            local_170 = 1;
            FUN_18064c350(*(longlong *)(param_1 + 0x588),*(longlong *)(param_1 + 0x8f8) + 0x50,
                          &local_158,
                          *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x59c) /
                          *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0));
          }
        }
      }
      else {
        FUN_1805f55b0(param_1);
      }
    }
  }
  return;
}




/* FUN_1805f5030 @ 0x1805f5030 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f5030(longlong param_1,undefined8 param_2,float *param_3,float param_4)

{
  uint uVar1;
  char cVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  uint *puVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined1 auStack_188 [32];
  undefined4 local_168;
  undefined1 local_160;
  undefined1 local_158;
  undefined8 local_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  uint local_138;
  uint uStack_134;
  uint uStack_130;
  uint uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  uint local_108;
  uint uStack_104;
  uint uStack_100;
  uint uStack_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  uint local_e8;
  uint uStack_e4;
  uint uStack_e0;
  uint uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  uint uStack_bc;
  ulonglong local_b8;
  
  uVar12 = DAT_180b27698;
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  if ((*(ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa) & 0x7fc) == 0) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x8f8) + 0x5a8) = 0xff;
    *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x5a0) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0x24b8);
    lVar16 = *(longlong *)(param_1 + 0x810);
    cVar2 = *(char *)(*(longlong *)(param_1 + 0x588) + 0x262d);
    if ((*(byte *)(lVar16 + 0xa8) & 1) == 0) {
      FUN_180359d70(lVar16,*(longlong *)(lVar16 + 0x10) + 0x70,uVar12);
    }
    puVar15 = (uint *)((longlong)cVar2 * 0x100 + *(longlong *)(lVar16 + 0x18));
    do {
      LOCK();
      uVar1 = *puVar15;
      *puVar15 = *puVar15 | 1;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    local_148 = (float)puVar15[1];
    fStack_144 = (float)puVar15[2];
    fStack_140 = (float)puVar15[3];
    fStack_13c = (float)puVar15[4];
    local_138 = puVar15[5];
    uStack_134 = puVar15[6];
    uStack_130 = puVar15[7];
    uStack_12c = puVar15[8];
    *puVar15 = 0;
    lVar16 = *(longlong *)(param_1 + 0x810);
    cVar2 = *(char *)(*(longlong *)(param_1 + 0x588) + 0x262f);
    local_118 = local_148;
    fStack_114 = fStack_144;
    fStack_110 = fStack_140;
    fStack_10c = fStack_13c;
    local_108 = local_138;
    uStack_104 = uStack_134;
    uStack_100 = uStack_130;
    uStack_fc = uStack_12c;
    local_f8 = local_148;
    fStack_f4 = fStack_144;
    fStack_f0 = fStack_140;
    fStack_ec = fStack_13c;
    local_e8 = local_138;
    uStack_e4 = uStack_134;
    uStack_e0 = uStack_130;
    uStack_dc = uStack_12c;
    if ((*(byte *)(lVar16 + 0xa8) & 1) == 0) {
      FUN_180359d70(lVar16,*(longlong *)(lVar16 + 0x10) + 0x70,uVar12);
    }
    puVar15 = (uint *)((longlong)cVar2 * 0x100 + *(longlong *)(lVar16 + 0x18));
    do {
      LOCK();
      uVar1 = *puVar15;
      *puVar15 = *puVar15 | 1;
      fVar28 = DAT_180b26e1c;
      UNLOCK();
    } while ((uVar1 & 1) != 0);
    fVar4 = (float)puVar15[1];
    fVar5 = (float)puVar15[2];
    fVar6 = (float)puVar15[3];
    fVar7 = (float)puVar15[4];
    fVar8 = (float)puVar15[5];
    fVar9 = (float)puVar15[6];
    fVar10 = (float)puVar15[7];
    uVar1 = puVar15[8];
    *puVar15 = 0;
    lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
    lVar3 = *(longlong *)(param_1 + 0x8f8);
    fStack_13c = (float)DAT_180b27598;
    fVar25 = fVar9 * *(float *)(lVar16 + 0x80) + fVar8 * *(float *)(lVar16 + 0x70) +
             *(float *)(lVar16 + 0xa0);
    fVar23 = fVar8 * *(float *)(lVar16 + 0x74) + fVar9 * *(float *)(lVar16 + 0x84) +
             *(float *)(lVar16 + 0xa4);
    fVar24 = fVar10 * *(float *)(lVar16 + 0x98) + *(float *)(lVar16 + 0xa8);
    fVar26 = fVar4 * fVar6 + fVar4 * fVar6 + fVar5 * fVar7 + fVar5 * fVar7;
    fVar19 = fVar6 * fVar7 - fVar4 * fVar5;
    fVar19 = fVar19 + fVar19;
    fVar28 = fVar28 - (fVar5 * fVar5 + fVar5 * fVar5 + fVar6 * fVar6 + fVar6 * fVar6);
    fVar27 = fVar26 * *(float *)(param_1 + 0x51c) + fVar19 * *(float *)(param_1 + 0x52c);
    fVar29 = fVar19 * *(float *)(param_1 + 0x528) + fVar26 * *(float *)(param_1 + 0x518);
    fVar19 = param_3[1];
    fVar26 = param_3[2];
    fVar11 = param_3[3];
    *(float *)(lVar3 + 0x50) = *param_3;
    *(float *)(lVar3 + 0x54) = fVar19;
    *(float *)(lVar3 + 0x58) = fVar26;
    *(float *)(lVar3 + 0x5c) = fVar11;
    local_148 = fVar25;
    fStack_144 = fVar23;
    fStack_140 = fVar24;
    local_d8 = fVar4;
    fStack_d4 = fVar5;
    fStack_d0 = fVar6;
    fStack_cc = fVar7;
    local_c8 = fVar8;
    fStack_c4 = fVar9;
    fStack_c0 = fVar10;
    uStack_bc = uVar1;
    FUN_1807377b0(&local_128);
    fVar14 = fStack_ec;
    fVar13 = fStack_f0;
    fVar11 = fStack_f4;
    fVar26 = local_f8;
    fVar20 = fStack_120 * fStack_ec * _DAT_180b28a30;
    fVar21 = fStack_11c * fStack_f4 * _UNK_180b28a34;
    fVar22 = fStack_124 * fStack_f0 * _UNK_180b28a38;
    fVar19 = local_128 * fStack_f4 * _DAT_180b28a30;
    fVar17 = local_128 * fStack_f0 * _UNK_180b28a34;
    fVar18 = local_128 * fStack_ec * _UNK_180b28a38;
    lVar16 = *(longlong *)(param_1 + 0x8f8);
    *(float *)(lVar16 + 0x40) =
         fStack_11c * fStack_ec * _UNK_180b28a3c + fStack_120 * fStack_f0 * _UNK_180b28a3c +
         (local_f8 * local_128 - fStack_124 * fStack_f4);
    *(float *)(lVar16 + 0x44) = fVar20 + fVar19 + (local_f8 * fStack_124 - fStack_11c * fStack_f0);
    *(float *)(lVar16 + 0x48) = fVar21 + fVar17 + (local_f8 * fStack_120 - fStack_124 * fStack_ec);
    *(float *)(lVar16 + 0x4c) = fVar22 + fVar18 + (local_f8 * fStack_11c - fStack_120 * fStack_f4);
    fVar19 = DAT_180b26a2c;
    *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x59c) =
         (param_3[1] - fVar23) * fVar27 + (*param_3 - fVar25) * fVar29 +
         (param_3[2] - fVar24) * fVar28;
    *(undefined1 *)(*(longlong *)(param_1 + 0x8f8) + 0x5ae) = 1;
    lVar16 = *(longlong *)(param_1 + 0x8f8);
    if (*(float *)(lVar16 + 0x59c) < fVar19) {
      fVar19 = fVar19 - *(float *)(lVar16 + 0x59c);
      *(float *)(lVar16 + 0x54) = fVar27 * fVar19 + *(float *)(lVar16 + 0x54);
      *(float *)(lVar16 + 0x50) = fVar19 * fVar29 + *(float *)(lVar16 + 0x50);
      *(float *)(lVar16 + 0x58) = fVar28 * fVar19 + *(float *)(lVar16 + 0x58);
      *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x59c) = 0x3dcccccd;
      lVar16 = *(longlong *)(param_1 + 0x8f8);
    }
    local_150 = *(undefined8 *)(param_1 + 0x810);
    local_158 = *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x2634);
    local_160 = 1;
    local_168 = DAT_180b27584;
    FUN_18064c350(*(longlong *)(param_1 + 0x588),lVar16 + 0x50,lVar16 + 0x40,
                  *(float *)(lVar16 + 0x59c) / *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0));
    *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x598) = param_4;
    *(longlong *)(*(longlong *)(param_1 + 0x8f8) + 0x578) =
         (&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_1 + 0x8f8) + 0x580)] -
         (longlong)(param_4 * DAT_180b2778c);
    lVar16 = *(longlong *)(param_1 + 0x8f8);
    *(float *)(lVar16 + 0x10) = local_148;
    *(float *)(lVar16 + 0x14) = fStack_144;
    *(float *)(lVar16 + 0x18) = fStack_140;
    *(float *)(lVar16 + 0x1c) = fStack_13c;
    lVar16 = *(longlong *)(param_1 + 0x8f8);
    *(float *)(lVar16 + 0xa0) = fVar4;
    *(float *)(lVar16 + 0xa4) = fVar5;
    *(float *)(lVar16 + 0xa8) = fVar6;
    *(float *)(lVar16 + 0xac) = fVar7;
    *(float *)(lVar16 + 0xb0) = fVar8;
    *(float *)(lVar16 + 0xb4) = fVar9;
    *(float *)(lVar16 + 0xb8) = fVar10;
    *(uint *)(lVar16 + 0xbc) = uVar1;
    lVar16 = *(longlong *)(param_1 + 0x8f8);
    *(float *)(lVar16 + 0x90) = fVar26;
    *(float *)(lVar16 + 0x94) = fVar11;
    *(float *)(lVar16 + 0x98) = fVar13;
    *(float *)(lVar16 + 0x9c) = fVar14;
    FUN_1805f6a70(param_1,0x100,0xc7d5);
  }
  return;
}




/* FUN_1805f55b0 @ 0x1805f55b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f55b0(longlong param_1)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  longlong lVar10;
  ushort uVar11;
  uint *puVar12;
  longlong lVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_2f8 [32];
  undefined4 local_2d8;
  undefined1 local_2d0;
  undefined1 local_2c8;
  undefined8 local_2c0;
  float local_2b8;
  float local_2b4;
  float local_2b0;
  float fStack_2ac;
  float fStack_2a8;
  undefined4 uStack_2a4;
  float local_2a0;
  float local_29c;
  undefined8 local_298;
  undefined8 uStack_290;
  float local_288;
  float fStack_284;
  float fStack_280;
  undefined4 uStack_27c;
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
  float local_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_21c;
  undefined4 uStack_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  uint local_1a8;
  uint uStack_1a4;
  uint uStack_1a0;
  uint uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  uint uStack_18c;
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
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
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
  undefined1 local_f8 [32];
  uint local_d8;
  uint uStack_d4;
  uint uStack_d0;
  uint uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  uint uStack_bc;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_2f8;
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  if ((*(ushort *)(lVar10 + 0x5aa) & 0x200) != 0) {
    fVar16 = *(float *)(lVar10 + 0x98);
    fVar17 = *(float *)(lVar10 + 0x94);
    fVar23 = *(float *)(lVar10 + 0x90) * fVar16;
    fVar22 = fVar16 * *(float *)(lVar10 + 0x9c) - *(float *)(lVar10 + 0x90) * fVar17;
    fVar20 = fVar17 * *(float *)(lVar10 + 0x9c);
    pfVar9 = (float *)FUN_180617570(*(undefined8 *)(param_1 + 0x810),local_f8,
                                    *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x262d));
    fVar21 = pfVar9[1];
    fVar19 = pfVar9[2];
    fVar15 = *pfVar9 * fVar19;
    fVar18 = fVar19 * pfVar9[3] - *pfVar9 * fVar21;
    if ((DAT_180b26e1c - (fVar21 * fVar21 + fVar21 * fVar21 + fVar19 * fVar19 + fVar19 * fVar19)) *
        (DAT_180b26e1c - (fVar17 * fVar17 + fVar17 * fVar17 + fVar16 * fVar16 + fVar16 * fVar16)) +
        (fVar23 + fVar23 + fVar20 + fVar20) *
        (fVar15 + fVar15 + fVar21 * pfVar9[3] + fVar21 * pfVar9[3]) +
        (fVar18 + fVar18) * (fVar22 + fVar22) < DAT_180b26cec) {
      lVar10 = *(longlong *)(param_1 + 0x8f8);
      uVar11 = *(ushort *)(lVar10 + 0x5aa) & 0x200;
      if (uVar11 != 0) {
        *(ushort *)(lVar10 + 0x5ac) = *(ushort *)(lVar10 + 0x5ac) | uVar11;
        puVar1 = (ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa);
        *puVar1 = *puVar1 & ~uVar11;
        lVar10 = *(longlong *)(param_1 + 0x8f8);
      }
      *(undefined4 *)(lVar10 + 0x5a4) = 0xffffffff;
      return;
    }
  }
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  pfVar9 = (float *)(lVar10 + 0xa0);
  FUN_180737930(&local_188);
  fVar8 = DAT_180b26a2c;
  local_108 = *(undefined8 *)(pfVar9 + 4);
  uStack_290 = *(undefined8 *)(pfVar9 + 6);
  fStack_270 = *(float *)(lVar13 + 0x98);
  fVar16 = *(float *)(lVar13 + 0x84);
  fVar17 = *(float *)(lVar13 + 0x74);
  fVar21 = *(float *)(lVar13 + 0x80);
  fVar19 = *(float *)(lVar13 + 0x70);
  local_138 = local_188;
  fStack_134 = fStack_184;
  fStack_130 = fStack_180;
  uStack_12c = uStack_17c;
  fStack_234 = local_168 * fVar17 + fStack_164 * fVar16;
  local_238 = local_168 * fVar19 + fStack_164 * fVar21;
  fStack_274 = local_178 * fVar17 + fStack_174 * fVar16;
  local_278 = local_178 * fVar19 + fStack_174 * fVar21;
  fStack_280 = fStack_180 * fStack_270;
  local_128 = local_178;
  fStack_124 = fStack_174;
  fStack_120 = fStack_170;
  uStack_11c = uStack_16c;
  local_118 = local_168;
  fStack_114 = fStack_164;
  fStack_110 = fStack_160;
  uStack_10c = uStack_15c;
  fStack_230 = fStack_160 * fStack_270;
  local_288 = local_188 * fVar19 + fStack_184 * fVar21;
  fStack_270 = fStack_170 * fStack_270;
  fStack_284 = local_188 * fVar17 + fStack_184 * fVar16;
  uStack_24c = 0x7f7fffff;
  fVar15 = *pfVar9;
  fVar18 = pfVar9[1];
  fVar20 = pfVar9[2];
  fVar22 = pfVar9[3];
  fVar23 = *(float *)(lVar10 + 0x90);
  fVar5 = *(float *)(lVar10 + 0x94);
  fVar6 = *(float *)(lVar10 + 0x98);
  fVar7 = *(float *)(lVar10 + 0x9c);
  local_298._0_4_ = (float)local_108;
  local_298._4_4_ = (float)((ulonglong)local_108 >> 0x20);
  fStack_1c4 = fVar6 * fVar22 * _DAT_180b28430 + fVar15 * fVar5 * _DAT_180b28430 +
               fVar23 * fVar18 + fVar7 * fVar20;
  fStack_1c0 = fVar7 * fVar18 * _UNK_180b28434 + fVar15 * fVar6 * _UNK_180b28434 +
               fVar23 * fVar20 + fVar5 * fVar22;
  fStack_1bc = fVar5 * fVar20 * _UNK_180b28438 + fVar15 * fVar7 * _UNK_180b28438 +
               fVar23 * fVar22 + fVar6 * fVar18;
  local_1c8 = fVar7 * fVar22 * _UNK_180b2843c + fVar15 * fVar23 * _UNK_180b2843c +
              fVar6 * fVar20 + fVar5 * fVar18;
  fVar15 = ((float)uStack_290 * *(float *)(lVar13 + 0x98) + *(float *)(lVar13 + 0xa8)) *
           DAT_180b26cec + *(float *)(lVar10 + 0x18) * DAT_180b26b48;
  uStack_23c = 0x7f7fffff;
  local_2b4 = ((float)local_298 * fVar19 + local_298._4_4_ * fVar21 + *(float *)(lVar13 + 0xa0)) *
              DAT_180b26cec + *(float *)(lVar10 + 0x10) * DAT_180b26b48;
  uStack_22c = 0x7f7fffff;
  local_2b8 = ((float)local_298 * fVar17 + local_298._4_4_ * fVar16 + *(float *)(lVar13 + 0xa4)) *
              DAT_180b26cec + *(float *)(lVar10 + 0x14) * DAT_180b26b48;
  uStack_27c = 0x7f7fffff;
  local_2b0 = *(float *)(lVar10 + 0x50) - local_2b4;
  uStack_26c = 0x7f7fffff;
  fStack_2ac = *(float *)(lVar10 + 0x54) - local_2b8;
  fStack_2a8 = *(float *)(lVar10 + 0x58) - fVar15;
  uStack_25c = 0x7f7fffff;
  fVar17 = local_2b0 * local_2b0 + fStack_2ac * fStack_2ac + fStack_2a8 * fStack_2a8;
  uStack_2a4 = 0x7f7fffff;
  auVar14 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
  fVar16 = auVar14._0_4_;
  fVar16 = _DAT_180b27fa0 * fVar16 * (_DAT_180b28510 - fVar17 * fVar16 * fVar16);
  fVar21 = local_2b0 * fVar16;
  fStack_264 = fStack_2ac * fVar16;
  fStack_260 = fStack_2a8 * fVar16;
  *(float *)(lVar10 + 0x59c) = fVar16 * fVar17;
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  local_2a0 = fVar21;
  local_298 = local_108;
  local_268 = fVar21;
  local_258 = local_288;
  fStack_254 = fStack_284;
  fStack_250 = fStack_280;
  local_248 = local_278;
  fStack_244 = fStack_274;
  fStack_240 = fStack_270;
  uStack_100 = uStack_290;
  if (fVar8 < *(float *)(lVar10 + 0x59c) || fVar8 == *(float *)(lVar10 + 0x59c)) {
    fVar19 = fStack_260 * fStack_274 - fStack_264 * fStack_270;
    fVar18 = local_278 * fStack_264 - fStack_274 * fVar21;
    fVar15 = fStack_270 * fVar21 - local_278 * fStack_260;
    fVar16 = fVar15 * fVar15 + fVar19 * fVar19 + fVar18 * fVar18;
    auVar14 = rsqrtss(ZEXT416((uint)fVar16),ZEXT416((uint)fVar16));
    fVar17 = auVar14._0_4_;
    fVar16 = _DAT_180b27fa0 * fVar17 * (_DAT_180b28510 - fVar16 * fVar17 * fVar17);
    fVar15 = fVar15 * fVar16;
    fVar18 = fVar18 * fVar16;
    fVar19 = fVar19 * fVar16;
    fVar16 = fVar18 * fStack_264 - fVar15 * fStack_260;
    fVar17 = fVar19 * fStack_260 - fVar18 * fVar21;
    fVar20 = fVar15 * fVar21 - fVar19 * fStack_264;
    local_2b8 = fVar15;
    local_2b4 = fVar18;
    local_29c = fVar19;
    FUN_180737930(&local_208,&local_1c8);
    local_268 = local_1f0 * fVar16 + local_200 * fVar19 + local_1e0 * fVar21;
    uStack_290 = CONCAT44(0x7f7fffff,(float)uStack_290);
    uStack_20c = 0x7f7fffff;
    uStack_21c = 0x7f7fffff;
    local_278 = local_1f4 * fVar16 + local_204 * fVar19 + local_1e4 * local_2a0;
    fStack_270 = local_1f4 * fVar20 + local_204 * local_2b4 + local_1e4 * fStack_260;
    fStack_274 = local_1f4 * fVar17 + local_204 * local_2b8 + local_1e4 * fStack_264;
    local_288 = local_1f8 * fVar16 + local_208 * local_29c + local_1e8 * local_2a0;
    fStack_284 = local_1f8 * fVar17 + local_208 * local_2b8 + local_1e8 * fStack_264;
    fStack_280 = local_1f8 * fVar20 + local_208 * local_2b4 + local_1e8 * fStack_260;
    uStack_26c = 0x7f7fffff;
    uStack_27c = 0x7f7fffff;
    uStack_25c = 0x7f7fffff;
    fStack_264 = local_1f0 * fVar17 + local_200 * fVar15 + local_1e0 * fStack_264;
    fStack_260 = local_1f0 * fVar20 + local_200 * fVar18 + local_1e0 * fStack_260;
    FUN_1807377b0(&local_1b8,&local_288);
    *(undefined8 *)(lVar10 + 0x40) = local_1b8;
    *(undefined8 *)(lVar10 + 0x48) = uStack_1b0;
  }
  else {
    *(undefined4 *)(lVar10 + 0x59c) = 0x3dcccccd;
    lVar10 = *(longlong *)(param_1 + 0x8f8);
    fVar16 = *(float *)(lVar10 + 0x40);
    fVar17 = *(float *)(lVar10 + 0x44);
    fVar21 = *(float *)(lVar10 + 0x48);
    fVar19 = *(float *)(lVar10 + 0x4c);
    fStack_154 = fVar21 * fStack_1bc * _DAT_180b28a30 + fVar16 * fStack_1c4 * _DAT_180b28a30 +
                 (local_1c8 * fVar17 - fVar19 * fStack_1c0);
    fStack_150 = fVar19 * fStack_1c4 * _UNK_180b28a34 + fVar16 * fStack_1c0 * _UNK_180b28a34 +
                 (local_1c8 * fVar21 - fVar17 * fStack_1bc);
    fStack_14c = fVar17 * fStack_1c0 * _UNK_180b28a38 + fVar16 * fStack_1bc * _UNK_180b28a38 +
                 (local_1c8 * fVar19 - fVar21 * fStack_1c4);
    local_158 = fVar19 * fStack_1bc * _UNK_180b28a3c + fVar21 * fStack_1c0 * _UNK_180b28a3c +
                (local_1c8 * fVar16 - fVar17 * fStack_1c4);
    local_2b0 = (local_158 * fStack_150 + fStack_154 * fStack_14c) * DAT_180b26ad8 + local_2b4;
    fStack_2ac = (fStack_150 * fStack_14c - local_158 * fStack_154) * DAT_180b26ad8 + local_2b8;
    fStack_2a8 = (fVar8 - (fStack_150 * fStack_150 + fStack_154 * fStack_154) * DAT_180b26ad8) +
                 fVar15;
    *(float *)(lVar10 + 0x50) = local_2b0;
    *(float *)(lVar10 + 0x54) = fStack_2ac;
    *(float *)(lVar10 + 0x58) = fStack_2a8;
    *(undefined4 *)(lVar10 + 0x5c) = 0x7f7fffff;
    uStack_2a4 = 0x7f7fffff;
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x8f8) + 0x5a4);
    if (-1 < iVar3) {
      lVar10 = *(longlong *)(param_1 + 0xab8);
      lVar13 = (longlong)iVar3 * 0xc60;
      puVar12 = (uint *)((longlong)*(char *)(*(longlong *)(param_1 + 0x8f8) + 0x5a8) * 0x100 +
                        *(longlong *)(*(longlong *)(lVar13 + 0x3560 + lVar10) + 0x18));
      do {
        LOCK();
        uVar2 = *puVar12;
        *puVar12 = *puVar12 | 1;
        UNLOCK();
      } while ((uVar2 & 1) != 0);
      local_1a8 = puVar12[1];
      uStack_1a4 = puVar12[2];
      uStack_1a0 = puVar12[3];
      uStack_19c = puVar12[4];
      fVar16 = (float)puVar12[5];
      fVar17 = (float)puVar12[6];
      fVar21 = (float)puVar12[7];
      uStack_18c = puVar12[8];
      *puVar12 = 0;
      local_198 = fVar16;
      fStack_194 = fVar17;
      fStack_190 = fVar21;
      local_d8 = local_1a8;
      uStack_d4 = uStack_1a4;
      uStack_d0 = uStack_1a0;
      uStack_cc = uStack_19c;
      local_c8 = fVar16;
      fStack_c4 = fVar17;
      fStack_c0 = fVar21;
      uStack_bc = uStack_18c;
      pfVar9 = (float *)FUN_180617170(*(longlong *)(*(longlong *)(lVar13 + 0x35d0 + lVar10) + 0x8b8)
                                      + 0x70,local_148,*(longlong *)(param_1 + 0x8f8) + 0x50);
      uStack_2a4 = 0x7f7fffff;
      local_2b0 = *pfVar9 - fVar16;
      fStack_2ac = pfVar9[1] - fVar17;
      fStack_2a8 = pfVar9[2] - fVar21;
      FUN_1802c7840(&local_1a8,&local_1d8,&local_2b0);
      puVar4 = *(undefined8 **)(param_1 + 0x8f8);
      *puVar4 = local_1d8;
      puVar4[1] = uStack_1d0;
    }
  }
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  local_2c0 = *(undefined8 *)(param_1 + 0x810);
  local_2c8 = *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x2634);
  local_2d0 = 1;
  local_2d8 = DAT_180b27584;
  FUN_18064c350(*(longlong *)(param_1 + 0x588),lVar10 + 0x50,lVar10 + 0x40,
                *(float *)(lVar10 + 0x59c) / *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0));
  return;
}




/* FUN_1805f6120 @ 0x1805f6120 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f6120(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  float extraout_XMM0_Da;
  float extraout_XMM0_Db;
  float fVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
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
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_138 [32];
  float local_118;
  undefined1 local_110;
  undefined1 local_108;
  undefined8 local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  float local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  ulonglong local_b8;
  
  fVar8 = DAT_180b26e1c;
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  fVar28 = DAT_180b26e1c - *(float *)(*(longlong *)(param_1 + 0x588) + 0x4000);
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  fVar28 = fVar28 + fVar28;
  lVar7 = *(longlong *)(param_1 + 0x8f8);
  if (DAT_180b26e1c <= fVar28) {
    fVar28 = DAT_180b26e1c;
  }
  fVar31 = *(float *)(lVar1 + 0x98) * *(float *)(lVar7 + 0xb8) + *(float *)(lVar1 + 0xa8);
  fVar30 = *(float *)(lVar7 + 0xb4) * *(float *)(lVar1 + 0x80) +
           *(float *)(lVar7 + 0xb0) * *(float *)(lVar1 + 0x70) + *(float *)(lVar1 + 0xa0);
  fVar29 = *(float *)(lVar7 + 0xb0) * *(float *)(lVar1 + 0x74) +
           *(float *)(lVar7 + 0xb4) * *(float *)(lVar1 + 0x84) + *(float *)(lVar1 + 0xa4);
  uVar4 = FUN_1807377b0(&local_d8,param_1 + 0x518);
  lVar1 = *(longlong *)(param_1 + 0x8f8);
  fVar18 = *(float *)(lVar1 + 0x90);
  fVar20 = *(float *)(lVar1 + 0x94);
  fVar21 = *(float *)(lVar1 + 0x98);
  fVar22 = *(float *)(lVar1 + 0x9c);
  fVar24 = (float)uStack_d0 * fVar22 * _DAT_180b28a30 + (float)local_d8 * fVar20 * _DAT_180b28a30 +
           (fVar18 * local_d8._4_4_ - uStack_d0._4_4_ * fVar21);
  fVar25 = uStack_d0._4_4_ * fVar20 * _UNK_180b28a34 + (float)local_d8 * fVar21 * _UNK_180b28a34 +
           (fVar18 * (float)uStack_d0 - local_d8._4_4_ * fVar22);
  fVar26 = local_d8._4_4_ * fVar21 * _UNK_180b28a38 + (float)local_d8 * fVar22 * _UNK_180b28a38 +
           (fVar18 * uStack_d0._4_4_ - (float)uStack_d0 * fVar20);
  fVar27 = uStack_d0._4_4_ * fVar22 * _UNK_180b28a3c + (float)uStack_d0 * fVar21 * _UNK_180b28a3c +
           (fVar18 * (float)local_d8 - local_d8._4_4_ * fVar20);
  if ((*(byte *)(lVar1 + 0x5ac) & 0x40) == 0) {
    fVar20 = fVar8 - fVar28;
    fVar18 = fVar28 * DAT_180b26b48 + DAT_180b26cec;
    local_f8 = fVar20 * *(float *)(lVar1 + 0x10) * DAT_180b26b48 + fVar30 * fVar18;
    local_f4 = *(float *)(lVar1 + 0x14) * DAT_180b26b48 * fVar20 + fVar29 * fVar18;
    local_f0 = *(float *)(lVar1 + 0x18) * DAT_180b26b48 * fVar20 + fVar31 * fVar18;
    local_ec = DAT_180b27598;
    if (DAT_180b268a0 <= fVar28) {
      if (fVar28 <= DAT_180b26df4) {
        fVar18 = *(float *)(lVar1 + 0x40);
        fVar21 = *(float *)(lVar1 + 0x44);
        fVar22 = *(float *)(lVar1 + 0x48);
        fVar29 = *(float *)(lVar1 + 0x4c);
        fVar30 = fVar25 * fVar22;
        fVar31 = fVar26 * fVar29;
        local_c8 = _DAT_180b28a50;
        uStack_c0 = _UNK_180b28a58;
        auVar9._0_4_ = fVar30 + fVar27 * fVar18;
        auVar9._4_4_ = fVar31 + fVar24 * fVar21;
        auVar9._8_4_ = fVar30 + fVar30;
        auVar9._12_4_ = fVar31 + fVar31;
        auVar12._4_12_ = auVar9._4_12_;
        auVar12._0_4_ = auVar9._0_4_ + auVar9._4_4_;
        local_d8 = _DAT_180b283f0;
        uStack_d0 = _DAT_180b283f8;
        uVar5 = movmskps(uVar4,auVar12);
        uVar6 = (ulonglong)(uVar5 & 1);
        fVar30 = *(float *)(&local_d8 + uVar6 * 2);
        fVar31 = *(float *)(&uStack_d0 + uVar6 * 2);
        fVar24 = *(float *)((longlong)&local_d8 + uVar6 * 0x10 + 4) * fVar24;
        fVar26 = *(float *)((longlong)&uStack_d0 + uVar6 * 0x10 + 4) * fVar26;
        if (DAT_180b26dfc < (float)((uint)auVar12._0_4_ & DAT_180b28950)) {
          fVar27 = fVar20 * fVar18 + fVar28 * fVar30 * fVar27;
          fVar30 = fVar20 * fVar21 + fVar28 * fVar24;
          fVar25 = fVar20 * fVar22 + fVar28 * fVar31 * fVar25;
          fVar29 = fVar20 * fVar29 + fVar28 * fVar26;
          fVar8 = fVar29 * fVar29 + fVar27 * fVar27;
          fVar28 = fVar25 * fVar25 + fVar30 * fVar30;
          fVar24 = fVar8 + fVar30 * fVar30 + fVar25 * fVar25;
          fVar26 = fVar28 + fVar27 * fVar27 + fVar29 * fVar29;
          auVar3._4_4_ = _UNK_180b27bc4 + fVar8 + fVar28;
          auVar3._0_4_ = ram0x000180b27bc0 + fVar28 + fVar8;
          auVar3._8_4_ = _UNK_180b27bc8 + fVar24;
          auVar3._12_4_ = _UNK_180b27bcc + fVar26;
          auVar9 = rsqrtps(auVar12,auVar3);
          fVar18 = auVar9._0_4_;
          fVar20 = auVar9._4_4_;
          fVar21 = auVar9._8_4_;
          fVar22 = auVar9._12_4_;
          fVar27 = fVar27 * (_DAT_180b28510 - fVar18 * fVar18 * (fVar28 + fVar8)) *
                            _DAT_180b27fa0 * fVar18;
          fVar30 = fVar30 * (_UNK_180b28514 - fVar20 * fVar20 * (fVar8 + fVar28)) *
                            _UNK_180b27fa4 * fVar20;
          fVar25 = fVar25 * (_UNK_180b28518 - fVar21 * fVar21 * fVar24) * _UNK_180b27fa8 * fVar21;
          fVar29 = fVar29 * (_UNK_180b2851c - fVar22 * fVar22 * fVar26) * _UNK_180b27fac * fVar22;
        }
        else {
          fVar20 = acosf((float)((uint)auVar12._0_4_ & DAT_180b28950));
          fVar13 = sinf(fVar20);
          fVar15 = sinf(fVar20 - fVar20 * fVar28);
          fVar15 = fVar15 * (fVar8 / fVar13);
          fVar28 = sinf(fVar20 * fVar28);
          fVar28 = fVar28 * (fVar8 / fVar13);
          fVar27 = fVar15 * fVar18 + fVar28 * fVar30 * fVar27;
          fVar30 = fVar15 * fVar21 + fVar28 * fVar24;
          fVar25 = fVar15 * fVar22 + fVar28 * fVar31 * fVar25;
          fVar29 = fVar15 * fVar29 + fVar28 * fVar26;
        }
        local_d8 = CONCAT44(fVar30,fVar27);
        uStack_d0 = CONCAT44(fVar29,fVar25);
      }
      else {
        local_d8 = CONCAT44(fVar24,fVar27);
        uStack_d0 = CONCAT44(fVar26,fVar25);
      }
    }
    else {
      local_d8 = *(undefined8 *)(lVar1 + 0x40);
      uStack_d0 = *(undefined8 *)(lVar1 + 0x48);
    }
    local_100 = *(undefined8 *)(param_1 + 0x810);
    fVar28 = 0.0;
    lVar7 = *(longlong *)(param_1 + 0x588);
    local_108 = *(undefined1 *)(lVar7 + 0x2634);
    local_118 = DAT_180b27584;
  }
  else {
    fVar13 = *(float *)(lVar1 + 0xa0);
    fVar15 = *(float *)(lVar1 + 0xa4);
    fVar19 = *(float *)(lVar1 + 0xa8);
    fVar23 = *(float *)(lVar1 + 0xac);
    local_e8 = fVar8 - fVar28;
    fVar14 = fVar21 * fVar23 * _DAT_180b28430 + fVar13 * fVar20 * _DAT_180b28430 +
             fVar18 * fVar15 + fVar22 * fVar19;
    fVar16 = fVar22 * fVar15 * _UNK_180b28434 + fVar13 * fVar21 * _UNK_180b28434 +
             fVar18 * fVar19 + fVar20 * fVar23;
    fVar17 = fVar20 * fVar19 * _UNK_180b28438 + fVar13 * fVar22 * _UNK_180b28438 +
             fVar18 * fVar23 + fVar21 * fVar15;
    fVar18 = fVar22 * fVar23 * _UNK_180b2843c + fVar13 * fVar18 * _UNK_180b2843c +
             fVar21 * fVar19 + fVar20 * fVar15;
    fVar20 = fVar25 * fVar17 * _DAT_180b28a30 + fVar27 * fVar14 * _DAT_180b28a30 +
             (fVar18 * fVar24 - fVar26 * fVar16);
    fVar21 = fVar26 * fVar14 * _UNK_180b28a34 + fVar27 * fVar16 * _UNK_180b28a34 +
             (fVar18 * fVar25 - fVar24 * fVar17);
    fVar22 = fVar24 * fVar16 * _UNK_180b28a38 + fVar27 * fVar17 * _UNK_180b28a38 +
             (fVar18 * fVar26 - fVar25 * fVar14);
    fVar18 = fVar26 * fVar17 * _UNK_180b28a3c + fVar25 * fVar16 * _UNK_180b28a3c +
             (fVar18 * fVar27 - fVar24 * fVar14);
    fVar13 = fVar20 * fVar22;
    fVar19 = fVar18 * fVar21;
    fVar15 = fVar21 * fVar22 - fVar18 * fVar20;
    fVar18 = *(float *)(lVar1 + 0x59c);
    local_f0 = local_e8 * *(float *)(lVar1 + 0x58) +
               ((fVar8 - (fVar20 * fVar20 + fVar20 * fVar20 + fVar21 * fVar21 + fVar21 * fVar21)) *
                fVar18 + fVar31) * fVar28;
    local_ec = DAT_180b27598;
    fVar20 = *(float *)(lVar1 + 0x40);
    fVar21 = *(float *)(lVar1 + 0x44);
    fVar22 = *(float *)(lVar1 + 0x48);
    fVar31 = *(float *)(lVar1 + 0x4c);
    local_f4 = ((fVar15 + fVar15) * fVar18 + fVar29) * fVar28 + local_e8 * *(float *)(lVar1 + 0x54);
    local_f8 = local_e8 * *(float *)(lVar1 + 0x50) +
               ((fVar19 + fVar19 + fVar13 + fVar13) * fVar18 + fVar30) * fVar28;
    fVar29 = *(float *)(lVar1 + 0x78) * *(float *)(lVar1 + 100) -
             *(float *)(lVar1 + 0x74) * *(float *)(lVar1 + 0x68);
    fVar18 = *(float *)(lVar1 + 0x70) * *(float *)(lVar1 + 0x68) -
             *(float *)(lVar1 + 0x60) * *(float *)(lVar1 + 0x78);
    fVar28 = *(float *)(lVar1 + 0x60) * *(float *)(lVar1 + 0x74) -
             *(float *)(lVar1 + 0x70) * *(float *)(lVar1 + 100);
    if (((fVar29 != 0.0) || (fVar18 != 0.0)) || (fVar28 != 0.0)) {
      fVar13 = fVar29 * fVar29 + fVar18 * fVar18 + fVar28 * fVar28;
      auVar9 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
      fVar30 = auVar9._0_4_;
      fVar15 = _DAT_180b27fa0 * fVar30 * (_DAT_180b28510 - fVar13 * fVar30 * fVar30);
      fVar13 = fVar15 * fVar13;
      fVar30 = 0.0;
      if ((0.0 <= fVar13) && (fVar30 = fVar13, fVar8 <= fVar13)) {
        fVar30 = fVar8;
      }
      fVar30 = asinf(fVar30);
      uVar4 = FUN_1809dd4e0(fVar30 * DAT_180b26c6c);
      fVar29 = extraout_XMM0_Da * fVar29 * fVar15;
      fVar28 = extraout_XMM0_Da * fVar28 * fVar15;
      fVar30 = extraout_XMM0_Da * fVar18 * fVar15;
      fVar19 = fVar28 * fVar21;
      fVar23 = fVar29 * fVar22;
      fVar14 = fVar28 * fVar31;
      fVar18 = fVar30 * fVar22;
      fVar13 = fVar30 * fVar21;
      fVar15 = fVar29 * fVar21;
      fVar21 = fVar30 * fVar31 * _DAT_180b28a30 + extraout_XMM0_Db * fVar21 * _DAT_180b28a30 +
               (fVar20 * fVar29 - fVar28 * fVar22);
      fVar22 = fVar19 * _UNK_180b28a34 + extraout_XMM0_Db * fVar22 * _UNK_180b28a34 +
               (fVar20 * fVar30 - fVar29 * fVar31);
      fVar31 = fVar23 * _UNK_180b28a38 + extraout_XMM0_Db * fVar31 * _UNK_180b28a38 +
               (fVar20 * fVar28 - fVar13);
      fVar20 = fVar14 * _UNK_180b28a3c + fVar18 * _UNK_180b28a3c +
               (fVar20 * extraout_XMM0_Db - fVar15);
    }
    fVar28 = local_e8;
    if (DAT_180b268a0 <= local_e8) {
      if (local_e8 <= DAT_180b26df4) {
        fVar18 = fVar22 * fVar25;
        fVar29 = fVar31 * fVar26;
        local_c8 = _DAT_180b28a50;
        uStack_c0 = _UNK_180b28a58;
        auVar10._0_4_ = fVar18 + fVar20 * fVar27;
        auVar10._4_4_ = fVar29 + fVar21 * fVar24;
        auVar10._8_4_ = fVar18 + fVar18;
        auVar10._12_4_ = fVar29 + fVar29;
        auVar11._4_12_ = auVar10._4_12_;
        auVar11._0_4_ = auVar10._0_4_ + auVar10._4_4_;
        local_d8 = _DAT_180b283f0;
        uStack_d0 = _DAT_180b283f8;
        uVar5 = movmskps(uVar4,auVar11);
        uVar6 = (ulonglong)(uVar5 & 1);
        fVar18 = *(float *)(&local_d8 + uVar6 * 2);
        fVar29 = *(float *)(&uStack_d0 + uVar6 * 2);
        fVar21 = *(float *)((longlong)&local_d8 + uVar6 * 0x10 + 4) * fVar21;
        fVar31 = *(float *)((longlong)&uStack_d0 + uVar6 * 0x10 + 4) * fVar31;
        if (DAT_180b26dfc < (float)((uint)auVar11._0_4_ & DAT_180b28950)) {
          fVar28 = fVar8 - local_e8;
          fVar20 = fVar28 * fVar27 + local_e8 * fVar18 * fVar20;
          fVar21 = fVar28 * fVar24 + local_e8 * fVar21;
          fVar22 = fVar28 * fVar25 + local_e8 * fVar29 * fVar22;
          fVar31 = fVar28 * fVar26 + local_e8 * fVar31;
          fVar28 = fVar31 * fVar31 + fVar20 * fVar20;
          fVar18 = fVar22 * fVar22 + fVar21 * fVar21;
          fVar29 = fVar28 + fVar21 * fVar21 + fVar22 * fVar22;
          fVar30 = fVar18 + fVar20 * fVar20 + fVar31 * fVar31;
          auVar2._4_4_ = _UNK_180b27bc4 + fVar28 + fVar18;
          auVar2._0_4_ = ram0x000180b27bc0 + fVar18 + fVar28;
          auVar2._8_4_ = _UNK_180b27bc8 + fVar29;
          auVar2._12_4_ = _UNK_180b27bcc + fVar30;
          auVar9 = rsqrtps(auVar11,auVar2);
          fVar24 = auVar9._0_4_;
          fVar26 = auVar9._4_4_;
          fVar25 = auVar9._8_4_;
          fVar27 = auVar9._12_4_;
          fVar20 = fVar20 * (_DAT_180b28510 - fVar24 * fVar24 * (fVar18 + fVar28)) *
                            _DAT_180b27fa0 * fVar24;
          fVar21 = fVar21 * (_UNK_180b28514 - fVar26 * fVar26 * (fVar28 + fVar18)) *
                            _UNK_180b27fa4 * fVar26;
          fVar22 = fVar22 * (_UNK_180b28518 - fVar25 * fVar25 * fVar29) * _UNK_180b27fa8 * fVar25;
          fVar31 = fVar31 * (_UNK_180b2851c - fVar27 * fVar27 * fVar30) * _UNK_180b27fac * fVar27;
        }
        else {
          fVar30 = acosf((float)((uint)auVar11._0_4_ & DAT_180b28950));
          fVar13 = sinf(fVar30);
          fVar15 = sinf(fVar30 - fVar30 * fVar28);
          fVar15 = fVar15 * (fVar8 / fVar13);
          fVar28 = sinf(fVar30 * fVar28);
          fVar28 = fVar28 * (fVar8 / fVar13);
          fVar20 = fVar15 * fVar27 + fVar28 * fVar18 * fVar20;
          fVar21 = fVar15 * fVar24 + fVar28 * fVar21;
          fVar22 = fVar15 * fVar25 + fVar28 * fVar29 * fVar22;
          fVar31 = fVar15 * fVar26 + fVar28 * fVar31;
        }
      }
      local_d8 = CONCAT44(fVar21,fVar20);
      uStack_d0 = CONCAT44(fVar31,fVar22);
    }
    else {
      local_d8 = CONCAT44(fVar24,fVar27);
      uStack_d0 = CONCAT44(fVar26,fVar25);
    }
    lVar7 = *(longlong *)(param_1 + 0x588);
    fVar28 = *(float *)(lVar1 + 0x59c) / *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0);
    local_100 = *(undefined8 *)(param_1 + 0x810);
    local_108 = *(undefined1 *)(lVar7 + 0x2634);
    local_118 = fVar8;
  }
  local_110 = 0;
  FUN_18064c350(lVar7,&local_f8,&local_d8,fVar28);
  return;
}




/* FUN_1805f6a10 @ 0x1805f6a10 */

longlong FUN_1805f6a10(longlong param_1,longlong param_2)

{
  if (param_2 != 0) {
    return (longlong)
           *(int *)((longlong)*(int *)(param_2 + 0xf0) * 0xa0 + 100 + *(longlong *)(param_2 + 0xd0))
           * 0x170 + DAT_180da4ce0;
  }
  return (longlong)(int)(*(uint *)(*(longlong *)(param_1 + 0x888) + 0x2110) >> 10 & 1) * 0x170 +
         DAT_180da4ce0;
}




/* FUN_1805f6a70 @ 0x1805f6a70 */

void FUN_1805f6a70(longlong param_1,ushort param_2,undefined2 param_3)

{
  ushort *puVar1;
  longlong *plVar2;
  longlong lVar3;
  
  puVar1 = (ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa);
  *puVar1 = *puVar1 | param_2;
  FUN_1805f6ce0(param_1,param_3);
  if ((param_2 & 0x33ff) != 0) {
    lVar3 = *(longlong *)(param_1 + 0x588);
    *(code **)(lVar3 + 0x34a0) = FUN_1805f6b50;
    *(longlong *)(lVar3 + 0x3498) = param_1;
  }
  if ((param_2 & 0x2000) != 0) {
    lVar3 = *(longlong *)
             ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x35d0 + *(longlong *)(param_1 + 0xab8))
    ;
    if ((((lVar3 == 0) || (*(char *)(lVar3 + 0x8ce) == '\0')) ||
        (plVar2 = *(longlong **)(*(longlong *)(lVar3 + 0x8b8) + 0x1d8),
        *(longlong *)(*(longlong *)(lVar3 + 0x8b8) + 0x1e0) - (longlong)plVar2 >> 3 == 0)) ||
       ((lVar3 = *(longlong *)(*plVar2 + 0x298), lVar3 == 0 ||
        (lVar3 = *(longlong *)(lVar3 + 0x250), lVar3 == 0)))) {
      lVar3 = 0;
    }
    FUN_18064ed20(*(undefined8 *)(param_1 + 0x588),lVar3);
  }
  return;
}




/* FUN_1805f6b50 @ 0x1805f6b50 */

void FUN_1805f6b50(longlong param_1,undefined4 param_2,longlong param_3,undefined8 param_4)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  ushort uVar12;
  longlong lVar13;
  undefined1 local_28 [32];
  
  cVar1 = *(char *)(*(longlong *)(param_1 + 0x588) + 0x262f);
  puVar10 = (undefined4 *)
            FUN_180266c00(param_3,cVar1,*(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
  uVar3 = puVar10[1];
  uVar4 = puVar10[2];
  uVar5 = puVar10[3];
  puVar11 = (undefined4 *)(param_3 + ((longlong)cVar1 + 0x40) * 0x10);
  uVar6 = *puVar11;
  uVar7 = puVar11[1];
  uVar8 = puVar11[2];
  uVar9 = puVar11[3];
  lVar13 = *(longlong *)(param_1 + 0x8f8);
  *(undefined4 *)(lVar13 + 0xa0) = *puVar10;
  *(undefined4 *)(lVar13 + 0xa4) = uVar3;
  *(undefined4 *)(lVar13 + 0xa8) = uVar4;
  *(undefined4 *)(lVar13 + 0xac) = uVar5;
  *(undefined4 *)(lVar13 + 0xb0) = uVar6;
  *(undefined4 *)(lVar13 + 0xb4) = uVar7;
  *(undefined4 *)(lVar13 + 0xb8) = uVar8;
  *(undefined4 *)(lVar13 + 0xbc) = uVar9;
  puVar11 = (undefined4 *)
            FUN_1802673c0(param_3,local_28,*(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x262d),
                          *(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
  uVar3 = puVar11[1];
  uVar4 = puVar11[2];
  uVar5 = puVar11[3];
  lVar13 = *(longlong *)(param_1 + 0x8f8);
  *(undefined4 *)(lVar13 + 0x90) = *puVar11;
  *(undefined4 *)(lVar13 + 0x94) = uVar3;
  *(undefined4 *)(lVar13 + 0x98) = uVar4;
  *(undefined4 *)(lVar13 + 0x9c) = uVar5;
  lVar13 = *(longlong *)(param_1 + 0x8f8);
  if (((*(byte *)(lVar13 + 0x5ac) | *(byte *)(lVar13 + 0x5aa)) & 0x3c) != 0) {
    FUN_1805f9520(param_1,param_3);
    lVar13 = *(longlong *)(param_1 + 0x8f8);
  }
  uVar12 = *(ushort *)(lVar13 + 0x5aa) | *(ushort *)(lVar13 + 0x5ac);
  bVar2 = (byte)(*(ushort *)(lVar13 + 0x5ac) >> 8);
  if ((uVar12 & 0x1000) == 0) {
    if ((uVar12 & 0x2000) != 0) {
      FUN_1805f8590(param_1,param_3,param_4,bVar2 >> 5 & 1);
    }
  }
  else {
    FUN_1805f7260(param_1,param_2,param_3,bVar2 >> 4 & 1);
  }
  if (((*(byte *)(*(longlong *)(param_1 + 0x8f8) + 0x5ac) |
       *(byte *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa)) & 3) != 0) {
    FUN_1805f8b40(param_1,param_3);
  }
  if (*(float *)(*(longlong *)(param_1 + 0x588) + 0x3e14) != 0.0) {
    FUN_1805f3e40(param_1,param_3);
  }
  return;
}




/* FUN_1805f6ce0 @ 0x1805f6ce0 */

void FUN_1805f6ce0(longlong param_1,ushort param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  
  uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5ac);
  *(ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5ac) = ~param_2 & uVar1;
  lVar3 = *(longlong *)(param_1 + 0x8f8);
  if (((((*(ushort *)(lVar3 + 0x5aa) | uVar1) & 0x33ff) != 0) &&
      (((*(ushort *)(lVar3 + 0x5ac) | *(ushort *)(lVar3 + 0x5aa)) & 0x33ff) == 0)) &&
     (lVar2 = *(longlong *)(param_1 + 0x588), *(float *)(lVar2 + 0x3e14) <= 0.0)) {
    *(undefined8 *)(lVar2 + 0x3498) = 0;
    *(undefined8 *)(lVar2 + 0x34a0) = 0;
    lVar3 = *(longlong *)(param_1 + 0x8f8);
  }
  if (((((*(ushort *)(lVar3 + 0x5aa) | uVar1) & 0x2000) != 0) &&
      (((*(ushort *)(lVar3 + 0x5ac) | *(ushort *)(lVar3 + 0x5aa)) & 0x2000) == 0)) &&
     (lVar3 = *(longlong *)(param_1 + 0x588), *(longlong *)(lVar3 + 0x2540) != 0)) {
    if ((*(longlong *)(lVar3 + 0x34a8) != 0) || (*(longlong *)(lVar3 + 0x34b0) != 0)) {
      (**(code **)(lVar3 + 0x34b0))(*(longlong *)(lVar3 + 0x34a8),&DAT_180afe7f0,0);
    }
    *(undefined8 *)(lVar3 + 0x34a8) = 0;
    *(undefined8 *)(lVar3 + 0x34b0) = 0;
    *(undefined8 *)(lVar3 + 0x2540) = 0;
  }
  return;
}




/* FUN_1805f6df0 @ 0x1805f6df0 */

undefined8 * FUN_1805f6df0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar1 = *(longlong *)(param_1 + 3000);
  lVar6 = *(longlong *)(param_1 + 0x20);
  if ((lVar1 == 0) || (cVar4 = FUN_180413700(lVar1), lVar5 = lVar1, cVar4 == '\0')) {
    lVar5 = 0;
  }
  *param_2 = *(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x18);
  uVar2 = *(undefined8 *)(lVar6 + 0x14);
  param_2[3] = *(undefined8 *)(lVar6 + 0xc);
  param_2[4] = uVar2;
  uVar2 = *(undefined8 *)(lVar6 + 0xb0);
  uVar3 = *(undefined8 *)(lVar6 + 0xb8);
  param_2[2] = lVar1;
  param_2[7] = param_2[3];
  param_2[5] = uVar2;
  param_2[6] = uVar3;
  param_2[1] = lVar5;
  *(undefined4 *)(param_2 + 8) = 3;
  return param_2;
}




/* keep @ 0x1805f6e80 */

float * keep(longlong param_1,float *param_2,longlong param_3,int param_4)

{
  float fVar1;
  int iVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  float fVar12;
  float fVar13;
  int local_res18;
  undefined4 uVar14;
  int iVar15;
  
  fVar12 = 0.0;
  fVar13 = 0.0;
  if (param_3 != 0) {
    if (*(int *)(param_3 + 0x30) < 1) goto LAB_1805f723b;
    uVar3 = *(ulonglong *)((longlong)param_4 * 0xa0 + 0x50 + *(longlong *)(param_3 + 0xd0));
    if (((((uVar3 >> 9 & 1) != 0) && (*(short *)(param_3 + 8) < 1)) || ((uVar3 >> 1 & 1) != 0)) ||
       ((*(byte *)((longlong)
                   *(int *)((longlong)param_4 * 0xa0 + 100 + *(longlong *)(param_3 + 0xd0)) * 0x170
                   + 0x140 + DAT_180da4ce0) & 0x10) != 0)) goto LAB_1805f723b;
  }
  lVar7 = *(longlong *)(param_1 + 0x588);
  iVar2 = *(int *)(lVar7 + 0xc0);
  if ((param_3 == 0) ||
     ((*(byte *)((longlong)param_4 * 0xa0 + 0x50 + *(longlong *)(param_3 + 0xd0)) & 0x10) == 0)) {
    uVar6 = *(undefined8 *)(*(longlong *)(param_1 + 0xad8) + 0xef0);
  }
  else {
    uVar6 = 0;
  }
  if ((((*(uint *)(param_1 + 0x564) & 0x800) == 0) || (lVar7 == 0)) ||
     (*(char *)(lVar7 + 0x3514) == '\0')) {
    bVar11 = 0;
  }
  else {
    bVar11 = 1;
  }
  iVar9 = 0;
  local_res18 = 0;
  do {
    if (1 < local_res18) break;
    iVar10 = 0;
    do {
      lVar7 = FUN_1806824b0(param_1 + 0x28,iVar10,param_3,uVar6,bVar11,param_4);
      if (lVar7 != 0) {
        iVar5 = *(int *)(lVar7 + 0x30);
        if (iVar5 != -1) {
          if ((iVar2 < 0) || (DAT_180da4ca8 <= iVar2)) {
            uVar14 = 0x1389;
            iVar4 = iVar2;
            iVar15 = DAT_180da4ca8;
LAB_1805f70ea:
            log_message(DAT_180d91db0,0,0xc,"%d %d %d\n",uVar14,iVar4,iVar15);
          }
          else {
            if ((iVar5 < 0) || ((int)((DAT_180da4e58 - DAT_180da4e50) / 0x68) <= iVar5)) {
              uVar14 = 0x138d;
              iVar4 = iVar5;
              iVar15 = (int)((DAT_180da4e58 - DAT_180da4e50) / 0x68);
              goto LAB_1805f70ea;
            }
            iVar4 = FUN_1805a1120(&DAT_180da4c20,iVar2,iVar5);
            if ((iVar4 < 0) || ((int)(DAT_180da4c80 - DAT_180da4c78 >> 3) <= iVar4)) {
              uVar14 = 0x1394;
              iVar15 = (int)(DAT_180da4c80 - DAT_180da4c78 >> 3);
              goto LAB_1805f70ea;
            }
          }
          iVar5 = FUN_1805a1120(&DAT_180da4c20,iVar2,iVar5);
          iVar5 = *(int *)(DAT_180da4c58 + (longlong)iVar5 * 4);
          if (iVar5 == -1) {
            lVar8 = 0;
          }
          else {
            lVar8 = *(longlong *)(DAT_180da4c78 + (longlong)iVar5 * 8);
          }
          fVar1 = *(float *)(lVar8 + 0x1d8);
          if (fVar12 < fVar1) {
            fVar12 = fVar1;
          }
          fVar13 = fVar13 + fVar1;
          iVar9 = iVar9 + 1;
        }
        if (*(int *)(lVar7 + 0x34) != -1) {
          iVar5 = FUN_1805a1120(&DAT_180da4c20,iVar2);
          iVar5 = *(int *)(DAT_180da4c58 + (longlong)iVar5 * 4);
          if (iVar5 == -1) {
            lVar7 = 0;
          }
          else {
            lVar7 = *(longlong *)(DAT_180da4c78 + (longlong)iVar5 * 8);
          }
          fVar1 = *(float *)(lVar7 + 0x1d8);
          if (fVar12 < fVar1) {
            fVar12 = fVar1;
          }
          fVar13 = fVar13 + fVar1;
          iVar9 = iVar9 + 1;
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < 4);
    bVar11 = bVar11 ^ 1;
    local_res18 = local_res18 + 1;
  } while (iVar9 == 0);
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0);
  fVar12 = fVar12 * fVar1;
  fVar13 = (fVar13 / (float)iVar9) * fVar1;
LAB_1805f723b:
  *param_2 = fVar12;
  param_2[1] = fVar13;
  return param_2;
}




/* FUN_1805f7260 @ 0x1805f7260 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f7260(longlong param_1,float param_2,longlong param_3,undefined1 param_4)

{
  char cVar1;
  char cVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  float *pfVar6;
  uint uVar7;
  longlong lVar8;
  byte bVar9;
  undefined8 uVar10;
  float fVar11;
  undefined1 auVar12 [16];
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
  float fVar24;
  float fVar25;
  float local_res8;
  undefined4 uStackX_c;
  float local_res10;
  float local_res18;
  undefined4 uStackX_1c;
  undefined8 local_268;
  float fStack_260;
  float fStack_25c;
  uint local_258;
  float local_254;
  float local_248;
  float local_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float local_228;
  float fStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float local_208;
  float local_1f8;
  float local_1e8;
  float local_1d8;
  float local_1c8;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  float fStack_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_188;
  float local_184;
  undefined8 local_178;
  undefined8 uStack_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  float local_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  local_128 = 0xfffffffffffffffe;
  uVar7 = 0;
  local_258 = 0;
  cVar1 = *(char *)(*(longlong *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298) +
                     0x250) + 0xf6);
  local_res10 = param_2;
  FUN_180266c00(param_3,cVar1,*(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
  pfVar6 = (float *)(param_3 + ((longlong)cVar1 + 0x40) * 0x10);
  local_1b8 = *pfVar6;
  fStack_1b4 = pfVar6[1];
  fStack_1b0 = pfVar6[2];
  fStack_1ac = pfVar6[3];
  cVar1 = *(char *)(*(longlong *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298) +
                     0x250) + 0xf9);
  FUN_180266c00(param_3,cVar1,*(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
  pfVar6 = (float *)(param_3 + ((longlong)cVar1 + 0x40) * 0x10);
  local_218 = *pfVar6;
  fStack_214 = pfVar6[1];
  fStack_210 = pfVar6[2];
  fStack_20c = pfVar6[3];
  FUN_180266fd0(param_3,&local_268,
                *(undefined1 *)
                 (*(longlong *)
                   (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298) +
                   0x250) + 0xf9),*(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
  lVar8 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0);
  if (lVar8 != 0) {
    plVar3 = (longlong *)FUN_1805b9270(*(undefined8 *)(lVar8 + 0xf8),&local_res18);
    uVar7 = 1;
    local_258 = 1;
    if (*plVar3 != 0) {
      puVar4 = (undefined8 *)FUN_1805b9270(*(undefined8 *)(lVar8 + 0xf8),&local_res8);
      uVar7 = 3;
      local_258 = 3;
      lVar5 = FUN_180343590(*puVar4);
      if (lVar5 != 0) {
        bVar9 = 1;
        goto LAB_1805f7423;
      }
    }
  }
  bVar9 = 0;
LAB_1805f7423:
  if ((uVar7 & 2) != 0) {
    uVar7 = uVar7 & 0xfffffffd;
    local_258 = uVar7;
    if ((longlong *)CONCAT44(uStackX_c,local_res8) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(uStackX_c,local_res8) + 0x38))();
    }
  }
  if ((uVar7 & 1) != 0) {
    local_258 = uVar7 & 0xfffffffe;
    if ((longlong *)CONCAT44(uStackX_1c,local_res18) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(uStackX_1c,local_res18) + 0x38))();
    }
  }
  uVar7 = DAT_180b28980;
  local_238 = DAT_180da51e0;
  fStack_234 = DAT_180da51e4;
  fStack_230 = DAT_180da51e8;
  if (bVar9 != 0) {
    local_238 = DAT_180da51c8;
    fStack_234 = DAT_180da51cc;
    fStack_230 = DAT_180da51d0;
  }
  fStack_22c = 3.4028235e+38;
  fVar17 = fStack_230 * fStack_260 - fStack_234 * fStack_25c;
  fVar14 = local_238 * fStack_25c - fStack_230 * local_268._4_4_;
  fVar13 = fStack_234 * local_268._4_4_ - local_238 * fStack_260;
  fVar17 = fVar17 + fVar17;
  fVar14 = fVar14 + fVar14;
  fVar13 = fVar13 + fVar13;
  fVar20 = (fStack_260 * fVar13 - fStack_25c * fVar14) + (float)local_268 * fVar17 + local_238;
  fVar22 = (fStack_25c * fVar17 - local_268._4_4_ * fVar13) + (float)local_268 * fVar14 + fStack_234
  ;
  fVar23 = (local_268._4_4_ * fVar14 - fStack_260 * fVar17) + (float)local_268 * fVar13 + fStack_230
  ;
  local_268 = CONCAT44(fVar22,fVar20);
  fStack_25c = 3.4028235e+38;
  uStack_15c = 0x7f7fffff;
  lVar5 = *(longlong *)(param_1 + 0x588);
  fStack_260 = fVar23;
  local_168 = fVar20;
  fStack_164 = fVar22;
  fStack_160 = fVar23;
  fVar13 = atan2f((float)(*(uint *)(lVar5 + 0x25bc) ^ DAT_180b28980),*(float *)(lVar5 + 0x25c0));
  uVar10 = FUN_1809dd4e0(fVar13 * DAT_180b26b48);
  uStack_ec = _UNK_180b27fac;
  uStack_f0 = _UNK_180b27fa8;
  uStack_f4 = _UNK_180b27fa4;
  fVar13 = (float)((ulonglong)uVar10 >> 0x20);
  fVar17 = fVar13 * fVar20 - (float)uVar10 * fVar22;
  fVar20 = fVar13 * fVar22 + (float)uVar10 * fVar20;
  fVar13 = fVar20 * fVar20 + fVar17 * fVar17 + fVar23 * fVar23;
  auVar12 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
  fVar14 = auVar12._0_4_;
  fVar14 = _DAT_180b27fa0 * fVar14 * (_DAT_180b28510 - fVar13 * fVar14 * fVar14);
  fVar13 = (fStack_1b4 - fStack_214) * fVar14 * fVar20 + (local_1b8 - local_218) * fVar14 * fVar17 +
           (fStack_1b0 - fStack_210) * fVar14 * fVar23;
  if (fVar13 <= 0.0) {
    fVar13 = 0.0;
  }
  fVar13 = fVar13 + _DAT_180da51f8;
  fVar17 = fVar13 * fVar14 * fVar17 + local_218;
  fVar20 = fVar13 * fVar14 * fVar20 + fStack_214;
  fVar13 = fVar14 * fVar23 * fVar13 + fStack_210;
  local_178._0_4_ = _DAT_180da5070;
  local_178._4_4_ = fRam0000000180da5074;
  uStack_170._0_4_ = fRam0000000180da5078;
  uStack_170._4_4_ = fRam0000000180da507c;
  if (bVar9 != 0) {
    local_178._0_4_ = _DAT_180da5080;
    local_178._4_4_ = fRam0000000180da5084;
    uStack_170._0_4_ = fRam0000000180da5088;
    uStack_170._4_4_ = fRam0000000180da508c;
  }
  fVar14 = atan2f((float)((uint)fVar17 ^ uVar7),fVar20);
  uVar10 = FUN_1809dd4e0(fVar14 * DAT_180b27648);
  fVar22 = (float)((ulonglong)uVar10 >> 0x20);
  fVar14 = (float)uVar10;
  fVar16 = fVar14 * local_178._4_4_;
  fVar23 = fVar14 * uStack_170._4_4_;
  local_178._4_4_ = fVar22 * local_178._4_4_ + fVar14 * (float)uStack_170;
  uStack_170._0_4_ = fVar22 * (float)uStack_170 - fVar16;
  uStack_170._4_4_ = fVar14 * (float)local_178 + fVar22 * uStack_170._4_4_;
  cVar1 = *(char *)(lVar5 + 0x262e);
  local_178._0_4_ = fVar22 * (float)local_178 - fVar23;
  FUN_180266c00(param_3,cVar1,*(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
  pfVar6 = (float *)(param_3 + ((longlong)cVar1 + 0x40) * 0x10);
  local_120 = *pfVar6;
  fStack_11c = pfVar6[1];
  fStack_118 = pfVar6[2];
  fStack_114 = pfVar6[3];
  lVar5 = *(longlong *)(param_1 + 0x8f8);
  fVar24 = (fVar17 - local_120) * DAT_180b26cec + *(float *)(lVar5 + 0x514) + local_120;
  fVar25 = (fVar20 - fStack_11c) * DAT_180b26cec + *(float *)(lVar5 + 0x518) + fStack_11c;
  fVar21 = (fVar13 - fStack_118) * DAT_180b26cec + *(float *)(lVar5 + 0x51c) + fStack_118;
  local_268 = CONCAT44(fVar25,fVar24);
  fStack_25c = 3.4028235e+38;
  uStack_15c = 0x7f7fffff;
  pfVar6 = (float *)(param_3 +
                    ((longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0x2630) + 0x82) * 0x10);
  fVar13 = *pfVar6;
  fVar14 = pfVar6[1];
  fVar17 = pfVar6[2];
  fVar20 = pfVar6[3];
  fStack_260 = fVar21;
  local_188 = fVar24;
  local_184 = fVar25;
  local_168 = fVar24;
  fStack_164 = fVar25;
  fStack_160 = fVar21;
  local_158 = fVar13;
  fStack_154 = fVar14;
  fStack_150 = fVar17;
  fStack_14c = fVar20;
  local_108 = fStack_11c;
  fStack_104 = fStack_11c;
  fStack_100 = fStack_11c;
  fStack_fc = fStack_11c;
  local_f8 = fVar21;
  local_e8 = fStack_118;
  fStack_e4 = fStack_118;
  fStack_e0 = fStack_118;
  fStack_dc = fStack_118;
  pfVar6 = (float *)FUN_180266c00(param_3,cVar1,
                                  *(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
  local_1b8 = *pfVar6;
  fStack_1b4 = pfVar6[1];
  fStack_1b0 = pfVar6[2];
  fStack_1ac = pfVar6[3];
  pfVar6 = (float *)(param_3 + ((longlong)cVar1 + 0x40) * 0x10);
  fVar22 = *pfVar6;
  fVar23 = pfVar6[1];
  fVar16 = pfVar6[2];
  fStack_19c = pfVar6[3];
  cVar2 = *(char *)(*(longlong *)(param_1 + 0x588) + 0x2630);
  local_1a8 = fVar22;
  fStack_1a4 = fVar23;
  fStack_1a0 = fVar16;
  FUN_180266c00(param_3,cVar2,*(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
  pfVar6 = (float *)(param_3 + ((longlong)cVar2 + 0x40) * 0x10);
  local_268 = CONCAT44(pfVar6[1] - fVar23,*pfVar6 - fVar22);
  fStack_260 = pfVar6[2] - fVar16;
  fStack_25c = 3.4028235e+38;
  FUN_1802c7840(&local_1b8,&local_218,&local_268);
  local_148 = local_218;
  fStack_144 = fStack_214;
  fStack_140 = fStack_210;
  fStack_13c = fStack_20c;
  pfVar6 = (float *)FUN_1801f0cb0(&local_178,&local_218,&local_148);
  local_res18 = fVar24 + *pfVar6;
  local_res8 = fVar25 + pfVar6[1];
  local_248 = fVar21 + pfVar6[2];
  fStack_234 = (float)uStack_170 * fVar20 * _DAT_180b28a30 +
               (float)local_178 * fVar14 * _DAT_180b28a30 +
               (fVar13 * local_178._4_4_ - uStack_170._4_4_ * fVar17);
  fStack_230 = uStack_170._4_4_ * fVar14 * _UNK_180b28a34 +
               (float)local_178 * fVar17 * _UNK_180b28a34 +
               (fVar13 * (float)uStack_170 - local_178._4_4_ * fVar20);
  fStack_22c = local_178._4_4_ * fVar17 * _UNK_180b28a38 +
               (float)local_178 * fVar20 * _UNK_180b28a38 +
               (fVar13 * uStack_170._4_4_ - (float)uStack_170 * fVar14);
  local_238 = uStack_170._4_4_ * fVar20 * _UNK_180b28a3c +
              (float)uStack_170 * fVar17 * _UNK_180b28a3c +
              (fVar13 * (float)local_178 - local_178._4_4_ * fVar14);
  uStack_21c = 0x7f7fffff;
  if (lVar8 == 0) {
    fStack_260 = 0.0;
  }
  else {
    fStack_260 = *(float *)((longlong)*(int *)(lVar8 + 0xf0) * 0xa0 + 0x88 +
                           *(longlong *)(lVar8 + 0xd0)) * *(float *)(lVar8 + 0x48);
  }
  lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  fVar13 = *(float *)(lVar8 + 0x70);
  local_1f8 = local_res18 * fVar13 + local_res8 * *(float *)(lVar8 + 0x80) +
              local_248 * *(float *)(lVar8 + 0x90) + *(float *)(lVar8 + 0xa0);
  fVar14 = *(float *)(lVar8 + 0x74);
  fVar17 = *(float *)(lVar8 + 0x84);
  fVar20 = *(float *)(lVar8 + 0x94);
  local_1e8 = local_res18 * fVar14 + fVar17 * local_res8 + fVar20 * local_248 +
              *(float *)(lVar8 + 0xa4);
  fVar22 = *(float *)(lVar8 + 0x78);
  fVar23 = *(float *)(lVar8 + 0x98);
  local_254 = local_res8 * *(float *)(lVar8 + 0x88) + fVar22 * local_res18 + fVar23 * local_248 +
              *(float *)(lVar8 + 0xa8);
  local_268 = 0;
  fStack_25c = 3.4028235e+38;
  local_228 = local_res18;
  fStack_224 = local_res8;
  fStack_220 = local_248;
  local_208 = fStack_260;
  local_1d8 = local_res8;
  local_1c8 = local_248;
  local_1b8 = local_238;
  fStack_1b4 = fStack_234;
  fStack_1b0 = fStack_230;
  fStack_1ac = fStack_22c;
  pfVar6 = (float *)FUN_1801f0cb0(&local_238,&local_218,&local_268);
  fVar25 = local_1e8;
  fVar24 = local_1f8;
  fVar21 = local_254;
  fVar16 = local_res18;
  local_res18 = local_res18 + *pfVar6;
  local_res8 = local_res8 + pfVar6[1];
  fVar11 = local_248 + pfVar6[2];
  local_248 = local_res8 * *(float *)(lVar8 + 0x80) + fVar13 * local_res18 +
              fVar11 * *(float *)(lVar8 + 0x90) + *(float *)(lVar8 + 0xa0);
  fVar17 = local_res8 * fVar17 + fVar14 * local_res18 + fVar11 * fVar20 + *(float *)(lVar8 + 0xa4);
  fVar14 = local_res8 * *(float *)(lVar8 + 0x88) + fVar22 * local_res18 + fVar11 * fVar23 +
           *(float *)(lVar8 + 0xa8);
  fStack_22c = 3.4028235e+38;
  fVar13 = local_248;
  local_238 = local_248;
  fStack_234 = fVar17;
  fStack_230 = fVar14;
  if (DAT_180b26d34 < local_208) {
    lVar8 = *(longlong *)(param_1 + 0x8f8);
    if (((*(float *)(lVar8 + 0x80) != 0.0) || (*(float *)(lVar8 + 0x84) != 0.0)) ||
       (*(float *)(lVar8 + 0x88) != 0.0)) {
      local_res18 = *(float *)(lVar8 + 0x80) - local_1f8;
      fVar19 = *(float *)(lVar8 + 0x84) - local_1e8;
      fVar18 = *(float *)(lVar8 + 0x88) - local_254;
      fVar13 = fVar19 * fVar19 + local_res18 * local_res18 + fVar18 * fVar18;
      auVar12 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
      fVar20 = auVar12._0_4_;
      fVar22 = _DAT_180b27fa0 * fVar20 * (_DAT_180b28510 - fVar13 * fVar20 * fVar20);
      local_res18 = local_res18 * fVar22;
      local_res8 = local_248 - local_1f8;
      fVar23 = fVar17 - local_1e8;
      fVar11 = fVar14 - local_254;
      fVar13 = fVar23 * fVar23 + local_res8 * local_res8 + fVar11 * fVar11;
      auVar12 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
      fVar20 = auVar12._0_4_;
      fVar13 = _DAT_180b27fa0 * fVar20 * (_DAT_180b28510 - fVar13 * fVar20 * fVar20);
      fVar15 = fVar18 * fVar22 * fVar13 * fVar23 - fVar13 * fVar11 * fVar19 * fVar22;
      fVar11 = fVar13 * fVar11 * local_res18 - fVar18 * fVar22 * fVar13 * local_res8;
      fStack_260 = fVar19 * fVar22 * fVar13 * local_res8 - local_res18 * fVar13 * fVar23;
      fStack_25c = 3.4028235e+38;
      fVar20 = fVar15 * fVar15 + fVar11 * fVar11 + fStack_260 * fStack_260;
      fVar13 = fVar20;
      if (fVar20 <= DAT_180b26734) {
        fVar13 = DAT_180b26734;
      }
      auVar12 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
      fVar22 = auVar12._0_4_;
      fVar13 = _DAT_180b27fa0 * fVar22 * (_DAT_180b28510 - fVar13 * fVar22 * fVar22);
      local_268 = CONCAT44(fVar13 * fVar11,fVar13 * fVar15);
      fStack_260 = fVar13 * fStack_260;
      fVar13 = fVar13 * fVar20;
      if (0.0 <= fVar13) {
        if (DAT_180b26e1c <= fVar13) {
          fVar13 = DAT_180b26e1c;
        }
      }
      else {
        fVar13 = 0.0;
      }
      fVar20 = asinf(fVar13);
      fVar13 = local_248;
      if (0.0 < fVar20) {
        fVar13 = (float)exp2f((local_res10 * DAT_180b27748) / local_208);
        local_238 = local_res8;
        fStack_234 = fVar17 - fVar25;
        local_res8 = fVar14 - fVar21;
        fStack_22c = 3.4028235e+38;
        fStack_230 = local_res8;
        pfVar6 = (float *)FUN_180617340(&local_238,&local_218,&local_268,fVar13 * fVar20);
        local_238 = fVar24 + *pfVar6;
        fVar17 = fVar25 + pfVar6[1];
        fVar14 = fVar21 + pfVar6[2];
        fStack_22c = 3.4028235e+38;
        fVar13 = local_238;
        fStack_234 = fVar17;
        fStack_230 = fVar14;
      }
    }
  }
  lVar8 = *(longlong *)(param_1 + 0x8f8);
  *(ulonglong *)(lVar8 + 0x80) = CONCAT44(fStack_234,local_238);
  *(ulonglong *)(lVar8 + 0x88) = CONCAT44(fStack_22c,fStack_230);
  fVar13 = fVar13 - *(float *)(param_1 + 0x548);
  fVar17 = fVar17 - *(float *)(param_1 + 0x54c);
  fVar14 = fVar14 - *(float *)(param_1 + 0x550);
  fVar16 = (fVar17 * *(float *)(param_1 + 0x51c) + fVar13 * *(float *)(param_1 + 0x518) +
           fVar14 * *(float *)(param_1 + 0x520)) - fVar16;
  local_1d8 = (fVar17 * *(float *)(param_1 + 0x52c) + fVar13 * *(float *)(param_1 + 0x528) +
              fVar14 * *(float *)(param_1 + 0x530)) - local_1d8;
  fStack_260 = (fVar17 * *(float *)(param_1 + 0x53c) + fVar13 * *(float *)(param_1 + 0x538) +
               fVar14 * *(float *)(param_1 + 0x540)) - local_1c8;
  local_268 = CONCAT44(local_1d8,fVar16);
  fStack_25c = 3.4028235e+38;
  fVar13 = local_1d8 * local_1d8 + fVar16 * fVar16 + fStack_260 * fStack_260;
  auVar12 = rsqrtss(ZEXT416((uint)fVar13),ZEXT416((uint)fVar13));
  fVar14 = auVar12._0_4_;
  fVar14 = _DAT_180b27fa0 * fVar14 * (_DAT_180b28510 - fVar13 * fVar14 * fVar14);
  fVar16 = fVar16 * fVar14;
  fVar20 = local_1d8 * fVar14;
  fVar14 = fStack_260 * fVar14;
  fVar13 = fStack_1b4 * fStack_1b0 - local_1b8 * fStack_1ac;
  fVar13 = fVar13 + fVar13;
  fVar22 = DAT_180b26e1c -
           (fStack_1b4 * fStack_1b4 + fStack_1b4 * fStack_1b4 +
           fStack_1ac * fStack_1ac + fStack_1ac * fStack_1ac);
  fVar17 = local_1b8 * fStack_1b4 + local_1b8 * fStack_1b4 +
           fStack_1ac * fStack_1b0 + fStack_1ac * fStack_1b0;
  local_218 = fVar14 * fVar22 - fVar17 * fVar20;
  fStack_214 = fVar17 * fVar16 - fVar14 * fVar13;
  fStack_210 = fVar20 * fVar13 - fVar16 * fVar22;
  fStack_1ac = 3.4028235e+38;
  fStack_20c = 3.4028235e+38;
  fVar17 = fStack_214 * fStack_214 + local_218 * local_218 + fStack_210 * fStack_210;
  auVar12 = rsqrtss(ZEXT416((uint)fVar17),ZEXT416((uint)fVar17));
  fVar13 = auVar12._0_4_;
  fVar13 = _DAT_180b27fa0 * fVar13 * (_DAT_180b28510 - fVar17 * fVar13 * fVar13);
  fVar17 = local_218 * fVar13;
  fVar24 = fStack_214 * fVar13;
  fVar13 = fStack_210 * fVar13;
  fVar22 = fVar20 * fVar13 - fVar14 * fVar24;
  fVar23 = fVar14 * fVar17 - fVar16 * fVar13;
  fVar21 = fVar16 * fVar24 - fVar20 * fVar17;
  local_res8 = fVar20;
  local_res18 = fVar14;
  local_1d8 = fVar17;
  local_1c8 = fVar16;
  local_1b8 = local_218;
  fStack_1b4 = fStack_214;
  fStack_1b0 = fStack_210;
  FUN_180737930(&local_1b8,&local_158);
  local_1e8 = fStack_1a0 * fVar22 + fStack_1b0 * fVar17 + local_190 * fVar16;
  fStack_134 = fStack_1a0 * fVar23 + fStack_1b0 * fVar24 + local_190 * fVar20;
  local_1f8 = fStack_1a0 * fVar21 + fStack_1b0 * fVar13 + local_190 * fVar14;
  fStack_22c = 3.4028235e+38;
  local_148 = fStack_1a4 * fVar22 + fStack_1b4 * fVar17 + local_194 * local_1c8;
  fStack_144 = fStack_1a4 * fVar23 + fStack_1b4 * fVar24 + local_194 * local_res8;
  fStack_140 = fStack_1a4 * fVar21 + fStack_1b4 * fVar13 + local_194 * local_res18;
  fStack_25c = 3.4028235e+38;
  local_158 = local_1a8 * fVar22 + local_1b8 * local_1d8 + local_198 * local_1c8;
  fStack_1b4 = local_1a8 * fVar23 + local_1b8 * fVar24 + local_198 * local_res8;
  fStack_1b0 = local_1a8 * fVar21 + local_1b8 * fVar13 + local_198 * local_res18;
  fStack_1ac = 3.4028235e+38;
  fStack_14c = 3.4028235e+38;
  fStack_13c = 3.4028235e+38;
  uStack_12c = 0x7f7fffff;
  local_1b8 = local_158;
  fStack_154 = fStack_1b4;
  fStack_150 = fStack_1b0;
  local_138 = local_1e8;
  fStack_130 = local_1f8;
  FUN_1807377b0(&local_218,&local_158);
  local_178 = CONCAT44(fStack_214,local_218);
  uStack_170 = CONCAT44(fStack_20c,fStack_210);
  local_1b8 = local_188 - local_120;
  fStack_1b4 = local_184 - local_108;
  fStack_1b0 = local_f8 - local_e8;
  fStack_1ac = 3.4028235e+38;
  FUN_18064c530(*(longlong *)(param_1 + 0x588),2,cVar1,
                *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x2634),&local_1b8,&local_178,
                DAT_180b270fc,bVar9 ^ 1,param_4,1,0,*(undefined8 *)(param_1 + 0x810));
  return;
}




/* FUN_1805f8590 @ 0x1805f8590 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f8590(longlong param_1,longlong param_2,float *param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint uVar16;
  int extraout_EAX;
  int iVar17;
  float *pfVar18;
  ulonglong uVar19;
  longlong lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auStack_1c8 [32];
  undefined8 *local_1a8;
  float *local_1a0;
  undefined4 local_198;
  undefined1 local_190;
  undefined1 local_188;
  undefined1 local_180;
  undefined4 local_178;
  undefined8 local_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 local_128 [16];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  cVar2 = *(char *)(*(longlong *)(param_1 + 0x588) + 0x262e);
  pfVar18 = (float *)FUN_180266c00(param_2,cVar2,
                                   *(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
  fVar24 = *pfVar18;
  fVar38 = pfVar18[1];
  fVar25 = pfVar18[2];
  fVar39 = pfVar18[3];
  puVar1 = (undefined8 *)(param_2 + ((longlong)cVar2 + 0x40) * 0x10);
  local_138 = *puVar1;
  uStack_130 = puVar1[1];
  local_148 = fVar24;
  fStack_144 = fVar38;
  fStack_140 = fVar25;
  fStack_13c = fVar39;
  if ((((uint)param_3[0x11] & 2) == 0) || (cVar3 = *(char *)(param_3 + 0x10), cVar3 == -1)) {
    local_170 = *(undefined8 *)(param_1 + 0x810);
    lVar20 = *(longlong *)(param_1 + 0x588);
    local_1a0 = &local_148;
    local_1a8 = (undefined8 *)&DAT_180ae2660;
  }
  else {
    lVar20 = *(longlong *)(param_1 + 0x588);
    if ((*(int *)(param_1 + 0x55c) < 0) || (*(longlong *)(lVar20 + 0x2530) == 0)) {
      local_118 = *(undefined8 *)(lVar20 + 0x4030);
      uStack_110 = *(undefined8 *)(lVar20 + 0x4038);
      local_f8 = *(undefined8 *)(lVar20 + 0x4040);
      uStack_f0 = *(undefined8 *)(lVar20 + 0x4048);
    }
    else {
      pfVar18 = param_3;
      if (cVar2 != cVar3) {
        pfVar18 = param_3 + 8;
      }
      fVar34 = *pfVar18;
      fVar30 = pfVar18[1];
      fVar31 = pfVar18[2];
      fVar32 = pfVar18[3];
      cVar4 = *(char *)(*(longlong *)
                         (*(longlong *)
                           (*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298) + 0x250)
                       + 0xf9);
      if (cVar4 != cVar3) {
        param_3 = param_3 + 8;
      }
      local_158 = *(undefined8 *)(param_3 + 4);
      uStack_150 = *(undefined8 *)(param_3 + 6);
      fVar8 = *param_3;
      fVar35 = param_3[1];
      fVar9 = param_3[2];
      fVar36 = param_3[3];
      local_118 = CONCAT44(pfVar18[5] - param_3[5],pfVar18[4] - param_3[4]);
      uStack_110 = CONCAT44(0x7f7fffff,pfVar18[6] - param_3[6]);
      local_168 = fVar8;
      fStack_164 = fVar35;
      fStack_160 = fVar9;
      fStack_15c = fVar36;
      FUN_1802c7840(&local_168,local_128,&local_118);
      pfVar18 = (float *)FUN_180266c00(param_2,cVar4,
                                       *(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
      uStack_100 = _UNK_180b28a58;
      local_108 = _DAT_180b28a50;
      uVar15 = _DAT_180b283f8;
      uVar14 = _DAT_180b283f0;
      fVar37 = DAT_180b26e1c;
      fVar10 = *pfVar18;
      fVar11 = pfVar18[1];
      fVar12 = pfVar18[2];
      fVar13 = pfVar18[3];
      fVar26 = fVar31 * fVar25;
      fVar27 = fVar32 * fVar39;
      local_f8 = _DAT_180b283f0;
      uStack_f0 = _DAT_180b283f8;
      puVar1 = (undefined8 *)(param_2 + ((longlong)cVar4 + 0x40) * 0x10);
      local_158 = *puVar1;
      uStack_150 = puVar1[1];
      local_e8 = _DAT_180b28a50;
      uStack_e0 = _UNK_180b28a58;
      auVar29._0_4_ = fVar26 + fVar34 * fVar24;
      auVar29._4_4_ = fVar27 + fVar30 * fVar38;
      auVar29._8_4_ = fVar26 + fVar26;
      auVar29._12_4_ = fVar27 + fVar27;
      auVar28._4_12_ = auVar29._4_12_;
      auVar28._0_4_ = auVar29._0_4_ + auVar29._4_4_;
      uVar16 = movmskps((int)((longlong)cVar4 + 0x40) * 2,auVar28);
      uVar19 = (ulonglong)(uVar16 & 1);
      iVar17 = (uVar16 & 1) * 2;
      fVar26 = *(float *)(&local_f8 + uVar19 * 2);
      fVar27 = *(float *)(&uStack_f0 + uVar19 * 2);
      fVar38 = *(float *)((longlong)&local_f8 + uVar19 * 0x10 + 4) * fVar38;
      fVar39 = *(float *)((longlong)&uStack_f0 + uVar19 * 0x10 + 4) * fVar39;
      if (DAT_180b26dfc < (float)((uint)auVar28._0_4_ & DAT_180b28950)) {
        fVar26 = _DAT_180b27fa0 * fVar26 * fVar24 + fVar34 * _DAT_180b27fa0;
        fVar21 = _UNK_180b27fa4 * fVar38 + fVar30 * _UNK_180b27fa4;
        fVar27 = _UNK_180b27fa8 * fVar27 * fVar25 + fVar31 * _UNK_180b27fa8;
        fVar22 = _UNK_180b27fac * fVar39 + fVar32 * _UNK_180b27fac;
        fVar24 = fVar22 * fVar22 + fVar26 * fVar26;
        fVar38 = fVar27 * fVar27 + fVar21 * fVar21;
        fVar31 = fVar24 + fVar21 * fVar21 + fVar27 * fVar27;
        fVar32 = fVar38 + fVar26 * fVar26 + fVar22 * fVar22;
        auVar6._4_4_ = _UNK_180b27bc4 + fVar24 + fVar38;
        auVar6._0_4_ = ram0x000180b27bc0 + fVar38 + fVar24;
        auVar6._8_4_ = _UNK_180b27bc8 + fVar31;
        auVar6._12_4_ = _UNK_180b27bcc + fVar32;
        auVar28 = rsqrtps(auVar28,auVar6);
        fVar25 = auVar28._0_4_;
        fVar39 = auVar28._4_4_;
        fVar34 = auVar28._8_4_;
        fVar30 = auVar28._12_4_;
        fVar26 = fVar26 * (_DAT_180b28510 - fVar25 * fVar25 * (fVar38 + fVar24)) *
                          _DAT_180b27fa0 * fVar25;
        fVar21 = fVar21 * (_UNK_180b28514 - fVar39 * fVar39 * (fVar24 + fVar38)) *
                          _UNK_180b27fa4 * fVar39;
        fVar27 = fVar27 * (_UNK_180b28518 - fVar34 * fVar34 * fVar31) * _UNK_180b27fa8 * fVar34;
        fVar22 = fVar22 * (_UNK_180b2851c - fVar30 * fVar30 * fVar32) * _UNK_180b27fac * fVar30;
      }
      else {
        fVar21 = acosf((float)((uint)auVar28._0_4_ & DAT_180b28950));
        fVar22 = sinf(fVar21);
        fVar33 = fVar21 * DAT_180b26c6c;
        fVar22 = fVar37 / fVar22;
        fVar23 = sinf(fVar21 - fVar33);
        fVar23 = fVar23 * fVar22;
        fVar33 = sinf(fVar33);
        fVar33 = fVar33 * fVar22;
        fVar26 = fVar23 * fVar34 + fVar33 * fVar26 * fVar24;
        fVar21 = fVar23 * fVar30 + fVar33 * fVar38;
        fVar27 = fVar23 * fVar31 + fVar33 * fVar27 * fVar25;
        fVar22 = fVar23 * fVar32 + fVar33 * fVar39;
        iVar17 = extraout_EAX;
      }
      fVar24 = fVar12 * fVar9;
      fVar38 = fVar13 * fVar36;
      local_118 = uVar14;
      uStack_110 = uVar15;
      fVar39 = fVar38 + fVar11 * fVar35;
      local_f8 = CONCAT44(fVar21,fVar26);
      uStack_f0 = CONCAT44(fVar22,fVar27);
      fVar25 = fVar24 + fVar10 * fVar8 + fVar39;
      auVar7._4_4_ = fVar39;
      auVar7._0_4_ = fVar25;
      auVar7._8_4_ = fVar24 + fVar24;
      auVar7._12_4_ = fVar38 + fVar38;
      uVar16 = movmskps(iVar17,auVar7);
      fVar25 = (float)((uint)fVar25 & DAT_180b28950);
      uVar19 = (ulonglong)(uVar16 & 1);
      fVar24 = *(float *)(&local_118 + uVar19 * 2);
      fVar38 = *(float *)(&uStack_110 + uVar19 * 2);
      fVar35 = *(float *)((longlong)&local_118 + uVar19 * 0x10 + 4) * fVar35;
      fVar36 = *(float *)((longlong)&uStack_110 + uVar19 * 0x10 + 4) * fVar36;
      if (DAT_180b26dfc < fVar25) {
        local_168 = _DAT_180b27f00 * fVar24 * fVar8 + _DAT_180b28030 * fVar10;
        fStack_164 = _UNK_180b27f04 * fVar35 + _UNK_180b28034 * fVar11;
        fStack_160 = _UNK_180b27f08 * fVar38 * fVar9 + _UNK_180b28038 * fVar12;
        fStack_15c = _UNK_180b27f0c * fVar36 + _UNK_180b2803c * fVar13;
        fVar24 = fStack_15c * fStack_15c + local_168 * local_168;
        fVar38 = fStack_160 * fStack_160 + fStack_164 * fStack_164;
        fVar31 = fVar24 + fStack_164 * fStack_164 + fStack_160 * fStack_160;
        fVar32 = fVar38 + local_168 * local_168 + fStack_15c * fStack_15c;
        auVar5._4_4_ = _UNK_180b27bc4 + fVar24 + fVar38;
        auVar5._0_4_ = ram0x000180b27bc0 + fVar38 + fVar24;
        auVar5._8_4_ = _UNK_180b27bc8 + fVar31;
        auVar5._12_4_ = _UNK_180b27bcc + fVar32;
        auVar29 = rsqrtps(auVar28,auVar5);
        fVar25 = auVar29._0_4_;
        fVar39 = auVar29._4_4_;
        fVar34 = auVar29._8_4_;
        fVar30 = auVar29._12_4_;
        local_168 = local_168 *
                    (_DAT_180b28510 - fVar25 * fVar25 * (fVar38 + fVar24)) * _DAT_180b27fa0 * fVar25
        ;
        fStack_164 = fStack_164 *
                     (_UNK_180b28514 - fVar39 * fVar39 * (fVar24 + fVar38)) *
                     _UNK_180b27fa4 * fVar39;
        fStack_160 = fStack_160 *
                     (_UNK_180b28518 - fVar34 * fVar34 * fVar31) * _UNK_180b27fa8 * fVar34;
        fStack_15c = fStack_15c *
                     (_UNK_180b2851c - fVar30 * fVar30 * fVar32) * _UNK_180b27fac * fVar30;
      }
      else {
        fVar25 = acosf(fVar25);
        fVar39 = sinf(fVar25);
        fVar34 = fVar25 * DAT_180b26c00;
        fVar37 = fVar37 / fVar39;
        fVar25 = sinf(fVar25 - fVar34);
        fVar25 = fVar25 * fVar37;
        fVar39 = sinf(fVar34);
        fVar39 = fVar39 * fVar37;
        local_168 = fVar25 * fVar10 + fVar39 * fVar24 * fVar8;
        fStack_164 = fVar25 * fVar11 + fVar39 * fVar35;
        fStack_160 = fVar25 * fVar12 + fVar39 * fVar38 * fVar9;
        fStack_15c = fVar25 * fVar13 + fVar39 * fVar36;
      }
      pfVar18 = (float *)FUN_1801f0cb0(&local_168,&local_118,local_128);
      lVar20 = *(longlong *)(param_1 + 0x588);
      local_118 = CONCAT44((local_158._4_4_ + pfVar18[1]) - local_138._4_4_,
                           ((float)local_158 + *pfVar18) - (float)local_138);
      uStack_110 = CONCAT44(0x7f7fffff,((float)uStack_150 + pfVar18[2]) - (float)uStack_130);
    }
    local_170 = *(undefined8 *)(param_1 + 0x810);
    local_1a0 = (float *)&local_f8;
    local_1a8 = &local_118;
  }
  local_178 = 2;
  local_180 = 1;
  local_190 = 0;
  local_198 = DAT_180b270fc;
  local_188 = param_4;
  FUN_18064c530(lVar20,2,cVar2,*(undefined1 *)(lVar20 + 0x2634));
  return;
}




/* FUN_1805f8b40 @ 0x1805f8b40 */

void FUN_1805f8b40(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  float fVar5;
  undefined4 uVar6;
  float *pfVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  byte bVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  
  cVar1 = *(char *)(*(longlong *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298) +
                     0x250) + 0xfb);
  FUN_180266c00(param_2,cVar1,*(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
  fVar5 = DAT_180b26804;
  pfVar7 = (float *)(param_2 + ((longlong)cVar1 + 0x40) * 0x10);
  fVar15 = *pfVar7;
  fVar13 = pfVar7[1];
  fVar17 = pfVar7[2];
  fVar21 = pfVar7[3];
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  fVar20 = (float)DAT_180d9d9c8 * DAT_180b26804;
  fVar19 = fVar20 - *(float *)(lVar10 + 0x564);
  fVar18 = (*(float *)(lVar10 + 0x4f4) - fVar15) * DAT_180b26c00;
  fVar16 = (*(float *)(lVar10 + 0x4f8) - fVar13) * DAT_180b26c00;
  fVar14 = (*(float *)(lVar10 + 0x4fc) - fVar17) * DAT_180b26c00;
  *(float *)(lVar10 + 0x504) = fVar18 + *(float *)(lVar10 + 0x504);
  *(float *)(lVar10 + 0x508) = fVar16 + *(float *)(lVar10 + 0x508);
  *(float *)(lVar10 + 0x50c) = fVar14 + *(float *)(lVar10 + 0x50c);
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  *(float *)(lVar10 + 0x51c) = fVar14 + *(float *)(lVar10 + 0x51c);
  *(float *)(lVar10 + 0x518) = fVar16 + *(float *)(lVar10 + 0x518);
  *(float *)(lVar10 + 0x514) = fVar18 + *(float *)(lVar10 + 0x514);
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  *(float *)(lVar10 + 0x4f4) = fVar15;
  *(float *)(lVar10 + 0x4f8) = fVar13;
  *(float *)(lVar10 + 0x4fc) = fVar17;
  *(float *)(lVar10 + 0x500) = fVar21;
  fVar13 = DAT_180b27430;
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  fVar15 = *(float *)(lVar10 + 0x508) * fVar19 * DAT_180b27430;
  fVar17 = *(float *)(lVar10 + 0x50c) * fVar19 * DAT_180b27430;
  *(float *)(lVar10 + 0x524) =
       *(float *)(lVar10 + 0x524) - fVar19 * *(float *)(lVar10 + 0x504) * DAT_180b27430;
  *(float *)(lVar10 + 0x528) = *(float *)(lVar10 + 0x528) - fVar15;
  *(float *)(lVar10 + 0x52c) = *(float *)(lVar10 + 0x52c) - fVar17;
  fVar15 = DAT_180b26e1c;
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  fVar17 = fVar19 * DAT_180b272bc;
  *(float *)(lVar10 + 0x534) =
       *(float *)(lVar10 + 0x534) - fVar19 * *(float *)(lVar10 + 0x514) * fVar13;
  fVar15 = fVar15 - fVar17;
  *(float *)(lVar10 + 0x538) =
       *(float *)(lVar10 + 0x538) - *(float *)(lVar10 + 0x518) * fVar19 * fVar13;
  if (fVar15 <= 0.0) {
    fVar15 = 0.0;
  }
  *(float *)(lVar10 + 0x53c) =
       *(float *)(lVar10 + 0x53c) - *(float *)(lVar10 + 0x51c) * fVar19 * fVar13;
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  *(float *)(lVar10 + 0x524) = fVar15 * *(float *)(lVar10 + 0x524);
  *(float *)(lVar10 + 0x528) = fVar15 * *(float *)(lVar10 + 0x528);
  *(float *)(lVar10 + 0x52c) = fVar15 * *(float *)(lVar10 + 0x52c);
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  *(float *)(lVar10 + 0x538) = fVar15 * *(float *)(lVar10 + 0x538);
  *(float *)(lVar10 + 0x534) = fVar15 * *(float *)(lVar10 + 0x534);
  *(float *)(lVar10 + 0x53c) = fVar15 * *(float *)(lVar10 + 0x53c);
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  *(float *)(lVar10 + 0x508) = fVar19 * *(float *)(lVar10 + 0x528) + *(float *)(lVar10 + 0x508);
  *(float *)(lVar10 + 0x50c) = fVar19 * *(float *)(lVar10 + 0x52c) + *(float *)(lVar10 + 0x50c);
  *(float *)(lVar10 + 0x504) = fVar19 * *(float *)(lVar10 + 0x524) + *(float *)(lVar10 + 0x504);
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  *(float *)(lVar10 + 0x518) = fVar19 * *(float *)(lVar10 + 0x538) + *(float *)(lVar10 + 0x518);
  *(float *)(lVar10 + 0x51c) = fVar19 * *(float *)(lVar10 + 0x53c) + *(float *)(lVar10 + 0x51c);
  *(float *)(lVar10 + 0x514) = fVar19 * *(float *)(lVar10 + 0x534) + *(float *)(lVar10 + 0x514);
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  *(float *)(lVar10 + 0x554) =
       *(float *)(lVar10 + 0x554) - fVar19 * *(float *)(lVar10 + 0x544) * fVar13;
  *(float *)(lVar10 + 0x558) =
       *(float *)(lVar10 + 0x558) - fVar19 * *(float *)(lVar10 + 0x548) * fVar13;
  *(float *)(lVar10 + 0x55c) =
       *(float *)(lVar10 + 0x55c) - fVar19 * *(float *)(lVar10 + 0x54c) * fVar13;
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  *(float *)(lVar10 + 0x554) = fVar15 * *(float *)(lVar10 + 0x554);
  *(float *)(lVar10 + 0x558) = fVar15 * *(float *)(lVar10 + 0x558);
  *(float *)(lVar10 + 0x55c) = fVar15 * *(float *)(lVar10 + 0x55c);
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  *(float *)(lVar10 + 0x54c) = fVar19 * *(float *)(lVar10 + 0x55c) + *(float *)(lVar10 + 0x54c);
  uVar6 = DAT_180b270fc;
  *(float *)(lVar10 + 0x544) = fVar19 * *(float *)(lVar10 + 0x554) + *(float *)(lVar10 + 0x544);
  *(float *)(lVar10 + 0x548) = fVar19 * *(float *)(lVar10 + 0x558) + *(float *)(lVar10 + 0x548);
  *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x564) = fVar20;
  lVar10 = *(longlong *)(param_1 + 0x8f8);
  bVar11 = (byte)*(undefined2 *)(lVar10 + 0x5aa);
  if (((*(byte *)(lVar10 + 0x5ac) | bVar11) & 1) != 0) {
    lVar4 = *(longlong *)(param_1 + 0x588);
    FUN_18064c530(lVar4,1,*(undefined1 *)(lVar4 + 0x262d),*(undefined1 *)(lVar4 + 0x2634),
                  lVar10 + 0x504,&DAT_180af7eb0,uVar6,
                  (float)((&DAT_180d9d9c0)[*(int *)(lVar10 + 0x570)] - *(longlong *)(lVar10 + 0x568)
                         ) * fVar5 < 0.0,~bVar11 & 1,0,0,*(undefined8 *)(param_1 + 0x810));
    lVar10 = *(longlong *)(param_1 + 0x8f8);
  }
  bVar11 = (byte)*(undefined2 *)(lVar10 + 0x5aa);
  if (((*(byte *)(lVar10 + 0x5ac) | bVar11) & 2) != 0) {
    lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0);
    if (lVar4 == 0) {
      lVar4 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
      if ((lVar4 != 0) &&
         (lVar9 = *(longlong *)(param_1 + 0x588),
         *(char *)(*(longlong *)(lVar4 + 0xf8) + 0x88) == *(char *)(lVar9 + 0x2630))) {
        FUN_18064c530(lVar9,2,*(undefined1 *)(lVar9 + 0x262e),*(undefined1 *)(lVar9 + 0x2634),
                      lVar10 + 0x514,&DAT_180af7eb0,uVar6,
                      (float)((&DAT_180d9d9c0)[*(int *)(lVar10 + 0x570)] -
                             *(longlong *)(lVar10 + 0x568)) * fVar5 < 0.0,~(bVar11 >> 1) & 1,0,0,
                      *(undefined8 *)(param_1 + 0x810));
      }
    }
    else if ((0 < *(int *)(lVar4 + 0x30)) &&
            (((*(uint *)((longlong)*(int *)(lVar4 + 0xf0) * 0xa0 + 0x50 +
                        *(longlong *)(lVar4 + 0xd0)) >> 9 & 1) == 0 || (0 < *(short *)(lVar4 + 8))))
            ) {
      cVar1 = *(char *)(*(longlong *)(lVar4 + 0xf8) + 0x88);
      lVar9 = (longlong)cVar1;
      lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x248);
      lVar4 = *(longlong *)(lVar10 + 0x140);
      iVar3 = *(int *)(lVar9 * 0x1b0 + 0x110 + lVar4);
      while (iVar3 == -1) {
        if ((char)lVar9 == -1) {
          return;
        }
        cVar1 = *(char *)(*(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18) + 0xa0 +
                         lVar9 * 0x100);
        lVar9 = (longlong)cVar1;
        iVar3 = *(int *)(lVar9 * 0x1b0 + 0x110 + lVar4);
      }
      if (cVar1 != -1) {
        cVar8 = '\x01';
        for (cVar2 = cVar1;
            (cVar2 != '\0' && (cVar2 != *(char *)(*(longlong *)(param_1 + 0x588) + 0x2633)));
            cVar2 = *(char *)((longlong)cVar2 + 0x100 + lVar10)) {
          cVar8 = cVar8 + '\x01';
        }
        pfVar7 = (float *)FUN_180266c00(param_2,cVar1);
        lVar10 = *(longlong *)(param_1 + 0x8f8);
        fVar15 = *pfVar7;
        fVar13 = pfVar7[1];
        fVar17 = pfVar7[2];
        fVar21 = pfVar7[3];
        local_b8 = fVar15;
        fStack_b4 = fVar13;
        fStack_b0 = fVar17;
        fStack_ac = fVar21;
        uVar12 = FUN_1809dd4e0(*(float *)(lVar10 + 0x54c) * DAT_180b26c6c);
        fVar16 = (float)((ulonglong)uVar12 >> 0x20);
        fVar14 = (float)uVar12;
        fVar19 = fVar17 * fVar16 - fVar13 * fVar14;
        fVar18 = fVar21 * fVar16 + fVar15 * fVar14;
        fVar20 = fVar15 * fVar16 - fVar21 * fVar14;
        fVar14 = fVar13 * fVar16 + fVar17 * fVar14;
        uVar12 = FUN_1809dd4e0(*(float *)(lVar10 + 0x544) * DAT_180b26c6c);
        fVar13 = (float)((ulonglong)uVar12 >> 0x20);
        fVar15 = (float)uVar12;
        fVar21 = fVar13 * fVar18 - fVar15 * fVar19;
        fVar16 = fVar13 * fVar19 + fVar15 * fVar18;
        fVar17 = fVar13 * fVar20 - fVar15 * fVar14;
        fVar14 = fVar13 * fVar14 + fVar15 * fVar20;
        uVar12 = FUN_1809dd4e0(*(float *)(lVar10 + 0x548) * DAT_180b26c6c);
        fVar13 = (float)((ulonglong)uVar12 >> 0x20);
        fVar15 = (float)uVar12;
        fStack_b0 = fVar15 * fVar17 + fVar13 * fVar16;
        fStack_b4 = fVar13 * fVar14 - fVar15 * fVar21;
        fStack_ac = fVar15 * fVar14 + fVar13 * fVar21;
        local_b8 = fVar13 * fVar17 - fVar15 * fVar16;
        FUN_18064c530(*(undefined8 *)(param_1 + 0x588),2,cVar1,cVar8,lVar10 + 0x514,&local_b8,
                      DAT_180b270fc,
                      (float)((&DAT_180d9d9c0)[*(int *)(lVar10 + 0x570)] -
                             *(longlong *)(lVar10 + 0x568)) * fVar5 < 0.0,
                      ~(*(byte *)(lVar10 + 0x5aa) >> 1) & 1,0,0,*(undefined8 *)(param_1 + 0x810));
      }
    }
  }
  return;
}




/* FUN_1805f9520 @ 0x1805f9520 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805f9520(longlong param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  float *pfVar3;
  char cVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  uint uVar10;
  ulonglong uVar11;
  float *pfVar12;
  ushort uVar13;
  longlong lVar14;
  char cVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar28;
  undefined1 auVar24 [16];
  float fVar29;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar30;
  undefined1 auVar27 [16];
  float fVar31;
  uint uVar32;
  float fVar33;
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
  float fVar44;
  undefined1 auStack_2f8 [32];
  float *local_2d8;
  float *local_2d0;
  undefined4 local_2c8;
  undefined1 local_2c0;
  undefined1 local_2b8;
  undefined1 local_2b0;
  undefined4 local_2a8;
  undefined8 local_2a0;
  char local_298;
  char local_297;
  char local_296;
  float local_294;
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_268;
  float local_258;
  float local_248;
  float local_238;
  undefined8 local_228;
  undefined8 uStack_220;
  float local_218;
  float fStack_214;
  float fStack_210;
  undefined4 uStack_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  undefined4 uStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_198;
  float local_194;
  float local_190;
  float local_188;
  float local_184;
  float local_180;
  float local_178;
  float local_174;
  float local_170;
  float local_168;
  undefined4 uStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  float local_118;
  float fStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  
  uVar32 = DAT_180b28950;
  fVar43 = DAT_180b26e1c;
  fVar22 = DAT_180b26dfc;
  fVar35 = DAT_180b26df4;
  fVar41 = DAT_180b268a0;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_2f8;
  lVar18 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
  fVar42 = DAT_180b26e1c;
  fVar44 = DAT_180b26e1c;
  if (lVar18 != 0) {
    cVar4 = *(char *)(*(longlong *)(lVar18 + 0xf8) + 0x88);
    lVar17 = *(longlong *)(param_1 + 0x588);
    if ((cVar4 == *(char *)(lVar17 + 0x262f)) || (cVar4 == *(char *)(lVar17 + 0x2631))) {
      fVar44 = DAT_180b26e1c / (*(float *)(lVar18 + 0x50) + DAT_180b26e1c);
    }
    else if ((cVar4 == *(char *)(lVar17 + 0x2630)) || (cVar4 == *(char *)(lVar17 + 0x2632))) {
      fVar42 = DAT_180b26e1c / (*(float *)(lVar18 + 0x50) + DAT_180b26e1c);
    }
  }
  lVar17 = *(longlong *)(param_1 + 0x8f8);
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0);
  uVar13 = *(ushort *)(lVar17 + 0x5ac) | *(ushort *)(lVar17 + 0x5aa);
  local_294 = (float)CONCAT22(local_294._2_2_,uVar13);
  if (lVar5 == 0) {
    if ((uVar13 & 0x28) != 0) {
      fVar42 = fVar44;
    }
  }
  else {
    cVar4 = *(char *)(*(longlong *)(lVar5 + 0xf8) + 0x88);
    lVar16 = *(longlong *)(param_1 + 0x588);
    if (cVar4 == *(char *)(lVar16 + 0x262f)) {
      fVar44 = DAT_180b26e1c / (*(float *)(lVar5 + 0x50) + DAT_180b26e1c);
    }
    else if ((cVar4 == *(char *)(lVar16 + 0x2630)) || (cVar4 == *(char *)(lVar16 + 0x2632))) {
      fVar42 = DAT_180b26e1c / (*(float *)(lVar5 + 0x50) + DAT_180b26e1c);
    }
  }
  if ((uVar13 & 0x30) != 0) {
    fVar44 = fVar44 * DAT_180b26d1c;
    fVar42 = fVar42 * DAT_180b26d1c;
  }
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x248);
  lVar16 = *(longlong *)(param_1 + 0x588);
  cVar4 = *(char *)(lVar16 + 0x2630);
  local_297 = cVar4;
  if ((uVar13 & 0x28) == 0) {
    FUN_180266c00(param_2,cVar4,lVar5);
    puVar2 = (undefined8 *)(param_2 + ((longlong)cVar4 + 0x40) * 0x10);
    local_228 = *puVar2;
    uStack_220 = puVar2[1];
  }
  else {
    cVar4 = *(char *)(lVar16 + 0x262e);
    cVar15 = '\0';
    local_298 = *(char *)(lVar16 + 0x2634);
    local_108 = CONCAT44(_UNK_180afe7f4,_DAT_180afe7f0);
    uStack_100 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
    local_f8._0_4_ = _DAT_180afe800;
    local_f8._4_4_ = _UNK_180afe804;
    uStack_f0._0_4_ = _UNK_180afe808;
    uStack_f0._4_4_ = _UNK_180afe80c;
    local_296 = cVar4;
    fVar35 = DAT_180b268a0;
    fVar41 = _DAT_180afe7f0;
    fVar34 = _UNK_180afe7f4;
    fVar37 = _UNK_180afe7f8;
    fVar39 = _UNK_180afe7fc;
    while (DAT_180b26dfc = fVar22, -1 < cVar4) {
      if (local_298 <= cVar15) {
        if (-1 < cVar4) {
          pfVar12 = (float *)FUN_180266c00(param_2,cVar4,lVar5);
          fVar35 = *pfVar12;
          fVar42 = pfVar12[1];
          local_138 = *(undefined8 *)pfVar12;
          fVar33 = pfVar12[2];
          fVar21 = pfVar12[3];
          uStack_130 = *(undefined8 *)(pfVar12 + 2);
          pfVar12 = (float *)(param_2 + ((longlong)cVar4 + 0x40) * 0x10);
          fVar31 = *pfVar12;
          fVar23 = pfVar12[1];
          local_128 = *(undefined8 *)pfVar12;
          fVar28 = pfVar12[2];
          uStack_120 = *(undefined8 *)(pfVar12 + 2);
          pfVar12 = (float *)FUN_1801f0cb0(&local_138,&local_1e8,&local_f8);
          fVar31 = fVar31 + *pfVar12;
          fVar23 = fVar23 + pfVar12[1];
          fStack_27c = 3.4028235e+38;
          fVar28 = fVar28 + pfVar12[2];
          local_f8 = CONCAT44(fVar23,fVar31);
          uStack_f0 = CONCAT44(0x7f7fffff,fVar28);
          local_108 = CONCAT44(fVar33 * fVar39 * _DAT_180b28a30 + fVar35 * fVar34 * _DAT_180b28a30 +
                               (fVar41 * fVar42 - fVar21 * fVar37),
                               fVar21 * fVar39 * _UNK_180b28a3c + fVar33 * fVar37 * _UNK_180b28a3c +
                               (fVar41 * fVar35 - fVar42 * fVar34));
          uStack_100 = CONCAT44(fVar42 * fVar37 * _UNK_180b28a38 + fVar35 * fVar39 * _UNK_180b28a38
                                + (fVar41 * fVar21 - fVar33 * fVar34),
                                fVar21 * fVar34 * _UNK_180b28a34 + fVar35 * fVar37 * _UNK_180b28a34
                                + (fVar41 * fVar33 - fVar42 * fVar39));
          local_288 = fVar31;
          fStack_284 = fVar23;
          fStack_280 = fVar28;
          goto LAB_1805f9a64;
        }
        break;
      }
      lVar14 = (longlong)cVar4;
      lVar1 = lVar14 + 0x82;
      lVar16 = lVar14 + 0xf;
      if (fVar35 <= fVar42) {
        if (fVar42 <= DAT_180b26df4) {
          pfVar12 = (float *)(lVar17 + lVar16 * 0x10);
          fVar33 = *pfVar12;
          fVar21 = pfVar12[1];
          fVar31 = pfVar12[2];
          fVar23 = pfVar12[3];
          pfVar12 = (float *)(param_2 + lVar1 * 0x10);
          fVar28 = pfVar12[2] * fVar31;
          fVar30 = pfVar12[3] * fVar23;
          local_128 = _DAT_180b28a50;
          uStack_120 = _UNK_180b28a58;
          auVar27._0_4_ = fVar28 + *pfVar12 * fVar33;
          auVar27._4_4_ = fVar30 + pfVar12[1] * fVar21;
          auVar27._8_4_ = fVar28 + fVar28;
          auVar27._12_4_ = fVar30 + fVar30;
          auVar24._4_12_ = auVar27._4_12_;
          auVar24._0_4_ = auVar27._0_4_ + auVar27._4_4_;
          local_138 = _DAT_180b283f0;
          uStack_130 = _DAT_180b283f8;
          uVar10 = movmskps((int)lVar16 * 2,auVar24);
          uVar11 = (ulonglong)(uVar10 & 1);
          fVar28 = *(float *)(&local_138 + uVar11 * 2);
          fVar30 = *(float *)(&uStack_130 + uVar11 * 2);
          pfVar12 = (float *)(param_2 + lVar1 * 0x10);
          fVar29 = *pfVar12;
          fVar36 = pfVar12[2];
          fVar38 = *(float *)((longlong)&local_138 + uVar11 * 0x10 + 4) * pfVar12[1];
          fVar40 = *(float *)((longlong)&uStack_130 + uVar11 * 0x10 + 4) * pfVar12[3];
          if (fVar22 < (float)((uint)auVar24._0_4_ & uVar32)) {
            fVar20 = fVar43 - fVar42;
            fVar22 = fVar20 * fVar33 + fVar42 * fVar28 * fVar29;
            fVar33 = fVar20 * fVar21 + fVar42 * fVar38;
            fVar21 = fVar20 * fVar31 + fVar42 * fVar30 * fVar36;
            fVar31 = fVar20 * fVar23 + fVar42 * fVar40;
            fVar23 = fVar31 * fVar31 + fVar22 * fVar22;
            fVar28 = fVar21 * fVar21 + fVar33 * fVar33;
            fVar40 = fVar23 + fVar33 * fVar33 + fVar21 * fVar21;
            fVar20 = fVar28 + fVar22 * fVar22 + fVar31 * fVar31;
            auVar9._4_4_ = _UNK_180b27bc4 + fVar23 + fVar28;
            auVar9._0_4_ = unique0x100024c5 + fVar28 + fVar23;
            auVar9._8_4_ = _UNK_180b27bc8 + fVar40;
            auVar9._12_4_ = _UNK_180b27bcc + fVar20;
            auVar27 = rsqrtps(auVar24,auVar9);
            fVar30 = auVar27._0_4_;
            fVar29 = auVar27._4_4_;
            fVar36 = auVar27._8_4_;
            fVar38 = auVar27._12_4_;
            fVar22 = fVar22 * (_DAT_180b28510 - fVar30 * fVar30 * (fVar28 + fVar23)) *
                              _DAT_180b27fa0 * fVar30;
            fVar33 = fVar33 * (_UNK_180b28514 - fVar29 * fVar29 * (fVar23 + fVar28)) *
                              _UNK_180b27fa4 * fVar29;
            fVar21 = fVar21 * (_UNK_180b28518 - fVar36 * fVar36 * fVar40) * _UNK_180b27fa8 * fVar36;
            fVar31 = fVar31 * (_UNK_180b2851c - fVar38 * fVar38 * fVar20) * _UNK_180b27fac * fVar38;
          }
          else {
            fVar22 = acosf((float)((uint)auVar24._0_4_ & uVar32));
            fVar35 = sinf(fVar22);
            fVar20 = sinf(fVar22 - fVar22 * fVar42);
            fVar20 = fVar20 * (fVar43 / fVar35);
            fVar19 = sinf(fVar22 * fVar42);
            fVar19 = fVar19 * (fVar43 / fVar35);
            fVar22 = fVar20 * fVar33 + fVar19 * fVar28 * fVar29;
            fVar33 = fVar20 * fVar21 + fVar19 * fVar38;
            fVar21 = fVar20 * fVar31 + fVar19 * fVar30 * fVar36;
            fVar31 = fVar20 * fVar23 + fVar19 * fVar40;
            fVar35 = DAT_180b268a0;
            uVar32 = DAT_180b28950;
          }
        }
        else {
          pfVar12 = (float *)(param_2 + lVar1 * 0x10);
          fVar22 = *pfVar12;
          fVar33 = pfVar12[1];
          fVar21 = pfVar12[2];
          fVar31 = pfVar12[3];
        }
      }
      else {
        pfVar12 = (float *)(lVar17 + lVar16 * 0x10);
        fVar22 = *pfVar12;
        fVar33 = pfVar12[1];
        fVar21 = pfVar12[2];
        fVar31 = pfVar12[3];
      }
      local_228 = CONCAT44(fVar33,fVar22);
      uStack_220 = CONCAT44(fVar31,fVar21);
      lVar16 = lVar14 * 0x1b0 + *(longlong *)(lVar5 + 0x140);
      fVar23 = *(float *)(lVar16 + 0x80);
      fVar28 = *(float *)(lVar16 + 0x84);
      fVar30 = *(float *)(lVar16 + 0x88);
      uStack_20c = *(undefined4 *)(lVar16 + 0x8c);
      local_218 = fVar23;
      fStack_214 = fVar28;
      fStack_210 = fVar30;
      pfVar12 = (float *)FUN_1801f0cb0(&local_228,&local_1e8,&local_f8);
      cVar4 = *(char *)(lVar16 + 0xf0);
      local_288 = fVar23 + *pfVar12;
      fStack_284 = fVar28 + pfVar12[1];
      fVar36 = fVar31 * fVar34;
      fVar38 = fVar33 * fVar37;
      fVar40 = fVar31 * fVar39;
      cVar15 = cVar15 + '\x01';
      fVar23 = fVar21 * fVar37;
      fVar28 = fVar21 * fVar34;
      fVar29 = fVar33 * fVar34;
      fStack_280 = fVar30 + pfVar12[2];
      fStack_27c = 3.4028235e+38;
      fVar34 = fVar21 * fVar39 * _DAT_180b28a30 + fVar22 * fVar34 * _DAT_180b28a30 +
               (fVar41 * fVar33 - fVar31 * fVar37);
      fVar37 = fVar36 * _UNK_180b28a34 + fVar22 * fVar37 * _UNK_180b28a34 +
               (fVar41 * fVar21 - fVar33 * fVar39);
      fVar39 = fVar38 * _UNK_180b28a38 + fVar22 * fVar39 * _UNK_180b28a38 +
               (fVar41 * fVar31 - fVar28);
      fVar41 = fVar40 * _UNK_180b28a3c + fVar23 * _UNK_180b28a3c + (fVar41 * fVar22 - fVar29);
      local_108 = CONCAT44(fVar34,fVar41);
      uStack_100 = CONCAT44(fVar39,fVar37);
      local_f8._0_4_ = local_288;
      local_f8._4_4_ = fStack_284;
      uStack_f0._0_4_ = fStack_280;
      uStack_f0._4_4_ = 0x7f7fffff;
      fVar22 = DAT_180b26dfc;
    }
    fVar31 = (float)local_f8 + (*(float *)(param_2 + 0x1020) - *(float *)(param_2 + 0x1030));
    fVar23 = local_f8._4_4_ + (*(float *)(param_2 + 0x1024) - *(float *)(param_2 + 0x1034));
    fVar28 = (float)uStack_f0 + (*(float *)(param_2 + 0x1028) - *(float *)(param_2 + 0x1038));
    local_f8 = CONCAT44(fVar23,fVar31);
    uStack_f0 = CONCAT44(uStack_f0._4_4_,fVar28);
LAB_1805f9a64:
    uVar6 = *(undefined8 *)(param_1 + 0x588);
    uVar7 = *(undefined8 *)(param_1 + 0x810);
    uVar13 = *(ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa);
    FUN_180266c00(param_2,local_296,lVar5);
    local_2a8 = 0;
    local_2b0 = 0;
    fStack_27c = 3.4028235e+38;
    local_2b8 = (uVar13 & 0x28) == 0;
    pfVar12 = (float *)(param_2 + ((longlong)local_296 + 0x40) * 0x10);
    local_2d0 = (float *)&local_108;
    local_288 = fVar31 - *pfVar12;
    local_2c0 = 1;
    fStack_284 = fVar23 - pfVar12[1];
    fStack_280 = fVar28 - pfVar12[2];
    local_2c8 = DAT_180b270b0;
    local_2d8 = &local_288;
    local_2a0 = uVar7;
    FUN_18064c530(uVar6,2,local_296,local_298);
    pfVar12 = (float *)FUN_1801f0cb0(&local_108,&local_1e8,
                                     *(longlong *)(lVar5 + 0x140) +
                                     (longlong)local_297 * 0x1b0 + 0x80);
    local_288 = fVar31 + *pfVar12;
    fStack_284 = fVar23 + pfVar12[1];
    fStack_280 = fVar28 + pfVar12[2];
    fStack_27c = 3.4028235e+38;
    local_228 = CONCAT44(fStack_284,local_288);
    uStack_220 = CONCAT44(0x7f7fffff,fStack_280);
    fVar35 = DAT_180b26df4;
    fVar41 = DAT_180b268a0;
    uVar32 = DAT_180b28950;
  }
  if (((uint)local_294 & 0x14) != 0) {
    cVar15 = '\0';
    local_138._0_4_ = _DAT_180afe7f0;
    local_138._4_4_ = _UNK_180afe7f4;
    uStack_130 = CONCAT44(_UNK_180afe7fc,_UNK_180afe7f8);
    cVar4 = *(char *)(*(longlong *)(param_1 + 0x588) + 0x262d);
    local_298 = *(char *)(*(longlong *)(param_1 + 0x588) + 0x2634);
    local_128._0_4_ = _DAT_180afe800;
    local_128._4_4_ = _UNK_180afe804;
    uStack_120._0_4_ = _UNK_180afe808;
    uStack_120._4_4_ = _UNK_180afe80c;
    local_297 = cVar4;
    fVar42 = _DAT_180afe7f0;
    fVar34 = _UNK_180afe7f4;
    fVar37 = _UNK_180afe7f8;
    fVar39 = _UNK_180afe7fc;
    while (local_138._0_4_ = fVar42, local_138._4_4_ = fVar34, -1 < cVar4) {
      if (local_298 <= cVar15) {
        if (-1 < cVar4) {
          pfVar12 = (float *)FUN_180266c00(param_2,cVar4,lVar5);
          fVar22 = *pfVar12;
          fVar35 = pfVar12[1];
          local_108 = *(undefined8 *)pfVar12;
          fVar41 = pfVar12[2];
          fVar43 = pfVar12[3];
          uStack_100 = *(undefined8 *)(pfVar12 + 2);
          pfVar12 = (float *)(param_2 + ((longlong)cVar4 + 0x40) * 0x10);
          fVar44 = *pfVar12;
          fVar33 = pfVar12[1];
          local_f8 = *(undefined8 *)pfVar12;
          fVar21 = pfVar12[2];
          uStack_f0 = *(undefined8 *)(pfVar12 + 2);
          pfVar12 = (float *)FUN_1801f0cb0(&local_108,&local_1e8,&local_128);
          local_288 = fVar44 + *pfVar12;
          fStack_284 = fVar33 + pfVar12[1];
          fVar33 = fVar35 * fVar37;
          fVar31 = fVar43 * fVar39;
          fVar44 = fVar41 * fVar37;
          fStack_27c = 3.4028235e+38;
          fVar21 = fVar21 + pfVar12[2];
          uStack_120 = CONCAT44(0x7f7fffff,fVar21);
          local_138._4_4_ =
               fVar41 * fVar39 * _DAT_180b28a30 + fVar22 * fVar34 * _DAT_180b28a30 +
               (fVar42 * fVar35 - fVar43 * fVar37);
          fVar37 = fVar43 * fVar34 * _UNK_180b28a34 + fVar22 * fVar37 * _UNK_180b28a34 +
                   (fVar42 * fVar41 - fVar35 * fVar39);
          fVar39 = fVar33 * _UNK_180b28a38 + fVar22 * fVar39 * _UNK_180b28a38 +
                   (fVar42 * fVar43 - fVar41 * fVar34);
          local_138._0_4_ =
               fVar31 * _UNK_180b28a3c + fVar44 * _UNK_180b28a3c +
               (fVar42 * fVar22 - fVar35 * fVar34);
          uStack_130 = CONCAT44(fVar39,fVar37);
          fVar22 = fVar21;
          fStack_280 = fVar21;
          local_128._0_4_ = local_288;
          local_128._4_4_ = fStack_284;
          goto LAB_1805fa07d;
        }
        break;
      }
      lVar16 = (longlong)cVar4;
      lVar17 = lVar16 + 0x82;
      pfVar12 = (float *)((lVar16 + 0xf) * 0x10 + *(longlong *)(param_1 + 0x8f8));
      if (fVar41 <= fVar44) {
        if (fVar44 <= fVar35) {
          fVar35 = *pfVar12;
          fVar33 = pfVar12[1];
          fVar21 = pfVar12[2];
          fVar31 = pfVar12[3];
          pfVar3 = (float *)(param_2 + lVar17 * 0x10);
          fVar23 = pfVar3[2] * fVar21;
          fVar28 = pfVar3[3] * fVar31;
          local_f8 = _DAT_180b28a50;
          uStack_f0 = _UNK_180b28a58;
          auVar25._0_4_ = fVar23 + *pfVar3 * fVar35;
          auVar25._4_4_ = fVar28 + pfVar3[1] * fVar33;
          auVar25._8_4_ = fVar23 + fVar23;
          auVar25._12_4_ = fVar28 + fVar28;
          auVar26._4_12_ = auVar25._4_12_;
          auVar26._0_4_ = auVar25._0_4_ + auVar25._4_4_;
          local_108 = _DAT_180b283f0;
          uStack_100 = _DAT_180b283f8;
          uVar10 = movmskps((int)pfVar12,auVar26);
          uVar11 = (ulonglong)(uVar10 & 1);
          fVar23 = *(float *)(&local_108 + uVar11 * 2);
          fVar28 = *(float *)(&uStack_100 + uVar11 * 2);
          pfVar12 = (float *)(param_2 + lVar17 * 0x10);
          fVar30 = *pfVar12;
          fVar29 = pfVar12[2];
          fVar36 = *(float *)((longlong)&local_108 + uVar11 * 0x10 + 4) * pfVar12[1];
          fVar38 = *(float *)((longlong)&uStack_100 + uVar11 * 0x10 + 4) * pfVar12[3];
          if (fVar22 < (float)((uint)auVar26._0_4_ & uVar32)) {
            fVar40 = fVar43 - fVar44;
            fVar22 = fVar40 * fVar35 + fVar44 * fVar23 * fVar30;
            fVar35 = fVar40 * fVar33 + fVar44 * fVar36;
            fVar33 = fVar40 * fVar21 + fVar44 * fVar28 * fVar29;
            fVar21 = fVar40 * fVar31 + fVar44 * fVar38;
            fVar31 = fVar21 * fVar21 + fVar22 * fVar22;
            fVar23 = fVar33 * fVar33 + fVar35 * fVar35;
            fVar38 = fVar31 + fVar35 * fVar35 + fVar33 * fVar33;
            fVar40 = fVar23 + fVar22 * fVar22 + fVar21 * fVar21;
            auVar8._4_4_ = _UNK_180b27bc4 + fVar31 + fVar23;
            auVar8._0_4_ = unique0x100026a6 + fVar23 + fVar31;
            auVar8._8_4_ = _UNK_180b27bc8 + fVar38;
            auVar8._12_4_ = _UNK_180b27bcc + fVar40;
            auVar27 = rsqrtps(auVar26,auVar8);
            fVar28 = auVar27._0_4_;
            fVar30 = auVar27._4_4_;
            fVar29 = auVar27._8_4_;
            fVar36 = auVar27._12_4_;
            fVar22 = fVar22 * (_DAT_180b28510 - fVar28 * fVar28 * (fVar23 + fVar31)) *
                              _DAT_180b27fa0 * fVar28;
            fVar35 = fVar35 * (_UNK_180b28514 - fVar30 * fVar30 * (fVar31 + fVar23)) *
                              _UNK_180b27fa4 * fVar30;
            fVar33 = fVar33 * (_UNK_180b28518 - fVar29 * fVar29 * fVar38) * _UNK_180b27fa8 * fVar29;
            fVar21 = fVar21 * (_UNK_180b2851c - fVar36 * fVar36 * fVar40) * _UNK_180b27fac * fVar36;
          }
          else {
            fVar22 = acosf((float)((uint)auVar26._0_4_ & uVar32));
            fVar41 = sinf(fVar22);
            fVar40 = sinf(fVar22 - fVar22 * fVar44);
            fVar40 = fVar40 * (fVar43 / fVar41);
            fVar20 = sinf(fVar22 * fVar44);
            fVar20 = fVar20 * (fVar43 / fVar41);
            fVar22 = fVar40 * fVar35 + fVar20 * fVar23 * fVar30;
            fVar35 = fVar40 * fVar33 + fVar20 * fVar36;
            fVar33 = fVar40 * fVar21 + fVar20 * fVar28 * fVar29;
            fVar21 = fVar40 * fVar31 + fVar20 * fVar38;
            fVar41 = DAT_180b268a0;
            uVar32 = DAT_180b28950;
          }
        }
        else {
          pfVar12 = (float *)(param_2 + lVar17 * 0x10);
          fVar22 = *pfVar12;
          fVar35 = pfVar12[1];
          fVar33 = pfVar12[2];
          fVar21 = pfVar12[3];
        }
      }
      else {
        fVar22 = *pfVar12;
        fVar35 = pfVar12[1];
        fVar33 = pfVar12[2];
        fVar21 = pfVar12[3];
      }
      lVar17 = lVar16 * 0x1b0 + *(longlong *)(lVar5 + 0x140);
      fVar31 = *(float *)(lVar17 + 0x80);
      fVar23 = *(float *)(lVar17 + 0x84);
      fVar28 = *(float *)(lVar17 + 0x88);
      uStack_1ac = *(undefined4 *)(lVar17 + 0x8c);
      local_1c8 = fVar22;
      fStack_1c4 = fVar35;
      fStack_1c0 = fVar33;
      fStack_1bc = fVar21;
      local_1b8 = fVar31;
      fStack_1b4 = fVar23;
      fStack_1b0 = fVar28;
      pfVar12 = (float *)FUN_1801f0cb0(&local_1c8,&local_1e8,&local_128);
      cVar4 = *(char *)(lVar17 + 0xf0);
      local_288 = fVar31 + *pfVar12;
      fStack_284 = fVar23 + pfVar12[1];
      fVar29 = fVar21 * fVar34;
      fVar36 = fVar35 * fVar37;
      fVar38 = fVar21 * fVar39;
      cVar15 = cVar15 + '\x01';
      fVar31 = fVar33 * fVar37;
      fVar23 = fVar33 * fVar34;
      fVar30 = fVar35 * fVar34;
      fStack_280 = fVar28 + pfVar12[2];
      fStack_27c = 3.4028235e+38;
      fVar34 = fVar33 * fVar39 * _DAT_180b28a30 + fVar22 * fVar34 * _DAT_180b28a30 +
               (fVar42 * fVar35 - fVar21 * fVar37);
      fVar37 = fVar29 * _UNK_180b28a34 + fVar22 * fVar37 * _UNK_180b28a34 +
               (fVar42 * fVar33 - fVar35 * fVar39);
      fVar39 = fVar36 * _UNK_180b28a38 + fVar22 * fVar39 * _UNK_180b28a38 +
               (fVar42 * fVar21 - fVar23);
      fVar42 = fVar38 * _UNK_180b28a3c + fVar31 * _UNK_180b28a3c + (fVar42 * fVar22 - fVar30);
      local_138._0_4_ = fVar42;
      local_138._4_4_ = fVar34;
      uStack_130 = CONCAT44(fVar39,fVar37);
      local_128._0_4_ = local_288;
      local_128._4_4_ = fStack_284;
      uStack_120._0_4_ = fStack_280;
      uStack_120._4_4_ = 0x7f7fffff;
      fVar35 = DAT_180b26df4;
      fVar22 = DAT_180b26dfc;
    }
    local_128._0_4_ =
         (float)local_128 + (*(float *)(param_2 + 0x1020) - *(float *)(param_2 + 0x1030));
    local_128._4_4_ =
         local_128._4_4_ + (*(float *)(param_2 + 0x1024) - *(float *)(param_2 + 0x1034));
    fVar21 = (float)uStack_120 + (*(float *)(param_2 + 0x1028) - *(float *)(param_2 + 0x1038));
    uStack_120 = CONCAT44(uStack_120._4_4_,fVar21);
    fVar22 = 0.0;
LAB_1805fa07d:
    local_108 = CONCAT44(fVar22,fVar21);
    uStack_100 = CONCAT44(fVar22,fVar22);
    local_248 = (float)local_128;
    local_238 = local_128._4_4_;
    local_1c8 = (float)local_138;
    fStack_1c4 = local_138._4_4_;
    fStack_1c0 = fVar37;
    fStack_1bc = fVar39;
    if ((*(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0) == 0) && (lVar18 != 0)) {
      lVar17 = (longlong)*(int *)(lVar18 + 0xf0) * 0xa0;
      if (((*(byte *)(lVar17 + 0x50 + *(longlong *)(lVar18 + 0xd0)) & 0x40) != 0) &&
         (*(char *)((longlong)*(int *)(lVar17 + 100 + *(longlong *)(lVar18 + 0xd0)) * 0x170 + 0x135
                   + DAT_180da4ce0) != '\0')) {
        lVar17 = (longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0x262f);
        FUN_180737930(&local_198,(lVar17 + 0x82) * 0x10 + param_2);
        lVar18 = *(longlong *)(param_1 + 0x8f8);
        fStack_27c = 3.4028235e+38;
        local_288 = *(float *)(lVar18 + 0xe0) - *(float *)(lVar18 + 0xd0);
        fStack_284 = *(float *)(lVar18 + 0xe4) - *(float *)(lVar18 + 0xd4);
        fStack_280 = *(float *)(lVar18 + 0xe8) - *(float *)(lVar18 + 0xd8);
        pfVar12 = (float *)FUN_1802c7840(lVar18 + 0xc0,&local_1e8,&local_288);
        uStack_1cc = 0x7f7fffff;
        local_1f8 = *pfVar12;
        fStack_284 = pfVar12[1];
        fStack_1f0 = pfVar12[2];
        fStack_1ec = pfVar12[3];
        fVar22 = fStack_284 * fStack_284 + local_1f8 * local_1f8 + fStack_1f0 * fStack_1f0;
        auVar27 = rsqrtss(ZEXT416((uint)fVar22),ZEXT416((uint)fVar22));
        fVar35 = auVar27._0_4_;
        fVar41 = _DAT_180b27fa0 * fVar35 * (_DAT_180b28510 - fVar22 * fVar35 * fVar35);
        local_1e8 = fStack_1f0 * fVar41;
        local_1f8 = local_1f8 * fVar41;
        fVar41 = fStack_284 * fVar41;
        fStack_160 = (float)((uint)local_1f8 ^ DAT_180b28980);
        uStack_164 = 0;
        uStack_15c = 0x7f7fffff;
        fVar22 = local_1e8 * local_1e8 + local_1f8 * local_1f8;
        auVar27 = rsqrtss(ZEXT416((uint)fVar22),ZEXT416((uint)fVar22));
        fVar35 = auVar27._0_4_;
        fVar22 = _DAT_180b27fa0 * fVar35 * (_DAT_180b28510 - fVar22 * fVar35 * fVar35);
        fVar44 = fVar22 * 0.0;
        fVar34 = fStack_160 * fVar22;
        fVar22 = local_1e8 * fVar22;
        fVar42 = fVar34 * fVar41 - fVar44 * local_1e8;
        fVar43 = fVar22 * local_1e8 - local_1f8 * fVar34;
        fVar35 = local_1f8 * fVar44 - fVar22 * fVar41;
        local_200 = fVar41 * local_188 + local_1f8 * local_198 + local_1e8 * local_178;
        local_270 = fVar41 * local_184 + local_1f8 * local_194 + local_1e8 * local_174;
        local_288 = fVar41 * local_180 + local_1f8 * local_190 + local_1e8 * local_170;
        local_278 = local_188 * fVar43 + local_198 * fVar42 + local_178 * fVar35;
        local_294 = local_184 * fVar43 + local_194 * fVar42 + local_174 * fVar35;
        local_274 = local_180 * fVar43 + local_190 * fVar42 + local_170 * fVar35;
        local_204 = fVar44 * local_188 + fVar22 * local_198 + fVar34 * local_178;
        local_258 = fVar44 * local_184 + local_194 * fVar22 + local_174 * fVar34;
        local_208 = local_180 * fVar44 + local_190 * fVar22 + local_170 * fVar34;
        fStack_280 = fStack_284;
        fStack_27c = fStack_284;
        fStack_1f4 = fStack_284;
        fStack_1e4 = fStack_1f0;
        fStack_1e0 = fStack_1f0;
        fStack_1dc = fStack_1f0;
        local_168 = local_1e8;
        pfVar12 = (float *)FUN_1801f0cb0(&local_138,&local_1e8,
                                         *(longlong *)(lVar5 + 0x140) + lVar17 * 0x1b0 + 0x80);
        local_1a8 = local_248 + *pfVar12;
        local_1a4 = local_238 + pfVar12[1];
        local_1a0 = (float)local_108 + pfVar12[2];
        FUN_180737930(&local_138,&local_1c8);
        uStack_1cc = 0x7f7fffff;
        local_1f8 = (float)local_138 * local_278 + (float)local_128 * local_294 +
                    local_118 * local_274;
        fVar42 = local_228._4_4_ - local_1a4;
        fStack_1f4 = local_138._4_4_ * local_278 + local_128._4_4_ * local_294 +
                     fStack_114 * local_274;
        fStack_1f0 = (float)uStack_130 * local_278 + (float)uStack_120 * local_294 +
                     fStack_110 * local_274;
        local_228._0_4_ = (float)local_228 - local_1a8;
        fVar35 = (float)uStack_220 - local_1a0;
        fVar41 = fVar42 * fVar42 + (float)local_228 * (float)local_228 + fVar35 * fVar35;
        auVar27 = rsqrtss(ZEXT416((uint)fVar41),ZEXT416((uint)fVar41));
        fVar22 = auVar27._0_4_;
        fVar22 = _DAT_180b27fa0 * fVar22 * (_DAT_180b28510 - fVar41 * fVar22 * fVar22);
        local_268 = (float)local_228 * fVar22;
        fVar42 = fVar42 * fVar22;
        fVar35 = fVar35 * fVar22;
        fVar37 = fStack_1f4 * fVar35 - fStack_1f0 * fVar42;
        fVar41 = fStack_1f0 * local_268 - local_1f8 * fVar35;
        fVar44 = local_1f8 * fVar42 - fStack_1f4 * local_268;
        fVar43 = fVar41 * fVar41 + fVar37 * fVar37 + fVar44 * fVar44;
        auVar27 = rsqrtss(ZEXT416((uint)fVar43),ZEXT416((uint)fVar43));
        fVar22 = auVar27._0_4_;
        fVar22 = _DAT_180b27fa0 * fVar22 * (_DAT_180b28510 - fVar43 * fVar22 * fVar22);
        fVar37 = fVar37 * fVar22;
        fVar41 = fVar41 * fVar22;
        fVar44 = fVar44 * fVar22;
        fVar22 = fVar44 * fVar42 - fVar41 * fVar35;
        fVar43 = fVar37 * fVar35 - fVar44 * local_268;
        fVar34 = fVar41 * local_268 - fVar37 * fVar42;
        fStack_1ec = 3.4028235e+38;
        local_118 = fVar37 * local_208 + fVar22 * local_274 + local_268 * local_288;
        fStack_114 = fVar41 * local_208 + fVar43 * local_274 + fVar42 * local_288;
        fStack_110 = fVar44 * local_208 + fVar34 * local_274 + fVar35 * local_288;
        local_1c8 = fVar37 * local_258 + fVar22 * local_294 + local_268 * local_270;
        fStack_1c4 = fVar41 * local_258 + fVar43 * local_294 + fVar42 * local_270;
        fStack_1c0 = fVar44 * local_258 + fVar34 * local_294 + fVar35 * local_270;
        local_138._0_4_ = fVar37 * local_204 + fVar22 * local_278 + local_268 * local_200;
        local_138._4_4_ = fVar41 * local_204 + fVar43 * local_278 + fVar42 * local_200;
        fVar22 = fVar44 * local_204 + fVar34 * local_278 + fVar35 * local_200;
        local_228 = CONCAT44(local_138._4_4_,(float)local_138);
        uStack_220 = CONCAT44(0x7f7fffff,fVar22);
        uStack_10c = 0x7f7fffff;
        fStack_1bc = 3.4028235e+38;
        uStack_130 = CONCAT44(0x7f7fffff,fVar22);
        uStack_120 = CONCAT44(0x7f7fffff,fStack_1c0);
        local_128._0_4_ = local_1c8;
        local_128._4_4_ = fStack_1c4;
        FUN_1807377b0(&local_1e8,&local_138);
        local_1c8 = local_1e8;
        fStack_1c4 = fStack_1e4;
        fStack_1c0 = fStack_1e0;
        fStack_1bc = fStack_1dc;
      }
    }
    cVar4 = local_297;
    uVar6 = *(undefined8 *)(param_1 + 0x588);
    uVar7 = *(undefined8 *)(param_1 + 0x810);
    lVar18 = (longlong)local_297;
    uVar13 = *(ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa);
    FUN_180266c00(param_2,local_297,lVar5);
    local_2b8 = (uVar13 & 0x14) == 0;
    local_2a8 = 0;
    pfVar12 = (float *)(param_2 + (lVar18 + 0x40) * 0x10);
    local_2b0 = 0;
    local_2c0 = 1;
    local_2d0 = &local_1c8;
    local_228 = CONCAT44(local_238 - pfVar12[1],local_248 - *pfVar12);
    uStack_220 = CONCAT44(0x7f7fffff,(float)local_108 - pfVar12[2]);
    local_2c8 = DAT_180b270b0;
    local_2d8 = (float *)&local_228;
    local_2a0 = uVar7;
    FUN_18064c530(uVar6,1,cVar4,local_298);
  }
  return;
}




/* FUN_1805facb0 @ 0x1805facb0 */

void FUN_1805facb0(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  bool bVar5;
  longlong lVar6;
  
  lVar2 = *(longlong *)(param_1 + 0xab8);
  lVar6 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
  if ((*(longlong *)(param_1 + 0x588) == 0) ||
     (*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x2530) !=
      *(longlong *)(lVar6 + 0x32d8 + lVar2))) {
    bVar5 = false;
  }
  else {
    puVar1 = (undefined8 *)(lVar6 + 0x38b8 + lVar2);
    uVar4 = puVar1[1];
    bVar5 = true;
    *(undefined8 *)(param_1 + 0xb68) = *puVar1;
    *(undefined8 *)(param_1 + 0xb70) = uVar4;
    *(undefined4 *)(param_1 + 0xb78) = *(undefined4 *)(lVar6 + 0x38c8 + lVar2);
  }
  lVar3 = *(longlong *)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x470) = *(undefined1 *)(lVar6 + 0x31c0 + lVar2);
  lVar2 = *(longlong *)(lVar6 + 0x2d70 + lVar2);
  *(undefined4 *)(lVar3 + 0x34) = *(undefined4 *)(lVar2 + 0x34);
  if (bVar5) {
    *(undefined4 *)(lVar3 + 0x120) = *(undefined4 *)(lVar2 + 0x120);
    *(undefined4 *)(lVar3 + 0x124) = *(undefined4 *)(lVar2 + 0x124);
  }
  *(undefined8 *)(lVar3 + 0x1c) = *(undefined8 *)(lVar2 + 0x1c);
  uVar4 = *(undefined8 *)(lVar2 + 0x70);
  *(undefined8 *)(lVar3 + 0x68) = *(undefined8 *)(lVar2 + 0x68);
  *(undefined8 *)(lVar3 + 0x70) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x100);
  *(undefined8 *)(lVar3 + 0xf8) = *(undefined8 *)(lVar2 + 0xf8);
  *(undefined8 *)(lVar3 + 0x100) = uVar4;
  *(undefined4 *)(lVar3 + 0x8c) = *(undefined4 *)(lVar2 + 0x8c);
  *(undefined4 *)(lVar3 + 0x84) = *(undefined4 *)(lVar2 + 0x84);
  *(undefined4 *)(lVar3 + 0x50) = *(undefined4 *)(lVar2 + 0x50);
  uVar4 = *(undefined8 *)(lVar2 + 0x14);
  *(undefined8 *)(lVar3 + 0xc) = *(undefined8 *)(lVar2 + 0xc);
  *(undefined8 *)(lVar3 + 0x14) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x204);
  *(undefined8 *)(lVar3 + 0x1fc) = *(undefined8 *)(lVar2 + 0x1fc);
  *(undefined8 *)(lVar3 + 0x204) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x2c);
  *(undefined8 *)(lVar3 + 0x24) = *(undefined8 *)(lVar2 + 0x24);
  *(undefined8 *)(lVar3 + 0x2c) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x288);
  *(undefined8 *)(lVar3 + 0x280) = *(undefined8 *)(lVar2 + 0x280);
  *(undefined8 *)(lVar3 + 0x288) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x298);
  *(undefined8 *)(lVar3 + 0x290) = *(undefined8 *)(lVar2 + 0x290);
  *(undefined8 *)(lVar3 + 0x298) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x2a8);
  *(undefined8 *)(lVar3 + 0x2a0) = *(undefined8 *)(lVar2 + 0x2a0);
  *(undefined8 *)(lVar3 + 0x2a8) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x2b8);
  *(undefined8 *)(lVar3 + 0x2b0) = *(undefined8 *)(lVar2 + 0x2b0);
  *(undefined8 *)(lVar3 + 0x2b8) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0xa8);
  *(undefined8 *)(lVar3 + 0xa0) = *(undefined8 *)(lVar2 + 0xa0);
  *(undefined8 *)(lVar3 + 0xa8) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0xb8);
  *(undefined8 *)(lVar3 + 0xb0) = *(undefined8 *)(lVar2 + 0xb0);
  *(undefined8 *)(lVar3 + 0xb8) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 200);
  *(undefined8 *)(lVar3 + 0xc0) = *(undefined8 *)(lVar2 + 0xc0);
  *(undefined8 *)(lVar3 + 200) = uVar4;
  *(undefined8 *)(lVar3 + 0xd0) = *(undefined8 *)(lVar2 + 0xd0);
  *(undefined1 *)(lVar3 + 0x40) = *(undefined1 *)(lVar2 + 0x40);
  *(undefined4 *)(lVar3 + 0x108) = *(undefined4 *)(lVar2 + 0x108);
  *(undefined4 *)(lVar3 + 0x10c) = *(undefined4 *)(lVar2 + 0x10c);
  *(undefined4 *)(lVar3 + 0x26c) = *(undefined4 *)(lVar2 + 0x26c);
  uVar4 = *(undefined8 *)(lVar2 + 0x214);
  *(undefined8 *)(lVar3 + 0x20c) = *(undefined8 *)(lVar2 + 0x20c);
  *(undefined8 *)(lVar3 + 0x214) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x224);
  *(undefined8 *)(lVar3 + 0x21c) = *(undefined8 *)(lVar2 + 0x21c);
  *(undefined8 *)(lVar3 + 0x224) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x234);
  *(undefined8 *)(lVar3 + 0x22c) = *(undefined8 *)(lVar2 + 0x22c);
  *(undefined8 *)(lVar3 + 0x234) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x254);
  *(undefined8 *)(lVar3 + 0x24c) = *(undefined8 *)(lVar2 + 0x24c);
  *(undefined8 *)(lVar3 + 0x254) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x264);
  *(undefined8 *)(lVar3 + 0x25c) = *(undefined8 *)(lVar2 + 0x25c);
  *(undefined8 *)(lVar3 + 0x264) = uVar4;
  uVar4 = *(undefined8 *)(lVar2 + 0x244);
  *(undefined8 *)(lVar3 + 0x23c) = *(undefined8 *)(lVar2 + 0x23c);
  *(undefined8 *)(lVar3 + 0x244) = uVar4;
  *(undefined4 *)(lVar3 + 300) = *(undefined4 *)(lVar2 + 300);
  return;
}




/* FUN_1805faea0 @ 0x1805faea0 */

void FUN_1805faea0(longlong param_1,undefined1 param_2,ulonglong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  uint uVar5;
  ulonglong uVar6;
  int *piVar7;
  longlong lVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar12;
  longlong local_50;
  undefined4 local_48;
  undefined1 local_40 [24];
  ulonglong uVar11;
  
  if (((*(int *)(param_1 + 0x568) == 2) && (DAT_180da11d4 != 0)) && (DAT_180da11d4 != 5)) {
    FUN_18061af70(*(undefined8 *)(param_1 + 0x880),0x21,param_3,param_4,0xfffffffffffffffe);
  }
  lVar1 = *(longlong *)(param_1 + 0x8f8);
  uVar11 = 0;
  if (lVar1 != 0) {
    if (*(ushort *)(lVar1 + 0x5aa) != 0) {
      *(ushort *)(lVar1 + 0x5ac) = *(ushort *)(lVar1 + 0x5ac) | *(ushort *)(lVar1 + 0x5aa);
      *(undefined2 *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa) = 0;
      *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x5a4) = 0xffffffff;
    }
    FUN_1805f6ce0(param_1,0xffff);
    lVar1 = *(longlong *)(param_1 + 0x588);
    *(undefined8 *)(lVar1 + 0x3498) = 0;
    *(undefined8 *)(lVar1 + 0x34a0) = 0;
    if (*(longlong *)(*(longlong *)(param_1 + 0x8f8) + 0x5e0) != 0) {
      FUN_18060bc00(param_1);
    }
  }
  if (((*(uint *)(param_1 + 0x564) & 0x801) == 1) &&
     (lVar1 = *(longlong *)(param_1 + 0x588), lVar1 != 0)) {
    lVar2 = *(longlong *)(param_1 + 0xab8);
    uVar10 = *(uint *)(lVar2 + 0x62da44);
    if (0 < (int)uVar10) {
      piVar7 = (int *)(lVar2 + 0x2d60);
      uVar6 = uVar11;
      uVar9 = uVar11;
      do {
        if (-1 < *piVar7) goto LAB_1805fafd9;
        uVar6 = (ulonglong)((int)uVar6 + 1);
        uVar9 = uVar9 + 1;
        piVar7 = piVar7 + 0x318;
      } while ((longlong)uVar9 < (longlong)(int)uVar10);
    }
    uVar6 = (ulonglong)uVar10;
LAB_1805fafd9:
    uVar5 = (uint)uVar6;
    while ((int)uVar5 < (int)uVar10) {
      lVar8 = (longlong)(int)uVar6 * 0xc60;
      lVar12 = *(longlong *)(lVar2 + 0x35d0 + lVar8);
      if (((lVar12 != 0) && (*(char *)(lVar12 + 0x8ce) != '\0')) &&
         (plVar3 = *(longlong **)(lVar8 + 0x32d8 + lVar2), plVar3 != (longlong *)0x0)) {
        (**(code **)(*plVar3 + 0x158))(plVar3,lVar1);
      }
      uVar5 = (uint)*(short *)(lVar2 + 0x62ca50 + (longlong)(int)uVar6 * 2);
      uVar6 = (ulonglong)uVar5;
    }
    lVar12 = *(longlong *)(lVar2 + 0x1044e50);
    uVar6 = uVar11;
    if ((*(longlong *)(lVar2 + 0x1044e58) - lVar12) / 0x38 != 0) {
      do {
        if ((((*(longlong *)(uVar6 + lVar12) != 0) &&
             (lVar12 = *(longlong *)(*(longlong *)(uVar6 + lVar12) + 0x298), lVar12 != 0)) &&
            (plVar3 = *(longlong **)(lVar12 + 0x250), plVar3 != (longlong *)0x0)) &&
           (cVar4 = (**(code **)(*plVar3 + 0x30))(), cVar4 != '\0')) {
          plVar3 = *(longlong **)
                    (*(longlong *)(*(longlong *)(uVar6 + *(longlong *)(lVar2 + 0x1044e50)) + 0x298)
                    + 0x250);
          (**(code **)(*plVar3 + 0x158))(plVar3,lVar1);
        }
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
        lVar12 = *(longlong *)(lVar2 + 0x1044e50);
        uVar6 = uVar6 + 0x38;
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)((*(longlong *)(lVar2 + 0x1044e58) - lVar12) / 0x38));
    }
  }
  FUN_1805e2510(param_1,0);
  lVar1 = *(longlong *)(param_1 + 0x880);
  if (*(char *)(lVar1 + 0x8ce) != '\0') {
    FUN_180619b40(lVar1,param_2,param_3 & 0xff);
    local_48 = *(undefined4 *)(lVar1 + 0x948);
    local_50 = lVar1;
    FUN_1805b67d0(*(longlong *)(lVar1 + 0x940) + 0x2b58,local_40,&local_50);
  }
  if (-1 < *(int *)(param_1 + 0x848)) {
    FUN_1805d5e00((longlong)
                  ((int)*(undefined8 *)(param_1 + 0x848) +
                  (int)((ulonglong)*(undefined8 *)(param_1 + 0x848) >> 0x20) *
                  *(int *)(*(longlong *)(param_1 + 0xab8) + 0x1184378)) * 9 +
                  *(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x1184380));
  }
  plVar3 = *(longlong **)(*(longlong *)(param_1 + 0xab8) + 0x1184388);
  (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
  *(undefined8 *)(param_1 + 0x810) = 0;
  *(undefined8 *)(param_1 + 0x818) = 0;
  *(undefined8 *)(param_1 + 0x818) = *(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x18);
  if (*(longlong *)(param_1 + 0x908) != 0) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x908) + 0x1c8) = 0;
  }
  if (*(longlong *)(param_1 + 0x900) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x900) = 0;
  lVar1 = *(longlong *)(param_1 + 0x8f8);
  if (lVar1 != 0) {
    if (*(longlong **)(lVar1 + 0x5e0) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar1 + 0x5e0) + 0x38))();
    }
    FUN_18074b280(lVar1);
  }
  *(undefined8 *)(param_1 + 0x8f8) = 0;
  return;
}




/* FUN_1805fb240 @ 0x1805fb240 */

void FUN_1805fb240(longlong param_1,char param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong *local_res8;
  
  uVar2 = FUN_1805d4af0(*(longlong *)(param_1 + 0xab8) + 0x1044e70);
  uVar3 = DAT_180b26c6c;
  if (param_2 != '\0') {
    uVar3 = 0;
  }
  lVar1 = *(longlong *)
           (*(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x1044e98) + (ulonglong)(uVar2 >> 4) * 8)
  ;
  local_res8 = *(longlong **)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  FUN_1806906a0((ulonglong)(uVar2 & 0xf) * 0x40 + lVar1,*(undefined8 *)(param_1 + 0xab8),&local_res8
                ,uVar3,1);
  FUN_1805faea0(param_1,0,0);
  if ((*(int *)(param_1 + 0x8f0) != 3) &&
     (*(undefined4 *)(param_1 + 0x8f0) = 3, *(char *)(param_1 + 0xb64) != '\0')) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x908) + 0x1d0) = 3;
  }
  *(undefined8 *)(param_1 + 0x8e0) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8e8)];
  return;
}




/* FUN_1805fb350 @ 0x1805fb350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805fb350(longlong param_1,undefined1 param_2)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  
  lVar7 = 0;
  FUN_1806004d0(param_1,2);
  lVar6 = DAT_180d9d970;
  local_58 = DAT_180b19430;
  uStack_5c = _UNK_180b1942c;
  uStack_60 = _UNK_180b19428;
  uStack_64 = _UNK_180b19424;
  local_68 = _DAT_180b19420;
  uStack_6c = _UNK_180b1941c;
  uStack_70 = _UNK_180b19418;
  uStack_74 = _UNK_180b19414;
  local_78 = _DAT_180b19410;
  uStack_7c = _UNK_180b1940c;
  uStack_80 = _UNK_180b19408;
  uStack_84 = _UNK_180b19404;
  local_88 = _DAT_180b19400;
  uStack_8c = _UNK_180b193fc;
  uStack_90 = _UNK_180b193f8;
  uStack_94 = _UNK_180b193f4;
  local_98 = _DAT_180b193f0;
  uStack_9c = _UNK_180b193ec;
  uStack_a0 = _UNK_180b193e8;
  uStack_a4 = _UNK_180b193e4;
  local_a8 = _DAT_180b193e0;
  uStack_ac = _UNK_180b193dc;
  uStack_b0 = _UNK_180b193d8;
  uStack_b4 = PTR_180b193d0._4_4_;
  local_b8 = PTR_180b193d0._0_4_;
  uVar1 = *(undefined4 *)(param_1 + 0x560);
  iVar5 = *(int *)(param_1 + 0x18);
  if ((iVar5 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar5);
  }
  (**(code **)(lVar6 + 0x248))
            (*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),iVar5,0,uVar1,&local_b8);
  if ((iVar5 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar5);
  }
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    plVar2 = *(longlong **)(param_1 + 0xac0);
    iVar5 = _Mtx_lock(&DAT_180da41e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    uVar1 = *(undefined4 *)(*plVar2 + 0x10);
    cVar4 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
    if (((cVar4 != '\0') &&
        (cVar4 = compression_encode_int_safe(&DAT_180da4238,0xc,&DAT_180adc100), cVar4 != '\0')) &&
       (cVar4 = compression_encode_int_safe(&DAT_180da4238,uVar1,&DAT_180adc130), cVar4 != '\0')) {
      compression_encode_int_safe(&DAT_180da4238,param_2,&DAT_180adc110);
    }
    _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
    iVar5 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
    lVar6 = DAT_180da1998;
    if (0 < iVar5) {
      do {
        lVar3 = *(longlong *)(lVar6 + lVar7 * 8);
        if ((lVar3 != 0) && (*(char *)(*(longlong *)(lVar3 + 0x58f8) + 0x1c) != '\0')) {
          FUN_180698340(lVar3,&DAT_180da4238);
          lVar6 = DAT_180da1998;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < iVar5);
    }
    if (DAT_180da4d60 != 0) {
      FUN_18063ee20(DAT_180da1240);
    }
    _DAT_180da47fc = 0;
    memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
    iVar5 = _Mtx_unlock(&DAT_180da41e8);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  FUN_1805fb240(param_1,param_2);
  return;
}




/* FUN_1805fb660 @ 0x1805fb660 */

void FUN_1805fb660(longlong param_1,char param_2,PSRWLOCK param_3)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x810);
  if ((lVar1 != 0) && ((ushort)(*(short *)(lVar1 + 0x40) - 2U) < 2)) {
    if (*(longlong *)(param_1 + 0x8f8) != 0) {
      AcquireSRWLockExclusive(param_3);
      FUN_18060bc00(param_1);
      ReleaseSRWLockExclusive(param_3);
    }
    iVar2 = _Mtx_lock(param_3 + 0xb);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    FUN_1805d04b0(*(undefined8 *)(param_1 + 0xab8),param_1);
    iVar2 = _Mtx_unlock(param_3 + 0xb);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    (**(code **)(**(longlong **)(lVar1 + 0x250) + 0x80))(*(longlong **)(lVar1 + 0x250),0,0,0,0);
    (**(code **)(**(longlong **)(lVar1 + 0x250) + 0x80))(*(longlong **)(lVar1 + 0x250),1,0,0,0);
    (**(code **)**(undefined8 **)(lVar1 + 0x250))(*(undefined8 **)(lVar1 + 0x250),0,lVar1);
    *(undefined8 *)(param_1 + 0xbf0) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xbf8)];
    *(undefined8 *)(param_1 + 0xc00) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xc08)];
    *(undefined8 *)(param_1 + 0xc10) = 0;
    *(undefined8 *)(param_1 + 0xc18) = 0;
    *(undefined8 *)(param_1 + 0xc20) = 0;
    *(undefined8 *)(param_1 + 0xc28) = 0;
    *(undefined1 *)(param_1 + 0xc30) = 1;
    if ((((param_2 == '\0') && (*(char *)(param_1 + 0xc50) == '\0')) && (DAT_180da11d4 != 1)) &&
       (DAT_180da11d4 != 4)) {
      FUN_1805fbaa0(param_1,param_3,0xffffffff);
    }
  }
  return;
}




/* FUN_1805fb800 @ 0x1805fb800 */

void FUN_1805fb800(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  float fVar6;
  
  if ((((*(int *)(param_1 + 0xb00) == 1) && (-1 < *(int *)(param_1 + 0x558))) &&
      (DAT_180da11d4 != 1)) &&
     ((DAT_180da11d4 != 4 &&
      (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x878)] - *(longlong *)(param_1 + 0x870)) *
             DAT_180b26804)))) {
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
      uVar5 = log_change_mount_rider_agent(DAT_180da11d4,1,*(int *)(param_1 + 0x558),0xffffffff,0xffffffff,0,
                            0xfffffffffffffffe);
      log_change_mount_rider_agent(uVar5,0,*(undefined4 *)(param_1 + 0x10),0xffffffff,0xffffffff,0);
    }
    iVar3 = *(int *)(param_1 + 0x558);
    lVar4 = *(longlong *)(param_1 + 0xab8);
    iVar2 = _Mtx_lock(param_2 + 8);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    FUN_180611000((longlong)iVar3 * 0xc60 + lVar4 + 0x2d50,0xffffffff,1,0);
    FUN_180610ce0(param_1,0xffffffff,1);
    iVar3 = _Mtx_unlock(param_2 + 8);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
  }
  if (*(int *)(param_1 + 0x8f0) != 1) {
    return;
  }
  if (*(int *)(param_1 + 0xb00) != 1) {
    plVar1 = *(longlong **)(param_1 + 0x888);
    if ((int)plVar1[0x29f] != 8) {
      if ((int)plVar1[0x29f] != 0) {
        return;
      }
      lVar4 = *plVar1;
      if ((*(uint *)(lVar4 + 0x564) & 0x20000) == 0) {
        return;
      }
      fVar6 = (float)((&DAT_180d9d9c0)[*(int *)(lVar4 + 0x868)] - *(longlong *)(lVar4 + 0x860)) *
              DAT_180b26804;
      if (fVar6 < *(float *)(plVar1 + 0x29a) || fVar6 == *(float *)(plVar1 + 0x29a)) {
        return;
      }
      if (-1 < *(int *)(param_1 + 0x558)) {
        return;
      }
    }
  }
  if (*(int *)(param_1 + 0x560) != 1) {
    return;
  }
  iVar3 = _Mtx_lock(param_2 + 8);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  FUN_1805fb350(param_1,0);
  if ((*(int *)(param_1 + 0x558) < 0) ||
     (lVar4 = (longlong)*(int *)(param_1 + 0x558) * 0xc60 + *(longlong *)(param_1 + 0xab8) + 0x2d50,
     *(int *)(lVar4 + 0xb00) != 0)) {
    if (*(int *)(param_1 + 0x55c) < 0) goto LAB_1805fba69;
    lVar4 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60 + *(longlong *)(param_1 + 0xab8) + 0x2d50;
  }
  FUN_1805fb350(lVar4,0);
LAB_1805fba69:
  iVar3 = _Mtx_unlock(param_2 + 8);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




/* FUN_1805fbaa0 @ 0x1805fbaa0 */

void FUN_1805fbaa0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  spawn_item_entity(*(undefined8 *)(param_1 + 0xab8),param_1,param_3,param_2,0);
  if ((*(int *)(param_1 + 0x8f0) != 3) &&
     (*(undefined4 *)(param_1 + 0x8f0) = 3, *(char *)(param_1 + 0xb64) != '\0')) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x908) + 0x1d0) = 3;
  }
  *(undefined8 *)(param_1 + 0x8e0) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8e8)];
  *(undefined1 *)(param_1 + 0xc50) = 1;
  return;
}




/* FUN_1805fbb20 @ 0x1805fbb20 */

void FUN_1805fbb20(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  longlong local_res8;
  
  if (*(longlong *)(param_1 + 0x810) == 0) {
    return;
  }
  if (*(longlong *)(param_1 + 0x880) == 0) {
    return;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) == '\0') {
    return;
  }
  if (*(longlong *)(param_1 + 0x588) == 0) {
    return;
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  fVar5 = *(float *)(param_1 + 0x8a8) - *(float *)(lVar1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x8a0) - *(float *)(lVar1 + 0xc);
  fVar7 = *(float *)(param_1 + 0x8a4) - *(float *)(lVar1 + 0x10);
  fVar6 = (DAT_180b271b8 - *(float *)(param_1 + 0xc54)) * DAT_180b26ad8 + DAT_180b26924;
  if (DAT_180b26e1c <= fVar6) {
    fVar6 = DAT_180b26e1c;
  }
  if (((fVar8 * fVar8 + fVar7 * fVar7 + fVar5 * fVar5 <= fVar6) &&
      (iVar3 = *(int *)(*(longlong *)(param_1 + 0xab8) + 0x1184a38),
      iVar3 != *(int *)(param_1 + 0x10))) && (iVar3 != *(int *)(param_1 + 0x558)))
  goto LAB_1805fbc1f;
  iVar3 = _Thrd_id();
  if (DAT_180d9fcc0 == 0) {
    iVar2 = *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48);
joined_r0x0001805fbc52:
    if (iVar3 != iVar2) {
      lVar1 = *(longlong *)(param_1 + 0xab8);
      local_res8 = param_1;
      lVar4 = FUN_180615380(lVar1 + 0x11846e0);
      if (lVar4 != 0) {
        FUN_180616140(lVar4,&local_res8);
      }
      iVar3 = _Cnd_signal(lVar1 + 0x1184948);
      if (iVar3 != 0) {
        std::_Throw_C_error(iVar3);
      }
      goto LAB_1805fbc1f;
    }
  }
  else {
    iVar2 = DAT_180d9fcc0;
    if (iVar3 != *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48)) goto joined_r0x0001805fbc52;
  }
  FUN_180611a10(param_1);
LAB_1805fbc1f:
  get_flesh_material(param_1,param_3);
  FUN_1805fbcb0(param_1);
  return;
}




/* FUN_1805fbcb0 @ 0x1805fbcb0 */

void FUN_1805fbcb0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  
  lVar1 = *(longlong *)(param_1 + 0x880);
  if ((*(char *)(lVar1 + 0x8ce) != '\0') && (*(longlong *)(lVar1 + 0x8b8) != 0)) {
    if (((*(byte *)(*(longlong *)(param_1 + 0x810) + 0xa8) >> 3 & 1) == 0) &&
       (2 < (ushort)(*(short *)(*(longlong *)(param_1 + 0x810) + 0x40) - 2U))) {
      lVar6 = *(longlong *)(param_1 + 0x20);
      uVar8 = FUN_1809dd4e0(*(float *)(lVar6 + 0x120) + *(float *)(lVar6 + 0x34));
      *(ulonglong *)(param_1 + 0x528) =
           CONCAT44((int)((ulonglong)uVar8 >> 0x20),(uint)uVar8 ^ DAT_180b28980);
      *(ulonglong *)(param_1 + 0x518) =
           CONCAT44(*(uint *)(param_1 + 0x528) ^ DAT_180b28980,*(undefined4 *)(param_1 + 0x52c));
      if ((*(byte *)(param_1 + 0x564) & 1) != 0) {
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c8);
        *(float *)(lVar2 + 0x10) = *(float *)(lVar6 + 0x94) * DAT_180b26cac;
        fVar9 = *(float *)(lVar6 + 0x138) * DAT_180b26a2c;
        fVar7 = DAT_180b27614;
        if ((DAT_180b27614 <= fVar9) && (fVar7 = fVar9, DAT_180b26ad8 <= fVar9)) {
          fVar7 = DAT_180b26ad8;
        }
        *(float *)(lVar2 + 0x1c) = fVar7;
      }
      uVar3 = DAT_180b27598;
      fVar7 = *(float *)(lVar6 + 0x10);
      fVar9 = *(float *)(lVar6 + 0x14);
      *(float *)(param_1 + 0x548) = *(float *)(param_1 + 0xb68) + *(float *)(lVar6 + 0xc);
      *(float *)(param_1 + 0x54c) = fVar7 + *(float *)(param_1 + 0xb6c);
      *(float *)(param_1 + 0x550) = fVar9 + *(float *)(param_1 + 0xb70);
      *(undefined4 *)(param_1 + 0x554) = uVar3;
      *(float *)(param_1 + 0x550) = *(float *)(lVar6 + 0x108) + *(float *)(param_1 + 0x550);
      lVar6 = *(longlong *)(param_1 + 0x880);
    }
    else {
      lVar6 = *(longlong *)(param_1 + 0x20);
      uVar3 = *(undefined4 *)(lVar6 + 0x10);
      uVar4 = *(undefined4 *)(lVar6 + 0x14);
      uVar5 = *(undefined4 *)(lVar6 + 0x18);
      *(undefined4 *)(param_1 + 0x548) = *(undefined4 *)(lVar6 + 0xc);
      *(undefined4 *)(param_1 + 0x54c) = uVar3;
      *(undefined4 *)(param_1 + 0x550) = uVar4;
      *(undefined4 *)(param_1 + 0x554) = uVar5;
      lVar6 = lVar1;
    }
    FUN_180617970(lVar1,param_1 + 0x518,*(undefined4 *)(lVar6 + 0x8d0));
  }
  return;
}




/* FUN_1805fbe90 @ 0x1805fbe90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1805fbe90(longlong param_1,int param_2,longlong param_3)

{
  longlong lVar1;
  char cVar2;
  ulonglong uVar3;
  longlong lVar4;
  bool bVar5;
  undefined4 uVar6;
  char cVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float local_res8;
  float fStackX_c;
  
  lVar1 = *(longlong *)(param_1 + 0x20);
  if ((*(byte *)(lVar1 + 0x40) & 3) - 2 < 2) {
    return (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x590) + 0x180);
  }
  cVar2 = FUN_180603a60();
  if (cVar2 != '\0') {
    return (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x590) + 0x17c);
  }
  if ((*(int *)(param_3 + 0xa8) - 1U < 2) ||
     (DAT_180b26cec < (float)(*(uint *)(param_3 + 0x80) & DAT_180b28950))) {
    if (*(int *)(param_3 + 0xb0) < 0) {
      fStackX_c = (float)(*(uint *)(param_1 + 0x52c) ^ DAT_180b28980);
      local_res8 = (float)(*(uint *)(param_1 + 0x528) ^ DAT_180b28980);
    }
    else {
      lVar4 = *(longlong *)
               ((longlong)*(int *)(param_3 + 0xb0) * 0xc60 + 0x2d70 + *(longlong *)(param_1 + 0xab8)
               );
      fVar10 = *(float *)(lVar1 + 0xc) - *(float *)(lVar4 + 0xc);
      fStackX_c = *(float *)(lVar1 + 0x10) - *(float *)(lVar4 + 0x10);
      fVar8 = fVar10 * fVar10 + fStackX_c * fStackX_c;
      fVar8 = (float)(fVar8 <= DAT_180b26734) * DAT_180b26734 + fVar8;
      auVar9 = rsqrtss(ZEXT416((uint)fVar8),ZEXT416((uint)fVar8));
      fVar11 = auVar9._0_4_;
      local_res8 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar8 * fVar11 * fVar11);
      fStackX_c = local_res8 * fStackX_c;
      local_res8 = local_res8 * fVar10;
    }
  }
  else {
    fStackX_c = (float)((ulonglong)*(undefined8 *)(param_3 + 0x78) >> 0x20);
    local_res8 = (float)*(undefined8 *)(param_3 + 0x78);
    fVar8 = fStackX_c * fStackX_c + local_res8 * local_res8;
    auVar9 = rsqrtss(ZEXT416((uint)fVar8),ZEXT416((uint)fVar8));
    fVar11 = auVar9._0_4_;
    fVar8 = _DAT_180b27fa0 * fVar11 * (_DAT_180b28510 - fVar8 * fVar11 * fVar11);
    fStackX_c = fStackX_c * fVar8;
    local_res8 = local_res8 * fVar8;
  }
  bVar5 = false;
  uVar6 = 0xffffffff;
  if (param_2 == 5) {
    cVar2 = '\x02';
    lVar4 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
    uVar6 = *(undefined4 *)(*(longlong *)(lVar4 + 0x32e0 + *(longlong *)(param_1 + 0xab8)) + 0x20);
    bVar5 = 3 < *(int *)(*(longlong *)
                          (*(longlong *)(lVar4 + 0x32d8 + *(longlong *)(param_1 + 0xab8)) + 0x25c0)
                        + 0x10);
  }
  else if (param_2 == 4) {
    if (*(int *)(param_3 + 0xa8) == 1) {
      cVar2 = '\x03';
    }
    else {
      if (*(char *)(param_3 + 0xb4) < '\0') {
        cVar2 = -1;
      }
      else {
        cVar2 = *(char *)(*(longlong *)
                           (*(longlong *)(*(longlong *)(param_1 + 0x810) + 0x248) + 0x140) + 0x104 +
                         (longlong)*(char *)(param_3 + 0xb4) * 0x1b0);
      }
      if (cVar2 == '\x03') {
        cVar2 = '\x02';
      }
    }
  }
  else if (*(char *)(param_3 + 0xb4) < '\0') {
    cVar2 = -1;
  }
  else {
    cVar2 = *(char *)(*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x810) + 0x248) + 0x140) +
                      0x104 + (longlong)*(char *)(param_3 + 0xb4) * 0x1b0);
  }
  fVar8 = fStackX_c * *(float *)(param_1 + 0x52c) + local_res8 * *(float *)(param_1 + 0x528);
  if (param_2 == 5) {
    fVar11 = fStackX_c * *(float *)(param_1 + 0x51c) + local_res8 * *(float *)(param_1 + 0x518);
    if (0.0 <= fVar8) {
      cVar7 = (0.0 < fVar11) + '\x06';
    }
    else {
      cVar7 = (0.0 < fVar11) + '\x03';
    }
  }
  else if (DAT_180b27648 <= fVar8) {
    if (fVar8 <= DAT_180b26c6c) {
      cVar7 = DAT_180b26c6c <
              fStackX_c * *(float *)(param_1 + 0x51c) + local_res8 * *(float *)(param_1 + 0x518);
    }
    else {
      cVar7 = '\x05';
    }
  }
  else {
    cVar7 = '\x02';
  }
  uVar3 = FUN_180633ab0(*(undefined8 *)(param_1 + 0x590),uVar6,cVar7,cVar2,
                        *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x3514),bVar5,param_2,
                        DAT_180b26e1c <
                        *(float *)(lVar1 + 0x1c) * *(float *)(lVar1 + 0x1c) +
                        *(float *)(lVar1 + 0x20) * *(float *)(lVar1 + 0x20));
  return uVar3;
}




/* FUN_1805fc270 @ 0x1805fc270 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1805fc270(longlong param_1,undefined8 *param_2,char param_3,float *param_4)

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
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  longlong lVar15;
  float fVar16;
  uint *puVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  
  puVar17 = (uint *)((longlong)param_3 * 0x100 +
                    *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
  do {
    LOCK();
    uVar1 = *puVar17;
    *puVar17 = *puVar17 | 1;
    UNLOCK();
  } while ((uVar1 & 1) != 0);
  fVar19 = (float)puVar17[2];
  fVar16 = (float)puVar17[3];
  *puVar17 = 0;
  fVar21 = *(float *)(param_1 + 0x52c);
  fVar2 = *(float *)(param_1 + 0x51c);
  fVar3 = *param_4;
  lVar15 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  fVar4 = param_4[1];
  fVar5 = param_4[2];
  fVar6 = *(float *)(lVar15 + 0x84);
  fVar7 = *(float *)(lVar15 + 0x80);
  fVar8 = *(float *)(lVar15 + 0x70);
  fVar9 = *(float *)(lVar15 + 0x74);
  fVar10 = *(float *)(lVar15 + 0xa0);
  fVar11 = *(float *)(lVar15 + 0xa4);
  fVar12 = *(float *)(lVar15 + 0x98);
  fVar13 = *(float *)(lVar15 + 0xa8);
  fVar18 = fVar19 * (float)puVar17[4];
  fVar22 = (float)puVar17[1] * fVar16;
  fVar20 = fVar16 * (float)puVar17[4] - (float)puVar17[1] * fVar19;
  fVar14 = *(float *)(param_1 + 0x528);
  fVar22 = fVar22 + fVar22 + fVar18 + fVar18;
  local_f8 = (float)*(undefined8 *)(puVar17 + 5);
  fStack_f4 = (float)((ulonglong)*(undefined8 *)(puVar17 + 5) >> 0x20);
  fStack_f0 = (float)*(undefined8 *)(puVar17 + 7);
  fVar20 = fVar20 + fVar20;
  fVar18 = *(float *)(param_1 + 0x518);
  *param_2 = 0;
  fVar19 = DAT_180b26e1c - (fVar16 * fVar16 + fVar16 * fVar16 + fVar19 * fVar19 + fVar19 * fVar19);
  *(undefined4 *)((longlong)param_2 + 0xc) = 0x7f7fffff;
  fVar21 = (fVar3 - (fStack_f4 * fVar7 + local_f8 * fVar8 + fVar10)) *
           (fVar14 * fVar20 + fVar22 * fVar18) +
           (fVar4 - (fVar6 * fStack_f4 + fVar9 * local_f8 + fVar11)) *
           (fVar22 * fVar2 + fVar21 * fVar20) + fVar19 * (fVar5 - (fStack_f0 * fVar12 + fVar13));
  if (fVar21 <= 0.0) {
    fVar21 = 0.0;
  }
  *(float *)(param_2 + 1) = fVar21;
  return param_2;
}




/* FUN_1805fc520 @ 0x1805fc520 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805fc520(longlong param_1,longlong param_2)

{
  ushort *puVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  undefined1 uVar6;
  char cVar7;
  char cVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  float *pfVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  byte bVar18;
  int iVar19;
  ulonglong uVar20;
  longlong lVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 extraout_XMM0_Qa;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  char local_res8 [8];
  float local_res10;
  float fStackX_14;
  int local_res18 [2];
  int local_res20 [2];
  ulonglong in_stack_fffffffffffffe48;
  char *pcVar32;
  undefined8 in_stack_fffffffffffffe58;
  undefined8 local_198;
  undefined8 uStack_190;
  float local_188;
  float local_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float local_174;
  undefined4 local_170;
  uint local_16c;
  undefined4 local_158;
  undefined8 local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  float local_110;
  undefined4 local_10c;
  undefined2 local_108;
  undefined1 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  float local_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float local_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  int local_d4;
  int local_d0;
  undefined4 local_cc;
  undefined1 local_c8;
  undefined8 local_c4;
  float local_bc;
  undefined8 local_b8;
  
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffe58 >> 0x20);
  local_b8 = 0xfffffffffffffffe;
  uVar13 = 0;
  uVar20 = uVar13;
  if (-1 < *(int *)(param_2 + 0xb0)) {
    uVar20 = *(longlong *)(param_1 + 0xab8) + 0x2d50 + (longlong)*(int *)(param_2 + 0xb0) * 0xc60;
  }
  if (*(int *)(param_1 + 0x568) == 1) {
    lVar21 = *(longlong *)(param_1 + 0x888);
    if (uVar20 == 0) {
      uVar16 = 0xffffffff;
    }
    else {
      uVar16 = *(undefined4 *)(uVar20 + 0x10);
    }
    *(undefined4 *)(lVar21 + 0x2098) = uVar16;
    puVar1 = (ushort *)(lVar21 + 0x138);
    *puVar1 = *puVar1 | 2;
  }
  fVar28 = DAT_180b26e1c;
  fVar5 = DAT_180b26c6c;
  if (*(int *)(param_1 + 0x560) != 1) goto LAB_1805fd113;
  if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
    if ((*(uint *)(param_2 + 0xac) & 0x200) != 0) {
      lVar21 = *(longlong *)(*(longlong *)(param_1 + 0x588) + 0x2480);
      if (lVar21 != 0) {
        uVar13 = *(ulonglong *)(lVar21 + 0x1d0);
      }
      bVar18 = (byte)*(undefined8 *)(*(longlong *)(param_1 + 0x588) + 0x2490);
      if (bVar18 == 0) {
        bVar18 = (byte)uVar13;
      }
      if (bVar18 < 0x4a) {
        uStack_190 = (undefined4 *)0x0;
        local_188 = 0.0;
        local_170 = 0x1000000;
        local_184 = (float)_DAT_180b289d0;
        fStack_180 = (float)((ulonglong)_DAT_180b289d0 >> 0x20);
        fStack_17c = (float)_UNK_180b289d8;
        fStack_178 = (float)((ulonglong)_UNK_180b289d8 >> 0x20);
        local_174 = DAT_180b26c00;
        local_16c = local_16c & 0xffffff00;
        local_198 = (undefined **)
                    ((ulonglong)*(uint *)(*(longlong *)(param_1 + 0x590) + 0x1a8) << 0x20);
        FUN_1805ff4f0(param_1,&local_198);
        goto LAB_1805fd113;
      }
    }
    if (((*(int *)(param_2 + 0xb8) != 1) &&
        (((float)*(int *)(param_2 + 0x88) / *(float *)(param_2 + 0xc0)) * DAT_180b26c6c <
         (float)*(int *)(param_2 + 0x88))) ||
       (uVar17 = *(uint *)(param_1 + 0x918) << 0xd ^ *(uint *)(param_1 + 0x918),
       uVar17 = uVar17 ^ uVar17 >> 0x11, uVar17 = uVar17 ^ uVar17 << 5,
       *(uint *)(param_1 + 0x918) = uVar17,
       (float)(uVar17 - 1) * DAT_180b2679c < *(float *)(param_2 + 0xc0) + *(float *)(param_2 + 0xc0)
       )) {
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x48) < DAT_180e58e08) &&
         (_Init_thread_header(&DAT_180e58e08), DAT_180e58e08 == -1)) {
        local_198 = rglVarString::vftable;
        fStack_180 = 0.0;
        fStack_17c = 0.0;
        uStack_190 = (undefined4 *)0x0;
        local_188 = 0.0;
        puVar15 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *(undefined1 *)puVar15 = 0;
        uStack_190 = puVar15;
        fStack_180 = (float)FUN_18074b310(puVar15);
        *puVar15 = DAT_180b19078;
        *(undefined1 *)(puVar15 + 1) = DAT_180b1907c;
        local_188 = 5.60519e-45;
        DAT_180e58e0c = FUN_180649120(&DAT_180da4db0,&local_198);
        local_198 = rglVarString::vftable;
        FUN_18074b280(puVar15);
        uStack_190 = (undefined4 *)0x0;
        fStack_180 = 0.0;
        local_198 = rglString_base::vftable;
        _Init_thread_footer(&DAT_180e58e08);
      }
      FUN_1805e6d70(param_1,DAT_180e58e0c,2);
    }
    lVar21 = *(longlong *)(param_1 + 0x20);
    uVar23 = FUN_1809dd4e0();
    uVar16 = 5;
    if (0.0 < (float)uVar23 * (*(float *)(lVar21 + 0xc) - *(float *)(param_2 + 0x58)) +
              (*(float *)(param_2 + 0x5c) - *(float *)(lVar21 + 0x10)) *
              (float)((ulonglong)uVar23 >> 0x20)) {
      uVar16 = 2;
    }
    uStack_190 = (undefined4 *)0x0;
    local_188 = 0.0;
    local_170 = 0x1000000;
    local_184 = (float)_DAT_180b289d0;
    fStack_180 = (float)((ulonglong)_DAT_180b289d0 >> 0x20);
    fStack_17c = (float)_UNK_180b289d8;
    fStack_178 = (float)((ulonglong)_UNK_180b289d8 >> 0x20);
    local_174 = DAT_180b26c00;
    local_16c = local_16c & 0xffffff00;
    local_198 = (undefined **)((ulonglong)local_198 & 0xffffffff00000000);
    fVar28 = *(float *)(lVar21 + 0x20);
    fVar22 = *(float *)(lVar21 + 0x1c);
    if ((fVar22 == 0.0) && (fVar28 == 0.0)) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    uVar10 = FUN_180633ab0(*(undefined8 *)(param_1 + 0x590),0xffffffff,uVar16,0xff,
                           in_stack_fffffffffffffe48 & 0xffffffffffffff00,uVar6,CONCAT44(uVar10,1),
                           DAT_180b26e1c < fVar22 * fVar22 + fVar28 * fVar28);
    local_198 = (undefined **)CONCAT44(uVar10,(float)local_198);
    FUN_1805ff4f0(param_1,&local_198);
    goto LAB_1805fd113;
  }
  local_res18[0] = -1;
  local_res20[0] = -1;
  bVar3 = false;
  local_198 = (undefined **)_DAT_180b28620;
  uStack_190 = (undefined4 *)_UNK_180b28628;
  local_res10 = (float)((uint)local_res10 & 0xffffff00);
  local_res8[0] = '\0';
  if (((*(int *)(param_2 + 0xb0) < 0) || (*(char *)(param_2 + 0xbc) != '\0')) ||
     ((*(uint *)(param_2 + 0xac) & 0x100) == 0)) {
    pcVar32 = local_res8;
    pfVar14 = &local_res10;
    FUN_180612350(param_1,param_2,local_res18,local_res20,pfVar14,pcVar32,&local_198);
    iVar19 = local_res18[0];
    if (local_res8[0] == '\0') {
      cVar8 = local_res10._0_1_;
      goto LAB_1805fcbd5;
    }
    iVar11 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0),
                           local_res18[0]);
    iVar11 = *(int *)(DAT_180da4c58 + (longlong)iVar11 * 4);
    if (iVar11 != -1) {
      uVar13 = *(ulonglong *)(DAT_180da4c78 + (longlong)iVar11 * 8);
    }
    lVar21 = *(longlong *)(param_1 + 0xab8) + 0x2d50 + (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
    *(undefined4 *)(lVar21 + 0x4a0) = 0;
    *(undefined **)(lVar21 + 0x4a4) = PTR_180ae1378;
    puVar1 = (ushort *)(*(longlong *)(lVar21 + 0x888) + 0x138);
    *puVar1 = *puVar1 | 0x200;
    fVar22 = *(float *)(uVar13 + 0x1dc);
    if (fVar22 <= 0.0) {
      fVar22 = *(float *)(uVar13 + 0x188);
    }
    *(longlong *)(lVar21 + 0x870) =
         (&DAT_180d9d9c0)[*(int *)(lVar21 + 0x878)] - (longlong)(fVar22 * DAT_180b2778c);
    *(longlong *)(lVar21 + 0x860) =
         (&DAT_180d9d9c0)[*(int *)(lVar21 + 0x868)] - (longlong)DAT_180b2779c;
    *(undefined4 *)(param_1 + 0x820) = 0xffffffff;
    *(uint *)(param_1 + 0x57c) = *(uint *)(uVar13 + 0x1d8) ^ DAT_180b28980;
    FUN_180610ce0(lVar21,0xffffffff,&DAT_180d9d901);
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
      pfVar14 = (float *)CONCAT44((int)((ulonglong)pfVar14 >> 0x20),0xffffffff);
      log_change_mount_rider_agent(DAT_180da11d4,0,*(undefined4 *)(param_1 + 0x55c),0xffffffff,pfVar14,
                    (ulonglong)pcVar32 & 0xffffffff00000000);
    }
    *(undefined4 *)(*(longlong *)(lVar21 + 0x908) + 0xcc) =
         *(undefined4 *)(*(longlong *)(lVar21 + 0x888) + 0x14f8);
    FUN_1805f6df0(lVar21,&local_198);
    uVar23 = FUN_1809dd4e0();
    uVar17 = *(uint *)(lVar21 + 0x918) << 0xd ^ *(uint *)(lVar21 + 0x918);
    uVar17 = uVar17 ^ uVar17 >> 0x11;
    uVar17 = uVar17 ^ uVar17 << 5;
    *(uint *)(lVar21 + 0x918) = uVar17;
    fVar22 = (float)(uVar17 - 1) * DAT_180b2679c + fVar5;
    fStackX_14 = fVar22 * (float)((ulonglong)uVar23 >> 0x20) + fStack_17c;
    local_res10 = fStack_180 - (float)uVar23 * fVar22;
    if ((fStack_180 != local_res10) || (fStack_17c != fStackX_14)) {
      local_158 = 0;
      fStack_180 = local_res10;
      fStack_17c = fStackX_14;
    }
    uVar17 = DAT_180d00908 << 0xd ^ DAT_180d00908;
    uVar17 = uVar17 >> 0x11 ^ uVar17;
    DAT_180d00908 = uVar17 << 5 ^ uVar17;
    *(float *)(*(longlong *)(lVar21 + 0x888) + 0x14d0) =
         (float)(DAT_180d00908 - 1) * _DAT_180b267bc + DAT_180b27244;
    uVar13 = CONCAT71((int7)((ulonglong)pfVar14 >> 8),1);
    cVar8 = FUN_1806beab0(*(longlong *)(lVar21 + 0x888) + 0x180,&local_198,fVar28,1,uVar13);
    if (cVar8 == '\0') {
      lVar2 = *(longlong *)(lVar21 + 0x888);
      uVar23 = FUN_1805f6df0(lVar21,&local_148);
      FUN_1806beab0(lVar2 + 0x180,uVar23,0,0,uVar13 & 0xffffffffffffff00);
    }
  }
  else {
    bVar3 = true;
    cVar8 = '\0';
LAB_1805fcbd5:
    iVar19 = local_res18[0];
    if (((((*(byte *)(param_1 + 0x564) & 0x80) == 0) ||
         ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x868)] - *(longlong *)(param_1 + 0x860)) *
          DAT_180b26804 <= 0.0)) || (*(int *)(param_1 + 0x55c) != -1)) ||
       (cVar7 = FUN_180603a60(param_1), cVar7 != '\0')) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (((cVar8 != '\0') && (!bVar3)) &&
       ((bVar4 && (((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x40) & 1) != 0 ||
                   (0.0 <= *(float *)(*(longlong *)(param_1 + 0x20) + 0x44))))))) {
      uVar12 = uVar13;
      if (*(longlong *)(param_1 + 0x588) != 0) {
        uVar12 = FUN_180617690(*(longlong *)(param_1 + 0x588),0);
      }
      if ((uVar12 >> 0x18 & 1) == 0) {
        *(undefined4 *)(param_1 + 0x57c) = 0xbf19999a;
        *(undefined4 *)(param_1 + 0x820) = *(undefined4 *)(param_2 + 0xb0);
        if (((uVar20 == 0) || ((*(byte *)(uVar20 + 0x564) & 0x40) == 0)) ||
           (*(int *)(param_2 + 0xa8) - 1U < 2)) {
          fVar22 = (float)local_198;
          fVar29 = local_198._4_4_;
          fVar30 = (float)uStack_190;
        }
        else {
          fVar22 = 0.0;
          fVar29 = 0.0;
          fVar30 = fVar28;
        }
        *(float *)(param_1 + 0x56c) = fVar22 + *(float *)(param_1 + 0x56c);
        *(float *)(param_1 + 0x570) = fVar29 + *(float *)(param_1 + 0x570);
        *(float *)(param_1 + 0x574) = fVar30 + *(float *)(param_1 + 0x574);
        if (((DAT_180da11d4 - 2U < 2) && (*(longlong **)(param_1 + 0xac8) != (longlong *)0x0)) &&
           ((**(longlong **)(param_1 + 0xac8) != 0 &&
            (lVar21 = **(longlong **)(**(longlong **)(param_1 + 0xac0) + 0xac8), lVar21 != 0)))) {
          if (*(char *)(lVar21 + 0x31) == '\0') {
            iVar11 = _Mtx_lock(lVar21 + 0x5998);
            if (iVar11 != 0) {
              std::_Throw_C_error(iVar11);
            }
            uVar13 = FUN_1806eab30(lVar21 + 0x50,0x28);
          }
          cVar8 = compression_encode_int_safe(uVar13,0,&DAT_180adc110);
          if (cVar8 != '\0') {
            cVar8 = compression_encode_int_safe(uVar13,5,&DAT_180adc100);
            if (cVar8 != '\0') {
              cVar8 = FUN_180742920(uVar13);
              if (cVar8 != '\0') {
                cVar8 = FUN_180742920(uVar13);
                if (cVar8 != '\0') {
                  FUN_180742920(uVar13);
                }
              }
            }
          }
          if (*(char *)(lVar21 + 0x31) == '\0') {
            FUN_1806eabb0(lVar21 + 0x50);
            iVar11 = _Mtx_unlock(lVar21 + 0x5998);
            if (iVar11 != 0) {
              std::_Throw_C_error(iVar11);
            }
          }
        }
      }
    }
  }
  if ((*(int *)(param_1 + 0x560) == 1) &&
     ((DAT_180b268a0 < (float)*(int *)(param_2 + 0x88) || (*(int *)(param_2 + 0xa8) - 1U < 2)))) {
    local_198 = (undefined **)CONCAT44(DAT_180ae2664,DAT_180ae2660);
    uStack_190 = (undefined4 *)CONCAT44(_UNK_180ae266c,DAT_180ae2668);
    fVar27 = DAT_180ae2660;
    fVar25 = DAT_180ae2664;
    fVar26 = DAT_180ae2668;
    fVar24 = _UNK_180ae266c;
    fVar22 = DAT_180ae2660;
    fVar29 = DAT_180ae2664;
    fVar30 = DAT_180ae2668;
    fVar31 = _UNK_180ae266c;
    if ((-1 < *(char *)(param_2 + 0xb4)) && ((*(uint *)(param_1 + 0x564) & 0x800) != 0)) {
      pfVar14 = (float *)FUN_180617170(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x70,
                                       &local_198,param_2 + 0x58);
      fVar22 = *pfVar14;
      fVar29 = pfVar14[1];
      fVar30 = pfVar14[2];
      fVar31 = pfVar14[3];
      fVar27 = DAT_180da5204;
      if ((((!bVar3) &&
           (iVar11 = FUN_1805fd490(extraout_XMM0_Qa,param_2), fVar27 = DAT_180da5204, iVar11 != 0))
          && (fVar27 = DAT_180da5208, iVar11 != 1)) && (fVar27 = DAT_180da5210, iVar11 == 2)) {
        fVar27 = DAT_180da520c;
      }
      fVar26 = fVar27 * *(float *)(param_2 + 0x80);
      fVar24 = fVar27 * *(float *)(param_2 + 0x7c);
      fVar27 = fVar27 * *(float *)(param_2 + 0x78);
      fVar25 = fVar27 * *(float *)(param_1 + 0x528) + fVar24 * *(float *)(param_1 + 0x52c);
      fVar27 = fVar24 * *(float *)(param_1 + 0x51c) + fVar27 * *(float *)(param_1 + 0x518);
      local_198 = (undefined **)CONCAT44(fVar25,fVar27);
      uStack_190 = (undefined4 *)CONCAT44(DAT_180b27598,fVar26);
      fVar24 = DAT_180b27598;
    }
    if ((*(byte *)(param_2 + 0xac) & 0x40) == 0) {
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x48) < DAT_180e58e10) &&
         (_Init_thread_header(&DAT_180e58e10), DAT_180e58e10 == -1)) {
        local_198 = rglVarString::vftable;
        fStack_180 = 0.0;
        fStack_17c = 0.0;
        uStack_190 = (undefined4 *)0x0;
        local_188 = 0.0;
        puVar15 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *(undefined1 *)puVar15 = 0;
        uStack_190 = puVar15;
        fStack_180 = (float)FUN_18074b310(puVar15);
        *puVar15 = DAT_180b19078;
        *(undefined1 *)(puVar15 + 1) = DAT_180b1907c;
        local_188 = 5.60519e-45;
        DAT_180e58e14 = FUN_180649120(&DAT_180da4db0,&local_198);
        local_198 = rglVarString::vftable;
        FUN_18074b280(puVar15);
        uStack_190 = (undefined4 *)0x0;
        fStack_180 = 0.0;
        local_198 = rglString_base::vftable;
        _Init_thread_footer(&DAT_180e58e10);
      }
      FUN_1805e6d70(param_1,DAT_180e58e14,2,0);
    }
    if ((iVar19 == -1) && (local_res20[0] == -1)) {
      local_198 = (undefined **)0xffffffff00000003;
      uStack_190 = (undefined4 *)CONCAT44(fVar29,fVar22);
      local_170._0_2_ = (ushort)*(byte *)(param_2 + 0xb4);
      local_16c = 0;
      local_188 = fVar30;
      local_184 = fVar31;
      fStack_180 = fVar27;
      fStack_17c = fVar25;
      fStack_178 = fVar26;
      local_174 = fVar24;
      FUN_180686590(param_1 + 0x28,&local_198);
    }
    else {
      if ((*(int *)(param_2 + 0x48) < 0) && (1 < *(int *)(param_2 + 0xa8) - 1U)) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if ((((local_res8[0] != '\0') || ((!bVar3 && (!bVar4)))) ||
          ((uVar20 != 0 && ((*(byte *)(uVar20 + 0x564) & 0x40) != 0)))) ||
         (local_cc = 1,
         DAT_180b27450 < *(float *)(param_2 + 0x90) || DAT_180b27450 == *(float *)(param_2 + 0x90)))
      {
        local_cc = 0;
      }
      if (uVar20 != 0) {
        if (*(int *)(param_2 + 0xa8) == 2) {
          if ((*(uint *)(param_2 + 0x38) >> 0x1c & 1) != 0) {
            fVar28 = fVar28 / *(float *)(uVar20 + 0x434);
          }
        }
        else if (*(int *)(param_2 + 0xa8) == 1) {
          fVar28 = fVar28 / *(float *)(uVar20 + 0x438);
        }
      }
      local_c8 = *(undefined1 *)(param_2 + 0xb4);
      local_100 = 0;
      local_148 = 0xffffffffffffffff;
      local_140 = 0;
      local_138 = 0;
      uStack_130 = 0;
      local_128 = 0;
      local_120 = _DAT_180b289d0;
      uStack_118 = _UNK_180b289d8;
      local_110 = DAT_180b26c00;
      local_10c = 0;
      local_108 = 0x100;
      local_fc = 0x12;
      local_f8 = 0xffffffff;
      local_c4 = 0;
      local_d0 = local_res20[0];
      local_f4 = fVar22;
      fStack_f0 = fVar29;
      fStack_ec = fVar30;
      fStack_e8 = fVar31;
      local_e4 = fVar27;
      fStack_e0 = fVar25;
      fStack_dc = fVar26;
      fStack_d8 = fVar24;
      local_d4 = iVar19;
      local_bc = fVar28;
      FUN_180686a20(param_1 + 0x28,1,&local_148);
    }
  }
LAB_1805fd113:
  if (((((uVar20 != 0) && (*(int *)(uVar20 + 0x560) == 1)) && (*(int *)(param_2 + 0xb8) != 1)) &&
      ((((float)*(int *)(param_2 + 0x88) / *(float *)(param_2 + 0xc0)) * fVar5 <
        (float)*(int *)(param_2 + 0x88) && (*(char *)(param_1 + 0x8d8) == '\0')))) &&
     ((0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x8d0)] - *(longlong *)(param_1 + 0x8c8)) *
             DAT_180b26804 &&
      (uVar17 = *(uint *)(uVar20 + 0x918) << 0xd ^ *(uint *)(uVar20 + 0x918),
      uVar17 = uVar17 ^ uVar17 >> 0x11, uVar17 = uVar17 ^ uVar17 << 5,
      *(uint *)(uVar20 + 0x918) = uVar17, (float)(uVar17 - 1) * DAT_180b2679c < fVar5)))) {
    local_198 = rglVarString::vftable;
    fStack_180 = 0.0;
    fStack_17c = 0.0;
    uStack_190 = (undefined4 *)0x0;
    local_188 = 0.0;
    puVar15 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)puVar15 = 0;
    uStack_190 = puVar15;
    fStack_180 = (float)FUN_18074b310(puVar15);
    *puVar15 = DAT_180b19070;
    *(undefined1 *)(puVar15 + 1) = DAT_180b19074;
    local_188 = 5.60519e-45;
    uVar9 = FUN_180649120(&DAT_180da4db0,&local_198);
    local_198 = rglVarString::vftable;
    FUN_18074b280(puVar15);
    uStack_190 = (undefined4 *)0x0;
    fStack_180 = 0.0;
    local_198 = rglString_base::vftable;
    FUN_1805e6d70(uVar20,uVar9,2);
    *(longlong *)(param_1 + 0x8c8) =
         (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8d0)] - (longlong)_DAT_180b277bc;
  }
  return;
}




/* FUN_1805fd490 @ 0x1805fd490 */

undefined4 FUN_1805fd490(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 0xb8);
  if ((iVar1 != 1) &&
     (((float)*(int *)(param_2 + 0x88) / *(float *)(param_2 + 0xc0)) * DAT_180b26b00 <
      (float)*(int *)(param_2 + 0x88))) {
    uVar2 = 2;
    if (iVar1 == 2) {
      uVar2 = 3;
    }
    return uVar2;
  }
  uVar2 = 1;
  if (iVar1 == 2) {
    uVar2 = 2;
  }
  return uVar2;
}




/* FUN_1805fd4f0 @ 0x1805fd4f0 */

void FUN_1805fd4f0(longlong param_1,longlong param_2)

{
  float fVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  float fVar13;
  float local_res8;
  float local_resc;
  
  local_res8 = *(float *)(param_2 + 0x78) * *(float *)(param_1 + 0x52c) -
               *(float *)(param_1 + 0x528) * *(float *)(param_2 + 0x7c);
  local_resc = *(float *)(param_1 + 0x528) * *(float *)(param_2 + 0x78) +
               *(float *)(param_2 + 0x7c) * *(float *)(param_1 + 0x52c);
  if (*(int *)(param_1 + 0xc4c) != -1) {
    return;
  }
  if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
    fVar13 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x20);
    fVar1 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x1c);
    iVar5 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c0) + 0x10);
    uVar4 = 0xffffffff;
    if (2 < iVar5) {
      uVar4 = 1;
    }
    FUN_180633f80(*(undefined8 *)(param_1 + 0x590),0xffffffff,
                  CONCAT31((int3)((uint)iVar5 >> 8),4 < iVar5),0,&local_res8,0xff,uVar4,
                  DAT_180b26e1c < fVar1 * fVar1 + fVar13 * fVar13);
    return;
  }
  if (*(int *)(param_1 + 0x55c) != -1) {
    uVar8 = *(undefined8 *)(param_1 + 0x590);
    fVar13 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x20);
    fVar1 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x1c);
    bVar7 = DAT_180b26e1c < fVar1 * fVar1 + fVar13 * fVar13;
    if ((*(int *)(param_2 + 0xb8) == 1) ||
       ((float)*(int *)(param_2 + 0x88) <=
        ((float)*(int *)(param_2 + 0x88) / *(float *)(param_2 + 0xc0)) * DAT_180b26b00)) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
    uVar9 = 0xff;
    uVar11 = 0;
    iVar5 = -1;
    uVar12 = (ulonglong)
             *(uint *)(*(longlong *)
                        ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x32e0 +
                        *(longlong *)(param_1 + 0xab8)) + 0x20);
    goto LAB_1805fd73c;
  }
  if (*(char *)(param_2 + 0xb4) < '\0') {
    uVar9 = 0xff;
  }
  else {
    uVar9 = *(undefined1 *)
             (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x810) + 0x248) + 0x140) + 0x104 +
             (longlong)*(char *)(param_2 + 0xb4) * 0x1b0);
  }
  lVar2 = *(longlong *)(param_1 + 0x20);
  uVar12 = 0xffffffff;
  if ((*(byte *)(lVar2 + 0x40) & 3) - 2 < 2) {
    iVar5 = 6;
LAB_1805fd6b5:
    iVar6 = *(int *)(param_2 + 0xb8);
    fVar13 = DAT_180b26c6c;
  }
  else {
    cVar3 = FUN_180603a60();
    iVar5 = (int)uVar12;
    if (cVar3 != '\0') {
      iVar5 = iVar5 + 6;
      goto LAB_1805fd6b5;
    }
    if (*(char *)(param_2 + 0x50) != '\0') {
      iVar5 = 0;
      goto LAB_1805fd6b5;
    }
    if (((((byte)*(undefined4 *)(param_2 + 0xac) & 0x90) != 0x10) || (*(int *)(param_2 + 0xb8) != 2)
        ) || (iVar5 = (*(int *)(param_2 + 0xa8) != 3) + 2, *(int *)(param_2 + 0xa8) == 3))
    goto LAB_1805fd6b5;
    iVar6 = 2;
    fVar13 = DAT_180b26b00;
  }
  if ((iVar6 == 1) ||
     ((float)*(int *)(param_2 + 0x88) <=
      ((float)*(int *)(param_2 + 0x88) / *(float *)(param_2 + 0xc0)) * fVar13)) {
    uVar10 = 0;
  }
  else {
    uVar10 = 1;
  }
  uVar8 = *(undefined8 *)(param_1 + 0x590);
  bVar7 = DAT_180b26e1c <
          *(float *)(lVar2 + 0x1c) * *(float *)(lVar2 + 0x1c) +
          *(float *)(lVar2 + 0x20) * *(float *)(lVar2 + 0x20);
  if ((*(longlong *)(param_1 + 0x588) == 0) ||
     (*(char *)(*(longlong *)(param_1 + 0x588) + 0x3514) == '\0')) {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
  }
  uVar12 = uVar12 & 0xffffffff;
LAB_1805fd73c:
  FUN_180633f80(uVar8,uVar12,uVar10,uVar11,&local_res8,uVar9,iVar5,bVar7);
  return;
}




/* FUN_1805fd800 @ 0x1805fd800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805fd800(longlong param_1,byte param_2,int param_3,int param_4)

{
  ushort *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 local_190;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined8 local_174;
  undefined4 local_16c;
  undefined4 local_168;
  undefined1 local_164;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined2 local_f8;
  undefined6 uStack_f6;
  undefined8 local_e8;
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
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  
  local_e8 = 0xfffffffffffffffe;
  if (param_3 != -1) {
    if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
      lVar8 = *(longlong *)(param_1 + 0x8f8);
      uVar2 = *(ushort *)(lVar8 + 0x5aa);
      if (uVar2 != 0) {
        *(ushort *)(lVar8 + 0x5ac) = *(ushort *)(lVar8 + 0x5ac) | uVar2;
        puVar1 = (ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa);
        *puVar1 = *puVar1 & ~uVar2;
        lVar8 = *(longlong *)(param_1 + 0x8f8);
      }
      *(undefined4 *)(lVar8 + 0x5a4) = 0xffffffff;
    }
    lVar8 = *(longlong *)(param_1 + 0x588);
    iVar7 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(lVar8 + 0xc0));
    iVar7 = *(int *)(DAT_180da4c58 + (longlong)iVar7 * 4);
    lVar9 = 0;
    if (iVar7 != -1) {
      lVar9 = *(longlong *)(DAT_180da4c78 + (longlong)iVar7 * 8);
    }
    iVar7 = -1;
    local_18c = param_3;
    if (lVar9 != 0) {
      iVar7 = *(int *)(lVar9 + 0x1f0);
      local_18c = param_3;
    }
    while (iVar4 = iVar7, iVar4 != -1) {
      iVar7 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(lVar8 + 0xc0),iVar4);
      iVar7 = *(int *)(DAT_180da4c58 + (longlong)iVar7 * 4);
      lVar9 = 0;
      if (iVar7 != -1) {
        lVar9 = *(longlong *)(DAT_180da4c78 + (longlong)iVar7 * 8);
      }
      iVar7 = -1;
      local_18c = iVar4;
      if (lVar9 != 0) {
        iVar7 = *(int *)(lVar9 + 0x1f0);
      }
    }
    local_168 = 0x1000000;
    local_17c = 0;
    local_164 = 0;
    local_190 = 0;
    local_174 = 0;
    local_188 = 0x80000000;
    local_180 = DAT_180b26de4;
    local_178 = DAT_180b26e1c;
    local_16c = DAT_180b26c00;
    (**(code **)(**(longlong **)(param_1 + 0x588) + 0x180))
              (*(longlong **)(param_1 + 0x588),&local_190,
               *(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248));
    (**(code **)**(undefined8 **)(param_1 + 0x588))
              (*(undefined8 **)(param_1 + 0x588),DAT_180b269d0,*(undefined8 *)(param_1 + 0x810));
    if ((((*(uint *)(param_1 + 0x564) & 0x800) != 0) && (*(longlong *)(param_1 + 0x588) != 0)) &&
       (lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x588) + 0x45f0), lVar8 != 0)) {
      *(undefined4 *)(lVar8 + 0x28) = 0xbe99999a;
      *(undefined4 *)(lVar8 + 0x2c) = 0x3e99999a;
      *(undefined4 *)(lVar8 + 0x30) = 0x49742400;
      *(undefined4 *)(lVar8 + 0x34) = 0x3e4ccccd;
      *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x25f5) = 1;
    }
  }
  uVar6 = _UNK_180ae266c;
  uVar5 = DAT_180ae2668;
  uVar3 = DAT_180ae2664;
  *(undefined4 *)(param_1 + 0xc10) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0xc14) = uVar3;
  *(undefined4 *)(param_1 + 0xc18) = uVar5;
  *(undefined4 *)(param_1 + 0xc1c) = uVar6;
  uVar6 = _UNK_180ae266c;
  uVar5 = DAT_180ae2668;
  uVar3 = DAT_180ae2664;
  *(undefined4 *)(param_1 + 0xc20) = DAT_180ae2660;
  *(undefined4 *)(param_1 + 0xc24) = uVar3;
  *(undefined4 *)(param_1 + 0xc28) = uVar5;
  *(undefined4 *)(param_1 + 0xc2c) = uVar6;
  *(undefined1 *)(param_1 + 0xc30) = 1;
  FUN_1806004d0(param_1,param_2 + 3);
  lVar8 = DAT_180d9d970;
  uStack_b0 = _UNK_180b28ba8;
  local_b8 = _DAT_180b28ba0;
  uStack_d0 = _UNK_180b28628;
  local_d8 = _DAT_180b28620;
  local_128 = CONCAT31(local_128._1_3_,0xff);
  uStack_124 = 0xffffffff;
  uStack_120 = CONCAT31(uStack_120._1_3_,0xff);
  uStack_11c = 0;
  uStack_118 = 0;
  uStack_114 = 0;
  uStack_110 = DAT_180b27598;
  local_108 = 0;
  uStack_100 = 0xffffffffffffffff;
  local_f8 = 0;
  uVar3 = *(undefined4 *)(param_1 + 0x560);
  iVar7 = *(int *)(param_1 + 0x18);
  if ((iVar7 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar7);
  }
  local_c8 = local_d8;
  uStack_c0 = uStack_d0;
  local_a8 = CONCAT44(uStack_124,local_128);
  uStack_a0 = CONCAT44(uStack_11c,uStack_120);
  local_98 = CONCAT44(uStack_114,uStack_118);
  uStack_90 = CONCAT44(uStack_10c,uStack_110);
  local_88 = (undefined4)local_108;
  uStack_84 = local_108._4_4_;
  uStack_80 = (undefined4)uStack_100;
  uStack_7c = uStack_100._4_4_;
  local_78 = CONCAT62(uStack_f6,local_f8);
  (**(code **)(lVar8 + 0x248))
            (*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),iVar7,0,uVar3,&local_d8);
  if ((iVar7 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar7);
  }
  if (-1 < param_4) {
    FUN_1805fbaa0(param_1,*(longlong *)(param_1 + 0xab8) + 0x10438f8,param_4);
    FUN_1805cd160(*(undefined8 *)(param_1 + 0xab8),*(undefined4 *)(param_1 + 0x10),0);
  }
  return;
}




/* FUN_1805fdbb0 @ 0x1805fdbb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805fdbb0(longlong param_1,longlong param_2,undefined8 *param_3,undefined1 param_4)

{
  ushort *puVar1;
  ushort uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined2 uVar16;
  ulonglong uVar17;
  undefined8 *puVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  int *piVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  longlong lVar25;
  byte bVar26;
  undefined8 uVar27;
  bool bVar28;
  undefined8 uVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  int local_res8;
  undefined8 local_278;
  float fStack_270;
  undefined4 uStack_26c;
  undefined **local_260;
  char *local_258;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined1 local_234;
  int local_230;
  uint local_22c;
  undefined8 local_228;
  undefined8 uStack_220;
  uint local_218;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined8 local_1b8;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined8 local_128;
  longlong local_120;
  longlong local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_d8;
  undefined8 local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 local_90;
  
  local_d8 = 0xfffffffffffffffe;
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    bVar26 = 1;
  }
  else {
    bVar26 = 0;
  }
  local_res8 = CONCAT31(local_res8._1_3_,bVar26);
  if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
    lVar20 = *(longlong *)(param_1 + 0x8f8);
    uVar2 = *(ushort *)(lVar20 + 0x5aa);
    if (uVar2 != 0) {
      *(ushort *)(lVar20 + 0x5ac) = *(ushort *)(lVar20 + 0x5ac) | uVar2;
      puVar1 = (ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa);
      *puVar1 = *puVar1 & ~uVar2;
      lVar20 = *(longlong *)(param_1 + 0x8f8);
    }
    *(undefined4 *)(lVar20 + 0x5a4) = 0xffffffff;
  }
  if (bVar26 == 0) {
    local_230 = *(int *)(param_2 + 0xb0);
  }
  else {
    local_230 = *(int *)((longlong)param_3 + 0x2c);
  }
  if ((-1 < local_230) &&
     (iVar7 = *(int *)((longlong)local_230 * 0xc60 + 0x32a8 + *(longlong *)(param_1 + 0xab8)),
     -1 < iVar7)) {
    local_230 = iVar7;
  }
  cVar6 = FUN_180603a60(param_1);
  if (cVar6 == '\0') {
    if (bVar26 == 0) goto LAB_1805fde3a;
  }
  else {
    *(undefined1 *)(param_1 + 0x580) = 1;
    if (bVar26 == 0) {
      if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
        plVar3 = *(longlong **)(param_1 + 0xac0);
        iVar7 = _Mtx_lock(&DAT_180da41e8);
        if (iVar7 != 0) {
          std::_Throw_C_error(iVar7);
        }
        uVar36 = *(undefined4 *)(*plVar3 + 0x10);
        cVar6 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
        if ((cVar6 != '\0') &&
           (cVar6 = compression_encode_int_safe(&DAT_180da4238,4,&DAT_180adc100), cVar6 != '\0')) {
          compression_encode_int_safe(&DAT_180da4238,uVar36,&DAT_180adc130);
        }
        lVar20 = *(longlong *)(*plVar3 + 0xac8);
        lVar19 = 0;
        _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
        iVar7 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
        lVar21 = DAT_180da1998;
        if (0 < iVar7) {
          do {
            lVar25 = *(longlong *)(lVar21 + lVar19 * 8);
            if (((lVar25 != 0) && (*(char *)(*(longlong *)(lVar25 + 0x58f8) + 0x1c) != '\0')) &&
               (*(longlong *)(lVar25 + 0x58f8) != lVar20)) {
              FUN_180698340(lVar25,&DAT_180da4238);
              lVar21 = DAT_180da1998;
            }
            lVar19 = lVar19 + 1;
          } while (lVar19 < iVar7);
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
LAB_1805fde3a:
      lVar20 = *(longlong *)(param_1 + 0x888);
      if ((((byte)*(undefined4 *)(lVar20 + 0x2114) & 3) == 3) && (*(int *)(lVar20 + 0x21b0) != -1))
      {
        FUN_1805d1880(*(undefined8 *)(param_1 + 0xab8),*(undefined8 *)(lVar20 + 0x2188));
      }
    }
  }
  if (*(int *)(param_1 + 0x568) == 2) {
    *(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x10d2368) = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x1184370) = 0;
  }
  lVar20 = *(longlong *)(param_1 + 0x588);
  uVar23 = 0;
  if (*(longlong *)(lVar20 + 0x2480) != 0) {
    uVar23 = *(ulonglong *)(*(longlong *)(lVar20 + 0x2480) + 0x1d0);
  }
  uVar24 = *(ulonglong *)(lVar20 + 0x2490);
  uVar15 = uVar23 & 0xffffffffffffff00;
  if ((char)uVar24 == '\0') {
    uVar15 = uVar23;
  }
  uVar23 = uVar15 & 0xfffffffffffffff;
  if ((uVar24 & 0xf000000000000000) == 0) {
    uVar23 = uVar15;
  }
  uVar15 = 0;
  if (*(longlong *)(lVar20 + 0x24c8) != 0) {
    uVar15 = *(ulonglong *)(*(longlong *)(lVar20 + 0x24c8) + 0x1d0);
  }
  uVar4 = *(ulonglong *)(lVar20 + 0x24d8);
  uVar17 = uVar15 & 0xffffffffffffff00;
  if ((char)uVar4 == '\0') {
    uVar17 = uVar15;
  }
  uVar15 = uVar17 & 0xfffffffffffffff;
  if ((uVar4 & 0xf000000000000000) == 0) {
    uVar15 = uVar17;
  }
  if (bVar26 == 0) {
    uVar8 = FUN_1805fd4f0(param_1,param_2);
  }
  else {
    uVar8 = *(uint *)(param_3 + 4);
  }
  local_250 = 0;
  local_238 = 0x1000000;
  local_24c = (undefined4)_DAT_180b289d0;
  uStack_248 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
  uStack_244 = (undefined4)_UNK_180b289d8;
  uStack_240 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
  local_23c = 0x3ecccccd;
  local_234 = 0;
  local_260 = (undefined **)((ulonglong)uVar8 << 0x20);
  local_258 = (char *)((ulonglong)bVar26 << 0x1f | (uVar15 | uVar4 | uVar23 | uVar24) & 0x200);
  FUN_1805ff4f0(param_1,&local_260);
  uVar8 = *(uint *)(*(longlong *)(param_1 + 0x588) + 0x2470);
  uVar23 = (ulonglong)(int)uVar8;
  iVar7 = -1;
  if (uVar8 != *(uint *)(param_1 + 0xc4c)) {
    puVar5 = *(undefined8 **)(*(longlong *)(param_1 + 0x590) + 0x120);
    piVar22 = (int *)*puVar5;
    puVar18 = puVar5;
    if (piVar22 == (int *)0x0) {
      puVar18 = puVar5 + 1;
      piVar22 = (int *)*puVar18;
      while (piVar22 == (int *)0x0) {
        puVar18 = puVar18 + 1;
        piVar22 = (int *)*puVar18;
      }
    }
    uVar24 = uVar23;
    while (iVar7 = local_res8,
          piVar22 != (int *)puVar5[*(longlong *)(*(longlong *)(param_1 + 0x590) + 0x128)]) {
      iVar7 = piVar22[1];
      if ((int)uVar24 == iVar7) {
LAB_1805fe0df:
        iVar7 = (*piVar22 >> 10 & 7U) - 1;
        break;
      }
      if ((uVar23 != 0xffffffffffffffff) && (iVar7 != -1)) {
        lVar20 = *(longlong *)
                  ((longlong)*(int *)(*(longlong *)(param_1 + 0x588) + 0xc0) * 0xe0 + DAT_180da4ca0
                  + 0x78);
        iVar9 = *(int *)(lVar20 + 4 + uVar23 * 8);
        if ((iVar9 == *(int *)(lVar20 + 4 + (longlong)iVar7 * 8)) && (iVar9 != -1))
        goto LAB_1805fe0df;
        uVar24 = (ulonglong)uVar8;
      }
      piVar22 = *(int **)(piVar22 + 2);
      while (piVar22 == (int *)0x0) {
        puVar18 = puVar18 + 1;
        piVar22 = (int *)*puVar18;
      }
    }
  }
  if ((bVar26 == 0) && (iVar7 == 4)) {
    cVar6 = '\0';
    if (-1 < *(char *)(param_2 + 0xb4)) {
      cVar6 = *(char *)(param_2 + 0xb4);
    }
    FUN_180606b00(param_1,cVar6);
  }
  uVar36 = *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0);
  iVar9 = FUN_1805a1120(&DAT_180da4c20,uVar36,uVar8);
  iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4);
  if (iVar9 == -1) {
    lVar20 = 0;
  }
  else {
    lVar20 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
  }
  fVar34 = 0.0;
  fVar31 = DAT_180b27698;
  if (1 < (byte)((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x40) & 3) - 2)) {
    fVar32 = 0.0;
    fVar31 = *(float *)(lVar20 + 0x1d8);
    fVar33 = *(float *)(lVar20 + 0x188);
    iVar9 = *(int *)(lVar20 + 0x1f0);
    while ((fVar31 == 0.0 && (iVar9 != -1))) {
      fVar32 = fVar32 + fVar33;
      iVar9 = FUN_1805a1120(&DAT_180da4c20,uVar36,*(undefined4 *)(lVar20 + 0x1f0));
      iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4);
      if (iVar9 == -1) {
        lVar21 = 0;
      }
      else {
        lVar21 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
      }
      fVar31 = *(float *)(lVar21 + 0x1d8);
      fVar33 = *(float *)(lVar21 + 0x188);
      iVar9 = *(int *)(lVar21 + 0x1f0);
    }
    fVar31 = fVar32 + fVar33 * fVar31;
  }
  if ((*(uint *)(param_1 + 0x564) >> 0xe & 1) != 0) {
    fVar33 = *(float *)(lVar20 + 0x1e0);
    fVar32 = *(float *)(lVar20 + 0x188);
    iVar9 = *(int *)(lVar20 + 0x1f0);
    while ((fVar33 == 0.0 && (iVar9 != -1))) {
      fVar34 = fVar34 + fVar32;
      iVar9 = FUN_1805a1120(&DAT_180da4c20,uVar36,*(undefined4 *)(lVar20 + 0x1f0));
      iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4);
      if (iVar9 == -1) {
        lVar21 = 0;
      }
      else {
        lVar21 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
      }
      fVar33 = *(float *)(lVar21 + 0x1e0);
      fVar32 = *(float *)(lVar21 + 0x188);
      iVar9 = *(int *)(lVar21 + 0x1f0);
    }
    fVar34 = fVar34 + fVar32 * fVar33;
  }
  if ((0.0 <= fVar31) && (fVar31 < DAT_180b26924)) {
    fVar31 = DAT_180b26c6c;
  }
  fVar33 = fVar31;
  if (fVar34 <= fVar31) {
    fVar33 = fVar34;
  }
  *(float *)(param_1 + 0xbe8) = fVar31;
  *(float *)(param_1 + 0xbec) = fVar33;
  if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
    FUN_1806004d0(param_1,4);
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x48) < DAT_180e58e18) &&
       (_Init_thread_header(&DAT_180e58e18), DAT_180e58e18 == -1)) {
      local_260 = rglVarString::vftable;
      uStack_248 = 0;
      uStack_244 = 0;
      local_258 = (char *)0x0;
      local_250 = 0;
      pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar12 = '\0';
      local_258 = pcVar12;
      uStack_248 = FUN_18074b310(pcVar12);
      *(undefined4 *)pcVar12 = s_Death_180b19060._0_4_;
      *(undefined2 *)(pcVar12 + 4) = s_Death_180b19060._4_2_;
      local_250 = 5;
      DAT_180e58e1c = FUN_180649120(&DAT_180da4db0,&local_260);
      local_260 = rglVarString::vftable;
      FUN_18074b280(pcVar12);
      local_258 = (char *)0x0;
      uStack_248 = 0;
      local_260 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58e18);
    }
    FUN_1805e6d70(param_1,DAT_180e58e1c,0,0);
    iVar9 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0),
                          uVar8);
    uVar13 = DAT_180b28980;
    iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4);
    if (iVar9 == -1) {
      lVar20 = 0;
    }
    else {
      lVar20 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
    }
    if (iVar7 == 1) {
      if (*(float *)(lVar20 + 0x1dc) <= 0.0) {
        fVar34 = *(float *)(lVar20 + 0x1e8) - *(float *)(lVar20 + 0x188);
      }
      else {
        fVar34 = (float)((uint)*(float *)(lVar20 + 0x1dc) ^ DAT_180b28980);
      }
      *(float *)(param_1 + 0x57c) = fVar34;
    }
    if (-1 < *(int *)(param_1 + 0x558)) {
      local_250 = 0;
      local_238 = 0x1000000;
      local_24c = (undefined4)_DAT_180b289d0;
      uStack_248 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_244 = (undefined4)_UNK_180b289d8;
      uStack_240 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_23c = 0x3ecccccd;
      local_234 = 0;
      local_260 = (undefined **)((ulonglong)uVar8 << 0x20);
      local_258 = (char *)0x80000000;
      lVar20 = *(longlong *)(param_1 + 0xab8) + 0x2d50 + (longlong)*(int *)(param_1 + 0x558) * 0xc60
      ;
      FUN_1805ff4f0(lVar20,&local_260);
      iVar9 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(lVar20 + 0x588) + 0xc0),
                            uVar8);
      iVar9 = *(int *)(DAT_180da4c58 + (longlong)iVar9 * 4);
      if (iVar9 == -1) {
        lVar21 = 0;
      }
      else {
        lVar21 = *(longlong *)(DAT_180da4c78 + (longlong)iVar9 * 8);
      }
      if (iVar7 == 1) {
        *(undefined4 *)(lVar20 + 0x820) = 0xffffffff;
        fVar34 = *(float *)(lVar21 + 0x1dc);
        *(uint *)(lVar20 + 0x57c) = (uint)fVar34 ^ uVar13;
        if (fVar34 <= DAT_180b275a8) {
          *(float *)(lVar20 + 0x57c) = *(float *)(lVar21 + 0x1e8) - *(float *)(lVar21 + 0x188);
        }
      }
      *(longlong *)(lVar20 + 0x860) =
           (&DAT_180d9d9c0)[*(int *)(lVar20 + 0x868)] - (longlong)DAT_180b2779c;
      lVar19 = FUN_1806150d0(lVar21);
      FUN_180611000(lVar20,0xffffffff,1,*(float *)(lVar21 + 0x188) * *(float *)(lVar19 + 8));
      FUN_180610ce0(param_1,0xffffffff,1);
      if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
        FUN_180614230(lVar20);
      }
    }
    uVar27 = _DAT_180ae2668;
    *(undefined8 *)(param_1 + 0xc10) = _DAT_180ae2660;
    *(undefined8 *)(param_1 + 0xc18) = uVar27;
    uVar27 = _DAT_180ae2668;
    *(undefined8 *)(param_1 + 0xc20) = _DAT_180ae2660;
    *(undefined8 *)(param_1 + 0xc28) = uVar27;
    *(undefined1 *)(param_1 + 0xc30) = 1;
    *(undefined8 *)(param_1 + 0xbd8) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xbe0)];
    goto LAB_1805fedd7;
  }
  if ((*(longlong *)(param_1 + 0x588) != 0) &&
     (lVar20 = *(longlong *)(*(longlong *)(param_1 + 0x588) + 0x45f0), lVar20 != 0)) {
    *(undefined4 *)(lVar20 + 0x28) = 0xbe99999a;
    *(undefined4 *)(lVar20 + 0x2c) = 0x3e99999a;
    *(undefined4 *)(lVar20 + 0x30) = 0x49742400;
    *(undefined4 *)(lVar20 + 0x34) = 0x3e4ccccd;
    *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x25f5) = 1;
  }
  bVar28 = local_230 < 0;
  if (bVar28) {
    local_22c = 0;
    puVar10 = &local_22c;
    uVar13 = 0;
  }
  else {
    puVar10 = (uint *)FUN_1805e29d0((longlong)local_230 * 0xc60 +
                                    *(longlong *)(param_1 + 0xab8) + 0x2d50,&local_228);
    uVar13 = *puVar10;
  }
  local_218 = uVar13;
  *puVar10 = 0;
  if (((bVar28) && (local_22c != 0)) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  if (((!bVar28) && ((int)local_228 != 0)) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  lVar20 = DAT_180d9d970;
  if (bVar26 == 0) {
    uVar36 = *(undefined4 *)(param_2 + 0xb8);
    uVar27 = *(undefined8 *)(param_2 + 0x38);
  }
  else {
    uVar36 = *(undefined4 *)((longlong)param_3 + 0x24);
    uVar27 = param_3[10];
  }
  uVar14 = *(uint *)(param_1 + 0x18);
  local_22c = uVar14;
  if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(uVar14);
  }
  iVar7 = (**(code **)(lVar20 + 0x1f8))
                    (*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),uVar13,uVar14,
                     uVar36,uVar27);
  if ((uVar14 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(uVar14);
  }
  FUN_1806004d0(param_1,iVar7);
  iVar9 = *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                  0x48);
  if (iVar7 == 4) {
    uVar16 = DAT_180e58e24;
    if ((iVar9 < DAT_180e58e20) &&
       (_Init_thread_header(&DAT_180e58e20), uVar16 = DAT_180e58e24, DAT_180e58e20 == -1)) {
      local_260 = rglVarString::vftable;
      uStack_248 = 0;
      uStack_244 = 0;
      local_258 = (char *)0x0;
      local_250 = 0;
      pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar12 = '\0';
      local_258 = pcVar12;
      uStack_248 = FUN_18074b310(pcVar12);
      *(undefined4 *)pcVar12 = s_Death_180b19060._0_4_;
      *(undefined2 *)(pcVar12 + 4) = s_Death_180b19060._4_2_;
      local_250 = 5;
      DAT_180e58e24 = FUN_180649120(&DAT_180da4db0,&local_260);
      local_260 = rglVarString::vftable;
      FUN_18074b280(pcVar12);
      local_258 = (char *)0x0;
      uStack_248 = 0;
      local_260 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58e20);
      uVar16 = DAT_180e58e24;
    }
  }
  else {
    uVar16 = DAT_180e58e2c;
    if ((iVar9 < DAT_180e58e28) &&
       (_Init_thread_header(&DAT_180e58e28), uVar16 = DAT_180e58e2c, DAT_180e58e28 == -1)) {
      local_260 = rglVarString::vftable;
      uStack_248 = 0;
      uStack_244 = 0;
      local_258 = (char *)0x0;
      local_250 = 0;
      puVar11 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *(undefined1 *)puVar11 = 0;
      local_258 = (char *)puVar11;
      uStack_248 = FUN_18074b310(puVar11);
      *puVar11 = DAT_180b19058;
      *(undefined1 *)(puVar11 + 1) = DAT_180b1905c;
      local_250 = 4;
      DAT_180e58e2c = FUN_180649120(&DAT_180da4db0,&local_260);
      local_260 = rglVarString::vftable;
      FUN_18074b280(puVar11);
      local_258 = (char *)0x0;
      uStack_248 = 0;
      local_260 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58e28);
      uVar16 = DAT_180e58e2c;
    }
  }
  FUN_1805e6d70(param_1,uVar16,0,0);
  if ((DAT_180d9a12a != '\0') && (*(int *)(param_1 + 0x568) == 2)) {
    FUN_18061af70(*(undefined8 *)(param_1 + 0x880),0x21);
  }
  if (bVar26 == 0) {
    if ((*(char *)(param_2 + 0x50) == '\0') ||
       (fVar34 = ((float)*(int *)(param_2 + 0x88) / *(float *)(param_2 + 0xc0)) * DAT_180b26f2c,
       *(float *)(param_2 + 0x90) <= fVar34 && fVar34 != *(float *)(param_2 + 0x90))) {
      local_228 = 0;
      uStack_220 = 0;
      local_278 = 0;
      uStack_26c = 0;
      local_228._0_4_ = 0;
      local_228._4_4_ = 0;
      uStack_220._0_4_ = 0;
      uStack_220._4_4_ = 0;
      fStack_270 = 0.0;
      uVar36 = (int)local_228;
      uVar37 = local_228._4_4_;
      uVar38 = (undefined4)uStack_220;
      uVar39 = uStack_220._4_4_;
      goto LAB_1805fe9f8;
    }
    puVar11 = (undefined4 *)
              FUN_180617170(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x70,&local_260,
                            param_2 + 0x58);
    uVar36 = *puVar11;
    uVar37 = puVar11[1];
    uVar38 = puVar11[2];
    uVar39 = puVar11[3];
    *(undefined8 *)(param_1 + 0xbe8) = 0;
    if (((*(uint *)(param_2 + 0x38) >> 0xd & 1) == 0) || (*(char *)(param_2 + 0xb4) != -1)) {
      local_278._0_4_ = *(float *)(param_2 + 0x4c);
      fStack_270 = (float)local_278 * *(float *)(param_2 + 0x28);
      local_278._4_4_ = (float)local_278 * *(float *)(param_2 + 0x24);
      local_278._0_4_ = (float)local_278 * *(float *)(param_2 + 0x20);
    }
    else {
      lVar20 = *(longlong *)(param_1 + 0x20);
      fVar35 = *(float *)(lVar20 + 0x14) - *(float *)(param_2 + 0x18);
      fVar32 = *(float *)(lVar20 + 0x10) - *(float *)(param_2 + 0x14);
      fVar33 = *(float *)(lVar20 + 0xc) - *(float *)(param_2 + 0x10);
      fVar31 = fVar33 * fVar33 + fVar32 * fVar32 + fVar35 * fVar35;
      auVar30 = rsqrtss(ZEXT416((uint)fVar31),ZEXT416((uint)fVar31));
      fVar34 = auVar30._0_4_;
      fVar34 = _DAT_180b27fa0 * fVar34 * (_DAT_180b28510 - fVar31 * fVar34 * fVar34);
      local_278._0_4_ =
           (SQRT(*(float *)(param_2 + 0x20) * *(float *)(param_2 + 0x20) +
                 *(float *)(param_2 + 0x24) * *(float *)(param_2 + 0x24) +
                 *(float *)(param_2 + 0x28) * *(float *)(param_2 + 0x28)) *
           *(float *)(param_2 + 0x4c)) / (fVar34 * fVar31);
      fStack_270 = fVar35 * fVar34 * (float)local_278;
      local_278._4_4_ = fVar32 * fVar34 * (float)local_278;
      local_278._0_4_ = fVar33 * fVar34 * (float)local_278;
    }
    uStack_26c = 0x7f7fffff;
    fVar34 = (float)local_278 * (float)local_278 + local_278._4_4_ * local_278._4_4_ +
             fStack_270 * fStack_270;
    if (_DAT_180b27540 < fVar34) {
      auVar30 = rsqrtss(ZEXT416((uint)fVar34),ZEXT416((uint)fVar34));
      fVar31 = auVar30._0_4_;
      fVar34 = _DAT_180b27fa0 * fVar31 * (_DAT_180b28510 - fVar34 * fVar31 * fVar31);
      fStack_270 = fStack_270 * fVar34 * DAT_180b27450;
      local_278 = CONCAT44(local_278._4_4_ * fVar34 * DAT_180b27450,
                           (float)local_278 * fVar34 * DAT_180b27450);
      uStack_26c = 0x7f7fffff;
      goto LAB_1805fe9f8;
    }
  }
  else {
    if (((*(float *)(param_3 + 2) != 0.0) || (*(float *)((longlong)param_3 + 0x14) != 0.0)) ||
       (*(float *)(param_3 + 3) != 0.0)) {
      *(undefined8 *)(param_1 + 0xbe8) = 0;
    }
    local_278 = param_3[2];
    fStack_270 = *(float *)(param_3 + 3);
    uStack_26c = (undefined4)((ulonglong)param_3[3] >> 0x20);
    uVar36 = *(undefined4 *)param_3;
    uVar37 = *(undefined4 *)((longlong)param_3 + 4);
    uVar38 = *(undefined4 *)(param_3 + 1);
    uVar39 = *(undefined4 *)((longlong)param_3 + 0xc);
LAB_1805fe9f8:
  }
  local_278._0_4_ = (float)local_278 * DAT_180da51a4;
  local_278._4_4_ = local_278._4_4_ * DAT_180da51a4;
  fStack_270 = fStack_270 * DAT_180da51a4;
  *(undefined4 *)(param_1 + 0xc10) = uVar36;
  *(undefined4 *)(param_1 + 0xc14) = uVar37;
  *(undefined4 *)(param_1 + 0xc18) = uVar38;
  *(undefined4 *)(param_1 + 0xc1c) = uVar39;
  *(float *)(param_1 + 0xc20) = (float)local_278;
  *(float *)(param_1 + 0xc24) = local_278._4_4_;
  *(float *)(param_1 + 0xc28) = fStack_270;
  *(undefined4 *)(param_1 + 0xc2c) = uStack_26c;
  *(undefined1 *)(param_1 + 0xc30) = 1;
  *(undefined8 *)(param_1 + 0xbd8) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xbe0)];
  if (-1 < *(int *)(param_1 + 0x55c)) {
    lVar20 = *(longlong *)(param_1 + 0xab8) + 0x2d50 + (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
    *(undefined4 *)(lVar20 + 0x4a0) = 0;
    *(undefined **)(lVar20 + 0x4a4) = PTR_180ae1378;
    puVar1 = (ushort *)(*(longlong *)(lVar20 + 0x888) + 0x138);
    *puVar1 = *puVar1 | 0x200;
    iVar7 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0),
                          local_278._4_4_);
    iVar7 = *(int *)(DAT_180da4c58 + (longlong)iVar7 * 4);
    if (iVar7 == -1) {
      lVar21 = 0;
    }
    else {
      lVar21 = *(longlong *)(DAT_180da4c78 + (longlong)iVar7 * 8);
    }
    fVar34 = *(float *)(lVar21 + 0x1dc);
    if (fVar34 <= 0.0) {
      fVar34 = *(float *)(lVar21 + 0x188);
    }
    *(longlong *)(lVar20 + 0x870) =
         (&DAT_180d9d9c0)[*(int *)(lVar20 + 0x878)] - (longlong)(fVar34 * DAT_180b2778c);
    if (*(int *)(lVar20 + 0x558) == *(int *)(param_1 + 0x10)) {
      FUN_180610ce0(lVar20,0xffffffff,1);
    }
    *(undefined4 *)(*(longlong *)(lVar20 + 0x908) + 0xcc) =
         *(undefined4 *)(*(longlong *)(lVar20 + 0x888) + 0x14f8);
    lVar21 = *(longlong *)(lVar20 + 3000);
    lVar19 = *(longlong *)(lVar20 + 0x20);
    if ((lVar21 == 0) ||
       (cVar6 = FUN_180413700(lVar21,lVar19 + 0xc), local_120 = lVar21, cVar6 == '\0')) {
      local_120 = 0;
    }
    local_128 = *(undefined8 *)(*(longlong *)(lVar20 + 0xab8) + 0x18);
    local_110 = *(undefined8 *)(lVar19 + 0xc);
    uStack_108 = *(undefined8 *)(lVar19 + 0x14);
    local_100 = *(undefined4 *)(lVar19 + 0xb0);
    uStack_fc = *(undefined4 *)(lVar19 + 0xb4);
    uStack_f8 = *(undefined4 *)(lVar19 + 0xb8);
    uStack_f4 = *(undefined4 *)(lVar19 + 0xbc);
    local_e8 = 3;
    local_118 = lVar21;
    local_f0 = local_110;
    uVar29 = FUN_1809dd4e0();
    uVar14 = *(uint *)(lVar20 + 0x918) << 0xd ^ *(uint *)(lVar20 + 0x918);
    uVar14 = uVar14 ^ uVar14 >> 0x11;
    uVar14 = uVar14 ^ uVar14 << 5;
    *(uint *)(lVar20 + 0x918) = uVar14;
    fVar34 = (float)(uVar14 - 1) * DAT_180b2679c + DAT_180b26c6c;
    fVar31 = local_110._4_4_ + (float)((ulonglong)uVar29 >> 0x20) * fVar34;
    fVar34 = (float)local_110 - (float)uVar29 * fVar34;
    local_228 = CONCAT44(fVar31,fVar34);
    if (((float)local_110 != fVar34) || (local_110._4_4_ != fVar31)) {
      local_e8 = 0;
      local_110 = local_228;
    }
    uVar14 = DAT_180d00908 << 0xd ^ DAT_180d00908;
    uVar14 = uVar14 >> 0x11 ^ uVar14;
    DAT_180d00908 = uVar14 << 5 ^ uVar14;
    *(float *)(*(longlong *)(lVar20 + 0x888) + 0x14d0) =
         (float)(DAT_180d00908 - 1) * _DAT_180b267bc + DAT_180b27244;
    uVar23 = CONCAT71((int7)((ulonglong)uVar27 >> 8),1);
    cVar6 = FUN_1806beab0(*(longlong *)(lVar20 + 0x888) + 0x180,&local_128,DAT_180b26e1c,1,uVar23);
    if (cVar6 == '\0') {
      lVar21 = *(longlong *)(lVar20 + 0x888);
      lVar19 = *(longlong *)(lVar20 + 3000);
      lVar25 = *(longlong *)(lVar20 + 0x20);
      if ((lVar19 == 0) || (cVar6 = FUN_180413700(lVar19), local_c8 = lVar19, cVar6 == '\0')) {
        local_c8 = 0;
      }
      local_d0 = *(undefined8 *)(*(longlong *)(lVar20 + 0xab8) + 0x18);
      local_b8 = *(undefined8 *)(lVar25 + 0xc);
      uStack_b0 = *(undefined8 *)(lVar25 + 0x14);
      local_a8 = *(undefined4 *)(lVar25 + 0xb0);
      uStack_a4 = *(undefined4 *)(lVar25 + 0xb4);
      uStack_a0 = *(undefined4 *)(lVar25 + 0xb8);
      uStack_9c = *(undefined4 *)(lVar25 + 0xbc);
      local_90 = 3;
      local_c0 = lVar19;
      local_98 = local_b8;
      FUN_1806beab0(lVar21 + 0x180,&local_d0,0,0,uVar23 & 0xffffffffffffff00);
    }
  }
  if ((uVar13 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
LAB_1805fedd7:
  uStack_140 = 0xffffffff;
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    local_198 = *param_3;
    uStack_190 = param_3[1];
    local_188 = param_3[2];
    uStack_180 = param_3[3];
    local_178 = param_3[4];
    uStack_170._0_4_ = (undefined4)param_3[5];
    local_168 = param_3[6];
    uStack_160 = param_3[7];
    local_158 = param_3[8];
    uStack_150 = param_3[9];
    local_148 = *(undefined4 *)(param_3 + 10);
    uStack_144 = *(undefined4 *)((longlong)param_3 + 0x54);
    uStack_140 = *(undefined4 *)(param_3 + 0xb);
    uStack_13c = *(undefined4 *)((longlong)param_3 + 0x5c);
    local_138 = param_3[0xc];
  }
  else {
    if (*(char *)(param_2 + 0x50) == '\0') {
      iVar7 = *(int *)(param_2 + 0xb0);
      if ((-1 < iVar7) && (-1 < *(int *)(param_2 + 0x48))) {
        uStack_140 = *(undefined4 *)
                      ((longlong)*(int *)(param_2 + 0x48) * 0x2f8 + 0x38 +
                      *(longlong *)
                       ((longlong)iVar7 * 0xc60 + 0x3828 + *(longlong *)(param_1 + 0xab8)));
      }
    }
    else {
      uStack_140 = *(undefined4 *)
                    (*(longlong *)
                      (*(longlong *)
                        (*(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x1044770) +
                        (ulonglong)(*(uint *)(param_2 + 0x48) >> 4) * 8) + 0xf0 +
                      (ulonglong)(*(uint *)(param_2 + 0x48) & 0xf) * 0xc00) + 0x30);
      iVar7 = *(int *)(param_2 + 0xb0);
    }
    local_198 = *(undefined8 *)(param_1 + 0xc10);
    uStack_190 = *(undefined8 *)(param_1 + 0xc18);
    local_188 = *(undefined8 *)(param_1 + 0xc20);
    uStack_180 = *(undefined8 *)(param_1 + 0xc28);
    local_1e8 = CONCAT44(*(undefined4 *)(param_2 + 0xb8),uVar8);
    uStack_170._0_4_ = *(undefined4 *)(param_2 + 0xa8);
    uStack_1e0 = CONCAT44(iVar7,(undefined4)uStack_170);
    local_1d8 = CONCAT71(local_1d8._1_7_,*(undefined1 *)(param_2 + 0xb5));
    local_1d8 = CONCAT44(*(undefined4 *)(param_2 + 0x40),(undefined4)local_1d8);
    uStack_1d0 = CONCAT31(uStack_1d0._1_3_,param_4);
    uStack_1cc = (undefined4)*(undefined8 *)(param_2 + 0x58);
    uStack_1c8 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x58) >> 0x20);
    uStack_1c4 = (undefined4)*(undefined8 *)(param_2 + 0x60);
    uStack_1c0 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x60) >> 0x20);
    uVar27 = *(undefined8 *)(param_2 + 0x38);
    uStack_13c = *(undefined4 *)(param_2 + 0x88);
    local_1a8._0_2_ = CONCAT11(1,*(char *)(param_2 + 0x50));
    local_178 = local_1e8;
    uStack_160 = CONCAT44(uStack_1cc,uStack_1d0);
    local_168 = local_1d8;
    local_158 = CONCAT44(uStack_1c4,uStack_1c8);
    uStack_150 = CONCAT44(uStack_1bc,uStack_1c0);
    local_1b8._0_4_ = (undefined4)uVar27;
    local_1b8._4_4_ = (undefined4)((ulonglong)uVar27 >> 0x20);
    local_148 = (undefined4)local_1b8;
    uStack_144 = local_1b8._4_4_;
    local_138 = local_1a8;
    local_1b8 = uVar27;
    uStack_1b0 = uStack_140;
    uStack_1ac = uStack_13c;
  }
  uStack_170 = CONCAT44(local_230,(undefined4)uStack_170);
  iVar7 = local_230;
  if (((bVar26 == 0) && ((DAT_180da11d4 - 2U & 0xfffffffc) == 0)) && (DAT_180da11d4 != 4)) {
    plVar3 = *(longlong **)(param_1 + 0xac0);
    iVar7 = _Mtx_lock(&DAT_180da41e8);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
    FUN_180690d10(&DAT_180da4238,*(undefined4 *)(*plVar3 + 0x10),&local_198);
    lVar21 = 0;
    _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
    iVar7 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
    lVar20 = DAT_180da1998;
    if (0 < iVar7) {
      do {
        lVar19 = *(longlong *)(lVar20 + lVar21 * 8);
        if ((lVar19 != 0) && (*(char *)(*(longlong *)(lVar19 + 0x58f8) + 0x1c) != '\0')) {
          FUN_180698340(lVar19,&DAT_180da4238);
          lVar20 = DAT_180da1998;
        }
        lVar21 = lVar21 + 1;
      } while (lVar21 < iVar7);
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
    iVar7 = uStack_170._4_4_;
  }
  iVar9 = 0;
  if (((-1 < iVar7) &&
      (iVar9 = *(int *)((longlong)iVar7 * 0xc60 + 0x2d68 + *(longlong *)(param_1 + 0xab8)),
      iVar9 != 0)) && (DAT_180d9da28 != 0)) {
    local_228._0_4_ = iVar9;
    (**(code **)(DAT_180d9da28 + 0x30))(iVar9);
  }
  lVar20 = DAT_180d9d970;
  local_228 = (ulonglong)local_228._4_4_ << 0x20;
  uVar36 = *(undefined4 *)(param_1 + 0x560);
  iVar7 = *(int *)(param_1 + 0x18);
  local_218 = iVar7;
  if ((iVar7 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar7);
  }
  local_208 = local_198;
  uStack_200 = uStack_190;
  local_1f8 = local_188;
  uStack_1f0 = uStack_180;
  local_1e8 = local_178;
  uStack_1e0 = uStack_170;
  local_1d8 = local_168;
  uStack_1d0 = (undefined4)uStack_160;
  uStack_1cc = (undefined4)((ulonglong)uStack_160 >> 0x20);
  uStack_1c8 = (undefined4)local_158;
  uStack_1c4 = (undefined4)((ulonglong)local_158 >> 0x20);
  uStack_1c0 = (undefined4)uStack_150;
  uStack_1bc = (undefined4)((ulonglong)uStack_150 >> 0x20);
  local_1b8 = CONCAT44(uStack_144,local_148);
  uStack_1b0 = uStack_140;
  uStack_1ac = uStack_13c;
  local_1a8 = local_138;
  (**(code **)(lVar20 + 0x248))
            (*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),iVar7,iVar9,uVar36,
             &local_208);
  if ((iVar7 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar7);
  }
  if ((iVar9 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar9);
  }
  return;
}




/* FUN_1805ff470 @ 0x1805ff470 */

void FUN_1805ff470(undefined8 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 local_38;
  undefined4 local_34;
  ulonglong local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  
  local_34 = *param_3;
  local_28 = param_3[10];
  local_24 = param_3[0xf];
  local_30 = *(ulonglong *)(param_3 + 8) | 0x80000000;
  local_20 = param_3[0xb];
  uStack_1c = param_3[0xc];
  uStack_18 = param_3[0xd];
  uStack_14 = param_3[0xe];
  local_f = *(undefined1 *)(param_3 + 0x10);
  local_d = *(undefined1 *)((longlong)param_3 + 0x41);
  local_10 = 1;
  local_e = 1;
  local_c = 0;
  local_38 = param_2;
  FUN_1805ff4f0(local_20,&local_38);
  return;
}




/* FUN_1805ff4f0 @ 0x1805ff4f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1805ff4f0(longlong param_1,int *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  byte bVar6;
  byte extraout_var;
  ulonglong uVar7;
  ulonglong uVar8;
  uint *puVar9;
  longlong lVar10;
  undefined8 uVar11;
  char cVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  int iVar15;
  longlong *plVar16;
  undefined1 auStack_1e8 [32];
  byte local_1c8;
  undefined1 local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined8 local_178;
  undefined1 local_170;
  undefined8 local_16c;
  undefined8 local_164;
  undefined8 local_15c;
  undefined8 local_154;
  undefined8 local_14c;
  undefined4 local_144;
  undefined8 local_140;
  undefined1 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined8 local_dc;
  undefined8 local_d4;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined8 local_bc;
  undefined4 local_b4;
  undefined8 local_b0;
  undefined1 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  uVar7 = *(ulonglong *)(param_1 + 0x880);
  if ((uVar7 == 0) || (*(char *)(uVar7 + 0x8ce) == '\0')) {
    return uVar7 & 0xffffffffffffff00;
  }
  plVar16 = *(longlong **)(param_1 + 0x588);
  bVar6 = 0;
  if ((plVar16 == (longlong *)0x0) || (*(longlong *)(param_1 + 0x810) == 0)) goto LAB_1805ffa71;
  if (*(int *)(param_1 + 0x5f0) == 2) {
LAB_1805ff5a5:
    bVar5 = true;
  }
  else {
    uVar7 = FUN_180617690(plVar16,1);
    uVar8 = FUN_180617690(plVar16,0);
    if (((uVar8 | uVar7) >> 0x18 & 1) != 0) goto LAB_1805ff5a5;
    bVar5 = false;
  }
  bVar6 = (**(code **)(*plVar16 + 0x180))(plVar16,param_2);
  if (bVar6 == 0) goto LAB_1805ffa71;
  if (!bVar5) {
    uVar11 = *(undefined8 *)(param_1 + 0x588);
    uVar7 = FUN_180617690(uVar11,1);
    uVar8 = FUN_180617690(uVar11,0);
    if (((uVar8 | uVar7) >> 0x18 & 1) != 0) {
      *(undefined8 *)(param_1 + 0x608) = *(undefined8 *)(param_1 + 0x474);
      lVar10 = *(longlong *)(param_1 + 0x908);
      *(undefined4 *)(param_1 + 0x610) = 0;
      uVar13 = *(undefined4 *)(param_1 + 0x60c);
      uVar3 = *(undefined4 *)(param_1 + 0x610);
      uVar4 = *(undefined4 *)(param_1 + 0x614);
      *(undefined4 *)(lVar10 + 0x30) = *(undefined4 *)(param_1 + 0x608);
      *(undefined4 *)(lVar10 + 0x34) = uVar13;
      *(undefined4 *)(lVar10 + 0x38) = uVar3;
      *(undefined4 *)(lVar10 + 0x3c) = uVar4;
    }
  }
  lVar10 = *(longlong *)(param_1 + 0x588);
  iVar15 = *param_2;
  uVar7 = FUN_180617690(lVar10,iVar15);
  if ((uVar7 >> 0x1b & 1) != 0) {
    if (iVar15 == 1) {
      uVar7 = FUN_180617690(lVar10,0);
      if ((uVar7 & 0x2000000000) == 0) {
LAB_1805ff694:
        lVar10 = *(longlong *)(param_1 + 0x8f8);
        if ((*(byte *)(lVar10 + 0x5aa) & 0x14) == 0) {
          *(undefined8 *)(lVar10 + 0x504) = 0;
          *(undefined8 *)(lVar10 + 0x50c) = 0;
          lVar10 = *(longlong *)(param_1 + 0x8f8);
          *(undefined8 *)(lVar10 + 0x514) = 0;
          *(undefined8 *)(lVar10 + 0x51c) = 0;
          lVar10 = *(longlong *)(param_1 + 0x8f8);
          *(undefined8 *)(lVar10 + 0x544) = 0;
          *(undefined8 *)(lVar10 + 0x54c) = 0;
          puVar9 = (uint *)((longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0xfb) * 0x100 +
                           *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
          do {
            LOCK();
            uVar2 = *puVar9;
            *puVar9 = *puVar9 | 1;
            UNLOCK();
          } while ((uVar2 & 1) != 0);
          local_98 = *(undefined8 *)(puVar9 + 1);
          uStack_90 = *(undefined8 *)(puVar9 + 3);
          local_88 = *(undefined8 *)(puVar9 + 5);
          uStack_80 = *(undefined8 *)(puVar9 + 7);
          *puVar9 = 0;
          lVar10 = *(longlong *)(param_1 + 0x8f8);
          cVar12 = '\0';
          *(undefined8 *)(lVar10 + 0x4f4) = local_88;
          *(undefined8 *)(lVar10 + 0x4fc) = uStack_80;
          *(float *)(*(longlong *)(param_1 + 0x8f8) + 0x564) = (float)DAT_180d9d9c8 * DAT_180b26804;
          lVar10 = *(longlong *)(param_1 + 0x810);
          if ('\0' < *(char *)(lVar10 + 0x20)) {
            do {
              lVar10 = (longlong)cVar12;
              cVar12 = cVar12 + '\x01';
              puVar1 = (undefined8 *)
                       (*(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18) + 0x30 + lVar10 * 0x100
                       );
              uVar11 = puVar1[1];
              puVar14 = (undefined8 *)(*(longlong *)(param_1 + 0x8f8) + (lVar10 + 0xf) * 0x10);
              *puVar14 = *puVar1;
              puVar14[1] = uVar11;
              lVar10 = *(longlong *)(param_1 + 0x810);
            } while (cVar12 < *(char *)(lVar10 + 0x20));
          }
          puVar9 = (uint *)((longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0x262f) * 0x100 +
                           *(longlong *)(lVar10 + 0x18));
          do {
            LOCK();
            uVar2 = *puVar9;
            *puVar9 = *puVar9 | 1;
            UNLOCK();
          } while ((uVar2 & 1) != 0);
          local_78 = *(undefined8 *)(puVar9 + 1);
          uStack_70 = *(undefined8 *)(puVar9 + 3);
          local_68 = *(undefined8 *)(puVar9 + 5);
          uStack_60 = *(undefined8 *)(puVar9 + 7);
          *puVar9 = 0;
          lVar10 = *(longlong *)(param_1 + 0x8f8);
          *(undefined8 *)(lVar10 + 0xc0) = local_78;
          *(undefined8 *)(lVar10 + 200) = uStack_70;
          *(undefined8 *)(lVar10 + 0xd0) = local_68;
          *(undefined8 *)(lVar10 + 0xd8) = uStack_60;
          puVar9 = (uint *)((longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0x2630) * 0x100 +
                           *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18));
          do {
            LOCK();
            uVar2 = *puVar9;
            *puVar9 = *puVar9 | 1;
            UNLOCK();
          } while ((uVar2 & 1) != 0);
          local_58 = puVar9[1];
          uStack_54 = puVar9[2];
          uStack_50 = puVar9[3];
          uStack_4c = puVar9[4];
          local_48 = puVar9[5];
          uStack_44 = puVar9[6];
          uStack_40 = puVar9[7];
          uStack_3c = puVar9[8];
          *puVar9 = 0;
          lVar10 = *(longlong *)(param_1 + 0x8f8);
          uVar11 = 4;
          *(uint *)(lVar10 + 0xe0) = local_48;
          *(uint *)(lVar10 + 0xe4) = uStack_44;
          *(uint *)(lVar10 + 0xe8) = uStack_40;
          *(uint *)(lVar10 + 0xec) = uStack_3c;
          if (*(int *)(param_1 + 0x21c) != 0) {
            uVar11 = 0x10;
          }
          FUN_1805f6a70(param_1,uVar11,0xc7d5);
          if ((*(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0) != 0) ||
             ((lVar10 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8), lVar10 != 0 &&
              (*(char *)((longlong)
                         *(int *)((longlong)*(int *)(lVar10 + 0xf0) * 0xa0 + 100 +
                                 *(longlong *)(lVar10 + 0xd0)) * 0x170 + 0x135 + DAT_180da4ce0) !=
               '\0')))) {
            uVar11 = 8;
            if (*(int *)(param_1 + 0x21c) != 0) {
              uVar11 = 0x20;
            }
            FUN_1805f6a70(param_1,uVar11,0xc7d5);
          }
        }
      }
    }
    else if ((iVar15 == 0) &&
            ((uVar7 = FUN_180617690(lVar10,0), (uVar7 & 0x2000000000) != 0 ||
             (*(int *)(lVar10 + 0x24b8) == -1)))) goto LAB_1805ff694;
  }
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    lVar10 = *(longlong *)(param_1 + 0x588);
    iVar15 = *param_2;
    uVar7 = *(ulonglong *)(param_2 + 2);
    uVar8 = FUN_180617690(lVar10,iVar15);
    if (((uVar8 | uVar7) >> 0xd & 1) == 0) {
      FUN_180617690(lVar10,iVar15);
      local_1c0 = 0;
      local_1c8 = (extraout_var | (byte)(uVar7 >> 0x10)) & 1;
      if (iVar15 == 0) {
        local_1a8 = *(undefined8 *)(lVar10 + 0x2480);
        uStack_1a0 = *(undefined8 *)(lVar10 + 0x2488);
        puVar14 = &local_1b8;
        local_16c = 0xffffffffffffffff;
        local_134 = 0;
        uVar13 = 9;
        local_12c = DAT_180b26e1c;
        local_1b8 = *(undefined8 *)(lVar10 + 0x2470);
        uStack_1b0 = *(undefined8 *)(lVar10 + 0x2478);
        local_140 = 0xffffffffffffffff;
        local_138 = 0xff;
        local_188 = *(undefined4 *)(lVar10 + 0x24a0);
        uStack_184 = *(undefined4 *)(lVar10 + 0x24a4);
        uStack_180 = *(undefined4 *)(lVar10 + 0x24a8);
        uStack_17c = *(undefined4 *)(lVar10 + 0x24ac);
        local_144 = 0xffffffff;
        local_164 = 0;
        local_198 = *(undefined8 *)(lVar10 + 0x2490);
        uStack_190 = *(undefined8 *)(lVar10 + 0x2498);
        local_15c = 0;
        local_154 = 0;
        local_14c = 0;
        local_178 = *(undefined8 *)(lVar10 + 0x24b0);
        local_130 = 0;
        local_170 = 1;
      }
      else {
        local_118 = *(undefined8 *)(lVar10 + 0x24c8);
        uStack_110 = *(undefined8 *)(lVar10 + 0x24d0);
        puVar14 = &local_128;
        local_dc = 0xffffffffffffffff;
        local_a4 = 0;
        uVar13 = 0;
        local_9c = DAT_180b26e1c;
        local_128 = *(undefined8 *)(lVar10 + 0x24b8);
        uStack_120 = *(undefined8 *)(lVar10 + 0x24c0);
        local_b0 = 0xffffffffffffffff;
        local_a8 = 0xff;
        local_f8 = *(undefined4 *)(lVar10 + 0x24e8);
        uStack_f4 = *(undefined4 *)(lVar10 + 0x24ec);
        uStack_f0 = *(undefined4 *)(lVar10 + 0x24f0);
        uStack_ec = *(undefined4 *)(lVar10 + 0x24f4);
        local_b4 = 0xffffffff;
        local_d4 = 0;
        local_108 = *(undefined8 *)(lVar10 + 0x24d8);
        uStack_100 = *(undefined8 *)(lVar10 + 0x24e0);
        local_cc = 0;
        local_c4 = 0;
        local_bc = 0;
        local_e8 = *(undefined8 *)(lVar10 + 0x24f8);
        local_a0 = 0;
        local_e0 = 1;
      }
      FUN_180639d60(&DAT_180da1260,*(undefined4 *)(param_1 + 0x10),uVar13,puVar14);
    }
  }
LAB_1805ffa71:
  return (ulonglong)bVar6;
}




/* FUN_1805ffaa0 @ 0x1805ffaa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805ffaa0(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  undefined8 uStack_80;
  float local_78;
  char local_74;
  
  lVar9 = *(longlong *)(param_1 + 0x588);
  lVar3 = *(longlong *)(param_1 + 0x20);
  if (((lVar9 != 0) && (uVar8 = FUN_180617690(lVar9,0), (uVar8 >> 9 & 1) == 0)) &&
     (uVar8 = FUN_180617690(lVar9,1), (uVar8 >> 9 & 1) == 0)) {
    local_98 = _DAT_180b28730;
    uStack_90 = _UNK_180b28738;
    local_74 = '\0';
    local_78 = 0.0;
    local_88 = 0;
    uStack_80 = 0;
    find_valid_position(lVar3,*(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x18),&local_a8,param_2,
                  *(int *)(param_1 + 0x560) != 1,
                  (byte)((uint)*(undefined4 *)(param_1 + 0x564) >> 8) & 1);
    if (local_74 == '\x02') {
      uVar7 = *(uint *)(local_88 + 0x18);
    }
    else {
      uVar7 = 0;
    }
    if ((((uVar7 & 0x40) != 0) && (fVar11 = (float)uStack_90, DAT_180b26ad8 < (float)uStack_90)) &&
       (lVar9 = local_88, cVar6 = FUN_180603a60(param_1), fVar1 = DAT_180b27598, cVar6 != '\0')) {
      if (lVar9 == 0) {
        lVar9 = 0;
      }
      else {
        lVar9 = *(longlong *)(lVar9 + 0x10);
      }
      if (*(float *)(lVar9 + 0x88) <= 0.0 && *(float *)(lVar9 + 0x88) != 0.0) {
        fVar14 = *(float *)(*(longlong *)(param_1 + 0x5e8) + 0x80) * DAT_180b27244;
        fVar15 = *(float *)(*(longlong *)(param_1 + 0x5e8) + 0x84) * DAT_180b27244;
        fVar2 = param_2[2];
        fVar13 = param_2[1] - fVar15;
        fVar12 = *param_2 - fVar14;
        fVar14 = (fVar14 + *param_2) - fVar12;
        fVar15 = (fVar15 + param_2[1]) - fVar13;
        fVar11 = ((local_a4 - fVar13) * local_98._4_4_ + (local_a8 - fVar12) * (float)local_98 +
                 (local_a0 - fVar2) * fVar11) /
                 (fVar15 * local_98._4_4_ + fVar14 * (float)local_98 + (fVar2 - fVar2) * fVar11);
        *param_2 = fVar11 * fVar14 + fVar12;
        param_2[1] = fVar11 * fVar15 + fVar13;
        param_2[2] = fVar11 * (fVar2 - fVar2) + fVar2;
        param_2[3] = fVar1;
        goto LAB_1805ffd6e;
      }
    }
    fVar11 = param_2[2];
    if ((fVar11 <= local_78) ||
       (((*(byte *)(lVar3 + 0x40) & 1) != 0 &&
        ((cVar6 = FUN_180603a60(param_1), cVar6 != '\0' || (fVar11 - local_78 < _DAT_180b26974))))))
    {
      param_2[2] = local_78;
    }
  }
LAB_1805ffd6e:
  fVar11 = *(float *)(lVar3 + 0x10);
  fVar1 = *(float *)(lVar3 + 0x14);
  fVar2 = param_2[1];
  fVar12 = param_2[2];
  *(float *)(param_1 + 0xb68) = (*(float *)(lVar3 + 0xc) - *param_2) + *(float *)(param_1 + 0xb68);
  uVar4 = *(undefined8 *)param_2;
  uVar5 = *(undefined8 *)(param_2 + 2);
  *(float *)(param_1 + 0xb6c) = (fVar11 - fVar2) + *(float *)(param_1 + 0xb6c);
  *(float *)(param_1 + 0xb70) = (fVar1 - fVar12) + *(float *)(param_1 + 0xb70);
  *(undefined8 *)(lVar3 + 0xc) = uVar4;
  *(undefined8 *)(lVar3 + 0x14) = uVar5;
  if (-1 < *(int *)(param_1 + 0x558)) {
    lVar9 = *(longlong *)(param_1 + 0xab8);
    lVar10 = (longlong)*(int *)(param_1 + 0x558) * 0xc60;
    lVar3 = *(longlong *)(lVar10 + 0x2d70 + lVar9);
    *(undefined8 *)(lVar3 + 0xc) = uVar4;
    *(undefined8 *)(lVar3 + 0x14) = uVar5;
    *(undefined8 *)(lVar10 + 0x38b8 + lVar9) = 0;
    *(undefined8 *)(lVar10 + 0x38c0 + lVar9) = 0;
    *(undefined4 *)(lVar10 + 0x38c8 + lVar9) = 0;
  }
  return;
}




/* FUN_1805ffe20 @ 0x1805ffe20 */

void FUN_1805ffe20(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = DAT_180b28950;
  fVar1 = *(float *)(param_1 + 0xb68);
  fVar2 = *param_2;
  if (0.0 < *(float *)(param_1 + 0xb70) * param_2[2] +
            *(float *)(param_1 + 0xb6c) * param_2[1] + fVar1 * fVar2) {
    if (0.0 < fVar1 * fVar2) {
      if ((float)((uint)fVar2 & DAT_180b28950) <= (float)((uint)fVar1 & DAT_180b28950)) {
        *(float *)(param_1 + 0xb68) = fVar1 - fVar2;
      }
      else {
        *(undefined4 *)(param_1 + 0xb68) = 0;
      }
    }
    fVar1 = *(float *)(param_1 + 0xb6c);
    fVar2 = param_2[1];
    if (0.0 < fVar1 * fVar2) {
      if ((float)((uint)fVar1 & uVar3) < (float)((uint)fVar2 & uVar3)) {
        *(undefined4 *)(param_1 + 0xb6c) = 0;
        return;
      }
      *(float *)(param_1 + 0xb6c) = fVar1 - fVar2;
    }
  }
  return;
}




/* FUN_1805ffef0 @ 0x1805ffef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1805ffef0(longlong param_1,int param_2,undefined4 param_3,float param_4)

{
  int iVar1;
  longlong lVar2;
  float fVar3;
  undefined8 uVar4;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  
  uVar4 = 0xfffffffffffffffe;
  iVar1 = *(int *)(param_1 + 0x55c);
  if (iVar1 != param_2) {
    if (-1 < iVar1) {
      *(undefined4 *)((longlong)iVar1 * 0xc60 + 0x31f0 + *(longlong *)(param_1 + 0xab8)) = 0;
      *(undefined **)
       ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x31f4 + *(longlong *)(param_1 + 0xab8)) =
           PTR_180ae1378;
    }
    if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
      if (*(int *)(param_1 + 0x568) == 2) {
        *(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x10d2368) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x1184370) = 0;
      }
      FUN_180685ac0(param_1 + 0x28);
      if (*(int *)(param_1 + 0x560) == 1) {
        local_60 = 0;
        local_48 = 0x1000000;
        local_5c = _DAT_180b289d0;
        uStack_58 = _UNK_180b289d4;
        uStack_54 = _UNK_180b289d8;
        uStack_50 = _UNK_180b289dc;
        local_4c = 0x3ecccccd;
        local_44 = 0;
        local_70 = 1;
        local_6c = 0xffffffff;
        local_68 = 0x21;
        FUN_1805ff4f0(param_1,&local_70);
        local_60 = 0;
        local_48 = 0x1000000;
        local_5c = _DAT_180b289d0;
        uStack_58 = _UNK_180b289d4;
        uStack_54 = _UNK_180b289d8;
        uStack_50 = _UNK_180b289dc;
        local_4c = 0x3ecccccd;
        local_44 = 0;
        local_70 = 0;
        local_68 = 0x80000000;
        local_6c = param_3;
        FUN_1805ff4f0(param_1,&local_70);
      }
    }
    lVar2 = *(longlong *)(param_1 + 0xab8) + 0x1043900;
    iVar1 = _Mtx_lock(lVar2);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    fVar3 = 0.0;
    if (DAT_180b269d0 <= param_4) {
      fVar3 = param_4;
    }
    FUN_180611000(param_1,param_2,1,fVar3,uVar4);
    iVar1 = _Mtx_unlock(lVar2);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  return;
}




/* FUN_1806000d0 @ 0x1806000d0 */

ulonglong FUN_1806000d0(longlong param_1)

{
  ulonglong uVar1;
  int *piVar2;
  longlong lVar3;
  
  lVar3 = 0;
  piVar2 = (int *)(*(longlong *)(param_1 + 0xad8) + 0xf8);
  while ((piVar2[-0x30] < 1 ||
         (((uVar1 = *(ulonglong *)((longlong)*piVar2 * 0xa0 + 0x50 + *(longlong *)(piVar2 + -8)),
           (uVar1 >> 9 & 1) != 0 && ((short)piVar2[-0x3a] < 1)) || ((uVar1 >> 0x1c & 1) == 0))))) {
    lVar3 = lVar3 + 1;
    piVar2 = piVar2 + 0xbe;
    if (3 < lVar3) {
      return (ulonglong)piVar2 & 0xffffffffffffff00;
    }
  }
  return CONCAT71((int7)((ulonglong)piVar2 >> 8),1);
}




/* FUN_180600130 @ 0x180600130 */

ulonglong FUN_180600130(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0xad8) + 0xee4);
  uVar3 = (ulonglong)iVar1;
  if ((-1 < iVar1) &&
     (lVar4 = uVar3 * 0x2f8 + *(longlong *)(param_1 + 0xad8), 0 < *(int *)(lVar4 + 0x38))) {
    uVar3 = *(ulonglong *)(lVar4 + 0xd8);
    uVar2 = *(ulonglong *)((longlong)*(int *)(lVar4 + 0xf8) * 0xa0 + 0x50 + uVar3);
    if ((((uVar2 >> 9 & 1) == 0) || (0 < *(short *)(lVar4 + 0x10))) && ((uVar2 >> 0x1c & 1) != 0)) {
      return CONCAT71((int7)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffffffffffff00;
}




/* FUN_180600190 @ 0x180600190 */

void FUN_180600190(longlong param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  iVar2 = *(int *)(param_1 + 0xb60);
  *(undefined4 *)(param_1 + 0xb60) = param_2;
  if (*(char *)(param_1 + 0xb64) == '\0') goto LAB_18060024f;
  if (*(char *)(*(longlong *)(param_1 + 0x908) + 0xc1) != '\0') {
    lVar11 = (longlong)*(int *)(param_1 + 0x558) * 0xc60;
    if (*(int *)(lVar11 + 0x32b0 + *(longlong *)(param_1 + 0xab8)) == 1) {
      param_2 = *(undefined4 *)(lVar11 + 0x38b0 + *(longlong *)(param_1 + 0xab8));
    }
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x908) + 0x20c) = param_2;
  if (*(int *)(param_1 + 0x55c) < 0) goto LAB_18060024f;
  lVar11 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60 + *(longlong *)(param_1 + 0xab8);
  if (*(char *)(*(longlong *)(lVar11 + 0x3658) + 0xc1) == '\0') {
LAB_180600242:
    uVar6 = *(undefined4 *)(lVar11 + 0x38b0);
  }
  else {
    lVar8 = (longlong)*(int *)(lVar11 + 0x32a8) * 0xc60;
    if (*(int *)(lVar8 + 0x32b0 + *(longlong *)(lVar11 + 0x3808)) != 1) goto LAB_180600242;
    uVar6 = *(undefined4 *)(lVar8 + 0x38b0 + *(longlong *)(lVar11 + 0x3808));
  }
  *(undefined4 *)(*(longlong *)(lVar11 + 0x3658) + 0x20c) = uVar6;
LAB_18060024f:
  if (((*(byte *)(param_1 + 0x564) & 1) == 0) && (iVar3 = *(int *)(param_1 + 0xb60), -1 < iVar2)) {
    if ((*(int *)(param_1 + 0x560) == 1) && (*(longlong *)(param_1 + 0x888) != 0)) {
      puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
      *puVar1 = *puVar1 | 0x10;
    }
    if (-1 < iVar3) {
      lVar11 = *(longlong *)(param_1 + 0xab8);
      if (*(char *)(lVar11 + 0x10438ec) == '\0') {
        uVar7 = (uint)(*(longlong *)(lVar11 + 0x10438d0) - *(longlong *)(lVar11 + 0x10438c8) >> 3);
      }
      else {
        uVar7 = *(uint *)(lVar11 + 0x10438e8);
      }
      if (0 < (int)uVar7) {
        lVar11 = 0;
        uVar10 = (ulonglong)uVar7;
        do {
          lVar4 = *(longlong *)(param_1 + 0xab8);
          lVar8 = lVar4 + 0x103f908;
          if (*(char *)(lVar4 + 0x10438ec) == '\0') {
            lVar8 = *(longlong *)(lVar4 + 0x10438c8);
          }
          lVar8 = *(longlong *)(lVar8 + lVar11);
          lVar5 = *(longlong *)(lVar8 + 0x888);
          if (((*(int *)(lVar8 + 0x560) == 1) && (lVar5 != 0)) &&
             (uVar7 = *(uint *)(lVar8 + 0xb60), -1 < (int)uVar7)) {
            iVar9 = *(int *)(lVar4 + 0x10448a0) >> 3;
            if (((*(byte *)((longlong)(iVar9 * iVar2 + ((int)uVar7 >> 3)) +
                           *(longlong *)(lVar4 + 0x1044898)) & (&DAT_180ad9028)[uVar7 & 7]) != 0) &&
               ((*(byte *)((longlong)(iVar9 * iVar3 + ((int)uVar7 >> 3)) +
                          *(longlong *)(lVar4 + 0x1044898)) & (&DAT_180ad9028)[uVar7 & 7]) == 0)) {
              *(undefined4 *)(lVar5 + 0x1be4) = 0;
              *(undefined1 *)(lVar5 + 0x1820) = 0;
              *(undefined8 *)(lVar5 + 0x1810) = (&DAT_180d9d9c0)[*(int *)(lVar5 + 0x1818)];
              *(undefined4 *)(lVar5 + 0x1c84) = 0xffffffff;
              *(undefined4 *)(lVar5 + 0x1c8c) = 0xffffffff;
              *(undefined4 *)(lVar5 + 0x1c94) = 0xffffffff;
              *(undefined4 *)(lVar5 + 0x1c9c) = 0xffffffff;
              *(undefined4 *)(lVar5 + 0x1ca4) = 0;
              *(undefined4 *)(lVar5 + 0x2084) = 0;
              *(undefined1 *)(lVar5 + 0x1cc0) = 0;
              *(undefined8 *)(lVar5 + 0x1cb0) = (&DAT_180d9d9c0)[*(int *)(lVar5 + 0x1cb8)];
            }
          }
          lVar11 = lVar11 + 8;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
  }
  return;
}




/* FUN_180600430 @ 0x180600430 */

float FUN_180600430(longlong param_1)

{
  if (*(char *)(param_1 + 0x5f5) != '\0') {
    return *(float *)(*(longlong *)(param_1 + 0x20) + 0x84) * *(float *)(param_1 + 0x5f8);
  }
  return *(float *)(param_1 + 0x5f8);
}




/* FUN_180600460 @ 0x180600460 */

void FUN_180600460(longlong param_1,undefined4 param_2,undefined1 param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x888);
  lVar2 = *(longlong *)(param_1 + 0x908);
  *(undefined4 *)(param_1 + 0x5f8) = param_2;
  *(undefined1 *)(param_1 + 0x5f5) = param_3;
  if (((*(char *)(lVar1 + 0x15a0) != '\0') || ((*(uint *)(lVar1 + 0x14d4) >> 8 & 1) != 0)) &&
     (*(int *)(lVar1 + 0x14f8) != 0)) {
    *(undefined4 *)(lVar2 + 0x118) = DAT_180b27698;
    *(undefined1 *)(lVar2 + 0x11c) = param_3;
    return;
  }
  *(undefined4 *)(lVar2 + 0x118) = param_2;
  *(undefined1 *)(lVar2 + 0x11c) = param_3;
  return;
}




/* FUN_1806004d0 @ 0x1806004d0 */

void FUN_1806004d0(longlong param_1,int param_2)

{
  uint *puVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  byte bVar9;
  ulonglong uVar10;
  longlong lVar11;
  bool bVar12;
  
  if ((param_2 == 1) || (*(int *)(param_1 + 0x568) != 1)) goto LAB_1806005ec;
  lVar11 = *(longlong *)(param_1 + 0x888);
  iVar7 = *(int *)(lVar11 + 0x14f8);
  if (iVar7 == 0) {
    bVar12 = *(char *)(lVar11 + 0x209c) == '\0';
    if (*(char *)(lVar11 + 0x209c) == '\0') goto LAB_1806005be;
LAB_18060053e:
    cVar4 = '\x01';
  }
  else {
    bVar12 = (iVar7 - 1U & 0xfffffffd) == 0;
    if ((iVar7 - 2U & 0xfffffffd) == 0) goto LAB_18060053e;
LAB_1806005be:
    cVar4 = '\0';
  }
  if ((bVar12 != false) || (cVar4 != '\0')) {
    agent_on_targeted(param_1,*(undefined4 *)(lVar11 + 0x1504),0xffffffff,bVar12,cVar4,0);
  }
  plVar2 = *(longlong **)(param_1 + 0x888);
  iVar7 = *(int *)((longlong)plVar2 + 0x1504);
  if (-1 < iVar7) {
    if ((-1 < (int)plVar2[0x2f4]) && (iVar7 != -1)) {
      bVar9 = (byte)(int)plVar2[0x2f4];
      if (*(int *)(*plVar2 + 0x55c) < 0) {
        uVar6 = 1 << (bVar9 & 0x1f);
      }
      else {
        bVar9 = bVar9 & 0x1f;
        uVar6 = -0x7ffffffd << bVar9 | 0x80000003U >> 0x20 - bVar9;
      }
      puVar1 = (uint *)((longlong)iVar7 * 0xc60 + 0x3580 + plVar2[0x29b]);
      *puVar1 = *puVar1 & ~uVar6;
      *(undefined4 *)(plVar2 + 0x2f4) = 0xffffffff;
    }
    *(undefined8 *)((longlong)plVar2 + 0x1504) = 0xffffffffffffffff;
  }
LAB_1806005ec:
  if (param_2 == 5) {
    lVar11 = *(longlong *)(param_1 + 0xab8);
    if (*(char *)(lVar11 + 0x10438ec) == '\0') {
      uVar6 = (uint)(*(longlong *)(lVar11 + 0x10438d0) - *(longlong *)(lVar11 + 0x10438c8) >> 3);
    }
    else {
      uVar6 = *(uint *)(lVar11 + 0x10438e8);
    }
    if (0 < (int)uVar6) {
      lVar11 = 0;
      uVar10 = (ulonglong)uVar6;
      do {
        lVar3 = *(longlong *)(param_1 + 0xab8);
        lVar8 = lVar3 + 0x103f908;
        if (*(char *)(lVar3 + 0x10438ec) == '\0') {
          lVar8 = *(longlong *)(lVar3 + 0x10438c8);
        }
        lVar3 = *(longlong *)(lVar11 + lVar8);
        if (-1 < *(int *)(lVar3 + 0x10)) {
          plVar2 = *(longlong **)(lVar3 + 0x888);
          if ((char)plVar2[1099] == '\0') {
            iVar7 = *(int *)((longlong)plVar2 + 0x1504);
          }
          else {
            iVar7 = *(int *)((longlong)plVar2 + 0x225c);
          }
          if (iVar7 == *(int *)(param_1 + 0x10)) {
            iVar7 = (int)plVar2[0x29f];
            if (iVar7 == 0) {
              bVar12 = *(char *)((longlong)plVar2 + 0x209c) == '\0';
              if (*(char *)((longlong)plVar2 + 0x209c) == '\0') goto LAB_18060072b;
LAB_1806006c5:
              uVar5 = 1;
            }
            else {
              bVar12 = (iVar7 - 1U & 0xfffffffd) == 0;
              if ((iVar7 - 2U & 0xfffffffd) == 0) goto LAB_1806006c5;
LAB_18060072b:
              uVar5 = 0;
            }
            agent_on_targeted(lVar3,*(int *)(param_1 + 0x10),0xffffffff,bVar12,uVar5,0);
            if ((-1 < (int)plVar2[0x2f4]) && (*(int *)((longlong)plVar2 + 0x1504) != -1)) {
              bVar9 = (byte)(int)plVar2[0x2f4];
              if (*(int *)(*plVar2 + 0x55c) < 0) {
                uVar6 = 1 << (bVar9 & 0x1f);
              }
              else {
                bVar9 = bVar9 & 0x1f;
                uVar6 = -0x7ffffffd << bVar9 | 0x80000003U >> 0x20 - bVar9;
              }
              puVar1 = (uint *)((longlong)*(int *)((longlong)plVar2 + 0x1504) * 0xc60 + 0x3580 +
                               plVar2[0x29b]);
              *puVar1 = *puVar1 & ~uVar6;
              *(undefined4 *)(plVar2 + 0x2f4) = 0xffffffff;
            }
            *(undefined8 *)((longlong)plVar2 + 0x1504) = 0xffffffffffffffff;
          }
        }
        lVar11 = lVar11 + 8;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    if ((*(byte *)(param_1 + 0x564) & 1) == 0) {
      iVar7 = *(int *)(param_1 + 0x55c);
      if (iVar7 != -1) {
        lVar11 = *(longlong *)(param_1 + 0xab8);
        FUN_180611000(param_1,0xffffffff,0,0);
        FUN_180610ce0((longlong)iVar7 * 0xc60 + lVar11 + 0x2d50,0xffffffff);
      }
    }
    else {
      iVar7 = *(int *)(param_1 + 0x558);
      if (iVar7 != -1) {
        lVar11 = *(longlong *)(param_1 + 0xab8);
        FUN_180610ce0(param_1,0xffffffff);
        FUN_180611000((longlong)iVar7 * 0xc60 + lVar11 + 0x2d50,0xffffffff,0,0);
      }
    }
  }
  else if (param_2 == 2) {
    lVar11 = *(longlong *)(param_1 + 0xab8);
    if (*(char *)(lVar11 + 0x10438ec) == '\0') {
      uVar6 = (uint)(*(longlong *)(lVar11 + 0x10438d0) - *(longlong *)(lVar11 + 0x10438c8) >> 3);
    }
    else {
      uVar6 = *(uint *)(lVar11 + 0x10438e8);
    }
    if (0 < (int)uVar6) {
      lVar11 = 0;
      uVar10 = (ulonglong)uVar6;
      do {
        lVar3 = *(longlong *)(param_1 + 0xab8);
        lVar8 = lVar3 + 0x103f908;
        if (*(char *)(lVar3 + 0x10438ec) == '\0') {
          lVar8 = *(longlong *)(lVar3 + 0x10438c8);
        }
        if (-1 < *(int *)(*(longlong *)(lVar11 + lVar8) + 0x10)) {
          lVar3 = *(longlong *)(*(longlong *)(lVar11 + lVar8) + 0x888);
          if (*(char *)(lVar3 + 0x2258) == '\0') {
            iVar7 = *(int *)(lVar3 + 0x1504);
          }
          else {
            iVar7 = *(int *)(lVar3 + 0x225c);
          }
          if (iVar7 == *(int *)(param_1 + 0x10)) {
            FUN_1805e6890();
          }
        }
        lVar11 = lVar11 + 8;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  *(int *)(param_1 + 0x560) = param_2;
  if (*(char *)(param_1 + 0xb64) == '\0') {
    return;
  }
  FUN_180692380(*(undefined8 *)(param_1 + 0x908),param_1);
  return;
}




/* FUN_1806008e0 @ 0x1806008e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806008e0(longlong param_1,int param_2,longlong param_3,undefined8 param_4,
                  undefined4 param_5,ulonglong param_6,ulonglong param_7,uint param_8,
                  longlong *param_9,undefined1 param_10,char param_11)

{
  ushort *puVar1;
  ulonglong uVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined4 uVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong **local_b0;
  longlong ***local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined1 local_6c;
  undefined8 local_68;
  longlong ***local_60;
  longlong ***local_58;
  
  local_68 = 0xfffffffffffffffe;
  lVar12 = *(longlong *)(param_1 + 0xad8);
  iVar9 = *(int *)(lVar12 + 0xee0);
  lVar10 = lVar12 + (longlong)param_2 * 0x2f8;
  bVar5 = false;
  if ((((DAT_180da11d4 == 1) || (*(int *)(lVar12 + 0xee4) < 0)) ||
      (param_2 != *(int *)(lVar12 + 0xee4))) || (-1 < *(int *)(param_3 + 0xfc))) {
LAB_180600960:
    if (-1 < iVar9) {
      plVar13 = (longlong *)(lVar12 + 8 + (longlong)iVar9 * 0x2f8);
      goto LAB_180600980;
    }
  }
  else if (-1 < iVar9) {
    bVar5 = true;
    goto LAB_180600960;
  }
  plVar13 = (longlong *)FUN_1805e5560();
LAB_180600980:
  if (((((param_11 == '\0') && (-1 < param_2)) &&
       ((*(int *)(param_3 + 0xfc) < 0 && (iVar8 = *(int *)(lVar10 + 0x38), 0 < iVar8)))) &&
      (((*(ulonglong *)
          ((longlong)*(int *)(lVar10 + 0xf8) * 0xa0 + 0x50 + *(longlong *)(lVar10 + 0xd8)) & 0x200)
        == 0 || (0 < *(short *)(lVar10 + 0x10))))) &&
     ((0 < (int)plVar13[6] &&
      ((((uVar2 = *(ulonglong *)((longlong)(int)plVar13[0x1e] * 0xa0 + 0x50 + plVar13[0x1a]),
         (uVar2 >> 9 & 1) == 0 || (0 < (short)plVar13[1])) && ((uVar2 >> 0x13 & 1) != 0)) &&
       (((lVar12 = *plVar13, lVar12 != 0 && (cVar6 = FUN_180617850(lVar10 + 8), cVar6 != '\0')) &&
        ((cVar6 = FUN_180617630(lVar10 + 8), cVar6 == '\0' && (*(int *)(lVar12 + 0x30) == iVar8)))))
       ))))) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  piVar3 = *(int **)(param_1 + 0xad8);
  local_a0 = *(undefined8 *)(param_1 + 0x880);
  local_a8 = &local_b0;
  local_b0 = (longlong **)*param_9;
  if ((longlong ***)local_b0 != (longlong ***)0x0) {
    (*(code *)(*local_b0)[5])();
  }
  local_60 = &local_b0;
  if (piVar3[0x3c3] == param_2) {
    piVar3[0x3c2] = -1;
    piVar3[0x3c3] = -1;
    piVar3[0x3c4] = -1;
  }
  local_58 = (longlong ***)&local_a8;
  local_a8 = (longlong ***)local_b0;
  if ((longlong ***)local_b0 != (longlong ***)0x0) {
    (*(code *)(*local_b0)[5])();
  }
  FUN_18066bf20(piVar3 + (longlong)param_2 * 0xbe + 2,param_3,param_4,param_5,param_6,param_7,
                param_8,&local_a8,local_a0,param_2,param_10);
  iVar8 = piVar3[0x3b8];
  if (iVar8 == param_2) {
    param_6 = CONCAT71((int7)(param_6 >> 8),param_11);
    FUN_1805e44a0(piVar3,0,0xffffffff,1,param_6);
    piVar3[0x3be] = -1;
    piVar3[0x3c0] = -1;
  }
  if (piVar3[0x3b9] == param_2) {
    param_6 = CONCAT71((int7)(param_6 >> 8),param_11);
    FUN_1805e44a0(piVar3,1,0xffffffff,1,param_6);
    piVar3[0x3bf] = -1;
    piVar3[0x3c1] = -1;
  }
  else if (iVar8 != param_2) {
    FUN_1805eced0((longlong)*piVar3 * 0xc60 + *(longlong *)(piVar3 + 0x3c6) + 0x2d50);
  }
  if (piVar3[0x3c8] == param_2) {
    piVar3[0x3c8] = -1;
  }
  if ((longlong ***)local_b0 != (longlong ***)0x0) {
    (*(code *)(*local_b0)[7])();
  }
  if (bVar4) {
    piVar3 = *(int **)(param_1 + 0xad8);
    iVar8 = FUN_1805e5490(piVar3,plVar13);
    if ((iVar8 < 0) || (piVar3[(longlong)iVar8 * 0xbe + 0xe] != *(int *)(*plVar13 + 0x30))) {
      lVar10 = (longlong)piVar3[0x3b8];
      if (*(longlong *)(piVar3 + lVar10 * 0xbe + 0x40) != 0) {
        *(undefined4 *)(*(longlong *)(piVar3 + lVar10 * 0xbe + 0x40) + 0x90) = 0;
      }
      if (*(short *)(lVar10 * 0x2f8 + 0x12 + (longlong)piVar3) != 0) {
        *(undefined2 *)(lVar10 * 0x2f8 + 0x12 + (longlong)piVar3) = 0;
        if (*(longlong *)(piVar3 + lVar10 * 0xbe + 0x40) != 0) {
          if (((*(uint *)((longlong)piVar3[lVar10 * 0xbe + 0x3e] * 0xa0 + 0x50 +
                         *(longlong *)(piVar3 + lVar10 * 0xbe + 0x36)) >> 8 & 1) == 0) ||
             ((*(short *)((longlong)piVar3[lVar10 * 0xbe + 0x3e] * 0xa0 + 0x96 +
                         *(longlong *)(piVar3 + lVar10 * 0xbe + 0x36)) < 1 &&
              (0 < (short)piVar3[lVar10 * 0xbe + 4])))) {
            uVar7 = 0;
          }
          else {
            uVar7 = 1;
          }
          *(undefined1 *)(*(longlong *)(piVar3 + lVar10 * 0xbe + 0x40) + 0x126) = uVar7;
        }
      }
      *(undefined1 *)(*(longlong *)(*(longlong *)(piVar3 + lVar10 * 0xbe + 0x40) + 8) + 0x126) = 1;
      (piVar3 + lVar10 * 0xbe + 2)[0] = 0;
      (piVar3 + lVar10 * 0xbe + 2)[1] = 0;
      if (*(int *)((longlong)*piVar3 * 0xc60 + 0x2d68 + *(longlong *)(piVar3 + 0x3c6)) != 0) {
        iVar8 = *(int *)((longlong)*piVar3 * 0xc60 + 0x2d68 + *(longlong *)(piVar3 + 0x3c6));
        if ((iVar8 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x30))(iVar8);
        }
        (**(code **)(DAT_180d9d970 + 0xa0))(iVar8,piVar3[0x3b8]);
        if ((iVar8 != 0) && (DAT_180d9da28 != 0)) {
          (**(code **)(DAT_180d9da28 + 0x18))(iVar8);
        }
      }
    }
  }
  if ((DAT_180da11d4 != 1) && (bVar5)) {
    FUN_180614760(param_1,iVar9,*(uint *)(param_1 + 0x55c) >> 0x1f ^ 1,0,
                  param_6 & 0xffffffffffffff00,param_7 & 0xffffffff00000000,param_8 & 0xffffff00);
  }
  iVar9 = *(int *)(param_1 + 0x568);
  if (iVar9 == 1) {
    lVar10 = *(longlong *)(param_1 + 0x888);
    *(undefined4 *)(lVar10 + 0x10) = 0;
    *(undefined8 *)(lVar10 + 0x18) = 0;
    *(undefined8 *)(lVar10 + 0x20) = 0;
    *(undefined4 *)(lVar10 + 0x28) = 0;
    *(undefined4 *)(lVar10 + 0x2c) = 0xbf800000;
    *(undefined8 *)(lVar10 + 0x30) = 0;
    *(undefined4 *)(lVar10 + 0x38) = 0xffffffff;
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
    uVar11 = 1;
    if (lVar10 != 0) {
      uVar2 = *(ulonglong *)
               ((longlong)*(int *)(lVar10 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar10 + 0xd0));
      if (((byte)uVar2 >> 1 & 1) == 0) {
        uVar11 = 1;
        if ((uVar2 & 0x40) != 0) {
          uVar11 = 3;
        }
      }
      else {
        uVar11 = 2;
      }
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x888) + 0x2200) = uVar11;
    puVar1 = (ushort *)(*(longlong *)(param_1 + 0x888) + 0x138);
    *puVar1 = *puVar1 | 8;
    iVar9 = *(int *)(param_1 + 0x568);
  }
  if (iVar9 == 2) {
    FUN_1805cd0c0(*(undefined8 *)(param_1 + 0xab8));
  }
  *(undefined4 *)(param_1 + 0xc54) = 0xbf800000;
  *(undefined1 *)(*(longlong *)(param_1 + 0xab8) + 0x1044854) = 1;
  lVar10 = DAT_180d9d970;
  if ((param_11 == '\0') && (*(int *)(param_1 + 0x18) != 0)) {
    iVar9 = *(int *)(param_1 + 0x18);
    if ((iVar9 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar9);
    }
    (**(code **)(lVar10 + 0xd8))(iVar9);
    if ((iVar9 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar9);
    }
  }
  FUN_1805eab80(param_1);
  local_88 = 0;
  local_70 = 0x1000000;
  local_84 = _DAT_180b289d0;
  uStack_80 = _UNK_180b289d4;
  uStack_7c = _UNK_180b289d8;
  uStack_78 = _UNK_180b289dc;
  local_74 = DAT_180b26c00;
  local_6c = 0;
  local_98 = 1;
  local_94 = 0xffffffff;
  local_90 = 0xc;
  FUN_1805ff4f0(param_1,&local_98);
  if ((longlong *)*param_9 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_9 + 0x38))();
  }
  return;
}




/* get_sound_and_collision_info_class @ 0x180600f30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_sound_and_collision_info_class(longlong param_1,undefined8 param_2)

{
  byte *pbVar1;
  int iVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  longlong lVar15;
  undefined8 uVar16;
  longlong lVar17;
  uint uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  float local_res8;
  float fStackX_c;
  undefined8 local_res10;
  undefined *puVar23;
  float *pfVar24;
  undefined7 uVar25;
  undefined **local_c8;
  undefined1 *puStack_c0;
  int local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  uVar13 = 0;
  local_res10 = param_2;
  FUN_1805ca830(*(undefined8 *)(param_1 + 0xab8),param_1);
  if ((*(uint *)(param_1 + 0x564) & 0x4000) != 0) {
    FUN_1805eab80(param_1);
  }
  lVar5 = DAT_180d9d970;
  iVar2 = *(int *)(param_1 + 0x18);
  _local_res8 = CONCAT44(fStackX_c,iVar2);
  if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
  }
  lVar5 = (**(code **)(lVar5 + 0x40))(iVar2);
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(lVar5 + 8);
  }
  FUN_180722ca0(&local_c8,puVar10);
  for (lVar5 = *DAT_180d95e88; lVar5 != DAT_180d95e88[1]; lVar5 = lVar5 + 0x20) {
    iVar12 = *(int *)(lVar5 + 0x10);
    iVar8 = local_b8;
    if (iVar12 == local_b8) {
      if (iVar12 != 0) {
        pbVar6 = *(byte **)(lVar5 + 8);
        lVar17 = (longlong)puStack_c0 - (longlong)pbVar6;
        do {
          pbVar1 = pbVar6 + lVar17;
          iVar8 = (uint)*pbVar6 - (uint)*pbVar1;
          if (iVar8 != 0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar1 != 0);
      }
LAB_18060103e:
      if (iVar8 == 0) break;
    }
    else if (iVar12 == 0) goto LAB_18060103e;
  }
  if (lVar5 == DAT_180d95e88[1]) {
    puVar10 = &DAT_180a6d643;
    if (puStack_c0 != (undefined1 *)0x0) {
      puVar10 = puStack_c0;
    }
    FUN_1807223c0("Could not find sound_and_collision_info_class_definition: %s",puVar10);
    uVar14 = 0xffffffff;
  }
  else {
    uVar14 = (undefined4)(lVar5 - *DAT_180d95e88 >> 5);
  }
  *(undefined4 *)(param_1 + 0x910) = uVar14;
  local_c8 = rglVarString::vftable;
  if (puStack_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  puStack_c0 = (undefined1 *)0x0;
  local_b0 = 0;
  local_c8 = rglString_base::vftable;
  if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
  }
  if (*(int *)(param_1 + 0x568) == 2) {
    FUN_1805cd0c0(*(undefined8 *)(param_1 + 0xab8));
  }
  fStackX_c = (float)((ulonglong)*(undefined8 *)(param_1 + 0x474) >> 0x20);
  local_res8 = (float)*(undefined8 *)(param_1 + 0x474);
  fVar20 = fStackX_c * fStackX_c + local_res8 * local_res8;
  auVar22 = rsqrtss(ZEXT416((uint)fVar20),ZEXT416((uint)fVar20));
  fVar21 = auVar22._0_4_;
  fVar20 = _DAT_180b27fa0 * fVar21 * (_DAT_180b28510 - fVar20 * fVar21 * fVar21);
  _local_res8 = CONCAT44(fStackX_c * fVar20,local_res8 * fVar20);
  local_c8 = *(undefined ***)(*(longlong *)(param_1 + 0x20) + 0xc);
  puStack_c0 = *(undefined1 **)(*(longlong *)(param_1 + 0x20) + 0x14);
  FUN_1805e89a0(param_1,&local_c8,&local_res8);
  FUN_180667500(*(undefined8 *)(param_1 + 0x588),param_1,
                *(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248),0);
  plVar3 = *(longlong **)(param_1 + 0x888);
  lVar5 = *plVar3;
  lVar17 = *(longlong *)(lVar5 + 0x47c);
  plVar3[699] = *(longlong *)(lVar5 + 0x474);
  plVar3[700] = lVar17;
  uVar11 = DAT_180b28980;
  fVar20 = atan2f((float)(*(uint *)(lVar5 + 0x474) ^ DAT_180b28980),*(float *)(lVar5 + 0x478));
  *(float *)(plVar3 + 0x2bd) = fVar20;
  *(undefined4 *)((longlong)plVar3 + 0x15ec) = 0;
  lVar5 = *plVar3;
  local_98 = *(ulonglong *)(lVar5 + 3000);
  if ((local_98 == 0) ||
     (cVar4 = FUN_180413700(local_98,*(longlong *)(lVar5 + 0x20) + 0xc), local_a0 = local_98,
     cVar4 == '\0')) {
    local_a0 = uVar13;
  }
  lVar17 = *(longlong *)(lVar5 + 0x20);
  local_a8 = *(undefined8 *)(*(longlong *)(lVar5 + 0xab8) + 0x18);
  local_90 = *(undefined8 *)(lVar17 + 0xc);
  uStack_88 = *(undefined8 *)(lVar17 + 0x14);
  local_80 = *(undefined4 *)(lVar17 + 0xb0);
  uStack_7c = *(undefined4 *)(lVar17 + 0xb4);
  uStack_78 = *(undefined4 *)(lVar17 + 0xb8);
  uStack_74 = *(undefined4 *)(lVar17 + 0xbc);
  local_68 = 3;
  local_70 = local_90;
  uVar18 = FUN_1809dd4e0(*(undefined4 *)(*(longlong *)(lVar5 + 0x20) + 0x34));
  pfVar24 = &local_res8;
  puVar23 = PTR_180ae1378;
  FUN_18069c300(plVar3,(char)plVar3[0x2b4],&local_a8,uVar18 ^ uVar11,PTR_180ae1378,pfVar24);
  *(undefined8 *)((longlong)plVar3 + 0x1c4) = local_90;
  *(undefined1 *)(plVar3 + 0x48) = 0;
  *(uint *)(plVar3 + 0x36) = *(uint *)(plVar3 + 0x36) & 0xfffffd0f;
  FUN_1806cd790(plVar3 + 0x30,&local_a8);
  lVar5 = DAT_180da1250;
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    uVar25 = (undefined7)((ulonglong)pfVar24 >> 8);
    FUN_1806399d0(&DAT_180da1260,*(undefined4 *)(param_1 + 0x10));
    if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
      FUN_180639b80(&DAT_180da1260,*(undefined4 *)(param_1 + 0x10),3,
                    *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x34),&DAT_180ada908,
                    CONCAT71(uVar25,1));
    }
    else {
      FUN_180639b80(&DAT_180da1260,*(undefined4 *)(param_1 + 0x10),10,
                    *(undefined4 *)(param_1 + 0x484),&DAT_180ada938,CONCAT71(uVar25,1));
      FUN_180639b80(&DAT_180da1260,*(undefined4 *)(param_1 + 0x10),0xb,
                    *(undefined4 *)(param_1 + 0x47c),&DAT_180ada8f8,1);
    }
  }
  else if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    fVar20 = (float)DAT_180d9d9c8 * DAT_180b26804;
    do {
      FUN_180640670(lVar5 + 0x4c488,*(int *)(param_1 + 0x10) * 0x10 + (int)uVar13);
      uVar14 = (undefined4)((ulonglong)puVar23 >> 0x20);
      uVar11 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar11;
    } while ((int)uVar11 < 0x10);
    lVar17 = *(longlong *)(param_1 + 0x20);
    iVar12 = *(int *)(param_1 + 0x10) * 0x10;
    iVar2 = iVar12 + 3;
    lVar15 = *(longlong *)(lVar5 + 0x4c488);
    if ((int)((*(longlong *)(lVar5 + 0x4c490) - lVar15) / 0xe0) < iVar2) {
      FUN_180646270(lVar5 + 0x4c488,iVar2);
      lVar15 = *(longlong *)(lVar5 + 0x4c488);
    }
    puVar7 = (undefined8 *)(((longlong)iVar12 + 2) * 0xe0 + lVar15);
    puVar7[0x1a] = DAT_180da5428;
    *(float *)(puVar7 + 0x1b) = fVar20;
    *(undefined1 *)((longlong)puVar7 + 0xdc) = 1;
    uVar16 = *(undefined8 *)(lVar17 + 0x14);
    *puVar7 = *(undefined8 *)(lVar17 + 0xc);
    puVar7[1] = uVar16;
    uVar9 = *(undefined4 *)(param_1 + 0x10);
    if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
      uVar19 = *(undefined4 *)(*(longlong *)(param_1 + 0x20) + 0x34);
      uVar16 = 3;
    }
    else {
      uVar16 = CONCAT44(uVar14,*(undefined4 *)(param_1 + 0x484));
      FUN_180645d40(lVar5,uVar9,10,fVar20,uVar16);
      uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
      uVar19 = *(undefined4 *)(param_1 + 0x47c);
      uVar16 = 0xb;
      uVar9 = *(undefined4 *)(param_1 + 0x10);
    }
    FUN_180645d40(lVar5,uVar9,uVar16,fVar20,CONCAT44(uVar14,uVar19));
  }
  FUN_1806918e0(local_res10,param_1,0);
  FUN_1806709c0(*(undefined8 *)(param_1 + 0x20),local_res10);
  lVar5 = *(longlong *)(param_1 + 0x880);
  if ((lVar5 != 0) && (*(char *)(lVar5 + 0x8ce) != '\0')) {
    FUN_18061a150(lVar5,*(int *)(param_1 + 0x55c) != -1,*(byte *)(param_1 + 0x564) & 1);
  }
  *(undefined1 *)(param_1 + 0xb64) = 1;
  return;
}




/* FUN_180601530 @ 0x180601530 */

void FUN_180601530(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0xac8);
  if (lVar1 == param_2) {
    return;
  }
  *(longlong *)(param_1 + 0xac8) = param_2;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x568) != 2) goto LAB_1806015ad;
    FUN_1805cad00(*(undefined8 *)(param_1 + 0xab8),0xffffffff,DAT_180d9a12a);
    param_2 = *(longlong *)(param_1 + 0xac8);
    if (param_2 == 0) goto LAB_1806015ad;
  }
  if ((DAT_180da11d4 == 3) && (*(int *)(param_2 + 0x14) == 0)) {
    FUN_1805cad00(*(undefined8 *)(param_1 + 0xab8),*(undefined4 *)(param_1 + 0x10),DAT_180d9a12a);
  }
LAB_1806015ad:
  if ((lVar1 != 0) && (*(int *)(lVar1 + 0x18) == *(int *)(param_1 + 0x10))) {
    FUN_1806dc580(lVar1,0,0xffffffff);
  }
  lVar1 = *(longlong *)(param_1 + 0xac8);
  if ((lVar1 != 0) && (*(int *)(lVar1 + 0x18) != *(int *)(param_1 + 0x10))) {
    FUN_1806dc580(lVar1,*(undefined8 *)(param_1 + 0xab8));
  }
  return;
}




/* FUN_180601600 @ 0x180601600 */

void FUN_180601600(longlong *param_1,longlong *param_2,undefined8 param_3,undefined4 param_4)

{
  uint *puVar1;
  longlong lVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  longlong *plVar8;
  float *pfVar9;
  byte bVar10;
  uint uVar11;
  undefined4 uVar12;
  longlong *local_res10;
  
  if (*(int *)(*param_2 + 0x560) != 1) {
    return;
  }
  uVar11 = *(uint *)(*param_2 + 0x564) >> 0xe;
  if ((uVar11 & 1) == 0) {
    uVar12 = 0;
  }
  else {
    if ((*(uint *)(param_2 + 2) & 0x1000) == 0) {
      FUN_1806b9c50(param_2 + 1,param_2,param_3,param_4,0xfffffffffffffffe);
    }
    uVar12 = *(undefined4 *)((longlong)param_2 + 0x114);
  }
  *(undefined4 *)(param_1 + 8) = uVar12;
  *(int *)(param_1 + 0xb) = (int)param_2[0x29f];
  *(undefined4 *)((longlong)param_1 + 0x5c) = *(undefined4 *)((longlong)param_2 + 0x1804);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((longlong)param_2 + 0x23c);
  param_1[7] = param_2[0x32];
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)((longlong)param_2 + 0x17b4);
  puVar6 = PTR_180ae1378;
  if ((char)param_2[0x2b4] != '\0') {
    lVar2 = param_2[0x2b1];
    if (lVar2 == 0) {
      puVar6 = (undefined *)param_2[0x2a8];
    }
    else {
      puVar6 = (undefined *)
               CONCAT44(*(float *)(param_2 + 0x2b2) * *(float *)(lVar2 + 0x74) +
                        *(float *)((longlong)param_2 + 0x1594) * *(float *)(lVar2 + 0x84) +
                        *(float *)(param_2 + 0x2b3) * *(float *)(lVar2 + 0x94) +
                        *(float *)(lVar2 + 0xa4),
                        *(float *)((longlong)param_2 + 0x1594) * *(float *)(lVar2 + 0x80) +
                        *(float *)(param_2 + 0x2b2) * *(float *)(lVar2 + 0x70) +
                        *(float *)(param_2 + 0x2b3) * *(float *)(lVar2 + 0x90) +
                        *(float *)(lVar2 + 0xa0));
    }
  }
  *param_1 = (longlong)puVar6;
  plVar8 = (longlong *)PTR_180ae1378;
  if ((char)param_2[0x2b4] != '\0') {
    FUN_1805e6510(param_2 + 0x2a5,&local_res10);
    plVar8 = local_res10;
  }
  param_1[1] = (longlong)plVar8;
  ppuVar7 = (undefined **)((longlong)param_2 + 0x132c);
  if ((char)param_2[0x265] == '\0') {
    ppuVar7 = &PTR_180ae1378;
  }
  param_1[2] = (longlong)*ppuVar7;
  param_1[3] = param_2[0x263];
  param_1[5] = param_2[0x432];
  plVar8 = (longlong *)param_2[0x431];
  if (plVar8 != (longlong *)0x0) {
    local_res10 = plVar8;
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  local_res10 = (longlong *)param_1[6];
  param_1[6] = (longlong)plVar8;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  *(undefined4 *)((longlong)param_1 + 0x4c) = *(undefined4 *)((longlong)param_2 + 0x15a4);
  *(int *)(param_1 + 10) = (int)param_2[0x28e];
  plVar8 = (longlong *)FUN_1805e62b0(param_2 + 0x30,&local_res10);
  param_1[4] = *plVar8;
  if ((char)param_2[1099] == '\0') {
    uVar12 = *(undefined4 *)((longlong)param_2 + 0x1504);
  }
  else {
    uVar12 = *(undefined4 *)((longlong)param_2 + 0x225c);
  }
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar12;
  puVar1 = (uint *)(param_2 + 0x36);
  if ((*puVar1 & 0x100) == 0) {
    pfVar9 = (float *)FUN_1805e5d10();
    *(float *)((longlong)param_2 + 0x254) = *pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1];
    *puVar1 = *puVar1 | 0x100;
  }
  *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)((longlong)param_2 + 0x254);
  if (((uVar11 & 1) == 0) || ((char)param_2[0x445] == '\0')) {
    bVar4 = 0;
  }
  else {
    bVar4 = 1;
  }
  bVar5 = *(byte *)((longlong)param_1 + 100);
  *(byte *)((longlong)param_1 + 100) = bVar5 & 0xfe | bVar4;
  if (((uVar11 & 1) == 0) || (*(char *)((longlong)param_2 + 0x2229) == '\0')) {
    bVar3 = 0;
  }
  else {
    bVar3 = 2;
  }
  bVar3 = bVar5 & 0xfc | bVar4 | bVar3;
  *(byte *)((longlong)param_1 + 100) = bVar3;
  if ((uVar11 & 1) != 0) {
    if ((*(uint *)(param_2 + 2) & 0x400000) == 0) {
      if (*(longlong *)(*(longlong *)param_2[1] + 0x2a0) == 0) {
        *(undefined1 *)((longlong)param_2 + 0xd6) = 0;
      }
      else {
        *(bool *)((longlong)param_2 + 0xd6) =
             *(int *)(*(longlong *)(*(longlong *)param_2[1] + 0x2a0) + 0x108) == 1;
      }
      *(uint *)(param_2 + 2) = *(uint *)(param_2 + 2) | 0x400000;
      bVar3 = *(byte *)((longlong)param_1 + 100);
    }
    if (*(char *)((longlong)param_2 + 0xd6) != '\0') {
      bVar4 = 4;
      goto LAB_1806018eb;
    }
  }
  bVar4 = 0;
LAB_1806018eb:
  *(byte *)((longlong)param_1 + 100) = bVar3 & 0xfb | bVar4;
  if (((uVar11 & 1) == 0) || ((char)param_2[0x2b4] == '\0')) {
    bVar5 = 0;
  }
  else {
    bVar5 = 8;
  }
  *(byte *)((longlong)param_1 + 100) = bVar3 & 0xf3 | bVar4 | bVar5;
  if ((((uVar11 & 1) == 0) || (*(int *)((longlong)param_2 + 0x15b4) < 0)) ||
     ((int)param_2[0x2b7] < 0)) {
    bVar10 = 0;
  }
  else {
    bVar10 = 0x10;
  }
  *(byte *)((longlong)param_1 + 100) = bVar3 & 0xe3 | bVar4 | bVar5 | bVar10;
  bVar4 = FUN_1805e6010(param_2 + 0x36,
                        (byte)((*(byte *)(*(longlong *)(*param_2 + 0x20) + 0x40) & 3) - 2) < 2);
  bVar5 = (bVar4 & 1) << 5;
  bVar4 = *(byte *)((longlong)param_1 + 100);
  *(byte *)((longlong)param_1 + 100) = bVar4 & 0xdf | bVar5;
  bVar3 = 0;
  if (((byte)*(undefined4 *)((longlong)param_2 + 0x14d4) & 3) == 3) {
    bVar3 = 0x40;
  }
  *(byte *)((longlong)param_1 + 100) = bVar3 | bVar4 & 0x9f | bVar5;
  return;
}




/* FUN_1806019a0 @ 0x1806019a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806019a0(longlong param_1,undefined4 *param_2,longlong param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  char cVar12;
  float fVar13;
  uint uVar14;
  undefined8 local_2e8;
  undefined4 local_2e0;
  undefined1 local_2dc;
  undefined4 local_2d8;
  undefined8 local_2d4;
  undefined4 local_2cc;
  char local_2c8;
  undefined1 local_2c7;
  undefined1 local_2c6;
  undefined4 local_2c4;
  undefined4 local_2c0;
  undefined1 local_2bc;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined4 local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  uint local_29c;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined4 local_278;
  undefined4 uStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined4 local_248;
  undefined4 uStack_244;
  uint uStack_240;
  undefined4 uStack_23c;
  undefined4 local_238;
  undefined4 uStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined2 local_198;
  undefined6 uStack_196;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  float fStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined8 uStack_144;
  undefined4 uStack_13c;
  int local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined8 local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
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
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  
  uVar10 = DAT_180b27598;
  local_118 = 0xfffffffffffffffe;
  if (*(int *)(param_1 + 0x560) == 1) {
    local_1e8 = 0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    local_1b8 = 0;
    uStack_1b0 = 0;
    local_1a8 = 0;
    uStack_1a4 = CONCAT31(uStack_1a4._1_3_,0xff);
    uStack_1a0 = 0xffffffff;
    uStack_19c = 0;
    local_198 = 0;
    local_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    local_148 = 0;
    uStack_144 = 1;
    uStack_134 = CONCAT22(uStack_134._2_2_,0xff00);
    local_128 = 0;
    uStack_12c = CONCAT13((char)((uint)uStack_12c >> 0x18),0x10000);
    uStack_13c = 0;
    lVar3 = *(longlong *)(param_1 + 0x20);
    fVar13 = *(float *)(lVar3 + 0x14) + DAT_180b26924;
    uVar8 = *(undefined4 *)(lVar3 + 0xc);
    uVar9 = *(undefined4 *)(lVar3 + 0x10);
    uStack_190 = *(undefined4 *)(lVar3 + 0xc);
    uStack_18c = *(undefined4 *)(lVar3 + 0x10);
    uStack_184 = DAT_180b27598;
    uStack_180 = *param_2;
    uStack_17c = param_2[1];
    uStack_178 = param_2[2];
    uStack_174 = param_2[3];
    cVar12 = *(char *)(*(longlong *)
                        (*(longlong *)
                          (*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298) + 0x250) +
                      0xfe);
    uStack_134 = CONCAT31(uStack_134._1_3_,cVar12);
    if (cVar12 < '\0') {
      local_2c7 = 0xff;
    }
    else if ((*(longlong *)(param_1 + 0x810) == 0) ||
            (lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x248), lVar4 == 0)) {
      local_2c7 = 8;
    }
    else {
      local_2c7 = *(undefined1 *)((longlong)cVar12 * 0x1b0 + 0x104 + *(longlong *)(lVar4 + 0x140));
    }
    uStack_130 = 2;
    local_138 = *(int *)(param_1 + 0x558);
    if (local_138 < 0) {
      local_138 = *(int *)(param_1 + 0x10);
    }
    if (-1 < *(int *)(param_1 + 0x820)) {
      local_138 = *(int *)(param_1 + 0x820);
    }
    lVar11 = (longlong)local_138;
    lVar4 = *(longlong *)(param_1 + 0xab8);
    if (param_3 == 0) {
      local_2c0 = 0xffffffff;
    }
    else {
      local_2c0 = *(undefined4 *)(param_3 + 0x60);
    }
    uVar5 = *(undefined4 *)(lVar3 + 0x24);
    uVar6 = *(undefined4 *)(lVar3 + 0x28);
    uVar7 = *(undefined4 *)(lVar3 + 0x30);
    uVar14 = param_4 ^ DAT_180b28980;
    fStack_188 = fVar13;
    local_170 = uStack_180;
    uStack_16c = uStack_17c;
    uStack_168 = uStack_178;
    uStack_164 = uStack_174;
    FUN_180616e90(&local_2e8);
    lVar3 = DAT_180d9d970;
    local_2e8 = 0x1000000;
    local_2e0 = 0;
    local_2bc = 0;
    local_2d4 = 0xffffffffffffffff;
    local_2c6 = 0xff;
    local_2c4 = 0xffffffff;
    local_2b8 = _DAT_180b00a80;
    uStack_2b0 = _UNK_180b00a88;
    local_2a8 = 0x7fc00000;
    local_2a4 = 0x7fc00000;
    local_2a0 = 0x7fc00000;
    local_298 = _DAT_180b00a80;
    uStack_290 = _UNK_180b00a88;
    local_288 = _DAT_180b00a80;
    uStack_280 = _UNK_180b00a88;
    local_268 = _DAT_180b00a80;
    uStack_260 = _UNK_180b00a88;
    local_258 = _DAT_180b00a80;
    uStack_250 = _UNK_180b00a88;
    local_228 = _DAT_180b00a80;
    uStack_220 = _UNK_180b00a88;
    local_218 = _DAT_180b00a80;
    uStack_210 = _UNK_180b00a88;
    local_2dc = 0;
    local_2d8 = 1;
    local_2cc = 2;
    uStack_26c = uVar10;
    local_238 = *param_2;
    uStack_234 = param_2[1];
    uStack_230 = param_2[2];
    uStack_22c = param_2[3];
    iVar1 = *(int *)(param_1 + 0x18);
    local_2c8 = cVar12;
    local_29c = param_4;
    local_278 = uVar8;
    uStack_274 = uVar9;
    fStack_270 = fVar13;
    local_248 = uVar5;
    uStack_244 = uVar6;
    uStack_240 = uVar14;
    uStack_23c = uVar7;
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
    }
    iVar2 = *(int *)(lVar11 * 0xc60 + lVar4 + 0x2d68);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar2);
    }
    local_108 = local_1e8;
    uStack_100 = uStack_1e0;
    local_f8 = local_1d8;
    uStack_f0 = uStack_1d0;
    local_e8 = local_1c8;
    uStack_e0 = uStack_1c0;
    local_d8 = CONCAT44(uStack_1b4,local_1b8);
    uStack_d0 = uStack_1b0;
    local_c8 = CONCAT44(uStack_1a4,local_1a8);
    uStack_c0 = CONCAT44(uStack_19c,uStack_1a0);
    local_b8 = CONCAT62(uStack_196,local_198);
    uStack_b0 = CONCAT44(uStack_18c,uStack_190);
    local_a8 = CONCAT44(uStack_184,fStack_188);
    uStack_a0 = CONCAT44(uStack_17c,uStack_180);
    local_98 = CONCAT44(uStack_174,uStack_178);
    uStack_90 = CONCAT44(uStack_16c,local_170);
    local_88 = CONCAT44(uStack_164,uStack_168);
    uStack_80 = local_160;
    local_78 = local_158;
    uStack_70 = uStack_150;
    local_68 = local_148;
    uStack_64 = (undefined4)uStack_144;
    uStack_60 = uStack_144._4_4_;
    uStack_5c = uStack_13c;
    local_58 = local_138;
    uStack_54 = uStack_134;
    uStack_50 = uStack_130;
    uStack_4c = uStack_12c;
    local_48 = CONCAT44(uStack_124,local_128);
    (**(code **)(lVar3 + 0x1f0))
              (*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),&local_2e8,&local_108,
               iVar2,iVar1);
    if ((iVar2 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar2);
    }
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
    }
  }
  return;
}




/* FUN_180601dd0 @ 0x180601dd0 */

void FUN_180601dd0(longlong param_1,int param_2,longlong *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  char cVar5;
  float fVar6;
  float fVar7;
  
  *(int *)(param_1 + 0xb00) = param_2;
  if ((param_2 == 1) && (*param_3 != 0)) {
    cVar5 = FUN_1805554a0(param_3 + 3);
    if (cVar5 != '\0') {
      if (*(longlong *)(param_1 + 0xb08) != 0) {
        cVar5 = FUN_1805554a0(param_1 + 0xb20);
        if ((cVar5 != '\0') &&
           (fVar7 = *(float *)((longlong)param_3 + 0x1c) - *(float *)(param_1 + 0xb24),
           fVar6 = *(float *)(param_3 + 3) - *(float *)(param_1 + 0xb20),
           fVar6 * fVar6 + fVar7 * fVar7 <= DAT_180b26e1c)) goto LAB_180601ecd;
      }
      *(longlong *)(param_1 + 0xb08) = *param_3;
      *(longlong *)(param_1 + 0xb10) = param_3[1];
      *(longlong *)(param_1 + 0xb18) = param_3[2];
      lVar4 = param_3[4];
      *(longlong *)(param_1 + 0xb20) = param_3[3];
      *(longlong *)(param_1 + 0xb28) = lVar4;
      uVar2 = *(undefined4 *)((longlong)param_3 + 0x2c);
      lVar4 = param_3[6];
      uVar3 = *(undefined4 *)((longlong)param_3 + 0x34);
      *(int *)(param_1 + 0xb30) = (int)param_3[5];
      *(undefined4 *)(param_1 + 0xb34) = uVar2;
      *(int *)(param_1 + 0xb38) = (int)lVar4;
      *(undefined4 *)(param_1 + 0xb3c) = uVar3;
      *(longlong *)(param_1 + 0xb40) = param_3[7];
      *(int *)(param_1 + 0xb48) = (int)param_3[8];
      *(undefined8 *)(param_1 + 0xb50) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xb58)];
    }
  }
LAB_180601ecd:
  lVar4 = DAT_180d9d970;
  if ((*(int *)(param_1 + 0xb00) == 1) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar1 = *(int *)(param_1 + 0x18);
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar1);
    }
    (**(code **)(lVar4 + 0x80))(iVar1);
    if ((iVar1 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar1);
    }
  }
  return;
}




/* FUN_180601f50 @ 0x180601f50 */

undefined8 FUN_180601f50(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = *(longlong *)(param_1 + 0x588);
  iVar1 = *(int *)(lVar4 + 0x2470);
  lVar3 = DAT_180da4e50;
  if ((((iVar1 != -1) && (0x2f < *(int *)((longlong)iVar1 * 0x68 + 0x58 + DAT_180da4e50))) &&
      (*(int *)((longlong)iVar1 * 0x68 + 0x58 + DAT_180da4e50) < 0x34)) &&
     (uVar2 = FUN_180617690(lVar4,0), (uVar2 & 0x2000000000) != 0)) {
    return 1;
  }
  iVar1 = *(int *)(lVar4 + 0x24b8);
  if (((iVar1 != -1) && (0x2f < *(int *)((longlong)iVar1 * 0x68 + 0x58 + lVar3))) &&
     (*(int *)((longlong)iVar1 * 0x68 + 0x58 + lVar3) < 0x34)) {
    return 1;
  }
  return 0;
}




/* FUN_180601fe0 @ 0x180601fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180601fe0(longlong param_1)

{
  longlong *plVar1;
  ushort *puVar2;
  float fVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  char cVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined8 uVar14;
  int iVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  float fVar19;
  float fVar20;
  float local_res8;
  float fStackX_c;
  longlong local_c0 [2];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 local_98;
  uint uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 local_80;
  
  lVar8 = *(longlong *)(param_1 + 0x20);
  uVar5 = *(uint *)(param_1 + 0x564);
  lVar9 = 0;
  uVar16 = 0;
  if ((uVar5 & 0x800) != 0) {
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x588) + 0x24c8);
    lVar11 = lVar9;
    if (lVar13 != 0) {
      lVar11 = *(longlong *)(lVar13 + 0x1d0);
    }
    cVar4 = '\0';
    cVar10 = (char)*(undefined8 *)(*(longlong *)(param_1 + 0x588) + 0x24d8);
    if (cVar10 == '\0') {
      cVar4 = (char)lVar11;
    }
    if (cVar10 == '\0' && cVar4 == '\0') {
      uStack_b0 = 0;
      local_98 = 0x1000000;
      uStack_ac = (undefined4)_DAT_180b289d0;
      uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_a4 = (undefined4)_UNK_180b289d8;
      uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_9c = 0x3ecccccd;
      uStack_94 = uStack_94 & 0xffffff00;
      local_c0[0] = -0xffffffff;
      local_c0[1] = 0x2001;
      FUN_1805ff4f0(param_1,local_c0);
      uVar5 = *(uint *)(param_1 + 0x564);
    }
  }
  if (((*(byte *)(lVar8 + 0x40) & 1) != 0) && (0.0 < *(float *)(lVar8 + 0x44))) {
    *(undefined4 *)(param_1 + 0x820) = 0xffffffff;
  }
  fVar3 = DAT_180b2778c;
  fVar20 = DAT_180b26ad8;
  if (((uVar5 >> 8 & 1) != 0) && (*(int *)(param_1 + 0x55c) < 0)) {
    plVar1 = (longlong *)(param_1 + 0x5e8);
    if (*plVar1 == 0) {
      uVar5 = uVar16;
      if (*(char *)(lVar8 + 0xd4) == '\x02') {
        uVar5 = *(uint *)(*(longlong *)(lVar8 + 0xc0) + 0x18);
      }
      if ((uVar5 & 0x40) != 0) {
        lVar13 = *(longlong *)(lVar8 + 0xc0);
        lVar11 = lVar9;
        if (lVar13 != 0) {
          lVar11 = *(longlong *)(lVar13 + 0x10);
        }
        if (((*(float *)(lVar11 + 0x88) <= 0.0 && *(float *)(lVar11 + 0x88) != 0.0) &&
            (DAT_180b26ad8 < *(float *)(lVar8 + 0xb8))) && (*(int *)(param_1 + 0x560) == 1)) {
          lVar11 = lVar9;
          if (lVar13 != 0) {
            lVar11 = *(longlong *)(lVar13 + 0x10);
          }
          smart_ptr_assign_addref(plVar1,lVar11);
          *(longlong *)(param_1 + 0x5a0) =
               (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5a8)] - (longlong)fVar3;
          if (((*(int *)(param_1 + 0x568) != 1) &&
              (((*(byte *)(param_1 + 0x4a0) & 1) != 0 || (0.0 < *(float *)(param_1 + 0x4a8))))) &&
             (lVar13 = *plVar1, uVar17 = FUN_1809dd4e0(),
             (float)((ulonglong)uVar17 >> 0x20) * *(float *)(lVar13 + 0x84) -
             (float)uVar17 * *(float *)(lVar13 + 0x80) < 0.0)) {
            *(undefined1 *)(param_1 + 0x5e0) = 1;
          }
        }
      }
      if (*plVar1 == 0) {
        if ((((*(byte *)(lVar8 + 0x40) & 1) != 0) && (*(int *)(param_1 + 0x560) == 1)) &&
           (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x5a8)] -
                         *(longlong *)(param_1 + 0x5a0)) * DAT_180b26804)) {
          uVar17 = FUN_180611c00(param_1);
          smart_ptr_assign_addref(plVar1,uVar17);
          if (*plVar1 == 0) {
            uVar5 = *(uint *)(param_1 + 0x918) << 0xd ^ *(uint *)(param_1 + 0x918);
            uVar5 = uVar5 ^ uVar5 >> 0x11;
            uVar5 = uVar5 ^ uVar5 << 5;
            *(uint *)(param_1 + 0x918) = uVar5;
            *(longlong *)(param_1 + 0x5a0) =
                 (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5a8)] -
                 (longlong)(DAT_180b27774 - (float)(uVar5 - 1) * _DAT_180b267f4);
          }
          else {
            *(longlong *)(param_1 + 0x5a0) =
                 (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5a8)] - (longlong)fVar3;
            if ((*(int *)(param_1 + 0x568) != 1) &&
               ((((*(byte *)(param_1 + 0x4a0) & 1) != 0 || (0.0 < *(float *)(param_1 + 0x4a8))) &&
                (lVar9 = *plVar1, uVar17 = FUN_1809dd4e0(),
                (float)((ulonglong)uVar17 >> 0x20) * *(float *)(lVar9 + 0x84) -
                (float)uVar17 * *(float *)(lVar9 + 0x80) < 0.0)))) {
              *(undefined1 *)(param_1 + 0x5e0) = 1;
            }
          }
        }
        goto LAB_180602408;
      }
    }
    uVar5 = uVar16;
    if (*(char *)(lVar8 + 0xd4) == '\x02') {
      uVar5 = *(uint *)(*(longlong *)(lVar8 + 0xc0) + 0x18);
    }
    if ((uVar5 & 0x40) != 0) {
      if (*(longlong *)(lVar8 + 0xc0) != 0) {
        lVar9 = *(longlong *)(*(longlong *)(lVar8 + 0xc0) + 0x10);
      }
      if ((*(float *)(lVar9 + 0x88) <= 0.0 && *(float *)(lVar9 + 0x88) != 0.0) &&
         (fVar20 < *(float *)(lVar8 + 0xb8))) goto LAB_180602408;
    }
    if (*(int *)(param_1 + 0x560) == 1) {
      uVar17 = FUN_180611c00(param_1);
      smart_ptr_assign_addref(plVar1,uVar17);
      if (*(int *)(*(longlong *)(param_1 + 0x588) + 0x2470) ==
          *(int *)(*(longlong *)(param_1 + 0x590) + 0x178)) {
        uStack_b0 = 0;
        local_98 = 0x1000000;
        uStack_ac = (undefined4)_DAT_180b289d0;
        uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
        uStack_a4 = (undefined4)_UNK_180b289d8;
        uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
        local_9c = 0x3ecccccd;
        uStack_94 = uStack_94 & 0xffffff00;
        local_c0[0] = -0x100000000;
        local_c0[1] = 0x28;
        FUN_1805ff4f0(param_1,local_c0);
      }
    }
  }
LAB_180602408:
  if (((*(char *)(param_1 + 0x5e0) != '\0') && ((*(byte *)(param_1 + 0x4a0) & 1) == 0)) &&
     (*(float *)(param_1 + 0x4a8) <= 0.0)) {
    *(undefined1 *)(param_1 + 0x5e0) = 0;
  }
  cVar4 = FUN_180603a60(param_1);
  if (cVar4 != '\0') {
    uVar17 = *(undefined8 *)(*(longlong *)(param_1 + 0x5e8) + 0x80);
    fStackX_c = (float)((ulonglong)uVar17 >> 0x20);
    local_res8 = (float)uVar17;
    fVar19 = fStackX_c * fStackX_c + local_res8 * local_res8;
    auVar18 = rsqrtss(ZEXT416((uint)(local_res8 * local_res8)),ZEXT416((uint)fVar19));
    fVar20 = auVar18._0_4_;
    fVar20 = _DAT_180b27fa0 * fVar20 * (_DAT_180b28510 - fVar19 * fVar20 * fVar20);
    uVar17 = FUN_1809dd4e0();
    if (DAT_180b26db4 <
        fStackX_c * fVar20 * (float)((ulonglong)uVar17 >> 0x20) -
        (float)uVar17 * local_res8 * fVar20) {
      local_c0[1] = 0;
      uStack_b0 = 0;
      local_98 = 0x1000000;
      uStack_ac = (undefined4)_DAT_180b289d0;
      uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_a4 = (undefined4)_UNK_180b289d8;
      uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_9c = 0x3ecccccd;
      uStack_94 = uStack_94 & 0xffffff00;
      local_c0[0] = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x590) + 0x178) << 0x20;
      FUN_1805ff4f0(param_1,local_c0);
    }
  }
  if (((*(longlong *)(param_1 + 0x5e8) != 0) &&
      (iVar6 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x2470), iVar6 != -1)) &&
     (*(int *)((longlong)iVar6 * 0x68 + 0x58 + DAT_180da4e50) == 0x18)) {
    plVar1 = *(longlong **)(param_1 + 0x5e8);
    *(undefined8 *)(param_1 + 0x5e8) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    FUN_18067aab0(lVar8);
  }
  uVar5 = *(uint *)(param_1 + 0x49c);
  if (((uVar5 & 4) != 0) && ((*(byte *)(param_1 + 0x564) & 4) != 0)) {
    if (-1 < *(int *)(param_1 + 0x558)) {
      iVar6 = *(int *)(*(longlong *)
                        ((longlong)*(int *)(param_1 + 0x558) * 0xc60 + 0x32d8 +
                        *(longlong *)(param_1 + 0xab8)) + 0x2470);
      if (iVar6 != -1) {
        uVar16 = *(uint *)((longlong)iVar6 * 0x68 + 0x58 + DAT_180da4e50);
      }
      if (uVar16 == 0x25) goto LAB_180602642;
    }
    if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
      local_c0[1] = 0;
      uStack_b0 = 0;
      local_98 = 0x1000000;
      uStack_ac = (undefined4)_DAT_180b289d0;
      uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_a4 = (undefined4)_UNK_180b289d8;
      uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_9c = 0x3ecccccd;
      uStack_94 = uStack_94 & 0xffffff00;
      local_c0[0] = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x590) + 0x1a4) << 0x20;
      FUN_1805ff4f0(param_1,local_c0);
      uVar5 = *(uint *)(param_1 + 0x49c);
    }
  }
LAB_180602642:
  lVar9 = DAT_180da4e50;
  if ((((((uVar5 & 1) != 0) && (*(int *)(param_1 + 0x560) == 1)) &&
       (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x868)] - *(longlong *)(param_1 + 0x860))
              * DAT_180b26804)) && ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))) &&
     (-1 < *(int *)(param_1 + 0x55c))) {
    lVar11 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
    lVar13 = *(longlong *)(param_1 + 0xab8);
    if (((*(int *)(lVar11 + 0x32a8 + lVar13) == *(int *)(param_1 + 0x10)) &&
        (lVar12 = *(longlong *)(lVar11 + 0x2d70 + lVar13), fVar20 = *(float *)(lVar12 + 0x20),
        fVar19 = *(float *)(lVar12 + 0x1c), fVar19 * fVar19 + fVar20 * fVar20 < DAT_180b26b00)) &&
       ((iVar6 = *(int *)(*(longlong *)(lVar11 + 0x32d8 + lVar13) + 0x2470), iVar6 == -1 ||
        (*(int *)((longlong)iVar6 * 0x68 + 0x58 + DAT_180da4e50) != 0x2f)))) {
      lVar12 = lVar13 + 0x2d50 + lVar11;
      uVar17 = FUN_1809dd4e0();
      fVar20 = (float)((ulonglong)uVar17 >> 0x20);
      uVar5 = FUN_180634310(*(undefined8 *)(param_1 + 0x590),1,0,
                            0.0 < ((float)uVar17 * DAT_180b267d0 - fVar20 * DAT_180b26e1c) *
                                  *(float *)(param_1 + 0x474) -
                                  (fVar20 * DAT_180b267d0 + (float)uVar17 * DAT_180b26e1c) *
                                  *(float *)(param_1 + 0x478),
                            *(undefined4 *)(*(longlong *)(lVar11 + 0x32e0 + lVar13) + 0x20));
      lVar8 = FUN_1805a1360(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0),
                            uVar5);
      lVar9 = FUN_1806150d0(lVar8);
      fVar20 = *(float *)(lVar8 + 0x188) * *(float *)(lVar9 + 8);
      *(longlong *)(param_1 + 0x860) =
           (&DAT_180d9d9c0)[*(int *)(param_1 + 0x868)] -
           (longlong)(*(float *)(lVar8 + 0x188) * fVar3);
      local_c0[1] = 0;
      uStack_b0 = 0;
      local_98 = 0x1000000;
      uStack_ac = (undefined4)_DAT_180b289d0;
      uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_a4 = (undefined4)_UNK_180b289d8;
      uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_9c = 0x3ecccccd;
      uStack_94 = uStack_94 & 0xffffff00;
      local_c0[0] = (ulonglong)uVar5 << 0x20;
      FUN_1805ff4f0(param_1,local_c0);
      uStack_b0 = 0;
      local_98 = 0x1000000;
      uStack_ac = (undefined4)_DAT_180b289d0;
      uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
      uStack_a4 = (undefined4)_UNK_180b289d8;
      uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
      local_9c = 0x3ecccccd;
      uStack_94 = uStack_94 & 0xffffff00;
      local_c0[0] = -0xffffffff;
      local_c0[1] = 0x2021;
      FUN_1805ff4f0(param_1,local_c0);
      *(undefined4 *)(lVar12 + 0x4a0) = 0;
      *(undefined **)(lVar12 + 0x4a4) = PTR_180ae1378;
      FUN_180610ce0(lVar12,0xffffffff,1);
      local_c0[0] = 0;
      uStack_a8 = (undefined4)_DAT_180b00a80;
      uStack_a4 = (undefined4)((ulonglong)_DAT_180b00a80 >> 0x20);
      uStack_a0 = (undefined4)_UNK_180b00a88;
      local_9c = (undefined4)((ulonglong)_UNK_180b00a88 >> 0x20);
      local_98 = DAT_180ae2660;
      uStack_94 = DAT_180ae2664;
      uStack_90 = DAT_180ae2668;
      uStack_8c = _UNK_180ae266c;
      local_c0[1] = 0;
      uStack_b0 = 0;
      uStack_ac = 0;
      local_88 = DAT_180b08a78;
      local_80 = 0;
      FUN_180601dd0(lVar12,0,local_c0);
      *(longlong *)(lVar12 + 0x860) =
           (&DAT_180d9d9c0)[*(int *)(lVar12 + 0x868)] -
           (longlong)(*(float *)(lVar8 + 0x188) * fVar3 - DAT_180b27510);
      if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
        uVar17 = log_change_mount_rider_agent(DAT_180da11d4,1,*(undefined4 *)(param_1 + 0x10),0xffffffff,uVar5,
                               fVar20);
        log_change_mount_rider_agent(uVar17,0,*(undefined4 *)(param_1 + 0x55c),0xffffffff,0xffffffff,0);
      }
      FUN_180611000(param_1,0xffffffff,1,fVar20);
      FUN_180614230(param_1);
      uVar5 = DAT_180d00908 << 0xd ^ DAT_180d00908;
      uVar5 = uVar5 >> 0x11 ^ uVar5;
      DAT_180d00908 = uVar5 << 5 ^ uVar5;
      *(float *)(*(longlong *)(lVar12 + 0x888) + 0x14d0) =
           (float)(DAT_180d00908 - 1) * _DAT_180b267c0 + DAT_180b27354;
      puVar2 = (ushort *)(*(longlong *)(lVar12 + 0x888) + 0x138);
      *puVar2 = *puVar2 | 0x800;
      *(undefined4 *)(*(longlong *)(lVar12 + 0x908) + 0xcc) =
           *(undefined4 *)(*(longlong *)(lVar12 + 0x888) + 0x14f8);
      return;
    }
  }
  if (((((uVar5 & 2) != 0) && (*(int *)(param_1 + 0x55c) == -1)) && (*(int *)(param_1 + 0x560) == 1)
      ) && (((0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x868)] -
                           *(longlong *)(param_1 + 0x860)) * DAT_180b26804 &&
             ((*(byte *)(lVar8 + 0x40) & 3) != 0)) && ((DAT_180da11d4 != 1 && (DAT_180da11d4 != 4)))
            ))) {
    if (*(int *)(param_1 + 0x568) == 2) {
      iVar6 = *(int *)(param_1 + 0x498);
    }
    else {
      iVar6 = FUN_1805e9a50(param_1);
    }
    if (-1 < iVar6) {
      lVar8 = *(longlong *)(param_1 + 0xab8);
      lVar13 = lVar8 + 0x2d50 + (longlong)iVar6 * 0xc60;
      if ((((*(int *)(*(longlong *)(param_1 + 0x588) + 0x2470) == -1) &&
           (*(int *)(lVar13 + 0x558) == -1)) &&
          (((*(byte *)(lVar13 + 0x564) & 1) != 0 &&
           ((*(int *)(lVar13 + 0x560) == 1 && (*(int *)(lVar13 + 0x8f0) == 0)))))) &&
         ((iVar15 = *(int *)(*(longlong *)(lVar13 + 0x588) + 0x2470), iVar15 == -1 ||
          (*(int *)((longlong)iVar15 * 0x68 + 0x58 + lVar9) != 0x2f)))) {
        iVar15 = *(int *)(lVar8 + 0x62da44);
        for (iVar7 = FUN_18059bc10(lVar8 + 0x2d50); iVar7 < iVar15;
            iVar7 = (int)*(short *)(lVar8 + 0x62ca50 + (longlong)iVar7 * 2)) {
          if (*(int *)((longlong)iVar7 * 0xc60 + 0x32ac + lVar8) == iVar6) {
            return;
          }
        }
        FUN_180610ce0(lVar13,*(undefined4 *)(param_1 + 0x10),1);
        lVar8 = *(longlong *)(lVar13 + 0x20);
        uVar17 = FUN_1809dd4e0();
        fVar20 = (float)((ulonglong)uVar17 >> 0x20);
        if (((*(float *)(lVar8 + 0x24) == 0.0) && (*(float *)(lVar8 + 0x28) == 0.0)) &&
           (*(float *)(lVar8 + 0x2c) == 0.0)) {
          uVar14 = 0;
        }
        else {
          uVar14 = 1;
        }
        uVar5 = FUN_180634310(*(undefined8 *)(param_1 + 0x590),0,uVar14,
                              (fVar20 * DAT_180b275b4 - (float)uVar17 * DAT_180b26e1c) *
                              (*(float *)(*(longlong *)(param_1 + 0x20) + 0x10) -
                              *(float *)(lVar8 + 0x10)) +
                              ((float)uVar17 * DAT_180b267d0 - fVar20 * DAT_180b26e1c) *
                              (*(float *)(*(longlong *)(param_1 + 0x20) + 0xc) -
                              *(float *)(lVar8 + 0xc)) <= 0.0,
                              *(undefined4 *)(*(longlong *)(lVar13 + 0x590) + 0x20));
        lVar8 = FUN_1805a1360(&DAT_180da4c20,*(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0),
                              uVar5);
        lVar9 = FUN_1806150d0(lVar8);
        fVar20 = *(float *)(lVar9 + 0xc) * *(float *)(lVar8 + 0x188);
        FUN_180611000(param_1,iVar6,1,fVar20);
        if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
          uVar17 = log_change_mount_rider_agent(DAT_180da11d4 - 2U,1,*(undefined4 *)(param_1 + 0x10),
                                 *(undefined4 *)(param_1 + 0x55c),uVar5,fVar20);
          log_change_mount_rider_agent(uVar17,0,*(undefined4 *)(param_1 + 0x55c),*(undefined4 *)(param_1 + 0x10),
                        0xffffffff,0);
        }
        FUN_180614230(param_1);
        *(longlong *)(param_1 + 0x860) =
             (&DAT_180d9d9c0)[*(int *)(param_1 + 0x868)] -
             (longlong)(*(float *)(lVar8 + 0x188) * fVar3);
        local_c0[1] = 0;
        uStack_b0 = 0;
        local_98 = 0x1000000;
        uStack_ac = (undefined4)_DAT_180b289d0;
        uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
        uStack_a4 = (undefined4)_UNK_180b289d8;
        uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
        local_9c = 0x3ecccccd;
        uStack_94 = uStack_94 & 0xffffff00;
        local_c0[0] = (ulonglong)uVar5 << 0x20;
        FUN_1805ff4f0(param_1,local_c0);
        uStack_b0 = 0;
        local_98 = 0x1000000;
        uStack_ac = (undefined4)_DAT_180b289d0;
        uStack_a8 = (undefined4)((ulonglong)_DAT_180b289d0 >> 0x20);
        uStack_a4 = (undefined4)_UNK_180b289d8;
        uStack_a0 = (undefined4)((ulonglong)_UNK_180b289d8 >> 0x20);
        local_9c = 0x3ecccccd;
        uStack_94 = uStack_94 & 0xffffff00;
        local_c0[0] = -0xffffffff;
        local_c0[1] = 0x2021;
        FUN_1805ff4f0(param_1,local_c0);
      }
    }
  }
  return;
}




/* FUN_180602db0 @ 0x180602db0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180602db0(longlong param_1,float param_2,longlong param_3)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  ulonglong uVar4;
  char cVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  char *pcVar11;
  longlong lVar12;
  longlong lVar13;
  byte bVar14;
  uint uVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  undefined4 in_stack_ffffffffffffff68;
  uint3 uVar19;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 local_54;
  
  lVar13 = *(longlong *)(param_1 + 0x20);
  uVar15 = *(uint *)(lVar13 + 8);
  if ((uVar15 >> 0x1a & 1) != 0) {
    *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) & 0xfffffff7;
    uVar15 = *(uint *)(lVar13 + 8);
  }
  if ((uVar15 >> 0x1b & 1) != 0) {
    *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) & 0xffff7fff;
    uVar15 = *(uint *)(lVar13 + 8);
  }
  if ((uVar15 >> 0x1c & 1) != 0) {
    *(uint *)(param_1 + 0x49c) = *(uint *)(param_1 + 0x49c) & 0xfff8ffff;
  }
  if (((*(uint *)(param_1 + 0x564) & 0x800) != 0) &&
     (lVar12 = *(longlong *)(param_1 + 0x588), lVar12 != 0)) {
    in_stack_ffffffffffffff68 = *(undefined4 *)(param_3 + 0xf0);
    fVar18 = *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0);
    fVar17 = (float)FUN_1806799f0(*(uint *)(param_3 + 0x24) >> 0xb & 0xffffff01,
                                  *(undefined1 *)(param_3 + 0xc3),param_3 + 0x128,
                                  *(undefined4 *)(lVar13 + 0x84),in_stack_ffffffffffffff68);
    fVar1 = *(float *)(lVar13 + 0x54);
    *(float *)(lVar12 + 0x34dc) = fVar17 / fVar18;
    *(float *)(lVar12 + 0x34e0) = fVar1 / fVar18;
    if (((*(uint *)(lVar13 + 8) >> 0x18 & 1) == 0) ||
       ((((*(uint *)(param_1 + 0x564) & 0x800) == 0 ||
         (lVar12 = *(longlong *)(param_1 + 0x588), lVar12 == 0)) ||
        (*(char *)(lVar12 + 0x3514) == '\0')))) {
      if ((*(uint *)(lVar13 + 8) >> 0x19 & 1) != 0) {
        uVar15 = *(uint *)(param_1 + 0x564) & 0x800;
        if (((((uVar15 == 0) || (*(longlong *)(param_1 + 0x588) == 0)) ||
             (*(char *)(*(longlong *)(param_1 + 0x588) + 0x3514) == '\0')) &&
            ((lVar12 = *(longlong *)(param_1 + 0x588), lVar12 != 0 && (uVar15 != 0)))) &&
           (((*(char *)(lVar12 + 0x3514) != '\x01' &&
             ((*(int *)(param_1 + 0x55c) < 0 && ((*(byte *)(lVar12 + 0x346c) & 0x10) == 0)))) &&
            (((*(uint *)(param_1 + 0x564) >> 0xe & 1) == 0 ||
             (lVar10 = FUN_1805f6a10(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0xad8) + 0xee8)
                                    ), *(char *)(lVar10 + 0x134) == '\0')))))) {
          *(undefined1 *)(lVar12 + 0x3514) = 1;
        }
      }
    }
    else {
      *(undefined1 *)(lVar12 + 0x3514) = 0;
    }
  }
  uVar15 = *(uint *)(lVar13 + 8);
  if ((uVar15 >> 10 & 1) != 0) {
    *(undefined4 *)(param_1 + 0x228) = 0xffffffff;
    uVar15 = *(uint *)(lVar13 + 8);
  }
  if ((uVar15 >> 0xf & 1) != 0) {
    FUN_18060e840(param_1,5);
  }
  if (*(longlong *)(param_1 + 0x588) == 0) {
    return;
  }
  if ((*(uint *)(lVar13 + 8) >> 0xc & 1) == 0) {
    if ((*(uint *)(lVar13 + 8) >> 0xb & 1) != 0) {
      uVar16 = 0;
      goto LAB_180602fd2;
    }
  }
  else {
    uVar16 = 1;
LAB_180602fd2:
    FUN_1806104d0(param_1,uVar16);
  }
  if ((*(uint *)(lVar13 + 8) >> 0xd & 1) == 0) {
    if (((*(uint *)(param_1 + 0x564) & 0x800) == 0) &&
       (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x5b8)] - *(longlong *)(param_1 + 0x5b0))
              * DAT_180b26804)) {
      *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c0) + 0xc) = 0;
    }
  }
  else {
    iVar9 = *(int *)(param_1 + 0x558);
    if ((iVar9 < 0) || (iVar9 < 0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((*(float *)(lVar13 + 0x20) <= 0.0 && *(float *)(lVar13 + 0x20) != 0.0) ||
       (*(float *)(lVar13 + 0x1c) * *(float *)(lVar13 + 0x1c) +
        *(float *)(lVar13 + 0x20) * *(float *)(lVar13 + 0x20) < DAT_180b26e1c)) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (((bVar2) && (bVar3)) &&
       (*(int *)((longlong)iVar9 * 0xc60 + 0x32b8 + *(longlong *)(param_1 + 0xab8)) == 2)) {
      if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0x48) < DAT_180e58e30) &&
         (_Init_thread_header(&DAT_180e58e30), DAT_180e58e30 == -1)) {
        local_80 = rglVarString::vftable;
        uStack_68 = 0;
        local_78 = (char *)0x0;
        local_70 = 0;
        pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *pcVar11 = '\0';
        local_78 = pcVar11;
        uVar7 = FUN_18074b310(pcVar11);
        *(undefined8 *)pcVar11 = s_HorseRally_180b19158._0_8_;
        *(undefined2 *)(pcVar11 + 8) = s_HorseRally_180b19158._8_2_;
        pcVar11[10] = s_HorseRally_180b19158[10];
        local_70 = 10;
        uStack_68._0_4_ = uVar7;
        DAT_180e58e34 = FUN_180649120(&DAT_180da4db0,&local_80);
        local_80 = rglVarString::vftable;
        FUN_18074b280(pcVar11);
        local_78 = (char *)0x0;
        uStack_68 = (ulonglong)uStack_68._4_4_ << 0x20;
        local_80 = rglString_base::vftable;
        _Init_thread_footer(&DAT_180e58e30);
      }
      FUN_1805e6d70((longlong)*(int *)(param_1 + 0x558) * 0xc60 +
                    *(longlong *)(param_1 + 0xab8) + 0x2d50,DAT_180e58e34,0,0);
      uVar15 = *(uint *)(param_1 + 0x918) << 0xd ^ *(uint *)(param_1 + 0x918);
      uVar15 = uVar15 >> 0x11 ^ uVar15;
      uVar15 = uVar15 << 5 ^ uVar15;
      *(uint *)(param_1 + 0x918) = uVar15;
      if ((float)(uVar15 - 1) * DAT_180b2679c < DAT_180b26b00) {
        FUN_1805e6d70(param_1,DAT_180e58e34,0,0);
      }
    }
    iVar9 = 0;
    lVar12 = *(longlong *)(param_1 + 0x588);
    if (*(int *)(lVar12 + 0x2470) != -1) {
      iVar9 = *(int *)((longlong)*(int *)(lVar12 + 0x2470) * 0x68 + 0x58 + DAT_180da4e50);
    }
    if (iVar9 != 0x27) {
      if (bVar3) {
        uVar15 = *(uint *)(*(longlong *)(param_1 + 0x590) + 0x1a0);
      }
      else {
        uVar15 = *(uint *)(*(longlong *)(param_1 + 0x590) + 0x184);
      }
      if (-1 < *(int *)(*(longlong *)
                         ((longlong)*(int *)(lVar12 + 0xc0) * 0xe0 + 0x78 + DAT_180da4ca0) +
                       (longlong)(int)uVar15 * 8)) {
        local_78 = (char *)0x0;
        local_70 = 0;
        local_58 = 0x1000000;
        local_6c = _DAT_180b289d0;
        uStack_68 = CONCAT44(_UNK_180b289d8,_UNK_180b289d4);
        uStack_60 = _UNK_180b289dc;
        local_5c = 0x3ecccccd;
        local_54 = 0;
        local_80 = (undefined **)((ulonglong)uVar15 << 0x20);
        FUN_1805ff4f0(param_1,&local_80);
        lVar12 = *(longlong *)(param_1 + 0x588);
      }
    }
    iVar9 = *(int *)(*(longlong *)(lVar12 + 0x25c0) + 8);
    iVar8 = FUN_18075d470(*(longlong *)(lVar12 + 0x25c0),
                          *(float *)(param_3 + 0x168) * DAT_180b26978 +
                          *(float *)(lVar13 + 0x54) * DAT_180b26c00);
    iVar9 = iVar9 + -2;
    if (iVar8 < iVar9) {
      iVar8 = iVar9;
    }
    *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c0) + 0xc) = iVar8;
    *(longlong *)(param_1 + 0x5b0) =
         (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5b8)] - (longlong)DAT_180b2779c;
  }
  if ((*(uint *)(param_3 + 0x24) & 0x800) != 0) {
    return;
  }
  if (*(longlong *)(param_1 + 0x900) != 0) {
    uVar19 = (uint3)((uint)in_stack_ffffffffffffff68 >> 8);
    if (DAT_180b27648 < *(float *)(lVar13 + 0x134)) {
      if (DAT_180b26c6c <= *(float *)(lVar13 + 0x134)) {
        iVar9 = FUN_180633d00(*(undefined8 *)(param_1 + 0x590),
                              *(undefined4 *)
                               (*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c0) + 0x10),0,0,
                              (uint)uVar19 << 8);
        local_78 = (char *)0x0;
        local_70 = 0;
        local_58 = 0x1000000;
        local_6c = _DAT_180b289d0;
        uStack_68 = CONCAT44(_UNK_180b289d8,_UNK_180b289d4);
        uStack_60 = _UNK_180b289dc;
        local_5c = 0x3ecccccd;
        local_54 = 0;
        local_80 = (undefined **)CONCAT44(iVar9,1);
        if (iVar9 != -1) {
          cVar5 = FUN_1805ff4f0(param_1,&local_80);
          if (cVar5 == '\0') {
            return;
          }
          lVar13 = *(longlong *)(param_1 + 0x900);
          fVar18 = *(float *)(lVar13 + 0x88) * DAT_180b26dc4 + _DAT_180b268f8;
          goto LAB_1806037bd;
        }
      }
    }
    else {
      iVar9 = FUN_180633d00(*(undefined8 *)(param_1 + 0x590),
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c0) + 0x10),1,0,
                            (uint)uVar19 << 8);
      local_78 = (char *)0x0;
      local_70 = 0;
      local_58 = 0x1000000;
      local_6c = _DAT_180b289d0;
      uStack_68 = CONCAT44(_UNK_180b289d8,_UNK_180b289d4);
      uStack_60 = _UNK_180b289dc;
      local_5c = 0x3ecccccd;
      local_54 = 0;
      local_80 = (undefined **)CONCAT44(iVar9,1);
      if (iVar9 != -1) {
        cVar5 = FUN_1805ff4f0(param_1,&local_80);
        if (cVar5 == '\0') {
          return;
        }
        lVar13 = *(longlong *)(param_1 + 0x900);
        fVar18 = *(float *)(lVar13 + 0x88) * DAT_180b26dc4 - _DAT_180b268f8;
        goto LAB_1806037bd;
      }
    }
  }
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) goto LAB_1806036f2;
  if ((*(float *)(lVar13 + 0x138) != 0.0) ||
     ((((*(float *)(lVar13 + 0x38) != 0.0 || (*(float *)(lVar13 + 0x20) < DAT_180b275f4)) ||
       (DAT_180b269e8 <= *(float *)(lVar13 + 0x20))) ||
      ((*(float *)(lVar13 + 0x1c) < DAT_180b275f4 || (DAT_180b269e8 <= *(float *)(lVar13 + 0x1c)))))
     )) {
    lVar12 = *(longlong *)(param_1 + 0x888);
    uVar15 = *(int *)(lVar12 + 0x13c0) << 0xd ^ *(uint *)(lVar12 + 0x13c0);
    uVar15 = uVar15 >> 0x11 ^ uVar15;
    uVar15 = uVar15 << 5 ^ uVar15;
    *(uint *)(lVar12 + 0x13c0) = uVar15;
    *(longlong *)(param_1 + 0x5d0) =
         (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5d8)] -
         (longlong)(DAT_180b277b4 - (float)(uVar15 - 1) * _DAT_180b26850);
    uVar4 = 0xffffffff;
LAB_1806036bb:
    local_78 = (char *)0x0;
    local_70 = 0;
    local_58 = 0x1000000;
    local_6c = _DAT_180b289d0;
    uStack_68 = CONCAT44(_UNK_180b289d8,_UNK_180b289d4);
    uStack_60 = _UNK_180b289dc;
    local_5c = 0x3ecccccd;
    local_54 = 0;
    local_80 = (undefined **)(uVar4 << 0x20);
    FUN_1805ff4f0(param_1,&local_80);
  }
  else if (*(int *)(*(longlong *)(param_1 + 0x588) + 0x2470) == -1) {
    if (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x5d8)] - *(longlong *)(param_1 + 0x5d0))
              * DAT_180b26804) {
      bVar14 = (byte)((uint)*(int *)(param_1 + 0x558) >> 0x1f) ^ 1;
      if (bVar14 == 0) {
LAB_1806035b0:
        cVar5 = '\x01';
      }
      else {
        lVar12 = (longlong)*(int *)(param_1 + 0x558) * 0xc60;
        if ((((*(uint *)(lVar12 + 0x32b4 + *(longlong *)(param_1 + 0xab8)) & 0x800) != 0) &&
            (lVar12 = *(longlong *)(lVar12 + 0x3648 + *(longlong *)(param_1 + 0xab8)), lVar12 != 0))
           && (*(char *)(lVar12 + 0x601) == '\0')) goto LAB_1806035b0;
        cVar5 = '\0';
      }
      if ((cVar5 == '\0') || (bVar14 == 0)) {
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
      uVar15 = FUN_180633d00(*(undefined8 *)(param_1 + 0x590),1,0xffffffff,cVar5,uVar6);
      uVar4 = (ulonglong)uVar15;
      goto LAB_1806036bb;
    }
  }
  else {
    lVar12 = *(longlong *)(param_1 + 0x888);
    uVar15 = *(int *)(lVar12 + 0x13c0) << 0xd ^ *(uint *)(lVar12 + 0x13c0);
    uVar15 = uVar15 >> 0x11 ^ uVar15;
    uVar15 = uVar15 << 5 ^ uVar15;
    *(uint *)(lVar12 + 0x13c0) = uVar15;
    *(longlong *)(param_1 + 0x5d0) =
         (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5d8)] -
         (longlong)(DAT_180b277a8 - (float)(uVar15 - 1) * _DAT_180b26844);
  }
LAB_1806036f2:
  if (((*(float *)(lVar13 + 0x38) <= 0.0) || (*(float *)(lVar13 + 0x4c) <= param_2 * DAT_180b26b48))
     || (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c0) + 0x10) != 5)) {
LAB_18060375b:
    iVar9 = -1;
    local_78 = (char *)0x2000;
  }
  else {
    iVar9 = *(int *)(*(longlong *)(param_1 + 0x590) + 0x194);
    if ((iVar9 == -1) ||
       (*(int *)(*(longlong *)
                  ((longlong)*(int *)(*(longlong *)(param_1 + 0x588) + 0xc0) * 0xe0 + 0x78 +
                  DAT_180da4ca0) + (longlong)iVar9 * 8) < 0)) goto LAB_18060375b;
    local_78 = (char *)0x0;
  }
  local_70 = 0;
  local_58 = 0x1000000;
  local_6c = _DAT_180b289d0;
  uStack_68 = CONCAT44(_UNK_180b289d8,_UNK_180b289d4);
  uStack_60 = _UNK_180b289dc;
  local_5c = 0x3ecccccd;
  local_54 = 0;
  local_80 = (undefined **)CONCAT44(iVar9,1);
  FUN_1805ff4f0(param_1,&local_80);
  lVar13 = *(longlong *)(param_1 + 0x900);
  if (lVar13 == 0) {
    return;
  }
  fVar18 = *(float *)(lVar13 + 0x88) * DAT_180b26dc4;
LAB_1806037bd:
  *(float *)(lVar13 + 0x88) = fVar18;
  return;
}




/* FUN_1806037f0 @ 0x1806037f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1806037f0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 uVar5;
  float extraout_XMM0_Da;
  float fVar6;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  lVar1 = *(longlong *)(param_1 + 0x588);
  lVar2 = *(longlong *)(param_1 + 0x20);
  if (lVar1 == 0) goto LAB_1806039f8;
  uVar4 = *(uint *)(lVar2 + 8);
  if ((uVar4 >> 0x11 & 1) == 0) {
    if ((uVar4 >> 0x12 & 1) == 0) {
      if ((uVar4 >> 0x13 & 1) == 0) {
        if ((uVar4 >> 0x10 & 1) == 0) goto LAB_180603920;
        if (((*(uint *)(param_1 + 0x564) & 0x800) == 0) || (*(char *)(lVar1 + 0x3514) == '\0')) {
          uVar5 = 0;
        }
        else {
          uVar5 = 1;
        }
        fVar6 = *(float *)(lVar2 + 0x1c);
        uVar3 = FUN_1806107d0(*(undefined4 *)(lVar2 + 0x20));
        local_34 = get_jump_action(*(undefined8 *)(param_1 + 0x590),uVar3,1,0xffffffff,0,uVar5,
                                 DAT_180b26e1c < fVar6 * fVar6 + extraout_XMM0_Da * extraout_XMM0_Da
                                );
        local_30 = 0;
      }
      else {
        local_34 = 0xffffffff;
        local_30 = 0x2021;
      }
      local_28 = 0;
      local_24 = _DAT_180b289d0;
      uStack_20 = _UNK_180b289d4;
      uStack_1c = _UNK_180b289d8;
      uStack_18 = _UNK_180b289dc;
      local_10 = 0x1000000;
      local_14 = 0x3ecccccd;
      local_c = 0;
      local_38 = 0;
      FUN_1805ff4f0(param_1,&local_38);
    }
    else {
      FUN_180605670(param_1,0,0);
    }
  }
  else {
    FUN_180605670(param_1,CONCAT71((int7)((ulonglong)lVar1 >> 8),1),0);
  }
LAB_180603920:
  uVar4 = *(uint *)(lVar2 + 8);
  if ((uVar4 >> 0x14 & 1) != 0) {
    FUN_180652560(*(undefined8 *)(param_1 + 0x588),
                  *(float *)(lVar2 + 0x24) * *(float *)(lVar2 + 0x24) +
                  *(float *)(lVar2 + 0x28) * *(float *)(lVar2 + 0x28) +
                  *(float *)(lVar2 + 0x2c) * *(float *)(lVar2 + 0x2c));
    uVar4 = *(uint *)(lVar2 + 8);
  }
  if ((((uVar4 & 0x20400000) != 0) && (DAT_180da11d4 != 1)) && (DAT_180da11d4 != 4)) {
    lVar1 = *(longlong *)(param_1 + 0x590);
    local_24 = _DAT_180b289d0;
    uStack_20 = _UNK_180b289d4;
    uStack_1c = _UNK_180b289d8;
    uStack_18 = _UNK_180b289dc;
    local_30 = 0;
    local_28 = 0;
    local_10 = 0x1000000;
    local_14 = 0x3ecccccd;
    local_c = 0;
    local_38 = 0;
    if ((*(byte *)(lVar2 + 0x40) & 1) == 0) {
      local_34 = *(undefined4 *)(lVar1 + 0x19c);
    }
    else if ((uVar4 >> 0x1d & 1) == 0) {
      local_34 = *(undefined4 *)(lVar1 + 0x198);
    }
    else {
      local_34 = *(undefined4 *)(lVar1 + 0x1a8);
    }
    FUN_1805ff4f0(param_1,&local_38);
  }
  if ((*(uint *)(lVar2 + 8) >> 0x17 & 1) != 0) {
    FUN_18060e840(param_1,6);
  }
LAB_1806039f8:
  if (((*(uint *)(lVar2 + 8) >> 0x15 & 1) != 0) &&
     ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 600)] - *(longlong *)(param_1 + 0x250)) *
      _DAT_180b275c0 < DAT_180b26c6c)) {
    *(longlong *)(param_1 + 0x250) =
         (&DAT_180d9d9c0)[*(int *)(param_1 + 600)] - (longlong)_DAT_180b27780;
  }
  return;
}




/* FUN_180603a60 @ 0x180603a60 */

ulonglong FUN_180603a60(longlong param_1)

{
  longlong lVar1;
  ulonglong in_RAX;
  uint uVar2;
  longlong lVar3;
  
  if (*(longlong *)(param_1 + 0x5e8) != 0) {
    lVar1 = *(longlong *)(param_1 + 0x20);
    lVar3 = 0;
    if (*(char *)(lVar1 + 0xd4) == '\x02') {
      in_RAX = *(ulonglong *)(lVar1 + 0xc0);
      uVar2 = *(uint *)(in_RAX + 0x18);
    }
    else {
      uVar2 = 0;
    }
    if ((uVar2 & 0x40) != 0) {
      in_RAX = *(ulonglong *)(lVar1 + 0xc0);
      if (in_RAX != 0) {
        lVar3 = *(longlong *)(in_RAX + 0x10);
      }
      if ((*(float *)(lVar3 + 0x88) <= 0.0 && *(float *)(lVar3 + 0x88) != 0.0) &&
         (DAT_180b26ad8 < *(float *)(lVar1 + 0xb8))) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_180603ad0 @ 0x180603ad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_180603ad0(undefined8 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  longlong *plVar11;
  float fVar12;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = Game_object::vftable;
  *param_1 = Agent::vftable;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0xffff;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0xffffffffbf800000;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0xf149f2ca;
  *(undefined4 *)(param_1 + 0x1e) = 0xf149f2ca;
  uVar5 = _UNK_180b28b0c;
  uVar4 = _UNK_180b28b08;
  uVar3 = _UNK_180b28b04;
  uVar2 = _DAT_180b28b00;
  *(undefined4 *)(param_1 + 0x20) = _DAT_180b28b00;
  *(undefined4 *)((longlong)param_1 + 0x104) = uVar3;
  *(undefined4 *)(param_1 + 0x21) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x10c) = uVar5;
  *(undefined4 *)(param_1 + 0x22) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x114) = uVar3;
  *(undefined4 *)(param_1 + 0x23) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x11c) = uVar5;
  *(undefined1 *)(param_1 + 0x24) = 0xff;
  *(undefined4 *)(param_1 + 0x26) = 1;
  uVar10 = DAT_180d9d9c8;
  param_1[0x25] = DAT_180d9d9c8;
  *(undefined4 *)(param_1 + 0x28) = 1;
  param_1[0x27] = uVar10;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *(undefined8 *)((longlong)param_1 + 0x194) = 0;
  *(undefined8 *)((longlong)param_1 + 0x19c) = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  *(undefined8 *)((longlong)param_1 + 0x1ec) = 0;
  *(undefined8 *)((longlong)param_1 + 500) = 0;
  FUN_1806934a0(param_1 + 0x2b,0);
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x49) = 1;
  param_1[0x48] = uVar10;
  *(undefined4 *)(param_1 + 0x4b) = 1;
  param_1[0x4a] = uVar10;
  *(undefined4 *)(param_1 + 0x4d) = 1;
  param_1[0x4c] = uVar10;
  *(undefined4 *)(param_1 + 0x4f) = 1;
  param_1[0x4e] = uVar10;
  *(undefined4 *)(param_1 + 0x51) = 1;
  param_1[0x50] = uVar10;
  *(undefined4 *)(param_1 + 0x53) = 1;
  param_1[0x52] = uVar10;
  lVar8 = 6;
  lVar7 = 6;
  puVar6 = param_1 + 0x5d;
  do {
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = 0;
    puVar9 = puVar6 + 8;
    puVar6[3] = 0;
    puVar6[4] = 0;
    puVar6[5] = 0;
    puVar6[6] = 0;
    puVar6[7] = 0;
    lVar7 = lVar7 + -1;
    puVar6 = puVar9;
  } while (lVar7 != 0);
  *puVar9 = 0;
  *(undefined8 *)((longlong)param_1 + 0x4a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x49c) = 0;
  *(undefined **)((longlong)param_1 + 0x4a4) = PTR_180ae1378;
  *(undefined8 *)((longlong)param_1 + 0x474) = 0x3f80000000000000;
  *(undefined4 *)((longlong)param_1 + 0x47c) = 0;
  fVar12 = atan2f(DAT_180b275a8,DAT_180b26e1c);
  *(float *)((longlong)param_1 + 0x484) = fVar12;
  *(undefined1 *)((longlong)param_1 + 0x4ac) = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0xffffffff;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  FUN_180616dd0();
  *(undefined4 *)(param_1 + 0xb5) = 1;
  uVar10 = DAT_180d9d9c8;
  param_1[0xb4] = DAT_180d9d9c8;
  *(undefined4 *)(param_1 + 0xb7) = 1;
  param_1[0xb6] = uVar10;
  *(undefined4 *)(param_1 + 0xb9) = 1;
  param_1[0xb8] = uVar10;
  *(undefined4 *)(param_1 + 0xbb) = 1;
  param_1[0xba] = uVar10;
  param_1[0xbd] = 0;
  param_1[0xc0] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0xffffffffffffffff;
  param_1[199] = 0xffffffffffffffff;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  plVar11 = param_1 + 0xce;
  _eh_vector_constructor_iterator_(plVar11,8,6,ptr_holder_init_null,refcounted_release);
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x108] = 0;
  param_1[0x107] = 0;
  param_1[0x109] = 0xffffffffffffffff;
  param_1[0x10a] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 1;
  uVar10 = DAT_180d9d9c8;
  param_1[0x10c] = DAT_180d9d9c8;
  *(undefined4 *)(param_1 + 0x10f) = 1;
  param_1[0x10e] = uVar10;
  param_1[0x110] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  *(undefined4 *)(param_1 + 0x114) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x8a4) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x115) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x8ac) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x118) = 1;
  param_1[0x117] = uVar10;
  *(undefined4 *)(param_1 + 0x11a) = 1;
  param_1[0x119] = uVar10;
  *(undefined4 *)(param_1 + 0x11d) = 1;
  param_1[0x11c] = uVar10;
  *(undefined1 *)((longlong)param_1 + 0x914) = 0;
  *(undefined4 *)(param_1 + 0x123) = 0x41c64e6d;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x15e] = 0;
  *(undefined4 *)(param_1 + 0x15f) = 3;
  param_1[0x161] = 0;
  param_1[0x162] = 0;
  param_1[0x163] = 0;
  uVar4 = _UNK_180ae266c;
  uVar3 = DAT_180ae2668;
  uVar2 = DAT_180ae2664;
  *(undefined4 *)(param_1 + 0x164) = DAT_180ae2660;
  *(undefined4 *)((longlong)param_1 + 0xb24) = uVar2;
  *(undefined4 *)(param_1 + 0x165) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0xb2c) = uVar4;
  uVar4 = _UNK_180ae266c;
  uVar3 = DAT_180ae2668;
  uVar2 = DAT_180ae2664;
  *(undefined4 *)(param_1 + 0x166) = DAT_180ae2660;
  *(undefined4 *)((longlong)param_1 + 0xb34) = uVar2;
  *(undefined4 *)(param_1 + 0x167) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0xb3c) = uVar4;
  param_1[0x168] = PTR_180ae1378;
  *(undefined4 *)(param_1 + 0x169) = 0;
  *(undefined4 *)(param_1 + 0x16b) = 1;
  param_1[0x16a] = uVar10;
  param_1[0x171] = 0;
  param_1[0x172] = 0;
  param_1[0x173] = 0;
  *(undefined4 *)(param_1 + 0x174) = 3;
  *(undefined4 *)(param_1 + 0x17c) = 1;
  param_1[0x17b] = uVar10;
  *(undefined4 *)(param_1 + 0x17f) = 1;
  param_1[0x17e] = uVar10;
  *(undefined4 *)(param_1 + 0x181) = 1;
  param_1[0x180] = uVar10;
  param_1[0x17e] = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x17f)];
  param_1[0x180] = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x181)];
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  *(undefined1 *)(param_1 + 0x186) = 1;
  param_1[0x157] = 0;
  param_1[0x111] = 0;
  param_1[0x15b] = 0;
  param_1[0x158] = 0;
  param_1[0x11f] = 0;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  param_1[0xb1] = 0;
  param_1[0x170] = 0;
  *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x8e) = 0;
  param_1[0x117] = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x118)];
  param_1[0x119] = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x11a)];
  *(undefined1 *)(param_1 + 0x11b) = 0;
  param_1[200] = 0;
  *(undefined1 *)((longlong)param_1 + 0x5fd) = 0;
  *(undefined1 *)((longlong)param_1 + 0x91c) = 0;
  puVar6 = param_1 + 0xd4;
  puVar9 = param_1 + 0xfb;
  do {
    plVar1 = (longlong *)*plVar11;
    *plVar11 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    *(undefined4 *)(puVar9 + -3) = 0;
    *(undefined4 *)puVar9 = 0;
    *(undefined4 *)(puVar9 + 3) = 0x3f800000;
    uVar10 = _UNK_180ae3858;
    *puVar6 = _DAT_180ae3850;
    puVar6[1] = uVar10;
    uVar4 = _UNK_180ae386c;
    uVar3 = _UNK_180ae3868;
    uVar2 = _UNK_180ae3864;
    *(undefined4 *)(puVar6 + 2) = _DAT_180ae3860;
    *(undefined4 *)((longlong)puVar6 + 0x14) = uVar2;
    *(undefined4 *)(puVar6 + 3) = uVar3;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = uVar4;
    uVar4 = _UNK_180ae387c;
    uVar3 = _UNK_180ae3878;
    uVar2 = _UNK_180ae3874;
    *(undefined4 *)(puVar6 + 4) = _DAT_180ae3870;
    *(undefined4 *)((longlong)puVar6 + 0x24) = uVar2;
    *(undefined4 *)(puVar6 + 5) = uVar3;
    *(undefined4 *)((longlong)puVar6 + 0x2c) = uVar4;
    plVar11 = plVar11 + 1;
    puVar9 = (undefined8 *)((longlong)puVar9 + 4);
    puVar6 = puVar6 + 6;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  param_1[0x101] = 0;
  return param_1;
}




/* FUN_180604130 @ 0x180604130 */

void * FUN_180604130(void *param_1,ulonglong param_2)

{
  FUN_180604170();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_180604170 @ 0x180604170 */

void FUN_180604170(undefined8 *param_1)

{
  longlong *plVar1;
  void *pvVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar6;
  ulonglong uVar5;
  
  *param_1 = Agent::vftable;
  uVar5 = 0;
  if ((*(int *)(param_1 + 3) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  *(undefined4 *)(param_1 + 3) = 0;
  if (param_1[0x158] != 0) {
    FUN_18074b280();
  }
  param_1[0x158] = 0;
  lVar3 = param_1[0x15b];
  if (lVar3 != 0) {
    _eh_vector_destructor_iterator_((void *)(lVar3 + 8),0x2f8,5,FUN_18066dc10);
    FUN_18074b280(lVar3);
  }
  param_1[0x15b] = 0;
  FUN_180615140(param_1[0x111]);
  param_1[0x111] = 0;
  pvVar2 = (void *)param_1[0x170];
  if (pvVar2 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar2,0x10,0x40,FUN_180616d40);
    FUN_18074b280(pvVar2);
  }
  param_1[0x170] = 0;
  plVar1 = param_1 + 0x15c;
  lVar3 = *plVar1;
  uVar6 = uVar5;
  if (param_1[0x15d] - lVar3 >> 3 != 0) {
    do {
      lVar3 = *(longlong *)(lVar3 + uVar6);
      if (lVar3 != 0) {
        FUN_18066dc10(lVar3);
        FUN_18074b280(lVar3);
      }
      *(undefined8 *)(uVar6 + *plVar1) = 0;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      lVar3 = *plVar1;
      uVar6 = uVar6 + 8;
    } while ((ulonglong)(longlong)(int)uVar4 < (ulonglong)(param_1[0x15d] - lVar3 >> 3));
  }
  param_1[0x15d] = lVar3;
  if (param_1[0x171] != 0) {
    FUN_18074b280();
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x113] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x113] + 0x38))();
  }
  if ((longlong *)param_1[0x112] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x112] + 0x38))();
  }
  if ((longlong *)param_1[0x110] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x110] + 0x38))();
  }
  param_1[0x102] = 0;
  _eh_vector_destructor_iterator_(param_1 + 0xce,8,6,refcounted_release);
  if ((longlong *)param_1[0xcd] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xcd] + 0x38))();
  }
  if ((longlong *)param_1[0xcc] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xcc] + 0x38))();
  }
  if ((longlong *)param_1[0xcb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xcb] + 0x38))();
  }
  if ((longlong *)param_1[0xca] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xca] + 0x38))();
  }
  if ((longlong *)param_1[0xc9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xc9] + 0x38))();
  }
  if ((longlong *)param_1[0xbd] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xbd] + 0x38))();
  }
  if ((longlong *)param_1[0x9c] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x9c] + 0x38))();
  }
  if ((*(int *)(param_1 + 3) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  *param_1 = Game_object::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* FUN_180604440 @ 0x180604440 */

void FUN_180604440(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x908) = 0;
  *(undefined1 *)(param_1 + 0xb64) = 0;
  *(undefined8 *)(param_1 + 0x558) = 0xffffffffffffffff;
  return;
}




/* FUN_180604460 @ 0x180604460 */

void FUN_180604460(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong local_30;
  undefined4 local_28;
  undefined1 local_20 [24];
  
  lVar3 = *(longlong *)(param_1 + 0x880);
  if (lVar3 != 0) {
    if (*(char *)(lVar3 + 0x8ce) != '\0') {
      FUN_180619b40(lVar3,1,0,param_4,0xfffffffffffffffe);
      local_28 = *(undefined4 *)(lVar3 + 0x948);
      local_30 = lVar3;
      FUN_1805b67d0(*(longlong *)(lVar3 + 0x940) + 0x2b58,local_20,&local_30);
    }
    plVar2 = *(longlong **)(param_1 + 0x880);
    *(undefined8 *)(param_1 + 0x880) = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
  }
  plVar2 = *(longlong **)(param_1 + 0x648);
  *(undefined8 *)(param_1 + 0x648) = 0;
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
  plVar2 = *(longlong **)(param_1 + 0x668);
  *(undefined8 *)(param_1 + 0x668) = 0;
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
  *(undefined8 *)(param_1 + 0x908) = 0;
  *(undefined1 *)(param_1 + 0xb64) = 0;
  return;
}




/* FUN_180604600 @ 0x180604600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180604600(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar14;
  float fVar15;
  longlong local_58;
  undefined4 local_50;
  undefined1 local_48 [32];
  ulonglong uVar13;
  
  uVar13 = 0;
  FUN_1805e2510(param_1,0,param_3,param_4,0,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 0xc54) = 0xbf800000;
  *(longlong *)(param_1 + 0xab8) = param_2;
  *(undefined8 *)(param_1 + 0x818) = *(undefined8 *)(param_2 + 0x18);
  random_seed_generate(param_1 + 0x918);
  if ((*(int *)(param_1 + 0x18) != 0) && (DAT_180d9da28 != 0)) {
    (**(code **)(DAT_180d9da28 + 0x18))();
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    plVar9 = *(longlong **)(param_1 + 0xac0);
    if (plVar9 == (longlong *)0x0) {
      plVar9 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x38,8,3);
      *plVar9 = param_1;
      *(longlong **)(param_1 + 0xac0) = plVar9;
    }
    plVar9[6] = 0;
  }
  else {
    if (*(longlong *)(param_1 + 0xac0) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0xac0) = 0;
  }
  *(longlong *)(param_1 + 0x150) = param_1;
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_1 + 0xab8);
  FUN_1806934a0(param_1 + 0x158,param_1);
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2b0) = 0;
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x2c4) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x2cc) = 0;
  *(undefined4 *)(param_1 + 0x2e0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined8 *)(param_1 + 0x280) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x288)];
  FUN_18066f6a0(*(undefined8 *)(param_1 + 0x20));
  plVar9 = *(longlong **)(param_1 + 0x5e8);
  *(undefined8 *)(param_1 + 0x5e8) = 0;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x5e0) = 0;
  *(undefined1 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x834) = 0xffffffff;
  FUN_1806106b0(param_1);
  FUN_1805fb660(param_1,1,param_2 + 0x10438f8);
  *(undefined4 *)(param_1 + 0x564) = 0;
  *(undefined1 *)(param_1 + 0x824) = 0xff;
  *(undefined4 *)(param_1 + 0xb60) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x910) = 0;
  *(undefined1 *)(param_1 + 0x914) = 0;
  *(undefined8 *)(param_1 + 0x9b0) = 0;
  *(undefined8 *)(param_1 + 0x9b8) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x9c0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa70) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xb64) = 0;
  *(undefined4 *)(param_1 + 0x598) = 0;
  *(undefined8 *)(param_1 + 0xac8) = 0;
  *(undefined4 *)(param_1 + 0x584) = 1;
  *(undefined8 *)(param_1 + 0x858) = 0;
  *(undefined8 *)(param_1 + 0x8b8) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8c0)];
  *(undefined8 *)(param_1 + 0x8c8) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8d0)];
  *(undefined1 *)(param_1 + 0x8d8) = 0;
  lVar11 = *(longlong *)(param_1 + 0xad8);
  if (lVar11 != 0) {
    _eh_vector_destructor_iterator_((void *)(lVar11 + 8),0x2f8,5,FUN_18066dc10);
    FUN_18074b280(lVar11);
  }
  *(undefined8 *)(param_1 + 0xad8) = 0;
  lVar11 = *(longlong *)(param_1 + 0xae0);
  uVar14 = uVar13;
  if (*(longlong *)(param_1 + 0xae8) - lVar11 >> 3 != 0) {
    do {
      lVar11 = *(longlong *)(uVar14 + lVar11);
      if (lVar11 != 0) {
        FUN_18066dc10(lVar11);
        FUN_18074b280(lVar11);
      }
      *(undefined8 *)(uVar14 + *(longlong *)(param_1 + 0xae0)) = 0;
      uVar12 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar12;
      lVar11 = *(longlong *)(param_1 + 0xae0);
      uVar14 = uVar14 + 8;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0xae8) - lVar11 >> 3));
  }
  *(longlong *)(param_1 + 0xae8) = lVar11;
  *(undefined8 *)(param_1 + 3000) = 0;
  *(undefined4 *)(param_1 + 0x560) = 0;
  uVar10 = _UNK_180b28628;
  *(undefined8 *)(param_1 + 0xb68) = _DAT_180b28620;
  *(undefined8 *)(param_1 + 0xb70) = uVar10;
  *(undefined4 *)(param_1 + 0xb78) = 0;
  *(undefined8 *)(param_1 + 0x49c) = 0;
  *(undefined **)(param_1 + 0x4a4) = PTR_180ae1378;
  *(undefined8 *)(param_1 + 0x474) = 0x3f80000000000000;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  fVar15 = atan2f(DAT_180b275a8,DAT_180b26e1c);
  *(float *)(param_1 + 0x484) = fVar15;
  *(undefined1 *)(param_1 + 0x4ac) = 0;
  *(undefined8 *)(param_1 + 0x488) = 0;
  *(undefined8 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x498) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5f0) = 0;
  *(undefined **)(param_1 + 0x600) = PTR_180ae1378;
  uVar5 = _UNK_180aea02c;
  uVar4 = _UNK_180aea028;
  uVar3 = _UNK_180aea024;
  *(undefined4 *)(param_1 + 0x608) = _DAT_180aea020;
  *(undefined4 *)(param_1 + 0x60c) = uVar3;
  *(undefined4 *)(param_1 + 0x610) = uVar4;
  *(undefined4 *)(param_1 + 0x614) = uVar5;
  *(undefined2 *)(param_1 + 0x5f4) = 0;
  *(undefined4 *)(param_1 + 0x5f8) = 0xbf800000;
  if (*(longlong *)(param_1 + 0x8f8) != 0) {
    FUN_18060bc00(param_1);
  }
  if (*(longlong *)(param_1 + 0x880) != 0) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x880) + 0x950) = 0;
    *(undefined8 *)(*(longlong *)(param_1 + 0x880) + 0x958) = 0;
    lVar11 = *(longlong *)(param_1 + 0x880);
    if (*(char *)(lVar11 + 0x8ce) != '\0') {
      FUN_180619b40(lVar11,1,0);
      local_50 = *(undefined4 *)(lVar11 + 0x948);
      local_58 = lVar11;
      FUN_1805b67d0(*(longlong *)(lVar11 + 0x940) + 0x2b58,local_48,&local_58);
    }
    plVar9 = *(longlong **)(param_1 + 0x880);
    *(undefined8 *)(param_1 + 0x880) = 0;
    if (plVar9 != (longlong *)0x0) {
      (**(code **)(*plVar9 + 0x38))();
    }
  }
  *(undefined1 *)(param_1 + 0xbd0) = 0;
  *(undefined4 *)(param_1 + 0xbc0) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0xbc4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0xbc8) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0xbcc) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x568) = 1;
  *(undefined1 *)(param_1 + 0x5fc) = 1;
  FUN_180615140(*(undefined8 *)(param_1 + 0x888));
  *(undefined8 *)(param_1 + 0x888) = 0;
  FUN_180611000(param_1,0xffffffff,0,0);
  FUN_180610ce0(param_1,0xffffffff);
  uVar10 = crash_write_dump(DAT_180d9d9a8,0x22a8,8,8);
  uVar10 = FUN_18069b250(uVar10,param_1);
  *(undefined8 *)(param_1 + 0x888) = uVar10;
  agent_ai_set_ranged_mode_available_2(uVar10);
  FUN_180616dd0(param_1 + 0x4b0);
  *(undefined1 *)(param_1 + 0x91c) = 0;
  uVar10 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x56c) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x574) = uVar10;
  *(undefined4 *)(param_1 + 0x57c) = 0;
  *(undefined1 *)(param_1 + 0x580) = 0;
  uVar10 = _UNK_180b28838;
  *(undefined8 *)(param_1 + 0xba8) = _DAT_180b28830;
  *(undefined8 *)(param_1 + 0xbb0) = uVar10;
  if ((*(int *)(param_1 + 0x8f0) != 0) &&
     (*(undefined4 *)(param_1 + 0x8f0) = 0, *(char *)(param_1 + 0xb64) != '\0')) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x908) + 0x1d0) = 0;
  }
  *(undefined4 *)(param_1 + 0xb00) = 0;
  uVar8 = DAT_180b08a78;
  uVar7 = _UNK_180b00a88;
  uVar6 = _DAT_180b00a80;
  uVar2 = _DAT_180ae2668;
  uVar10 = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0xb08) = 0;
  *(undefined8 *)(param_1 + 0xb10) = 0;
  *(undefined8 *)(param_1 + 0xb18) = 0;
  *(undefined8 *)(param_1 + 0xb20) = uVar6;
  *(undefined8 *)(param_1 + 0xb28) = uVar7;
  *(undefined8 *)(param_1 + 0xb30) = uVar10;
  *(undefined8 *)(param_1 + 0xb38) = uVar2;
  *(undefined8 *)(param_1 + 0xb40) = uVar8;
  *(undefined4 *)(param_1 + 0xb48) = 0;
  *(undefined8 *)(param_1 + 0xb50) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xb58)];
  *(undefined4 *)(param_1 + 0xb00) = 0;
  *(undefined8 *)(param_1 + 0x860) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x868)];
  *(longlong *)(param_1 + 0x870) =
       (&DAT_180d9d9c0)[*(int *)(param_1 + 0x878)] - (longlong)_DAT_180b277d0;
  uVar12 = DAT_180d00908 << 0xd ^ DAT_180d00908;
  uVar12 = uVar12 >> 0x11 ^ uVar12;
  DAT_180d00908 = uVar12 << 5 ^ uVar12;
  fVar15 = (float)(DAT_180d00908 - 1) * _DAT_180b275b0;
  if (0.0 <= fVar15) {
    fVar15 = 0.0;
  }
  *(longlong *)(param_1 + 0x5d0) =
       (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5d8)] - (longlong)(fVar15 * DAT_180b2752c);
  *(undefined8 *)(param_1 + 0x8e0) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x8e8)];
  *(undefined8 *)(param_1 + 0x828) = 0;
  *(undefined2 *)(param_1 + 0xc50) = 0;
  *(undefined8 *)(param_1 + 0xc48) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x820) = 0xffffffff;
  uVar10 = _UNK_180ae2678;
  *(undefined8 *)(param_1 + 0x518) = _DAT_180ae2670;
  *(undefined8 *)(param_1 + 0x520) = uVar10;
  uVar10 = _UNK_180ae2688;
  *(undefined8 *)(param_1 + 0x528) = _DAT_180ae2680;
  *(undefined8 *)(param_1 + 0x530) = uVar10;
  uVar5 = _UNK_180ae269c;
  uVar4 = _UNK_180ae2698;
  uVar3 = _UNK_180ae2694;
  *(undefined4 *)(param_1 + 0x538) = DAT_180ae2690;
  *(undefined4 *)(param_1 + 0x53c) = uVar3;
  *(undefined4 *)(param_1 + 0x540) = uVar4;
  *(undefined4 *)(param_1 + 0x544) = uVar5;
  uVar5 = _UNK_180ae26ac;
  uVar4 = _UNK_180ae26a8;
  uVar3 = _UNK_180ae26a4;
  *(undefined4 *)(param_1 + 0x548) = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0x54c) = uVar3;
  *(undefined4 *)(param_1 + 0x550) = uVar4;
  *(undefined4 *)(param_1 + 0x554) = uVar5;
  *(longlong *)(param_1 + 0x838) = param_1;
  *(undefined8 *)(param_1 + 0x848) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x850) = 0;
  *(undefined8 *)(param_1 + 0xc38) = 0;
  *(undefined8 *)(param_1 + 0xc40) = 0;
  if (*(longlong *)(param_1 + 0x900) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x900) = 0;
  lVar11 = *(longlong *)(param_1 + 0x8f8);
  if (lVar11 != 0) {
    if (*(longlong **)(lVar11 + 0x5e0) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar11 + 0x5e0) + 0x38))();
    }
    FUN_18074b280(lVar11);
  }
  *(undefined8 *)(param_1 + 0x8f8) = 0;
  pvVar1 = *(void **)(param_1 + 0xb80);
  if (pvVar1 != (void *)0x0) {
    _eh_vector_destructor_iterator_(pvVar1,0x10,0x40,FUN_180616d40);
    FUN_18074b280(pvVar1);
  }
  *(undefined8 *)(param_1 + 0xb80) = 0;
  *(undefined8 *)(param_1 + 0xb90) = *(undefined8 *)(param_1 + 0xb88);
  *(undefined2 *)(param_1 + 0xb65) = 0x100;
  *(undefined4 *)(param_1 + 0x830) = 0;
  *(undefined8 *)(param_1 + 0xbf0) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xbf8)];
  *(undefined8 *)(param_1 + 0xc00) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xc08)];
  *(undefined8 *)(param_1 + 0xc10) = 0;
  *(undefined8 *)(param_1 + 0xc18) = 0;
  *(undefined8 *)(param_1 + 0xc20) = 0;
  *(undefined8 *)(param_1 + 0xc28) = 0;
  *(undefined1 *)(param_1 + 0xc30) = 1;
  *(undefined8 *)(param_1 + 0xad0) = 0;
  *(undefined4 *)(param_1 + 0x8b0) = 0x41400000;
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    *(undefined1 *)(param_1 + 0x8b4) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x8b4) = 0;
  }
  return;
}




/* FUN_180604eb0 @ 0x180604eb0 */

ulonglong FUN_180604eb0(longlong param_1)

{
  ulonglong in_RAX;
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  
  if ((*(uint *)(param_1 + 0x564) & 0x4000) != 0) {
    in_RAX = (ulonglong)DAT_180da11d4;
    if ((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) {
      in_RAX = *(ulonglong *)(param_1 + 0xad8);
      lVar2 = 0;
      plVar3 = (longlong *)(in_RAX + 0xee8);
      piVar1 = (int *)(in_RAX + 0xee0);
      do {
        if ((*piVar1 != -1) &&
           (in_RAX = *(ulonglong *)(*plVar3 + 0xd0),
           (*(uint *)((longlong)*(int *)(*plVar3 + 0xf0) * 0xa0 + 0x58 + in_RAX) & 0x2000) != 0)) {
          return CONCAT71((int7)(in_RAX >> 8),1);
        }
        lVar2 = lVar2 + 1;
        piVar1 = piVar1 + 1;
        plVar3 = plVar3 + 1;
      } while (lVar2 < 2);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_180604f30 @ 0x180604f30 */

void FUN_180604f30(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  if ((((*(uint *)(param_1 + 0x564) & 0x4000) != 0) && (DAT_180da11d4 != 1)) && (DAT_180da11d4 != 4)
     ) {
    lVar3 = 0xee0;
    lVar4 = 0xee8;
    do {
      iVar1 = *(int *)(lVar3 + *(longlong *)(param_1 + 0xad8));
      if ((iVar1 != -1) &&
         (lVar2 = *(longlong *)(lVar4 + *(longlong *)(param_1 + 0xad8)),
         (*(uint *)((longlong)*(int *)(lVar2 + 0xf0) * 0xa0 + 0x58 + *(longlong *)(lVar2 + 0xd0)) &
         0x2000) != 0)) {
        FUN_1805eb110(param_1,iVar1,8);
      }
      lVar3 = lVar3 + 4;
      lVar4 = lVar4 + 8;
    } while (lVar3 < 0xee8);
  }
  return;
}




/* FUN_180604fe0 @ 0x180604fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180604fe0(longlong param_1)

{
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined1 uVar4;
  int *piVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  float fVar9;
  float fVar10;
  undefined4 local_38;
  int local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined8 local_24;
  undefined8 uStack_1c;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  if ((*(uint *)(param_1 + 0x564) >> 0xb & 1) == 0) {
    uVar2 = 0xffffffff;
    fVar9 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x20);
    fVar10 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x1c);
    uVar7 = 2;
    if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c0) + 0x10) < 5) {
      uVar7 = 0xffffffff;
    }
    if (*(int *)(param_1 + 0x55c) != -1) {
      uVar2 = *(undefined4 *)
               (*(longlong *)
                 ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x32e0 +
                 *(longlong *)(param_1 + 0xab8)) + 0x20);
    }
    local_34 = get_jump_action(*(undefined8 *)(param_1 + 0x590),uVar2,0,uVar7,0,0,
                             DAT_180b26e1c < fVar10 * fVar10 + fVar9 * fVar9);
    if (*(int *)(*(longlong *)
                  ((longlong)*(int *)(*(longlong *)(param_1 + 0x588) + 0xc0) * 0xe0 + 0x78 +
                  DAT_180da4ca0) + (longlong)local_34 * 8) < 0) {
      return;
    }
    if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
      FUN_1806dc400(*(undefined8 *)(param_1 + 0xac0));
    }
    local_24 = CONCAT44(_UNK_180b289d4,_DAT_180b289d0);
    uStack_1c = CONCAT44(_UNK_180b289dc,_UNK_180b289d8);
    local_30 = 0;
    local_28 = 0;
    local_14 = DAT_180b26c00;
    local_10 = 0x1000000;
    local_c = 0;
    local_38 = 0;
    goto LAB_180605649;
  }
  lVar6 = 0;
  if ((((*(uint *)(param_1 + 0x564) >> 0xe & 1) != 0) && (DAT_180da11d4 != 1)) &&
     (DAT_180da11d4 != 4)) {
    plVar8 = (longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
    piVar5 = (int *)(*(longlong *)(param_1 + 0xad8) + 0xee0);
    do {
      if ((*piVar5 != -1) &&
         ((*(uint *)((longlong)*(int *)(*plVar8 + 0xf0) * 0xa0 + 0x58 +
                    *(longlong *)(*plVar8 + 0xd0)) & 0x2000) != 0)) {
        FUN_180604f30(param_1);
        break;
      }
      lVar6 = lVar6 + 1;
      piVar5 = piVar5 + 1;
      plVar8 = plVar8 + 1;
    } while (lVar6 < 2);
  }
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    FUN_1806dc400(*(undefined8 *)(param_1 + 0xac0));
  }
  lVar6 = *(longlong *)(param_1 + 0x20);
  cVar1 = FUN_180603a60();
  if (cVar1 == '\0') {
    if (*(float *)(lVar6 + 0x20) < DAT_180b2764c) {
      local_24 = CONCAT44(_UNK_180b289d4,_DAT_180b289d0);
      uStack_1c = CONCAT44(_UNK_180b289dc,_UNK_180b289d8);
      local_28 = 0;
      local_14 = DAT_180b26c00;
      local_30 = 0;
      local_10 = 0x1000000;
      local_c = 0;
      local_38 = 0;
      if (*(int *)(param_1 + 0x55c) == -1) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = *(undefined4 *)
                 (*(longlong *)
                   ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x32e0 +
                   *(longlong *)(param_1 + 0xab8)) + 0x20);
      }
      goto LAB_18060516f;
    }
    if (DAT_180b26cec < *(float *)(lVar6 + 0x20)) {
      fVar9 = atan2f((float)(*(uint *)(lVar6 + 0x1c) ^ DAT_180b28980),*(float *)(lVar6 + 0x20));
      if (DAT_180b26c6c <= (float)((uint)fVar9 & DAT_180b28950)) {
        cVar1 = (fVar9 < 0.0) + '\x03';
      }
      else {
        cVar1 = '\x02';
      }
      local_24 = CONCAT44(_UNK_180b289d4,_DAT_180b289d0);
      uStack_1c = CONCAT44(_UNK_180b289dc,_UNK_180b289d8);
      local_30 = 0;
      local_14 = DAT_180b26c00;
      local_28 = 0;
      local_10 = 0x1000000;
      local_c = 0;
      local_38 = 0;
      uVar2 = FUN_1806107d0(*(undefined4 *)(lVar6 + 0x20),*(undefined4 *)(lVar6 + 0x1c),
                            *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0x3514),cVar1);
      goto LAB_18060516f;
    }
    fVar9 = *(float *)(lVar6 + 0x1c);
    uVar7 = *(undefined8 *)(param_1 + 0x590);
    local_30 = 0;
    local_10 = 0x1000000;
    local_c = 0;
    local_38 = 0;
    local_28 = 0;
    local_14 = DAT_180b26c00;
    local_24 = CONCAT44(_UNK_180b289d4,_DAT_180b289d0);
    uStack_1c = CONCAT44(_UNK_180b289dc,_UNK_180b289d8);
    fVar10 = *(float *)(lVar6 + 0x20) * *(float *)(lVar6 + 0x20);
    if (fVar9 < DAT_180b27668) {
      uVar4 = DAT_180b26e1c < fVar9 * fVar9 + fVar10;
      uVar2 = FUN_1806107d0(param_1);
      local_34 = get_jump_action(uVar7,uVar2,0,0,0,0,uVar4);
      FUN_1805ff4f0(param_1,&local_38);
      if (*(int *)(param_1 + 0x21c) == 2) {
        return;
      }
      if (*(int *)(param_1 + 0x21c) == 5) {
        return;
      }
      lVar6 = *(longlong *)(param_1 + 0x588);
      if (lVar6 == 0) {
        return;
      }
      if ((*(uint *)(param_1 + 0x564) >> 0xb & 1) == 0) {
        return;
      }
      if (*(char *)(lVar6 + 0x3514) == '\x01') {
        return;
      }
      if (-1 < *(int *)(param_1 + 0x55c)) {
        return;
      }
      if ((*(byte *)(lVar6 + 0x346c) & 0x10) != 0) {
        return;
      }
      if (((*(uint *)(param_1 + 0x564) >> 0xe & 1) != 0) &&
         (lVar3 = FUN_1805f6a10(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0xad8) + 0xee8)),
         *(char *)(lVar3 + 0x134) != '\0')) {
        return;
      }
      *(undefined1 *)(lVar6 + 0x3514) = 1;
      return;
    }
    if (DAT_180b26d34 < fVar9) {
      uVar4 = DAT_180b26e1c < fVar9 * fVar9 + fVar10;
      uVar2 = FUN_1806107d0(param_1);
      local_34 = get_jump_action(uVar7,uVar2,0,1,0,0,uVar4);
      FUN_1805ff4f0(param_1,&local_38);
      if (*(int *)(param_1 + 0x21c) == 2) {
        return;
      }
      if (*(int *)(param_1 + 0x21c) == 5) {
        return;
      }
      lVar6 = *(longlong *)(param_1 + 0x588);
      if (lVar6 == 0) {
        return;
      }
      if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
        return;
      }
      if (*(char *)(lVar6 + 0x3514) == '\0') {
        return;
      }
      *(undefined1 *)(lVar6 + 0x3514) = 0;
      return;
    }
    uVar2 = FUN_1806107d0(param_1);
  }
  else {
    FUN_1809dd4e0(*(undefined4 *)(lVar6 + 0x34));
    local_30 = 0;
    local_28 = 0;
    local_10 = 0x1000000;
    local_c = 0;
    local_38 = 0;
    local_24 = CONCAT44(_UNK_180b289d4,_DAT_180b289d0);
    uStack_1c = CONCAT44(_UNK_180b289dc,_UNK_180b289d8);
    local_14 = DAT_180b26c00;
    if (*(int *)(param_1 + 0x55c) == -1) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = *(undefined4 *)
               (*(longlong *)
                 ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x32e0 +
                 *(longlong *)(param_1 + 0xab8)) + 0x20);
    }
LAB_18060516f:
    uVar7 = *(undefined8 *)(param_1 + 0x590);
  }
  local_34 = get_jump_action(uVar7,uVar2,0);
LAB_180605649:
  FUN_1805ff4f0(param_1,&local_38);
  return;
}




/* FUN_180605670 @ 0x180605670 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180605670(longlong param_1,undefined1 param_2,char param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  bool bVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  float fVar16;
  int local_res18;
  undefined4 local_58;
  int local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  
  if (param_3 == '\0') {
    lVar12 = *(longlong *)(param_1 + 0x588);
    iVar9 = *(int *)(lVar12 + 0x2470);
    lVar13 = (longlong)iVar9;
    if (((iVar9 == -1) || (*(int *)(lVar13 * 0x68 + 0x58 + DAT_180da4e50) < 0x18)) ||
       (0x1b < *(int *)(lVar13 * 0x68 + 0x58 + DAT_180da4e50))) {
      if (((*(uint *)(param_1 + 0x564) & 0x800) == 0) || (*(char *)(lVar12 + 0x3514) == '\0')) {
        local_res18._0_1_ = 0;
      }
      else {
        local_res18._0_1_ = 1;
      }
      lVar14 = *(longlong *)(param_1 + 0x590);
      fVar16 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x20);
      fVar1 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x1c);
      bVar10 = DAT_180b26e1c < fVar1 * fVar1 + fVar16 * fVar16;
      if (*(int *)(param_1 + 0x55c) == -1) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = *(undefined4 *)
                 (*(longlong *)
                   ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x32e0 +
                   *(longlong *)(param_1 + 0xab8)) + 0x20);
      }
      iVar9 = -1;
    }
    else {
      lVar14 = *(longlong *)(param_1 + 0x590);
      puVar4 = *(undefined8 **)(lVar14 + 0xf0);
      piVar8 = (int *)*puVar4;
      puVar11 = puVar4;
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)puVar4[1];
        puVar6 = puVar4;
        while (puVar11 = puVar6 + 1, piVar8 == (int *)0x0) {
          piVar8 = (int *)puVar6[2];
          puVar6 = puVar11;
        }
      }
      while (piVar8 != (int *)puVar4[*(longlong *)(lVar14 + 0xf8)]) {
        iVar2 = piVar8[1];
        if ((iVar9 == iVar2) ||
           (((lVar13 != -1 && (iVar2 != -1)) &&
            ((lVar5 = *(longlong *)((longlong)*(int *)(lVar12 + 0xc0) * 0xe0 + DAT_180da4ca0 + 0x78)
             , iVar3 = *(int *)(lVar5 + 4 + lVar13 * 8),
             iVar3 == *(int *)(lVar5 + 4 + (longlong)iVar2 * 8) && (iVar3 != -1)))))) {
          local_res18._0_1_ = (byte)*piVar8 & 1;
          iVar9 = (*piVar8 >> 1 & 7U) - 1;
          goto LAB_18060579a;
        }
        piVar8 = *(int **)(piVar8 + 2);
        while (piVar8 == (int *)0x0) {
          puVar6 = puVar11 + 1;
          puVar11 = puVar11 + 1;
          piVar8 = (int *)*puVar6;
        }
      }
      iVar9 = local_res18;
LAB_18060579a:
      if (((*(uint *)(param_1 + 0x564) & 0x800) != 0) && (iVar9 == -1)) {
        lVar12 = *(longlong *)(param_1 + 0x20);
        uVar15 = FUN_1809dd4e0(*(undefined4 *)(lVar12 + 0x34));
        fVar16 = (float)((ulonglong)uVar15 >> 0x20) * *(float *)(lVar12 + 0x28) -
                 (float)uVar15 * *(float *)(lVar12 + 0x24);
        if (fVar16 <= DAT_180b27088) {
          if (fVar16 < DAT_180b276c0) {
            iVar9 = 5;
          }
        }
        else {
          iVar9 = 2;
        }
      }
      fVar16 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x20);
      fVar1 = *(float *)(*(longlong *)(param_1 + 0x20) + 0x1c);
      bVar10 = DAT_180b26e1c < fVar1 * fVar1 + fVar16 * fVar16;
      if (*(int *)(param_1 + 0x55c) == -1) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = *(undefined4 *)
                 (*(longlong *)
                   ((longlong)*(int *)(param_1 + 0x55c) * 0xc60 + 0x32e0 +
                   *(longlong *)(param_1 + 0xab8)) + 0x20);
      }
    }
    local_54 = get_jump_action(lVar14,uVar7,2,iVar9,param_2,(byte)local_res18,bVar10);
    if (local_54 != -1) {
      local_48 = 0;
      local_34 = DAT_180b26c00;
      local_50 = 0;
      local_30 = 0x1000000;
      local_2c = 0;
      local_58 = 0;
      local_44 = _DAT_180b289d0;
      uStack_40 = _UNK_180b289d4;
      uStack_3c = _UNK_180b289d8;
      uStack_38 = _UNK_180b289dc;
      if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
        local_50 = 0x2000;
      }
      FUN_1805ff4f0(param_1,&local_58);
      if ((*(uint *)(param_1 + 0x564) >> 0xb & 1) == 0) {
        return;
      }
      lVar12 = *(longlong *)(param_1 + 0x588);
      if (*(byte *)(lVar12 + 0x3514) == (byte)local_res18) {
        return;
      }
      if (lVar12 == 0) {
        return;
      }
      if ((byte)local_res18 != 0) {
        if (-1 < *(int *)(param_1 + 0x55c)) {
          return;
        }
        if ((*(byte *)(lVar12 + 0x346c) & 0x10) != 0) {
          return;
        }
        if (((*(uint *)(param_1 + 0x564) >> 0xe & 1) != 0) &&
           (lVar13 = FUN_1805f6a10(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0xad8) + 0xee8)),
           *(char *)(lVar13 + 0x134) != '\0')) {
          return;
        }
      }
      *(byte *)(lVar12 + 0x3514) = (byte)local_res18;
      return;
    }
  }
  local_30 = 0x1000000;
  local_48 = 0;
  local_58 = 0;
  local_34 = DAT_180b26c00;
  local_44 = _DAT_180b289d0;
  uStack_40 = _UNK_180b289d4;
  uStack_3c = _UNK_180b289d8;
  uStack_38 = _UNK_180b289dc;
  local_2c = 0;
  local_54 = 0xffffffff;
  local_50 = 0x2021;
  FUN_1805ff4f0(param_1,&local_58);
  return;
}




/* FUN_180605a40 @ 0x180605a40 */

longlong FUN_180605a40(longlong param_1)

{
  longlong lVar1;
  
  if (((*(uint *)(param_1 + 0x564) & 0x2000) != 0) && (-1 < *(int *)(param_1 + 0x55c))) {
    lVar1 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
    if (*(int *)(lVar1 + 0x32b0 + *(longlong *)(param_1 + 0xab8)) == 1) {
      return *(longlong *)(param_1 + 0xab8) + 0x2d50 + lVar1;
    }
  }
  return param_1;
}




/* FUN_180605a80 @ 0x180605a80 */

float FUN_180605a80(longlong param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (float)*(int *)(param_1 + 0x584);
  if (*(longlong *)(param_1 + 0x880) != 0) {
    fVar1 = *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0);
    fVar2 = fVar1 * fVar2 * fVar1 * fVar1;
  }
  fVar2 = fVar2 + *(float *)(param_1 + 1000) + *(float *)(param_1 + 0x3c0);
  if (-1 < *(int *)(param_1 + 0x558)) {
    fVar1 = (float)FUN_180605a80((longlong)*(int *)(param_1 + 0x558) * 0xc60 +
                                 *(longlong *)(param_1 + 0xab8) + 0x2d50);
    fVar2 = fVar2 + fVar1;
  }
  return fVar2;
}




/* FUN_180605b10 @ 0x180605b10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180605b10(longlong param_1,char param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  char cVar8;
  char cVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 uVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  undefined4 uVar17;
  char cVar18;
  longlong lVar19;
  float *pfVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  float *local_res8;
  char local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  lVar2 = *(longlong *)(param_1 + 0x888);
  lVar11 = *(longlong *)(param_1 + 0x20);
  pfVar20 = (float *)(lVar11 + 0xc);
  lVar3 = *(longlong *)(lVar2 + 0x188);
  if (((lVar3 != 0) && ((*(byte *)(lVar3 + 0x139) & 1) != 0)) &&
     ((*(byte *)(lVar3 + 0x139) & 2) == 0)) {
    *(longlong *)(param_1 + 3000) = lVar3;
  }
  fVar7 = DAT_180b26f2c;
  fVar23 = *(float *)(param_1 + 0xbac) - *(float *)(lVar11 + 0x10);
  fVar22 = *(float *)(param_1 + 0xba8) - *pfVar20;
  fVar21 = *(float *)(param_1 + 0xbb0) - *(float *)(lVar11 + 0x14);
  local_res8 = pfVar20;
  local_res10 = param_2;
  if (fVar23 * fVar23 + fVar22 * fVar22 + fVar21 * fVar21 <= _DAT_180b26748) goto LAB_180606071;
  uVar17 = *(undefined4 *)(lVar11 + 0x10);
  uVar5 = *(undefined4 *)(lVar11 + 0x14);
  uVar6 = *(undefined4 *)(lVar11 + 0x18);
  lVar3 = *(longlong *)(param_1 + 3000);
  *(float *)(param_1 + 0xba8) = *pfVar20;
  *(undefined4 *)(param_1 + 0xbac) = uVar17;
  *(undefined4 *)(param_1 + 0xbb0) = uVar5;
  *(undefined4 *)(param_1 + 0xbb4) = uVar6;
  if ((lVar3 != 0) && (cVar8 = FUN_180413900(lVar3,pfVar20), cVar8 != '\0')) goto LAB_180606071;
  cVar8 = '\0';
  local_res10 = '\0';
  lVar19 = lVar3;
  if (*(int *)(param_1 + 0x568) == 1) {
    cVar18 = '\0';
    cVar9 = FUN_180603a60(param_1);
    if (((cVar9 != '\0') && (lVar3 != 0)) && (cVar9 = FUN_1804114b0(lVar3), cVar9 != '\0')) {
      cVar9 = FUN_180413700(lVar3,pfVar20);
      if (cVar9 != '\0') goto LAB_180605f1b;
      iVar13 = 0;
      iVar16 = 0;
      if (*(byte *)(lVar3 + 0xa8) != 0) {
        lVar14 = 0x60;
        do {
          iVar16 = iVar13;
          if (1 < *(byte *)(*(longlong *)(lVar14 + lVar3) + 0x20)) break;
          iVar13 = iVar13 + 1;
          lVar14 = lVar14 + 8;
          iVar16 = 0;
        } while (iVar13 < (int)(uint)*(byte *)(lVar3 + 0xa8));
      }
      puVar4 = *(undefined8 **)(lVar3 + 0x60 + (longlong)iVar16 * 8);
      uVar12 = *(undefined8 *)*puVar4;
      local_res20._0_4_ = (float)uVar12;
      local_res20._4_4_ = (float)((ulonglong)uVar12 >> 0x20);
      lVar14 = *(longlong *)puVar4[1];
      local_res18._0_4_ = (float)lVar14;
      local_res18._4_4_ = (float)((ulonglong)lVar14 >> 0x20);
      fVar25 = (float)local_res18 - *pfVar20;
      local_res18._0_4_ = (float)local_res18 - (float)local_res20;
      fVar27 = (float)local_res20 - *pfVar20;
      fVar23 = local_res18._4_4_ - *(float *)(lVar11 + 0x10);
      local_res18._4_4_ = local_res18._4_4_ - local_res20._4_4_;
      fVar26 = local_res20._4_4_ - *(float *)(lVar11 + 0x10);
      fVar21 = local_res18._4_4_ * local_res18._4_4_ + (float)local_res18 * (float)local_res18;
      auVar24 = rsqrtss(ZEXT416((uint)fVar21),ZEXT416((uint)fVar21));
      fVar22 = auVar24._0_4_;
      fVar21 = _DAT_180b27fa0 * fVar22 * (_DAT_180b28510 - fVar21 * fVar22 * fVar22);
      fVar22 = (float)local_res18 * fVar21;
      fVar21 = local_res18._4_4_ * fVar21;
      local_res18 = lVar14;
      local_res20 = uVar12;
      if (0.0 < fVar27 * fVar22 + fVar26 * fVar21 != 0.0 < fVar25 * fVar22 + fVar23 * fVar21) {
        cVar18 = '\x01';
      }
    }
    uVar1 = DAT_180b28950;
    if (cVar18 == '\0') {
      lVar11 = 0;
      if (*(char *)(lVar2 + 0x12f4) != '\0') {
        lVar14 = lVar2 + 0x2c8;
        iVar16 = *(int *)(lVar2 + 0x12f0);
        cVar8 = *(char *)(lVar2 + 0x12ec);
        lVar2 = *(longlong *)(**(longlong **)(lVar2 + 0x1a8) + 0x20);
        while( true ) {
          if (cVar8 == '\0') {
            iVar13 = (int)(*(longlong *)(lVar14 + 0x1008) - *(longlong *)(lVar14 + 0x1000) >> 5);
          }
          else {
            iVar13 = *(int *)(lVar14 + 0x1020);
          }
          if (iVar13 <= iVar16) break;
          lVar15 = (longlong)iVar16 * 0x20;
          lVar10 = lVar14;
          if (cVar8 == '\0') {
            lVar10 = *(longlong *)(lVar14 + 0x1000);
          }
          if (*(longlong *)(lVar15 + 8 + lVar10) != 0) {
            lVar10 = lVar14;
            if (cVar8 == '\0') {
              lVar10 = *(longlong *)(lVar14 + 0x1000);
            }
            uVar12 = *(undefined8 *)(lVar15 + 8 + lVar10);
            cVar9 = FUN_180413700(uVar12,lVar2 + 0xc);
            if ((cVar9 != '\0') &&
               (fVar21 = (float)FUN_180413960(uVar12,lVar2 + 0xc),
               (float)((uint)(*(float *)(lVar2 + 0x14) - fVar21) & uVar1) < fVar7)) {
              lVar11 = lVar14;
              if (cVar8 == '\0') {
                lVar11 = *(longlong *)(lVar14 + 0x1000);
              }
              lVar11 = *(longlong *)(lVar15 + 8 + lVar11);
            }
          }
          iVar16 = iVar16 + 1;
        }
      }
      cVar8 = '\0';
      pfVar20 = local_res8;
      if ((((lVar11 != 0) && ((*(byte *)(lVar11 + 0x139) & 1) != 0)) &&
          ((*(byte *)(lVar11 + 0x139) & 2) == 0)) && (lVar11 != lVar3)) {
        cVar8 = '\x01';
        *(longlong *)(param_1 + 3000) = lVar11;
        local_res10 = '\x01';
        lVar19 = lVar11;
      }
    }
  }
LAB_180605f1b:
  if ((lVar3 == lVar19) && (cVar9 = FUN_180603a60(param_1), cVar9 == '\0')) {
    lVar2 = *(longlong *)(param_1 + 0x818);
    if (lVar19 == 0) {
      uVar12 = FUN_180616d90(lVar2,pfVar20,1);
      *(undefined8 *)(param_1 + 3000) = uVar12;
    }
    else {
      lVar11 = lVar2 + 0x2da0;
      local_res8 = (float *)CONCAT44(local_res8._4_4_,DAT_180b2752c);
      local_res18 = 0;
      uVar17 = 2;
      if ((*(byte *)(lVar19 + 0x139) & 4) != 0) {
        uVar17 = 5;
      }
      iVar16 = FUN_18041bce0(lVar11);
      lVar14 = (longlong)iVar16;
      FUN_180414c50(lVar11,iVar16);
      *(undefined4 *)(lVar19 + 0x40 + lVar14 * 4) = *(undefined4 *)(lVar2 + 0x3398 + lVar14 * 4);
      FUN_18041ac60(lVar11,iVar16,pfVar20,lVar19,uVar17,0,&local_res18,&local_res8);
      *(undefined4 *)(lVar2 + 0x33b8 + lVar14 * 4) = 0;
      *(longlong *)(param_1 + 3000) = local_res18;
      cVar8 = local_res10;
      if (local_res18 == 0) {
        uVar12 = FUN_180616d90(*(undefined8 *)(param_1 + 0x818),pfVar20,1);
        *(undefined8 *)(param_1 + 3000) = uVar12;
        cVar8 = local_res10;
      }
    }
  }
  if (((*(int *)(param_1 + 0x568) == 1) && (lVar3 != *(longlong *)(param_1 + 3000))) &&
     (cVar8 == '\0')) {
    FUN_1806ccd00(*(longlong *)(param_1 + 0x888) + 0x180,lVar3);
  }
LAB_180606071:
  uVar1 = *(uint *)(param_1 + 0x564);
  if (((((uVar1 >> 0x1b & 1) != 0) && ((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x40) & 3) == 1))
      && (*(longlong *)(param_1 + 3000) != 0)) &&
     (cVar8 = FUN_180413900(*(longlong *)(param_1 + 3000),pfVar20), cVar8 != '\0')) {
    FUN_1806127f0(param_1,uVar1 & 0xf7ffffff);
  }
  return;
}




/* FUN_1806060f0 @ 0x1806060f0 */

void FUN_1806060f0(longlong param_1,longlong param_2)

{
  undefined1 uVar1;
  char cVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  undefined8 local_res8;
  float local_48;
  float local_44;
  float local_38;
  float local_34;
  float local_18;
  float local_14;
  
  iVar7 = 0;
  if (*(longlong *)(param_1 + 3000) == param_2) {
    *(undefined8 *)(param_1 + 3000) = 0;
    FUN_1806127f0(param_1,*(uint *)(param_1 + 0x564) | 0x8000000);
    *(undefined1 *)(*(longlong *)(param_1 + 0x888) + 0x15a0) = 0;
    lVar3 = *(longlong *)(param_1 + 0x908);
    if (lVar3 != 0) {
      lVar6 = *(longlong *)(param_1 + 0x888);
      uVar1 = *(undefined1 *)(param_1 + 0x5f5);
      if (((*(char *)(lVar6 + 0x15a0) == '\0') && ((*(uint *)(lVar6 + 0x14d4) >> 8 & 1) == 0)) ||
         (uVar9 = DAT_180b27698, *(int *)(lVar6 + 0x14f8) == 0)) {
        uVar9 = *(undefined4 *)(param_1 + 0x5f8);
      }
      *(undefined4 *)(lVar3 + 0x118) = uVar9;
      *(undefined1 *)(lVar3 + 0x11c) = uVar1;
    }
  }
  lVar3 = *(longlong *)(param_1 + 0x888);
  if (*(longlong *)(lVar3 + 0x1f0) == param_2) {
    *(undefined8 *)(lVar3 + 0x1f0) = 0;
  }
  if (*(longlong *)(lVar3 + 0x1f8) == param_2) {
    *(undefined8 *)(lVar3 + 0x1f8) = 0;
  }
  do {
    while( true ) {
      cVar2 = *(char *)(lVar3 + 0x12ec);
      if (cVar2 == '\0') {
        iVar4 = (int)(*(longlong *)(lVar3 + 0x12d0) - *(longlong *)(lVar3 + 0x12c8) >> 5);
      }
      else {
        iVar4 = *(int *)(lVar3 + 0x12e8);
      }
      if (iVar4 <= iVar7) {
        return;
      }
      lVar5 = (longlong)iVar7 * 0x20;
      lVar6 = lVar3 + 0x2c8;
      if (cVar2 == '\0') {
        lVar6 = *(longlong *)(lVar3 + 0x12c8);
      }
      if (*(longlong *)(lVar5 + 8 + lVar6) == param_2) break;
LAB_1806062c7:
      iVar7 = iVar7 + 1;
    }
    lVar6 = lVar3 + 0x2c8;
    if (cVar2 == '\0') {
      lVar6 = *(longlong *)(lVar3 + 0x12c8);
    }
    pfVar8 = (float *)(lVar5 + lVar6);
    lVar6 = *(longlong *)(lVar5 + 8 + lVar6);
    if ((lVar6 == 0) || ((*(byte *)(lVar6 + 0x139) & 4) == 0)) {
      pfVar8[2] = 0.0;
      pfVar8[3] = 0.0;
      goto LAB_1806062c7;
    }
    if (lVar6 == 0) {
      local_res8 = *(undefined8 *)pfVar8;
    }
    else {
      FUN_1804134d0(lVar6,&local_48);
      local_res8 = CONCAT44(pfVar8[1] * local_34 + *pfVar8 * local_44 + local_14,
                            pfVar8[1] * local_38 + *pfVar8 * local_48 + local_18);
    }
    pfVar8[2] = 0.0;
    pfVar8[3] = 0.0;
    FUN_18041cf40(pfVar8,&local_res8);
    iVar7 = iVar7 + 1;
  } while( true );
}




/* FUN_1806062f0 @ 0x1806062f0 */

ulonglong FUN_1806062f0(longlong param_1)

{
  ulonglong in_RAX;
  
  if ((((*(uint *)(param_1 + 0x564) & 0x800) != 0) &&
      (in_RAX = *(ulonglong *)(param_1 + 0x588), in_RAX != 0)) &&
     (*(char *)(in_RAX + 0x3514) != '\0')) {
    return CONCAT71((int7)(in_RAX >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}




/* FUN_180606320 @ 0x180606320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180606320(longlong param_1,char param_2,char param_3)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 local_38;
  int local_34;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  float fStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 local_c;
  
  lVar4 = *(longlong *)(param_1 + 0x588);
  if (((lVar4 != 0) && ((*(uint *)(param_1 + 0x564) >> 0xb & 1) != 0)) &&
     (*(char *)(lVar4 + 0x3514) != param_2)) {
    if (param_2 != '\0') {
      if (-1 < *(int *)(param_1 + 0x55c)) {
        return;
      }
      if ((*(byte *)(lVar4 + 0x346c) & 0x10) != 0) {
        return;
      }
      if (((*(uint *)(param_1 + 0x564) >> 0xe & 1) != 0) &&
         (lVar3 = FUN_1805f6a10(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0xad8) + 0xee8)),
         *(char *)(lVar3 + 0x134) != '\0')) {
        return;
      }
    }
    *(char *)(lVar4 + 0x3514) = param_2;
    if (((param_3 != '\0') && (*(int *)(param_1 + 0x568) == 2)) &&
       ((iVar1 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x24b8), iVar1 != -1 &&
        (*(int *)((longlong)iVar1 * 0x68 + 0x58 + DAT_180da4e50) == 0x13)))) {
      lVar4 = FUN_180682430(param_1 + 0x28,
                            *(undefined4 *)((longlong)iVar1 * 0x68 + 0x5c + DAT_180da4e50));
      if (lVar4 == 0) {
        local_34 = -1;
      }
      else {
        local_34 = *(int *)(lVar4 + 0x1c);
      }
      plVar2 = *(longlong **)(param_1 + 0x588);
      if ((int)plVar2[0x497] != local_34) {
        local_28 = 0;
        local_14 = DAT_180b26c00;
        local_30 = 0;
        local_10 = 0x1000000;
        local_24 = _DAT_180b289d0;
        uStack_20 = _UNK_180b289d4;
        fStack_1c = (float)_UNK_180b289d8;
        uStack_18 = _UNK_180b289dc;
        local_c = 0;
        local_38 = 1;
        fStack_1c = (float)(**(code **)(*plVar2 + 0x108))(plVar2,1);
        if (fStack_1c <= DAT_180b26ad8) {
          fStack_1c = DAT_180b26ad8;
        }
        FUN_1805ff4f0(param_1,&local_38);
      }
    }
  }
  return;
}




/* apply_punch_weapon_impact @ 0x180606490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void apply_punch_weapon_impact(longlong param_1,longlong param_2,undefined8 param_3,char param_4,int param_5,
                  undefined8 param_6,longlong param_7,int param_8)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined1 auStackY_228 [32];
  undefined **local_170;
  char *local_168;
  undefined4 local_160;
  char local_158 [32];
  longlong local_138 [4];
  undefined4 auStack_118 [2];
  undefined1 auStack_110 [152];
  int local_78;
  ulonglong local_68;
  
  local_68 = DAT_180cfa388 ^ (ulonglong)auStackY_228;
  if (param_7 == 0) {
    if (param_5 < 0) {
      lVar5 = 0;
    }
    else {
      lVar5 = (longlong)param_5 * 0x2f8 + 8 +
              *(longlong *)((longlong)param_8 * 0xc60 + 0x3828 + *(longlong *)(param_1 + 0xab8));
    }
  }
  else {
    lVar5 = *(longlong *)(param_7 + 0xf0);
  }
  if (*(char *)(param_2 + 0xf4) != '\0') {
    spawn_shield_break_particles(param_1,param_4,param_3,param_7 != 0);
  }
  lVar7 = DAT_180d9d970;
  iVar9 = *(int *)(param_2 + 0x10);
  lVar2 = *(longlong *)(param_1 + 0xad8);
  if (param_4 < '\0') {
    lVar6 = *(longlong *)(lVar2 + 0xef0);
  }
  else {
    lVar6 = lVar2 + 8 + (longlong)param_4 * 0x2f8;
  }
  if (iVar9 == 0) {
    if ((char)param_3 == '\0') {
      return;
    }
  }
  else if ((((iVar9 != 5) && (lVar6 != 0)) &&
           ((*(ulonglong *)
              ((longlong)*(int *)(lVar6 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar6 + 0xd0)) >> 0x1c
            & 1) != 0)) && (0 < *(int *)(param_2 + 0xec))) {
    iVar11 = (int)param_4;
    if (param_4 < '\0') {
      iVar11 = *(int *)(lVar2 + 0xee4);
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar12 = *(undefined4 *)(param_2 + 0xec);
      iVar10 = *(int *)(param_1 + 0x18);
      if ((iVar10 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x30))(iVar10);
      }
      (**(code **)(lVar7 + 0x88))(iVar10,iVar11,uVar12);
      if ((iVar10 != 0) && (DAT_180d9da28 != 0)) {
        (**(code **)(DAT_180d9da28 + 0x18))(iVar10);
      }
    }
  }
  if (*(char *)(param_2 + 0xf4) == '\0') {
    iVar11 = -1;
    iVar10 = -1;
    lVar2 = *(longlong *)(param_1 + 0xad8);
    if (param_4 < '\0') {
      lVar7 = *(longlong *)(lVar2 + 0xef0);
    }
    else {
      lVar7 = lVar2 + 8 + (longlong)param_4 * 0x2f8;
    }
    iVar1 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x24b8);
    if (((iVar1 == -1) || (*(char *)((longlong)iVar1 * 0x68 + 0x60 + DAT_180da4e50) < '\x05')) ||
       ('\x06' < *(char *)((longlong)iVar1 * 0x68 + 0x60 + DAT_180da4e50))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if ((((param_7 == 0) && (!bVar4)) && (param_4 < '\0')) ||
       (((lVar7 == 0 || (*(int *)(lVar7 + 0x30) < 1)) ||
        (((uVar3 = *(ulonglong *)
                    ((longlong)*(int *)(lVar7 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar7 + 0xd0)),
          (uVar3 >> 9 & 1) != 0 && (*(short *)(lVar7 + 8) < 1)) || ((uVar3 >> 0x1c & 1) == 0)))))) {
      if (*(longlong *)(lVar2 + 0xee8) != 0) {
        if (lVar5 != 0) {
          iVar11 = *(int *)(lVar5 + 0x34);
        }
        iVar10 = *(int *)(*(longlong *)(lVar2 + 0xee8) + 0x34);
      }
    }
    else {
      if (lVar5 != 0) {
        iVar11 = *(int *)(lVar5 + 0x34);
      }
      iVar10 = *(int *)(lVar7 + 0x34);
    }
    if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                 0x48) < DAT_180e58e38) &&
       (_Init_thread_header(&DAT_180e58e38), DAT_180e58e38 == -1)) {
      local_170 = rglConstString<32>::vftable;
      local_168 = local_158;
      local_158[0] = '\0';
      local_160 = 0xc;
      strcpy_s(local_158,0x20,"punch_weapon");
      DAT_180e58e3c = FUN_1801b66f0(DAT_180d95e88,&local_170);
      local_170 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58e38);
    }
    if (iVar11 == -1) {
      iVar11 = DAT_180e58e3c;
    }
    if (iVar10 == -1) {
      iVar10 = DAT_180e58e3c;
    }
    _eh_vector_constructor_iterator_(local_138,0x30,4,FUN_1801f28e0,varstring_destroy);
    local_78 = 0;
    uVar12 = DAT_180b26a2c;
    if (((iVar9 == 4) || (uVar12 = DAT_180b26ad8, iVar9 == 5)) ||
       (uVar12 = DAT_180b26b48, (char)param_3 != '\0')) {
      local_170 = rglConstString<16>::vftable;
      local_168 = local_158;
      local_158[0] = '\0';
      local_160 = 0xe;
      strcpy_s(local_158,0x10,"impactModifier");
      lVar5 = (longlong)local_78;
      pcVar8 = "";
      if (local_168 != (char *)0x0) {
        pcVar8 = local_168;
      }
      (**(code **)(local_138[lVar5 * 6] + 0x10))(local_138 + lVar5 * 6,pcVar8);
      auStack_118[lVar5 * 0xc] = 0xffffffff;
      auStack_118[lVar5 * 0xc + 1] = uVar12;
      auStack_110[lVar5 * 0x30] = 1;
      local_78 = local_78 + 1;
      local_170 = rglString_base::vftable;
    }
    FUN_1805d0f30(*(undefined8 *)(param_1 + 0xab8),iVar11,iVar10,param_2 + 0x70);
    _eh_vector_destructor_iterator_(local_138,0x30,4,varstring_destroy);
  }
  if (iVar9 != 0) {
    iVar9 = 0;
    if (((-1 < param_8) &&
        (iVar9 = *(int *)((longlong)param_8 * 0xc60 + 0x2d68 + *(longlong *)(param_1 + 0xab8)),
        iVar9 != 0)) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar9);
    }
    lVar5 = DAT_180d9d970;
    iVar11 = *(int *)(param_1 + 0x18);
    if ((iVar11 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x30))(iVar11);
    }
    (**(code **)(lVar5 + 0x240))
              (*(undefined4 *)(*(longlong *)(param_1 + 0xab8) + 0x1184a30),iVar11,iVar9,param_2);
    if ((iVar11 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar11);
    }
    if ((iVar9 != 0) && (DAT_180d9da28 != 0)) {
      (**(code **)(DAT_180d9da28 + 0x18))(iVar9);
    }
  }
  return;
}




/* FUN_180606b00 @ 0x180606b00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180606b00(longlong param_1,char param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  void *pvVar5;
  longlong lVar6;
  longlong lVar7;
  
  pvVar5 = (void *)crash_write_dump(DAT_180d9d9a8,0x408,8,3);
  _eh_vector_constructor_iterator_(pvVar5,0x10,0x40,FUN_180616cf0,FUN_180616d40);
  lVar7 = 0;
  *(undefined8 *)((longlong)pvVar5 + 0x400) = 0;
  *(void **)(param_1 + 0xb80) = pvVar5;
  *(ulonglong *)((longlong)pvVar5 + 0x400) =
       *(ulonglong *)((longlong)pvVar5 + 0x400) | 1L << ((longlong)param_2 & 0x3fU);
  if (((DAT_180da11d4 - 2U & 0xfffffffc) == 0) && (DAT_180da11d4 != 4)) {
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    iVar4 = _Mtx_lock(&DAT_180da41e8);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    cVar3 = compression_encode_int_safe(&DAT_180da4238,0,&DAT_180adc110);
    if (((cVar3 != '\0') && (cVar3 = compression_encode_int_safe(&DAT_180da4238,9,&DAT_180adc100), cVar3 != '\0'))
       && (cVar3 = compression_encode_int_safe(&DAT_180da4238,uVar1,&DAT_180adc130), cVar3 != '\0')) {
      compression_encode_int_safe(&DAT_180da4238,(int)param_2,&DAT_180adbf40);
    }
    _DAT_180da47fc = _DAT_180da47fc & 0xffffffff00000000;
    iVar4 = (int)(DAT_180da19a0 - DAT_180da1998 >> 3);
    lVar6 = DAT_180da1998;
    if (0 < iVar4) {
      do {
        lVar2 = *(longlong *)(lVar6 + lVar7 * 8);
        if ((lVar2 != 0) && (*(char *)(*(longlong *)(lVar2 + 0x58f8) + 0x1c) != '\0')) {
          FUN_180698340(lVar2,&DAT_180da4238);
          lVar6 = DAT_180da1998;
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < iVar4);
    }
    if (DAT_180da4d60 != 0) {
      FUN_18063ee20(DAT_180da1240);
    }
    _DAT_180da47fc = 0;
    memset(DAT_180da47d0,0,(longlong)(DAT_180da47c8 >> 3));
    iVar4 = _Mtx_unlock(&DAT_180da41e8);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
  }
  return;
}




/* spawn_burning_agent_particles @ 0x180606cf0 */

void spawn_burning_agent_particles(longlong param_1,float param_2)

{
  longlong lVar1;
  longlong *plVar2;
  float fVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong uVar6;
  char cVar7;
  ulonglong uVar8;
  longlong *plVar9;
  longlong *local_res18;
  longlong *local_res20;
  
  fVar3 = DAT_180b271b8;
  uVar8 = 0;
  do {
    cVar7 = (char)uVar8;
    if ((*(ulonglong *)(*(longlong *)(param_1 + 0xb80) + 0x400) >> (uVar8 & 0x3f) & 1) != 0) {
      plVar9 = (longlong *)((longlong)cVar7 * 0x10 + *(longlong *)(param_1 + 0xb80));
      if (*(float *)(plVar9 + 1) <= fVar3) {
        if (*plVar9 == 0) {
          particle_find_hardcoded_system(uVar8,&local_res18,"psys_game_burning_agent");
          if (local_res18 != (longlong *)0x0) {
            uVar4 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
            plVar5 = (longlong *)FUN_1802f17e0(uVar4);
            if (plVar5 != (longlong *)0x0) {
              (**(code **)(*plVar5 + 0x28))(plVar5);
            }
            local_res20 = local_res18;
            if (local_res18 != (longlong *)0x0) {
              (**(code **)(*local_res18 + 0x28))();
            }
            FUN_1802f3330(plVar5,&local_res20);
            uVar6 = *(ulonglong *)(*(longlong *)(param_1 + 0xb80) + 0x400);
            uVar6 = uVar6 - (uVar6 >> 1 & 0x5555555555555555);
            uVar6 = (uVar6 >> 2 & 0x3333333333333333) + (uVar6 & 0x3333333333333333);
            *(bool *)((longlong)plVar5 + 0x15a) =
                 (char)(((uVar6 >> 4) + uVar6 & 0xf0f0f0f0f0f0f0f) * 0x101010101010101 >> 0x38) ==
                 '\x01';
            lVar1 = *(longlong *)(param_1 + 0x880);
            FUN_18035af00(*(undefined8 *)(*(longlong *)(lVar1 + 0x8b8) + 0x298),uVar8,plVar5,
                          plVar5 + 10);
            FUN_1805ab790(*(undefined8 *)(lVar1 + 0x940),lVar1);
            (**(code **)(*plVar5 + 0x28))(plVar5);
            plVar2 = (longlong *)*plVar9;
            *plVar9 = (longlong)plVar5;
            if (plVar2 != (longlong *)0x0) {
              (**(code **)(*plVar2 + 0x38))();
            }
            (**(code **)(*plVar5 + 0x38))(plVar5);
          }
          if (local_res18 != (longlong *)0x0) {
            (**(code **)(*local_res18 + 0x38))();
          }
        }
        else {
          *(float *)(plVar9 + 1) = *(float *)(plVar9 + 1) + param_2;
        }
      }
      else {
        lVar1 = *(longlong *)(param_1 + 0x880);
        FUN_1803602f0(*(undefined8 *)(*(longlong *)(lVar1 + 0x8b8) + 0x298),uVar8,*plVar9);
        FUN_1805ab790(*(undefined8 *)(lVar1 + 0x940),lVar1);
        *(undefined4 *)(plVar9 + 1) = 0xbf800000;
        *(undefined1 *)(*plVar9 + 0x159) = 0;
        plVar5 = (longlong *)*plVar9;
        *plVar9 = 0;
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x38))();
        }
        *(ulonglong *)(*(longlong *)(param_1 + 0xb80) + 0x400) =
             *(ulonglong *)(*(longlong *)(param_1 + 0xb80) + 0x400) &
             ~(1L << ((longlong)cVar7 & 0x3fU));
        plVar9 = *(longlong **)(param_1 + 0xb80);
        if (plVar9[0x80] == 0) {
          if (plVar9 != (longlong *)0x0) {
            local_res18 = plVar9;
            _eh_vector_destructor_iterator_(plVar9,0x10,0x40,FUN_180616d40);
            FUN_18074b280(plVar9);
          }
          *(undefined8 *)(param_1 + 0xb80) = 0;
          return;
        }
      }
    }
    uVar8 = (ulonglong)(byte)(cVar7 + 1U);
    if ('?' < (char)(cVar7 + 1U)) {
      return;
    }
  } while( true );
}




/* FUN_180606ff0 @ 0x180606ff0 */

void FUN_180606ff0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  undefined1 local_46;
  undefined4 local_44;
  undefined1 local_40;
  undefined8 local_38;
  longlong local_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined8 local_10;
  
  if (*(char *)(param_1 + 0xb65) != '\0') {
    return;
  }
  if (*(char *)(param_1 + 0xb66) == '\0') {
    return;
  }
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48) < DAT_180e58e40) && (_Init_thread_header(&DAT_180e58e40), DAT_180e58e40 == -1))
  {
    _Mtx_init_in_situ(&DAT_180e58e50,0x102);
    atexit(FUN_180a28ad0);
    _Init_thread_footer(&DAT_180e58e40);
  }
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  local_58 = 0;
  local_50 = 0;
  local_4c = 0xffffffff;
  local_46 = 0;
  local_44 = 0xffffffff;
  local_40 = 1;
  local_38 = 0;
  local_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 3;
  local_10 = 0;
  local_48 = 1;
  lVar1 = *(longlong *)(param_1 + 0x880);
  if ((lVar1 == 0) || (*(char *)(lVar1 + 0x8ce) == '\0')) goto LAB_180607172;
  iVar2 = FUN_180341aa0(*(undefined8 *)(lVar1 + 0x8b8),&local_58);
  if (iVar2 != 0) goto LAB_180607172;
  iVar2 = *(int *)(param_1 + 0x558);
  if (((iVar2 < 0) && (iVar2 = *(int *)(param_1 + 0x55c), iVar2 < 0)) ||
     (lVar1 = *(longlong *)((longlong)iVar2 * 0xc60 + 0x35d0 + *(longlong *)(param_1 + 0xab8)),
     lVar1 == 0)) {
LAB_180607153:
    *(undefined1 *)(param_1 + 0xb65) = 1;
  }
  else {
    iVar2 = FUN_180341aa0(*(undefined8 *)(lVar1 + 0x8b8),&local_58);
    if (iVar2 == 0) goto LAB_180607153;
  }
  if (*(char *)(param_1 + 0xb65) != '\0') {
    FUN_18061f450(*(undefined8 *)(param_1 + 0x880),1);
  }
LAB_180607172:
  if (local_30 != 0) {
    FUN_18074b280();
  }
  iVar2 = _Mtx_unlock(&DAT_180e58e50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




/* FUN_180607200 @ 0x180607200 */

void FUN_180607200(longlong param_1,float param_2)

{
  float fVar1;
  longlong *plVar2;
  ushort *puVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  uint uVar7;
  ushort *puVar8;
  int iVar9;
  byte bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  if ((*(longlong *)(param_1 + 0x588) != 0) && (*(int *)(param_1 + 0x560) == 1)) {
    iVar9 = 0;
    if ((*(uint *)(param_1 + 0x564) & 0x80018) != 0) {
      plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x210) + 0x588);
      uVar7 = *(uint *)(*(longlong *)(param_1 + 0x210) + 0x564) >> 0xe & 1;
      if (((int)plVar2[(ulonglong)uVar7 * 9 + 0x48e] != -1) &&
         (*(int *)((longlong)(int)plVar2[(ulonglong)uVar7 * 9 + 0x48e] * 0x68 + 0x58 + DAT_180da4e50
                  ) == 0x14)) {
        fVar11 = (float)(**(code **)(*plVar2 + 0x88))(plVar2,uVar7);
        fVar1 = *(float *)(param_1 + 0x218);
        if (fVar11 < fVar1) {
          plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x210) + 0x588);
          fVar11 = DAT_180da50fc * param_2 + fVar11;
          if (fVar1 <= fVar11) {
            fVar11 = fVar1;
          }
          (**(code **)(*plVar2 + 0x90))(plVar2,uVar7,fVar11);
        }
      }
      local_20 = *(undefined4 *)(param_1 + 0x1ac);
      local_48 = *(undefined8 *)(param_1 + 0x184);
      uStack_40 = *(undefined8 *)(param_1 + 0x18c);
      local_38 = *(undefined8 *)(param_1 + 0x194);
      uStack_30 = *(undefined8 *)(param_1 + 0x19c);
      if (param_2 < *(float *)(param_1 + 0x208)) {
        local_28 = *(undefined8 *)(param_1 + 0x1a4);
        FUN_1806958f0((undefined8 *)(param_1 + 0x158),param_2,&local_48);
        local_28 = *(undefined8 *)(param_1 + 0x1fc);
        local_38 = *(undefined8 *)(param_1 + 0x1ec);
        uStack_30 = *(undefined8 *)(param_1 + 500);
        local_20 = *(undefined4 *)(param_1 + 0x204);
        local_48 = *(undefined8 *)(param_1 + 0x1dc);
        uStack_40 = *(undefined8 *)(param_1 + 0x1e4);
        FUN_1806958f0(param_1 + 0x1b0,param_2,&local_48,*(undefined4 *)(param_1 + 0x208));
        *(float *)(param_1 + 0x208) = *(float *)(param_1 + 0x208) - param_2;
      }
      else {
        *(undefined8 *)(param_1 + 0x158) = local_48;
        *(undefined8 *)(param_1 + 0x160) = uStack_40;
        *(undefined4 *)(param_1 + 0x208) = 0;
        *(undefined8 *)(param_1 + 0x168) = local_38;
        *(undefined8 *)(param_1 + 0x170) = uStack_30;
        *(undefined8 *)(param_1 + 0x178) = *(undefined8 *)(param_1 + 0x1a4);
        *(undefined4 *)(param_1 + 0x180) = local_20;
        *(undefined8 *)(param_1 + 0x1b0) = *(undefined8 *)(param_1 + 0x1dc);
        *(undefined8 *)(param_1 + 0x1b8) = *(undefined8 *)(param_1 + 0x1e4);
        *(undefined8 *)(param_1 + 0x1c0) = *(undefined8 *)(param_1 + 0x1ec);
        *(undefined8 *)(param_1 + 0x1c8) = *(undefined8 *)(param_1 + 500);
        *(undefined8 *)(param_1 + 0x1d0) = *(undefined8 *)(param_1 + 0x1fc);
        *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_1 + 0x204);
      }
    }
    if ((*(byte *)(param_1 + 0x564) & 0x40) != 0) {
      puVar3 = *(ushort **)(param_1 + 0x900);
      bVar10 = (byte)puVar3[0x40];
      if (bVar10 != 0) {
        lVar4 = *(longlong *)(param_1 + 0x20);
        fVar11 = *(float *)(lVar4 + 0x1c0) - *(float *)(lVar4 + 0x1b0);
        fVar15 = *(float *)(lVar4 + 0x1c4) - *(float *)(lVar4 + 0x1b4);
        fVar1 = *(float *)(lVar4 + 0x1d0);
        puVar8 = puVar3;
        do {
          if (*(int *)((ulonglong)*puVar8 * 0xc60 + 0x32b0 + *(longlong *)(param_1 + 0xab8)) == 1) {
            lVar4 = *(longlong *)
                     ((ulonglong)*puVar8 * 0xc60 + 0x2d70 + *(longlong *)(param_1 + 0xab8));
            lVar5 = *(longlong *)(param_1 + 0x20);
            fVar16 = *(float *)(lVar4 + 0x1c4) - *(float *)(lVar4 + 0x1b4);
            fVar12 = *(float *)(lVar4 + 0x1c0) - *(float *)(lVar4 + 0x1b0);
            fVar17 = *(float *)(lVar4 + 0xc) - *(float *)(lVar5 + 0xc);
            fVar13 = *(float *)(lVar4 + 0x14) - *(float *)(lVar5 + 0x14);
            fVar14 = *(float *)(lVar4 + 0x10) - *(float *)(lVar5 + 0x10);
            fVar12 = SQRT(fVar12 * fVar12 + fVar16 * fVar16) +
                     *(float *)(lVar4 + 0x1d0) + *(float *)(lVar4 + 0x1d0) +
                     SQRT(fVar11 * fVar11 + fVar15 * fVar15) + fVar1 + fVar1;
            bVar6 = fVar12 * fVar12 < fVar17 * fVar17 + fVar14 * fVar14 + fVar13 * fVar13;
          }
          else {
            bVar6 = true;
          }
          if (bVar6) {
            iVar9 = iVar9 + -1;
            *puVar8 = puVar3[(ulonglong)bVar10 - 1];
            *(char *)(puVar3 + 0x40) = (char)puVar3[0x40] + -1;
            bVar10 = (byte)puVar3[0x40];
            puVar8 = puVar8 + -1;
          }
          iVar9 = iVar9 + 1;
          puVar8 = puVar8 + 1;
        } while (iVar9 < (int)(uint)bVar10);
      }
    }
  }
  return;
}




/* FUN_180607570 @ 0x180607570 */

void FUN_180607570(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  uVar2 = DAT_180b26a28;
  if ((DAT_180da11d4 == 1) || (DAT_180da11d4 == 4)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  if (-1 < *(int *)(param_1 + 0x55c)) {
    lVar4 = *(longlong *)(param_1 + 0xab8) + 0x2d50 + (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
    FUN_1805fbb20(lVar4,param_2,*(longlong *)(param_1 + 0xab8) + 0x10438f8);
    FUN_1805f0700(lVar4,uVar2,uVar3);
    FUN_1805f0d00(lVar4,uVar2);
    FUN_180691da0(param_3,lVar4);
    FUN_1806121f0(lVar4,uVar2,param_2,0);
    FUN_180607760(lVar4,uVar2);
    (**(code **)**(undefined8 **)(lVar4 + 0x588))
              (*(undefined8 **)(lVar4 + 0x588),uVar2,*(undefined8 *)(lVar4 + 0x810));
    lVar1 = *(longlong *)(param_1 + 0xab8);
    if (*(char *)(lVar4 + 0xb64) != '\0') {
      if (-1 < *(int *)(lVar4 + 0x55c)) {
        FUN_1805facb0(lVar4);
      }
      FUN_1805fb800(lVar4,lVar1 + 0x10438f8);
      FUN_1805fbb20(lVar4);
    }
  }
  if (*(int *)(param_1 + 0x558) < 0) {
    FUN_1805fbb20(param_1);
    FUN_1805f0700(param_1,uVar2,uVar3);
    FUN_1805f0d00(param_1,uVar2);
    FUN_180691da0(param_2,param_1);
    FUN_1806121f0(param_1,uVar2,param_2,0);
    FUN_180607760(param_1,uVar2);
    (**(code **)**(undefined8 **)(param_1 + 0x588))
              (*(undefined8 **)(param_1 + 0x588),uVar2,*(undefined8 *)(param_1 + 0x810));
    lVar1 = *(longlong *)(param_1 + 0xab8);
    if (*(char *)(param_1 + 0xb64) != '\0') {
      if (-1 < *(int *)(param_1 + 0x55c)) {
        FUN_1805facb0(param_1);
      }
      FUN_1805fb800(param_1,lVar1 + 0x10438f8);
      FUN_1805fbb20(param_1);
    }
  }
  return;
}




/* FUN_180607760 @ 0x180607760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180607760(longlong param_1,float param_2)

{
  longlong *plVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  undefined1 uVar8;
  int iVar9;
  undefined4 uVar10;
  undefined *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  byte bVar17;
  undefined **ppuVar18;
  undefined1 uVar19;
  int iVar20;
  byte bVar21;
  float fVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  undefined4 uVar31;
  undefined8 local_res8;
  float local_b8;
  float local_b4;
  undefined4 local_a8;
  int local_a4;
  undefined8 local_a0;
  longlong local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined1 local_7c;
  
  if (*(longlong *)(param_1 + 0x588) == 0) {
    return;
  }
  lVar16 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  if (lVar16 == 0) {
    return;
  }
  lVar16 = *(longlong *)(lVar16 + 0x298);
  if (lVar16 == 0) {
    return;
  }
  if ((ushort)(*(short *)(lVar16 + 0x40) - 2U) < 3) {
    return;
  }
  bVar21 = (byte)((uint)*(undefined4 *)(param_1 + 0x55c) >> 0x1f) ^ 1;
  FUN_18060bfa0(param_1);
  fVar25 = DAT_180b26e1c;
  fVar24 = DAT_180b26928;
  lVar16 = *(longlong *)(param_1 + 0x20);
  fVar30 = DAT_180b26e1c / *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0);
  fVar28 = local_b4 * (DAT_180b26e1c / param_2) + *(float *)(lVar16 + 0x230);
  fVar22 = local_b8 * (DAT_180b26e1c / param_2) + *(float *)(lVar16 + 0x22c);
  fVar29 = (fVar28 * *(float *)(param_1 + 0x52c) + fVar22 * *(float *)(param_1 + 0x528)) * fVar30;
  fVar28 = (fVar28 * *(float *)(param_1 + 0x51c) + fVar22 * *(float *)(param_1 + 0x518)) * fVar30;
  local_res8 = (undefined *)CONCAT44(fVar29,fVar28);
  fVar22 = fVar29 * fVar29 + fVar28 * fVar28;
  if (_DAT_180b2742c < fVar22) {
    auVar27 = rsqrtss(ZEXT416((uint)fVar22),ZEXT416((uint)fVar22));
    fVar26 = auVar27._0_4_;
    fVar22 = _DAT_180b27fa0 * fVar26 * (_DAT_180b28510 - fVar22 * fVar26 * fVar26);
    fVar29 = fVar22 * fVar29 * _DAT_180b272b8;
    fVar28 = fVar22 * fVar28 * _DAT_180b272b8;
    local_res8 = (undefined *)CONCAT44(fVar29,fVar28);
  }
  if (*(int *)(param_1 + 0x560) - 3U < 2) {
LAB_18060795d:
    bVar2 = true;
  }
  else {
    if (*(int *)(param_1 + 0x5f0) != 0) {
      fVar22 = DAT_180b26928;
      if ((*(float *)(*(longlong *)(param_1 + 0x588) + 0xa0) == 0.0) &&
         (*(float *)(*(longlong *)(param_1 + 0x588) + 0xa4) == 0.0)) {
        fVar22 = DAT_180b269ec;
      }
      if (fVar29 * fVar29 + fVar28 * fVar28 < fVar22) goto LAB_18060795d;
    }
    bVar2 = false;
  }
  lVar15 = *(longlong *)(param_1 + 0x588);
  ppuVar18 = (undefined **)&local_res8;
  if (bVar2) {
    ppuVar18 = &PTR_180ae1378;
  }
  *(undefined **)(lVar15 + 0xa0) = *ppuVar18;
  if (*(float *)ppuVar18 * *(float *)ppuVar18 +
      *(float *)((longlong)ppuVar18 + 4) * *(float *)((longlong)ppuVar18 + 4) < fVar24) {
    *(undefined8 *)(lVar15 + 0xa0) = 0;
  }
  uVar3 = DAT_180b28950;
  uVar23 = *(uint *)(*(longlong *)(param_1 + 0x20) + 0x2c);
  if ((float)(uVar23 & DAT_180b28950) < DAT_180b26a2c) {
    uVar23 = 0;
  }
  *(uint *)(*(longlong *)(param_1 + 0x588) + 0xa8) = uVar23;
  iVar20 = 0;
  if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
    puVar11 = PTR_180ae1378;
    if (!bVar2) {
      if (*(int *)(param_1 + 0x5f0) == 0) {
        local_res8._0_4_ = *(float *)(lVar16 + 0x54) * *(float *)(lVar16 + 0x60);
        local_res8._4_4_ = *(float *)(lVar16 + 0x54) * *(float *)(lVar16 + 100);
      }
      else {
        local_res8._0_4_ = (float)*(undefined8 *)(lVar16 + 0x1c);
        local_res8._4_4_ = (float)((ulonglong)*(undefined8 *)(lVar16 + 0x1c) >> 0x20);
      }
      local_res8 = (undefined *)CONCAT44(local_res8._4_4_ * fVar30,(float)local_res8 * fVar30);
      puVar11 = local_res8;
    }
    *(undefined **)(*(longlong *)(param_1 + 0x588) + 0x25e4) = puVar11;
    if ((*(uint *)(lVar16 + 8) >> 5 & 1) == 0) {
LAB_180607a9a:
      fVar24 = 0.0;
    }
    else {
      fVar24 = *(float *)(lVar16 + 0x128) - *(float *)(lVar16 + 0x34);
      if (fVar24 <= DAT_180b27104) {
        if (fVar24 < DAT_180b2770c) {
          fVar24 = fVar24 + DAT_180b271fc;
        }
      }
      else {
        fVar24 = fVar24 + DAT_180b27724;
      }
      if ((float)((uint)fVar24 & uVar3) < DAT_180b26854) goto LAB_180607a9a;
    }
    *(float *)(*(longlong *)(param_1 + 0x588) + 0x25ec) = fVar24;
    *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0x25f0) = *(undefined4 *)(lVar16 + 0x150);
    lVar15 = *(longlong *)(param_1 + 0x588);
    if ((*(int *)(param_1 + 0x568) == 2) ||
       (((iVar9 = *(int *)(lVar15 + 0x24b8), iVar9 != -1 &&
         (0x12 < *(int *)((longlong)iVar9 * 0x68 + 0x58 + DAT_180da4e50))) &&
        (*(int *)((longlong)iVar9 * 0x68 + 0x58 + DAT_180da4e50) < 0x17)))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    bVar17 = *(byte *)(lVar15 + 0x346c) | 4;
    if (!bVar2) {
      bVar17 = *(byte *)(lVar15 + 0x346c) & 0xfb;
    }
    *(byte *)(lVar15 + 0x346c) = bVar17;
    if ((*(uint *)(param_1 + 0x564) & 0x4000) != 0) {
      lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
      if ((lVar15 == 0) ||
         ((*(ulonglong *)
            ((longlong)*(int *)(lVar15 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar15 + 0xd0)) &
          0x200000000) == 0)) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0x3490) = 0;
      }
      else {
        plVar1 = *(longlong **)(param_1 + 0x588);
        if (((int)plVar1[0x497] == -1) ||
           (*(int *)((longlong)(int)plVar1[0x497] * 0x68 + 0x58 + DAT_180da4e50) != 0x22)) {
          *(float *)(plVar1 + 0x692) = fVar25;
        }
        else {
          fVar24 = (float)(**(code **)(*plVar1 + 0xb8))(plVar1,1);
          *(float *)(*(longlong *)(param_1 + 0x588) + 0x3490) = fVar25 - fVar24;
        }
      }
    }
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xac) = *(undefined4 *)(lVar16 + 0x138);
  lVar15 = *(longlong *)(param_1 + 0x588);
  lVar12 = (longlong)*(int *)(lVar15 + 0x2470);
  if ((*(int *)(lVar15 + 0x2470) == -1) ||
     (((*(int *)(lVar12 * 0x68 + 0x58 + DAT_180da4e50) < 0x18 ||
       (0x1b < *(int *)(lVar12 * 0x68 + 0x58 + DAT_180da4e50))) &&
      (*(int *)(lVar12 * 0x68 + 0x58 + DAT_180da4e50) != 0x26)))) {
    if (*(int *)(param_1 + 0x5f0) == 0) {
      uVar13 = FUN_180617690(lVar15,1);
      uVar14 = FUN_180617690(lVar15,0);
      if (((uVar14 | uVar13) >> 0x18 & 1) == 0) goto LAB_180607c51;
    }
    *(bool *)(lVar15 + 0xd0) = *(float *)(lVar16 + 0x28) != 0.0;
    *(bool *)(*(longlong *)(param_1 + 0x588) + 0xd1) = *(float *)(lVar16 + 0x24) != 0.0;
    if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
      FUN_180652560(*(undefined8 *)(param_1 + 0x588),
                    *(float *)(lVar16 + 0x28) * *(float *)(lVar16 + 0x28) +
                    *(float *)(lVar16 + 0x24) * *(float *)(lVar16 + 0x24) +
                    *(float *)(lVar16 + 0x2c) * *(float *)(lVar16 + 0x2c));
    }
  }
  else {
LAB_180607c51:
    *(bool *)(lVar15 + 0xd0) = *(float *)(lVar16 + 0x38) != 0.0;
    *(bool *)(*(longlong *)(param_1 + 0x588) + 0xd1) = *(float *)(lVar16 + 0x3c) != 0.0;
    if (*(float *)(lVar16 + 0x134) == 0.0) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0xd2) = 0;
    }
    else {
      *(undefined1 *)(*(longlong *)(param_1 + 0x588) + 0xd2) = 1;
    }
  }
  if ((ushort)(*(short *)(*(longlong *)(param_1 + 0x810) + 0x40) - 2U) < 3) {
    return;
  }
  if (((*(uint *)(param_1 + 0x564) & 0x800) != 0) &&
     (0.0 < (float)((&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_1 + 0x8f8) + 0x590)] -
                   *(longlong *)(*(longlong *)(param_1 + 0x8f8) + 0x588)) * DAT_180b26804)) {
    lVar16 = *(longlong *)(param_1 + 0x588);
    *(undefined4 *)(lVar16 + 0x3e14) = 0;
    *(undefined4 *)(lVar16 + 0x3e18) = 0x40400000;
    *(longlong *)(*(longlong *)(param_1 + 0x8f8) + 0x588) =
         (&DAT_180d9d9c0)[*(int *)(*(longlong *)(param_1 + 0x8f8) + 0x590)] -
         (longlong)_DAT_180b277cc;
    if (((*(ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5ac) |
         *(ushort *)(*(longlong *)(param_1 + 0x8f8) + 0x5aa)) & 0x33ff) == 0) {
      lVar16 = *(longlong *)(param_1 + 0x588);
      *(undefined8 *)(lVar16 + 0x3498) = 0;
      *(undefined8 *)(lVar16 + 0x34a0) = 0;
    }
  }
  uVar31 = 0;
  if (bVar21 == 0) {
    if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) goto LAB_180607f3b;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x55c);
    lVar16 = *(longlong *)(param_1 + 0xab8);
    plVar1 = *(longlong **)((longlong)iVar9 * 0xc60 + 0x32d8 + lVar16);
    if ((plVar1 != (longlong *)0x0) && ((int)plVar1[0x48e] != -1)) {
      uVar31 = (**(code **)(*plVar1 + 0x98))(plVar1,0);
      iVar9 = *(int *)(param_1 + 0x55c);
      lVar16 = *(longlong *)(param_1 + 0xab8);
    }
    if (*(longlong *)((longlong)iVar9 * 0xc60 + 0x32d8 + lVar16) != 0) {
      local_res8 = (undefined *)CONCAT44(local_res8._4_4_,0x3f800000);
      iVar9 = FUN_1805ebfd0(param_1,&local_res8);
      if (*(int *)(*(longlong *)(param_1 + 0x588) + 0x2470) != iVar9) {
        local_98 = (ulonglong)_DAT_180b289d0 << 0x20;
        uStack_90 = CONCAT44(_UNK_180b289d8,_UNK_180b289d4);
        local_80 = 0x1000000;
        uStack_88 = CONCAT44(0x3ecccccd,_UNK_180b289dc);
        local_7c = 0;
        local_a8 = 0;
        local_a4 = -1;
        local_a0 = 0x2002;
        FUN_1805ff4f0(param_1,&local_a8);
        if (iVar9 != -1) {
          local_a0 = 0;
          local_98 = 0;
          local_80 = 0x1000000;
          uStack_90 = CONCAT44(0xbe4ccccd,(int)local_res8);
          uStack_88 = 0x3ecccccdbe4ccccd;
          local_7c = 0;
          local_a8 = 0;
          local_a4 = iVar9;
          FUN_1805ff4f0(param_1,&local_a8);
        }
      }
    }
    if (((*(uint *)(param_1 + 0x564) & 0x800) != 0) &&
       (*(int *)(*(longlong *)(param_1 + 0x588) + 0x3a60) < 0)) {
LAB_180607f3b:
      FUN_180689740(param_1 + 0x28);
    }
  }
  fVar22 = DAT_180b26db4;
  fVar24 = DAT_180b269d0;
  if ((((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) &&
      ((*(uint *)(param_1 + 0x564) & 0x4000) != 0)) &&
     ((lVar16 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8), lVar16 != 0 &&
      ((*(byte *)((longlong)
                  *(int *)((longlong)*(int *)(lVar16 + 0xf0) * 0xa0 + 100 +
                          *(longlong *)(lVar16 + 0xd0)) * 0x170 + 0x140 + DAT_180da4ce0) & 0x10) !=
       0)))) {
    cVar7 = FUN_180685be0(param_1 + 0x28,0xffffffff,&local_res8);
    if (cVar7 == '\0') {
LAB_1806081b5:
      lVar15 = *(longlong *)(param_1 + 0xad8);
      uVar10 = FUN_18066ed90(lVar16,0,*(undefined4 *)(param_1 + 0x564),bVar21,
                             (byte)((uint)*(undefined4 *)(lVar15 + 0xee4) >> 0x1f) ^ 1,0);
      if ((char)local_res8 != '\0') {
        *(undefined4 *)(lVar15 + 0xf14) = *(undefined4 *)(lVar16 + 0xf0);
      }
LAB_1806081f7:
      *(undefined4 *)(param_1 + 0x2e0) = uVar10;
    }
    else {
      lVar15 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xef0);
      lVar12 = (longlong)
               *(int *)((longlong)*(int *)(lVar16 + 0xf0) * 0xa0 + 100 +
                       *(longlong *)(lVar16 + 0xd0)) * 0x170 + DAT_180da4ce0;
      uVar19 = *(float *)(param_1 + 0x47c) <= DAT_180b26ad8 &&
               DAT_180b26ad8 != *(float *)(param_1 + 0x47c);
      uVar8 = FUN_1806062f0(param_1);
      if (lVar15 == 0) {
        uVar10 = 0xffffffff;
      }
      else {
        uVar10 = *(undefined4 *)
                  ((longlong)*(int *)(lVar15 + 0xf0) * 0xa0 + 100 + *(longlong *)(lVar15 + 0xd0));
      }
      lVar15 = FUN_18062b220(lVar12,9,bVar21,uVar10,uVar8,uVar19);
      if (lVar15 == 0) goto LAB_1806081b5;
      iVar9 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x24b8);
      if (*(int *)(lVar15 + 0x1c) != iVar9) {
        if (iVar9 != -1) {
          iVar20 = *(int *)((longlong)iVar9 * 0x68 + 0x58 + DAT_180da4e50);
        }
        local_a0 = 0;
        local_80 = 0x1000000;
        local_7c = 0;
        local_a8 = 1;
        uStack_90 = _DAT_180b27f30;
        uStack_88 = _UNK_180b27f38;
        fVar28 = DAT_180b26c6c;
        if (((bVar21 != 0) &&
            (fVar29 = *(float *)(param_1 + 0x404), fVar28 = fVar24, fVar24 <= fVar29)) &&
           (fVar28 = fVar29, fVar22 <= fVar29)) {
          fVar28 = fVar22;
        }
        local_98 = (ulonglong)(uint)fVar28 << 0x20;
        local_a4 = *(int *)(lVar15 + 0x1c);
        cVar7 = FUN_1805ff4f0(param_1,&local_a8);
        uVar6 = _UNK_180b28b0c;
        uVar5 = _UNK_180b28b08;
        uVar4 = _UNK_180b28b04;
        uVar10 = _DAT_180b28b00;
        if (cVar7 != '\0') {
          if (iVar20 != 0x20) {
            *(undefined4 *)(param_1 + 0x100) = _DAT_180b28b00;
            *(undefined4 *)(param_1 + 0x104) = uVar4;
            *(undefined4 *)(param_1 + 0x108) = uVar5;
            *(undefined4 *)(param_1 + 0x10c) = uVar6;
            *(undefined4 *)(param_1 + 0x7c) = 0xffff;
            *(undefined4 *)(param_1 + 0x110) = uVar10;
            *(undefined4 *)(param_1 + 0x114) = uVar4;
            *(undefined4 *)(param_1 + 0x118) = uVar5;
            *(undefined4 *)(param_1 + 0x11c) = uVar6;
            *(undefined8 *)(param_1 + 0x74) = 0xffffffffbf800000;
            *(undefined1 *)(param_1 + 0x68) = 0;
            *(undefined4 *)(param_1 + 0xb0) = 0xf149f2ca;
            *(undefined4 *)(param_1 + 0xf0) = 0xf149f2ca;
            *(undefined1 *)(param_1 + 0x120) = 0xff;
            *(undefined4 *)(param_1 + 0x6c) = 0x3f800000;
            *(undefined4 *)(param_1 + 0x70) = 1;
            *(undefined8 *)(param_1 + 0x2a0) = 0;
          }
          goto LAB_180608204;
        }
        uVar10 = FUN_18066ed90(lVar16,0,*(undefined4 *)(param_1 + 0x564),bVar21,
                               (byte)((uint)*(undefined4 *)(*(longlong *)(param_1 + 0xad8) + 0xee4)
                                     >> 0x1f) ^ 1,0);
        goto LAB_1806081f7;
      }
    }
LAB_180608204:
    if ((char)local_res8 == '\0') {
      *(undefined4 *)(*(longlong *)(param_1 + 0xad8) + 0xf14) = 0xffffffff;
    }
  }
  lVar16 = *(longlong *)(param_1 + 0x588);
  if (((*(int *)(lVar16 + 0x24b8) == -1) ||
      (*(int *)((longlong)*(int *)(lVar16 + 0x24b8) * 0x68 + 0x58 + DAT_180da4e50) != 0x20)) ||
     (bVar21 == 0)) {
    lVar16 = (longlong)_DAT_180b277c8;
    lVar15 = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5c8)];
  }
  else {
    lVar15 = (&DAT_180d9d9c0)[*(int *)(param_1 + 0x5c8)];
    fVar28 = (float)(lVar15 - *(longlong *)(param_1 + 0x5c0)) * DAT_180b26804;
    if (0.0 < fVar28) {
      fVar29 = *(float *)(param_1 + 0x418);
      if (fVar29 < fVar28) {
        if (*(float *)(param_1 + 0x41c) <= fVar28) {
          *(undefined4 *)(lVar16 + 0x24f4) = 0x3f733333;
        }
        else {
          fVar25 = ((fVar28 - fVar29) / (*(float *)(param_1 + 0x41c) - fVar29)) *
                   (fVar25 - *(float *)(param_1 + 0x404)) + *(float *)(param_1 + 0x404);
          if ((fVar24 <= fVar25) && (fVar24 = fVar25, fVar22 <= fVar25)) {
            fVar24 = fVar22;
          }
          *(float *)(lVar16 + 0x24f4) = fVar24;
        }
      }
      goto LAB_180608304;
    }
    lVar16 = 0;
  }
  *(longlong *)(param_1 + 0x5c0) = lVar15 - lVar16;
LAB_180608304:
  FUN_180667500(*(undefined8 *)(param_1 + 0x588),param_1,
                *(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248),uVar31);
  return;
}




/* FUN_180608380 @ 0x180608380 */

undefined4 FUN_180608380(longlong param_1,char param_2)

{
  if (param_2 < '\0') {
    return DAT_180b27698;
  }
  if ((*(uint *)(param_1 + 0x564) & 0x800) != 0) {
    switch(*(undefined1 *)
            (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x810) + 0x248) + 0x140) + 0x104 +
            (longlong)param_2 * 0x1b0)) {
    case 0:
    case 1:
      return *(undefined4 *)(param_1 + 0x3c4);
    case 6:
    case 7:
      return *(undefined4 *)(param_1 + 0x3d0);
    case 8:
      return *(undefined4 *)(param_1 + 0x3cc);
    }
  }
  return *(undefined4 *)(param_1 + 0x3c8);
}




/* play_dive_resurface_foley @ 0x180608440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void play_dive_resurface_foley(longlong param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  longlong *plVar1;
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
  byte bVar13;
  longlong lVar14;
  longlong lVar15;
  code *pcVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  uint uVar20;
  longlong lVar21;
  longlong lVar22;
  undefined4 *puVar23;
  uint uVar24;
  byte bVar25;
  uint *puVar26;
  undefined4 *puVar27;
  byte bVar28;
  bool bVar29;
  undefined1 auStack_1b8 [32];
  longlong *local_198;
  undefined **local_188;
  longlong local_180;
  undefined4 local_170;
  undefined **local_168;
  longlong local_160;
  undefined4 local_150;
  undefined8 local_148;
  undefined1 local_140 [24];
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  char local_110 [72];
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [72];
  ulonglong local_68;
  
  local_148 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  lVar14 = *(longlong *)(param_1 + 0x20);
  local_198 = param_4;
  FUN_180670c90(lVar14,param_2,*(undefined8 *)(param_1 + 0xab8),param_3);
  lVar21 = 0;
  if (*(longlong *)(lVar14 + 0xc0) != 0) {
    lVar21 = *(longlong *)(*(longlong *)(lVar14 + 0xc0) + 0x10);
  }
  lVar15 = *(longlong *)(lVar14 + 0x270);
  if (((lVar15 != 0) && (*(longlong *)(param_1 + 0x588) != 0)) &&
     ((*(uint *)(param_1 + 0x564) & 0x800) != 0)) {
    lVar21 = lVar15;
  }
  if ((*(longlong *)(lVar14 + 0x278) != 0) ||
     ((lVar22 = 0, lVar21 != 0 &&
      (((*(longlong *)(lVar21 + 0x278) != 0 &&
        ((*(byte *)(*(longlong *)(lVar21 + 0x278) + 0x18) & 0x10) != 0)) || (lVar15 != 0)))))) {
    lVar15 = *(longlong *)(param_1 + 0xab8);
    puVar26 = (uint *)(lVar15 + 0x10442a0);
    LOCK();
    uVar24 = *puVar26;
    *puVar26 = *puVar26 + 1;
    UNLOCK();
    uVar20 = uVar24 >> 4;
    if (*(longlong *)(lVar15 + 0x10442a8 + (ulonglong)uVar20 * 8) == 0) {
      lVar22 = crash_write_memory_dump_core(DAT_180d9d9a8,0x80,8);
      plVar1 = (longlong *)(lVar15 + 0x10442a8 + (ulonglong)uVar20 * 8);
      LOCK();
      bVar29 = *plVar1 == 0;
      if (bVar29) {
        *plVar1 = lVar22;
      }
      UNLOCK();
      if ((!bVar29) && (lVar22 != 0)) {
        FUN_18074b280();
      }
    }
    *(longlong *)
     (*(longlong *)(lVar15 + 0x10442a8 + (ulonglong)uVar20 * 8) +
     (ulonglong)(uVar24 + uVar20 * -0x10) * 8) = param_1;
    param_4 = local_198;
    lVar22 = lVar21;
  }
  uVar17 = DAT_180b27598;
  lVar21 = *(longlong *)(param_1 + 0x588);
  if (((lVar21 != 0) && ((*(uint *)(param_1 + 0x564) & 0x800) != 0)) &&
     (lVar15 = *(longlong *)(lVar21 + 0x3488), lVar15 != lVar22)) {
    if (lVar15 != 0) {
      fVar2 = *(float *)(lVar21 + 0x264c);
      fVar3 = *(float *)(lVar21 + 0x2648);
      fVar4 = *(float *)(lVar21 + 0x2650);
      fVar5 = *(float *)(lVar15 + 0x78);
      fVar6 = *(float *)(lVar15 + 0x88);
      fVar7 = *(float *)(lVar15 + 0x98);
      fVar8 = *(float *)(lVar15 + 0xa8);
      fVar9 = *(float *)(lVar15 + 0x74);
      fVar10 = *(float *)(lVar15 + 0x84);
      fVar11 = *(float *)(lVar15 + 0x94);
      fVar12 = *(float *)(lVar15 + 0xa4);
      *(float *)(lVar21 + 0x2648) =
           fVar2 * *(float *)(lVar15 + 0x80) + fVar3 * *(float *)(lVar15 + 0x70) +
           fVar4 * *(float *)(lVar15 + 0x90) + *(float *)(lVar15 + 0xa0);
      *(float *)(lVar21 + 0x264c) = fVar3 * fVar9 + fVar2 * fVar10 + fVar4 * fVar11 + fVar12;
      *(float *)(lVar21 + 0x2650) = fVar3 * fVar5 + fVar2 * fVar6 + fVar4 * fVar7 + fVar8;
      *(undefined4 *)(lVar21 + 0x2654) = uVar17;
    }
    *(longlong *)(lVar21 + 0x3488) = lVar22;
    if (lVar22 != 0) {
      puVar27 = (undefined4 *)(lVar21 + 0x2648);
      puVar23 = (undefined4 *)FUN_1801f0e40(lVar22 + 0x70,local_140);
      uVar17 = puVar23[1];
      uVar18 = puVar23[2];
      uVar19 = puVar23[3];
      *puVar27 = *puVar23;
      puVar27[1] = uVar17;
      puVar27[2] = uVar18;
      puVar27[3] = uVar19;
    }
  }
  FUN_180679dc0(lVar14,*(undefined8 *)(param_1 + 0x588),
                CONCAT31((uint3)(*(uint *)(param_1 + 0x564) >> 0x13),
                         (char)(*(uint *)(param_1 + 0x564) >> 0xb)) & 0xffffff01);
  FUN_1806037f0(param_1);
  bVar13 = *(byte *)(lVar14 + 0x41);
  bVar28 = bVar13 & 3;
  bVar25 = *(byte *)(lVar14 + 0x40) & 3;
  if (((bVar28 != 2 && bVar28 != 3) && (bVar25 == 2 || bVar25 == 3)) &&
     (*(float *)(lVar14 + 0x2c) <= 0.0 && *(float *)(lVar14 + 0x2c) != 0.0)) {
    if (*(char *)(lVar14 + 0xd4) == '\x02') {
      uVar24 = *(uint *)(*(longlong *)(lVar14 + 0xc0) + 0x18);
    }
    else {
      uVar24 = 0;
    }
    if ((uVar24 & 0x10) == 0) {
      FUN_18060e7b0(param_1,10,*(undefined4 *)(*(longlong *)(DAT_180d95e88 + 0x20) + 0x60));
    }
  }
  if (((*(int *)(*(longlong *)(param_1 + 0xab8) + 0x1184a38) == *(int *)(param_1 + 0x10)) &&
      ((bVar25 & bVar13) != 0)) && ((bVar25 ^ bVar28) == 1)) {
    lVar14 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    if ((*(int *)(lVar14 + 0x48) < DAT_180e58ea0) &&
       (_Init_thread_header(&DAT_180e58ea0), DAT_180e58ea0 == -1)) {
      pcVar16 = *(code **)(*DAT_180d91d00 + 0xe8);
      local_128 = rglConstString<64>::vftable;
      local_120 = local_110;
      local_110[0] = '\0';
      local_118 = 0x22;
      strcpy_s(local_110,0x40,"event:/mission/movement/foley/dive");
      FUN_180722d50(&local_188,&local_128);
      DAT_180e58ea4 = (*pcVar16)(DAT_180d91d00,&local_188);
      local_188 = rglVarString::vftable;
      if (local_180 != 0) {
        FUN_18074b280();
      }
      local_180 = 0;
      local_170 = 0;
      local_188 = rglString_base::vftable;
      local_128 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58ea0);
    }
    if ((*(int *)(lVar14 + 0x48) < DAT_180e58ea8) &&
       (_Init_thread_header(&DAT_180e58ea8), DAT_180e58ea8 == -1)) {
      pcVar16 = *(code **)(*DAT_180d91d00 + 0xe8);
      local_c8 = rglConstString<64>::vftable;
      local_c0 = local_b0;
      local_b0[0] = '\0';
      local_b8 = 0x27;
      strcpy_s(local_b0,0x40,"event:/mission/movement/foley/resurface");
      FUN_180722d50(&local_168,&local_c8);
      DAT_180e58eac = (*pcVar16)(DAT_180d91d00,&local_168);
      local_168 = rglVarString::vftable;
      if (local_160 != 0) {
        FUN_18074b280();
      }
      local_160 = 0;
      local_150 = 0;
      local_168 = rglString_base::vftable;
      local_c8 = rglString_base::vftable;
      _Init_thread_footer(&DAT_180e58ea8);
    }
    uVar17 = DAT_180e58ea4;
    if (bVar25 == 2) {
      uVar17 = DAT_180e58eac;
    }
    (**(code **)(*DAT_180d91d00 + 0x68))
              (DAT_180d91d00,uVar17,*(longlong *)(param_1 + 0x880) + 0x8f4,0);
  }
  lVar14 = *(longlong *)(param_1 + 0x20);
  if (0.0 < *(float *)(lVar14 + 0xd8)) {
    if (param_4 == (longlong *)0x0) {
      FUN_1806019a0(param_1,lVar14 + 0xb0,*(undefined8 *)(lVar14 + 200));
    }
    else {
      LOCK();
      plVar1 = param_4 + 1;
      lVar14 = *plVar1;
      *(int *)plVar1 = (int)*plVar1 + 1;
      UNLOCK();
      *(longlong *)(*param_4 + (longlong)(int)lVar14 * 8) = param_1;
    }
  }
  return;
}




/* FUN_180608a00 @ 0x180608a00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180608a00(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  char cVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar27;
  float fVar28;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float local_168;
  float fStack_164;
  float fStack_160;
  undefined4 uStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  undefined4 uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  float local_128;
  float fStack_124;
  float fStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 uStack_fc;
  float local_f8;
  float local_f4;
  float local_f0;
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
  
  uVar4 = _UNK_180ae2678;
  lVar1 = *(longlong *)(param_1 + 0x20);
  lVar17 = 0;
  lVar18 = *(longlong *)(lVar1 + 0x270);
  if ((lVar18 == 0) && (lVar18 = lVar17, *(char *)(lVar1 + 0x40) == '\x01')) {
    if (*(longlong *)(lVar1 + 0xc0) == 0) {
      lVar18 = 0;
    }
    else {
      lVar18 = *(longlong *)(*(longlong *)(lVar1 + 0xc0) + 0x10);
    }
  }
  lVar15 = lVar18;
  if (lVar18 != *(longlong *)(lVar1 + 0x278)) {
    lVar15 = *(longlong *)(lVar1 + 0x278);
  }
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  if ((lVar2 != 0) && (lVar17 = *(longlong *)(lVar2 + 0x298), lVar17 != 0)) {
    *(undefined8 *)(lVar17 + 0xe0) = _DAT_180ae2670;
    *(undefined8 *)(lVar17 + 0xe8) = uVar4;
    uVar4 = _UNK_180ae2688;
    *(undefined8 *)(lVar17 + 0xf0) = _DAT_180ae2680;
    *(undefined8 *)(lVar17 + 0xf8) = uVar4;
    uVar4 = _UNK_180ae2698;
    *(undefined8 *)(lVar17 + 0x100) = _DAT_180ae2690;
    *(undefined8 *)(lVar17 + 0x108) = uVar4;
    uVar7 = _UNK_180ae26ac;
    uVar6 = _UNK_180ae26a8;
    uVar5 = _UNK_180ae26a4;
    *(undefined4 *)(lVar17 + 0x110) = _DAT_180ae26a0;
    *(undefined4 *)(lVar17 + 0x114) = uVar5;
    *(undefined4 *)(lVar17 + 0x118) = uVar6;
    *(undefined4 *)(lVar17 + 0x11c) = uVar7;
  }
  if ((((lVar15 != 0) && (*(longlong *)(lVar15 + 0x20) != 0)) &&
      ((*(byte *)(lVar15 + 0x310) & 0xb) == 0xb)) &&
     (*(float *)(lVar1 + 0x2b0) <= DAT_180b27590 && DAT_180b27590 != *(float *)(lVar1 + 0x2b0))) {
    cVar12 = FUN_1802931b0();
    if ((cVar12 == '\0') && (cVar12 = FUN_1802c7b20(lVar1 + 0x280,lVar15 + 0x70), cVar12 != '\0')) {
      cVar12 = '\0';
      if (*(char *)(param_1 + 0x470) == '\0') goto LAB_180609268;
    }
    else {
      cVar12 = '\x01';
    }
    *(char *)(param_1 + 0x470) = cVar12;
    if (cVar12 != '\0') {
      FUN_180616850(lVar1,&local_f8,&local_148,lVar1 + 0x280,lVar15 + 0x70,param_2);
      lVar15 = *(longlong *)(param_1 + 0x588);
      if (lVar15 != 0) {
        uVar13 = FUN_180617690(lVar15,1);
        uVar14 = FUN_180617690(lVar15,0);
        if (((uVar14 | uVar13) >> 0x18 & 1) != 0) {
          fVar30 = *(float *)(param_1 + 0x60c);
          fVar33 = *(float *)(param_1 + 0x608);
          fVar34 = *(float *)(param_1 + 0x610);
          lVar15 = *(longlong *)(param_1 + 0x908);
          local_158 = local_148 * fVar33 + local_138 * fVar30 + local_128 * fVar34;
          fStack_154 = fStack_144 * fVar33 + fStack_134 * fVar30 + fStack_124 * fVar34;
          fStack_150 = fStack_140 * fVar33 + fStack_130 * fVar30 + fStack_120 * fVar34;
          *(float *)(param_1 + 0x608) = local_158;
          *(float *)(param_1 + 0x60c) = fStack_154;
          *(float *)(param_1 + 0x610) = fStack_150;
          *(undefined4 *)(param_1 + 0x614) = 0x7f7fffff;
          *(float *)(lVar15 + 0x30) = local_158;
          *(float *)(lVar15 + 0x34) = fStack_154;
          *(float *)(lVar15 + 0x38) = fStack_150;
          *(undefined4 *)(lVar15 + 0x3c) = 0x7f7fffff;
          uStack_14c = 0x7f7fffff;
        }
      }
      if (lVar17 != 0) {
        *(ulonglong *)(lVar17 + 0xe0) = CONCAT44(fStack_144,local_148);
        *(ulonglong *)(lVar17 + 0xe8) = CONCAT44(uStack_13c,fStack_140);
        *(ulonglong *)(lVar17 + 0xf0) = CONCAT44(fStack_134,local_138);
        *(ulonglong *)(lVar17 + 0xf8) = CONCAT44(uStack_12c,fStack_130);
        *(float *)(lVar17 + 0x100) = local_128;
        *(float *)(lVar17 + 0x104) = fStack_124;
        *(float *)(lVar17 + 0x108) = fStack_120;
        *(undefined4 *)(lVar17 + 0x10c) = uStack_11c;
        *(undefined8 *)(lVar17 + 0x110) = local_118;
        *(undefined8 *)(lVar17 + 0x118) = uStack_110;
      }
      FUN_1805fbcb0(param_1);
      FUN_18075e370(lVar1 + 0x1b0,param_1 + 0x518);
      lVar17 = 5;
      plVar16 = (longlong *)(*(longlong *)(param_1 + 0x880) + 0x90);
      do {
        if (((*plVar16 != 0) && (lVar15 = *(longlong *)(*plVar16 + 0x298), lVar15 != 0)) &&
           (lVar15 = *(longlong *)(lVar15 + 0x250), lVar15 != 0)) {
          FUN_180715bf0(lVar15,&local_148);
        }
        plVar16 = plVar16 + 0x30;
        lVar17 = lVar17 + -1;
      } while (lVar17 != 0);
      if (((*(uint *)(param_1 + 0x564) & 0x800) != 0) &&
         (lVar17 = *(longlong *)(param_1 + 0x588), lVar17 != 0)) {
        lVar15 = *(longlong *)(param_1 + 0x8f8);
        if (((*(ushort *)(lVar15 + 0x5ac) | *(ushort *)(lVar15 + 0x5aa)) & 0x3c0) != 0) {
          *(float *)(lVar15 + 0x10) = local_f8 + *(float *)(lVar15 + 0x10);
          *(float *)(lVar15 + 0x18) = local_f0 + *(float *)(lVar15 + 0x18);
          *(float *)(lVar15 + 0x14) = local_f4 + *(float *)(lVar15 + 0x14);
          lVar17 = *(longlong *)(param_1 + 0x8f8);
          *(float *)(lVar17 + 0x50) = local_f8 + *(float *)(lVar17 + 0x50);
          *(float *)(lVar17 + 0x54) = local_f4 + *(float *)(lVar17 + 0x54);
          *(float *)(lVar17 + 0x58) = local_f0 + *(float *)(lVar17 + 0x58);
          lVar17 = *(longlong *)(param_1 + 0x8f8);
          FUN_180737930(&local_e8,lVar17 + 0x40);
          local_168 = local_c8 * local_148 + fStack_c4 * local_138 + fStack_c0 * local_128;
          fVar33 = local_d8 * fStack_144;
          fVar34 = local_d8 * fStack_140;
          fStack_164 = local_c8 * fStack_144 + fStack_c4 * fStack_134 + fStack_c0 * fStack_124;
          fStack_160 = local_c8 * fStack_140 + fStack_c4 * fStack_130 + fStack_c0 * fStack_120;
          local_d8 = local_d8 * local_148 + fStack_d4 * local_138 + fStack_d0 * local_128;
          fVar30 = fStack_d4 * fStack_130;
          fStack_d4 = fVar33 + fStack_d4 * fStack_134 + fStack_d0 * fStack_124;
          uStack_14c = 0x7f7fffff;
          uStack_fc = 0x7f7fffff;
          fVar33 = local_e8 * fStack_144;
          fStack_d0 = fVar34 + fVar30 + fStack_d0 * fStack_120;
          fVar34 = local_e8 * fStack_140;
          local_e8 = local_e8 * local_148 + fStack_e4 * local_138 + fStack_e0 * local_128;
          fVar30 = fStack_e0 * fStack_124;
          auVar25 = ZEXT416((uint)(fStack_e0 * fStack_120));
          fStack_e0 = fVar34 + fStack_e4 * fStack_130 + fStack_e0 * fStack_120;
          fStack_e4 = fVar33 + fStack_e4 * fStack_134 + fVar30;
          uStack_dc = 0x7f7fffff;
          uStack_15c = 0x7f7fffff;
          uStack_bc = 0x7f7fffff;
          uStack_cc = 0x7f7fffff;
          local_c8 = local_168;
          fStack_c4 = fStack_164;
          fStack_c0 = fStack_160;
          FUN_1807377b0(&local_168,&local_e8);
          fVar11 = _UNK_180b2851c;
          fVar10 = _UNK_180b28518;
          fVar9 = _UNK_180b28514;
          fVar8 = _DAT_180b28510;
          *(ulonglong *)(lVar17 + 0x40) = CONCAT44(fStack_164,local_168);
          *(ulonglong *)(lVar17 + 0x48) = CONCAT44(uStack_15c,fStack_160);
          lVar17 = *(longlong *)(param_1 + 0x8f8);
          fVar30 = *(float *)(lVar17 + 0x40);
          fVar33 = *(float *)(lVar17 + 0x44);
          fVar34 = *(float *)(lVar17 + 0x48);
          fVar3 = *(float *)(lVar17 + 0x4c);
          fVar19 = fVar3 * fVar3 + fVar30 * fVar30;
          fVar20 = fVar34 * fVar34 + fVar33 * fVar33;
          fVar31 = fVar19 + fVar33 * fVar33 + fVar34 * fVar34;
          fVar32 = fVar20 + fVar30 * fVar30 + fVar3 * fVar3;
          auVar26._4_4_ = _UNK_180b27bc4 + fVar19 + fVar20;
          auVar26._0_4_ = ram0x000180b27bc0 + fVar20 + fVar19;
          auVar26._8_4_ = _UNK_180b27bc8 + fVar31;
          auVar26._12_4_ = _UNK_180b27bcc + fVar32;
          auVar26 = rsqrtps(auVar25,auVar26);
          fVar24 = auVar26._0_4_;
          fVar27 = auVar26._4_4_;
          fVar28 = auVar26._8_4_;
          fVar29 = auVar26._12_4_;
          fVar21 = _UNK_180b27fa4 * fVar27;
          fVar22 = _UNK_180b27fa8 * fVar28;
          fVar23 = _UNK_180b27fac * fVar29;
          *(float *)(lVar17 + 0x40) =
               (fVar8 - fVar24 * fVar24 * (fVar20 + fVar19)) * _DAT_180b27fa0 * fVar24 * fVar30;
          *(float *)(lVar17 + 0x44) =
               (fVar9 - fVar27 * fVar27 * (fVar19 + fVar20)) * fVar21 * fVar33;
          *(float *)(lVar17 + 0x48) = (fVar10 - fVar28 * fVar28 * fVar31) * fVar22 * fVar34;
          *(float *)(lVar17 + 0x4c) = (fVar11 - fVar29 * fVar29 * fVar32) * fVar23 * fVar3;
          lVar17 = *(longlong *)(param_1 + 0x8f8);
          fVar30 = *(float *)(lVar17 + 100);
          fVar33 = *(float *)(lVar17 + 0x60);
          fVar34 = *(float *)(lVar17 + 0x68);
          *(float *)(lVar17 + 0x60) = local_148 * fVar33 + local_138 * fVar30 + local_128 * fVar34;
          *(float *)(lVar17 + 100) = fStack_144 * fVar33 + fStack_134 * fVar30 + fStack_124 * fVar34
          ;
          *(float *)(lVar17 + 0x68) =
               fStack_140 * fVar33 + fStack_130 * fVar30 + fStack_120 * fVar34;
          *(undefined4 *)(lVar17 + 0x6c) = 0x7f7fffff;
          lVar17 = *(longlong *)(param_1 + 0x8f8);
          fVar30 = *(float *)(lVar17 + 0x78);
          fVar33 = *(float *)(lVar17 + 0x74);
          fVar34 = *(float *)(lVar17 + 0x70);
          *(float *)(lVar17 + 0x70) = fVar34 * local_148 + fVar33 * local_138 + fVar30 * local_128;
          *(float *)(lVar17 + 0x74) =
               fVar34 * fStack_144 + fVar33 * fStack_134 + fVar30 * fStack_124;
          *(float *)(lVar17 + 0x78) =
               fVar34 * fStack_140 + fVar33 * fStack_130 + fVar30 * fStack_120;
          *(undefined4 *)(lVar17 + 0x7c) = 0x7f7fffff;
          lVar17 = *(longlong *)(param_1 + 0x588);
        }
        *(float *)(lVar17 + 0x43c8) = local_f0 + *(float *)(lVar17 + 0x43c8);
        *(float *)(lVar17 + 0x45b8) = local_f0 + *(float *)(lVar17 + 0x45b8);
      }
    }
  }
LAB_180609268:
  *(longlong *)(lVar1 + 0x278) = lVar18;
  if (lVar18 == 0) {
    *(undefined4 *)(lVar1 + 0x2b0) = 0x7f7fffff;
    return;
  }
  uVar4 = *(undefined8 *)(lVar18 + 0x78);
  *(undefined8 *)(lVar1 + 0x280) = *(undefined8 *)(lVar18 + 0x70);
  *(undefined8 *)(lVar1 + 0x288) = uVar4;
  uVar4 = *(undefined8 *)(lVar18 + 0x88);
  *(undefined8 *)(lVar1 + 0x290) = *(undefined8 *)(lVar18 + 0x80);
  *(undefined8 *)(lVar1 + 0x298) = uVar4;
  uVar4 = *(undefined8 *)(lVar18 + 0x98);
  *(undefined8 *)(lVar1 + 0x2a0) = *(undefined8 *)(lVar18 + 0x90);
  *(undefined8 *)(lVar1 + 0x2a8) = uVar4;
  uVar4 = *(undefined8 *)(lVar18 + 0xa8);
  *(undefined8 *)(lVar1 + 0x2b0) = *(undefined8 *)(lVar18 + 0xa0);
  *(undefined8 *)(lVar1 + 0x2b8) = uVar4;
  return;
}




/* FUN_1806092f0 @ 0x1806092f0 */

float FUN_1806092f0(longlong param_1,char param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  float fVar4;
  
  lVar2 = *(longlong *)(param_1 + 0x588);
  uVar3 = *(undefined4 *)(lVar2 + 0x24b8);
  if (param_2 != '\0') {
    lVar1 = FUN_1806686a0(lVar2,uVar3);
    lVar2 = *(longlong *)(param_1 + 0x588);
    if (lVar1 == 0) {
      uVar3 = *(undefined4 *)(lVar2 + 0x2470);
    }
    else {
      uVar3 = *(undefined4 *)(lVar2 + 0x24b8);
    }
  }
  lVar2 = FUN_1806686a0(lVar2,uVar3);
  if ((lVar2 == 0) || (fVar4 = *(float *)(lVar2 + 0x5c), *(float *)(lVar2 + 0x5c) < 0.0)) {
    fVar4 = DAT_180b26a2c;
  }
  if (param_3 == '\0') {
    fVar4 = fVar4 * *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0);
  }
  return fVar4;
}




/* FUN_180609380 @ 0x180609380 */

undefined8 FUN_180609380(longlong param_1,undefined8 *param_2,char param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  
  lVar5 = *(longlong *)(param_1 + 0x588);
  uVar6 = *(undefined4 *)(lVar5 + 0x24b8);
  if (param_3 != '\0') {
    lVar4 = FUN_1806686a0(lVar5,uVar6);
    lVar5 = *(longlong *)(param_1 + 0x588);
    if (lVar4 == 0) {
      uVar6 = *(undefined4 *)(lVar5 + 0x2470);
    }
    else {
      uVar6 = *(undefined4 *)(lVar5 + 0x24b8);
    }
  }
  lVar5 = FUN_1806686a0(lVar5,uVar6);
  if ((lVar5 != 0) && (puVar1 = *(undefined8 **)(lVar5 + 0x10), puVar1 != (undefined8 *)0x0)) {
    uVar2 = puVar1[1];
    uVar6 = *(undefined4 *)(puVar1 + 4);
    *param_2 = *puVar1;
    param_2[1] = uVar2;
    uVar2 = puVar1[2];
    uVar3 = puVar1[3];
    *(undefined4 *)(param_2 + 4) = uVar6;
    param_2[2] = uVar2;
    param_2[3] = uVar3;
    return CONCAT71((int7)((ulonglong)puVar1 >> 8),1);
  }
  return 0;
}




/* FUN_180609410 @ 0x180609410 */

char FUN_180609410(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  lVar2 = FUN_1806686a0();
  if ((lVar2 == 0) || (cVar1 = *(char *)(lVar2 + 100), cVar1 < '\0')) {
    lVar2 = *(longlong *)(param_1 + 0x588);
    if (*(longlong *)(lVar2 + 0x24c8) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(ulonglong *)(*(longlong *)(lVar2 + 0x24c8) + 0x1d0);
    }
    if (((*(ulonglong *)(lVar2 + 0x24d8) | uVar3) >> 0x16 & 1) != 0) {
      return *(char *)(lVar2 + 0x2630);
    }
    cVar1 = *(char *)(lVar2 + 0x262f);
  }
  return cVar1;
}




/* FUN_180609490 @ 0x180609490 */

undefined1 FUN_180609490(longlong param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_1806686a0(*(longlong *)(param_1 + 0x588),
                        *(undefined4 *)
                         (*(longlong *)(param_1 + 0x588) + 0x2470 + (longlong)param_2 * 0x48));
  if (lVar1 != 0) {
    return *(undefined1 *)(lVar1 + 0x65);
  }
  return 0xff;
}




/* FUN_1806094d0 @ 0x1806094d0 */

void FUN_1806094d0(longlong param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float *pfVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if (*(longlong *)(param_1 + 0x880) == 0) {
    return;
  }
  if (*(char *)(*(longlong *)(param_1 + 0x880) + 0x8ce) == '\0') {
    return;
  }
  fVar10 = *(float *)(param_1 + 0x548) - *param_4;
  fVar9 = *(float *)(param_1 + 0x54c) - param_4[1];
  fVar13 = *(float *)(param_1 + 0x550) - param_4[2];
  uVar4 = 0;
  uVar5 = 0;
  fVar11 = fVar9 * fVar9 + fVar10 * fVar10 + fVar13 * fVar13;
  if ((DAT_180b273b0 < fVar11) &&
     (fVar12 = DAT_180b27214, fVar9 * param_5[1] + fVar10 * *param_5 + fVar13 * param_5[2] < 0.0))
  goto LAB_1806095f3;
  if (fVar11 < *(float *)(DAT_180d91cf0 + 0x3f4) || fVar11 == *(float *)(DAT_180d91cf0 + 0x3f4)) {
LAB_1806095cd:
    fVar9 = 0.0;
  }
  else {
    pfVar1 = (float *)(DAT_180d91cf0 + 0x3f4);
    uVar2 = uVar4;
    do {
      uVar5 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar5;
      pfVar1 = pfVar1 + 1;
    } while (*pfVar1 <= fVar11 && fVar11 != *pfVar1);
    if ((int)uVar5 < 1) goto LAB_1806095cd;
    fVar9 = *(float *)(DAT_180d91cf0 + 0x3f0 + (longlong)(int)uVar5 * 4);
  }
  fVar12 = (fVar11 - fVar9) / (*(float *)(DAT_180d91cf0 + 0x3f4 + (longlong)(int)uVar5 * 4) - fVar9)
           + (float)(int)uVar5;
LAB_1806095f3:
  fVar9 = param_2 - DAT_180b26b00;
  fVar10 = param_3 - DAT_180b26b00;
  if (fVar12 <= param_2) {
    if (fVar12 <= fVar9) {
      fVar9 = DAT_180b26e1c;
      if (fVar12 <= param_3) {
        fVar11 = DAT_180b26e1c;
        fVar13 = DAT_180b26e1c;
        if (fVar10 < fVar12) {
          fVar11 = DAT_180b26e1c - (fVar12 - fVar10) / (param_3 - fVar10);
          fVar13 = DAT_180b2704c;
        }
      }
      else {
        fVar11 = 0.0;
        fVar13 = DAT_180b270fc;
      }
    }
    else {
      fVar9 = DAT_180b26e1c - (fVar12 - fVar9) / (param_2 - fVar9);
      fVar11 = 0.0;
      fVar13 = DAT_180b2716c;
    }
  }
  else {
    fVar9 = 0.0;
    fVar11 = 0.0;
    fVar13 = DAT_180b271b8;
  }
  if (((fVar13 != *(float *)(param_1 + 0xc54)) || (fVar13 == DAT_180b2704c)) ||
     (fVar13 == DAT_180b2716c)) {
    *(float *)(param_1 + 0xc54) = fVar13;
    (**(code **)(**(longlong **)(param_1 + 0x588) + 0x170))
              (*(longlong **)(param_1 + 0x588),fVar12,fVar11,fVar9);
    lVar7 = *(longlong *)(param_1 + 0x880);
    lVar8 = 5;
    plVar3 = (longlong *)(lVar7 + 0x90);
    plVar6 = plVar3;
    do {
      if (*plVar3 != 0) {
        FUN_1806daa10(plVar6,fVar11);
      }
      plVar6 = plVar6 + 0x30;
      plVar3 = plVar3 + 0x30;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
    uVar2 = uVar4;
    if (*(longlong *)(lVar7 + 0x818) - *(longlong *)(lVar7 + 0x810) >> 3 != 0) {
      do {
        FUN_1806daa10(*(undefined8 *)(uVar4 + *(longlong *)(lVar7 + 0x810)),0);
        uVar4 = uVar4 + 8;
        uVar5 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar5;
      } while ((ulonglong)(longlong)(int)uVar5 <
               (ulonglong)(*(longlong *)(lVar7 + 0x818) - *(longlong *)(lVar7 + 0x810) >> 3));
    }
  }
  return;
}




/* FUN_180609770 @ 0x180609770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_180609770(longlong param_1,float *param_2,longlong param_3,longlong param_4)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auVar10 [16];
  float fVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  undefined4 uVar18;
  uint uVar19;
  undefined8 *puVar20;
  ulonglong uVar21;
  float *pfVar22;
  longlong lVar23;
  longlong lVar24;
  float fVar25;
  float fVar26;
  float fVar29;
  float fVar30;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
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
  undefined1 auStack_3b8 [32];
  undefined8 local_398;
  undefined1 *local_390;
  undefined1 local_388;
  undefined1 local_387;
  undefined1 local_386;
  undefined1 local_385;
  float local_378;
  float local_368;
  float fStack_364;
  float fStack_360;
  undefined4 uStack_35c;
  float local_358;
  float fStack_354;
  float fStack_350;
  undefined4 uStack_34c;
  undefined8 local_338;
  undefined8 uStack_330;
  float local_328;
  float fStack_324;
  float fStack_320;
  undefined4 uStack_31c;
  undefined1 local_318 [16];
  float local_308;
  float local_304;
  float local_300;
  undefined8 local_2f8;
  float fStack_2f0;
  float fStack_2ec;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  undefined1 local_2c8 [8];
  undefined8 uStack_2c0;
  char local_2b8;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float local_298;
  float fStack_294;
  float fStack_290;
  undefined4 uStack_28c;
  float local_288;
  float fStack_284;
  float fStack_280;
  float fStack_27c;
  undefined8 local_278;
  longlong local_270;
  char local_268;
  undefined8 local_260;
  longlong local_258;
  char local_250;
  undefined8 local_248;
  longlong local_240;
  char local_238;
  undefined8 local_230;
  undefined1 local_228 [16];
  undefined8 local_218;
  undefined8 uStack_210;
  undefined4 local_208;
  undefined4 uStack_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined1 local_1b8 [16];
  undefined1 local_1a8 [16];
  undefined1 local_198 [16];
  undefined1 local_188 [16];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_118 [8];
  float afStack_110 [2];
  undefined8 local_108;
  undefined8 uStack_100;
  ulonglong local_f8;
  
  local_230 = 0xfffffffffffffffe;
  local_f8 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  iVar5 = *(int *)(param_3 + 0x34);
  local_378 = *(float *)(param_1 + 0xa70);
  local_2f8 = param_4;
  if ((float)iVar5 != local_378) {
    uVar6 = *(undefined8 *)(*(longlong *)(param_1 + 0x810) + 0x248);
    lVar23 = *(longlong *)(param_1 + 0x588);
    uVar4 = *(undefined1 *)(lVar23 + 0xf7);
    local_386 = *(undefined1 *)(lVar23 + 0xf8);
    local_385 = *(undefined1 *)(lVar23 + 0xf9);
    if ((*(ulonglong *)
          ((longlong)*(int *)(param_4 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(param_4 + 0xd0)) &
        0x100000000) == 0) {
      local_387 = *(undefined1 *)(lVar23 + 0xf6);
    }
    else {
      local_387 = *(undefined1 *)(lVar23 + 0x262f);
    }
    iVar17 = FUN_1805a1120(&DAT_180da4c20,*(undefined4 *)(lVar23 + 0xc0),iVar5);
    iVar17 = *(int *)(DAT_180da4c58 + (longlong)iVar17 * 4);
    if (iVar17 == -1) {
      lVar23 = 0;
    }
    else {
      lVar23 = *(longlong *)(DAT_180da4c78 + (longlong)iVar17 * 8);
    }
    fVar43 = ((float)*(int *)(lVar23 + 400) - (float)*(int *)(lVar23 + 0x18c)) *
             *(float *)(lVar23 + 0x1d8) + (float)*(int *)(lVar23 + 0x18c);
    local_388 = 1;
    FUN_180487080(local_2c8,lVar23);
    local_390 = &local_388;
    local_398 = uVar6;
    FUN_180615790(local_2c8,&local_218,uVar4,fVar43);
    if ((local_2b8 == '\0') && (*(char *)(uStack_2c0 + 0x194) != '\0')) {
      LOCK();
      *(int *)(uStack_2c0 + 0xd8) = *(int *)(uStack_2c0 + 0xd8) + -1;
      UNLOCK();
    }
    *(undefined8 *)(param_1 + 0x9d0) = local_218;
    *(undefined8 *)(param_1 + 0x9d8) = uStack_210;
    *(undefined4 *)(param_1 + 0x9e0) = local_208;
    *(undefined4 *)(param_1 + 0x9e4) = uStack_204;
    *(undefined4 *)(param_1 + 0x9e8) = uStack_200;
    *(undefined4 *)(param_1 + 0x9ec) = uStack_1fc;
    FUN_180487080(&local_278,lVar23);
    local_390 = &local_388;
    local_398 = uVar6;
    FUN_180615790(local_278,&local_1f8,local_386,fVar43);
    if ((local_268 == '\0') && (*(char *)(local_270 + 0x194) != '\0')) {
      LOCK();
      *(int *)(local_270 + 0xd8) = *(int *)(local_270 + 0xd8) + -1;
      UNLOCK();
    }
    *(undefined8 *)(param_1 + 0x9f0) = local_1f8;
    *(undefined8 *)(param_1 + 0x9f8) = uStack_1f0;
    *(undefined4 *)(param_1 + 0xa00) = local_1e8;
    *(undefined4 *)(param_1 + 0xa04) = uStack_1e4;
    *(undefined4 *)(param_1 + 0xa08) = uStack_1e0;
    *(undefined4 *)(param_1 + 0xa0c) = uStack_1dc;
    FUN_180487080(&local_260,lVar23);
    local_390 = &local_388;
    local_398 = uVar6;
    FUN_180615790(local_260,&local_1d8,local_385,fVar43);
    if ((local_250 == '\0') && (*(char *)(local_258 + 0x194) != '\0')) {
      LOCK();
      *(int *)(local_258 + 0xd8) = *(int *)(local_258 + 0xd8) + -1;
      UNLOCK();
    }
    *(undefined8 *)(param_1 + 0xa10) = local_1d8;
    *(undefined8 *)(param_1 + 0xa18) = uStack_1d0;
    *(undefined4 *)(param_1 + 0xa20) = local_1c8;
    *(undefined4 *)(param_1 + 0xa24) = uStack_1c4;
    *(undefined4 *)(param_1 + 0xa28) = uStack_1c0;
    *(undefined4 *)(param_1 + 0xa2c) = uStack_1bc;
    FUN_180487080(&local_248,lVar23);
    local_390 = &local_388;
    local_398 = uVar6;
    FUN_180615790(local_248,local_178,local_387,fVar43);
    if ((local_238 == '\0') && (*(char *)(local_240 + 0x194) != '\0')) {
      LOCK();
      *(int *)(local_240 + 0xd8) = *(int *)(local_240 + 0xd8) + -1;
      UNLOCK();
    }
    puVar20 = (undefined8 *)FUN_1806163f0(param_1 + 0xa10,local_158,local_178);
    uVar6 = puVar20[1];
    *(undefined8 *)(param_1 + 0xa30) = *puVar20;
    *(undefined8 *)(param_1 + 0xa38) = uVar6;
    uVar18 = *(undefined4 *)((longlong)puVar20 + 0x14);
    uVar8 = *(undefined4 *)(puVar20 + 3);
    uVar9 = *(undefined4 *)((longlong)puVar20 + 0x1c);
    *(undefined4 *)(param_1 + 0xa40) = *(undefined4 *)(puVar20 + 2);
    *(undefined4 *)(param_1 + 0xa44) = uVar18;
    *(undefined4 *)(param_1 + 0xa48) = uVar8;
    *(undefined4 *)(param_1 + 0xa4c) = uVar9;
    *(int *)(param_1 + 0xa70) = iVar5;
  }
  lVar12 = local_2f8;
  lVar23 = *(longlong *)(param_1 + 0x880);
  fVar43 = *(float *)(lVar23 + 0x8d0);
  if ((float)iVar5 == local_378) {
    lVar24 = *(longlong *)(param_1 + 0x588);
    if (_DAT_180b26df8 <=
        *(float *)(param_1 + 0xa54) * *(float *)(lVar24 + 0x25a0) +
        *(float *)(param_1 + 0xa50) * *(float *)(lVar24 + 0x259c) +
        *(float *)(param_1 + 0xa58) * *(float *)(lVar24 + 0x25a4)) goto LAB_18060a1ca;
  }
  lVar24 = *(longlong *)(param_1 + 0x588);
  uVar18 = FUN_180737d40(&local_2d8,lVar24 + 0x259c);
  fVar16 = fStack_2cc;
  fVar15 = fStack_2d0;
  fVar14 = fStack_2d4;
  fVar13 = local_2d8;
  fVar11 = _UNK_180b28a3c;
  fVar44 = _UNK_180b28a38;
  fVar3 = _UNK_180b28a34;
  fVar2 = _DAT_180b28a30;
  fVar45 = DAT_180b26e1c;
  fVar32 = *(float *)(param_1 + 0x9d0);
  fVar26 = *(float *)(param_1 + 0x9d4);
  fVar46 = *(float *)(param_1 + 0x9d8);
  fVar34 = *(float *)(param_1 + 0x9dc);
  auVar10._4_4_ = fStack_2d4;
  auVar10._0_4_ = local_2d8;
  auVar10._8_4_ = fStack_2d0;
  auVar10._12_4_ = fStack_2cc;
  fStack_2f0 = local_2d8;
  fStack_2ec = fStack_2d0;
  uStack_2c0._0_4_ = fStack_2d4;
  local_2c8 = (undefined1  [8])auVar10._8_8_;
  uStack_2c0._4_4_ = fStack_2cc;
  local_2d8 = fStack_2cc;
  auVar35._0_4_ = fVar46 * fStack_2cc;
  auVar35._4_4_ = fVar34 * fStack_2d4;
  auVar35._8_4_ = fVar26 * fStack_2d0;
  auVar35._12_4_ = fVar26 * fStack_2d4;
  fVar37 = fVar26 * fVar13 * _DAT_180b28a30 + fVar34 * fStack_2d0 * _DAT_180b28a30 +
           (fVar32 * fStack_2d4 - auVar35._0_4_);
  fVar38 = fVar46 * fVar13 * _UNK_180b28a34 + fVar26 * fStack_2cc * _UNK_180b28a34 +
           (fVar32 * fStack_2d0 - auVar35._4_4_);
  fVar39 = fVar34 * fVar13 * _UNK_180b28a38 + fVar46 * fStack_2d4 * _UNK_180b28a38 +
           (fVar32 * fStack_2cc - auVar35._8_4_);
  fVar41 = fVar46 * fStack_2d0 * _UNK_180b28a3c + fVar34 * fStack_2cc * _UNK_180b28a3c +
           (fVar32 * fVar13 - auVar35._12_4_);
  fVar29 = fVar38 * fVar46;
  fVar30 = fVar39 * fVar34;
  fVar33 = fVar30 + fVar37 * fVar26;
  fVar31 = fVar29 + fVar41 * fVar32 + fVar33;
  local_138 = _DAT_180b283f0;
  uStack_130 = _DAT_180b283f8;
  local_128 = _DAT_180b28a50;
  uStack_120 = _UNK_180b28a58;
  fVar25 = (float)((uint)fVar31 & DAT_180b28950);
  auVar36._4_4_ = fVar33;
  auVar36._0_4_ = fVar31;
  auVar36._8_4_ = fVar29 + fVar29;
  auVar36._12_4_ = fVar30 + fVar30;
  uVar19 = movmskps(uVar18,auVar36);
  uVar21 = (ulonglong)(uVar19 & 1);
  fVar41 = *(float *)(&local_138 + uVar21 * 2) * fVar41;
  fVar37 = *(float *)((longlong)&local_138 + uVar21 * 0x10 + 4) * fVar37;
  fVar38 = *(float *)(&uStack_130 + uVar21 * 2) * fVar38;
  fVar39 = *(float *)((longlong)&uStack_130 + uVar21 * 0x10 + 4) * fVar39;
  fStack_2cc = fStack_2d4;
  local_2f8._0_4_ = fStack_2f0;
  local_2f8._4_4_ = fStack_2f0;
  if (DAT_180b26dfc < fVar25) {
    local_2a8 = _DAT_180b27eb0 * fVar41 + _DAT_180b28060 * fVar32;
    fStack_2a4 = _UNK_180b27eb4 * fVar37 + _UNK_180b28064 * fVar26;
    fStack_2a0 = _UNK_180b27eb8 * fVar38 + _UNK_180b28068 * fVar46;
    fStack_29c = _UNK_180b27ebc * fVar39 + _UNK_180b2806c * fVar34;
    fVar32 = fStack_29c * fStack_29c + local_2a8 * local_2a8;
    fVar26 = fStack_2a0 * fStack_2a0 + fStack_2a4 * fStack_2a4;
    fVar30 = fVar32 + fStack_2a4 * fStack_2a4 + fStack_2a0 * fStack_2a0;
    fVar31 = fVar26 + local_2a8 * local_2a8 + fStack_29c * fStack_29c;
    auVar27._0_4_ = ram0x000180b27bc0 + fVar26 + fVar32;
    auVar27._4_4_ = _UNK_180b27bc4 + fVar32 + fVar26;
    auVar27._8_4_ = _UNK_180b27bc8 + fVar30;
    auVar27._12_4_ = _UNK_180b27bcc + fVar31;
    auVar36 = rsqrtps(auVar35,auVar27);
    fVar46 = auVar36._0_4_;
    fVar34 = auVar36._4_4_;
    fVar25 = auVar36._8_4_;
    fVar29 = auVar36._12_4_;
    local_2a8 = local_2a8 *
                (_DAT_180b28510 - fVar46 * fVar46 * (fVar26 + fVar32)) * _DAT_180b27fa0 * fVar46;
    fStack_2a4 = fStack_2a4 *
                 (_UNK_180b28514 - fVar34 * fVar34 * (fVar32 + fVar26)) * _UNK_180b27fa4 * fVar34;
    fStack_2a0 = fStack_2a0 * (_UNK_180b28518 - fVar25 * fVar25 * fVar30) * _UNK_180b27fa8 * fVar25;
    fStack_29c = fStack_29c * (_UNK_180b2851c - fVar29 * fVar29 * fVar31) * _UNK_180b27fac * fVar29;
  }
  else {
    fVar25 = acosf(fVar25);
    fVar29 = sinf(fVar25);
    fVar30 = fVar25 * DAT_180b26ba0;
    fVar25 = sinf(fVar25 - fVar30);
    fVar25 = fVar25 * (fVar45 / fVar29);
    fVar30 = sinf(fVar30);
    fVar30 = fVar30 * (fVar45 / fVar29);
    local_2a8 = fVar25 * fVar32 + fVar30 * fVar41;
    fStack_2a4 = fVar25 * fVar26 + fVar30 * fVar37;
    fStack_2a0 = fVar25 * fVar46 + fVar30 * fVar38;
    fStack_29c = fVar25 * fVar34 + fVar30 * fVar39;
  }
  fVar32 = *(float *)(param_1 + 0x9e0);
  fVar26 = *(float *)(param_1 + 0x9e4);
  fVar46 = *(float *)(param_1 + 0x9e8);
  uStack_28c = *(undefined4 *)(param_1 + 0x9ec);
  local_368 = *(float *)(param_1 + 0xa00) - *(float *)(param_1 + 0x9e0);
  fStack_364 = *(float *)(param_1 + 0xa04) - *(float *)(param_1 + 0x9e4);
  fStack_360 = *(float *)(param_1 + 0xa08) - *(float *)(param_1 + 0x9e8);
  uStack_35c = 0x7f7fffff;
  local_298 = fVar32;
  fStack_294 = fVar26;
  fStack_290 = fVar46;
  FUN_1802c7840(param_1 + 0x9d0,&local_288,&local_368);
  pfVar22 = (float *)FUN_1801f0cb0(&local_2a8,local_1b8,&local_288);
  local_378 = fVar32 + *pfVar22;
  fStack_294 = fVar26 + pfVar22[1];
  fVar46 = fVar46 + pfVar22[2];
  uStack_35c = 0x7f7fffff;
  uStack_28c = 0x7f7fffff;
  fVar32 = *(float *)(param_1 + 0x9f0);
  fVar34 = *(float *)(param_1 + 0x9f4);
  fVar25 = *(float *)(param_1 + 0x9f8);
  fVar29 = *(float *)(param_1 + 0x9fc);
  fVar39 = fVar34 * (float)local_2f8 * fVar2 + fVar29 * (float)local_2c8._0_4_ * fVar2 +
           (fVar32 * fVar14 - fVar25 * local_2d8);
  fVar41 = fVar25 * local_2f8._4_4_ * fVar3 + fVar34 * (float)local_2c8._4_4_ * fVar3 +
           (fVar32 * fVar15 - fVar29 * fStack_2d4);
  fVar40 = fVar29 * fStack_2f0 * fVar44 + fVar25 * (float)uStack_2c0 * fVar44 +
           (fVar32 * fVar16 - fVar34 * fStack_2d0);
  fVar42 = fVar25 * fStack_2ec * fVar11 + fVar29 * uStack_2c0._4_4_ * fVar11 +
           (fVar32 * fVar13 - fVar34 * fStack_2cc);
  fVar31 = fVar41 * fVar25;
  fVar33 = fVar40 * fVar29;
  fVar38 = fVar33 + fVar39 * fVar34;
  fVar37 = fVar31 + fVar42 * fVar32 + fVar38;
  unique0x100014b1 = _DAT_180b283f8;
  local_118 = _DAT_180b283f0;
  local_108 = _DAT_180b28a50;
  uStack_100 = _UNK_180b28a58;
  fVar30 = (float)((uint)fVar37 & DAT_180b28950);
  auVar7._4_4_ = fVar38;
  auVar7._0_4_ = fVar37;
  auVar7._8_4_ = fVar31 + fVar31;
  auVar7._12_4_ = fVar33 + fVar33;
  uVar19 = movmskps((int)pfVar22,auVar7);
  lVar1 = (ulonglong)(uVar19 & 1) * 0x10;
  fVar42 = *(float *)(local_118 + lVar1) * fVar42;
  fVar39 = *(float *)(local_118 + lVar1 + 4) * fVar39;
  fVar41 = *(float *)(local_118 + lVar1 + 8) * fVar41;
  fVar40 = *(float *)(local_118 + lVar1 + 0xc) * fVar40;
  local_298 = local_378;
  fStack_290 = fVar46;
  local_288 = fStack_294;
  fStack_284 = fVar26;
  fStack_280 = fVar26;
  fStack_27c = fVar26;
  if (DAT_180b26dfc < fVar30) {
    local_2a8 = _DAT_180b27ec0 * fVar32 + _DAT_180b28040 * fVar42;
    fStack_2a4 = _UNK_180b27ec4 * fVar34 + _UNK_180b28044 * fVar39;
    fStack_2a0 = _UNK_180b27ec8 * fVar25 + _UNK_180b28048 * fVar41;
    fStack_29c = _UNK_180b27ecc * fVar29 + _UNK_180b2804c * fVar40;
    fVar32 = fStack_29c * fStack_29c + local_2a8 * local_2a8;
    fVar26 = fStack_2a0 * fStack_2a0 + fStack_2a4 * fStack_2a4;
    fVar31 = fVar32 + fStack_2a4 * fStack_2a4 + fStack_2a0 * fStack_2a0;
    fVar33 = fVar26 + local_2a8 * local_2a8 + fStack_29c * fStack_29c;
    auVar28._0_4_ = ram0x000180b27bc0 + fVar26 + fVar32;
    auVar28._4_4_ = _UNK_180b27bc4 + fVar32 + fVar26;
    auVar28._8_4_ = _UNK_180b27bc8 + fVar31;
    auVar28._12_4_ = _UNK_180b27bcc + fVar33;
    auVar36 = rsqrtps(_local_118,auVar28);
    fVar34 = auVar36._0_4_;
    fVar25 = auVar36._4_4_;
    fVar29 = auVar36._8_4_;
    fVar30 = auVar36._12_4_;
    local_2a8 = local_2a8 *
                (_DAT_180b28510 - fVar34 * fVar34 * (fVar26 + fVar32)) * _DAT_180b27fa0 * fVar34;
    fStack_2a4 = fStack_2a4 *
                 (_UNK_180b28514 - fVar25 * fVar25 * (fVar32 + fVar26)) * _UNK_180b27fa4 * fVar25;
    fStack_2a0 = fStack_2a0 * (_UNK_180b28518 - fVar29 * fVar29 * fVar31) * _UNK_180b27fa8 * fVar29;
    fStack_29c = fStack_29c * (_UNK_180b2851c - fVar30 * fVar30 * fVar33) * _UNK_180b27fac * fVar30;
  }
  else {
    fVar26 = acosf(fVar30);
    fVar30 = sinf(fVar26);
    fVar31 = fVar26 * DAT_180b26cd0;
    fVar26 = sinf(fVar26 - fVar31);
    fVar26 = fVar26 * (fVar45 / fVar30);
    fVar31 = sinf(fVar31);
    fVar31 = fVar31 * (fVar45 / fVar30);
    local_2a8 = fVar26 * fVar32 + fVar31 * fVar42;
    fStack_2a4 = fVar26 * fVar34 + fVar31 * fVar39;
    fStack_2a0 = fVar26 * fVar25 + fVar31 * fVar41;
    fStack_29c = fVar26 * fVar29 + fVar31 * fVar40;
  }
  fVar26 = local_288;
  fVar32 = local_378;
  local_358 = *(float *)(param_1 + 0xa20) - *(float *)(param_1 + 0xa00);
  fStack_354 = *(float *)(param_1 + 0xa24) - *(float *)(param_1 + 0xa04);
  fStack_350 = *(float *)(param_1 + 0xa28) - *(float *)(param_1 + 0xa08);
  uStack_34c = 0x7f7fffff;
  FUN_1802c7840(param_1 + 0x9f0,local_228,&local_358);
  pfVar22 = (float *)FUN_1801f0cb0(&local_2a8,local_1a8,local_228);
  local_298 = fVar32 + *pfVar22;
  fStack_294 = fVar26 + pfVar22[1];
  fStack_290 = fVar46 + pfVar22[2];
  uStack_34c = 0x7f7fffff;
  uStack_28c = 0x7f7fffff;
  fVar32 = *(float *)(param_1 + 0xa10);
  fVar26 = *(float *)(param_1 + 0xa14);
  fVar46 = *(float *)(param_1 + 0xa18);
  fVar34 = *(float *)(param_1 + 0xa1c);
  fStack_2a4 = fVar26 * (float)local_2f8 * fVar2 + fVar34 * (float)local_2c8._0_4_ * fVar2 +
               (fVar32 * fVar14 - fVar46 * local_2d8);
  fStack_2a0 = fVar46 * local_2f8._4_4_ * fVar3 + fVar26 * (float)local_2c8._4_4_ * fVar3 +
               (fVar32 * fVar15 - fVar34 * fStack_2d4);
  fStack_29c = fVar34 * fStack_2f0 * fVar44 + fVar46 * (float)uStack_2c0 * fVar44 +
               (fVar32 * fVar16 - fVar26 * fStack_2d0);
  local_2a8 = fVar46 * fStack_2ec * fVar11 + fVar34 * uStack_2c0._4_4_ * fVar11 +
              (fVar32 * fVar13 - fVar26 * fStack_2cc);
  FUN_180360a80(&local_2a8,local_318,param_1 + 0xa30);
  if ((*(ulonglong *)
        ((longlong)*(int *)(lVar12 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar12 + 0xd0)) &
      0x100000000) == 0) {
    pfVar22 = (float *)FUN_1801f0cb0(local_318,local_188,param_1 + 0xa80);
    local_308 = local_308 + *pfVar22;
    local_304 = local_304 + pfVar22[1];
    local_300 = local_300 + pfVar22[2];
  }
  else {
    lVar23 = *(longlong *)(lVar12 + 0xf8) + 0x9c;
    FUN_1807377b0(&local_2e8);
    local_338 = local_2e8;
    uStack_330 = uStack_2e0;
    uStack_31c = *(undefined4 *)(lVar23 + 0x3c);
    fVar45 = fVar45 / fVar43;
    local_328 = *(float *)(lVar23 + 0x30) * fVar45;
    fStack_324 = *(float *)(lVar23 + 0x34) * fVar45;
    fStack_320 = *(float *)(lVar23 + 0x38) * fVar45;
    pfVar22 = (float *)FUN_1801f0cb0(local_318,local_198,&local_328);
    local_308 = local_308 + *pfVar22;
    local_304 = local_304 + pfVar22[1];
    local_300 = local_300 + pfVar22[2];
    lVar24 = *(longlong *)(param_1 + 0x588);
    lVar23 = *(longlong *)(param_1 + 0x880);
  }
  uVar6 = *(undefined8 *)(lVar24 + 0x25a4);
  *(undefined8 *)(param_1 + 0xa50) = *(undefined8 *)(lVar24 + 0x259c);
  *(undefined8 *)(param_1 + 0xa58) = uVar6;
  *(float *)(param_1 + 0xa60) = local_308;
  *(float *)(param_1 + 0xa64) = local_304;
  *(float *)(param_1 + 0xa68) = local_300;
  *(undefined4 *)(param_1 + 0xa6c) = 0x7f7fffff;
LAB_18060a1ca:
  lVar23 = *(longlong *)(lVar23 + 0x8b8);
  fVar32 = *(float *)(param_1 + 0xa64);
  fVar26 = *(float *)(param_1 + 0xa60);
  fVar46 = *(float *)(param_1 + 0xa68);
  fVar44 = fVar26 * *(float *)(lVar23 + 0x78) + fVar32 * *(float *)(lVar23 + 0x88) +
           fVar46 * *(float *)(lVar23 + 0x98) + *(float *)(lVar23 + 0xa8);
  fVar34 = *(float *)(lVar23 + 0x74);
  fVar45 = *(float *)(lVar23 + 0x84);
  fVar2 = *(float *)(lVar23 + 0x94);
  fVar3 = *(float *)(lVar23 + 0xa4);
  *param_2 = fVar32 * *(float *)(lVar23 + 0x80) + fVar26 * *(float *)(lVar23 + 0x70) +
             fVar46 * *(float *)(lVar23 + 0x90) + *(float *)(lVar23 + 0xa0);
  param_2[1] = fVar26 * fVar34 + fVar32 * fVar45 + fVar46 * fVar2 + fVar3;
  param_2[2] = fVar44;
  param_2[3] = 3.4028235e+38;
  if (-1 < *(int *)(param_1 + 0x55c)) {
    lVar23 = (longlong)*(int *)(param_1 + 0x55c) * 0xc60;
    param_2[2] = (*(float *)(param_1 + 0xaa8) - *(float *)(param_1 + 0xaa0)) * fVar43 +
                 *(float *)(*(longlong *)(lVar23 + 0x35d0 + *(longlong *)(param_1 + 0xab8)) + 0x8d0)
                 * *(float *)(lVar23 + 0x37fc + *(longlong *)(param_1 + 0xab8)) + fVar44;
  }
  return param_2;
}




/* FUN_18060a340 @ 0x18060a340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18060a340(longlong param_1,float *param_2,float *param_3,float *param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  float fVar3;
  undefined8 *puVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined1 auVar10 [16];
  float fVar11;
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  float local_58;
  float local_54;
  float local_50;
  float local_38;
  float local_34;
  float local_30;
  
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  if (((*param_4 == 0.0) && (param_4[1] == 0.0)) && (param_4[2] == 0.0)) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0xad8) + 0xee8);
    if ((lVar1 == 0) ||
       ((*(byte *)((longlong)*(int *)(lVar1 + 0xf0) * 0xa0 + 0x50 + *(longlong *)(lVar1 + 0xd0)) >>
         1 & 1) == 0)) {
      FUN_1805e9040(param_1,local_68);
      fVar3 = _DAT_180b27fa0;
      fVar6 = *(float *)(lVar5 + 0x84);
      fVar7 = *(float *)(lVar5 + 0x74);
      fVar11 = *(float *)(lVar5 + 0x98);
      fVar8 = *(float *)(lVar5 + 0xa4);
      fVar9 = *(float *)(lVar5 + 0xa8);
      *param_2 = local_34 * *(float *)(lVar5 + 0x80) + local_38 * *(float *)(lVar5 + 0x70) +
                 *(float *)(lVar5 + 0xa0);
      param_2[1] = local_38 * fVar7 + local_34 * fVar6 + fVar8;
      param_2[2] = local_30 * fVar11 + fVar9;
      param_2[3] = 3.4028235e+38;
      fVar6 = local_58 * local_58 + local_54 * local_54 + local_50 * local_50;
      auVar10 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
      fVar7 = auVar10._0_4_;
      fVar11 = fVar3 * fVar7 * (_DAT_180b28510 - fVar6 * fVar7 * fVar7);
      fVar6 = *(float *)(param_1 + 0x52c);
      fVar7 = *(float *)(param_1 + 0x51c);
      *param_3 = local_54 * fVar11 * *(float *)(param_1 + 0x528) +
                 local_58 * fVar11 * *(float *)(param_1 + 0x518);
      param_3[1] = local_54 * fVar11 * fVar6 + local_58 * fVar11 * fVar7;
      param_3[2] = local_50 * fVar11;
      param_3[3] = 3.4028235e+38;
    }
    else {
      puVar4 = (undefined8 *)FUN_1805efd80(param_1,local_78);
      fVar3 = DAT_180b27598;
      uVar2 = puVar4[1];
      *(undefined8 *)param_2 = *puVar4;
      *(undefined8 *)(param_2 + 2) = uVar2;
      lVar5 = *(longlong *)(param_1 + 0x588);
      fVar6 = *(float *)(lVar5 + 0x25c0);
      fVar7 = *(float *)(lVar5 + 0x25bc);
      fVar11 = *(float *)(param_1 + 0x51c);
      fVar8 = *(float *)(param_1 + 0x52c);
      fVar9 = *(float *)(lVar5 + 0x25c4);
      *param_3 = fVar6 * *(float *)(param_1 + 0x528) + fVar7 * *(float *)(param_1 + 0x518);
      param_3[1] = fVar7 * fVar11 + fVar6 * fVar8;
      param_3[2] = fVar9;
      param_3[3] = fVar3;
    }
  }
  else {
    puVar4 = (undefined8 *)FUN_1805e8f30(0,local_78);
    fVar9 = DAT_180b27598;
    uVar2 = puVar4[1];
    *(undefined8 *)param_2 = *puVar4;
    *(undefined8 *)(param_2 + 2) = uVar2;
    fVar6 = param_4[1];
    fVar7 = param_2[1];
    fVar11 = param_4[2];
    fVar8 = param_2[2];
    *param_3 = *param_4 - *param_2;
    param_3[1] = fVar6 - fVar7;
    param_3[2] = fVar11 - fVar8;
    param_3[3] = fVar9;
  }
  fVar6 = param_3[1];
  fVar7 = param_3[2];
  fVar11 = *param_3;
  fVar8 = fVar11 * fVar11 + fVar6 * fVar6 + fVar7 * fVar7;
  auVar10 = rsqrtss(ZEXT416((uint)fVar8),ZEXT416((uint)fVar8));
  fVar9 = auVar10._0_4_;
  fVar8 = _DAT_180b27fa0 * fVar9 * (_DAT_180b28510 - fVar8 * fVar9 * fVar9);
  param_3[1] = fVar6 * fVar8;
  param_3[2] = fVar7 * fVar8;
  *param_3 = fVar11 * fVar8;
  return;
}




/* FUN_18060a6b0 @ 0x18060a6b0 */

void FUN_18060a6b0(longlong param_1,int param_2,int param_3,undefined4 param_4,longlong param_5,
                  undefined8 param_6,byte *param_7)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  byte *pbVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar3 = *(longlong *)(param_1 + 0x588);
  if (lVar3 == 0) {
    return;
  }
  lVar10 = *(longlong *)(lVar3 + 0x2480 + (longlong)param_2 * 0x48);
  lVar4 = *(longlong *)(lVar3 + 0x2488 + (longlong)param_2 * 0x48);
  if (lVar4 == 0) goto LAB_18060a756;
  if ((*(int *)(lVar10 + 0x18c) == *(int *)(param_5 + 0x18c)) &&
     (*(int *)(lVar10 + 400) == *(int *)(param_5 + 400))) {
    iVar2 = *(int *)(lVar10 + 0x20);
    iVar8 = *(int *)(param_5 + 0x20);
    if (iVar2 == iVar8) {
      if (iVar2 != 0) {
        pbVar6 = *(byte **)(lVar10 + 0x18);
        lVar9 = *(longlong *)(param_5 + 0x18) - (longlong)pbVar6;
        do {
          pbVar1 = pbVar6 + lVar9;
          iVar8 = (uint)*pbVar6 - (uint)*pbVar1;
          if (iVar8 != 0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar1 != 0);
      }
    }
    else if (iVar2 != 0) goto LAB_18060a753;
    if (iVar8 == 0) goto LAB_18060a756;
  }
LAB_18060a753:
  lVar10 = lVar4;
LAB_18060a756:
  uVar7 = *(ulonglong *)(lVar10 + 0x1d0);
  if ((((uVar7 >> 0xb & 1) == 0) || (param_3 < 3)) && ((uVar7 >> 0x11 & 1) == 0)) {
    if ((uVar7 >> 0xc & 1) == 0) {
      if ((*(short *)(lVar10 + 0x7c) == -1) || (1 < param_3)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if ((*(short *)(lVar10 + 500) != -1) && (!bVar5)) {
        FUN_1805e6d70(param_1,*(short *)(lVar10 + 500),0,0);
        return;
      }
    }
    else if ((*(short *)(lVar10 + 0x7c) == -1) || (1 < param_3)) {
      if ((param_2 == 1) && (uVar7 = FUN_180617690(lVar3,0), (uVar7 >> 0xc & 1) != 0)) {
        return;
      }
      FUN_18060c620(param_1);
      return;
    }
    *param_7 = (byte)(uVar7 >> 0x1d) & 1 ^ 1;
    if ((uVar7 >> 0x1d & 1) != 0) {
      param_6 = 0;
    }
    FUN_1805d1160(*(undefined8 *)(param_1 + 0xab8),(int)*(short *)(lVar10 + 0x7c),
                  *(longlong *)(param_1 + 0x20) + 0xc,CONCAT71((int7)((ulonglong)lVar4 >> 8),1),0,
                  *(undefined4 *)(param_1 + 0x10),0xffffffff,0,param_6,param_4);
  }
  return;
}




/* FUN_18060a880 @ 0x18060a880 */

void FUN_18060a880(longlong param_1,int param_2,longlong *param_3)

{
  char cVar1;
  
  if (((*(ulonglong *)
         (*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x2480 + (longlong)param_2 * 0x48) + 0x1d0)
       & 0x400000000) != 0) && ((longlong *)*param_3 != (longlong *)0x0)) {
    cVar1 = (**(code **)(*(longlong *)*param_3 + 0xe0))();
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(*(longlong *)*param_3 + 0x88))();
      if (cVar1 != '\0') {
        (**(code **)(*(longlong *)*param_3 + 0xb0))
                  ((longlong *)*param_3,*(longlong *)(param_1 + 0x20) + 0xc);
      }
    }
  }
  return;
}




/* FUN_18060a900 @ 0x18060a900 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18060a900(longlong param_1,PSRWLOCK param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  longlong lVar18;
  longlong lVar19;
  uint *puVar20;
  longlong lVar21;
  undefined1 auStack_22e8 [32];
  PSRWLOCK local_22c8;
  float local_22c0;
  float fStack_22bc;
  float fStack_22b8;
  undefined4 uStack_22b4;
  float local_22b0;
  float fStack_22ac;
  float fStack_22a8;
  undefined4 uStack_22a4;
  float local_22a0;
  float fStack_229c;
  float fStack_2298;
  undefined4 uStack_2294;
  float local_2290;
  float fStack_228c;
  float fStack_2288;
  undefined4 uStack_2284;
  undefined4 local_2280;
  undefined4 local_227c;
  undefined4 local_2278;
  undefined **local_2270;
  undefined4 local_2268;
  undefined4 local_2264;
  undefined8 local_2260;
  undefined1 local_2258;
  float local_2250;
  float local_224c;
  float local_2248;
  float local_2240;
  float local_223c;
  float local_2238;
  float local_2230;
  float local_222c;
  float local_2228;
  undefined8 local_2218;
  undefined8 uStack_2210;
  undefined4 local_2208;
  undefined4 uStack_2204;
  undefined4 uStack_2200;
  undefined4 uStack_21fc;
  float local_21f8;
  undefined8 local_21f4;
  undefined8 uStack_21ec;
  undefined4 local_21e4;
  undefined4 uStack_21e0;
  undefined4 uStack_21dc;
  undefined4 uStack_21d8;
  float local_21d4;
  undefined8 local_21c8;
  PSRWLOCK local_21c0;
  undefined1 local_21b8;
  undefined8 local_21b0;
  undefined8 uStack_21a8;
  undefined8 local_21a0;
  undefined8 uStack_2198;
  float local_2190;
  undefined ***local_2188;
  uint local_2178;
  uint uStack_2174;
  uint uStack_2170;
  uint uStack_216c;
  float local_2168;
  float fStack_2164;
  float fStack_2160;
  uint uStack_215c;
  float local_2158;
  float fStack_2154;
  float fStack_2150;
  undefined4 uStack_214c;
  float local_2148;
  float fStack_2144;
  float fStack_2140;
  undefined4 uStack_213c;
  float local_2138;
  float fStack_2134;
  float fStack_2130;
  undefined4 uStack_212c;
  float local_2128;
  float fStack_2124;
  float fStack_2120;
  undefined4 uStack_211c;
  uint local_2118;
  uint uStack_2114;
  uint uStack_2110;
  uint uStack_210c;
  float local_2108;
  float fStack_2104;
  float fStack_2100;
  uint uStack_20fc;
  undefined1 local_20f8 [8192];
  int local_f8;
  ulonglong local_e8;
  
  fVar17 = DAT_180b26a14;
  local_21c8 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_22e8;
  lVar9 = *(longlong *)(param_1 + 0x810);
  lVar10 = *(longlong *)(lVar9 + 0x248);
  local_2280 = 1;
  lVar21 = 0;
  local_227c = 0;
  local_2278 = 1;
  local_2270 = rglPhysics_filter_callback::vftable;
  local_2260 = 0x2051b7c9;
  local_2268 = 1;
  local_2258 = 0;
  local_2264 = 1;
  local_f8 = 0;
  lVar11 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
  lVar12 = *(longlong *)(*(longlong *)(lVar11 + 0x298) + 0x250);
  cVar8 = *(char *)(lVar12 + 0xf0);
  if ('\0' < cVar8) {
    local_22c8 = param_2;
    do {
      lVar19 = (longlong)*(char *)(lVar21 + 0xe5 + lVar12);
      lVar18 = lVar19 * 0x1b0;
      lVar13 = *(longlong *)(lVar10 + 0x140);
      local_21f8 = *(float *)(lVar18 + 0x134 + lVar13);
      if (0.0 < local_21f8) {
        local_21f8 = local_21f8 + fVar17;
        puVar1 = (undefined8 *)(lVar18 + 0x114 + lVar13);
        local_2218 = *puVar1;
        uStack_2210 = puVar1[1];
        puVar2 = (undefined4 *)(lVar18 + 0x124 + lVar13);
        local_2208 = *puVar2;
        uStack_2204 = puVar2[1];
        uStack_2200 = puVar2[2];
        uStack_21fc = puVar2[3];
        puVar20 = (uint *)(lVar19 * 0x100 + *(longlong *)(lVar9 + 0x18));
        do {
          LOCK();
          uVar3 = *puVar20;
          *puVar20 = *puVar20 | 1;
          UNLOCK();
        } while ((uVar3 & 1) != 0);
        local_2178 = puVar20[1];
        uStack_2174 = puVar20[2];
        uStack_2170 = puVar20[3];
        uStack_216c = puVar20[4];
        fVar15 = (float)puVar20[5];
        fVar16 = (float)puVar20[6];
        fVar4 = (float)puVar20[7];
        uStack_215c = puVar20[8];
        *puVar20 = 0;
        local_21f4 = local_2218;
        uStack_21ec = uStack_2210;
        local_21e4 = local_2208;
        uStack_21e0 = uStack_2204;
        uStack_21dc = uStack_2200;
        uStack_21d8 = uStack_21fc;
        local_21d4 = local_21f8;
        local_2168 = fVar15;
        fStack_2164 = fVar16;
        fStack_2160 = fVar4;
        local_2118 = local_2178;
        uStack_2114 = uStack_2174;
        uStack_2110 = uStack_2170;
        uStack_210c = uStack_216c;
        local_2108 = fVar15;
        fStack_2104 = fVar16;
        fStack_2100 = fVar4;
        uStack_20fc = uStack_215c;
        FUN_180737930(&local_2250,&local_2178);
        fStack_22a8 = *(float *)(lVar11 + 0x98);
        fStack_22b8 = fStack_22a8 * fVar4 + *(float *)(lVar11 + 0xa8);
        fVar4 = *(float *)(lVar11 + 0x74);
        fVar5 = *(float *)(lVar11 + 0x84);
        fStack_22bc = fVar5 * fVar16 + fVar4 * fVar15 + *(float *)(lVar11 + 0xa4);
        fVar6 = *(float *)(lVar11 + 0x80);
        fVar7 = *(float *)(lVar11 + 0x70);
        local_22c0 = fVar7 * fVar15 + fVar6 * fVar16 + *(float *)(lVar11 + 0xa0);
        uStack_22b4 = 0x7f7fffff;
        uStack_211c = 0x7f7fffff;
        fStack_2288 = fStack_22a8 * local_2228;
        fStack_228c = fVar5 * local_222c + fVar4 * local_2230;
        local_2290 = fVar7 * local_2230 + fVar6 * local_222c;
        fStack_2298 = fStack_22a8 * local_2238;
        fStack_229c = fVar5 * local_223c + fVar4 * local_2240;
        local_22a0 = fVar7 * local_2240 + fVar6 * local_223c;
        fStack_22a8 = fStack_22a8 * local_2248;
        fStack_22ac = fVar5 * local_224c + fVar4 * local_2250;
        local_22b0 = fVar7 * local_2250 + fVar6 * local_224c;
        uStack_22a4 = 0x7f7fffff;
        uStack_2294 = 0x7f7fffff;
        uStack_2284 = 0x7f7fffff;
        uStack_214c = 0x7f7fffff;
        uStack_213c = 0x7f7fffff;
        uStack_212c = 0x7f7fffff;
        local_2158 = local_22b0;
        fStack_2154 = fStack_22ac;
        fStack_2150 = fStack_22a8;
        local_2148 = local_22a0;
        fStack_2144 = fStack_229c;
        fStack_2140 = fStack_2298;
        local_2138 = local_2290;
        fStack_2134 = fStack_228c;
        fStack_2130 = fStack_2288;
        local_2128 = local_22c0;
        fStack_2124 = fStack_22bc;
        fStack_2120 = fStack_22b8;
        FUN_18075e370(&local_2218,&local_2158);
        local_21b0 = local_2218;
        uStack_21a8 = uStack_2210;
        local_21a0 = CONCAT44(uStack_2204,local_2208);
        uStack_2198 = CONCAT44(uStack_21fc,uStack_2200);
        local_2190 = local_21f8;
        local_2188 = &local_2270;
        local_21b8 = 1;
        local_21c0 = param_2;
        AcquireSRWLockShared(param_2);
        plVar14 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x818) + 0x2be0) + 0x598);
        (**(code **)(*plVar14 + 400))(plVar14,&local_21b0,local_20f8);
        ReleaseSRWLockShared(local_22c8);
        param_2 = local_22c8;
        if (0 < local_f8) {
          return 1;
        }
      }
      lVar21 = lVar21 + 1;
    } while (lVar21 < cVar8);
  }
  return 0;
}




/* drop_weapon @ 0x18060adc0 */

void drop_weapon(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  longlong *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  bVar4 = false;
  bVar3 = false;
  lVar9 = 0xee0;
  lVar8 = 0xee8;
  do {
    lVar1 = *(longlong *)(lVar8 + *(longlong *)(param_1 + 0xad8));
    if (lVar1 != 0) {
      if (**(longlong **)(lVar1 + 0xf8) == 0) {
LAB_18060ae54:
        bVar2 = true;
      }
      else {
        plVar5 = (longlong *)FUN_1805b9270(*(longlong **)(lVar1 + 0xf8),&local_res18);
        bVar4 = true;
        if (*plVar5 == 0) goto LAB_18060ae54;
        plVar5 = (longlong *)FUN_1805b9270(*(undefined8 *)(lVar1 + 0xf8),&local_res10);
        bVar4 = true;
        bVar3 = true;
        if (*(longlong *)(*plVar5 + 0x20) == 0) goto LAB_18060ae54;
        bVar2 = false;
      }
      if ((bVar3) && (bVar3 = false, local_res10 != (longlong *)0x0)) {
        (**(code **)(*local_res10 + 0x38))();
      }
      if ((bVar4) && (bVar4 = false, local_res18 != (longlong *)0x0)) {
        (**(code **)(*local_res18 + 0x38))();
      }
      if (bVar2) {
        if (**(longlong **)(lVar1 + 0xf8) == 0) {
          pcVar7 = "Dropping weapon with invalid visuals.\n";
        }
        else {
          plVar5 = (longlong *)**(longlong **)(lVar1 + 0xf8);
          local_res20 = plVar5;
          if (plVar5 == (longlong *)0x0) {
            pcVar7 = "Dropping weapon with empty entity.\n";
          }
          else {
            (**(code **)(*plVar5 + 0x28))(plVar5);
            (**(code **)(*plVar5 + 0x38))(plVar5);
            pcVar7 = "Dropping weapon with empty scene.\n";
          }
        }
        log_message_default(DAT_180d91db0,pcVar7);
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
        if (lVar1 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(undefined8 *)(lVar1 + 0x20);
        }
        log_message_default(DAT_180d91db0,
                      "Owner agent added as corpse: %d, entity: %p, entity scene: %p\n",
                      *(undefined1 *)(param_1 + 0xc50),lVar1,uVar6);
      }
      FUN_1805eb110(param_1,*(undefined4 *)(lVar9 + *(longlong *)(param_1 + 0xad8)),0x28,1);
    }
    lVar8 = lVar8 + 8;
    lVar9 = lVar9 + 4;
    if (0xef7 < lVar8) {
      return;
    }
  } while( true );
}




/* get_flesh_material @ 0x18060af90 */

/* WARNING: Removing unreachable block (ram,0x00018060baea) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_flesh_material(longlong param_1,PSRWLOCK param_2)

{
  PSRWLOCK pRVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong *plVar13;
  void *_Dst;
  longlong lVar14;
  float *pfVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 *in_stack_fffffffffffffe38;
  ulonglong uVar22;
  undefined8 local_1a8;
  float fStack_1a0;
  undefined4 uStack_19c;
  char local_198;
  longlong *local_190;
  PSRWLOCK local_188;
  undefined1 local_180;
  float local_178;
  float local_174;
  ulonglong uStack_170;
  undefined8 uStack_168;
  float fStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined8 uStack_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  PSRWLOCK local_138;
  undefined8 local_130;
  longlong *local_128;
  longlong local_120 [6];
  undefined4 local_f0;
  undefined1 local_c8 [16];
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  undefined4 uStack_8c;
  
  fVar5 = DAT_180b26804;
  local_130 = 0xfffffffffffffffe;
  if (1 < *(int *)(param_1 + 0x560) - 3U) {
    return;
  }
  fVar21 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0xbe0)] - *(longlong *)(param_1 + 0xbd8)) *
           DAT_180b26804;
  cVar7 = *(float *)(param_1 + 0xbe8) + DAT_180b26a34 < fVar21;
  bVar2 = *(float *)(param_1 + 0xbe8) < fVar21;
  uVar8 = *(uint *)(param_1 + 0x564);
  if (((((uVar8 >> 0xe & 1) == 0) || (*(char *)(param_1 + 0xc50) != '\0')) || (DAT_180da11d4 == 1))
     || (DAT_180da11d4 == 4)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
    if (*(float *)(param_1 + 0xbec) <= fVar21 && fVar21 != *(float *)(param_1 + 0xbec)) {
      drop_weapon(param_1);
      uVar8 = *(uint *)(param_1 + 0x564);
    }
  }
  if ((uVar8 >> 0xb & 1) != 0) {
    if ((ushort)(*(short *)(*(longlong *)(param_1 + 0x810) + 0x40) - 2U) < 2) {
      iVar10 = -1;
LAB_18060b144:
      lVar14 = *(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x18);
      if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      lVar11 = *(longlong *)(param_1 + 0x20);
      fVar20 = *(float *)(lVar14 + 0x4314);
      if ((bVar3) && (lVar14 = *(longlong *)(lVar14 + 0x628), lVar14 != 0)) {
        fVar17 = (float)FUN_180310110(lVar14,*(undefined8 *)(lVar11 + 0xc));
        fVar20 = fVar20 + fVar17;
        lVar11 = *(longlong *)(param_1 + 0x20);
      }
      fVar17 = fVar20 - *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0) * DAT_180b26ed8;
      if (*(float *)(lVar11 + 0x14) <= fVar17 && fVar17 != *(float *)(lVar11 + 0x14)) {
        local_180 = 1;
        local_188 = param_2;
        AcquireSRWLockShared(param_2);
        fVar17 = (float)scene_get_ground_height(*(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x18),
                                      *(longlong *)(param_1 + 0x20) + 0xc,0x2051b189,0);
        ReleaseSRWLockShared(param_2);
        pfVar15 = (float *)(*(longlong *)(param_1 + 0x880) + 0x914);
        if (*pfVar15 <= fVar20 - fVar17 && fVar20 - fVar17 != *pfVar15) {
          lVar14 = *(longlong *)(param_1 + 0x810);
          if ((ushort)(*(short *)(lVar14 + 0x40) - 2U) < 2) {
            pRVar1 = param_2 + 0xb;
            local_138 = pRVar1;
            iVar9 = _Mtx_lock(pRVar1);
            if (iVar9 != 0) {
              std::_Throw_C_error(iVar9);
            }
            FUN_1805d04b0(*(undefined8 *)(param_1 + 0xab8),param_1);
            iVar9 = _Mtx_unlock(pRVar1);
            if (iVar9 != 0) {
              std::_Throw_C_error(iVar9);
            }
          }
          *(undefined1 *)(*(longlong *)(param_1 + 0x20) + 0x40) = 3;
          *(undefined8 *)(param_1 + 0xbf0) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xbf8)];
          *(undefined8 *)(param_1 + 0xc00) = (&DAT_180d9d9c0)[*(int *)(param_1 + 0xc08)];
          *(undefined8 *)(param_1 + 0xc10) = 0;
          *(undefined8 *)(param_1 + 0xc18) = 0;
          *(undefined8 *)(param_1 + 0xc20) = 0;
          *(undefined8 *)(param_1 + 0xc28) = 0;
          *(undefined1 *)(param_1 + 0xc30) = 1;
          *(undefined4 *)(param_1 + 0xbe8) = 0xbf800000;
          *(undefined4 *)(param_1 + 0xbec) = 0xbf800000;
          local_198 = '\x01';
          if (iVar10 == -1) {
            in_stack_fffffffffffffe38 = &DAT_180b19348;
            iVar10 = FUN_180633f80(*(undefined8 *)(param_1 + 0x590),0xffffffff,0,0,&DAT_180b19348,3,
                                   6,0);
          }
          fVar20 = (float)FUN_180666880(*(undefined8 *)(param_1 + 0x588),iVar10);
          lVar11 = FUN_1805a1360(&DAT_180da4c20,
                                 *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0),fVar20);
          local_174 = fVar20;
          if ((lVar11 != 0) && (*(float *)(lVar11 + 0x1f0) != -NAN)) {
            local_174 = *(float *)(lVar11 + 0x1f0);
          }
          (**(code **)(**(longlong **)(lVar14 + 0x250) + 0x60))
                    (*(longlong **)(lVar14 + 0x250),lVar14);
          uVar22 = (ulonglong)in_stack_fffffffffffffe38 & 0xffffffffffffff00;
          (**(code **)(**(longlong **)(lVar14 + 0x250) + 0x80))
                    (*(longlong **)(lVar14 + 0x250),0,0,0,uVar22);
          (**(code **)(**(longlong **)(lVar14 + 0x250) + 0x80))
                    (*(longlong **)(lVar14 + 0x250),1,0,0,uVar22 & 0xffffffffffffff00);
          uStack_170 = 0;
          uStack_168 = 0;
          fStack_160 = 1.0;
          uStack_158 = DAT_180b27614;
          uStack_154 = DAT_180b26c00;
          uStack_150 = CONCAT35(uStack_150._5_3_,0x1000000);
          local_178 = 0.0;
          uStack_15c = 0x3f800000;
          FUN_1805ff4f0(param_1,&local_178);
          (**(code **)**(undefined8 **)(lVar14 + 0x250))(*(undefined8 **)(lVar14 + 0x250),0,lVar14);
          cVar7 = local_198;
        }
      }
    }
    else {
      in_stack_fffffffffffffe38 = &DAT_180b19348;
      iVar10 = FUN_180633f80(*(undefined8 *)(param_1 + 0x590),0xffffffff,0,0,&DAT_180b19348,3,6,0);
      if (iVar10 != -1) {
        iVar9 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x2470);
        if ((iVar9 == -1) ||
           ((lVar14 = FUN_1805a1360(&DAT_180da4c20,
                                    *(undefined4 *)(*(longlong *)(param_1 + 0x588) + 0xc0),iVar9),
            (*(ulonglong *)(lVar14 + 0x1d0) & 0x4000000000) == 0 &&
            (cVar6 = FUN_180666830(*(undefined8 *)(param_1 + 0x588),iVar10,iVar9), cVar6 == '\0'))))
        goto LAB_18060b144;
      }
    }
  }
  if (((*(char *)(param_1 + 0xc50) == '\0') && (!bVar2)) &&
     (2 < (ushort)(*(short *)(*(longlong *)(param_1 + 0x810) + 0x40) - 2U))) {
    if (cVar7 != '\0') {
      return;
    }
    iVar10 = FUN_1805e1c30();
    if (iVar10 <= (int)(*(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x11849e8) -
                        *(longlong *)(*(longlong *)(param_1 + 0xab8) + 0x11849e0) >> 3)) {
      return;
    }
    cVar6 = FUN_18060a900(param_1,param_2);
    if (cVar6 == '\0') {
      return;
    }
    if (bVar4) {
      drop_weapon(param_1);
    }
    fVar20 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0xbe0)] - *(longlong *)(param_1 + 0xbd8)) *
             fVar5;
    *(float *)(param_1 + 0xbe8) = fVar20;
    *(float *)(param_1 + 0xbec) = fVar20;
    bVar2 = true;
  }
  fVar17 = DAT_180b270fc;
  fVar20 = DAT_180b26c6c;
  if (1 < (ushort)(*(short *)(*(longlong *)(param_1 + 0x810) + 0x40) - 2U)) goto LAB_18060b7aa;
  if (*(char *)(DAT_180d91d00 + 0x208) == '\0') {
    local_180 = 1;
    local_188 = param_2;
    AcquireSRWLockShared(param_2);
    FUN_18060c360(param_1);
    ReleaseSRWLockShared(param_2);
  }
  fVar19 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0xbf8)] - *(longlong *)(param_1 + 0xbf0)) *
           fVar5;
  if ((((*(uint *)(param_1 + 0x564) & 0x800) != 0) &&
      (*(longlong *)(*(longlong *)(param_1 + 0x8f8) + 0x5e0) != 0)) && (DAT_180b271b8 < fVar19)) {
    fStack_1a0 = (float)((uint)fStack_1a0 & 0xffffff00);
    local_1a8 = param_2;
    AcquireSRWLockExclusive(param_2);
    fStack_1a0 = (float)CONCAT31(fStack_1a0._1_3_,1);
    FUN_18060bc00(param_1);
    ReleaseSRWLockExclusive(param_2);
  }
  if (*(char *)(param_1 + 0xc30) == '\0') {
LAB_18060b5ee:
    if (((*(uint *)(param_1 + 0x564) & 0x800) != 0) &&
       (*(longlong *)(*(longlong *)(param_1 + 0x8f8) + 0x5e0) != 0)) {
      lVar16 = (longlong)*(int *)(*(longlong *)(param_1 + 0x8f8) + 0x5e8) * 0xc60;
      lVar14 = *(longlong *)(param_1 + 0xab8);
      lVar11 = *(longlong *)(lVar16 + 0x35d0 + lVar14);
      if ((lVar11 == 0) || (*(char *)(lVar11 + 0x8ce) == '\0')) {
        fStack_1a0 = (float)((uint)fStack_1a0 & 0xffffff00);
        local_1a8 = param_2;
        AcquireSRWLockExclusive(param_2);
        fStack_1a0 = (float)CONCAT31(fStack_1a0._1_3_,1);
        FUN_18060bc00(param_1);
      }
      else {
        lVar11 = *(longlong *)(lVar16 + 0x2d70 + lVar14);
        fStack_140 = (*(float *)(lVar11 + 0x1c8) + *(float *)(lVar11 + 0x1b8)) * fVar20;
        fStack_144 = (*(float *)(lVar11 + 0x1c4) + *(float *)(lVar11 + 0x1b4)) * fVar20;
        local_148 = (*(float *)(lVar11 + 0x1b0) + *(float *)(lVar11 + 0x1c0)) * fVar20;
        uStack_13c = 0x7f7fffff;
        fStack_1a0 = *(float *)(lVar11 + 0x1c8) - *(float *)(lVar11 + 0x1b8);
        fVar19 = *(float *)(lVar11 + 0x1c4) - *(float *)(lVar11 + 0x1b4);
        fVar21 = *(float *)(lVar11 + 0x1c0) - *(float *)(lVar11 + 0x1b0);
        local_1a8 = (PSRWLOCK)CONCAT44(fVar19,fVar21);
        uStack_19c = 0x7f7fffff;
        uStack_168 = CONCAT44(fVar19,fVar21);
        uStack_15c = 0x7f7fffff;
        uStack_158 = _DAT_180b28730;
        uStack_154 = _UNK_180b28734;
        uStack_150 = CONCAT44(_UNK_180b2873c,_UNK_180b28738);
        fStack_160 = fStack_1a0;
        matrix3_orthonormalize(&local_178);
        if (fVar17 < *(float *)(*(longlong *)(lVar16 + 0x2d70 + lVar14) + 0x28)) {
          matrix_rotate_axis_1(&local_178,DAT_180b26a90);
        }
        fStack_1a0 = (float)((uint)fStack_1a0 & 0xffffff00);
        if (*(int *)(lVar16 + 0x32b0 + lVar14) == 1) {
          local_1a8 = param_2;
          AcquireSRWLockExclusive(param_2);
          fStack_1a0 = (float)CONCAT31(fStack_1a0._1_3_,1);
          plVar13 = *(longlong **)(*(longlong *)(param_1 + 0x8f8) + 0x5e0);
          (**(code **)(*plVar13 + 0xd0))(plVar13,&local_178);
        }
        else {
          local_1a8 = param_2;
          AcquireSRWLockExclusive(param_2);
          fStack_1a0 = (float)CONCAT31(fStack_1a0._1_3_,1);
          FUN_18060bc00(param_1);
        }
      }
      ReleaseSRWLockExclusive(param_2);
    }
  }
  else {
    if (*(char *)(*(longlong *)(param_1 + 0xab8) + 0x1044d0e) == '\0') {
      fVar18 = DAT_180b27300;
      if ((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x40) & 1) != 0) {
        fVar18 = DAT_180b272bc;
      }
      if (fVar21 <= fVar18) goto LAB_18060b5ca;
    }
    else {
LAB_18060b5ca:
      cVar6 = FUN_180613ca0(param_1,fVar19,param_2);
      if (cVar6 == '\0') goto LAB_18060b5ee;
    }
    FUN_1805fb660(param_1,0,param_2);
  }
LAB_18060b7aa:
  if ((((bVar2) && (*(char *)(param_1 + 0xc50) == '\0')) && (*(longlong *)(param_1 + 0x810) != 0))
     && (*(short *)(*(longlong *)(param_1 + 0x810) + 0x40) == 0)) {
    if ((cVar7 == '\0') &&
       (cVar7 = FUN_1805d05a0(*(undefined8 *)(param_1 + 0xab8),param_1,param_2,0), cVar7 != '\0')) {
      iVar10 = *(int *)(param_1 + 0x55c);
      if ((iVar10 != -1) &&
         (((*(uint *)(param_1 + 0x564) & 0x800) != 0 &&
          (lVar14 = *(longlong *)(param_1 + 0x8f8), *(int *)(lVar14 + 0x5e8) != iVar10)))) {
        lVar11 = *(longlong *)(param_1 + 0xab8);
        if (*(longlong *)((longlong)iVar10 * 0xc60 + 0x3560 + lVar11) == 0) {
          *(undefined4 *)(lVar14 + 0x5e8) = 0xffffffff;
        }
        else {
          *(int *)(lVar14 + 0x5e8) = iVar10;
          lVar14 = *(longlong *)((longlong)iVar10 * 0xc60 + 0x2d70 + lVar11);
          pfVar15 = (float *)(lVar14 + 0x1b0);
          fStack_90 = (*(float *)(lVar14 + 0x1c8) + *(float *)(lVar14 + 0x1b8)) * fVar20;
          fStack_94 = (*(float *)(lVar14 + 0x1c4) + *(float *)(lVar14 + 0x1b4)) * fVar20;
          local_98 = (*pfVar15 + *(float *)(lVar14 + 0x1c0)) * fVar20;
          uStack_8c = 0x7f7fffff;
          fStack_1a0 = *(float *)(lVar14 + 0x1c8) - *(float *)(lVar14 + 0x1b8);
          fStack_b4 = *(float *)(lVar14 + 0x1c4) - *(float *)(lVar14 + 0x1b4);
          local_b8 = *(float *)(lVar14 + 0x1c0) - *pfVar15;
          local_1a8 = (PSRWLOCK)CONCAT44(fStack_b4,local_b8);
          uStack_19c = 0x7f7fffff;
          uStack_ac = 0x7f7fffff;
          local_a8 = _DAT_180b28730;
          uStack_a4 = _UNK_180b28734;
          uStack_a0 = _UNK_180b28738;
          uStack_9c = _UNK_180b2873c;
          fStack_b0 = fStack_1a0;
          matrix3_orthonormalize(local_c8);
          uStack_150 = *(undefined8 *)(DAT_180d95e88 + 0x28);
          local_174 = *pfVar15;
          uStack_170 = (ulonglong)(uint)pfVar15[1];
          fStack_160 = pfVar15[5];
          local_1a8 = *(PSRWLOCK *)(pfVar15 + 4);
          fStack_1a0 = 0.0;
          uStack_19c = 0x7f7fffff;
          uStack_168 = CONCAT44(pfVar15[4],0x7f7fffff);
          uStack_15c = 0;
          uStack_158 = 0x7f7fffff;
          local_178 = pfVar15[8] * fVar20;
          local_190 = *(longlong **)(*(longlong *)(param_1 + 0x8f8) + 0x5e0);
          *(undefined8 *)(*(longlong *)(param_1 + 0x8f8) + 0x5e0) = 0;
          if (local_190 != (longlong *)0x0) {
            (**(code **)(*local_190 + 0x38))();
          }
          FUN_180354400(&local_128);
          uVar12 = crash_write_dump(DAT_180d9d9a8,0x140,0x10,3);
          plVar13 = (longlong *)physics_shape_ctor(uVar12);
          if (plVar13 != (longlong *)0x0) {
            local_190 = plVar13;
            (**(code **)(*plVar13 + 0x28))(plVar13);
          }
          local_190 = local_128;
          if (local_128 != (longlong *)0x0) {
            lVar14 = *local_128;
            local_128 = plVar13;
            (**(code **)(lVar14 + 0x38))();
            plVar13 = local_128;
          }
          local_128 = plVar13;
          _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6);
          memset(_Dst,0,0x130);
          lVar14 = cooked_shape_init(_Dst);
          local_128[0x17] = lVar14;
          FUN_1804b46a0(lVar14,&local_178);
          local_f0 = 0x2000;
          (**(code **)(local_120[0] + 0x10))(local_120,"flesh");
          local_180 = 0;
          local_188 = param_2;
          AcquireSRWLockExclusive(param_2);
          plVar13 = *(longlong **)(*(longlong *)(param_1 + 0x818) + 0x588);
          fStack_1a0 = (float)((uint)fStack_1a0 & 0xffffff00);
          local_180 = 1;
          local_190 = (longlong *)0x0;
          local_1a8 = (PSRWLOCK)0x0;
          uVar12 = (**(code **)(*plVar13 + 0x120))
                             (plVar13,&local_138,&local_128,&local_1a8,local_c8,0);
          smart_ptr_swap_release(*(longlong *)(param_1 + 0x8f8) + 0x5e0,uVar12);
          if (local_138 != (PSRWLOCK)0x0) {
            (**(code **)((longlong)local_138->Ptr + 0x38))();
          }
          if (local_1a8 != (PSRWLOCK)0x0) {
            (**(code **)((longlong)local_1a8->Ptr + 0x38))();
          }
          ReleaseSRWLockExclusive(param_2);
          FUN_180340d70(&local_128);
        }
      }
    }
    if ((((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) && (*(char *)(param_1 + 0xc50) == '\0')) &&
       (*(float *)(param_1 + 0xbe8) + fVar17 <
        (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0xbe0)] - *(longlong *)(param_1 + 0xbd8)) *
        fVar5)) {
      FUN_1805fbaa0(param_1,param_2,0xffffffff);
    }
  }
  return;
}




/* FUN_18060bc00 @ 0x18060bc00 */

void FUN_18060bc00(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x8f8);
  if (*(longlong *)(lVar2 + 0x5e0) != 0) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x818) + 0x588);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x90))();
      lVar2 = *(longlong *)(param_1 + 0x8f8);
    }
    plVar1 = *(longlong **)(lVar2 + 0x5e0);
    *(undefined8 *)(lVar2 + 0x5e0) = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x8f8) + 0x5e8) = 0xffffffff;
    return;
  }
  *(undefined4 *)(lVar2 + 0x5e8) = 0xffffffff;
  return;
}




/* FUN_18060bca0 @ 0x18060bca0 */

undefined8 FUN_18060bca0(longlong param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x8f0) == 2) {
    if ((float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x8e8)] - *(longlong *)(param_1 + 0x8e0)) *
        DAT_180b26804 == 0.0) {
      return 0;
    }
  }
  else if ((*(int *)(param_1 + 0x8f0) != 3) &&
          ((((1 < *(int *)(param_1 + 0x560) - 3U ||
             ((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x40) & 1) == 0)) ||
            ((*(char *)(param_1 + 0xc50) == '\0' &&
             (fVar1 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0xbe0)] -
                             *(longlong *)(param_1 + 0xbd8)) * DAT_180b26804,
             fVar1 < *(float *)(param_1 + 0xbe8) || fVar1 == *(float *)(param_1 + 0xbe8))))) ||
           ((ushort)(*(short *)(*(longlong *)(param_1 + 0x810) + 0x40) - 2U) < 3)))) {
    return 0;
  }
  return 1;
}




/* FUN_18060bd60 @ 0x18060bd60 */

void FUN_18060bd60(longlong param_1)

{
  longlong lVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x8f0) == 2) {
    fVar2 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x8e8)] - *(longlong *)(param_1 + 0x8e0)) *
            DAT_180b26820;
    if (DAT_180b26e1c <= fVar2) {
      fVar2 = DAT_180b26e1c;
    }
    FUN_1803456b0(*(undefined8 *)(*(longlong *)(param_1 + 0x880) + 0x8b8),fVar2);
    if (DAT_180b26c6c <
        (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x8e8)] - *(longlong *)(param_1 + 0x8e0)) *
        DAT_180b26804) {
      FUN_1803456b0(*(undefined8 *)(*(longlong *)(param_1 + 0x880) + 0x8b8),DAT_180b26e1c);
      if ((*(int *)(param_1 + 0x8f0) != 0) &&
         (*(undefined4 *)(param_1 + 0x8f0) = 0, *(char *)(param_1 + 0xb64) != '\0')) {
        *(undefined4 *)(*(longlong *)(param_1 + 0x908) + 0x1d0) = 0;
      }
    }
    get_anim_clip_checked(*(undefined8 *)(param_1 + 0x588),*(undefined8 *)(param_1 + 0x810));
  }
  else if (*(int *)(param_1 + 0x8f0) == 3) {
    if ((((DAT_180da11d4 != 1) && (DAT_180da11d4 != 4)) &&
        (*(char *)(*(longlong *)(param_1 + 0xab8) + 0x1044d0e) == '\0')) &&
       (DAT_180b27310 <
        (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0x8e8)] - *(longlong *)(param_1 + 0x8e0)) *
        DAT_180b26804)) {
      FUN_1805cd160(*(longlong *)(param_1 + 0xab8),*(undefined4 *)(param_1 + 0x10),0);
      return;
    }
  }
  else if ((((*(int *)(param_1 + 0x560) - 3U < 2) &&
            ((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x40) & 1) != 0)) &&
           ((*(char *)(param_1 + 0xc50) != '\0' ||
            (fVar2 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0xbe0)] -
                            *(longlong *)(param_1 + 0xbd8)) * DAT_180b26804,
            *(float *)(param_1 + 0xbe8) <= fVar2 && fVar2 != *(float *)(param_1 + 0xbe8))))) &&
          (lVar1 = *(longlong *)(param_1 + 0xab8), *(char *)(lVar1 + 0x1044d0e) == '\0')) {
    if (-1 < *(int *)(param_1 + 0x848)) {
      FUN_1805d5e00((longlong)
                    ((int)*(undefined8 *)(param_1 + 0x848) +
                    (int)((ulonglong)*(undefined8 *)(param_1 + 0x848) >> 0x20) *
                    *(int *)(lVar1 + 0x1184378)) * 9 + *(longlong *)(lVar1 + 0x1184380));
      lVar1 = *(longlong *)(param_1 + 0xab8);
    }
                    /* WARNING: Could not recover jumptable at 0x00018060be4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(lVar1 + 0x1184388) + 0x18))
              (*(longlong **)(lVar1 + 0x1184388),param_1);
    return;
  }
  return;
}




/* FUN_18060bfa0 @ 0x18060bfa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_18060bfa0(longlong param_1,float *param_2,float param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  char cVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_88;
  float fStack_84;
  float fStack_80;
  
  uVar3 = DAT_180b28950;
  fVar13 = DAT_180b26e1c;
  fVar10 = DAT_180b269d0;
  uVar5 = 0;
  lVar1 = *(longlong *)(param_1 + 0x20);
  fVar12 = *(float *)(lVar1 + 0x120);
  if (fVar12 != 0.0) {
    fVar11 = (float)((uint)fVar12 & DAT_180b28950);
    if (fVar11 <= param_3 * DAT_180b269d0) {
      *(undefined8 *)(lVar1 + 0x120) = 0;
    }
    else {
      fVar6 = param_3 * DAT_180b271e0;
      fVar9 = (fVar6 + *(float *)(lVar1 + 0x124)) * (DAT_180b26e1c / fVar11);
      fVar7 = (DAT_180b26e1c / fVar11) * param_3 * DAT_180b269d0;
      if (fVar6 <= fVar9) {
        fVar9 = fVar6;
      }
      if (fVar9 <= fVar7) {
        fVar9 = fVar7;
      }
      fVar6 = DAT_180b26e1c - fVar9;
      *(float *)(lVar1 + 0x124) = fVar9 * fVar11;
      *(float *)(lVar1 + 0x120) = fVar6 * fVar12;
    }
  }
  fVar12 = *(float *)(param_1 + 0xb68);
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 3.4028235e+38;
  uVar2 = _UNK_180b28628;
  if (((fVar12 != 0.0) || (*(float *)(param_1 + 0xb6c) != 0.0)) ||
     (*(float *)(param_1 + 0xb70) != 0.0)) {
    lVar1 = *(longlong *)(param_1 + 0x20);
    if (((*(float *)(lVar1 + 0x38) != 0.0) || (*(float *)(lVar1 + 0x3c) != 0.0)) ||
       (fVar13 < *(float *)(lVar1 + 0x24) * *(float *)(lVar1 + 0x24) +
                 *(float *)(lVar1 + 0x28) * *(float *)(lVar1 + 0x28) +
                 *(float *)(lVar1 + 0x2c) * *(float *)(lVar1 + 0x2c))) {
      fVar10 = DAT_180b2693c;
    }
    fVar12 = *(float *)(param_1 + 0xb68);
    fVar11 = *(float *)(param_1 + 0xb6c);
    fVar10 = fVar10 * *(float *)(lVar1 + 0x1d0);
    fVar9 = fVar12 * fVar12 + fVar11 * fVar11;
    if (fVar10 * fVar10 <= fVar9) {
      fVar9 = SQRT(fVar9);
      fVar9 = (fVar9 - fVar10) / fVar9;
      fVar12 = fVar12 * fVar9;
      fVar11 = fVar11 * fVar9;
    }
    else {
      fStack_84 = 0.0;
      local_88 = 0.0;
      fVar12 = local_88;
      fVar11 = fStack_84;
    }
    fVar9 = (float)((uint)*(float *)(param_1 + 0xb70) & uVar3);
    if (fVar10 + fVar10 <= fVar9) {
      fVar10 = *(float *)(param_1 + 0xb70) * ((fVar9 - (fVar10 + fVar10)) / fVar9);
    }
    else {
      fVar10 = 0.0;
    }
    fVar9 = fVar12 * fVar12 + fVar11 * fVar11 + fVar10 * fVar10;
    if (fVar9 <= DAT_180b272e0) {
      if (fVar9 <= param_3 * param_3 * DAT_180b26854) {
        local_88 = fVar12;
        fStack_80 = fVar10;
        fStack_84 = fVar11;
        if (0.0 < fVar9) {
          *(undefined4 *)(param_1 + 0xb78) = 0;
          fStack_84 = 0.0;
          local_88 = 0.0;
          fStack_80 = 0.0;
        }
      }
      else {
        fVar7 = param_3 * DAT_180b2716c;
        fVar8 = fVar13 / SQRT(fVar9);
        fVar6 = (fVar7 + *(float *)(param_1 + 0xb78)) * fVar8;
        if (fVar7 <= fVar6) {
          fVar6 = fVar7;
        }
        fVar8 = param_3 * DAT_180b26924 * fVar8;
        if (fVar6 <= fVar8) {
          fVar6 = fVar8;
        }
        fVar13 = fVar13 - fVar6;
        *(float *)(param_1 + 0xb78) = fVar6 * SQRT(fVar9);
        local_88 = fVar12 * fVar13;
        fStack_80 = fVar10 * fVar13;
        fStack_84 = fVar11 * fVar13;
      }
      fVar9 = DAT_180b27598;
      fVar13 = *(float *)(param_1 + 0xb70);
      *param_2 = local_88 - fVar12;
      param_2[1] = fStack_84 - fVar11;
      param_2[2] = fStack_80 - fVar10;
      param_2[3] = fVar9;
      fVar10 = param_2[2];
      *(float *)(param_1 + 0xb6c) = param_2[1] + *(float *)(param_1 + 0xb6c);
      *(float *)(param_1 + 0xb68) = (local_88 - fVar12) + *(float *)(param_1 + 0xb68);
      *(float *)(param_1 + 0xb70) = fVar13 + fVar10;
      if ((((*(byte *)(*(longlong *)(param_1 + 0x20) + 0x40) & 1) != 0) && (0.0 < param_3)) &&
         ((*(char *)(param_1 + 0x470) != '\0' &&
          (((lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x20) + 0xc0), lVar1 != 0 &&
            (*(longlong *)(lVar1 + 0x10) != 0)) && (cVar4 = FUN_180603a60(), cVar4 == '\0')))))) {
        *(undefined4 *)(param_1 + 0xb70) = uVar5;
      }
    }
    else {
      *(undefined8 *)(param_1 + 0xb68) = _DAT_180b28620;
      *(undefined8 *)(param_1 + 0xb70) = uVar2;
      *(undefined4 *)(param_1 + 0xb78) = 0;
    }
  }
  return param_2;
}




/* FUN_18060c360 @ 0x18060c360 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18060c360(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  float *pfVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  undefined1 local_res10 [8];
  undefined8 local_128 [2];
  undefined1 local_118 [8];
  float local_110;
  undefined1 local_108 [16];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  float local_d8;
  char local_d4;
  undefined1 local_d0 [48];
  undefined8 local_a0;
  float fStack_98;
  
  fVar6 = DAT_180b277e8;
  fVar5 = DAT_180b27614;
  fVar4 = DAT_180b26a2c;
  lVar2 = *(longlong *)(param_1 + 0x810);
  lVar14 = *(longlong *)(lVar2 + 0xd0);
  if (lVar14 == 0) {
    lVar14 = 0;
  }
  else {
    lVar14 = *(longlong *)(lVar14 + 0x1000);
  }
  lVar3 = *(longlong *)
           (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x298) + 0x250);
  lVar12 = (longlong)*(char *)(lVar3 + 0xf5);
  if (0 < lVar12) {
    pfVar9 = (float *)(param_1 + 0xbc0);
    lVar11 = 0;
    do {
      lVar8 = (longlong)*(char *)(lVar11 + 0xf1 + lVar3);
      lVar13 = lVar8 * 0x1b0 + *(longlong *)(*(longlong *)(lVar2 + 0x248) + 0x140);
      if (0.0 < *(float *)(lVar13 + 0x134)) {
        cVar1 = *(char *)(lVar8 + 0x209 + lVar14);
        if (cVar1 < '\0') {
          puVar10 = (undefined8 *)0x0;
        }
        else {
          puVar10 = *(undefined8 **)(lVar14 + 8 + (longlong)cVar1 * 8);
        }
        (**(code **)(*(longlong *)*puVar10 + 0xe0))((longlong *)*puVar10,local_118);
        (**(code **)(*(longlong *)*puVar10 + 0x140))((longlong *)*puVar10,local_d0);
        fVar7 = fStack_98;
        local_128[0] = local_a0;
        if (local_110 < fVar5) {
          local_d4 = '\0';
          local_f8 = _DAT_180b28730;
          uStack_f0 = _UNK_180b28738;
          local_d8 = 0.0;
          local_e8 = 0;
          uStack_e0 = 0;
          scene_get_height_at_position(*(undefined8 *)(param_1 + 0x818),local_128,0,local_108,0x2051b189,
                        (byte)((uint)*(undefined4 *)(param_1 + 0x564) >> 8) & 1);
          fVar15 = local_d8;
          if ((local_d4 == '\0') &&
             (lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x818) + 0x2bf0), fVar15 = fVar6,
             lVar8 != 0)) {
            fVar15 = (float)FUN_180431b30(lVar8,local_128,local_res10);
          }
          fVar15 = *(float *)(*(longlong *)(param_1 + 0x880) + 0x8d0) * *(float *)(lVar13 + 0x134) +
                   fVar15 + fVar4;
          if ((fVar15 < *pfVar9) && (fVar7 <= fVar15)) {
            FUN_18060c620(param_1);
          }
        }
        *pfVar9 = fVar7;
      }
      lVar11 = lVar11 + 1;
      pfVar9 = pfVar9 + 1;
    } while (lVar11 < lVar12);
  }
  return;
}




/* FUN_18060c620 @ 0x18060c620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18060c620(longlong param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  undefined1 auVar5 [16];
  float fVar6;
  
  fVar6 = (float)((&DAT_180d9d9c0)[*(int *)(param_1 + 0xbe0)] - *(longlong *)(param_1 + 0xbd8)) *
          _DAT_180b267fc;
  if ((*(byte *)(param_1 + 0xbd0) == 0) || ((float)*(byte *)(param_1 + 0xbd0) < fVar6)) {
    uVar1 = FUN_18060e840(param_1,7);
    if (*(int *)(param_1 + 0x560) == 1) {
      *(undefined1 *)(param_1 + 0xbd0) = 0;
      return;
    }
    iVar3 = (int)fVar6;
    fVar4 = fVar6;
    if ((iVar3 != -0x80000000) && ((float)iVar3 != fVar6)) {
      auVar5._4_4_ = fVar6;
      auVar5._0_4_ = fVar6;
      auVar5._8_8_ = 0;
      uVar2 = movmskps(uVar1,auVar5);
      fVar4 = (float)(int)(iVar3 + (uVar2 & 1 ^ 1));
    }
    if (fVar6 <= 0.0) {
      fVar4 = fVar4 - DAT_180b267c8;
    }
    else {
      fVar4 = fVar4 + DAT_180b267c8;
    }
    *(char *)(param_1 + 0xbd0) = (char)(int)fVar4;
  }
  return;
}




/* spawn_water_collision_particles @ 0x18060c700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void spawn_water_collision_particles(longlong param_1,float param_2)

{
  longlong lVar1;
  undefined **ppuVar2;
  code *pcVar3;
  bool bVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  undefined1 uVar10;
  char cVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  char *pcVar16;
  undefined8 uVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  float *pfVar22;
  longlong *plVar23;
  float *pfVar24;
  undefined *puVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  longlong *plVar28;
  byte bVar29;
  uint uVar30;
  longlong lVar31;
  int iVar32;
  bool bVar33;
  char cVar34;
  int iVar35;
  float fVar36;
  float fVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  float fVar46;
  float fVar47;
  undefined1 auStack_458 [32];
  float local_438;
  undefined4 local_430;
  float local_428;
  char local_418;
  char local_417;
  undefined8 local_410;
  undefined8 local_408;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  longlong lStack_3e0;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  longlong local_398;
  longlong lStack_390;
  longlong local_388;
  longlong lStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  float local_368;
  float fStack_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined **local_358;
  longlong lStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  longlong local_338;
  longlong lStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined1 local_2f0 [16];
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  float local_2d0;
  float fStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined8 local_2c0;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined1 local_2a8 [16];
  undefined1 local_298 [16];
  undefined **local_288;
  longlong lStack_280;
  undefined1 local_278 [16];
  longlong local_268;
  longlong lStack_260;
  float local_258;
  float fStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined1 local_248 [16];
  float local_238;
  float fStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined1 local_218 [16];
  undefined **local_208;
  longlong lStack_200;
  float local_1f8;
  float fStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  longlong local_1e8;
  longlong lStack_1e0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined **local_198 [20];
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  
  local_2c0 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_458;
  fVar36 = (float)(**(code **)(**(longlong **)(param_1 + 0x588) + 0x178))();
  fVar42 = DAT_180b269d0;
  lVar31 = *(longlong *)(param_1 + 0x588);
  fVar47 = *(float *)(lVar31 + 0xb0);
  lVar1 = *(longlong *)(param_1 + 0x20);
  fVar43 = *(float *)(lVar1 + 0x1c) * *(float *)(lVar1 + 0x1c) +
           *(float *)(lVar1 + 0x20) * *(float *)(lVar1 + 0x20);
  bVar33 = _DAT_180b268b8 <= fVar43;
  if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
    if ((!bVar33) || ((fVar36 == 0.0 && (fVar47 == 0.0)))) {
      fVar47 = *(float *)(lVar31 + 0x2570);
      fVar36 = *(float *)(*(longlong *)(lVar31 + 0x25c0) + 0x24);
    }
    if ((bVar33) || (DAT_180b269d0 < (float)(*(uint *)(lVar1 + 0x138) & DAT_180b28950))) {
      bVar33 = true;
    }
  }
  fVar37 = *(float *)(param_1 + 0x550);
  fVar43 = (float)scene_get_height_with_water(*(undefined8 *)(*(longlong *)(param_1 + 0xab8) + 0x18),lVar1 + 0xc,
                                fVar43,*(undefined1 *)(*(longlong *)(param_1 + 0xab8) + 0x10447e0));
  if (fVar43 <= fVar37) {
LAB_18060c893:
    local_418 = '\0';
  }
  else {
    if (*(char *)(*(longlong *)(param_1 + 0x20) + 0xd4) == '\x02') {
      uVar13 = *(uint *)(*(longlong *)(*(longlong *)(param_1 + 0x20) + 0xc0) + 0x18);
    }
    else {
      uVar13 = 0;
    }
    local_418 = '\x01';
    if ((uVar13 & 0x10) != 0) goto LAB_18060c893;
  }
  cVar11 = local_418;
  if (((bVar33 != false) && (*(int *)(param_1 + 0x55c) == -1)) &&
     ((*(byte *)(lVar1 + 0x40) & 3) == 1)) {
    if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
      iVar32 = *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x588) + 0x25c0) + 0x10);
      if (iVar32 == 0) {
        iVar32 = 1;
      }
      lVar31 = FUN_18075e350();
      local_f8 = *(undefined ***)(lVar31 + 0x6c);
      uStack_f0 = *(longlong *)(lVar31 + 0x74);
      local_417 = '\x01';
    }
    else {
      uVar14 = FUN_18066a520(*(longlong *)(param_1 + 0x588) + 0x24b8);
      uVar15 = FUN_18066a520();
      uVar14 = (uVar14 | uVar15) & 0x3000000000;
      local_417 = uVar14 != 0;
      if (uVar14 != 0) {
        iVar32 = 1;
        do {
          uVar14 = FUN_18066a520(*(longlong *)(param_1 + 0x588) + (longlong)iVar32 * 0x48 + 0x2470);
          if ((uVar14 & 0x3000000000) != 0) {
            lVar31 = (**(code **)(**(longlong **)(param_1 + 0x588) + 0x148))
                               (*(longlong **)(param_1 + 0x588),iVar32);
            if ((*(uint *)(lVar31 + 0x1d0) >> 0x11 & 1) == 0) {
              return;
            }
            fVar47 = *(float *)((*(longlong **)(param_1 + 0x588))[(longlong)iVar32 * 0x236 + 0x23] +
                               0x2c);
            fVar36 = (float)(**(code **)(**(longlong **)(param_1 + 0x588) + 0x98))();
            local_f8 = *(undefined ***)(lVar31 + 0x6c);
            uStack_f0 = *(longlong *)(lVar31 + 0x74);
            break;
          }
          iVar32 = iVar32 + -1;
        } while (-1 < iVar32);
      }
      iVar32 = 1;
    }
    cVar34 = '\0';
    local_410 = (longlong *)CONCAT44(local_410._4_4_,0xffffffff);
    if (local_417 == '\0') {
      iVar12 = *(int *)(*(longlong *)(param_1 + 0x588) + 0x3518);
      if (0 < iVar12) {
        iVar35 = 0;
        lVar31 = 0;
        pcVar16 = (char *)(*(longlong *)(param_1 + 0x588) + 0x34c5 + (longlong)iVar12 * 0x150);
        do {
          cVar34 = *pcVar16;
          if (cVar34 != '\0') {
            local_410 = (longlong *)CONCAT44(local_410._4_4_,iVar35);
            break;
          }
          iVar35 = iVar35 + 1;
          lVar31 = lVar31 + 1;
          pcVar16 = pcVar16 + 0x18;
        } while (lVar31 < 2);
      }
    }
    else {
      iVar12 = 0;
      pfVar24 = (float *)&local_f8;
      do {
        fVar43 = *pfVar24;
        if (fVar36 < fVar47) {
          if ((fVar47 < fVar43) || ((fVar43 < fVar36 && (0.0 <= fVar43)))) goto LAB_18060ca9b;
        }
        else if ((fVar47 <= fVar43) && (fVar43 < fVar36)) {
LAB_18060ca9b:
          local_410 = (longlong *)CONCAT44(local_410._4_4_,iVar12);
          cVar34 = '\x01';
          break;
        }
        iVar12 = iVar12 + 1;
        pfVar24 = pfVar24 + 1;
      } while (iVar12 < 4);
    }
    if ((*(uint *)(param_1 + 0x564) & 0x800) == 0) {
      iVar32 = iVar32 + -1;
    }
    else {
      iVar12 = FUN_180652520(*(undefined8 *)(param_1 + 0x588));
      if (iVar12 == 1) {
        iVar32 = 0;
      }
      else {
        iVar32 = 1;
        if (iVar12 == 3) {
          iVar32 = 8;
        }
      }
    }
    iVar12 = FUN_180612db0(param_1);
    lVar31 = (longlong)iVar32 * 0x40 +
             (longlong)*(int *)(param_1 + 0x910) * 0x380 +
             *(longlong *)(DAT_180da0c98 + (longlong)iVar12 * 8);
    FUN_18060e8f0(param_1,lVar31,param_2,lVar1 + 0x24c);
    cVar11 = local_418;
    if (cVar34 != '\0') {
      FUN_18060edb0(param_1,lVar31);
      cVar11 = local_418;
      iVar32 = (int)(float)local_410;
      if (local_418 == '\0') {
        FUN_18060f220(param_1,(ulonglong)local_410 & 0xffffffff,lVar31);
        FUN_18060f510(param_1,lVar31);
      }
      if (((iVar32 == 0) || (*(char *)(lVar31 + 0x14) == '\0')) &&
         (iVar32 = FUN_18066a580(*(longlong *)(param_1 + 0x588) + 0x2470), iVar32 != 0x28)) {
        read_armor_type_size(param_1,lVar31);
      }
    }
  }
  fVar47 = DAT_180b26c6c;
  local_418 = *(char *)(*DAT_180d91cf0 + 0x93c);
  bVar29 = *(byte *)(lVar1 + 0x40) & 3;
  if ((byte)(bVar29 - 2) < 2) {
    bVar4 = true;
    fVar43 = *(float *)(*(longlong *)(param_1 + 0x588) + 0x34f4);
    lVar31 = 0xc;
    if (bVar33 != false) {
      fVar43 = *(float *)(*(longlong *)(param_1 + 0x588) + 0x34f0);
      lVar31 = 0xb;
      if (bVar29 == 3) {
        lVar31 = 0xd;
      }
    }
    if (((*(char *)(param_1 + 0x5fd) != '\0') &&
        ((*(char *)(param_1 + 0x5fe) != '\0' || (bVar33 == false)))) || (fVar43 <= DAT_180b26c6c)) {
      if (fVar43 < fVar42) {
        *(undefined1 *)(param_1 + 0x5fd) = 0;
      }
    }
    else {
      iVar32 = FUN_180612db0(param_1);
      read_armor_type_size(param_1,(longlong)*(int *)(param_1 + 0x910) * 0x380 +
                            *(longlong *)(DAT_180da0c98 + (longlong)iVar32 * 8) + lVar31 * 0x40);
      *(undefined1 *)(param_1 + 0x5fd) = 1;
    }
    *(bool *)(param_1 + 0x5fe) = bVar33;
  }
  else {
    bVar4 = false;
  }
  if (((cVar11 == '\0') || (bVar4)) || (bVar33 == false)) {
    bVar5 = false;
    bVar9 = false;
    if ((!bVar4) || (local_417 = '\x01', bVar33 == false)) goto LAB_18060cc9d;
  }
  else {
    bVar9 = true;
LAB_18060cc9d:
    bVar5 = bVar9;
    local_417 = '\0';
  }
  bVar29 = *(byte *)(lVar1 + 0x40) & 3;
  if ((bVar29 == 2) && (bVar33 != false)) {
    bVar33 = true;
  }
  else {
    bVar33 = false;
  }
  if (bVar5) {
    local_3a8 = *(undefined ***)(param_1 + 0x518);
    uStack_3a0 = *(longlong *)(param_1 + 0x520);
    local_398 = *(longlong *)(param_1 + 0x528);
    lStack_390 = *(longlong *)(param_1 + 0x530);
    local_388 = *(longlong *)(param_1 + 0x538);
    lStack_380 = *(longlong *)(param_1 + 0x540);
    local_378 = *(longlong *)(param_1 + 0x548);
    uStack_370._0_4_ = *(float *)(param_1 + 0x550);
    uStack_370._4_4_ = *(undefined4 *)(param_1 + 0x554);
    if ((DAT_180da11d4 == 0) || (DAT_180da11d4 == 5)) {
      uVar17 = 1;
    }
    else {
      uVar17 = 0;
    }
    fVar43 = (float)scene_get_height_with_water(*(undefined8 *)(param_1 + 0x818),&local_378,uVar17,
                                  *(undefined1 *)(*(longlong *)(param_1 + 0xab8) + 0x10447e0));
    uStack_370 = CONCAT44(uStack_370._4_4_,fVar43 + DAT_180b26924);
    plVar18 = (longlong *)(param_1 + 0x648);
    if (*plVar18 == 0) {
      uVar17 = const_string_128_init_cstr(local_198,"psys_game_infantry_water_coll");
      particle_effect_find_by_name(DAT_180d91df0,&local_408,uVar17);
      local_198[0] = rglString_base::vftable;
      uVar17 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
      uVar17 = FUN_1802f17e0(uVar17,0);
      smart_ptr_assign_addref(plVar18,uVar17);
      FUN_1802f42e0(*plVar18,*(undefined8 *)(param_1 + 0x818));
      lVar31 = *plVar18;
      local_f8 = (undefined **)&local_410;
      local_410 = local_408;
      if (local_408 != (longlong *)0x0) {
        (**(code **)(*local_408 + 0x28))();
      }
      FUN_1802f3330(lVar31,&local_410);
      lVar31 = *plVar18;
      *(undefined ***)(lVar31 + 0x90) = local_3a8;
      *(longlong *)(lVar31 + 0x98) = uStack_3a0;
      *(longlong *)(lVar31 + 0xa0) = local_398;
      *(longlong *)(lVar31 + 0xa8) = lStack_390;
      *(longlong *)(lVar31 + 0xb0) = local_388;
      *(longlong *)(lVar31 + 0xb8) = lStack_380;
      *(undefined4 *)(lVar31 + 0xc0) = (undefined4)local_378;
      *(undefined4 *)(lVar31 + 0xc4) = local_378._4_4_;
      *(float *)(lVar31 + 200) = (float)uStack_370;
      *(undefined4 *)(lVar31 + 0xcc) = uStack_370._4_4_;
      *(undefined1 *)(lVar31 + 0x15c) = 1;
      refcounted_release(&local_408);
    }
    lVar31 = *plVar18;
    if (*(char *)(lVar31 + 0x159) == '\0') {
      *(undefined ***)(lVar31 + 0x90) = local_3a8;
      *(longlong *)(lVar31 + 0x98) = uStack_3a0;
      *(longlong *)(lVar31 + 0xa0) = local_398;
      *(longlong *)(lVar31 + 0xa8) = lStack_390;
      *(longlong *)(lVar31 + 0xb0) = local_388;
      *(longlong *)(lVar31 + 0xb8) = lStack_380;
      *(longlong *)(lVar31 + 0xc0) = local_378;
      *(longlong *)(lVar31 + 200) = uStack_370;
      *(undefined1 *)(lVar31 + 0x15c) = 1;
      *(undefined1 *)(*plVar18 + 0x159) = 1;
      lVar31 = *(longlong *)(param_1 + 0x648);
    }
    FUN_1802f1d80(lVar31,param_2,&local_3a8);
  }
  else if (*(longlong *)(param_1 + 0x648) != 0) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x648) + 0x159) = 0;
  }
  fVar43 = DAT_180b26b00;
  if (bVar33) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
    lVar31 = lVar1 + 0x70;
    FUN_1801f1030((longlong)*(char *)(*(longlong *)(*(longlong *)(lVar1 + 0x298) + 0x250) + 0xfa) *
                  0x100 + *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18),&local_208,0);
    FUN_1801f1080(&local_208,&local_1c8);
    FUN_180737930(&local_208,&local_1c8);
    local_3a8 = local_208;
    uStack_3a0 = lStack_200;
    local_398 = CONCAT44(fStack_1f4,local_1f8);
    lStack_390 = CONCAT44(uStack_1ec,uStack_1f0);
    local_388 = local_1e8;
    lStack_380 = lStack_1e0;
    local_378 = CONCAT44(uStack_1b4,local_1b8);
    uStack_370 = CONCAT44(uStack_1ac,uStack_1b0);
    plVar18 = (longlong *)FUN_180353ff0(lVar31,&local_3f8,&local_378);
    local_3b8 = (undefined **)*plVar18;
    uStack_3b0 = plVar18[1];
    puVar19 = (undefined8 *)FUN_180354050(lVar31,&local_3f8,&local_388);
    puVar20 = (undefined8 *)FUN_180354050(lVar31,&local_f8,&local_398);
    puVar21 = (undefined8 *)FUN_180354050(lVar31,&local_368,&local_3a8);
    local_3e8 = (undefined **)*puVar21;
    lStack_3e0 = puVar21[1];
    local_3d8 = *puVar20;
    uStack_3d0 = puVar20[1];
    local_3c8 = *puVar19;
    uStack_3c0 = puVar19[1];
    fVar37 = (float)scene_get_height_with_water(*(undefined8 *)(param_1 + 0x818),&local_3b8,1,0);
    if (fVar37 <= (float)uStack_3b0 + fVar43) goto LAB_18060d196;
    uStack_3b0 = CONCAT44(uStack_3b0._4_4_,fVar37);
    plVar18 = (longlong *)(param_1 + 0x650);
    if (*plVar18 == 0) {
      uVar17 = const_string_128_init_cstr(local_198,"psys_game_swimming_neck_splash");
      particle_effect_find_by_name(DAT_180d91df0,&local_410,uVar17);
      local_198[0] = rglString_base::vftable;
      uVar17 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
      uVar17 = FUN_1802f17e0(uVar17,0);
      smart_ptr_assign_addref(plVar18,uVar17);
      FUN_1802f42e0(*plVar18,*(undefined8 *)(param_1 + 0x818));
      lVar31 = *plVar18;
      local_f8 = (undefined **)&local_408;
      local_408 = local_410;
      if (local_410 != (longlong *)0x0) {
        (**(code **)(*local_410 + 0x28))();
      }
      FUN_1802f3330(lVar31,&local_408);
      lVar31 = *plVar18;
      *(undefined ***)(lVar31 + 0x90) = local_3e8;
      *(longlong *)(lVar31 + 0x98) = lStack_3e0;
      *(undefined8 *)(lVar31 + 0xa0) = local_3d8;
      *(longlong *)(lVar31 + 0xa8) = uStack_3d0;
      *(longlong *)(lVar31 + 0xb0) = local_3c8;
      *(longlong *)(lVar31 + 0xb8) = uStack_3c0;
      *(float *)(lVar31 + 0xc0) = (float)local_3b8;
      *(float *)(lVar31 + 0xc4) = local_3b8._4_4_;
      *(float *)(lVar31 + 200) = (float)uStack_3b0;
      *(undefined4 *)(lVar31 + 0xcc) = uStack_3b0._4_4_;
      *(undefined1 *)(lVar31 + 0x15c) = 1;
      refcounted_release(&local_410);
    }
    lVar31 = *plVar18;
    if (*(char *)(lVar31 + 0x159) == '\0') {
      *(undefined ***)(lVar31 + 0x90) = local_3e8;
      *(longlong *)(lVar31 + 0x98) = lStack_3e0;
      *(undefined8 *)(lVar31 + 0xa0) = local_3d8;
      *(longlong *)(lVar31 + 0xa8) = uStack_3d0;
      *(longlong *)(lVar31 + 0xb0) = local_3c8;
      *(longlong *)(lVar31 + 0xb8) = uStack_3c0;
      *(undefined ***)(lVar31 + 0xc0) = local_3b8;
      *(longlong *)(lVar31 + 200) = uStack_3b0;
      *(undefined1 *)(lVar31 + 0x15c) = 1;
      *(undefined1 *)(*plVar18 + 0x159) = 1;
      lVar31 = *(longlong *)(param_1 + 0x650);
    }
    FUN_1802f1d80(lVar31,param_2,&local_3e8);
    cVar11 = local_418;
    if ((local_418 != '\0') &&
       (lVar31 = *(longlong *)(*(longlong *)(param_1 + 0x818) + 0x630), lVar31 != 0)) {
      local_3f8 = local_3b8;
      uStack_3f0 = uStack_3b0;
      local_f8 = local_3b8;
      uStack_f0 = uStack_3b0;
      local_428 = fVar47;
      local_430 = DAT_180b268a0;
      local_438 = DAT_180b26c00;
      FUN_18031a9a0(lVar31,&local_f8,DAT_180b26c00,&local_3f8);
    }
  }
  else {
LAB_18060d196:
    cVar11 = local_418;
    if (*(longlong *)(param_1 + 0x650) != 0) {
      *(undefined1 *)(*(longlong *)(param_1 + 0x650) + 0x159) = 0;
    }
  }
  fVar8 = DAT_180b27170;
  fVar7 = DAT_180b2716c;
  fVar6 = DAT_180b26e1c;
  fVar46 = DAT_180b26b98;
  fVar37 = DAT_180b26b14;
  local_310 = _DAT_180b28780;
  uStack_308 = _UNK_180b28788;
  local_2b8 = _DAT_180b28790;
  uStack_2b4 = _UNK_180b28794;
  uStack_2b0 = _UNK_180b28798;
  uStack_2ac = _UNK_180b2879c;
  if ((cVar11 == '\0') || (bVar29 != 2)) {
    if (bVar29 == 3) {
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
      lVar31 = lVar1 + 0x70;
      FUN_1801f1030((longlong)*(char *)(*(longlong *)(*(longlong *)(lVar1 + 0x298) + 0x250) + 0xf6)
                    * 0x100 + *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18),&local_208,0);
      FUN_1801f1080(&local_208,&local_1c8);
      FUN_180737930(&local_208,&local_1c8);
      local_358 = local_208;
      lStack_350 = lStack_200;
      local_338 = local_1e8;
      lStack_330 = lStack_1e0;
      plVar18 = (longlong *)FUN_180353ff0(lVar31,&local_3f8,&local_328);
      local_378 = *plVar18;
      uStack_370 = plVar18[1];
      plVar18 = (longlong *)FUN_180354050(lVar31,&local_3f8,&local_338);
      plVar23 = (longlong *)FUN_180354050(lVar31,&local_f8,&local_348);
      plVar28 = (longlong *)FUN_180354050(lVar31,&local_368,&local_358);
      local_3a8 = (undefined **)*plVar28;
      uStack_3a0 = plVar28[1];
      local_398 = *plVar23;
      lStack_390 = plVar23[1];
      local_388 = *plVar18;
      lStack_380 = plVar18[1];
      plVar18 = (longlong *)(param_1 + 0x668);
      uVar38 = (int)*plVar28;
      uVar39 = *(undefined4 *)((longlong)plVar28 + 4);
      uVar44 = (int)plVar28[1];
      uVar45 = *(undefined4 *)((longlong)plVar28 + 0xc);
      if (*plVar18 == 0) {
        uVar17 = const_string_128_init_cstr(local_198,"psys_game_swimming_underwater_bubbles");
        particle_effect_find_by_name(DAT_180d91df0,&local_410,uVar17);
        local_198[0] = rglString_base::vftable;
        uVar17 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
        uVar17 = FUN_1802f17e0(uVar17,0);
        smart_ptr_assign_addref(plVar18,uVar17);
        FUN_1802f42e0(*plVar18,*(undefined8 *)(param_1 + 0x818));
        lVar31 = *plVar18;
        local_f8 = (undefined **)&local_408;
        local_408 = local_410;
        if (local_410 != (longlong *)0x0) {
          (**(code **)(*local_410 + 0x28))();
        }
        FUN_1802f3330(lVar31,&local_408);
        lVar31 = *plVar18;
        *(undefined ***)(lVar31 + 0x90) = local_3a8;
        *(longlong *)(lVar31 + 0x98) = uStack_3a0;
        *(longlong *)(lVar31 + 0xa0) = local_398;
        *(longlong *)(lVar31 + 0xa8) = lStack_390;
        *(longlong *)(lVar31 + 0xb0) = local_388;
        *(longlong *)(lVar31 + 0xb8) = lStack_380;
        *(undefined4 *)(lVar31 + 0xc0) = (undefined4)local_378;
        *(undefined4 *)(lVar31 + 0xc4) = local_378._4_4_;
        *(float *)(lVar31 + 200) = (float)uStack_370;
        *(undefined4 *)(lVar31 + 0xcc) = uStack_370._4_4_;
        *(undefined1 *)(lVar31 + 0x15c) = 1;
        refcounted_release(&local_410);
        uVar38 = (undefined4)local_3a8;
        uVar39 = local_3a8._4_4_;
        uVar44 = (undefined4)uStack_3a0;
        uVar45 = uStack_3a0._4_4_;
      }
      lVar31 = *plVar18;
      if (*(char *)(lVar31 + 0x159) == '\0') {
        *(undefined4 *)(lVar31 + 0x90) = uVar38;
        *(undefined4 *)(lVar31 + 0x94) = uVar39;
        *(undefined4 *)(lVar31 + 0x98) = uVar44;
        *(undefined4 *)(lVar31 + 0x9c) = uVar45;
        *(longlong *)(lVar31 + 0xa0) = local_398;
        *(longlong *)(lVar31 + 0xa8) = lStack_390;
        *(longlong *)(lVar31 + 0xb0) = local_388;
        *(longlong *)(lVar31 + 0xb8) = lStack_380;
        *(longlong *)(lVar31 + 0xc0) = local_378;
        *(longlong *)(lVar31 + 200) = uStack_370;
        *(undefined1 *)(lVar31 + 0x15c) = 1;
        *(undefined1 *)(*plVar18 + 0x159) = 1;
        lVar31 = *(longlong *)(param_1 + 0x668);
      }
      FUN_1802f1d80(lVar31,param_2,&local_3a8);
      goto LAB_18060d3e7;
    }
  }
  else {
    plVar18 = (longlong *)(param_1 + 0x670);
    plVar23 = (longlong *)(param_1 + 0x6a0);
    pfVar24 = (float *)(param_1 + 0x7d8);
    lVar31 = 6;
    do {
      if ((*plVar18 != 0) && (*pfVar24 < fVar8)) {
        fVar42 = *pfVar24 + param_2;
        *pfVar24 = fVar42;
        if (fVar42 <= fVar43) {
          fVar42 = fVar42 * fVar7;
          if (0.0 <= fVar42) {
            if (fVar6 <= fVar42) {
              fVar42 = fVar6;
            }
          }
          else {
            fVar42 = 0.0;
          }
          pfVar24[-6] = fVar42;
        }
        else {
          fVar42 = fVar6 - (fVar42 - fVar43) * fVar37;
          if (0.0 <= fVar42) {
            if (fVar6 <= fVar42) {
              fVar42 = fVar6;
            }
          }
          else {
            fVar42 = 0.0;
          }
          pfVar24[-6] = fVar42;
          (**(code **)(*(longlong *)*plVar18 + 0x120))((longlong *)*plVar18,fVar42);
          fVar42 = pfVar24[-6];
        }
        (**(code **)(*(longlong *)*plVar18 + 0x120))
                  ((longlong *)*plVar18,fVar42 * fVar46 + DAT_180b26c44);
        ppuVar2 = *(undefined ***)*plVar18;
        if (ppuVar2 == rglDecal::vftable) {
          plVar28 = (longlong *)*plVar18 + 0x30;
        }
        else {
          plVar28 = (longlong *)(*(code *)ppuVar2[0x2d])();
        }
        local_3a8 = (undefined **)*plVar28;
        uStack_3a0 = plVar28[1];
        local_398 = plVar28[2];
        lStack_390 = plVar28[3];
        local_388 = plVar28[4];
        lStack_380 = plVar28[5];
        local_378 = plVar28[6];
        uStack_370._0_4_ = (float)plVar28[7];
        uStack_370._4_4_ = *(undefined4 *)((longlong)plVar28 + 0x3c);
        uVar38 = scene_get_height_with_water(*(undefined8 *)(param_1 + 0x818),&local_378,1,0);
        uStack_370 = CONCAT44(uStack_370._4_4_,uVar38);
        fVar42 = *pfVar24 * _DAT_180b26c88;
        if (0.0 <= fVar42) {
          if (fVar6 <= fVar42) {
            fVar42 = fVar6;
          }
        }
        else {
          fVar42 = 0.0;
        }
        pfVar22 = (float *)FUN_1801b64e0(&local_3f8,&local_310,&local_2b8,fVar42);
        fVar42 = pfVar24[6];
        local_f8 = (undefined **)CONCAT44(fVar42 * pfVar22[1],fVar42 * *pfVar22);
        uStack_f0 = CONCAT44(0x7f7fffff,fVar42 * pfVar22[2]);
        local_3a8 = (undefined **)*plVar23;
        uStack_3a0 = plVar23[1];
        local_398 = plVar23[2];
        lStack_390 = plVar23[3];
        local_388 = plVar23[4];
        lStack_380 = plVar23[5];
        matrix3_scale_rows(&local_3a8,&local_f8);
        (**(code **)(*(longlong *)*plVar18 + 0x158))((longlong *)*plVar18,&local_3a8);
      }
      pfVar24 = pfVar24 + 1;
      plVar18 = plVar18 + 1;
      plVar23 = plVar23 + 6;
      lVar31 = lVar31 + -1;
      fVar42 = DAT_180b269d0;
    } while (lVar31 != 0);
  }
  if (*(longlong *)(param_1 + 0x668) != 0) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x668) + 0x159) = 0;
  }
LAB_18060d3e7:
  if (local_417 == '\0') {
    cVar11 = object_ptr_is_valid(param_1 + 0x658);
    if (cVar11 != '\0') {
      uVar17 = smart_ptr_get(param_1 + 0x658);
      FUN_1802f3c60(uVar17,0);
      uVar17 = smart_ptr_get(param_1 + 0x660);
      FUN_1802f3c60(uVar17,0);
    }
  }
  else {
    cVar11 = *(char *)(*(longlong *)(param_1 + 0x588) + 0x2630);
    lVar31 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x70;
    FUN_1801f1030((longlong)*(char *)(*(longlong *)(param_1 + 0x588) + 0x262f) * 0x100 +
                  *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18),&local_208,0);
    FUN_1801f1080(&local_208,&local_1c8);
    FUN_180737930(&local_208,&local_1c8);
    local_3e8 = local_208;
    lStack_3e0 = lStack_200;
    local_3d8._0_4_ = local_1f8;
    local_3d8._4_4_ = fStack_1f4;
    uStack_3d0 = CONCAT44(uStack_1ec,uStack_1f0);
    local_3c8 = local_1e8;
    uStack_3c0 = lStack_1e0;
    local_3b8 = (undefined **)CONCAT44(uStack_1b4,local_1b8);
    uStack_3b0 = CONCAT44(uStack_1ac,uStack_1b0);
    puVar19 = (undefined8 *)FUN_180353ff0(lVar31,&local_3f8,&local_3b8);
    local_328 = *puVar19;
    uStack_320 = puVar19[1];
    plVar18 = (longlong *)FUN_180354050(lVar31,&local_3f8,&local_3c8);
    puVar19 = (undefined8 *)FUN_180354050(lVar31,&local_f8,&local_3d8);
    puVar20 = (undefined8 *)FUN_180354050(lVar31,&local_368,&local_3e8);
    local_358 = (undefined **)*puVar20;
    lStack_350 = puVar20[1];
    local_348 = *puVar19;
    uStack_340 = puVar19[1];
    local_338 = *plVar18;
    lStack_330 = plVar18[1];
    lVar31 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8) + 0x70;
    FUN_1801f1030((longlong)cVar11 * 0x100 + *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18),
                  &local_208,0);
    FUN_1801f1080(&local_208,local_248);
    FUN_180737930(&local_208,local_248);
    local_288 = local_208;
    lStack_280 = lStack_200;
    local_268 = local_1e8;
    lStack_260 = lStack_1e0;
    local_258 = local_238;
    fStack_254 = fStack_234;
    uStack_250 = uStack_230;
    uStack_24c = uStack_22c;
    puVar19 = (undefined8 *)FUN_180353ff0(lVar31,&local_3f8,&local_258);
    local_378 = *puVar19;
    uStack_370 = puVar19[1];
    plVar18 = (longlong *)FUN_180354050(lVar31,local_218,&local_268);
    plVar23 = (longlong *)FUN_180354050(lVar31,local_2a8,local_278);
    puVar19 = (undefined8 *)FUN_180354050(lVar31,local_298,&local_288);
    local_3a8 = (undefined **)*puVar19;
    uStack_3a0 = puVar19[1];
    local_398 = *plVar23;
    lStack_390 = plVar23[1];
    local_388 = *plVar18;
    lStack_380 = plVar18[1];
    plVar18 = (longlong *)(param_1 + 0x658);
    if (*plVar18 == 0) {
      uVar17 = const_string_128_init_cstr(local_198,"psys_game_swimming_hand_splash");
      particle_effect_find_by_name(DAT_180d91df0,&local_410,uVar17);
      local_198[0] = rglString_base::vftable;
      uVar17 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
      uVar17 = FUN_1802f17e0(uVar17,0);
      smart_ptr_assign_addref(plVar18,uVar17);
      FUN_1802f42e0(*plVar18,*(undefined8 *)(param_1 + 0x818));
      lVar31 = *plVar18;
      local_f8 = (undefined **)&local_408;
      local_408 = local_410;
      if (local_410 != (longlong *)0x0) {
        (**(code **)(*local_410 + 0x28))();
      }
      FUN_1802f3330(lVar31,&local_408);
      lVar31 = *plVar18;
      *(undefined ***)(lVar31 + 0x90) = local_358;
      *(longlong *)(lVar31 + 0x98) = lStack_350;
      *(undefined8 *)(lVar31 + 0xa0) = local_348;
      *(undefined8 *)(lVar31 + 0xa8) = uStack_340;
      *(longlong *)(lVar31 + 0xb0) = local_338;
      *(longlong *)(lVar31 + 0xb8) = lStack_330;
      *(undefined4 *)(lVar31 + 0xc0) = (undefined4)local_328;
      *(undefined4 *)(lVar31 + 0xc4) = local_328._4_4_;
      *(float *)(lVar31 + 200) = (float)uStack_320;
      *(undefined4 *)(lVar31 + 0xcc) = uStack_320._4_4_;
      *(undefined1 *)(lVar31 + 0x15c) = 1;
      refcounted_release(&local_410);
    }
    plVar23 = (longlong *)(param_1 + 0x660);
    if (*plVar23 == 0) {
      uVar17 = const_string_128_init_cstr(local_198,"psys_game_swimming_hand_splash");
      particle_effect_find_by_name(DAT_180d91df0,&local_368,uVar17);
      local_198[0] = rglString_base::vftable;
      uVar17 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
      uVar17 = FUN_1802f17e0(uVar17,0);
      smart_ptr_assign_addref(plVar23,uVar17);
      FUN_1802f42e0(*plVar23,*(undefined8 *)(param_1 + 0x818));
      lVar31 = *plVar23;
      local_f8 = (undefined **)&local_408;
      local_408 = (longlong *)CONCAT44(fStack_364,local_368);
      if (local_408 != (longlong *)0x0) {
        (**(code **)(*local_408 + 0x28))();
      }
      FUN_1802f3330(lVar31,&local_408);
      lVar31 = *plVar23;
      *(undefined ***)(lVar31 + 0x90) = local_3a8;
      *(longlong *)(lVar31 + 0x98) = uStack_3a0;
      *(longlong *)(lVar31 + 0xa0) = local_398;
      *(longlong *)(lVar31 + 0xa8) = lStack_390;
      *(longlong *)(lVar31 + 0xb0) = local_388;
      *(longlong *)(lVar31 + 0xb8) = lStack_380;
      *(undefined4 *)(lVar31 + 0xc0) = (undefined4)local_378;
      *(undefined4 *)(lVar31 + 0xc4) = local_378._4_4_;
      *(float *)(lVar31 + 200) = (float)uStack_370;
      *(undefined4 *)(lVar31 + 0xcc) = uStack_370._4_4_;
      *(undefined1 *)(lVar31 + 0x15c) = 1;
      refcounted_release(&local_368);
    }
    lVar31 = *(longlong *)(param_1 + 0x588);
    if (*(char *)(lVar31 + 0x3616) == '\0') {
      fVar37 = 0.0;
    }
    else {
      fVar37 = *(float *)(lVar31 + 0x3610) * fVar42;
    }
    bVar33 = false;
    cVar11 = '\0';
    if (*(float *)(lVar31 + 0x360c) <= fVar37 + *(float *)(lVar31 + 0x3600)) {
      fVar37 = (float)scene_get_height_with_water(*(undefined8 *)(param_1 + 0x818),&local_328,1,0);
      bVar33 = (float)uStack_320 + fVar43 < fVar37;
      if (bVar33) {
        uStack_320 = CONCAT44(uStack_320._4_4_,fVar37);
      }
      scene_get_height_with_water(*(undefined8 *)(param_1 + 0x818),&local_378,1,0);
      if ((float)uStack_370 + fVar43 < fVar37) {
        uStack_370 = CONCAT44(uStack_370._4_4_,fVar37);
        cVar11 = '\x01';
      }
    }
    lVar31 = *plVar18;
    if ((bool)*(char *)(lVar31 + 0x159) != bVar33) {
      *(undefined ***)(lVar31 + 0x90) = local_358;
      *(longlong *)(lVar31 + 0x98) = lStack_350;
      *(undefined8 *)(lVar31 + 0xa0) = local_348;
      *(undefined8 *)(lVar31 + 0xa8) = uStack_340;
      *(longlong *)(lVar31 + 0xb0) = local_338;
      *(longlong *)(lVar31 + 0xb8) = lStack_330;
      *(undefined8 *)(lVar31 + 0xc0) = local_328;
      *(undefined8 *)(lVar31 + 200) = uStack_320;
      *(undefined1 *)(lVar31 + 0x15c) = 1;
      *(bool *)(*plVar18 + 0x159) = bVar33;
    }
    lVar31 = *plVar23;
    if (*(char *)(lVar31 + 0x159) != cVar11) {
      *(undefined ***)(lVar31 + 0x90) = local_3a8;
      *(longlong *)(lVar31 + 0x98) = uStack_3a0;
      *(longlong *)(lVar31 + 0xa0) = local_398;
      *(longlong *)(lVar31 + 0xa8) = lStack_390;
      *(longlong *)(lVar31 + 0xb0) = local_388;
      *(longlong *)(lVar31 + 0xb8) = lStack_380;
      *(longlong *)(lVar31 + 0xc0) = local_378;
      *(longlong *)(lVar31 + 200) = uStack_370;
      *(undefined1 *)(lVar31 + 0x15c) = 1;
      *(char *)(*plVar23 + 0x159) = cVar11;
    }
    if (bVar33 != false) {
      FUN_1802f1d80(*plVar18,param_2,&local_358);
    }
    if (cVar11 != '\0') {
      FUN_1802f1d80(*plVar23,param_2,&local_3a8);
    }
    uVar38 = DAT_180b270b0;
    fVar37 = DAT_180b26d5c;
    if ((local_418 != '\0') && (bVar29 == 2)) {
      if ((fVar47 < fVar36) &&
         (*(float *)(param_1 + 0x80c) <= fVar47 && fVar47 != *(float *)(param_1 + 0x80c))) {
        if (*(longlong *)(param_1 + 0x670 + (longlong)*(int *)(param_1 + 0x808) * 8) == 0) {
          uVar17 = crash_write_dump(DAT_180d9d9a8,0x298,8,3);
          uVar17 = FUN_180354540(uVar17);
          smart_ptr_assign_addref(param_1 + ((longlong)*(int *)(param_1 + 0x808) + 0xce) * 8,uVar17);
          uVar17 = const_string32_init_from_cstr(&local_208,"decal_water_foam");
          plVar18 = (longlong *)resource_find_material_warn(DAT_180d91db8,&local_f8,uVar17,1);
          plVar18 = (longlong *)*plVar18;
          refcounted_release(&local_f8);
          local_208 = rglString_base::vftable;
          plVar23 = *(longlong **)(param_1 + 0x670 + (longlong)*(int *)(param_1 + 0x808) * 8);
          pcVar3 = *(code **)(*plVar23 + 0x128);
          local_408 = plVar18;
          if (plVar18 != (longlong *)0x0) {
            (**(code **)(*plVar18 + 0x28))(plVar18);
          }
          (*pcVar3)(plVar23,&local_408);
          refcounted_release(&local_408);
          uVar17 = *(undefined8 *)(param_1 + 0x818);
          local_f8 = (undefined **)&local_408;
          local_408 = *(longlong **)(param_1 + 0x670 + (longlong)*(int *)(param_1 + 0x808) * 8);
          if (local_408 != (longlong *)0x0) {
            (**(code **)(*local_408 + 0x28))();
          }
          scene_container_add_entity(uVar17,&local_408);
        }
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x880) + 0x8b8);
        lVar31 = lVar1 + 0x70;
        FUN_1801f1030((longlong)
                      *(char *)(*(longlong *)(*(longlong *)(lVar1 + 0x298) + 0x250) + 0xfa) * 0x100
                      + *(longlong *)(*(longlong *)(param_1 + 0x810) + 0x18),&local_1c8,0);
        FUN_1801f1080(&local_1c8,&local_208);
        FUN_180737930(&local_1c8,&local_208);
        local_300 = local_1c8;
        uStack_2f8 = uStack_1c0;
        local_2e0 = local_1a8;
        uStack_2d8 = uStack_1a0;
        local_2d0 = local_1f8;
        fStack_2cc = fStack_1f4;
        uStack_2c8 = uStack_1f0;
        uStack_2c4 = uStack_1ec;
        FUN_180353ff0(lVar31,&local_f8,&local_2d0);
        FUN_180354050(lVar31,&local_f8,&local_2e0);
        pfVar24 = (float *)FUN_180354050(lVar31,&local_408,local_2f0);
        FUN_180354050(lVar31,&local_1c8,&local_300);
        local_3d8._0_4_ = *pfVar24;
        local_3d8._4_4_ = pfVar24[1];
        local_3b8 = (undefined **)local_328;
        uStack_3b0 = uStack_320;
        local_3c8 = CONCAT44(PTR_180ae2530._4_4_,PTR_180ae2530._0_4_);
        uStack_3c0 = CONCAT44(_UNK_180ae253c,_UNK_180ae2538);
        auVar41._4_4_ = local_3d8._4_4_;
        auVar41._0_4_ = local_3d8._4_4_;
        auVar41._8_4_ = local_3d8._4_4_;
        auVar41._12_4_ = local_3d8._4_4_;
        auVar40._4_12_ = auVar41._4_12_;
        auVar40._0_4_ = local_3d8._4_4_ * local_3d8._4_4_ + (float)local_3d8 * (float)local_3d8;
        auVar41 = rsqrtss(auVar40,ZEXT416((uint)auVar40._0_4_));
        fVar46 = auVar41._0_4_;
        fVar46 = _DAT_180b27fa0 * fVar46 * (_DAT_180b28510 - auVar40._0_4_ * fVar46 * fVar46);
        local_3d8._0_4_ = (float)local_3d8 * fVar46;
        local_3d8._4_4_ = local_3d8._4_4_ * fVar46;
        uStack_3d0 = (ulonglong)(uint)pfVar24[3] << 0x20;
        vec3_cross_set_max(&local_3d8,&local_f8,&local_3c8);
        local_3e8 = local_f8;
        lStack_3e0 = uStack_f0;
        uStack_3b0._0_4_ = (float)uStack_3b0 + (float)uStack_3d0 * fVar43;
        fVar46 = local_3b8._4_4_ + local_3d8._4_4_ * fVar43;
        local_3b8._0_4_ = (float)local_3d8 * fVar43 + (float)local_3b8;
        local_f8 = (undefined **)CONCAT44(fVar46,(float)local_3b8);
        uStack_f0 = CONCAT44(0x7f7fffff,(float)uStack_3b0);
        uStack_3b0._4_4_ = 0x7f7fffff;
        local_3b8._4_4_ = fVar46;
        uVar13 = xorshift_advance(param_1 + 0x918);
        fVar46 = (float)uVar13 * DAT_180b2676c - fVar42;
        local_3b8._0_4_ = (float)local_3b8 + (float)local_3d8 * fVar46;
        local_3b8._4_4_ = local_3b8._4_4_ + local_3d8._4_4_ * fVar46;
        uStack_3b0._0_4_ = (float)uStack_3b0 + (float)uStack_3d0 * fVar46;
        uVar13 = xorshift_advance(param_1 + 0x918);
        fVar46 = (float)uVar13 * DAT_180b2676c - fVar42;
        local_3b8 = (undefined **)
                    CONCAT44(local_3b8._4_4_ + fVar46 * local_3e8._4_4_,
                             (float)local_3b8 + fVar46 * (float)local_3e8);
        uStack_3b0 = CONCAT44(uStack_3b0._4_4_,(float)uStack_3b0 + fVar46 * (float)lStack_3e0);
        lVar31 = (longlong)*(int *)(param_1 + 0x808);
        plVar18 = (longlong *)(param_1 + 0x6a0 + lVar31 * 0x30);
        *plVar18 = (longlong)local_3e8;
        plVar18[1] = lStack_3e0;
        pfVar24 = (float *)(param_1 + 0x6b0 + lVar31 * 0x30);
        *pfVar24 = (float)local_3d8;
        pfVar24[1] = local_3d8._4_4_;
        pfVar24[2] = (float)uStack_3d0;
        pfVar24[3] = uStack_3d0._4_4_;
        plVar18 = (longlong *)(param_1 + 0x6c0 + lVar31 * 0x30);
        *plVar18 = local_3c8;
        plVar18[1] = uStack_3c0;
        *(undefined4 *)(param_1 + 0x7c0 + (longlong)*(int *)(param_1 + 0x808) * 4) = 0;
        *(undefined4 *)(param_1 + 0x7d8 + (longlong)*(int *)(param_1 + 0x808) * 4) = 0;
        uVar13 = xorshift_advance(param_1 + 0x918);
        *(float *)(param_1 + 0x7f0 + (longlong)*(int *)(param_1 + 0x808) * 4) =
             (float)uVar13 * _DAT_180b2677c + fVar37;
        uVar13 = xorshift_advance(&DAT_180d00908);
        local_3f8 = (undefined **)
                    CONCAT44((float)((uVar13 & 3) >> 1) * fVar47,(float)(uVar13 & 1) * fVar47);
        uStack_3f0 = -0x40ffffff41000000;
        plVar18 = *(longlong **)(param_1 + 0x670 + (longlong)*(int *)(param_1 + 0x808) * 8);
        (**(code **)(*plVar18 + 0x1a0))(plVar18,&local_3f8);
        local_408 = (longlong *)0x4020000040200000;
        *(undefined8 *)
         (*(longlong *)(param_1 + 0x670 + (longlong)*(int *)(param_1 + 0x808) * 8) + 0x88) =
             0x4020000040200000;
        lVar31 = *(longlong *)(param_1 + 0x670 + (longlong)*(int *)(param_1 + 0x808) * 8);
        uVar13 = xorshift_advance(&DAT_180d00908);
        fVar46 = (float)uVar13 * DAT_180b2679c;
        uVar13 = xorshift_advance(&DAT_180d00908);
        local_408 = (longlong *)CONCAT44(fVar46,(float)uVar13 * DAT_180b2679c);
        *(longlong **)(lVar31 + 0x90) = local_408;
        matrix3_scale_rows(&local_3e8,&local_310);
        plVar18 = *(longlong **)(param_1 + 0x670 + (longlong)*(int *)(param_1 + 0x808) * 8);
        (**(code **)(*plVar18 + 0x158))(plVar18,&local_3e8);
        plVar18 = *(longlong **)(param_1 + 0x670 + (longlong)*(int *)(param_1 + 0x808) * 8);
        (**(code **)(*plVar18 + 0x120))(plVar18,0);
        iVar32 = *(int *)(param_1 + 0x808) + 1;
        *(int *)(param_1 + 0x808) =
             iVar32 + (iVar32 / 6 + (iVar32 >> 0x1f) +
                      (int)(((longlong)iVar32 / 6 + ((longlong)iVar32 >> 0x3f) & 0xffffffffU) >>
                           0x1f)) * -6;
      }
      if ((DAT_180b26c00 < fVar36) &&
         (*(float *)(param_1 + 0x80c) <= DAT_180b26c00 &&
          DAT_180b26c00 != *(float *)(param_1 + 0x80c))) {
        if (*(longlong *)(param_1 + 0x670 + (longlong)*(int *)(param_1 + 0x808) * 8) == 0) {
          uVar17 = crash_write_dump(DAT_180d9d9a8,0x298,8,3);
          uVar17 = FUN_180354540(uVar17);
          smart_ptr_assign_addref(param_1 + ((longlong)*(int *)(param_1 + 0x808) + 0xce) * 8,uVar17);
          uVar17 = const_string32_init_from_cstr(&local_208,"decal_water_foam");
          uVar17 = resource_find_material_warn(DAT_180d91db8,&local_f8,uVar17,1);
          puVar25 = (undefined *)smart_ptr_get(uVar17);
          refcounted_release(&local_f8);
          rgl_string_base_dtor(&local_208);
          plVar18 = (longlong *)
                    smart_ptr_get(param_1 + ((longlong)*(int *)(param_1 + 0x808) + 0xce) * 8);
          pcVar3 = *(code **)(*plVar18 + 0x128);
          local_410 = (longlong *)puVar25;
          if (puVar25 != (undefined *)0x0) {
            FUN_18008f710(&local_410);
          }
          (*pcVar3)(plVar18,&local_410);
          refcounted_release(&local_410);
          uVar17 = *(undefined8 *)(param_1 + 0x818);
          local_f8 = (undefined **)&local_410;
          local_410 = *(longlong **)(param_1 + 0x670 + (longlong)*(int *)(param_1 + 0x808) * 8);
          if (local_410 == (longlong *)0x0) {
            puVar19 = &local_410;
          }
          else {
            puVar19 = (undefined8 *)FUN_18008f710(&local_410);
          }
          scene_container_add_entity(uVar17,puVar19);
        }
        uVar17 = FUN_180576b60(param_1);
        uVar10 = FUN_1806163d0(uVar17);
        uVar17 = smart_ptr_get(param_1 + 0x880);
        uVar17 = FUN_1805b9210(uVar17);
        uVar26 = FUN_18059d210(param_1);
        uVar26 = FUN_1801f10a0(uVar26,&local_208,uVar10);
        lVar31 = FUN_1801f0fe0(uVar26,&local_300);
        FUN_180353ff0(uVar17,&local_1c8,lVar31 + 0x30);
        uVar26 = FUN_180354050(uVar17,&local_1c8,lVar31 + 0x20);
        uVar27 = FUN_180354050(uVar17,local_298,lVar31 + 0x10);
        uVar17 = FUN_180354050(uVar17,local_2a8,lVar31);
        triple16_copy_ctor(local_248,uVar17,uVar27,uVar26);
        local_3b8 = (undefined **)local_378;
        uStack_3b0 = uStack_370;
        local_3c8 = CONCAT44(PTR_180ae2530._4_4_,PTR_180ae2530._0_4_);
        uStack_3c0 = CONCAT44(_UNK_180ae253c,_UNK_180ae2538);
        local_410._0_4_ = local_238;
        local_410._4_4_ = fStack_234;
        FUN_1801b6550(&local_410);
        uStack_3f0 = 0x7f7fffff00000000;
        local_3d8._0_4_ = (float)local_410;
        local_3d8._4_4_ = local_410._4_4_;
        uStack_3d0._0_4_ = 0.0;
        uStack_3d0._4_4_ = 3.4028235e+38;
        puVar19 = (undefined8 *)FUN_1801f1100(&local_3d8,&local_1c8);
        local_3e8 = (undefined **)*puVar19;
        lStack_3e0 = puVar19[1];
        fVar46 = (float)local_3d8 * fVar43 + (float)local_3b8;
        local_3b8._4_4_ = local_3d8._4_4_ * fVar43 + local_3b8._4_4_;
        uStack_3f0 = CONCAT44(0x7f7fffff,(undefined4)uStack_3f0);
        local_3b8 = (undefined **)CONCAT44(local_3b8._4_4_,fVar46);
        uStack_3b0 = CONCAT44(0x7f7fffff,(float)uStack_3d0 * fVar43 + (float)uStack_3b0);
        fVar43 = (float)rand_xorshift_float(param_1 + 0x918,fVar46,local_3b8._4_4_);
        uVar17 = vec3_scale_set_max(&local_1c8,fVar43 * DAT_180b26a2c - fVar42,&local_3d8);
        vec3_add(&local_3b8,uVar17);
        fVar43 = (float)rand_xorshift_float(param_1 + 0x918);
        uVar17 = vec3_scale_set_max(&local_1c8,fVar43 * DAT_180b26a2c - fVar42,&local_3e8);
        vec3_add(&local_3b8,uVar17);
        lVar31 = (longlong)*(int *)(param_1 + 0x808);
        puVar19 = (undefined8 *)(param_1 + 0x6a0 + lVar31 * 0x30);
        *puVar19 = local_3e8;
        puVar19[1] = lStack_3e0;
        pfVar24 = (float *)(param_1 + 0x6b0 + lVar31 * 0x30);
        *pfVar24 = (float)local_3d8;
        pfVar24[1] = local_3d8._4_4_;
        pfVar24[2] = (float)uStack_3d0;
        pfVar24[3] = uStack_3d0._4_4_;
        puVar19 = (undefined8 *)(param_1 + 0x6c0 + lVar31 * 0x30);
        *puVar19 = local_3c8;
        puVar19[1] = uStack_3c0;
        *(undefined4 *)(param_1 + 0x7c0 + (longlong)*(int *)(param_1 + 0x808) * 4) = 0;
        *(undefined4 *)(param_1 + 0x7d8 + (longlong)*(int *)(param_1 + 0x808) * 4) = 0;
        fVar42 = (float)rand_xorshift_float(param_1 + 0x918);
        *(float *)(param_1 + 0x7f0 + (longlong)*(int *)(param_1 + 0x808) * 4) =
             fVar42 * DAT_180b26b48 + fVar37;
        uVar13 = xorshift_random_range(4);
        uVar30 = uVar13 & 0x80000001;
        if ((int)uVar30 < 0) {
          uVar30 = (uVar30 - 1 | 0xfffffffe) + 1;
        }
        local_368 = (float)(int)uVar30 * fVar47;
        fStack_364 = (float)((int)uVar13 / 2) * fVar47;
        local_360 = 0xbf000000;
        local_35c = 0xbf000000;
        plVar18 = (longlong *)
                  smart_ptr_get(param_1 + ((longlong)*(int *)(param_1 + 0x808) + 0xce) * 8);
        (**(code **)(*plVar18 + 0x1a0))(plVar18,&local_368);
        uVar17 = smart_ptr_get(param_1 + ((longlong)*(int *)(param_1 + 0x808) + 0xce) * 8);
        uVar26 = set_int_pair(&local_f8,uVar38,uVar38);
        FUN_180357340(uVar17,uVar26);
        uVar17 = smart_ptr_get(param_1 + ((longlong)*(int *)(param_1 + 0x808) + 0xce) * 8);
        uVar38 = FUN_180309b90();
        uVar39 = FUN_180309b90();
        uVar26 = set_int_pair(&local_f8,uVar39,uVar38);
        FUN_180357350(uVar17,uVar26);
        matrix3_scale_rows(&local_3e8,&local_310);
        plVar18 = (longlong *)
                  smart_ptr_get(param_1 + ((longlong)*(int *)(param_1 + 0x808) + 0xce) * 8);
        (**(code **)(*plVar18 + 0x158))(plVar18,&local_3e8);
        plVar18 = (longlong *)
                  smart_ptr_get(param_1 + ((longlong)*(int *)(param_1 + 0x808) + 0xce) * 8);
        (**(code **)(*plVar18 + 0x120))(plVar18,0);
        iVar32 = *(int *)(param_1 + 0x808) + 1;
        *(int *)(param_1 + 0x808) =
             iVar32 + (iVar32 / 6 + (iVar32 >> 0x1f) +
                      (int)(((longlong)iVar32 / 6 + ((longlong)iVar32 >> 0x3f) & 0xffffffffU) >>
                           0x1f)) * -6;
      }
    }
    *(float *)(param_1 + 0x80c) = fVar36;
  }
  return;
}



