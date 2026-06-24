/*
 * Module: mod_0015
 * Purpose: Engine configuration option registration and GPU name detection.
 *          Contains gpu_name_list_matches for GPU enumeration/matching and
 *          options_register_gameplay_settings for registering graphics, audio,
 *          and gameplay config options (postfx, shadowmap, volume, etc.).
 *          10 functions covering address range 0x180124b20 – 0x180126a80.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 */
#include "../TaleWorlds.Native.h"

/* gpu_name_list_matches @ 0x180124b20 */

undefined8 gpu_name_list_matches(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  char *pcVar2;
  char *_Str;
  char *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  undefined **local_30;
  char *local_28;
  uint local_20;
  
  FUN_180722d50(&local_30,param_3,param_3,param_4,0xfffffffffffffffe);
  uVar7 = 0;
  if (local_20 != 0) {
    lVar8 = 0;
    do {
      cVar1 = local_28[lVar8];
      if ((byte)(cVar1 + 0xbfU) < 0x1a) {
        local_28[lVar8] = cVar1 + ' ';
      }
      uVar7 = uVar7 + 1;
      lVar8 = lVar8 + 1;
    } while (uVar7 < local_20);
  }
  iVar6 = 0;
  lVar8 = *param_2;
  if (param_2[1] - lVar8 >> 5 != 0) {
    lVar4 = 0;
    do {
      pcVar2 = "";
      if (local_28 != (char *)0x0) {
        pcVar2 = local_28;
      }
      pcVar3 = *(char **)(lVar4 + 8 + lVar8);
      _Str = "";
      if (pcVar3 != (char *)0x0) {
        _Str = pcVar3;
      }
      pcVar2 = strstr(_Str,pcVar2);
      if (pcVar2 != (char *)0x0) {
LAB_180124c36:
        uVar5 = 1;
        goto LAB_180124c3c;
      }
      pcVar2 = *(char **)(lVar4 + 8 + *param_2);
      pcVar3 = "";
      if (pcVar2 != (char *)0x0) {
        pcVar3 = pcVar2;
      }
      pcVar2 = "";
      if (local_28 != (char *)0x0) {
        pcVar2 = local_28;
      }
      pcVar2 = strstr(pcVar2,pcVar3);
      if (pcVar2 != (char *)0x0) goto LAB_180124c36;
      iVar6 = iVar6 + 1;
      lVar4 = lVar4 + 0x20;
      lVar8 = *param_2;
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)(param_2[1] - lVar8 >> 5));
  }
  uVar5 = 0;
LAB_180124c3c:
  local_30 = rglVarString::vftable;
  if (local_28 != (char *)0x0) {
    FUN_18074b280();
  }
  return uVar5;
}




/* config_dispatch_apply_task @ 0x180124c90 */

void config_dispatch_apply_task(longlong *param_1,undefined1 param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *local_res8;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined8 local_30;
  undefined4 uStack_28;
  undefined1 *local_20;
  undefined1 *local_18;
  
  uVar1 = DAT_180d91da8;
  local_res8 = param_1;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3,0xfffffffffffffffe);
  local_res8 = &local_30;
  uStack_38 = CONCAT31(uStack_38._1_3_,param_2);
  local_20 = &LAB_18012f120;
  local_18 = &LAB_18012f110;
  local_40 = (undefined4)uVar1;
  uStack_3c = (undefined4)((ulonglong)uVar1 >> 0x20);
  local_30._0_4_ = local_40;
  local_30._4_4_ = uStack_3c;
  uStack_28 = uStack_38;
  plVar4 = (longlong *)simple_task_construct(uVar3,&local_30);
  plVar2 = plVar4;
  uVar1 = DAT_180d8dce8;
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x28))(plVar4);
    uVar1 = DAT_180d8dce8;
    local_res8 = plVar4;
    (**(code **)(*plVar4 + 0x28))(plVar4);
    plVar2 = local_res8;
  }
  local_res8 = plVar2;
  dispatch_main_queue_task(uVar1,&local_res8);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 0x38))(plVar4);
  }
  return;
}




/* engine_set_resize_event @ 0x180124d80 */

void engine_set_resize_event(longlong *param_1)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  float fVar8;
  int local_res8;
  int iStackX_c;
  
  options_value_27(*param_1,*(undefined4 *)(*param_1 + 0x930));
  options_value_30(*param_1,*(undefined4 *)(*param_1 + 0x7e0));
  options_value_28(*param_1,*(undefined4 *)(*param_1 + 0x8c0));
  options_value_24(*param_1,*(undefined4 *)(*param_1 + 0xa80));
  options_value_24(*param_1,*(undefined4 *)(*param_1 + 0xa80));
  if (*(char *)(*DAT_180d91cf0 + 0x93c) != '\0') {
    options_value_23(*param_1,1);
  }
  if ((char)param_1[1] != '\0') {
    lVar4 = *param_1;
    iVar6 = *(int *)(lVar4 + 0x1d50);
    iVar5 = *(int *)(lVar4 + 0x1dc0);
    if (*(int *)(lVar4 + 0x1ea0) != 2) {
      get_target_resolution(DAT_180d91cf0[1],&local_res8);
      if (local_res8 < iVar6) {
        iVar6 = local_res8;
      }
      if (iStackX_c < iVar5) {
        iVar5 = iStackX_c;
      }
    }
    plVar3 = DAT_180d91cf0;
    iVar1 = *(int *)(*param_1 + 0x1f10);
    iVar2 = *(int *)(*param_1 + 0x1f14);
    *(int *)((longlong)DAT_180d91cf0 + 0x434) = iVar6;
    *(int *)(plVar3 + 0x87) = iVar5;
    *(undefined1 *)((longlong)plVar3 + 0x43c) = 1;
    *(bool *)((longlong)plVar3 + 0x43d) = iVar2 != iVar1;
    LOCK();
    *(undefined1 *)(plVar3 + 0x86) = 1;
    UNLOCK();
    log_message_default(DAT_180d91db0,"rglEngine_interface::set_resize_event: %d-%d\n",iVar6,iVar5);
  }
  lVar4 = *param_1;
  if ((*(int *)(lVar4 + 0x314) != *(int *)(lVar4 + 0x310)) ||
     (*(int *)(lVar4 + 900) != *(int *)(lVar4 + 0x380))) {
    resource_release_unused();
    lVar4 = *param_1;
  }
  if ((*(longlong *)(DAT_180d91d18 + 0xf908) == 0) || (*(int *)(lVar4 + 0x4d0) < 1)) {
    bVar7 = *(int *)(lVar4 + 0x2140) != 0;
  }
  else {
    bVar7 = false;
  }
  if ((!bVar7) || (*(int *)(lVar4 + 0x2144) == *(int *)(lVar4 + 0x2140))) {
    fVar8 = DAT_180b273b0;
    if (((*(longlong *)(DAT_180d91d18 + 0xf908) == 0) || (*(int *)(lVar4 + 0x4d0) < 1)) &&
       (*(int *)(lVar4 + 0x2140) == 0)) {
      fVar8 = *(float *)(lVar4 + 0x20d0);
    }
    if ((fVar8 == DAT_180b273b0) || (*(float *)(lVar4 + 0x20d0) == *(float *)(lVar4 + 0x20d4)))
    goto LAB_180124f81;
  }
  if (*(int *)(lVar4 + 0x460) == 0) {
    options_value_46(lVar4,2);
    lVar4 = *param_1;
  }
LAB_180124f81:
  if ((((*(int *)(lVar4 + 0x464) != *(int *)(lVar4 + 0x460)) ||
       (*(int *)(lVar4 + 0x2a4) != *(int *)(lVar4 + 0x2a0))) ||
      (*(float *)(lVar4 + 0x20d0) != *(float *)(lVar4 + 0x20d4))) ||
     ((*(int *)(lVar4 + 0x2144) != *(int *)(lVar4 + 0x2140) ||
      (*(int *)(lVar4 + 0x4d4) != *(int *)(lVar4 + 0x4d0))))) {
    gpu_device_recreate_sampler_states(DAT_180d91cf8);
    lVar4 = *param_1;
  }
  if (*(int *)(lVar4 + 0x1b94) != *(int *)(lVar4 + 0x1b90)) {
    fVar8 = (float)*(int *)(lVar4 + 0x1b90);
    if (fVar8 <= 0.0) {
      *(float *)(DAT_180d91cf0 + 0x4d) = DAT_180b26e1c / (float)*(int *)(DAT_180d91da8 + 0x1b90);
    }
    else {
      *(float *)(DAT_180d91cf0 + 0x4d) = DAT_180b26e1c / fVar8;
    }
  }
  if (-1 < *(int *)(*(longlong *)(DAT_180d91d58 + 0x2018) + 0x330)) {
    FUN_18038ddd0();
  }
  engine_interface_update_frame();
  option_set_invalid_value_warn_2(*param_1);
  engine_config_save(0);
  return;
}




/* options_apply_defaults @ 0x180125080 */

void options_apply_defaults(undefined8 param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 local_res10 [2];
  
  lVar2 = DAT_180d91da8;
  options_value_08(DAT_180d91da8,0);
  options_value_42(lVar2,2);
  options_value_41(lVar2,2);
  options_value_39(lVar2,3);
  options_value_38(lVar2,3);
  options_value_44(lVar2,1);
  options_value_43(lVar2,2);
  options_value_37(lVar2,0);
  options_value_46(lVar2,5);
  options_value_36(lVar2,1);
  options_value_35(lVar2,1);
  options_value_33(lVar2,1);
  options_value_32(lVar2,2);
  options_value_31(lVar2,1);
  options_value_30(lVar2,0);
  options_value_29(lVar2,0);
  options_value_28(lVar2,1);
  options_value_27(lVar2,1);
  options_value_26(lVar2,1);
  options_value_25(lVar2,1);
  options_value_24(lVar2,1);
  options_value_23(lVar2,0);
  options_value_22(lVar2,1);
  options_value_21(lVar2,0);
  options_value_20(lVar2,2);
  options_value_19(lVar2,2);
  options_value_18(lVar2,1);
  options_value_17(lVar2,1);
  options_value_16(lVar2,3);
  options_value_15(lVar2,2);
  options_value_14(lVar2,1);
  options_value_13(lVar2,0);
  options_value_12(lVar2,0);
  options_value_11(lVar2,0);
  options_value_10(lVar2,0);
  options_value_09(lVar2,0);
  options_value_40(lVar2,0);
  options_value_34(lVar2,1);
  if (param_2 == 1) {
    options_value_07(lVar2,DAT_180b273b0);
    options_value_06(lVar2,1);
    uVar11 = DAT_180b2736c;
  }
  else {
    if (param_2 == 3) {
      options_value_07(lVar2,DAT_180b2736c);
      options_value_03(lVar2,DAT_180b27364);
      options_value_08(lVar2,2);
      options_value_44(lVar2,3);
      options_value_14(lVar2,2);
      options_value_42(lVar2,4);
      options_value_41(lVar2,4);
      options_value_39(lVar2,4);
      options_value_38(lVar2,4);
      options_value_37(lVar2,2);
      options_value_23(lVar2,1);
      options_value_30(lVar2,1);
      options_value_29(lVar2,1);
      options_value_22(lVar2,2);
      options_value_21(lVar2,2);
      options_value_18(lVar2,3);
      options_value_16(lVar2,4);
      options_value_15(lVar2,4);
      options_value_40(lVar2,1);
      goto LAB_1801254e6;
    }
    if (param_2 != 4) {
      if (param_2 == 7) {
        options_value_08(lVar2,2);
        options_value_42(lVar2,4);
        options_value_41(lVar2,4);
        options_value_39(lVar2,4);
        options_value_38(lVar2,4);
        options_value_37(lVar2,2);
        options_value_23(lVar2,1);
        options_value_30(lVar2,1);
        options_value_29(lVar2,1);
        options_value_22(lVar2,2);
        options_value_16(lVar2,4);
        options_value_15(lVar2,4);
        options_value_14(lVar2,2);
        options_value_40(lVar2,1);
        options_value_07(lVar2,DAT_180b2736c);
        options_value_03(lVar2,DAT_180b27364);
        options_value_21(lVar2,2);
        options_value_44(lVar2,3);
        options_value_18(lVar2,3);
      }
      goto LAB_1801254e6;
    }
    options_value_07(lVar2,DAT_180b27368);
    options_value_06(lVar2,1);
    uVar11 = DAT_180b27390;
  }
  options_value_05(lVar2,uVar11);
  options_value_04(lVar2,0x20);
  options_value_03(lVar2,DAT_180b27364);
  options_value_46(lVar2,4);
  options_value_02(lVar2,2);
  options_value_43(lVar2,1);
  options_value_34(lVar2,0);
LAB_1801254e6:
  lVar1 = *(longlong *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x18);
  iVar10 = (int)((*(longlong *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x20) - lVar1) / 0x70);
  if ((iVar10 < 2) || (iVar10 <= *(int *)(DAT_180d91da8 + 0x1f10))) {
    iVar10 = GetSystemMetrics(0);
    iVar9 = GetSystemMetrics(1);
  }
  else {
    lVar6 = (longlong)*(int *)(DAT_180d91da8 + 0x1f10) * 0x70;
    uVar4 = *(int *)(lVar6 + 0x60 + lVar1) - *(int *)(lVar6 + 0x58 + lVar1);
    uVar7 = (int)uVar4 >> 0x1f;
    uVar5 = *(int *)(lVar6 + 100 + lVar1) - *(int *)(lVar6 + 0x5c + lVar1);
    iVar10 = (uVar4 ^ uVar7) - uVar7;
    uVar4 = (int)uVar5 >> 0x1f;
    iVar9 = (uVar5 ^ uVar4) - uVar4;
  }
  option_set_invalid_value_default_2(lVar2,2);
  option_set_invalid_value_default_4(lVar2,iVar10);
  option_set_invalid_value_default_3(lVar2,iVar9);
  local_res10[0] = 0;
  uVar11 = 0;
  if ((*(longlong *)(lVar2 + 0x1b80) != 0) &&
     (cVar3 = (**(code **)(lVar2 + 0x1b88))(local_res10), uVar11 = local_res10[0], cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar8 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar2 + 0x1b30) != (undefined1 *)0x0) {
        puVar8 = *(undefined1 **)(lVar2 + 0x1b30);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar8);
    }
    uVar11 = *(undefined4 *)(lVar2 + 0x1b68);
  }
  *(undefined4 *)(lVar2 + 0x1b20) = uVar11;
  return;
}




/* options_register_graphics_techniques @ 0x180125600 */

undefined8 options_register_graphics_techniques(undefined8 param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = *(int *)(param_2 + 0x10);
  if (iVar2 != 0) {
    if ((iVar2 != 0x16) ||
       (iVar1 = strcmp(*(char **)(param_2 + 8),"antialiasing_technique"), iVar1 != 0)) {
      if ((iVar2 == 0xe) && (iVar1 = strcmp(*(char **)(param_2 + 8),"dlss_technique"), iVar1 == 0))
      {
        iVar2 = 1;
        if (*(int *)(param_3 + 0x10) != 0) {
          pcVar3 = "";
          if (*(char **)(param_3 + 8) != (char *)0x0) {
            pcVar3 = *(char **)(param_3 + 8);
          }
          iVar2 = atoi(pcVar3);
        }
        options_value_45(param_1,iVar2);
        return 1;
      }
      if ((iVar2 == 0x13) &&
         (iVar1 = strcmp(*(char **)(param_2 + 8),"occlusion_technique"), iVar1 == 0)) {
        iVar2 = 1;
        if (*(int *)(param_3 + 0x10) != 0) {
          pcVar3 = "";
          if (*(char **)(param_3 + 8) != (char *)0x0) {
            pcVar3 = *(char **)(param_3 + 8);
          }
          iVar2 = atoi(pcVar3);
        }
        options_value_36(param_1,iVar2);
        return 1;
      }
      if (((iVar2 == 0xb) && (iVar2 = strcmp(*(char **)(param_2 + 8),"tesselation"), iVar2 == 0)) &&
         (*(char *)(*DAT_180d91cf0 + 0x93c) != '\0')) {
        options_value_23(param_1,1);
        return 1;
      }
      return 0;
    }
    iVar2 = 1;
    if (*(int *)(param_3 + 0x10) != 0) {
      pcVar3 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar3 = *(char **)(param_3 + 8);
      }
      iVar2 = atoi(pcVar3);
    }
    options_value_46(param_1,iVar2);
  }
  return 1;
}




/* options_register_visual_tests @ 0x180125760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void options_register_visual_tests(longlong param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 auStack_1c8 [32];
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  uint local_19c;
  undefined4 local_198 [2];
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  char local_170 [32];
  undefined **local_150;
  char *local_148;
  undefined4 local_140;
  char local_138 [32];
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [32];
  undefined **local_e0;
  char *local_d8;
  undefined4 local_d0;
  char local_c8 [32];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [32];
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  char local_58 [32];
  ulonglong local_38;
  
  local_190 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_19c = 0;
  if (*(int *)(param_1 + 0x1b90) < 10) {
    options_value_01(param_1,10);
  }
  options_value_41(param_1,*(undefined4 *)(param_1 + 0x150));
  local_188 = rglConstString<32>::vftable;
  local_180 = local_170;
  local_170[0] = '\0';
  local_178 = 0xb;
  strcpy_s(local_170,0x20,"VisualTests");
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_188);
  local_188 = rglString_base::vftable;
  if (cVar2 != '\0') {
    local_198[0] = 0;
    uVar3 = 0;
    if ((*(longlong *)(param_1 + 0x1f00) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1f08))(local_198), uVar3 = local_198[0], cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1eb0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1eb0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1ee8);
    }
    *(undefined4 *)(param_1 + 0x1ea0) = uVar3;
    local_1a4 = 0x200;
    uVar3 = 0x200;
    if ((*(longlong *)(param_1 + 0x1db0) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1db8))(&local_1a4), uVar3 = local_1a4, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d60) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1d60);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1d98);
    }
    *(undefined4 *)(param_1 + 0x1d50) = uVar3;
    local_1a0 = 0x200;
    if ((*(longlong *)(param_1 + 0x1e20) == 0) ||
       (cVar2 = (**(code **)(param_1 + 0x1e28))(&local_1a0), cVar2 != '\0')) {
      *(undefined4 *)(param_1 + 0x1dc0) = local_1a0;
    }
    else {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1dd0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1dd0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      *(undefined4 *)(param_1 + 0x1dc0) = *(undefined4 *)(param_1 + 0x1e08);
    }
    local_1a8 = 100;
    uVar3 = 100;
    if ((*(longlong *)(param_1 + 0x1b10) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1b18))(&local_1a8), uVar3 = local_1a8, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1ac0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1ac0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1af8);
    }
    *(undefined4 *)(param_1 + 0x1ab0) = uVar3;
  }
  local_150 = rglConstString<32>::vftable;
  local_148 = local_138;
  local_138[0] = '\0';
  local_140 = 0x14;
  strcpy_s(local_138,0x20,"CampaignGameplayTest");
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_150);
  local_150 = rglString_base::vftable;
  uVar3 = 100;
  if (cVar2 == '\0') {
    local_188 = rglConstString<32>::vftable;
    local_180 = local_170;
    local_170[0] = '\0';
    local_178 = 8;
    strcpy_s(local_170,0x20,"/runTest");
    cVar2 = name_registry_contains(DAT_180d91cf0,&local_188);
    local_188 = rglString_base::vftable;
    if (cVar2 != '\0') {
      local_1a4 = 100;
      if ((*(longlong *)(param_1 + 0x1b10) != 0) &&
         (cVar2 = (**(code **)(param_1 + 0x1b18))(&local_1a4), uVar3 = local_1a4, cVar2 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar6 = &DAT_180a6d643;
          if (*(undefined1 **)(param_1 + 0x1ac0) != (undefined1 *)0x0) {
            puVar6 = *(undefined1 **)(param_1 + 0x1ac0);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar6);
        }
        goto LAB_180125ba5;
      }
      goto LAB_180125bb8;
    }
  }
  else {
    local_1a8 = 1;
    uVar4 = 1;
    if ((*(longlong *)(param_1 + 0x1f00) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1f08))(&local_1a8), uVar4 = local_1a8, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1eb0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1eb0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x1ee8);
    }
    *(undefined4 *)(param_1 + 0x1ea0) = uVar4;
    local_1a0 = 100;
    if ((*(longlong *)(param_1 + 0x1b10) == 0) ||
       (cVar2 = (**(code **)(param_1 + 0x1b18))(&local_1a0), uVar3 = local_1a0, cVar2 != '\0')) {
LAB_180125bb8:
      *(undefined4 *)(param_1 + 0x1ab0) = uVar3;
    }
    else if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1ac0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x1ac0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
      *(undefined4 *)(param_1 + 0x1ab0) = *(undefined4 *)(param_1 + 0x1af8);
    }
    else {
LAB_180125ba5:
      *(undefined4 *)(param_1 + 0x1ab0) = *(undefined4 *)(param_1 + 0x1af8);
    }
  }
  local_70 = rglConstString<32>::vftable;
  local_68 = local_58;
  local_58[0] = '\0';
  local_60 = 0xc;
  strcpy_s(local_58,0x20,"veryhighSpec");
  uVar7 = 1;
  local_19c = 1;
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_70);
  if (cVar2 == '\0') {
    local_a8 = rglConstString<32>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 8;
    strcpy_s(local_90,0x20,"highSpec");
    uVar7 = 3;
    local_19c = 3;
    cVar2 = name_registry_contains(DAT_180d91cf0,&local_a8);
    if (cVar2 == '\0') {
      local_e0 = rglConstString<32>::vftable;
      local_c8[0] = '\0';
      local_d0 = 10;
      local_d8 = local_c8;
      strcpy_s(local_c8,0x20,"mediumSpec");
      uVar7 = 7;
      local_19c = 7;
      cVar2 = name_registry_contains(DAT_180d91cf0,&local_e0);
      if (cVar2 == '\0') {
        local_118 = rglConstString<32>::vftable;
        local_110 = local_100;
        local_100[0] = '\0';
        local_108 = 7;
        strcpy_s(local_100,0x20,"lowSpec");
        uVar7 = 0xf;
        local_19c = 0xf;
        cVar2 = name_registry_contains(DAT_180d91cf0,&local_118);
        bVar1 = false;
        if (cVar2 == '\0') goto LAB_180125d2b;
      }
    }
  }
  bVar1 = true;
LAB_180125d2b:
  if ((uVar7 & 8) != 0) {
    local_19c = uVar7 & 0xfffffff7;
    local_118 = rglString_base::vftable;
    uVar7 = local_19c;
  }
  if ((uVar7 & 4) != 0) {
    local_19c = uVar7 & 0xfffffffb;
    local_e0 = rglString_base::vftable;
    uVar7 = local_19c;
  }
  if ((uVar7 & 2) != 0) {
    local_19c = uVar7 & 0xfffffffd;
    local_a8 = rglString_base::vftable;
    uVar7 = local_19c;
  }
  if ((uVar7 & 1) != 0) {
    local_19c = uVar7 & 0xfffffffe;
    local_70 = rglString_base::vftable;
  }
  if (bVar1) {
    local_1a8 = 1;
    uVar3 = 1;
    if ((*(longlong *)(param_1 + 0x1f00) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1f08))(&local_1a8), uVar3 = local_1a8, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1eb0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1eb0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1ee8);
    }
    *(undefined4 *)(param_1 + 0x1ea0) = uVar3;
    local_1a0 = 0x780;
    uVar3 = 0x780;
    if ((*(longlong *)(param_1 + 0x1db0) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1db8))(&local_1a0), uVar3 = local_1a0, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d60) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1d60);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1d98);
    }
    *(undefined4 *)(param_1 + 0x1d50) = uVar3;
    local_1a4 = 0x438;
    uVar3 = 0x438;
    if ((*(longlong *)(param_1 + 0x1e20) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1e28))(&local_1a4), uVar3 = local_1a4, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1dd0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1dd0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1e08);
    }
    *(undefined4 *)(param_1 + 0x1dc0) = uVar3;
  }
  local_150 = rglConstString<32>::vftable;
  local_148 = local_138;
  local_138[0] = '\0';
  local_140 = 8;
  strcpy_s(local_138,0x20,"/runTest");
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_150);
  local_150 = rglString_base::vftable;
  if (cVar2 != '\0') {
    local_1a8 = 1;
    uVar3 = 1;
    if ((*(longlong *)(param_1 + 0x1c60) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x1c68))(&local_1a8), uVar3 = local_1a8, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1c10) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1c10);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x1c48);
    }
    *(undefined4 *)(param_1 + 0x1c00) = uVar3;
    local_1a0 = 0;
    uVar3 = 0;
    if ((*(longlong *)(param_1 + 0x13a0) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x13a8))(&local_1a0), uVar3 = local_1a0, cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1350) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1350);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar3 = *(undefined4 *)(param_1 + 5000);
    }
    *(undefined4 *)(param_1 + 0x1340) = uVar3;
    local_1a4 = 0;
    if ((*(longlong *)(param_1 + 0xca0) == 0) ||
       (cVar2 = (**(code **)(param_1 + 0xca8))(&local_1a4), cVar2 != '\0')) {
      *(undefined4 *)(param_1 + 0xc40) = local_1a4;
    }
    else {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xc50) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xc50);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      *(undefined4 *)(param_1 + 0xc40) = *(undefined4 *)(param_1 + 0xc88);
    }
  }
  plVar5 = DAT_180d91cf0;
  compute_lod_distance_table();
  if (*(char *)(*plVar5 + 0x93c) != '\0') {
    local_1a8 = 1;
    if ((*(longlong *)(param_1 + 0xb50) == 0) ||
       (cVar2 = (**(code **)(param_1 + 0xb58))(&local_1a8), cVar2 != '\0')) {
      *(undefined4 *)(param_1 + 0xaf0) = local_1a8;
    }
    else {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xb00) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xb00);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      *(undefined4 *)(param_1 + 0xaf0) = *(undefined4 *)(param_1 + 0xb38);
    }
  }
  option_set_invalid_value_warn_2(param_1);
  return;
}




/* options_set_antialiasing_technique @ 0x1801260d0 */

void options_set_antialiasing_technique(longlong param_1,undefined8 param_2)

{
  debug_print_option_int(param_1,param_2,"antialiasing_technique",param_1 + 0x460);
  debug_print_option_int();
  return;
}




/* config_resolve_effective_preset @ 0x180126120 */

int config_resolve_effective_preset(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = 1;
  iVar5 = *(int *)(DAT_180d91da8 + 0xe0);
  iVar7 = 2;
  iVar4 = 4;
  iVar6 = 0;
  if (iVar5 < 4) {
    if (iVar5 == 3) {
      iVar4 = 3;
    }
    else {
      iVar4 = iVar7;
      if (iVar5 != 2) {
        if (iVar5 == 1) {
          iVar4 = 1;
        }
        else {
          iVar4 = 5;
          if (iVar5 == 0) {
            iVar4 = 0;
          }
        }
      }
    }
  }
  if (iVar4 == 0) {
    iVar2 = 0;
  }
  else if (iVar4 == 1) {
    iVar2 = 1;
  }
  else if (iVar4 == 2) {
    iVar2 = 2;
  }
  else if (iVar4 == 3) {
    iVar2 = 3;
  }
  else {
    iVar2 = iVar5;
    if (iVar4 != 5) {
      iVar2 = 4;
    }
  }
  if (iVar5 == iVar2) {
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if (iVar4 != 2) {
        if (iVar4 == 3) {
          iVar5 = 3;
        }
        else {
          iVar5 = *(int *)(DAT_180d91da8 + 0x150);
          if (iVar4 != 5) {
            iVar5 = 5;
          }
        }
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x150) != iVar5) goto LAB_1801268f3;
    if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 3) || (iVar5 = *(int *)(DAT_180d91da8 + 0x1c0), iVar4 != 5)) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x1c0) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else if (iVar4 == 2) {
      iVar5 = 2;
    }
    else if (iVar4 == 3) {
      iVar5 = 3;
    }
    else {
      iVar5 = *(int *)(DAT_180d91da8 + 0x230);
      if (iVar4 != 5) {
        iVar5 = 4;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x230) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if (iVar4 != 1) {
        if (iVar4 == 2) {
          iVar5 = 3;
        }
        else if (iVar4 == 3) {
          iVar5 = 4;
        }
        else {
          iVar5 = *(int *)(DAT_180d91da8 + 0x2a0);
          if (iVar4 != 5) {
            iVar5 = 5;
          }
        }
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x2a0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (iVar4 == 2) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if ((iVar4 != 3) && (iVar5 = *(int *)(DAT_180d91da8 + 0x310), iVar4 != 5)) {
        iVar5 = 3;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x310) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if ((iVar4 == 1) || (iVar4 == 2)) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if ((iVar4 != 3) && (iVar4 == 5)) {
        iVar5 = *(int *)(DAT_180d91da8 + 0x380);
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x380) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if ((iVar4 == 1) || (iVar4 == 2)) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if ((iVar4 != 3) && (iVar4 == 5)) {
        iVar5 = *(int *)(DAT_180d91da8 + 0x3f0);
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x3f0) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else if (iVar4 == 2) {
      iVar5 = 3;
    }
    else if (iVar4 == 3) {
      iVar5 = 4;
    }
    else {
      iVar5 = *(int *)(DAT_180d91da8 + 0x460);
      if (iVar4 != 5) {
        iVar5 = 5;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x460) != iVar5) goto LAB_1801268f3;
    if ((((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) ||
       ((iVar4 == 3 || (iVar5 = *(int *)(DAT_180d91da8 + 0x4d0), iVar4 != 5)))) {
      iVar5 = 0;
    }
    if (*(int *)(DAT_180d91da8 + 0x4d0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x540), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x540) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x5b0), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x5b0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x620), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x620) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x690), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x690) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (iVar4 == 2) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if ((iVar4 != 3) && (iVar4 == 5)) {
        iVar5 = *(int *)(DAT_180d91da8 + 0x700);
      }
    }
    if (*(int *)(DAT_180d91da8 + 0x700) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x770), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x770) != iVar5) goto LAB_1801268f3;
    if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 3) || (iVar5 = *(int *)(DAT_180d91da8 + 0x7e0), iVar4 != 5)) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x7e0) != iVar5) goto LAB_1801268f3;
    if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 3) || (iVar5 = *(int *)(DAT_180d91da8 + 0x850), iVar4 != 5)) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x850) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x8c0), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x8c0) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (((iVar4 == 1) || (iVar4 == 2)) ||
            ((iVar4 == 3 || (iVar5 = *(int *)(DAT_180d91da8 + 0x930), iVar4 != 5)))) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x930) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0x9a0), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0x9a0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0xa10), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0xa10) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar5 = *(int *)(DAT_180d91da8 + 0xa80), iVar4 != 5)
            ) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0xa80) != iVar5) goto LAB_1801268f3;
    if (((iVar4 == 0) || (iVar4 == 1)) || (iVar4 == 2)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 3) || (iVar5 = *(int *)(DAT_180d91da8 + 0xaf0), iVar4 != 5)) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0xaf0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 2) || (iVar4 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = *(int *)(DAT_180d91da8 + 0xb60);
      if (iVar4 != 5) {
        iVar5 = iVar7;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xb60) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if ((iVar4 == 2) || (iVar4 == 3)) {
      iVar5 = 1;
    }
    else {
      iVar5 = *(int *)(DAT_180d91da8 + 0xbd0);
      if (iVar4 != 5) {
        iVar5 = iVar7;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xbd0) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if (((iVar4 != 2) && (iVar4 != 3)) && (iVar4 == 5)) {
        iVar5 = *(int *)(DAT_180d91da8 + 0xc40);
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xc40) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if (((iVar4 != 2) && (iVar4 != 3)) && (iVar4 == 5)) {
        iVar5 = *(int *)(DAT_180d91da8 + 0xcb0);
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xcb0) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar5 = 0;
    }
    else if (iVar4 == 2) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if ((iVar4 != 3) && (iVar5 = *(int *)(DAT_180d91da8 + 0xd20), iVar4 != 5)) {
        iVar5 = 3;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xd20) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if ((((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 3)) ||
            (iVar5 = *(int *)(DAT_180d91da8 + 0xd90), iVar4 != 5)) {
      iVar5 = 1;
    }
    if (*(int *)(DAT_180d91da8 + 0xd90) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else if (iVar4 == 2) {
      iVar5 = 2;
    }
    else if (iVar4 == 3) {
      iVar5 = 3;
    }
    else {
      iVar5 = *(int *)(DAT_180d91da8 + 0xe00);
      if (iVar4 != 5) {
        iVar5 = 4;
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xe00) != iVar5) goto LAB_1801268f3;
    if (iVar4 == 0) {
      iVar5 = 0;
    }
    else if (iVar4 == 1) {
      iVar5 = 1;
    }
    else {
      iVar5 = iVar7;
      if (iVar4 != 2) {
        if (iVar4 == 3) {
          iVar5 = 3;
        }
        else {
          iVar5 = 4;
          if (iVar4 == 5) {
            iVar5 = *(int *)(DAT_180d91da8 + 0xe70);
          }
        }
      }
    }
    if (*(int *)(DAT_180d91da8 + 0xe70) != iVar5) goto LAB_1801268f3;
    if ((iVar4 == 0) || (iVar4 == 1)) {
      iVar7 = 0;
    }
    else if (iVar4 == 2) {
      iVar7 = 1;
    }
    else if ((iVar4 != 3) && (iVar4 == 5)) {
      iVar7 = *(int *)(DAT_180d91da8 + 0xee0);
    }
    if (*(int *)(DAT_180d91da8 + 0xee0) != iVar7) goto LAB_1801268f3;
    bVar1 = true;
  }
  else {
LAB_1801268f3:
    bVar1 = false;
  }
  if (*(int *)(DAT_180d95e50 + 0xcb0) != 0) {
    if (bVar1) {
      if ((iVar4 == 0) || (iVar4 == 1)) {
        iVar5 = 0;
      }
      else if (((iVar4 == 2) || (iVar4 == 3)) ||
              (iVar5 = *(int *)(DAT_180d91da8 + 0xf50), iVar4 != 5)) {
        iVar5 = 1;
      }
      if (*(int *)(DAT_180d91da8 + 0xf50) == iVar5) {
        bVar1 = true;
        goto LAB_180126941;
      }
    }
    bVar1 = false;
  }
LAB_180126941:
  if (*(int *)(DAT_180d95e50 + 0xd20) != 0) {
    if (bVar1) {
      if ((iVar4 == 0) || (iVar4 == 1)) {
        iVar5 = 0;
      }
      else if (((iVar4 == 2) || (iVar4 == 3)) ||
              (iVar5 = *(int *)(DAT_180d91da8 + 0xfc0), iVar4 != 5)) {
        iVar5 = 1;
      }
      if (*(int *)(DAT_180d91da8 + 0xfc0) == iVar5) {
        bVar1 = true;
        goto LAB_180126986;
      }
    }
    bVar1 = false;
  }
LAB_180126986:
  if (*(int *)(DAT_180d95e50 + 0xd90) != 0) {
    if (bVar1) {
      if ((iVar4 == 0) || (iVar4 == 1)) {
        iVar5 = 0;
      }
      else if (((iVar4 == 2) || (iVar4 == 3)) ||
              (iVar5 = *(int *)(DAT_180d91da8 + 0x1030), iVar4 != 5)) {
        iVar5 = 1;
      }
      if (*(int *)(DAT_180d91da8 + 0x1030) == iVar5) {
        bVar1 = true;
        goto LAB_1801269cb;
      }
    }
    bVar1 = false;
  }
LAB_1801269cb:
  if (*(int *)(DAT_180d95e50 + 0xe00) != 0) {
    if (bVar1) {
      if (((iVar4 != 0) && (iVar4 != 1)) && ((iVar4 != 2 && ((iVar4 != 3 && (iVar4 == 5)))))) {
        iVar3 = *(int *)(DAT_180d91da8 + 0x10a0);
      }
      if (*(int *)(DAT_180d91da8 + 0x10a0) == iVar3) {
        bVar1 = true;
        goto LAB_180126a06;
      }
    }
    bVar1 = false;
  }
LAB_180126a06:
  if (!bVar1) {
    return 5;
  }
  if (*(int *)(DAT_180d95e50 + 0xe70) != 0) {
    iVar5 = 0;
    if ((((iVar4 != 0) && (iVar5 = iVar6, iVar4 != 1)) && (iVar4 != 2)) &&
       ((iVar4 != 3 && (iVar4 == 5)))) {
      iVar5 = *(int *)(DAT_180d91da8 + 0x1110);
    }
    if (*(int *)(DAT_180d91da8 + 0x1110) != iVar5) {
      return 5;
    }
  }
  return iVar4;
}




/*
 * engine_options_check_reload
 * Purpose: Check whether engine options need to be reloaded. Returns 1 (reload
 *          needed) if field 0xb0 of the options object is zero AND the global
 *          engine state flag at DAT_180d91cf0+600 is non-zero. Otherwise
 *          returns the global state value with the low byte cleared.
 * Parameters:
 *   param_1 -> options object (field 0xb0 checked for reload trigger)
 * Returns: ulonglong — 1 if reload needed, otherwise masked global state
 * Notes: DAT_180d91cf0 is the engine/config singleton pointer.
 */
/* engine_options_check_reload @ 0x180126a60 */

ulonglong engine_options_check_reload(longlong param_1)

{
  ulonglong in_RAX;
  
  if ((*(longlong *)(param_1 + 0xb0) == 0) &&
     (in_RAX = DAT_180d91cf0, *(char *)(DAT_180d91cf0 + 600) != '\0')) {
    return CONCAT71((int7)(DAT_180d91cf0 >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}




/* options_register_gameplay_settings @ 0x180126a80 */

void options_register_gameplay_settings(longlong param_1)

{
  ulonglong uVar1;
  ulonglong local_res8;
  undefined1 local_188 [16];
  code *local_178;
  undefined8 local_168;
  undefined1 local_160 [32];
  undefined1 local_140 [32];
  undefined1 local_120 [32];
  undefined1 local_100 [32];
  undefined1 local_e0 [32];
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  
  local_168 = 0xfffffffffffffffe;
  FUN_18012e550(local_188,0);
  *(undefined4 *)(param_1 + 0x198) = 3;
  FUN_18012e210(param_1 + 0x1a0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x150;
  (**(code **)(*(longlong *)(param_1 + 0x158) + 0x10))
            ((longlong *)(param_1 + 0x158),"number_of_ragdolls");
  *(undefined4 *)(param_1 + 0x198) = 3;
  local_res8._0_4_ = 3;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,3);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e570(local_188,0);
  *(undefined4 *)(param_1 + 5000) = 1;
  FUN_18012e210(param_1 + 0x1390,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1340;
  (**(code **)(*(longlong *)(param_1 + 0x1348) + 0x10))
            ((longlong *)(param_1 + 0x1348),"max_simultaneous_sound_event_count");
  *(undefined4 *)(param_1 + 5000) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x17a0;
  (**(code **)(*(longlong *)(param_1 + 0x17a8) + 0x10))
            ((longlong *)(param_1 + 0x17a8),"weapon_trail_amount");
  *(undefined4 *)(param_1 + 0x17e8) = 0x3f000000;
  local_res8._0_4_ = 0x3f000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f000000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  FUN_18012e590(local_188,0);
  *(undefined4 *)(param_1 + 0x1778) = 0;
  FUN_18012e210(param_1 + 0x1780,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1730;
  (**(code **)(*(longlong *)(param_1 + 0x1738) + 0x10))
            ((longlong *)(param_1 + 0x1738),"invert_mouse");
  *(undefined4 *)(param_1 + 0x1778) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e5b0(local_188,0);
  *(undefined4 *)(param_1 + 0x128) = 2;
  FUN_18012e210(param_1 + 0x130,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0xe0;
  (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x10))
            ((longlong *)(param_1 + 0xe8),"foliage_quality");
  *(undefined4 *)(param_1 + 0x128) = 2;
  local_res8._0_4_ = 2;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,2);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e5d0(local_188,0);
  *(undefined4 *)(param_1 + 0x278) = 2;
  FUN_18012e210(param_1 + 0x280,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x230;
  (**(code **)(*(longlong *)(param_1 + 0x238) + 0x10))
            ((longlong *)(param_1 + 0x238),"decal_quality");
  *(undefined4 *)(param_1 + 0x278) = 2;
  local_res8._0_4_ = 2;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,2);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e5f0(local_188,0);
  *(undefined4 *)(param_1 + 0x2e8) = 1;
  FUN_18012e210(param_1 + 0x2f0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x2a0;
  (**(code **)(*(longlong *)(param_1 + 0x2a8) + 0x10))
            ((longlong *)(param_1 + 0x2a8),"texture_filtering");
  *(undefined4 *)(param_1 + 0x2e8) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1810;
  (**(code **)(*(longlong *)(param_1 + 0x1818) + 0x10))
            ((longlong *)(param_1 + 0x1818),"graphics_adapter");
  *(undefined4 *)(param_1 + 0x1858) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e610(local_188,0);
  *(undefined4 *)(param_1 + 0x1a88) = 1;
  FUN_18012e210(param_1 + 0x1a90,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1a40;
  (**(code **)(*(longlong *)(param_1 + 0x1a48) + 0x10))((longlong *)(param_1 + 0x1a48),"first_time")
  ;
  *(undefined4 *)(param_1 + 0x1a88) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1ab0;
  (**(code **)(*(longlong *)(param_1 + 0x1ab8) + 0x10))
            ((longlong *)(param_1 + 0x1ab8),"brightness_calibrated");
  *(undefined4 *)(param_1 + 0x1af8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x310;
  (**(code **)(*(longlong *)(param_1 + 0x318) + 0x10))
            ((longlong *)(param_1 + 0x318),"texture_budget");
  *(undefined4 *)(param_1 + 0x358) = 2;
  local_res8._0_4_ = 2;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,2);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x380;
  (**(code **)(*(longlong *)(param_1 + 0x388) + 0x10))
            ((longlong *)(param_1 + 0x388),"texture_quality");
  *(undefined4 *)(param_1 + 0x3c8) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e630(local_188,0);
  *(undefined4 *)(param_1 + 0x1b68) = 0;
  FUN_18012e210(param_1 + 0x1b70,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1b20;
  (**(code **)(*(longlong *)(param_1 + 0x1b28) + 0x10))
            ((longlong *)(param_1 + 0x1b28),"show_framerate");
  *(undefined4 *)(param_1 + 0x1b68) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1b90;
  (**(code **)(*(longlong *)(param_1 + 0x1b98) + 0x10))
            ((longlong *)(param_1 + 0x1b98),"max_framerate");
  *(undefined4 *)(param_1 + 0x1bd8) = 200;
  local_res8._0_4_ = 200;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,200);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e650(local_188,0);
  *(undefined4 *)(param_1 + 0x1c48) = 0;
  FUN_18012e210(param_1 + 0x1c50,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1c00;
  (**(code **)(*(longlong *)(param_1 + 0x1c08) + 0x10))((longlong *)(param_1 + 0x1c08),"cheat_mode")
  ;
  *(undefined4 *)(param_1 + 0x1c48) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e670(local_188,0);
  *(undefined4 *)(param_1 + 0x1cb8) = 0;
  FUN_18012e210(param_1 + 0x1cc0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1c70;
  (**(code **)(*(longlong *)(param_1 + 0x1c78) + 0x10))
            ((longlong *)(param_1 + 0x1c78),"localization_debug_mode");
  *(undefined4 *)(param_1 + 0x1cb8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e690(local_188,0);
  *(undefined4 *)(param_1 + 0x438) = 1;
  FUN_18012e210(param_1 + 0x440,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x3f0;
  (**(code **)(*(longlong *)(param_1 + 0x3f8) + 0x10))
            ((longlong *)(param_1 + 0x3f8),"water_quality");
  *(undefined4 *)(param_1 + 0x438) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1d50;
  (**(code **)(*(longlong *)(param_1 + 0x1d58) + 0x10))
            ((longlong *)(param_1 + 0x1d58),"display_width");
  *(undefined4 *)(param_1 + 0x1d98) = 0x500;
  local_res8._0_4_ = 0x500;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x500);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1dc0;
  (**(code **)(*(longlong *)(param_1 + 0x1dc8) + 0x10))
            ((longlong *)(param_1 + 0x1dc8),"display_height");
  *(undefined4 *)(param_1 + 0x1e08) = 0x2d0;
  local_res8._0_4_ = 0x2d0;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x2d0);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1e30;
  (**(code **)(*(longlong *)(param_1 + 0x1e38) + 0x10))
            ((longlong *)(param_1 + 0x1e38),"display_refresh_rate");
  *(undefined4 *)(param_1 + 0x1e78) = 0x42700000;
  local_res8._0_4_ = 0x42700000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42700000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1ea0;
  (**(code **)(*(longlong *)(param_1 + 0x1ea8) + 0x10))
            ((longlong *)(param_1 + 0x1ea8),"display_mode");
  *(undefined4 *)(param_1 + 0x1ee8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1f10;
  (**(code **)(*(longlong *)(param_1 + 0x1f18) + 0x10))
            ((longlong *)(param_1 + 0x1f18),"selected_monitor");
  *(undefined4 *)(param_1 + 0x1f58) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e6b0(local_188,0);
  *(undefined4 *)(param_1 + 0x1fc8) = 0;
  FUN_18012e210(param_1 + 0x1fd0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1f80;
  (**(code **)(*(longlong *)(param_1 + 0x1f88) + 0x10))
            ((longlong *)(param_1 + 0x1f88),"force_vsync");
  *(undefined4 *)(param_1 + 0x1fc8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e6d0(local_188,0);
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  FUN_18012e210(param_1 + 0x600,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x5b0;
  (**(code **)(*(longlong *)(param_1 + 0x5b8) + 0x10))
            ((longlong *)(param_1 + 0x5b8),"enable_cloth_simulation");
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e6f0(local_188,0);
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  FUN_18012e210(param_1 + 0x6e0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x690;
  (**(code **)(*(longlong *)(param_1 + 0x698) + 0x10))
            ((longlong *)(param_1 + 0x698),"enable_flora_sway");
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e710(local_188,0);
  *(undefined4 *)(param_1 + 0x668) = 1;
  FUN_18012e210(param_1 + 0x670,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x620;
  (**(code **)(*(longlong *)(param_1 + 0x628) + 0x10))
            ((longlong *)(param_1 + 0x628),"enable_gpu_particle");
  *(undefined4 *)(param_1 + 0x668) = 1;
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e730(local_188,0);
  *(undefined4 *)(param_1 + 0x748) = 0;
  FUN_18012e210(param_1 + 0x750,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x700;
  (**(code **)(*(longlong *)(param_1 + 0x708) + 0x10))
            ((longlong *)(param_1 + 0x708),"shader_quality");
  *(undefined4 *)(param_1 + 0x748) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e750(local_188,0);
  *(undefined4 *)(param_1 + 0x908) = 0;
  FUN_18012e210(param_1 + 0x910,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x8c0;
  (**(code **)(*(longlong *)(param_1 + 0x8c8) + 0x10))((longlong *)(param_1 + 0x8c8),"postfx_dof");
  *(undefined4 *)(param_1 + 0x908) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e770(local_188,0);
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  FUN_18012e210(param_1 + 0x7c0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x770;
  (**(code **)(*(longlong *)(param_1 + 0x778) + 0x10))((longlong *)(param_1 + 0x778),"postfx_sssss")
  ;
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e790(local_188,0);
  *(undefined4 *)(param_1 + 0x828) = 0;
  FUN_18012e210(param_1 + 0x830,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x7e0;
  (**(code **)(*(longlong *)(param_1 + 0x7e8) + 0x10))((longlong *)(param_1 + 0x7e8),"postfx_ssr");
  *(undefined4 *)(param_1 + 0x828) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e7b0(local_188,0);
  *(undefined4 *)(param_1 + 0x898) = 0;
  FUN_18012e210(param_1 + 0x8a0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x850;
  (**(code **)(*(longlong *)(param_1 + 0x858) + 0x10))
            ((longlong *)(param_1 + 0x858),"postfx_ssr_quality");
  *(undefined4 *)(param_1 + 0x898) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e7d0(local_188,0);
  *(undefined4 *)(param_1 + 0x978) = 0;
  FUN_18012e210(param_1 + 0x980,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x930;
  (**(code **)(*(longlong *)(param_1 + 0x938) + 0x10))((longlong *)(param_1 + 0x938),"postfx_bloom")
  ;
  *(undefined4 *)(param_1 + 0x978) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e7f0(local_188,0);
  *(undefined4 *)(param_1 + 0x9e8) = 0;
  FUN_18012e210(param_1 + 0x9f0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x9a0;
  (**(code **)(*(longlong *)(param_1 + 0x9a8) + 0x10))
            ((longlong *)(param_1 + 0x9a8),"postfx_sunshafts");
  *(undefined4 *)(param_1 + 0x9e8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e810(local_188,0);
  *(undefined4 *)(param_1 + 0x1008) = 0;
  FUN_18012e210(param_1 + 0x1010,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0xfc0;
  (**(code **)(*(longlong *)(param_1 + 0xfc8) + 0x10))
            ((longlong *)(param_1 + 0xfc8),"postfx_streaks");
  *(undefined4 *)(param_1 + 0x1008) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e830(local_188,0);
  *(undefined4 *)(param_1 + 0x10e8) = 0;
  FUN_18012e210(param_1 + 0x10f0,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x10a0;
  (**(code **)(*(longlong *)(param_1 + 0x10a8) + 0x10))
            ((longlong *)(param_1 + 0x10a8),"postfx_hexagon_vignette");
  *(undefined4 *)(param_1 + 0x10e8) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e850(local_188,0);
  *(undefined4 *)(param_1 + 0x1158) = 0;
  FUN_18012e210(param_1 + 0x1160,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0x1110;
  (**(code **)(*(longlong *)(param_1 + 0x1118) + 0x10))
            ((longlong *)(param_1 + 0x1118),"postfx_vignette");
  *(undefined4 *)(param_1 + 0x1158) = 0;
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e870(local_188,0);
  *(undefined4 *)(param_1 + 0xa58) = 0;
  FUN_18012e210(param_1 + 0xa60,local_188);
  if (local_178 != (code *)0x0) {
    (*local_178)(local_188,0,0);
  }
  uVar1 = param_1 + 0xa10;
  (**(code **)(*(longlong *)(param_1 + 0xa18) + 0x10))((longlong *)(param_1 + 0xa18),"postfx_grain")
  ;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e280(local_188,0);
  uVar1 = param_1 + 0xf50;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_188);
  config_field_invoke_deleter_b(local_188);
  FUN_18012e190(uVar1,"postfx_lens_flares");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e2b0(local_188,0);
  uVar1 = param_1 + 0x1030;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_188);
  config_field_invoke_deleter_b(local_188);
  FUN_18012e190(uVar1,"postfx_chromatic_aberration");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e2e0(local_188,0);
  uVar1 = param_1 + 0xa80;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_188);
  config_field_invoke_deleter_b(local_188);
  FUN_18012e190(uVar1,"postfx_motion_blur");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e310(local_188,0);
  uVar1 = param_1 + 0xaf0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_188);
  config_field_invoke_deleter_b(local_188);
  FUN_18012e190(uVar1,"tesselation");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e340(local_188,0);
  uVar1 = param_1 + 0xbd0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_188);
  config_field_invoke_deleter_b(local_188);
  FUN_18012e190(uVar1,"particle_quality");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e370(local_160,0);
  uVar1 = param_1 + 0xb60;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_160);
  config_field_invoke_deleter_b(local_160);
  FUN_18012e190(uVar1,"particle_detail");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e3a0(local_140,0);
  uVar1 = param_1 + 0xee0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_140);
  config_field_invoke_deleter_b(local_140);
  FUN_18012e190(uVar1,"terrain_quality");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0xcb0;
  FUN_18012e190(uVar1,"shadowmap_type");
  local_res8._0_4_ = 2;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 2;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,2);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0xd90;
  FUN_18012e190(uVar1,"shadowmap_filtering");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0xd20;
  FUN_18012e190(uVar1,"shadowmap_resolution");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e3d0(local_120,0);
  uVar1 = param_1 + 0x1ce0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_120);
  config_field_invoke_deleter_b(local_120);
  FUN_18012e190(uVar1,"disable_sound");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x13b0;
  FUN_18012e190(uVar1,"master_volume");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1420;
  FUN_18012e190(uVar1,"music_volume");
  local_res8._0_4_ = 0x3f266666;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f266666;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f266666);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1490;
  FUN_18012e190(uVar1,"voice_chat_volume");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1570;
  FUN_18012e190(uVar1,"sound_volume");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1500;
  FUN_18012e190(uVar1,"voice_over_volume");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x15e0;
  FUN_18012e190(uVar1,"sound_device");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x1650;
  FUN_18012e190(uVar1,"sound_preset");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x16c0;
  FUN_18012e190(uVar1,"mouse_sensitivity_coefficient");
  local_res8._0_4_ = 0x3f000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f000000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1880;
  FUN_18012e190(uVar1,"gamma");
  local_res8._0_4_ = 0x400ccccd;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x400ccccd;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x400ccccd);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x2060;
  FUN_18012e190(uVar1,"sharpen_amount");
  local_res8._0_4_ = 0x42200000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42200000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42200000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x18f0;
  FUN_18012e190(uVar1,"control_mouse_movement_y_scale");
  local_res8._0_4_ = 0x3fc00000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3fc00000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3fc00000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1960;
  FUN_18012e190(uVar1,"control_mouse_movement_max_accumulation");
  local_res8._0_4_ = 0x42200000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42200000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42200000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x19d0;
  FUN_18012e190(uVar1,"control_mouse_movement_accumulation_decay_speed");
  local_res8._0_4_ = 0x42c80000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42c80000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42c80000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1180;
  FUN_18012e190(uVar1,"brightness");
  local_res8._0_4_ = 0x42480000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42480000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42480000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x11f0;
  FUN_18012e190(uVar1,"brightness_min");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x1260;
  FUN_18012e190(uVar1,"brightness_max");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x12d0;
  FUN_18012e190(uVar1,"exposure_compensation");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x20d0;
  FUN_18012e190(uVar1,"resolution_scale");
  local_res8._0_4_ = 0x42c80000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42c80000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42c80000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0x2140;
  FUN_18012e190(uVar1,"enable_dynamic_resolution_scale");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x21b0;
  FUN_18012e190(uVar1,"dynamic_resolution_fps_target");
  local_res8._0_4_ = 0x3c;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3c;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3c);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x2220;
  FUN_18012e190(uVar1,"dynamic_resolution_min_scale");
  local_res8._0_4_ = 0x42480000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x42480000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x42480000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  uVar1 = param_1 + 0xc40;
  FUN_18012e190(uVar1,"lighting_quality");
  local_res8._0_4_ = 2;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 2;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,2);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e400(local_100,0);
  uVar1 = param_1 + 0x460;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_100);
  config_field_invoke_deleter_b(local_100);
  FUN_18012e190(uVar1,"antialiasing_technique");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e430(local_e0,0);
  uVar1 = param_1 + 0x4d0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_e0);
  config_field_invoke_deleter_b(local_e0);
  FUN_18012e190(uVar1,"dlss_technique");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0xe00;
  FUN_18012e190(uVar1,"environment_detail");
  local_res8._0_4_ = 4;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 4;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,4);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0xe70;
  FUN_18012e190(uVar1,"character_detail");
  local_res8._0_4_ = 4;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 4;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,4);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e460(local_c0,0);
  uVar1 = param_1 + 0x1c0;
  local_res8._0_4_ = 1;
  FUN_18012e1a0(uVar1,&local_res8,local_c0);
  config_field_invoke_deleter_b(local_c0);
  FUN_18012e190(uVar1,"animation_sampling_quality");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e490(local_a0,0);
  uVar1 = param_1 + 0x2290;
  local_res8._0_4_ = 1;
  FUN_18012e1a0(uVar1,&local_res8,local_a0);
  config_field_invoke_deleter_b(local_a0);
  FUN_18012e190(uVar1,"safely_exited");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e4c0(local_80,0);
  uVar1 = param_1 + 0x2300;
  local_res8._0_4_ = 1;
  FUN_18012e1a0(uVar1,&local_res8,local_80);
  config_field_invoke_deleter_b(local_80);
  FUN_18012e190(uVar1,"enable_controller_vibration");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x24c0;
  FUN_18012e190(uVar1,"gyro_aim_sensitivity");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  FUN_18012e4f0(local_60,0);
  uVar1 = param_1 + 0x2530;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_60);
  config_field_invoke_deleter_b(local_60);
  FUN_18012e190(uVar1,"enable_touchpad_mouse");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  FUN_18012e520(local_40,0);
  uVar1 = param_1 + 0x25a0;
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e1a0(uVar1,&local_res8,local_40);
  config_field_invoke_deleter_b(local_40);
  FUN_18012e190(uVar1,"enable_alterate_aiming");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x2370;
  FUN_18012e190(uVar1,"keep_sounds_when_focused_out");
  local_res8 = local_res8 & 0xffffffff00000000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = local_res8 & 0xffffffff00000000;
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x23e0;
  FUN_18012e190(uVar1,"sound_occlusion");
  local_res8._0_4_ = 1;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 1;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,1);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x2610;
  FUN_18012e190(uVar1,"physics_tick_rate");
  local_res8._0_4_ = 0x3f800000;
  FUN_18012e180(uVar1,&local_res8);
  local_res8._0_4_ = 0x3f800000;
  config_set_option_1(uVar1,&local_res8);
  local_res8 = CONCAT44(local_res8._4_4_,0x3f800000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = uVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  option_file_set_state_flag(param_1,1);
  return;
}



