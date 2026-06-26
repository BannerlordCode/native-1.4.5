/*
 * Module: mod_0016
 * Purpose: Engine options system: editor and debug settings registration,
 *          validation callbacks, and related C runtime wrappers.
 *
 * Context: Part of the TaleWorlds.Native options/config subsystem. Registers
 *          options such as editor gizmo settings, debug text toggles, and
 *          asset-packing flags with typed getter/setter/validator callbacks.
 *
 * Notes: The bulk of this module is small option callback constructors and
 *        local validation helpers split by address proximity. Uncertain
 *        helpers carry their original address suffix for traceability.
 */

#include "../TaleWorlds.Native.h"

// Function: options_register_editor_settings
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_register_editor_settings @ 0x180129830 */

void options_register_editor_settings(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  char cVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_res8;
  undefined1 local_60 [16];
  code *local_50;
  code *local_48;
  
  local_50 = FUN_18012eb80;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x128) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x130);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x140) != (code *)0x0) {
      (**(code **)(param_1 + 0x140))(puVar6,0,0,param_4,0xfffffffffffffffe);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x140) = local_50;
    *(code **)(param_1 + 0x148) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x10))(param_1 + 0xe8,"disable_modification_checker")
  ;
  *(undefined4 *)(param_1 + 0x128) = 0;
  local_res8._0_4_ = 0;
  uVar8 = 0;
  if ((*(longlong *)(param_1 + 0x140) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x148))(&local_res8), uVar8 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar5 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
        puVar5 = *(undefined1 **)(param_1 + 0xf0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar5);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x128);
  }
  *(undefined4 *)(param_1 + 0xe0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8._4_4_ << 0x20);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x140) != 0) {
    cVar3 = (**(code **)(param_1 + 0x148))(&local_res8,puVar6);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xf0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x128);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xe4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0xe0);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012eb60;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x198) = 1;
  puVar6 = (undefined1 *)(param_1 + 0x1a0);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1b0) != (code *)0x0) {
      (**(code **)(param_1 + 0x1b0))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1b0) = local_50;
    *(code **)(param_1 + 0x1b8) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x158) + 0x10))
            (param_1 + 0x158,"use_local_coordinates_in_editor");
  *(undefined4 *)(param_1 + 0x198) = 1;
  local_res8._0_4_ = 1;
  uVar8 = 1;
  if ((*(longlong *)(param_1 + 0x1b0) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x1b8))(&local_res8), uVar8 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar5 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
        puVar5 = *(undefined1 **)(param_1 + 0x160);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar5);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x198);
  }
  *(undefined4 *)(param_1 + 0x150) = uVar8;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  uVar8 = 1;
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x1b8))(&local_res8,puVar6);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x198);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x154) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x150);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x3f8) + 0x10))
            (param_1 + 0x3f8,"use_camera_frame_placement_in_editor");
  *(undefined4 *)(param_1 + 0x438) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar3 = (**(code **)(param_1 + 0x458))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar3 = (**(code **)(param_1 + 0x458))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x3f0);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012eb40;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x208) = 1;
  puVar6 = (undefined1 *)(param_1 + 0x210);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x220) != (code *)0x0) {
      (**(code **)(param_1 + 0x220))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x220) = local_50;
    *(code **)(param_1 + 0x228) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1c8) + 0x10))
            (param_1 + 0x1c8,"use_contour_selection_in_editor");
  *(undefined4 *)(param_1 + 0x208) = 1;
  local_res8._0_4_ = 1;
  uVar8 = 1;
  if ((*(longlong *)(param_1 + 0x220) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x228))(&local_res8), uVar8 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar5 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
        puVar5 = *(undefined1 **)(param_1 + 0x1d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar5);
    }
    uVar8 = *(undefined4 *)(param_1 + 0x208);
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar8;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  uVar8 = 1;
  if (*(longlong *)(param_1 + 0x220) != 0) {
    cVar3 = (**(code **)(param_1 + 0x228))(&local_res8,puVar6);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x208);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1c4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x1c0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x318) + 0x10))(param_1 + 0x318,"editor_gizmo_scale");
  *(undefined4 *)(param_1 + 0x358) = 0x3f800000;
  uVar8 = DAT_180b26e1c;
  puVar1 = (undefined4 *)(param_1 + 0x310);
  local_res8._0_4_ = DAT_180b26e1c;
  if ((*(longlong *)(param_1 + 0x370) == 0) ||
     (cVar3 = (**(code **)(param_1 + 0x378))(&local_res8), cVar3 != '\0')) {
    *puVar1 = (undefined4)local_res8;
  }
  else {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 800);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *puVar1 = *(undefined4 *)(param_1 + 0x358);
  }
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,uVar8);
  uVar7 = uVar8;
  if (*(longlong *)(param_1 + 0x370) == 0) {
LAB_180129e64:
    *(undefined4 *)(param_1 + 0x314) = uVar7;
  }
  else {
    cVar3 = (**(code **)(param_1 + 0x378))(&local_res8);
    if (cVar3 != '\0') {
      uVar7 = (undefined4)local_res8;
      goto LAB_180129e64;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 800);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(param_1 + 0x358);
  }
  local_res8 = puVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x238) + 0x10))
            (param_1 + 0x238,"editor_gizmo_fallback_render");
  *(undefined4 *)(param_1 + 0x278) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar7 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar3 = (**(code **)(param_1 + 0x298))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar7 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar7 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x230) = uVar7;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar7 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar3 = (**(code **)(param_1 + 0x298))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar7 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar7 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x234) = uVar7;
  local_res8 = (undefined4 *)(param_1 + 0x230);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x2a8) + 0x10))
            (param_1 + 0x2a8,"check_favorite_folders_at_startup");
  *(undefined4 *)(param_1 + 0x2e8) = 1;
  local_res8._0_4_ = 1;
  uVar7 = 1;
  if ((*(longlong *)(param_1 + 0x300) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x308))(&local_res8), uVar7 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x2b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    uVar7 = *(undefined4 *)(param_1 + 0x2e8);
  }
  *(undefined4 *)(param_1 + 0x2a0) = uVar7;
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,1);
  uVar7 = 1;
  if (*(longlong *)(param_1 + 0x300) != 0) {
    cVar3 = (**(code **)(param_1 + 0x308))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x2b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar7 = *(undefined4 *)(param_1 + 0x2e8);
    }
    else {
      uVar7 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x2a4) = uVar7;
  local_res8 = (undefined4 *)(param_1 + 0x2a0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x528) + 0x10))
            (param_1 + 0x528,"reduce_framerate_when_inactive");
  *(undefined4 *)(param_1 + 0x568) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar7 = 0;
  if (*(longlong *)(param_1 + 0x580) != 0) {
    cVar3 = (**(code **)(param_1 + 0x588))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x530) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x530);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar7 = *(undefined4 *)(param_1 + 0x568);
    }
    else {
      uVar7 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x520) = uVar7;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar7 = 0;
  if (*(longlong *)(param_1 + 0x580) == 0) {
LAB_18012a106:
    *(undefined4 *)(param_1 + 0x524) = uVar7;
  }
  else {
    cVar3 = (**(code **)(param_1 + 0x588))(&local_res8);
    if (cVar3 != '\0') {
      uVar7 = (undefined4)local_res8;
      goto LAB_18012a106;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x530) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x530);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *(undefined4 *)(param_1 + 0x524) = *(undefined4 *)(param_1 + 0x568);
  }
  local_res8 = (undefined4 *)(param_1 + 0x520);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x598) + 0x10))(param_1 + 0x598,"prefab_window_icon_size");
  *(undefined4 *)(param_1 + 0x5d8) = 0x3f800000;
  puVar1 = (undefined4 *)(param_1 + 0x590);
  local_res8._0_4_ = uVar8;
  if ((*(longlong *)(param_1 + 0x5f0) == 0) ||
     (cVar3 = (**(code **)(param_1 + 0x5f8))(&local_res8), cVar3 != '\0')) {
    *puVar1 = (undefined4)local_res8;
  }
  else {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x5a0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x5a0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *puVar1 = *(undefined4 *)(param_1 + 0x5d8);
  }
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,uVar8);
  if (*(longlong *)(param_1 + 0x5f0) == 0) {
LAB_18012a1f6:
    *(undefined4 *)(param_1 + 0x594) = uVar8;
  }
  else {
    cVar3 = (**(code **)(param_1 + 0x5f8))(&local_res8);
    if (cVar3 != '\0') {
      uVar8 = (undefined4)local_res8;
      goto LAB_18012a1f6;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x5a0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x5a0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *(undefined4 *)(param_1 + 0x594) = *(undefined4 *)(param_1 + 0x5d8);
  }
  local_res8 = puVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x388) + 0x10))
            (param_1 + 0x388,"delay_time_of_auto_reimport");
  *(undefined4 *)(param_1 + 0x3c8) = 0x40000000;
  uVar8 = DAT_180b2704c;
  puVar1 = (undefined4 *)(param_1 + 0x380);
  local_res8._0_4_ = DAT_180b2704c;
  if ((*(longlong *)(param_1 + 0x3e0) == 0) ||
     (cVar3 = (**(code **)(param_1 + 1000))(&local_res8), cVar3 != '\0')) {
    *puVar1 = (undefined4)local_res8;
  }
  else {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x390);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *puVar1 = *(undefined4 *)(param_1 + 0x3c8);
  }
  local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,uVar8);
  if (*(longlong *)(param_1 + 0x3e0) != 0) {
    cVar3 = (**(code **)(param_1 + 1000))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      *(undefined4 *)(param_1 + 900) = *(undefined4 *)(param_1 + 0x3c8);
      goto LAB_18012a2f7;
    }
    uVar8 = (undefined4)local_res8;
  }
  *(undefined4 *)(param_1 + 900) = uVar8;
LAB_18012a2f7:
  local_res8 = puVar1;
  vector_push_back(param_1 + 0x28,&local_res8);
  lVar2 = param_1 + 0x460;
  (**(code **)(*(longlong *)(param_1 + 0x4a0) + 0x10))
            ((longlong *)(param_1 + 0x4a0),"editor_locale");
  uVar4 = FUN_180724280();
  FUN_180722f70(param_1 + 0x4e0,uVar4);
  uVar4 = FUN_180724280();
  option_set_invalid_value_default(lVar2,uVar4);
  uVar4 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar2,uVar4);
  local_res8 = (undefined4 *)lVar2;
  vector_push_back(param_1 + 0x48,&local_res8);
  *(undefined4 *)(param_1 + 0x88) = 1;
  return;
}




// Function: thunk_FUN_1800bb2c0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* thunk_FUN_1800bb2c0 @ 0x18012a3a0 */

void thunk_FUN_1800bb2c0(longlong param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint *puVar18;
  ulonglong uVar19;
  
  lVar11 = *(longlong *)(param_1 + 8);
  uVar15 = 0;
  uVar13 = uVar15;
  uVar14 = uVar15;
  if (*(longlong *)(param_1 + 0x10) - lVar11 >> 3 != 0) {
    do {
      puVar1 = *(undefined4 **)(lVar11 + uVar14);
      puVar6 = puVar1;
      if ((*(longlong *)(puVar1 + 0x18) != 0) &&
         (cVar3 = (**(code **)(puVar1 + 0x1a))(puVar1,puVar1 + 0x14), cVar3 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if (*(undefined1 **)(puVar1 + 4) != (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(puVar1 + 4);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        puVar6 = puVar1 + 0x12;
      }
      uVar12 = (int)uVar13 + 1;
      puVar1[1] = *puVar6;
      lVar11 = *(longlong *)(param_1 + 8);
      uVar13 = (ulonglong)uVar12;
      uVar14 = uVar14 + 8;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar11 >> 3));
  }
  lVar11 = *(longlong *)(param_1 + 0x28);
  uVar13 = uVar15;
  uVar14 = uVar15;
  if (*(longlong *)(param_1 + 0x30) - lVar11 >> 3 != 0) {
    do {
      puVar1 = *(undefined4 **)(lVar11 + uVar14);
      puVar6 = puVar1;
      if ((*(longlong *)(puVar1 + 0x18) != 0) &&
         (cVar3 = (**(code **)(puVar1 + 0x1a))(puVar1,puVar1 + 0x14), cVar3 == '\0')) {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if (*(undefined1 **)(puVar1 + 4) != (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(puVar1 + 4);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        puVar6 = puVar1 + 0x12;
      }
      uVar12 = (int)uVar13 + 1;
      puVar1[1] = *puVar6;
      lVar11 = *(longlong *)(param_1 + 0x28);
      uVar13 = (ulonglong)uVar12;
      uVar14 = uVar14 + 8;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar11 >> 3));
  }
  lVar11 = *(longlong *)(param_1 + 0x48);
  uVar13 = uVar15;
  uVar14 = uVar15;
  if (*(longlong *)(param_1 + 0x50) - lVar11 >> 3 != 0) {
    do {
      lVar11 = *(longlong *)(uVar13 + lVar11);
      if ((*(longlong *)(lVar11 + 0xb0) == 0) ||
         (cVar3 = (**(code **)(lVar11 + 0xb8))(lVar11), cVar3 != '\0')) {
        uVar12 = *(uint *)(lVar11 + 0x10);
        if (*(longlong *)(lVar11 + 8) == 0) {
LAB_1800bb719:
          if (uVar12 != 0) {
            memcpy(*(void **)(lVar11 + 0x28),*(void **)(lVar11 + 8),(ulonglong)uVar12);
          }
        }
        else if (uVar12 != 0) {
          uVar4 = uVar12 + 1;
          if (*(longlong *)(lVar11 + 0x28) == 0) {
            if ((int)uVar4 < 0x10) {
              uVar4 = 0x10;
            }
            puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
            *(undefined1 **)(lVar11 + 0x28) = puVar8;
            *puVar8 = 0;
            uVar7 = *(ulonglong *)(lVar11 + 0x28);
            uVar19 = uVar7 & 0xffffffffffc00000;
            if (uVar19 == 0) {
              uVar16 = 0;
            }
            else {
LAB_1800bb67a:
              lVar17 = (uVar7 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
              puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
              uVar16 = (ulonglong)puVar18[7];
              if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
              }
              else {
                uVar10 = uVar16;
                if (0x3ffffff < uVar16) {
                  uVar10 = (ulonglong)*puVar18 << 0x10;
                }
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
                uVar16 = uVar16 - ((uVar7 + ((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50
                                            ) * -0x10000) - uVar19) % uVar10;
              }
            }
          }
          else {
            if (uVar4 <= *(uint *)(lVar11 + 0x38)) goto LAB_1800bb719;
            uVar7 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(lVar11 + 0x28),uVar4,0x10,0x13);
            *(ulonglong *)(lVar11 + 0x28) = uVar7;
            uVar19 = uVar7 & 0xffffffffffc00000;
            uVar16 = uVar15;
            if (uVar19 != 0) goto LAB_1800bb67a;
          }
          *(int *)(lVar11 + 0x38) = (int)uVar16;
          goto LAB_1800bb719;
        }
        *(uint *)(lVar11 + 0x30) = uVar12;
        if (*(longlong *)(lVar11 + 0x28) != 0) {
          *(undefined1 *)((ulonglong)uVar12 + *(longlong *)(lVar11 + 0x28)) = 0;
        }
        uVar5 = *(undefined4 *)(lVar11 + 0x1c);
      }
      else {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar11 + 0x48) != (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(lVar11 + 0x48);
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        uVar12 = *(uint *)(lVar11 + 0x90);
        if (*(longlong *)(lVar11 + 0x88) == 0) {
LAB_1800bb5b1:
          if (uVar12 != 0) {
            memcpy(*(void **)(lVar11 + 0x28),*(void **)(lVar11 + 0x88),(ulonglong)uVar12);
          }
        }
        else if (uVar12 != 0) {
          uVar4 = uVar12 + 1;
          if (*(longlong *)(lVar11 + 0x28) == 0) {
            if ((int)uVar4 < 0x10) {
              uVar4 = 0x10;
            }
            puVar8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
            *(undefined1 **)(lVar11 + 0x28) = puVar8;
            *puVar8 = 0;
            uVar7 = *(ulonglong *)(lVar11 + 0x28);
            uVar19 = uVar7 & 0xffffffffffc00000;
            if (uVar19 == 0) {
              uVar16 = 0;
            }
            else {
LAB_1800bb512:
              lVar17 = (uVar7 - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
              puVar18 = (uint *)(lVar17 - (ulonglong)*(uint *)(lVar17 + 4));
              uVar16 = (ulonglong)puVar18[7];
              if ((*(byte *)((longlong)puVar18 + 0xe) & 2) == 0) {
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
              }
              else {
                uVar10 = uVar16;
                if (0x3ffffff < uVar16) {
                  uVar10 = (ulonglong)*puVar18 << 0x10;
                }
                if (0x3ffffff < uVar16) {
                  uVar16 = (ulonglong)*puVar18 << 0x10;
                }
                uVar16 = uVar16 - ((uVar7 + ((longlong)((longlong)puVar18 + (-0x80 - uVar19)) / 0x50
                                            ) * -0x10000) - uVar19) % uVar10;
              }
            }
          }
          else {
            if (uVar4 <= *(uint *)(lVar11 + 0x38)) goto LAB_1800bb5b1;
            uVar7 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(lVar11 + 0x28),uVar4,0x10,0x13);
            *(ulonglong *)(lVar11 + 0x28) = uVar7;
            uVar19 = uVar7 & 0xffffffffffc00000;
            uVar16 = uVar15;
            if (uVar19 != 0) goto LAB_1800bb512;
          }
          *(int *)(lVar11 + 0x38) = (int)uVar16;
          goto LAB_1800bb5b1;
        }
        *(uint *)(lVar11 + 0x30) = uVar12;
        if (*(longlong *)(lVar11 + 0x28) != 0) {
          *(undefined1 *)((ulonglong)uVar12 + *(longlong *)(lVar11 + 0x28)) = 0;
        }
        uVar5 = *(undefined4 *)(lVar11 + 0x9c);
      }
      *(undefined4 *)(lVar11 + 0x3c) = uVar5;
      uVar12 = (int)uVar14 + 1;
      lVar11 = *(longlong *)(param_1 + 0x48);
      uVar13 = uVar13 + 8;
      uVar14 = (ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x50) - lVar11 >> 3));
  }
  lVar11 = *(longlong *)(param_1 + 0x68);
  uVar13 = uVar15;
  if (*(longlong *)(param_1 + 0x70) - lVar11 >> 3 != 0) {
    do {
      puVar2 = *(undefined8 **)(uVar15 + lVar11);
      puVar9 = puVar2;
      if ((puVar2[0xd] != 0) && (cVar3 = (*(code *)puVar2[0xe])(puVar2,puVar2 + 0xb), cVar3 == '\0')
         ) {
        if (DAT_180d8dce0 == '\0') {
          puVar8 = &DAT_180a6d643;
          if ((undefined1 *)puVar2[3] != (undefined1 *)0x0) {
            puVar8 = (undefined1 *)puVar2[3];
          }
          FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!"
                        ,puVar8);
        }
        puVar9 = puVar2 + 10;
      }
      uVar12 = (int)uVar13 + 1;
      puVar2[1] = *puVar9;
      uVar15 = uVar15 + 8;
      lVar11 = *(longlong *)(param_1 + 0x68);
      uVar13 = (ulonglong)uVar12;
    } while ((ulonglong)(longlong)(int)uVar12 <
             (ulonglong)(*(longlong *)(param_1 + 0x70) - lVar11 >> 3));
  }
  return;
}




// Function: options_register_debug_settings
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_register_debug_settings @ 0x18012a3b0 */

void options_register_debug_settings(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined8 local_res8;
  undefined1 local_50 [16];
  code *local_40;
  code *local_38;
  
  local_40 = FUN_18012eb20;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x198) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x1a0);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x1b0) != (code *)0x0) {
      (**(code **)(param_1 + 0x1b0))(puVar7,0,0,param_4,0xfffffffffffffffe);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x1b0) = local_40;
    *(code **)(param_1 + 0x1b8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x158) + 0x10))(param_1 + 0x158,"show_qt_console");
  *(undefined4 *)(param_1 + 0x198) = 0;
  local_res8._0_4_ = 0;
  uVar4 = 0;
  if ((*(longlong *)(param_1 + 0x1b0) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x1b8))(&local_res8), uVar4 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0x160);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x198);
  }
  *(undefined4 *)(param_1 + 0x150) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8._4_4_ << 0x20);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x1b0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x1b8))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x198);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x154) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x150);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012eb00;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x278) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x280);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x290) != (code *)0x0) {
      (**(code **)(param_1 + 0x290))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x290) = local_40;
    *(code **)(param_1 + 0x298) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x238) + 0x10))(param_1 + 0x238,"check_duplicate_floras");
  *(undefined4 *)(param_1 + 0x278) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar3 = (**(code **)(param_1 + 0x298))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x230) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x290) != 0) {
    cVar3 = (**(code **)(param_1 + 0x298))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x278);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x234) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x230);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012eae0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x208) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x210);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x220) != (code *)0x0) {
      (**(code **)(param_1 + 0x220))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x220) = local_40;
    *(code **)(param_1 + 0x228) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1c8) + 0x10))(param_1 + 0x1c8,"use_fmod_profiler");
  *(undefined4 *)(param_1 + 0x208) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x220) != 0) {
    cVar3 = (**(code **)(param_1 + 0x228))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x208);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1c0) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x220) != 0) {
    cVar3 = (**(code **)(param_1 + 0x228))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x1d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x208);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1c4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x1c0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012eac0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x2f0);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x300) != (code *)0x0) {
      (**(code **)(param_1 + 0x300))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x300) = local_40;
    *(code **)(param_1 + 0x308) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x2a8) + 0x10))(param_1 + 0x2a8,"force_single_threading");
  *(undefined4 *)(param_1 + 0x2e8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x300) != 0) {
    cVar3 = (**(code **)(param_1 + 0x308))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x2b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x2e8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x2a0) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x300) != 0) {
    cVar3 = (**(code **)(param_1 + 0x308))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x2b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x2e8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x2a4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x2a0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012eaa0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x358) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x360);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x370) != (code *)0x0) {
      (**(code **)(param_1 + 0x370))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x370) = local_40;
    *(code **)(param_1 + 0x378) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x318) + 0x10))(param_1 + 0x318,"show_debug_text");
  *(undefined4 *)(param_1 + 0x358) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x370) != 0) {
    cVar3 = (**(code **)(param_1 + 0x378))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 800);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x358);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x310) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x370) != 0) {
    cVar3 = (**(code **)(param_1 + 0x378))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 800);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x358);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x314) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x310);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012ea80;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x3d0);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x3e0) != (code *)0x0) {
      (**(code **)(param_1 + 0x3e0))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x3e0) = local_40;
    *(code **)(param_1 + 1000) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x388) + 0x10))(param_1 + 0x388,"development_mode");
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x3e0) != 0) {
    cVar3 = (**(code **)(param_1 + 1000))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x3c8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x380) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x3e0) != 0) {
    cVar3 = (**(code **)(param_1 + 1000))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x3c8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 900) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x380);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012ea60;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x438) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x440);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x450) != (code *)0x0) {
      (**(code **)(param_1 + 0x450))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x450) = local_40;
    *(code **)(param_1 + 0x458) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x3f8) + 0x10))(param_1 + 0x3f8,"disable_content_warnings");
  *(undefined4 *)(param_1 + 0x438) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar3 = (**(code **)(param_1 + 0x458))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f0) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x450) != 0) {
    cVar3 = (**(code **)(param_1 + 0x458))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x400);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x438);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x3f4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x3f0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012ea40;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x128) = 1;
  puVar7 = (undefined1 *)(param_1 + 0x130);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x140) != (code *)0x0) {
      (**(code **)(param_1 + 0x140))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x140) = local_40;
    *(code **)(param_1 + 0x148) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x10))(param_1 + 0xe8,"give_performance_warnings");
  *(undefined4 *)(param_1 + 0x128) = 1;
  local_res8._0_4_ = 1;
  uVar4 = 1;
  if ((*(longlong *)(param_1 + 0x140) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x148))(&local_res8), uVar4 = (undefined4)local_res8,
     cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0xf0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x128);
  }
  *(undefined4 *)(param_1 + 0xe0) = uVar4;
  local_res8 = (undefined8 *)CONCAT44(local_res8._4_4_,1);
  uVar4 = 1;
  if (*(longlong *)(param_1 + 0x140) != 0) {
    cVar3 = (**(code **)(param_1 + 0x148))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0xf0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x128);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xe4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0xe0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012ea20;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x4b0);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x4c0) != (code *)0x0) {
      (**(code **)(param_1 + 0x4c0))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x4c0) = local_40;
    *(code **)(param_1 + 0x4c8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x468) + 0x10))(param_1 + 0x468,"disable_warning_lines");
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x4c0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x4c8))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x470) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x470);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x4a8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x460) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x4c0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x4c8))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x470) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x470);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x4a8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x464) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x460);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012ea00;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x518) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x520);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x530) != (code *)0x0) {
      (**(code **)(param_1 + 0x530))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x530) = local_40;
    *(code **)(param_1 + 0x538) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x4d8) + 0x10))(param_1 + 0x4d8,"pack_only_anims_and_bodies")
  ;
  *(undefined4 *)(param_1 + 0x518) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x530) != 0) {
    cVar3 = (**(code **)(param_1 + 0x538))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x4e0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x4e0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x518);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x4d0) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x530) != 0) {
    cVar3 = (**(code **)(param_1 + 0x538))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x4e0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x4e0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x518);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x4d4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x4d0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012e9e0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x588) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x590);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x5a0) != (code *)0x0) {
      (**(code **)(param_1 + 0x5a0))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x5a0) = local_40;
    *(code **)(param_1 + 0x5a8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x548) + 0x10))
            (param_1 + 0x548,"dont_pack_texture_only_crfs");
  *(undefined4 *)(param_1 + 0x588) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x5a0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x5a8))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x550) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x550);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x588);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x540) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x5a0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x5a8))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x550) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x550);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x588);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x544) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x540);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x940) + 0x10))(param_1 + 0x940,"system_debug_filter");
  *(undefined8 *)(param_1 + 0x980) = 0xffffffff00000000;
  local_res8 = (undefined8 *)0xffffffff00000000;
  uVar5 = 0xffffffff00000000;
  if ((*(longlong *)(param_1 + 0x998) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0x9a0))(&local_res8), uVar5 = local_res8, cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar7 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x948) != (undefined1 *)0x0) {
        puVar7 = *(undefined1 **)(param_1 + 0x948);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar7);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x980);
  }
  *(undefined8 *)(param_1 + 0x930) = uVar5;
  local_res8 = (undefined8 *)0xffffffff00000000;
  uVar5 = 0xffffffff00000000;
  if ((*(longlong *)(param_1 + 0x998) == 0) ||
     (cVar3 = (**(code **)(param_1 + 0x9a0))(&local_res8), uVar5 = local_res8, cVar3 != '\0')) {
    *(undefined8 *)(param_1 + 0x938) = uVar5;
  }
  else {
    if (DAT_180d8dce0 == '\0') {
      puVar7 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x948) != (undefined1 *)0x0) {
        puVar7 = *(undefined1 **)(param_1 + 0x948);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar7);
    }
    *(undefined8 *)(param_1 + 0x938) = *(undefined8 *)(param_1 + 0x980);
  }
  local_res8 = (undefined8 *)(param_1 + 0x930);
  vector_push_back(param_1 + 0x68,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x9b8) + 0x10))(param_1 + 0x9b8,"user_debug_filter");
  *(undefined8 *)(param_1 + 0x9f8) = 0;
  local_res8 = (undefined8 *)0x0;
  uVar5 = 0;
  if ((*(longlong *)(param_1 + 0xa10) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0xa18))(&local_res8), uVar5 = local_res8, cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar7 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x9c0) != (undefined1 *)0x0) {
        puVar7 = *(undefined1 **)(param_1 + 0x9c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar7);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x9f8);
  }
  *(undefined8 *)(param_1 + 0x9a8) = uVar5;
  local_res8 = (undefined8 *)0x0;
  uVar5 = 0;
  if ((*(longlong *)(param_1 + 0xa10) != 0) &&
     (cVar3 = (**(code **)(param_1 + 0xa18))(&local_res8), uVar5 = local_res8, cVar3 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar7 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x9c0) != (undefined1 *)0x0) {
        puVar7 = *(undefined1 **)(param_1 + 0x9c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar7);
    }
    uVar5 = *(undefined8 *)(param_1 + 0x9f8);
  }
  *(undefined8 *)(param_1 + 0x9b0) = uVar5;
  local_res8 = (undefined8 *)(param_1 + 0x9a8);
  vector_push_back(param_1 + 0x68,&local_res8);
  local_40 = FUN_18012e9c0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x600);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x610) != (code *)0x0) {
      (**(code **)(param_1 + 0x610))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x610) = local_40;
    *(code **)(param_1 + 0x618) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x5b8) + 0x10))(param_1 + 0x5b8,"shader_development_mode");
  *(undefined4 *)(param_1 + 0x5f8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x610) != 0) {
    cVar3 = (**(code **)(param_1 + 0x618))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x5f8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x5b0) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x610) != 0) {
    cVar3 = (**(code **)(param_1 + 0x618))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x5f8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x5b4) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x5b0);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012e9a0;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x668) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x670);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x680) != (code *)0x0) {
      (**(code **)(param_1 + 0x680))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x680) = local_40;
    *(code **)(param_1 + 0x688) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x628) + 0x10))(param_1 + 0x628,"output_missing_shaders");
  *(undefined4 *)(param_1 + 0x668) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x680) != 0) {
    cVar3 = (**(code **)(param_1 + 0x688))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x630) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x630);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x668);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x620) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x680) != 0) {
    cVar3 = (**(code **)(param_1 + 0x688))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x630) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x630);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x668);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x624) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x620);
  vector_push_back(param_1 + 8,&local_res8);
  local_40 = FUN_18012e980;
  local_38 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  puVar7 = (undefined1 *)(param_1 + 0x6e0);
  if (puVar7 != local_50) {
    if (*(code **)(param_1 + 0x6f0) != (code *)0x0) {
      (**(code **)(param_1 + 0x6f0))(puVar7,0,0);
    }
    if (local_40 != (code *)0x0) {
      (*local_40)(puVar7,local_50,1);
    }
    *(code **)(param_1 + 0x6f0) = local_40;
    *(code **)(param_1 + 0x6f8) = local_38;
  }
  if (local_40 != (code *)0x0) {
    (*local_40)(local_50,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x698) + 0x10))(param_1 + 0x698,"window_repositioning");
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x6f0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x6f8))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x6a0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x6a0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x6d8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x690) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x6f0) != 0) {
    cVar3 = (**(code **)(param_1 + 0x6f8))(&local_res8,puVar7);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x6a0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x6a0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x6d8);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x694) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x690);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x708) + 0x10))(param_1 + 0x708,"mesh_selection_mode");
  *(undefined4 *)(param_1 + 0x748) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x760) != 0) {
    cVar3 = (**(code **)(param_1 + 0x768))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x710) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x710);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x748);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x700) = uVar4;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar4 = 0;
  if (*(longlong *)(param_1 + 0x760) != 0) {
    cVar3 = (**(code **)(param_1 + 0x768))(&local_res8);
    if (cVar3 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x710) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x710);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x748);
    }
    else {
      uVar4 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x704) = uVar4;
  local_res8 = (undefined8 *)(param_1 + 0x700);
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x770;
  (**(code **)(*(longlong *)(param_1 + 0x778) + 0x10))
            ((longlong *)(param_1 + 0x778),"disable_mouse_lock");
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar1,&local_res8);
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = (undefined8 *)uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x7e0;
  (**(code **)(*(longlong *)(param_1 + 0x7e8) + 0x10))
            ((longlong *)(param_1 + 0x7e8),"disable_accurate_mouse_movement");
  *(undefined4 *)(param_1 + 0x828) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar1,&local_res8);
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = (undefined8 *)uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  uVar1 = param_1 + 0x850;
  (**(code **)(*(longlong *)(param_1 + 0x858) + 0x10))
            ((longlong *)(param_1 + 0x858),"do_localization_check_at_startup");
  *(undefined4 *)(param_1 + 0x898) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(uVar1,&local_res8);
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(uVar1,&local_res8);
  local_res8 = (undefined8 *)uVar1;
  vector_push_back(param_1 + 8,&local_res8);
  lVar2 = param_1 + 0x8c0;
  (**(code **)(*(longlong *)(param_1 + 0x8c8) + 0x10))((longlong *)(param_1 + 0x8c8),"pvd_enabled");
  *(undefined4 *)(param_1 + 0x908) = 0;
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  config_set_option_1(lVar2,&local_res8);
  local_res8 = (undefined8 *)((ulonglong)local_res8 & 0xffffffff00000000);
  option_set_invalid_value_warn_4(lVar2,&local_res8);
  local_res8 = (undefined8 *)lVar2;
  vector_push_back(param_1 + 8,&local_res8);
  *(undefined4 *)(param_1 + 0x88) = 1;
  return;
}




// Function: options_run_visual_test
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_run_visual_test @ 0x18012bb90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void options_run_visual_test(longlong param_1)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 auStack_118 [32];
  undefined4 local_f8 [2];
  undefined4 local_f0 [2];
  uint local_e8;
  undefined8 local_e0;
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
  
  local_e0 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_e8 = 0;
  local_f0[0] = 0;
  uVar3 = 0;
  if ((*(longlong *)(param_1 + 0x300) != 0) &&
     (cVar2 = (**(code **)(param_1 + 0x308))(local_f0), uVar3 = local_f0[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar4 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
        puVar4 = *(undefined1 **)(param_1 + 0x2b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar4);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x2e8);
  }
  *(undefined4 *)(param_1 + 0x2a0) = uVar3;
  local_d8 = rglConstString<32>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 0xb;
  strcpy_s(local_c0,0x20,"VisualTests");
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_d8);
  local_d8 = rglString_base::vftable;
  if (cVar2 != '\0') {
    local_f0[0] = 1;
    uVar3 = 1;
    if ((*(longlong *)(param_1 + 0x610) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x618))(local_f0), uVar3 = local_f0[0], cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar4);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x5f8);
    }
    *(undefined4 *)(param_1 + 0x5b0) = uVar3;
    local_f8[0] = 1;
    uVar3 = 1;
    if ((*(longlong *)(param_1 + 0x3e0) != 0) &&
       (cVar2 = (**(code **)(param_1 + 1000))(local_f8), uVar3 = local_f8[0], cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar4);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x3c8);
    }
    *(undefined4 *)(param_1 + 0x380) = uVar3;
  }
  local_68 = rglConstString<32>::vftable;
  local_60 = local_50;
  local_50[0] = '\0';
  local_58 = 8;
  strcpy_s(local_50,0x20,"/runTest");
  uVar5 = 1;
  local_e8 = 1;
  cVar2 = name_registry_contains(DAT_180d91cf0,&local_68);
  if (cVar2 == '\0') {
    local_a0 = rglConstString<32>::vftable;
    local_98 = local_88;
    local_88[0] = '\0';
    local_90 = 0x14;
    strcpy_s(local_88,0x20,"CampaignGameplayTest");
    uVar5 = 3;
    local_e8 = 3;
    cVar2 = name_registry_contains(DAT_180d91cf0,&local_a0);
    bVar1 = false;
    if (cVar2 == '\0') goto LAB_18012be13;
  }
  bVar1 = true;
LAB_18012be13:
  if ((uVar5 & 2) != 0) {
    local_e8 = uVar5 & 0xfffffffd;
    local_a0 = rglString_base::vftable;
    uVar5 = local_e8;
  }
  if ((uVar5 & 1) != 0) {
    local_e8 = uVar5 & 0xfffffffe;
    local_68 = rglString_base::vftable;
  }
  if (bVar1) {
    local_f8[0] = 0;
    uVar3 = 0;
    if ((*(longlong *)(param_1 + 0x610) != 0) &&
       (cVar2 = (**(code **)(param_1 + 0x618))(local_f8), uVar3 = local_f8[0], cVar2 == '\0')) {
      if (DAT_180d8dce0 == '\0') {
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(param_1 + 0x5c0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar4);
      }
      uVar3 = *(undefined4 *)(param_1 + 0x5f8);
    }
    *(undefined4 *)(param_1 + 0x5b0) = uVar3;
    local_f8[0] = 1;
    uVar3 = 1;
    if ((*(longlong *)(param_1 + 0x3e0) == 0) ||
       (cVar2 = (**(code **)(param_1 + 1000))(local_f8), uVar3 = local_f8[0], cVar2 != '\0')) {
      *(undefined4 *)(param_1 + 0x380) = uVar3;
    }
    else {
      if (DAT_180d8dce0 == '\0') {
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(param_1 + 0x390);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar4);
      }
      *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3c8);
    }
  }
  local_f8[0] = 0;
  if ((*(longlong *)(param_1 + 0x610) == 0) ||
     (cVar2 = (**(code **)(param_1 + 0x618))(local_f8), cVar2 != '\0')) {
    *(undefined4 *)(param_1 + 0x5b0) = local_f8[0];
  }
  else {
    if (DAT_180d8dce0 == '\0') {
      puVar4 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
        puVar4 = *(undefined1 **)(param_1 + 0x5c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar4);
    }
    *(undefined4 *)(param_1 + 0x5b0) = *(undefined4 *)(param_1 + 0x5f8);
  }
  option_set_invalid_value_warn_2(param_1);
  return;
}




// Function: options_register_editor_state
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_register_editor_state @ 0x18012bfa0 */

void options_register_editor_state(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined8 local_res8;
  undefined1 local_60 [16];
  code *local_50;
  code *local_48;
  
  lVar1 = param_1 + 0xe0;
  (**(code **)(*(longlong *)(param_1 + 0x120) + 0x10))
            ((longlong *)(param_1 + 0x120),"last_mission_name",param_3,param_4,0xfffffffffffffffe);
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x160,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0x1a0;
  (**(code **)(*(longlong *)(param_1 + 0x1e0) + 0x10))
            ((longlong *)(param_1 + 0x1e0),"latest_mesh_names_0");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x220,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0x260;
  (**(code **)(*(longlong *)(param_1 + 0x2a0) + 0x10))
            ((longlong *)(param_1 + 0x2a0),"latest_skel_names_0");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x2e0,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 800;
  (**(code **)(*(longlong *)(param_1 + 0x360) + 0x10))
            ((longlong *)(param_1 + 0x360),"latest_anim_names_0");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x3a0,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0x3e0;
  (**(code **)(*(longlong *)(param_1 + 0x420) + 0x10))
            ((longlong *)(param_1 + 0x420),"latest_head_names_0");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x460,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0x4a0;
  (**(code **)(*(longlong *)(param_1 + 0x4e0) + 0x10))
            ((longlong *)(param_1 + 0x4e0),"latest_mesh_names_1");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x520,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0x560;
  (**(code **)(*(longlong *)(param_1 + 0x5a0) + 0x10))
            ((longlong *)(param_1 + 0x5a0),"latest_skel_names_1");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x5e0,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x660) + 0x10))
            ((longlong *)(param_1 + 0x660),"latest_anim_names_1");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x6a0,uVar5);
  lVar1 = param_1 + 0x620;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x720) + 0x10))
            ((longlong *)(param_1 + 0x720),"latest_head_names_1");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x760,uVar5);
  lVar1 = param_1 + 0x6e0;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x7e0) + 0x10))
            ((longlong *)(param_1 + 0x7e0),"debug_login_username");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x820,uVar5);
  lVar1 = param_1 + 0x7a0;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x8a0) + 0x10))
            ((longlong *)(param_1 + 0x8a0),"debug_login_password");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x8e0,uVar5);
  lVar1 = param_1 + 0x860;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0x960) + 0x10))
            ((longlong *)(param_1 + 0x960),"latest_scene_path");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x9a0,uVar5);
  lVar1 = param_1 + 0x920;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xa20) + 0x10))
            ((longlong *)(param_1 + 0xa20),"cloth_editor_preview_mesh");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xa60,uVar5);
  lVar1 = param_1 + 0x9e0;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xae0) + 0x10))
            ((longlong *)(param_1 + 0xae0),"cloth_editor_helper_mesh");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xb20,uVar5);
  lVar1 = param_1 + 0xaa0;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xba0) + 0x10))
            ((longlong *)(param_1 + 0xba0),"cloth_editor_preview_skeleton");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xbe0,uVar5);
  lVar1 = param_1 + 0xb60;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xc60) + 0x10))
            ((longlong *)(param_1 + 0xc60),"cloth_editor_preview_animation_name");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xca0,uVar5);
  uVar2 = param_1 + 0xc20;
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(uVar2,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(uVar2,uVar5);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 0x48,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xce8) + 0x10))
            (param_1 + 0xce8,"cloth_editor_preview_animation_start_frame");
  *(undefined4 *)(param_1 + 0xd28) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xd40) != 0) {
    cVar4 = (**(code **)(param_1 + 0xd48))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xcf0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xcf0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xd28);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xce0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xd40) != 0) {
    cVar4 = (**(code **)(param_1 + 0xd48))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xcf0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xcf0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xd28);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xce4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0xce0);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xd58) + 0x10))
            (param_1 + 0xd58,"cloth_editor_preview_animation_end_frame");
  *(undefined4 *)(param_1 + 0xd98) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xdb0) != 0) {
    cVar4 = (**(code **)(param_1 + 0xdb8))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xd60) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xd60);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xd98);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xd50) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xdb0) != 0) {
    cVar4 = (**(code **)(param_1 + 0xdb8))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0xd60) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0xd60);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0xd98);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0xd54) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0xd50);
  vector_push_back(param_1 + 8,&local_res8);
  (**(code **)(*(longlong *)(param_1 + 0xdc8) + 0x10))
            (param_1 + 0xdc8,"cloth_editor_preview_animation_duration");
  *(undefined4 *)(param_1 + 0xe08) = 0;
  puVar3 = (undefined4 *)(param_1 + 0xdc0);
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xe20) == 0) {
LAB_18012c802:
    *puVar3 = uVar8;
  }
  else {
    cVar4 = (**(code **)(param_1 + 0xe28))(&local_res8);
    if (cVar4 != '\0') {
      uVar8 = (undefined4)local_res8;
      goto LAB_18012c802;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xdd0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0xdd0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *puVar3 = *(undefined4 *)(param_1 + 0xe08);
  }
  local_res8 = (undefined4 *)((ulonglong)local_res8._4_4_ << 0x20);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0xe20) == 0) {
LAB_18012c862:
    *(undefined4 *)(param_1 + 0xdc4) = uVar8;
  }
  else {
    cVar4 = (**(code **)(param_1 + 0xe28))(&local_res8);
    if (cVar4 != '\0') {
      uVar8 = (undefined4)local_res8;
      goto LAB_18012c862;
    }
    if (DAT_180d8dce0 == '\0') {
      puVar6 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xdd0) != (undefined1 *)0x0) {
        puVar6 = *(undefined1 **)(param_1 + 0xdd0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar6);
    }
    *(undefined4 *)(param_1 + 0xdc4) = *(undefined4 *)(param_1 + 0xe08);
  }
  local_res8 = puVar3;
  vector_push_back(param_1 + 0x28,&local_res8);
  lVar1 = param_1 + 0xe30;
  (**(code **)(*(longlong *)(param_1 + 0xe70) + 0x10))
            ((longlong *)(param_1 + 0xe70),"main_window_rect");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xeb0,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  lVar1 = param_1 + 0xef0;
  (**(code **)(*(longlong *)(param_1 + 0xf30) + 0x10))
            ((longlong *)(param_1 + 0xf30),"main_console_window_rect");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0xf70,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(lVar1,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(lVar1,uVar5);
  local_res8 = (undefined4 *)lVar1;
  vector_push_back(param_1 + 0x48,&local_res8);
  uVar2 = param_1 + 0xfb0;
  (**(code **)(*(longlong *)(param_1 + 0xff0) + 0x10))
            ((longlong *)(param_1 + 0xff0),"qt_console_window_rect");
  uVar5 = FUN_180724280();
  FUN_180722f70(param_1 + 0x1030,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_default(uVar2,uVar5);
  uVar5 = FUN_180724280();
  option_set_invalid_value_warn_3(uVar2,uVar5);
  local_res8 = (undefined4 *)uVar2;
  vector_push_back(param_1 + 0x48,&local_res8);
  local_50 = FUN_18012e960;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x10b8) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x10c0);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x10d0) != (code *)0x0) {
      (**(code **)(param_1 + 0x10d0))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x10d0) = local_50;
    *(code **)(param_1 + 0x10d8) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1078) + 0x10))(param_1 + 0x1078,"disable_gui_messages");
  *(undefined4 *)(param_1 + 0x10b8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x10d0) != 0) {
    cVar4 = (**(code **)(param_1 + 0x10d8))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1080) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x1080);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x10b8);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1070) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x10d0) != 0) {
    cVar4 = (**(code **)(param_1 + 0x10d8))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1080) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1080);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x10b8);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1074) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x1070);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e940;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x1128) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x1130);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1140) != (code *)0x0) {
      (**(code **)(param_1 + 0x1140))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1140) = local_50;
    *(code **)(param_1 + 0x1148) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x10e8) + 0x10))(param_1 + 0x10e8,"disable_error_reporting");
  *(undefined4 *)(param_1 + 0x1128) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1140) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1148))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x10f0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x10f0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1128);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x10e0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1140) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1148))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x10f0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x10f0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1128);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x10e4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x10e0);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e920;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x1198) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x11a0);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x11b0) != (code *)0x0) {
      (**(code **)(param_1 + 0x11b0))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x11b0) = local_50;
    *(code **)(param_1 + 0x11b8) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1158) + 0x10))(param_1 + 0x1158,"disable_dump_generation");
  *(undefined4 *)(param_1 + 0x1198) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x11b0) != 0) {
    cVar4 = (**(code **)(param_1 + 0x11b8))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1160) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x1160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1198);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1150) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x11b0) != 0) {
    cVar4 = (**(code **)(param_1 + 0x11b8))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1160) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1160);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1198);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1154) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x1150);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e900;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x1208) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x1210);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1220) != (code *)0x0) {
      (**(code **)(param_1 + 0x1220))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1220) = local_50;
    *(code **)(param_1 + 0x1228) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x11c8) + 0x10))
            (param_1 + 0x11c8,"disable_remote_symbol_search");
  *(undefined4 *)(param_1 + 0x1208) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1220) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1228))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x11d0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x11d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1208);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x11c0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1220) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1228))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x11d0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x11d0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1208);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x11c4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x11c0);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e8e0;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x1278) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x1280);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1290) != (code *)0x0) {
      (**(code **)(param_1 + 0x1290))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1290) = local_50;
    *(code **)(param_1 + 0x1298) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1238) + 0x10))(param_1 + 0x1238,"use_live_cpp_editing");
  *(undefined4 *)(param_1 + 0x1278) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1290) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1298))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1240) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x1240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1278);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1230) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1290) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1298))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1240) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1240);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1278);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1234) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x1230);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e8c0;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x12e8) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x12f0);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1300) != (code *)0x0) {
      (**(code **)(param_1 + 0x1300))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1300) = local_50;
    *(code **)(param_1 + 0x1308) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x12a8) + 0x10))(param_1 + 0x12a8,"ui_debug_mode");
  *(undefined4 *)(param_1 + 0x12e8) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1300) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1308))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x12b0) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x12b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x12e8);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x12a0) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1300) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1308))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x12b0) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x12b0);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x12e8);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x12a4) = uVar8;
  local_res8 = (undefined4 *)(param_1 + 0x12a0);
  vector_push_back(param_1 + 8,&local_res8);
  local_50 = FUN_18012e8a0;
  local_48 = FUN_18012e890;
  *(undefined4 *)(param_1 + 0x1358) = 0;
  puVar6 = (undefined1 *)(param_1 + 0x1360);
  if (puVar6 != local_60) {
    if (*(code **)(param_1 + 0x1370) != (code *)0x0) {
      (**(code **)(param_1 + 0x1370))(puVar6,0,0);
    }
    if (local_50 != (code *)0x0) {
      (*local_50)(puVar6,local_60,1);
    }
    *(code **)(param_1 + 0x1370) = local_50;
    *(code **)(param_1 + 0x1378) = local_48;
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(local_60,0,0);
  }
  (**(code **)(*(longlong *)(param_1 + 0x1318) + 0x10))
            (param_1 + 0x1318,"ui_do_not_use_generated_prefabs");
  *(undefined4 *)(param_1 + 0x1358) = 0;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1370) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1378))(&local_res8);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1320) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(param_1 + 0x1320);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar7);
      }
      uVar8 = *(undefined4 *)(param_1 + 0x1358);
    }
    else {
      uVar8 = (undefined4)local_res8;
    }
  }
  *(undefined4 *)(param_1 + 0x1310) = uVar8;
  local_res8 = (undefined4 *)((ulonglong)local_res8 & 0xffffffff00000000);
  uVar8 = 0;
  if (*(longlong *)(param_1 + 0x1370) != 0) {
    cVar4 = (**(code **)(param_1 + 0x1378))(&local_res8,puVar6);
    if (cVar4 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x1320) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(param_1 + 0x1320);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar6);
      }
      *(undefined4 *)(param_1 + 0x1314) = *(undefined4 *)(param_1 + 0x1358);
      goto LAB_18012d352;
    }
    uVar8 = (undefined4)local_res8;
  }
  *(undefined4 *)(param_1 + 0x1314) = uVar8;
LAB_18012d352:
  local_res8 = (undefined4 *)(param_1 + 0x1310);
  vector_push_back(param_1 + 8,&local_res8);
  *(undefined4 *)(param_1 + 0x88) = 1;
  return;
}




// Function: options_load_scene_history
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_load_scene_history @ 0x18012d390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong options_load_scene_history(undefined8 *param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined4 extraout_var;
  char *pcVar4;
  undefined2 *puVar5;
  undefined8 *puVar6;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  longlong lVar7;
  char *_Str;
  char *pcVar8;
  undefined4 extraout_var_02;
  undefined **ppuVar9;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined4 extraout_var_05;
  undefined8 *puVar13;
  uint uVar14;
  char *pcVar15;
  undefined8 *puVar16;
  char *pcVar17;
  uint uVar18;
  int iVar19;
  longlong lVar20;
  longlong *plVar21;
  undefined1 auStack_1d8 [32];
  undefined **local_1b8;
  char *local_1b0;
  uint local_1a8;
  undefined8 local_1a0;
  undefined1 local_198 [4];
  uint local_194;
  undefined **local_190;
  undefined2 *local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined8 *local_170;
  undefined8 *local_168;
  char *local_160;
  undefined8 local_158;
  undefined8 *local_150;
  char local_148 [256];
  ulonglong local_48;
  
  local_158 = 0xfffffffffffffffe;
  uVar3 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  iVar19 = *(int *)(param_2 + 0x10);
  local_170 = param_1;
  local_48 = uVar3;
  if (iVar19 == 0x11) {
    iVar1 = strcmp(*(char **)(param_2 + 8),"latest_scene_path");
    uVar3 = CONCAT44(extraout_var,iVar1);
    if (iVar1 == 0) {
      FUN_180722e70(&local_1b8,param_3);
      while ((0 < (int)local_1a8 && (pcVar4 = strstr(local_1b0,"/\\s/\\"), pcVar4 != (char *)0x0)))
      {
        iVar19 = 5;
        uVar18 = (int)pcVar4 - (int)local_1b0;
        uVar3 = (ulonglong)uVar18;
        if (local_1a8 < uVar18 + 5) {
          iVar19 = local_1a8 - uVar18;
        }
        uVar18 = uVar18 + iVar19;
        if (uVar18 < local_1a8) {
          uVar3 = (ulonglong)(int)uVar18;
          do {
            local_1b0[uVar3 - (longlong)iVar19] = local_1b0[uVar3];
            uVar18 = uVar18 + 1;
            uVar3 = uVar3 + 1;
          } while (uVar18 < local_1a8);
        }
        local_1a8 = local_1a8 - iVar19;
        local_1b0[local_1a8] = '\0';
        local_190 = rglVarString::vftable;
        local_178 = 0;
        local_188 = (undefined2 *)0x0;
        local_180 = 0;
        puVar5 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)(uVar3 >> 8),0x13));
        *(undefined1 *)puVar5 = 0;
        local_188 = puVar5;
        uVar2 = FUN_18074b310(puVar5);
        *puVar5 = DAT_180ade4a4;
        local_180 = 1;
        local_178._0_4_ = uVar2;
        FUN_180723cf0(&local_1b8,(int)pcVar4 - (int)local_1b0,&local_190);
        local_190 = rglVarString::vftable;
        FUN_18074b280(puVar5);
        local_188 = (undefined2 *)0x0;
        local_178 = (ulonglong)local_178._4_4_ << 0x20;
        local_190 = rglString_base::vftable;
      }
      puVar6 = (undefined8 *)FUN_180722e70(&local_190,&local_1b8);
      local_168 = puVar6;
      uVar3 = option_set_invalid_value_default(local_170 + 0x124,puVar6);
      *puVar6 = rglVarString::vftable;
      if (puVar6[1] != 0) {
        uVar3 = FUN_18074b280();
      }
      puVar6[1] = 0;
      *(undefined4 *)(puVar6 + 3) = 0;
      *puVar6 = rglString_base::vftable;
      local_1b8 = rglVarString::vftable;
      if (local_1b0 != (char *)0x0) {
        uVar3 = FUN_18074b280();
      }
      goto LAB_18012d5ad;
    }
  }
  if (iVar19 == 0x12) {
    iVar1 = strcmp(*(char **)(param_2 + 8),"last_opened_scenes");
    uVar3 = CONCAT44(extraout_var_00,iVar1);
    if (iVar1 == 0) {
      local_170 = param_1 + 0x270;
      vector_destruct_elements_0x20(local_170);
      pcVar4 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar4 = *(char **)(param_3 + 8);
      }
      pcVar15 = (char *)0x0;
      local_160 = pcVar4;
      iVar19 = sscanf(pcVar4,"%[^\n^,]s",local_148);
      ppuVar9 = (undefined **)CONCAT44(extraout_var_01,iVar19);
      pcVar17 = pcVar15;
      if (iVar19 != -1) {
        while( true ) {
          sscanf(pcVar4,"%c",local_198);
          lVar10 = -1;
          do {
            lVar7 = lVar10 + 1;
            lVar20 = lVar10 + 1;
            lVar10 = lVar7;
          } while (local_148[lVar20] != '\0');
          local_194 = (int)pcVar17 + (int)lVar7 + 1;
          local_1b8 = rglVarString::vftable;
          local_1a0 = 0;
          local_1b0 = (char *)0x0;
          local_1a8 = 0;
          pcVar4 = (char *)0xffffffffffffffff;
          do {
            pcVar17 = pcVar4;
            pcVar4 = pcVar17 + 1;
          } while (local_148[(longlong)pcVar4] != '\0');
          if ((uint)pcVar4 == 0) {
            local_1a8 = 0;
            pcVar4 = pcVar15;
            _Str = pcVar15;
          }
          else {
            uVar14 = (int)pcVar17 + 2;
            uVar18 = uVar14;
            if ((int)uVar14 < 0x10) {
              uVar18 = 0x10;
            }
            _Str = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
            *_Str = '\0';
            local_1b0 = _Str;
            uVar2 = FUN_18074b310(_Str);
            local_1a0 = CONCAT44(local_1a0._4_4_,uVar2);
            memcpy(_Str,local_148,(ulonglong)uVar14);
            local_1a8 = (uint)pcVar4;
          }
          while ((uVar18 = (uint)pcVar4, 0 < (int)uVar18 &&
                 (pcVar4 = strstr(_Str,"/\\s/\\"), pcVar4 != (char *)0x0))) {
            iVar19 = 5;
            iVar1 = (int)pcVar4 - (int)local_1b0;
            if (uVar18 < iVar1 + 5U) {
              iVar19 = uVar18 - iVar1;
            }
            uVar14 = iVar1 + iVar19;
            if (uVar14 < uVar18) {
              pcVar4 = _Str + (int)uVar14;
              uVar3 = (ulonglong)(uVar18 - uVar14);
              do {
                pcVar4[-(longlong)iVar19] = *pcVar4;
                pcVar4 = pcVar4 + 1;
                uVar3 = uVar3 - 1;
              } while (uVar3 != 0);
            }
            local_1a8 = uVar18 - iVar19;
            _Str[local_1a8] = '\0';
            local_190 = rglVarString::vftable;
            local_178 = 0;
            local_188 = (undefined2 *)0x0;
            local_180 = 0;
            puVar5 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
            *(undefined1 *)puVar5 = 0;
            local_188 = puVar5;
            uVar2 = FUN_18074b310(puVar5);
            *puVar5 = DAT_180ade4a4;
            local_180 = 1;
            local_178._0_4_ = uVar2;
            FUN_180723cf0(&local_1b8,iVar1,&local_190);
            local_190 = rglVarString::vftable;
            FUN_18074b280(puVar5);
            local_188 = (undefined2 *)0x0;
            local_178 = (ulonglong)local_178._4_4_ << 0x20;
            local_190 = rglString_base::vftable;
            pcVar4 = (char *)(ulonglong)local_1a8;
            _Str = local_1b0;
          }
          if ((ulonglong)local_170[1] < (ulonglong)local_170[2]) {
            local_170[1] = local_170[1] + 0x20;
            FUN_180722e70();
          }
          else {
            var_string_vector_push_back_b(local_170,&local_1b8);
            _Str = local_1b0;
          }
          pcVar4 = local_160;
          pcVar17 = (char *)(longlong)(int)local_194;
          pcVar8 = (char *)0xffffffffffffffff;
          do {
            pcVar8 = pcVar8 + 1;
          } while (local_160[(longlong)pcVar8] != '\0');
          local_1b8 = rglVarString::vftable;
          if (pcVar8 <= pcVar17) break;
          if (_Str != (char *)0x0) {
            FUN_18074b280(_Str);
          }
          local_1b0 = (char *)0x0;
          local_1a0 = local_1a0 & 0xffffffff00000000;
          local_1b8 = rglString_base::vftable;
          iVar19 = sscanf(pcVar17 + (longlong)pcVar4,"%[^\n^,]s",local_148);
          if (iVar19 == -1) {
            return CONCAT71((int7)(CONCAT44(extraout_var_02,iVar19) >> 8),1);
          }
        }
        if (_Str != (char *)0x0) {
          FUN_18074b280(_Str);
        }
        ppuVar9 = rglString_base::vftable;
      }
      goto LAB_18012d903;
    }
  }
  if (iVar19 == 0xd) {
    iVar19 = strcmp(*(char **)(param_2 + 8),"seen_tooltips");
    uVar3 = CONCAT44(extraout_var_03,iVar19);
    if (iVar19 == 0) {
      plVar21 = param_1 + 0x274;
      vector_destruct_elements_0x20(plVar21);
      pcVar4 = "";
      if (*(char **)(param_3 + 8) != (char *)0x0) {
        pcVar4 = *(char **)(param_3 + 8);
      }
      puVar16 = (undefined8 *)0x0;
      local_160 = pcVar4;
      iVar19 = sscanf(pcVar4,"%[^\n^,]s",local_148);
      ppuVar9 = (undefined **)CONCAT44(extraout_var_04,iVar19);
      puVar6 = puVar16;
      if (iVar19 != -1) {
        do {
          sscanf(pcVar4,"%c",local_198);
          lVar10 = -1;
          do {
            lVar7 = lVar10 + 1;
            lVar20 = lVar10 + 1;
            lVar10 = lVar7;
          } while (local_148[lVar20] != '\0');
          local_194 = (int)puVar6 + (int)lVar7 + 1;
          local_1b8 = rglVarString::vftable;
          local_168 = (undefined8 *)0x0;
          local_1b0 = (char *)0x0;
          local_1a8 = 0;
          local_1a0 = 0;
          puVar6 = (undefined8 *)0xffffffffffffffff;
          do {
            puVar11 = puVar6;
            puVar6 = (undefined8 *)((longlong)puVar11 + 1);
          } while (local_148[(longlong)puVar6] != '\0');
          if ((int)puVar6 == 0) {
            local_1a8 = 0;
            puVar6 = puVar16;
            puVar11 = puVar16;
            puVar12 = puVar16;
          }
          else {
            uVar14 = (int)puVar11 + 2;
            uVar18 = uVar14;
            if ((int)uVar14 < 0x10) {
              uVar18 = 0x10;
            }
            puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
            *(undefined1 *)puVar11 = 0;
            local_1b0 = (char *)puVar11;
            puVar12 = (undefined8 *)FUN_18074b310(puVar11);
            local_1a0 = CONCAT44(local_1a0._4_4_,(int)puVar12);
            local_168 = puVar12;
            memcpy(puVar11,local_148,(ulonglong)uVar14);
            local_1a8 = (int)puVar6;
          }
          puVar13 = (undefined8 *)param_1[0x275];
          if (puVar13 < (undefined8 *)param_1[0x276]) {
            param_1[0x275] = puVar13 + 4;
            *puVar13 = rglString_base::vftable;
            puVar13[1] = 0;
            *(undefined4 *)(puVar13 + 2) = 0;
            *puVar13 = rglVarString::vftable;
            *(int *)(puVar13 + 2) = (int)puVar6;
            puVar13[1] = puVar11;
            *(undefined4 *)((longlong)puVar13 + 0x1c) = 0;
            *(int *)(puVar13 + 3) = (int)puVar12;
            local_1a8 = 0;
            local_1a0._4_4_ = 0;
            local_170 = puVar13;
          }
          else {
            lVar10 = *plVar21;
            lVar20 = (longlong)puVar13 - lVar10 >> 5;
            if (lVar20 == 0) {
              lVar20 = 1;
LAB_18012dad2:
              puVar12 = (undefined8 *)
                        crash_write_memory_dump_core(DAT_180d9d9a8,lVar20 << 5,*(undefined1 *)(param_1 + 0x277));
              puVar13 = (undefined8 *)param_1[0x275];
              lVar10 = *plVar21;
            }
            else {
              lVar20 = lVar20 * 2;
              puVar12 = puVar16;
              if (lVar20 != 0) goto LAB_18012dad2;
            }
            local_170 = puVar12;
            local_150 = (undefined8 *)var_string_move_range(lVar10,puVar13,puVar12);
            *local_150 = rglString_base::vftable;
            local_150[1] = 0;
            *(undefined4 *)(local_150 + 2) = 0;
            *local_150 = rglVarString::vftable;
            *(int *)(local_150 + 2) = (int)puVar6;
            local_150[1] = puVar11;
            *(undefined4 *)((longlong)local_150 + 0x1c) = 0;
            *(int *)(local_150 + 3) = (int)local_168;
            local_1a8 = 0;
            local_1b0 = (char *)0x0;
            local_1a0 = 0;
            puVar12 = local_150 + 4;
            puVar6 = (undefined8 *)param_1[0x275];
            puVar11 = (undefined8 *)*plVar21;
            if (puVar11 != puVar6) {
              do {
                (**(code **)*puVar11)(puVar11,0);
                puVar11 = puVar11 + 4;
              } while (puVar11 != puVar6);
              puVar11 = (undefined8 *)*plVar21;
            }
            if (puVar11 != (undefined8 *)0x0) {
              FUN_18074b280(puVar11);
            }
            *plVar21 = (longlong)local_170;
            param_1[0x275] = puVar12;
            param_1[0x276] = local_170 + lVar20 * 4;
            pcVar4 = local_160;
          }
          puVar6 = (undefined8 *)(ulonglong)local_194;
          local_1b0 = (char *)0x0;
          local_1a0 = (ulonglong)local_1a0._4_4_ << 0x20;
          local_1b8 = rglString_base::vftable;
          ppuVar9 = (undefined **)0xffffffffffffffff;
          do {
            ppuVar9 = (undefined **)((longlong)ppuVar9 + 1);
          } while (pcVar4[(longlong)ppuVar9] != '\0');
          if (ppuVar9 <= (undefined **)(longlong)(int)local_194) break;
          iVar19 = sscanf(pcVar4 + (int)local_194,"%[^\n^,]s",local_148);
          if (iVar19 == -1) {
            return CONCAT71((int7)(CONCAT44(extraout_var_05,iVar19) >> 8),1);
          }
        } while( true );
      }
LAB_18012d903:
      return CONCAT71((int7)((ulonglong)ppuVar9 >> 8),1);
    }
  }
LAB_18012d5ad:
  return uVar3 & 0xffffffffffffff00;
}




// Function: options_save_scene_history
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_save_scene_history @ 0x18012dc10 */

void options_save_scene_history(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  char *pcVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  int iVar11;
  ulonglong uVar12;
  undefined **local_e8;
  void *local_e0;
  int local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  uint local_b8;
  undefined4 local_b0;
  undefined **local_a8;
  char *local_a0;
  uint local_98;
  undefined4 local_90;
  undefined **local_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  if (param_2 != 0) {
    local_48 = 0xfffffffffffffffe;
    uVar7 = 0;
    local_e8 = rglVarString::vftable;
    local_d0 = 0;
    local_e0 = (void *)0x0;
    local_d8 = 0;
    if (*(longlong *)(param_1 + 5000) - *(longlong *)(param_1 + 0x1380) >> 5 != 0) {
      FUN_180723470(&local_e8,"last_opened_scenes = ");
      lVar4 = *(longlong *)(param_1 + 5000);
      lVar6 = *(longlong *)(param_1 + 0x1380);
      uVar9 = uVar7;
      uVar12 = uVar7;
      if (lVar4 - lVar6 >> 5 != 1) {
        do {
          FUN_180722e70(&local_c8,lVar6 + uVar9 * 0x20);
          while ((0 < (int)local_b8 && (pcVar3 = strstr(local_c0," "), pcVar3 != (char *)0x0))) {
            iVar11 = 1;
            uVar8 = (int)pcVar3 - (int)local_c0;
            uVar9 = (ulonglong)uVar8;
            if (local_b8 < uVar8 + 1) {
              iVar11 = local_b8 - uVar8;
            }
            uVar8 = uVar8 + iVar11;
            if (uVar8 < local_b8) {
              lVar4 = (longlong)(int)uVar8;
              do {
                uVar9 = lVar4 - iVar11;
                local_c0[uVar9] = local_c0[lVar4];
                uVar8 = uVar8 + 1;
                lVar4 = lVar4 + 1;
              } while (uVar8 < local_b8);
            }
            local_b8 = local_b8 - iVar11;
            local_c0[local_b8] = '\0';
            local_88 = rglVarString::vftable;
            local_70 = 0;
            local_80 = (undefined4 *)0x0;
            local_78 = 0;
            puVar5 = (undefined4 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)(uVar9 >> 8),0x13));
            *(undefined1 *)puVar5 = 0;
            local_80 = puVar5;
            uVar2 = FUN_18074b310(puVar5);
            *puVar5 = DAT_180ae4d98;
            *(undefined2 *)(puVar5 + 1) = DAT_180ae4d9c;
            local_78 = 5;
            local_70._0_4_ = uVar2;
            FUN_180723cf0(&local_c8,(int)pcVar3 - (int)local_c0,&local_88);
            local_88 = rglVarString::vftable;
            FUN_18074b280(puVar5);
            local_80 = (undefined4 *)0x0;
            local_70 = (ulonglong)local_70._4_4_ << 0x20;
            local_88 = rglString_base::vftable;
          }
          pcVar3 = "";
          if (local_c0 != (char *)0x0) {
            pcVar3 = local_c0;
          }
          FUN_180723470(&local_e8,&DAT_180ae9074,pcVar3);
          local_c8 = rglVarString::vftable;
          if (local_c0 != (char *)0x0) {
            FUN_18074b280();
          }
          local_c0 = (char *)0x0;
          local_b0 = 0;
          local_c8 = rglString_base::vftable;
          uVar8 = (int)uVar12 + 1;
          lVar4 = *(longlong *)(param_1 + 5000);
          lVar6 = *(longlong *)(param_1 + 0x1380);
          uVar9 = (longlong)(int)uVar8;
          uVar12 = (ulonglong)uVar8;
        } while ((ulonglong)(longlong)(int)uVar8 < (lVar4 - lVar6 >> 5) - 1U);
      }
      FUN_180722e70(&local_a8,lVar6 + ((lVar4 - lVar6 & 0xffffffffffffffe0U) - 0x20));
      while ((0 < (int)local_98 && (pcVar3 = strstr(local_a0," "), pcVar3 != (char *)0x0))) {
        iVar11 = 1;
        uVar8 = (int)pcVar3 - (int)local_a0;
        uVar9 = (ulonglong)uVar8;
        if (local_98 < uVar8 + 1) {
          iVar11 = local_98 - uVar8;
        }
        uVar8 = uVar8 + iVar11;
        if (uVar8 < local_98) {
          uVar9 = (ulonglong)(int)uVar8;
          do {
            local_a0[uVar9 - (longlong)iVar11] = local_a0[uVar9];
            uVar8 = uVar8 + 1;
            uVar9 = uVar9 + 1;
          } while (uVar8 < local_98);
        }
        local_98 = local_98 - iVar11;
        local_a0[local_98] = '\0';
        local_68 = rglVarString::vftable;
        local_50 = 0;
        local_60 = (undefined4 *)0x0;
        local_58 = 0;
        puVar5 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)(uVar9 >> 8),0x13));
        *(undefined1 *)puVar5 = 0;
        local_60 = puVar5;
        uVar2 = FUN_18074b310(puVar5);
        *puVar5 = DAT_180ae4d98;
        *(undefined2 *)(puVar5 + 1) = DAT_180ae4d9c;
        local_58 = 5;
        local_50._0_4_ = uVar2;
        FUN_180723cf0(&local_a8,(int)pcVar3 - (int)local_a0,&local_68);
        local_68 = rglVarString::vftable;
        FUN_18074b280(puVar5);
        local_60 = (undefined4 *)0x0;
        local_50 = (ulonglong)local_50._4_4_ << 0x20;
        local_68 = rglString_base::vftable;
      }
      pcVar3 = "";
      if (local_a0 != (char *)0x0) {
        pcVar3 = local_a0;
      }
      FUN_180723470(&local_e8,&DAT_180ae08bc,pcVar3);
      local_a8 = rglVarString::vftable;
      if (local_a0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_a0 = (char *)0x0;
      local_90 = 0;
      local_a8 = rglString_base::vftable;
    }
    if (*(longlong *)(param_1 + 0x13a8) - *(longlong *)(param_1 + 0x13a0) >> 5 != 0) {
      FUN_180723470(&local_e8,"seen_tooltips = ");
      lVar4 = *(longlong *)(param_1 + 0x13a8);
      lVar6 = *(longlong *)(param_1 + 0x13a0);
      uVar9 = uVar7;
      if (lVar4 - lVar6 >> 5 != 1) {
        do {
          puVar1 = *(undefined1 **)(uVar7 + 8 + lVar6);
          puVar10 = &DAT_180a6d643;
          if (puVar1 != (undefined1 *)0x0) {
            puVar10 = puVar1;
          }
          FUN_180723470(&local_e8,&DAT_180ae9074,puVar10);
          uVar8 = (int)uVar9 + 1;
          uVar7 = uVar7 + 0x20;
          lVar4 = *(longlong *)(param_1 + 0x13a8);
          lVar6 = *(longlong *)(param_1 + 0x13a0);
          uVar9 = (ulonglong)uVar8;
        } while ((ulonglong)(longlong)(int)uVar8 < (lVar4 - lVar6 >> 5) - 1U);
      }
      puVar1 = *(undefined1 **)(((lVar4 - lVar6 & 0xffffffffffffffe0U) - 0x18) + lVar6);
      puVar10 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar10 = puVar1;
      }
      FUN_180723470(&local_e8,&DAT_180ae08bc,puVar10);
    }
    fwrite(local_e0,1,(longlong)local_d8,*(FILE **)(param_2 + 8));
    if (*(FILE **)(param_2 + 8) != (FILE *)0x0) {
      fclose(*(FILE **)(param_2 + 8));
      *(undefined8 *)(param_2 + 8) = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    local_e8 = rglVarString::vftable;
    if (local_e0 != (void *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




// Function: FUN_18012e160
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e160 @ 0x18012e160 */

void FUN_18012e160(longlong param_1)

{
  if (DAT_180d9d9a0 != 0) {
    *(bool *)(DAT_180d9d9a0 + 1) = *(int *)(param_1 + 0x11c0) != 0;
  }
  return;
}




// Function: FUN_18012e180
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e180 @ 0x18012e180 */

void FUN_18012e180(longlong param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x48) = *param_2;
  return;
}




// Function: FUN_18012e190
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e190 @ 0x18012e190 */

void FUN_18012e190(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018012e198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 8) + 0x10))(param_1 + 8);
  return;
}




// Function: FUN_18012e1a0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e1a0 @ 0x18012e1a0 */

void FUN_18012e1a0(longlong param_1,undefined4 *param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  lVar1 = param_1 + 0x50;
  *(undefined4 *)(param_1 + 0x48) = *param_2;
  if (lVar1 != param_3) {
    if (*(code **)(param_1 + 0x60) != (code *)0x0) {
      (**(code **)(param_1 + 0x60))(lVar1,0,0);
    }
    uVar2 = 0;
    if (*(code **)(param_3 + 0x10) != (code *)0x0) {
      (**(code **)(param_3 + 0x10))(lVar1,param_3,1);
      uVar2 = *(undefined8 *)(param_3 + 0x10);
    }
    *(undefined8 *)(param_1 + 0x60) = uVar2;
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_3 + 0x18);
  }
  return;
}




// Function: FUN_18012e210
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e210 @ 0x18012e210 */

longlong FUN_18012e210(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  if (param_1 != param_2) {
    if (*(code **)(param_1 + 0x10) != (code *)0x0) {
      (**(code **)(param_1 + 0x10))(param_1,0,0);
    }
    uVar1 = 0;
    if (*(code **)(param_2 + 0x10) != (code *)0x0) {
      (**(code **)(param_2 + 0x10))(param_1,param_2,1);
      uVar1 = *(undefined8 *)(param_2 + 0x10);
    }
    *(undefined8 *)(param_1 + 0x10) = uVar1;
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  }
  return param_1;
}




// Function: FUN_18012e280
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e280 @ 0x18012e280 */

longlong FUN_18012e280(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ed90;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e2b0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e2b0 @ 0x18012e2b0 */

longlong FUN_18012e2b0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ed70;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e2e0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e2e0 @ 0x18012e2e0 */

longlong FUN_18012e2e0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ed50;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e310
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e310 @ 0x18012e310 */

longlong FUN_18012e310(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ed30;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e340
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e340 @ 0x18012e340 */

longlong FUN_18012e340(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ed10;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ecc0;
  return param_1;
}




// Function: FUN_18012e370
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e370 @ 0x18012e370 */

longlong FUN_18012e370(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ecf0;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ecc0;
  return param_1;
}




// Function: FUN_18012e3a0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e3a0 @ 0x18012e3a0 */

longlong FUN_18012e3a0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ecd0;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ecc0;
  return param_1;
}




// Function: FUN_18012e3d0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e3d0 @ 0x18012e3d0 */

longlong FUN_18012e3d0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012eca0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e400
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e400 @ 0x18012e400 */

longlong FUN_18012e400(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ec80;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ec70;
  return param_1;
}




// Function: FUN_18012e430
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e430 @ 0x18012e430 */

longlong FUN_18012e430(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ec50;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ec40;
  return param_1;
}




// Function: FUN_18012e460
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e460 @ 0x18012e460 */

longlong FUN_18012e460(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ec20;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e490
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e490 @ 0x18012e490 */

longlong FUN_18012e490(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ec00;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e4c0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e4c0 @ 0x18012e4c0 */

longlong FUN_18012e4c0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ebe0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e4f0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e4f0 @ 0x18012e4f0 */

longlong FUN_18012e4f0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ebc0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e520
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e520 @ 0x18012e520 */

longlong FUN_18012e520(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012eba0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e550
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e550 @ 0x18012e550 */

longlong FUN_18012e550(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f0f0;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ec70;
  return param_1;
}




// Function: FUN_18012e570
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e570 @ 0x18012e570 */

longlong FUN_18012e570(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f0d0;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012f0c0;
  return param_1;
}




// Function: FUN_18012e590
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e590 @ 0x18012e590 */

longlong FUN_18012e590(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f0a0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e5b0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e5b0 @ 0x18012e5b0 */

longlong FUN_18012e5b0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f080;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ec40;
  return param_1;
}




// Function: FUN_18012e5d0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e5d0 @ 0x18012e5d0 */

longlong FUN_18012e5d0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f060;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ec40;
  return param_1;
}




// Function: FUN_18012e5f0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e5f0 @ 0x18012e5f0 */

longlong FUN_18012e5f0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f040;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ec70;
  return param_1;
}




// Function: FUN_18012e610
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e610 @ 0x18012e610 */

longlong FUN_18012e610(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f020;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e630
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e630 @ 0x18012e630 */

longlong FUN_18012e630(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012f000;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e650
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e650 @ 0x18012e650 */

longlong FUN_18012e650(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012efe0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e670
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e670 @ 0x18012e670 */

longlong FUN_18012e670(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012efc0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e690
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e690 @ 0x18012e690 */

longlong FUN_18012e690(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012efa0;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ecc0;
  return param_1;
}




// Function: FUN_18012e6b0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e6b0 @ 0x18012e6b0 */

longlong FUN_18012e6b0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ef80;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ecc0;
  return param_1;
}




// Function: FUN_18012e6d0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e6d0 @ 0x18012e6d0 */

longlong FUN_18012e6d0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ef60;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ef50;
  return param_1;
}




// Function: FUN_18012e6f0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e6f0 @ 0x18012e6f0 */

longlong FUN_18012e6f0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ef30;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e710
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e710 @ 0x18012e710 */

longlong FUN_18012e710(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ef10;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e730
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e730 @ 0x18012e730 */

longlong FUN_18012e730(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012eef0;
  *(undefined1 **)(param_1 + 0x18) = &LAB_18012ecc0;
  return param_1;
}




// Function: FUN_18012e750
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e750 @ 0x18012e750 */

longlong FUN_18012e750(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012eed0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e770
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e770 @ 0x18012e770 */

longlong FUN_18012e770(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012eeb0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e790
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e790 @ 0x18012e790 */

longlong FUN_18012e790(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ee90;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e7b0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e7b0 @ 0x18012e7b0 */

longlong FUN_18012e7b0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ee70;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e7d0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e7d0 @ 0x18012e7d0 */

longlong FUN_18012e7d0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ee50;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e7f0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e7f0 @ 0x18012e7f0 */

longlong FUN_18012e7f0(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ee30;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e810
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e810 @ 0x18012e810 */

longlong FUN_18012e810(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012ee10;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e830
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e830 @ 0x18012e830 */

longlong FUN_18012e830(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012edf0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e850
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e850 @ 0x18012e850 */

longlong FUN_18012e850(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012edd0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e870
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e870 @ 0x18012e870 */

longlong FUN_18012e870(longlong param_1)

{
  *(undefined1 **)(param_1 + 0x10) = &LAB_18012edb0;
  *(code **)(param_1 + 0x18) = FUN_18012e890;
  return param_1;
}




// Function: FUN_18012e890
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e890 @ 0x18012e890 */

bool FUN_18012e890(uint *param_1)

{
  return *param_1 < 2;
}




// Function: FUN_18012e8a0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e8a0 @ 0x18012e8a0 */

TypeDescriptor * FUN_18012e8a0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_654af639a41166fbe30e6485ca063b9c>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012e8c0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e8c0 @ 0x18012e8c0 */

TypeDescriptor * FUN_18012e8c0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_68ab5f4e6b0b260e364854d6c1e4aa75>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012e8e0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e8e0 @ 0x18012e8e0 */

TypeDescriptor * FUN_18012e8e0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_d69bfcaabb75f0e5d841f2b1b6543ca3>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012e900
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e900 @ 0x18012e900 */

TypeDescriptor * FUN_18012e900(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_77d665d65107419e7f6b9b8d1457f4fe>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012e920
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e920 @ 0x18012e920 */

TypeDescriptor * FUN_18012e920(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_173d53eaad20572a8c4a45191b12be99>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012e940
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e940 @ 0x18012e940 */

TypeDescriptor * FUN_18012e940(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_dac0f445f7b3c5151c1b69945b9d93b6>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012e960
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e960 @ 0x18012e960 */

TypeDescriptor * FUN_18012e960(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_4266c660f8bd5cea67aa49718164fecf>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012e980
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e980 @ 0x18012e980 */

TypeDescriptor * FUN_18012e980(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_20530e611dbec4cabe4b129cd4d5a785>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012e9a0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e9a0 @ 0x18012e9a0 */

TypeDescriptor * FUN_18012e9a0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_a98623332beed3dc59df21cd5535c429>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012e9c0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e9c0 @ 0x18012e9c0 */

TypeDescriptor * FUN_18012e9c0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_0663cc7ec5a70abe09a35340e79e7b86>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012e9e0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012e9e0 @ 0x18012e9e0 */

TypeDescriptor * FUN_18012e9e0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_d78c0bf03c1d94b09f4219caa41b6c53>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012ea00
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012ea00 @ 0x18012ea00 */

TypeDescriptor * FUN_18012ea00(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_dc287f57c55cf463092f956240b07174>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012ea20
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012ea20 @ 0x18012ea20 */

TypeDescriptor * FUN_18012ea20(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_92a533fb099f9109d5a45013b2c488bc>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012ea40
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012ea40 @ 0x18012ea40 */

TypeDescriptor * FUN_18012ea40(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_a551409204df4309f0e1004423390635>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012ea60
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012ea60 @ 0x18012ea60 */

TypeDescriptor * FUN_18012ea60(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_9e297c7a8f975c19b50e86215ce8493f>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012ea80
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012ea80 @ 0x18012ea80 */

TypeDescriptor * FUN_18012ea80(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_0f23fdb8303cb4b0ff4ad75f625637ae>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012eaa0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012eaa0 @ 0x18012eaa0 */

TypeDescriptor * FUN_18012eaa0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_31408d1006e669873c54b7a49b87a2d3>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012eac0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012eac0 @ 0x18012eac0 */

TypeDescriptor * FUN_18012eac0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_44213fa8b2de06c2dd8cd7a2b3126a36>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012eae0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012eae0 @ 0x18012eae0 */

TypeDescriptor * FUN_18012eae0(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_7610d303f8b58a3f8d3136020aede920>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012eb00
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012eb00 @ 0x18012eb00 */

TypeDescriptor * FUN_18012eb00(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_710f1edd8fe444866fb960ee05017dd9>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012eb20
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012eb20 @ 0x18012eb20 */

TypeDescriptor * FUN_18012eb20(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_093998e00953da7c6c56bfbc813f5a56>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012eb40
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012eb40 @ 0x18012eb40 */

TypeDescriptor * FUN_18012eb40(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_47c06948a2cb6e32198e5225f9d07e2a>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012eb60
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012eb60 @ 0x18012eb60 */

TypeDescriptor * FUN_18012eb60(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_e82a4bf5bc4261227d8aef3f2b721db1>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012eb80
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012eb80 @ 0x18012eb80 */

TypeDescriptor * FUN_18012eb80(TypeDescriptor *param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_d6848827135d68946332846fefb60f8c>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: FUN_18012f160
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012f160 @ 0x18012f160 */

undefined * FUN_18012f160(void)

{
  return &DAT_180e57aa0;
}




// Function: sscanf
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* sscanf @ 0x18012f170 */

/* Library Function - Single Match
    sscanf
   
   Library: Visual Studio 2019 Release */

int __cdecl sscanf(char *_Src,char *_Format,...)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  puVar1 = (undefined8 *)FUN_18012f160();
  iVar2 = __stdio_common_vsscanf(*puVar1,_Src,0xffffffffffffffff,_Format,0,&local_res18);
  return iVar2;
}




// Function: FUN_18012f1d0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012f1d0 @ 0x18012f1d0 */

undefined8 FUN_18012f1d0(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)(param_1 + 0xe0);
  if (3 < iVar1) {
    return 4;
  }
  if (iVar1 == 3) {
    return 3;
  }
  if (iVar1 == 2) {
    return 2;
  }
  if (iVar1 == 1) {
    return 1;
  }
  uVar2 = 5;
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  return uVar2;
}




// Function: options_value_01
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_01 @ 0x18012f220 */

void options_value_01(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1bf0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1bf8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1ba0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1ba0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1b90) = *(undefined4 *)(param_1 + 0x1bd8);
    return;
  }
  *(undefined4 *)(param_1 + 0x1b90) = param_2;
  return;
}




// Function: options_value_02
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_02 @ 0x18012f2a0 */

void options_value_02(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1fe0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1fe8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1f90) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1f90);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1f80) = *(undefined4 *)(param_1 + 0x1fc8);
    return;
  }
  *(undefined4 *)(param_1 + 0x1f80) = param_2;
  return;
}




// Function: options_value_03
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_03 @ 0x18012f320 */

void options_value_03(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x20c0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x20c8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2070) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x2070);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x2060) = *(undefined4 *)(param_1 + 0x20a8);
    return;
  }
  *(undefined4 *)(param_1 + 0x2060) = param_2;
  return;
}




// Function: options_value_04
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_04 @ 0x18012f3a0 */

void options_value_04(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x2210) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x2218))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x21c0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x21c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x21b0) = *(undefined4 *)(param_1 + 0x21f8);
    return;
  }
  *(undefined4 *)(param_1 + 0x21b0) = param_2;
  return;
}




// Function: options_value_05
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_05 @ 0x18012f420 */

void options_value_05(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x2280) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x2288))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2230) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x2230);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x2220) = *(undefined4 *)(param_1 + 0x2268);
    return;
  }
  *(undefined4 *)(param_1 + 0x2220) = param_2;
  return;
}




// Function: options_value_06
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_06 @ 0x18012f4a0 */

void options_value_06(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x21a0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x21a8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2150) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x2150);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x2140) = *(undefined4 *)(param_1 + 0x2188);
    return;
  }
  *(undefined4 *)(param_1 + 0x2140) = param_2;
  return;
}




// Function: options_value_07
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_07 @ 0x18012f520 */

void options_value_07(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x2130) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x2138))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x20e0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x20e0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x20d0) = *(undefined4 *)(param_1 + 0x2118);
    return;
  }
  *(undefined4 *)(param_1 + 0x20d0) = param_2;
  return;
}




// Function: options_value_08
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_08 @ 0x18012f5a0 */

void options_value_08(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x13a0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x13a8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1350) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1350);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1340) = *(undefined4 *)(param_1 + 5000);
    return;
  }
  *(undefined4 *)(param_1 + 0x1340) = param_2;
  return;
}




// Function: options_value_09
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_09 @ 0x18012f620 */

void options_value_09(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1170) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1178))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1120) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1120);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1110) = *(undefined4 *)(param_1 + 0x1158);
    return;
  }
  *(undefined4 *)(param_1 + 0x1110) = param_2;
  return;
}




// Function: options_value_10
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_10 @ 0x18012f6a0 */

void options_value_10(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1100) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1108))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x10b0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x10b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x10a0) = *(undefined4 *)(param_1 + 0x10e8);
    return;
  }
  *(undefined4 *)(param_1 + 0x10a0) = param_2;
  return;
}




// Function: options_value_11
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_11 @ 0x18012f720 */

void options_value_11(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1090) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1098))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1040) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1040);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1030) = *(undefined4 *)(param_1 + 0x1078);
    return;
  }
  *(undefined4 *)(param_1 + 0x1030) = param_2;
  return;
}




// Function: options_value_12
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_12 @ 0x18012f7a0 */

void options_value_12(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1020) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1028))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xfd0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xfd0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xfc0) = *(undefined4 *)(param_1 + 0x1008);
    return;
  }
  *(undefined4 *)(param_1 + 0xfc0) = param_2;
  return;
}




// Function: options_value_13
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_13 @ 0x18012f820 */

void options_value_13(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xfb0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xfb8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xf60) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xf60);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xf50) = *(undefined4 *)(param_1 + 0xf98);
    return;
  }
  *(undefined4 *)(param_1 + 0xf50) = param_2;
  return;
}




// Function: options_value_14
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_14 @ 0x18012f8a0 */

void options_value_14(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xf40) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xf48))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xef0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xef0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xee0) = *(undefined4 *)(param_1 + 0xf28);
    return;
  }
  *(undefined4 *)(param_1 + 0xee0) = param_2;
  return;
}




// Function: FUN_18012f920
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012f920 @ 0x18012f920 */

undefined4 FUN_18012f920(longlong param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    return 1;
  }
  if (param_2 == 2) {
    return 2;
  }
  if (param_2 != 3) {
    if (param_2 != 5) {
      return 4;
    }
    return *(undefined4 *)(param_1 + 0xe70);
  }
  return 3;
}




// Function: options_value_15
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_15 @ 0x18012f960 */

void options_value_15(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xed0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xed8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xe80) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xe80);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xe70) = *(undefined4 *)(param_1 + 0xeb8);
    return;
  }
  *(undefined4 *)(param_1 + 0xe70) = param_2;
  return;
}




// Function: FUN_18012f9e0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_18012f9e0 @ 0x18012f9e0 */

undefined4 FUN_18012f9e0(longlong param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    return 1;
  }
  if (param_2 == 2) {
    return 2;
  }
  if (param_2 != 3) {
    if (param_2 != 5) {
      return 4;
    }
    return *(undefined4 *)(param_1 + 0xe00);
  }
  return 3;
}




// Function: options_value_16
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_16 @ 0x18012fa20 */

void options_value_16(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xe60) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xe68))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xe10) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xe10);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xe00) = *(undefined4 *)(param_1 + 0xe48);
    return;
  }
  *(undefined4 *)(param_1 + 0xe00) = param_2;
  return;
}




// Function: options_value_17
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_17 @ 0x18012faa0 */

void options_value_17(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xdf0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xdf8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xda0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xda0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xd90) = *(undefined4 *)(param_1 + 0xdd8);
    return;
  }
  *(undefined4 *)(param_1 + 0xd90) = param_2;
  return;
}




// Function: options_value_18
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_18 @ 0x18012fb20 */

void options_value_18(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xd80) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xd88))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xd30) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xd30);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xd20) = *(undefined4 *)(param_1 + 0xd68);
    return;
  }
  *(undefined4 *)(param_1 + 0xd20) = param_2;
  return;
}




// Function: options_value_19
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_19 @ 0x18012fba0 */

void options_value_19(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xd10) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xd18))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xcc0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xcc0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xcb0) = *(undefined4 *)(param_1 + 0xcf8);
    return;
  }
  *(undefined4 *)(param_1 + 0xcb0) = param_2;
  return;
}




// Function: options_value_20
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_20 @ 0x18012fc20 */

void options_value_20(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xca0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xca8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xc50) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xc50);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xc40) = *(undefined4 *)(param_1 + 0xc88);
    return;
  }
  *(undefined4 *)(param_1 + 0xc40) = param_2;
  return;
}




// Function: options_value_21
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_21 @ 0x18012fca0 */

void options_value_21(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xc30) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xc38))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xbe0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xbe0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xbd0) = *(undefined4 *)(param_1 + 0xc18);
    return;
  }
  *(undefined4 *)(param_1 + 0xbd0) = param_2;
  return;
}




// Function: options_value_22
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_22 @ 0x18012fd20 */

void options_value_22(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xbc0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xbc8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xb70) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xb70);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xb60) = *(undefined4 *)(param_1 + 0xba8);
    return;
  }
  *(undefined4 *)(param_1 + 0xb60) = param_2;
  return;
}




// Function: options_value_23
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_23 @ 0x18012fda0 */

void options_value_23(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xb50) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xb58))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xb00) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xb00);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xaf0) = *(undefined4 *)(param_1 + 0xb38);
    return;
  }
  *(undefined4 *)(param_1 + 0xaf0) = param_2;
  return;
}




// Function: options_value_24
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_24 @ 0x18012fe20 */

void options_value_24(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xae0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xae8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xa90) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xa90);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xa80) = *(undefined4 *)(param_1 + 0xac8);
    return;
  }
  *(undefined4 *)(param_1 + 0xa80) = param_2;
  return;
}




// Function: options_value_25
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_25 @ 0x18012fea0 */

void options_value_25(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xa70) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xa78))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xa20) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xa20);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xa10) = *(undefined4 *)(param_1 + 0xa58);
    return;
  }
  *(undefined4 *)(param_1 + 0xa10) = param_2;
  return;
}




// Function: options_value_26
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_26 @ 0x18012ff20 */

void options_value_26(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0xa00) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0xa08))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x9b0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x9b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x9a0) = *(undefined4 *)(param_1 + 0x9e8);
    return;
  }
  *(undefined4 *)(param_1 + 0x9a0) = param_2;
  return;
}




// Function: options_value_27
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_27 @ 0x18012ffa0 */

void options_value_27(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x990) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x998))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x940) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x940);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x930) = *(undefined4 *)(param_1 + 0x978);
    return;
  }
  *(undefined4 *)(param_1 + 0x930) = param_2;
  return;
}




// Function: options_value_28
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_28 @ 0x180130020 */

void options_value_28(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x920) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x928))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x8d0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x8d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x8c0) = *(undefined4 *)(param_1 + 0x908);
    return;
  }
  *(undefined4 *)(param_1 + 0x8c0) = param_2;
  return;
}




// Function: options_value_29
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_29 @ 0x1801300a0 */

void options_value_29(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x8b0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x8b8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x860) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x860);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x850) = *(undefined4 *)(param_1 + 0x898);
    return;
  }
  *(undefined4 *)(param_1 + 0x850) = param_2;
  return;
}




// Function: options_value_30
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_30 @ 0x180130120 */

void options_value_30(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x840) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x848))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x7f0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x7f0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x7e0) = *(undefined4 *)(param_1 + 0x828);
    return;
  }
  *(undefined4 *)(param_1 + 0x7e0) = param_2;
  return;
}




// Function: options_value_31
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_31 @ 0x1801301a0 */

void options_value_31(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 2000) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x7d8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x780) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x780);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x770) = *(undefined4 *)(param_1 + 0x7b8);
    return;
  }
  *(undefined4 *)(param_1 + 0x770) = param_2;
  return;
}




// Function: options_value_32
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_32 @ 0x180130220 */

void options_value_32(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x760) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x768))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x710) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x710);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x700) = *(undefined4 *)(param_1 + 0x748);
    return;
  }
  *(undefined4 *)(param_1 + 0x700) = param_2;
  return;
}




// Function: options_value_33
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_33 @ 0x1801302a0 */

void options_value_33(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x6f0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x6f8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x6a0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x6a0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x690) = *(undefined4 *)(param_1 + 0x6d8);
    return;
  }
  *(undefined4 *)(param_1 + 0x690) = param_2;
  return;
}




// Function: options_value_34
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_34 @ 0x180130320 */

void options_value_34(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x680) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x688))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x630) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x630);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x620) = *(undefined4 *)(param_1 + 0x668);
    return;
  }
  *(undefined4 *)(param_1 + 0x620) = param_2;
  return;
}




// Function: options_value_35
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_35 @ 0x1801303a0 */

void options_value_35(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x610) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x618))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x5c0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x5c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x5b0) = *(undefined4 *)(param_1 + 0x5f8);
    return;
  }
  *(undefined4 *)(param_1 + 0x5b0) = param_2;
  return;
}




// Function: options_value_36
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_36 @ 0x180130420 */

void options_value_36(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x5a0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x5a8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x550) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x550);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x540) = *(undefined4 *)(param_1 + 0x588);
    return;
  }
  *(undefined4 *)(param_1 + 0x540) = param_2;
  return;
}




// Function: FUN_1801304a0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1801304a0 @ 0x1801304a0 */

undefined4 FUN_1801304a0(longlong param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    return 1;
  }
  if (param_2 == 2) {
    return 3;
  }
  if (param_2 != 3) {
    if (param_2 != 5) {
      return 5;
    }
    return *(undefined4 *)(param_1 + 0x460);
  }
  return 4;
}




// Function: options_value_37
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_37 @ 0x1801304e0 */

void options_value_37(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x450) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x458))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x400) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x400);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x3f0) = *(undefined4 *)(param_1 + 0x438);
    return;
  }
  *(undefined4 *)(param_1 + 0x3f0) = param_2;
  return;
}




// Function: FUN_180130560
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130560 @ 0x180130560 */

undefined4 FUN_180130560(longlong param_1,int param_2)

{
  if (param_2 == 0) {
    return 1;
  }
  if (param_2 == 1) {
    return 2;
  }
  if (param_2 == 2) {
    return 3;
  }
  if (param_2 != 3) {
    if (param_2 != 5) {
      return 5;
    }
    return *(undefined4 *)(param_1 + 0x2a0);
  }
  return 4;
}




// Function: options_value_38
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_38 @ 0x1801305a0 */

void options_value_38(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x300) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x308))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x2b0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x2b0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x2a0) = *(undefined4 *)(param_1 + 0x2e8);
    return;
  }
  *(undefined4 *)(param_1 + 0x2a0) = param_2;
  return;
}




// Function: FUN_180130620
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130620 @ 0x180130620 */

undefined4 FUN_180130620(longlong param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    return 1;
  }
  if (param_2 == 2) {
    return 2;
  }
  if (param_2 != 3) {
    if (param_2 != 5) {
      return 4;
    }
    return *(undefined4 *)(param_1 + 0x230);
  }
  return 3;
}




// Function: options_value_39
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_39 @ 0x180130660 */

void options_value_39(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x290) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x298))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x240) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x240);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_1 + 0x278);
    return;
  }
  *(undefined4 *)(param_1 + 0x230) = param_2;
  return;
}




// Function: options_value_40
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_40 @ 0x1801306e0 */

void options_value_40(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x220) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x228))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1d0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1d0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_1 + 0x208);
    return;
  }
  *(undefined4 *)(param_1 + 0x1c0) = param_2;
  return;
}




// Function: FUN_180130760
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130760 @ 0x180130760 */

undefined4 FUN_180130760(longlong param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    return 1;
  }
  if (param_2 == 2) {
    return 2;
  }
  if (param_2 != 3) {
    if (param_2 != 5) {
      return 5;
    }
    return *(undefined4 *)(param_1 + 0x150);
  }
  return 3;
}




// Function: options_value_41
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_41 @ 0x1801307a0 */

void options_value_41(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1b0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1b8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x160) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x160);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x198);
    return;
  }
  *(undefined4 *)(param_1 + 0x150) = param_2;
  return;
}




// Function: FUN_180130820
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130820 @ 0x180130820 */

undefined4 FUN_180130820(longlong param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    return 1;
  }
  if (param_2 == 2) {
    return 2;
  }
  if (param_2 != 3) {
    if (param_2 != 5) {
      return 4;
    }
    return *(undefined4 *)(param_1 + 0xe0);
  }
  return 3;
}




// Function: options_value_42
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_42 @ 0x180130860 */

void options_value_42(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x140) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x148))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0xf0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0xf0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x128);
    return;
  }
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  return;
}




// Function: options_value_43
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_43 @ 0x1801308e0 */

void options_value_43(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x3e0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 1000))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x390);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x380) = *(undefined4 *)(param_1 + 0x3c8);
    return;
  }
  *(undefined4 *)(param_1 + 0x380) = param_2;
  return;
}




// Function: options_value_44
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_44 @ 0x180130960 */

void options_value_44(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x370) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x378))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 800) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 800);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(param_1 + 0x358);
    return;
  }
  *(undefined4 *)(param_1 + 0x310) = param_2;
  return;
}




// Function: options_value_45
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_45 @ 0x1801309e0 */

void options_value_45(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x530) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x538))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x4e0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x4e0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x4d0) = *(undefined4 *)(param_1 + 0x518);
    return;
  }
  *(undefined4 *)(param_1 + 0x4d0) = param_2;
  return;
}




// Function: options_value_46
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* options_value_46 @ 0x180130a60 */

void options_value_46(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x4c0) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x4c8))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x470) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x470);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x460) = *(undefined4 *)(param_1 + 0x4a8);
    return;
  }
  *(undefined4 *)(param_1 + 0x460) = param_2;
  return;
}




// Function: imgui_window
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* imgui_window @ 0x180130ae0 */

undefined4 imgui_window(longlong param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) != -1) {
    iVar1 = strcmp("_IMWINDOW",(char *)(param_1 + 0x18));
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}




// Function: FUN_180130b10
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130b10 @ 0x180130b10 */

void FUN_180130b10(longlong param_1,undefined4 param_2,undefined1 param_3,undefined4 param_4)

{
  FUN_1802d41c0(param_1,*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),param_2,
                param_3,param_4);
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}




// Function: FUN_180130b50
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130b50 @ 0x180130b50 */

undefined4 * FUN_180130b50(undefined4 *param_1)

{
  *param_1 = 0x7f7fffff;
  param_1[1] = 0x7f7fffff;
  param_1[2] = 0xff7fffff;
  param_1[3] = 0xff7fffff;
  return param_1;
}




// Function: FUN_180130b70
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130b70 @ 0x180130b70 */

undefined4 * FUN_180130b70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  return param_1;
}




// Function: FUN_180130ba0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130ba0 @ 0x180130ba0 */

float * FUN_180130ba0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[3];
  fVar2 = param_1[1];
  *param_2 = param_1[2] - *param_1;
  param_2[1] = fVar1 - fVar2;
  return param_2;
}




// Function: FUN_180130bc0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130bc0 @ 0x180130bc0 */

float FUN_180130bc0(float *param_1)

{
  return param_1[2] - *param_1;
}




// Function: FUN_180130bd0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130bd0 @ 0x180130bd0 */

float FUN_180130bd0(longlong param_1)

{
  return *(float *)(param_1 + 0xc) - *(float *)(param_1 + 4);
}




// Function: FUN_180130be0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130be0 @ 0x180130be0 */

undefined1 FUN_180130be0(longlong param_1,longlong param_2)

{
  if (((*(float *)(param_1 + 4) < *(float *)(param_2 + 4) ||
        *(float *)(param_1 + 4) == *(float *)(param_2 + 4)) &&
      (*(float *)(param_2 + 8) <= *(float *)(param_1 + 8))) &&
     (*(float *)(param_2 + 0xc) <= *(float *)(param_1 + 0xc))) {
    return 1;
  }
  return 0;
}




// Function: FUN_180130c10
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130c10 @ 0x180130c10 */

undefined1 FUN_180130c10(float *param_1,float *param_2)

{
  if ((((param_2[1] <= param_1[3] && param_1[3] != param_2[1]) && (param_1[1] < param_2[3])) &&
      (*param_2 <= param_1[2] && param_1[2] != *param_2)) && (*param_1 < param_2[2])) {
    return 1;
  }
  return 0;
}




// Function: FUN_180130c40
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130c40 @ 0x180130c40 */

void FUN_180130c40(float *param_1,float param_2)

{
  *param_1 = *param_1 - param_2;
  param_1[1] = param_1[1] - param_2;
  param_1[2] = param_2 + param_1[2];
  param_1[3] = param_2 + param_1[3];
  return;
}




// Function: FUN_180130c80
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130c80 @ 0x180130c80 */

void FUN_180130c80(float *param_1,float *param_2)

{
  *param_1 = *param_1 - *param_2;
  param_1[1] = param_1[1] - param_2[1];
  param_1[2] = *param_2 + param_1[2];
  param_1[3] = param_2[1] + param_1[3];
  return;
}




// Function: FUN_180130cc0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130cc0 @ 0x180130cc0 */

void FUN_180130cc0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  if (*param_2 <= *param_1) {
    fVar1 = *param_1;
  }
  fVar2 = param_2[1];
  if (param_2[1] <= param_1[1]) {
    fVar2 = param_1[1];
  }
  *(ulonglong *)param_1 = CONCAT44(fVar2,fVar1);
  fVar1 = param_2[2];
  if (param_1[2] <= param_2[2]) {
    fVar1 = param_1[2];
  }
  fVar2 = param_1[3];
  if (param_2[3] <= param_1[3]) {
    fVar2 = param_2[3];
  }
  param_1[2] = fVar1;
  param_1[3] = fVar2;
  return;
}




// Function: FUN_180130d00
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130d00 @ 0x180130d00 */

void FUN_180130d00(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  iVar1 = iVar2;
  if (*(int *)(param_1 + 0x48) < iVar2) {
    iVar1 = *(int *)(param_1 + 0x48);
  }
  *(int *)(param_1 + 0x48) = iVar1;
  iVar1 = iVar2;
  if (*(int *)(param_1 + 0x4c) < iVar2) {
    iVar1 = *(int *)(param_1 + 0x4c);
  }
  *(int *)(param_1 + 0x4c) = iVar1;
  if (*(int *)(param_1 + 0x50) < iVar2) {
    iVar2 = *(int *)(param_1 + 0x50);
  }
  *(int *)(param_1 + 0x50) = iVar2;
  return;
}




// Function: FUN_180130d30
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130d30 @ 0x180130d30 */

void FUN_180130d30(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x57) = 0;
  return;
}




// Function: FUN_180130d50
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130d50 @ 0x180130d50 */

float * FUN_180130d50(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_1 + 0x40);
  fVar3 = *(float *)(param_1 + 0x4c);
  fVar4 = *(float *)(param_1 + 0x48);
  *param_2 = fVar2;
  param_2[1] = fVar1;
  param_2[3] = fVar1 + fVar3;
  param_2[2] = fVar2 + fVar4;
  return param_2;
}




// Function: FUN_180130d90
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130d90 @ 0x180130d90 */

float FUN_180130d90(longlong param_1)

{
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    return 0.0;
  }
  return *(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(param_1 + 0x2d8) *
         *(float *)(param_1 + 0x2dc) +
         *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660);
}




// Function: FUN_180130dd0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130dd0 @ 0x180130dd0 */

float FUN_180130dd0(longlong param_1)

{
  if ((*(uint *)(param_1 + 0xc) & 0x400) != 0) {
    return *(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(param_1 + 0x2d8) *
           *(float *)(param_1 + 0x2dc) + *(float *)(param_1 + 0x184) +
           *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660);
  }
  return 0.0;
}




// Function: FUN_180130e20
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130e20 @ 0x180130e20 */

float * FUN_180130e20(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = 0.0;
  if ((*(uint *)(param_1 + 0xc) & 1) == 0) {
    fVar4 = *(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(param_1 + 0x2d8) *
            *(float *)(param_1 + 0x2dc) +
            *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660);
  }
  else {
    fVar4 = 0.0;
  }
  fVar4 = fVar4 + *(float *)(param_1 + 0x44);
  if ((*(uint *)(param_1 + 0xc) >> 10 & 1) != 0) {
    fVar3 = *(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(param_1 + 0x2d8) *
            *(float *)(param_1 + 0x2dc) + *(float *)(param_1 + 0x184) +
            *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660);
  }
  fVar1 = *(float *)(param_1 + 0x40);
  fVar2 = *(float *)(param_1 + 0x50);
  *param_2 = fVar1;
  param_2[1] = fVar4;
  param_2[3] = fVar3 + fVar4;
  param_2[2] = fVar1 + fVar2;
  return param_2;
}




// Function: FUN_180130ed0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180130ed0 @ 0x180130ed0 */

void FUN_180130ed0(void *param_1,void *param_2)

{
  undefined8 *puVar1;
  float fVar2;
  float *pfVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 local_res18;
  float local_res20;
  float local_res24;
  undefined8 local_d8;
  undefined8 uStack_d0;
  
  lVar12 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar11 = *(longlong *)(lVar12 + 0x1af8);
  if (*(char *)(lVar11 + 0xb4) != '\0') {
    return;
  }
  if (param_2 == (void *)0x0) {
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(char *)((longlong)param_1 + lVar10) != '\0');
    param_2 = (void *)(lVar10 + (longlong)param_1);
  }
  fVar17 = *(float *)(lVar11 + 0x1b0);
  fVar2 = *(float *)(lVar11 + 0x100);
  fVar22 = *(float *)(lVar11 + 0x128) + *(float *)(lVar11 + 0x104);
  if ((longlong)param_2 - (longlong)param_1 < 0x7d1) {
    if (0.0 <= fVar17) goto LAB_18013130e;
  }
  else {
    if (0.0 > fVar17) {
      local_d8 = *(undefined8 *)(lVar11 + 0x228);
      uStack_d0 = *(undefined8 *)(lVar11 + 0x230);
      fVar17 = *(float *)(lVar12 + 0x19f8);
      fVar21 = 0.0;
      local_res20 = 0.0;
      local_res24 = 0.0;
      if (fVar22 <= *(float *)(lVar11 + 0x234)) {
        local_res18 = CONCAT44(fVar22,fVar2);
        iVar13 = 0;
        fVar18 = fVar22;
        if (*(char *)(lVar12 + 0x2e38) == '\0') {
          local_res18 = CONCAT44(fVar22,fVar2);
          iVar14 = (int)((*(float *)(lVar11 + 0x22c) - fVar22) / fVar17);
          iVar8 = iVar13;
          if (0 < iVar14) {
            for (; (param_1 < param_2 && (iVar8 < iVar14)); iVar8 = iVar8 + 1) {
              param_1 = memchr(param_1,10,(longlong)param_2 - (longlong)param_1);
              if (param_1 == (void *)0x0) {
                param_1 = param_2;
              }
              param_1 = (void *)((longlong)param_1 + 1);
            }
            fVar18 = (float)iVar8 * fVar17 + fVar22;
            local_res18 = CONCAT44(fVar18,(undefined4)local_res18);
          }
        }
        if (param_1 < param_2) {
          fVar23 = fVar2 + DAT_180b27598;
          fVar20 = fVar18;
          fVar19 = fVar18;
          do {
            fVar20 = fVar20 + fVar17;
            lVar11 = *(longlong *)(lVar12 + 0x1af8);
            if (((((fVar20 < *(float *)(lVar11 + 0x22c) || fVar20 == *(float *)(lVar11 + 0x22c)) ||
                  (*(float *)(lVar11 + 0x234) <= fVar18)) ||
                 (fVar23 < *(float *)(lVar11 + 0x228) || fVar23 == *(float *)(lVar11 + 0x228))) ||
                (*(float *)(lVar11 + 0x230) <= fVar2)) && (*(char *)(lVar12 + 0x2e38) == '\0'))
            break;
            pvVar7 = memchr(param_1,10,(longlong)param_2 - (longlong)param_1);
            pfVar3 = *(float **)(lVar12 + 0x19f0);
            fVar16 = *(float *)(lVar12 + 0x19f8);
            if (pvVar7 == (void *)0x0) {
              pvVar7 = param_2;
            }
            if (param_1 == pvVar7) {
              fVar16 = 0.0;
            }
            else {
              FUN_1802d90d0(pfVar3,&local_d8,fVar16,DAT_180b27598,DAT_180b27698,param_1,pvVar7,0);
              fVar15 = (float)local_d8;
              if (0.0 < (float)local_d8) {
                fVar15 = (float)local_d8 - fVar16 / *pfVar3;
              }
              fVar16 = (float)(int)(fVar15 + DAT_180b26db4);
              local_d8 = CONCAT44(local_d8._4_4_,fVar16);
            }
            if (fVar21 < fVar16) {
              fVar21 = fVar16;
              local_res20 = fVar16;
            }
            imgui_render_text(local_res18,param_1,pvVar7,0);
            fVar19 = fVar19 + fVar17;
            param_1 = (void *)((longlong)pvVar7 + 1);
            fVar18 = fVar18 + fVar17;
            local_res18 = CONCAT44(fVar19,(undefined4)local_res18);
            lVar12 = DAT_180d95e30;
          } while (param_1 < param_2);
          for (; param_1 < param_2; param_1 = (void *)((longlong)param_1 + 1)) {
            param_1 = memchr(param_1,10,(longlong)param_2 - (longlong)param_1);
            if (param_1 == (void *)0x0) {
              param_1 = param_2;
            }
            iVar13 = iVar13 + 1;
          }
          fVar18 = fVar19 + (float)iVar13 * fVar17;
        }
        local_res24 = fVar18 - fVar22;
      }
      fVar17 = fVar22 + local_res24;
      fVar21 = fVar2 + fVar21;
      update_window_scroll(&local_res20,0);
      lVar11 = *(longlong *)(lVar12 + 0x1af8);
      *(undefined8 *)(lVar11 + 0x144) = 0;
      *(float *)(lVar11 + 0x14c) = fVar2;
      *(float *)(lVar11 + 0x150) = fVar22;
      *(float *)(lVar11 + 0x154) = fVar21;
      *(float *)(lVar11 + 0x158) = fVar17;
      lVar10 = *(longlong *)(lVar12 + 0x1af8);
      local_d8 = CONCAT44(fVar22,fVar2);
      uStack_d0 = CONCAT44(fVar17,fVar21);
      if ((((fVar17 < *(float *)(lVar10 + 0x22c) || fVar17 == *(float *)(lVar10 + 0x22c)) ||
           (*(float *)(lVar10 + 0x234) <= fVar22)) ||
          ((fVar21 < *(float *)(lVar10 + 0x228) || fVar21 == *(float *)(lVar10 + 0x228) ||
           (*(float *)(lVar10 + 0x230) <= fVar2)))) && (*(char *)(lVar12 + 0x2e38) == '\0')) {
        return;
      }
      cVar5 = imgui_is_rect_visible(&local_d8,&uStack_d0,1);
      if (cVar5 == '\0') {
        return;
      }
      *(uint *)(lVar11 + 0x148) = *(uint *)(lVar11 + 0x148) | 1;
      return;
    }
LAB_18013130e:
    if (0.0 <= fVar17) {
      if (fVar17 == 0.0) {
        lVar10 = *(longlong *)(lVar11 + 0x210);
        fVar17 = *(float *)(lVar11 + 0x278) - *(float *)(lVar11 + 0x40);
        if (lVar10 != 0) {
          iVar13 = *(int *)(lVar10 + 0xc) + 1;
          iVar8 = *(int *)(lVar10 + 0xc);
          if (-1 < iVar13) {
            iVar8 = iVar13;
          }
          fVar17 = ((*(float *)(lVar10 + 0x18) - *(float *)(lVar10 + 0x14)) *
                    *(float *)((longlong)iVar8 * 0x1c + *(longlong *)(lVar10 + 0x38)) +
                   *(float *)(lVar10 + 0x14)) - *(float *)(lVar11 + 0x70);
        }
        fVar21 = (fVar17 + *(float *)(lVar11 + 0x40)) - fVar2;
        if (fVar21 <= DAT_180b26e1c) {
          fVar21 = DAT_180b26e1c;
        }
      }
      else {
        if (0.0 < fVar17) {
          fVar17 = (*(float *)(lVar11 + 0x40) - *(float *)(lVar11 + 0x8c)) + fVar17;
        }
        fVar21 = fVar17 - fVar2;
        if (fVar17 - fVar2 <= DAT_180b26e1c) {
          fVar21 = DAT_180b26e1c;
        }
      }
      goto LAB_1801313b0;
    }
  }
  fVar21 = 0.0;
LAB_1801313b0:
  pfVar3 = *(float **)(lVar12 + 0x19f0);
  fVar17 = *(float *)(lVar12 + 0x19f8);
  if (param_1 == param_2) {
    fVar18 = 0.0;
    local_res24 = fVar17;
  }
  else {
    FUN_1802d90d0(pfVar3,&local_res20,fVar17,DAT_180b27598,fVar21,param_1,param_2,0);
    if (0.0 < local_res20) {
      local_res20 = local_res20 - fVar17 / *pfVar3;
    }
    fVar18 = (float)(int)(local_res20 + DAT_180b26db4);
  }
  local_res18 = CONCAT44(local_res24,fVar18);
  fVar17 = local_res24 + fVar22;
  fVar18 = fVar18 + fVar2;
  update_window_scroll(&local_res18,0);
  lVar11 = *(longlong *)(lVar12 + 0x1af8);
  *(undefined8 *)(lVar11 + 0x144) = 0;
  *(float *)(lVar11 + 0x14c) = fVar2;
  *(float *)(lVar11 + 0x150) = fVar22;
  *(float *)(lVar11 + 0x154) = fVar18;
  *(float *)(lVar11 + 0x158) = fVar17;
  lVar10 = *(longlong *)(lVar12 + 0x1af8);
  local_d8 = CONCAT44(fVar22,fVar2);
  uStack_d0 = CONCAT44(fVar17,fVar18);
  if ((((*(float *)(lVar10 + 0x22c) <= fVar17 && fVar17 != *(float *)(lVar10 + 0x22c)) &&
       (fVar22 < *(float *)(lVar10 + 0x234))) &&
      ((*(float *)(lVar10 + 0x228) <= fVar18 && fVar18 != *(float *)(lVar10 + 0x228) &&
       (fVar2 < *(float *)(lVar10 + 0x230))))) || (*(char *)(lVar12 + 0x2e38) != '\0')) {
    cVar5 = imgui_is_rect_visible(&local_d8,&uStack_d0,1);
    uVar4 = local_d8;
    if (cVar5 != '\0') {
      *(uint *)(lVar11 + 0x148) = *(uint *)(lVar11 + 0x148) | 1;
    }
    local_res18 = local_d8;
    if (param_2 == (void *)0x0) {
      lVar11 = -1;
      do {
        lVar11 = lVar11 + 1;
      } while (*(char *)((longlong)param_1 + lVar11) != '\0');
      param_2 = (void *)(lVar11 + (longlong)param_1);
    }
    if (param_1 != param_2) {
      local_d8 = *(undefined8 *)(lVar12 + 0x16c8);
      lVar11 = *(longlong *)(*(longlong *)(lVar12 + 0x1af8) + 0x2e8);
      uStack_d0 = CONCAT44(*(float *)(lVar12 + 0x16d4) * *(float *)(lVar12 + 0x1628),
                           *(undefined4 *)(lVar12 + 0x16d0));
      uVar6 = color_pack_u32(&local_d8);
      fVar17 = *(float *)(lVar12 + 0x19f8);
      lVar10 = *(longlong *)(lVar12 + 0x19f0);
      if ((uVar6 & 0xff000000) != 0) {
        pvVar7 = param_2;
        if (param_2 == (void *)0x0) {
          lVar9 = -1;
          do {
            lVar9 = lVar9 + 1;
          } while (*(char *)((longlong)param_1 + lVar9) != '\0');
          pvVar7 = (void *)(lVar9 + (longlong)param_1);
        }
        if (param_1 != pvVar7) {
          if (lVar10 == 0) {
            lVar10 = *(longlong *)(*(longlong *)(lVar11 + 0x38) + 8);
          }
          if (fVar17 == 0.0) {
            fVar17 = *(float *)(*(longlong *)(lVar11 + 0x38) + 0x10);
          }
          puVar1 = (undefined8 *)
                   (*(longlong *)(lVar11 + 0x68) + -0x10 + (longlong)*(int *)(lVar11 + 0x60) * 0x10)
          ;
          local_d8 = *puVar1;
          uStack_d0 = puVar1[1];
          FUN_1802d9320(lVar10,lVar11,fVar17,uVar4,uVar6,&local_d8,param_1,pvVar7,fVar21,0);
        }
      }
      if (*(char *)(lVar12 + 0x2e38) != '\0') {
        imgui_format_indented_text(&local_res18,param_1,param_2);
      }
    }
  }
  return;
}




// Function: FUN_180131640
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180131640 @ 0x180131640 */

void FUN_180131640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  FUN_180131670(param_1,&local_res10);
  return;
}




// Function: FUN_180131670
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180131670 @ 0x180131670 */

void FUN_180131670(char *param_1,va_list param_2)

{
  char *_DstBuf;
  longlong lVar1;
  int iVar2;
  
  lVar1 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  if (*(char *)(*(longlong *)(lVar1 + 0x1af8) + 0xb4) == '\0') {
    _DstBuf = (char *)(lVar1 + 0x3054);
    iVar2 = vsnprintf(_DstBuf,0xc01,param_1,param_2);
    if (_DstBuf != (char *)0x0) {
      if ((iVar2 == -1) || (0xc00 < iVar2)) {
        iVar2 = 0xc00;
      }
      _DstBuf[iVar2] = '\0';
    }
    FUN_180130ed0(_DstBuf,lVar1 + 0x3054 + (longlong)iVar2);
  }
  return;
}




// Function: FUN_180131700
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180131700 @ 0x180131700 */

void FUN_180131700(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  
  lVar7 = DAT_180d95e30;
  local_48 = 0;
  local_44 = *(undefined4 *)(DAT_180d95e30 + 0x16c8);
  uStack_40 = *(undefined4 *)(DAT_180d95e30 + 0x16cc);
  uStack_3c = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
  uStack_38 = *(undefined4 *)(DAT_180d95e30 + 0x16d4);
  local_res18 = param_3;
  local_res20 = param_4;
  vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_48);
  uVar3 = param_1[1];
  uVar4 = param_1[2];
  uVar5 = param_1[3];
  *(undefined4 *)(lVar7 + 0x16c8) = *param_1;
  *(undefined4 *)(lVar7 + 0x16cc) = uVar3;
  *(undefined4 *)(lVar7 + 0x16d0) = uVar4;
  *(undefined4 *)(lVar7 + 0x16d4) = uVar5;
  FUN_180131670(param_2,&local_res18);
  lVar7 = DAT_180d95e30;
  puVar1 = (undefined8 *)
           (*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x10 +
           (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14);
  uVar6 = puVar1[1];
  puVar2 = (undefined8 *)
           (DAT_180d95e30 + 0x16c8 +
           (longlong)
           *(int *)(*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x14 +
                   (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14) * 0x10);
  *puVar2 = *puVar1;
  puVar2[1] = uVar6;
  *(int *)(lVar7 + 0x1b80) = *(int *)(lVar7 + 0x1b80) + -1;
  return;
}




// Function: FUN_1801317a0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1801317a0 @ 0x1801317a0 */

ulonglong FUN_1801317a0(float *param_1,int param_2,char *param_3,undefined1 *param_4,uint param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  longlong lVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  undefined1 uVar10;
  byte bVar11;
  float fVar12;
  
  lVar5 = DAT_180d95e30;
  uVar9 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar9 + 0xb1) = 1;
  lVar1 = *(longlong *)(lVar5 + 0x1af8);
  if ((param_5 >> 8 & 1) != 0) {
    if (param_3 != (char *)0x0) {
      *param_3 = '\0';
    }
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 0;
    }
    iVar8 = *(int *)(lVar5 + 0x1b2c);
    if (iVar8 == param_2) {
      uVar9 = CONCAT71((int7)(uVar9 >> 8),iVar8 != 0);
      *(bool *)(lVar5 + 0x1b3c) = iVar8 != 0;
      if (iVar8 != 0) {
        *(undefined4 *)(lVar5 + 0x1b38) = 0;
        *(undefined1 *)(lVar5 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar5 + 0x1b2c) = 0;
      *(undefined4 *)(lVar5 + 0x1b44) = 0;
      *(undefined1 *)(lVar5 + 0x1b3d) = 0;
      *(undefined8 *)(lVar5 + 0x1b50) = 0;
    }
    return uVar9 & 0xffffffffffffff00;
  }
  uVar2 = *(undefined8 *)(lVar5 + 0x1b00);
  uVar3 = param_5 | 2;
  if ((param_5 & 0x1e) != 0) {
    uVar3 = param_5;
  }
  if (((uVar3 & 0x20) == 0) || (*(longlong *)(lVar5 + 0x1b08) != *(longlong *)(lVar1 + 0x3a0))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
    *(longlong *)(lVar5 + 0x1b00) = lVar1;
  }
  bVar11 = 0;
  cVar6 = request_item_focus();
  if (cVar6 == '\0') {
LAB_1801318d4:
    if (((*(char *)(lVar5 + 0x1dd0) != '\0') && ((uVar3 >> 0xc & 1) != 0)) &&
       ((*(byte *)(lVar5 + 0x1dd4) & 4) == 0)) {
      cVar7 = is_item_hovered(0x20);
      if (cVar7 != '\0') {
        *(int *)(lVar5 + 0x1b18) = param_2;
        cVar6 = '\x01';
        *(undefined1 *)(lVar5 + 0x1b1c) = 0;
        if ((param_2 != 0) && (*(int *)(lVar5 + 0x1b20) != param_2)) {
          *(undefined8 *)(lVar5 + 0x1b24) = 0;
        }
        fVar12 = *(float *)(lVar5 + 0x1b24) + DAT_180b26854;
        iVar8 = imgui_calc_scroll_lines(fVar12,fVar12 - *(float *)(lVar5 + 0x18),DAT_180b26924,DAT_180b26cec);
        if (iVar8 != 0) {
          bVar11 = 1;
          imgui_focus_window(lVar1);
        }
      }
    }
  }
  else if (*(char *)(lVar5 + 0x1dd0) != '\0') {
    if ((*(int *)(lVar5 + 0x1dec) == param_2) && ((*(byte *)(lVar5 + 0x1dd4) & 2) == 0)) {
      cVar6 = '\0';
    }
    goto LAB_1801318d4;
  }
  if (bVar4) {
    *(undefined8 *)(lVar5 + 0x1b00) = uVar2;
  }
  if (cVar6 == '\0') goto LAB_180131b01;
  if ((((uVar3 & 0x40) != 0) && (*(int *)(lVar5 + 0x1b20) != param_2)) &&
     (*(int *)(lVar5 + 0x1b20) != 0)) {
    cVar6 = '\0';
    goto LAB_180131b01;
  }
  if (((uVar3 >> 10 & 1) == 0) ||
     (((*(char *)(lVar5 + 0x134) == '\0' && (*(char *)(lVar5 + 0x135) == '\0')) &&
      (*(char *)(lVar5 + 0x136) == '\0')))) {
    if (((uVar3 & 2) != 0) && (*(char *)(lVar5 + 0x410) != '\0')) {
      set_active_id(param_2);
      if ((uVar3 >> 0xd & 1) == 0) {
        set_hovered_window();
      }
      imgui_focus_window(lVar1);
    }
    if ((((uVar3 & 4) != 0) && (*(char *)(lVar5 + 0x410) != '\0')) ||
       (((uVar3 & 0x10) != 0 && (*(char *)(lVar5 + 0x415) != '\0')))) {
      bVar11 = 1;
      if ((uVar3 >> 0xb & 1) == 0) {
        set_active_id(param_2);
      }
      else {
        *(bool *)(lVar5 + 0x1b3c) = *(int *)(lVar5 + 0x1b2c) != 0;
        if (*(int *)(lVar5 + 0x1b2c) != 0) {
          *(undefined4 *)(lVar5 + 0x1b38) = 0;
          *(undefined1 *)(lVar5 + 0x1b3e) = 0;
        }
        *(undefined4 *)(lVar5 + 0x1b2c) = 0;
        *(undefined4 *)(lVar5 + 0x1b44) = 0;
        *(undefined1 *)(lVar5 + 0x1b3d) = 0;
        *(undefined8 *)(lVar5 + 0x1b50) = 0;
      }
      imgui_focus_window(lVar1);
    }
    if (((uVar3 & 8) != 0) && (*(char *)(lVar5 + 0x41a) != '\0')) {
      if (((uVar3 & 1) == 0) ||
         (*(float *)(lVar5 + 0x438) <= *(float *)(lVar5 + 0x90) &&
          *(float *)(lVar5 + 0x90) != *(float *)(lVar5 + 0x438))) {
        bVar11 = 1;
      }
      *(bool *)(lVar5 + 0x1b3c) = *(int *)(lVar5 + 0x1b2c) != 0;
      if (*(int *)(lVar5 + 0x1b2c) != 0) {
        *(undefined4 *)(lVar5 + 0x1b38) = 0;
        *(undefined1 *)(lVar5 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar5 + 0x1b2c) = 0;
      *(undefined4 *)(lVar5 + 0x1b44) = 0;
      *(undefined1 *)(lVar5 + 0x1b3d) = 0;
      *(undefined8 *)(lVar5 + 0x1b50) = 0;
    }
    if ((((uVar3 & 1) == 0) || (*(int *)(lVar5 + 0x1b2c) != param_2)) ||
       (*(float *)(lVar5 + 0x424) <= 0.0)) goto LAB_180131af5;
    cVar7 = imgui_item_in_scroll_view(0);
    if (cVar7 == '\0') goto LAB_180131af5;
    bVar11 = 1;
  }
  else {
LAB_180131af5:
    if (bVar11 == 0) goto LAB_180131b01;
  }
  *(undefined1 *)(lVar5 + 0x1d06) = 1;
LAB_180131b01:
  if ((((*(int *)(lVar5 + 0x1ca0) == param_2) && (*(char *)(lVar5 + 0x1d06) == '\0')) &&
      (*(char *)(lVar5 + 0x1d07) != '\0')) &&
     (((iVar8 = *(int *)(lVar5 + 0x1b2c), iVar8 == 0 || (iVar8 == param_2)) ||
      (iVar8 == *(int *)(lVar1 + 0x84))))) {
    cVar6 = '\x01';
  }
  if (*(int *)(lVar5 + 0x1ca8) == param_2) {
    iVar8 = *(int *)(lVar5 + 0x1ca4);
    fVar12 = (float)imgui_apply_nav_scroll(0);
    cVar7 = 0.0 < fVar12;
    if ((iVar8 == param_2) || ((bool)cVar7)) {
      bVar11 = 1;
    }
    if (((iVar8 == param_2) || ((bool)cVar7)) || (*(int *)(lVar5 + 0x1b2c) == param_2)) {
      *(int *)(lVar5 + 0x1ca4) = param_2;
      set_active_id(param_2);
      if (((iVar8 == param_2) || (cVar7 != '\0')) && ((uVar3 >> 0xd & 1) == 0)) {
        set_hovered_window();
      }
      *(undefined4 *)(lVar5 + 0x1b44) = 0xf;
    }
  }
  uVar10 = 0;
  if (*(int *)(lVar5 + 0x1b2c) == param_2) {
    if (*(int *)(lVar5 + 0x1b60) == 1) {
      if (*(char *)(lVar5 + 0x1b3c) != '\0') {
        fVar12 = param_1[1];
        *(float *)(lVar5 + 0x1b48) = *(float *)(lVar5 + 0x118) - *param_1;
        *(float *)(lVar5 + 0x1b4c) = *(float *)(lVar5 + 0x11c) - fVar12;
      }
      if (*(char *)(lVar5 + 0x120) == '\0') {
        if (((cVar6 != '\0') && ((uVar3 & 2) != 0)) &&
           ((((uVar3 & 1) == 0 ||
             (*(float *)(lVar5 + 0x438) <= *(float *)(lVar5 + 0x90) &&
              *(float *)(lVar5 + 0x90) != *(float *)(lVar5 + 0x438))) &&
            (*(char *)(lVar5 + 0x1dd0) == '\0')))) {
          bVar11 = 1;
        }
        *(bool *)(lVar5 + 0x1b3c) = *(int *)(lVar5 + 0x1b2c) != 0;
        if (*(int *)(lVar5 + 0x1b2c) != 0) {
          *(undefined4 *)(lVar5 + 0x1b38) = 0;
          *(undefined1 *)(lVar5 + 0x1b3e) = 0;
        }
        *(undefined4 *)(lVar5 + 0x1b2c) = 0;
        *(undefined4 *)(lVar5 + 0x1b44) = 0;
        *(undefined1 *)(lVar5 + 0x1b3d) = 0;
        *(undefined8 *)(lVar5 + 0x1b50) = 0;
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
      if ((uVar3 >> 0xd & 1) == 0) {
        *(undefined1 *)(lVar5 + 0x1d06) = 1;
      }
    }
    else if ((*(int *)(lVar5 + 0x1b60) == 2) && (*(int *)(lVar5 + 0x1ca8) != param_2)) {
      *(bool *)(lVar5 + 0x1b3c) = *(int *)(lVar5 + 0x1b2c) != 0;
      if (*(int *)(lVar5 + 0x1b2c) != 0) {
        *(undefined4 *)(lVar5 + 0x1b38) = 0;
        *(undefined1 *)(lVar5 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar5 + 0x1b2c) = 0;
      *(undefined4 *)(lVar5 + 0x1b44) = 0;
      *(undefined1 *)(lVar5 + 0x1b3d) = 0;
      *(undefined8 *)(lVar5 + 0x1b50) = 0;
    }
  }
  if (param_3 != (char *)0x0) {
    *param_3 = cVar6;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = uVar10;
  }
  return (ulonglong)bVar11;
}




// Function: FUN_180131d20
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180131d20 @ 0x180131d20 */

ulonglong FUN_180131d20(char *param_1,undefined8 *param_2,uint param_3)

{
  uint *puVar1;
  float fVar2;
  float *pfVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  uint uVar9;
  char *pcVar10;
  longlong lVar11;
  float fVar12;
  float local_res20;
  float local_res24;
  undefined8 in_stack_ffffffffffffff48;
  undefined8 uVar13;
  undefined4 uVar14;
  char local_98 [8];
  float local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  
  lVar4 = DAT_180d95e30;
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  uVar8 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar8 + 0xb1) = 1;
  lVar11 = *(longlong *)(lVar4 + 0x1af8);
  if (*(char *)(lVar11 + 0xb4) == '\0') {
    iVar6 = imgui_hash_str(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar11 + 0x220) + -4 +
                           (longlong)*(int *)(lVar11 + 0x218) * 4));
    if (*(int *)(lVar4 + 0x1b2c) == iVar6) {
      *(int *)(lVar4 + 0x1b34) = iVar6;
    }
    if (*(int *)(lVar4 + 0x1b30) == iVar6) {
      *(undefined1 *)(lVar4 + 0x1b3f) = 1;
    }
    pcVar10 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar10 != '\0') {
        if (((*pcVar10 == '#') && (pcVar10[1] == '#')) ||
           (pcVar10 = pcVar10 + 1, pcVar10 == (char *)0xffffffffffffffff)) break;
      }
    }
    pfVar3 = *(float **)(lVar4 + 0x19f0);
    fVar2 = *(float *)(lVar4 + 0x19f8);
    if (param_1 == pcVar10) {
      local_90 = 0.0;
      local_8c = fVar2;
    }
    else {
      uVar13 = CONCAT44(uVar14,DAT_180b27698);
      FUN_1802d90d0(pfVar3,&local_res20,fVar2,DAT_180b27598,uVar13,param_1,pcVar10,0);
      uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
      fVar12 = local_res20;
      if (0.0 < local_res20) {
        fVar12 = local_res20 - fVar2 / *pfVar3;
      }
      local_90 = (float)(int)(fVar12 + DAT_180b26db4);
      local_8c = local_res24;
    }
    fVar2 = *(float *)(lVar11 + 0x100);
    fVar12 = *(float *)(lVar11 + 0x104);
    if ((param_3 >> 9 & 1) != 0) {
      if (*(float *)(lVar4 + 0x1660) < *(float *)(lVar11 + 0x128)) {
        fVar12 = fVar12 + (*(float *)(lVar11 + 0x128) - *(float *)(lVar4 + 0x1660));
      }
    }
    resolve_cursor_pos(&local_res20,*param_2,
                  *(float *)(lVar4 + 0x165c) + *(float *)(lVar4 + 0x165c) + local_90,
                  *(float *)(lVar4 + 0x1660) + *(float *)(lVar4 + 0x1660) + local_8c);
    local_70 = local_res20 + fVar2;
    fStack_6c = local_res24 + fVar12;
    local_78 = fVar2;
    fStack_74 = fVar12;
    update_window_scroll(&local_res20);
    uVar8 = update_widget_hit_test(&local_78,iVar6,0);
    if ((char)uVar8 != '\0') {
      uVar9 = param_3 | 1;
      if ((*(uint *)(lVar11 + 0x1a8) & 2) == 0) {
        uVar9 = param_3;
      }
      uVar13 = CONCAT44(uVar14,uVar9);
      bVar5 = FUN_1801317a0(&local_78,iVar6,&local_res20,local_98,uVar13);
      uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if (bVar5 != 0) {
        *(undefined1 *)(lVar4 + 0x1b3e) = 1;
        puVar1 = (uint *)(*(longlong *)(lVar4 + 0x1af8) + 0x148);
        *puVar1 = *puVar1 | 4;
      }
      if ((local_98[0] == '\0') || (local_res20._0_1_ == '\0')) {
        lVar11 = (ulonglong)(local_res20._0_1_ != '\0') + 0x15;
      }
      else {
        lVar11 = 0x17;
      }
      pfVar3 = (float *)(lVar4 + 0x1628 + (lVar11 + 10) * 0x10);
      local_88 = *pfVar3;
      fStack_84 = pfVar3[1];
      fStack_80 = pfVar3[2];
      fStack_7c = pfVar3[3] * *(float *)(lVar4 + 0x1628);
      uVar7 = color_pack_u32(&local_88);
      if (iVar6 == *(int *)(lVar4 + 0x1ca0)) {
        imgui_render_frame_ex(&local_78,1,lVar4);
      }
      imgui_render_frame(CONCAT44(fStack_74,local_78),CONCAT44(fStack_6c,local_70),uVar7,1,
                    CONCAT44(uVar14,*(undefined4 *)(lVar4 + 0x1664)));
      lVar11 = DAT_180d95e30;
      local_88 = local_70 - *(float *)(lVar4 + 0x165c);
      fStack_84 = fStack_6c - *(float *)(lVar4 + 0x1660);
      local_res20 = *(float *)(lVar4 + 0x165c) + local_78;
      local_res24 = *(float *)(lVar4 + 0x1660) + fStack_74;
      for (pcVar10 = param_1;
          ((pcVar10 != (char *)0xffffffffffffffff && (*pcVar10 != '\0')) &&
          ((*pcVar10 != '#' || (pcVar10[1] != '#')))); pcVar10 = pcVar10 + 1) {
      }
      if (((int)pcVar10 != (int)param_1) &&
         (imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8),&local_res20,
                        &local_88,param_1,pcVar10,&local_90,lVar4 + 0x16a4,&local_78),
         *(char *)(lVar11 + 0x2e38) != '\0')) {
        imgui_format_indented_text(&local_res20,param_1,pcVar10);
      }
      return (ulonglong)bVar5;
    }
  }
  return uVar8 & 0xffffffffffffff00;
}




// Function: FUN_180132100
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180132100 @ 0x180132100 */

ulonglong FUN_180132100(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  undefined4 local_res20 [2];
  char local_78 [8];
  undefined8 local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  
  lVar2 = DAT_180d95e30;
  uVar7 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar7 + 0xb1) = 1;
  lVar8 = *(longlong *)(lVar2 + 0x1af8);
  if (*(char *)(lVar8 + 0xb4) == '\0') {
    local_res20[0] = param_4;
    local_70 = param_3;
    iVar5 = imgui_hash_str(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar8 + 0x220) + -4 +
                           (longlong)*(int *)(lVar8 + 0x218) * 4));
    if (*(int *)(lVar2 + 0x1b2c) == iVar5) {
      *(int *)(lVar2 + 0x1b34) = iVar5;
    }
    if (*(int *)(lVar2 + 0x1b30) == iVar5) {
      *(undefined1 *)(lVar2 + 0x1b3f) = 1;
    }
    fVar9 = *(float *)(lVar2 + 0x1660);
    local_58 = *(float *)(lVar8 + 0x100);
    fStack_54 = *(float *)(lVar8 + 0x104);
    fVar3 = local_70._4_4_;
    fVar10 = (float)local_70;
    local_50 = local_58 + (float)local_70;
    fStack_4c = fStack_54 + local_70._4_4_;
    if (local_70._4_4_ < fVar9 + fVar9 + *(float *)(lVar2 + 0x19f8)) {
      fVar9 = 0.0;
    }
    local_68 = local_50 - local_58;
    fStack_64 = fStack_4c - fStack_54;
    update_window_scroll(&local_68,fVar9);
    uVar7 = update_widget_hit_test(&local_58,iVar5,0);
    if ((char)uVar7 != '\0') {
      bVar4 = FUN_1801317a0(&local_58,iVar5,local_res20,local_78,5);
      if ((local_78[0] == '\0') || ((char)local_res20[0] == '\0')) {
        lVar8 = (ulonglong)((char)local_res20[0] != '\0') + 0x15;
      }
      else {
        lVar8 = 0x17;
      }
      pfVar1 = (float *)(lVar2 + 0x1628 + (lVar8 + 10) * 0x10);
      local_68 = *pfVar1;
      fStack_64 = pfVar1[1];
      fStack_60 = pfVar1[2];
      fStack_5c = pfVar1[3] * *(float *)(lVar2 + 0x1628);
      uVar6 = color_pack_u32(&local_68);
      if (iVar5 == *(int *)(lVar2 + 0x1ca0)) {
        imgui_render_frame_ex(&local_58,1,lVar2);
      }
      imgui_render_frame(CONCAT44(fStack_54,local_58),CONCAT44(fStack_4c,local_50),uVar6,1,
                    *(undefined4 *)(lVar2 + 0x1664));
      fVar10 = (fVar10 - *(float *)(lVar2 + 0x19f8)) * DAT_180b26c6c;
      fVar9 = (fVar3 - *(float *)(lVar2 + 0x19f8)) * DAT_180b26c6c;
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
      imgui_render_quad(CONCAT44(fVar9 + fStack_54,fVar10 + local_58),param_2,DAT_180b26e1c);
      return (ulonglong)bVar4;
    }
  }
  return uVar7 & 0xffffffffffffff00;
}




// Function: FUN_180132370
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180132370 @ 0x180132370 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_180132370(undefined4 param_1,float *param_2,float param_3)

{
  float *pfVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_res10;
  float local_res14;
  char local_res18 [8];
  float local_res20;
  float local_res24;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  
  lVar9 = DAT_180d95e30;
  fStack_90 = *param_2 + param_3;
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  fStack_8c = param_2[1] + param_3;
  local_98 = *param_2 - param_3;
  fStack_94 = param_2[1] - param_3;
  cVar4 = update_widget_hit_test(&local_98,param_1,0);
  uVar5 = FUN_1801317a0(&local_98,param_1,local_res18,&local_res10,0);
  fVar11 = DAT_180b26c6c;
  if (cVar4 != '\0') {
    fVar12 = (local_98 + fStack_90) * DAT_180b26c6c;
    fVar14 = (fStack_94 + fStack_8c) * DAT_180b26c6c;
    local_res20 = fVar12;
    local_res24 = fVar14;
    if (local_res18[0] != '\0') {
      lVar3 = *(longlong *)(lVar2 + 0x2e8);
      lVar8 = 0x200;
      if (local_res10._0_1_ != '\0') {
        lVar8 = 0x210;
      }
      pfVar1 = (float *)(lVar8 + 0x1628 + lVar9);
      local_98 = *pfVar1;
      fStack_94 = pfVar1[1];
      fStack_90 = pfVar1[2];
      fStack_8c = pfVar1[3] * *(float *)(lVar9 + 0x1628);
      uVar6 = color_pack_u32(&local_98);
      if ((uVar6 & 0xff000000) != 0) {
        fVar10 = param_3;
        if (param_3 <= DAT_180b2704c) {
          fVar10 = DAT_180b2704c;
        }
        FUN_1802d5600(lVar3,&local_res20,fVar10,0,DAT_180b271d0,8);
        FUN_1802d4f30(lVar3,*(undefined8 *)(lVar3 + 0x88),*(undefined4 *)(lVar3 + 0x80),uVar6);
        lVar9 = DAT_180d95e30;
        *(undefined4 *)(lVar3 + 0x80) = 0;
      }
    }
    fVar10 = DAT_180b26e1c;
    local_98 = *(float *)(lVar9 + 0x16c8);
    fStack_94 = *(float *)(lVar9 + 0x16cc);
    fStack_90 = *(float *)(lVar9 + 0x16d0);
    fVar15 = param_3 * _DAT_180b26cf4 - DAT_180b26e1c;
    fStack_8c = *(float *)(lVar9 + 0x16d4) * *(float *)(lVar9 + 0x1628);
    uVar7 = color_pack_u32(&local_98);
    fVar12 = fVar12 - fVar11;
    fVar14 = fVar14 - fVar11;
    fVar13 = fVar12 + fVar15;
    fVar12 = fVar12 - fVar15;
    fVar11 = fVar14 - fVar15;
    fVar14 = fVar14 + fVar15;
    local_res10 = fVar12;
    local_res14 = fVar11;
    local_res20 = fVar13;
    local_res24 = fVar14;
    FUN_1802d5ac0(*(undefined8 *)(lVar2 + 0x2e8),&local_res20,&local_res10,uVar7,fVar10);
    local_res10 = fVar12;
    local_res14 = fVar14;
    local_res20 = fVar13;
    local_res24 = fVar11;
    FUN_1802d5ac0(*(undefined8 *)(lVar2 + 0x2e8),&local_res20,&local_res10,uVar7,fVar10);
  }
  return uVar5;
}




// Function: FUN_180132630
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180132630 @ 0x180132630 */

undefined1 FUN_180132630(undefined4 param_1,float *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  undefined8 uVar13;
  float *pfVar14;
  char cVar15;
  char cVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_res10;
  float local_res14;
  float local_res18;
  float local_res1c;
  ulonglong local_res20;
  undefined8 local_e8;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 local_98;
  longlong lStack_90;
  
  lVar6 = DAT_180d95e30;
  lVar4 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  local_e0 = *(float *)(DAT_180d95e30 + 0x165c) + *(float *)(DAT_180d95e30 + 0x165c) +
             *(float *)(DAT_180d95e30 + 0x19f8) + *param_2;
  local_e8 = *(undefined8 *)param_2;
  local_dc = *(float *)(DAT_180d95e30 + 0x19f8) + param_2[1] +
             *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660);
  update_widget_hit_test(&local_e8,param_1,0);
  uVar8 = FUN_1801317a0(&local_e8,param_1,&local_res10,&local_res18,0);
  fVar18 = DAT_180b26c6c;
  pfVar14 = (float *)&local_res20;
  if (param_3 == 0) {
    local_res20 = 0;
  }
  else {
    local_res20 = (ulonglong)
                  (uint)(DAT_180b26c6c - (float)(int)(*(float *)(lVar6 + 0x1674) * DAT_180b26c6c));
  }
  if ((local_res18._0_1_ == '\0') || (local_res10._0_1_ == '\0')) {
    lVar11 = (ulonglong)(local_res10._0_1_ != '\0') + 0x15;
  }
  else {
    lVar11 = 0x17;
  }
  puVar2 = (undefined4 *)(lVar6 + 0x1628 + (lVar11 + 10) * 0x10);
  local_d8 = *puVar2;
  uStack_d4 = puVar2[1];
  uStack_d0 = puVar2[2];
  fStack_cc = (float)puVar2[3] * *(float *)(lVar6 + 0x1628);
  cVar16 = local_res18._0_1_;
  cVar15 = local_res10._0_1_;
  local_res10 = (float)color_pack_u32(&local_d8);
  fVar19 = DAT_180b26e1c;
  iVar17 = 8;
  fVar21 = local_e8._4_4_;
  fVar20 = (float)local_e8;
  lVar11 = lVar6;
  if ((cVar15 != '\0') || (cVar16 != '\0')) {
    lVar5 = *(longlong *)(lVar4 + 0x2e8);
    local_res18 = (local_e0 + (float)local_e8) * fVar18 + *pfVar14;
    local_res1c = ((local_dc + local_e8._4_4_) * fVar18 + pfVar14[1]) - fVar18;
    if (((uint)local_res10 & 0xff000000) != 0) {
      FUN_1802d5600(lVar5,&local_res18,*(float *)(lVar6 + 0x19f8) * fVar18 + DAT_180b26e1c,0,
                    DAT_180b271d0,8);
      FUN_1802d4f30(lVar5,*(undefined8 *)(lVar5 + 0x88),*(undefined4 *)(lVar5 + 0x80),local_res10);
      lVar11 = DAT_180d95e30;
      *(undefined4 *)(lVar5 + 0x80) = 0;
    }
  }
  if (param_3 == 0) {
    uVar13 = 3;
    if (*(char *)(lVar4 + 0xb2) != '\0') {
      uVar13 = 1;
    }
    imgui_render_quad(CONCAT44(fVar21 + *(float *)(lVar6 + 0x1660),fVar20 + *(float *)(lVar6 + 0x165c)),
                  uVar13,fVar19);
  }
  else {
    local_d8 = *(undefined4 *)(lVar11 + 0x16c8);
    uStack_d4 = *(undefined4 *)(lVar11 + 0x16cc);
    uStack_d0 = *(undefined4 *)(lVar11 + 0x16d0);
    fStack_cc = *(float *)(lVar11 + 0x16d4) * *(float *)(lVar11 + 0x1628);
    uVar9 = color_pack_u32(&local_d8);
    fVar18 = *(float *)(lVar6 + 0x19f8);
    fVar20 = fVar20 + *(float *)(lVar6 + 0x165c);
    fVar21 = fVar21 + *(float *)(lVar6 + 0x1660);
    uVar13 = *(undefined8 *)(lVar4 + 0x2e8);
    fVar19 = fVar18 * DAT_180b26b48;
    local_res10 = fVar18 * DAT_180b26cec + fVar20;
    local_res18 = fVar18 * DAT_180b26a2c + fVar20;
    local_res14 = fVar19 + fVar21;
    local_res1c = fVar18 * DAT_180b26a90 + fVar21;
    FUN_1802d5cf0(uVar13,&local_res18,&local_res10,uVar9,0,0xf);
    FUN_1802d9f90(uVar13,CONCAT44(fVar18 * DAT_180b26d5c + fVar21,fVar18 * DAT_180b26c00 + fVar20),
                  CONCAT44(fVar18 * DAT_180b26c00,fVar19));
  }
  if ((((*(int *)(DAT_180d95e30 + 0x1b2c) != 0) &&
       (*(int *)(DAT_180d95e30 + 0x1b2c) == *(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x144))
       ) && (*(char *)(DAT_180d95e30 + 0x120) != '\0')) &&
     (fVar18 = *(float *)(DAT_180d95e30 + 0x38) * *(float *)(DAT_180d95e30 + 0x38),
     fVar18 < *(float *)(DAT_180d95e30 + 0x474) || fVar18 == *(float *)(DAT_180d95e30 + 0x474))) {
    if (param_3 != 0) {
      lVar5 = *(longlong *)(param_3 + 8);
      lVar11 = param_3;
      while (lVar7 = lVar5, lVar7 != 0) {
        lVar11 = lVar7;
        lVar5 = *(longlong *)(lVar7 + 8);
      }
      if ((*(longlong *)(lVar11 + 0x80) != param_3) || (*(longlong *)(lVar11 + 0x78) != 0)) {
        if ((*(float *)(lVar6 + 0x44c) <= *(float *)(lVar6 + 0x19f8) * DAT_180b27088) &&
           (*(float *)(lVar6 + 0x450) <= *(float *)(lVar6 + 0x19f8) * DAT_180b26f2c)) {
          return uVar8;
        }
        lVar4 = *(longlong *)(lVar6 + 0x2df8);
        local_98 = 0;
        uStack_b0 = 0;
        uStack_c0 = 0;
        iVar12 = *(int *)(lVar4 + 0x14);
        local_b8 = 0;
        uStack_a0 = 0;
        iVar10 = *(int *)(lVar4 + 0x10);
        local_a8 = 0xffffffff;
        uStack_a4 = 0x3f000000;
        local_c8 = 2;
        lStack_90 = param_3;
        if (iVar10 == iVar12) {
          if (iVar12 != 0) {
            iVar17 = iVar12 + iVar12 / 2;
          }
          iVar12 = iVar10 + 1;
          if (iVar10 + 1 < iVar17) {
            iVar12 = iVar17;
          }
          vector_reserve_64(lVar4 + 0x10,iVar12);
          iVar10 = *(int *)(lVar4 + 0x10);
        }
        lVar6 = *(longlong *)(lVar4 + 0x18);
        lVar11 = (longlong)iVar10 * 0x40;
        *(undefined8 *)(lVar11 + lVar6) = CONCAT44(uStack_c4,local_c8);
        ((undefined8 *)(lVar11 + lVar6))[1] = uStack_c0;
        puVar1 = (undefined8 *)(lVar11 + 0x10 + lVar6);
        *puVar1 = local_b8;
        puVar1[1] = uStack_b0;
        puVar1 = (undefined8 *)(lVar11 + 0x20 + lVar6);
        *puVar1 = CONCAT44(uStack_a4,local_a8);
        puVar1[1] = CONCAT71(uStack_9f,uStack_a0);
        puVar1 = (undefined8 *)(lVar11 + 0x30 + lVar6);
        *puVar1 = local_98;
        puVar1[1] = lStack_90;
        *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
        return uVar8;
      }
    }
    uVar9 = *(undefined4 *)(lVar6 + 0x1b48);
    uVar3 = *(undefined4 *)(lVar6 + 0x1b4c);
    focus_window_180195c20(lVar4);
    *(undefined4 *)(lVar6 + 0x1b48) = uVar9;
    *(undefined4 *)(lVar6 + 0x1b4c) = uVar3;
  }
  return uVar8;
}




// Function: imgui_scrollbar
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* imgui_scrollbar @ 0x180132b70 */

void imgui_scrollbar(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  char cVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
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
  char local_res8 [8];
  char local_res10 [8];
  float local_res18;
  float local_res20;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  
  lVar6 = DAT_180d95e30;
  pcVar11 = "#SCROLLY";
  lVar3 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if (param_1 == 0) {
    pcVar11 = "#SCROLLX";
  }
  iVar8 = imgui_hash_str(pcVar11,0,
                        *(undefined4 *)
                         (*(longlong *)(lVar3 + 0x220) + -4 + (longlong)*(int *)(lVar3 + 0x218) * 4)
                       );
  if (*(int *)(lVar6 + 0x1b2c) == iVar8) {
    *(int *)(lVar6 + 0x1b34) = iVar8;
  }
  if (*(int *)(lVar6 + 0x1b30) == iVar8) {
    *(undefined1 *)(lVar6 + 0x1b3f) = 1;
  }
  if (param_1 == 0) {
    cVar12 = *(char *)(lVar3 + 0xad);
  }
  else {
    cVar12 = *(char *)(lVar3 + 0xac);
  }
  if (cVar12 == '\0') {
    fVar22 = 0.0;
  }
  else {
    fVar22 = *(float *)(lVar6 + 0x168c);
  }
  fVar19 = *(float *)(lVar3 + 0x7c);
  local_res18 = *(float *)(lVar3 + 0x40) + *(float *)(lVar3 + 0x48);
  local_res20 = *(float *)(lVar3 + 0x44) + *(float *)(lVar3 + 0x4c);
  if (param_1 == 0) {
    local_f8 = *(float *)(lVar3 + 0x40) + fVar19;
    fVar16 = local_res20 - *(float *)(lVar6 + 0x168c);
    fStack_ec = local_res20 - fVar19;
    fStack_f0 = (local_res18 - fVar22) - fVar19;
  }
  else {
    uVar15 = (ulonglong)*(uint *)(lVar3 + 0xc);
    fVar16 = *(float *)(lVar3 + 0x44) + fVar19;
    local_f8 = local_res18 - *(float *)(lVar6 + 0x168c);
    fStack_f0 = local_res18 - fVar19;
    fStack_ec = (local_res20 - fVar22) - fVar19;
    if ((*(uint *)(lVar3 + 0xc) >> 10 & 1) == 0) {
      fVar19 = 0.0;
    }
    else {
      fStack_f4 = fVar16;
      fVar19 = (float)FUN_180130dd0(lVar3);
    }
    if ((uVar15 & 1) == 0) {
      fVar17 = *(float *)(lVar6 + 0x19fc) * *(float *)(lVar3 + 0x2d8) * *(float *)(lVar3 + 0x2dc) +
               *(float *)(lVar6 + 0x1660) + *(float *)(lVar6 + 0x1660);
    }
    else {
      fVar17 = 0.0;
    }
    fVar16 = fVar17 + fVar19 + fVar16;
  }
  fVar21 = fStack_ec;
  fVar17 = fStack_f0;
  fVar19 = local_f8;
  fVar18 = fStack_f0 - local_f8;
  if ((0.0 < fVar18) && (fVar20 = fStack_ec - fVar16, 0.0 < fVar20)) {
    if (param_1 == 0) {
      uVar14 = 0xc;
      if (cVar12 != '\0') {
        uVar14 = 4;
      }
    }
    else {
      uVar14 = 2;
      if ((*(uint *)(lVar3 + 0xc) & 0x401) != 1) {
        uVar14 = 0;
      }
      uVar9 = 8;
      if (cVar12 != '\0') {
        uVar9 = 0;
      }
      uVar14 = uVar14 | uVar9;
    }
    local_e8 = *(undefined4 *)(lVar6 + 0x17a8);
    uStack_e4 = *(undefined4 *)(lVar6 + 0x17ac);
    uStack_e0 = *(undefined4 *)(lVar6 + 0x17b0);
    fStack_dc = *(float *)(lVar6 + 0x17b4) * *(float *)(lVar6 + 0x1628);
    fStack_f4 = fVar16;
    uVar10 = color_pack_u32(&local_e8);
    FUN_1802d5cf0(*(undefined8 *)(lVar3 + 0x2e8),&local_f8,&fStack_f0,uVar10,
                  *(undefined4 *)(lVar3 + 0x78),uVar14);
    fVar5 = DAT_180b26e1c;
    fVar20 = (float)(int)((fVar20 - DAT_180b2704c) * DAT_180b26c6c);
    if (0.0 <= fVar20) {
      if (DAT_180b270fc <= fVar20) {
        fVar20 = DAT_180b270fc;
      }
    }
    else {
      fVar20 = 0.0;
    }
    fVar18 = (float)(int)((fVar18 - DAT_180b2704c) * DAT_180b26c6c);
    if (0.0 <= fVar18) {
      if (DAT_180b270fc <= fVar18) {
        fVar18 = DAT_180b270fc;
      }
    }
    else {
      fVar18 = 0.0;
    }
    fStack_f4 = fVar16 - (float)((uint)fVar20 ^ DAT_180b28980);
    local_f8 = fVar19 - (float)((uint)fVar18 ^ DAT_180b28980);
    fStack_f0 = (float)((uint)fVar18 ^ DAT_180b28980) + fVar17;
    fStack_ec = fVar21 + (float)((uint)fVar20 ^ DAT_180b28980);
    if (param_1 == 0) {
      fVar19 = *(float *)(lVar3 + 0x8c);
      fVar21 = fStack_f0 - local_f8;
      fVar16 = *(float *)(lVar3 + 0x50);
      fVar17 = *(float *)(lVar3 + 0x60);
    }
    else {
      fVar19 = *(float *)(lVar3 + 0x90);
      fVar16 = *(float *)(lVar3 + 0x54);
      fVar21 = fStack_ec - fStack_f4;
      fVar17 = *(float *)(lVar3 + 100);
    }
    fVar16 = fVar16 - fVar22;
    fVar22 = fVar17;
    if (fVar17 <= fVar16) {
      fVar22 = fVar16;
    }
    if (fVar22 <= DAT_180b26e1c) {
      fVar22 = DAT_180b26e1c;
    }
    fVar18 = (fVar16 / fVar22) * fVar21;
    fVar22 = *(float *)(lVar6 + 0x1694);
    if ((*(float *)(lVar6 + 0x1694) <= fVar18) && (fVar22 = fVar18, fVar21 <= fVar18)) {
      fVar22 = fVar21;
    }
    iVar2 = *(int *)(lVar6 + 0x1b2c);
    local_res8[0] = '\0';
    fVar25 = DAT_180b26e1c / fVar21;
    local_res10[0] = '\0';
    fVar23 = fVar22 * fVar25;
    FUN_1801317a0(&local_f8,iVar8,local_res10,local_res8,0x2000);
    fVar20 = fStack_f4;
    fVar18 = local_f8;
    lVar7 = DAT_180d95e30;
    fVar24 = fVar17 - fVar16;
    if (fVar17 - fVar16 <= fVar5) {
      fVar24 = fVar5;
    }
    fVar19 = (fVar5 / fVar24) * fVar19;
    if (0.0 <= fVar19) {
      if (fVar5 <= fVar19) {
        fVar19 = fVar5;
      }
    }
    else {
      fVar19 = 0.0;
    }
    fVar19 = fVar19 * (fVar21 - fVar22) * fVar25;
    if (local_res8[0] == '\0') {
      lVar13 = (ulonglong)(local_res10[0] != '\0') + 0xf;
    }
    else {
      if (fVar23 < fVar5) {
        if (param_1 == 0) {
          fVar16 = *(float *)(lVar6 + 0x118);
          lVar13 = 0x2dc4;
          fVar17 = local_f8;
        }
        else {
          fVar16 = *(float *)(lVar6 + 0x11c);
          lVar13 = 0x2dc8;
          fVar17 = fStack_f4;
        }
        fVar16 = (fVar16 - fVar17) * fVar25;
        if (0.0 <= fVar16) {
          if (fVar5 <= fVar16) {
            fVar16 = fVar5;
          }
        }
        else {
          fVar16 = 0.0;
        }
        *(int *)(DAT_180d95e30 + 0x1b18) = iVar8;
        *(undefined1 *)(lVar7 + 0x1b1c) = 0;
        if ((iVar8 != 0) && (*(int *)(lVar7 + 0x1b20) != iVar8)) {
          *(undefined8 *)(lVar7 + 0x1b24) = 0;
        }
        fVar17 = DAT_180b26c6c;
        bVar4 = false;
        if (iVar2 != iVar8) {
          if ((fVar16 < fVar19) || (fVar19 + fVar23 < fVar16)) {
            bVar4 = true;
            *(undefined4 *)(lVar6 + lVar13) = 0;
            fVar17 = DAT_180b26c6c;
          }
          else {
            *(float *)(lVar6 + lVar13) = (fVar16 - fVar19) - fVar23 * DAT_180b26c6c;
            bVar4 = false;
          }
        }
        fVar19 = ((fVar16 - *(float *)(lVar6 + lVar13)) - fVar23 * fVar17) / (fVar5 - fVar23);
        if (0.0 <= fVar19) {
          if (fVar5 <= fVar19) {
            fVar19 = fVar5;
          }
        }
        else {
          fVar19 = 0.0;
        }
        fVar19 = (float)(int)(fVar19 * fVar24 + fVar17);
        if (param_1 == 0) {
          *(float *)(lVar3 + 0x8c) = fVar19;
        }
        else {
          *(float *)(lVar3 + 0x90) = fVar19;
        }
        fVar19 = (fVar5 / fVar24) * fVar19;
        if (0.0 <= fVar19) {
          if (fVar5 <= fVar19) {
            fVar19 = fVar5;
          }
        }
        else {
          fVar19 = 0.0;
        }
        fVar19 = fVar19 * (fVar21 - fVar22) * fVar25;
        if (bVar4) {
          *(float *)(lVar6 + lVar13) = (fVar16 - fVar19) - fVar23 * fVar17;
        }
      }
      lVar13 = 0x11;
    }
    puVar1 = (undefined4 *)(lVar7 + 0x1628 + (lVar13 + 10) * 0x10);
    local_e8 = *puVar1;
    uStack_e4 = puVar1[1];
    uStack_e0 = puVar1[2];
    fStack_dc = (float)puVar1[3] * *(float *)(lVar7 + 0x1628);
    uVar10 = color_pack_u32(&local_e8);
    if (param_1 == 0) {
      local_f8 = (fStack_f0 - fVar18) * fVar19 + fVar18;
      fStack_f0 = fVar22 + local_f8;
      fStack_f4 = fVar20;
      if (local_res18 <= fStack_f0) {
        fStack_f0 = local_res18;
      }
    }
    else {
      fStack_f4 = (fStack_ec - fVar20) * fVar19 + fVar20;
      fStack_ec = fVar22 + fStack_f4;
      local_f8 = fVar18;
      if (local_res20 <= fStack_ec) {
        fStack_ec = local_res20;
      }
    }
    FUN_1802d5cf0(*(undefined8 *)(lVar3 + 0x2e8),&local_f8,&fStack_f0,uVar10,
                  *(undefined4 *)(lVar6 + 0x1690),0xf);
  }
  return;
}




// Function: imgui_image
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* imgui_image @ 0x1801332d0 */

ulonglong imgui_image(longlong param_1,float *param_2,undefined8 param_3,undefined8 param_4,
                       char param_5,float *param_6,float *param_7)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  undefined8 in_stack_ffffffffffffff18;
  char local_d8 [8];
  undefined8 local_d0;
  undefined4 uStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  
  lVar5 = DAT_180d95e30;
  uVar11 = (uint)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
  uVar12 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar12 + 0xb1) = 1;
  lVar3 = *(longlong *)(lVar5 + 0x1af8);
  if (*(char *)(lVar3 + 0xb4) == '\0') {
    imgui_push_id_int();
    iVar8 = imgui_hash_str("#image",0,
                          *(undefined4 *)
                           (*(longlong *)(lVar3 + 0x220) + -4 +
                           (longlong)*(int *)(lVar3 + 0x218) * 4));
    lVar6 = DAT_180d95e30;
    if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar8) {
      *(int *)(DAT_180d95e30 + 0x1b34) = iVar8;
    }
    if (*(int *)(lVar6 + 0x1b30) == iVar8) {
      *(undefined1 *)(lVar6 + 0x1b3f) = 1;
    }
    piVar1 = (int *)(*(longlong *)(lVar6 + 0x1af8) + 0x218);
    *piVar1 = *piVar1 + -1;
    local_c0 = *(float *)(lVar3 + 0x100);
    fStack_bc = *(float *)(lVar3 + 0x104);
    fVar14 = (float)*(undefined8 *)(lVar5 + 0x165c);
    local_b0 = local_c0 + fVar14;
    local_d0._4_4_ = (float)((ulonglong)*(undefined8 *)(lVar5 + 0x165c) >> 0x20);
    fVar15 = local_d0._4_4_;
    local_ac = fStack_bc + local_d0._4_4_;
    local_a8 = local_b0 + *param_2;
    fStack_b8 = local_c0 + *param_2 + fVar14 * DAT_180b2704c;
    fStack_b4 = param_2[1] + fStack_bc + local_d0._4_4_ * DAT_180b2704c;
    local_a4 = local_ac + param_2[1];
    local_d0 = CONCAT44(fStack_b4 - fStack_bc,fStack_b8 - local_c0);
    update_window_scroll(&local_d0,0);
    uVar12 = update_widget_hit_test(&local_c0,iVar8,0);
    if ((char)uVar12 != '\0') {
      lVar13 = (ulonglong)uVar11 << 0x20;
      bVar7 = FUN_1801317a0(&local_c0,iVar8,&param_5,local_d8,lVar13);
      uVar10 = (undefined4)((ulonglong)lVar13 >> 0x20);
      if ((local_d8[0] == '\0') || (param_5 == '\0')) {
        lVar13 = (ulonglong)(param_5 != '\0') + 0x15;
      }
      else {
        lVar13 = 0x17;
      }
      puVar2 = (undefined8 *)(lVar6 + 0x1628 + (lVar13 + 10) * 0x10);
      local_d0 = *puVar2;
      uStack_c8 = *(undefined4 *)(puVar2 + 1);
      fStack_c4 = *(float *)((longlong)puVar2 + 0xc) * *(float *)(lVar6 + 0x1628);
      uVar9 = color_pack_u32(&local_d0);
      if (iVar8 == *(int *)(lVar6 + 0x1ca0)) {
        imgui_render_frame_ex(&local_c0,1,lVar6);
      }
      if (fVar14 <= fVar15) {
        fVar15 = fVar14;
      }
      if (0.0 <= fVar15) {
        fVar14 = *(float *)(lVar5 + 0x1664);
        if (fVar15 <= *(float *)(lVar5 + 0x1664)) {
          fVar14 = fVar15;
        }
      }
      else {
        fVar14 = 0.0;
      }
      uVar12 = CONCAT44(uVar10,fVar14);
      imgui_render_frame(CONCAT44(fStack_bc,local_c0),CONCAT44(fStack_b4,fStack_b8),uVar9,1,uVar12);
      if (0.0 < param_6[3]) {
        local_c0 = *param_6;
        fStack_bc = param_6[1];
        fStack_b8 = param_6[2];
        fStack_b4 = param_6[3] * *(float *)(DAT_180d95e30 + 0x1628);
        uVar10 = color_pack_u32(&local_c0);
        FUN_1802d5cf0(*(undefined8 *)(lVar3 + 0x2e8),&local_b0,&local_a8,uVar10,
                      uVar12 & 0xffffffff00000000,0xf);
      }
      lVar3 = *(longlong *)(lVar3 + 0x2e8);
      local_c0 = *param_7;
      fStack_bc = param_7[1];
      fStack_b8 = param_7[2];
      fStack_b4 = param_7[3] * *(float *)(DAT_180d95e30 + 0x1628);
      uVar11 = color_pack_u32(&local_c0);
      if ((uVar11 & 0xff000000) != 0) {
        if ((*(int *)(lVar3 + 0x70) == 0) ||
           (param_1 !=
            *(longlong *)(*(longlong *)(lVar3 + 0x78) + -8 + (longlong)*(int *)(lVar3 + 0x70) * 8)))
        {
          bVar4 = true;
          FUN_1802d3a50(lVar3,param_1);
        }
        else {
          bVar4 = false;
        }
        FUN_1802d3fc0(lVar3,6,4);
        FUN_1802d4070(lVar3,&local_b0,&local_a8,param_3,param_4,uVar11);
        if (bVar4) {
          *(int *)(lVar3 + 0x70) = *(int *)(lVar3 + 0x70) + -1;
          FUN_1802d3830(lVar3);
        }
      }
      return (ulonglong)bVar7;
    }
  }
  return uVar12 & 0xffffffffffffff00;
}




// Function: FUN_1801336a0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1801336a0 @ 0x1801336a0 */

ulonglong FUN_1801336a0(char *param_1,char *param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined8 uVar6;
  longlong lVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  char *pcVar13;
  undefined *puVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_res18;
  float local_res1c;
  char local_res20 [8];
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  lVar7 = DAT_180d95e30;
  uVar12 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar12 + 0xb1) = 1;
  lVar15 = *(longlong *)(lVar7 + 0x1af8);
  if (*(char *)(lVar15 + 0xb4) == '\0') {
    iVar9 = imgui_hash_str(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar15 + 0x220) + -4 +
                           (longlong)*(int *)(lVar15 + 0x218) * 4));
    if (*(int *)(lVar7 + 0x1b2c) == iVar9) {
      *(int *)(lVar7 + 0x1b34) = iVar9;
    }
    if (*(int *)(lVar7 + 0x1b30) == iVar9) {
      *(undefined1 *)(lVar7 + 0x1b3f) = 1;
    }
    pcVar13 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar13 != '\0') {
        if (((*pcVar13 == '#') && (pcVar13[1] == '#')) ||
           (pcVar13 = pcVar13 + 1, pcVar13 == (char *)0xffffffffffffffff)) break;
      }
    }
    pfVar5 = *(float **)(lVar7 + 0x19f0);
    fVar19 = *(float *)(lVar7 + 0x19f8);
    if (param_1 == pcVar13) {
      fVar20 = 0.0;
    }
    else {
      FUN_1802d90d0(pfVar5,&local_res18,fVar19,DAT_180b27598,DAT_180b27698,param_1,pcVar13,0);
      if (0.0 < local_res18) {
        local_res18 = local_res18 - fVar19 / *pfVar5;
      }
      fVar20 = (float)(int)(local_res18 + DAT_180b26db4);
      fVar19 = local_res1c;
    }
    fVar2 = *(float *)(lVar15 + 0x100);
    fVar3 = *(float *)(lVar15 + 0x104);
    uVar6 = *(undefined8 *)(lVar15 + 0x100);
    fVar17 = *(float *)(lVar7 + 0x1660) + *(float *)(lVar7 + 0x1660) + fVar19;
    fVar22 = fVar3 + fVar17;
    fVar17 = fVar2 + fVar17;
    local_res18 = fVar17 - fVar2;
    fVar23 = fVar22 - fVar3;
    local_res1c = fVar23;
    fStack_e0 = fVar17;
    fStack_dc = fVar22;
    update_window_scroll(&local_res18);
    local_108 = fVar2;
    fStack_104 = fVar3;
    fStack_100 = fVar17;
    fStack_fc = fVar22;
    if (0.0 < fVar20) {
      imgui_set_window_scroll_target(0);
    }
    fVar4 = *(float *)(lVar15 + 0x100);
    fVar21 = *(float *)(lVar7 + 0x1660) + *(float *)(lVar15 + 0x104);
    fVar18 = fVar4 + fVar20;
    fVar19 = fVar19 + fVar21;
    local_f8 = fVar4;
    fStack_f4 = fVar21;
    local_f0 = fVar18;
    local_ec = fVar19;
    if (0.0 < fVar20) {
      local_res18 = fVar18 - fVar4;
      local_res1c = fVar23;
      update_window_scroll(&local_res18);
      local_108 = fVar4;
      if (fVar2 <= fVar4) {
        local_108 = fVar2;
      }
      fStack_104 = fVar3;
      if (fVar21 <= fVar3) {
        fStack_104 = fVar21;
      }
      fStack_100 = fVar18;
      if (fVar18 <= fVar17) {
        fStack_100 = fVar17;
      }
      fStack_fc = fVar19;
      if (fVar19 <= fVar22) {
        fStack_fc = fVar22;
      }
    }
    uVar12 = update_widget_hit_test(&local_108,iVar9,0);
    if ((char)uVar12 != '\0') {
      bVar8 = FUN_1801317a0(&local_108,iVar9,&local_res18,local_res20,0);
      if (bVar8 != 0) {
        *param_2 = *param_2 == '\0';
        *(undefined1 *)(lVar7 + 0x1b3e) = 1;
        puVar1 = (uint *)(*(longlong *)(lVar7 + 0x1af8) + 0x148);
        *puVar1 = *puVar1 | 4;
      }
      lVar15 = lVar7;
      if (iVar9 == *(int *)(lVar7 + 0x1ca0)) {
        imgui_render_frame_ex(&local_108,1,lVar7);
        lVar15 = DAT_180d95e30;
      }
      uVar11 = *(undefined4 *)(lVar7 + 0x1664);
      if ((local_res20[0] == '\0') || (local_res18._0_1_ == '\0')) {
        lVar16 = (ulonglong)(local_res18._0_1_ != '\0') + 7;
      }
      else {
        lVar16 = 9;
      }
      pfVar5 = (float *)(lVar15 + 0x1628 + (lVar16 + 10) * 0x10);
      local_108 = *pfVar5;
      fStack_104 = pfVar5[1];
      fStack_100 = pfVar5[2];
      fStack_fc = pfVar5[3] * *(float *)(lVar15 + 0x1628);
      uVar10 = color_pack_u32(&local_108);
      imgui_render_frame(uVar6,CONCAT44(fStack_dc,fStack_e0),uVar10,1,uVar11);
      if (*param_2 != '\0') {
        fVar17 = fVar17 - fVar2;
        fVar19 = fVar17;
        if (fVar23 <= fVar17) {
          fVar19 = fVar23;
        }
        local_e8 = *(undefined4 *)(DAT_180d95e30 + 0x17e8);
        uStack_e4 = *(undefined4 *)(DAT_180d95e30 + 0x17ec);
        fStack_e0 = *(float *)(DAT_180d95e30 + 0x17f0);
        fVar22 = (float)(int)(fVar19 * DAT_180b26aa8);
        if ((float)(int)(fVar19 * DAT_180b26aa8) <= DAT_180b26e1c) {
          fVar22 = DAT_180b26e1c;
        }
        fStack_dc = *(float *)(DAT_180d95e30 + 0x17f4) * *(float *)(DAT_180d95e30 + 0x1628);
        uVar11 = color_pack_u32(&local_e8);
        imgui_render_triangle(CONCAT44(fVar22 + fVar3,fVar22 + fVar2),uVar11,fVar17 - (fVar22 + fVar22));
      }
      if (*(char *)(lVar7 + 0x2e38) != '\0') {
        puVar14 = &DAT_180ae90d4;
        if (*param_2 != '\0') {
          puVar14 = &DAT_180ae90c4;
        }
        imgui_format_indented_text(&local_f8,puVar14,0);
      }
      if (0.0 < fVar20) {
        imgui_render_text(CONCAT44(fStack_f4,local_f8),param_1,0,1);
      }
      return (ulonglong)bVar8;
    }
  }
  return uVar12 & 0xffffffffffffff00;
}




// Function: FUN_180133b90
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180133b90 @ 0x180133b90 */

ulonglong FUN_180133b90(char *param_1,char param_2)

{
  uint *puVar1;
  longlong lVar2;
  float *pfVar3;
  longlong lVar4;
  undefined4 uVar5;
  longlong lVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  char *pcVar13;
  undefined *puVar14;
  longlong lVar15;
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
  float local_res18;
  float local_res1c;
  float local_res20;
  float local_res24;
  undefined4 uVar26;
  undefined8 in_stack_fffffffffffffee0;
  char *pcVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  float local_100;
  float local_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  
  lVar6 = DAT_180d95e30;
  uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffee0 >> 0x20);
  uVar11 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar11 + 0xb1) = 1;
  lVar2 = *(longlong *)(lVar6 + 0x1af8);
  if (*(char *)(lVar2 + 0xb4) == '\0') {
    iVar8 = imgui_hash_str(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar2 + 0x220) + -4 +
                           (longlong)*(int *)(lVar2 + 0x218) * 4));
    if (*(int *)(lVar6 + 0x1b2c) == iVar8) {
      *(int *)(lVar6 + 0x1b34) = iVar8;
    }
    if (*(int *)(lVar6 + 0x1b30) == iVar8) {
      *(undefined1 *)(lVar6 + 0x1b3f) = 1;
    }
    pcVar13 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar13 != '\0') {
        if (((*pcVar13 == '#') && (pcVar13[1] == '#')) ||
           (pcVar13 = pcVar13 + 1, pcVar13 == (char *)0xffffffffffffffff)) break;
      }
    }
    pfVar3 = *(float **)(lVar6 + 0x19f0);
    fVar21 = *(float *)(lVar6 + 0x19f8);
    if (param_1 == pcVar13) {
      fVar23 = 0.0;
    }
    else {
      pcVar27 = param_1;
      FUN_1802d90d0(pfVar3,&local_res18,fVar21,DAT_180b27598,DAT_180b27698,param_1,pcVar13,0);
      uVar29 = (undefined4)((ulonglong)pcVar27 >> 0x20);
      if (0.0 < local_res18) {
        local_res18 = local_res18 - fVar21 / *pfVar3;
      }
      fVar23 = (float)(int)(local_res18 + DAT_180b26db4);
      fVar21 = local_res1c;
    }
    fVar22 = *(float *)(lVar2 + 0x100);
    fVar25 = *(float *)(lVar2 + 0x104);
    fVar16 = (*(float *)(lVar6 + 0x1660) + *(float *)(lVar6 + 0x1660) + fVar21) - DAT_180b26e1c;
    fVar18 = fVar22 + fVar16;
    fVar16 = fVar25 + fVar16;
    fVar17 = fVar18 - fVar22;
    fVar24 = fVar16 - fVar25;
    local_res18 = fVar18;
    local_res20 = fVar17;
    local_res24 = fVar24;
    update_window_scroll(&local_res20);
    local_f8 = fVar22;
    fStack_f4 = fVar25;
    fStack_f0 = fVar18;
    fStack_ec = fVar16;
    if (0.0 < fVar23) {
      imgui_set_window_scroll_target();
    }
    fVar18 = *(float *)(lVar2 + 0x100);
    fVar20 = *(float *)(lVar6 + 0x1660) + *(float *)(lVar2 + 0x104);
    fVar19 = fVar18 + fVar23;
    fVar21 = fVar20 + fVar21;
    local_e8 = fVar18;
    fStack_e4 = fVar20;
    local_e0 = fVar19;
    local_dc = fVar21;
    if (0.0 < fVar23) {
      local_res20 = fVar19 - fVar18;
      local_res24 = fVar24;
      update_window_scroll(&local_res20);
      if (fVar18 < fVar22) {
        local_f8 = fVar18;
      }
      if (fVar20 < fVar25) {
        fStack_f4 = fVar20;
      }
      if (local_res18 < fVar19) {
        fStack_f0 = fVar19;
      }
      if (fVar16 < fVar21) {
        fStack_ec = fVar21;
      }
    }
    fVar18 = local_res18;
    uVar11 = update_widget_hit_test(&local_f8,iVar8,0);
    fVar21 = DAT_180b26c6c;
    if ((char)uVar11 != '\0') {
      uVar26 = 0;
      fVar19 = fVar24 * DAT_180b26c6c;
      fVar18 = (float)(int)((fVar22 + fVar18) * DAT_180b26c6c) + DAT_180b26c6c;
      fVar22 = (float)(int)((fVar25 + fVar16) * DAT_180b26c6c) + DAT_180b26c6c;
      local_100 = fVar18;
      local_fc = fVar22;
      bVar7 = FUN_1801317a0(&local_f8,iVar8,&local_res18,&local_res20,0);
      if (bVar7 != 0) {
        *(undefined1 *)(lVar6 + 0x1b3e) = 1;
        puVar1 = (uint *)(*(longlong *)(lVar6 + 0x1af8) + 0x148);
        *puVar1 = *puVar1 | 4;
      }
      lVar15 = lVar6;
      if (iVar8 == *(int *)(lVar6 + 0x1ca0)) {
        imgui_render_frame_ex(&local_f8,1,lVar6);
        lVar15 = DAT_180d95e30;
      }
      lVar4 = *(longlong *)(lVar2 + 0x2e8);
      if ((local_res20._0_1_ == '\0') || (local_res18._0_1_ == '\0')) {
        lVar12 = (ulonglong)(local_res18._0_1_ != '\0') + 7;
      }
      else {
        lVar12 = 9;
      }
      pfVar3 = (float *)(lVar15 + 0x1628 + (lVar12 + 10) * 0x10);
      local_f8 = *pfVar3;
      fStack_f4 = pfVar3[1];
      fStack_f0 = pfVar3[2];
      fStack_ec = pfVar3[3] * *(float *)(lVar15 + 0x1628);
      uVar9 = color_pack_u32(&local_f8);
      uVar5 = DAT_180b271d8;
      if ((uVar9 & 0xff000000) != 0) {
        uVar28 = CONCAT44(uVar29,0xf);
        uVar26 = DAT_180b271d8;
        FUN_1802d5600(lVar4,&local_100,fVar19,0,DAT_180b271d8,uVar28);
        uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
        FUN_1802d4f30(lVar4,*(undefined8 *)(lVar4 + 0x88),*(undefined4 *)(lVar4 + 0x80),uVar9);
        lVar15 = DAT_180d95e30;
        *(undefined4 *)(lVar4 + 0x80) = 0;
      }
      fVar25 = DAT_180b26e1c;
      if (param_2 != '\0') {
        local_f8 = *(float *)(lVar15 + 0x17e8);
        fStack_f4 = *(float *)(lVar15 + 0x17ec);
        fStack_f0 = *(float *)(lVar15 + 0x17f0);
        lVar4 = *(longlong *)(lVar2 + 0x2e8);
        fStack_ec = *(float *)(lVar15 + 0x17f4) * *(float *)(lVar15 + 0x1628);
        uVar9 = color_pack_u32(&local_f8);
        fVar25 = DAT_180b26e1c;
        if ((uVar9 & 0xff000000) != 0) {
          if (fVar17 <= fVar24) {
            fVar24 = fVar17;
          }
          uVar28 = CONCAT44(uVar29,0xf);
          fVar16 = (float)(int)(fVar24 * DAT_180b26aa8);
          if ((float)(int)(fVar24 * DAT_180b26aa8) <= DAT_180b26e1c) {
            fVar16 = DAT_180b26e1c;
          }
          uVar26 = uVar5;
          FUN_1802d5600(lVar4,&local_100,fVar19 - fVar16,0,uVar5,uVar28);
          uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
          FUN_1802d4f30(lVar4,*(undefined8 *)(lVar4 + 0x88),*(undefined4 *)(lVar4 + 0x80),uVar9);
          lVar15 = DAT_180d95e30;
          *(undefined4 *)(lVar4 + 0x80) = 0;
        }
      }
      fVar24 = *(float *)(lVar6 + 0x1668);
      if (0.0 < fVar24) {
        local_f8 = *(float *)(lVar15 + 0x1728);
        fStack_f4 = *(float *)(lVar15 + 0x172c);
        fStack_f0 = *(float *)(lVar15 + 0x1730);
        local_res18 = fVar18 + fVar25;
        local_res1c = fVar22 + fVar25;
        fStack_ec = *(float *)(lVar15 + 0x1734) * *(float *)(lVar15 + 0x1628);
        uVar10 = color_pack_u32(&local_f8);
        uVar28 = CONCAT44(uVar29,fVar24);
        FUN_1802d5f10(*(undefined8 *)(lVar2 + 0x2e8),&local_res18,fVar19,uVar10,uVar26,uVar28);
        uVar26 = (undefined4)((ulonglong)uVar28 >> 0x20);
        lVar2 = *(longlong *)(lVar2 + 0x2e8);
        uVar29 = *(undefined4 *)(lVar6 + 0x1668);
        local_f8 = *(float *)(DAT_180d95e30 + 0x1718);
        fStack_f4 = *(float *)(DAT_180d95e30 + 0x171c);
        fStack_f0 = *(float *)(DAT_180d95e30 + 0x1720);
        fStack_ec = *(float *)(DAT_180d95e30 + 0x1724) * *(float *)(DAT_180d95e30 + 0x1628);
        uVar9 = color_pack_u32(&local_f8);
        if ((uVar9 & 0xff000000) != 0) {
          FUN_1802d5600(lVar2,&local_100,fVar19 - fVar21,0,uVar5,CONCAT44(uVar26,0xf));
          FUN_1802d41c0(lVar2,*(undefined8 *)(lVar2 + 0x88),*(undefined4 *)(lVar2 + 0x80),uVar9,1,
                        uVar29);
          *(undefined4 *)(lVar2 + 0x80) = 0;
        }
      }
      if (*(char *)(lVar6 + 0x2e38) != '\0') {
        puVar14 = &DAT_180ae90e0;
        if (param_2 != '\0') {
          puVar14 = &DAT_180ae90d0;
        }
        imgui_format_indented_text(&local_e8,puVar14,0);
      }
      if (0.0 < fVar23) {
        imgui_render_text(CONCAT44(fStack_e4,local_e8),param_1,0,1);
      }
      return (ulonglong)bVar7;
    }
  }
  return uVar11 & 0xffffffffffffff00;
}




// Function: imgui_format_percentage
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* imgui_format_percentage @ 0x180134260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void imgui_format_percentage(float param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  float *pfVar5;
  char *pcVar6;
  longlong lVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_128 [32];
  char *local_108;
  float *local_100;
  undefined4 *local_f8;
  float *local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  char local_b8 [32];
  ulonglong local_98;
  
  lVar3 = DAT_180d95e30;
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar1 = *(longlong *)(lVar3 + 0x1af8);
  if (*(char *)(lVar1 + 0xb4) == '\0') {
    fVar10 = *(float *)(lVar1 + 0x100);
    fVar11 = *(float *)(lVar1 + 0x104);
    uVar8 = FUN_180150120();
    pfVar5 = (float *)resolve_cursor_pos(&local_d0,*param_2,uVar8,
                                    *(float *)(lVar3 + 0x1660) + *(float *)(lVar3 + 0x1660) +
                                    *(float *)(lVar3 + 0x19f8));
    fVar9 = fVar10 + *pfVar5;
    fVar12 = fVar11 + pfVar5[1];
    local_e8 = fVar9 - fVar10;
    local_e4 = fVar12 - fVar11;
    update_window_scroll(&local_e8);
    lVar7 = *(longlong *)(lVar3 + 0x1af8);
    *(undefined8 *)(lVar7 + 0x144) = 0;
    *(float *)(lVar7 + 0x14c) = fVar10;
    *(float *)(lVar7 + 0x150) = fVar11;
    *(float *)(lVar7 + 0x154) = fVar9;
    *(float *)(lVar7 + 0x158) = fVar12;
    lVar2 = *(longlong *)(lVar3 + 0x1af8);
    if (((((*(float *)(lVar2 + 0x22c) <= fVar12 && fVar12 != *(float *)(lVar2 + 0x22c)) &&
          (fVar11 < *(float *)(lVar2 + 0x234))) &&
         (*(float *)(lVar2 + 0x228) <= fVar9 && fVar9 != *(float *)(lVar2 + 0x228))) &&
        (fVar10 < *(float *)(lVar2 + 0x230))) || (*(char *)(lVar3 + 0x2e38) != '\0')) {
      local_e0 = fVar10;
      fStack_dc = fVar11;
      fStack_d8 = fVar9;
      fStack_d4 = fVar12;
      cVar4 = imgui_is_rect_visible(&local_e0,&fStack_d8,1);
      if (cVar4 != '\0') {
        *(uint *)(lVar7 + 0x148) = *(uint *)(lVar7 + 0x148) | 1;
      }
      if (0.0 <= param_1) {
        if (DAT_180b26e1c <= param_1) {
          param_1 = DAT_180b26e1c;
        }
      }
      else {
        param_1 = 0.0;
      }
      local_d0 = *(float *)(lVar3 + 0x1738);
      fStack_cc = *(float *)(lVar3 + 0x173c);
      uStack_c8 = *(undefined4 *)(lVar3 + 0x1740);
      fStack_c4 = *(float *)(lVar3 + 0x1744) * *(float *)(lVar3 + 0x1628);
      uVar8 = color_pack_u32(&local_d0);
      local_108._0_4_ = *(undefined4 *)(lVar3 + 0x1664);
      imgui_render_frame(CONCAT44(fStack_dc,local_e0),CONCAT44(fStack_d4,fStack_d8),uVar8,1);
      fStack_d4 = (float)(*(uint *)(lVar3 + 0x1668) ^ DAT_180b28980);
      fVar10 = fVar10 - fStack_d4;
      fVar9 = fVar9 + fStack_d4;
      fVar11 = fVar11 - fStack_d4;
      fStack_d4 = fVar12 + fStack_d4;
      local_d0 = *(float *)(DAT_180d95e30 + 0x1968);
      fStack_cc = *(float *)(DAT_180d95e30 + 0x196c);
      uStack_c8 = *(undefined4 *)(DAT_180d95e30 + 0x1970);
      fStack_c4 = *(float *)(DAT_180d95e30 + 0x1974) * *(float *)(DAT_180d95e30 + 0x1628);
      local_e0 = fVar10;
      fStack_dc = fVar11;
      fStack_d8 = fVar9;
      if (param_1 != 0.0) {
        uVar8 = color_pack_u32(&local_d0);
        local_108._0_4_ = *(undefined4 *)(lVar3 + 0x1664);
        FUN_1802da000(*(undefined8 *)(lVar1 + 0x2e8),&local_e0,uVar8,param_1);
      }
      str_format_v(local_b8,0x20,"%.0f%%",(double)(param_1 * DAT_180b273b0 + DAT_180b26924));
      lVar1 = DAT_180d95e30;
      local_100 = (float *)local_b8;
      local_f0 = (float *)0x0;
      pfVar5 = *(float **)(DAT_180d95e30 + 0x19f0);
      fVar12 = *(float *)(DAT_180d95e30 + 0x19f8);
      local_f8 = (undefined4 *)0x0;
      local_108 = (char *)CONCAT44(local_108._4_4_,DAT_180b27698);
      FUN_1802d90d0(pfVar5,&local_e8,fVar12,DAT_180b27598);
      if (0.0 < local_e8) {
        local_e8 = local_e8 - fVar12 / *pfVar5;
      }
      fStack_cc = local_e4;
      local_d0 = (float)(int)(local_e8 + DAT_180b26db4);
      if (0.0 < local_d0) {
        fVar12 = (fVar9 - fVar10) * param_1 + fVar10 + *(float *)(lVar3 + 0x166c);
        local_bc = DAT_180b26c6c;
        local_c0 = 0;
        local_e8 = fVar10;
        if ((fVar10 <= fVar12) &&
           (local_e8 = (fVar9 - local_d0) - *(float *)(lVar3 + 0x1674), fVar12 <= local_e8)) {
          local_e8 = fVar12;
        }
        pcVar6 = local_b8;
        if (&stack0x00000000 != (undefined1 *)0xb7) {
          do {
            if ((*pcVar6 == '\0') || ((*pcVar6 == '#' && (pcVar6[1] == '#')))) break;
            pcVar6 = pcVar6 + 1;
          } while (pcVar6 != (char *)0xffffffffffffffff);
        }
        if ((int)pcVar6 != (int)local_b8) {
          local_f0 = &local_e0;
          local_f8 = &local_c0;
          local_100 = &local_d0;
          local_108 = pcVar6;
          local_e4 = fVar11;
          imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(lVar1 + 0x1af8) + 0x2e8),&local_e8,&fStack_d8,
                        local_b8);
          if (*(char *)(lVar1 + 0x2e38) != '\0') {
            imgui_format_indented_text(&local_e8,local_b8,pcVar6);
          }
        }
      }
    }
  }
  return;
}




// Function: FUN_180134710
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180134710 @ 0x180134710 */

void FUN_180134710(float *param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float local_res10;
  float local_res14;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  lVar5 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar6 = *(longlong *)(lVar5 + 0x1af8);
  if (*(char *)(lVar6 + 0xb4) == '\0') {
    fVar1 = *(float *)(lVar6 + 0x100);
    fVar8 = fVar1 + *param_1;
    fVar2 = *(float *)(lVar6 + 0x104);
    fVar7 = fVar2 + param_1[1];
    local_res10 = fVar8 - fVar1;
    local_res14 = fVar7 - fVar2;
    update_window_scroll(&local_res10,0);
    lVar6 = *(longlong *)(lVar5 + 0x1af8);
    *(undefined8 *)(lVar6 + 0x144) = 0;
    *(float *)(lVar6 + 0x14c) = fVar1;
    *(float *)(lVar6 + 0x150) = fVar2;
    *(float *)(lVar6 + 0x154) = fVar8;
    *(float *)(lVar6 + 0x158) = fVar7;
    lVar3 = *(longlong *)(lVar5 + 0x1af8);
    if ((((((*(float *)(lVar3 + 0x22c) <= fVar7 && fVar7 != *(float *)(lVar3 + 0x22c)) &&
           (fVar2 < *(float *)(lVar3 + 0x234))) &&
          (*(float *)(lVar3 + 0x228) <= fVar8 && fVar8 != *(float *)(lVar3 + 0x228))) &&
         (fVar1 < *(float *)(lVar3 + 0x230))) || (*(char *)(lVar5 + 0x2e38) != '\0')) &&
       (local_48 = fVar1, fStack_44 = fVar2, fStack_40 = fVar8, fStack_3c = fVar7,
       cVar4 = imgui_is_rect_visible(&local_48,&fStack_40,1), cVar4 != '\0')) {
      *(uint *)(lVar6 + 0x148) = *(uint *)(lVar6 + 0x148) | 1;
    }
  }
  return;
}




// Function: FUN_180134840
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180134840 @ 0x180134840 */

void FUN_180134840(void)

{
  longlong lVar1;
  longlong lVar2;
  float fVar3;
  
  lVar2 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar1 = *(longlong *)(lVar2 + 0x1af8);
  if (*(char *)(lVar1 + 0xb4) == '\0') {
    fVar3 = *(float *)(lVar2 + 0x1660) + *(float *)(lVar2 + 0x1660) + *(float *)(lVar2 + 0x19f8);
    if (fVar3 <= *(float *)(lVar1 + 0x124)) {
      fVar3 = *(float *)(lVar1 + 0x124);
    }
    *(float *)(lVar1 + 0x124) = fVar3;
    fVar3 = *(float *)(lVar2 + 0x1660);
    if (*(float *)(lVar2 + 0x1660) <= *(float *)(lVar1 + 0x128)) {
      fVar3 = *(float *)(lVar1 + 0x128);
    }
    *(float *)(lVar1 + 0x128) = fVar3;
  }
  return;
}




// Function: imgui_separator
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* imgui_separator @ 0x1801348b0 */

void imgui_separator(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  longlong lVar5;
  char cVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_res8;
  float local_res10;
  float local_res14;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  
  lVar5 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar10 = *(longlong *)(lVar5 + 0x1af8);
  if (*(char *)(lVar10 + 0xb4) == '\0') {
    if (*(int *)(lVar10 + 0x1a0) == 0) {
      *(undefined1 *)(lVar10 + 0xb1) = 1;
      fVar15 = DAT_180b26e1c;
      lVar10 = *(longlong *)(lVar5 + 0x1af8);
      if (*(char *)(lVar10 + 0xb4) == '\0') {
        pfVar1 = (float *)(lVar10 + 0x100);
        fVar2 = *pfVar1;
        fVar17 = *(float *)(lVar10 + 0x104);
        fVar13 = *pfVar1;
        uVar4 = *(undefined4 *)(lVar10 + 0x104);
        fVar3 = *pfVar1;
        uVar7 = *(undefined4 *)(lVar10 + 0x104);
        fVar18 = fVar17 + *(float *)(lVar10 + 0x124);
        fVar16 = fVar2 + DAT_180b26e1c;
        local_res8 = (ulonglong)(uint)(fVar16 - fVar2);
        lVar8 = lVar5;
        fVar12 = fVar16;
        fVar14 = fVar18;
        update_window_scroll(&local_res8,0);
        lVar9 = *(longlong *)(lVar8 + 0x1af8);
        *(undefined8 *)(lVar9 + 0x144) = 0;
        *(float *)(lVar9 + 0x14c) = fVar3;
        *(undefined4 *)(lVar9 + 0x150) = uVar7;
        *(float *)(lVar9 + 0x154) = fVar12;
        *(float *)(lVar9 + 0x158) = fVar14;
        lVar11 = *(longlong *)(lVar8 + 0x1af8);
        if ((((*(float *)(lVar11 + 0x22c) <= fVar18 && fVar18 != *(float *)(lVar11 + 0x22c)) &&
             (fVar17 < *(float *)(lVar11 + 0x234))) &&
            ((*(float *)(lVar11 + 0x228) <= fVar16 && fVar16 != *(float *)(lVar11 + 0x228) &&
             (fVar2 < *(float *)(lVar11 + 0x230))))) || (*(char *)(lVar8 + 0x2e38) != '\0')) {
          local_78 = fVar13;
          fStack_74 = (float)uVar4;
          fStack_70 = fVar12;
          fStack_6c = fVar14;
          cVar6 = imgui_is_rect_visible(&local_78,&fStack_70,1);
          if (cVar6 != '\0') {
            *(uint *)(lVar9 + 0x148) = *(uint *)(lVar9 + 0x148) | 1;
          }
          local_78 = *(float *)(lVar8 + 0x1878);
          fStack_74 = *(float *)(lVar8 + 0x187c);
          fStack_70 = *(float *)(lVar8 + 0x1880);
          fStack_6c = *(float *)(lVar8 + 0x1884) * *(float *)(lVar8 + 0x1628);
          local_res8 = CONCAT44(fVar18,fVar2);
          local_res10 = fVar2;
          local_res14 = fVar17;
          uVar7 = color_pack_u32(&local_78);
          FUN_1802d5ac0(*(undefined8 *)(lVar10 + 0x2e8),&local_res10,&local_res8,uVar7,fVar15);
          if (*(char *)(lVar5 + 0x2e38) != '\0') {
            imgui_log_vfprintf(&DAT_180ae90e4);
          }
        }
      }
    }
    else {
      lVar9 = lVar5;
      if (*(longlong *)(lVar10 + 0x210) != 0) {
        end_overlay_draw();
        lVar9 = DAT_180d95e30;
      }
      fVar2 = DAT_180b26e1c;
      fVar15 = *(float *)(lVar10 + 0x40);
      fVar17 = fVar15 + *(float *)(lVar10 + 0x48);
      if (*(int *)(lVar10 + 0x1e8) != 0) {
        fVar15 = fVar15 + *(float *)(lVar10 + 0x204);
      }
      fVar3 = *(float *)(lVar10 + 0x104);
      local_res8 = 0;
      fVar14 = fVar3 + DAT_180b26e1c;
      fVar13 = fVar17;
      fVar12 = fVar14;
      update_window_scroll(&local_res8,0);
      lVar11 = *(longlong *)(lVar9 + 0x1af8);
      *(undefined8 *)(lVar11 + 0x144) = 0;
      *(float *)(lVar11 + 0x14c) = fVar15;
      *(float *)(lVar11 + 0x150) = fVar3;
      *(float *)(lVar11 + 0x154) = fVar13;
      *(float *)(lVar11 + 0x158) = fVar12;
      lVar8 = *(longlong *)(lVar9 + 0x1af8);
      local_78 = fVar15;
      fStack_74 = fVar3;
      fStack_70 = fVar13;
      fStack_6c = fVar12;
      if (((((*(float *)(lVar8 + 0x22c) <= fVar14 && fVar14 != *(float *)(lVar8 + 0x22c)) &&
            (fVar3 < *(float *)(lVar8 + 0x234))) &&
           (*(float *)(lVar8 + 0x228) <= fVar17 && fVar17 != *(float *)(lVar8 + 0x228))) &&
          (fVar15 < *(float *)(lVar8 + 0x230))) || (*(char *)(lVar9 + 0x2e38) != '\0')) {
        cVar6 = imgui_is_rect_visible(&local_78,&fStack_70,1);
        if (cVar6 != '\0') {
          *(uint *)(lVar11 + 0x148) = *(uint *)(lVar11 + 0x148) | 1;
        }
        local_68 = *(undefined4 *)(lVar9 + 0x1878);
        uStack_64 = *(undefined4 *)(lVar9 + 0x187c);
        uStack_60 = *(undefined4 *)(lVar9 + 0x1880);
        fStack_5c = *(float *)(lVar9 + 0x1884) * *(float *)(lVar9 + 0x1628);
        local_res8 = CONCAT44(fVar3,fVar17);
        uVar7 = color_pack_u32(&local_68);
        FUN_1802d5ac0(*(undefined8 *)(lVar10 + 0x2e8),&local_78,&local_res8,uVar7,fVar2);
        if (*(char *)(lVar5 + 0x2e38) != '\0') {
          imgui_format_indented_text(&local_78,"--------------------------------",0);
        }
        if (*(longlong *)(lVar10 + 0x210) != 0) {
          imgui_columns_update_clip_rect();
          *(undefined4 *)(*(longlong *)(lVar10 + 0x210) + 0x1c) = *(undefined4 *)(lVar10 + 0x104);
        }
      }
      else if (*(longlong *)(lVar10 + 0x210) != 0) {
        imgui_columns_update_clip_rect();
      }
    }
  }
  return;
}




// Function: FUN_180134c60
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180134c60 @ 0x180134c60 */

ulonglong FUN_180134c60(undefined8 *param_1,ulonglong param_2,int param_3,float *param_4,
                       float *param_5,float param_6,float param_7,byte param_8,char param_9)

{
  uint *puVar1;
  undefined8 *puVar2;
  float fVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  float *pfVar11;
  longlong lVar12;
  int iVar13;
  float fVar14;
  undefined8 local_68;
  undefined4 local_60;
  float local_5c;
  undefined8 local_58;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar6 = DAT_180d95e30;
  lVar5 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  uVar4 = *(uint *)(lVar5 + 0x1a8);
  *(uint *)(lVar5 + 0x1a8) = uVar4 | 0x18;
  uVar10 = update_widget_hit_test(param_1,param_2,0);
  *(uint *)(lVar5 + 0x1a8) = uVar4;
  if ((char)uVar10 != '\0') {
    if (param_3 != 1) {
      local_68 = 0x40800000;
      fVar14 = DAT_180b2716c;
    }
    else {
      local_5c = DAT_180b2716c;
      local_60 = 0;
      fVar14 = 0.0;
    }
    local_58._0_4_ = (float)*param_1;
    fStack_50 = (float)param_1[1];
    local_58._0_4_ = (float)local_58 - fVar14;
    iVar13 = (int)param_2;
    pfVar11 = (float *)((longlong)&local_68 + 4);
    if (param_3 == 1) {
      pfVar11 = &local_5c;
    }
    local_58._4_4_ = (float)((ulonglong)*param_1 >> 0x20);
    fStack_4c = (float)((ulonglong)param_1[1] >> 0x20);
    local_58._4_4_ = local_58._4_4_ - *pfVar11;
    _fStack_50 = CONCAT44(fStack_4c + *pfVar11,fStack_50 + fVar14);
    FUN_1801317a0(&local_58,param_2 & 0xffffffff,&param_9,&param_8,0x60);
    bVar7 = param_8;
    if (*(int *)(lVar6 + 0x1b2c) != iVar13) {
      iVar8 = *(int *)(*(longlong *)(lVar6 + 0x1af8) + 0x144);
      if (*(int *)(lVar6 + 0x1b18) == iVar8) {
        *(undefined1 *)(lVar6 + 0x1b1c) = 1;
        iVar8 = *(int *)(*(longlong *)(lVar6 + 0x1af8) + 0x144);
      }
      if (*(int *)(lVar6 + 0x1b2c) == iVar8) {
        *(undefined1 *)(lVar6 + 0x1b3d) = 1;
      }
    }
    fVar14 = DAT_180b269b0;
    if ((param_8 != 0) ||
       (((*(int *)(lVar6 + 0x1b18) == iVar13 && (*(int *)(lVar6 + 0x1b20) == iVar13)) &&
        (DAT_180b269b0 < *(float *)(lVar6 + 0x1b24) || DAT_180b269b0 == *(float *)(lVar6 + 0x1b24)))
       )) {
      *(uint *)(lVar6 + 0x1dcc) = (param_3 != 1) + 3;
    }
    local_48 = *param_1;
    uStack_40 = param_1[1];
    if (param_8 == 0) {
      if ((param_9 == '\0') ||
         (lVar12 = 0x1c,
         *(float *)(lVar6 + 0x1b24) <= fVar14 && fVar14 != *(float *)(lVar6 + 0x1b24))) {
        lVar12 = 0x1b;
      }
    }
    else {
      if (param_3 == 1) {
        local_58._4_4_ = (*(float *)(lVar6 + 0x11c) - *(float *)(lVar6 + 0x1b4c)) - local_58._4_4_;
      }
      else {
        local_58._4_4_ = (*(float *)(lVar6 + 0x118) - *(float *)(lVar6 + 0x1b48)) - (float)local_58;
      }
      param_6 = *param_4 - param_6;
      if (param_6 <= 0.0) {
        param_6 = 0.0;
      }
      fVar14 = (float)((uint)param_6 ^ DAT_180b28980);
      if ((float)((uint)param_6 ^ DAT_180b28980) <= local_58._4_4_) {
        fVar14 = local_58._4_4_;
      }
      param_7 = *param_5 - param_7;
      if (param_7 <= 0.0) {
        param_7 = 0.0;
      }
      if (param_7 <= fVar14) {
        fVar14 = param_7;
      }
      if (fVar14 != 0.0) {
        *param_4 = *param_4 + fVar14;
        *param_5 = *param_5 - fVar14;
        if (param_3 == 0) {
          local_68 = (ulonglong)(uint)fVar14;
        }
        else {
          local_5c = fVar14;
          fVar14 = 0.0;
          local_60 = 0;
        }
        *(undefined1 *)(lVar6 + 0x1b3e) = 1;
        pfVar11 = &local_5c;
        if (param_3 == 0) {
          pfVar11 = (float *)((longlong)&local_68 + 4);
        }
        local_48._4_4_ = (float)((ulonglong)local_48 >> 0x20);
        uStack_40._4_4_ = (float)((ulonglong)uStack_40 >> 0x20);
        local_48 = CONCAT44(local_48._4_4_ + *pfVar11,(float)local_48 + fVar14);
        fVar3 = *pfVar11;
        puVar1 = (uint *)(*(longlong *)(lVar6 + 0x1af8) + 0x148);
        *puVar1 = *puVar1 | 4;
        uStack_40 = CONCAT44(uStack_40._4_4_ + fVar3,(float)uStack_40 + fVar14);
      }
      lVar12 = 0x1d;
    }
    puVar2 = (undefined8 *)(lVar6 + 0x1628 + (lVar12 + 10) * 0x10);
    local_58 = *puVar2;
    _fStack_50 = CONCAT44(*(float *)((longlong)puVar2 + 0xc) * *(float *)(lVar6 + 0x1628),
                          *(undefined4 *)(puVar2 + 1));
    uVar9 = color_pack_u32(&local_58);
    FUN_1802d5cf0(*(undefined8 *)(lVar5 + 0x2e8),&local_48,&uStack_40,uVar9,
                  *(undefined4 *)(lVar6 + 0x1664),0xf);
    uVar10 = (ulonglong)bVar7;
  }
  return uVar10;
}




// Function: FUN_180134f90
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180134f90 @ 0x180134f90 */

float FUN_180134f90(int param_1)

{
  if (param_1 < 1) {
    return DAT_180b27598;
  }
  return ((*(float *)(DAT_180d95e30 + 0x1670) + *(float *)(DAT_180d95e30 + 0x19f8)) * (float)param_1
         - *(float *)(DAT_180d95e30 + 0x1670)) +
         *(float *)(DAT_180d95e30 + 0x1630) + *(float *)(DAT_180d95e30 + 0x1630);
}




// Function: imgui_combo
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* imgui_combo @ 0x180134fe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 imgui_combo(char *param_1,float *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  byte *pbVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char *pcVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  float *pfVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStack_178 [32];
  float *local_158;
  char *local_150;
  char *local_148;
  undefined8 local_140;
  char local_138;
  char local_137 [3];
  float local_134;
  float fStack_130;
  float local_128;
  float fStack_124;
  undefined8 local_120;
  undefined4 uStack_118;
  float fStack_114;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  char *local_e8;
  byte local_e0;
  byte local_df [15];
  ulonglong local_d0;
  
  lVar5 = DAT_180d95e30;
  local_d0 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_128 = *(float *)(DAT_180d95e30 + 0x1be0);
  *(undefined4 *)(DAT_180d95e30 + 0x1be0) = 0;
  *(undefined1 *)(*(longlong *)(lVar5 + 0x1af8) + 0xb1) = 1;
  lVar17 = *(longlong *)(lVar5 + 0x1af8);
  if (*(char *)(lVar17 + 0xb4) == '\0') {
    local_110 = param_2;
    local_e8 = param_1;
    iVar11 = imgui_hash_str(param_1,0,
                           *(undefined4 *)
                            (*(longlong *)(lVar17 + 0x220) + -4 +
                            (longlong)*(int *)(lVar17 + 0x218) * 4));
    if (*(int *)(lVar5 + 0x1b2c) == iVar11) {
      *(int *)(lVar5 + 0x1b34) = iVar11;
    }
    if (*(int *)(lVar5 + 0x1b30) == iVar11) {
      *(undefined1 *)(lVar5 + 0x1b3f) = 1;
    }
    local_134 = (float)(param_3 & 0x20);
    if (local_134 == 0.0) {
      fVar26 = *(float *)(lVar5 + 0x1660) + *(float *)(lVar5 + 0x1660) + *(float *)(lVar5 + 0x19f8);
    }
    else {
      fVar26 = 0.0;
    }
    pcVar14 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar14 != '\0') {
        if (((*pcVar14 == '#') && (pcVar14[1] == '#')) ||
           (pcVar14 = pcVar14 + 1, pcVar14 == (char *)0xffffffffffffffff)) break;
      }
    }
    pfVar21 = *(float **)(lVar5 + 0x19f0);
    fVar25 = *(float *)(lVar5 + 0x19f8);
    if (param_1 == pcVar14) {
      fVar23 = 0.0;
    }
    else {
      local_140 = 0;
      local_158 = (float *)CONCAT44(local_158._4_4_,DAT_180b27698);
      local_150 = param_1;
      local_148 = pcVar14;
      FUN_1802d90d0(pfVar21,&local_120,fVar25,DAT_180b27598);
      fVar23 = (float)local_120;
      if (0.0 < (float)local_120) {
        fVar23 = (float)local_120 - fVar25 / *pfVar21;
      }
      fVar23 = (float)(int)(fVar23 + DAT_180b26db4);
      fVar25 = local_120._4_4_;
    }
    uVar20 = param_3 & 0x40;
    fVar24 = fVar26;
    if (uVar20 == 0) {
      fVar24 = (float)FUN_180150120();
    }
    local_108 = *(float *)(lVar17 + 0x100);
    fStack_104 = *(float *)(lVar17 + 0x104);
    local_f8 = *(undefined8 *)(lVar17 + 0x100);
    fStack_fc = *(float *)(lVar5 + 0x1660) + *(float *)(lVar5 + 0x1660) + fVar25 + fStack_104;
    local_f0 = CONCAT44(fStack_fc,local_108 + fVar24);
    if (fVar23 <= 0.0) {
      fStack_100 = 0.0;
    }
    else {
      fStack_100 = fVar23 + *(float *)(lVar5 + 0x1674);
    }
    fStack_100 = local_108 + fVar24 + fStack_100;
    local_120 = CONCAT44(fStack_fc - fStack_104,fStack_100 - local_108);
    update_window_scroll(&local_120);
    cVar10 = update_widget_hit_test(&local_108,iVar11,&local_f8);
    if (cVar10 != '\0') {
      local_158 = (float *)((ulonglong)local_158 & 0xffffffff00000000);
      local_137[0] = FUN_1801317a0(&local_f8,iVar11,&local_138,local_137);
      uVar8 = local_f0;
      uVar18 = local_f8;
      if ((*(int *)(lVar5 + 0x1bc0) < *(int *)(lVar5 + 0x1bb0)) &&
         (*(int *)(*(longlong *)(lVar5 + 0x1bb8) + (longlong)*(int *)(lVar5 + 0x1bc0) * 0x30) ==
          iVar11)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      fVar25 = (float)local_f0;
      uVar9 = local_f0._4_4_;
      lVar15 = 0x110;
      if (local_138 != '\0') {
        lVar15 = 0x120;
      }
      fVar6 = (float)local_f8;
      fVar7 = local_f8._4_4_;
      fVar27 = (float)local_f0 - fVar26;
      local_108 = (float)local_f8;
      puVar1 = (undefined4 *)(lVar15 + 0x1628 + lVar5);
      local_120._0_4_ = (float)*puVar1;
      local_120._4_4_ = (float)puVar1[1];
      uStack_118 = puVar1[2];
      fStack_104 = local_f8._4_4_;
      fStack_114 = (float)puVar1[3] * *(float *)(lVar5 + 0x1628);
      fStack_fc = (float)local_f0._4_4_;
      fStack_100 = fVar27;
      uVar12 = color_pack_u32(&local_120);
      local_120 = CONCAT44(local_120._4_4_,uVar12);
      lVar15 = lVar5;
      if (iVar11 == *(int *)(lVar5 + 0x1ca0)) {
        imgui_render_frame_ex(&local_f8,1);
        lVar15 = DAT_180d95e30;
        uVar12 = (float)local_120;
      }
      if (uVar20 == 0) {
        local_150 = (char *)CONCAT44(local_150._4_4_,5);
        local_158 = (float *)CONCAT44(local_158._4_4_,*(undefined4 *)(lVar5 + 0x1664));
        local_120 = CONCAT44(uVar9,fVar27);
        FUN_1802d5cf0(*(undefined8 *)(lVar17 + 0x2e8),&local_f8,&local_120,uVar12);
        lVar15 = DAT_180d95e30;
      }
      if (local_134 == 0.0) {
        uVar12 = *(undefined4 *)(lVar5 + 0x1664);
        uVar22 = 10;
        if (fVar24 <= fVar26) {
          uVar22 = 0xf;
        }
        if ((bVar3) || (lVar16 = 0x1f0, local_138 != '\0')) {
          lVar16 = 0x200;
        }
        puVar2 = (undefined8 *)(lVar15 + 0x1628 + lVar16);
        local_120 = *puVar2;
        uStack_118 = *(undefined4 *)(puVar2 + 1);
        fStack_114 = *(float *)((longlong)puVar2 + 0xc) * *(float *)(lVar15 + 0x1628);
        fStack_130 = fVar7;
        local_134 = fVar27;
        uVar13 = color_pack_u32(&local_120);
        local_150 = (char *)CONCAT44(local_150._4_4_,uVar22);
        local_158 = (float *)CONCAT44(local_158._4_4_,uVar12);
        FUN_1802d5cf0(*(undefined8 *)(lVar17 + 0x2e8),&local_134,&local_f0,uVar13);
        imgui_render_quad(CONCAT44(fVar7 + *(float *)(lVar5 + 0x1660),
                               fVar27 + *(float *)(lVar5 + 0x1660)),3,DAT_180b26e1c);
      }
      local_f8 = uVar18;
      local_f0 = uVar8;
      imgui_render_frame_border(uVar18,uVar8,*(undefined4 *)(lVar5 + 0x1664));
      lVar15 = DAT_180d95e30;
      if ((local_110 != (float *)0x0) && (uVar20 == 0)) {
        local_120 = 0;
        local_134 = fVar6 + *(float *)(lVar5 + 0x165c);
        fStack_130 = fVar7 + *(float *)(lVar5 + 0x1660);
        pfVar21 = local_110;
        if (local_110 != (float *)0xffffffffffffffff) {
          while (*(char *)pfVar21 != '\0') {
            if (((*(char *)pfVar21 == '#') && (*(char *)((longlong)pfVar21 + 1) == '#')) ||
               (pfVar21 = (float *)((longlong)pfVar21 + 1), pfVar21 == (float *)0xffffffffffffffff))
            break;
          }
        }
        if ((int)pfVar21 != (int)local_110) {
          local_148 = (char *)&local_120;
          local_140 = 0;
          local_150 = (char *)0x0;
          local_158 = pfVar21;
          imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8),&local_134,
                        &fStack_100,local_110);
          if (*(char *)(lVar15 + 0x2e38) != '\0') {
            imgui_format_indented_text(&local_134,local_110,pfVar21);
          }
        }
      }
      if (0.0 < fVar23) {
        imgui_render_text(CONCAT44(fVar7 + *(float *)(lVar5 + 0x1660),
                               fVar25 + *(float *)(lVar5 + 0x1674)),local_e8,0,1);
      }
      if ((local_137[0] == '\0') && (*(int *)(lVar5 + 0x1ca4) != iVar11)) {
        if (!bVar3) {
          return 0;
        }
      }
      else if (!bVar3) {
        if (*(int *)(lVar17 + 0x16c) == 0) {
          *(int *)(lVar17 + 0x3c8) = iVar11;
        }
        imgui_open_popup_ex(iVar11);
      }
      if (local_128 == 0.0) {
        uVar20 = param_3 | 4;
        if ((param_3 & 0x1e) != 0) {
          uVar20 = param_3;
        }
        if ((uVar20 & 4) == 0) {
          if ((uVar20 & 2) == 0) {
            uVar18 = 0xffffffff;
            if ((uVar20 & 8) != 0) {
              uVar18 = 0x14;
            }
          }
          else {
            uVar18 = 4;
          }
        }
        else {
          uVar18 = 8;
        }
        fStack_fc = (float)FUN_180134f90(uVar18);
        lVar17 = DAT_180d95e30;
        *(undefined4 *)(DAT_180d95e30 + 0x1be0) = 1;
        *(undefined8 *)(lVar17 + 0x1c28) = 0;
        *(undefined8 *)(lVar17 + 0x1c30) = 0;
        fStack_104 = 0.0;
        fStack_100 = 3.4028235e+38;
        *(float *)(lVar17 + 0x1c18) = fVar24;
        *(undefined4 *)(lVar17 + 0x1c1c) = 0;
        *(undefined4 *)(lVar17 + 0x1c20) = 0x7f7fffff;
        *(float *)(lVar17 + 0x1c24) = fStack_fc;
        local_108 = fVar24;
      }
      else {
        fVar26 = *(float *)(lVar5 + 0x1c18);
        if (*(float *)(lVar5 + 0x1c18) <= fVar24) {
          fVar26 = fVar24;
        }
        *(float *)(lVar5 + 0x1be0) = local_128;
        *(float *)(lVar5 + 0x1c18) = fVar26;
        uVar20 = param_3;
      }
      str_format_v(&local_e0,0x10,"##Combo_%02d",*(undefined4 *)(lVar5 + 0x1bc0));
      uVar19 = 0xffffffff;
      pbVar4 = local_df;
      while (local_e0 != 0) {
        if (((local_e0 == 0x23) && (*pbVar4 == 0x23)) && (pbVar4[1] == 0x23)) {
          uVar19 = 0xffffffff;
        }
        uVar19 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar19 & 0xff) ^ (ulonglong)local_e0) * 4)
                 ^ uVar19 >> 8;
        local_e0 = *pbVar4;
        pbVar4 = pbVar4 + 1;
      }
      lVar17 = map_find_u64(DAT_180d95e30 + 0x1ae0,~uVar19);
      if ((lVar17 != 0) && (*(char *)(lVar17 + 0xb0) != '\0')) {
        if (*(char *)(lVar17 + 0xb2) == '\0') {
          if (((*(char *)(lVar17 + 0xb6) == '\0') || (*(int *)(lVar17 + 0xdc) != 0)) ||
             (*(int *)(lVar17 + 0xd8) < 1)) {
            fVar26 = *(float *)(lVar17 + 0x68);
            if (fVar26 == 0.0) {
              fVar26 = (*(float *)(lVar17 + 0x118) - *(float *)(lVar17 + 0x40)) +
                       *(float *)(lVar17 + 0x8c);
            }
            fVar25 = *(float *)(lVar17 + 0x6c);
            if (fVar25 == 0.0) {
              fVar25 = (*(float *)(lVar17 + 0x11c) - *(float *)(lVar17 + 0x44)) +
                       *(float *)(lVar17 + 0x90);
            }
            local_128 = (float)(int)fVar26 + *(float *)(lVar17 + 0x70);
            fStack_124 = (float)(int)fVar25 + *(float *)(lVar17 + 0x74);
          }
          else {
            local_128 = *(float *)(lVar17 + 0x60);
            fStack_124 = *(float *)(lVar17 + 100);
          }
        }
        else {
          local_128 = *(float *)(lVar17 + 0x60);
          fStack_124 = *(float *)(lVar17 + 100);
        }
        if ((*(uint *)(lVar17 + 0xc) & 0x2000000) == 0) {
          pfVar21 = (float *)imgui_calc_window_size(&local_134,lVar17,&local_128);
        }
        else {
          local_134 = local_128;
          pfVar21 = &local_134;
          fStack_130 = fStack_124;
        }
        imgui_calc_window_content_size(&local_e8,lVar17,*(undefined8 *)pfVar21);
        if ((uVar20 & 1) != 0) {
          *(undefined4 *)(lVar17 + 0xd4) = 0;
        }
        imgui_get_window_child_rect(&local_108,lVar17);
        local_150 = (char *)&local_f8;
        local_148 = (char *)CONCAT44(local_148._4_4_,1);
        local_158 = &local_108;
        local_110 = (float *)CONCAT44(uVar9,fVar6);
        imgui_find_best_popup_pos(&local_128,&local_110,&local_e8,lVar17 + 0xd4);
        lVar17 = DAT_180d95e30;
        *(ulonglong *)(DAT_180d95e30 + 0x1bf4) = CONCAT44(fStack_124,local_128);
        *(undefined8 *)(lVar17 + 0x1bfc) = 0;
        *(undefined4 *)(lVar17 + 0x1bd0) = 1;
        *(undefined1 *)(lVar17 + 0x1c14) = 1;
      }
      local_110 = (float *)CONCAT44(*(undefined4 *)(lVar5 + 0x1630),*(undefined4 *)(lVar5 + 0x165c))
      ;
      imgui_push_style_var_vec2(1,&local_110);
      cVar10 = imgui_render_window_buttons(&local_e0,0,0x4000143);
      imgui_pop_style_vars(1);
      if (cVar10 != '\0') {
        return 1;
      }
      FUN_180151b40();
    }
  }
  return 0;
}




// Function: imgui_render_unknown_item
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* imgui_render_unknown_item @ 0x1801359d0 */

undefined8
imgui_render_unknown_item(undefined8 param_1,int *param_2,code *param_3,undefined8 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 local_res10;
  code *local_res18;
  char *local_48;
  undefined8 local_40;
  
  uVar6 = 0;
  iVar2 = *param_2;
  local_res10 = 0;
  local_res18 = param_3;
  if ((-1 < iVar2) && (iVar2 < param_5)) {
    (*param_3)(param_4,iVar2,&local_res10);
  }
  uVar4 = imgui_combo(param_1,local_res10,0);
  if ((char)uVar4 != '\0') {
    uVar4 = 0;
    if (0 < param_5) {
      local_40 = 0;
      uVar8 = uVar6;
      do {
        imgui_push_id_int(uVar6);
        iVar2 = *param_2;
        iVar7 = (int)uVar8;
        cVar3 = (*local_res18)(param_4,uVar8,&local_48);
        pcVar5 = "*Unknown item*";
        if (cVar3 != '\0') {
          pcVar5 = local_48;
        }
        local_48 = pcVar5;
        cVar3 = imgui_selectable_ex(pcVar5,iVar7 == iVar2,0,&local_40);
        if (cVar3 != '\0') {
          uVar4 = 1;
          *param_2 = iVar7;
        }
        if (iVar7 == iVar2) {
          imgui_update_window_drag();
        }
        uVar8 = (ulonglong)(iVar7 + 1U);
        uVar6 = uVar6 + 1;
        piVar1 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
        *piVar1 = *piVar1 + -1;
      } while ((int)(iVar7 + 1U) < param_5);
    }
    FUN_180151b40();
    return uVar4;
  }
  return uVar4;
}




// Function: FUN_180135b00
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180135b00 @ 0x180135b00 */

ulonglong FUN_180135b00(byte *param_1,char *param_2,int param_3,double *param_4,char *param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  ulonglong uVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  undefined8 local_res8;
  double local_58;
  float local_50 [2];
  undefined1 local_48 [32];
  
  lVar6 = (longlong)param_3;
  for (; (bVar1 = *param_1, bVar1 == 0x20 || (bVar1 == 9)); param_1 = param_1 + 1) {
  }
  uVar3 = (ulonglong)(bVar1 - 0x2a);
  if (((bVar1 - 0x2a & 0xfa) == 0) && (bVar1 != 0x2e)) {
    do {
      do {
        bVar4 = param_1[1];
        param_1 = param_1 + 1;
      } while (bVar4 == 0x20);
      bVar5 = bVar1;
    } while (bVar4 == 9);
  }
  else {
    bVar5 = 0;
    bVar4 = bVar1;
  }
  if (bVar4 == 0) {
LAB_180135e4b:
    uVar3 = uVar3 & 0xffffffffffffff00;
  }
  else {
    memcpy(local_48,param_4,*(size_t *)(&DAT_180a6eb10 + lVar6 * 0x18));
    if (param_5 == (char *)0x0) {
      param_5 = (&PTR_DAT_180a6eb20)[lVar6 * 3];
    }
    local_50[0] = 0.0;
    if (param_3 == 0) {
      local_58 = (double)CONCAT44(local_58._4_4_,*(float *)param_4);
      local_res8 = (double)((ulonglong)local_res8._4_4_ << 0x20);
      if (bVar5 != 0) {
        iVar2 = sscanf(param_2,param_5,&local_58);
        uVar3 = CONCAT44(extraout_var,iVar2);
        if (iVar2 < 1) goto LAB_180135e4b;
      }
      if (bVar5 == 0x2b) {
        iVar2 = sscanf((char *)param_1,"%d",local_50);
        if (iVar2 != 0) {
          *(int *)param_4 = (int)local_50[0] + (int)local_58._0_4_;
        }
      }
      else if (bVar5 == 0x2a) {
        iVar2 = sscanf((char *)param_1,"%f",&local_res8);
        if (iVar2 != 0) {
          *(int *)param_4 = (int)((float)(int)local_58._0_4_ * (float)local_res8);
        }
      }
      else if (bVar5 == 0x2f) {
        iVar2 = sscanf((char *)param_1,"%f",&local_res8);
        if ((iVar2 != 0) && ((float)local_res8 != 0.0)) {
          *(int *)param_4 = (int)((float)(int)local_58._0_4_ / (float)local_res8);
        }
      }
      else {
        iVar2 = sscanf((char *)param_1,param_5,local_50);
        if (iVar2 == 1) {
          *(float *)param_4 = local_50[0];
        }
      }
    }
    else if (param_3 - 1U < 3) {
      sscanf((char *)param_1,param_5,param_4);
    }
    else if (param_3 == 4) {
      local_58 = (double)CONCAT44(local_58._4_4_,*(float *)param_4);
      local_res8 = (double)((ulonglong)local_res8._4_4_ << 0x20);
      if (bVar5 != 0) {
        iVar2 = sscanf(param_2,"%f",&local_58);
        uVar3 = CONCAT44(extraout_var_00,iVar2);
        if (iVar2 < 1) goto LAB_180135e4b;
      }
      iVar2 = sscanf((char *)param_1,"%f",&local_res8);
      uVar3 = CONCAT44(extraout_var_01,iVar2);
      if (iVar2 < 1) goto LAB_180135e4b;
      if (bVar5 == 0x2b) {
        *(float *)param_4 = (float)local_res8 + local_58._0_4_;
      }
      else if (bVar5 == 0x2a) {
        *(float *)param_4 = (float)local_res8 * local_58._0_4_;
      }
      else if (bVar5 == 0x2f) {
        if ((float)local_res8 != 0.0) {
          *(float *)param_4 = local_58._0_4_ / (float)local_res8;
        }
      }
      else {
        *(float *)param_4 = (float)local_res8;
      }
    }
    else if (param_3 == 5) {
      local_58 = *param_4;
      local_res8 = 0.0;
      if (bVar5 != 0) {
        iVar2 = sscanf(param_2,"%lf",&local_58);
        uVar3 = CONCAT44(extraout_var_02,iVar2);
        if (iVar2 < 1) goto LAB_180135e4b;
      }
      iVar2 = sscanf((char *)param_1,"%lf",&local_res8);
      uVar3 = CONCAT44(extraout_var_03,iVar2);
      if (iVar2 < 1) goto LAB_180135e4b;
      if (bVar5 == 0x2b) {
        *param_4 = local_res8 + local_58;
      }
      else if (bVar5 == 0x2a) {
        *param_4 = local_res8 * local_58;
      }
      else if (bVar5 == 0x2f) {
        if (local_res8 != 0.0) {
          *param_4 = local_58 / local_res8;
        }
      }
      else {
        *param_4 = local_res8;
      }
    }
    iVar2 = memcmp(local_48,param_4,*(size_t *)(&DAT_180a6eb10 + lVar6 * 0x18));
    uVar3 = CONCAT71((int7)(CONCAT44(extraout_var_04,iVar2) >> 8),iVar2 != 0);
  }
  return uVar3;
}




// Function: FUN_180135e80
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180135e80 @ 0x180135e80 */

void FUN_180135e80(undefined8 param_1,undefined4 param_2)

{
  int in_stack_00000058;
  
                    /* WARNING: Could not recover jumptable at 0x000180135e9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((ulonglong)*(uint *)(&LAB_180135f74 + (longlong)in_stack_00000058 * 4) + 0x180000000))
            (0x180000000,param_2,
             (code *)((ulonglong)*(uint *)(&LAB_180135f74 + (longlong)in_stack_00000058 * 4) +
                     0x180000000));
  return;
}




// Function: imgui_format_text
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* imgui_format_text @ 0x180135f90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong imgui_format_text(char *param_1,undefined8 param_2,float *param_3,undefined8 param_4,
                       undefined8 param_5)

{
  longlong *plVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  float *pfVar6;
  bool bVar7;
  longlong lVar8;
  char cVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  char *pcVar15;
  ulonglong uVar16;
  longlong lVar17;
  char *pcVar18;
  longlong lVar19;
  char *pcVar20;
  char *pcVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  undefined1 auStack_168 [32];
  float *local_148;
  char *local_140;
  float *local_138;
  undefined8 local_130;
  undefined4 local_128;
  float *local_120;
  undefined4 local_118;
  byte local_108;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  char local_c8 [64];
  ulonglong local_88;
  
  lVar8 = DAT_180d95e30;
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  uVar16 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar16 + 0xb1) = 1;
  lVar5 = *(longlong *)(lVar8 + 0x1af8);
  if (*(char *)(lVar5 + 0xb4) != '\0') {
    return uVar16 & 0xffffffffffffff00;
  }
  iVar12 = imgui_hash_str(param_1,0,
                         *(undefined4 *)
                          (*(longlong *)(lVar5 + 0x220) + -4 + (longlong)*(int *)(lVar5 + 0x218) * 4
                          ));
  if (*(int *)(lVar8 + 0x1b2c) == iVar12) {
    *(int *)(lVar8 + 0x1b34) = iVar12;
  }
  if (*(int *)(lVar8 + 0x1b30) == iVar12) {
    *(undefined1 *)(lVar8 + 0x1b3f) = 1;
  }
  local_e8 = (float)FUN_180150120();
  pcVar15 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar15 != '\0') {
      if (((*pcVar15 == '#') && (pcVar15[1] == '#')) ||
         (pcVar15 = pcVar15 + 1, pcVar15 == (char *)0xffffffffffffffff)) break;
    }
  }
  pfVar6 = *(float **)(lVar8 + 0x19f0);
  fVar3 = *(float *)(lVar8 + 0x19f8);
  if (param_1 == pcVar15) {
    fVar24 = 0.0;
    fStack_dc = fVar3;
  }
  else {
    local_130 = 0;
    local_148 = (float *)CONCAT44(local_148._4_4_,DAT_180b27698);
    local_140 = param_1;
    local_138 = (float *)pcVar15;
    FUN_1802d90d0(pfVar6,&local_e0,fVar3,DAT_180b27598);
    if (0.0 < local_e0) {
      local_e0 = local_e0 - fVar3 / *pfVar6;
    }
    fVar24 = (float)(int)(local_e0 + DAT_180b26db4);
  }
  local_100 = *(float *)(lVar5 + 0x100);
  fStack_fc = *(float *)(lVar5 + 0x104);
  local_e8 = local_e8 + local_100;
  fStack_f4 = *(float *)(lVar8 + 0x1660) + *(float *)(lVar8 + 0x1660) + fStack_dc + fStack_fc;
  if (fVar24 <= 0.0) {
    fStack_f8 = 0.0;
  }
  else {
    fStack_f8 = fVar24 + *(float *)(lVar8 + 0x1674);
  }
  fStack_f8 = fStack_f8 + local_e8;
  local_f0 = local_100;
  fStack_ec = fStack_fc;
  fStack_e4 = fStack_f4;
  cVar9 = update_widget_hit_test(&local_100,iVar12,&local_f0);
  if (cVar9 == '\0') {
    fStack_dc = fStack_f4 - fStack_fc;
    local_e0 = fStack_f8 - local_100;
    uVar16 = update_window_scroll(&local_e0,*(undefined4 *)(lVar8 + 0x1660));
    return uVar16 & 0xffffffffffffff00;
  }
  cVar9 = register_focusable_item(lVar5,iVar12,1);
  cVar10 = request_item_focus(&local_f0,iVar12);
  if ((((cVar9 != '\0') || ((cVar10 != '\0' && (*(char *)(lVar8 + 0x410) != '\0')))) ||
      (*(int *)(lVar8 + 0x1ca4) == iVar12)) ||
     ((*(int *)(lVar8 + 0x1cb0) == iVar12 && (*(int *)(lVar8 + 0x2da0) != iVar12)))) {
    set_active_id(iVar12,lVar5);
    set_hovered_window();
    imgui_focus_window(lVar5);
    *(undefined4 *)(lVar8 + 0x1b44) = 0xc;
    if ((cVar9 != '\0') ||
       ((*(char *)(lVar8 + 0x134) != '\0' || (*(int *)(lVar8 + 0x1cb0) == iVar12)))) {
      *(undefined4 *)(lVar8 + 0x2da0) = 0;
      goto LAB_180136639;
    }
  }
  if ((*(int *)(lVar8 + 0x1b2c) != iVar12) || (*(int *)(lVar8 + 0x2da0) != iVar12)) {
    fStack_dc = fStack_f4 - fStack_fc;
    local_e0 = fStack_f8 - local_100;
    update_window_scroll(&local_e0,*(undefined4 *)(lVar8 + 0x1660));
    if (*(int *)(lVar8 + 0x1b2c) == iVar12) {
      lVar17 = 9;
    }
    else {
      lVar17 = (ulonglong)(*(int *)(lVar8 + 0x1b18) == iVar12) + 7;
    }
    pfVar6 = (float *)(lVar8 + 0x1628 + (lVar17 + 10) * 0x10);
    local_100 = *pfVar6;
    fStack_fc = pfVar6[1];
    fStack_f8 = pfVar6[2];
    fStack_f4 = pfVar6[3] * *(float *)(lVar8 + 0x1628);
    uVar13 = color_pack_u32(&local_100);
    if (iVar12 == *(int *)(lVar8 + 0x1ca0)) {
      imgui_render_frame_ex(&local_f0,1,lVar8);
    }
    local_148 = (float *)CONCAT44(local_148._4_4_,*(undefined4 *)(lVar8 + 0x1664));
    imgui_render_frame(CONCAT44(fStack_ec,local_f0),CONCAT44(fStack_e4,local_e8),uVar13,1);
    fVar3 = DAT_180b26e1c;
    local_120 = &local_100;
    local_118 = 4;
    local_128 = 0;
    local_130 = CONCAT44(local_130._4_4_,DAT_180b26e1c);
    local_138 = (float *)&DAT_180ae0228;
    local_140 = (char *)param_5;
    local_100 = _DAT_180b28b50;
    fStack_fc = (float)_UNK_180b28b54;
    fStack_f8 = _UNK_180b28b58;
    fStack_f4 = (float)_UNK_180b28b5c;
    local_148 = (float *)param_4;
    bVar11 = FUN_180135e80(&local_f0,iVar12,4,param_3);
    lVar17 = DAT_180d95e30;
    if (bVar11 != 0) {
      plVar1 = (longlong *)(DAT_180d95e30 + 0x1af8);
      *(undefined1 *)(DAT_180d95e30 + 0x1b3e) = 1;
      puVar2 = (uint *)(*plVar1 + 0x148);
      *puVar2 = *puVar2 | 4;
    }
    lVar19 = 0x1d0;
    if (*(int *)(lVar8 + 0x1b2c) == iVar12) {
      lVar19 = 0x1e0;
    }
    pfVar6 = (float *)(lVar19 + 0x1628 + lVar17);
    local_e0 = *pfVar6;
    fStack_dc = pfVar6[1];
    fStack_d8 = pfVar6[2];
    fStack_d4 = pfVar6[3] * *(float *)(lVar17 + 0x1628);
    local_108 = bVar11;
    uVar13 = color_pack_u32(&local_e0);
    local_140 = (char *)CONCAT44(local_140._4_4_,0xf);
    local_148 = (float *)CONCAT44(local_148._4_4_,*(undefined4 *)(lVar8 + 0x1698));
    FUN_1802d5cf0(*(undefined8 *)(lVar5 + 0x2e8),&local_100,&fStack_f8,uVar13);
    iVar12 = str_format_v(local_c8,0x40,&DAT_180ae0228,(double)*param_3);
    lVar5 = DAT_180d95e30;
    pcVar15 = local_c8 + iVar12;
    local_e0 = 0.5;
    fStack_dc = 0.5;
    if (pcVar15 == (char *)0x0) {
      pcVar15 = (char *)0xffffffffffffffff;
    }
    pcVar20 = local_c8;
    if (local_c8 < pcVar15) {
      while (*pcVar20 != '\0') {
        if (((*pcVar20 == '#') && (pcVar20[1] == '#')) ||
           (pcVar20 = pcVar20 + 1, pcVar15 <= pcVar20)) break;
      }
    }
    fVar23 = fStack_ec;
    if ((int)pcVar20 != (int)local_c8) {
      local_138 = &local_e0;
      local_130 = 0;
      local_140 = (char *)0x0;
      local_148 = (float *)pcVar20;
      imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8),&local_f0,
                    &local_e8,local_c8);
      fVar23 = fStack_ec;
      lVar17 = DAT_180d95e30;
      if (*(char *)(lVar5 + 0x2e38) != '\0') {
        lVar5 = *(longlong *)(DAT_180d95e30 + 0x1af8);
        if ((pcVar20 == (char *)0x0) && (pcVar20 = local_c8, &stack0x00000000 != (undefined1 *)0xc7)
           ) {
          do {
            if ((*pcVar20 == '\0') || ((*pcVar20 == '#' && (pcVar20[1] == '#')))) break;
            pcVar20 = pcVar20 + 1;
          } while (pcVar20 != (char *)0xffffffffffffffff);
        }
        fVar4 = *(float *)(lVar5 + 0x138);
        pcVar15 = local_c8;
        iVar12 = *(int *)(lVar5 + 0x13c);
        *(float *)(lVar5 + 0x138) = fStack_ec;
        iVar14 = *(int *)(lVar17 + 0x2e58);
        bVar7 = fVar4 + fVar3 < fStack_ec;
        iVar22 = iVar12;
        if (iVar12 < iVar14) {
          *(int *)(lVar17 + 0x2e58) = iVar12;
          iVar22 = *(int *)(lVar5 + 0x13c);
          iVar14 = iVar12;
        }
        while( true ) {
          pcVar18 = memchr(pcVar15,10,(longlong)pcVar20 - (longlong)pcVar15);
          pcVar21 = pcVar20;
          if (pcVar18 != (char *)0x0) {
            pcVar21 = pcVar18;
          }
          if ((pcVar21 != pcVar20) || (pcVar15 != pcVar21)) {
            if ((bVar7) || (pcVar15 != local_c8)) {
              local_148 = (float *)pcVar15;
              imgui_log_vfprintf("\r\n%*s%.*s",(iVar22 - iVar14) * 4,&DAT_180a6d643);
            }
            else {
              imgui_log_vfprintf(" %.*s",(int)pcVar21 - (int)pcVar15,pcVar15);
            }
          }
          bVar11 = local_108;
          if (pcVar21 == pcVar20) break;
          pcVar15 = pcVar21 + 1;
        }
      }
    }
    if (0.0 < fVar24) {
      imgui_render_text(CONCAT44(fVar23 + *(float *)(lVar8 + 0x1660),
                             local_e8 + *(float *)(lVar8 + 0x1674)),param_1,0,1);
    }
    return (ulonglong)bVar11;
  }
LAB_180136639:
  *(int *)(lVar5 + 0x3f0) = *(int *)(lVar5 + 0x3f0) + -1;
  *(int *)(lVar5 + 0x3f4) = *(int *)(lVar5 + 0x3f4) + -1;
  local_140 = "%.3f";
  local_148 = param_3;
  uVar16 = FUN_180136820(&local_f0,iVar12,param_1);
  return uVar16;
}




// Function: FUN_1801366b0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1801366b0 @ 0x1801366b0 */

char * FUN_1801366b0(char *param_1)

{
  char cVar1;
  
  if (*param_1 != '%') {
    return param_1;
  }
  cVar1 = '%';
  while (((0x19 < (byte)(cVar1 + 0xbfU) || ((1 << (cVar1 + 0xbfU & 0x1f) & 0x900U) != 0)) &&
         ((0x19 < (byte)(cVar1 + 0x9fU) || ((1 << (cVar1 + 0x9fU & 0x1f) & 0x2480a80U) != 0))))) {
    cVar1 = param_1[1];
    param_1 = param_1 + 1;
    if (cVar1 == '\0') {
      return param_1;
    }
  }
  return param_1 + 1;
}




// Function: FUN_180136710
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180136710 @ 0x180136710 */

int FUN_180136710(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  
  do {
    cVar1 = '\0';
    if (*param_1 == '\0') {
LAB_180136734:
      if (cVar1 == '%') {
        cVar1 = param_1[1];
        while ((param_1 = param_1 + 1, '/' < cVar1 && (cVar1 < ':'))) {
          cVar1 = param_1[1];
        }
        iVar4 = 0x7fffffff;
        if (cVar1 == '.') {
          cVar1 = param_1[1];
          pcVar3 = param_1 + 1;
          iVar2 = 0;
          bVar5 = cVar1 == '-';
          if (bVar5) {
            cVar1 = param_1[2];
            pcVar3 = param_1 + 2;
          }
          param_1 = pcVar3;
          if (cVar1 == '+') {
            cVar1 = pcVar3[1];
            param_1 = pcVar3 + 1;
          }
          while (('/' < cVar1 && (cVar1 < ':'))) {
            iVar2 = (int)cVar1 + (iVar2 * 5 + -0x18) * 2;
            cVar1 = param_1[1];
            param_1 = param_1 + 1;
          }
          iVar4 = -iVar2;
          if (!bVar5) {
            iVar4 = iVar2;
          }
          if ((iVar4 < 0) || (99 < iVar4)) {
            iVar4 = 3;
          }
        }
        if ((*param_1 + 0xbbU & 0xdf) == 0) {
          iVar4 = -1;
        }
        if (((*param_1 + 0xb9U & 0xdf) == 0) && (iVar4 == 0x7fffffff)) {
          iVar4 = -1;
        }
        if (iVar4 == 0x7fffffff) {
          iVar4 = 3;
        }
        return iVar4;
      }
      return 3;
    }
    bVar5 = false;
    if (*param_1 == '%') {
      if (param_1[1] != '%') {
        cVar1 = *param_1;
        goto LAB_180136734;
      }
      bVar5 = true;
    }
    pcVar3 = param_1 + 1;
    if (!bVar5) {
      pcVar3 = param_1;
    }
    param_1 = pcVar3 + 1;
  } while( true );
}




// Function: FUN_180136820
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180136820 @ 0x180136820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180136820(float *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                       float *param_5,char *param_6)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  char *pcVar5;
  ulonglong uVar6;
  size_t _Count;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  float local_78;
  float local_74;
  char local_70 [31];
  char acStack_51 [33];
  ulonglong local_30;
  
  lVar2 = DAT_180d95e30;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  set_active_id(*(undefined4 *)(lVar2 + 0x2da0),*(undefined8 *)(lVar2 + 0x1af8));
  *(undefined4 *)(lVar2 + 0x1b18) = 0;
  *(undefined1 *)(lVar2 + 0x1b1c) = 0;
  *(undefined4 *)(lVar2 + 0x1b44) = 0xc;
  cVar1 = *param_6;
  pcVar7 = param_6;
  while (cVar1 != '\0') {
    bVar10 = false;
    if (cVar1 == '%') {
      if (pcVar7[1] != '%') break;
      bVar10 = true;
    }
    pcVar5 = pcVar7 + 1;
    if (!bVar10) {
      pcVar5 = pcVar7;
    }
    pcVar7 = pcVar5 + 1;
    cVar1 = pcVar5[1];
  }
  if ((*pcVar7 == '%') &&
     (pcVar5 = (char *)FUN_1801366b0(pcVar7), param_6 = pcVar7, *pcVar5 != '\0')) {
    iVar9 = ((int)pcVar5 - (int)pcVar7) + 1;
    iVar4 = 0x20;
    if (iVar9 < 0x20) {
      iVar4 = iVar9;
    }
    _Count = (size_t)iVar4;
    if (_Count != 0) {
      strncpy(acStack_51 + 1,pcVar7,_Count);
      acStack_51[_Count] = '\0';
    }
    param_6 = acStack_51 + 1;
  }
  str_format_v(local_70,0x20,param_6,(double)*param_5);
  for (pcVar7 = local_70; (cVar1 = *pcVar7, cVar1 == ' ' || (cVar1 == '\t')); pcVar7 = pcVar7 + 1) {
  }
  pcVar5 = pcVar7;
  pcVar8 = pcVar7;
  if (cVar1 != '\0') {
    do {
      pcVar8 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
    do {
      pcVar5 = pcVar8;
      if (pcVar5 <= pcVar7) break;
      pcVar8 = pcVar5 + -1;
    } while ((pcVar5[-1] == ' ') || (pcVar5[-1] == '\t'));
  }
  if (pcVar7 != local_70) {
    memmove(local_70,pcVar7,(longlong)pcVar5 - (longlong)pcVar7);
  }
  local_78 = param_1[2] - *param_1;
  local_74 = param_1[3] - param_1[1];
  local_88 = 0;
  local_90 = 0;
  local_98 = CONCAT44(local_98._4_4_,0x20010);
  pcVar5[(longlong)(local_70 + -(longlong)pcVar7)] = '\0';
  uVar6 = imgui_scrollbar_y(param_3,local_70,0x20,&local_78);
  if (*(int *)(lVar2 + 0x2da0) == 0) {
    *(undefined4 *)(lVar2 + 0x2da0) = *(undefined4 *)(lVar2 + 0x1b2c);
    lVar3 = DAT_180d95e30;
    *(int *)(DAT_180d95e30 + 0x1b18) = param_2;
    *(undefined1 *)(lVar3 + 0x1b1c) = 0;
    if ((param_2 != 0) && (*(int *)(lVar3 + 0x1b20) != param_2)) {
      *(undefined8 *)(lVar3 + 0x1b24) = 0;
    }
  }
  if ((char)uVar6 == '\0') {
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    local_98 = 0;
    uVar6 = FUN_180135b00(local_70,*(undefined8 *)(lVar2 + 0x1ec8),4,param_5);
  }
  return uVar6;
}




// Function: FUN_180136aa0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180136aa0 @ 0x180136aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180136aa0(char *param_1,uint param_2,double *param_3,double *param_4,double *param_5,
                       undefined *param_6,uint param_7)

{
  int *piVar1;
  double dVar2;
  longlong lVar3;
  char cVar4;
  byte bVar5;
  double *pdVar6;
  char *pcVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_e8 [32];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined1 local_98 [64];
  ulonglong local_58;
  
  lVar3 = DAT_180d95e30;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  if (*(char *)(*(ulonglong *)(lVar3 + 0x1af8) + 0xb4) != '\0') {
    return *(ulonglong *)(lVar3 + 0x1af8) & 0xffffffffffffff00;
  }
  if (param_6 == (undefined *)0x0) {
    param_6 = (&PTR_DAT_180a6eb18)[(longlong)(int)param_2 * 3];
  }
  if (param_2 < 2) {
    str_format_v(local_98,0x40,param_6,*(float *)param_3);
  }
  else if (param_2 - 2 < 2) {
    str_format_v(local_98,0x40,param_6,*param_3);
  }
  else {
    if (param_2 == 4) {
      dVar2 = (double)*(float *)param_3;
    }
    else {
      if (param_2 != 5) goto LAB_180136ba4;
      dVar2 = *param_3;
    }
    str_format_v(local_98,0x40,param_6,dVar2);
  }
LAB_180136ba4:
  bVar5 = 0;
  uVar8 = param_7 | 1;
  if ((param_7 & 0x20002) != 0) {
    uVar8 = param_7;
  }
  if (param_4 == (double *)0x0) {
    local_a8 = 0;
    local_b8 = 0;
    local_c0 = 0;
    local_c8 = (undefined *)(CONCAT44(local_c8._4_4_,uVar8) | 0x10);
    cVar4 = imgui_scrollbar_y(param_1,local_98,0x40,&local_a8);
    if (cVar4 != '\0') {
      local_c8 = param_6;
      bVar5 = FUN_180135b00(local_98,*(undefined8 *)(lVar3 + 0x1ec8),param_2,param_3);
    }
  }
  else {
    fVar11 = *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660) +
             *(float *)(DAT_180d95e30 + 0x19f8);
    imgui_push_window_state();
    imgui_push_id(param_1);
    fVar10 = *(float *)(lVar3 + 0x1674);
    fVar9 = (float)FUN_180150120();
    fVar9 = fVar9 - (fVar11 + fVar11 + fVar10 + fVar10);
    if (fVar9 <= DAT_180b26e1c) {
      fVar9 = DAT_180b26e1c;
    }
    imgui_set_column_width(fVar9);
    local_a8 = 0;
    local_b8 = 0;
    local_c0 = 0;
    local_c8 = (undefined *)(CONCAT44(local_c8._4_4_,uVar8) | 0x10);
    cVar4 = imgui_scrollbar_y(&DAT_180a6d643,local_98,0x40,&local_a8);
    if (cVar4 != '\0') {
      local_c8 = param_6;
      bVar5 = FUN_180135b00(local_98,*(undefined8 *)(lVar3 + 0x1ec8),param_2,param_3);
    }
    imgui_pop_column_widths();
    uVar8 = (uVar8 & 0x4000 | 0x2040) >> 6;
    imgui_set_window_scroll_target(0,*(undefined4 *)(lVar3 + 0x1674));
    local_a8 = CONCAT44(fVar11,fVar11);
    cVar4 = FUN_180131d20(&DAT_180ae914c,&local_a8,uVar8);
    if (cVar4 != '\0') {
      if ((*(char *)(lVar3 + 0x134) == '\0') || (pdVar6 = param_5, param_5 == (double *)0x0)) {
        pdVar6 = param_4;
      }
      switch(param_2) {
      case 0:
      case 1:
        *(int *)param_3 = (int)*(float *)param_3 - (int)*(float *)pdVar6;
        break;
      case 2:
      case 3:
        *param_3 = (double)((longlong)*param_3 - (longlong)*pdVar6);
        break;
      case 4:
        *(float *)param_3 = *(float *)param_3 - *(float *)pdVar6;
        break;
      case 5:
        *param_3 = *param_3 - *pdVar6;
      }
      bVar5 = 1;
    }
    imgui_set_window_scroll_target(0,*(undefined4 *)(lVar3 + 0x1674));
    local_a8 = CONCAT44(fVar11,fVar11);
    cVar4 = FUN_180131d20(&DAT_180ae9158,&local_a8,uVar8);
    if (cVar4 != '\0') {
      if ((*(char *)(lVar3 + 0x134) == '\0') || (param_5 == (double *)0x0)) {
        param_5 = param_4;
      }
      switch(param_2) {
      case 0:
      case 1:
        *(int *)param_3 = (int)*(float *)param_3 + (int)*(float *)param_5;
        break;
      case 2:
      case 3:
        *param_3 = (double)((longlong)*param_3 + (longlong)*param_5);
        break;
      case 4:
        *(float *)param_3 = *(float *)param_3 + *(float *)param_5;
        break;
      case 5:
        *param_3 = *param_3 + *param_5;
      }
      bVar5 = 1;
    }
    imgui_set_window_scroll_target(0,*(undefined4 *)(lVar3 + 0x1674));
    pcVar7 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar7 != '\0') {
        if (((*pcVar7 == '#') && (pcVar7[1] == '#')) ||
           (pcVar7 = pcVar7 + 1, pcVar7 == (char *)0xffffffffffffffff)) break;
      }
    }
    FUN_180130ed0(param_1);
    piVar1 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
    *piVar1 = *piVar1 + -1;
    imgui_pop_window_state();
  }
  return (ulonglong)bVar5;
}




// Function: FUN_180136ee0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180136ee0 @ 0x180136ee0 */

ulonglong FUN_180136ee0(char *param_1,undefined8 param_2,longlong param_3,int param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  longlong lVar10;
  byte bVar11;
  undefined4 uVar12;
  
  lVar4 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  uVar2 = *(ulonglong *)(lVar4 + 0x1af8);
  if (*(char *)(uVar2 + 0xb4) != '\0') {
    return uVar2 & 0xffffffffffffff00;
  }
  bVar11 = 0;
  imgui_push_window_state();
  imgui_push_id(param_1);
  imgui_push_column_widths(param_4);
  iVar9 = 0;
  lVar10 = DAT_180d95e30;
  if (0 < param_4) {
    do {
      FUN_180150d50(iVar9);
      bVar5 = FUN_180136aa0(&DAT_180ae9148,4,param_3,0,0,param_7,0);
      bVar11 = bVar11 | bVar5;
      imgui_set_window_scroll_target(0,*(undefined4 *)(lVar4 + 0x1674));
      lVar10 = DAT_180d95e30;
      piVar7 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
      *piVar7 = *piVar7 + -1;
      *(undefined1 *)(*(longlong *)(lVar10 + 0x1af8) + 0xb1) = 1;
      lVar3 = *(longlong *)(lVar10 + 0x1af8);
      iVar1 = *(int *)(lVar3 + 0x1c8);
      iVar6 = iVar1 + -1;
      *(int *)(lVar3 + 0x1c8) = iVar6;
      if (iVar6 == 0) {
        uVar12 = *(undefined4 *)(lVar3 + 0x284);
      }
      else {
        uVar12 = *(undefined4 *)(*(longlong *)(lVar3 + 0x1d0) + -8 + (longlong)iVar1 * 4);
      }
      param_3 = param_3 + 4;
      *(undefined4 *)(lVar3 + 0x1ac) = uVar12;
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_4);
  }
  piVar7 = (int *)(*(longlong *)(lVar10 + 0x1af8) + 0x218);
  *piVar7 = *piVar7 + -1;
  pcVar8 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar8 != '\0') {
      if (((*pcVar8 == '#') && (pcVar8[1] == '#')) ||
         (pcVar8 = pcVar8 + 1, pcVar8 == (char *)0xffffffffffffffff)) break;
    }
  }
  FUN_180130ed0(param_1);
  imgui_pop_window_state();
  return (ulonglong)bVar11;
}




// Function: FUN_180137080
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137080 @ 0x180137080 */

int FUN_180137080(char *param_1,undefined8 *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  cVar1 = *param_1;
  iVar3 = 0;
  while (iVar4 = iVar3, pcVar2 = param_1 + 1, cVar1 != '\0') {
    bVar5 = cVar1 != '\n';
    cVar1 = *pcVar2;
    iVar3 = iVar4 + 1;
    param_1 = pcVar2;
    if (bVar5) {
      iVar3 = iVar4;
    }
  }
  cVar1 = *param_1;
  *param_2 = param_1;
  if ((cVar1 != '\n') && (cVar1 != '\r')) {
    iVar4 = iVar4 + 1;
  }
  return iVar4;
}




// Function: FUN_1801370c0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1801370c0 @ 0x1801370c0 */

float * FUN_1801370c0(float *param_1,ushort *param_2,ushort *param_3,undefined8 *param_4,
                     undefined8 param_5,char param_6)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = 0.0;
  pfVar4 = *(float **)(DAT_180d95e30 + 0x19f0);
  fVar1 = *(float *)(DAT_180d95e30 + 0x19f8);
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  fVar2 = *pfVar4;
  if (param_2 < param_3) {
    do {
      uVar3 = *param_2;
      param_2 = param_2 + 1;
      if (uVar3 == 10) {
        fVar5 = *param_1;
        if (*param_1 <= fVar6) {
          fVar5 = fVar6;
        }
        fVar6 = 0.0;
        *param_1 = fVar5;
        param_1[1] = fVar1 + param_1[1];
        if (param_6 != '\0') goto LAB_18013716a;
      }
      else if (uVar3 != 0xd) {
        if ((int)(uint)uVar3 < (int)pfVar4[8]) {
          fVar5 = *(float *)(*(longlong *)(pfVar4 + 10) + (ulonglong)uVar3 * 4);
        }
        else {
          fVar5 = pfVar4[0x12];
        }
        fVar6 = fVar6 + fVar5 * (fVar1 / fVar2);
      }
    } while (param_2 < param_3);
    fVar5 = *param_1;
LAB_18013716a:
    if (fVar5 < fVar6) {
      *param_1 = fVar6;
    }
    if (fVar6 <= 0.0) goto LAB_18013717d;
  }
  else {
LAB_18013717d:
    if (param_1[1] != 0.0) goto LAB_180137190;
  }
  param_1[1] = fVar1 + param_1[1];
LAB_180137190:
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = param_2;
  }
  return param_1;
}




// Function: FUN_1801371a0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1801371a0 @ 0x1801371a0 */

float FUN_1801371a0(longlong param_1,int param_2,int param_3)

{
  ushort uVar1;
  float *pfVar2;
  
  uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x10) + (longlong)(param_2 + param_3) * 2);
  if (uVar1 == 10) {
    return DAT_180b27698;
  }
  pfVar2 = *(float **)(DAT_180d95e30 + 0x19f0);
  if ((int)(uint)uVar1 < (int)pfVar2[8]) {
    return (*(float *)(DAT_180d95e30 + 0x19f8) / *pfVar2) *
           *(float *)(*(longlong *)(pfVar2 + 10) + (ulonglong)uVar1 * 4);
  }
  return (*(float *)(DAT_180d95e30 + 0x19f8) / *pfVar2) * pfVar2[0x12];
}




// Function: FUN_180137210
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137210 @ 0x180137210 */

void FUN_180137210(undefined4 *param_1,longlong param_2,int param_3)

{
  float fVar1;
  ushort uVar2;
  longlong lVar3;
  float *pfVar4;
  ushort *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar3 = *(longlong *)(param_2 + 0x10);
  fVar8 = 0.0;
  fVar6 = 0.0;
  pfVar4 = *(float **)(DAT_180d95e30 + 0x19f0);
  fVar1 = *(float *)(DAT_180d95e30 + 0x19f8);
  puVar5 = (ushort *)((longlong)param_3 * 2 + lVar3);
  do {
    fVar7 = 0.0;
    if ((ushort *)(lVar3 + (longlong)*(int *)(param_2 + 0x3c) * 2) <= puVar5) {
LAB_1801372af:
      if (fVar8 <= fVar6) {
        fVar8 = fVar6;
      }
      if ((0.0 < fVar6) || (fVar7 == 0.0)) {
        fVar7 = fVar7 + fVar1;
      }
      param_1[1] = fVar8;
      param_1[2] = fVar7;
      param_1[5] = (int)((longlong)puVar5 + ((longlong)param_3 * -2 - lVar3) >> 1);
      param_1[4] = fVar7;
      *param_1 = 0;
      param_1[3] = 0;
      return;
    }
    uVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    if (uVar2 == 10) {
      fVar8 = fVar6;
      if (fVar6 <= 0.0) {
        fVar8 = 0.0;
      }
      fVar6 = 0.0;
      fVar7 = fVar1;
      goto LAB_1801372af;
    }
    if (uVar2 != 0xd) {
      if ((int)(uint)uVar2 < (int)pfVar4[8]) {
        fVar7 = *(float *)(*(longlong *)(pfVar4 + 10) + (ulonglong)uVar2 * 4);
      }
      else {
        fVar7 = pfVar4[0x12];
      }
      fVar6 = fVar6 + fVar7 * (fVar1 / *pfVar4);
    }
  } while( true );
}




// Function: FUN_180137300
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137300 @ 0x180137300 */

int FUN_180137300(longlong param_1,int param_2)

{
  ushort uVar1;
  bool bVar2;
  longlong lVar3;
  
  param_2 = param_2 + -1;
  if (-1 < param_2) {
    lVar3 = (longlong)param_2;
    do {
      if (lVar3 < 1) break;
      uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x10) + -2 + lVar3 * 2);
      if (((((ushort)(uVar1 - 0x20) < 0x3e) &&
           ((0x2800000008005301U >> ((ulonglong)(uVar1 - 0x20 & 0xffff) & 0x3f) & 1) != 0)) ||
          (uVar1 == 9)) || ((uVar1 == 0x3000 || ((ushort)(uVar1 - 0x7b) < 3)))) {
        uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x10) + lVar3 * 2);
        if (((0x3d < (ushort)(uVar1 - 0x20)) ||
            ((0x2800000008005301U >> ((ulonglong)(uVar1 - 0x20 & 0xffff) & 0x3f) & 1) == 0)) &&
           (((uVar1 != 9 && (uVar1 != 0x3000)) && (2 < (ushort)(uVar1 - 0x7b))))) break;
      }
      param_2 = param_2 + -1;
      bVar2 = 0 < lVar3;
      lVar3 = lVar3 + -1;
    } while (bVar2);
  }
  if (param_2 < 0) {
    param_2 = 0;
  }
  return param_2;
}




// Function: FUN_1801373c0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1801373c0 @ 0x1801373c0 */

int FUN_1801373c0(longlong param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  param_2 = param_2 + 1;
  iVar3 = param_2 - iVar2;
  if (param_2 < iVar2) {
    lVar4 = (longlong)param_2;
    do {
      if (lVar4 < 1) break;
      sVar1 = *(short *)(*(longlong *)(param_1 + 0x10) + -2 + lVar4 * 2);
      if (((((ushort)(sVar1 - 0x20U) < 0x3e) &&
           ((0x2800000008005301U >> ((ulonglong)(ushort)(sVar1 - 0x20U) & 0x3f) & 1) != 0)) ||
          (sVar1 == 9)) || ((sVar1 == 0x3000 || ((ushort)(sVar1 - 0x7bU) < 3)))) {
        sVar1 = *(short *)(*(longlong *)(param_1 + 0x10) + lVar4 * 2);
        if (((0x3d < (ushort)(sVar1 - 0x20U)) ||
            ((0x2800000008005301U >> ((ulonglong)(ushort)(sVar1 - 0x20U) & 0x3f) & 1) == 0)) &&
           (((sVar1 != 9 && (sVar1 != 0x3000)) && (2 < (ushort)(sVar1 - 0x7bU))))) break;
      }
      param_2 = param_2 + 1;
      lVar4 = lVar4 + 1;
    } while (lVar4 < iVar2);
    iVar3 = param_2 - iVar2;
  }
  if (param_2 != iVar2 && SBORROW4(param_2,iVar2) == iVar3 < 0) {
    param_2 = iVar2;
  }
  return param_2;
}




// Function: FUN_180137480
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137480 @ 0x180137480 */

void FUN_180137480(longlong param_1,int param_2,int param_3)

{
  short *psVar1;
  longlong lVar2;
  short sVar3;
  longlong lVar4;
  int iVar5;
  short *psVar6;
  
  lVar4 = *(longlong *)(param_1 + 0x10);
  psVar1 = (short *)(lVar4 + (longlong)param_2 * 2);
  iVar5 = utf16_count_utf8_bytes(psVar1,psVar1 + param_3);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - iVar5;
  lVar2 = (longlong)param_3 + (longlong)param_2;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) - param_3;
  psVar6 = (short *)(lVar4 + lVar2 * 2);
  sVar3 = *(short *)(lVar4 + lVar2 * 2);
  while (sVar3 != 0) {
    psVar6 = psVar6 + 1;
    *psVar1 = sVar3;
    psVar1 = psVar1 + 1;
    sVar3 = *psVar6;
  }
  *psVar1 = 0;
  return;
}




// Function: FUN_180137510
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137510 @ 0x180137510 */

ulonglong FUN_180137510(longlong param_1,int param_2,void *param_3,int param_4)

{
  int iVar1;
  longlong lVar2;
  size_t _Size;
  int iVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  lVar8 = (longlong)param_2;
  _Size = (longlong)param_4 * 2;
  uVar7 = *(uint *)(param_1 + 0xe74) >> 0x12;
  uVar6 = utf16_count_utf8_bytes(param_3,(void *)(_Size + (longlong)param_3));
  if (((uVar7 & 1) == 0) && (*(int *)(param_1 + 0x40) < *(int *)(param_1 + 0x38) + 1 + (int)uVar6))
  {
LAB_180137580:
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    if (*(int *)(param_1 + 8) < param_4 + 1 + iVar1) {
      if ((uVar7 & 1) == 0) goto LAB_180137580;
      iVar5 = param_4;
      if (param_4 < 0x101) {
        iVar5 = 0x100;
      }
      iVar4 = param_4 * 4;
      if (iVar4 < 0x20) {
        iVar4 = 0x20;
      }
      else if (iVar5 < iVar4) {
        iVar4 = iVar5;
      }
      iVar5 = *(int *)(param_1 + 0xc);
      iVar4 = iVar1 + 1 + iVar4;
      if (iVar5 < iVar4) {
        if (iVar5 == 0) {
          iVar5 = 8;
        }
        else {
          iVar5 = iVar5 / 2 + iVar5;
        }
        iVar3 = iVar4;
        if (iVar4 < iVar5) {
          iVar3 = iVar5;
        }
        vector_reserve_word(param_1 + 8,iVar3);
      }
      *(int *)(param_1 + 8) = iVar4;
    }
    lVar2 = *(longlong *)(param_1 + 0x10);
    if (param_2 != iVar1) {
      memmove((void *)(lVar2 + (lVar8 + param_4) * 2),(void *)(lVar2 + lVar8 * 2),
              (longlong)(iVar1 - param_2) * 2);
    }
    memcpy((void *)(lVar2 + lVar8 * 2),param_3,_Size);
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + param_4;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + (int)uVar6;
    lVar8 = *(longlong *)(param_1 + 0x10);
    *(undefined2 *)(lVar8 + (longlong)*(int *)(param_1 + 0x3c) * 2) = 0;
    uVar6 = CONCAT71((int7)((ulonglong)lVar8 >> 8),1);
  }
  return uVar6;
}




// Function: FUN_180137650
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137650 @ 0x180137650 */

int FUN_180137650(longlong param_1,float param_2,float param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_58;
  float local_50;
  undefined8 local_4c;
  uint local_44;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar3 = 0;
  local_58 = 0;
  local_4c = 0;
  fVar7 = 0.0;
  local_44 = 0;
  iVar2 = iVar3;
  if (iVar1 < 1) {
    return iVar1;
  }
  while( true ) {
    FUN_180137210(&local_58,param_1,iVar2);
    uVar5 = (ulonglong)local_44;
    if ((int)local_44 < 1) {
      return iVar1;
    }
    if ((iVar2 == 0) && (param_3 < (float)local_4c + fVar7)) {
      return 0;
    }
    if (param_3 < local_4c._4_4_ + fVar7) break;
    fVar7 = fVar7 + local_50;
    iVar2 = iVar2 + local_44;
    if (iVar1 <= iVar2) {
      return iVar1;
    }
  }
  if (iVar1 <= iVar2) {
    return iVar1;
  }
  if (param_2 < (float)local_58) {
    return iVar2;
  }
  uVar4 = local_44;
  if ((param_2 < local_58._4_4_) && (fVar7 = (float)local_58, 0 < (int)local_44)) {
    do {
      fVar6 = (float)FUN_1801371a0(param_1,iVar2,iVar3);
      uVar4 = (uint)uVar5;
      if (param_2 < fVar6 + fVar7) {
        if (param_2 < fVar6 * DAT_180b26c6c + fVar7) {
          return iVar3 + iVar2;
        }
        return iVar3 + iVar2 + 1;
      }
      iVar3 = iVar3 + 1;
      fVar7 = fVar6 + fVar7;
    } while (iVar3 < (int)uVar4);
  }
  iVar2 = uVar4 + iVar2;
  if (*(short *)(*(longlong *)(param_1 + 0x10) + -2 + (longlong)iVar2 * 2) == 10) {
    iVar2 = iVar2 + -1;
  }
  return iVar2;
}




// Function: FUN_1801377b0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1801377b0 @ 0x1801377b0 */

void FUN_1801377b0(undefined8 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_38 [12];
  undefined4 local_2c;
  
  if (*(char *)(param_2 + 4) != '\0') {
    FUN_180137210(local_38,param_1,0);
    param_4 = local_2c;
  }
  uVar1 = FUN_180137650(param_1,param_3,param_4);
  *param_2 = uVar1;
  param_2[1] = uVar1;
  param_2[2] = uVar1;
  *(undefined1 *)((longlong)param_2 + 0xf) = 0;
  return;
}




// Function: FUN_180137810
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137810 @ 0x180137810 */

void FUN_180137810(undefined8 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_38 [12];
  undefined4 local_2c;
  
  if (*(char *)(param_2 + 4) != '\0') {
    FUN_180137210(local_38,param_1,0);
    param_4 = local_2c;
  }
  if (param_2[1] == param_2[2]) {
    param_2[1] = *param_2;
  }
  uVar1 = FUN_180137650(param_1,param_3,param_4);
  param_2[2] = uVar1;
  *param_2 = uVar1;
  return;
}




// Function: FUN_180137880
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137880 @ 0x180137880 */

void FUN_180137880(float *param_1,longlong param_2,float param_3,int param_4)

{
  ushort uVar1;
  float *pfVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  fVar7 = *(float *)(param_2 + 0x3c);
  fVar4 = 0.0;
  fVar5 = 0.0;
  if (param_3 == fVar7) {
    if (param_4 == 0) {
      param_1[0] = 0.0;
      param_1[1] = 0.0;
      param_1[2] = 1.0;
      fVar6 = 0.0;
      if (0 < (int)fVar7) {
        do {
          fVar4 = fVar6;
          FUN_180137210(&local_38,param_2,fVar4);
          fVar5 = (float)((int)fVar4 + (int)local_24);
          fVar6 = fVar5;
        } while ((int)fVar5 < (int)fVar7);
      }
      param_1[5] = fVar4;
      param_1[3] = fVar5;
      param_1[4] = 0.0;
    }
    else {
      FUN_180137210(&local_38,param_2,0);
      param_1[1] = 0.0;
      param_1[2] = local_28 - local_2c;
      *param_1 = local_34;
      param_1[3] = 0.0;
      param_1[4] = fVar7;
    }
  }
  else {
    param_1[1] = 0.0;
    FUN_180137210(&local_38,param_2,0);
    fVar7 = 0.0;
    fVar4 = local_24;
    while ((int)fVar4 <= (int)param_3) {
      fVar6 = (float)((int)fVar7 + (int)local_24);
      param_1[1] = local_30 + param_1[1];
      FUN_180137210(&local_38,param_2,fVar6);
      fVar5 = fVar7;
      fVar7 = fVar6;
      fVar4 = (float)((int)local_24 + (int)fVar6);
    }
    param_1[3] = fVar7;
    param_1[4] = local_24;
    param_1[5] = fVar5;
    param_1[2] = local_28 - local_2c;
    *param_1 = local_38;
    lVar3 = DAT_180d95e30;
    fVar5 = DAT_180b27698;
    if ((int)fVar7 < (int)param_3) {
      lVar8 = (longlong)(int)fVar7 * 2;
      do {
        uVar1 = *(ushort *)(lVar8 + *(longlong *)(param_2 + 0x10));
        fVar4 = fVar5;
        if (uVar1 != 10) {
          pfVar2 = *(float **)(lVar3 + 0x19f0);
          if ((int)(uint)uVar1 < (int)pfVar2[8]) {
            fVar4 = *(float *)(*(longlong *)(pfVar2 + 10) + (ulonglong)uVar1 * 4);
          }
          else {
            fVar4 = pfVar2[0x12];
          }
          fVar4 = (*(float *)(lVar3 + 0x19f8) / *pfVar2) * fVar4;
        }
        fVar7 = (float)((int)fVar7 + 1);
        lVar8 = lVar8 + 2;
        *param_1 = fVar4 + *param_1;
      } while ((int)fVar7 < (int)param_3);
    }
  }
  return;
}




// Function: FUN_180137a40
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137a40 @ 0x180137a40 */

void FUN_180137a40(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  if (iVar2 != iVar3) {
    if (iVar1 < iVar2) {
      param_2[1] = iVar1;
      iVar2 = iVar1;
    }
    if (iVar1 < iVar3) {
      param_2[2] = iVar1;
      iVar3 = iVar1;
    }
    if (iVar2 == iVar3) {
      *param_2 = iVar2;
    }
  }
  if (iVar1 < *param_2) {
    *param_2 = iVar1;
  }
  return;
}




// Function: FUN_180137a80
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137a80 @ 0x180137a80 */

void FUN_180137a80(longlong param_1,longlong param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  longlong lVar3;
  
  lVar3 = (longlong)param_4;
  puVar1 = (undefined2 *)textedit_undo_create(param_2 + 0x18,param_3,param_4,0);
  if ((puVar1 != (undefined2 *)0x0) && (0 < param_4)) {
    puVar2 = puVar1;
    do {
      *puVar2 = *(undefined2 *)
                 (*(longlong *)(param_1 + 0x10) + ((longlong)param_3 * 2 - (longlong)puVar1) + -2 +
                 (longlong)(puVar2 + 1));
      lVar3 = lVar3 + -1;
      puVar2 = puVar2 + 1;
    } while (lVar3 != 0);
  }
  FUN_180137480(param_1,param_3,param_4);
  *(undefined1 *)(param_2 + 0xf) = 0;
  return;
}




// Function: FUN_180137b10
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137b10 @ 0x180137b10 */

void FUN_180137b10(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  if (iVar2 != iVar3) {
    if (iVar1 < iVar2) {
      param_2[1] = iVar1;
      iVar2 = iVar1;
    }
    if (iVar1 < iVar3) {
      param_2[2] = iVar1;
      iVar3 = iVar1;
    }
    if (iVar2 == iVar3) {
      *param_2 = iVar2;
    }
  }
  if (iVar1 < *param_2) {
    *param_2 = iVar1;
  }
  if (iVar2 != iVar3) {
    if (iVar2 < iVar3) {
      FUN_180137a80(param_1,param_2,iVar2,iVar3 - iVar2);
      param_2[2] = param_2[1];
      *param_2 = param_2[1];
      *(undefined1 *)((longlong)param_2 + 0xf) = 0;
      return;
    }
    FUN_180137a80(param_1,param_2,iVar3,iVar2 - iVar3);
    param_2[1] = param_2[2];
    *param_2 = param_2[2];
    *(undefined1 *)((longlong)param_2 + 0xf) = 0;
  }
  return;
}




// Function: FUN_180137bb0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137bb0 @ 0x180137bb0 */

void FUN_180137bb0(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2[1];
  iVar1 = param_2[2];
  if (iVar3 != iVar1) {
    iVar2 = iVar1;
    if (iVar1 < iVar3) {
      param_2[1] = iVar1;
      param_2[2] = iVar3;
      iVar2 = iVar3;
      iVar3 = iVar1;
    }
    iVar1 = *(int *)(param_1 + 0x3c);
    if (iVar3 != iVar2) {
      if (iVar1 < iVar3) {
        iVar3 = iVar1;
      }
      if (iVar1 < iVar2) {
        param_2[2] = iVar1;
        iVar2 = iVar1;
      }
      if (iVar3 == iVar2) {
        *param_2 = iVar3;
      }
    }
    *param_2 = iVar2;
    param_2[1] = iVar2;
    *(undefined1 *)((longlong)param_2 + 0xf) = 0;
  }
  return;
}




// Function: FUN_180137c00
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137c00 @ 0x180137c00 */

undefined8 FUN_180137c00(longlong param_1,int *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar4 = param_2[1];
  iVar5 = param_2[2];
  if (iVar4 != iVar5) {
    if (iVar1 < iVar4) {
      param_2[1] = iVar1;
      iVar4 = iVar1;
    }
    if (iVar1 < iVar5) {
      param_2[2] = iVar1;
      iVar5 = iVar1;
    }
    if (iVar4 == iVar5) {
      *param_2 = iVar4;
    }
  }
  if (iVar1 < *param_2) {
    *param_2 = iVar1;
  }
  FUN_180137b10(param_1,param_2);
  cVar2 = FUN_180137510(param_1,*param_2,param_3,param_4);
  if (cVar2 == '\0') {
    if (*(short *)((longlong)param_2 + 0xe16) != 0) {
      *(short *)((longlong)param_2 + 0xe16) = *(short *)((longlong)param_2 + 0xe16) + -1;
    }
    uVar3 = 0;
  }
  else {
    textedit_redo_create(param_2,*param_2,param_4);
    *param_2 = *param_2 + param_4;
    uVar3 = 1;
    *(undefined1 *)((longlong)param_2 + 0xf) = 0;
  }
  return uVar3;
}




// Function: FUN_180137cc0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180137cc0 @ 0x180137cc0 */

void FUN_180137cc0(longlong param_1,int *param_2,uint param_3)

{
  undefined2 *puVar1;
  short sVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined2 local_res18 [4];
  undefined1 local_58 [16];
  int local_48;
  int local_44;
  float local_40 [5];
  uint local_2c;
  
LAB_180137cf0:
  if ((int)param_3 < 0x30001) {
    if (param_3 == 0x30000) {
      FUN_180137a40(param_1,param_2);
      iVar7 = param_2[2];
      if (param_2[1] == iVar7) {
        iVar7 = *param_2;
        param_2[2] = iVar7;
        param_2[1] = iVar7;
      }
      if (0 < iVar7) {
        iVar7 = iVar7 + -1;
        param_2[2] = iVar7;
      }
      *param_2 = iVar7;
      goto LAB_180138651;
    }
    switch(param_3) {
    case 0x10000:
      iVar7 = param_2[1];
      iVar12 = param_2[2];
      bVar13 = SBORROW4(iVar7,iVar12);
      iVar11 = iVar7 - iVar12;
      if (iVar7 == iVar12) {
        if (0 < *param_2) {
          *param_2 = *param_2 + -1;
        }
        goto LAB_180138651;
      }
      break;
    case 0x10001:
      if (param_2[1] == param_2[2]) {
        *param_2 = *param_2 + 1;
        FUN_180137a40(param_1,param_2);
      }
      else {
        FUN_180137bb0(param_1,param_2);
        FUN_180137a40(param_1);
      }
      goto LAB_180138651;
    case 0x10002:
      goto switchD_180137d19_caseD_10002;
    case 0x10003:
      goto switchD_180137d19_caseD_10003;
    case 0x10004:
      iVar7 = param_2[1];
      iVar12 = param_2[2];
      iVar11 = *(int *)(param_1 + 0x3c);
      if (iVar7 != iVar12) {
        if (iVar11 < iVar7) {
          param_2[1] = iVar11;
          iVar7 = iVar11;
        }
        if (iVar11 < iVar12) {
          param_2[2] = iVar11;
          iVar12 = iVar11;
        }
        if (iVar7 == iVar12) {
          *param_2 = iVar7;
        }
      }
      iVar5 = *param_2;
      if (iVar11 < *param_2) {
        *param_2 = iVar11;
        iVar5 = iVar11;
      }
      if (iVar7 != iVar12) {
        iVar5 = iVar7;
        if (iVar12 < iVar7) {
          param_2[1] = iVar12;
          iVar5 = iVar12;
        }
        *param_2 = iVar5;
        param_2[2] = iVar5;
        *(undefined1 *)((longlong)param_2 + 0xf) = 0;
      }
      if ((char)param_2[4] == '\0') {
        while ((0 < iVar5 &&
               (*(short *)(*(longlong *)(param_1 + 0x10) + -2 + (longlong)iVar5 * 2) != 10))) {
          iVar5 = iVar5 + -1;
          *param_2 = iVar5;
        }
      }
      else {
        *param_2 = 0;
      }
      goto LAB_180138651;
    case 0x10005:
      iVar7 = param_2[1];
      iVar12 = param_2[2];
      iVar11 = *(int *)(param_1 + 0x3c);
      if (iVar7 != iVar12) {
        if (iVar11 < iVar7) {
          param_2[1] = iVar11;
          iVar7 = iVar11;
        }
        if (iVar11 < iVar12) {
          param_2[2] = iVar11;
          iVar12 = iVar11;
        }
        if (iVar7 == iVar12) {
          *param_2 = iVar7;
        }
      }
      iVar5 = *param_2;
      if (iVar11 < *param_2) {
        *param_2 = iVar11;
        iVar5 = iVar11;
      }
      if (iVar7 != iVar12) {
        iVar5 = iVar7;
        if (iVar12 < iVar7) {
          param_2[1] = iVar12;
          iVar5 = iVar12;
        }
        *param_2 = iVar5;
        param_2[2] = iVar5;
        *(undefined1 *)((longlong)param_2 + 0xf) = 0;
      }
      if ((char)param_2[4] == '\0') {
        while ((iVar5 < iVar11 &&
               (*(short *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar5 * 2) != 10))) {
          iVar5 = iVar5 + 1;
          *param_2 = iVar5;
        }
      }
      else {
        *param_2 = iVar11;
      }
      goto LAB_180138651;
    case 0x10006:
      param_2[1] = 0;
      param_2[2] = 0;
      *param_2 = 0;
      *(undefined1 *)((longlong)param_2 + 0xf) = 0;
      return;
    case 0x10007:
      iVar7 = *(int *)(param_1 + 0x3c);
      param_2[1] = 0;
      param_2[2] = 0;
      *(undefined1 *)((longlong)param_2 + 0xf) = 0;
      *param_2 = iVar7;
      return;
    case 0x10008:
      goto switchD_180137d19_caseD_10008;
    case 0x10009:
      goto switchD_180137d19_caseD_10009;
    case 0x1000a:
      textedit_record_apply(param_1,param_2);
      goto LAB_180138651;
    case 0x1000b:
      if ((short)param_2[0x386] != 99) {
        piVar9 = param_2 + (longlong)*(short *)((longlong)param_2 + 0xe16) * 4 + 6;
        local_58 = *(undefined1 (*) [16])(param_2 + (longlong)(short)param_2[0x386] * 4 + 6);
        iVar7 = local_58._0_4_;
        uVar10 = local_58._0_8_;
        iVar12 = local_58._8_4_;
        piVar9[3] = -1;
        *piVar9 = iVar7;
        piVar9[2] = local_58._4_4_;
        piVar9[1] = iVar12;
        if (iVar12 != 0) {
          iVar11 = 0;
          if (param_2[0x388] < param_2[0x387] + iVar12) {
            piVar9[1] = 0;
            piVar9[2] = 0;
          }
          else {
            piVar9[3] = param_2[0x387];
            param_2[0x387] = param_2[0x387] + iVar12;
            if (0 < piVar9[1]) {
              do {
                iVar5 = *piVar9 + iVar11;
                iVar6 = piVar9[3] + iVar11;
                iVar11 = iVar11 + 1;
                *(undefined2 *)((longlong)param_2 + (longlong)iVar6 * 2 + 0x648) =
                     *(undefined2 *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar5 * 2);
              } while (iVar11 < piVar9[1]);
            }
          }
          FUN_180137480(param_1,uVar10 & 0xffffffff,iVar12);
        }
        uVar3 = local_58._4_4_;
        if (local_58._4_4_ != 0) {
          FUN_180137510(param_1,uVar10 & 0xffffffff,
                        (longlong)param_2 + ((longlong)(int)local_58._12_4_ + 0x318) * 2 + 0x18,
                        local_58._4_4_);
          param_2[0x388] = param_2[0x388] + uVar3;
        }
        *param_2 = iVar7 + uVar3;
        *(short *)((longlong)param_2 + 0xe16) = *(short *)((longlong)param_2 + 0xe16) + 1;
        *(short *)(param_2 + 0x386) = (short)param_2[0x386] + 1;
      }
      goto LAB_180138651;
    case 0x1000c:
      iVar7 = param_2[1];
      iVar12 = param_2[2];
      bVar13 = SBORROW4(iVar7,iVar12);
      iVar11 = iVar7 - iVar12;
      if (iVar7 == iVar12) {
        iVar7 = FUN_180137300(param_1,*param_2);
        *param_2 = iVar7;
        FUN_180137a40(param_1,param_2);
        return;
      }
      break;
    case 0x1000d:
      if (param_2[1] != param_2[2]) {
        FUN_180137bb0(param_1,param_2);
        return;
      }
      iVar7 = FUN_1801373c0(param_1,*param_2);
      *param_2 = iVar7;
      FUN_180137a40(param_1,param_2);
      return;
    default:
      goto switchD_180137d19_default;
    }
    if (bVar13 == iVar11 < 0) {
      param_2[1] = iVar12;
      iVar7 = iVar12;
    }
    *param_2 = iVar7;
    param_2[2] = iVar7;
    goto LAB_180138651;
  }
  switch(param_3) {
  case 0x30001:
    iVar7 = param_2[2];
    if (param_2[1] == iVar7) {
      iVar7 = *param_2;
      param_2[1] = iVar7;
    }
    else {
      *param_2 = iVar7;
    }
    param_2[2] = iVar7 + 1;
    FUN_180137a40(param_1,param_2);
    *param_2 = param_2[2];
    goto LAB_180138651;
  case 0x30002:
switchD_180137d19_caseD_10002:
    if ((char)param_2[4] == '\0') {
      iVar7 = param_2[2];
      iVar12 = param_2[1];
      if ((param_3 >> 0x11 & 1) == 0) {
        if (iVar12 != iVar7) {
          if (iVar7 < iVar12) {
            param_2[1] = iVar7;
            iVar12 = iVar7;
          }
          *param_2 = iVar12;
          *(undefined1 *)((longlong)param_2 + 0xf) = 0;
          goto LAB_18013820c;
        }
      }
      else if (iVar12 == iVar7) {
        iVar12 = *param_2;
        param_2[1] = iVar12;
LAB_18013820c:
        param_2[2] = iVar12;
      }
      else {
        *param_2 = iVar7;
      }
      FUN_180137a40(param_1,param_2);
      FUN_180137880(local_58,param_1,*param_2,(char)param_2[4]);
      if (local_44 == local_58._12_4_) {
        return;
      }
      if (*(char *)((longlong)param_2 + 0xf) == '\0') {
        fVar16 = (float)local_58._0_4_;
      }
      else {
        fVar16 = (float)param_2[5];
      }
      *param_2 = local_44;
      FUN_180137210(local_40,param_1,local_44);
      uVar10 = (ulonglong)local_2c;
      iVar7 = 0;
      fVar15 = DAT_180b27698;
      if ((int)local_2c < 1) goto LAB_180138196;
      goto LAB_180138280;
    }
    param_3 = param_3 & 0x20000 | 0x10000;
    goto LAB_180137cf0;
  case 0x30003:
switchD_180137d19_caseD_10003:
    if ((char)param_2[4] != '\0') goto code_r0x000180137d42;
    iVar7 = param_2[2];
    if ((param_3 >> 0x11 & 1) == 0) {
      if (param_2[1] != iVar7) {
        FUN_180137bb0(param_1,param_2);
      }
    }
    else if (param_2[1] == iVar7) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
    }
    else {
      *param_2 = iVar7;
    }
    FUN_180137a40(param_1,param_2);
    FUN_180137880(local_58,param_1,*param_2,(char)param_2[4]);
    if (local_48 == 0) {
      return;
    }
    if (*(char *)((longlong)param_2 + 0xf) == '\0') {
      fVar16 = (float)local_58._0_4_;
    }
    else {
      fVar16 = (float)param_2[5];
    }
    iVar12 = local_58._12_4_ + local_48;
    *param_2 = iVar12;
    FUN_180137210(local_40,param_1,iVar12);
    uVar10 = (ulonglong)local_2c;
    iVar7 = 0;
    fVar15 = DAT_180b27698;
    if (0 < (int)local_2c) {
      do {
        fVar14 = (float)FUN_1801371a0(param_1,iVar12,iVar7);
        if ((fVar14 == fVar15) || (fVar16 < local_40[0] + fVar14)) break;
        *param_2 = *param_2 + 1;
        iVar7 = iVar7 + 1;
        local_40[0] = local_40[0] + fVar14;
      } while (iVar7 < (int)uVar10);
    }
    goto LAB_180138196;
  case 0x30004:
    FUN_180137a40(param_1,param_2);
    iVar7 = param_2[2];
    if (param_2[1] == iVar7) {
      iVar7 = *param_2;
      param_2[2] = iVar7;
      param_2[1] = iVar7;
    }
    else {
      *param_2 = iVar7;
    }
    if ((char)param_2[4] == '\0') {
      while ((0 < iVar7 &&
             (*(short *)(*(longlong *)(param_1 + 0x10) + -2 + (longlong)iVar7 * 2) != 10))) {
        iVar7 = iVar7 + -1;
        *param_2 = iVar7;
      }
      param_2[2] = iVar7;
    }
    else {
      *param_2 = 0;
      param_2[2] = 0;
    }
    goto LAB_180138651;
  case 0x30005:
    iVar12 = param_2[1];
    iVar7 = param_2[2];
    iVar11 = *(int *)(param_1 + 0x3c);
    if (iVar12 != iVar7) {
      if (iVar11 < iVar12) {
        param_2[1] = iVar11;
        iVar12 = iVar11;
      }
      if (iVar11 < iVar7) {
        param_2[2] = iVar11;
        iVar7 = iVar11;
      }
      if (iVar12 == iVar7) {
        *param_2 = iVar12;
      }
    }
    iVar5 = *param_2;
    if (iVar11 < *param_2) {
      *param_2 = iVar11;
      iVar5 = iVar11;
    }
    if (iVar12 == iVar7) {
      param_2[2] = iVar5;
      param_2[1] = iVar5;
      iVar7 = iVar5;
    }
    else {
      *param_2 = iVar7;
    }
    if ((char)param_2[4] == '\0') {
      while ((iVar7 < iVar11 &&
             (*(short *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar7 * 2) != 10))) {
        iVar7 = iVar7 + 1;
        *param_2 = iVar7;
      }
      param_2[2] = iVar7;
    }
    else {
      *param_2 = iVar11;
      param_2[2] = iVar11;
    }
    goto LAB_180138651;
  case 0x30006:
    if (param_2[1] == param_2[2]) {
      param_2[1] = *param_2;
    }
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)((longlong)param_2 + 0xf) = 0;
    return;
  case 0x30007:
    if (param_2[1] == param_2[2]) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
      iVar7 = *(int *)(param_1 + 0x3c);
      param_2[2] = iVar7;
      *param_2 = iVar7;
    }
    else {
      *param_2 = param_2[2];
      iVar7 = *(int *)(param_1 + 0x3c);
      param_2[2] = iVar7;
      *param_2 = iVar7;
    }
    goto LAB_180138651;
  case 0x30008:
switchD_180137d19_caseD_10008:
    if (param_2[1] == param_2[2]) {
      if (*param_2 < *(int *)(param_1 + 0x3c)) {
        FUN_180137a80(param_1,param_2,*param_2,1);
      }
      goto LAB_180138651;
    }
    break;
  case 0x30009:
switchD_180137d19_caseD_10009:
    if (param_2[1] == param_2[2]) {
      iVar7 = *(int *)(param_1 + 0x3c);
      iVar12 = *param_2;
      if (iVar7 < *param_2) {
        *param_2 = iVar7;
        iVar12 = iVar7;
      }
      if (0 < iVar12) {
        FUN_180137a80(param_1,param_2,iVar12 + -1,1);
        *param_2 = *param_2 + -1;
      }
      goto LAB_180138651;
    }
    break;
  default:
switchD_180137d19_default:
    if (0xffff < (int)param_3) {
      param_3 = 0;
    }
    if ((int)param_3 < 1) {
      return;
    }
    local_res18[0] = (undefined2)param_3;
    if ((param_3 == 10) && ((char)param_2[4] != '\0')) {
      return;
    }
    if (((char)param_2[3] != '\0') && (param_2[1] == param_2[2])) {
      iVar7 = *param_2;
      if (iVar7 < *(int *)(param_1 + 0x3c)) {
        piVar9 = param_2 + 6;
        *(undefined2 *)(param_2 + 0x386) = 99;
        param_2[0x388] = 999;
        if (*(short *)((longlong)param_2 + 0xe16) == 99) {
          textedit_undo_discard(piVar9);
        }
        if (999 < param_2[0x387] + 1) {
          do {
            textedit_undo_discard(piVar9);
          } while (0x3e6 < param_2[0x387]);
        }
        sVar2 = *(short *)((longlong)param_2 + 0xe16);
        *(short *)((longlong)param_2 + 0xe16) = sVar2 + 1;
        piVar8 = piVar9 + (longlong)sVar2 * 4;
        if (piVar8 != (int *)0x0) {
          *piVar8 = iVar7;
          piVar8[1] = 1;
          piVar8[2] = 1;
          piVar8[3] = param_2[0x387];
          param_2[0x387] = param_2[0x387] + 1;
          puVar1 = (undefined2 *)((longlong)piVar9 + ((longlong)piVar8[3] + 0x318) * 2);
          if (puVar1 != (undefined2 *)0x0) {
            *puVar1 = *(undefined2 *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar7 * 2);
          }
        }
        FUN_180137480(param_1,*param_2,1);
        cVar4 = FUN_180137510(param_1,*param_2,local_res18,1);
        if (cVar4 == '\0') {
          return;
        }
LAB_18013864f:
        *param_2 = *param_2 + 1;
LAB_180138651:
        *(undefined1 *)((longlong)param_2 + 0xf) = 0;
        return;
      }
    }
    FUN_180137b10(param_1,param_2);
    cVar4 = FUN_180137510(param_1,*param_2,local_res18,1);
    if (cVar4 == '\0') {
      return;
    }
    textedit_redo_create(param_2,*param_2,1);
    goto LAB_18013864f;
  case 0x3000c:
    if (param_2[1] == param_2[2]) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
    }
    iVar7 = FUN_180137300(param_1);
    goto LAB_1801382cb;
  case 0x3000d:
    if (param_2[1] == param_2[2]) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
    }
    iVar7 = FUN_1801373c0(param_1);
LAB_1801382cb:
    *param_2 = iVar7;
    param_2[2] = iVar7;
    FUN_180137a40(param_1,param_2);
    return;
  }
  FUN_180137b10(param_1,param_2);
  goto LAB_180138651;
code_r0x000180137d42:
  param_3 = param_3 & 0x20000 | 0x10001;
  goto LAB_180137cf0;
  while( true ) {
    *param_2 = *param_2 + 1;
    iVar7 = iVar7 + 1;
    local_40[0] = local_40[0] + fVar14;
    if ((int)uVar10 <= iVar7) break;
LAB_180138280:
    fVar14 = (float)FUN_1801371a0(param_1,local_44,iVar7);
    if ((fVar14 == fVar15) || (fVar16 < local_40[0] + fVar14)) break;
  }
LAB_180138196:
  iVar7 = param_2[2];
  iVar12 = param_2[1];
  iVar11 = *(int *)(param_1 + 0x3c);
  if (iVar12 != iVar7) {
    if (iVar11 < iVar12) {
      param_2[1] = iVar11;
      iVar12 = iVar11;
    }
    if (iVar11 < iVar7) {
      param_2[2] = iVar11;
      iVar7 = iVar11;
    }
    if (iVar12 == iVar7) {
      *param_2 = iVar12;
    }
  }
  iVar7 = *param_2;
  if (iVar11 < *param_2) {
    *param_2 = iVar11;
    iVar7 = iVar11;
  }
  param_2[5] = (int)fVar16;
  *(undefined1 *)((longlong)param_2 + 0xf) = 1;
  if ((param_3 >> 0x11 & 1) != 0) {
    param_2[2] = iVar7;
  }
  return;
}




// Function: textedit_undo_discard
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* textedit_undo_discard @ 0x1801386e0 */

void textedit_undo_discard(void *param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  int *piVar4;
  
  sVar3 = *(short *)((longlong)param_1 + 0xdfe);
  if (0 < sVar3) {
    piVar4 = (int *)((longlong)param_1 + 0xc);
    if (-1 < *(int *)((longlong)param_1 + 0xc)) {
      iVar1 = *(int *)((longlong)param_1 + 4);
      *(int *)((longlong)param_1 + 0xe04) = *(int *)((longlong)param_1 + 0xe04) - iVar1;
      memmove((void *)((longlong)param_1 + 0x630),
              (void *)((longlong)param_1 + (longlong)iVar1 * 2 + 0x630),
              (longlong)*(int *)((longlong)param_1 + 0xe04) * 2);
      sVar3 = *(short *)((longlong)param_1 + 0xdfe);
      iVar2 = 0;
      if (0 < sVar3) {
        do {
          if (-1 < *piVar4) {
            *piVar4 = *piVar4 - iVar1;
          }
          sVar3 = *(short *)((longlong)param_1 + 0xdfe);
          iVar2 = iVar2 + 1;
          piVar4 = piVar4 + 4;
        } while (iVar2 < sVar3);
      }
    }
    *(short *)((longlong)param_1 + 0xdfe) = sVar3 + -1;
    memmove(param_1,(void *)((longlong)param_1 + 0x10),(longlong)(short)(sVar3 + -1) << 4);
  }
  return;
}




// Function: textedit_undo_create
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* textedit_undo_create @ 0x180138790 */

longlong textedit_undo_create(longlong param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)(param_1 + 0xe08) = 999;
  *(undefined2 *)(param_1 + 0xe00) = 99;
  if (*(short *)(param_1 + 0xdfe) == 99) {
    textedit_undo_discard();
  }
  if (param_3 < 1000) {
    iVar2 = *(int *)(param_1 + 0xe04);
    while (999 < iVar2 + param_3) {
      textedit_undo_discard(param_1);
      iVar2 = *(int *)(param_1 + 0xe04);
    }
    sVar1 = *(short *)(param_1 + 0xdfe);
    *(short *)(param_1 + 0xdfe) = sVar1 + 1;
    puVar3 = (undefined4 *)((longlong)sVar1 * 0x10 + param_1);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = param_2;
      puVar3[1] = param_3;
      puVar3[2] = param_4;
      if (param_3 != 0) {
        puVar3[3] = *(undefined4 *)(param_1 + 0xe04);
        *(int *)(param_1 + 0xe04) = *(int *)(param_1 + 0xe04) + param_3;
        return param_1 + ((longlong)(int)puVar3[3] + 0x318) * 2;
      }
      puVar3[3] = 0xffffffff;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0xdfe) = 0;
    *(undefined4 *)(param_1 + 0xe04) = 0;
  }
  return 0;
}




// Function: textedit_record_apply
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* textedit_record_apply @ 0x180138880 */

void textedit_record_apply(longlong param_1,int *param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  int iVar9;
  longlong lVar10;
  int iStack_c;
  
  if (*(short *)((longlong)param_2 + 0xe16) != 0) {
    sVar8 = (short)param_2[0x386];
    auVar1 = *(undefined1 (*) [16])
              (param_2 + (longlong)*(short *)((longlong)param_2 + 0xe16) * 4 + 2);
    iVar3 = auVar1._0_4_;
    param_2[(longlong)sVar8 * 4 + 5] = -1;
    param_2[(longlong)sVar8 * 4 + 2] = iVar3;
    iVar7 = auVar1._8_4_;
    param_2[(longlong)sVar8 * 4 + 3] = iVar7;
    iVar4 = auVar1._4_4_;
    param_2[(longlong)sVar8 * 4 + 4] = iVar4;
    if (iVar7 != 0) {
      if (param_2[0x387] + iVar7 < 999) {
        iVar6 = param_2[0x388];
        if (iVar6 < param_2[0x387] + iVar7) {
          sVar8 = (short)param_2[0x386];
          do {
            if (sVar8 == 99) {
              return;
            }
            if (sVar8 < 99) {
              if (-1 < param_2[0x191]) {
                iVar2 = param_2[399];
                iVar6 = iVar6 + iVar2;
                param_2[0x388] = iVar6;
                memmove((void *)((longlong)param_2 + ((longlong)iVar6 + 0x324) * 2),
                        (void *)((longlong)param_2 +
                                (((longlong)iVar6 - (longlong)iVar2) + 0x324) * 2),
                        (longlong)(999 - iVar6) * 2);
                sVar8 = (short)param_2[0x386];
                lVar10 = (longlong)sVar8;
                if (lVar10 < 0x62) {
                  piVar5 = param_2 + lVar10 * 4 + 9;
                  lVar10 = 0x62 - lVar10;
                  do {
                    if (-1 < *piVar5) {
                      *piVar5 = *piVar5 + iVar2;
                    }
                    piVar5 = piVar5 + 4;
                    lVar10 = lVar10 + -1;
                  } while (lVar10 != 0);
                  sVar8 = (short)param_2[0x386];
                }
              }
              memmove(param_2 + (longlong)sVar8 * 4 + 6 + 4,param_2 + (longlong)sVar8 * 4 + 6,
                      (longlong)(99 - sVar8) << 4);
              *(short *)(param_2 + 0x386) = (short)param_2[0x386] + 1;
              sVar8 = (short)param_2[0x386];
              iVar6 = param_2[0x388];
            }
          } while (iVar6 < param_2[0x387] + iVar7);
        }
        iVar2 = param_2[0x386];
        iVar9 = 0;
        param_2[(longlong)(short)iVar2 * 4 + 5] = iVar6 - iVar7;
        param_2[0x388] = param_2[0x388] - iVar7;
        if (0 < iVar7) {
          lVar10 = (longlong)iVar3 * 2;
          do {
            iVar6 = param_2[(longlong)(short)iVar2 * 4 + 5] + iVar9;
            iVar9 = iVar9 + 1;
            *(undefined2 *)((longlong)param_2 + (longlong)iVar6 * 2 + 0x648) =
                 *(undefined2 *)(lVar10 + *(longlong *)(param_1 + 0x10));
            lVar10 = lVar10 + 2;
          } while (iVar9 < iVar7);
        }
      }
      else {
        param_2[(longlong)sVar8 * 4 + 3] = 0;
      }
      FUN_180137480(param_1,iVar3,iVar7);
    }
    if (iVar4 != 0) {
      iStack_c = auVar1._12_4_;
      FUN_180137510(param_1,iVar3,(longlong)param_2 + ((longlong)iStack_c + 0x324) * 2,iVar4);
      param_2[0x387] = param_2[0x387] - iVar4;
    }
    *param_2 = iVar3 + iVar4;
    *(short *)((longlong)param_2 + 0xe16) = *(short *)((longlong)param_2 + 0xe16) + -1;
    *(short *)(param_2 + 0x386) = (short)param_2[0x386] + -1;
  }
  return;
}




// Function: textedit_redo_create
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* textedit_redo_create @ 0x180138af0 */

void textedit_redo_create(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  longlong lVar1;
  short sVar2;
  int iVar3;
  undefined4 *puVar4;
  
  lVar1 = param_1 + 0x18;
  *(undefined2 *)(param_1 + 0xe18) = 99;
  *(undefined4 *)(param_1 + 0xe20) = 999;
  if (*(short *)(param_1 + 0xe16) == 99) {
    textedit_undo_discard(lVar1);
  }
  iVar3 = *(int *)(param_1 + 0xe1c);
  while (999 < iVar3) {
    textedit_undo_discard(lVar1);
    iVar3 = *(int *)(param_1 + 0xe1c);
  }
  sVar2 = *(short *)(param_1 + 0xe16);
  *(short *)(param_1 + 0xe16) = sVar2 + 1;
  puVar4 = (undefined4 *)((longlong)sVar2 * 0x10 + lVar1);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = param_2;
    puVar4[1] = 0;
    puVar4[2] = param_3;
    puVar4[3] = 0xffffffff;
  }
  return;
}




// Function: textedit_state_init
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* textedit_state_init @ 0x180138ba0 */

void textedit_state_init(undefined4 *param_1,undefined1 param_2)

{
  *(undefined4 *)((longlong)param_1 + 0xe16) = 0x630000;
  param_1[0x387] = 0;
  *(undefined8 *)(param_1 + 1) = 0;
  *param_1 = 0;
  param_1[5] = 0;
  param_1[0x388] = 999;
  param_1[3] = 0x10000;
  *(undefined1 *)(param_1 + 4) = param_2;
  return;
}




// Function: input_text_filter_char
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* input_text_filter_char @ 0x180138be0 */

ulonglong input_text_filter_char(uint *param_1,uint param_2,code *param_3,undefined8 param_4)

{
  int iVar1;
  undefined4 extraout_var;
  ulonglong uVar2;
  uint uVar3;
  undefined4 local_48;
  uint local_44;
  undefined8 local_40;
  ushort local_38;
  undefined8 local_36;
  undefined8 uStack_2e;
  undefined8 local_26;
  undefined8 uStack_1e;
  undefined4 local_16;
  undefined2 local_12;
  
  uVar3 = *param_1;
  if (((uVar3 & 0xffffff80) == 0) && (uVar3 != 0x20)) {
    iVar1 = isprint(uVar3 & 0xff);
    uVar2 = CONCAT44(extraout_var,iVar1);
    if (iVar1 == 0) {
      if (((uVar3 == 10) && ((param_2 >> 0x14 & 1) != 0)) ||
         ((uVar2 = uVar2 & 0xffffffffffffff00, uVar3 == 9 && ((param_2 >> 10 & 1) != 0)))) {
        uVar2 = CONCAT71((int7)(uVar2 >> 8),1);
      }
      if ((char)uVar2 == '\0') goto LAB_180138d4b;
    }
  }
  uVar2 = (ulonglong)(uVar3 - 0xe000);
  if (uVar3 - 0xe000 < 0x1900) goto LAB_180138d4b;
  if ((param_2 & 0x2000f) != 0) {
    if (((((param_2 & 1) != 0) &&
         ((uVar2 = (ulonglong)(uVar3 - 0x2a), (uVar3 - 0x2a & 0xfffffff0) != 0 || (uVar3 == 0x2c))))
        || (((param_2 >> 0x11 & 1) != 0 &&
            ((uVar2 = (ulonglong)(uVar3 - 0x2a), 0x3b < uVar3 - 0x2a ||
             ((0x80000000800fffbU >> (uVar2 & 0x3f) & 1) == 0)))))) ||
       (((param_2 & 2) != 0 &&
        ((uVar2 = (ulonglong)(uVar3 - 0x30), 0x36 < uVar3 - 0x30 ||
         ((0x7e0000007e03ffU >> (uVar2 & 0x3f) & 1) == 0)))))) goto LAB_180138d4b;
    if (((param_2 & 4) != 0) && (uVar2 = (ulonglong)(uVar3 - 0x61), uVar3 - 0x61 < 0x1a)) {
      uVar3 = uVar3 - 0x20;
      *param_1 = uVar3;
    }
    if (((param_2 & 8) != 0) && (((uVar3 == 0x20 || (uVar3 == 9)) || (uVar3 == 0x3000))))
    goto LAB_180138d4b;
  }
  if ((param_2 >> 9 & 1) != 0) {
    local_48 = 0x200;
    local_16 = 0;
    local_12 = 0;
    local_38 = (ushort)uVar3;
    local_36 = 0;
    uStack_2e = 0;
    local_26 = 0;
    uStack_1e = 0;
    local_44 = param_2;
    local_40 = param_4;
    uVar2 = (*param_3)(&local_48);
    if ((int)uVar2 == 0) {
      *param_1 = (uint)local_38;
      uVar2 = (ulonglong)(uint)local_38;
      if (local_38 != 0) goto LAB_180138d47;
    }
LAB_180138d4b:
    return uVar2 & 0xffffffffffffff00;
  }
LAB_180138d47:
  return CONCAT71((int7)(uVar2 >> 8),1);
}




// Function: imgui_scrollbar_y
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* imgui_scrollbar_y @ 0x180138d70 */

ulonglong imgui_scrollbar_y(undefined8 param_1,char *param_2,int param_3,undefined8 *param_4,
                       uint param_5,code *param_6,undefined8 param_7)

{
  short *psVar1;
  int *piVar2;
  float *pfVar3;
  uint *puVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  longlong lVar17;
  float fVar18;
  char cVar19;
  char cVar20;
  float fVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int iVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  longlong lVar31;
  char *pcVar32;
  char *pcVar33;
  undefined2 *puVar34;
  char *pcVar35;
  longlong *plVar36;
  short *psVar37;
  float *pfVar38;
  uint uVar39;
  int iVar41;
  uint uVar42;
  size_t _Count;
  short *psVar43;
  short *psVar44;
  longlong lVar45;
  uint uVar46;
  uint uVar47;
  ulonglong uVar48;
  byte bVar49;
  byte bVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  char *local_res10;
  undefined8 in_stack_fffffffffffffd58;
  undefined2 **ppuVar60;
  undefined8 uVar61;
  ulonglong in_stack_fffffffffffffd60;
  undefined8 in_stack_fffffffffffffd68;
  byte local_278;
  char local_274;
  byte local_268;
  byte local_267;
  uint local_264;
  char local_260;
  short *local_258;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  undefined8 local_238;
  float local_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  uint local_220;
  float local_218;
  float local_214;
  undefined2 *local_210;
  char *local_208;
  undefined4 uStack_200;
  float fStack_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  uint local_1d0 [2];
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  undefined2 *local_1b8;
  longlong local_1b0;
  float local_1a8 [2];
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  undefined4 local_190;
  uint local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 local_17c;
  longlong local_178;
  int local_170;
  undefined4 local_16c;
  char local_168;
  undefined3 local_167;
  int iStack_164;
  int iStack_160;
  undefined1 uStack_15c;
  undefined2 local_15b;
  undefined1 local_159;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  uint local_144;
  undefined8 local_140;
  undefined8 local_138;
  char *local_130;
  float local_128;
  int local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  float fStack_104;
  undefined1 local_100 [16];
  undefined1 local_f0 [184];
  short *psVar40;
  
  lVar45 = DAT_180d95e30;
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd58 >> 0x20);
  uVar30 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  local_1b0 = DAT_180d95e30;
  *(undefined1 *)(uVar30 + 0xb1) = 1;
  psVar40 = *(short **)(lVar45 + 0x1af8);
  if ((char)psVar40[0x5a] != '\0') {
LAB_180138f74:
    return uVar30 & 0xffffffffffffff00;
  }
  uVar46 = param_5 >> 0x14;
  local_278 = ~(byte)(param_5 >> 0xe) & 1;
  uVar42 = param_5 >> 0xf & 0xffffff01;
  local_264 = CONCAT11((char)(param_5 >> 0x18),~(byte)(param_5 >> 0x10)) & 0xffffff01;
  local_240 = (float)(param_5 >> 0x12 & 0xffffff01);
  local_220 = uVar42;
  local_1e8 = psVar40;
  if ((uVar46 & 1) != 0) {
    imgui_push_window_state();
  }
  fVar21 = (float)update_item_id_state_hash(psVar40,param_1,0);
  local_208 = (char *)CONCAT44(local_208._4_4_,DAT_180b27698);
  ppuVar60 = (undefined2 **)CONCAT44(uVar23,DAT_180b27698);
  local_248 = fVar21;
  imgui_calc_text_pixel_width(local_1a8,param_1,0,1,ppuVar60);
  FUN_180150120();
  resolve_cursor_pos(&local_218,*param_4);
  local_230 = *(float *)(psVar40 + 0x80);
  fStack_224 = local_214 + *(float *)(psVar40 + 0x82);
  fStack_228 = local_230 + local_218;
  fStack_22c = *(float *)(psVar40 + 0x82);
  if (local_1a8[0] <= 0.0) {
    local_150 = 0.0;
  }
  else {
    local_150 = local_1a8[0] + *(float *)(lVar45 + 0x1674);
  }
  local_150 = fStack_228 + local_150;
  local_258 = psVar40;
  local_158 = local_230;
  local_154 = fStack_22c;
  local_14c = fStack_224;
  if ((uVar46 & 1) == 0) {
    uVar23 = *(undefined4 *)(lVar45 + 0x1660);
    uVar29 = FUN_180130ba0(&local_158,&local_1b8);
    update_window_scroll(uVar29,uVar23);
    uVar30 = update_widget_hit_test(&local_158,fVar21,&local_230);
    if ((char)uVar30 == '\0') goto LAB_180138f74;
  }
  else {
    update_widget_hit_test(&local_158,fVar21,&local_230);
    uVar29 = FUN_180130ba0(&local_230,&local_1b8);
    cVar19 = imgui_begin_styled_window(fVar21,uVar29,0);
    lVar31 = DAT_180d95e30;
    if (cVar19 == '\0') {
      imgui_finalize_child_window_size();
      uVar30 = imgui_pop_window_state();
      goto LAB_180138f74;
    }
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    local_258 = *(short **)(lVar31 + 0x1af8);
    *(uint *)(local_258 + 0xbc) = *(uint *)(local_258 + 0xbc) | *(uint *)(local_258 + 0xb8);
    local_218 = local_218 - *(float *)(local_258 + 0x52);
  }
  cVar19 = request_item_focus(&local_230,fVar21);
  if (cVar19 != '\0') {
    *(undefined4 *)(lVar45 + 0x1dcc) = 1;
  }
  if ((char)uVar42 != '\0') {
    lVar31 = FUN_1802d8f00(*(undefined8 *)(lVar45 + 0x19f0),0x2a);
    *(undefined4 *)(lVar45 + 0x2d30) = **(undefined4 **)(lVar45 + 0x19f0);
    *(undefined4 *)(lVar45 + 0x2d34) = *(undefined4 *)(*(longlong *)(lVar45 + 0x19f0) + 4);
    *(undefined8 *)(lVar45 + 0x2d38) = *(undefined8 *)(*(longlong *)(lVar45 + 0x19f0) + 8);
    *(undefined4 *)(lVar45 + 0x2d90) = *(undefined4 *)(*(longlong *)(lVar45 + 0x19f0) + 0x60);
    *(undefined4 *)(lVar45 + 0x2d94) = *(undefined4 *)(*(longlong *)(lVar45 + 0x19f0) + 100);
    *(undefined8 *)(lVar45 + 0x2d88) = *(undefined8 *)(*(longlong *)(lVar45 + 0x19f0) + 0x58);
    *(longlong *)(lVar45 + 0x2d70) = lVar31;
    *(undefined4 *)(lVar45 + 0x2d78) = *(undefined4 *)(lVar31 + 4);
    imgui_push_font((undefined4 *)(lVar45 + 0x2d30));
  }
  psVar40 = local_1e8;
  cVar20 = register_focusable_item(local_1e8,fVar21,(param_5 & 0x440) == 0);
  if ((cVar20 == '\0') || (*(int *)(psVar40 + 0x1f8) != *(int *)(psVar40 + 0x1fc))) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  if ((cVar20 == '\0') || (bVar14 = true, bVar9)) {
    bVar14 = false;
  }
  if ((cVar19 == '\0') || (*(char *)(lVar45 + 0x410) == '\0')) {
    bVar13 = false;
  }
  else {
    bVar13 = true;
  }
  if (((((uVar46 & 1) == 0) || (*(int *)(lVar45 + 0x1b2c) != 0)) ||
      (*(float *)(lVar45 + 0x1ea8) != fVar21)) ||
     (iVar22 = push_id_hash(local_258,"#SCROLLY",0), *(int *)(lVar45 + 0x1b30) != iVar22)) {
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  fVar51 = *(float *)(lVar45 + 0x1b2c);
  if ((fVar51 == fVar21) ||
     ((*(float *)(lVar45 + 0x1cb0) != fVar21 &&
      ((*(float *)(lVar45 + 0x1ca4) != fVar21 || (*(int *)(lVar45 + 0x1cc0) != 3)))))) {
    bVar15 = false;
  }
  else {
    bVar15 = true;
  }
  bVar16 = false;
  if (((fVar51 == local_248) || (((param_5 & 0x10) == 0 && (!bVar15)))) || ((uVar46 & 1) != 0)) {
    bVar12 = false;
    bVar11 = false;
  }
  else {
    bVar12 = true;
    bVar11 = true;
  }
  if ((((cVar20 != '\0') || (bVar13)) || (bVar10)) || (bVar15)) {
    if (fVar51 != local_248) {
      iVar22 = *(int *)(lVar45 + 0x1ee4);
      lVar31 = -1;
      do {
        lVar31 = lVar31 + 1;
      } while (param_2[lVar31] != '\0');
      iVar41 = *(int *)(lVar45 + 0x1eb4);
      iVar25 = param_3 + 1;
      if (iVar41 < iVar25) {
        if (iVar41 == 0) {
          iVar41 = 8;
        }
        else {
          iVar41 = iVar41 / 2 + iVar41;
        }
        iVar6 = iVar25;
        if (iVar25 < iVar41) {
          iVar6 = iVar41;
        }
        vector_reserve_word((int *)(lVar45 + 0x1eb0),iVar6);
      }
      iVar41 = (int)lVar31 + 1;
      *(int *)(lVar45 + 0x1eb0) = iVar25;
      vector_resize_bytes(lVar45 + 0x1ec0,iVar41);
      memcpy(*(void **)(lVar45 + 0x1ec8),param_2,(longlong)iVar41);
      ppuVar60 = &local_210;
      local_210 = (undefined2 *)0x0;
      iVar41 = utf8_to_utf16(*(undefined8 *)(lVar45 + 0x1eb8),param_3,param_2,0,ppuVar60);
      *(uint *)(lVar45 + 0x1ee0) = (uint)local_210 - (int)param_2;
      *(int *)(lVar45 + 0x1ee4) = iVar41;
      *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
      if ((*(float *)(lVar45 + 0x1ea8) == local_248) && (iVar22 == iVar41)) {
        FUN_180130d00();
      }
      else {
        *(float *)(lVar45 + 0x1ea8) = local_248;
        *(undefined4 *)(lVar45 + 0x1eec) = 0;
        textedit_state_init(lVar45 + 0x1ef0,uVar46 & 1 ^ 1);
        if (((uVar46 & 1) == 0) && (bVar11 = bVar12, bVar9)) {
          bVar11 = true;
        }
      }
      if ((param_5 >> 0xd & 1) != 0) {
        *(undefined1 *)(lVar45 + 0x1efc) = 1;
      }
      if (((uVar46 & 1) == 0) && ((bVar14 || ((bVar13 && (*(char *)(lVar45 + 0x134) != '\0')))))) {
        bVar11 = true;
      }
    }
    psVar40 = local_1e8;
    set_active_id(local_248,local_1e8);
    set_hovered_window(local_248,psVar40);
    imgui_focus_window();
    if (((uVar46 & 1) == 0) && (-1 < (char)param_5)) {
      *(uint *)(lVar45 + 0x1b44) = *(uint *)(lVar45 + 0x1b44) | 0xc;
    }
  }
  else if (*(char *)(lVar45 + 0x410) != '\0') {
    bVar16 = true;
  }
  local_268 = 0;
  local_267 = 0;
  local_250 = 0.0;
  if (*(float *)(lVar45 + 0x1b2c) == local_248) {
    if ((local_278 == 0) && (*(char *)(lVar45 + 0x1b3c) == '\0')) {
      iVar22 = *(int *)(lVar45 + 0x1eb4);
      iVar41 = param_3 + 1;
      if (iVar22 < iVar41) {
        if (iVar22 == 0) {
          iVar22 = 8;
        }
        else {
          iVar22 = iVar22 / 2 + iVar22;
        }
        iVar25 = iVar41;
        if (iVar41 < iVar22) {
          iVar25 = iVar22;
        }
        vector_reserve_word(lVar45 + 0x1eb0,iVar25);
      }
      ppuVar60 = &local_1b8;
      *(int *)(lVar45 + 0x1eb0) = iVar41;
      local_1b8 = (undefined2 *)0x0;
      uVar23 = utf8_to_utf16(*(undefined8 *)(lVar45 + 0x1eb8),iVar41,param_2,0,ppuVar60);
      *(undefined4 *)(lVar45 + 0x1ee4) = uVar23;
      *(int *)(lVar45 + 0x1ee0) = (int)local_1b8 - (int)param_2;
      FUN_180130d00();
    }
    lVar31 = lVar45 + 0x1ea8;
    local_250 = *(float *)(lVar45 + 0x1ee0);
    *(uint *)(lVar45 + 0x2d1c) = param_5;
    *(code **)(lVar45 + 0x2d20) = param_6;
    *(undefined8 *)(lVar45 + 0x2d28) = param_7;
    *(int *)(lVar45 + 0x1ee8) = param_3;
    *(undefined4 *)(lVar45 + 0x3050) = 1;
    *(bool *)(lVar45 + 0x1b3d) = *(char *)(lVar45 + 0x120) == '\0';
    if ((uVar46 & 1) == 0) {
      fVar21 = *(float *)(lVar45 + 0x19f8) * DAT_180b26c6c;
    }
    else {
      fVar21 = (*(float *)(lVar45 + 0x11c) - *(float *)(local_258 + 0x82)) -
               *(float *)(lVar45 + 0x1660);
    }
    cVar20 = *(char *)(lVar45 + 0xc9);
    if (bVar11) {
LAB_180139629:
      FUN_180130d30();
      *(undefined1 *)(lVar45 + 0x2d19) = 1;
    }
    else {
      if (cVar19 != '\0') {
        if (cVar20 == '\0') {
          if (*(char *)(lVar45 + 0x415) != '\0') goto LAB_180139629;
        }
        else if (*(char *)(lVar45 + 0x415) != '\0') {
          FUN_180137cc0(lVar31,lVar45 + 0x1ef0,0x1000c,fVar21);
          *(undefined1 *)(lVar45 + 0x2d18) = 1;
          *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
          FUN_180137cc0(lVar31,lVar45 + 0x1ef0,0x3000d);
          *(undefined1 *)(lVar45 + 0x2d18) = 1;
          *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
          goto LAB_18013964d;
        }
      }
      if ((*(char *)(lVar45 + 0x410) == '\0') || (*(char *)(lVar45 + 0x2d19) != '\0')) {
        if (((*(char *)(lVar45 + 0x120) != '\0') && (*(char *)(lVar45 + 0x2d19) == '\0')) &&
           ((*(float *)(lVar45 + 0x3ac) != 0.0 || (*(float *)(lVar45 + 0x3b0) != 0.0)))) {
          FUN_180137810(lVar31,lVar45 + 0x1ef0);
          *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
          *(undefined1 *)(lVar45 + 0x2d18) = 1;
        }
      }
      else if (cVar19 != '\0') {
        FUN_1801377b0(lVar31,lVar45 + 0x1ef0);
        *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
      }
    }
LAB_18013964d:
    if ((*(char *)(lVar45 + 0x2d19) != '\0') && (*(char *)(lVar45 + 0x120) == '\0')) {
      *(undefined1 *)(lVar45 + 0x2d19) = 0;
    }
    piVar2 = (int *)(lVar45 + 0x1530);
    if (0 < *piVar2) {
      if ((((*(char *)(lVar45 + 0x134) == '\0') || (*(char *)(lVar45 + 0x136) != '\0')) &&
          ((cVar20 == '\0' || (*(char *)(lVar45 + 0x137) == '\0')))) &&
         (((uVar30 = 0, local_278 != 0 && (!bVar15)) && (uVar48 = uVar30, 0 < *piVar2)))) {
        do {
          local_1d0[0] = (uint)*(ushort *)(uVar48 + *(longlong *)(lVar45 + 0x1538));
          cVar19 = input_text_filter_char(local_1d0,param_5,param_6,param_7);
          if (cVar19 != '\0') {
            FUN_180137cc0(lVar31,lVar45 + 0x1ef0,local_1d0[0]);
            *(undefined1 *)(lVar45 + 0x2d18) = 1;
            *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
          }
          uVar42 = (int)uVar30 + 1;
          uVar30 = (ulonglong)uVar42;
          uVar48 = uVar48 + 2;
        } while ((int)uVar42 < *piVar2);
      }
      iVar22 = *(int *)(lVar45 + 0x1534);
      if (iVar22 < 0) {
        iVar22 = iVar22 / 2 + iVar22;
        iVar41 = 0;
        if (0 < iVar22) {
          iVar41 = iVar22;
        }
        vector_reserve_word(piVar2,iVar41);
      }
      *piVar2 = 0;
    }
  }
  uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
  bVar9 = false;
  bVar14 = false;
  if (((*(float *)(lVar45 + 0x1b2c) != local_248) || (*(char *)(lVar45 + 0x1b3c) != '\0')) ||
     (bVar16)) {
LAB_180139fc7:
    bVar9 = false;
LAB_180139b4d:
    pfVar38 = (float *)(lVar45 + 0x1ea8);
  }
  else {
    local_260 = *(char *)(lVar45 + 0xc9);
    cVar19 = *(char *)(lVar45 + 0x135);
    cVar20 = *(char *)(lVar45 + 0x134);
    uVar42 = -(uint)(cVar19 != '\0') & 0x20000;
    if (local_260 == '\0') {
      if ((cVar20 != '\0') && (*(char *)(lVar45 + 0x137) == '\0')) goto LAB_1801397ff;
LAB_1801397bd:
      bVar9 = false;
    }
    else {
      if ((*(char *)(lVar45 + 0x137) != '\0') && (cVar20 == '\0')) {
        bVar9 = true;
      }
      if (!bVar9) goto LAB_1801397bd;
LAB_1801397ff:
      if ((*(char *)(lVar45 + 0x136) != '\0') || (cVar19 != '\0')) goto LAB_1801397bd;
      bVar9 = true;
    }
    if ((((local_260 == '\0') || (*(char *)(lVar45 + 0x137) == '\0')) || (cVar19 == '\0')) ||
       ((cVar20 = *(char *)(lVar45 + 0x134), cVar20 != '\0' || (*(char *)(lVar45 + 0x136) != '\0')))
       ) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    local_274 = cVar20;
    if (((local_260 == '\0') ||
        (local_274 = *(char *)(lVar45 + 0x136), *(char *)(lVar45 + 0x137) == '\0')) ||
       ((cVar20 != '\0' || (local_274 != '\0')))) {
      bVar50 = 0;
      bVar49 = bVar50;
      if ((((cVar20 == '\0') || (cVar19 != '\0')) || (bVar49 = 0, *(char *)(lVar45 + 0x136) != '\0')
          ) || (*(char *)(lVar45 + 0x137) != '\0')) goto LAB_180139838;
      bVar13 = true;
LAB_18013987c:
      bVar10 = false;
    }
    else {
      bVar49 = 1;
LAB_180139838:
      bVar13 = false;
      bVar50 = bVar49;
      if (((*(char *)(lVar45 + 0x135) == '\0') || (cVar20 != '\0')) ||
         ((*(char *)(lVar45 + 0x136) != '\0' || (*(char *)(lVar45 + 0x137) != '\0'))))
      goto LAB_18013987c;
      bVar10 = true;
    }
    if ((((((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x84))) &&
          (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x84),1), cVar19 != '\0')) ||
         (((bVar10 && (-1 < *(int *)(DAT_180d95e30 + 100))) &&
          (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 100),1), cVar19 != '\0')))) &&
        ((local_278 != 0 && ((char)local_220 == '\0')))) &&
       (((uVar46 & 1) == 0 || (*(int *)(lVar45 + 0x1ef4) != *(int *)(lVar45 + 0x1ef8))))) {
      bVar15 = true;
    }
    else {
      bVar15 = false;
    }
    if (((((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x7c))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x7c),1), cVar19 != '\0')) ||
        (((bVar13 && (-1 < *(int *)(DAT_180d95e30 + 0x60))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x60),1), cVar19 != '\0')))) &&
       (((char)local_220 == '\0' &&
        (((uVar46 & 1) == 0 || (*(int *)(lVar45 + 0x1ef4) != *(int *)(lVar45 + 0x1ef8))))))) {
      bVar13 = true;
    }
    else {
      bVar13 = false;
    }
    if (((((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x80))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x80),1), cVar19 != '\0')) ||
        (((bVar10 && (-1 < *(int *)(DAT_180d95e30 + 0x60))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x60),1), cVar19 != '\0')))) &&
       (local_278 != 0)) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    if (((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x8c))) &&
       ((cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x8c),1), cVar19 != '\0' &&
        ((local_278 != 0 && ((char)local_264 != '\0')))))) {
      bVar49 = 1;
    }
    else {
      bVar49 = 0;
    }
    if (((((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x88))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x88),1), cVar19 != '\0')) ||
        (((bVar14 && (-1 < *(int *)(DAT_180d95e30 + 0x8c))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x8c),1), cVar19 != '\0')))) &&
       ((local_278 != 0 && ((char)local_264 != '\0')))) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x40)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x40),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 == '\0') goto LAB_180139a99;
      if (bVar50 == 0) {
        uVar47 = 0x10000;
        if (local_274 != '\0') {
          uVar47 = 0x1000c;
        }
      }
      else {
        uVar47 = 0x10004;
      }
      uVar42 = uVar47 | uVar42;
LAB_180139a6d:
      FUN_180137cc0(lVar45 + 0x1ea8,lVar45 + 0x1ef0,uVar42);
      *(undefined1 *)(lVar45 + 0x2d18) = 1;
      *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
LAB_180139b48:
      bVar9 = false;
LAB_180139b4b:
      bVar14 = false;
      goto LAB_180139b4d;
    }
LAB_180139a99:
    if (-1 < *(int *)(DAT_180d95e30 + 0x44)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x44),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 != '\0') {
        if (bVar50 == 0) {
          uVar47 = 0x10001;
          if (local_274 != '\0') {
            uVar47 = 0x1000d;
          }
          uVar42 = uVar47 | uVar42;
        }
        else {
          uVar42 = uVar42 | 0x10005;
        }
        goto LAB_180139a6d;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x48)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x48),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if ((cVar19 == '\0') || ((uVar46 & 1) == 0)) goto LAB_180139c9e;
      if (*(char *)(lVar45 + 0x134) == '\0') {
        uVar42 = (uint)bVar50 * 4 + 0x10002 | uVar42;
        goto LAB_180139a6d;
      }
      fVar21 = *(float *)(local_258 + 0x48) - *(float *)(lVar45 + 0x19f8);
      if (fVar21 <= 0.0) {
        fVar21 = 0.0;
      }
LAB_180139b37:
      imgui_set_scroll_y(local_258,fVar21);
      goto LAB_180139b48;
    }
LAB_180139c9e:
    if (-1 < *(int *)(DAT_180d95e30 + 0x4c)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x4c),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if ((cVar19 != '\0') && ((uVar46 & 1) != 0)) {
        if (*(char *)(lVar45 + 0x134) == '\0') {
          uVar42 = (uint)bVar50 * 4 + 0x10003 | uVar42;
          goto LAB_180139a6d;
        }
        fVar51 = (float)imgui_get_scroll_max_y();
        fVar21 = *(float *)(lVar45 + 0x19f8) + *(float *)(local_258 + 0x48);
        if (fVar51 <= fVar21) {
          fVar21 = fVar51;
        }
        goto LAB_180139b37;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x58)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x58),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 != '\0') {
        uVar47 = 0x10006;
        if (*(char *)(lVar45 + 0x134) == '\0') {
          uVar47 = 0x10004;
        }
        uVar42 = uVar47 | uVar42;
        goto LAB_180139a6d;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x5c)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x5c),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 != '\0') {
        uVar47 = 0x10007;
        if (*(char *)(lVar45 + 0x134) == '\0') {
          uVar47 = 0x10005;
        }
        uVar42 = uVar47 | uVar42;
        goto LAB_180139a6d;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 100)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 100),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if ((cVar19 == '\0') || (local_278 == 0)) goto LAB_180139dcb;
      uVar42 = uVar42 | 0x10008;
LAB_180139d9e:
      FUN_180137cc0(lVar45 + 0x1ea8,lVar45 + 0x1ef0,uVar42);
      *(undefined1 *)(lVar45 + 0x2d18) = 1;
      *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
      goto LAB_180139b48;
    }
LAB_180139dcb:
    if (-1 < *(int *)(DAT_180d95e30 + 0x68)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x68),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if ((cVar19 != '\0') && (local_278 != 0)) {
        if (*(int *)(lVar45 + 0x1ef4) == *(int *)(lVar45 + 0x1ef8)) {
          if (local_274 == '\0') {
            if ((((local_260 == '\0') || (*(char *)(lVar45 + 0x137) == '\0')) ||
                (*(char *)(lVar45 + 0x136) != '\0')) || (*(char *)(lVar45 + 0x134) != '\0'))
            goto LAB_180139e7b;
            uVar29 = 0x30004;
          }
          else {
            uVar29 = 0x3000c;
          }
          FUN_180137cc0(lVar45 + 0x1ea8,lVar45 + 0x1ef0,uVar29);
          uVar42 = uVar42 | 0x10009;
          *(undefined1 *)(lVar45 + 0x2d18) = 1;
          *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
        }
        else {
LAB_180139e7b:
          uVar42 = uVar42 | 0x10009;
        }
        goto LAB_180139d9e;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x70)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x70),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 == '\0') goto LAB_180139f2d;
      if ((uVar46 & 1) != 0) {
        if ((param_5 >> 0xb & 1) == 0) {
          if (*(char *)(lVar45 + 0x134) == '\0') goto LAB_180139eed;
        }
        else if (*(char *)(lVar45 + 0x134) != '\0') {
LAB_180139eed:
          if (local_278 != 0) {
            local_264 = 10;
            cVar19 = input_text_filter_char(&local_264,param_5,param_6,param_7);
            uVar42 = local_264;
            if (cVar19 != '\0') goto LAB_180139a6d;
          }
          goto LAB_180139b48;
        }
      }
      bVar9 = true;
      bVar16 = true;
      local_267 = 1;
      goto LAB_180139b4b;
    }
LAB_180139f2d:
    if (((param_5 >> 10 & 1) != 0) && (-1 < *(int *)(DAT_180d95e30 + 0x3c))) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x3c),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if ((((cVar19 != '\0') &&
           ((*(char *)(lVar45 + 0x134) == '\0' && (*(char *)(lVar45 + 0x135) == '\0')))) &&
          (*(char *)(lVar45 + 0x136) == '\0')) && (local_278 != 0)) {
        local_210 = (undefined2 *)CONCAT44(local_210._4_4_,9);
        cVar19 = input_text_filter_char(&local_210,param_5,param_6,param_7);
        if (cVar19 != '\0') {
          uVar42 = (uint)local_210;
          goto LAB_180139a6d;
        }
        goto LAB_180139b48;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x74)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x74),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 != '\0') {
        bVar14 = true;
        bVar16 = true;
        goto LAB_180139fc7;
      }
    }
    uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
    uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
    if ((bVar49 != 0) || (bVar14)) {
      FUN_180137cc0(lVar45 + 0x1ea8,lVar45 + 0x1ef0,(bVar49 ^ 1) + 0x1000a);
      *(undefined4 *)(lVar45 + 0x1ef8) = *(undefined4 *)(lVar45 + 0x1ef0);
      *(undefined4 *)(lVar45 + 0x1ef4) = *(undefined4 *)(lVar45 + 0x1ef0);
      *(undefined1 *)(lVar45 + 0x2d18) = 1;
      *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
      goto LAB_180139b48;
    }
    if ((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x78))) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x78),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 != '\0') {
        FUN_180130d30();
        *(undefined1 *)(lVar45 + 0x2d18) = 1;
        goto LAB_180139b48;
      }
    }
    uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
    uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
    if ((bVar15) || (bVar13)) {
      if (*(longlong *)(lVar45 + 0x100) != 0) {
        iVar22 = *(int *)(lVar45 + 0x1ef8);
        iVar41 = *(int *)(lVar45 + 0x1ef4);
        if (iVar41 == iVar22) {
          iVar25 = 0;
        }
        else {
          iVar25 = iVar22;
          if (iVar41 < iVar22) {
            iVar25 = iVar41;
          }
        }
        iVar6 = iVar22;
        if (iVar22 <= iVar41) {
          iVar6 = iVar41;
        }
        if (iVar41 == iVar22) {
          iVar6 = *(int *)(lVar45 + 0x1ee4);
        }
        vector_resize_bytes(lVar45 + 0x1ed0,(iVar6 - iVar25) * 4 + 1);
        utf16_to_utf8(*(undefined8 *)(lVar45 + 0x1ed8),*(undefined4 *)(lVar45 + 0x1ed0),
                      *(longlong *)(lVar45 + 0x1eb8) + (longlong)iVar25 * 2,
                      *(longlong *)(lVar45 + 0x1eb8) + (longlong)iVar6 * 2);
        if (*(code **)(DAT_180d95e30 + 0x100) != (code *)0x0) {
          (**(code **)(DAT_180d95e30 + 0x100))
                    (*(undefined8 *)(DAT_180d95e30 + 0x108),*(undefined8 *)(lVar45 + 0x1ed8));
        }
      }
      if (bVar15) {
        if (*(int *)(lVar45 + 0x1ef4) == *(int *)(lVar45 + 0x1ef8)) {
          FUN_180130d30();
        }
        *(undefined1 *)(lVar45 + 0x2d18) = 1;
        if (*(int *)(lVar45 + 0x1ef4) != *(int *)(lVar45 + 0x1ef8)) {
          FUN_180137b10(lVar45 + 0x1ea8,lVar45 + 0x1ef0);
          *(undefined1 *)(lVar45 + 0x1eff) = 0;
        }
      }
      goto LAB_180139b48;
    }
    if (!bVar10) goto LAB_180139b48;
    pcVar33 = (char *)get_clipboard_text();
    uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
    uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
    if (pcVar33 == (char *)0x0) goto LAB_180139b48;
    lVar31 = -1;
    do {
      lVar31 = lVar31 + 1;
    } while (pcVar33[lVar31] != '\0');
    puVar34 = (undefined2 *)pool_alloc_refcounted();
    uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
    uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
    iVar22 = 0;
    cVar19 = *pcVar33;
    local_210 = puVar34;
    while (cVar19 != '\0') {
      iVar41 = utf8_decode_char(&local_264,pcVar33,0);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      pcVar33 = pcVar33 + iVar41;
      lVar45 = local_1b0;
      if (local_264 == 0) break;
      if ((local_264 < 0x10000) &&
         (cVar19 = input_text_filter_char(&local_264,param_5,param_6,param_7), cVar19 != '\0')) {
        iVar22 = iVar22 + 1;
        *puVar34 = (undefined2)local_264;
        puVar34 = puVar34 + 1;
      }
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      lVar45 = local_1b0;
      cVar19 = *pcVar33;
    }
    pfVar38 = (float *)(lVar45 + 0x1ea8);
    local_210[iVar22] = 0;
    if (0 < iVar22) {
      FUN_180137c00(pfVar38,lVar45 + 0x1ef0,local_210,iVar22);
      *(undefined1 *)(lVar45 + 0x2d18) = 1;
    }
    pool_free_refcounted();
    bVar14 = false;
    bVar9 = false;
  }
  pcVar33 = (char *)0x0;
  fVar21 = *(float *)(lVar45 + 0x1b2c);
  local_res10 = param_2;
  if (fVar21 == local_248) {
    pcVar32 = pcVar33;
    if (bVar14) {
      if (local_278 != 0) {
        pcVar32 = param_2;
        do {
          cVar19 = *pcVar32;
          cVar20 = pcVar32[(longlong)*(char **)(lVar45 + 0x1ec8) - (longlong)param_2];
          if (cVar19 != cVar20) break;
          pcVar32 = pcVar32 + 1;
        } while (cVar20 != '\0');
        pcVar32 = (char *)0x0;
        if (cVar19 != cVar20) {
          pcVar32 = (char *)(ulonglong)(*(int *)(lVar45 + 0x1ec0) - 1);
          pcVar33 = *(char **)(lVar45 + 0x1ec8);
        }
      }
      fVar21 = SUB84(pcVar32,0);
      fVar51 = local_240;
      if ((bVar9) && ((param_5 & 0x20) != 0)) goto LAB_18013a297;
    }
    else {
LAB_18013a297:
      fVar21 = SUB84(pcVar32,0);
      if (local_278 != 0) {
        vector_resize_bytes(lVar45 + 0x1ed0,*(int *)(lVar45 + 0x1eb0) * 4 + 1);
        utf16_to_utf8(*(undefined8 *)(lVar45 + 0x1ed8),*(undefined4 *)(lVar45 + 0x1ed0),
                      *(undefined8 *)(lVar45 + 0x1eb8),0);
      }
      fVar51 = local_240;
      if ((param_5 & 0x1c0) != 0) {
        uVar26 = 0x15;
        if ((((param_5 & 0x40) == 0) || (*(int *)(DAT_180d95e30 + 0x3c) < 0)) ||
           (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x3c),1), cVar19 == '\0')) {
          if ((char)param_5 < '\0') {
            if ((*(int *)(DAT_180d95e30 + 0x48) < 0) ||
               (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x48),1), cVar19 == '\0')) {
              if ((*(int *)(DAT_180d95e30 + 0x4c) < 0) ||
                 (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x4c),1), cVar19 == '\0'))
              goto LAB_18013a357;
              uVar24 = 0x80;
              uVar26 = 4;
            }
            else {
              uVar24 = 0x80;
              uVar26 = 3;
            }
          }
          else {
LAB_18013a357:
            uVar24 = 0x100;
            fVar51 = local_240;
            if ((param_5 & 0x100) == 0) goto LAB_18013a500;
          }
        }
        else {
          uVar24 = 0x40;
          uVar26 = 0;
        }
        local_188 = param_7;
        local_178 = *(longlong *)(lVar45 + 0x1ed8);
        local_170 = *(int *)(lVar45 + 0x1ee0);
        local_16c = *(undefined4 *)(lVar45 + 0x1ee8);
        lVar31 = *(longlong *)(lVar45 + 0x1eb8);
        local_180 = 0;
        local_167 = 0;
        iStack_164 = 0;
        iStack_160 = 0;
        uStack_15c = 0;
        local_15b = 0;
        local_159 = 0;
        local_18c = param_5;
        local_168 = '\0';
        local_190 = uVar24;
        local_17c = uVar26;
        iVar22 = utf16_count_utf8_bytes(lVar31,lVar31 + (longlong)*(int *)(lVar45 + 0x1ef0) * 2);
        iStack_164 = iVar22;
        iVar41 = utf16_count_utf8_bytes(lVar31,lVar31 + (longlong)*(int *)(lVar45 + 0x1ef4) * 2);
        iStack_160 = iVar41;
        iVar25 = utf16_count_utf8_bytes(lVar31,lVar31 + (longlong)*(int *)(lVar45 + 0x1ef8) * 2);
        uStack_15c = (undefined1)iVar25;
        local_15b = (undefined2)((uint)iVar25 >> 8);
        local_159 = (undefined1)((uint)iVar25 >> 0x18);
        (*param_6)(&local_190);
        if (iStack_164 != iVar22) {
          uVar26 = utf8_count_chars(local_178,iStack_164 + local_178);
          *(undefined4 *)(lVar45 + 0x1ef0) = uVar26;
          *(undefined1 *)(lVar45 + 0x2d18) = 1;
        }
        if (iStack_160 != iVar41) {
          uVar26 = utf8_count_chars(local_178,local_178 + iStack_160);
          *(undefined4 *)(lVar45 + 0x1ef4) = uVar26;
        }
        iVar22 = CONCAT13(local_159,CONCAT21(local_15b,uStack_15c));
        if (iVar22 != iVar25) {
          uVar26 = utf8_count_chars(local_178,local_178 + iVar22);
          *(undefined4 *)(lVar45 + 0x1ef8) = uVar26;
        }
        fVar51 = local_240;
        if (local_168 != '\0') {
          if (((int)local_250 < local_170) && (SUB41(local_240,0) != '\0')) {
            iVar22 = *(int *)(lVar45 + 0x1eb4);
            iVar41 = (local_170 - (int)local_250) + *(int *)(lVar45 + 0x1eb0);
            if (iVar22 < iVar41) {
              if (iVar22 == 0) {
                iVar22 = 8;
              }
              else {
                iVar22 = iVar22 / 2 + iVar22;
              }
              iVar25 = iVar41;
              if (iVar41 < iVar22) {
                iVar25 = iVar22;
              }
              vector_reserve_word(lVar45 + 0x1eb0,iVar25);
            }
            *(int *)(lVar45 + 0x1eb0) = iVar41;
          }
          uVar28 = 0;
          uVar26 = utf8_to_utf16(*(undefined8 *)(lVar45 + 0x1eb8),*(undefined4 *)(lVar45 + 0x1eb0),
                                 local_178,0,0);
          *(undefined4 *)(lVar45 + 0x1ee4) = uVar26;
          *(int *)(lVar45 + 0x1ee0) = local_170;
          *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
        }
      }
LAB_18013a500:
      if (local_278 != 0) {
        pcVar32 = *(char **)(lVar45 + 0x1ed8);
        pcVar35 = pcVar32;
        do {
          cVar19 = *pcVar35;
          cVar20 = pcVar35[(longlong)param_2 - (longlong)pcVar32];
          if (cVar19 != cVar20) break;
          pcVar35 = pcVar35 + 1;
        } while (cVar20 != '\0');
        if (cVar19 != cVar20) {
          fVar21 = *(float *)(lVar45 + 0x1ee0);
          pcVar33 = pcVar32;
        }
      }
    }
    if (pcVar33 != (char *)0x0) {
      if ((local_250 != fVar21) && (SUB41(fVar51,0) != '\0')) {
        local_144 = param_5;
        local_138 = 0;
        local_120 = 0;
        uStack_118 = 0;
        local_124 = (int)fVar21 + 1;
        if ((int)fVar21 + 1 <= param_3) {
          local_124 = param_3;
        }
        local_140 = param_7;
        local_148 = 0x40000;
        local_130 = param_2;
        local_128 = fVar21;
        (*param_6)(&local_148);
        local_res10 = local_130;
        param_3 = local_124;
        fVar21 = (float)(local_124 + -1);
        if ((int)local_128 < local_124 + -1) {
          fVar21 = local_128;
        }
      }
      if ((int)fVar21 + 1 < param_3) {
        param_3 = (int)fVar21 + 1;
      }
      _Count = (size_t)param_3;
      if (_Count != 0) {
        strncpy(local_res10,*(char **)(lVar45 + 0x1ed8),_Count);
        local_res10[_Count - 1] = '\0';
      }
      local_268 = 1;
    }
    *(undefined4 *)(lVar45 + 0x2d1c) = 0;
    *(undefined8 *)(lVar45 + 0x2d20) = 0;
    *(undefined8 *)(lVar45 + 0x2d28) = 0;
    fVar21 = *(float *)(lVar45 + 0x1b2c);
  }
  psVar40 = (short *)0x0;
  if (bVar16) {
    if (fVar21 == local_248) {
      set_active_id(0,0);
      fVar21 = *(float *)(lVar45 + 0x1b2c);
      goto LAB_18013a5c9;
    }
  }
  else {
LAB_18013a5c9:
    if ((fVar21 == local_248) && (local_278 != 0)) {
      local_res10 = *(char **)(lVar45 + 0x1ed8);
    }
  }
  fVar58 = DAT_180b2704c;
  fVar51 = DAT_180b26e1c;
  if ((uVar46 & 1) == 0) {
    if (((local_248 == *(float *)(DAT_180d95e30 + 0x1ca0)) &&
        (*(char *)(DAT_180d95e30 + 0x1d06) == '\0')) &&
       (lVar31 = *(longlong *)(DAT_180d95e30 + 0x1af8), *(char *)(lVar31 + 0x17c) == '\0')) {
      local_1f8 = CONCAT44(fStack_22c,local_230);
      uStack_1f0 = CONCAT44(fStack_224,fStack_228);
      pfVar3 = (float *)(lVar31 + 0x228);
      uVar26 = *(undefined4 *)(DAT_180d95e30 + 0x1664);
      FUN_180130cc0(&local_1f8,pfVar3);
      local_250 = 4.0;
      local_24c = 4.0;
      FUN_180130c80(&local_1f8,&local_250);
      if ((float)local_1f8 < *pfVar3) {
        cVar19 = '\0';
LAB_18013a6a4:
        FUN_1802d3920(*(undefined8 *)(lVar31 + 0x2e8),local_1f8,uStack_1f0,0);
      }
      else {
        cVar19 = FUN_180130be0(pfVar3,&local_1f8);
        if (cVar19 == '\0') goto LAB_18013a6a4;
      }
      uVar29 = *(undefined8 *)(lVar31 + 0x2e8);
      uVar42 = imgui_get_color_u32(0x2e,fVar51);
      local_250 = (float)uStack_1f0 - fVar51;
      local_24c = uStack_1f0._4_4_ - fVar51;
      local_240 = (float)local_1f8 + fVar51;
      local_23c = local_1f8._4_4_ + fVar51;
      if ((uVar42 & 0xff000000) != 0) {
        in_stack_fffffffffffffd60 = CONCAT44((int)(in_stack_fffffffffffffd60 >> 0x20),0xf);
        uVar61 = CONCAT44(uVar28,uVar26);
        FUN_1802d5c20(uVar29,&local_240,&local_250,uVar42,uVar61,in_stack_fffffffffffffd60,
                      CONCAT44(uVar23,fVar58));
        uVar28 = (undefined4)((ulonglong)uVar61 >> 0x20);
      }
      if (cVar19 == '\0') {
        piVar2 = (int *)(*(longlong *)(lVar31 + 0x2e8) + 0x60);
        *piVar2 = *piVar2 + -1;
        FUN_1802d3730();
      }
    }
    uVar23 = *(undefined4 *)(lVar45 + 0x1664);
    local_1e0 = *(float *)(DAT_180d95e30 + 0x1738);
    fStack_1dc = *(float *)(DAT_180d95e30 + 0x173c);
    fStack_1d8 = *(float *)(DAT_180d95e30 + 0x1740);
    fStack_1d4 = *(float *)(DAT_180d95e30 + 0x1744) * *(float *)(DAT_180d95e30 + 0x1628);
    uVar26 = color_pack_u32(&local_1e0);
    imgui_render_frame(CONCAT44(fStack_22c,local_230),CONCAT44(fStack_224,fStack_228),uVar26,1,
                  CONCAT44(uVar28,uVar23));
    fVar21 = *(float *)(lVar45 + 0x1b2c);
  }
  fVar55 = local_248;
  psVar44 = local_258;
  local_1c8 = local_230;
  local_1c4 = fStack_22c;
  local_1c0 = local_230 + local_218;
  local_1bc = local_214 + fStack_22c;
  if ((uVar46 & 1) == 0) {
    plVar36 = &local_238;
    local_238 = CONCAT44(fStack_22c + *(float *)(lVar45 + 0x1660),
                         local_230 + *(float *)(lVar45 + 0x165c));
  }
  else {
    plVar36 = &local_1b0;
    local_1b0 = *(longlong *)(local_258 + 0x80);
  }
  local_238 = *plVar36;
  fVar59 = 0.0;
  fVar57 = 0.0;
  if ((*pfVar38 == local_248) && ((uVar46 & 1) != 0)) {
    fVar21 = *(float *)(lVar45 + 0x1b2c);
    fVar27 = (float)push_id_hash(local_258,"#SCROLLY",0);
    if (fVar21 != fVar27) goto LAB_18013a85f;
    bVar9 = true;
  }
  else {
LAB_18013a85f:
    bVar9 = false;
  }
  if ((fVar21 == fVar55) || (bVar9)) {
    fVar21 = 0.0;
    psVar7 = *(short **)(lVar45 + 0x1eb8);
    uVar47 = 0xfffffc19;
    iVar22 = *(int *)(lVar45 + 0x1ef4);
    uVar42 = 0xffffffff;
    fVar55 = 0.0;
    psVar44 = psVar7 + *(int *)(lVar45 + 0x1ef0);
    iVar41 = *(int *)(lVar45 + 0x1ef8);
    *(float *)(lVar45 + 0x2d14) = *(float *)(lVar45 + 0x18) + *(float *)(lVar45 + 0x2d14);
    if (iVar22 == iVar41) {
      iVar22 = 1;
      psVar43 = psVar40;
    }
    else {
      if (iVar22 < iVar41) {
        iVar41 = iVar22;
      }
      iVar22 = 2;
      uVar47 = 0xffffffff;
      psVar43 = psVar7 + iVar41;
    }
    uVar39 = 0;
    iVar22 = iVar22 + (uVar46 & 1);
    sVar5 = *psVar7;
    psVar37 = psVar7;
    while (sVar5 != 0) {
      if (sVar5 == 10) {
        uVar39 = (int)psVar40 + 1;
        psVar40 = (short *)(ulonglong)uVar39;
        if ((((uVar42 == 0xffffffff) && (psVar44 <= psVar37)) &&
            (iVar22 = iVar22 + -1, uVar42 = uVar39, iVar22 < 1)) ||
           (((uVar47 == 0xffffffff && (psVar43 <= psVar37)) &&
            (iVar22 = iVar22 + -1, uVar47 = uVar39, iVar22 < 1)))) break;
      }
      uVar39 = (uint)psVar40;
      psVar1 = psVar37 + 1;
      psVar37 = psVar37 + 1;
      sVar5 = *psVar1;
    }
    uVar39 = uVar39 + 1;
    uVar8 = uVar39;
    if (uVar42 != 0xffffffff) {
      uVar8 = uVar42;
    }
    psVar40 = psVar44;
    uVar42 = uVar39;
    if (uVar47 != 0xffffffff) {
      uVar42 = uVar47;
    }
    do {
      psVar37 = psVar40;
      if (psVar37 <= psVar7) break;
      psVar40 = psVar37 + -1;
    } while (psVar37[-1] != 10);
    in_stack_fffffffffffffd60 = in_stack_fffffffffffffd60 & 0xffffffffffffff00;
    uVar30 = 0;
    pfVar38 = (float *)FUN_1801370c0(&local_1b0,psVar37,psVar44,0,0,in_stack_fffffffffffffd60);
    fVar52 = *(float *)(lVar45 + 0x19f8);
    fVar27 = *pfVar38;
    fVar56 = (float)(int)uVar8 * fVar52;
    local_250 = fVar27;
    psVar40 = psVar43;
    if (-1 < (int)uVar42) {
      do {
        psVar44 = psVar40;
        if (psVar44 <= psVar7) break;
        psVar40 = psVar44 + -1;
      } while (psVar44[-1] != 10);
      uVar30 = 0;
      pfVar38 = (float *)FUN_1801370c0(&local_1f8,psVar44,psVar43,0,0,
                                       in_stack_fffffffffffffd60 & 0xffffffffffffff00);
      fVar52 = *(float *)(lVar45 + 0x19f8);
      fVar21 = *pfVar38;
      fVar55 = (float)(int)uVar42 * fVar52;
    }
    psVar40 = local_258;
    uVar23 = (undefined4)(uVar30 >> 0x20);
    if ((uVar46 & 1) != 0) {
      fVar57 = (float)(int)uVar39 * fVar52;
      fVar59 = local_218;
    }
    if (*(char *)(lVar45 + 0x2d18) != '\0') {
      if ((param_5 & 0x1000) == 0) {
        if (*(float *)(lVar45 + 0x1eec) <= fVar27) {
          if (*(float *)(lVar45 + 0x1eec) <= fVar27 - local_218) {
            *(float *)(lVar45 + 0x1eec) =
                 (float)(int)(local_218 * DAT_180b26b00 + (fVar27 - local_218));
          }
        }
        else {
          fVar52 = fVar27 - local_218 * DAT_180b26b00;
          if (fVar52 <= 0.0) {
            fVar52 = 0.0;
          }
          *(float *)(lVar45 + 0x1eec) = (float)(int)fVar52;
        }
      }
      else {
        *(undefined4 *)(lVar45 + 0x1eec) = 0;
      }
      if ((uVar46 & 1) != 0) {
        fVar52 = *(float *)(local_258 + 0x48);
        fVar53 = fVar56 - *(float *)(lVar45 + 0x19f8);
        if (fVar52 <= fVar53) {
          fVar53 = fVar56 - local_214;
          if (fVar56 - local_214 <= fVar52) {
            fVar53 = fVar52;
          }
        }
        else if (fVar53 <= 0.0) {
          fVar53 = 0.0;
        }
        *(float *)(local_258 + 0x48) = fVar53;
        fVar52 = (fVar52 - fVar53) + *(float *)(local_258 + 0x82);
        *(float *)(local_258 + 0x82) = fVar52;
        local_238 = CONCAT44(fVar52,(float)local_238);
      }
    }
    iVar22 = *(int *)(lVar45 + 0x1ef8);
    iVar41 = *(int *)(lVar45 + 0x1ef4);
    fVar52 = *(float *)(lVar45 + 0x1eec);
    *(undefined1 *)(lVar45 + 0x2d18) = 0;
    fVar53 = DAT_180b26c6c;
    if (iVar41 != iVar22) {
      iVar25 = iVar22;
      if (iVar41 < iVar22) {
        iVar25 = iVar41;
        iVar41 = iVar22;
      }
      psVar44 = psVar7 + iVar25;
      psVar7 = psVar7 + iVar41;
      if ((uVar46 & 1) != 0) {
        fVar58 = 0.0;
        local_208 = (char *)((ulonglong)local_208 & 0xffffffff00000000);
      }
      local_110 = *(undefined4 *)(DAT_180d95e30 + 0x1988);
      uStack_10c = *(undefined4 *)(DAT_180d95e30 + 0x198c);
      uStack_108 = *(undefined4 *)(DAT_180d95e30 + 0x1990);
      fStack_104 = *(float *)(DAT_180d95e30 + 0x1994) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar28 = color_pack_u32(&local_110);
      fVar53 = DAT_180b26c6c;
      uVar23 = (undefined4)(uVar30 >> 0x20);
      fVar55 = local_238._4_4_ + fVar55;
      local_258 = psVar44;
      if (psVar44 < psVar7) {
        fVar54 = *(float *)(lVar45 + 0x19f8);
        fVar18 = local_208._0_4_;
        fVar21 = (float)local_238 + fVar21;
        do {
          uVar23 = (undefined4)(uVar30 >> 0x20);
          fVar27 = local_250;
          fVar51 = DAT_180b26e1c;
          if (local_1bc + fVar54 < fVar55) break;
          if (local_1c4 <= fVar55) {
            uVar30 = 0;
            FUN_1801370c0(&local_240,psVar44,psVar7,&local_258,0,1);
            if (local_240 <= 0.0) {
              lVar31 = *(longlong *)(lVar45 + 0x19f0);
              if (*(int *)(lVar31 + 0x20) < 0x21) {
                fVar51 = *(float *)(lVar31 + 0x48);
              }
              else {
                fVar51 = *(float *)(*(longlong *)(lVar31 + 0x28) + 0x80);
              }
              local_240 = (float)(int)(fVar51 * fVar53);
            }
            local_198 = local_240 + (fVar21 - fVar52);
            local_194 = fVar58 + fVar55;
            local_19c = (fVar18 - *(float *)(lVar45 + 0x19f8)) + fVar55;
            local_1a0 = fVar21 - fVar52;
            FUN_180130b70(&local_208,&local_1c8);
            FUN_180130cc0(&local_1a0,&local_208);
            FUN_180130b70(local_100,&local_1c8);
            cVar19 = FUN_180130c10(&local_1a0,local_100);
            psVar44 = local_258;
            if (cVar19 != '\0') {
              uVar30 = uVar30 & 0xffffffff00000000;
              FUN_1802d5cf0(*(undefined8 *)(psVar40 + 0x174),&local_1a0,&local_198,uVar28,uVar30,0xf
                           );
              psVar44 = local_258;
            }
          }
          else {
            do {
              if (psVar7 <= psVar44) break;
              sVar5 = *psVar44;
              local_258 = psVar44 + 1;
              psVar44 = local_258;
            } while (sVar5 != 10);
          }
          uVar23 = (undefined4)(uVar30 >> 0x20);
          fVar54 = *(float *)(lVar45 + 0x19f8);
          fVar55 = fVar55 + fVar54;
          fVar27 = local_250;
          fVar51 = DAT_180b26e1c;
          fVar21 = (float)local_238;
        } while (psVar44 < psVar7);
      }
    }
    iVar22 = *(int *)(lVar45 + 0x1ee0);
    if (((uVar46 & 1) != 0) || (iVar22 < 0x200000)) {
      uVar29 = *(undefined8 *)(psVar40 + 0x174);
      local_208 = *(char **)(DAT_180d95e30 + 0x16c8);
      uStack_200 = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
      fStack_1fc = *(float *)(DAT_180d95e30 + 0x16d4) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar28 = color_pack_u32(&local_208);
      local_250 = (float)local_238 - fVar52;
      pfVar38 = &local_1c8;
      if ((uVar46 & 1) != 0) {
        pfVar38 = (float *)0x0;
      }
      local_24c = local_238._4_4_;
      uVar61 = CONCAT44(uVar23,uVar28);
      FUN_1802d5f90(uVar29,*(undefined8 *)(lVar45 + 0x19f0),pfVar38,&local_250,uVar61,local_res10,
                    local_res10 + iVar22,0,pfVar38);
      uVar23 = (undefined4)((ulonglong)uVar61 >> 0x20);
    }
    if (((*(char *)(lVar45 + 0xca) == '\0') || (*(float *)(lVar45 + 0x2d14) <= 0.0)) ||
       (fVar21 = fmodf(*(float *)(lVar45 + 0x2d14),DAT_180b26eb8), fVar21 <= DAT_180b26d34)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    fVar56 = local_238._4_4_ + fVar56;
    fVar52 = ((float)local_238 + fVar27) - fVar52;
    fStack_1d4 = fVar56 - DAT_180b26f2c;
    fStack_1dc = (fVar56 - *(float *)(lVar45 + 0x19f8)) + fVar53;
    fStack_1d8 = fVar52 + fVar51;
    local_1e0 = fVar52;
    if (bVar9) {
      FUN_180130b70(local_f0,&local_1c8);
      cVar19 = FUN_180130c10(&local_1e0,local_f0);
      if (cVar19 != '\0') {
        uVar29 = *(undefined8 *)(psVar40 + 0x174);
        local_208 = *(char **)(DAT_180d95e30 + 0x16c8);
        uStack_200 = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
        fStack_1fc = *(float *)(DAT_180d95e30 + 0x16d4) * *(float *)(DAT_180d95e30 + 0x1628);
        uVar28 = color_pack_u32(&local_208);
        local_248 = local_1e0;
        local_244 = fStack_1d4;
        FUN_1802d5ac0(uVar29,&local_1e0,&local_248,uVar28,CONCAT44(uVar23,fVar51));
      }
    }
    if (local_278 != 0) {
      *(float *)(lVar45 + 0x2de4) = fVar56 - *(float *)(lVar45 + 0x19f8);
      *(float *)(lVar45 + 0x2de0) = fVar52 - fVar51;
      *(undefined8 *)(lVar45 + 0x2df0) = *(undefined8 *)(local_1e8 + 0x14);
    }
  }
  else {
    local_208 = (char *)0x0;
    if ((uVar46 & 1) == 0) {
      lVar31 = -1;
      do {
        lVar17 = lVar31 + 1;
        lVar31 = lVar31 + 1;
      } while (local_res10[lVar17] != '\0');
      local_208 = local_res10 + lVar31;
      if (0x1fffff < (longlong)local_208 - (longlong)local_res10) goto LAB_18013b09c;
    }
    else {
      iVar22 = FUN_180137080(local_res10,&local_208);
      fVar57 = (float)iVar22 * *(float *)(lVar45 + 0x19f8);
      fVar59 = local_218;
    }
    uVar29 = *(undefined8 *)(psVar44 + 0x174);
    local_1e0 = *(float *)(DAT_180d95e30 + 0x16c8);
    fStack_1dc = *(float *)(DAT_180d95e30 + 0x16cc);
    fStack_1d8 = *(float *)(DAT_180d95e30 + 0x16d0);
    fStack_1d4 = *(float *)(DAT_180d95e30 + 0x16d4) * *(float *)(DAT_180d95e30 + 0x1628);
    color_pack_u32(&local_1e0);
    FUN_1802d5f90(uVar29,*(undefined8 *)(lVar45 + 0x19f0));
  }
  if ((uVar46 & 1) != 0) {
    local_1e8 = (short *)CONCAT44(fVar57 + *(float *)(lVar45 + 0x19f8),fVar59);
    FUN_180134710(&local_1e8);
    imgui_finalize_child_window_size();
    imgui_pop_window_state();
  }
LAB_18013b09c:
  cVar19 = '\0';
  if ((char)local_220 != '\0') {
    imgui_pop_font();
    cVar19 = (char)local_220;
  }
  if ((*(char *)(lVar45 + 0x2e38) != '\0') && (cVar19 == '\0')) {
    imgui_format_indented_text(&local_238,local_res10,0);
  }
  if (0.0 < local_1a8[0]) {
    imgui_render_text(CONCAT44(fStack_22c + *(float *)(lVar45 + 0x1660),
                           fStack_228 + *(float *)(lVar45 + 0x1674)),param_1,0,1);
  }
  if (local_268 != 0) {
    plVar36 = (longlong *)(DAT_180d95e30 + 0x1af8);
    *(undefined1 *)(DAT_180d95e30 + 0x1b3e) = 1;
    puVar4 = (uint *)(*plVar36 + 0x148);
    *puVar4 = *puVar4 | 4;
  }
  if ((param_5 & 0x20) != 0) {
    local_268 = local_267;
  }
  return (ulonglong)local_268;
}



