// Module: mod_0030
// Purpose: FMOD audio setup, asset loaders, LZ4 compression, and D3D11 GPU device helpers
// Description: Covers FMOD event/VCA wrappers, voice-chat recording, string-hash-table helpers, module asset loaders, LZ4 compression glue, and D3D11 GPU-device construction/teardown.

#include "../TaleWorlds.Native.h"

// Function: fmod_event_description_is_3d_by_id
// Purpose: Return whether an FMOD event description is 3D when looked up by ID.
// Description: Retrieves the event description using the by-id helper and forwards to fmod_event_description_is_3d.

undefined1 fmod_event_description_is_3d_by_id(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 local_res18 [16];
  
  lVar1 = set_sound_event_callback(param_1,param_2,0);
  if (lVar1 != 0) {
    fmod_event_description_is_3d(lVar1,local_res18);
    return local_res18[0];
  }
  return 0;
}




// Function: fmod_event_description_is_3d_by_name
// Purpose: Return whether an FMOD event description is 3D when looked up by name.
// Description: Retrieves the event description using the by-name helper and forwards to fmod_event_description_is_3d.

undefined1 fmod_event_description_is_3d_by_name(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 local_res18 [16];
  
  lVar1 = set_sound_event_callback_18024f4c0(param_1,param_2,0);
  if (lVar1 != 0) {
    fmod_event_description_is_3d(lVar1,local_res18);
    return local_res18[0];
  }
  return 0;
}




// Function: fmod_event_description_is_oneshot_by_id
// Purpose: Return whether an FMOD event description is a oneshot when looked up by ID.
// Description: Resolves the event description by ID and returns the oneshot attribute.

undefined1 fmod_event_description_is_oneshot_by_id(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 local_res18 [16];
  
  lVar1 = set_sound_event_callback(param_1,param_2,0);
  if (lVar1 != 0) {
    fmod_event_description_is_oneshot(lVar1,local_res18);
    return local_res18[0];
  }
  return 0;
}




// Function: fmod_event_description_is_oneshot_by_name
// Purpose: Return whether an FMOD event description is a oneshot when looked up by name.
// Description: Resolves the event description by name and returns the oneshot attribute.

undefined1 fmod_event_description_is_oneshot_by_name(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined1 local_res18 [16];
  
  lVar1 = set_sound_event_callback_18024f4c0(param_1,param_2,0);
  if (lVar1 != 0) {
    fmod_event_description_is_oneshot(lVar1,local_res18);
    return local_res18[0];
  }
  return 0;
}




// Function: fmod_event_description_get_path_by_name
// Purpose: Retrieve the FMOD event path for a named event description.
// Description: Looks up the description by name, obtains the path, and copies it into the caller-supplied string.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * fmod_event_description_get_path_by_name(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined1 *_Dst;
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  undefined1 auStack_268 [32];
  undefined4 local_248;
  undefined1 local_244 [4];
  undefined8 local_240;
  undefined8 *local_238;
  char local_228 [512];
  ulonglong local_28;
  ulonglong uVar4;
  
  local_240 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  local_248 = 0;
  local_238 = param_2;
  lVar1 = set_sound_event_callback_18024f4c0(param_1,param_3,0);
  if (lVar1 == 0) {
    uVar2 = FUN_180724280();
    FUN_180722e70(param_2,uVar2);
  }
  else {
    fmod_event_description_get_path(lVar1,local_228,0x200,local_244);
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    uVar3 = 0xffffffffffffffff;
    do {
      uVar4 = uVar3;
      uVar3 = uVar4 + 1;
    } while (local_228[uVar4 + 1] != '\0');
    FUN_180722b50(param_2,uVar3 & 0xffffffff);
    _Dst = (undefined1 *)param_2[1];
    if ((int)uVar3 == 0) {
      *(undefined4 *)(param_2 + 2) = 0;
      if (_Dst != (undefined1 *)0x0) {
        *_Dst = 0;
      }
    }
    else {
      memcpy(_Dst,local_228,(ulonglong)((int)uVar4 + 2));
      *(int *)(param_2 + 2) = (int)uVar3;
    }
  }
  return param_2;
}




// Function: fmod_start_oneshot_event_2d_by_name
// Purpose: Start a 2D oneshot FMOD event referenced by name.
// Description: Resolves the event, applies stored parameters, starts playback, and logs on failure.

ulonglong fmod_start_oneshot_event_2d_by_name(longlong param_1,longlong param_2)

{
  ulonglong in_RAX;
  longlong lVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  
  if ((*(char *)(param_1 + 0x208) == '\0') &&
     (in_RAX = DAT_180d95e50, *(int *)(DAT_180d95e50 + 0xb60) == 1)) {
    lVar1 = get_sound_event_by_index();
    fmod_event_instance_apply_parameters();
    if (lVar1 != 0) {
      uVar2 = audio_event_start(lVar1);
      return uVar2;
    }
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_2 + 8);
    }
    uVar2 = log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"Could not start_oneshot_event_2d:%s\n",
                          puVar3);
    return uVar2 & 0xffffffffffffff00;
  }
  return in_RAX & 0xffffffffffffff00;
}




// Function: fmod_start_oneshot_event_2d_by_index
// Purpose: Start a 2D oneshot FMOD event referenced by numeric index.
// Description: Looks up the event by index, applies parameters, starts playback, and logs on failure.

ulonglong fmod_start_oneshot_event_2d_by_index(longlong param_1,int param_2)

{
  ulonglong in_RAX;
  longlong lVar1;
  ulonglong uVar2;
  
  if (((-1 < param_2) && (*(char *)(param_1 + 0x208) == '\0')) &&
     (in_RAX = DAT_180d95e50, *(int *)(DAT_180d95e50 + 0xb60) == 1)) {
    lVar1 = get_sound_event_by_system_id();
    fmod_event_instance_apply_parameters();
    if (lVar1 != 0) {
      uVar2 = audio_event_start(lVar1);
      return uVar2;
    }
    uVar2 = log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"Could not start_oneshot_event_2d:%d\n",
                          param_2);
    return uVar2 & 0xffffffffffffff00;
  }
  return in_RAX & 0xffffffffffffff00;
}




// Function: fmod_event_instance_apply_parameters
// Purpose: Apply stored parameters to an FMOD event instance.
// Description: Iterates the parameter list that follows the instance handle and calls the corresponding FMOD setters.

void fmod_event_instance_apply_parameters(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if ((param_3 != 0) && (iVar5 = 0, 0 < *(int *)(param_3 + 0xc0))) {
    puVar4 = (undefined4 *)(param_3 + 0x24);
    do {
      uVar1 = *puVar4;
      if ((int)puVar4[-1] < 0) {
        puVar3 = &DAT_180a6d643;
        if (*(undefined1 **)(puVar4 + -7) != (undefined1 *)0x0) {
          puVar3 = *(undefined1 **)(puVar4 + -7);
        }
        fmod_event_instance_set_parameter_by_name_2(param_2,puVar3,uVar1);
      }
      else {
        puVar2 = (undefined8 *)(**(code **)(*DAT_180d91d00 + 0x268))();
        fmod_event_instance_set_parameter_by_id_2(param_2,*puVar2,uVar1,0);
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 0xc;
    } while (iVar5 < *(int *)(param_3 + 0xc0));
  }
  return;
}




// Function: fmod_vca_set_master_volume
// Purpose: Set the master VCA volume.
// Description: Fetches the Master VCA and applies a clamped volume, skipping if unchanged.

void fmod_vca_set_master_volume(longlong param_1,float param_2)

{
  int iVar1;
  float fVar2;
  undefined8 local_res8 [4];
  
  fVar2 = 0.0;
  if ((0.0 <= param_2) && (fVar2 = param_2, DAT_180b26e1c <= param_2)) {
    fVar2 = DAT_180b26e1c;
  }
  if (fVar2 != *(float *)(param_1 + 0x1f8)) {
    fmod_system_get_vca_2(*(undefined8 *)(param_1 + 0x360),"vca:/Master",local_res8);
    iVar1 = fmod_vca_set_volume_2(local_res8[0],fVar2);
    if (iVar1 != 0) {
      log_message_masked(DAT_180d91db0,0,0x1000000000000,3,
                    "Could not find set the fader level for master bus\n");
    }
    *(float *)(param_1 + 0x1f8) = fVar2;
  }
  return;
}




// Function: fmod_vca_set_sfx_volume
// Purpose: Set the SFX VCA volume.
// Description: Fetches the SFX VCA and applies a clamped volume, skipping if unchanged.

void fmod_vca_set_sfx_volume(longlong param_1,float param_2)

{
  int iVar1;
  float fVar2;
  undefined8 local_res8 [4];
  
  fVar2 = 0.0;
  if ((0.0 <= param_2) && (fVar2 = param_2, DAT_180b26e1c <= param_2)) {
    fVar2 = DAT_180b26e1c;
  }
  if (fVar2 != *(float *)(param_1 + 0x1fc)) {
    fmod_system_get_vca_2(*(undefined8 *)(param_1 + 0x360),"vca:/SFX",local_res8);
    iVar1 = fmod_vca_set_volume_2(local_res8[0],fVar2);
    if (iVar1 != 0) {
      log_message_masked(DAT_180d91db0,0,0x1000000000000,3,
                    "Could not find set the fader level for SFX VCA\n");
    }
    *(float *)(param_1 + 0x1fc) = fVar2;
  }
  return;
}




// Function: fmod_vca_set_music_volume
// Purpose: Set the Music VCA volume.
// Description: Fetches the Music VCA and applies a clamped volume, skipping if unchanged.

void fmod_vca_set_music_volume(longlong param_1,float param_2)

{
  int iVar1;
  float fVar2;
  undefined8 local_res8 [4];
  
  fVar2 = 0.0;
  if ((0.0 <= param_2) && (fVar2 = param_2, DAT_180b26e1c <= param_2)) {
    fVar2 = DAT_180b26e1c;
  }
  if (fVar2 != *(float *)(param_1 + 0x200)) {
    fmod_system_get_vca_2(*(undefined8 *)(param_1 + 0x360),"vca:/Music",local_res8);
    iVar1 = fmod_vca_set_volume_2(local_res8[0],fVar2);
    if (iVar1 != 0) {
      log_message_masked(DAT_180d91db0,0,0x1000000000000,3,
                    "Could not find set the fader level for music bus\n");
    }
    *(float *)(param_1 + 0x200) = fVar2;
  }
  return;
}




// Function: fmod_vca_get_music_volume
// Purpose: Get the Music VCA volume.
// Description: Retrieves the Music VCA and returns its volume as an integer-scaled value.

undefined4 fmod_vca_get_music_volume(longlong param_1)

{
  undefined4 local_res8 [2];
  undefined8 local_res10 [3];
  
  fmod_system_get_vca_2(*(undefined8 *)(param_1 + 0x360),"vca:/Music",local_res10);
  fmod_vca_get_volume(local_res10[0],0,local_res8);
  return local_res8[0];
}




// Function: fmod_vca_set_voiceover_volume
// Purpose: Set the Voiceover VCA volume.
// Description: Fetches the Voiceover VCA and applies a clamped volume, skipping if unchanged.

void fmod_vca_set_voiceover_volume(longlong param_1,float param_2)

{
  int iVar1;
  float fVar2;
  undefined8 local_res8 [4];
  
  fVar2 = 0.0;
  if ((0.0 <= param_2) && (fVar2 = param_2, DAT_180b26e1c <= param_2)) {
    fVar2 = DAT_180b26e1c;
  }
  if (fVar2 != *(float *)(param_1 + 0x204)) {
    fmod_system_get_vca_2(*(undefined8 *)(param_1 + 0x360),"vca:/Voiceover",local_res8);
    iVar1 = fmod_vca_set_volume_2(local_res8[0],fVar2);
    if (iVar1 != 0) {
      log_message_masked(DAT_180d91db0,0,0x1000000000000,3,
                    "Could not find set the fader level for voiceover vca\n");
    }
    *(float *)(param_1 + 0x204) = fVar2;
  }
  return;
}




// Function: fmod_manager_initialize_thunk
// Purpose: Forward initialization call to the primary FMOD manager initializer.
// Description: Thin wrapper identical to fmod_manager_initialize; kept separate because it lives at a distinct address.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001802528d9) */

void fmod_manager_initialize_thunk(longlong *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  undefined1 auStack_e8 [32];
  int aiStack_c8 [2];
  longlong lStack_c0;
  longlong lStack_b8;
  longlong lStack_b0;
  undefined **ppuStack_a8;
  longlong lStack_a0;
  undefined4 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_64;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulonglong uStack_38;
  
  uStack_88 = 0xfffffffffffffffe;
  uStack_38 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  iVar12 = (int)((*(longlong *)(param_1[0x72] + 0x58) - *(longlong *)(param_1[0x72] + 0x50)) / 0x98)
  ;
  lVar10 = (longlong)iVar12;
  if (0 < iVar12) {
    lStack_b8 = 0;
    iVar12 = 0;
    do {
      lVar11 = lStack_b8;
      puVar1 = (undefined4 *)(*(longlong *)param_1[0x72] + lStack_b8);
      uStack_48 = *puVar1;
      uStack_44 = puVar1[1];
      uStack_40 = puVar1[2];
      uStack_3c = puVar1[3];
      lStack_b0 = lVar10;
      uVar5 = fmod_system_get_event_by_id_2(param_1[0x6c],&uStack_48,&lStack_c0);
      format_fmod_error_string(uVar5,&DAT_180a6d643);
      if (lStack_c0 != 0) {
        puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3);
        *puVar8 = 0;
        *(int *)(puVar8 + 1) = iVar12;
        fmod_event_description_set_user_data(lStack_c0,puVar8);
        fmod_event_description_set_callback(lStack_c0,&LAB_18024e130,0x28);
        iVar6 = FUN_180922b80(lStack_c0,aiStack_c8);
        if ((iVar6 == 0) && (iVar6 = 0, 0 < aiStack_c8[0])) {
          do {
            iVar7 = FUN_180922aa0(lStack_c0,iVar6,&uStack_80);
            if (iVar7 == 0) {
              if (iStack_64 == 0) {
                pcVar2 = *(code **)(*param_1 + 0xf0);
                FUN_180722ca0(&ppuStack_a8,uStack_80);
                iVar7 = (*pcVar2)(param_1,&ppuStack_a8);
                ppuStack_a8 = rglVarString::vftable;
                if (lStack_a0 != 0) {
                  FUN_18074b280();
                }
                lStack_a0 = 0;
                uStack_90 = 0;
                ppuStack_a8 = rglString_base::vftable;
                lVar10 = (longlong)iVar7 * 0x28;
                lVar11 = param_1[0x72];
                lVar3 = *(longlong *)(lVar11 + 0x70);
                uVar4 = *(undefined8 *)(lVar3 + 0x20 + lVar10);
                if (iVar7 == -1) {
                  pcVar9 = "A game controlled event parameter_180880e10 could not be found in parameter_180880e10 list."
                  ;
                  goto LAB_1802528e9;
                }
                if (((int)uVar4 == 0) && ((int)((ulonglong)uVar4 >> 0x20) == 0)) {
                  *(undefined4 *)(lVar3 + 0x20 + lVar10) = uStack_78;
                  *(undefined4 *)(*(longlong *)(lVar11 + 0x70) + 0x24 + lVar10) = uStack_74;
                }
              }
            }
            else {
              pcVar9 = "Could not find FMOD parameter_180880e10 description.";
LAB_1802528e9:
              FUN_180722320(pcVar9);
            }
            iVar6 = iVar6 + 1;
            lVar10 = lStack_b0;
            lVar11 = lStack_b8;
          } while (iVar6 < aiStack_c8[0]);
        }
      }
      iVar12 = iVar12 + 1;
      lStack_b8 = lVar11 + 0x10;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  return;
}




// Function: fmod_manager_initialize
// Purpose: Initialize the FMOD sound manager subsystem.
// Description: Configures event callbacks, bus volumes, controller vibration ports, and per-event user data.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001802528d9) */

void fmod_manager_initialize(longlong *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  char *pcVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  undefined1 auStack_e8 [32];
  int local_c8 [2];
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  int local_64;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulonglong local_38;
  
  local_88 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  iVar12 = (int)((*(longlong *)(param_1[0x72] + 0x58) - *(longlong *)(param_1[0x72] + 0x50)) / 0x98)
  ;
  lVar10 = (longlong)iVar12;
  if (0 < iVar12) {
    local_b8 = 0;
    iVar12 = 0;
    do {
      lVar11 = local_b8;
      puVar1 = (undefined4 *)(*(longlong *)param_1[0x72] + local_b8);
      local_48 = *puVar1;
      uStack_44 = puVar1[1];
      uStack_40 = puVar1[2];
      uStack_3c = puVar1[3];
      local_b0 = lVar10;
      uVar5 = fmod_system_get_event_by_id_2(param_1[0x6c],&local_48,&local_c0);
      format_fmod_error_string(uVar5,&DAT_180a6d643);
      if (local_c0 != 0) {
        puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3);
        *puVar8 = 0;
        *(int *)(puVar8 + 1) = iVar12;
        fmod_event_description_set_user_data(local_c0,puVar8);
        fmod_event_description_set_callback(local_c0,&LAB_18024e130,0x28);
        iVar6 = FUN_180922b80(local_c0,local_c8);
        if ((iVar6 == 0) && (iVar6 = 0, 0 < local_c8[0])) {
          do {
            iVar7 = FUN_180922aa0(local_c0,iVar6,&local_80);
            if (iVar7 == 0) {
              if (local_64 == 0) {
                pcVar2 = *(code **)(*param_1 + 0xf0);
                FUN_180722ca0(&local_a8,local_80);
                iVar7 = (*pcVar2)(param_1,&local_a8);
                local_a8 = rglVarString::vftable;
                if (local_a0 != 0) {
                  FUN_18074b280();
                }
                local_a0 = 0;
                local_90 = 0;
                local_a8 = rglString_base::vftable;
                lVar10 = (longlong)iVar7 * 0x28;
                lVar11 = param_1[0x72];
                lVar3 = *(longlong *)(lVar11 + 0x70);
                uVar4 = *(undefined8 *)(lVar3 + 0x20 + lVar10);
                if (iVar7 == -1) {
                  pcVar9 = "A game controlled event parameter_180880e10 could not be found in parameter_180880e10 list."
                  ;
                  goto LAB_1802528e9;
                }
                if (((int)uVar4 == 0) && ((int)((ulonglong)uVar4 >> 0x20) == 0)) {
                  *(undefined4 *)(lVar3 + 0x20 + lVar10) = local_78;
                  *(undefined4 *)(*(longlong *)(lVar11 + 0x70) + 0x24 + lVar10) = local_74;
                }
              }
            }
            else {
              pcVar9 = "Could not find FMOD parameter_180880e10 description.";
LAB_1802528e9:
              FUN_180722320(pcVar9);
            }
            iVar6 = iVar6 + 1;
            lVar10 = local_b0;
            lVar11 = local_b8;
          } while (iVar6 < local_c8[0]);
        }
      }
      iVar12 = iVar12 + 1;
      local_b8 = lVar11 + 0x10;
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
  }
  return;
}




// Function: fmod_controller_speaker_vibration_ports
// Purpose: Mute the controller speaker and vibration buses.
// Description: Retrieves the port:/Controller Speaker and port:/Vibration buses and sets their volumes to zero.

void fmod_controller_speaker_vibration_ports(longlong param_1)

{
  undefined8 local_res8;
  undefined8 local_res10 [3];
  
  fmod_system_get_bus_2(*(undefined8 *)(param_1 + 0x360),"port:/Controller Speaker",&local_res8);
  fmod_bus_set_volume_2(local_res8,0);
  fmod_system_get_bus_2(*(undefined8 *)(param_1 + 0x360),"port:/Vibration",local_res10);
  fmod_bus_set_volume_2(local_res10[0],0);
  return;
}




// Function: fmod_event_table_push_entry
// Purpose: Append an entry to the FMOD event table.
// Description: Grows the event table vector if needed and copies the supplied 0x28-byte entry.

void fmod_event_table_push_entry(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x390);
  uVar2 = *(ulonglong *)(lVar1 + 0x78);
  if (uVar2 < *(ulonglong *)(lVar1 + 0x80)) {
    *(ulonglong *)(lVar1 + 0x78) = uVar2 + 0x28;
    FUN_180722e70(uVar2);
    *(undefined8 *)(uVar2 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    return;
  }
  FUN_180489560();
  return;
}




// Function: fmod_event_table_reserve_slot
// Purpose: Reserve the next free event-table slot index.
// Description: Scans up to nine slots and marks the first unused slot as occupied.

ulonglong fmod_event_table_reserve_slot(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = 0;
  uVar2 = uVar1;
  do {
    if (*(char *)(param_1 + 0x398 + uVar2) == '\0') {
      *(undefined1 *)((longlong)(int)uVar1 + 0x398 + param_1) = 1;
      return uVar1;
    }
    uVar1 = (ulonglong)((int)uVar1 + 1);
    uVar2 = uVar2 + 1;
  } while ((longlong)uVar2 < 9);
  return 0xffffffff;
}




// Function: fmod_event_table_set_entry
// Purpose: Write data into an event-table slot.
// Description: Calls the slot writer vftable method and sets the occupancy flag for the given index.

void fmod_event_table_set_entry(longlong param_1,int param_2,undefined8 param_3)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 0x3d0) != '\0') {
    plVar1 = (longlong *)(*(longlong *)(param_1 + 0x3d8 + (longlong)param_2 * 8) + 0x18);
    (**(code **)(*plVar1 + 0x10))(plVar1,param_3);
    *(undefined1 *)((longlong)param_2 + 0x398 + param_1) = 1;
  }
  return;
}




// Function: fmod_event_table_clear_entry
// Purpose: Clear an event-table slot.
// Description: Invokes the slot writer with an empty string and resets the occupancy flag.

void fmod_event_table_clear_entry(longlong param_1,int param_2)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 0x3d0) != '\0') {
    plVar1 = (longlong *)(*(longlong *)(param_1 + 0x3d8 + (longlong)param_2 * 8) + 0x18);
    (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
    *(undefined1 *)((longlong)param_2 + 0x398 + param_1) = 0;
  }
  return;
}




// Function: fmod_event_table_slot_is_active
// Purpose: Check whether an event-table slot is active.
// Description: Verifies that the table is enabled and the target slot is populated.

undefined8 fmod_event_table_slot_is_active(longlong param_1,int param_2)

{
  return CONCAT71((int7)(int3)((uint)param_2 >> 8),
                  0 < *(int *)(*(longlong *)(param_1 + 0x3d8 + (longlong)param_2 * 8) + 0x28));
}




// Function: fmod_sound_manager_dispatch_callback
// Purpose: Dispatch an FMOD callback to the sound-manager vftable.
// Description: Forwards the callback to the vftable method at offset 0x1c8.

void fmod_sound_manager_dispatch_callback(longlong *param_1,undefined8 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x000180252b26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x1c8))(param_1,param_2,0);
  return;
}




// Function: fmod_fade_set_end_time
// Purpose: Schedule the end time for a fade entry.
// Description: Adds the supplied delay to the current millisecond time and stores it in the fade slot.

void fmod_fade_set_end_time(longlong param_1,int param_2,int param_3)

{
  DWORD DVar1;
  
  DVar1 = timeGetTime();
  *(ulonglong *)(param_1 + 0x430 + (longlong)param_2 * 8) = (ulonglong)DVar1 + (longlong)param_3;
  return;
}




// Function: fmod_channel_is_playing
// Purpose: Check whether an FMOD channel is currently playing.
// Description: Returns the channel state if the table is configured, otherwise returns false.

undefined8 fmod_channel_is_playing(longlong param_1,int param_2)

{
  char cVar1;
  
  if (*(char *)(param_1 + 0x3d0) != '\0') {
    cVar1 = (**(code **)(**(longlong **)(param_1 + 0x3d8 + (longlong)param_2 * 8) + 0x88))();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}




// Function: fmod_channel_dispatch_stop
// Purpose: Dispatch a stop command to an FMOD channel.
// Description: Calls the channel vftable stop method if the table is enabled.

void fmod_channel_dispatch_stop(longlong param_1,int param_2)

{
  if (*(char *)(param_1 + 0x3d0) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000180252bc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x3d8 + (longlong)param_2 * 8) + 0x78))();
    return;
  }
  return;
}




// Function: fmod_channel_dispatch_mute
// Purpose: Dispatch a mute command to an FMOD channel.
// Description: Calls the channel vftable method at offset 0x70 if the table is enabled.

void fmod_channel_dispatch_mute(longlong param_1,int param_2)

{
  if (*(char *)(param_1 + 0x3d0) != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000180252be7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(longlong **)(param_1 + 0x3d8 + (longlong)param_2 * 8) + 0x70))();
    return;
  }
  return;
}




// Function: fmod_channel_dispatch_set_value
// Purpose: Dispatch a generic value setter to an FMOD channel.
// Description: Calls the channel vftable method at offset 0x100 with the supplied value.

void fmod_channel_dispatch_set_value(longlong param_1,int param_2,undefined4 param_3)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 0x3d0) != '\0') {
    plVar1 = *(longlong **)(param_1 + 0x3d8 + (longlong)param_2 * 8);
                    /* WARNING: Could not recover jumptable at 0x000180252c0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x100))(plVar1,param_3);
    return;
  }
  return;
}




// Function: fmod_channel_array_grow
// Purpose: Grow the internal channel record array.
// Description: Finds or inserts the keyed array record and returns a pointer to usable storage.

undefined8 fmod_channel_array_grow(ulonglong param_1,longlong param_2,uint param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  void *_Dst;
  int iVar3;
  undefined8 *puVar4;
  void *pvVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  void *_Src;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  uVar10 = (ulonglong)param_3;
  lVar11 = DAT_180d91d00 + 600;
  iVar3 = _Mtx_lock(lVar11);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  puVar1 = (undefined8 *)(DAT_180d91d00 + 0x2c8);
  puVar6 = *(undefined8 **)(DAT_180d91d00 + 0x2d8);
  puVar4 = puVar1;
  if (puVar6 != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar6[4] < param_1) {
        puVar6 = (undefined8 *)*puVar6;
      }
      else {
        puVar4 = puVar6;
        puVar6 = (undefined8 *)puVar6[1];
      }
    } while (puVar6 != (undefined8 *)0x0);
    if ((puVar4 != puVar1) && ((ulonglong)puVar4[4] <= param_1)) goto LAB_180252cbc;
  }
  puVar4 = puVar1;
LAB_180252cbc:
  if (puVar4 != puVar1) {
    plVar2 = *(longlong **)
              (*(longlong *)(DAT_180d91d00 + 0x2a8) + (longlong)*(int *)(puVar4 + 5) * 0x10);
    iVar3 = (int)plVar2[1] - (int)*plVar2;
    uVar7 = 0;
    iVar8 = 0;
    if (param_3 != 0) {
      uVar9 = uVar7;
      do {
        if ((longlong)uVar7 < (longlong)iVar3) {
          *(undefined1 *)(uVar7 + param_2) = *(undefined1 *)(uVar7 + *plVar2);
          uVar9 = (ulonglong)((int)uVar9 + 1);
        }
        else {
          *(undefined1 *)(uVar7 + param_2) = 0;
        }
        iVar8 = (int)uVar9;
        uVar7 = uVar7 + 1;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    _Dst = (void *)*plVar2;
    if (iVar8 < iVar3) {
      iVar3 = iVar8;
    }
    _Src = (void *)((longlong)iVar3 + (longlong)_Dst);
    if (_Dst != _Src) {
      pvVar5 = (void *)plVar2[1];
      if (_Src != pvVar5) {
        memmove(_Dst,_Src,(longlong)pvVar5 - (longlong)_Src);
        pvVar5 = (void *)plVar2[1];
      }
      plVar2[1] = ((longlong)pvVar5 - (longlong)_Src) + (longlong)_Dst;
    }
  }
  iVar3 = _Mtx_unlock(lVar11);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return 0;
}




// Function: fmod_event_table_reset
// Purpose: Reset the FMOD event table.
// Description: Invokes the internal cleanup routine on the event table stored at offset 0x390.

void fmod_event_table_reset(longlong param_1)

{
  FUN_180488e40(*(undefined8 *)(param_1 + 0x390));
  return;
}




// Function: fmod_event_table_insert_string
// Purpose: Insert a string key into the event table and hash map.
// Description: Copies the source string into table storage, then inserts or finds it in the backing hash map.

void fmod_event_table_insert_string(longlong param_1,int param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  longlong local_50 [3];
  undefined **local_38;
  longlong local_30;
  undefined4 local_20;
  
  plVar1 = *(longlong **)(param_1 + 0x390);
  lVar2 = (longlong)param_2 * 0x10;
  lVar4 = *plVar1;
  *(undefined8 *)(lVar2 + lVar4) = 0;
  *(undefined8 *)(lVar2 + 8 + lVar4) = 0;
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_3 + 8);
  }
  thunk_FUN_1809254e0(puVar3,*plVar1 + lVar2,param_3,param_4,0xfffffffffffffffe);
  lVar4 = (longlong)param_2 * 0x98;
  FUN_180722d50(&local_38,plVar1[10] + lVar4);
  string_hash_table_find(plVar1 + 4,local_50,&local_38);
  local_38 = rglVarString::vftable;
  if (local_30 != 0) {
    FUN_18074b280();
  }
  local_30 = 0;
  local_20 = 0;
  local_38 = rglString_base::vftable;
  if (local_50[0] == *(longlong *)(plVar1[5] + plVar1[6] * 8)) {
    FUN_180722d50(&local_38,plVar1[10] + lVar4);
    plVar1 = (longlong *)string_hash_table_insert_or_find(plVar1 + 4,local_50);
    *(int *)(*plVar1 + 0x20) = param_2;
    local_38 = rglVarString::vftable;
    if (local_30 != 0) {
      FUN_18074b280();
    }
  }
  else {
    *(int *)(local_50[0] + 0x20) = param_2;
  }
  return;
}




// Function: fmod_sound_manager_refresh_counts
// Purpose: Refresh cached sound-manager counts.
// Description: Updates the count fields by iterating the event vector and applying the standard size formula.

void fmod_sound_manager_refresh_counts(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  FUN_180488ad0(param_1[0x72]);
  fmod_manager_initialize(param_1);
  lVar1 = param_1[0x3e];
  if ((undefined **)*param_1 == rglFMOD_Sound_manager::vftable) {
    iVar2 = (int)((*(longlong *)(param_1[0x72] + 0x58) - *(longlong *)(param_1[0x72] + 0x50)) / 0x98
                 ) + *(int *)(lVar1 + 0x18);
  }
  else {
    iVar2 = (*(code *)((undefined **)*param_1)[0x20])(param_1);
  }
  *(int *)(lVar1 + 0x50) = iVar2;
  parse_module_sounds_xml(lVar1);
  set_struct_field_38(lVar1);
  return;
}




// Function: fmod_recording_channel_remove
// Purpose: Remove and release a recording channel slot.
// Description: Releases the channel handle, frees the array element, and compacts the slot list.

void fmod_recording_channel_remove(longlong param_1,int param_2)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  
  lVar10 = (longlong)param_2 * 0x10;
  plVar2 = *(longlong **)(lVar10 + 8 + *(longlong *)(param_1 + 0x2a8));
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  iVar6 = _Mtx_lock(param_1 + 600);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  lVar9 = *(longlong *)(param_1 + 0x2a8);
  plVar11 = *(longlong **)(lVar9 + lVar10);
  if (plVar11 != (longlong *)0x0) {
    if (*plVar11 != 0) {
      FUN_18074b280();
    }
    FUN_18074b280(plVar11);
    lVar9 = *(longlong *)(param_1 + 0x2a8);
  }
  *(undefined8 *)(lVar10 + lVar9) = 0;
  lVar10 = lVar10 + *(longlong *)(param_1 + 0x2a8);
  uVar1 = lVar10 + 0x10;
  uVar7 = *(ulonglong *)(param_1 + 0x2b0);
  if ((uVar1 < uVar7) && (lVar9 = (longlong)(uVar7 - uVar1) >> 4, 0 < lVar9)) {
    plVar11 = (longlong *)(lVar10 + 8);
    do {
      plVar11[-1] = plVar11[1];
      plVar3 = (longlong *)plVar11[2];
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x28))(plVar3);
      }
      plVar4 = (longlong *)*plVar11;
      *plVar11 = (longlong)plVar3;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x38))();
      }
      lVar9 = lVar9 + -1;
      plVar11 = plVar11 + 2;
    } while (0 < lVar9);
    uVar7 = *(ulonglong *)(param_1 + 0x2b0);
  }
  *(ulonglong *)(param_1 + 0x2b0) = uVar7 - 0x10;
  if (*(longlong **)(uVar7 - 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(uVar7 - 8) + 0x38))();
  }
  lVar10 = param_1 + 0x2c8;
  lVar9 = *(longlong *)(param_1 + 0x2d0);
  lVar5 = lVar10;
  while (lVar9 != lVar10) {
    iVar6 = *(int *)(lVar9 + 0x28);
    lVar8 = lVar9;
    if ((iVar6 != param_2) && (lVar8 = lVar5, param_2 < iVar6)) {
      *(int *)(lVar9 + 0x28) = iVar6 + -1;
    }
    lVar9 = FUN_180772760(lVar9);
    lVar5 = lVar8;
  }
  *(longlong *)(param_1 + 0x2e8) = *(longlong *)(param_1 + 0x2e8) + -1;
  FUN_180772760(lVar5);
  FUN_1807723f0(lVar5,lVar10);
  if (lVar5 != 0) {
    FUN_18074b280(lVar5);
  }
  iVar6 = _Mtx_unlock(param_1 + 600);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  fmod_sound_release(plVar2[0xc]);
                    /* WARNING: Could not recover jumptable at 0x00018025314f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x38))(plVar2);
  return;
}




// Function: fmod_voice_chat_init_recording
// Purpose: Initialize voice-chat recording capture.
// Description: Allocates a capture sound object, sets PCM format, and plays it on the voice channel group.

void fmod_voice_chat_init_recording(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int *piVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  ulonglong uVar12;
  undefined8 local_res8;
  longlong *local_res10;
  longlong local_res18;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  code *local_e0;
  
  uVar5 = crash_write_dump(DAT_180d9d9a8,0xb8,8,3);
  plVar6 = (longlong *)init_sound_descriptor(uVar5);
  plVar2 = plVar6 + 0xc;
  *plVar2 = 0;
  plVar6[0xd] = 0;
  *(undefined4 *)(param_1 + 0x420) = 0;
  memset(&local_118,0,0xe0);
  local_118 = 0xe0;
  local_10c = 1;
  local_104 = 2;
  local_108 = 12000;
  local_114 = 48000;
  local_e0 = fmod_channel_array_grow;
  fmod_system_create_sound(*(undefined8 *)(param_1 + 0x368),0,0x482,&local_118,plVar2);
  local_res8 = 0;
  fmod_system_play_sound(*(undefined8 *)(param_1 + 0x368),*plVar2,*(undefined8 *)(param_1 + 0x2f8),0,
                &local_res8);
  lVar1 = param_1 + 600;
  local_res18 = lVar1;
  iVar4 = _Mtx_lock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  plVar2 = (longlong *)(param_1 + 0x2a8);
  lVar3 = *(longlong *)(param_1 + 0x2b0);
  lVar8 = *plVar2;
  uVar9 = lVar3 - lVar8 >> 4;
  iVar4 = (int)uVar9;
  uVar12 = (ulonglong)(iVar4 + 1);
  if (uVar9 < uVar12) {
    com_pointer_vector_grow(plVar2,uVar12 - uVar9);
  }
  else {
    lVar10 = lVar8 + uVar12 * 0x10;
    if (lVar10 != lVar3) {
      do {
        if (*(longlong **)(lVar10 + 8) != (longlong *)0x0) {
          local_res10 = (longlong *)lVar10;
          (**(code **)(**(longlong **)(lVar10 + 8) + 0x38))();
        }
        lVar10 = lVar10 + 0x10;
      } while (lVar10 != lVar3);
      lVar8 = *plVar2;
    }
    *(ulonglong *)(param_1 + 0x2b0) = lVar8 + uVar12 * 0x10;
  }
  puVar11 = (undefined8 *)((longlong)iVar4 * 0x10 + *plVar2);
  local_res10 = plVar6;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  local_res10 = (longlong *)puVar11[1];
  puVar11[1] = plVar6;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  local_res10 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  *local_res10 = 0;
  local_res10[1] = 0;
  local_res10[2] = 0;
  *(undefined4 *)(local_res10 + 3) = 3;
  *puVar11 = local_res10;
  piVar7 = (int *)index_tree_lower_bound(param_1 + 0x2c8,plVar6 + 0xc);
  *piVar7 = iVar4;
  iVar4 = _Mtx_unlock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




// Function: fmod_voice_chat_release_channelgroup
// Purpose: Release the voice-chat channelgroup and its slots.
// Description: Iterates the channel array, releases each channel, then releases the channelgroup object.

void fmod_voice_chat_release_channelgroup(longlong *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_1[0x56] - param_1[0x55] >> 4 != 0) {
    do {
      (**(code **)(*param_1 + 400))(param_1,iVar1);
      iVar1 = iVar1 + 1;
    } while ((ulonglong)(longlong)iVar1 < (ulonglong)(param_1[0x56] - param_1[0x55] >> 4));
  }
  fmod_channelgroup_release(param_1[0x5f]);
  return;
}




// Function: fmod_voice_chat_start_recording
// Purpose: Start capturing microphone input for voice chat.
// Description: Creates the capture sound, stores it, and calls fmod_system_record_start.

void fmod_voice_chat_start_recording(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  undefined1 local_res8 [8];
  longlong *local_res10;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined1 local_d0 [200];
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0xb8,8,3);
  plVar3 = (longlong *)init_sound_descriptor(uVar2);
  if (plVar3 != (longlong *)0x0) {
    local_res10 = plVar3;
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_res10 = *(longlong **)(param_1 + 0x428);
  *(longlong **)(param_1 + 0x428) = plVar3;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  lVar1 = *(longlong *)(param_1 + 0x428);
  plVar3 = (longlong *)(lVar1 + 0x60);
  *(undefined4 *)plVar3 = 0;
  *(undefined4 *)(lVar1 + 100) = 0;
  *(undefined4 *)(lVar1 + 0x68) = 0;
  *(undefined4 *)(lVar1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x420) = 0;
  local_res8[0] = 0;
  fmod_system_is_recording(*(undefined8 *)(param_1 + 0x368),0,local_res8);
  if (*plVar3 != 0) {
    fmod_sound_release();
  }
  local_e0 = 0;
  memset(local_d0,0,200);
  local_e8 = 0xe0;
  local_dc = 1;
  local_d4 = 2;
  local_d8 = 12000;
  local_e4 = 24000;
  fmod_system_create_sound(*(undefined8 *)(param_1 + 0x368),0,0x402,&local_e8,plVar3);
  fmod_system_record_start(*(undefined8 *)(param_1 + 0x368),0,*plVar3,1);
  return;
}




// Function: fmod_voice_chat_stop_recording
// Purpose: Stop capturing microphone input for voice chat.
// Description: Stops the recording device, releases the capture sound, and nulls the recording pointer.

void fmod_voice_chat_stop_recording(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x428);
  fmod_system_record_stop(*(undefined8 *)(param_1 + 0x368),0,param_3,param_4,0xfffffffffffffffe);
  fmod_sound_release(*(undefined8 *)(lVar1 + 0x60));
  plVar2 = *(longlong **)(param_1 + 0x428);
  *(undefined8 *)(param_1 + 0x428) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return;
}




// Function: fmod_sound_manager_set_voice_chat_volume
// Purpose: Apply a common volume to all voice-chat sound groups.
// Description: Iterates the sound manager's player sound info list and sets each sound group's volume.

void fmod_sound_manager_set_voice_chat_volume(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong local_res8;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  iVar1 = _Mtx_lock(param_1 + 600);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  uVar2 = 0;
  uVar4 = uVar2;
  if (*(longlong *)(param_1 + 0x2b0) - *(longlong *)(param_1 + 0x2a8) >> 4 != 0) {
    do {
      log_message_default(DAT_180d91db0,
                    "rglFMOD_Sound_manager::set_voice_chat_volume::player_sound_info_->setVolume::%d\n"
                    ,uVar4,param_4,uVar5);
      local_res8 = 0;
      fmod_sound_get_sound_group(*(undefined8 *)
                     (*(longlong *)(*(longlong *)(param_1 + 0x2a8) + 8 + uVar2) + 0x60),&local_res8)
      ;
      if (local_res8 != 0) {
        log_message_default(DAT_180d91db0,
                      "rglFMOD_Sound_manager::set_voice_chat_volume::soundgroup->setVolume\n");
        fmod_soundgroup_set_volume(local_res8,param_2);
      }
      uVar3 = (int)uVar4 + 1;
      uVar2 = uVar2 + 0x10;
      uVar4 = (ulonglong)uVar3;
    } while ((ulonglong)(longlong)(int)uVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x2b0) - *(longlong *)(param_1 + 0x2a8) >> 4));
  }
  iVar1 = _Mtx_unlock(param_1 + 600);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




// Function: fmod_voice_chat_read_samples
// Purpose: Read recorded microphone samples into a buffer.
// Description: Locks the capture sound, copies the newly recorded samples, unlocks it, and advances the cursor.

void fmod_voice_chat_read_samples(longlong param_1,void *param_2,uint param_3,uint *param_4)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  int local_res8 [2];
  int local_res20 [2];
  ulonglong uVar5;
  void *local_38 [2];
  
  *param_4 = 0;
  lVar2 = *(longlong *)(param_1 + 0x428);
  local_res8[0] = 0;
  fmod_sound_get_length(*(undefined8 *)(lVar2 + 0x60),local_res8,2);
  iVar3 = fmod_system_get_record_position(*(undefined8 *)(param_1 + 0x368),0,local_res20);
  iVar1 = *(int *)(param_1 + 0x420);
  if ((local_res20[0] != iVar1) && (iVar3 == 0)) {
    iVar3 = local_res20[0] - iVar1;
    if (iVar3 < 0) {
      iVar3 = iVar3 + local_res8[0];
    }
    uVar5 = 0;
    fmod_sound_lock(*(undefined8 *)(lVar2 + 0x60),iVar1 * 2,iVar3 * 2,local_38,0,param_4,0);
    uVar4 = *param_4;
    if (param_3 < *param_4) {
      *param_4 = param_3;
      uVar4 = param_3;
    }
    memcpy(param_2,local_38[0],(ulonglong)uVar4);
    fmod_sound_unlock(*(undefined8 *)(lVar2 + 0x60),local_38,0,*param_4,uVar5 & 0xffffffff00000000);
    *(int *)(param_1 + 0x420) = local_res20[0];
  }
  return;
}




// Function: fmod_pause_bus
// Purpose: Pause a named FMOD bus.
// Description: Resolves the bus by path and sets its paused state to true, logging on errors.

void fmod_pause_bus(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 local_res8;
  
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_2 + 8);
  }
  iVar1 = fmod_system_get_bus_2(*(undefined8 *)(param_1 + 0x360),puVar2,&local_res8);
  if (iVar1 != 0) {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_2 + 8);
    }
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"Could not find the bus: %s\n",puVar2);
  }
  iVar1 = fmod_bus_set_paused_2(local_res8,1);
  if (iVar1 != 0) {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_2 + 8);
    }
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"Cannot pause the bus: %s\n",puVar2);
  }
  return;
}




// Function: fmod_unpause_bus
// Purpose: Unpause a named FMOD bus.
// Description: Resolves the bus by path and clears its paused state, logging on errors.

void fmod_unpause_bus(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined8 local_res8;
  
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_2 + 8);
  }
  iVar1 = fmod_system_get_bus_2(*(undefined8 *)(param_1 + 0x360),puVar2,&local_res8);
  if (iVar1 != 0) {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_2 + 8);
    }
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"Could not find the bus: %s\n",puVar2);
  }
  iVar1 = fmod_bus_set_paused_2(local_res8,0);
  if (iVar1 != 0) {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_2 + 8);
    }
    log_message_masked(DAT_180d91db0,0,0x1000000000000,3,"Cannot unpause the bus: %s\n",puVar2);
  }
  return;
}




// Function: fmod_voice_chat_write_samples
// Purpose: Write raw sample bytes into the voice-chat buffer.
// Description: Resizes the target vector, copies the supplied bytes, and updates bookkeeping under lock.

void fmod_voice_chat_write_samples(longlong param_1,void *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  
  iVar3 = _Mtx_lock(param_1 + 600);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  puVar4 = (undefined8 *)((longlong)param_4 * 0x10 + *(longlong *)(param_1 + 0x2a8));
  piVar2 = (int *)*puVar4;
  iVar3 = piVar2[2];
  iVar1 = *piVar2;
  vector_resize_zero(piVar2,(longlong)((iVar3 - iVar1) + param_3));
  memcpy((void *)((longlong)(iVar3 - iVar1) + *(longlong *)*puVar4),param_2,(longlong)param_3);
  iVar3 = _Mtx_unlock(param_1 + 600);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}




// Function: fmod_log_playing_sounds
// Purpose: Log the set of currently playing FMOD sounds.
// Description: Dumps a debug listing of active event instances for diagnostics.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void fmod_log_playing_sounds(longlong param_1)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  float fVar8;
  undefined1 auStack_1a8 [32];
  undefined1 local_188 [8];
  undefined **local_180;
  undefined4 *local_178;
  undefined4 local_170;
  ulonglong local_168;
  int local_160;
  float local_15c;
  undefined8 local_158;
  undefined1 local_150 [8];
  undefined8 local_148;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_148 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  imgui_render_window_buttons("Playing Sounds",0,0);
  plVar1 = *(longlong **)(param_1 + 0x38);
  lVar6 = *plVar1;
  plVar7 = plVar1;
  if (lVar6 == 0) {
    plVar7 = plVar1 + 1;
    lVar6 = *plVar7;
    while (lVar6 == 0) {
      plVar7 = plVar7 + 1;
      lVar6 = *plVar7;
    }
  }
  if (lVar6 != plVar1[*(longlong *)(param_1 + 0x40)]) {
    do {
      plVar1 = *(longlong **)(lVar6 + 8);
      fmod_event_description_get_path(plVar1[0xf],local_138,0x100,local_150);
      if ((undefined **)*plVar1 == rglFMOD_Sound_event::vftable) {
        iVar3 = fmod_event_instance_get_playback_state(plVar1[0x10],&local_160);
        format_fmod_error_string(iVar3,&DAT_180a6d643);
        if ((iVar3 == 0) && ((local_160 == 0 || (local_160 == 3)))) {
          cVar2 = '\x01';
        }
        else {
          cVar2 = '\0';
        }
      }
      else {
        cVar2 = (*(code *)((undefined **)*plVar1)[0x11])(plVar1);
      }
      if ((undefined **)*plVar1 == rglFMOD_Sound_event::vftable) {
        fmod_event_instance_get_paused(plVar1[0x10],local_188);
      }
      else {
        (*(code *)((undefined **)*plVar1)[0x13])(plVar1);
      }
      if (cVar2 != '\0') {
        if ((undefined **)*plVar1 == rglFMOD_Sound_event::vftable) {
          iVar3 = fmod_event_instance_get_volume(plVar1[0x10],&local_15c,0);
          fVar8 = local_15c;
          if (iVar3 != 0) {
            fVar8 = 0.0;
          }
        }
        else {
          fVar8 = (float)(*(code *)((undefined **)*plVar1)[0x22])(plVar1);
        }
        FUN_180131640("Live sound: %s, Volume: %f",local_138,(double)fVar8);
        local_180 = rglVarString::vftable;
        local_168 = 0;
        local_178 = (undefined4 *)0x0;
        local_170 = 0;
        local_178 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *(undefined1 *)local_178 = 0;
        uVar4 = FUN_18074b310(local_178);
        local_168 = CONCAT44(local_168._4_4_,uVar4);
        *local_178 = DAT_180af5034;
        *(undefined2 *)(local_178 + 1) = DAT_180af5038;
        local_170 = 5;
        FUN_180723470(&local_180,&DAT_180adec74,local_138);
        local_158 = 0;
        puVar5 = (undefined4 *)&DAT_180a6d643;
        if (local_178 != (undefined4 *)0x0) {
          puVar5 = local_178;
        }
        cVar2 = FUN_180131d20(puVar5,&local_158,0);
        if (cVar2 != '\0') {
          (**(code **)(*plVar1 + 0x70))(plVar1);
        }
        local_180 = rglVarString::vftable;
        if (local_178 != (undefined4 *)0x0) {
          FUN_18074b280();
        }
        local_178 = (undefined4 *)0x0;
        local_168 = local_168 & 0xffffffff00000000;
        local_180 = rglString_base::vftable;
      }
      lVar6 = *(longlong *)(lVar6 + 0x10);
      while (lVar6 == 0) {
        plVar7 = plVar7 + 1;
        lVar6 = *plVar7;
      }
    } while (lVar6 != *(longlong *)
                       (*(longlong *)(param_1 + 0x38) + *(longlong *)(param_1 + 0x40) * 8));
  }
  imgui_end_window();
  return;
}




// Function: string_hash_table_insert_or_find
// Purpose: Insert or find a string-keyed node in a hash table.
// Description: Hashes the key, walks the bucket chain, allocates a new node when needed, and returns the node.

longlong * string_hash_table_insert_or_find(longlong param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  longlong *plVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  char local_res8 [4];
  uint local_resc;
  longlong local_res10;
  
  uVar3 = *(uint *)(param_4 + 0x10);
  pbVar4 = *(byte **)(param_4 + 8);
  pbVar6 = &DAT_180a6d643;
  if (pbVar4 != (byte *)0x0) {
    pbVar6 = pbVar4;
  }
  uVar8 = 0xcbf29ce484222325;
  uVar9 = 0;
  if (uVar3 != 0) {
    do {
      uVar8 = (uVar8 ^ *pbVar6) * 0x100000001b3;
      uVar9 = uVar9 + 1;
      pbVar6 = pbVar6 + 1;
    } while (uVar9 < uVar3);
  }
  uVar10 = uVar8 % (ulonglong)*(uint *)(param_1 + 0x10);
  plVar1 = (longlong *)(*(longlong *)(param_1 + 8) + uVar10 * 8);
  lVar7 = *plVar1;
  do {
    if (lVar7 == 0) {
      FUN_180772c10(param_1 + 0x20,local_res8,(ulonglong)*(uint *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 0x2c));
      local_res10 = lVar7;
      FUN_180722e70(lVar7);
      *(undefined4 *)(lVar7 + 0x20) = 0;
      *(undefined8 *)(lVar7 + 0x28) = 0;
      if (local_res8[0] != '\0') {
        uVar10 = uVar8 % (ulonglong)local_resc;
        string_hash_table_rehash(param_1,local_resc);
      }
      *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar10 * 8);
      *(longlong *)(*(longlong *)(param_1 + 8) + uVar10 * 8) = lVar7;
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      lVar5 = *(longlong *)(param_1 + 8);
      *param_2 = lVar7;
      param_2[1] = lVar5 + uVar10 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    uVar9 = *(uint *)(lVar7 + 0x10);
    if (uVar3 == uVar9) {
      if (uVar3 != 0) {
        pbVar6 = pbVar4;
        do {
          pbVar2 = pbVar6 + (*(longlong *)(lVar7 + 8) - (longlong)pbVar4);
          uVar9 = (uint)*pbVar6 - (uint)*pbVar2;
          if (uVar9 != 0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar2 != 0);
      }
LAB_180253e1f:
      if (uVar9 == 0) {
        *param_2 = lVar7;
        param_2[1] = (longlong)plVar1;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
    }
    else if (uVar3 == 0) goto LAB_180253e1f;
    lVar7 = *(longlong *)(lVar7 + 0x28);
  } while( true );
}




// Function: pointer_vector_reallocate
// Purpose: Reallocate a pointer vector to a new capacity.
// Description: Copies existing pointer elements to new aligned storage and hands the buffer to _Change_array.

void pointer_vector_reallocate(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  lVar5 = param_2 * 8;
  if (0x1fffffffffffffff < param_2) {
    lVar5 = -1;
  }
  puVar4 = (undefined8 *)allocate_aligned_32(lVar5);
  puVar3 = (undefined8 *)param_1[1];
  puVar7 = puVar4;
  for (puVar6 = (undefined8 *)*param_1; puVar6 != puVar3; puVar6 = puVar6 + 1) {
    *puVar7 = *puVar6;
    puVar7 = puVar7 + 1;
  }
  FID_conflict__Change_array(param_1,puVar4,lVar1 - lVar2 >> 3,param_2);
  return;
}




/* FID_conflict:_Change_array @ 0x180253fb0 */

/* Library Function - Multiple Matches With Different Base Names
    private: void __cdecl std::vector<struct CHN * __ptr64,class std::allocator<struct CHN *
   __ptr64> >::_Change_array(struct CHN * __ptr64 * __ptr64 const,unsigned __int64,unsigned __int64)
   __ptr64
    private: void __cdecl std::vector<unsigned __int64,struct std::_Parallelism_allocator<unsigned
   __int64> >::_Change_array(unsigned __int64 * __ptr64 const,unsigned __int64,unsigned __int64)
   __ptr64
    private: void __cdecl std::vector<unsigned __int64,class std::allocator<unsigned __int64>
   >::_Change_array(unsigned __int64 * __ptr64 const,unsigned __int64,unsigned __int64) __ptr64
   
   Library: Visual Studio 2019 Release */

void FID_conflict__Change_array
               (longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffff8U)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = param_2;
  param_1[1] = param_2 + param_3 * 8;
  param_1[2] = param_2 + param_4 * 8;
  return;
}




// Function: string_hash_table_destroy_entries
// Purpose: Destroy all string-keyed entries in a hash table.
// Description: Frees every node chain and resets the bucket array to zero.

void string_hash_table_destroy_entries(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      puVar4 = *(undefined8 **)(lVar2 + uVar6 * 8);
      while (puVar4 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)puVar4[0x10];
        unclassified_proc_18024db40(puVar4 + 4);
        *puVar4 = rglVarString::vftable;
        if (puVar4[1] != 0) {
          FUN_18074b280();
        }
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 3) = 0;
        *puVar4 = rglString_base::vftable;
        FUN_18074b280(puVar4);
        puVar4 = puVar3;
      }
      *(undefined8 *)(lVar2 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    uVar5 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar5) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  return;
}




// Function: string_hash_table_create_entry
// Purpose: Create a new hash-table entry with a string key.
// Description: Allocates node storage, copies the key, and links the node into the proper bucket.

longlong *
string_hash_table_create_entry(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
             ulonglong param_5)

{
  undefined8 *_Dst;
  size_t _Size;
  longlong lVar1;
  longlong lVar2;
  void *_Dst_00;
  ulonglong uVar3;
  longlong lVar4;
  byte *pbVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  
  uVar9 = param_5;
  uVar10 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar2 = string_hash_table_key_match(param_1,*(undefined8 *)(*(longlong *)(param_1 + 8) + uVar10 * 8),param_4);
  if (lVar2 == 0) {
    FUN_180772c10(param_1 + 0x20,&param_5,*(undefined4 *)(param_1 + 0x10),
                  *(undefined4 *)(param_1 + 0x18),1);
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x88,*(undefined1 *)(param_1 + 0x2c));
    FUN_180722e70(lVar2);
    _Dst = (undefined8 *)(lVar2 + 0x20);
    memset(_Dst,0,0x60);
    *_Dst = rglString_base::vftable;
    *(undefined8 *)(lVar2 + 0x28) = 0;
    *(undefined4 *)(lVar2 + 0x30) = 0;
    *_Dst = rglVarString::vftable;
    *(undefined8 *)(lVar2 + 0x38) = 0;
    *(undefined8 *)(lVar2 + 0x28) = 0;
    *(undefined4 *)(lVar2 + 0x30) = 0;
    *(undefined8 *)(lVar2 + 0x40) = 0;
    *(undefined8 *)(lVar2 + 0x48) = 0;
    *(undefined8 *)(lVar2 + 0x50) = 0;
    *(undefined4 *)(lVar2 + 0x58) = 3;
    *(undefined8 *)(lVar2 + 0x80) = 0;
    if ((char)param_5 == '\0') {
      _Dst_00 = *(void **)(param_1 + 8);
    }
    else {
      uVar7 = (ulonglong)param_5._4_4_;
      uVar10 = uVar9 % uVar7;
      _Size = uVar7 * 8;
      _Dst_00 = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
      memset(_Dst_00,0,_Size);
      *(undefined8 *)(_Size + (longlong)_Dst_00) = 0xffffffffffffffff;
      uVar9 = 0;
      if (*(longlong *)(param_1 + 0x10) == 0) {
        lVar4 = *(longlong *)(param_1 + 8);
        uVar6 = 0;
      }
      else {
        do {
          lVar4 = *(longlong *)(param_1 + 8);
          lVar1 = *(longlong *)(lVar4 + uVar9 * 8);
          while (lVar1 != 0) {
            pbVar5 = &DAT_180a6d643;
            if (*(byte **)(lVar1 + 8) != (byte *)0x0) {
              pbVar5 = *(byte **)(lVar1 + 8);
            }
            uVar3 = 0xcbf29ce484222325;
            uVar6 = 0;
            if (*(uint *)(lVar1 + 0x10) != 0) {
              do {
                uVar3 = (uVar3 ^ *pbVar5) * 0x100000001b3;
                uVar8 = (int)uVar6 + 1;
                uVar6 = (ulonglong)uVar8;
                pbVar5 = pbVar5 + 1;
              } while (uVar8 < *(uint *)(lVar1 + 0x10));
            }
            *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar9 * 8) = *(undefined8 *)(lVar1 + 0x80);
            *(undefined8 *)(lVar1 + 0x80) = *(undefined8 *)((longlong)_Dst_00 + (uVar3 % uVar7) * 8)
            ;
            *(longlong *)((longlong)_Dst_00 + (uVar3 % uVar7) * 8) = lVar1;
            lVar4 = *(longlong *)(param_1 + 8);
            lVar1 = *(longlong *)(lVar4 + uVar9 * 8);
          }
          uVar9 = uVar9 + 1;
          uVar6 = *(ulonglong *)(param_1 + 0x10);
        } while (uVar9 < uVar6);
      }
      if ((1 < uVar6) && (lVar4 != 0)) {
        FUN_18074b280();
      }
      *(ulonglong *)(param_1 + 0x10) = uVar7;
      *(void **)(param_1 + 8) = _Dst_00;
    }
    *(undefined8 *)(lVar2 + 0x80) = *(undefined8 *)((longlong)_Dst_00 + uVar10 * 8);
    *(longlong *)(*(longlong *)(param_1 + 8) + uVar10 * 8) = lVar2;
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
    lVar4 = *(longlong *)(param_1 + 8);
    *param_2 = lVar2;
    param_2[1] = lVar4 + uVar10 * 8;
    *(undefined1 *)(param_2 + 2) = 1;
  }
  else {
    lVar4 = *(longlong *)(param_1 + 8);
    *param_2 = lVar2;
    param_2[1] = lVar4 + uVar10 * 8;
    *(undefined1 *)(param_2 + 2) = 0;
  }
  return param_2;
}




// Function: string_hash_table_value_array_destruct
// Purpose: Destruct hash-table value objects stored in a contiguous array.
// Description: Iterates the value array, releases internal strings, and frees the backing allocation.

void string_hash_table_value_array_destruct(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x60) {
    unclassified_proc_18024db40(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: com_pointer_vector_release
// Purpose: Release COM pointers stored in a vector.
// Description: Calls Release on each interface pointer in the vector and frees the vector storage.

void com_pointer_vector_release(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x10) {
    if (*(longlong **)(lVar2 + 8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 8) + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: index_tree_lower_bound
// Purpose: Find the lower-bound node in an unsigned-key tree.
// Description: Walks the binary search tree and returns the node with the smallest key >= the input.

longlong * index_tree_lower_bound(longlong *param_1,ulonglong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  bool bVar5;
  
  plVar1 = (longlong *)param_1[2];
  plVar2 = param_1;
  if (plVar1 != (longlong *)0x0) {
    do {
      if ((ulonglong)plVar1[4] < *param_2) {
        plVar1 = (longlong *)*plVar1;
      }
      else {
        plVar2 = plVar1;
        plVar1 = (longlong *)plVar1[1];
      }
    } while (plVar1 != (longlong *)0x0);
  }
  if ((plVar2 != param_1) && ((ulonglong)plVar2[4] <= *param_2)) goto LAB_1802545d4;
  plVar1 = (longlong *)*param_1;
  if ((plVar2 == plVar1) || (plVar2 == param_1)) {
    if ((param_1[4] != 0) && (uVar3 = *param_2, plVar2 = plVar1, (ulonglong)plVar1[4] < uVar3)) {
LAB_18025457d:
      bVar5 = false;
      plVar1 = plVar2;
      goto LAB_18025457f;
    }
LAB_1802545e9:
    bVar5 = true;
    plVar1 = param_1;
    if ((longlong *)param_1[2] != (longlong *)0x0) {
      plVar2 = (longlong *)param_1[2];
      do {
        plVar1 = plVar2;
        bVar5 = *param_2 < (ulonglong)plVar1[4];
        if (bVar5) {
          plVar2 = (longlong *)plVar1[1];
        }
        else {
          plVar2 = (longlong *)*plVar1;
        }
      } while (plVar2 != (longlong *)0x0);
    }
    plVar2 = plVar1;
    if (bVar5) {
      if (plVar1 != (longlong *)param_1[1]) {
        plVar2 = (longlong *)FUN_180772390(plVar1);
        goto LAB_180254634;
      }
      uVar3 = *param_2;
    }
    else {
LAB_180254634:
      uVar3 = *param_2;
      if (uVar3 <= (ulonglong)plVar2[4]) goto LAB_1802545d4;
    }
LAB_18025463d:
    if ((plVar1 == param_1) || (uVar3 < (ulonglong)plVar1[4])) goto LAB_18025458c;
    uVar4 = 1;
  }
  else {
    plVar1 = (longlong *)FUN_180772760();
    uVar3 = *param_2;
    if ((uVar3 <= (ulonglong)plVar2[4]) || ((ulonglong)plVar1[4] <= uVar3)) goto LAB_1802545e9;
    if (*plVar2 == 0) goto LAB_18025457d;
    bVar5 = true;
LAB_18025457f:
    if (plVar1 == (longlong *)0x0) goto LAB_1802545e9;
    if (!bVar5) goto LAB_18025463d;
LAB_18025458c:
    uVar4 = 0;
  }
  plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(char)param_1[5]);
  plVar2[4] = *param_2;
  *(undefined4 *)(plVar2 + 5) = 0;
  FUN_1807727b0(plVar2,plVar1,param_1,uVar4);
  param_1[4] = param_1[4] + 1;
LAB_1802545d4:
  return plVar2 + 5;
}




// Function: string_hash_table_clear
// Purpose: Clear a string-keyed hash table.
// Description: Destroys every entry and resets the bucket count and size fields.

void string_hash_table_clear(longlong param_1)

{
  string_hash_table_clear_nodes();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: string_hash_table_find
// Purpose: Find a string-keyed node in a hash table.
// Description: Hashes the key, scans the matching bucket chain, and returns the node if the string matches.

longlong * string_hash_table_find(longlong param_1,longlong *param_2,longlong param_3)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  longlong lVar5;
  byte *pbVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  
  pbVar4 = *(byte **)(param_3 + 8);
  uVar3 = *(uint *)(param_3 + 0x10);
  pbVar6 = &DAT_180a6d643;
  if (pbVar4 != (byte *)0x0) {
    pbVar6 = pbVar4;
  }
  uVar7 = 0xcbf29ce484222325;
  uVar9 = 0;
  if (uVar3 != 0) {
    do {
      bVar2 = *pbVar6;
      pbVar6 = pbVar6 + 1;
      uVar9 = uVar9 + 1;
      uVar7 = (uVar7 ^ bVar2) * 0x100000001b3;
    } while (uVar9 < uVar3);
  }
  lVar5 = *(longlong *)(param_1 + 8);
  uVar7 = uVar7 % (ulonglong)*(uint *)(param_1 + 0x10);
  for (lVar8 = *(longlong *)(lVar5 + uVar7 * 8); lVar8 != 0; lVar8 = *(longlong *)(lVar8 + 0x28)) {
    uVar9 = *(uint *)(lVar8 + 0x10);
    if (uVar3 == uVar9) {
      if (uVar3 != 0) {
        pbVar6 = pbVar4;
        do {
          pbVar1 = pbVar6 + (*(longlong *)(lVar8 + 8) - (longlong)pbVar4);
          uVar9 = (uint)*pbVar6 - (uint)*pbVar1;
          if (uVar9 != 0) break;
          pbVar6 = pbVar6 + 1;
        } while (*pbVar1 != 0);
      }
LAB_18025475e:
      if (uVar9 == 0) goto LAB_18025476c;
    }
    else if (uVar3 == 0) goto LAB_18025475e;
  }
  lVar8 = 0;
LAB_18025476c:
  if (lVar8 == 0) {
    uVar7 = *(ulonglong *)(param_1 + 0x10);
    lVar8 = *(longlong *)(lVar5 + uVar7 * 8);
  }
  *param_2 = lVar8;
  param_2[1] = lVar5 + uVar7 * 8;
  return param_2;
}




// Function: pointer_vector_insert_one
// Purpose: Insert a single pointer into a pointer vector.
// Description: Reallocates the vector as needed, shifts trailing elements, and stores the new pointer.

longlong pointer_vector_insert_one(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  lVar5 = *param_1;
  lVar9 = (longlong)param_2 - lVar5 >> 3;
  lVar2 = param_1[1] - lVar5 >> 3;
  if (lVar2 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar2 + 1;
  uVar4 = param_1[2] - lVar5 >> 3;
  uVar10 = uVar1;
  if ((uVar4 <= 0x1fffffffffffffff - (uVar4 >> 1)) &&
     (uVar10 = (uVar4 >> 1) + uVar4, uVar10 < uVar1)) {
    uVar10 = uVar1;
  }
  lVar5 = uVar10 * 8;
  if (0x1fffffffffffffff < uVar10) {
    lVar5 = -1;
  }
  puVar3 = (undefined8 *)allocate_aligned_32(lVar5);
  puVar3[lVar9] = *param_3;
  puVar7 = (undefined8 *)param_1[1];
  puVar6 = (undefined8 *)*param_1;
  puVar8 = puVar3;
  if (param_2 == puVar7) {
    for (; puVar6 != puVar7; puVar6 = puVar6 + 1) {
      *puVar8 = *puVar6;
      puVar8 = puVar8 + 1;
    }
  }
  else {
    for (; puVar6 != param_2; puVar6 = puVar6 + 1) {
      *puVar8 = *puVar6;
      puVar8 = puVar8 + 1;
    }
    puVar6 = (undefined8 *)param_1[1];
    puVar7 = puVar3 + lVar9 + 1;
    for (; param_2 != puVar6; param_2 = param_2 + 1) {
      *puVar7 = *param_2;
      puVar7 = puVar7 + 1;
    }
  }
  FID_conflict__Change_array(param_1,puVar3,uVar1,uVar10);
  return *param_1 + lVar9 * 8;
}




// Function: varstring_vector_copy
// Purpose: Copy a vector of variable-length string records.
// Description: Allocates storage for the copy and duplicates each 0x28-byte record.

longlong varstring_vector_copy(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  FUN_180722e70();
  lVar4 = (*(longlong *)(param_2 + 0x28) - *(longlong *)(param_2 + 0x20)) / 0x28;
  uVar2 = *(uint *)(param_2 + 0x38);
  *(uint *)(param_1 + 0x38) = uVar2;
  if (lVar4 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 0x28,uVar2 & 0xff,param_4,uVar8);
  }
  *(longlong *)(param_1 + 0x20) = lVar3;
  *(longlong *)(param_1 + 0x28) = lVar3;
  *(longlong *)(param_1 + 0x30) = lVar3 + lVar4 * 0x28;
  lVar4 = *(longlong *)(param_1 + 0x20);
  lVar3 = *(longlong *)(param_2 + 0x28);
  lVar5 = *(longlong *)(param_2 + 0x20);
  if (lVar5 != lVar3) {
    lVar6 = lVar5 - lVar4;
    lVar7 = lVar4 - lVar5;
    do {
      FUN_180722e70(lVar4,lVar5);
      lVar1 = lVar7 + lVar5;
      *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar1 + 0x20 + lVar6);
      lVar4 = lVar4 + 0x28;
      lVar5 = lVar5 + 0x28;
    } while (lVar5 != lVar3);
  }
  *(longlong *)(param_1 + 0x28) = lVar4;
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 0x54);
  *(undefined1 *)(param_1 + 0x58) = *(undefined1 *)(param_2 + 0x58);
  *(undefined1 *)(param_1 + 0x59) = *(undefined1 *)(param_2 + 0x59);
  return param_1;
}




// Function: string_hash_table_key_match
// Purpose: Match a string key against hash-table nodes.
// Description: Walks the linked list for a bucket and returns the first node whose key equals the input.

longlong string_hash_table_key_match(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  longlong lVar5;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_3 + 0x10);
    do {
      iVar4 = *(int *)(param_2 + 0x10);
      if (iVar2 == iVar4) {
        if (iVar2 != 0) {
          pbVar3 = *(byte **)(param_3 + 8);
          lVar5 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
          do {
            pbVar1 = pbVar3 + lVar5;
            iVar4 = (uint)*pbVar3 - (uint)*pbVar1;
            if (iVar4 != 0) break;
            pbVar3 = pbVar3 + 1;
          } while (*pbVar1 != 0);
        }
LAB_180254a8e:
        if (iVar4 == 0) {
          return param_2;
        }
      }
      else if (iVar2 == 0) goto LAB_180254a8e;
      param_2 = *(longlong *)(param_2 + 0x80);
    } while (param_2 != 0);
  }
  return 0;
}




// Function: com_pointer_vector_grow
// Purpose: Grow a vector of COM pointers.
// Description: Reallocates the vector, copies existing records, and add-refs any non-null interface pointers.

void com_pointer_vector_grow(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  
  puVar7 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar7 >> 4) < param_2) {
    puVar10 = (undefined8 *)*param_1;
    lVar2 = (longlong)puVar7 - (longlong)puVar10 >> 4;
    uVar9 = lVar2 * 2;
    if (lVar2 == 0) {
      uVar9 = 1;
    }
    if (uVar9 < lVar2 + param_2) {
      uVar9 = lVar2 + param_2;
    }
    puVar3 = (undefined8 *)0x0;
    if (uVar9 != 0) {
      puVar3 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 << 4,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar7 = (undefined8 *)param_1[1];
      puVar10 = (undefined8 *)*param_1;
    }
    puVar4 = puVar3;
    if (puVar10 != puVar7) {
      lVar2 = (longlong)puVar10 - (longlong)puVar3;
      do {
        puVar4[1] = 0;
        *puVar4 = *(undefined8 *)(lVar2 + (longlong)puVar4);
        plVar8 = *(longlong **)(lVar2 + 8 + (longlong)puVar4);
        if (plVar8 != (longlong *)0x0) {
          (**(code **)(*plVar8 + 0x28))(plVar8);
        }
        plVar1 = (longlong *)puVar4[1];
        puVar4[1] = plVar8;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
        }
        puVar4 = puVar4 + 2;
      } while ((undefined8 *)(lVar2 + (longlong)puVar4) != puVar7);
    }
    if (param_2 != 0) {
      plVar8 = puVar4 + 1;
      uVar6 = param_2;
      do {
        *plVar8 = 0;
        plVar8[-1] = 0;
        plVar1 = (longlong *)*plVar8;
        *plVar8 = 0;
        if (plVar1 != (longlong *)0x0) {
          (**(code **)(*plVar1 + 0x38))();
        }
        plVar8 = plVar8 + 2;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    puVar4 = puVar4 + param_2 * 2;
    lVar2 = param_1[1];
    lVar5 = *param_1;
    if (lVar5 != lVar2) {
      do {
        if (*(longlong **)(lVar5 + 8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar5 + 8) + 0x38))();
        }
        lVar5 = lVar5 + 0x10;
      } while (lVar5 != lVar2);
      lVar5 = *param_1;
    }
    if (lVar5 != 0) {
      FUN_18074b280(lVar5);
    }
    *param_1 = (longlong)puVar3;
    param_1[2] = (longlong)(puVar3 + uVar9 * 2);
  }
  else {
    uVar9 = param_2;
    if (param_2 != 0) {
      do {
        puVar7[1] = 0;
        *puVar7 = 0;
        plVar8 = (longlong *)puVar7[1];
        puVar7[1] = 0;
        if (plVar8 != (longlong *)0x0) {
          (**(code **)(*plVar8 + 0x38))();
        }
        puVar7 = puVar7 + 2;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      puVar7 = (undefined8 *)param_1[1];
    }
    puVar4 = puVar7 + param_2 * 2;
  }
  param_1[1] = (longlong)puVar4;
  return;
}




// Function: string_hash_table_clear_nodes
// Purpose: Destroy only the nodes of a hash table.
// Description: Frees all node chains and resets the node count to zero without freeing buckets.

void string_hash_table_clear_nodes(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar5 = 0;
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  else {
    do {
      puVar4 = *(undefined8 **)(lVar2 + uVar5 * 8);
      while (puVar4 != (undefined8 *)0x0) {
        puVar3 = (undefined8 *)puVar4[5];
        *puVar4 = rglVarString::vftable;
        if (puVar4[1] != 0) {
          FUN_18074b280();
        }
        puVar4[1] = 0;
        *(undefined4 *)(puVar4 + 3) = 0;
        *puVar4 = rglString_base::vftable;
        FUN_18074b280(puVar4);
        puVar4 = puVar3;
      }
      *(undefined8 *)(lVar2 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}




// Function: string_hash_table_rehash
// Purpose: Rehash a string-keyed hash table.
// Description: Allocates a new bucket array, recomputes hashes, and relinks every node into the new buckets.

void string_hash_table_rehash(longlong param_1,ulonglong param_2)

{
  size_t _Size;
  byte bVar1;
  void *_Dst;
  ulonglong uVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  _Size = param_2 * 8;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
  memset(_Dst,0,_Size);
  *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
  uVar6 = 0;
  uVar2 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      lVar5 = *(longlong *)(*(longlong *)(param_1 + 8) + uVar6 * 8);
      if (lVar5 != 0) {
        do {
          pbVar3 = &DAT_180a6d643;
          if (*(byte **)(lVar5 + 8) != (byte *)0x0) {
            pbVar3 = *(byte **)(lVar5 + 8);
          }
          uVar4 = 0;
          uVar2 = 0xcbf29ce484222325;
          if (*(uint *)(lVar5 + 0x10) != 0) {
            do {
              bVar1 = *pbVar3;
              pbVar3 = pbVar3 + 1;
              uVar4 = uVar4 + 1;
              uVar2 = (uVar2 ^ bVar1) * 0x100000001b3;
            } while (uVar4 < *(uint *)(lVar5 + 0x10));
          }
          uVar2 = uVar2 % (param_2 & 0xffffffff);
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar6 * 8) = *(undefined8 *)(lVar5 + 0x28);
          *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)((longlong)_Dst + uVar2 * 8);
          *(longlong *)((longlong)_Dst + uVar2 * 8) = lVar5;
          lVar5 = *(longlong *)(*(longlong *)(param_1 + 8) + uVar6 * 8);
        } while (lVar5 != 0);
      }
      uVar2 = *(ulonglong *)(param_1 + 0x10);
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar2);
  }
  if ((1 < uVar2) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  *(ulonglong *)(param_1 + 0x10) = param_2;
  *(void **)(param_1 + 8) = _Dst;
  return;
}




// Function: varstring_vector_grow
// Purpose: Grow a vector of variable-length string records.
// Description: Allocates new storage, copies existing string records, and updates the vector pointers.

void varstring_vector_grow(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x28;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_180254f5e;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x28,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_180254f5e:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined4 *)(lVar4 + 0x18 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 3);
      puVar5 = puVar5 + 5;
      puVar1 = puVar3 + 4;
      puVar3 = puVar3 + 5;
    } while (puVar1 != puVar7);
  }
  FUN_180722e70(puVar5,param_2);
  *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(param_2 + 0x20);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 5;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 5);
  param_1[2] = (longlong)(puVar2 + lVar6 * 5);
  return;
}




// Function: hash_table_value_vector_grow
// Purpose: Grow the value vector backing a hash table.
// Description: Allocates new storage and copies the existing 0x60-byte value records.

void hash_table_value_vector_grow(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined4 *puVar11;
  
  puVar11 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
  lVar9 = ((longlong)puVar11 - (longlong)puVar5) / 0x60;
  puVar4 = (undefined8 *)0x0;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) goto LAB_180255139;
  }
  puVar4 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x60,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar11 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
LAB_180255139:
  puVar7 = puVar4;
  if (puVar5 != puVar11) {
    lVar10 = (longlong)puVar4 - (longlong)puVar5;
    puVar5 = puVar5 + 0xe;
    do {
      *puVar7 = rglString_base::vftable;
      *(undefined8 *)(lVar10 + -0x30 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + -0x28 + (longlong)puVar5) = 0;
      *puVar7 = rglVarString::vftable;
      *(undefined8 *)(lVar10 + -0x20 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar10 + -0x30 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + -0x28 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + -0x28 + (longlong)puVar5) = puVar5[-10];
      *(undefined8 *)(lVar10 + -0x30 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -0xc);
      *(undefined4 *)(lVar10 + -0x1c + (longlong)puVar5) = puVar5[-7];
      *(undefined4 *)(lVar10 + -0x20 + (longlong)puVar5) = puVar5[-8];
      puVar5[-10] = 0;
      *(undefined8 *)(puVar5 + -0xc) = 0;
      *(undefined8 *)(puVar5 + -8) = 0;
      puVar6 = (undefined8 *)((longlong)puVar5 + lVar10 + -0x18);
      *puVar6 = 0;
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *puVar5;
      uVar3 = *puVar6;
      *puVar6 = *(undefined8 *)(puVar5 + -6);
      *(undefined8 *)(puVar5 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -0x10 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -4);
      *(undefined8 *)(puVar5 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar10 + -8 + (longlong)puVar5);
      *(undefined8 *)(lVar10 + -8 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -2);
      *(undefined8 *)(puVar5 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar10 + (longlong)puVar5);
      *(undefined4 *)(lVar10 + (longlong)puVar5) = *puVar5;
      *puVar5 = uVar2;
      *(undefined4 *)(lVar10 + 8 + (longlong)puVar5) = puVar5[2];
      *(undefined4 *)(lVar10 + 0xc + (longlong)puVar5) = puVar5[3];
      *(undefined4 *)(lVar10 + 0x10 + (longlong)puVar5) = puVar5[4];
      *(undefined4 *)(lVar10 + 0x14 + (longlong)puVar5) = puVar5[5];
      *(undefined4 *)(lVar10 + 0x18 + (longlong)puVar5) = puVar5[6];
      *(undefined4 *)(lVar10 + 0x1c + (longlong)puVar5) = puVar5[7];
      *(undefined1 *)(lVar10 + 0x20 + (longlong)puVar5) = *(undefined1 *)(puVar5 + 8);
      *(undefined1 *)(lVar10 + 0x21 + (longlong)puVar5) = *(undefined1 *)((longlong)puVar5 + 0x21);
      puVar7 = puVar7 + 0xc;
      puVar1 = puVar5 + 10;
      puVar5 = puVar5 + 0x18;
    } while (puVar1 != puVar11);
  }
  varstring_vector_copy(puVar7,param_2);
  lVar10 = param_1[1];
  lVar8 = *param_1;
  if (lVar8 != lVar10) {
    do {
      unclassified_proc_18024db40(lVar8);
      lVar8 = lVar8 + 0x60;
    } while (lVar8 != lVar10);
    lVar8 = *param_1;
  }
  if (lVar8 != 0) {
    FUN_18074b280(lVar8);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar7 + 0xc);
  param_1[2] = (longlong)(puVar4 + lVar9 * 0xc);
  return;
}




// Function: string_pointer_sort
// Purpose: Partition/sort an array of string pointers.
// Description: Rearranges string pointers using introsort and string-key comparisons.

void string_pointer_sort(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  byte *pbVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong local_res8;
  longlong *local_38;
  longlong *local_30;
  
  lVar3 = (longlong)param_2 - (longlong)param_1;
  while (lVar3 = lVar3 >> 3, 0x20 < lVar3) {
    if (param_3 < 1) {
      if (0x20 < lVar3) {
        uVar6 = (longlong)param_2 - (longlong)param_1 >> 3;
        lVar3 = (longlong)param_2 - (longlong)param_1 >> 4;
        if (0 < lVar3) {
          lVar9 = (longlong)(uVar6 - 1) >> 1;
          do {
            lVar2 = param_1[lVar3 + -1];
            lVar3 = lVar3 + -1;
            lVar10 = lVar3;
            while (lVar10 < lVar9) {
              lVar11 = lVar10 * 2 + 2;
              if (*(int *)(param_1[lVar10 * 2 + 1] + 0x10) != 0) {
                if (*(int *)(param_1[lVar11] + 0x10) != 0) {
                  pbVar4 = *(byte **)(param_1[lVar10 * 2 + 1] + 8);
                  lVar14 = *(longlong *)(param_1[lVar11] + 8) - (longlong)pbVar4;
                  do {
                    bVar1 = *pbVar4;
                    uVar5 = (uint)pbVar4[lVar14];
                    if (bVar1 != uVar5) break;
                    pbVar4 = pbVar4 + 1;
                  } while (uVar5 != 0);
                  if ((int)(bVar1 - uVar5) < 1) goto LAB_1802554ce;
                }
                lVar11 = lVar10 * 2 + 1;
              }
LAB_1802554ce:
              param_1[lVar10] = param_1[lVar11];
              lVar10 = lVar11;
            }
            if ((lVar10 == lVar9) && ((uVar6 & 1) == 0)) {
              param_1[lVar10] = param_1[uVar6 - 1];
              lVar10 = uVar6 - 1;
            }
            while (lVar3 < lVar10) {
              lVar14 = lVar10 + -1 >> 1;
              lVar11 = param_1[lVar14];
              if (*(int *)(lVar2 + 0x10) == 0) break;
              if (*(int *)(lVar11 + 0x10) != 0) {
                pbVar4 = *(byte **)(lVar2 + 8);
                lVar12 = *(longlong *)(lVar11 + 8) - (longlong)pbVar4;
                do {
                  bVar1 = *pbVar4;
                  uVar5 = (uint)pbVar4[lVar12];
                  if (bVar1 != uVar5) break;
                  pbVar4 = pbVar4 + 1;
                } while (uVar5 != 0);
                if ((int)(bVar1 - uVar5) < 1) break;
              }
              param_1[lVar10] = lVar11;
              lVar10 = lVar14;
            }
            param_1[lVar10] = lVar2;
          } while (0 < lVar3);
        }
        if ((longlong)uVar6 < 2) {
          return;
        }
        param_2 = param_2 + -1;
        do {
          if (1 < (longlong)uVar6) {
            local_res8 = *param_2;
            *param_2 = *param_1;
            string_pointer_heap_sift_down(param_1,0,(longlong)param_2 - (longlong)param_1 >> 3,&local_res8,param_4);
          }
          param_2 = param_2 + -1;
          uVar6 = (8 - (longlong)param_1) + (longlong)param_2 >> 3;
        } while (1 < (longlong)uVar6);
        return;
      }
      break;
    }
    string_pointer_introsort(&local_38,param_1,param_2,param_4);
    plVar7 = local_30;
    plVar8 = local_38;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)((longlong)local_38 - (longlong)param_1 & 0xfffffffffffffff8U) <
        (longlong)((longlong)param_2 - (longlong)local_30 & 0xfffffffffffffff8U)) {
      string_pointer_sort(param_1,local_38,param_3,param_4);
      plVar8 = param_2;
      param_1 = plVar7;
    }
    else {
      string_pointer_sort(local_30,param_2,param_3,param_4);
    }
    param_2 = plVar8;
    lVar3 = (longlong)plVar8 - (longlong)param_1;
  }
  if (((1 < lVar3) && (param_1 != param_2)) && (plVar8 = param_1 + 1, plVar8 != param_2)) {
    plVar7 = param_1 + 2;
    do {
      lVar3 = *plVar8;
      plVar13 = plVar8;
      if (*(int *)(*param_1 + 0x10) == 0) {
LAB_1802555d0:
        while( true ) {
          lVar9 = plVar13[-1];
          if (*(int *)(lVar9 + 0x10) == 0) break;
          if (*(int *)(lVar3 + 0x10) != 0) {
            pbVar4 = *(byte **)(lVar9 + 8);
            lVar10 = *(longlong *)(lVar3 + 8) - (longlong)pbVar4;
            do {
              bVar1 = *pbVar4;
              uVar5 = (uint)pbVar4[lVar10];
              if (bVar1 != uVar5) break;
              pbVar4 = pbVar4 + 1;
            } while (uVar5 != 0);
            if ((int)(bVar1 - uVar5) < 1) break;
          }
          *plVar13 = lVar9;
          plVar13 = plVar13 + -1;
        }
        *plVar13 = lVar3;
      }
      else {
        if (*(int *)(lVar3 + 0x10) != 0) {
          pbVar4 = *(byte **)(*param_1 + 8);
          lVar9 = *(longlong *)(lVar3 + 8) - (longlong)pbVar4;
          do {
            bVar1 = *pbVar4;
            uVar5 = (uint)pbVar4[lVar9];
            if (bVar1 != uVar5) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar5 != 0);
          if ((int)(bVar1 - uVar5) < 1) goto LAB_1802555d0;
        }
        FUN_1801ae220(&local_res8);
        memmove((void *)((longlong)plVar7 - ((longlong)plVar8 - (longlong)param_1)),param_1,
                (longlong)plVar8 - (longlong)param_1);
        *param_1 = lVar3;
      }
      plVar8 = plVar8 + 1;
      plVar7 = plVar7 + 1;
    } while (plVar8 != param_2);
  }
  return;
}




// Function: varstring_vector_assign_range
// Purpose: Assign a range of string records to a vector.
// Description: Allocates exact capacity, copies the range, and destructs the old contents.

void varstring_vector_assign_range(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong lVar8;
  
  lVar8 = param_3 - param_2;
  uVar4 = lVar8 / 0x28;
  lVar5 = *param_1;
  if ((ulonglong)((param_1[2] - lVar5) / 0x28) < uVar4) {
    lVar5 = 0;
    if (uVar4 != 0) {
      lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar4 * 0x28,(char)param_1[3]);
    }
    varstring_vector_uninitialized_move(param_2,param_3,lVar5);
    puVar2 = (undefined8 *)param_1[1];
    puVar7 = (undefined8 *)*param_1;
    if (puVar7 != puVar2) {
      do {
        *puVar7 = rglVarString::vftable;
        if (puVar7[1] != 0) {
          FUN_18074b280();
        }
        puVar7[1] = 0;
        *(undefined4 *)(puVar7 + 3) = 0;
        *puVar7 = rglString_base::vftable;
        puVar7 = puVar7 + 5;
      } while (puVar7 != puVar2);
      puVar7 = (undefined8 *)*param_1;
    }
    if (puVar7 != (undefined8 *)0x0) {
      FUN_18074b280(puVar7);
    }
    *param_1 = lVar5;
    lVar5 = uVar4 * 0x28 + lVar5;
    param_1[1] = lVar5;
    param_1[2] = lVar5;
  }
  else {
    uVar3 = (param_1[1] - lVar5) / 0x28;
    if (uVar3 < uVar4) {
      lVar1 = param_2 + uVar3 * 0x28;
      varstring_vector_uninitialized_copy(param_2,lVar1,lVar5,lVar8,0xfffffffffffffffe);
      lVar5 = varstring_vector_uninitialized_move(lVar1,param_3,param_1[1]);
      param_1[1] = lVar5;
    }
    else {
      puVar6 = (undefined8 *)varstring_vector_uninitialized_copy(param_2,param_3,lVar5,lVar8,0xfffffffffffffffe);
      puVar2 = (undefined8 *)param_1[1];
      for (puVar7 = puVar6; puVar7 != puVar2; puVar7 = puVar7 + 5) {
        *puVar7 = rglVarString::vftable;
        if (puVar7[1] != 0) {
          FUN_18074b280();
        }
        puVar7[1] = 0;
        *(undefined4 *)(puVar7 + 3) = 0;
        *puVar7 = rglString_base::vftable;
      }
      param_1[1] = (longlong)puVar6;
    }
  }
  return;
}




// Function: string_pointer_introsort
// Purpose: Introsort an array of string pointers.
// Description: Selects pivot strategies, partitions, and recurses until the array is ordered.

void string_pointer_introsort(ulonglong *param_1,longlong *param_2,longlong *param_3)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  longlong *plVar11;
  
  plVar11 = param_2 + ((longlong)param_3 - (longlong)param_2 >> 4);
  lVar2 = (longlong)param_3 + (-8 - (longlong)param_2) >> 3;
  if (lVar2 < 0x29) {
    plVar8 = param_3 + -1;
    plVar5 = param_2;
  }
  else {
    lVar2 = lVar2 + 1 >> 3;
    string_pointer_compare_swap(param_2,param_2 + lVar2,param_2 + lVar2 * 2);
    string_pointer_compare_swap(plVar11 + -lVar2,plVar11,plVar11 + lVar2);
    plVar8 = param_3 + (-1 - lVar2);
    string_pointer_compare_swap(param_3 + lVar2 * -2 + -1,plVar8,param_3 + -1);
    plVar5 = param_2 + lVar2;
  }
  string_pointer_compare_swap(plVar5,plVar11,plVar8);
  plVar5 = plVar11 + 1;
  if (param_2 < plVar11) {
    lVar2 = *plVar11;
    do {
      lVar10 = plVar11[-1];
      plVar8 = plVar11 + -1;
      if (*(int *)(lVar2 + 0x10) != 0) {
        if (*(int *)(lVar10 + 0x10) == 0) break;
        pbVar3 = *(byte **)(lVar2 + 8);
        lVar9 = *(longlong *)(lVar10 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar9];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if (0 < (int)(bVar1 - uVar4)) break;
      }
      if (*(int *)(lVar10 + 0x10) != 0) {
        if (*(int *)(lVar2 + 0x10) == 0) break;
        pbVar3 = *(byte **)(lVar10 + 8);
        lVar2 = *(longlong *)(lVar2 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar2];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if (0 < (int)(bVar1 - uVar4)) break;
      }
      lVar2 = lVar10;
      plVar11 = plVar8;
    } while (param_2 < plVar8);
  }
  plVar8 = plVar5;
  plVar7 = plVar11;
  if (plVar5 < param_3) {
    lVar2 = *plVar11;
    do {
      lVar10 = *plVar5;
      plVar8 = plVar5;
      if (*(int *)(lVar2 + 0x10) != 0) {
        if (*(int *)(lVar10 + 0x10) == 0) break;
        pbVar3 = *(byte **)(lVar2 + 8);
        lVar9 = *(longlong *)(lVar10 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar9];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if (0 < (int)(bVar1 - uVar4)) break;
      }
      if (*(int *)(lVar10 + 0x10) != 0) {
        if (*(int *)(lVar2 + 0x10) == 0) break;
        pbVar3 = *(byte **)(lVar10 + 8);
        lVar10 = *(longlong *)(lVar2 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar10];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if (0 < (int)(bVar1 - uVar4)) break;
      }
      plVar5 = plVar5 + 1;
      plVar8 = plVar5;
    } while (plVar5 < param_3);
  }
joined_r0x000180255a09:
  do {
    plVar6 = plVar7;
    if (param_3 <= plVar5) goto joined_r0x000180255a99;
    lVar2 = *plVar5;
    lVar10 = *plVar11;
    if (*(int *)(lVar2 + 0x10) == 0) {
LAB_180255a47:
      if (*(int *)(lVar10 + 0x10) != 0) {
        if (*(int *)(lVar2 + 0x10) != 0) {
          pbVar3 = *(byte **)(lVar10 + 8);
          lVar10 = *(longlong *)(lVar2 + 8) - (longlong)pbVar3;
          do {
            bVar1 = *pbVar3;
            uVar4 = (uint)pbVar3[lVar10];
            if (bVar1 != uVar4) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar4 != 0);
          if ((int)(bVar1 - uVar4) < 1) goto LAB_180255a77;
        }
joined_r0x000180255a99:
        for (; param_2 < plVar7; plVar7 = plVar7 + -1) {
          plVar6 = plVar6 + -1;
          lVar2 = *plVar11;
          lVar10 = *plVar6;
          if (*(int *)(lVar2 + 0x10) == 0) {
LAB_180255ae9:
            if (*(int *)(lVar10 + 0x10) != 0) {
              if (*(int *)(lVar2 + 0x10) == 0) break;
              pbVar3 = *(byte **)(lVar10 + 8);
              lVar2 = *(longlong *)(lVar2 + 8) - (longlong)pbVar3;
              do {
                bVar1 = *pbVar3;
                uVar4 = (uint)pbVar3[lVar2];
                if (bVar1 != uVar4) break;
                pbVar3 = pbVar3 + 1;
              } while (uVar4 != 0);
              if (0 < (int)(bVar1 - uVar4)) break;
            }
            plVar11 = plVar11 + -1;
            if (plVar11 != plVar6) {
              lVar2 = *plVar11;
              *plVar11 = lVar10;
              *plVar6 = lVar2;
            }
          }
          else if (*(int *)(lVar10 + 0x10) != 0) {
            pbVar3 = *(byte **)(lVar2 + 8);
            lVar9 = *(longlong *)(lVar10 + 8) - (longlong)pbVar3;
            do {
              bVar1 = *pbVar3;
              uVar4 = (uint)pbVar3[lVar9];
              if (bVar1 != uVar4) break;
              pbVar3 = pbVar3 + 1;
            } while (uVar4 != 0);
            if ((int)(bVar1 - uVar4) < 1) goto LAB_180255ae9;
          }
        }
        if (plVar7 == param_2) {
          if (plVar5 == param_3) {
            *param_1 = (ulonglong)plVar11;
            param_1[1] = (ulonglong)plVar8;
            return;
          }
          if (plVar8 != plVar5) {
            lVar2 = *plVar11;
            *plVar11 = *plVar8;
            *plVar8 = lVar2;
          }
          lVar2 = *plVar11;
          *plVar11 = *plVar5;
          plVar11 = plVar11 + 1;
          *plVar5 = lVar2;
          plVar5 = plVar5 + 1;
          plVar8 = plVar8 + 1;
        }
        else {
          plVar7 = plVar7 + -1;
          if (plVar5 == param_3) {
            plVar11 = plVar11 + -1;
            if (plVar7 == plVar11) {
              lVar2 = *plVar11;
              *plVar11 = plVar8[-1];
              plVar8[-1] = lVar2;
              plVar8 = plVar8 + -1;
            }
            else {
              plVar8 = plVar8 + -1;
              lVar2 = *plVar7;
              *plVar7 = *plVar11;
              *plVar11 = lVar2;
              *plVar11 = *plVar8;
              *plVar8 = lVar2;
            }
          }
          else {
            lVar2 = *plVar5;
            *plVar5 = *plVar7;
            plVar5 = plVar5 + 1;
            *plVar7 = lVar2;
          }
        }
        goto joined_r0x000180255a09;
      }
LAB_180255a77:
      if (plVar8 != plVar5) {
        lVar10 = *plVar8;
        *plVar8 = lVar2;
        *plVar5 = lVar10;
      }
      plVar8 = plVar8 + 1;
    }
    else if (*(int *)(lVar10 + 0x10) != 0) {
      pbVar3 = *(byte **)(lVar2 + 8);
      lVar9 = *(longlong *)(lVar10 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar4 = (uint)pbVar3[lVar9];
        if (bVar1 != uVar4) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar4 != 0);
      if ((int)(bVar1 - uVar4) < 1) goto LAB_180255a47;
    }
    plVar5 = plVar5 + 1;
  } while( true );
}




// Function: varstring_vector_uninitialized_copy
// Purpose: Uninitialized-copy string records to new storage.
// Description: Duplicates source string records into destination storage, preserving length and capacity.

longlong varstring_vector_uninitialized_copy(longlong param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong _Size;
  longlong lVar3;
  
  lVar3 = (param_2 - param_1) / 0x28;
  if (0 < lVar3) {
    plVar2 = (longlong *)(param_1 + 8);
    param_1 = param_3 - param_1;
    do {
      uVar1 = *(uint *)(plVar2 + 1);
      _Size = (ulonglong)uVar1;
      if (*plVar2 != 0) {
        FUN_180722b50(param_3,_Size);
      }
      if (uVar1 != 0) {
        memcpy(*(void **)(param_1 + (longlong)plVar2),(void *)*plVar2,_Size);
      }
      *(uint *)(param_1 + 8 + (longlong)plVar2) = uVar1;
      if (*(longlong *)(param_1 + (longlong)plVar2) != 0) {
        *(undefined1 *)(_Size + *(longlong *)(param_1 + (longlong)plVar2)) = 0;
      }
      lVar3 = lVar3 + -1;
      *(undefined4 *)(param_1 + 0x14 + (longlong)plVar2) = *(undefined4 *)((longlong)plVar2 + 0x14);
      param_3 = param_3 + 0x28;
      *(int *)(param_1 + 0x18 + (longlong)plVar2) = (int)plVar2[3];
      plVar2 = plVar2 + 5;
    } while (0 < lVar3);
  }
  return param_3;
}




// Function: varstring_vector_uninitialized_move
// Purpose: Uninitialized-move string records to new storage.
// Description: Copies source string records into destination storage and transfers their payloads.

longlong varstring_vector_uninitialized_move(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (param_1 != param_2) {
    lVar3 = param_1 - param_3;
    lVar2 = param_3 - param_1;
    do {
      FUN_180722e70(param_3,param_1);
      lVar1 = param_1 + lVar2;
      *(undefined4 *)(lVar1 + 0x20) = *(undefined4 *)(lVar1 + 0x20 + lVar3);
      param_3 = param_3 + 0x28;
      param_1 = param_1 + 0x28;
    } while (param_1 != param_2);
  }
  return param_3;
}




// Function: string_pointer_heap_sift_down
// Purpose: Sift down a heap of string pointers.
// Description: Restores the heap property by moving the indicated element down the tree.

void string_pointer_heap_sift_down(longlong param_1,longlong param_2,ulonglong param_3,longlong *param_4)

{
  byte bVar1;
  longlong lVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  
  lVar6 = (longlong)(param_3 - 1) >> 1;
  lVar8 = param_2;
  while (lVar8 < lVar6) {
    lVar7 = *(longlong *)(param_1 + 8 + lVar8 * 0x10);
    lVar5 = lVar8 * 2 + 2;
    if (*(int *)(lVar7 + 0x10) != 0) {
      lVar2 = *(longlong *)(param_1 + lVar5 * 8);
      if (*(int *)(lVar2 + 0x10) != 0) {
        pbVar3 = *(byte **)(lVar7 + 8);
        lVar7 = *(longlong *)(lVar2 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar7];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if ((int)(bVar1 - uVar4) < 1) goto LAB_180255ddb;
      }
      lVar5 = lVar8 * 2 + 1;
    }
LAB_180255ddb:
    *(undefined8 *)(param_1 + lVar8 * 8) = *(undefined8 *)(param_1 + lVar5 * 8);
    lVar8 = lVar5;
  }
  if ((lVar8 == lVar6) && ((param_3 & 1) == 0)) {
    *(undefined8 *)(param_1 + lVar8 * 8) = *(undefined8 *)(param_1 + -8 + param_3 * 8);
    lVar8 = param_3 - 1;
  }
  if (param_2 < lVar8) {
    do {
      lVar6 = *param_4;
      lVar7 = lVar8 + -1 >> 1;
      lVar5 = *(longlong *)(param_1 + lVar7 * 8);
      if (*(int *)(lVar6 + 0x10) == 0) goto LAB_180255e6f;
      if (*(int *)(lVar5 + 0x10) != 0) {
        pbVar3 = *(byte **)(lVar6 + 8);
        lVar6 = *(longlong *)(lVar5 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar6];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if ((int)(bVar1 - uVar4) < 1) goto LAB_180255e6c;
      }
      *(longlong *)(param_1 + lVar8 * 8) = lVar5;
      lVar8 = lVar7;
    } while (param_2 < lVar7);
    *(longlong *)(param_1 + lVar7 * 8) = *param_4;
  }
  else {
LAB_180255e6c:
    lVar6 = *param_4;
LAB_180255e6f:
    *(longlong *)(param_1 + lVar8 * 8) = lVar6;
  }
  return;
}




// Function: hash_node_string_destruct
// Purpose: Destruct a hash node's string payload.
// Description: Calls the node string destructor and returns the node to the base string vftable.

void hash_node_string_destruct(undefined8 *param_1)

{
  unclassified_proc_18024db40(param_1 + 4);
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




// Function: string_pointer_compare_swap
// Purpose: Compare and swap two string pointers.
// Description: Returns the strings in ascending order by swapping them when the first is greater.

void string_pointer_compare_swap(longlong *param_1,longlong *param_2,longlong *param_3)

{
  byte bVar1;
  longlong lVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar2 = *param_1;
  lVar7 = *param_2;
  if (*(int *)(lVar2 + 0x10) != 0) {
    if (*(int *)(lVar7 + 0x10) == 0) {
      bVar3 = true;
    }
    else {
      pbVar4 = *(byte **)(lVar2 + 8);
      lVar6 = *(longlong *)(lVar7 + 8) - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar5 = (uint)pbVar4[lVar6];
        if (bVar1 != uVar5) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar5 != 0);
      bVar3 = 0 < (int)(bVar1 - uVar5);
    }
    if (bVar3) {
      *param_2 = lVar2;
      *param_1 = lVar7;
      lVar7 = *param_2;
    }
  }
  lVar2 = *param_3;
  if (*(int *)(lVar7 + 0x10) != 0) {
    if (*(int *)(lVar2 + 0x10) != 0) {
      pbVar4 = *(byte **)(lVar7 + 8);
      lVar6 = *(longlong *)(lVar2 + 8) - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar5 = (uint)pbVar4[lVar6];
        if (bVar1 != uVar5) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) {
        return;
      }
    }
    *param_3 = lVar7;
    *param_2 = lVar2;
    lVar7 = *param_1;
    if (*(int *)(lVar7 + 0x10) != 0) {
      if (*(int *)(lVar2 + 0x10) != 0) {
        pbVar4 = *(byte **)(lVar7 + 8);
        lVar6 = *(longlong *)(lVar2 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar6];
          if (bVar1 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar1 - uVar5) < 1) {
          return;
        }
      }
      *param_2 = lVar7;
      *param_1 = lVar2;
    }
  }
  return;
}




// Function: fmod_error_string
// Purpose: Map an FMOD error code to a human-readable string.
// Description: Switches on the error code and returns the corresponding FMOD status message.

char * fmod_error_string(undefined4 param_1)

{
  switch(param_1) {
  case 0:
    return "No errors.";
  case 1:
    return 
    "Tried to call a function on a data type that does not allow this type of functionality (ie calling Sound::lock on a streaming sound)."
    ;
  case 2:
    return "Error trying to allocate a channel.";
  case 3:
    return "The specified channel has been reused to play another sound.";
  case 4:
    return "DMA Failure.  See debug output for more information.";
  case 5:
    return 
    "DSP connection error.  Connection possibly caused a cyclic dependency or connected dsps with incompatible buffer counts."
    ;
  case 6:
    return 
    "DSP return code from a DSP process query callback.  Tells mixer not to call the process callback and therefore not consume CPU.  Use this to optimize the DSP graph."
    ;
  case 7:
    return 
    "DSP Format error.  A DSP unit may have attempted to connect to this network with the wrong format, or a matrix may have been set with the wrong size if the target unit has a specified channel map."
    ;
  case 8:
    return 
    "DSP is already in the mixer\'s DSP network. It must be removed before being reinserted or released."
    ;
  case 9:
    return "DSP connection error.  Couldn\'t find the DSP unit specified.";
  case 10:
    return 
    "DSP operation error.  Cannot perform operation on this DSP as it is reserved by the system.";
  case 0xb:
    return 
    "DSP return code from a DSP process query callback.  Tells mixer silence would be produced from read, so go idle and not consume CPU.  Use this to optimize the DSP graph."
    ;
  case 0xc:
    return "DSP operation cannot be performed on a DSP of this type.";
  case 0xd:
    return "Error loading file.";
  case 0xe:
    return 
    "Couldn\'t perform seek operation.  This is a limitation of the medium (ie netstreams) or the file format."
    ;
  case 0xf:
    return "Media was ejected while reading.";
  case 0x10:
    return "End of file unexpectedly reached while trying to read essential data (truncated?).";
  case 0x11:
    return "End of current chunk reached while trying to read data.";
  case 0x12:
    return "File not found.";
  case 0x13:
    return "Unsupported file or audio format.";
  case 0x14:
    return 
    "There is a version mismatch between the FMOD header and either the FMOD Studio library or the FMOD Low Level library."
    ;
  case 0x15:
    return "A HTTP error occurred. This is a catch-all for HTTP errors not listed elsewhere.";
  case 0x16:
    return "The specified resource requires authentication or is forbidden.";
  case 0x17:
    return "Proxy authentication is required to access the specified resource.";
  case 0x18:
    return "A HTTP server error occurred.";
  case 0x19:
    return "The HTTP request timed out.";
  case 0x1a:
    return "FMOD was not initialized correctly to support this function.";
  case 0x1b:
    return "Cannot call this command after System::init.";
  case 0x1c:
    return 
    "An error occured in the FMOD system. Use the logging version of FMOD for more information.";
  case 0x1d:
    return "Value passed in was a NaN, Inf or denormalized float.";
  case 0x1e:
    return "An invalid object handle was used.";
  case 0x1f:
    return "An invalid parameter_180880e10 was passed to this function.";
  case 0x20:
    return "An invalid seek position was passed to this function.";
  case 0x21:
    return "An invalid speaker was passed to this function based on the current speaker mode.";
  case 0x22:
    return "The syncpoint did not come from this sound handle.";
  case 0x23:
    return "Tried to call a function on a thread that is not supported.";
  case 0x24:
    return "The vectors passed in are not unit length, or perpendicular.";
  case 0x25:
    return "Reached maximum audible playback count for this sound\'s soundgroup.";
  case 0x26:
    return "Not enough memory or resources.";
  case 0x27:
    return 
    "Can\'t use FMOD_OPENMEMORY_POINT on non PCM source data, or non mp3/xma/adpcm data if FMOD_CREATECOMPRESSEDSAMPLE was used."
    ;
  case 0x28:
    return "Tried to call a command on a 2d sound when the command was meant for 3d sound.";
  case 0x29:
    return "Tried to use a feature that requires hardware support.";
  case 0x2a:
    return "Couldn\'t connect to the specified host.";
  case 0x2b:
    return 
    "A socket error occurred.  This is a catch-all for socket-related errors not listed elsewhere.";
  case 0x2c:
    return "The specified URL couldn\'t be resolved.";
  case 0x2d:
    return "Operation on a non-blocking socket could not complete immediately.";
  case 0x2e:
    return "Operation could not be performed because specified sound/DSP connection is not ready.";
  case 0x2f:
    return 
    "Error initializing output device, but more specifically, the output device is already in use and cannot be reused."
    ;
  case 0x30:
    return "Error creating hardware sound buffer.";
  case 0x31:
    return 
    "A call to a standard soundcard driver failed, which could possibly mean a bug in the driver or resources were missing or exhausted."
    ;
  case 0x32:
    return "Soundcard does not support the specified format.";
  case 0x33:
    return "Error initializing output device.";
  case 0x34:
    return 
    "The output device has no drivers installed.  If pre-init, FMOD_OUTPUT_NOSOUND is selected as the output mode.  If post-init, the function just fails."
    ;
  case 0x35:
    return "An unspecified error has been returned from a plugin.";
  case 0x36:
    return "A requested output, dsp unit type or codec was not available.";
  case 0x37:
    return 
    "A resource that the plugin requires cannot be allocated or found. (ie the DLS file for MIDI playback)"
    ;
  case 0x38:
    return "A plugin was built with an unsupported SDK version.";
  case 0x39:
    return "An error occurred trying to initialize the recording device.";
  case 0x3a:
    return 
    "Reverb properties cannot be set on this channel because a parent channelgroup owns the reverb connection."
    ;
  case 0x3b:
    return 
    "Specified instance in FMOD_REVERB_PROPERTIES couldn\'t be set. Most likely because it is an invalid instance number or the reverb doesn\'t exist."
    ;
  case 0x3c:
    return 
    "The error occurred because the sound referenced contains subsounds when it shouldn\'t have, or it doesn\'t contain subsounds when it should have.  The operation may also not be able to be performed on a parent sound."
    ;
  case 0x3d:
    return 
    "This subsound is already being used by another sound, you cannot have more than one parent to a sound.  Null out the other parent\'s entry first."
    ;
  case 0x3e:
    return 
    "Shared subsounds cannot be replaced or moved from their parent stream, such as when the parent stream is an FSB file."
    ;
  case 0x3f:
    return "The specified tag could not be found or there are no tags.";
  case 0x40:
    return 
    "The sound created exceeds the allowable input channel count.  This can be increased using the \'maxinputchannels\' parameter_180880e10 in System::setSoftwareFormat."
    ;
  case 0x41:
    return "The retrieved string is too long to fit in the supplied buffer and has been truncated.";
  case 0x42:
    return "Something in FMOD hasn\'t been implemented when it should be. Contact support.";
  case 0x43:
    return "This command failed because System::init or System::setDriver was not called.";
  case 0x44:
    return 
    "A command issued was not supported by this object.  Possibly a plugin without certain callbacks specified."
    ;
  case 0x45:
    return "The version number of this file format is not supported.";
  case 0x46:
    return "The specified bank has already been loaded.";
  case 0x47:
    return "The live update connection failed due to the game already being connected.";
  case 0x48:
    return "The live update connection failed due to the game data being out of sync with the tool."
    ;
  case 0x49:
    return "The live update connection timed out.";
  case 0x4a:
    return "The requested event, parameter_180880e10, bus or vca could not be found.";
  case 0x4b:
    return "The Studio::System object is not yet initialized.";
  case 0x4c:
    return "The specified resource is not loaded, so it can\'t be unloaded.";
  case 0x4d:
    return "An invalid string was passed to this function.";
  case 0x4e:
    return "The specified resource is already locked.";
  case 0x4f:
    return "The specified resource is not locked, so it can\'t be unlocked.";
  case 0x50:
    return "The specified recording driver has been disconnected.";
  case 0x51:
    return "The length provided exceeds the allowable limit.";
  default:
    return "Unknown error.";
  }
}




// Function: fmod_sound_manager_delete
// Purpose: Delete an FMOD sound manager instance.
// Description: Invokes the sound manager destructor and frees memory if the delete flag is set.

void * fmod_sound_manager_delete(void *param_1,ulonglong param_2)

{
  sound_manager_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: fmod_sound_manager_constructor
// Purpose: Construct an FMOD sound manager.
// Description: Allocates and zeroes the manager, creates the event-index table, and builds the parameter object.

void fmod_sound_manager_constructor(longlong param_1)

{
  void *pvVar1;
  undefined8 uVar2;
  
  pvVar1 = (void *)crash_write_dump(DAT_180d9d9a8,0x98,8,3,0xfffffffffffffffe);
  memset(pvVar1,0,0x98);
  uVar2 = set_struct_field_d(pvVar1);
  *(undefined8 *)(param_1 + 600) = uVar2;
  pvVar1 = (void *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
  memset(pvVar1,0,0x58);
  *(undefined4 *)((longlong)pvVar1 + 0x20) = 0x3f800000;
  *(undefined8 *)((longlong)pvVar1 + 0x24) = 0x40000000;
  *(undefined4 *)((longlong)pvVar1 + 0x2c) = 3;
  *(undefined8 *)((longlong)pvVar1 + 0x10) = 1;
  *(undefined8 **)((longlong)pvVar1 + 8) = &DAT_180cea000;
  *(undefined8 *)((longlong)pvVar1 + 0x18) = 0;
  *(undefined4 *)((longlong)pvVar1 + 0x28) = 0;
  *(undefined8 *)((longlong)pvVar1 + 0x30) = 0;
  *(undefined8 *)((longlong)pvVar1 + 0x38) = 0;
  *(undefined8 *)((longlong)pvVar1 + 0x40) = 0;
  *(undefined4 *)((longlong)pvVar1 + 0x48) = 3;
  *(void **)(param_1 + 0x1f0) = pvVar1;
  FUN_180488830(*(undefined8 *)(param_1 + 600));
  return;
}




// Function: fmod_parameter_table_push_entry
// Purpose: Append an entry to the FMOD parameter table.
// Description: Grows the parameter vector if needed and copies the supplied 0x28-byte record.

void fmod_parameter_table_push_entry(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = *(longlong *)(param_1 + 600);
  uVar2 = *(ulonglong *)(lVar1 + 0x78);
  if (uVar2 < *(ulonglong *)(lVar1 + 0x80)) {
    *(ulonglong *)(lVar1 + 0x78) = uVar2 + 0x28;
    FUN_180722e70(uVar2);
    *(undefined8 *)(uVar2 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    return;
  }
  FUN_180489560();
  return;
}




// Function: fmod_parameter_table_get_entry
// Purpose: Get the address of a parameter-table entry.
// Description: Indexes into the parameter table using a non-trivial stride formula.

longlong fmod_parameter_table_get_entry(longlong param_1,int param_2)

{
  return *(longlong *)(*(longlong *)(param_1 + 600) + 0x70) + ((longlong)param_2 * 5 + 4) * 8;
}




// Function: fmod_parameter_table_update
// Purpose: Update the FMOD parameter table.
// Description: Calls the helper responsible for maintaining the parameter table at offset 600.

void fmod_parameter_table_update(longlong param_1)

{
  FUN_180488a20(*(undefined8 *)(param_1 + 600));
  return;
}




// Function: fmod_manager_vftable_call_270
// Purpose: Dispatch a call to the sound-manager vftable method at 0x270.
// Description: Forwards to the vftable entry without interpreting its purpose.

void fmod_manager_vftable_call_270(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001802565c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x270))();
  return;
}




// Function: fmod_manager_get_interface
// Purpose: Retrieve a reference-counted interface from the sound manager.
// Description: Copies the stored interface pointer and calls its add-ref method.

longlong * fmod_manager_get_interface(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x1e8);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




// Function: fmod_event_index_resolve
// Purpose: Resolve an event index from local or global tables.
// Description: Checks the override table first and otherwise forwards to audio_event_index_find.

ulonglong fmod_event_index_resolve(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  
  lVar1 = unclassified_proc_18024be30(*(undefined8 *)(param_1 + 0x1f0));
  if (lVar1 != 0) {
    return (ulonglong)*(uint *)(lVar1 + 0x54);
  }
  uVar2 = audio_event_index_find(*(undefined8 *)(param_1 + 600),param_2);
  return uVar2;
}




// Function: fmod_parameter_index_build
// Purpose: Build the parameter index mapping.
// Description: Calls audio_parameter_index_find on the parameter table to refresh the lookup map.

void fmod_parameter_index_build(longlong param_1)

{
  audio_parameter_index_find(*(undefined8 *)(param_1 + 600));
  return;
}




// Function: fmod_event_table_total_count
// Purpose: Return the total number of registered events.
// Description: Adds the size of the event vector to the count stored in the event hash table.

int fmod_event_table_total_count(longlong param_1)

{
  return (int)((*(longlong *)(*(longlong *)(param_1 + 600) + 0x58) -
               *(longlong *)(*(longlong *)(param_1 + 600) + 0x50)) / 0x98) +
         *(int *)(*(longlong *)(param_1 + 0x1f0) + 0x18);
}




// Function: fmod_parameter_table_count
// Purpose: Return the number of parameter-table entries.
// Description: Computes the occupied length of the parameter vector in 0x28-byte units.

longlong fmod_parameter_table_count(longlong param_1)

{
  return (*(longlong *)(*(longlong *)(param_1 + 600) + 0x78) -
         *(longlong *)(*(longlong *)(param_1 + 600) + 0x70)) / 0x28;
}




// Function: fmod_parameter_table_clear
// Purpose: Clear the FMOD parameter table.
// Description: Invokes the internal clear routine on the parameter vector at offset 600.

void fmod_parameter_table_clear(longlong param_1)

{
  FUN_180488e40(*(undefined8 *)(param_1 + 600));
  return;
}




// Function: fmod_sound_manager_update_counts_from_vftable
// Purpose: Update sound-manager counts via the vftable.
// Description: Chooses between the dedicated-server count formula and the virtual method at offset 0x20.

void fmod_sound_manager_update_counts_from_vftable(longlong *param_1)

{
  longlong lVar1;
  int iVar2;
  
  FUN_180488ad0(param_1[0x4b]);
  lVar1 = param_1[0x3e];
  if ((undefined **)*param_1 == rglDedicated_server_fmod::vftable) {
    iVar2 = (int)((*(longlong *)(param_1[0x4b] + 0x58) - *(longlong *)(param_1[0x4b] + 0x50)) / 0x98
                 ) + *(int *)(lVar1 + 0x18);
  }
  else {
    iVar2 = (*(code *)((undefined **)*param_1)[0x20])(param_1);
  }
  *(int *)(lVar1 + 0x50) = iVar2;
  parse_module_sounds_xml(lVar1);
  set_struct_field_38(lVar1);
  return;
}




// Function: thread_local_sound_data_init
// Purpose: Initialize thread-local sound data.
// Description: Uses the MSVC thread-local initialization pattern to create the static storage once per thread.

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * thread_local_sound_data_init(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 0x48
              ) < DAT_180e58508) {
    _Init_thread_header(&DAT_180e58508);
    if (DAT_180e58508 == -1) {
      DAT_180e58510 = 0;
      DAT_180e58518 = 0;
      _DAT_180e58520 = 0;
      _DAT_180e58528 = 3;
      atexit(FUN_180a275c0);
      _Init_thread_footer(&DAT_180e58508);
      return &DAT_180e58510;
    }
  }
  return &DAT_180e58510;
}




// Function: load_cloth_assets
// Purpose: Load cloth body and material assets.
// Description: Calls the cloth material and body loaders during module asset loading.

void load_cloth_assets(void)

{
  cloth_body_load_materials();
  cloth_load_bodies();
  return;
}




// Function: load_postfx_graphs
// Purpose: Load post-processing effect graphs for all modules.
// Description: Reads ModuleData XML per module and populates the postfx graph cache.

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_postfx_graphs(void)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  char cVar9;
  int iVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  undefined1 *puVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  bool bVar22;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_33d8 [32];
  undefined4 local_3388;
  undefined **local_3380;
  undefined1 *local_3378;
  undefined4 local_3368;
  ulonglong local_3360;
  undefined1 *local_3358;
  longlong local_3348;
  undefined8 *local_3340;
  undefined8 *puStack_3338;
  undefined8 local_3330;
  undefined4 local_3328;
  longlong local_3320;
  undefined8 uStack_3318;
  undefined8 local_3310;
  undefined4 local_3308;
  undefined8 local_3300;
  undefined1 local_32f0 [40];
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
  
  lVar6 = DAT_180d95eb0;
  local_30 = 0x18025686c;
  local_3300 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_33d8;
  lVar21 = *(longlong *)(DAT_180d95eb0 + 0x58);
  lVar15 = *(longlong *)(DAT_180d95eb0 + 0x50);
  if (lVar15 != lVar21) {
    do {
      string_vector_and_holder_destroy(lVar15);
      lVar15 = lVar15 + 0x48;
    } while (lVar15 != lVar21);
    lVar15 = *(longlong *)(lVar6 + 0x50);
  }
  *(longlong *)(lVar6 + 0x58) = lVar15;
  lVar21 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  uVar17 = 0;
  if (0 < (int)lVar21) {
    local_3360 = 0;
    uVar19 = uVar17;
    local_3348 = lVar21;
    do {
      uVar20 = local_3360;
      uVar16 = 0;
      if (((int)uVar17 < 0) ||
         (lVar15 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar15 >> 5) <= local_3360)) {
        lVar15 = FUN_180724280();
      }
      else {
        lVar15 = lVar15 + uVar19;
      }
      FUN_1807231a0(lVar15,&local_3380,"ModuleData/project.mbproj");
      cVar9 = FUN_18071fdd0(&local_3380);
      if (cVar9 == '\0') {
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
        local_3320 = 0;
        uStack_3318 = 0;
        local_3310 = 0;
        local_3308 = 10;
        _eh_vector_constructor_iterator_(local_238,0x20,0x10,container_head_init_10,free_if_nonnull);
        puVar14 = &DAT_180a6d643;
        if (local_3378 != (undefined1 *)0x0) {
          puVar14 = local_3378;
        }
        load_and_parse_xml_file(puVar14,&local_32c8,&local_3320);
        local_3340 = (undefined8 *)0x0;
        puStack_3338 = (undefined8 *)0x0;
        local_3330 = 0;
        local_3328 = 3;
        puVar11 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30890,3);
        *puVar11 = 0x1000003088;
        puVar1 = puVar11 + 2;
        puVar12 = puVar11 + 0x11;
        uVar13 = uVar16;
        do {
          puVar12[-0xf] = 0;
          puVar12[-0xe] = 0;
          puVar12[-0xb] = 0;
          *(undefined4 *)(puVar12 + -10) = 0;
          puVar12[-9] = 0;
          puVar12[-7] = 0;
          puVar2 = puVar12 + 0x600;
          *puVar2 = 0;
          puVar12[0x601] = 0;
          puVar12[-3] = (ulonglong)puVar12;
          puVar12[-2] = (ulonglong)(-(int)puVar12 & 7) + (longlong)puVar12;
          puVar12[-1] = (ulonglong)puVar2;
          *puVar2 = (ulonglong)&LAB_18005e2c0;
          puVar12[0x601] = (ulonglong)pool_allocator_free;
          uVar18 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar18;
          puVar12 = puVar12 + 0x611;
        } while (uVar18 < 0x10);
        local_3358 = local_32f0;
        FUN_180722e70(local_32f0,lVar15);
        iVar10 = load_xml_files_for_project(0x1b,"postfx_graph","postfx_graphs",&local_32c8);
        if (0 < iVar10) {
          FUN_180225700(extraout_XMM0_Da,puVar1,local_3388);
        }
        puVar3 = local_3340;
        puVar4 = local_3340;
        puVar5 = puStack_3338;
        if (puVar1 != (ulonglong *)0x0) {
          uVar20 = *puVar11;
          uVar13 = uVar20 >> 0x20;
          if ((int)(uVar20 >> 0x20) != 0) {
            do {
              local_3358 = (undefined1 *)(uVar16 + (longlong)puVar1);
              memory_pool_clear(local_3358 + 0x60);
              uVar16 = (ulonglong)(uint)((int)uVar16 + (int)uVar20);
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
          FUN_18074b280(puVar11);
          puVar3 = local_3340;
          puVar4 = local_3340;
          puVar5 = puStack_3338;
          lVar21 = local_3348;
          uVar20 = local_3360;
        }
        for (; puVar8 = puStack_3338, puVar7 = local_3340, puVar3 != puStack_3338;
            puVar3 = puVar3 + 4) {
          local_3340 = puVar4;
          puStack_3338 = puVar5;
          (**(code **)*puVar3)(puVar3,0);
          puVar4 = local_3340;
          puVar5 = puStack_3338;
          puStack_3338 = puVar8;
          local_3340 = puVar7;
        }
        bVar22 = local_3340 != (undefined8 *)0x0;
        local_3340 = puVar4;
        puStack_3338 = puVar5;
        if (bVar22) {
          FUN_18074b280(puVar7);
        }
        _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
        if (local_3320 != 0) {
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
      uVar18 = (int)uVar17 + 1;
      uVar17 = (ulonglong)uVar18;
      local_3360 = uVar20 + 1;
      uVar19 = uVar19 + 0x20;
    } while ((int)uVar18 < (int)lVar21);
  }
  return;
}




// Function: load_prefabs
// Purpose: Load prefab definitions from module data.
// Description: Parses prefab XML entries and registers them with the scene object system.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_prefabs(undefined8 param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  char *_Dst;
  undefined **ppuVar12;
  undefined8 **ppuVar13;
  undefined8 *puVar14;
  undefined8 **ppuVar15;
  undefined **ppuVar16;
  longlong lVar17;
  void *pvVar18;
  uint uVar19;
  longlong lVar20;
  char *pcVar22;
  undefined1 *puVar23;
  undefined **ppuVar24;
  int iVar25;
  undefined **ppuVar26;
  longlong *plVar27;
  ulonglong uVar28;
  size_t _Size;
  bool bVar29;
  undefined1 auStack_1d8 [32];
  longlong **local_1b8;
  int local_1a8;
  undefined **local_1a0;
  undefined **ppuStack_198;
  undefined **local_190;
  ulonglong local_188;
  undefined8 **local_180;
  uint local_178;
  undefined8 **local_170;
  int local_168;
  undefined **local_160;
  char *local_158;
  uint local_150;
  ulonglong local_148;
  undefined8 **local_140;
  undefined8 **ppuStack_138;
  undefined8 **local_130;
  undefined4 local_128;
  undefined **local_120;
  longlong local_118;
  undefined4 local_108;
  undefined **local_100;
  undefined1 *local_f8;
  uint local_f0;
  undefined4 local_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  longlong local_c0;
  longlong lStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  longlong *local_a0;
  longlong lStack_98;
  undefined8 local_90;
  undefined4 local_88;
  longlong *local_80;
  longlong lStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58 [5];
  ulonglong local_30;
  undefined8 **ppuVar21;
  
  local_60 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  ppuVar15 = (undefined8 **)0x0;
  local_178 = 0;
  local_c0 = 0;
  lStack_b8 = 0;
  local_b0 = 0;
  local_a8 = 3;
  local_80 = (longlong *)0x0;
  lStack_78 = 0;
  local_70 = 0;
  local_68 = 3;
  local_a0 = (longlong *)0x0;
  lStack_98 = 0;
  local_90 = 0;
  local_88 = 3;
  local_140 = (undefined8 **)0x0;
  ppuStack_138 = (undefined8 **)0x0;
  local_130 = (undefined8 **)0x0;
  local_128 = 3;
  lVar20 = *DAT_180d91cf0;
  local_180 = &local_e0;
  uVar11 = FUN_180722d50(&local_e0,param_1);
  iVar9 = module_map_find_index(lVar20,uVar11);
  if ((iVar9 < 0) ||
     (lVar20 = *(longlong *)(*DAT_180d91cf0 + 0x888),
     (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar20 >> 5) <= (ulonglong)(longlong)iVar9)
     ) {
    lVar20 = FUN_180724280();
  }
  else {
    lVar20 = (longlong)iVar9 * 0x20 + lVar20;
  }
  FUN_1807231a0(lVar20,&local_120,"Prefabs");
  cVar8 = FUN_18071fce0(&local_120);
  if (cVar8 == '\0') {
    local_120 = rglVarString::vftable;
    if (local_118 != 0) {
      FUN_18074b280();
    }
    local_118 = 0;
    local_108 = 0;
    local_120 = rglString_base::vftable;
  }
  else {
    local_e0 = (undefined8 *)0x0;
    puStack_d8 = (undefined8 *)0x0;
    local_d0 = 0;
    local_c8 = 3;
    FUN_180728b70(&local_120,&local_e0);
    local_1a8 = 0;
    local_180 = (undefined8 **)((longlong)puStack_d8 - (longlong)local_e0 >> 5);
    puVar14 = local_e0;
    puVar3 = local_e0;
    puVar4 = puStack_d8;
    ppuVar13 = ppuStack_138;
    if (local_180 != (undefined8 **)0x0) {
      local_170 = ppuStack_138;
      ppuVar21 = ppuVar15;
      do {
        puVar14 = local_e0 + (longlong)ppuVar15 * 4;
        lVar20 = FUN_180722830(local_58);
        _Dst = (char *)0x0;
        uVar19 = 0;
        local_160 = rglVarString::vftable;
        local_148 = 0;
        local_158 = (char *)0x0;
        local_150 = 0;
        if (*(int *)(lVar20 + 0x10) == 0) {
LAB_180256f0e:
          if (*(longlong *)(lVar20 + 8) != 0) {
            uVar19 = 0;
            local_150 = 0;
            if (_Dst != (char *)0x0) {
              *_Dst = '\0';
            }
          }
        }
        else {
          iVar9 = *(int *)(lVar20 + 0x10) + 1;
          if (iVar9 < 0x10) {
            iVar9 = 0x10;
          }
          _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
          *_Dst = '\0';
          local_158 = _Dst;
          uVar10 = FUN_18074b310(_Dst);
          local_148 = CONCAT44(local_148._4_4_,uVar10);
          if (*(int *)(lVar20 + 0x10) < 1) goto LAB_180256f0e;
          puVar23 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar20 + 8) != (undefined1 *)0x0) {
            puVar23 = *(undefined1 **)(lVar20 + 8);
          }
          memcpy(_Dst,puVar23,(longlong)(*(int *)(lVar20 + 0x10) + 1));
          uVar19 = *(uint *)(lVar20 + 0x10);
          local_150 = uVar19;
        }
        local_58[0] = rglString_base::vftable;
        if (uVar19 != 0) {
          uVar28 = (ulonglong)uVar19;
          pcVar22 = _Dst;
          do {
            if ((byte)(*pcVar22 + 0xbfU) < 0x1a) {
              *pcVar22 = *pcVar22 + ' ';
            }
            pcVar22 = pcVar22 + 1;
            uVar28 = uVar28 - 1;
          } while (uVar28 != 0);
        }
        cVar8 = FUN_18071fdd0(puVar14);
        ppuVar12 = ppuStack_198;
        if (cVar8 == '\0') {
LAB_180257011:
          bVar29 = false;
        }
        else {
          local_1a0 = rglVarString::vftable;
          local_188 = 0;
          ppuStack_198 = (undefined **)0x0;
          local_190 = (undefined **)((ulonglong)local_190 & 0xffffffff00000000);
          ppuVar12 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
          *(undefined1 *)ppuVar12 = 0;
          ppuStack_198 = ppuVar12;
          uVar10 = FUN_18074b310(ppuVar12);
          local_188 = CONCAT44(local_188._4_4_,uVar10);
          *(undefined4 *)ppuVar12 = DAT_180ae9710;
          *(undefined1 *)((longlong)ppuVar12 + 4) = DAT_180ae9714;
          local_190 = (undefined **)CONCAT44(local_190._4_4_,4);
          local_178 = (uint)ppuVar21 | 1;
          ppuVar21 = (undefined8 **)(ulonglong)local_178;
          if (uVar19 != 4) goto LAB_180257011;
          pcVar22 = _Dst;
          do {
            cVar8 = *pcVar22;
            cVar1 = pcVar22[(longlong)ppuVar12 - (longlong)_Dst];
            if (cVar8 != cVar1) break;
            pcVar22 = pcVar22 + 1;
          } while (cVar1 != '\0');
          if (cVar8 != cVar1) goto LAB_180257011;
          bVar29 = true;
        }
        if (((ulonglong)ppuVar21 & 1) != 0) {
          local_178 = (uint)ppuVar21 & 0xfffffffe;
          ppuVar21 = (undefined8 **)(ulonglong)local_178;
          local_1a0 = rglVarString::vftable;
          if (ppuVar12 != (undefined **)0x0) {
            FUN_18074b280(ppuVar12);
          }
          ppuStack_198 = (undefined **)0x0;
          local_188 = local_188 & 0xffffffff00000000;
          local_1a0 = rglString_base::vftable;
        }
        ppuVar15 = (undefined8 **)0x0;
        if (bVar29) {
          FUN_180722e70(&local_100,puVar14);
          ppuVar13 = ppuVar15;
          ppuVar21 = ppuVar15;
          if (local_f0 != 0) {
            do {
              if (local_f8[(longlong)ppuVar13] == '\\') {
                local_f8[(longlong)ppuVar13] = 0x2f;
              }
              uVar19 = (int)ppuVar21 + 1;
              ppuVar21 = (undefined8 **)(ulonglong)uVar19;
              ppuVar13 = (undefined8 **)((longlong)ppuVar13 + 1);
            } while (uVar19 < local_f0);
          }
          puVar23 = &DAT_180a6d643;
          if (local_f8 != (undefined1 *)0x0) {
            puVar23 = local_f8;
          }
          local_1b8 = &local_a0;
          puVar14 = (undefined8 *)load_prefab_entity(ppuVar21,puVar23,&local_c0,&local_80);
          if (local_170 < local_130) {
            ppuStack_138 = local_170 + 1;
            *local_170 = puVar14;
            local_170 = ppuStack_138;
          }
          else {
            _Size = (longlong)local_170 - (longlong)local_140;
            lVar20 = (longlong)_Size >> 3;
            if (lVar20 == 0) {
              lVar17 = 1;
LAB_1802570f9:
              ppuVar15 = (undefined8 **)crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 8,3);
            }
            else {
              lVar17 = lVar20 * 2;
              if (lVar17 != 0) goto LAB_1802570f9;
            }
            ppuVar13 = ppuVar15;
            if (local_140 != local_170) {
              pvVar18 = memmove(ppuVar15,local_140,_Size);
              ppuVar13 = (undefined8 **)((longlong)pvVar18 + lVar20 * 8);
            }
            *ppuVar13 = puVar14;
            ppuVar13 = ppuVar13 + 1;
            local_170 = ppuVar13;
            if (local_140 != (undefined8 **)0x0) {
              FUN_18074b280();
            }
            local_130 = ppuVar15 + lVar17;
            local_140 = ppuVar15;
            ppuStack_138 = ppuVar13;
          }
          local_100 = rglVarString::vftable;
          if (local_f8 != (undefined1 *)0x0) {
            FUN_18074b280();
          }
          local_f8 = (undefined1 *)0x0;
          local_e8 = 0;
          local_100 = rglString_base::vftable;
          ppuVar21 = (undefined8 **)(ulonglong)local_178;
        }
        local_160 = rglVarString::vftable;
        if (_Dst != (char *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_158 = (char *)0x0;
        local_148 = local_148 & 0xffffffff00000000;
        local_160 = rglString_base::vftable;
        local_1a8 = local_1a8 + 1;
        ppuVar15 = (undefined8 **)(longlong)local_1a8;
        puVar14 = local_e0;
        puVar3 = local_e0;
        puVar4 = puStack_d8;
        ppuVar13 = local_170;
      } while (ppuVar15 < local_180);
    }
    for (; puVar6 = puStack_d8, puVar5 = local_e0, puVar14 != puStack_d8; puVar14 = puVar14 + 4) {
      local_e0 = puVar3;
      puStack_d8 = puVar4;
      (**(code **)*puVar14)(puVar14,0);
      puVar3 = local_e0;
      puVar4 = puStack_d8;
      puStack_d8 = puVar6;
      local_e0 = puVar5;
    }
    bVar29 = local_e0 != (undefined8 *)0x0;
    local_e0 = puVar3;
    puStack_d8 = puVar4;
    if (bVar29) {
      FUN_18074b280(puVar5);
    }
    local_120 = rglVarString::vftable;
    if (local_118 != 0) {
      FUN_18074b280();
    }
    iVar25 = 0;
    local_118 = 0;
    local_108 = 0;
    local_120 = rglString_base::vftable;
    unclassified_proc_18023eb50();
    uVar28 = lStack_78 - (longlong)local_80 >> 3;
    plVar27 = local_80;
    iVar9 = iVar25;
    if (uVar28 != 0) {
      do {
        local_180 = (undefined8 **)*plVar27;
        if (local_180 != (undefined8 **)0x0) {
          memory_pool_clear(local_180 + 0xc);
          FUN_18074b280();
        }
        *plVar27 = 0;
        iVar9 = iVar9 + 1;
        plVar27 = plVar27 + 1;
      } while ((ulonglong)(longlong)iVar9 < uVar28);
    }
    uVar28 = lStack_98 - (longlong)local_a0 >> 3;
    plVar27 = local_a0;
    if (uVar28 != 0) {
      do {
        local_180 = (undefined8 **)*plVar27;
        if (local_180 != (undefined8 **)0x0) {
          if (*local_180 != (undefined8 *)0x0) {
            FUN_18074b280();
          }
          FUN_18074b280();
        }
        *plVar27 = 0;
        iVar25 = iVar25 + 1;
        plVar27 = plVar27 + 1;
      } while ((ulonglong)(longlong)iVar25 < uVar28);
    }
    copy_memory_180241950();
    local_1a0 = (undefined **)0x0;
    ppuStack_198 = (undefined **)0x0;
    local_190 = (undefined **)0x0;
    local_188 = CONCAT44(local_188._4_4_,3);
    ppuVar16 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,0x100,3);
    ppuVar24 = ppuStack_198;
    ppuVar12 = local_1a0;
    ppuVar26 = ppuVar16;
    if (local_1a0 != ppuStack_198) {
      pvVar18 = memmove(ppuVar16,local_1a0,(longlong)ppuStack_198 - (longlong)local_1a0);
      ppuVar26 = (undefined **)
                 ((longlong)pvVar18 + ((longlong)ppuVar24 - (longlong)ppuVar12 >> 3) * 8);
    }
    if (local_1a0 != (undefined **)0x0) {
      FUN_18074b280();
    }
    local_190 = ppuVar16 + 0x20;
    local_168 = 0;
    ppuVar13 = (undefined8 **)((longlong)ppuVar13 - (longlong)local_140 >> 3);
    ppuVar15 = local_140;
    local_1a0 = ppuVar16;
    ppuStack_198 = ppuVar26;
    local_170 = ppuVar13;
    if (ppuVar13 != (undefined8 **)0x0) {
      do {
        local_180 = ppuVar15;
        puVar14 = *local_180;
        local_1a8 = 0;
        if ((longlong)(puVar14[6] - puVar14[5]) >> 3 != 0) {
          lVar20 = 0;
          do {
            iVar9 = local_1a8;
            puVar2 = *(undefined **)(lVar20 + puVar14[5]);
            ppuStack_198 = ppuVar16;
            FUN_180343110(puVar2,&local_1a0,0);
            if (ppuStack_198 < local_190) {
              *ppuStack_198 = puVar2;
              ppuVar24 = ppuStack_198;
            }
            else {
              lVar17 = (longlong)ppuStack_198 - (longlong)local_1a0 >> 3;
              if (lVar17 == 0) {
                lVar17 = 1;
LAB_18025743b:
                ppuVar12 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,lVar17 * 8);
              }
              else {
                lVar17 = lVar17 * 2;
                if (lVar17 != 0) goto LAB_18025743b;
                ppuVar12 = (undefined **)0x0;
              }
              ppuVar16 = ppuStack_198;
              ppuVar26 = local_1a0;
              ppuVar24 = ppuVar12;
              if (local_1a0 != ppuStack_198) {
                pvVar18 = memmove(ppuVar12,local_1a0,(longlong)ppuStack_198 - (longlong)local_1a0);
                ppuVar24 = (undefined **)
                           ((longlong)pvVar18 + ((longlong)ppuVar16 - (longlong)ppuVar26 >> 3) * 8);
              }
              *ppuVar24 = puVar2;
              if (local_1a0 != (undefined **)0x0) {
                FUN_18074b280();
              }
              local_190 = ppuVar12 + lVar17;
              iVar9 = local_1a8;
              local_1a0 = ppuVar12;
            }
            ppuStack_198 = ppuVar24 + 1;
            iVar25 = 0;
            if ((longlong)ppuStack_198 - (longlong)local_1a0 >> 3 != 0) {
              lVar17 = 0;
              do {
                FUN_18034ee20(*(undefined8 *)((longlong)local_1a0 + lVar17));
                iVar25 = iVar25 + 1;
                lVar17 = lVar17 + 8;
              } while ((ulonglong)(longlong)iVar25 <
                       (ulonglong)((longlong)ppuStack_198 - (longlong)local_1a0 >> 3));
            }
            local_1a8 = iVar9 + 1;
            lVar20 = lVar20 + 8;
            ppuVar16 = local_1a0;
            ppuVar13 = local_170;
          } while ((ulonglong)(longlong)local_1a8 <
                   (ulonglong)((longlong)(puVar14[6] - puVar14[5]) >> 3));
        }
        local_168 = local_168 + 1;
        local_180 = local_180 + 1;
        ppuVar15 = local_180;
      } while ((undefined8 **)(longlong)local_168 < ppuVar13);
    }
    iVar9 = 0;
    ppuVar15 = local_140;
    if (ppuVar13 != (undefined8 **)0x0) {
      do {
        puVar14 = *ppuVar15;
        iVar25 = 0;
        if ((longlong)(puVar14[6] - puVar14[5]) >> 3 != 0) {
          lVar20 = 0;
          do {
            unclassified_proc_1802415f0(*(undefined8 *)(lVar20 + puVar14[5]));
            iVar25 = iVar25 + 1;
            lVar20 = lVar20 + 8;
          } while ((ulonglong)(longlong)iVar25 <
                   (ulonglong)((longlong)(puVar14[6] - puVar14[5]) >> 3));
        }
        iVar9 = iVar9 + 1;
        ppuVar15 = ppuVar15 + 1;
      } while ((undefined8 **)(longlong)iVar9 < ppuVar13);
    }
    if (local_1a0 != (undefined **)0x0) {
      FUN_18074b280();
    }
  }
  if (local_140 != (undefined8 **)0x0) {
    FUN_18074b280();
  }
  if (local_a0 != (longlong *)0x0) {
    FUN_18074b280(local_a0);
  }
  lVar20 = local_c0;
  lVar17 = lStack_b8;
  if (local_80 != (longlong *)0x0) {
    FUN_18074b280(local_80);
    lVar20 = local_c0;
    lVar17 = lStack_b8;
  }
  for (; lVar7 = lStack_b8, local_180 = (undefined8 **)lVar20, lVar20 != lStack_b8;
      lVar20 = lVar20 + 0x20) {
    lStack_b8 = lVar17;
    if (*(longlong **)(lVar20 + 0x10) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar20 + 0x10) + 0x38))();
    }
    lVar17 = lStack_b8;
    lStack_b8 = lVar7;
  }
  if (local_c0 != 0) {
    lStack_b8 = lVar17;
    FUN_18074b280();
  }
  return;
}




// Function: unload_module_resource_entries
// Purpose: Release the previous module's resource entry table.
// Description: Clears the resource-entry vector so the next loader starts with an empty table.

void unload_module_resource_entries(void)

{
  module_resource_entries_destruct();
  return;
}




// Function: load_skinned_decals
// Purpose: Load skinned decal definitions from module data.
// Description: Iterates modules and reads decal XML entries for skinned meshes.

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_skinned_decals(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined1 *_Dst;
  undefined1 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  int iVar13;
  undefined4 extraout_XMM0_Da;
  undefined **ppuStack_33c18;
  undefined1 *puStack_33c10;
  uint uStack_33c08;
  undefined8 uStack_33c00;
  undefined **ppuStack_33bf8;
  undefined1 *puStack_33bf0;
  int iStack_33be8;
  undefined8 uStack_33be0;
  undefined4 uStack_33bd8;
  undefined **ppuStack_33bd0;
  undefined1 *puStack_33bc8;
  undefined4 uStack_33bb8;
  longlong lStack_33ba8;
  undefined8 *puStack_33ba0;
  undefined8 *puStack_33b98;
  undefined8 uStack_33b90;
  undefined4 uStack_33b88;
  longlong lStack_33b80;
  undefined8 uStack_33b78;
  undefined8 uStack_33b70;
  undefined4 uStack_33b68;
  undefined8 uStack_33b60;
  undefined ***pppuStack_33b58;
  undefined8 uStack_33b48;
  undefined8 uStack_33b40;
  undefined8 uStack_33b28;
  undefined4 uStack_33b20;
  undefined8 uStack_33b18;
  undefined8 uStack_33b08;
  undefined1 *puStack_33ae8;
  undefined1 *puStack_33ae0;
  undefined1 **ppuStack_33ad8;
  undefined1 auStack_33ad0 [12288];
  undefined1 *puStack_30ad0;
  code *pcStack_30ac8;
  undefined1 auStack_30ab8 [512];
  undefined1 auStack_308b8 [198800];
  
  uStack_33b60 = 0xfffffffffffffffe;
  lStack_33ba8 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  iVar13 = 0;
  if (0 < (int)lStack_33ba8) {
    uVar11 = 0;
    lVar10 = 0;
    do {
      if ((iVar13 < 0) ||
         (lVar6 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar6 >> 5) <= uVar11)) {
        lVar6 = FUN_180724280();
      }
      else {
        lVar6 = lVar10 + lVar6;
      }
      puVar7 = (undefined1 *)0x0;
      uVar12 = 0;
      ppuStack_33c18 = rglVarString::vftable;
      uStack_33c00 = 0;
      puStack_33c10 = (undefined1 *)0x0;
      uStack_33c08 = 0;
      _Dst = puVar7;
      if (*(int *)(lVar6 + 0x10) == 0) {
LAB_18025784d:
        if (*(longlong *)(lVar6 + 8) != 0) {
          uStack_33c08 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          uStack_33c00 = uStack_33c00 & 0xffffffff;
          uVar12 = 0;
        }
      }
      else {
        iVar5 = *(int *)(lVar6 + 0x10) + 1;
        if (iVar5 < 0x10) {
          iVar5 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
        *_Dst = 0;
        puStack_33c10 = _Dst;
        uVar4 = FUN_18074b310(_Dst);
        uStack_33c00 = CONCAT44(uStack_33c00._4_4_,uVar4);
        if (*(int *)(lVar6 + 0x10) == 0) goto LAB_18025784d;
        memcpy(_Dst,*(void **)(lVar6 + 8),(ulonglong)(*(int *)(lVar6 + 0x10) + 1));
        uStack_33c08 = *(uint *)(lVar6 + 0x10);
        puVar7 = (undefined1 *)(ulonglong)uStack_33c08;
        uVar12 = *(undefined4 *)(lVar6 + 0x1c);
        uStack_33c00 = CONCAT44(uVar12,(undefined4)uStack_33c00);
      }
      FUN_1807231a0(&ppuStack_33c18,&ppuStack_33bd0,"ModuleData/project.mbproj");
      cVar3 = FUN_18071fdd0(&ppuStack_33bd0);
      if (cVar3 == '\0') {
        ppuStack_33bd0 = rglVarString::vftable;
        if (puStack_33bc8 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        puStack_33bc8 = (undefined1 *)0x0;
        uStack_33bb8 = 0;
        ppuStack_33bd0 = rglString_base::vftable;
        ppuStack_33c18 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
      }
      else {
        uStack_33b48 = 0;
        uStack_33b40 = 0;
        uStack_33b28 = 0;
        uStack_33b20 = 0;
        uStack_33b18 = 0;
        uStack_33b08 = 0;
        puStack_33ae8 = auStack_33ad0;
        puStack_33ae0 = auStack_33ad0;
        ppuStack_33ad8 = &puStack_30ad0;
        puStack_30ad0 = &LAB_18005e2c0;
        pcStack_30ac8 = pool_allocator_free;
        lStack_33b80 = 0;
        uStack_33b78 = 0;
        uStack_33b70 = 0;
        uStack_33b68 = 10;
        _eh_vector_constructor_iterator_(auStack_30ab8,0x20,0x10,container_head_init_10,free_if_nonnull);
        puVar8 = &DAT_180a6d643;
        if (puStack_33bc8 != (undefined1 *)0x0) {
          puVar8 = puStack_33bc8;
        }
        load_and_parse_xml_file(puVar8,&uStack_33b48,&lStack_33b80);
        puStack_33ba0 = (undefined8 *)0x0;
        puStack_33b98 = (undefined8 *)0x0;
        uStack_33b90 = 0;
        uStack_33b88 = 3;
        _eh_vector_constructor_iterator_(auStack_308b8,0x3088,0x10,memory_pool_init,render_member_dispatch);
        pppuStack_33b58 = &ppuStack_33bf8;
        ppuStack_33bf8 = rglVarString::vftable;
        uStack_33be0 = 0;
        puStack_33bf0 = (undefined1 *)0x0;
        iStack_33be8 = 0;
        iVar5 = (int)puVar7;
        FUN_180722b50(&ppuStack_33bf8,puVar7);
        if (iVar5 == 0) {
          if (_Dst != (undefined1 *)0x0) {
            iStack_33be8 = 0;
            if (puStack_33bf0 != (undefined1 *)0x0) {
              *puStack_33bf0 = 0;
            }
            uStack_33be0 = uStack_33be0 & 0xffffffff;
          }
        }
        else {
          memcpy(puStack_33bf0,_Dst,(ulonglong)(iVar5 + 1));
          uStack_33be0 = CONCAT44(uVar12,(undefined4)uStack_33be0);
          iStack_33be8 = iVar5;
        }
        iVar5 = load_xml_files_for_project(0x22,"skinned_decal","skinned_decals",&uStack_33b48);
        if (0 < iVar5) {
          load_skinned_decal_material(extraout_XMM0_Da,auStack_308b8,uStack_33bd8);
        }
        _eh_vector_destructor_iterator_(auStack_308b8,0x3088,0x10,render_member_dispatch);
        puVar2 = puStack_33b98;
        puVar1 = puStack_33ba0;
        for (puVar9 = puStack_33ba0; puVar9 != puVar2; puVar9 = puVar9 + 4) {
          (**(code **)*puVar9)(puVar9,0);
        }
        if (puVar1 != (undefined8 *)0x0) {
          FUN_18074b280(puVar1);
        }
        _eh_vector_destructor_iterator_(auStack_30ab8,0x20,0x10,free_if_nonnull);
        if (lStack_33b80 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&puStack_33ae8);
        ppuStack_33bd0 = rglVarString::vftable;
        if (puStack_33bc8 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        puStack_33bc8 = (undefined1 *)0x0;
        uStack_33bb8 = 0;
        ppuStack_33bd0 = rglString_base::vftable;
        ppuStack_33c18 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
      }
      uStack_33c00 = uStack_33c00 & 0xffffffff00000000;
      puStack_33c10 = (undefined1 *)0x0;
      ppuStack_33c18 = rglString_base::vftable;
      iVar13 = iVar13 + 1;
      uVar11 = uVar11 + 1;
      lVar10 = lVar10 + 0x20;
    } while (iVar13 < (int)lStack_33ba8);
  }
  return;
}




// Function: load_flora_layer_sets
// Purpose: Load flora layer set definitions from module data.
// Description: Clears existing layer sets and repopulates them from module XML.

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_flora_layer_sets(void)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  undefined1 *puVar5;
  uint uVar6;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined1 auStack_3138 [32];
  undefined **local_3118;
  undefined1 *local_3110;
  undefined4 local_3100;
  longlong local_30f0;
  undefined8 uStack_30e8;
  undefined8 local_30e0;
  undefined4 local_30d8;
  undefined8 local_30d0;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  undefined8 local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  ulonglong uVar7;
  
  lVar2 = DAT_180d95ec0;
  local_30 = 0x180257bac;
  local_30d0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3138;
  uVar7 = 0;
  for (lVar4 = *(longlong *)(DAT_180d95ec0 + 8); lVar4 != lVar2; lVar4 = FUN_180772760(lVar4)) {
    lVar1 = lVar4 + 0x40;
    var_string_list_destroy_d(lVar1,*(undefined8 *)(lVar4 + 0x50));
    *(longlong *)lVar1 = lVar1;
    *(longlong *)(lVar4 + 0x48) = lVar1;
    *(undefined8 *)(lVar4 + 0x50) = 0;
    *(undefined1 *)(lVar4 + 0x58) = 0;
    *(undefined8 *)(lVar4 + 0x60) = 0;
  }
  iVar10 = (int)(*(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5)
  ;
  uVar8 = uVar7;
  uVar9 = uVar7;
  if (0 < iVar10) {
    do {
      if (((int)uVar7 < 0) ||
         (lVar4 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar4 >> 5) <= uVar9)) {
        lVar4 = FUN_180724280();
      }
      else {
        lVar4 = uVar8 + lVar4;
      }
      FUN_1807231a0(lVar4,&local_3118,"ModuleData/flora_layer_sets.xml");
      cVar3 = FUN_18071fdd0(&local_3118);
      if (cVar3 == '\0') {
        local_3118 = rglVarString::vftable;
        if (local_3110 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        local_30c8 = 0;
        uStack_30c0 = 0;
        local_30a8 = 0;
        local_30a0 = 0;
        local_3098 = 0;
        local_3088 = 0;
        local_3068 = local_3050;
        local_3060 = local_3050;
        local_3058 = &local_50;
        local_50 = &LAB_18005e2c0;
        local_48 = pool_allocator_free;
        local_30f0 = 0;
        uStack_30e8 = 0;
        local_30e0 = 0;
        local_30d8 = 10;
        puVar5 = &DAT_180a6d643;
        if (local_3110 != (undefined1 *)0x0) {
          puVar5 = local_3110;
        }
        uVar11 = load_and_parse_xml_file(puVar5,&local_30c8,&local_30f0);
        FUN_180232290(uVar11,&local_30c8,lVar4);
        if (local_30f0 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3068);
        local_3118 = rglVarString::vftable;
        if (local_3110 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_3100 = 0;
      local_3110 = (undefined1 *)0x0;
      local_3118 = rglString_base::vftable;
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      uVar9 = uVar9 + 1;
      uVar8 = uVar8 + 0x20;
    } while ((int)uVar6 < iVar10);
  }
  return;
}




// Function: load_collision_infos
// Purpose: Load collision info definitions from module data.
// Description: Reads ModuleData/project.mbproj and collision XML files for each module.

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_collision_infos(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  ulonglong uVar12;
  undefined4 extraout_XMM0_Da;
  undefined4 uStack_33bf8;
  undefined **ppuStack_33bf0;
  undefined1 *puStack_33be8;
  undefined4 uStack_33bd8;
  undefined8 *puStack_33bc8;
  undefined8 *puStack_33bc0;
  undefined8 uStack_33bb8;
  undefined4 uStack_33bb0;
  longlong lStack_33ba8;
  undefined8 uStack_33ba0;
  undefined8 uStack_33b98;
  undefined4 uStack_33b90;
  undefined8 uStack_33b88;
  undefined1 *puStack_33b80;
  undefined1 auStack_33b70 [40];
  undefined8 uStack_33b48;
  undefined8 uStack_33b40;
  undefined8 uStack_33b28;
  undefined4 uStack_33b20;
  undefined8 uStack_33b18;
  undefined8 uStack_33b08;
  undefined1 *puStack_33ae8;
  undefined1 *puStack_33ae0;
  undefined1 **ppuStack_33ad8;
  undefined1 auStack_33ad0 [12288];
  undefined1 *puStack_30ad0;
  code *pcStack_30ac8;
  undefined1 auStack_30ab8 [512];
  undefined1 auStack_308b8 [198800];
  ulonglong uVar11;
  
  uStack_33b88 = 0xfffffffffffffffe;
  uVar8 = 0;
  FUN_18048ab50();
  iVar9 = (int)(*(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5);
  uVar11 = uVar8;
  uVar12 = uVar8;
  if (0 < iVar9) {
    do {
      if (((int)uVar11 < 0) ||
         (lVar5 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar5 >> 5) <= uVar8)) {
        lVar5 = FUN_180724280();
      }
      else {
        lVar5 = lVar5 + uVar12;
      }
      FUN_1807231a0(lVar5,&ppuStack_33bf0,"ModuleData/project.mbproj");
      cVar3 = FUN_18071fdd0(&ppuStack_33bf0);
      if (cVar3 == '\0') {
        ppuStack_33bf0 = rglVarString::vftable;
        if (puStack_33be8 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        uStack_33b48 = 0;
        uStack_33b40 = 0;
        uStack_33b28 = 0;
        uStack_33b20 = 0;
        uStack_33b18 = 0;
        uStack_33b08 = 0;
        puStack_33ae8 = auStack_33ad0;
        puStack_33ae0 = auStack_33ad0;
        ppuStack_33ad8 = &puStack_30ad0;
        puStack_30ad0 = &LAB_18005e2c0;
        pcStack_30ac8 = pool_allocator_free;
        lStack_33ba8 = 0;
        uStack_33ba0 = 0;
        uStack_33b98 = 0;
        uStack_33b90 = 10;
        _eh_vector_constructor_iterator_(auStack_30ab8,0x20,0x10,container_head_init_10,free_if_nonnull);
        puVar6 = &DAT_180a6d643;
        if (puStack_33be8 != (undefined1 *)0x0) {
          puVar6 = puStack_33be8;
        }
        load_and_parse_xml_file(puVar6,&uStack_33b48,&lStack_33ba8);
        puStack_33bc8 = (undefined8 *)0x0;
        puStack_33bc0 = (undefined8 *)0x0;
        uStack_33bb8 = 0;
        uStack_33bb0 = 3;
        _eh_vector_constructor_iterator_(auStack_308b8,0x3088,0x10,memory_pool_init,render_member_dispatch);
        puStack_33b80 = auStack_33b70;
        FUN_180722e70(auStack_33b70,lVar5);
        iVar4 = load_xml_files_for_project(0x23,"material","collision_infos",&uStack_33b48);
        if (0 < iVar4) {
          collision_infos_parse(extraout_XMM0_Da,auStack_308b8,uStack_33bf8);
        }
        _eh_vector_destructor_iterator_(auStack_308b8,0x3088,0x10,render_member_dispatch);
        puVar2 = puStack_33bc0;
        puVar1 = puStack_33bc8;
        for (puVar7 = puStack_33bc8; puVar7 != puVar2; puVar7 = puVar7 + 4) {
          (**(code **)*puVar7)(puVar7,0);
        }
        if (puVar1 != (undefined8 *)0x0) {
          FUN_18074b280(puVar1);
        }
        _eh_vector_destructor_iterator_(auStack_30ab8,0x20,0x10,free_if_nonnull);
        if (lStack_33ba8 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&puStack_33ae8);
        ppuStack_33bf0 = rglVarString::vftable;
        if (puStack_33be8 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      uStack_33bd8 = 0;
      puStack_33be8 = (undefined1 *)0x0;
      ppuStack_33bf0 = rglString_base::vftable;
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
      uVar8 = uVar8 + 1;
      uVar12 = uVar12 + 0x20;
    } while ((int)uVar10 < iVar9);
  }
  return;
}




// Function: load_navmesh_prefabs
// Purpose: Load navigation-mesh prefabs and related resources.
// Description: Scans NavMeshPrefabs directories, parses XML descriptors, and loads associated decal textures.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_navmesh_prefabs(void)

{
  byte bVar1;
  undefined1 uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  char *pcVar10;
  void *_Src;
  byte *pbVar11;
  undefined8 *puVar12;
  undefined1 *_Src_00;
  undefined8 *puVar13;
  undefined1 *_Dst;
  byte *pbVar14;
  ulonglong uVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  ulonglong uVar19;
  longlong lVar20;
  byte *pbVar21;
  int iVar22;
  uint *puVar23;
  undefined8 *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  longlong lVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  undefined8 *puVar30;
  undefined1 auStack_1c8 [32];
  undefined ***local_1a8;
  uint local_198;
  uint local_194;
  int local_190;
  int local_18c;
  undefined **local_188;
  undefined1 *local_180;
  uint local_178;
  ulonglong local_170;
  undefined **local_168;
  undefined8 *local_160;
  uint local_158;
  ulonglong local_150;
  undefined **local_148;
  undefined1 *local_140;
  uint local_138;
  ulonglong local_130;
  undefined **local_128;
  byte *local_120;
  int local_118;
  ulonglong local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  ulonglong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined **local_90;
  longlong local_88;
  undefined4 local_78;
  undefined8 local_70;
  undefined1 local_68 [8];
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  puVar13 = DAT_180d95ef0;
  local_70 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  uVar18 = 0;
  local_198 = 0;
  if (DAT_180d95ef0 == (undefined8 *)0x0) {
    DAT_180d95ef0 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
    *(undefined4 *)((longlong)DAT_180d95ef0 + 0x19) = 0;
    *(undefined2 *)((longlong)DAT_180d95ef0 + 0x1d) = 0;
    *(undefined1 *)((longlong)DAT_180d95ef0 + 0x1f) = 0;
    *(undefined4 *)(DAT_180d95ef0 + 5) = 3;
    *DAT_180d95ef0 = DAT_180d95ef0;
    DAT_180d95ef0[1] = DAT_180d95ef0;
    DAT_180d95ef0[2] = 0;
    *(undefined1 *)(DAT_180d95ef0 + 3) = 0;
    DAT_180d95ef0[4] = 0;
  }
  else {
    var_string_list_destroy_b(DAT_180d95ef0,DAT_180d95ef0[2]);
    *puVar13 = puVar13;
    puVar13[1] = puVar13;
    puVar13[2] = 0;
    *(undefined1 *)(puVar13 + 3) = 0;
    puVar13[4] = 0;
  }
  lVar27 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  local_190 = 0;
  local_c0 = lVar27;
  if (0 < (int)lVar27) {
    do {
      iVar22 = local_190;
      if (local_190 < 0) {
LAB_1802582e9:
        lVar20 = FUN_180724280();
      }
      else {
        lVar20 = *(longlong *)(*DAT_180d91cf0 + 0x888);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar20 >> 5) <=
            (ulonglong)(longlong)local_190) goto LAB_1802582e9;
        lVar20 = (longlong)local_190 * 0x20 + lVar20;
      }
      local_108 = rglVarString::vftable;
      local_f0 = 0;
      local_100 = (char *)0x0;
      local_f8 = 0;
      pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar10 = '\0';
      local_100 = pcVar10;
      uVar7 = FUN_18074b310(pcVar10);
      *(undefined8 *)pcVar10 = s_NavMeshPrefabs_180af7268._0_8_;
      *(undefined4 *)(pcVar10 + 8) = s_NavMeshPrefabs_180af7268._8_4_;
      *(undefined2 *)(pcVar10 + 0xc) = s_NavMeshPrefabs_180af7268._12_2_;
      pcVar10[0xe] = s_NavMeshPrefabs_180af7268[0xe];
      local_f8 = 0xe;
      local_f0._0_4_ = uVar7;
      FUN_180723070(lVar20,&local_90,&local_108);
      local_108 = rglVarString::vftable;
      FUN_18074b280(pcVar10);
      local_100 = (char *)0x0;
      local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
      local_108 = rglString_base::vftable;
      local_b0 = (undefined8 *)0x0;
      puStack_a8 = (undefined8 *)0x0;
      local_a0 = 0;
      local_98 = 3;
      local_60 = rglConstString<16>::vftable;
      local_58 = local_48;
      local_48[0] = '\0';
      local_50 = 4;
      strcpy_s(local_48,0x10,".bin");
      FUN_1807284c0(&local_90,&local_b0,&local_60);
      local_60 = rglString_base::vftable;
      local_18c = 0;
      local_c8 = 0;
      local_b8 = (longlong)(int)((longlong)puStack_a8 - (longlong)local_b0 >> 5);
      puVar13 = local_b0;
      puVar24 = puStack_a8;
      puVar30 = local_b0;
      if (0 < local_b8) {
        do {
          lVar27 = local_c8;
          iVar22 = local_18c;
          if (*(int *)(puVar13 + local_c8 * 4 + 2) < 0x201) {
            iVar8 = *(int *)(puVar13 + local_c8 * 4 + 2) + 1;
            if (iVar8 == 0) {
              _Src = (void *)0x0;
            }
            else {
              _Src = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,3);
            }
            pbVar21 = (byte *)0x0;
            FUN_180727450(puVar13 + (longlong)iVar22 * 4,_Src);
            local_128 = rglVarString::vftable;
            local_110 = 0;
            local_120 = (byte *)0x0;
            local_118 = 0;
            pbVar11 = pbVar21;
            if (_Src != (void *)0x0) {
              pbVar21 = (byte *)0xffffffffffffffff;
              do {
                pbVar11 = pbVar21;
                pbVar21 = pbVar11 + 1;
              } while (*(byte *)((longlong)_Src + (longlong)pbVar21) != 0);
              if ((int)pbVar21 == 0) {
                pbVar21 = (byte *)0x0;
                local_118 = 0;
                pbVar11 = (byte *)0x0;
              }
              else {
                uVar17 = (int)pbVar11 + 2;
                uVar9 = uVar17;
                if ((int)uVar17 < 0x10) {
                  uVar9 = 0x10;
                }
                pbVar11 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
                *pbVar11 = 0;
                local_120 = pbVar11;
                uVar7 = FUN_18074b310(pbVar11);
                local_110 = CONCAT44(local_110._4_4_,uVar7);
                memcpy(pbVar11,_Src,(ulonglong)uVar17);
                local_118 = (int)pbVar21;
              }
            }
            puVar24 = (undefined8 *)DAT_180d95ef0[2];
            puVar30 = DAT_180d95ef0;
            while (puVar12 = puVar30, puVar30 = puVar24, puVar30 != (undefined8 *)0x0) {
              if ((int)pbVar21 == 0) {
                bVar3 = false;
                puVar24 = (undefined8 *)puVar30[1];
              }
              else {
                if (*(int *)(puVar30 + 6) == 0) {
                  bVar3 = true;
                }
                else {
                  pbVar14 = pbVar11;
                  do {
                    uVar9 = (uint)pbVar14[puVar30[5] - (longlong)pbVar11];
                    iVar22 = *pbVar14 - uVar9;
                    if (*pbVar14 != uVar9) break;
                    pbVar14 = pbVar14 + 1;
                  } while (uVar9 != 0);
                  bVar3 = 0 < iVar22;
                  if (iVar22 < 1) {
                    puVar24 = (undefined8 *)puVar30[1];
                    goto LAB_18025859d;
                  }
                }
                puVar24 = (undefined8 *)*puVar30;
              }
LAB_18025859d:
              if (bVar3) {
                puVar30 = puVar12;
              }
            }
            if (puVar12 == DAT_180d95ef0) {
LAB_1802585eb:
              local_1a8 = &local_128;
              puVar12 = (undefined8 *)tree_map_insert_by_string(DAT_180d95ef0,local_68);
              puVar12 = (undefined8 *)*puVar12;
            }
            else if (*(int *)(puVar12 + 6) != 0) {
              if ((int)pbVar21 != 0) {
                pbVar21 = (byte *)puVar12[5];
                lVar27 = (longlong)pbVar11 - (longlong)pbVar21;
                do {
                  bVar1 = *pbVar21;
                  uVar9 = (uint)pbVar21[lVar27];
                  if (bVar1 != uVar9) break;
                  pbVar21 = pbVar21 + 1;
                } while (uVar9 != 0);
                if ((int)(bVar1 - uVar9) < 1) goto LAB_180258606;
              }
              goto LAB_1802585eb;
            }
LAB_180258606:
            *(int *)(puVar12 + 8) = local_190;
            if (_Src != (void *)0x0) {
              FUN_18074b280(_Src);
            }
            local_128 = rglVarString::vftable;
            if (pbVar11 != (byte *)0x0) {
              FUN_18074b280(pbVar11);
            }
            local_120 = (byte *)0x0;
            local_110 = local_110 & 0xffffffff00000000;
            local_128 = rglString_base::vftable;
          }
          else {
            local_e8 = rglVarString::vftable;
            local_d0 = 0;
            local_e0 = (char *)0x0;
            local_d8 = 0;
            pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x50,0x13);
            *pcVar10 = '\0';
            local_e0 = pcVar10;
            uVar7 = FUN_18074b310(pcVar10);
            uVar6 = s_Navigation_mesh_prefab_file_name_180af7200._8_8_;
            local_d0 = CONCAT44(local_d0._4_4_,uVar7);
            *(undefined8 *)pcVar10 = s_Navigation_mesh_prefab_file_name_180af7200._0_8_;
            *(undefined8 *)(pcVar10 + 8) = uVar6;
            uVar6 = s_Navigation_mesh_prefab_file_name_180af7200._24_8_;
            *(undefined8 *)(pcVar10 + 0x10) = s_Navigation_mesh_prefab_file_name_180af7200._16_8_;
            *(undefined8 *)(pcVar10 + 0x18) = uVar6;
            uVar6 = s_Navigation_mesh_prefab_file_name_180af7200._40_8_;
            *(undefined8 *)(pcVar10 + 0x20) = s_Navigation_mesh_prefab_file_name_180af7200._32_8_;
            *(undefined8 *)(pcVar10 + 0x28) = uVar6;
            uVar5 = s_Navigation_mesh_prefab_file_name_180af7200._60_4_;
            uVar4 = s_Navigation_mesh_prefab_file_name_180af7200._56_4_;
            uVar7 = s_Navigation_mesh_prefab_file_name_180af7200._52_4_;
            *(undefined4 *)(pcVar10 + 0x30) = s_Navigation_mesh_prefab_file_name_180af7200._48_4_;
            *(undefined4 *)(pcVar10 + 0x34) = uVar7;
            *(undefined4 *)(pcVar10 + 0x38) = uVar4;
            *(undefined4 *)(pcVar10 + 0x3c) = uVar5;
            uVar5 = s_Navigation_mesh_prefab_file_name_180af7200._76_4_;
            uVar4 = s_Navigation_mesh_prefab_file_name_180af7200._72_4_;
            uVar7 = s_Navigation_mesh_prefab_file_name_180af7200._68_4_;
            *(undefined4 *)(pcVar10 + 0x40) = s_Navigation_mesh_prefab_file_name_180af7200._64_4_;
            *(undefined4 *)(pcVar10 + 0x44) = uVar7;
            *(undefined4 *)(pcVar10 + 0x48) = uVar4;
            *(undefined4 *)(pcVar10 + 0x4c) = uVar5;
            local_d8 = 0x4f;
            uVar19 = 0;
            local_148 = rglVarString::vftable;
            local_130 = 0;
            local_140 = (undefined1 *)0x0;
            local_138 = 0;
            local_198 = uVar18 | 2;
            iVar22 = *(int *)(puVar13 + lVar27 * 4 + 2);
            if (0x1ff < iVar22) {
              iVar22 = 0x1ff;
            }
            uVar15 = uVar19;
            _Src_00 = local_140;
            uVar28 = uVar19;
            uVar29 = uVar19;
            local_194 = local_198;
            if (iVar22 != -1) {
              iVar22 = iVar22 + 2;
              if (iVar22 < 0x10) {
                iVar22 = 0x10;
              }
              _Src_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar22,0x13);
              *_Src_00 = 0;
              uVar25 = (ulonglong)_Src_00 & 0xffffffffffc00000;
              if (uVar25 != 0) {
                lVar20 = ((longlong)_Src_00 - uVar25 >> 0x10) * 0x50 + 0x80 + uVar25;
                puVar23 = (uint *)(lVar20 - (ulonglong)*(uint *)(lVar20 + 4));
                if ((*(byte *)((longlong)puVar23 + 0xe) & 2) == 0) {
                  uVar15 = (ulonglong)puVar23[7];
                  if (0x3ffffff < (ulonglong)puVar23[7]) {
                    uVar15 = (ulonglong)*puVar23 << 0x10;
                  }
                }
                else {
                  uVar15 = (ulonglong)puVar23[7];
                  if (uVar15 < 0x4000000) {
                    uVar26 = (ulonglong)puVar23[7];
                  }
                  else {
                    uVar26 = (ulonglong)*puVar23 << 0x10;
                  }
                  if (0x3ffffff < uVar15) {
                    uVar15 = (ulonglong)*puVar23 << 0x10;
                  }
                  uVar15 = uVar15 - ((longlong)_Src_00 -
                                    (((longlong)((longlong)puVar23 + (-0x80 - uVar25)) / 0x50) *
                                     0x10000 + uVar25)) % uVar26;
                }
              }
              local_130 = CONCAT44(local_130._4_4_,(int)uVar15);
              local_140 = _Src_00;
            }
            do {
              uVar9 = (uint)uVar29;
              uVar18 = uVar9;
              if (*(uint *)(puVar13 + lVar27 * 4 + 2) <= (uint)uVar28) break;
              uVar2 = *(undefined1 *)(uVar19 + puVar13[lVar27 * 4 + 1]);
              uVar18 = uVar9 + 1;
              if (uVar18 != 0) {
                uVar9 = uVar9 + 2;
                if (_Src_00 == (undefined1 *)0x0) {
                  if ((int)uVar9 < 0x10) {
                    uVar9 = 0x10;
                  }
                  _Src_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
                  *_Src_00 = 0;
                }
                else {
                  if (uVar9 <= (uint)uVar15) goto LAB_180258944;
                  local_1a8 = (undefined ***)CONCAT71(local_1a8._1_7_,0x13);
                  _Src_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Src_00,uVar9,0x10);
                }
                uVar25 = (ulonglong)_Src_00 & 0xffffffffffc00000;
                if (uVar25 == 0) {
                  uVar15 = 0;
                }
                else {
                  lVar20 = ((longlong)_Src_00 - uVar25 >> 0x10) * 0x50 + 0x80 + uVar25;
                  puVar23 = (uint *)(lVar20 - (ulonglong)*(uint *)(lVar20 + 4));
                  if ((*(byte *)((longlong)puVar23 + 0xe) & 2) == 0) {
                    uVar15 = (ulonglong)puVar23[7];
                    if (0x3ffffff < uVar15) {
                      uVar15 = (ulonglong)*puVar23 << 0x10;
                    }
                  }
                  else {
                    uVar15 = (ulonglong)puVar23[7];
                    if (uVar15 < 0x4000000) {
                      uVar26 = (ulonglong)puVar23[7];
                    }
                    else {
                      uVar26 = (ulonglong)*puVar23 << 0x10;
                    }
                    if (0x3ffffff < uVar15) {
                      uVar15 = (ulonglong)*puVar23 << 0x10;
                    }
                    uVar15 = uVar15 - ((longlong)_Src_00 -
                                      (((longlong)((longlong)puVar23 + (-0x80 - uVar25)) / 0x50) *
                                       0x10000 + uVar25)) % uVar26;
                  }
                }
                local_130 = CONCAT44(local_130._4_4_,(int)uVar15);
                local_140 = _Src_00;
              }
LAB_180258944:
              _Src_00[uVar29] = uVar2;
              _Src_00[uVar18] = 0;
              uVar19 = uVar19 + 1;
              uVar28 = (ulonglong)((uint)uVar28 + 1);
              uVar29 = (ulonglong)uVar18;
              local_138 = uVar18;
            } while ((longlong)uVar19 < 0x1ff);
            _Dst = (undefined1 *)0x0;
            local_168 = rglVarString::vftable;
            local_150 = 0;
            local_160 = (undefined8 *)0x0;
            local_158 = 0;
            local_198 = local_194 | 4;
            local_194 = local_198;
            puVar13 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x50,0x13);
            *(undefined1 *)puVar13 = 0;
            local_160 = puVar13;
            uVar9 = FUN_18074b310(puVar13);
            pcVar10 = local_e0;
            uVar6 = *(undefined8 *)(local_e0 + 8);
            *puVar13 = *(undefined8 *)local_e0;
            puVar13[1] = uVar6;
            uVar6 = *(undefined8 *)(local_e0 + 0x18);
            puVar13[2] = *(undefined8 *)(local_e0 + 0x10);
            puVar13[3] = uVar6;
            uVar6 = *(undefined8 *)(local_e0 + 0x28);
            puVar13[4] = *(undefined8 *)(local_e0 + 0x20);
            puVar13[5] = uVar6;
            uVar7 = *(undefined4 *)(local_e0 + 0x34);
            uVar4 = *(undefined4 *)(local_e0 + 0x38);
            uVar5 = *(undefined4 *)(local_e0 + 0x3c);
            *(undefined4 *)(puVar13 + 6) = *(undefined4 *)(local_e0 + 0x30);
            *(undefined4 *)((longlong)puVar13 + 0x34) = uVar7;
            *(undefined4 *)(puVar13 + 7) = uVar4;
            *(undefined4 *)((longlong)puVar13 + 0x3c) = uVar5;
            puVar13[8] = *(undefined8 *)(local_e0 + 0x40);
            *(undefined4 *)(puVar13 + 9) = *(undefined4 *)(local_e0 + 0x48);
            *(undefined2 *)((longlong)puVar13 + 0x4c) = *(undefined2 *)(local_e0 + 0x4c);
            *(char *)((longlong)puVar13 + 0x4e) = local_e0[0x4e];
            local_158 = 0x4f;
            *(undefined1 *)((longlong)puVar13 + 0x4f) = 0;
            local_150 = (ulonglong)uVar9;
            if (0 < (int)uVar18) {
              if ((uVar18 + 0x4f != 0) && (uVar9 < uVar18 + 0x50)) {
                local_1a8 = (undefined ***)CONCAT71(local_1a8._1_7_,0x13);
                puVar13 = (undefined8 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar18 + 0x50,0x10);
                local_160 = puVar13;
                uVar7 = FUN_18074b310(puVar13);
                local_150 = CONCAT44(local_150._4_4_,uVar7);
              }
              memcpy((undefined1 *)((longlong)puVar13 + 0x4f),_Src_00,(longlong)(int)(uVar18 + 1));
              local_158 = uVar18 + 0x4f;
            }
            uVar18 = local_158;
            local_188 = rglVarString::vftable;
            uVar17 = 0;
            local_170 = 0;
            local_180 = (undefined1 *)0x0;
            local_178 = 0;
            local_198 = local_194 | 8;
            uVar9 = 0;
            local_194 = local_198;
            if (puVar13 == (undefined8 *)0x0) {
LAB_180258b0d:
              uVar17 = uVar9;
              if (uVar18 != 0) {
                memcpy(_Dst,puVar13,(ulonglong)uVar18);
              }
            }
            else if (local_158 != 0) {
              iVar22 = local_158 + 1;
              if (iVar22 < 0x10) {
                iVar22 = 0x10;
              }
              _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar22,0x13);
              *_Dst = 0;
              local_180 = _Dst;
              uVar9 = FUN_18074b310(_Dst);
              local_170 = CONCAT44(local_170._4_4_,uVar9);
              goto LAB_180258b0d;
            }
            if (_Dst != (undefined1 *)0x0) {
              _Dst[uVar18] = 0;
            }
            local_170 = local_170 & 0xffffffff;
            if (uVar18 + 3 != 0) {
              uVar9 = uVar18 + 4;
              local_178 = uVar18;
              if (_Dst == (undefined1 *)0x0) {
                if ((int)uVar9 < 0x10) {
                  uVar9 = 0x10;
                }
                _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
                *_Dst = 0;
              }
              else {
                if (uVar9 <= uVar17) goto LAB_180258ba2;
                local_1a8 = (undefined ***)CONCAT71(local_1a8._1_7_,0x13);
                _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar9,0x10);
              }
              local_180 = _Dst;
              uVar7 = FUN_18074b310(_Dst);
              local_170 = CONCAT44(local_170._4_4_,uVar7);
            }
LAB_180258ba2:
            *(undefined4 *)(_Dst + uVar18) = DAT_180ae921c;
            puVar16 = &DAT_180a6d643;
            if (_Dst != (undefined1 *)0x0) {
              puVar16 = _Dst;
            }
            local_178 = uVar18 + 3;
            FUN_180722320(puVar16);
            uVar18 = local_194;
            local_198 = local_194 & 0xfffffff7;
            local_188 = rglVarString::vftable;
            if (_Dst != (undefined1 *)0x0) {
              FUN_18074b280(_Dst);
            }
            local_180 = (undefined1 *)0x0;
            local_170 = local_170 & 0xffffffff00000000;
            local_188 = rglString_base::vftable;
            local_198 = uVar18 & 0xfffffff3;
            local_168 = rglVarString::vftable;
            if (puVar13 != (undefined8 *)0x0) {
              FUN_18074b280(puVar13);
            }
            local_160 = (undefined8 *)0x0;
            local_150 = local_150 & 0xffffffff00000000;
            local_168 = rglString_base::vftable;
            uVar18 = uVar18 & 0xfffffff1;
            local_148 = rglVarString::vftable;
            local_198 = uVar18;
            if (_Src_00 != (undefined1 *)0x0) {
              FUN_18074b280(_Src_00);
            }
            local_140 = (undefined1 *)0x0;
            local_130 = local_130 & 0xffffffff00000000;
            local_148 = rglString_base::vftable;
            local_e8 = rglVarString::vftable;
            FUN_18074b280(pcVar10);
            local_e0 = (char *)0x0;
            local_d0 = local_d0 & 0xffffffff00000000;
            local_e8 = rglString_base::vftable;
            puVar13 = local_b0;
          }
          local_18c = local_18c + 1;
          local_c8 = local_c8 + 1;
          puVar24 = puStack_a8;
          iVar22 = local_190;
          puVar30 = puVar13;
          lVar27 = local_c0;
        } while (local_c8 < local_b8);
      }
      for (; puVar12 = puStack_a8, puVar13 != puStack_a8; puVar13 = puVar13 + 4) {
        puStack_a8 = puVar24;
        (**(code **)*puVar13)(puVar13,0);
        puVar24 = puStack_a8;
        puStack_a8 = puVar12;
      }
      puStack_a8 = puVar24;
      if (puVar30 != (undefined8 *)0x0) {
        FUN_18074b280(puVar30);
      }
      local_90 = rglVarString::vftable;
      if (local_88 != 0) {
        FUN_18074b280();
      }
      local_88 = 0;
      local_78 = 0;
      local_90 = rglString_base::vftable;
      local_190 = iVar22 + 1;
    } while (local_190 < (int)lVar27);
  }
  return;
}




// Function: load_decal_sets
// Purpose: Load decal set definitions from module data.
// Description: Parses decal set XML files across modules and registers them.

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_decal_sets(void)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  undefined1 *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  longlong lVar20;
  bool bVar21;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_33d8 [32];
  undefined4 local_3388;
  undefined **local_3380;
  undefined1 *local_3378;
  undefined4 local_3368;
  ulonglong local_3360;
  undefined1 *local_3358;
  longlong local_3348;
  undefined8 *local_3340;
  undefined8 *puStack_3338;
  undefined8 local_3330;
  undefined4 local_3328;
  longlong local_3320;
  undefined8 uStack_3318;
  undefined8 local_3310;
  undefined4 local_3308;
  undefined8 local_3300;
  undefined1 local_32f0 [40];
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
  
  local_30 = 0x180258d6c;
  local_3300 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_33d8;
  uVar16 = 0;
  lVar20 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  if (0 < (int)lVar20) {
    local_3360 = 0;
    uVar18 = uVar16;
    local_3348 = lVar20;
    do {
      uVar19 = local_3360;
      uVar15 = 0;
      if (((int)uVar16 < 0) ||
         (lVar10 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar10 >> 5) <= local_3360)) {
        lVar10 = FUN_180724280();
      }
      else {
        lVar10 = lVar10 + uVar18;
      }
      FUN_1807231a0(lVar10,&local_3380,"ModuleData/project.mbproj");
      cVar8 = FUN_18071fdd0(&local_3380);
      if (cVar8 == '\0') {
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
        local_3320 = 0;
        uStack_3318 = 0;
        local_3310 = 0;
        local_3308 = 10;
        _eh_vector_constructor_iterator_(local_238,0x20,0x10,container_head_init_10,free_if_nonnull);
        puVar14 = &DAT_180a6d643;
        if (local_3378 != (undefined1 *)0x0) {
          puVar14 = local_3378;
        }
        load_and_parse_xml_file(puVar14,&local_32c8,&local_3320);
        local_3340 = (undefined8 *)0x0;
        puStack_3338 = (undefined8 *)0x0;
        local_3330 = 0;
        local_3328 = 3;
        puVar11 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30890,3);
        *puVar11 = 0x1000003088;
        puVar1 = puVar11 + 2;
        puVar12 = puVar11 + 0x11;
        uVar13 = uVar15;
        do {
          puVar12[-0xf] = 0;
          puVar12[-0xe] = 0;
          puVar12[-0xb] = 0;
          *(undefined4 *)(puVar12 + -10) = 0;
          puVar12[-9] = 0;
          puVar12[-7] = 0;
          puVar2 = puVar12 + 0x600;
          *puVar2 = 0;
          puVar12[0x601] = 0;
          puVar12[-3] = (ulonglong)puVar12;
          puVar12[-2] = (ulonglong)(-(int)puVar12 & 7) + (longlong)puVar12;
          puVar12[-1] = (ulonglong)puVar2;
          *puVar2 = (ulonglong)&LAB_18005e2c0;
          puVar12[0x601] = (ulonglong)pool_allocator_free;
          uVar17 = (int)uVar13 + 1;
          uVar13 = (ulonglong)uVar17;
          puVar12 = puVar12 + 0x611;
        } while (uVar17 < 0x10);
        local_3358 = local_32f0;
        FUN_180722e70(local_32f0,lVar10);
        iVar9 = load_xml_files_for_project(0x18,"decal_set","decal_sets",&local_32c8);
        if (0 < iVar9) {
          decal_sets_parse(extraout_XMM0_Da,puVar1,local_3388);
        }
        puVar3 = local_3340;
        puVar4 = local_3340;
        puVar5 = puStack_3338;
        if (puVar1 != (ulonglong *)0x0) {
          uVar19 = *puVar11;
          uVar13 = uVar19 >> 0x20;
          if ((int)(uVar19 >> 0x20) != 0) {
            do {
              local_3358 = (undefined1 *)(uVar15 + (longlong)puVar1);
              memory_pool_clear(local_3358 + 0x60);
              uVar15 = (ulonglong)(uint)((int)uVar15 + (int)uVar19);
              uVar13 = uVar13 - 1;
            } while (uVar13 != 0);
          }
          FUN_18074b280(puVar11);
          puVar3 = local_3340;
          puVar4 = local_3340;
          puVar5 = puStack_3338;
          lVar20 = local_3348;
          uVar19 = local_3360;
        }
        for (; puVar7 = puStack_3338, puVar6 = local_3340, puVar3 != puStack_3338;
            puVar3 = puVar3 + 4) {
          local_3340 = puVar4;
          puStack_3338 = puVar5;
          (**(code **)*puVar3)(puVar3,0);
          puVar4 = local_3340;
          puVar5 = puStack_3338;
          puStack_3338 = puVar7;
          local_3340 = puVar6;
        }
        bVar21 = local_3340 != (undefined8 *)0x0;
        local_3340 = puVar4;
        puStack_3338 = puVar5;
        if (bVar21) {
          FUN_18074b280(puVar6);
        }
        _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
        if (local_3320 != 0) {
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
      uVar17 = (int)uVar16 + 1;
      uVar16 = (ulonglong)uVar17;
      local_3360 = uVar19 + 1;
      uVar18 = uVar18 + 0x20;
    } while ((int)uVar17 < (int)lVar20);
  }
  return;
}




// Function: load_decal_textures
// Purpose: Load decal texture assets from module data.
// Description: Reads decal texture configuration XMLs and prepares texture references.

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_decal_textures(void)

{
  undefined *_Src;
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined8 *puVar13;
  char *pcVar14;
  undefined1 *puVar15;
  char *pcVar16;
  char *pcVar17;
  longlong lVar18;
  char *pcVar20;
  undefined8 *puVar21;
  char *pcVar22;
  char *pcVar23;
  longlong lVar24;
  longlong lVar25;
  undefined1 auStack_33a8 [32];
  longlong *local_3388;
  undefined1 *local_3380;
  undefined8 local_3378;
  uint local_3368;
  int local_3364;
  undefined **local_3360;
  char *local_3358;
  uint local_3350;
  undefined8 local_3348;
  undefined8 local_3340;
  undefined8 uStack_3338;
  longlong local_3330;
  longlong *local_3328;
  undefined **local_3320;
  longlong local_3318;
  undefined4 local_3310;
  ulonglong local_3308;
  undefined4 local_3300;
  undefined4 uStack_32fc;
  undefined4 local_32f8;
  undefined4 uStack_32f4;
  undefined8 *local_32f0;
  undefined **local_32e8;
  undefined1 *local_32e0;
  undefined **local_32c8;
  longlong local_32c0;
  undefined4 local_32b0;
  longlong local_32a8;
  undefined8 uStack_32a0;
  undefined8 local_3298;
  undefined4 local_3290;
  longlong local_3288;
  undefined8 uStack_3280;
  undefined8 local_3278;
  undefined4 local_3270;
  undefined8 local_3268;
  undefined1 *local_3260;
  undefined1 *local_3258;
  undefined1 local_3250 [8];
  longlong local_3248 [4];
  undefined1 local_3228 [32];
  undefined1 local_3208 [32];
  undefined **local_31e8;
  char *local_31e0;
  undefined4 local_31d8;
  char local_31d0 [32];
  undefined **local_31b0;
  char *local_31a8;
  undefined4 local_31a0;
  char local_3198 [32];
  undefined **local_3178;
  char *local_3170;
  undefined4 local_3168;
  char local_3160 [40];
  undefined **local_3138;
  char *local_3130;
  undefined4 local_3128;
  char local_3120 [72];
  undefined8 local_30d8;
  undefined8 uStack_30d0;
  undefined8 local_30b8;
  undefined4 local_30b0;
  undefined8 local_30a8;
  undefined8 local_3098;
  undefined1 *local_3078;
  undefined1 *local_3070;
  undefined1 **local_3068;
  undefined1 local_3060 [12288];
  undefined1 *local_60;
  code *local_58;
  ulonglong local_48;
  longlong lVar19;
  
  local_3268 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_33a8;
  lVar24 = 0;
  local_3368 = 0;
  local_3138 = rglConstString<64>::vftable;
  local_3130 = local_3120;
  local_3120[0] = '\0';
  local_3128 = 6;
  strcpy_s(local_3120,0x40,"native");
  lVar25 = *DAT_180d91cf0;
  local_3328 = local_3248;
  uVar11 = FUN_180722d50(local_3248,&local_3138);
  iVar7 = module_map_find_index(lVar25,uVar11);
  if ((iVar7 < 0) ||
     (local_3330 = *(longlong *)(*DAT_180d91cf0 + 0x888),
     (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - local_3330 >> 5) <=
     (ulonglong)(longlong)iVar7)) {
    local_3330 = FUN_180724280();
  }
  else {
    local_3330 = (longlong)iVar7 * 0x20 + local_3330;
  }
  FUN_1807231a0(local_3330,&local_32e8,"ModuleData/project.mbproj");
  cVar6 = FUN_18071fdd0(&local_32e8);
  if (cVar6 != '\0') {
    local_3364 = 0;
    lVar25 = lVar24;
    do {
      local_3360 = rglVarString::vftable;
      local_3348 = 0;
      local_3358 = (char *)0x0;
      local_3350 = 0;
      pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
      *pcVar12 = '\0';
      local_3358 = pcVar12;
      uVar8 = FUN_18074b310(pcVar12);
      uVar4 = s_ModuleData_decal_textures__180af72b0._12_4_;
      uVar3 = s_ModuleData_decal_textures__180af72b0._8_4_;
      uVar2 = s_ModuleData_decal_textures__180af72b0._4_4_;
      *(undefined4 *)pcVar12 = s_ModuleData_decal_textures__180af72b0._0_4_;
      *(undefined4 *)(pcVar12 + 4) = uVar2;
      *(undefined4 *)(pcVar12 + 8) = uVar3;
      *(undefined4 *)(pcVar12 + 0xc) = uVar4;
      *(undefined8 *)(pcVar12 + 0x10) = s_ModuleData_decal_textures__180af72b0._16_8_;
      *(undefined2 *)(pcVar12 + 0x18) = s_ModuleData_decal_textures__180af72b0._24_2_;
      pcVar12[0x1a] = s_ModuleData_decal_textures__180af72b0[0x1a];
      local_3350 = 0x1a;
      _Src = (&PTR_DAT_180aef3c8)[lVar25];
      local_3348._0_4_ = uVar8;
      if (_Src != (undefined *)0x0) {
        lVar18 = -1;
        do {
          lVar19 = lVar18;
          lVar18 = lVar19 + 1;
        } while (_Src[lVar18] != '\0');
        if (0 < (int)lVar18) {
          iVar7 = (int)lVar19;
          if ((iVar7 + 0x1bU != 0) && (uVar8 < iVar7 + 0x1cU)) {
            local_3388 = (longlong *)CONCAT71(local_3388._1_7_,0x13);
            pcVar12 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar12,iVar7 + 0x1cU,0x10);
            local_3358 = pcVar12;
            local_3348._0_4_ = FUN_18074b310(pcVar12);
          }
          uVar8 = (uint)local_3348;
          memcpy(pcVar12 + 0x1a,_Src,(longlong)(iVar7 + 2));
          local_3350 = iVar7 + 0x1bU;
        }
      }
      uVar5 = local_3350;
      iVar7 = local_3350 + 4;
      if (iVar7 != 0) {
        uVar9 = local_3350 + 5;
        if (pcVar12 == (char *)0x0) {
          if ((int)uVar9 < 0x10) {
            uVar9 = 0x10;
          }
          pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
          *pcVar12 = '\0';
        }
        else {
          if (uVar9 <= uVar8) goto LAB_180259472;
          local_3388 = (longlong *)CONCAT71(local_3388._1_7_,0x13);
          pcVar12 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar12,uVar9,0x10);
        }
        local_3358 = pcVar12;
        local_3348._0_4_ = FUN_18074b310(pcVar12);
      }
LAB_180259472:
      *(undefined4 *)(pcVar12 + uVar5) = DAT_180ae9710;
      pcVar12[(ulonglong)uVar5 + 4] = DAT_180ae9714;
      local_31e8 = rglConstString<32>::vftable;
      local_31e0 = local_31d0;
      local_31d0[0] = '\0';
      local_31d8 = 0x14;
      local_3350 = iVar7;
      strcpy_s(local_31d0,0x20,"repack_decal_atlases");
      cVar6 = name_registry_contains(DAT_180d91cf0,&local_31e8);
      local_31e8 = rglString_base::vftable;
      iVar7 = local_3364;
      if (cVar6 == '\0') {
LAB_1802596b9:
        if (iVar7 < 1) {
LAB_1802596ea:
          bVar1 = false;
        }
        else {
          uVar11 = FUN_180723070(local_3330,&local_32c8,&local_3360);
          lVar24 = 4;
          local_3368 = 4;
          cVar6 = FUN_18071fdd0(uVar11);
          if (cVar6 != '\0') goto LAB_1802596ea;
          bVar1 = true;
        }
        if (lVar24 != 0) {
          lVar24 = 0;
          local_3368 = 0;
          local_32c8 = rglVarString::vftable;
          if (local_32c0 != 0) {
            FUN_18074b280();
          }
          local_32c0 = 0;
          local_32b0 = 0;
          local_32c8 = rglString_base::vftable;
        }
        if (bVar1) {
          local_3360 = rglVarString::vftable;
          if (pcVar12 != (char *)0x0) {
            FUN_18074b280(pcVar12);
          }
          local_3348 = (ulonglong)local_3348._4_4_ << 0x20;
        }
        else {
          local_30d8 = 0;
          uStack_30d0 = 0;
          local_30b8 = 0;
          local_30b0 = 0;
          local_30a8 = 0;
          local_3098 = 0;
          local_3078 = local_3060;
          local_3070 = local_3060;
          local_3068 = &local_60;
          local_60 = &LAB_18005e2c0;
          local_58 = pool_allocator_free;
          local_3288 = 0;
          uStack_3280 = 0;
          local_3278 = 0;
          local_3270 = 10;
          local_32a8 = 0;
          uStack_32a0 = 0;
          local_3298 = 0;
          local_3290 = 10;
          puVar15 = &DAT_180a6d643;
          if (local_32e0 != (undefined1 *)0x0) {
            puVar15 = local_32e0;
          }
          load_and_parse_xml_file(puVar15,&local_30d8,&local_3288);
          puVar13 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x3088,8,3);
          *puVar13 = 0;
          puVar13[1] = 0;
          puVar13[4] = 0;
          *(undefined4 *)(puVar13 + 5) = 0;
          puVar13[6] = 0;
          puVar13[8] = 0;
          puVar13[0x60f] = 0;
          puVar13[0x610] = 0;
          puVar21 = puVar13 + 0xf;
          puVar13[0xc] = puVar21;
          puVar13[0xd] = (longlong)puVar21 + (ulonglong)(-(int)puVar21 & 7);
          puVar13[0xe] = puVar13 + 0x60f;
          puVar13[0x60f] = &LAB_18005e2c0;
          puVar13[0x610] = pool_allocator_free;
          local_3260 = local_3228;
          local_32f0 = puVar13;
          uVar11 = FUN_180722e70(local_3228,local_3330);
          local_3258 = local_3208;
          FUN_180722e70(local_3208,&local_3360);
          local_3380 = local_3250;
          local_3388 = &local_32a8;
          local_3378 = uVar11;
          iVar10 = load_decal_textures_xml();
          if (0 < iVar10) {
            pcVar22 = "base";
            do {
              pcVar23 = pcVar22;
              pcVar22 = pcVar23 + 1;
            } while (*pcVar22 != '\0');
            for (puVar21 = (undefined8 *)puVar13[6]; puVar21 != (undefined8 *)0x0;
                puVar21 = (undefined8 *)puVar21[0xb]) {
              pcVar16 = (char *)*puVar21;
              pcVar22 = (char *)0x0;
              if (pcVar16 == (char *)0x0) {
                pcVar16 = &DAT_180e57a6c;
              }
              else {
                pcVar22 = (char *)puVar21[2];
              }
              if (pcVar22 == pcVar23 + -0x180ae7477) {
                pcVar22 = pcVar22 + (longlong)pcVar16;
                if (pcVar22 <= pcVar16) goto LAB_18025997b;
                lVar18 = (longlong)&DAT_180ae7478 - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar18]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar22 <= pcVar16) goto LAB_18025997b;
                }
              }
            }
            puVar21 = (undefined8 *)0x0;
LAB_18025997b:
            pcVar23 = (char *)0x0;
            pcVar22 = "decal_textures";
            do {
              pcVar16 = pcVar22;
              pcVar22 = pcVar16 + 1;
            } while (*pcVar22 != '\0');
            for (pcVar22 = (char *)puVar21[6]; pcVar20 = pcVar23, pcVar22 != (char *)0x0;
                pcVar22 = *(char **)(pcVar22 + 0x58)) {
              pcVar17 = *(char **)pcVar22;
              if (pcVar17 == (char *)0x0) {
                pcVar17 = &DAT_180e57a6c;
                pcVar14 = pcVar23;
              }
              else {
                pcVar14 = *(char **)(pcVar22 + 0x10);
              }
              if (pcVar14 == pcVar16 + -0x180af728f) {
                pcVar14 = pcVar17 + (longlong)pcVar14;
                pcVar20 = pcVar22;
                if (pcVar14 <= pcVar17) break;
                lVar18 = (longlong)"decal_textures" - (longlong)pcVar17;
                while (*pcVar17 == pcVar17[lVar18]) {
                  pcVar17 = pcVar17 + 1;
                  if (pcVar14 <= pcVar17) goto LAB_1802599f5;
                }
              }
            }
LAB_1802599f5:
            pcVar22 = "decal_texture";
            do {
              pcVar16 = pcVar22;
              pcVar22 = pcVar16 + 1;
            } while (*pcVar22 != '\0');
            for (pcVar22 = *(char **)(pcVar20 + 0x30); pcVar20 = pcVar23, pcVar22 != (char *)0x0;
                pcVar22 = *(char **)(pcVar22 + 0x58)) {
              pcVar17 = *(char **)pcVar22;
              if (pcVar17 == (char *)0x0) {
                pcVar17 = &DAT_180e57a6c;
                pcVar14 = pcVar23;
              }
              else {
                pcVar14 = *(char **)(pcVar22 + 0x10);
              }
              if (pcVar14 == pcVar16 + -0x180af72cf) {
                pcVar14 = pcVar14 + (longlong)pcVar17;
                pcVar20 = pcVar22;
                if (pcVar14 <= pcVar17) break;
                lVar18 = (longlong)"decal_texture" - (longlong)pcVar17;
                while (*pcVar17 == pcVar17[lVar18]) {
                  pcVar17 = pcVar17 + 1;
                  if (pcVar14 <= pcVar17) goto joined_r0x000180259a68;
                }
              }
            }
joined_r0x000180259a68:
            do {
              if (pcVar20 == (char *)0x0) break;
              local_3320 = rglVarString::vftable;
              local_3308 = 0;
              local_3318 = 0;
              local_3310 = 0;
              local_3340 = 0;
              uStack_3338 = 0;
              pcVar22 = "name";
              do {
                pcVar23 = pcVar22;
                pcVar22 = pcVar23 + 1;
              } while (*pcVar22 != '\0');
              for (puVar21 = *(undefined8 **)(pcVar20 + 0x40); puVar21 != (undefined8 *)0x0;
                  puVar21 = (undefined8 *)puVar21[6]) {
                pcVar22 = (char *)*puVar21;
                if (pcVar22 == (char *)0x0) {
                  pcVar22 = &DAT_180e57a6c;
                  pcVar16 = (char *)0x0;
                }
                else {
                  pcVar16 = (char *)puVar21[2];
                }
                if (pcVar16 == pcVar23 + -0x180ae5f8f) {
                  pcVar16 = pcVar16 + (longlong)pcVar22;
                  if (pcVar16 <= pcVar22) {
LAB_180259b14:
                    puVar15 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar21[1] != (undefined1 *)0x0) {
                      puVar15 = (undefined1 *)puVar21[1];
                    }
                    (*(code *)rglVarString::vftable[2])(&local_3320,puVar15);
                    xml_parse_vec4_string(pcVar20,"atlas_pos",&local_3340);
                    if ((((float)local_3340 != 0.0) || (local_3340._4_4_ != 0.0)) ||
                       ((float)uStack_3338 != 0.0)) {
                      resource_find_texture_warn(DAT_180d91db8,&local_3328,&local_3320,1);
                      local_32f8 = (float)uStack_3338;
                      uStack_32f4 = uStack_3338._4_4_;
                      local_3300 = (float)local_3340;
                      uStack_32fc = local_3340._4_4_;
                      *(undefined1 *)(local_3328[0x50] + lVar25 * 0x14) = 1;
                      *(undefined8 *)(local_3328[0x50] + 4 + lVar25 * 0x14) = local_3340;
                      *(undefined8 *)(local_3328[0x50] + 0xc + lVar25 * 0x14) = uStack_3338;
                      if (local_3328 != (longlong *)0x0) {
                        (**(code **)(*local_3328 + 0x38))();
                      }
                    }
                    break;
                  }
                  lVar18 = (longlong)&DAT_180ae5f90 - (longlong)pcVar22;
                  while (*pcVar22 == pcVar22[lVar18]) {
                    pcVar22 = pcVar22 + 1;
                    if (pcVar16 <= pcVar22) goto LAB_180259b14;
                  }
                }
              }
              pcVar22 = "decal_texture";
              do {
                pcVar23 = pcVar22;
                pcVar22 = pcVar23 + 1;
              } while (*pcVar22 != '\0');
              for (pcVar22 = *(char **)(pcVar20 + 0x58); pcVar20 = (char *)0x0,
                  pcVar22 != (char *)0x0; pcVar22 = *(char **)(pcVar22 + 0x58)) {
                pcVar16 = *(char **)pcVar22;
                if (pcVar16 == (char *)0x0) {
                  pcVar16 = &DAT_180e57a6c;
                  pcVar17 = (char *)0x0;
                }
                else {
                  pcVar17 = *(char **)(pcVar22 + 0x10);
                }
                if (pcVar17 == pcVar23 + -0x180af72cf) {
                  pcVar17 = pcVar17 + (longlong)pcVar16;
                  pcVar20 = pcVar22;
                  if (pcVar17 <= pcVar16) break;
                  lVar18 = (longlong)"decal_texture" - (longlong)pcVar16;
                  while (*pcVar16 == pcVar16[lVar18]) {
                    pcVar16 = pcVar16 + 1;
                    if (pcVar17 <= pcVar16) goto LAB_180259c85;
                  }
                }
              }
LAB_180259c85:
              local_3320 = rglVarString::vftable;
              if (local_3318 != 0) {
                FUN_18074b280();
              }
              local_3318 = 0;
              local_3308 = local_3308 & 0xffffffff00000000;
              local_3320 = rglString_base::vftable;
              iVar7 = local_3364;
            } while( true );
          }
          memory_pool_clear(puVar13 + 0xc);
          FUN_18074b280(puVar13);
          if (local_32a8 != 0) {
            FUN_18074b280();
          }
          if (local_3288 != 0) {
            FUN_18074b280();
          }
          memory_pool_clear(&local_3078);
          local_3360 = rglVarString::vftable;
          if (pcVar12 != (char *)0x0) {
            FUN_18074b280(pcVar12);
          }
          local_3348 = (ulonglong)local_3348._4_4_ << 0x20;
        }
      }
      else {
        local_31b0 = rglConstString<32>::vftable;
        local_31a8 = local_3198;
        local_3198[0] = '\0';
        local_31a0 = 0x15;
        strcpy_s(local_3198,0x20,"MultiplayerScenesTest");
        uVar8 = (uint)lVar24;
        local_3368 = uVar8 | 1;
        cVar6 = name_registry_contains(DAT_180d91cf0,&local_31b0);
        iVar7 = local_3364;
        if ((cVar6 == '\0') || (local_3364 != 4)) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
        local_31b0 = rglString_base::vftable;
        local_3368 = uVar8;
        if (bVar1) {
          local_3360 = rglVarString::vftable;
          if (pcVar12 != (char *)0x0) {
            FUN_18074b280(pcVar12);
          }
          local_3348 = (ulonglong)local_3348._4_4_ << 0x20;
        }
        else {
          local_3178 = rglConstString<32>::vftable;
          local_3170 = local_3160;
          local_3160[0] = '\0';
          local_3168 = 0x12;
          strcpy_s(local_3160,0x20,"CampaignScenesTest");
          local_3368 = uVar8 | 2;
          cVar6 = name_registry_contains(DAT_180d91cf0,&local_3178);
          if ((cVar6 == '\0') || (2 < iVar7 - 1U)) {
            bVar1 = false;
          }
          else {
            bVar1 = true;
          }
          local_3178 = rglString_base::vftable;
          local_3368 = uVar8;
          if (!bVar1) goto LAB_1802596b9;
          local_3360 = rglVarString::vftable;
          if (pcVar12 != (char *)0x0) {
            FUN_18074b280(pcVar12);
          }
          local_3348 = (ulonglong)local_3348._4_4_ << 0x20;
        }
      }
      local_3358 = (char *)0x0;
      local_3360 = rglString_base::vftable;
      local_3364 = iVar7 + 1;
      lVar25 = lVar25 + 1;
    } while (local_3364 < 5);
  }
  local_32e8 = rglVarString::vftable;
  if (local_32e0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: scene_initialize_physics_and_indicators
// Purpose: Initialize scene physics and beta indicators.
// Description: Sets up physics materials, rebuilds the actor map, and updates every beta-indicator view.

void scene_initialize_physics_and_indicators(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  physics_material_load();
  physx_scene_rebuild_actor_map();
  lVar1 = DAT_180d91dd0;
  if (DAT_180d91dd0 != 0) {
    lVar2 = *(longlong *)(DAT_180d91dd0 + 0x1878);
    iVar3 = 0;
    if (*(longlong *)(DAT_180d91dd0 + 0x1880) - lVar2 >> 3 != 0) {
      lVar4 = 0;
      do {
        if ((undefined **)**(longlong **)(lVar4 + lVar2) != rglBeta_indicator_view::vftable) {
          (*(code *)((undefined **)**(longlong **)(lVar4 + lVar2))[0x23])();
        }
        lVar2 = *(longlong *)(lVar1 + 0x1878);
        iVar3 = iVar3 + 1;
        lVar4 = lVar4 + 8;
      } while ((ulonglong)(longlong)iVar3 < (ulonglong)(*(longlong *)(lVar1 + 0x1880) - lVar2 >> 3))
      ;
    }
  }
  return;
}




// Function: load_face_animation_records
// Purpose: Load face animation record definitions from module data.
// Description: Iterates modules and reads face animation XML records.

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_face_animation_records(void)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined1 auStackY_33d8 [32];
  undefined **local_3388;
  undefined1 *local_3380;
  undefined4 local_3370;
  ulonglong *local_3368;
  undefined8 local_3360;
  ulonglong local_3358;
  undefined8 local_3348;
  longlong local_3340;
  undefined1 *local_3338;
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
  
  local_30 = 0x180259e6c;
  local_32f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_33d8;
  uVar13 = 0;
  clear_var_string_vector();
  lVar17 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  if (0 < (int)lVar17) {
    local_3358 = 0;
    uVar15 = uVar13;
    local_3340 = lVar17;
    do {
      uVar16 = local_3358;
      uVar11 = 0;
      if (((int)uVar13 < 0) ||
         (lVar6 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar6 >> 5) <= local_3358)) {
        lVar6 = FUN_180724280();
      }
      else {
        lVar6 = lVar6 + uVar15;
      }
      FUN_1807231a0(lVar6,&local_3388,"ModuleData/project.mbproj");
      cVar4 = FUN_18071fdd0(&local_3388);
      if (cVar4 == '\0') {
        local_3388 = rglVarString::vftable;
        if (local_3380 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        local_3310 = 0;
        uStack_3308 = 0;
        local_3300 = 0;
        local_32f8 = 10;
        _eh_vector_constructor_iterator_(local_238,0x20,0x10,container_head_init_10,free_if_nonnull);
        local_3330 = (undefined8 *)0x0;
        puStack_3328 = (undefined8 *)0x0;
        local_3320 = 0;
        local_3318 = 3;
        local_3348 = 0;
        local_3360 = 0;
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
        puVar7 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30890,3);
        *puVar7 = 0x1000003088;
        puVar8 = puVar7 + 0x11;
        uVar9 = uVar11;
        do {
          local_3368 = puVar8 + -0xf;
          *local_3368 = 0;
          puVar8[-0xe] = 0;
          puVar8[-0xb] = 0;
          *(undefined4 *)(puVar8 + -10) = 0;
          puVar8[-9] = 0;
          puVar8[-7] = 0;
          puVar1 = puVar8 + 0x600;
          *puVar1 = 0;
          puVar8[0x601] = 0;
          puVar8[-3] = (ulonglong)puVar8;
          puVar8[-2] = (ulonglong)(-(int)puVar8 & 7) + (longlong)puVar8;
          puVar8[-1] = (ulonglong)puVar1;
          *puVar1 = (ulonglong)&LAB_18005e2c0;
          puVar8[0x601] = (ulonglong)pool_allocator_free;
          uVar14 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar14;
          puVar8 = puVar8 + 0x611;
        } while (uVar14 < 0x10);
        puVar10 = &DAT_180a6d643;
        if (local_3380 != (undefined1 *)0x0) {
          puVar10 = local_3380;
        }
        load_and_parse_xml_file(puVar10,&local_32c8,&local_3310);
        local_3368 = (ulonglong *)((ulonglong)local_3368 & 0xffffffff00000000);
        local_3338 = local_32e8;
        FUN_180722e70(local_32e8,lVar6);
        iVar5 = load_xml_files_for_project(0x1a,"face_animation_record","face_animation_records",&local_32c8);
        if (0 < iVar5) {
          face_animation_records_load();
        }
        if (puVar7 + 2 != (ulonglong *)0x0) {
          uVar16 = *puVar7;
          uVar9 = uVar16 >> 0x20;
          if ((int)(uVar16 >> 0x20) != 0) {
            do {
              local_3338 = (undefined1 *)(uVar11 + (longlong)(puVar7 + 2));
              memory_pool_clear(local_3338 + 0x60);
              uVar11 = (ulonglong)(uint)((int)uVar11 + (int)uVar16);
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          FUN_18074b280(puVar7);
          uVar16 = local_3358;
          lVar17 = local_3340;
        }
        memory_pool_clear(&local_3268);
        puVar3 = puStack_3328;
        puVar2 = local_3330;
        for (puVar12 = local_3330; puVar12 != puVar3; puVar12 = puVar12 + 4) {
          (**(code **)*puVar12)(puVar12,0);
        }
        if (puVar2 != (undefined8 *)0x0) {
          FUN_18074b280(puVar2);
        }
        _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
        if (local_3310 != 0) {
          FUN_18074b280();
        }
        local_3388 = rglVarString::vftable;
        if (local_3380 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_3370 = 0;
      local_3380 = (undefined1 *)0x0;
      local_3388 = rglString_base::vftable;
      uVar14 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar14;
      local_3358 = uVar16 + 1;
      uVar15 = uVar15 + 0x20;
    } while ((int)uVar14 < (int)lVar17);
  }
  return;
}




// Function: load_prefabs_2
// Purpose: Load additional prefab definitions from module data.
// Description: Variant prefab loader that parses XML entries and registers scene objects.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_prefabs_2(void)

{
  char cVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  bool bVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  char cVar10;
  longlong lVar11;
  char *_Dst;
  undefined4 *puVar12;
  char *pcVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  undefined1 *_Src;
  int iVar17;
  int iVar18;
  longlong lVar19;
  longlong *plVar20;
  longlong *plVar21;
  uint *puVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  longlong lVar25;
  ulonglong uVar26;
  uint *puVar27;
  bool bVar28;
  undefined4 uVar29;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined1 auStack_1b8 [32];
  longlong **local_198;
  longlong *local_188;
  undefined4 local_180;
  int local_17c;
  undefined **local_178;
  char *local_170;
  uint local_168;
  undefined8 local_160;
  undefined **local_158;
  undefined4 *local_150;
  undefined4 local_148;
  ulonglong local_140;
  undefined **local_138;
  char *local_130;
  uint local_128;
  ulonglong local_120;
  undefined **local_118;
  longlong local_110;
  undefined4 local_100;
  ulonglong local_f8;
  longlong local_f0;
  ulonglong local_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  longlong local_c0;
  longlong lStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  longlong *local_a0;
  longlong lStack_98;
  undefined8 local_90;
  undefined4 local_88;
  longlong *local_80;
  longlong lStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined **local_58 [5];
  ulonglong local_30;
  
  local_60 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  bVar6 = false;
  local_180 = 0;
  if (DAT_180d91d60 == 0) {
    DAT_180d91d60 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
    *(undefined4 *)(DAT_180d91d60 + 0x19) = 0;
    *(undefined2 *)(DAT_180d91d60 + 0x1d) = 0;
    *(undefined1 *)(DAT_180d91d60 + 0x1f) = 0;
    *(undefined4 *)(DAT_180d91d60 + 0x28) = 3;
    *(ulonglong *)DAT_180d91d60 = DAT_180d91d60;
    *(ulonglong *)(DAT_180d91d60 + 8) = DAT_180d91d60;
    *(undefined8 *)(DAT_180d91d60 + 0x10) = 0;
    *(undefined1 *)(DAT_180d91d60 + 0x18) = 0;
    *(undefined8 *)(DAT_180d91d60 + 0x20) = 0;
    local_188 = (longlong *)DAT_180d91d60;
    local_e8 = DAT_180d91d60;
  }
  vector_release_pointers_180240f70(DAT_180d91d60);
  local_188 = (longlong *)
              (*(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5);
  uVar29 = 0;
  local_c0 = 0;
  lStack_b8 = 0;
  local_b0 = 0;
  local_a8 = 3;
  local_80 = (longlong *)0x0;
  lStack_78 = 0;
  local_70 = 0;
  local_68 = 3;
  local_a0 = (longlong *)0x0;
  lStack_98 = 0;
  local_90 = 0;
  local_88 = 3;
  local_17c = 0;
  if (0 < (int)local_188) {
    local_f8 = 0;
    local_f0 = 0;
    do {
      lVar11 = local_f0;
      iVar17 = local_17c;
      iVar18 = 0;
      if ((local_17c < 0) ||
         (lVar25 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar25 >> 5) <= local_f8)) {
        lVar25 = FUN_180724280();
      }
      else {
        lVar25 = lVar25 + local_f0;
      }
      FUN_1807231a0(lVar25,&local_118,"Prefabs");
      cVar10 = FUN_18071fce0(&local_118);
      if (cVar10 == '\0') {
        local_118 = rglVarString::vftable;
        uVar29 = extraout_XMM0_Da;
        if (local_110 != 0) {
          uVar29 = FUN_18074b280();
        }
      }
      else {
        local_e0 = (undefined8 *)0x0;
        puStack_d8 = (undefined8 *)0x0;
        local_d0 = 0;
        local_c8 = 3;
        uVar29 = FUN_180728b70(&local_118,&local_e0);
        local_e8 = (longlong)puStack_d8 - (longlong)local_e0 >> 5;
        puVar3 = local_e0;
        puVar4 = local_e0;
        puVar5 = puStack_d8;
        if (local_e8 != 0) {
          uVar26 = 0;
          puVar27 = (uint *)(local_e0 + 2);
          do {
            puVar3 = local_e0 + uVar26 * 4;
            lVar11 = FUN_180722830(local_58,puVar3);
            uVar26 = 0;
            local_138 = rglVarString::vftable;
            local_120 = 0;
            local_130 = (char *)0x0;
            local_128 = 0;
            if (*(int *)(lVar11 + 0x10) == 0) {
LAB_18025a5f0:
              _Dst = local_130;
              if (*(longlong *)(lVar11 + 8) != 0) {
                uVar26 = 0;
                local_128 = 0;
                if (local_130 != (char *)0x0) {
                  *local_130 = '\0';
                }
              }
            }
            else {
              iVar17 = *(int *)(lVar11 + 0x10) + 1;
              if (iVar17 < 0x10) {
                iVar17 = 0x10;
              }
              _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar17,0x13);
              *_Dst = '\0';
              uVar23 = (ulonglong)_Dst & 0xffffffffffc00000;
              if (uVar23 == 0) {
                uVar15 = 0;
              }
              else {
                lVar25 = ((longlong)_Dst - uVar23 >> 0x10) * 0x50 + 0x80 + uVar23;
                puVar22 = (uint *)(lVar25 - (ulonglong)*(uint *)(lVar25 + 4));
                if ((*(byte *)((longlong)puVar22 + 0xe) & 2) == 0) {
                  uVar15 = puVar22[7];
                  if (0x3ffffff < uVar15) {
                    uVar15 = *puVar22 << 0x10;
                  }
                }
                else {
                  uVar15 = puVar22[7];
                  if (uVar15 < 0x4000000) {
                    uVar24 = (ulonglong)uVar15;
                  }
                  else {
                    uVar24 = (ulonglong)*puVar22 << 0x10;
                  }
                  if (0x3ffffff < uVar15) {
                    uVar15 = *puVar22 << 0x10;
                  }
                  uVar15 = uVar15 - (int)(((longlong)_Dst -
                                          (((longlong)((longlong)puVar22 + (-0x80 - uVar23)) / 0x50)
                                           * 0x10000 + uVar23)) % uVar24);
                }
              }
              local_120 = CONCAT44(local_120._4_4_,uVar15);
              local_130 = _Dst;
              if (*(int *)(lVar11 + 0x10) < 1) goto LAB_18025a5f0;
              _Src = &DAT_180a6d643;
              if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
                _Src = *(undefined1 **)(lVar11 + 8);
              }
              memcpy(_Dst,_Src,(longlong)(*(int *)(lVar11 + 0x10) + 1));
              local_128 = *(uint *)(lVar11 + 0x10);
              uVar26 = (ulonglong)local_128;
            }
            local_58[0] = rglString_base::vftable;
            iVar17 = (int)uVar26;
            pcVar16 = _Dst;
            if (iVar17 != 0) {
              do {
                if ((byte)(*pcVar16 + 0xbfU) < 0x1a) {
                  *pcVar16 = *pcVar16 + ' ';
                }
                uVar26 = uVar26 - 1;
                pcVar16 = pcVar16 + 1;
              } while (uVar26 != 0);
            }
            cVar10 = FUN_18071fdd0(puVar3);
            pcVar16 = (char *)0x0;
            puVar12 = local_150;
            uVar29 = extraout_XMM0_Da_00;
            if (cVar10 == '\0') {
LAB_18025a6f3:
              bVar28 = false;
            }
            else {
              local_158 = rglVarString::vftable;
              local_140 = 0;
              local_150 = (undefined4 *)0x0;
              local_148 = 0;
              puVar12 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
              *(undefined1 *)puVar12 = 0;
              local_150 = puVar12;
              uVar29 = FUN_18074b310(puVar12);
              local_140 = CONCAT44(local_140._4_4_,uVar29);
              *puVar12 = DAT_180ae9710;
              *(undefined1 *)(puVar12 + 1) = DAT_180ae9714;
              local_148 = 4;
              bVar6 = true;
              local_180 = 1;
              uVar29 = extraout_XMM0_Da_01;
              if (iVar17 != 4) goto LAB_18025a6f3;
              pcVar13 = _Dst;
              do {
                cVar10 = *pcVar13;
                cVar1 = pcVar13[(longlong)puVar12 - (longlong)_Dst];
                if (cVar10 != cVar1) break;
                pcVar13 = pcVar13 + 1;
              } while (cVar1 != '\0');
              if (cVar10 != cVar1) goto LAB_18025a6f3;
              bVar28 = true;
            }
            uVar15 = 0;
            if (bVar6) {
              bVar6 = false;
              local_180 = 0;
              local_158 = rglVarString::vftable;
              if (puVar12 != (undefined4 *)0x0) {
                uVar29 = FUN_18074b280(puVar12);
              }
              local_150 = (undefined4 *)0x0;
              local_140 = local_140 & 0xffffffff00000000;
              local_158 = rglString_base::vftable;
            }
            if (bVar28) {
              local_178 = rglVarString::vftable;
              local_160 = 0;
              local_170 = (char *)0x0;
              local_168 = 0;
              pcVar13 = pcVar16;
              if (*puVar27 == 0) {
LAB_18025a7df:
                if (*(longlong *)(puVar27 + -2) != 0) {
                  local_168 = 0;
                  if (pcVar13 != (char *)0x0) {
                    *pcVar13 = '\0';
                  }
                  local_160 = local_160 & 0xffffffff;
                  pcVar16 = (char *)0x0;
                }
              }
              else {
                iVar17 = *puVar27 + 1;
                if (iVar17 < 0x10) {
                  iVar17 = 0x10;
                }
                pcVar13 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar17,0x13);
                *pcVar13 = '\0';
                local_170 = pcVar13;
                uVar29 = FUN_18074b310(pcVar13);
                local_160 = CONCAT44(local_160._4_4_,uVar29);
                if (*puVar27 == 0) goto LAB_18025a7df;
                memcpy(pcVar13,*(void **)(puVar27 + -2),(ulonglong)(*puVar27 + 1));
                uVar15 = *puVar27;
                pcVar16 = (char *)(ulonglong)uVar15;
                local_160 = CONCAT44(puVar27[3],(undefined4)local_160);
                local_168 = uVar15;
              }
              if ((int)pcVar16 != 0) {
                uVar26 = (ulonglong)uVar15;
                pcVar14 = pcVar13;
                do {
                  if (*pcVar14 == '\\') {
                    *pcVar14 = '/';
                  }
                  pcVar14 = pcVar14 + 1;
                  uVar26 = uVar26 - 1;
                  pcVar16 = (char *)0x0;
                } while (uVar26 != 0);
              }
              pcVar14 = "";
              if (pcVar13 != (char *)0x0) {
                pcVar14 = pcVar13;
              }
              local_198 = &local_a0;
              uVar29 = load_prefab_entity(pcVar16,pcVar14,&local_c0,&local_80);
              local_178 = rglVarString::vftable;
              if (pcVar13 != (char *)0x0) {
                uVar29 = FUN_18074b280(pcVar13);
              }
              local_170 = (char *)0x0;
              local_160 = local_160 & 0xffffffff00000000;
              local_178 = rglString_base::vftable;
            }
            local_138 = rglVarString::vftable;
            if (_Dst != (char *)0x0) {
              uVar29 = FUN_18074b280(_Dst);
            }
            local_130 = (char *)0x0;
            local_120 = local_120 & 0xffffffff00000000;
            local_138 = rglString_base::vftable;
            iVar18 = iVar18 + 1;
            puVar27 = puVar27 + 8;
            uVar26 = (ulonglong)iVar18;
            puVar3 = local_e0;
            puVar4 = local_e0;
            puVar5 = puStack_d8;
            iVar17 = local_17c;
            lVar11 = local_f0;
          } while (uVar26 < local_e8);
        }
        for (; puVar9 = puStack_d8, puVar8 = local_e0, puVar3 != puStack_d8; puVar3 = puVar3 + 4) {
          local_e0 = puVar4;
          puStack_d8 = puVar5;
          uVar29 = (**(code **)*puVar3)(puVar3,0);
          puVar4 = local_e0;
          puVar5 = puStack_d8;
          puStack_d8 = puVar9;
          local_e0 = puVar8;
        }
        bVar28 = local_e0 != (undefined8 *)0x0;
        local_e0 = puVar4;
        puStack_d8 = puVar5;
        if (bVar28) {
          uVar29 = FUN_18074b280(puVar8);
        }
        local_118 = rglVarString::vftable;
        if (local_110 != 0) {
          uVar29 = FUN_18074b280();
        }
      }
      local_100 = 0;
      local_110 = 0;
      local_118 = rglString_base::vftable;
      local_17c = iVar17 + 1;
      local_f8 = local_f8 + 1;
      local_f0 = lVar11 + 0x20;
    } while (local_17c < (int)local_188);
  }
  iVar18 = 0;
  unclassified_proc_18023eb50(uVar29,&local_c0);
  plVar7 = local_80;
  uVar26 = lStack_78 - (longlong)local_80 >> 3;
  plVar20 = local_80;
  iVar17 = iVar18;
  if (uVar26 != 0) {
    do {
      plVar21 = (longlong *)*plVar20;
      local_188 = plVar21;
      if (plVar21 != (longlong *)0x0) {
        memory_pool_clear(plVar21 + 0xc);
        FUN_18074b280(plVar21);
      }
      *plVar20 = 0;
      iVar17 = iVar17 + 1;
      plVar20 = plVar20 + 1;
    } while ((ulonglong)(longlong)iVar17 < uVar26);
  }
  plVar20 = local_a0;
  uVar26 = lStack_98 - (longlong)local_a0 >> 3;
  plVar21 = local_a0;
  if (uVar26 != 0) {
    do {
      plVar2 = (longlong *)*plVar21;
      local_188 = plVar2;
      if (plVar2 != (longlong *)0x0) {
        if (*plVar2 != 0) {
          FUN_18074b280();
        }
        FUN_18074b280(plVar2);
      }
      *plVar21 = 0;
      iVar18 = iVar18 + 1;
      plVar21 = plVar21 + 1;
    } while ((ulonglong)(longlong)iVar18 < uVar26);
  }
  copy_memory_180241950();
  uVar23 = DAT_180d91d60;
  uVar26 = *(ulonglong *)(DAT_180d91d60 + 8);
  while (uVar26 != uVar23) {
    iVar17 = 0;
    lVar11 = *(longlong *)(uVar26 + 0x28);
    if (*(longlong *)(uVar26 + 0x30) - lVar11 >> 3 != 0) {
      lVar25 = 0;
      do {
        lVar11 = *(longlong *)(lVar11 + lVar25);
        iVar18 = 0;
        if (*(longlong *)(lVar11 + 0x30) - *(longlong *)(lVar11 + 0x28) >> 3 != 0) {
          lVar19 = 0;
          do {
            unclassified_proc_1802415f0(*(undefined8 *)(lVar19 + *(longlong *)(lVar11 + 0x28)));
            iVar18 = iVar18 + 1;
            lVar19 = lVar19 + 8;
          } while ((ulonglong)(longlong)iVar18 <
                   (ulonglong)(*(longlong *)(lVar11 + 0x30) - *(longlong *)(lVar11 + 0x28) >> 3));
        }
        iVar17 = iVar17 + 1;
        lVar25 = lVar25 + 8;
        lVar11 = *(longlong *)(uVar26 + 0x28);
      } while ((ulonglong)(longlong)iVar17 < (ulonglong)(*(longlong *)(uVar26 + 0x30) - lVar11 >> 3)
              );
    }
    uVar26 = FUN_180772760(uVar26);
    plVar20 = local_a0;
    plVar7 = local_80;
  }
  if (plVar20 != (longlong *)0x0) {
    FUN_18074b280(plVar20);
  }
  lVar11 = local_c0;
  lVar25 = lStack_b8;
  if (plVar7 != (longlong *)0x0) {
    FUN_18074b280(plVar7);
    lVar11 = local_c0;
    lVar25 = lStack_b8;
  }
  for (; lVar19 = lStack_b8, local_188 = (longlong *)lVar11, lVar11 != lStack_b8;
      lVar11 = lVar11 + 0x20) {
    lStack_b8 = lVar25;
    if (*(longlong **)(lVar11 + 0x10) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar11 + 0x10) + 0x38))();
    }
    lVar25 = lStack_b8;
    lStack_b8 = lVar19;
  }
  if (local_c0 != 0) {
    lStack_b8 = lVar25;
    FUN_18074b280();
  }
  return;
}




// Function: load_special_meshes
// Purpose: Load special mesh assets from module data.
// Description: Reads special mesh XML configuration and registers mesh resources.

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_special_meshes(void)

{
  undefined8 uVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined1 *puVar12;
  longlong lVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  longlong lVar18;
  undefined4 uVar19;
  undefined1 auStack_31d8 [32];
  undefined4 local_31b8;
  longlong *local_31b0;
  undefined **local_31a8;
  char *local_31a0;
  int local_3198;
  ulonglong local_3190;
  undefined **local_3188;
  char *local_3180;
  int local_3178;
  ulonglong local_3170;
  longlong *local_3168;
  longlong *local_3160;
  longlong *local_3158;
  longlong *local_3150;
  longlong local_3148;
  undefined1 *local_3140;
  undefined **local_3138;
  undefined1 *local_3130;
  undefined4 local_3120;
  undefined **local_3118;
  longlong local_3110;
  undefined4 local_3100;
  longlong local_30f8;
  undefined8 uStack_30f0;
  undefined8 local_30e8;
  undefined4 local_30e0;
  undefined8 local_30d8;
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
  
  local_30 = 0x18025ab4c;
  local_30d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_31d8;
  iVar17 = 0;
  local_31b8 = 0;
  if (((int)DAT_180d91cf0[4] != 1) &&
     (lVar18 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5,
     0 < (int)lVar18)) {
    puVar12 = local_3050;
    local_3148 = lVar18;
    local_3140 = puVar12;
    do {
      pcVar16 = (char *)0x0;
      if (iVar17 < 0) {
LAB_18025ac0f:
        lVar13 = FUN_180724280();
      }
      else {
        lVar13 = *(longlong *)(*DAT_180d91cf0 + 0x888);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar13 >> 5) <=
            (ulonglong)(longlong)iVar17) goto LAB_18025ac0f;
        lVar13 = (longlong)iVar17 * 0x20 + lVar13;
      }
      FUN_1807231a0(lVar13,&local_3118,"ModuleData/project.mbproj");
      local_30c8 = 0;
      uStack_30c0 = 0;
      local_30a8 = 0;
      local_30a0 = 0;
      local_3098 = (char *)0x0;
      local_3088 = 0;
      local_3068 = local_3050;
      local_3058 = &local_50;
      local_50 = &LAB_18005e2c0;
      local_48 = pool_allocator_free;
      local_30f8 = 0;
      uStack_30f0 = 0;
      local_30e8 = 0;
      local_30e0 = 10;
      local_3060 = puVar12;
      FUN_1807231a0(lVar13,&local_3138,"ModuleData/special_meshes.xml");
      cVar3 = FUN_18071fdd0(&local_3138);
      if (cVar3 != '\0') {
        puVar8 = &DAT_180a6d643;
        if (local_3130 != (undefined1 *)0x0) {
          puVar8 = local_3130;
        }
        load_and_parse_xml_file(puVar8,&local_30c8,&local_30f8);
        pcVar15 = "base";
        do {
          pcVar11 = pcVar15;
          pcVar15 = pcVar11 + 1;
        } while (*pcVar15 != '\0');
        for (pcVar15 = local_3098; pcVar14 = pcVar16, pcVar15 != (char *)0x0;
            pcVar15 = *(char **)(pcVar15 + 0x58)) {
          pcVar9 = *(char **)pcVar15;
          if (pcVar9 == (char *)0x0) {
            pcVar9 = &DAT_180e57a6c;
            pcVar10 = pcVar16;
          }
          else {
            pcVar10 = *(char **)(pcVar15 + 0x10);
          }
          if (pcVar10 == pcVar11 + -0x180ae7477) {
            pcVar10 = pcVar9 + (longlong)pcVar10;
            pcVar14 = pcVar15;
            if (pcVar10 <= pcVar9) break;
            lVar13 = (longlong)&DAT_180ae7478 - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar13]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar10 <= pcVar9) goto LAB_18025ad4a;
            }
          }
        }
LAB_18025ad4a:
        pcVar15 = "meshes";
        do {
          pcVar11 = pcVar15;
          pcVar15 = pcVar11 + 1;
        } while (*pcVar15 != '\0');
        for (pcVar15 = *(char **)(pcVar14 + 0x30); pcVar14 = pcVar16, pcVar15 != (char *)0x0;
            pcVar15 = *(char **)(pcVar15 + 0x58)) {
          pcVar9 = *(char **)pcVar15;
          if (pcVar9 == (char *)0x0) {
            pcVar9 = &DAT_180e57a6c;
            pcVar10 = pcVar16;
          }
          else {
            pcVar10 = *(char **)(pcVar15 + 0x10);
          }
          if (pcVar10 == pcVar11 + -0x180af2d53) {
            pcVar10 = pcVar9 + (longlong)pcVar10;
            pcVar14 = pcVar15;
            if (pcVar10 <= pcVar9) break;
            lVar13 = (longlong)"meshes" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar13]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar10 <= pcVar9) goto LAB_18025adba;
            }
          }
        }
LAB_18025adba:
        pcVar15 = "mesh";
        do {
          pcVar11 = pcVar15;
          pcVar15 = pcVar11 + 1;
        } while (*pcVar15 != '\0');
        for (pcVar15 = *(char **)(pcVar14 + 0x30); pcVar14 = pcVar16, pcVar15 != (char *)0x0;
            pcVar15 = *(char **)(pcVar15 + 0x58)) {
          pcVar9 = *(char **)pcVar15;
          if (pcVar9 == (char *)0x0) {
            pcVar9 = &DAT_180e57a6c;
            pcVar10 = pcVar16;
          }
          else {
            pcVar10 = *(char **)(pcVar15 + 0x10);
          }
          if (pcVar10 == pcVar11 + -0x180af2d5b) {
            pcVar10 = pcVar10 + (longlong)pcVar9;
            pcVar14 = pcVar15;
            if (pcVar10 <= pcVar9) break;
            lVar13 = (longlong)&DAT_180af2d5c - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar13]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar10 <= pcVar9) goto joined_r0x00018025ae34;
            }
          }
        }
joined_r0x00018025ae34:
        do {
          if (pcVar14 == (char *)0x0) break;
          pcVar15 = (char *)0x0;
          local_31a8 = rglVarString::vftable;
          local_3190 = 0;
          local_31a0 = (char *)0x0;
          local_3198 = 0;
          pcVar16 = "name";
          do {
            pcVar11 = pcVar16;
            pcVar16 = pcVar11 + 1;
          } while (*pcVar16 != '\0');
          for (puVar7 = *(undefined8 **)(pcVar14 + 0x40); puVar7 != (undefined8 *)0x0;
              puVar7 = (undefined8 *)puVar7[6]) {
            pcVar16 = (char *)*puVar7;
            if (pcVar16 == (char *)0x0) {
              pcVar16 = &DAT_180e57a6c;
              pcVar9 = pcVar15;
            }
            else {
              pcVar9 = (char *)puVar7[2];
            }
            if (pcVar9 == pcVar11 + -0x180ae5f8f) {
              pcVar9 = pcVar9 + (longlong)pcVar16;
              if (pcVar9 <= pcVar16) {
LAB_18025aed0:
                puVar12 = &DAT_180e57a6c;
                if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
                  puVar12 = (undefined1 *)puVar7[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_31a8,puVar12);
                break;
              }
              lVar18 = (longlong)&DAT_180ae5f90 - (longlong)pcVar16;
              while (*pcVar16 == pcVar16[lVar18]) {
                pcVar16 = pcVar16 + 1;
                if (pcVar9 <= pcVar16) goto LAB_18025aed0;
              }
            }
          }
          pcVar16 = "types";
          do {
            pcVar11 = pcVar16;
            pcVar16 = pcVar11 + 1;
          } while (*pcVar16 != '\0');
          for (pcVar16 = *(char **)(pcVar14 + 0x30); pcVar9 = pcVar15, pcVar16 != (char *)0x0;
              pcVar16 = *(char **)(pcVar16 + 0x58)) {
            pcVar10 = *(char **)pcVar16;
            if (pcVar10 == (char *)0x0) {
              pcVar10 = &DAT_180e57a6c;
              pcVar5 = pcVar15;
            }
            else {
              pcVar5 = *(char **)(pcVar16 + 0x10);
            }
            if (pcVar5 == pcVar11 + -0x180af734f) {
              pcVar5 = pcVar5 + (longlong)pcVar10;
              pcVar9 = pcVar16;
              if (pcVar5 <= pcVar10) break;
              lVar18 = (longlong)"types" - (longlong)pcVar10;
              while (*pcVar10 == pcVar10[lVar18]) {
                pcVar10 = pcVar10 + 1;
                if (pcVar5 <= pcVar10) goto LAB_18025af75;
              }
            }
          }
LAB_18025af75:
          pcVar16 = "type";
          do {
            pcVar11 = pcVar16;
            pcVar16 = pcVar11 + 1;
          } while (*pcVar16 != '\0');
          for (pcVar16 = *(char **)(pcVar9 + 0x30); pcVar9 = pcVar15, pcVar16 != (char *)0x0;
              pcVar16 = *(char **)(pcVar16 + 0x58)) {
            pcVar10 = *(char **)pcVar16;
            if (pcVar10 == (char *)0x0) {
              pcVar10 = &DAT_180e57a6c;
              pcVar5 = pcVar15;
            }
            else {
              pcVar5 = *(char **)(pcVar16 + 0x10);
            }
            if (pcVar5 == pcVar11 + -0x180af2173) {
              pcVar5 = pcVar10 + (longlong)pcVar5;
              pcVar9 = pcVar16;
              if (pcVar5 <= pcVar10) break;
              lVar18 = (longlong)&DAT_180af2174 - (longlong)pcVar10;
              while (*pcVar10 == pcVar10[lVar18]) {
                pcVar10 = pcVar10 + 1;
                if (pcVar5 <= pcVar10) goto LAB_18025afe5;
              }
            }
          }
LAB_18025afe5:
          plVar6 = (longlong *)resource_find_mesh(DAT_180d91db8,&local_31b0,&local_31a8);
          pcVar16 = local_31a0;
          local_31b8 = 4;
          plVar2 = local_31b0;
          if (local_31b0 == (longlong *)0x0) {
            if ((local_3198 == 0xb) && (iVar4 = strcmp(local_31a0,"entry_arrow"), iVar4 == 0)) {
              FUN_180722280("Default mesh(%s) could not be found!","entry_arrow");
              plVar2 = local_31b0;
            }
            else {
              pcVar15 = "";
              if (pcVar16 != (char *)0x0) {
                pcVar15 = pcVar16;
              }
              uVar19 = FUN_1807223c0("Unable to find mesh: %s. %s",pcVar15,
                                     "Tried to fetch mesh for special meshes xml.");
              lVar18 = DAT_180d91d28;
              if (*(longlong *)(DAT_180d91d28 + 0x2e8) == 0) {
                puVar7 = (undefined8 *)find_mesh_resource(uVar19,&local_3160,"entry_arrow");
                uVar1 = *puVar7;
                *puVar7 = 0;
                local_3168 = *(longlong **)(lVar18 + 0x2e8);
                *(undefined8 *)(lVar18 + 0x2e8) = uVar1;
                if (local_3168 != (longlong *)0x0) {
                  (**(code **)(*local_3168 + 0x38))();
                }
                if (local_3160 != (longlong *)0x0) {
                  (**(code **)(*local_3160 + 0x38))();
                }
              }
              plVar2 = *(longlong **)(lVar18 + 0x2e8);
              if (plVar2 != (longlong *)0x0) {
                local_3158 = plVar2;
                (**(code **)(*plVar2 + 0x28))(plVar2);
              }
              local_31b8 = 0x14;
              local_3158 = (longlong *)0x0;
              local_3150 = local_31b0;
              if (local_31b0 != (longlong *)0x0) {
                lVar18 = *local_31b0;
                local_31b0 = plVar2;
                (**(code **)(lVar18 + 0x38))();
                plVar2 = local_31b0;
              }
            }
          }
          local_31b0 = plVar2;
          lVar18 = *plVar6;
          local_31b8 = 0;
          if (local_31b0 != (longlong *)0x0) {
            (**(code **)(*local_31b0 + 0x38))();
          }
          while (pcVar9 != (char *)0x0) {
            local_3188 = rglVarString::vftable;
            local_3170 = 0;
            local_3180 = (char *)0x0;
            local_3178 = 0;
            pcVar16 = "name";
            do {
              pcVar15 = pcVar16;
              pcVar16 = pcVar15 + 1;
            } while (*pcVar16 != '\0');
            for (puVar7 = *(undefined8 **)(pcVar9 + 0x40); puVar7 != (undefined8 *)0x0;
                puVar7 = (undefined8 *)puVar7[6]) {
              pcVar16 = (char *)*puVar7;
              if (pcVar16 == (char *)0x0) {
                pcVar16 = &DAT_180e57a6c;
                pcVar11 = (char *)0x0;
              }
              else {
                pcVar11 = (char *)puVar7[2];
              }
              if (pcVar11 == pcVar15 + -0x180ae5f8f) {
                pcVar11 = pcVar11 + (longlong)pcVar16;
                if (pcVar11 <= pcVar16) {
LAB_18025b1d6:
                  puVar12 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar7[1] != (undefined1 *)0x0) {
                    puVar12 = (undefined1 *)puVar7[1];
                  }
                  (*(code *)rglVarString::vftable[2])(&local_3188,puVar12);
                  break;
                }
                lVar13 = (longlong)&DAT_180ae5f90 - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar13]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar11 <= pcVar16) goto LAB_18025b1d6;
                }
              }
            }
            if ((local_3178 == 10) && (iVar4 = strcmp(local_3180,"outer_mesh"), iVar4 == 0)) {
              *(uint *)(lVar18 + 0x100) = *(uint *)(lVar18 + 0x100) | 0x100000;
            }
            pcVar9 = *(char **)(pcVar9 + 0x58);
            local_3188 = rglVarString::vftable;
            if (local_3180 != (char *)0x0) {
              FUN_18074b280();
            }
            local_3180 = (char *)0x0;
            local_3170 = local_3170 & 0xffffffff00000000;
            local_3188 = rglString_base::vftable;
          }
          pcVar14 = *(char **)(pcVar14 + 0x58);
          local_31a8 = rglVarString::vftable;
          if (local_31a0 != (char *)0x0) {
            FUN_18074b280();
          }
          local_31a0 = (char *)0x0;
          local_3190 = local_3190 & 0xffffffff00000000;
          local_31a8 = rglString_base::vftable;
          puVar12 = local_3140;
          lVar18 = local_3148;
        } while( true );
      }
      local_3138 = rglVarString::vftable;
      if (local_3130 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_3130 = (undefined1 *)0x0;
      local_3120 = 0;
      local_3138 = rglString_base::vftable;
      if (local_30f8 != 0) {
        FUN_18074b280();
      }
      memory_pool_clear(&local_3068);
      local_3118 = rglVarString::vftable;
      if (local_3110 != 0) {
        FUN_18074b280();
      }
      local_3110 = 0;
      local_3100 = 0;
      local_3118 = rglString_base::vftable;
      iVar17 = iVar17 + 1;
    } while (iVar17 < (int)lVar18);
  }
  return;
}




// Function: module_manager_load_project_mbproj
// Purpose: Load per-module project.mbproj files.
// Description: Iterates loaded modules, builds the project file path, and parses the XML configuration.

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void module_manager_load_project_mbproj(void)

{
  char cVar1;
  longlong lVar2;
  undefined1 *puVar3;
  uint uVar4;
  ulonglong uVar6;
  ulonglong uVar7;
  int iVar8;
  undefined1 auStack_3138 [32];
  undefined **local_3118;
  undefined1 *local_3110;
  undefined4 local_3100;
  longlong local_30f0 [3];
  undefined4 local_30d8;
  undefined8 local_30d0;
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  undefined8 local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  ulonglong uVar5;
  
  local_30 = 0x18025b38c;
  local_30d0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3138;
  uVar5 = 0;
  iVar8 = (int)(*(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5);
  uVar6 = uVar5;
  uVar7 = uVar5;
  if (0 < iVar8) {
    do {
      if (((int)uVar5 < 0) ||
         (lVar2 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar2 >> 5) <= uVar6)) {
        lVar2 = FUN_180724280();
      }
      else {
        lVar2 = uVar7 + lVar2;
      }
      FUN_1807231a0(lVar2,&local_3118,"ModuleData/project.mbproj");
      cVar1 = FUN_18071fdd0(&local_3118);
      if (cVar1 == '\0') {
        local_3118 = rglVarString::vftable;
        if (local_3110 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        local_30c8 = 0;
        uStack_30c0 = 0;
        local_30a8 = 0;
        local_30a0 = 0;
        local_3098 = 0;
        local_3088 = 0;
        local_3068 = local_3050;
        local_3060 = local_3050;
        local_3058 = &local_50;
        local_50 = &LAB_18005e2c0;
        local_48 = pool_allocator_free;
        local_30f0[0] = 0;
        local_30f0[1] = 0;
        local_30f0[2] = 0;
        local_30d8 = 10;
        puVar3 = &DAT_180a6d643;
        if (local_3110 != (undefined1 *)0x0) {
          puVar3 = local_3110;
        }
        load_and_parse_xml_file(puVar3,&local_30c8,local_30f0);
        DAT_180d95ef8 = 1;
        if (local_30f0[0] != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3068);
        local_3118 = rglVarString::vftable;
        if (local_3110 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_3100 = 0;
      local_3110 = (undefined1 *)0x0;
      local_3118 = rglString_base::vftable;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      uVar6 = uVar6 + 1;
      uVar7 = uVar7 + 0x20;
    } while ((int)uVar4 < iVar8);
  }
  return;
}




// Function: module_resource_entries_destruct
// Purpose: Destruct a module resource-entry vector.
// Description: Releases each stored interface pointer and frees the vector backing allocation.

void module_resource_entries_destruct(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
    if (*(longlong **)(lVar2 + 0x10) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x10) + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: lz4hc_level_from_flag
// Purpose: Map the LZ4HC compression flag to a level value.
// Description: Converts the stored boolean high-compression flag into the LZ4 compression-level constant.

char lz4hc_level_from_flag(longlong param_1)

{
  return (*(char *)(param_1 + 8) != '\0') + '\x02';
}




// Function: lz4_compress_bound
// Purpose: Compute the LZ4 maximum compressed size.
// Description: Implements the LZ4_COMPRESSBOUND formula with a guard for oversized inputs.

int lz4_compress_bound(undefined8 param_1,uint param_2)

{
  if (0x7e000000 < param_2) {
    return 0;
  }
  return param_2 + 0x10 + (int)param_2 / 0xff;
}




// Function: lz4_compress
// Purpose: Compress data with LZ4.
// Description: Wraps the LZ4/LZ4HC compressor, optionally reporting failure in a string.

longlong *
lz4_compress(longlong *param_1,longlong *param_2,undefined8 param_3,ulonglong param_4,
             undefined8 param_5,undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  bool local_50;
  longlong local_48;
  longlong local_40;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  
  uVar2 = FUN_180724280();
  FUN_180722e70(&local_48,uVar2);
  if ((undefined **)*param_1 == rglData_compressor_lz4hc::vftable) {
    lVar3 = (ulonglong)((char)param_1[1] != '\0') + 2;
  }
  else {
    lVar3 = (*(code *)((undefined **)*param_1)[2])(param_1);
  }
  if (param_4 < 0x7e000001) {
    if ((char)param_1[1] == '\0') {
      iVar1 = FUN_18073e600(param_3,param_5,param_4 & 0xffffffff,param_6);
    }
    else {
      iVar1 = FUN_18073ee40();
    }
    if (iVar1 != 0) {
      lVar4 = (longlong)iVar1;
    }
    else {
      (**(code **)(local_48 + 0x10))(&local_48,"LZ4 compression failed");
      lVar4 = 0;
    }
    local_50 = iVar1 == 0;
    *param_2 = lVar3;
    param_2[1] = param_4;
    param_2[2] = lVar4;
    *(bool *)(param_2 + 3) = local_50;
    param_2[4] = (longlong)rglString_base::vftable;
    param_2[5] = 0;
    *(undefined4 *)(param_2 + 6) = 0;
    param_2[4] = (longlong)rglVarString::vftable;
    *(undefined4 *)(param_2 + 6) = local_38;
    param_2[5] = local_40;
    *(undefined4 *)((longlong)param_2 + 0x3c) = uStack_2c;
    *(undefined4 *)(param_2 + 7) = local_30;
  }
  else {
    (**(code **)(local_48 + 0x10))(&local_48,"LZ4 compression failed :source size is too big");
    *param_2 = lVar3;
    param_2[1] = param_4;
    param_2[2] = 0;
    *(undefined1 *)(param_2 + 3) = 1;
    param_2[4] = (longlong)rglString_base::vftable;
    param_2[5] = 0;
    *(undefined4 *)(param_2 + 6) = 0;
    param_2[4] = (longlong)rglVarString::vftable;
    *(undefined4 *)(param_2 + 6) = local_38;
    param_2[5] = local_40;
    *(undefined4 *)((longlong)param_2 + 0x3c) = uStack_2c;
    *(undefined4 *)(param_2 + 7) = local_30;
  }
  return param_2;
}




// Function: lz4_compress_to_buffer
// Purpose: Compress a buffer with LZ4 into a caller-supplied buffer.
// Description: Determines the compressor type, calls the appropriate LZ4 function, and fills the output buffer.

longlong *
lz4_compress_to_buffer(longlong *param_1,longlong *param_2,undefined8 param_3,ulonglong param_4,
             undefined8 param_5,undefined4 param_6)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  uVar2 = FUN_180724280();
  FUN_180722e70(param_2 + 4,uVar2);
  uVar4 = 1;
  param_2[2] = param_4;
  if ((undefined **)*param_1 == rglData_compressor_lz4hc::vftable) {
    lVar3 = (ulonglong)((char)param_1[1] != '\0') + 2;
  }
  else {
    lVar3 = (*(code *)((undefined **)*param_1)[2])(param_1);
  }
  *param_2 = lVar3;
  iVar1 = FUN_18073e650(param_3,param_5,param_4 & 0xffffffff,param_6,uVar4,uVar5);
  if (iVar1 < 0) {
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 3) = 1;
  }
  else {
    param_2[1] = (longlong)iVar1;
    *(undefined1 *)(param_2 + 3) = 0;
  }
  return param_2;
}




// Function: gpu_device_d3d11_constructor
// Purpose: Construct the D3D11 GPU device.
// Description: Sets the vftable, initializes the mutex, and zeros the render/interface pointer arrays.

undefined8 *
gpu_device_d3d11_constructor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  *param_1 = rglGPU_device::vftable;
  _Mtx_init_in_situ(param_1 + 4,2,param_3,param_4,0xfffffffffffffffe);
  lVar1 = 0x10;
  do {
    FUN_180262350();
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  param_1[0x38e] = 0;
  param_1[0x38f] = 0;
  param_1[0x390] = 0;
  param_1[0x391] = 0;
  param_1[0x392] = 0;
  param_1[0x393] = 0;
  param_1[0x394] = 0;
  param_1[0x395] = 0;
  param_1[0x396] = 0;
  param_1[0x397] = 0;
  param_1[0x398] = 0;
  param_1[0x399] = 0;
  param_1[0x39a] = 0;
  param_1[0x3a4] = 0;
  param_1[0x3a5] = 0;
  param_1[0x3a6] = 0;
  *(undefined4 *)(param_1 + 0x3a7) = 3;
  param_1[0x3aa] = 0;
  *(undefined4 *)(param_1 + 0x3a8) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1d5c) = 0;
  *(undefined2 *)(param_1 + 0x3ac) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d62) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1d64) = 0;
  *(undefined4 *)(param_1 + 0x3a9) = 8;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}




// Function: gpu_device_d3d11_destructor
// Purpose: Delete a D3D11 GPU device instance.
// Description: Calls the device member destructor and frees memory when the delete flag is set.

void * gpu_device_d3d11_destructor(void *param_1,ulonglong param_2)

{
  gpu_device_d3d11_destroy_members();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: render_create_fullscreen_quad_buffer
// Purpose: Create the fullscreen quad vertex buffer.
// Description: Builds a vertex buffer with positions and texture coordinates for fullscreen passes.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_create_fullscreen_quad_buffer(longlong param_1)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined1 auStack_158 [32];
  longlong *local_138;
  longlong *local_130;
  longlong **local_128;
  undefined8 local_120;
  longlong *local_118;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [136];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_44;
  undefined4 local_40;
  undefined8 local_3c;
  undefined4 local_30;
  ulonglong local_28;
  
  local_120 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  puVar5 = &local_68;
  lVar6 = 3;
  do {
    render_input_element_init_unused(puVar5);
    puVar5 = puVar5 + 5;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  local_68 = 0xbf800000;
  local_64 = 0xbf800000;
  local_60 = 0;
  local_54 = 0x40400000;
  local_50 = 0xbf800000;
  local_4c = 0;
  local_40 = 0xbf800000;
  local_3c = 0x40400000;
  local_58 = DAT_180d0096c;
  local_44 = DAT_180d0096c;
  local_30 = DAT_180d0096c;
  uVar2 = crash_write_dump(DAT_180d9d9a8,0xa0,8,3);
  plVar3 = (longlong *)mesh_vertex_buffer_data_ctor(uVar2);
  local_118 = plVar3;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  *(undefined4 *)(plVar3 + 2) = 3;
  *(undefined2 *)((longlong)plVar3 + 0x14) = 0x104;
  FUN_180294bc0(plVar3);
  puVar5 = *(undefined4 **)(plVar3[(longlong)*(int *)(param_1 + 0x788) + 3] + 0x10);
  puVar1 = *(undefined4 **)(plVar3[(longlong)*(int *)(param_1 + 0x778) + 3] + 0x10);
  *puVar5 = 0xbf800000;
  puVar5[1] = 0xbf800000;
  puVar5[2] = 0;
  puVar5[3] = 0x40400000;
  puVar5[4] = 0xbf800000;
  puVar5[5] = 0;
  puVar5[6] = 0xbf800000;
  *(undefined8 *)(puVar5 + 7) = 0x40400000;
  *puVar1 = DAT_180d0096c;
  puVar1[1] = DAT_180d0096c;
  puVar1[2] = DAT_180d0096c;
  plVar4 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
  local_108 = rglConstString<128>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = 0x16;
  local_128 = (longlong **)plVar4;
  strcpy_s(local_f0,0x80,"fullscreen_quad_buffer");
  *plVar4 = (longlong)ftlObject::vftable;
  *plVar4 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar4 + 1) = 0;
  *plVar4 = (longlong)rglMesh_vertex_buffer_gpu_holder::vftable;
  LOCK();
  *(undefined1 *)(plVar4 + 2) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)plVar4 + 0x14) = 0;
  UNLOCK();
  plVar4[3] = 0;
  plVar4[4] = 0;
  local_130 = plVar4;
  (**(code **)(*plVar4 + 0x28))(plVar4);
  local_130 = *(longlong **)(param_1 + 0x1d50);
  *(longlong **)(param_1 + 0x1d50) = plVar4;
  if (local_130 != (longlong *)0x0) {
    (**(code **)(*local_130 + 0x38))();
  }
  local_108 = rglString_base::vftable;
  uVar2 = *(undefined8 *)(param_1 + 0x1d50);
  local_128 = &local_138;
  local_138 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  FUN_1802949e0(uVar2,&local_138);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




// Function: render_input_element_init_unused
// Purpose: Mark a vertex input element as unused.
// Description: Writes 0xffffffff to the slot field to indicate an uninitialized/empty element.

longlong render_input_element_init_unused(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
  return param_1;
}




// Function: render_register_constant_buffers
// Purpose: Register per-frame constant buffer slots.
// Description: Acquires GPU buffers named framef_cb and vt_tileset_cb and binds them to the render context.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_register_constant_buffers(longlong param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  undefined4 local_140;
  undefined4 local_138;
  undefined4 local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined1 local_118;
  undefined4 local_110;
  longlong *local_108;
  longlong *local_100;
  longlong *local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_f0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 9;
  strcpy_s(local_d0,0x40,"framef_cb");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x6e0;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_100 = *(longlong **)(param_1 + 0x1c70);
  *(undefined8 *)(param_1 + 0x1c70) = uVar1;
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0xd;
  strcpy_s(local_70,0x40,"vt_tileset_cb");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x210;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_100 = *(longlong **)(param_1 + 0x1cb8);
  *(undefined8 *)(param_1 + 0x1cb8) = uVar1;
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  local_88 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x14;
  strcpy_s(local_d0,0x40,"per_meshf_skinned_cb");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x1000;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_f8 = *(longlong **)(param_1 + 0x1c78);
  *(undefined8 *)(param_1 + 0x1c78) = uVar1;
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  strcpy_s(local_70,0x40,"terrain_editor_per_node_data");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x140;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_108 = *(longlong **)(param_1 + 0x1cb0);
  *(undefined8 *)(param_1 + 0x1cb0) = uVar1;
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  local_88 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x10;
  strcpy_s(local_d0,0x40,"terrain_meshf_cb");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x210;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_108 = *(longlong **)(param_1 + 0x1c80);
  *(undefined8 *)(param_1 + 0x1c80) = uVar1;
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 10;
  strcpy_s(local_70,0x40,"postfxf_cb");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x230;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_108 = *(longlong **)(param_1 + 0x1c88);
  *(undefined8 *)(param_1 + 0x1c88) = uVar1;
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  local_88 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0xf;
  strcpy_s(local_d0,0x40,"per_instance_cb");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x8000;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_108 = *(longlong **)(param_1 + 0x1c90);
  *(undefined8 *)(param_1 + 0x1c90) = uVar1;
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0xb;
  strcpy_s(local_70,0x40,"per_draw_cb");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x70;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_108 = *(longlong **)(param_1 + 0x1ca0);
  *(undefined8 *)(param_1 + 0x1ca0) = uVar1;
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  local_88 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0xe;
  strcpy_s(local_d0,0x40,"clip_planes_cb");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x6000;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_108 = *(longlong **)(param_1 + 0x1c98);
  *(undefined8 *)(param_1 + 0x1c98) = uVar1;
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 9;
  strcpy_s(local_70,0x40,"custom_cb");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x80;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_108 = *(longlong **)(param_1 + 0x1ca8);
  *(undefined8 *)(param_1 + 0x1ca8) = uVar1;
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  local_88 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x16;
  strcpy_s(local_d0,0x40,"particle_shading_atlas");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x30;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_108 = *(longlong **)(param_1 + 0x1cc8);
  *(undefined8 *)(param_1 + 0x1cc8) = uVar1;
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x14;
  strcpy_s(local_70,0x40,"tiled_culling_buffer");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0xe0;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_108 = *(longlong **)(param_1 + 0x1cc0);
  *(undefined8 *)(param_1 + 0x1cc0) = uVar1;
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  local_88 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x1a;
  strcpy_s(local_d0,0x40,"editor_terrain_render_data");
  local_110 = 1;
  local_118 = 0;
  local_120 = 0;
  local_128 = 1;
  local_130 = 0x1a00;
  local_138 = 0;
  local_140 = 3;
  local_148 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar1 = *puVar2;
  *puVar2 = 0;
  local_108 = *(longlong **)(param_1 + 0x1cd0);
  *(undefined8 *)(param_1 + 0x1cd0) = uVar1;
  if (local_108 != (longlong *)0x0) {
    (**(code **)(*local_108 + 0x38))();
  }
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  return;
}




// Function: gpu_device_d3d11_release_interfaces
// Purpose: Release D3D11 device-owned COM interfaces.
// Description: Releases render-target, swap-chain, and adapter interfaces held by the device.

void gpu_device_d3d11_release_interfaces(void)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar2 = DAT_180d91cf8;
  plVar1 = (longlong *)DAT_180d91cf8[0x394];
  DAT_180d91cf8[0x394] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)plVar2[0x38f];
  plVar2[0x38f] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)plVar2[0x38e];
  plVar2[0x38e] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)plVar2[0x390];
  plVar2[0x390] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)plVar2[0x391];
  plVar2[0x391] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)plVar2[0x392];
  plVar2[0x392] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)plVar2[0x393];
  plVar2[0x393] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)plVar2[0x398];
  plVar2[0x398] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)plVar2[0x397];
  plVar2[0x397] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)plVar2[0x3aa];
  plVar2[0x3aa] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  if ((undefined **)*plVar2 == rglGPU_device_d3d11::vftable) {
    plVar1 = (longlong *)plVar2[0x243c];
    plVar2[0x243c] = 0;
    if (plVar1 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018025c99f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar1 + 0x38))();
      return;
    }
  }
  else {
    (*(code *)((undefined **)*plVar2)[0x17])(plVar2);
  }
  return;
}




// Function: render_handle_device_removed
// Purpose: Handle a D3D11 device-removed error.
// Description: Captures the COM error message, logs it, and frees temporary buffers.

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_handle_device_removed(undefined4 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  ulonglong *puVar8;
  char *pcVar9;
  char *pcVar10;
  longlong lVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  longlong lVar15;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_101c8 [32];
  undefined ***pppuStack_101a8;
  undefined8 *puStack_101a0;
  undefined **ppuStack_10190;
  undefined1 *puStack_10188;
  int iStack_10180;
  undefined4 uStack_10178;
  undefined **ppuStack_10170;
  undefined4 uStack_10168;
  longlong *plStack_10160;
  HLOCAL pvStack_10158;
  undefined8 uStack_10150;
  undefined **ppuStack_10148;
  ulonglong *puStack_10140;
  int iStack_10138;
  ulonglong auStack_10130 [4];
  undefined **ppuStack_10110;
  char *pcStack_10108;
  undefined4 uStack_10100;
  char acStack_100f8 [32];
  undefined **ppuStack_100d8;
  char *pcStack_100d0;
  undefined4 uStack_100c8;
  char acStack_100c0 [32];
  undefined **ppuStack_100a0;
  char *pcStack_10098;
  undefined4 uStack_10090;
  char acStack_10088 [32];
  char acStack_10068 [16384];
  char local_c068 [16383];
  char cStack_8069;
  char local_8068 [24];
  char acStack_8050 [32760];
  ulonglong local_58;
  undefined8 uStack_48;
  
  uStack_48 = 0x18025c9ed;
  uStack_10150 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_101c8;
  pcVar10 = (char *)0x0;
  ppuStack_10170 = _com_error::vftable;
  plStack_10160 = (longlong *)0x0;
  pvStack_10158 = (HLOCAL)0x0;
  local_res18 = param_3;
  local_res20 = param_4;
  uStack_10168 = param_1;
  pcVar7 = (char *)com_error_to_string(&ppuStack_10170);
  lVar11 = -(longlong)pcVar7;
  do {
    cVar1 = *pcVar7;
    pcVar7[(longlong)(local_c068 + lVar11)] = cVar1;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  puVar8 = (ulonglong *)get_stdio_options_ptr();
  pppuStack_101a8 = (undefined ***)0x0;
  puStack_101a0 = &local_res18;
  __stdio_common_vsprintf(*puVar8 | 1,acStack_10068,0x4000,param_2);
  uVar6 = 0;
  ppuStack_10148 = rglVarString::vftable;
  auStack_10130[0] = 0;
  puStack_10140 = (ulonglong *)0x0;
  iStack_10138 = 0;
  lVar11 = -1;
  do {
    lVar15 = lVar11;
    lVar11 = lVar15 + 1;
  } while (acStack_10068[lVar15 + 1] != '\0');
  iVar14 = (int)(lVar15 + 1);
  if (iVar14 == 0) {
    iStack_10138 = 0;
    pcVar7 = pcVar10;
  }
  else {
    uVar12 = (int)lVar15 + 2;
    uVar4 = uVar12;
    if ((int)uVar12 < 0x10) {
      uVar4 = 0x10;
    }
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
    *pcVar7 = '\0';
    puStack_10140 = (ulonglong *)pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
    auStack_10130[0] = CONCAT44(auStack_10130[0]._4_4_,uVar5);
    memcpy(pcVar7,acStack_10068,(ulonglong)uVar12);
    iStack_10138 = iVar14;
  }
  pcVar9 = "";
  if (pcVar7 != (char *)0x0) {
    pcVar9 = pcVar7;
  }
  pcVar9 = strstr(pcVar9,"GetDeviceRemovedReason");
  if (pcVar9 != (char *)0x0) {
    if (*(longlong **)(DAT_180d91cf8 + 0x1d78) != (longlong *)0x0) {
      uVar6 = (**(code **)(**(longlong **)(DAT_180d91cf8 + 0x1d78) + 0x138))();
    }
    log_message_default(DAT_180d91db0,"Possible device remove reason %ld\n",uVar6);
  }
  ppuStack_10148 = rglVarString::vftable;
  if (pcVar7 != (char *)0x0) {
    FUN_18074b280(pcVar7);
  }
  puStack_10140 = (ulonglong *)0x0;
  auStack_10130[0] = auStack_10130[0] & 0xffffffff00000000;
  ppuStack_10148 = rglString_base::vftable;
  do {
    pcVar7 = acStack_10068 + (longlong)pcVar10;
    local_8068[(longlong)pcVar10] = *pcVar7;
    pcVar10 = pcVar10 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = &cStack_8069;
  do {
    pcVar7 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  *(undefined2 *)pcVar7 = DAT_180ade7e8;
  pcVar7 = &cStack_8069;
  do {
    pcVar7 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  lVar11 = 0;
  do {
    cVar1 = local_c068[lVar11];
    pcVar7[lVar11] = cVar1;
    lVar11 = lVar11 + 1;
  } while (cVar1 != '\0');
  varstring_construct(&ppuStack_10190);
  if (iStack_10180 != 0) {
    pcVar7 = &cStack_8069;
    do {
      pcVar10 = pcVar7;
      pcVar7 = pcVar10 + 1;
    } while (*pcVar7 != '\0');
    *(undefined4 *)pcVar7 = s_Last_Executed_Marker__180af7528._0_4_;
    *(undefined4 *)(pcVar10 + 5) = s_Last_Executed_Marker__180af7528._4_4_;
    *(undefined4 *)(pcVar10 + 9) = s_Last_Executed_Marker__180af7528._8_4_;
    *(undefined4 *)(pcVar10 + 0xd) = s_Last_Executed_Marker__180af7528._12_4_;
    *(undefined8 *)(pcVar10 + 0x11) = s_Last_Executed_Marker__180af7528._16_8_;
    pcVar10[0x19] = s_Last_Executed_Marker__180af7528[0x18];
    puVar13 = &DAT_180a6d643;
    if (puStack_10188 != (undefined1 *)0x0) {
      puVar13 = puStack_10188;
    }
    pcVar7 = &cStack_8069;
    do {
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    lVar11 = 0;
    do {
      cVar1 = puVar13[lVar11];
      pcVar7[lVar11] = cVar1;
      lVar11 = lVar11 + 1;
    } while (cVar1 != '\0');
  }
  plVar2 = *(longlong **)(DAT_180d9d998 + 0x18);
  if (plVar2 != (longlong *)0x0) {
    pcVar3 = *(code **)(*plVar2 + 0x20);
    ppuStack_100a0 = rglConstString<32>::vftable;
    pcStack_10098 = acStack_10088;
    acStack_10088[0] = '\0';
    uStack_10090 = 1;
    strcpy_s(acStack_10088,0x20,"1");
    ppuStack_100d8 = rglConstString<32>::vftable;
    pcStack_100d0 = acStack_100c0;
    acStack_100c0[0] = '\0';
    uStack_100c8 = 9;
    strcpy_s(acStack_100c0,0x20,"GPU Crash");
    ppuStack_10110 = rglConstString<32>::vftable;
    pcStack_10108 = acStack_100f8;
    acStack_100f8[0] = '\0';
    uStack_10100 = 7;
    strcpy_s(acStack_100f8,0x20,"Runtime");
    ppuStack_10148 = rglConstString<32>::vftable;
    puStack_10140 = auStack_10130;
    auStack_10130[0] = auStack_10130[0] & 0xffffffffffffff00;
    iStack_10138 = 0xe;
    strcpy_s((char *)auStack_10130,0x20,"crash_tags.txt");
    pppuStack_101a8 = &ppuStack_100a0;
    (*pcVar3)(plVar2,&ppuStack_10148,&ppuStack_10110,&ppuStack_100d8);
    ppuStack_10148 = rglString_base::vftable;
    ppuStack_10110 = rglString_base::vftable;
    ppuStack_100d8 = rglString_base::vftable;
    ppuStack_100a0 = rglString_base::vftable;
  }
  FUN_180722280(local_8068);
  ppuStack_10190 = rglVarString::vftable;
  if (puStack_10188 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  puStack_10188 = (undefined1 *)0x0;
  uStack_10178 = 0;
  ppuStack_10190 = rglString_base::vftable;
  ppuStack_10170 = _com_error::vftable;
  if (plStack_10160 != (longlong *)0x0) {
    (**(code **)(*plStack_10160 + 0x10))();
  }
  if (pvStack_10158 != (HLOCAL)0x0) {
    LocalFree(pvStack_10158);
  }
  return;
}




// Function: render_texture_format_name
// Purpose: Return a human-readable name for a texture format enum.
// Description: Maps internal texture format constants such as B8G8R8A8, DXT5, BC7 to strings.

char * render_texture_format_name(undefined4 param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  switch(param_1) {
  case 0:
    return "UNKNOWN";
  case 1:
    return "B8G8R8A8";
  case 2:
    return "B8G8R8X8";
  case 3:
    return "R16G16";
  case 4:
    return "R16G16F";
  case 5:
    return "R32_UINT";
  case 6:
    return "R32_SINT";
  case 7:
    return "A8";
  case 8:
    return "R8G8B8A8";
  case 9:
    return "R8G8B8A8_UINT";
  case 10:
    return "R16G16B16A16";
  case 0xb:
    return "L8";
  case 0xc:
    return "R8";
  case 0xd:
    return "R16";
  case 0xe:
    return "R16F";
  case 0xf:
    return "DXT1";
  case 0x10:
    return "DXT2";
  case 0x11:
    return "DXT3";
  case 0x12:
    return "DXT4";
  case 0x13:
    return "DXT5";
  case 0x14:
    return "BC4";
  case 0x15:
    return "BC5";
  case 0x16:
    return "BC6";
  case 0x17:
    return "BC7";
  case 0x18:
    return "D24S8";
  case 0x19:
    return "D24X8";
  case 0x1a:
    return "D16";
  case 0x1b:
    return "D32";
  case 0x1c:
    return "L16";
  case 0x1f:
    return "R16G16B16A16F";
  case 0x20:
    return "R32F";
  case 0x21:
    return "R32G32B32F";
  case 0x22:
    return "R32G32B32A32F";
  case 0x23:
    return "DF24";
  case 0x24:
    return "ATOC";
  case 0x25:
    return "A2M0";
  case 0x26:
    return "A2M1";
  case 0x27:
    return "R11G11B10F";
  case 0x28:
    return "R16G16B16";
  case 0x29:
    return "R8G8B8";
  case 0x2a:
    return "B8G8R8";
  case 0x2b:
    return "R32G32B32A32_UINT";
  case 0x2c:
    return "R32G32B32A32_SINT";
  case 0x2d:
    return "R8_UINT";
  case 0x2e:
    return "R16_UINT";
  case 0x2f:
    return "R24G8";
  case 0x30:
    return "R32G32B32_UINT";
  case 0x31:
    return "D32_S8X24_UINT";
  case 0x32:
    return "R16G16_UINT";
  case 0x33:
    return "R8G8_UNORM";
  case 0x34:
    return "R32G32F";
  case 0x35:
    pcVar1 = "R32G32_UINT";
    break;
  case 0x36:
    return "R16G16B16A16_UINT";
  case 0x37:
    return "R16G16B16A16_SNORM";
  case 0x38:
    return "R8G8B8A8_TYPELESS";
  }
  return pcVar1;
}




// Function: render_build_vertex_layout_elements
// Purpose: Build the vertex-layout input-element descriptions.
// Description: Fills per-stream element arrays that describe positions, colors, normals, and shader macros.

void render_build_vertex_layout_elements(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined4 local_110;
  undefined4 local_100;
  undefined4 local_f0;
  undefined4 local_e0;
  undefined4 local_d0;
  undefined4 local_c0;
  undefined4 local_b0;
  undefined4 local_a0;
  undefined4 local_90;
  undefined4 local_80;
  
  lVar3 = (longlong)*(int *)(param_1 + 0x70);
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0xb0 + lVar3 * 4) = 5;
  *(undefined8 *)(param_1 + 0x128 + lVar3 * 0xc) = 0xc00000005;
  local_110 = CONCAT31(local_110._1_3_,1);
  *(undefined4 *)(param_1 + 0x130 + lVar3 * 0xc) = local_110;
  *(undefined4 *)(param_1 + 0xe8 + lVar3 * 4) = 0xc;
  *(longlong *)(param_1 + 0x228) = *(longlong *)(param_1 + 0x228) + 0xc;
  *(undefined4 *)(param_1 + 0x1e8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x74);
  iVar2 = *(int *)(param_1 + 0x70);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  iVar1 = iVar2 + 1;
  *(int *)(param_1 + 0x70) = iVar1;
  lVar3 = (longlong)iVar2 + 1;
  *(int *)(param_1 + 0x78) = iVar1;
  local_100 = CONCAT31(local_100._1_3_,1);
  *(undefined4 *)(param_1 + 0xb0 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0x128 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0x130 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0xe8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x228) = *(longlong *)(param_1 + 0x228) + 4;
  *(undefined4 *)(param_1 + 0x1e8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x74);
  iVar2 = *(int *)(param_1 + 0x70);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  iVar1 = iVar2 + 1;
  *(int *)(param_1 + 0x70) = iVar1;
  lVar3 = (longlong)iVar2 + 1;
  *(int *)(param_1 + 0x80) = iVar1;
  local_f0 = CONCAT31(local_f0._1_3_,1);
  *(undefined4 *)(param_1 + 0xb0 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0x128 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0x130 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0xe8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x228) = *(longlong *)(param_1 + 0x228) + 8;
  local_90 = CONCAT31(local_90._1_3_,1);
  local_80 = CONCAT31(local_80._1_3_,1);
  local_e0 = CONCAT31(local_e0._1_3_,1);
  local_b0 = local_b0 & 0xffffff00;
  local_a0 = local_a0 & 0xffffff00;
  local_c0 = CONCAT31(local_c0._1_3_,1);
  local_d0 = CONCAT31(local_d0._1_3_,1);
  *(undefined4 *)(param_1 + 0x1e8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x74);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  iVar2 = *(int *)(param_1 + 0x70) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x70) + 1;
  *(int *)(param_1 + 0x70) = iVar2;
  *(int *)(param_1 + 0xac) = iVar2;
  *(undefined4 *)(param_1 + 0xb0 + lVar3 * 4) = 0xd;
  *(undefined8 *)(param_1 + 0x128 + lVar3 * 0xc) = 0x80000000d;
  *(undefined4 *)(param_1 + 0x130 + lVar3 * 0xc) = local_e0;
  *(undefined4 *)(param_1 + 0xe8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x228) = *(longlong *)(param_1 + 0x228) + 8;
  *(undefined4 *)(param_1 + 0x1e8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x74);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + 1;
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x230);
  *(int *)(param_1 + 0x24c) = *(int *)(param_1 + 0x230);
  *(undefined4 *)(param_1 + 0x270 + lVar3 * 4) = 5;
  *(undefined8 *)(param_1 + 0x2e8 + lVar3 * 0xc) = 0xc00000005;
  *(undefined4 *)(param_1 + 0x2f0 + lVar3 * 0xc) = local_110;
  *(undefined4 *)(param_1 + 0x2a8 + lVar3 * 4) = 0xc;
  *(longlong *)(param_1 + 1000) = *(longlong *)(param_1 + 1000) + 0xc;
  *(undefined4 *)(param_1 + 0x3a8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x234);
  *(int *)(param_1 + 0x234) = *(int *)(param_1 + 0x234) + 1;
  iVar2 = *(int *)(param_1 + 0x230) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x230) + 1;
  *(int *)(param_1 + 0x230) = iVar2;
  *(int *)(param_1 + 0x238) = iVar2;
  *(undefined4 *)(param_1 + 0x270 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0x2e8 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0x2f0 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0x2a8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 1000) = *(longlong *)(param_1 + 1000) + 4;
  *(undefined4 *)(param_1 + 0x3a8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x234);
  *(int *)(param_1 + 0x234) = *(int *)(param_1 + 0x234) + 1;
  iVar2 = *(int *)(param_1 + 0x230) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x230) + 1;
  *(int *)(param_1 + 0x230) = iVar2;
  *(int *)(param_1 + 0x240) = iVar2;
  *(undefined4 *)(param_1 + 0x270 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0x2e8 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0x2f0 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0x2a8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 1000) = *(longlong *)(param_1 + 1000) + 8;
  *(undefined4 *)(param_1 + 0x3a8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x234);
  *(int *)(param_1 + 0x234) = *(int *)(param_1 + 0x234) + 1;
  iVar2 = *(int *)(param_1 + 0x230) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x230) + 1;
  *(int *)(param_1 + 0x230) = iVar2;
  *(int *)(param_1 + 0x26c) = iVar2;
  *(undefined4 *)(param_1 + 0x270 + lVar3 * 4) = 0xd;
  *(undefined8 *)(param_1 + 0x2e8 + lVar3 * 0xc) = 0x80000000d;
  *(undefined4 *)(param_1 + 0x2f0 + lVar3 * 0xc) = local_e0;
  *(undefined4 *)(param_1 + 0x2a8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 1000) = *(longlong *)(param_1 + 1000) + 8;
  *(undefined4 *)(param_1 + 0x3a8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x234);
  *(int *)(param_1 + 0x234) = *(int *)(param_1 + 0x234) + 1;
  *(int *)(param_1 + 0x230) = *(int *)(param_1 + 0x230) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x3f0);
  *(int *)(param_1 + 0x424) = *(int *)(param_1 + 0x3f0);
  *(undefined4 *)(param_1 + 0x430 + lVar3 * 4) = 0xb;
  *(undefined8 *)(param_1 + 0x4a8 + lVar3 * 0xc) = 0x80000000b;
  *(undefined4 *)(param_1 + 0x4b0 + lVar3 * 0xc) = local_d0;
  *(undefined4 *)(param_1 + 0x468 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x5a8) = *(longlong *)(param_1 + 0x5a8) + 8;
  *(undefined4 *)(param_1 + 0x568 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x3f4);
  *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + 1;
  iVar2 = *(int *)(param_1 + 0x3f0);
  iVar1 = iVar2 + 1;
  *(int *)(param_1 + 0x3f0) = iVar1;
  lVar3 = (longlong)iVar2 + 1;
  *(int *)(param_1 + 0x420) = iVar1;
  *(undefined4 *)(param_1 + 0x430 + lVar3 * 4) = 10;
  *(undefined8 *)(param_1 + 0x4a8 + lVar3 * 0xc) = 0x40000000a;
  *(undefined4 *)(param_1 + 0x4b0 + lVar3 * 0xc) = local_c0;
  *(undefined4 *)(param_1 + 0x468 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x5a8) = *(longlong *)(param_1 + 0x5a8) + 4;
  *(undefined4 *)(param_1 + 0x568 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x3f4);
  *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + 1;
  iVar2 = *(int *)(param_1 + 0x3f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x3f0) + 1;
  *(int *)(param_1 + 0x3f0) = iVar2;
  *(int *)(param_1 + 0x3f8) = iVar2;
  *(undefined4 *)(param_1 + 0x430 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0x4a8 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0x4b0 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0x468 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x5a8) = *(longlong *)(param_1 + 0x5a8) + 4;
  *(undefined4 *)(param_1 + 0x568 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x3f4);
  *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + 1;
  iVar2 = *(int *)(param_1 + 0x3f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x3f0) + 1;
  *(int *)(param_1 + 0x3f0) = iVar2;
  *(int *)(param_1 + 0x400) = iVar2;
  *(undefined4 *)(param_1 + 0x430 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0x4a8 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0x4b0 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0x468 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x5a8) = *(longlong *)(param_1 + 0x5a8) + 8;
  *(undefined4 *)(param_1 + 0x568 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x3f4);
  *(int *)(param_1 + 0x3f4) = *(int *)(param_1 + 0x3f4) + 1;
  iVar2 = *(int *)(param_1 + 0x3f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x3f0) + 1;
  *(int *)(param_1 + 0x3f0) = iVar2;
  *(int *)(param_1 + 0x418) = iVar2;
  *(undefined4 *)(param_1 + 0x430 + lVar3 * 4) = 8;
  *(undefined8 *)(param_1 + 0x4a8 + lVar3 * 0xc) = 0x400000008;
  *(uint *)(param_1 + 0x4b0 + lVar3 * 0xc) = local_b0;
  *(undefined4 *)(param_1 + 0x468 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x5a8) = *(longlong *)(param_1 + 0x5a8) + 4;
  iVar2 = *(int *)(param_1 + 0x3f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x3f0) + 1;
  *(int *)(param_1 + 0x3f0) = iVar2;
  *(int *)(param_1 + 0x41c) = iVar2;
  *(undefined4 *)(param_1 + 0x430 + lVar3 * 4) = 9;
  *(undefined8 *)(param_1 + 0x4a8 + lVar3 * 0xc) = 0x400000009;
  *(uint *)(param_1 + 0x4b0 + lVar3 * 0xc) = local_a0;
  *(undefined4 *)(param_1 + 0x468 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x5a8) = *(longlong *)(param_1 + 0x5a8) + 4;
  *(int *)(param_1 + 0x3f0) = *(int *)(param_1 + 0x3f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1570);
  *(int *)(param_1 + 0x1588) = *(int *)(param_1 + 0x1570);
  *(undefined4 *)(param_1 + 0x15b0 + lVar3 * 4) = 4;
  *(undefined8 *)(param_1 + 0x1628 + lVar3 * 0xc) = 0xc00000004;
  *(undefined4 *)(param_1 + 0x1630 + lVar3 * 0xc) = local_90;
  *(undefined4 *)(param_1 + 0x15e8 + lVar3 * 4) = 0xc;
  *(longlong *)(param_1 + 0x1728) = *(longlong *)(param_1 + 0x1728) + 0xc;
  *(undefined4 *)(param_1 + 0x16e8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1574);
  *(int *)(param_1 + 0x1574) = *(int *)(param_1 + 0x1574) + 1;
  iVar2 = *(int *)(param_1 + 0x1570) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1570) + 1;
  *(int *)(param_1 + 0x1570) = iVar2;
  *(int *)(param_1 + 0x15a0) = iVar2;
  *(undefined4 *)(param_1 + 0x15b0 + lVar3 * 4) = 10;
  *(undefined8 *)(param_1 + 0x1628 + lVar3 * 0xc) = 0x40000000a;
  *(undefined4 *)(param_1 + 0x1630 + lVar3 * 0xc) = local_c0;
  *(undefined4 *)(param_1 + 0x15e8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1728) = *(longlong *)(param_1 + 0x1728) + 4;
  *(undefined4 *)(param_1 + 0x16e8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1574);
  *(int *)(param_1 + 0x1574) = *(int *)(param_1 + 0x1574) + 1;
  iVar2 = *(int *)(param_1 + 0x1570) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1570) + 1;
  *(int *)(param_1 + 0x1570) = iVar2;
  *(int *)(param_1 + 0x1578) = iVar2;
  *(undefined4 *)(param_1 + 0x15b0 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0x1628 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0x1630 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0x15e8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1728) = *(longlong *)(param_1 + 0x1728) + 4;
  *(undefined4 *)(param_1 + 0x16e8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1574);
  *(int *)(param_1 + 0x1574) = *(int *)(param_1 + 0x1574) + 1;
  iVar2 = *(int *)(param_1 + 0x1570) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1570) + 1;
  *(int *)(param_1 + 0x1570) = iVar2;
  *(int *)(param_1 + 0x1580) = iVar2;
  *(undefined4 *)(param_1 + 0x15b0 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0x1628 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0x1630 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0x15e8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x1728) = *(longlong *)(param_1 + 0x1728) + 8;
  *(undefined4 *)(param_1 + 0x16e8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1574);
  *(int *)(param_1 + 0x1574) = *(int *)(param_1 + 0x1574) + 1;
  iVar2 = *(int *)(param_1 + 0x1570) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1570) + 1;
  *(int *)(param_1 + 0x1570) = iVar2;
  *(int *)(param_1 + 0x1598) = iVar2;
  *(undefined4 *)(param_1 + 0x15b0 + lVar3 * 4) = 8;
  *(undefined8 *)(param_1 + 0x1628 + lVar3 * 0xc) = 0x400000008;
  *(uint *)(param_1 + 0x1630 + lVar3 * 0xc) = local_b0;
  *(undefined4 *)(param_1 + 0x15e8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1728) = *(longlong *)(param_1 + 0x1728) + 4;
  iVar2 = *(int *)(param_1 + 0x1570) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1570) + 1;
  *(int *)(param_1 + 0x1570) = iVar2;
  *(int *)(param_1 + 0x159c) = iVar2;
  *(undefined4 *)(param_1 + 0x15b0 + lVar3 * 4) = 9;
  *(undefined8 *)(param_1 + 0x1628 + lVar3 * 0xc) = 0x400000009;
  *(uint *)(param_1 + 0x1630 + lVar3 * 0xc) = local_a0;
  *(undefined4 *)(param_1 + 0x15e8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1728) = *(longlong *)(param_1 + 0x1728) + 4;
  *(int *)(param_1 + 0x1570) = *(int *)(param_1 + 0x1570) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x5b0);
  *(int *)(param_1 + 0x5e4) = *(int *)(param_1 + 0x5b0);
  *(undefined4 *)(param_1 + 0x5f0 + lVar3 * 4) = 0xb;
  *(undefined8 *)(param_1 + 0x668 + lVar3 * 0xc) = 0x80000000b;
  *(undefined4 *)(param_1 + 0x670 + lVar3 * 0xc) = local_d0;
  *(undefined4 *)(param_1 + 0x628 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x768) = *(longlong *)(param_1 + 0x768) + 8;
  *(undefined4 *)(param_1 + 0x728 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x5b4);
  *(int *)(param_1 + 0x5b4) = *(int *)(param_1 + 0x5b4) + 1;
  iVar2 = *(int *)(param_1 + 0x5b0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x5b0) + 1;
  *(int *)(param_1 + 0x5b0) = iVar2;
  *(int *)(param_1 + 0x5e0) = iVar2;
  *(undefined4 *)(param_1 + 0x5f0 + lVar3 * 4) = 10;
  *(undefined8 *)(param_1 + 0x668 + lVar3 * 0xc) = 0x40000000a;
  *(undefined4 *)(param_1 + 0x670 + lVar3 * 0xc) = local_c0;
  *(undefined4 *)(param_1 + 0x628 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x768) = *(longlong *)(param_1 + 0x768) + 4;
  *(undefined4 *)(param_1 + 0x728 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x5b4);
  *(int *)(param_1 + 0x5b4) = *(int *)(param_1 + 0x5b4) + 1;
  iVar2 = *(int *)(param_1 + 0x5b0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x5b0) + 1;
  *(int *)(param_1 + 0x5b0) = iVar2;
  *(int *)(param_1 + 0x5b8) = iVar2;
  *(undefined4 *)(param_1 + 0x5f0 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0x668 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0x670 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0x628 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x768) = *(longlong *)(param_1 + 0x768) + 4;
  *(undefined4 *)(param_1 + 0x728 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x5b4);
  *(int *)(param_1 + 0x5b4) = *(int *)(param_1 + 0x5b4) + 1;
  iVar2 = *(int *)(param_1 + 0x5b0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x5b0) + 1;
  *(int *)(param_1 + 0x5b0) = iVar2;
  *(int *)(param_1 + 0x5c0) = iVar2;
  *(undefined4 *)(param_1 + 0x5f0 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0x668 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0x670 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0x628 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x768) = *(longlong *)(param_1 + 0x768) + 8;
  *(undefined4 *)(param_1 + 0x728 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x5b4);
  *(int *)(param_1 + 0x5b4) = *(int *)(param_1 + 0x5b4) + 1;
  iVar2 = *(int *)(param_1 + 0x5b0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x5b0) + 1;
  *(int *)(param_1 + 0x5b0) = iVar2;
  *(int *)(param_1 + 0x5d8) = iVar2;
  *(undefined4 *)(param_1 + 0x5f0 + lVar3 * 4) = 8;
  *(undefined8 *)(param_1 + 0x668 + lVar3 * 0xc) = 0x400000008;
  *(uint *)(param_1 + 0x670 + lVar3 * 0xc) = local_b0;
  *(undefined4 *)(param_1 + 0x628 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x768) = *(longlong *)(param_1 + 0x768) + 4;
  iVar2 = *(int *)(param_1 + 0x5b0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x5b0) + 1;
  *(int *)(param_1 + 0x5b0) = iVar2;
  *(int *)(param_1 + 0x5dc) = iVar2;
  *(undefined4 *)(param_1 + 0x5f0 + lVar3 * 4) = 9;
  *(undefined8 *)(param_1 + 0x668 + lVar3 * 0xc) = 0x400000009;
  *(uint *)(param_1 + 0x670 + lVar3 * 0xc) = local_a0;
  *(undefined4 *)(param_1 + 0x628 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x768) = *(longlong *)(param_1 + 0x768) + 4;
  *(int *)(param_1 + 0x5b0) = *(int *)(param_1 + 0x5b0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1730);
  *(int *)(param_1 + 0x1748) = *(int *)(param_1 + 0x1730);
  *(undefined4 *)(param_1 + 6000 + lVar3 * 4) = 4;
  *(undefined8 *)(param_1 + 0x17e8 + lVar3 * 0xc) = 0xc00000004;
  *(undefined4 *)(param_1 + 0x17f0 + lVar3 * 0xc) = local_90;
  *(undefined4 *)(param_1 + 0x17a8 + lVar3 * 4) = 0xc;
  *(longlong *)(param_1 + 0x18e8) = *(longlong *)(param_1 + 0x18e8) + 0xc;
  *(undefined4 *)(param_1 + 0x18a8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1734);
  *(int *)(param_1 + 0x1734) = *(int *)(param_1 + 0x1734) + 1;
  iVar2 = *(int *)(param_1 + 0x1730) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1730) + 1;
  *(int *)(param_1 + 0x1730) = iVar2;
  *(int *)(param_1 + 0x1760) = iVar2;
  *(undefined4 *)(param_1 + 6000 + lVar3 * 4) = 10;
  *(undefined8 *)(param_1 + 0x17e8 + lVar3 * 0xc) = 0x40000000a;
  *(undefined4 *)(param_1 + 0x17f0 + lVar3 * 0xc) = local_c0;
  *(undefined4 *)(param_1 + 0x17a8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x18e8) = *(longlong *)(param_1 + 0x18e8) + 4;
  *(undefined4 *)(param_1 + 0x18a8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1734);
  *(int *)(param_1 + 0x1734) = *(int *)(param_1 + 0x1734) + 1;
  iVar2 = *(int *)(param_1 + 0x1730) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1730) + 1;
  *(int *)(param_1 + 0x1730) = iVar2;
  *(int *)(param_1 + 0x1738) = iVar2;
  *(undefined4 *)(param_1 + 6000 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0x17e8 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0x17f0 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0x17a8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x18e8) = *(longlong *)(param_1 + 0x18e8) + 4;
  *(undefined4 *)(param_1 + 0x18a8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1734);
  *(int *)(param_1 + 0x1734) = *(int *)(param_1 + 0x1734) + 1;
  iVar2 = *(int *)(param_1 + 0x1730) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1730) + 1;
  *(int *)(param_1 + 0x1730) = iVar2;
  *(int *)(param_1 + 0x1740) = iVar2;
  *(undefined4 *)(param_1 + 6000 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0x17e8 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0x17f0 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0x17a8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x18e8) = *(longlong *)(param_1 + 0x18e8) + 8;
  *(undefined4 *)(param_1 + 0x18a8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1734);
  *(int *)(param_1 + 0x1734) = *(int *)(param_1 + 0x1734) + 1;
  iVar2 = *(int *)(param_1 + 0x1730) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1730) + 1;
  *(int *)(param_1 + 0x1730) = iVar2;
  *(int *)(param_1 + 0x1758) = iVar2;
  *(undefined4 *)(param_1 + 6000 + lVar3 * 4) = 8;
  *(undefined8 *)(param_1 + 0x17e8 + lVar3 * 0xc) = 0x400000008;
  *(uint *)(param_1 + 0x17f0 + lVar3 * 0xc) = local_b0;
  *(undefined4 *)(param_1 + 0x17a8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x18e8) = *(longlong *)(param_1 + 0x18e8) + 4;
  iVar2 = *(int *)(param_1 + 0x1730) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1730) + 1;
  *(int *)(param_1 + 0x1730) = iVar2;
  *(int *)(param_1 + 0x175c) = iVar2;
  *(undefined4 *)(param_1 + 6000 + lVar3 * 4) = 9;
  *(undefined8 *)(param_1 + 0x17e8 + lVar3 * 0xc) = 0x400000009;
  *(uint *)(param_1 + 0x17f0 + lVar3 * 0xc) = local_a0;
  *(undefined4 *)(param_1 + 0x17a8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x18e8) = *(longlong *)(param_1 + 0x18e8) + 4;
  *(int *)(param_1 + 0x1730) = *(int *)(param_1 + 0x1730) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x930);
  *(int *)(param_1 + 0x94c) = *(int *)(param_1 + 0x930);
  *(undefined4 *)(param_1 + 0x970 + lVar3 * 4) = 5;
  *(undefined8 *)(param_1 + 0x9e8 + lVar3 * 0xc) = 0xc00000005;
  *(undefined4 *)(param_1 + 0x9f0 + lVar3 * 0xc) = local_110;
  *(undefined4 *)(param_1 + 0x9a8 + lVar3 * 4) = 0xc;
  *(longlong *)(param_1 + 0xae8) = *(longlong *)(param_1 + 0xae8) + 0xc;
  *(undefined4 *)(param_1 + 0xaa8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x934);
  *(int *)(param_1 + 0x934) = *(int *)(param_1 + 0x934) + 1;
  iVar2 = *(int *)(param_1 + 0x930);
  iVar1 = iVar2 + 1;
  *(int *)(param_1 + 0x930) = iVar1;
  lVar3 = (longlong)iVar2 + 1;
  *(int *)(param_1 + 0x938) = iVar1;
  *(undefined4 *)(param_1 + 0x970 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0x9e8 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0x9f0 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0x9a8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0xae8) = *(longlong *)(param_1 + 0xae8) + 4;
  *(undefined4 *)(param_1 + 0xaa8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x934);
  *(int *)(param_1 + 0x934) = *(int *)(param_1 + 0x934) + 1;
  iVar2 = *(int *)(param_1 + 0x930) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x930) + 1;
  *(int *)(param_1 + 0x930) = iVar2;
  *(int *)(param_1 + 0x940) = iVar2;
  *(undefined4 *)(param_1 + 0x970 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0x9e8 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0x9f0 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0x9a8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0xae8) = *(longlong *)(param_1 + 0xae8) + 8;
  *(undefined4 *)(param_1 + 0xaa8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x934);
  *(int *)(param_1 + 0x934) = *(int *)(param_1 + 0x934) + 1;
  iVar2 = *(int *)(param_1 + 0x930) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x930) + 1;
  *(int *)(param_1 + 0x930) = iVar2;
  *(int *)(param_1 + 0x944) = iVar2;
  *(undefined4 *)(param_1 + 0x970 + lVar3 * 4) = 3;
  *(undefined8 *)(param_1 + 0x9e8 + lVar3 * 0xc) = 0x800000003;
  *(undefined4 *)(param_1 + 0x9f0 + lVar3 * 0xc) = local_80;
  *(undefined4 *)(param_1 + 0x9a8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0xae8) = *(longlong *)(param_1 + 0xae8) + 8;
  *(undefined4 *)(param_1 + 0xaa8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x934);
  *(int *)(param_1 + 0x934) = *(int *)(param_1 + 0x934) + 1;
  iVar2 = *(int *)(param_1 + 0x930) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x930) + 1;
  *(int *)(param_1 + 0x930) = iVar2;
  *(int *)(param_1 + 0x96c) = iVar2;
  *(undefined4 *)(param_1 + 0x970 + lVar3 * 4) = 0xd;
  *(undefined8 *)(param_1 + 0x9e8 + lVar3 * 0xc) = 0x80000000d;
  *(undefined4 *)(param_1 + 0x9f0 + lVar3 * 0xc) = local_e0;
  *(undefined4 *)(param_1 + 0x9a8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0xae8) = *(longlong *)(param_1 + 0xae8) + 8;
  *(undefined4 *)(param_1 + 0xaa8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x934);
  *(int *)(param_1 + 0x934) = *(int *)(param_1 + 0x934) + 1;
  *(int *)(param_1 + 0x930) = *(int *)(param_1 + 0x930) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xaf0);
  *(int *)(param_1 + 0xb0c) = *(int *)(param_1 + 0xaf0);
  *(undefined4 *)(param_1 + 0xb30 + lVar3 * 4) = 5;
  *(undefined8 *)(param_1 + 0xba8 + lVar3 * 0xc) = 0xc00000005;
  *(undefined4 *)(param_1 + 0xbb0 + lVar3 * 0xc) = local_110;
  *(undefined4 *)(param_1 + 0xb68 + lVar3 * 4) = 0xc;
  *(longlong *)(param_1 + 0xca8) = *(longlong *)(param_1 + 0xca8) + 0xc;
  *(undefined4 *)(param_1 + 0xc68 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xaf4);
  *(int *)(param_1 + 0xaf4) = *(int *)(param_1 + 0xaf4) + 1;
  iVar2 = *(int *)(param_1 + 0xaf0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xaf0) + 1;
  *(int *)(param_1 + 0xaf0) = iVar2;
  *(int *)(param_1 + 0xaf8) = iVar2;
  *(undefined4 *)(param_1 + 0xb30 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0xba8 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0xbb0 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0xb68 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0xca8) = *(longlong *)(param_1 + 0xca8) + 4;
  *(undefined4 *)(param_1 + 0xc68 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xaf4);
  *(int *)(param_1 + 0xaf4) = *(int *)(param_1 + 0xaf4) + 1;
  iVar2 = *(int *)(param_1 + 0xaf0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xaf0) + 1;
  *(int *)(param_1 + 0xaf0) = iVar2;
  *(int *)(param_1 + 0xb00) = iVar2;
  *(undefined4 *)(param_1 + 0xb30 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0xba8 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0xbb0 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0xb68 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0xca8) = *(longlong *)(param_1 + 0xca8) + 8;
  *(undefined4 *)(param_1 + 0xc68 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xaf4);
  *(int *)(param_1 + 0xaf4) = *(int *)(param_1 + 0xaf4) + 1;
  iVar2 = *(int *)(param_1 + 0xaf0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xaf0) + 1;
  *(int *)(param_1 + 0xaf0) = iVar2;
  *(int *)(param_1 + 0xb04) = iVar2;
  *(undefined4 *)(param_1 + 0xb30 + lVar3 * 4) = 3;
  *(undefined8 *)(param_1 + 0xba8 + lVar3 * 0xc) = 0x800000003;
  *(undefined4 *)(param_1 + 0xbb0 + lVar3 * 0xc) = local_80;
  *(undefined4 *)(param_1 + 0xb68 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0xca8) = *(longlong *)(param_1 + 0xca8) + 8;
  *(undefined4 *)(param_1 + 0xc68 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xaf4);
  *(int *)(param_1 + 0xaf4) = *(int *)(param_1 + 0xaf4) + 1;
  iVar2 = *(int *)(param_1 + 0xaf0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xaf0) + 1;
  *(int *)(param_1 + 0xaf0) = iVar2;
  *(int *)(param_1 + 0xb2c) = iVar2;
  *(undefined4 *)(param_1 + 0xb30 + lVar3 * 4) = 0xd;
  *(undefined8 *)(param_1 + 0xba8 + lVar3 * 0xc) = 0x80000000d;
  *(undefined4 *)(param_1 + 0xbb0 + lVar3 * 0xc) = local_e0;
  *(undefined4 *)(param_1 + 0xb68 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0xca8) = *(longlong *)(param_1 + 0xca8) + 8;
  *(undefined4 *)(param_1 + 0xc68 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xaf4);
  *(int *)(param_1 + 0xaf4) = *(int *)(param_1 + 0xaf4) + 1;
  *(int *)(param_1 + 0xaf0) = *(int *)(param_1 + 0xaf0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xcb0);
  *(int *)(param_1 + 0xce4) = *(int *)(param_1 + 0xcb0);
  *(undefined4 *)(param_1 + 0xcf0 + lVar3 * 4) = 0xb;
  *(undefined8 *)(param_1 + 0xd68 + lVar3 * 0xc) = 0x80000000b;
  *(undefined4 *)(param_1 + 0xd70 + lVar3 * 0xc) = local_d0;
  *(undefined4 *)(param_1 + 0xd28 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0xe68) = *(longlong *)(param_1 + 0xe68) + 8;
  *(undefined4 *)(param_1 + 0xe28 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xcb4);
  *(int *)(param_1 + 0xcb4) = *(int *)(param_1 + 0xcb4) + 1;
  iVar2 = *(int *)(param_1 + 0xcb0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xcb0) + 1;
  *(int *)(param_1 + 0xcb0) = iVar2;
  *(int *)(param_1 + 0xce0) = iVar2;
  *(undefined4 *)(param_1 + 0xcf0 + lVar3 * 4) = 10;
  *(undefined8 *)(param_1 + 0xd68 + lVar3 * 0xc) = 0x40000000a;
  *(undefined4 *)(param_1 + 0xd70 + lVar3 * 0xc) = local_c0;
  *(undefined4 *)(param_1 + 0xd28 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0xe68) = *(longlong *)(param_1 + 0xe68) + 4;
  *(undefined4 *)(param_1 + 0xe28 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xcb4);
  *(int *)(param_1 + 0xcb4) = *(int *)(param_1 + 0xcb4) + 1;
  iVar2 = *(int *)(param_1 + 0xcb0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xcb0) + 1;
  *(int *)(param_1 + 0xcb0) = iVar2;
  *(int *)(param_1 + 0xcb8) = iVar2;
  *(undefined4 *)(param_1 + 0xcf0 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0xd68 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0xd70 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0xd28 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0xe68) = *(longlong *)(param_1 + 0xe68) + 4;
  *(undefined4 *)(param_1 + 0xe28 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xcb4);
  *(int *)(param_1 + 0xcb4) = *(int *)(param_1 + 0xcb4) + 1;
  iVar2 = *(int *)(param_1 + 0xcb0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xcb0) + 1;
  *(int *)(param_1 + 0xcb0) = iVar2;
  *(int *)(param_1 + 0xcc0) = iVar2;
  *(undefined4 *)(param_1 + 0xcf0 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0xd68 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0xd70 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0xd28 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0xe68) = *(longlong *)(param_1 + 0xe68) + 8;
  *(undefined4 *)(param_1 + 0xe28 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xcb4);
  *(int *)(param_1 + 0xcb4) = *(int *)(param_1 + 0xcb4) + 1;
  iVar2 = *(int *)(param_1 + 0xcb0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xcb0) + 1;
  *(int *)(param_1 + 0xcb0) = iVar2;
  *(int *)(param_1 + 0xcc4) = iVar2;
  *(undefined4 *)(param_1 + 0xcf0 + lVar3 * 4) = 3;
  *(undefined8 *)(param_1 + 0xd68 + lVar3 * 0xc) = 0x800000003;
  *(undefined4 *)(param_1 + 0xd70 + lVar3 * 0xc) = local_80;
  *(undefined4 *)(param_1 + 0xd28 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0xe68) = *(longlong *)(param_1 + 0xe68) + 8;
  *(undefined4 *)(param_1 + 0xe28 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xcb4);
  *(int *)(param_1 + 0xcb4) = *(int *)(param_1 + 0xcb4) + 1;
  iVar2 = *(int *)(param_1 + 0xcb0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xcb0) + 1;
  *(int *)(param_1 + 0xcb0) = iVar2;
  *(int *)(param_1 + 0xcd8) = iVar2;
  *(undefined4 *)(param_1 + 0xcf0 + lVar3 * 4) = 8;
  *(undefined8 *)(param_1 + 0xd68 + lVar3 * 0xc) = 0x400000008;
  *(uint *)(param_1 + 0xd70 + lVar3 * 0xc) = local_b0;
  *(undefined4 *)(param_1 + 0xd28 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0xe68) = *(longlong *)(param_1 + 0xe68) + 4;
  iVar2 = *(int *)(param_1 + 0xcb0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xcb0) + 1;
  *(int *)(param_1 + 0xcb0) = iVar2;
  *(int *)(param_1 + 0xcdc) = iVar2;
  *(undefined4 *)(param_1 + 0xcf0 + lVar3 * 4) = 9;
  *(undefined8 *)(param_1 + 0xd68 + lVar3 * 0xc) = 0x400000009;
  *(uint *)(param_1 + 0xd70 + lVar3 * 0xc) = local_a0;
  *(undefined4 *)(param_1 + 0xd28 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0xe68) = *(longlong *)(param_1 + 0xe68) + 4;
  *(int *)(param_1 + 0xcb0) = *(int *)(param_1 + 0xcb0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x18f0);
  *(int *)(param_1 + 0x1908) = *(int *)(param_1 + 0x18f0);
  *(undefined4 *)(param_1 + 0x1930 + lVar3 * 4) = 4;
  *(undefined8 *)(param_1 + 0x19a8 + lVar3 * 0xc) = 0xc00000004;
  *(undefined4 *)(param_1 + 0x19b0 + lVar3 * 0xc) = local_90;
  *(undefined4 *)(param_1 + 0x1968 + lVar3 * 4) = 0xc;
  *(longlong *)(param_1 + 0x1aa8) = *(longlong *)(param_1 + 0x1aa8) + 0xc;
  *(undefined4 *)(param_1 + 0x1a68 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x18f4);
  *(int *)(param_1 + 0x18f4) = *(int *)(param_1 + 0x18f4) + 1;
  iVar2 = *(int *)(param_1 + 0x18f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x18f0) + 1;
  *(int *)(param_1 + 0x18f0) = iVar2;
  *(int *)(param_1 + 0x1920) = iVar2;
  *(undefined4 *)(param_1 + 0x1930 + lVar3 * 4) = 10;
  *(undefined8 *)(param_1 + 0x19a8 + lVar3 * 0xc) = 0x40000000a;
  *(undefined4 *)(param_1 + 0x19b0 + lVar3 * 0xc) = local_c0;
  *(undefined4 *)(param_1 + 0x1968 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1aa8) = *(longlong *)(param_1 + 0x1aa8) + 4;
  *(undefined4 *)(param_1 + 0x1a68 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x18f4);
  *(int *)(param_1 + 0x18f4) = *(int *)(param_1 + 0x18f4) + 1;
  iVar2 = *(int *)(param_1 + 0x18f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x18f0) + 1;
  *(int *)(param_1 + 0x18f0) = iVar2;
  *(int *)(param_1 + 0x18f8) = iVar2;
  *(undefined4 *)(param_1 + 0x1930 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0x19a8 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0x19b0 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0x1968 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1aa8) = *(longlong *)(param_1 + 0x1aa8) + 4;
  *(undefined4 *)(param_1 + 0x1a68 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x18f4);
  *(int *)(param_1 + 0x18f4) = *(int *)(param_1 + 0x18f4) + 1;
  iVar2 = *(int *)(param_1 + 0x18f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x18f0) + 1;
  *(int *)(param_1 + 0x18f0) = iVar2;
  *(int *)(param_1 + 0x1900) = iVar2;
  *(undefined4 *)(param_1 + 0x1930 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0x19a8 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0x19b0 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0x1968 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x1aa8) = *(longlong *)(param_1 + 0x1aa8) + 8;
  *(undefined4 *)(param_1 + 0x1a68 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x18f4);
  *(int *)(param_1 + 0x18f4) = *(int *)(param_1 + 0x18f4) + 1;
  iVar2 = *(int *)(param_1 + 0x18f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x18f0) + 1;
  *(int *)(param_1 + 0x18f0) = iVar2;
  *(int *)(param_1 + 0x1904) = iVar2;
  *(undefined4 *)(param_1 + 0x1930 + lVar3 * 4) = 3;
  *(undefined8 *)(param_1 + 0x19a8 + lVar3 * 0xc) = 0x800000003;
  *(undefined4 *)(param_1 + 0x19b0 + lVar3 * 0xc) = local_80;
  *(undefined4 *)(param_1 + 0x1968 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x1aa8) = *(longlong *)(param_1 + 0x1aa8) + 8;
  *(undefined4 *)(param_1 + 0x1a68 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x18f4);
  *(int *)(param_1 + 0x18f4) = *(int *)(param_1 + 0x18f4) + 1;
  iVar2 = *(int *)(param_1 + 0x18f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x18f0) + 1;
  *(int *)(param_1 + 0x18f0) = iVar2;
  *(int *)(param_1 + 0x1918) = iVar2;
  *(undefined4 *)(param_1 + 0x1930 + lVar3 * 4) = 8;
  *(undefined8 *)(param_1 + 0x19a8 + lVar3 * 0xc) = 0x400000008;
  *(uint *)(param_1 + 0x19b0 + lVar3 * 0xc) = local_b0;
  *(undefined4 *)(param_1 + 0x1968 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1aa8) = *(longlong *)(param_1 + 0x1aa8) + 4;
  iVar2 = *(int *)(param_1 + 0x18f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x18f0) + 1;
  *(int *)(param_1 + 0x18f0) = iVar2;
  *(int *)(param_1 + 0x191c) = iVar2;
  *(undefined4 *)(param_1 + 0x1930 + lVar3 * 4) = 9;
  *(undefined8 *)(param_1 + 0x19a8 + lVar3 * 0xc) = 0x400000009;
  *(uint *)(param_1 + 0x19b0 + lVar3 * 0xc) = local_a0;
  *(undefined4 *)(param_1 + 0x1968 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1aa8) = *(longlong *)(param_1 + 0x1aa8) + 4;
  *(int *)(param_1 + 0x18f0) = *(int *)(param_1 + 0x18f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xe70);
  *(int *)(param_1 + 0xea4) = *(int *)(param_1 + 0xe70);
  *(undefined4 *)(param_1 + 0xeb0 + lVar3 * 4) = 0xb;
  *(undefined8 *)(param_1 + 0xf28 + lVar3 * 0xc) = 0x80000000b;
  *(undefined4 *)(param_1 + 0xf30 + lVar3 * 0xc) = local_d0;
  *(undefined4 *)(param_1 + 0xee8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x1028) = *(longlong *)(param_1 + 0x1028) + 8;
  *(undefined4 *)(param_1 + 0xfe8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xe74);
  iVar2 = *(int *)(param_1 + 0xe70);
  *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
  iVar1 = iVar2 + 1;
  *(int *)(param_1 + 0xe70) = iVar1;
  *(int *)(param_1 + 0xea0) = iVar1;
  lVar3 = (longlong)iVar2 + 1;
  *(undefined4 *)(param_1 + 0xeb0 + lVar3 * 4) = 10;
  *(undefined8 *)(param_1 + 0xf28 + lVar3 * 0xc) = 0x40000000a;
  *(undefined4 *)(param_1 + 0xf30 + lVar3 * 0xc) = local_c0;
  *(undefined4 *)(param_1 + 0xee8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1028) = *(longlong *)(param_1 + 0x1028) + 4;
  *(undefined4 *)(param_1 + 0xfe8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xe74);
  *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
  iVar2 = *(int *)(param_1 + 0xe70) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xe70) + 1;
  *(int *)(param_1 + 0xe70) = iVar2;
  *(int *)(param_1 + 0xe78) = iVar2;
  *(undefined4 *)(param_1 + 0xeb0 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0xf28 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0xf30 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0xee8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1028) = *(longlong *)(param_1 + 0x1028) + 4;
  *(undefined4 *)(param_1 + 0xfe8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xe74);
  *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
  iVar2 = *(int *)(param_1 + 0xe70) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xe70) + 1;
  *(int *)(param_1 + 0xe70) = iVar2;
  *(int *)(param_1 + 0xe80) = iVar2;
  *(undefined4 *)(param_1 + 0xeb0 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0xf28 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0xf30 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0xee8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x1028) = *(longlong *)(param_1 + 0x1028) + 8;
  *(undefined4 *)(param_1 + 0xfe8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xe74);
  *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
  iVar2 = *(int *)(param_1 + 0xe70) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xe70) + 1;
  *(int *)(param_1 + 0xe70) = iVar2;
  *(int *)(param_1 + 0xe84) = iVar2;
  *(undefined4 *)(param_1 + 0xeb0 + lVar3 * 4) = 3;
  *(undefined8 *)(param_1 + 0xf28 + lVar3 * 0xc) = 0x800000003;
  *(undefined4 *)(param_1 + 0xf30 + lVar3 * 0xc) = local_80;
  *(undefined4 *)(param_1 + 0xee8 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x1028) = *(longlong *)(param_1 + 0x1028) + 8;
  *(undefined4 *)(param_1 + 0xfe8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0xe74);
  *(int *)(param_1 + 0xe74) = *(int *)(param_1 + 0xe74) + 1;
  iVar2 = *(int *)(param_1 + 0xe70) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xe70) + 1;
  *(int *)(param_1 + 0xe70) = iVar2;
  *(int *)(param_1 + 0xe98) = iVar2;
  *(undefined4 *)(param_1 + 0xeb0 + lVar3 * 4) = 8;
  *(undefined8 *)(param_1 + 0xf28 + lVar3 * 0xc) = 0x400000008;
  *(uint *)(param_1 + 0xf30 + lVar3 * 0xc) = local_b0;
  *(undefined4 *)(param_1 + 0xee8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1028) = *(longlong *)(param_1 + 0x1028) + 4;
  iVar2 = *(int *)(param_1 + 0xe70) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0xe70) + 1;
  *(int *)(param_1 + 0xe70) = iVar2;
  *(int *)(param_1 + 0xe9c) = iVar2;
  *(undefined4 *)(param_1 + 0xeb0 + lVar3 * 4) = 9;
  *(undefined8 *)(param_1 + 0xf28 + lVar3 * 0xc) = 0x400000009;
  *(uint *)(param_1 + 0xf30 + lVar3 * 0xc) = local_a0;
  *(undefined4 *)(param_1 + 0xee8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1028) = *(longlong *)(param_1 + 0x1028) + 4;
  *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1ab0);
  *(int *)(param_1 + 0x1ac8) = *(int *)(param_1 + 0x1ab0);
  *(undefined4 *)(param_1 + 0x1af0 + lVar3 * 4) = 4;
  *(undefined8 *)(param_1 + 0x1b68 + lVar3 * 0xc) = 0xc00000004;
  *(undefined4 *)(param_1 + 0x1b70 + lVar3 * 0xc) = local_90;
  *(undefined4 *)(param_1 + 0x1b28 + lVar3 * 4) = 0xc;
  *(longlong *)(param_1 + 0x1c68) = *(longlong *)(param_1 + 0x1c68) + 0xc;
  *(undefined4 *)(param_1 + 0x1c28 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1ab4);
  *(int *)(param_1 + 0x1ab4) = *(int *)(param_1 + 0x1ab4) + 1;
  iVar2 = *(int *)(param_1 + 0x1ab0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1ab0) + 1;
  *(int *)(param_1 + 0x1ab0) = iVar2;
  *(int *)(param_1 + 0x1ae0) = iVar2;
  *(undefined4 *)(param_1 + 0x1af0 + lVar3 * 4) = 10;
  *(undefined8 *)(param_1 + 0x1b68 + lVar3 * 0xc) = 0x40000000a;
  *(undefined4 *)(param_1 + 0x1b70 + lVar3 * 0xc) = local_c0;
  *(undefined4 *)(param_1 + 0x1b28 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1c68) = *(longlong *)(param_1 + 0x1c68) + 4;
  *(undefined4 *)(param_1 + 0x1c28 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1ab4);
  *(int *)(param_1 + 0x1ab4) = *(int *)(param_1 + 0x1ab4) + 1;
  iVar2 = *(int *)(param_1 + 0x1ab0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1ab0) + 1;
  *(int *)(param_1 + 0x1ab0) = iVar2;
  *(int *)(param_1 + 0x1ab8) = iVar2;
  *(undefined4 *)(param_1 + 0x1af0 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0x1b68 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0x1b70 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0x1b28 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1c68) = *(longlong *)(param_1 + 0x1c68) + 4;
  *(undefined4 *)(param_1 + 0x1c28 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1ab4);
  *(int *)(param_1 + 0x1ab4) = *(int *)(param_1 + 0x1ab4) + 1;
  iVar2 = *(int *)(param_1 + 0x1ab0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1ab0) + 1;
  *(int *)(param_1 + 0x1ab0) = iVar2;
  *(int *)(param_1 + 0x1ac0) = iVar2;
  *(undefined4 *)(param_1 + 0x1af0 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0x1b68 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0x1b70 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0x1b28 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x1c68) = *(longlong *)(param_1 + 0x1c68) + 8;
  *(undefined4 *)(param_1 + 0x1c28 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1ab4);
  *(int *)(param_1 + 0x1ab4) = *(int *)(param_1 + 0x1ab4) + 1;
  iVar2 = *(int *)(param_1 + 0x1ab0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1ab0) + 1;
  *(int *)(param_1 + 0x1ab0) = iVar2;
  *(int *)(param_1 + 0x1ac4) = iVar2;
  *(undefined4 *)(param_1 + 0x1af0 + lVar3 * 4) = 3;
  *(undefined8 *)(param_1 + 0x1b68 + lVar3 * 0xc) = 0x800000003;
  *(undefined4 *)(param_1 + 0x1b70 + lVar3 * 0xc) = local_80;
  *(undefined4 *)(param_1 + 0x1b28 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x1c68) = *(longlong *)(param_1 + 0x1c68) + 8;
  *(undefined4 *)(param_1 + 0x1c28 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x1ab4);
  *(int *)(param_1 + 0x1ab4) = *(int *)(param_1 + 0x1ab4) + 1;
  iVar2 = *(int *)(param_1 + 0x1ab0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1ab0) + 1;
  *(int *)(param_1 + 0x1ab0) = iVar2;
  *(int *)(param_1 + 0x1ad8) = iVar2;
  *(undefined4 *)(param_1 + 0x1af0 + lVar3 * 4) = 8;
  *(undefined8 *)(param_1 + 0x1b68 + lVar3 * 0xc) = 0x400000008;
  *(uint *)(param_1 + 0x1b70 + lVar3 * 0xc) = local_b0;
  *(undefined4 *)(param_1 + 0x1b28 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1c68) = *(longlong *)(param_1 + 0x1c68) + 4;
  iVar2 = *(int *)(param_1 + 0x1ab0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x1ab0) + 1;
  *(int *)(param_1 + 0x1ab0) = iVar2;
  *(int *)(param_1 + 0x1adc) = iVar2;
  *(undefined4 *)(param_1 + 0x1af0 + lVar3 * 4) = 9;
  *(undefined8 *)(param_1 + 0x1b68 + lVar3 * 0xc) = 0x400000009;
  *(uint *)(param_1 + 0x1b70 + lVar3 * 0xc) = local_a0;
  *(undefined4 *)(param_1 + 0x1b28 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x1c68) = *(longlong *)(param_1 + 0x1c68) + 4;
  *(int *)(param_1 + 0x1ab0) = *(int *)(param_1 + 0x1ab0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x770);
  *(int *)(param_1 + 0x788) = *(int *)(param_1 + 0x770);
  *(undefined4 *)(param_1 + 0x7b0 + lVar3 * 4) = 4;
  *(undefined8 *)(param_1 + 0x828 + lVar3 * 0xc) = 0xc00000004;
  *(undefined4 *)(param_1 + 0x830 + lVar3 * 0xc) = local_90;
  *(undefined4 *)(param_1 + 0x7e8 + lVar3 * 4) = 0xc;
  *(longlong *)(param_1 + 0x928) = *(longlong *)(param_1 + 0x928) + 0xc;
  *(undefined4 *)(param_1 + 0x8e8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x774);
  *(int *)(param_1 + 0x774) = *(int *)(param_1 + 0x774) + 1;
  iVar2 = *(int *)(param_1 + 0x770);
  iVar1 = iVar2 + 1;
  *(int *)(param_1 + 0x770) = iVar1;
  lVar3 = (longlong)iVar2 + 1;
  *(int *)(param_1 + 0x778) = iVar1;
  *(undefined4 *)(param_1 + 0x7b0 + lVar3 * 4) = 0;
  *(undefined8 *)(param_1 + 0x828 + lVar3 * 0xc) = 0x400000000;
  *(undefined4 *)(param_1 + 0x830 + lVar3 * 0xc) = local_100;
  *(undefined4 *)(param_1 + 0x7e8 + lVar3 * 4) = 4;
  *(longlong *)(param_1 + 0x928) = *(longlong *)(param_1 + 0x928) + 4;
  *(undefined4 *)(param_1 + 0x8e8 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x774);
  *(int *)(param_1 + 0x774) = *(int *)(param_1 + 0x774) + 1;
  *(int *)(param_1 + 0x770) = *(int *)(param_1 + 0x770) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x11f0);
  *(int *)(param_1 + 0x120c) = *(int *)(param_1 + 0x11f0);
  *(undefined4 *)(param_1 + 0x1230 + lVar3 * 4) = 5;
  *(undefined8 *)(param_1 + 0x12a8 + lVar3 * 0xc) = 0xc00000005;
  *(undefined4 *)(param_1 + 0x12b0 + lVar3 * 0xc) = local_110;
  *(undefined4 *)(param_1 + 0x1268 + lVar3 * 4) = 0xc;
  *(longlong *)(param_1 + 0x13a8) = *(longlong *)(param_1 + 0x13a8) + 0xc;
  *(undefined4 *)(param_1 + 0x1368 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x11f4);
  *(int *)(param_1 + 0x11f4) = *(int *)(param_1 + 0x11f4) + 1;
  *(int *)(param_1 + 0x11f0) = *(int *)(param_1 + 0x11f0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x13b0);
  *(int *)(param_1 + 0x13cc) = *(int *)(param_1 + 0x13b0);
  *(undefined4 *)(param_1 + 0x13f0 + lVar3 * 4) = 5;
  *(undefined8 *)(param_1 + 0x1468 + lVar3 * 0xc) = 0xc00000005;
  *(undefined4 *)(param_1 + 0x1470 + lVar3 * 0xc) = local_110;
  *(undefined4 *)(param_1 + 0x1428 + lVar3 * 4) = 0xc;
  *(longlong *)(param_1 + 0x1568) = *(longlong *)(param_1 + 0x1568) + 0xc;
  *(undefined4 *)(param_1 + 0x1528 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x13b4);
  *(int *)(param_1 + 0x13b4) = *(int *)(param_1 + 0x13b4) + 1;
  iVar2 = *(int *)(param_1 + 0x13b0) + 1;
  lVar3 = (longlong)*(int *)(param_1 + 0x13b0) + 1;
  *(int *)(param_1 + 0x13b0) = iVar2;
  *(int *)(param_1 + 0x13c0) = iVar2;
  *(undefined4 *)(param_1 + 0x13f0 + lVar3 * 4) = 2;
  *(undefined8 *)(param_1 + 0x1468 + lVar3 * 0xc) = 0x800000002;
  *(undefined4 *)(param_1 + 0x1470 + lVar3 * 0xc) = local_f0;
  *(undefined4 *)(param_1 + 0x1428 + lVar3 * 4) = 8;
  *(longlong *)(param_1 + 0x1568) = *(longlong *)(param_1 + 0x1568) + 8;
  *(undefined4 *)(param_1 + 0x1528 + lVar3 * 4) = *(undefined4 *)(param_1 + 0x13b4);
  *(int *)(param_1 + 0x13b4) = *(int *)(param_1 + 0x13b4) + 1;
  *(int *)(param_1 + 0x13b0) = *(int *)(param_1 + 0x13b0) + 1;
  return;
}




// Function: render_build_shader_macros
// Purpose: Build the shader macro definition list.
// Description: Emits standard macros such as USE_DIRECTX11 into a shader string vector.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
render_build_shader_macros(undefined8 param_1,undefined8 *param_2,longlong param_3,longlong param_4,
             undefined1 param_5,undefined4 param_6,uint param_7,ulonglong param_8)

{
  undefined ***pppuVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  char *pcVar6;
  char *pcVar7;
  undefined1 *puVar8;
  longlong lVar9;
  code *pcVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  undefined1 auStack_1b8 [32];
  undefined ***local_198;
  undefined4 local_190;
  ulonglong local_188;
  undefined **local_180;
  char *local_178;
  uint local_170;
  ulonglong local_168;
  undefined8 local_160;
  undefined8 *local_158;
  undefined **local_148;
  undefined1 *local_140;
  undefined4 local_138;
  undefined1 local_130 [64];
  undefined **local_f0;
  longlong local_e8;
  undefined4 local_e0;
  ulonglong local_d8;
  undefined **local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b0 [64];
  undefined **local_70;
  longlong local_68;
  undefined4 local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_160 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 3;
  local_188 = 1;
  local_190 = 1;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_138 = 0;
  local_130[0] = 0;
  local_198 = &local_f0;
  local_f0 = rglVarString::vftable;
  local_d8 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_158 = param_2;
  (*(code *)rglConstString<64>::vftable[2])(&local_148,"USE_DIRECTX11");
  (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
  pppuVar1 = (undefined ***)param_2[1];
  if (pppuVar1 < (undefined ***)param_2[2]) {
    param_2[1] = pppuVar1 + 0xf;
    local_198 = pppuVar1;
    conststring64_construct_from_string(pppuVar1);
    FUN_180722e70(pppuVar1 + 0xb,&local_f0);
  }
  else {
    FUN_180261f40(param_2,&local_148);
  }
  (*(code *)local_148[2])(&local_148,"RGL_USE_VIRTUAL_TEXTURING");
  (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
  pppuVar1 = (undefined ***)param_2[1];
  if (pppuVar1 < (undefined ***)param_2[2]) {
    param_2[1] = pppuVar1 + 0xf;
    local_198 = pppuVar1;
    conststring64_construct_from_string(pppuVar1);
    FUN_180722e70(pppuVar1 + 0xb,&local_f0);
  }
  else {
    FUN_180261f40(param_2,&local_148);
  }
  iVar2 = *(int *)(DAT_180d91cf8 + 0x1d44);
  if (iVar2 == 0) {
    pcVar6 = "SHADER_MODEL_5";
  }
  else if (iVar2 == 1) {
    pcVar6 = "SHADER_MODEL_5_1";
  }
  else if (iVar2 == 2) {
    pcVar6 = "SHADER_MODEL_6";
  }
  else {
    pcVar6 = "SHADER_MODEL_UNKNOWN";
  }
  (*(code *)local_148[2])(&local_148,pcVar6);
  (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
  pppuVar1 = (undefined ***)param_2[1];
  if (pppuVar1 < (undefined ***)param_2[2]) {
    param_2[1] = pppuVar1 + 0xf;
    local_198 = pppuVar1;
    conststring64_construct_from_string(pppuVar1);
    FUN_180722e70(pppuVar1 + 0xb,&local_f0);
  }
  else {
    FUN_180261f40(param_2,&local_148);
  }
  uVar4 = shader_stage_get_name(param_6);
  (*(code *)local_148[2])(&local_148,uVar4);
  (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
  uVar11 = param_2[1];
  if (uVar11 < (ulonglong)param_2[2]) {
    param_2[1] = uVar11 + 0x78;
    local_198 = (undefined ***)uVar11;
    conststring64_construct_from_string(uVar11);
    FUN_180722e70(uVar11 + 0x58,&local_f0);
  }
  else {
    FUN_180261f40(param_2,&local_148);
  }
  local_198 = &local_f0;
  local_f0 = rglVarString::vftable;
  if (local_e8 != 0) {
    FUN_18074b280();
  }
  if (0 < *(int *)(param_4 + 0x10)) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"HEADER_DATA");
    puVar8 = &DAT_180a6d643;
    if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
      puVar8 = *(undefined1 **)(param_4 + 8);
    }
    (*(code *)local_f0[2])(&local_f0,puVar8);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 >> 0x15 & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"USE_DEPTH_BUFFER_FLIPPING");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 & 2) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_DEPTH_PREPASS");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 >> 0x16 & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_TWO_SIDED_RENDER");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((int)param_7 < 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_USE_PRT");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 >> 0x14 & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"USE_SMOOTH_FADE_OUT");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 & 0x20) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_SNOW_LAYER");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((char)param_7 < '\0') {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_USE_COMPRESSED_FLORA_INSTANCING");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 & 0x10) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_RAIN_LAYER");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 & 4) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_OUTPUT_ALPHA_TO_GBUFER");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 & 8) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_BLOOD_LAYER");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"PARALLAX_DEBUG_MODE");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 & 0x40) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"USE_POINT_LIGHTS");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 >> 0xd & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"USE_SSR");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  if ((param_7 >> 0x17 & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_WRITE_MOTION_VECTORS");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
  }
  pcVar10 = (code *)rglConstString<64>::vftable[2];
  if ((param_7 >> 10 & 1) == 0) {
    if ((param_7 >> 9 & 1) == 0) {
      local_148 = rglConstString<64>::vftable;
      local_140 = local_130;
      local_138 = 0;
      local_130[0] = 0;
      local_198 = &local_f0;
      local_f0 = rglVarString::vftable;
      local_d8 = 0;
      local_e8 = 0;
      local_e0 = 0;
      (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_MEDIUM_QUALITY_SHADERS");
      (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
      uVar11 = param_2[1];
      if (uVar11 < (ulonglong)param_2[2]) {
        param_2[1] = uVar11 + 0x78;
        local_198 = (undefined ***)uVar11;
        conststring64_construct_from_string(uVar11);
        FUN_180722e70(uVar11 + 0x58,&local_f0);
      }
      else {
        FUN_180261f40(param_2,&local_148);
      }
      local_198 = &local_f0;
      local_f0 = rglVarString::vftable;
      if (local_e8 != 0) {
        FUN_18074b280();
      }
      local_d8 = local_d8 & 0xffffffff00000000;
    }
    else {
      local_148 = rglConstString<64>::vftable;
      local_140 = local_130;
      local_138 = 0;
      local_130[0] = 0;
      local_198 = &local_f0;
      local_f0 = rglVarString::vftable;
      local_d8 = 0;
      local_e8 = 0;
      local_e0 = 0;
      (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_LOW_QUALITY_SHADERS");
      (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
      uVar11 = param_2[1];
      if (uVar11 < (ulonglong)param_2[2]) {
        param_2[1] = uVar11 + 0x78;
        local_198 = (undefined ***)uVar11;
        conststring64_construct_from_string(uVar11);
        FUN_180722e70(uVar11 + 0x58,&local_f0);
      }
      else {
        FUN_180261f40(param_2,&local_148);
      }
      local_198 = &local_f0;
      local_f0 = rglVarString::vftable;
      if (local_e8 != 0) {
        FUN_18074b280();
      }
      local_d8 = local_d8 & 0xffffffff00000000;
    }
  }
  else {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_148,"SYSTEM_HIGH_QUALITY_SHADERS");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_d8 = local_d8 & 0xffffffff00000000;
  }
  if ((param_7 >> 8 & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*pcVar10)(&local_148,"SYSTEM_CLOTH_SIMULATION_ENABLED");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_d8 = local_d8 & 0xffffffff00000000;
  }
  if ((param_7 >> 0xf & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*pcVar10)(&local_148,"SYSTEM_INSTANCING_ENABLED");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_d8 = local_d8 & 0xffffffff00000000;
  }
  if ((param_7 >> 0x10 & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*pcVar10)(&local_148,"SYSTEM_DXT5_NORMALMAP");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_d8 = local_d8 & 0xffffffff00000000;
  }
  if ((param_7 >> 0x11 & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*pcVar10)(&local_148,"SYSTEM_DXT5_DETAIL_NORMALMAP");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_d8 = local_d8 & 0xffffffff00000000;
  }
  if ((param_7 >> 0x12 & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*pcVar10)(&local_148,"SYSTEM_BC5_NORMALMAP");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_d8 = local_d8 & 0xffffffff00000000;
  }
  if ((param_7 >> 0x13 & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*pcVar10)(&local_148,"SYSTEM_BC5_DETAIL_NORMALMAP");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_d8 = local_d8 & 0xffffffff00000000;
  }
  if ((param_7 >> 0x1d & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*pcVar10)(&local_148,"SYSTEM_USE_CUSTOM_CLIPPING");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_d8 = local_d8 & 0xffffffff00000000;
  }
  if ((param_7 >> 0x1e & 1) != 0) {
    local_148 = rglConstString<64>::vftable;
    local_140 = local_130;
    local_138 = 0;
    local_130[0] = 0;
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    local_d8 = 0;
    local_e8 = 0;
    local_e0 = 0;
    (*pcVar10)(&local_148,"SYSTEM_USE_DYNAMIC_INSTANCING");
    (*(code *)local_f0[2])(&local_f0,&DAT_180aeaf10);
    uVar11 = param_2[1];
    if (uVar11 < (ulonglong)param_2[2]) {
      param_2[1] = uVar11 + 0x78;
      local_198 = (undefined ***)uVar11;
      conststring64_construct_from_string(uVar11);
      FUN_180722e70(uVar11 + 0x58,&local_f0);
    }
    else {
      FUN_180261f40(param_2,&local_148);
    }
    local_198 = &local_f0;
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_d8 = local_d8 & 0xffffffff00000000;
  }
  local_198 = &local_148;
  local_e8 = 0;
  local_f0 = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  if (param_3 != 0) {
    plVar5 = (longlong *)FUN_18027da10(param_3);
    iVar2 = (int)((plVar5[1] - *plVar5) / 0x60);
    lVar12 = (longlong)iVar2;
    if (0 < iVar2) {
      lVar14 = 0;
      do {
        pcVar6 = (char *)0x0;
        lVar9 = *plVar5 + lVar14;
        uVar13 = 0;
        local_180 = rglVarString::vftable;
        local_168 = 0;
        local_178 = (char *)0x0;
        local_170 = 0;
        if (*(int *)(lVar9 + 0x10) == 0) {
LAB_180260d14:
          if ((*(longlong *)(lVar9 + 8) != 0) && (local_170 = 0, pcVar6 != (char *)0x0)) {
            *pcVar6 = '\0';
          }
        }
        else {
          iVar2 = *(int *)(lVar9 + 0x10) + 1;
          if (iVar2 < 0x10) {
            iVar2 = 0x10;
          }
          pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
          *pcVar6 = '\0';
          local_178 = pcVar6;
          uVar3 = FUN_18074b310(pcVar6);
          local_168 = CONCAT44(local_168._4_4_,uVar3);
          if (*(int *)(lVar9 + 0x10) < 1) goto LAB_180260d14;
          puVar8 = &DAT_180a6d643;
          if (*(undefined1 **)(lVar9 + 8) != (undefined1 *)0x0) {
            puVar8 = *(undefined1 **)(lVar9 + 8);
          }
          memcpy(pcVar6,puVar8,(longlong)(*(int *)(lVar9 + 0x10) + 1));
          uVar13 = *(uint *)(lVar9 + 0x10);
          local_170 = uVar13;
        }
        if (uVar13 != 0) {
          uVar11 = (ulonglong)uVar13;
          pcVar7 = pcVar6;
          do {
            if ((byte)(*pcVar7 + 0x9fU) < 0x1a) {
              *pcVar7 = *pcVar7 + -0x20;
            }
            pcVar7 = pcVar7 + 1;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
        pcVar10 = (code *)rglConstString<64>::vftable[2];
        local_148 = rglConstString<64>::vftable;
        local_140 = local_130;
        local_138 = 0;
        local_130[0] = 0;
        local_198 = &local_f0;
        local_f0 = rglVarString::vftable;
        local_d8 = 0;
        local_e8 = 0;
        local_e0 = 0;
        pcVar7 = "";
        if (pcVar6 != (char *)0x0) {
          pcVar7 = pcVar6;
        }
        (*(code *)rglConstString<64>::vftable[2])(&local_148,pcVar7);
        puVar8 = &DAT_180aeaf10;
        if ((local_188 & param_8) == 0) {
          puVar8 = &DAT_180aeaf24;
        }
        (*(code *)local_f0[2])(&local_f0,puVar8);
        uVar11 = param_2[1];
        if (uVar11 < (ulonglong)param_2[2]) {
          param_2[1] = uVar11 + 0x78;
          local_198 = (undefined ***)uVar11;
          conststring64_construct_from_string(uVar11);
          FUN_180722e70(uVar11 + 0x58,&local_f0);
        }
        else {
          FUN_180261f40(param_2,&local_148);
        }
        local_198 = &local_f0;
        local_f0 = rglVarString::vftable;
        if (local_e8 != 0) {
          FUN_18074b280();
        }
        local_e8 = 0;
        local_d8 = local_d8 & 0xffffffff00000000;
        local_f0 = rglString_base::vftable;
        local_198 = &local_148;
        local_148 = rglString_base::vftable;
        local_180 = rglVarString::vftable;
        if (pcVar6 != (char *)0x0) {
          FUN_18074b280(pcVar6);
        }
        local_178 = (char *)0x0;
        local_168 = local_168 & 0xffffffff00000000;
        local_180 = rglString_base::vftable;
        local_188 = local_188 << 1 | (ulonglong)((longlong)local_188 < 0);
        lVar14 = lVar14 + 0x60;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
  }
  local_c8 = rglConstString<64>::vftable;
  local_c0 = local_b0;
  local_b8 = 0;
  local_b0[0] = 0;
  local_198 = &local_70;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = 0;
  local_60 = 0;
  (*pcVar10)(&local_c8,"VERTEX_DECLARATION");
  switch(param_5) {
  default:
    pcVar6 = "VDECL_REGULAR";
    break;
  case 1:
    pcVar6 = "VDECL_BUMP";
    break;
  case 2:
  case 0xc:
    pcVar6 = "VDECL_SKINNING";
    break;
  case 3:
  case 0xd:
    pcVar6 = "VDECL_SKINNING_BUMP";
    break;
  case 4:
    pcVar6 = "VDECL_POSTFX";
    break;
  case 5:
    pcVar6 = "VDECL_REGULAR_DOUBLEUV";
    break;
  case 6:
    pcVar6 = "VDECL_BUMP_DOUBLEUV";
    break;
  case 7:
  case 0xe:
    pcVar6 = "VDECL_SKINNING_DOUBLEUV";
    break;
  case 8:
  case 0xf:
    pcVar6 = "VDECL_SKINNING_BUMP_DOUBLEUV";
    break;
  case 9:
    pcVar6 = "VDECL_EMPTY";
    break;
  case 10:
    pcVar6 = "VDECL_DEPTH_ONLY";
    break;
  case 0xb:
    pcVar6 = "VDECL_DEPTH_ONLY_WITH_ALPHA";
  }
  (*(code *)local_70[2])(&local_70,pcVar6);
  uVar11 = param_2[1];
  if (uVar11 < (ulonglong)param_2[2]) {
    param_2[1] = uVar11 + 0x78;
    local_198 = (undefined ***)uVar11;
    conststring64_construct_from_string(uVar11);
    FUN_180722e70(uVar11 + 0x58,&local_70);
  }
  else {
    FUN_180261f40(param_2,&local_c8);
  }
  local_198 = &local_70;
  local_70 = rglVarString::vftable;
  if (local_68 != 0) {
    FUN_18074b280();
  }
  return param_2;
}



