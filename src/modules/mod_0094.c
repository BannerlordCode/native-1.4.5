/* Module 94: address range 0x180812e00 .. 0x180825130 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* fmod_system_get_dsp_info_by_plugin @ 0x180812e00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_dsp_info_by_plugin(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180823570(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_18081fb80(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180825000(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,1,param_1,"System::getDSPInfoByPlugin");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_dsp_info_by_type @ 0x180812f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_dsp_info_by_type(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180823570(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_18081fbd0(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,1,param_1,"System::getDSPInfoByType");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_default_mix_matrix @ 0x180813060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_default_mix_matrix(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180823570(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    local_158 = (undefined1 *)CONCAT44(local_158._4_4_,param_5);
    iVar1 = FUN_180823bf0(local_140,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    local_158 = local_138;
    local_138[0] = 0;
    FUN_180815260(iVar1,1,param_1,"System::getDefaultMixMatrix");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_driver @ 0x180813130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_driver(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_18081fc40(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_int(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::getDriver");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_driver_info @ 0x180813200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_driver_info(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4,
                 undefined1 *param_5,undefined1 *param_6,undefined1 *param_7,undefined1 *param_8)

{
  int iVar1;
  undefined1 auStack_1c8 [32];
  undefined1 *local_1a8;
  undefined1 *local_1a0;
  undefined1 *local_198;
  undefined1 *local_190;
  undefined1 *local_188;
  longlong local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_178 = 0;
  local_168 = param_1;
  iVar1 = FUN_180823570(param_1,&local_170,&local_178);
  if (iVar1 == 0) {
    local_190 = param_8;
    local_198 = param_7;
    local_1a0 = param_6;
    local_1a8 = param_5;
    iVar1 = FUN_18081fc60(local_170,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    local_188 = param_8;
    local_190 = param_7;
    local_198 = param_6;
    local_1a0 = param_5;
    local_1a8 = (undefined1 *)CONCAT44(local_1a8._4_4_,param_4);
    FUN_180811c60(local_158,0x100,param_2,param_3);
    local_1a8 = local_158;
    FUN_180815260(iVar1,1,local_168,"System::getDriverInfo");
  }
  if (local_178 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_file_usage @ 0x180813330 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_file_usage(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158 [2];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  iVar1 = FUN_180823570(param_1,local_158,0);
  if (iVar1 == 0) {
    iVar1 = FUN_18081fe50(local_158[0],param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = fmod_log_format_pointer_int64(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_int64(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_int64(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_168 = local_148;
    FUN_180815260(iVar1,1,param_1,"System::getFileUsage");
  }
  return iVar1;
}




/* fmod_system_get_master_channel_group @ 0x180813470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_master_channel_group(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  undefined8 local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  iVar1 = FUN_180823570(param_1,local_128,0);
  if (iVar1 == 0) {
    iVar1 = FUN_18081fed0(local_128[0],param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::getMasterChannelGroup");
  }
  return iVar1;
}




/* fmod_system_get_num_drivers @ 0x180813530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_num_drivers(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_18081ff00(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_int(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::getNumDrivers");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_num_plugins @ 0x180813600 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_num_plugins(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180823570(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_18081ffa0(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_int(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,1,param_1,"System::getNumPlugins");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_output @ 0x180813730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_output(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_180820060(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::getOutput");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_plugin_handle @ 0x180813800 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_plugin_handle(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong local_158;
  undefined8 local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_180823570(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    iVar1 = FUN_1808200a0(local_150,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180824fd0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_uint(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_168 = local_148;
    FUN_180815260(iVar1,1,param_1,"System::getPluginHandle");
  }
  if (local_158 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_record_position @ 0x180813980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_record_position(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180823570(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_1808200f0(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_uint(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,1,param_1,"System::getRecordPosition");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_software_format @ 0x180813ab0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_software_format(undefined8 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong local_158;
  longlong local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_180823570(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(local_150 + 0x6d0);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(local_150 + 0x11334);
    }
    iVar1 = 0;
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(local_150 + 0x6d4);
    }
  }
  else if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = fmod_log_format_pointer_int(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_1808255a0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_int(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_168 = local_148;
    FUN_180815260(iVar1,1,param_1,"System::getSoftwareFormat");
  }
  if (local_158 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_speaker_mode_channels @ 0x180813c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_speaker_mode_channels(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  longlong local_138;
  undefined8 local_130;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138 = 0;
  iVar1 = FUN_180823570(param_1,&local_130,&local_138);
  if (iVar1 == 0) {
    iVar1 = FUN_180823d60(local_130,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    local_148 = local_128;
    local_128[0] = 0;
    FUN_180815260(iVar1,1,param_1,"System::getSpeakerModeChannels");
  }
  if (local_138 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_get_version @ 0x180813cf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_get_version(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_1808203e0(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_uint(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::getVersion");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_init @ 0x180813dc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_init(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158 [2];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  iVar1 = FUN_180823570(param_1,local_158,0);
  if (iVar1 == 0) {
    iVar1 = fmod_system_stream_thread(local_158[0],param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825000(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_168 = local_148;
    FUN_180815260(iVar1,1,param_1,"System::init");
  }
  return iVar1;
}




/* fmod_system_is_recording @ 0x180813f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_is_recording(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180823570(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_1808210b0(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_bool(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,1,param_1,"System::isRecording");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_play_dsp @ 0x180814030 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_play_dsp(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                 undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong local_158;
  undefined8 local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_180823570(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    local_168 = param_5;
    iVar1 = FUN_1808211f0(local_150,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_1808255a0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_1808255a0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_bool(local_148 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_5);
    local_168 = local_148;
    FUN_180815260(iVar1,1,param_1,"System::playDSP");
  }
  if (local_158 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_play_sound @ 0x180814200 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_play_sound(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                 undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong local_158;
  undefined8 local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_180823570(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    local_168 = param_5;
    iVar1 = FUN_1808212e0(local_150,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_1808255a0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_1808255a0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_bool(local_148 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_5);
    local_168 = local_148;
    FUN_180815260(iVar1,1,param_1,"System::playSound");
  }
  if (local_158 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_record_start @ 0x1808143d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_record_start(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong local_158;
  undefined8 local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_180823570(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    iVar1 = fmod_systemi_set_speaker_mode(local_150,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_1808255a0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_bool(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_168 = local_148;
    FUN_180815260(iVar1,1,param_1,"System::recordStart");
  }
  if (local_158 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_record_stop @ 0x180814550 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_record_stop(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = fmod_systemi_get_speaker_mode(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180824fd0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::recordStop");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_register_dsp @ 0x180814620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_register_dsp(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180823570(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_1808219d0(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_1808255a0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_uint(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,1,param_1,"System::registerDSP");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* FUN_180814760 @ 0x180814760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180814760(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 != 0) goto LAB_1808147c8;
  if (local_128 == 0) {
LAB_1808147b3:
    local_128 = 0;
  }
  else {
    iVar1 = FUN_18081ce90();
    if (iVar1 == 0) goto LAB_1808147b3;
  }
  iVar1 = fmod_systemi_set_stream_buffer(local_120);
LAB_1808147c8:
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    local_138 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar1,1,param_1,"System::release");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_set_3d_listener_attributes @ 0x180814830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_set_3d_listener_attributes(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined1 *param_5,undefined8 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_198 [32];
  undefined1 *local_178;
  undefined8 local_170;
  longlong local_168;
  undefined8 local_160;
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_168 = 0;
  iVar1 = FUN_180823570(param_1,&local_160,&local_168);
  if (iVar1 == 0) {
    local_170 = param_6;
    local_178 = param_5;
    iVar1 = FUN_180821be0(local_160,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_158,0x100,param_2);
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_vector3(local_158 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_vector3(local_158 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_vector3(local_158 + iVar2,0x100 - iVar2,param_5);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_vector3(local_158 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_6);
    local_178 = local_158;
    FUN_180815260(iVar1,1,param_1,"System::set3DListenerAttributes");
  }
  if (local_168 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_set_3d_num_listeners @ 0x180814a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_set_3d_num_listeners(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_180822150(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180824fd0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::set3DNumListeners");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* FUN_180814b20 @ 0x180814b20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_180814b20(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_180822170(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::setAdvancedSettings");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_set_callback @ 0x180814bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_set_callback(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180823570(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_180822380(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_1808255a0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825000(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,1,param_1,"System::setCallback");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_set_dsp_buffer_size @ 0x180814d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_set_dsp_buffer_size(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180823570(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_1808223b0(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180825000(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180824fd0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,1,param_1,"System::setDSPBufferSize");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_set_driver @ 0x180814e60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_set_driver(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_180822410(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180824fd0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::setDriver");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_set_output @ 0x180814f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_set_output(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_1808224e0(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180824fd0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::setOutput");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_set_software_channels @ 0x180815000 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_set_software_channels(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_180822520(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180824fd0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::setSoftwareChannels");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_unload_plugin @ 0x1808150d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_unload_plugin(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_180823020(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180825000(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,1,param_1,"System::unloadPlugin");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_system_update @ 0x1808151a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_system_update(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180823570(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = thunk_FUN_180867a90(local_120);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    local_138 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar1,1,param_1,"System::update");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* FUN_180815260 @ 0x180815260 */

void FUN_180815260(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (((*(uint *)(PTR_DAT_180ceb350 + 0x10) & 0x80) != 0) &&
     (puVar1 = (undefined8 *)(PTR_DAT_180ceb350 + 8), (code *)*puVar1 != (code *)0x0)) {
    local_10 = param_5;
    if (*(int *)(PTR_DAT_180ceb350 + 0x20) == 0) {
      *(undefined4 *)(PTR_DAT_180ceb350 + 0x20) = 1;
      local_28 = param_1;
      local_24 = param_2;
      local_20 = param_3;
      local_18 = param_4;
      (*(code *)*puVar1)(0,0x80,&local_28,0,*(undefined8 *)(PTR_DAT_180ceb350 + 0x18));
      *(int *)(PTR_DAT_180ceb350 + 0x20) = *(int *)(PTR_DAT_180ceb350 + 0x20) + -1;
    }
  }
  return;
}




/* FUN_1808152e0 @ 0x1808152e0 */

undefined8 FUN_1808152e0(void)

{
  return 0x44;
}




/* fmod_channelcontrol_add_dsp @ 0x1808152f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_add_dsp(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  longlong *local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180829340(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_140 + 0x110))(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::addDSP");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_add_fade_point @ 0x180815430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_add_fade_point(undefined8 param_1,longlong param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  longlong *local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180829340(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    param_2 = param_2 << 0x14;
    iVar1 = (**(code **)(*local_140 + 0xf0))(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180825680(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825030(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::addFadePoint");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_get_audibility @ 0x180815570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_get_audibility(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x40))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_float(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::getAudibility");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_get_dsp @ 0x180815650 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_get_dsp(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  longlong *local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180829340(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_140 + 0x120))(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::getDSP");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_get_dsp_clock @ 0x180815790 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_get_dsp_clock(undefined8 param_1,ulonglong *param_2,ulonglong *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong *local_148 [2];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  iVar1 = FUN_180829340(param_1,local_148,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_148[0] + 0xd8))(local_148[0],param_2,param_3);
    if (iVar1 == 0) {
      if (param_2 != (ulonglong *)0x0) {
        *param_2 = *param_2 >> 0x14;
      }
      if (param_3 != (ulonglong *)0x0) {
        *param_3 = *param_3 >> 0x14;
      }
      iVar1 = FUN_180829340(param_1,local_148,0);
    }
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = fmod_log_format_pointer_uint64(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_uint64(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::getDSPClock");
  }
  return iVar1;
}




/* fmod_channelcontrol_get_dsp_index @ 0x1808158c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_get_dsp_index(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  longlong *local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180829340(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_140 + 0x138))(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_1808255a0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_int(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::getDSPIndex");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_get_delay @ 0x180815a00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_get_delay(undefined8 param_1,ulonglong *param_2,ulonglong *param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong local_158;
  longlong *local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_180829340(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_150 + 0xe8))(local_150,param_2,param_3,param_4);
    if (iVar1 == 0) {
      if (param_2 != (ulonglong *)0x0) {
        *param_2 = *param_2 >> 0x14;
      }
      if (param_3 != (ulonglong *)0x0) {
        *param_3 = *param_3 >> 0x14;
      }
      goto LAB_180815b4f;
    }
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = fmod_log_format_pointer_uint64(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_uint64(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_bool(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_168 = local_148;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::getDelay");
  }
LAB_180815b4f:
  if (local_158 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_get_mode @ 0x180815ba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_get_mode(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x98))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_uint(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::getMode");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_get_paused @ 0x180815c80 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_get_paused(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x18))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_bool(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::getPaused");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_get_pitch @ 0x180815d60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_get_pitch(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x50))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_float(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::getPitch");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_get_system_object @ 0x180815e40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_get_system_object(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  undefined8 *local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  iVar1 = FUN_180829340(param_1,local_128,0);
  if (iVar1 == 0) {
    iVar1 = (**(code **)*local_128[0])(local_128[0],param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::getSystemObject");
  }
  return iVar1;
}




/* fmod_channelcontrol_get_volume_ramp @ 0x180815f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_get_volume_ramp(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x38))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_bool(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::getVolumeRamp");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_is_playing @ 0x180815fe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_is_playing(undefined8 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0xa8))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_bool(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::isPlaying");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_remove_dsp @ 0x1808160c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_remove_dsp(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x118))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::removeDSP");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_remove_fade_points @ 0x1808161a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_remove_fade_points(undefined8 param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  longlong *local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180829340(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    param_2 = param_2 << 0x14;
    param_3 = param_3 << 0x14;
    iVar1 = (**(code **)(*local_140 + 0x100))(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180825680(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825680(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::removeFadePoints");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_3d_attributes @ 0x1808162e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_3d_attributes(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  longlong *local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180829340(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_140 + 0x140))(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = fmod_log_format_pointer_vector3(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_vector3(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::set3DAttributes");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_3d_doppler_level @ 0x180816420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_3d_doppler_level(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  longlong local_138;
  longlong *local_130;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138 = 0;
  iVar1 = FUN_180829340(param_1,&local_130,&local_138);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_130 + 0x1c8))(local_130,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180825030(local_128,0x100,param_2);
    local_148 = local_128;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::set3DDopplerLevel");
  }
  if (local_138 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_delay @ 0x180816500 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_delay(undefined8 param_1,longlong param_2,longlong param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong local_158;
  longlong *local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_180829340(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    param_2 = param_2 << 0x14;
    param_3 = param_3 << 0x14;
    iVar1 = (**(code **)(*local_150 + 0xe0))(local_150,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180825680(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825680(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_bool(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_168 = local_148;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::setDelay");
  }
  if (local_158 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_fade_point_ramp @ 0x180816690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_fade_point_ramp(undefined8 param_1,longlong param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  longlong *local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180829340(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    param_2 = param_2 << 0x14;
    iVar1 = (**(code **)(*local_140 + 0xf8))(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180825680(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825030(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::setFadePointRamp");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_mix_matrix @ 0x1808167d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_mix_matrix(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined1 local_160;
  longlong local_158;
  longlong *local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_180829340(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    local_160 = 1;
    local_168 = (undefined1 *)CONCAT44(local_168._4_4_,param_5);
    iVar1 = (**(code **)(*local_150 + 200))(local_150,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = fmod_log_format_pointer_float(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180824fd0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180824fd0(local_148 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180824fd0(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_5);
    local_168 = local_148;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::setMixMatrix");
  }
  if (local_158 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_mode @ 0x1808169b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_mode(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x90))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180825000(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::setMode");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_mute @ 0x180816a90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_mute(undefined8 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x58))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_bool(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::setMute");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_paused @ 0x180816b70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_paused(undefined8 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x10))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_bool(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::setPaused");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_pitch @ 0x180816c50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_pitch(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  longlong local_138;
  longlong *local_130;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138 = 0;
  iVar1 = FUN_180829340(param_1,&local_130,&local_138);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_130 + 0x48))(local_130,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180825030(local_128,0x100,param_2);
    local_148 = local_128;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::setPitch");
  }
  if (local_138 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_reverb_properties @ 0x180816d30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_reverb_properties(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  longlong *local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180829340(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_140 + 0x68))(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825030(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::setReverbProperties");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_volume @ 0x180816e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_volume(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  longlong local_138;
  longlong *local_130;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138 = 0;
  iVar1 = FUN_180829340(param_1,&local_130,&local_138);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_130 + 0x20))(local_130,param_2,0);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180825030(local_128,0x100,param_2);
    local_148 = local_128;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::setVolume");
  }
  if (local_138 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_set_volume_ramp @ 0x180816f50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_set_volume_ramp(undefined8 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x30))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_bool(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::setVolumeRamp");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelcontrol_stop @ 0x180817030 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelcontrol_stop(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180829340(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 8))();
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    local_138 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar1,4,param_1,"ChannelControl::stop");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_sound_get_defaults @ 0x1808170f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_get_defaults(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong *local_148 [2];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  iVar1 = FUN_18082c540(param_1,local_148,0);
  if (iVar1 == 0) {
    if (((int)local_148[0][0x22] != 0) && ((int)local_148[0][0x22] != 7)) {
      iVar1 = 0x2e;
      goto LAB_18081716e;
    }
    iVar1 = (**(code **)(*local_148[0] + 0x40))(local_148[0],param_2,param_3);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_18081716e:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = fmod_log_format_pointer_float(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_int(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,5,param_1,"Sound::getDefaults");
  }
  return iVar1;
}




/* fmod_sound_get_format @ 0x180817220 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_get_format(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong *local_158 [2];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  iVar1 = FUN_18082c540(param_1,local_158,0);
  if (iVar1 == 0) {
    if (((int)local_158[0][0x22] != 0) && ((int)local_158[0][0x22] != 7)) {
      iVar1 = 0x2e;
      goto LAB_1808172b8;
    }
    local_168 = (undefined1 *)param_5;
    iVar1 = (**(code **)(*local_158[0] + 0xa0))(local_158[0],param_2,param_3,param_4);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_1808172b8:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_1808255a0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_1808255a0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_int(local_148 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_int(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_5);
    local_168 = local_148;
    FUN_180815260(iVar1,5,param_1,"Sound::getFormat");
  }
  return iVar1;
}




/* fmod_sound_get_length @ 0x1808173d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_get_length(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong *local_148;
  longlong local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_140 = 0;
  iVar1 = FUN_18082c540(param_1,&local_148,&local_140);
  if (iVar1 == 0) {
    if (((int)local_148[0x22] == 0) || ((int)local_148[0x22] == 7)) {
      iVar1 = (**(code **)(*local_148 + 0x98))(local_148,param_2,param_3);
      goto LAB_18081745e;
    }
    iVar1 = 0x2e;
  }
  else {
LAB_18081745e:
    if (iVar1 == 0) goto LAB_1808174eb;
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = fmod_log_format_pointer_uint(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825000(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,5,param_1,"Sound::getLength");
  }
LAB_1808174eb:
  if (local_140 != 0) {
    FUN_18081ce70(local_140,0xc);
  }
  return iVar1;
}




/* fmod_sound_get_loop_points @ 0x180817540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_get_loop_points(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong *local_158;
  longlong local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_150 = 0;
  iVar1 = FUN_18082c540(param_1,&local_158,&local_150);
  if (iVar1 == 0) {
    if (((int)local_158[0x22] == 0) || ((int)local_158[0x22] == 7)) {
      local_168 = (undefined1 *)CONCAT44(local_168._4_4_,param_5);
      iVar1 = (**(code **)(*local_158 + 0x140))(local_158,param_2,param_3,param_4);
      goto LAB_1808175e9;
    }
    iVar1 = 0x2e;
  }
  else {
LAB_1808175e9:
    if (iVar1 == 0) goto LAB_1808176e6;
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = fmod_log_format_pointer_uint(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825000(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_uint(local_148 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825000(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_5);
    local_168 = local_148;
    FUN_180815260(iVar1,5,param_1,"Sound::getLoopPoints");
  }
LAB_1808176e6:
  if (local_150 != 0) {
    FUN_18081ce70(local_150,0xc);
  }
  return iVar1;
}




/* fmod_sound_get_mode @ 0x180817740 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_get_mode(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong *local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  iVar1 = FUN_18082c540(param_1,local_128,0);
  if (iVar1 == 0) {
    if (((int)local_128[0][0x22] != 0) && ((int)local_128[0][0x22] != 7)) {
      iVar1 = 0x2e;
      goto LAB_1808177bc;
    }
    iVar1 = (**(code **)(*local_128[0] + 0x120))(local_128[0],param_2);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_1808177bc:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    fmod_log_format_pointer_uint(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,5,param_1,"Sound::getMode");
  }
  return iVar1;
}




/* fmod_sound_get_open_state @ 0x180817830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_get_open_state(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong local_158;
  longlong *local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_18082c540(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    local_168 = param_5;
    iVar1 = (**(code **)(*local_150 + 0xc0))(local_150,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_1808255a0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_uint(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_bool(local_148 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_bool(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_5);
    local_168 = local_148;
    FUN_180815260(iVar1,5,param_1,"Sound::getOpenState");
  }
  if (local_158 != 0) {
    FUN_18081ce70(local_158,0xc);
  }
  return iVar1;
}




/* fmod_sound_get_sound_group @ 0x180817a10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_get_sound_group(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong *local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  iVar1 = FUN_18082c540(param_1,local_128,0);
  if (iVar1 == 0) {
    if (((int)local_128[0][0x22] != 0) && ((int)local_128[0][0x22] != 7)) {
      iVar1 = 0x2e;
      goto LAB_180817a8c;
    }
    iVar1 = (**(code **)(*local_128[0] + 0xe0))(local_128[0],param_2);
  }
  if (iVar1 == 0) {
    return 0;
  }
LAB_180817a8c:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,5,param_1,"Sound::getSoundGroup");
  }
  return iVar1;
}




/* fmod_sound_get_sub_sound @ 0x180817b00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_get_sub_sound(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong *local_148;
  longlong local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  iVar2 = 0;
  local_140 = 0;
  iVar1 = FUN_18082c540(param_1,&local_148,&local_140);
  if (iVar1 == 0) {
    if (local_148[0x21] != 0) {
      iVar2 = *(int *)(local_148[0x21] + 0x124);
    }
    if (((int)local_148[0x22] == 0) || (iVar2 == 0xf)) {
      iVar1 = (**(code **)(*local_148 + 0x78))(local_148,param_2,param_3);
      goto LAB_180817b84;
    }
    iVar1 = 0x2e;
  }
  else {
LAB_180817b84:
    if (iVar1 == 0) goto LAB_180817bfd;
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,5,param_1,"Sound::getSubSound");
  }
LAB_180817bfd:
  if (local_140 != 0) {
    FUN_18081ce70(local_140,0xc);
  }
  return iVar1;
}




/* fmod_sound_lock @ 0x180817c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_lock(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                 undefined1 *param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1b8 [32];
  undefined1 *local_198;
  undefined8 local_190;
  undefined8 local_188;
  longlong *local_178;
  longlong local_170;
  undefined8 local_168;
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  local_170 = 0;
  local_168 = param_1;
  iVar1 = FUN_18082c540(param_1,&local_178,&local_170);
  if (iVar1 == 0) {
    if (((int)local_178[0x22] == 0) || ((int)local_178[0x22] == 7)) {
      local_188 = param_7;
      local_190 = param_6;
      local_198 = param_5;
      iVar1 = (**(code **)(*local_178 + 0x28))(local_178,param_2,param_3,param_4);
      goto LAB_180817d04;
    }
    iVar1 = 0x2e;
  }
  else {
LAB_180817d04:
    if (iVar1 == 0) goto LAB_180817e6f;
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_180825000(local_158,0x100,param_2);
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825000(local_158 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_1808255a0(local_158 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_1808255a0(local_158 + iVar2,0x100 - iVar2,param_5);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_uint(local_158 + iVar2,0x100 - iVar2,param_6);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_uint(local_158 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_7);
    local_198 = local_158;
    FUN_180815260(iVar1,5,local_168,"Sound::lock");
  }
LAB_180817e6f:
  if (local_170 != 0) {
    FUN_18081ce70(local_170,0xc);
  }
  return iVar1;
}




/* fmod_sound_release @ 0x180817ed0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_release(undefined8 param_1)

{
  longlong lVar1;
  int iVar2;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong *local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  iVar2 = FUN_18082c540(param_1,local_128,0);
  if (iVar2 == 0) {
    lVar1 = local_128[0][0x1b];
    if (lVar1 == 0) {
      iVar2 = 0x1c;
      goto LAB_180817f48;
    }
    iVar2 = FUN_18081cd30(lVar1);
    if (iVar2 != 0) goto LAB_180817f48;
    iVar2 = (**(code **)(*local_128[0] + 0x18))(local_128[0],1);
    FUN_18081ce90(lVar1);
  }
  if (iVar2 == 0) {
    return 0;
  }
LAB_180817f48:
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    local_138 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar2,5,param_1,"Sound::release");
  }
  return iVar2;
}




/* fmod_sound_set_defaults @ 0x180817fb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_set_defaults(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong *local_158;
  longlong local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_150 = 0;
  iVar1 = FUN_18082c540(param_1,&local_158,&local_150);
  if (iVar1 == 0) {
    if (((int)local_158[0x22] == 0) || ((int)local_158[0x22] == 7)) {
      iVar1 = (**(code **)(*local_158 + 0x38))(local_158,param_2,param_3);
      goto LAB_18081803c;
    }
    iVar1 = 0x2e;
  }
  else {
LAB_18081803c:
    if (iVar1 == 0) goto LAB_1808180dd;
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_180825030(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180824fd0(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_168 = local_148;
    FUN_180815260(iVar1,5,param_1,"Sound::setDefaults");
  }
LAB_1808180dd:
  if (local_150 != 0) {
    FUN_18081ce70(local_150,0xc);
  }
  return iVar1;
}




/* fmod_sound_set_mode @ 0x180818130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_set_mode(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong *local_128;
  longlong local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_120 = 0;
  iVar1 = FUN_18082c540(param_1,&local_128,&local_120);
  if (iVar1 == 0) {
    if (((int)local_128[0x22] == 0) || ((int)local_128[0x22] == 7)) {
      iVar1 = (**(code **)(*local_128 + 0x118))(local_128,param_2);
      goto LAB_1808181b1;
    }
    iVar1 = 0x2e;
  }
  else {
LAB_1808181b1:
    if (iVar1 == 0) goto LAB_1808181f4;
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_180825000(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,5,param_1,"Sound::setMode");
  }
LAB_1808181f4:
  if (local_120 != 0) {
    FUN_18081ce70(local_120,0xc);
  }
  return iVar1;
}




/* fmod_sound_unlock @ 0x180818230 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_sound_unlock(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong *local_158;
  longlong local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_150 = 0;
  iVar1 = FUN_18082c540(param_1,&local_158,&local_150);
  if (iVar1 == 0) {
    if (((int)local_158[0x22] == 0) || ((int)local_158[0x22] == 7)) {
      local_168 = (undefined1 *)CONCAT44(local_168._4_4_,param_5);
      iVar1 = (**(code **)(*local_158 + 0x30))(local_158,param_2,param_3,param_4);
      goto LAB_1808182d6;
    }
    iVar1 = 0x2e;
  }
  else {
LAB_1808182d6:
    if (iVar1 == 0) goto LAB_1808183d3;
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    iVar2 = FUN_1808255a0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_1808255a0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825000(local_148 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825000(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_5);
    local_168 = local_148;
    FUN_180815260(iVar1,5,param_1,"Sound::unlock");
  }
LAB_1808183d3:
  if (local_150 != 0) {
    FUN_18081ce70(local_150,0xc);
  }
  return iVar1;
}




/* fmod_channelgroup_add_group @ 0x180818430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelgroup_add_group(undefined8 param_1,undefined8 param_2,undefined1 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_18082e540(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_18082c7c0(local_140,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_1808255a0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_bool(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,3,param_1,"ChannelGroup::addGroup");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelgroup_get_channel @ 0x180818540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelgroup_get_channel(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_18082e540(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_18082cb30(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,3,param_1,"ChannelGroup::getChannel");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelgroup_get_group @ 0x180818670 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelgroup_get_group(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_18082e540(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_18082cc30(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,3,param_1,"ChannelGroup::getGroup");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelgroup_get_num_channels @ 0x1808187a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelgroup_get_num_channels(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_18082e540(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_18082ccc0(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_int(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,3,param_1,"ChannelGroup::getNumChannels");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelgroup_get_num_groups @ 0x180818870 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelgroup_get_num_groups(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_18082e540(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_18082cce0(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_int(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,3,param_1,"ChannelGroup::getNumGroups");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelgroup_get_parent_group @ 0x180818940 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelgroup_get_parent_group(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_18082e540(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_18082cd60(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,3,param_1,"ChannelGroup::getParentGroup");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channelgroup_release @ 0x180818a10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channelgroup_release(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_18082e540(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_18082cfb0(local_120);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    local_138 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar1,3,param_1,"ChannelGroup::release");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_soundgroup_set_volume @ 0x180818ad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_soundgroup_set_volume(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  longlong local_138;
  undefined8 local_130;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138 = 0;
  iVar1 = FUN_18082ea90(param_1,&local_130,&local_138);
  if (iVar1 == 0) {
    iVar1 = FUN_18082e970(local_130,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180825030(local_128,0x100,param_2);
    local_148 = local_128;
    FUN_180815260(iVar1,6,param_1,"SoundGroup::setVolume");
  }
  if (local_138 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channel_get_current_sound @ 0x180818bb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channel_get_current_sound(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  longlong local_138 [2];
  undefined8 local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138[0] = 0;
  iVar1 = FUN_180832530(param_1,local_128,local_138);
  if (iVar1 == 0) {
    iVar1 = FUN_18082f860(local_128[0],param_2);
    if (iVar1 == 0) goto LAB_180818c58;
  }
  else if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0;
  }
  if ((PTR_DAT_180ceb350[0x10] & 0x80) != 0) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_148 = local_118;
    FUN_180815260(iVar1,2,param_1,"Channel::getCurrentSound");
  }
LAB_180818c58:
  if (local_138[0] != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channel_get_loop_count @ 0x180818c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channel_get_loop_count(undefined8 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  local_128 = 0;
  iVar1 = FUN_180832530(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_18082f990(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_int(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,2,param_1,"Channel::getLoopCount");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channel_get_position @ 0x180818d70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channel_get_position(undefined8 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  local_148 = 0;
  iVar1 = FUN_180832530(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_18082fab0(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = fmod_log_format_pointer_uint(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825000(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,2,param_1,"Channel::getPosition");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channel_is_virtual @ 0x180818eb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channel_is_virtual(undefined8 param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  if (param_2 != (undefined1 *)0x0) {
    *param_2 = 0;
  }
  local_128 = 0;
  iVar1 = FUN_180832530(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x1f0))(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_bool(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,2,param_1,"Channel::isVirtual");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channel_set_channel_group @ 0x180818f90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channel_set_channel_group(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180832530(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_180830630(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,2,param_1,"Channel::setChannelGroup");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channel_set_loop_count @ 0x180819060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channel_set_loop_count(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180832530(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_180830ba0(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180824fd0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,2,param_1,"Channel::setLoopCount");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channel_set_position @ 0x180819130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channel_set_position(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_180832530(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_180831540(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180825000(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825000(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,2,param_1,"Channel::setPosition");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_channel_set_priority @ 0x180819260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_channel_set_priority(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_180832530(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_180831730(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180824fd0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,2,param_1,"Channel::setPriority");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_add_input @ 0x180819330 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_add_input(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_160;
  longlong local_158;
  undefined8 local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    local_160 = 0;
    local_168 = (undefined1 *)CONCAT71(local_168._1_7_,1);
    iVar1 = FUN_1808328a0(local_150,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_1808255a0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_1808255a0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180824fd0(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_168 = local_148;
    FUN_180815260(iVar1,7,param_1,"DSP::addInput");
  }
  if (local_158 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_disconnect_from @ 0x180819490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_disconnect_from(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_180836db0(local_140,param_2,param_3,4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_1808255a0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,7,param_1,"DSP::disconnectFrom");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_get_cpu_usage @ 0x1808195d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_get_cpu_usage(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_1808376a0(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = fmod_log_format_pointer_uint(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_pointer_uint(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,7,param_1,"DSP::getCPUUsage");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_get_idle @ 0x180819710 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_get_idle(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_1808377f0(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_bool(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,7,param_1,"DSP::getIdle");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_get_metering_info @ 0x1808197e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_get_metering_info(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = FUN_180837ba0(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_1808255a0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,7,param_1,"DSP::getMeteringInfo");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_get_num_parameters @ 0x180819920 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_get_num_parameters(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  undefined8 local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  iVar1 = FUN_18083cd70(param_1,local_128,0);
  if (iVar1 == 0) {
    iVar1 = FUN_180837eb0(local_128[0],param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_pointer_int(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,7,param_1,"DSP::getNumParameters");
  }
  return iVar1;
}




/* fmod_dsp_get_parameter_data @ 0x1808199e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_get_parameter_data(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_198 [32];
  undefined1 *local_178;
  undefined4 local_170;
  undefined8 local_168 [2];
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  iVar1 = FUN_18083cd70(param_1,local_168,0);
  if (iVar1 == 0) {
    local_170 = param_6;
    local_178 = (undefined1 *)param_5;
    iVar1 = FUN_180838290(local_168[0],param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_158,0x100,param_2);
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_1808255a0(local_158 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_uint(local_158 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,param_5);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_158 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180824fd0(local_158 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_6);
    local_178 = local_158;
    FUN_180815260(iVar1,7,param_1,"DSP::getParameterData");
  }
  return iVar1;
}




/* fmod_dsp_get_parameter_info @ 0x180819bb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_get_parameter_info(undefined8 param_1,undefined4 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148 [2];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  iVar1 = FUN_18083cd70(param_1,local_148,0);
  if (iVar1 == 0) {
    iVar1 = FUN_1808383a0(local_148[0],param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_1808255a0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,7,param_1,"DSP::getParameterInfo");
  }
  return iVar1;
}




/* fmod_dsp_get_parameter_int @ 0x180819cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_get_parameter_int(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158 [2];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  iVar1 = FUN_18083cd70(param_1,local_158,0);
  if (iVar1 == 0) {
    local_168 = (undefined1 *)CONCAT44(local_168._4_4_,param_5);
    iVar1 = FUN_1808383e0(local_158[0],param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = fmod_log_format_pointer_int(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180824fd0(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_5);
    local_168 = local_148;
    FUN_180815260(iVar1,7,param_1,"DSP::getParameterInt");
  }
  return iVar1;
}




/* fmod_dsp_get_system_object @ 0x180819e40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_get_system_object(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  undefined8 local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  iVar1 = FUN_18083cd70(param_1,local_128,0);
  if (iVar1 == 0) {
    iVar1 = FUN_180838520(local_128[0],param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,7,param_1,"DSP::getSystemObject");
  }
  return iVar1;
}




/* fmod_dsp_get_type @ 0x180819f00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_get_type(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_1808385d0(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,7,param_1,"DSP::getType");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_get_user_data @ 0x180819fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_get_user_data(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  undefined8 local_128 [2];
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  iVar1 = FUN_18083cd70(param_1,local_128,0);
  if (iVar1 == 0) {
    iVar1 = FUN_1808385f0(local_128[0],param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,7,param_1,"DSP::getUserData");
  }
  return iVar1;
}




/* fmod_dsp_release @ 0x18081a090 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_release(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  longlong *local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = (**(code **)(*local_120 + 0x10))();
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    local_138 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar1,7,param_1,"DSP::release");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_reset @ 0x18081a150 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_reset(undefined8 param_1)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_180839820(local_120);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    local_138 = local_118;
    local_118[0] = 0;
    FUN_180815260(iVar1,7,param_1,"DSP::reset");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_set_active @ 0x18081a210 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_set_active(undefined8 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_18083bc40(local_120,param_2,1);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_bool(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,7,param_1,"DSP::setActive");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_set_bypass @ 0x18081a2f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_set_bypass(undefined8 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_18083bd90(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    fmod_log_format_bool(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,7,param_1,"DSP::setBypass");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_set_callback @ 0x18081a3d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_set_callback(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auStack_158 [32];
  undefined1 *local_138;
  longlong local_128;
  undefined8 local_120;
  undefined1 local_118 [256];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_128 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_120,&local_128);
  if (iVar1 == 0) {
    iVar1 = FUN_18083bdd0(local_120,param_2);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_1808255a0(local_118,0x100,param_2);
    local_138 = local_118;
    FUN_180815260(iVar1,7,param_1,"DSP::setCallback");
  }
  if (local_128 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_set_channel_format @ 0x18081a4a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_set_channel_format(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  longlong local_158;
  undefined8 local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    iVar1 = FUN_18083bde0(local_150,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180825000(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180824fd0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180824fd0(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_168 = local_148;
    FUN_180815260(iVar1,7,param_1,"DSP::setChannelFormat");
  }
  if (local_158 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_set_metering_enabled @ 0x18081a620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_set_metering_enabled(undefined8 param_1,undefined1 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  longlong local_148;
  undefined8 local_140;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_148 = 0;
  iVar1 = FUN_18083cd70(param_1,&local_140,&local_148);
  if (iVar1 == 0) {
    iVar1 = fmod_dspi_get_param_b(local_140,param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = fmod_log_format_bool(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_bool(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,7,param_1,"DSP::setMeteringEnabled");
  }
  if (local_148 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dsp_set_parameter_bool @ 0x18081a760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_set_parameter_bool(undefined8 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148 [2];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  iVar1 = FUN_18083cd70(param_1,local_148,0);
  if (iVar1 == 0) {
    iVar1 = FUN_18083c200(local_148[0],param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    fmod_log_format_bool(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,7,param_1,"DSP::setParameterBool");
  }
  return iVar1;
}




/* fmod_dsp_set_parameter_data @ 0x18081a860 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_set_parameter_data(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_188 [32];
  undefined1 *local_168;
  undefined8 local_158 [2];
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  iVar1 = FUN_18083cd70(param_1,local_158,0);
  if (iVar1 == 0) {
    iVar1 = fmod_dspi_method_c(local_158[0],param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_1808255a0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825000(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_4);
    local_168 = local_148;
    FUN_180815260(iVar1,7,param_1,"DSP::setParameterData");
  }
  return iVar1;
}




/* fmod_dsp_set_parameter_float @ 0x18081a9a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_set_parameter_float(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148 [2];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  iVar1 = FUN_18083cd70(param_1,local_148,0);
  if (iVar1 == 0) {
    iVar1 = FUN_18083c670(local_148[0],param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180825030(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,7,param_1,"DSP::setParameterFloat");
  }
  return iVar1;
}




/* fmod_dsp_set_parameter_int @ 0x18081aab0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dsp_set_parameter_int(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_178 [32];
  undefined1 *local_158;
  undefined8 local_148 [2];
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  iVar1 = FUN_18083cd70(param_1,local_148,0);
  if (iVar1 == 0) {
    iVar1 = FUN_18083c6f0(local_148[0],param_2,param_3);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = FUN_180824fd0(local_138,0x100,param_2);
    iVar3 = FUN_180825080(local_138 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180824fd0(local_138 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_3);
    local_158 = local_138;
    FUN_180815260(iVar1,7,param_1,"DSP::setParameterInt");
  }
  return iVar1;
}




/* fmod_dspconnection_set_mix @ 0x18081abb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dspconnection_set_mix(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_168 [32];
  undefined1 *local_148;
  longlong local_138;
  undefined8 local_130;
  undefined1 local_128 [256];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_138 = 0;
  iVar1 = FUN_180840410(param_1,&local_130,&local_138);
  if (iVar1 == 0) {
    local_148 = (undefined1 *)((ulonglong)local_148 & 0xffffffffffffff00);
    iVar1 = FUN_18083f970(local_130,param_2,0x40,1);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    FUN_180825030(local_128,0x100,param_2);
    local_148 = local_128;
    FUN_180815260(iVar1,8,param_1,"DSPConnection::setMix");
  }
  if (local_138 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* fmod_dspconnection_set_mix_matrix @ 0x18081aca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int fmod_dspconnection_set_mix_matrix(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_198 [32];
  undefined1 *local_178;
  undefined4 local_170;
  undefined1 local_168;
  longlong local_158;
  undefined8 local_150;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_158 = 0;
  iVar1 = FUN_180840410(param_1,&local_150,&local_158);
  if (iVar1 == 0) {
    local_168 = 1;
    local_170 = 0x40;
    local_178 = (undefined1 *)CONCAT44(local_178._4_4_,param_5);
    iVar1 = FUN_18083fad0(local_150,param_2,param_3,param_4);
  }
  if ((iVar1 != 0) && ((PTR_DAT_180ceb350[0x10] & 0x80) != 0)) {
    iVar2 = fmod_log_format_pointer_float(local_148,0x100,param_2);
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180824fd0(local_148 + iVar2,0x100 - iVar2,param_3);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180824fd0(local_148 + iVar2,0x100 - iVar2,param_4);
    iVar2 = iVar2 + iVar3;
    iVar3 = FUN_180825080(local_148 + iVar2,0x100 - iVar2,&DAT_180ae9660);
    FUN_180824fd0(local_148 + (iVar2 + iVar3),0x100 - (iVar2 + iVar3),param_5);
    local_178 = local_148;
    FUN_180815260(iVar1,8,param_1,"DSPConnection::setMixMatrix");
  }
  if (local_158 != 0) {
    FUN_18081ce90();
  }
  return iVar1;
}




/* FUN_18081ae80 @ 0x18081ae80 */

undefined8 FUN_18081ae80(int *param_1)

{
  undefined8 uVar1;
  
  *param_1 = *param_1 + -1;
  if (*param_1 == 0) {
    uVar1 = fmod_async_open();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = fmod_file_size();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = fmod_os_yield();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    if (*(longlong *)(param_1 + 0x4a) != 0) {
      fmod_os_sleep(*(longlong *)(param_1 + 0x4a),0);
      param_1[0x4a] = 0;
      param_1[0x4b] = 0;
    }
    if (*(longlong *)(param_1 + 0x48) != 0) {
      fmod_os_sleep(*(longlong *)(param_1 + 0x48),0);
      param_1[0x48] = 0;
      param_1[0x49] = 0;
    }
    if (*(longlong *)(param_1 + 0x46) != 0) {
      fmod_os_sleep(*(longlong *)(param_1 + 0x46),0);
      param_1[0x46] = 0;
      param_1[0x47] = 0;
    }
  }
  return 0;
}




/* FUN_18081af10 @ 0x18081af10 */

void FUN_18081af10(undefined8 *param_1)

{
  *param_1 = PTR_DAT_180ceb350;
  return;
}




/* FUN_18081af20 @ 0x18081af20 */

undefined8 FUN_18081af20(int *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == 0) {
    uVar1 = fmod_os_get_thread_id(param_1 + 0x48,0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = fmod_os_get_thread_id(param_1 + 0x46,0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = fmod_os_get_thread_id(param_1 + 0x4a,0);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    uVar1 = fmod_os_set_thread_name();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  *param_1 = *param_1 + 1;
  return 0;
}




/* FUN_18081af80 @ 0x18081af80 */

longlong FUN_18081af80(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = param_1 + 0x10;
  *(longlong *)(param_1 + 0x18) = lVar1;
  *(longlong *)lVar1 = lVar1;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined1 **)(param_1 + 0x50) = &LAB_18081aff0;
  *(undefined1 **)(param_1 + 0x58) = &LAB_18081b000;
  *(undefined1 **)(param_1 + 0x60) = &LAB_18081afe0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return param_1;
}




/* thunk_FUN_18081b350 @ 0x18081afd0 */

undefined8 thunk_FUN_18081b350(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  uint uVar4;
  
  if (((*(byte *)(param_1 + 5) & 1) != 0) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.cpp",0x148,1);
  }
  plVar1 = param_1 + 2;
  while ((plVar3 = (longlong *)*plVar1, plVar3 != plVar1 || ((longlong *)param_1[3] != plVar1))) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3[2],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.cpp",0x14e,1);
    *(longlong *)plVar3[1] = *plVar3;
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    plVar3[1] = (longlong)plVar3;
    *plVar3 = (longlong)plVar3;
    plVar3[2] = 0;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.cpp",0x152,1);
  }
  uVar2 = *(uint *)(param_1 + 5);
  uVar4 = uVar2 & 0xfffffffe;
  param_1[10] = (longlong)&LAB_18081aff0;
  param_1[0xb] = (longlong)&LAB_18081b000;
  param_1[0xc] = (longlong)&LAB_18081afe0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(uint *)(param_1 + 5) = uVar4;
  param_1[0xd] = 0;
  if (param_1[0xe] != 0) {
    fmod_os_sleep(param_1[0xe],CONCAT31((uint3)(uVar4 >> 9),~(byte)(uVar2 >> 1)) & 0xffffff01);
    param_1[0xe] = 0;
  }
  return 0;
}




/* FUN_18081b010 @ 0x18081b010 */

ulonglong FUN_18081b010(undefined8 param_1,int param_2,int param_3,undefined8 param_4,
                       undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  longlong lVar1;
  ulonglong uVar2;
  int iVar3;
  
  iVar3 = 8;
  if (0 < param_3) {
    iVar3 = param_3;
  }
  lVar1 = FUN_18081b110(param_1,param_2 + 8 + iVar3,param_4,param_5,param_6,param_7,1);
  if (lVar1 == 0) {
    return 0;
  }
  uVar2 = (longlong)iVar3 + 7 + lVar1 & ~((longlong)iVar3 - 1U);
  *(longlong *)(uVar2 - 8) = lVar1;
  return uVar2;
}




/* FUN_18081b080 @ 0x18081b080 */

void FUN_18081b080(undefined8 param_1,int param_2,int param_3,undefined8 param_4,undefined4 param_5,
                  undefined4 param_6)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = 8;
  if (0 < param_3) {
    iVar2 = param_3;
  }
  lVar1 = FUN_18081b110(param_1,param_2 + 8 + iVar2,param_4,param_5,param_6,1,1);
  if (lVar1 == 0) {
    return;
  }
  *(longlong *)(((longlong)(iVar2 + -1) + 8U + lVar1 & ~(longlong)(iVar2 + -1)) - 8) = lVar1;
  return;
}




/* FUN_18081b0f0 @ 0x18081b0f0 */

void FUN_18081b0f0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18081b530(param_1,*(undefined8 *)(param_2 + -8),param_3,param_4,1);
  return;
}




/* FUN_18081b110 @ 0x18081b110 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_18081b110(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4,uint param_5,
                   char param_6)

{
  ulonglong uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  size_t _Size;
  undefined1 auStack_198 [32];
  ulonglong local_178;
  undefined1 local_170;
  undefined1 local_168;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  _Size = (size_t)param_2;
  if ((*(longlong *)(param_1 + 0x70) != 0) || (iVar2 = fmod_os_get_thread_id(param_1 + 0x70,1), iVar2 == 0))
  {
    FUN_180842320(*(undefined8 *)(param_1 + 0x70));
    if (*(code **)(param_1 + 0x50) == (code *)0x0) {
      if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
        piVar4 = (int *)FUN_180846bf0(*(undefined8 *)(param_1 + 0x68));
        if (piVar4 != (int *)0x0) {
          param_2 = FUN_180846570(piVar4);
LAB_18081b2e4:
          uVar3 = *(int *)(param_1 + 0x38) + param_2;
          *(uint *)(param_1 + 0x38) = uVar3;
          if (*(uint *)(param_1 + 0x3c) < uVar3) {
            *(uint *)(param_1 + 0x3c) = uVar3;
          }
          if (((*(byte *)(param_1 + 0x28) & 1) == 0) && (param_6 != '\0')) {
            memset(piVar4,0,_Size);
          }
          FUN_1808423c0(*(undefined8 *)(param_1 + 0x70));
          return piVar4;
        }
      }
      else {
        uVar1 = (longlong)(param_2 + -1 + *(int *)(param_1 + 0x78)) /
                (longlong)*(int *)(param_1 + 0x78);
        iVar2 = FUN_18081b490(param_1,*(undefined4 *)(param_1 + 0x40),
                              *(undefined4 *)(param_1 + 0x34),uVar1 & 0xffffffff);
        if (-1 < iVar2) {
          FUN_18081bb40(param_1,iVar2,1,uVar1 & 0xffffffff);
          local_168 = 1;
          local_170 = 0;
          local_178 = local_178 & 0xffffffff00000000;
          piVar4 = (int *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),8,
                                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.cpp"
                                        ,0x2ae);
          if (piVar4 != (int *)0x0) {
            piVar4[1] = iVar2;
            *piVar4 = param_2;
            goto LAB_18081b2e4;
          }
        }
      }
    }
    else {
      param_2 = param_2 + 8;
      uVar3 = *(uint *)(PTR_DAT_180ceb350 + 0x24);
      piVar4 = (int *)(**(code **)(param_1 + 0x50))(param_2,param_5 & uVar3,0);
      if (piVar4 != (int *)0x0) {
        *piVar4 = param_2;
        piVar4[1] = param_5 & uVar3;
        piVar4 = piVar4 + 2;
        if (piVar4 != (int *)0x0) goto LAB_18081b2e4;
      }
    }
    FUN_1808423c0(*(undefined8 *)(param_1 + 0x70));
    if ((*(longlong *)(PTR_DAT_180ceb350 + 8) != 0) && ((PTR_DAT_180ceb350[0x10] & 4) != 0)) {
      local_178 = CONCAT44(local_178._4_4_,param_4);
      FUN_1808456e0(local_148,0x100,"%s (%d)",param_3);
      local_178 = *(ulonglong *)(PTR_DAT_180ceb350 + 0x18);
      (**(code **)(PTR_DAT_180ceb350 + 8))(0,4,local_148,(longlong)param_2);
    }
  }
  return (int *)0x0;
}




/* FUN_18081b330 @ 0x18081b330 */

void FUN_18081b330(void)

{
  FUN_18081b110();
  return;
}




/* FUN_18081b350 @ 0x18081b350 */

undefined8 FUN_18081b350(longlong *param_1)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  uint uVar4;
  
  if (((*(byte *)(param_1 + 5) & 1) != 0) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.cpp",0x148,1);
  }
  plVar1 = param_1 + 2;
  while ((plVar3 = (longlong *)*plVar1, plVar3 != plVar1 || ((longlong *)param_1[3] != plVar1))) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3[2],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.cpp",0x14e,1);
    *(longlong *)plVar3[1] = *plVar3;
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    plVar3[1] = (longlong)plVar3;
    *plVar3 = (longlong)plVar3;
    plVar3[2] = 0;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.cpp",0x152,1);
  }
  uVar2 = *(uint *)(param_1 + 5);
  uVar4 = uVar2 & 0xfffffffe;
  param_1[10] = (longlong)&LAB_18081aff0;
  param_1[0xb] = (longlong)&LAB_18081b000;
  param_1[0xc] = (longlong)&LAB_18081afe0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(uint *)(param_1 + 5) = uVar4;
  param_1[0xd] = 0;
  if (param_1[0xe] != 0) {
    fmod_os_sleep(param_1[0xe],CONCAT31((uint3)(uVar4 >> 9),~(byte)(uVar2 >> 1)) & 0xffffff01);
    param_1[0xe] = 0;
  }
  return 0;
}




/* FUN_18081b490 @ 0x18081b490 */

int FUN_18081b490(longlong *param_1,uint param_2,int param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 1 << ((byte)param_2 & 7);
  if (0 < param_4) {
    lVar2 = (longlong)(int)param_2 >> 3;
    do {
      if ((param_3 <= (int)param_2) || (*(int *)((longlong)param_1 + 0x34) <= (int)param_2)) break;
      lVar1 = *param_1;
      if (((*(byte *)(lVar1 + lVar2) & (byte)iVar4) == 0) &&
         (((param_2 & 0x1f) != 0 || (*(int *)(lVar1 + lVar2) != -1)))) {
        iVar3 = iVar3 + 1;
      }
      else {
        iVar3 = 0;
      }
      if (((param_2 & 0x1f) == 0) && (*(int *)(lVar1 + lVar2) == -1)) {
        lVar2 = lVar2 + 4;
        param_2 = param_2 + 0x20;
      }
      else {
        param_2 = param_2 + 1;
        iVar4 = iVar4 * 2;
        if ((param_2 & 7) == 0) {
          iVar4 = 1;
          lVar2 = lVar2 + 1;
        }
      }
    } while (iVar3 < param_4);
  }
  if (iVar3 == param_4) {
    return param_2 - param_4;
  }
  return -1;
}




/* FUN_18081b530 @ 0x18081b530 */

void FUN_18081b530(longlong param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  
  while( true ) {
    uVar2 = 0;
    if ((*(longlong *)(param_1 + 0x70) == 0) &&
       (iVar1 = fmod_os_get_thread_id(param_1 + 0x70,1), iVar1 != 0)) {
      return;
    }
    FUN_180842320(*(undefined8 *)(param_1 + 0x70));
    if (*(longlong *)(param_1 + 0x50) == 0) {
      if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
        iVar1 = FUN_180846570(param_2);
      }
      else {
        iVar1 = *param_2;
      }
    }
    else {
      uVar2 = param_2[-1];
      iVar1 = param_2[-2];
    }
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - iVar1;
    if (*(code **)(param_1 + 0x60) == (code *)0x0) {
      if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
        FUN_180846580(*(undefined8 *)(param_1 + 0x68),param_2);
      }
      else {
        FUN_18081bb40(param_1,param_2[1],0,
                      (longlong)(*param_2 + -1 + *(int *)(param_1 + 0x78)) /
                      (longlong)*(int *)(param_1 + 0x78) & 0xffffffff);
      }
    }
    else {
      (**(code **)(param_1 + 0x60))(param_2 + -2,*(uint *)(PTR_DAT_180ceb350 + 0x24) & uVar2);
    }
    FUN_1808423c0(*(undefined8 *)(param_1 + 0x70));
    if ((*(byte *)(param_1 + 0x28) & 1) == 0) break;
    param_1 = *(longlong *)(PTR_DAT_180ceb350 + 0x1a0);
  }
  return;
}




/* FUN_18081b620 @ 0x18081b620 */

undefined8
FUN_18081b620(longlong param_1,longlong param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  code *pcVar5;
  
  uVar4 = (ulonglong)param_3;
  FUN_18081b350();
  *(undefined4 *)(param_1 + 0x28) = param_4;
  *(undefined4 *)(param_1 + 0x2c) = param_5;
  if (param_2 == 0) {
    uVar3 = FUN_18081b700(param_3,param_1);
    if (uVar3 == 0xffffffffffffffff) {
      return 0x26;
    }
    pcVar5 = FUN_18081b700;
    lVar1 = param_1;
  }
  else {
    if (param_3 == 0) {
      return 0x26;
    }
    uVar3 = param_2 + 0xffU & 0xffffffffffffff00;
    uVar4 = (longlong)(((int)param_2 - (int)uVar3) + param_3) & 0xffffffffffffff00;
    pcVar5 = (code *)0x0;
    lVar1 = 0;
  }
  lVar1 = FUN_180846030(uVar3,uVar4,0,pcVar5,lVar1);
  *(longlong *)(param_1 + 0x68) = lVar1;
  if (lVar1 == 0) {
    return 0x26;
  }
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  uVar2 = fmod_os_get_thread_id(param_1 + 0x70,
                        CONCAT31((uint3)(*(uint *)(param_1 + 0x28) >> 9),
                                 ~(byte)(*(uint *)(param_1 + 0x28) >> 1)) & 0xffffff01);
  return uVar2;
}




/* FUN_18081b700 @ 0x18081b700 */

ulonglong FUN_18081b700(int param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  
  if (param_1 == 0) {
    uVar3 = *(ulonglong *)(param_2 + 0x48);
    *(ulonglong *)(param_2 + 0x48) = uVar3;
    return uVar3;
  }
  if (-1 < param_1) {
    lVar1 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1 + 0x10,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.cpp",0x95,
                          *(undefined4 *)(param_2 + 0x2c),0,1);
    if (lVar1 != 0) {
      plVar2 = (longlong *)
               FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.cpp",0x9c,
                             *(undefined4 *)(param_2 + 0x2c),0,1);
      if (plVar2 != (longlong *)0x0) {
        plVar2[1] = (longlong)plVar2;
        *plVar2 = (longlong)plVar2;
        plVar2[2] = lVar1;
        plVar2[1] = *(longlong *)(param_2 + 0x18);
        *plVar2 = param_2 + 0x10;
        *(longlong **)(param_2 + 0x18) = plVar2;
        *(longlong **)plVar2[1] = plVar2;
        uVar3 = lVar1 + 0xfU & 0xfffffffffffffff0;
        *(ulonglong *)(param_2 + 0x48) = uVar3 + (longlong)param_1;
        return uVar3;
      }
    }
  }
  return 0xffffffffffffffff;
}




/* FUN_18081b820 @ 0x18081b820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * FUN_18081b820(longlong param_1,int *param_2,int param_3,undefined8 param_4,undefined4 param_5,
                   undefined4 param_6)

{
  uint uVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_1a8 [32];
  undefined8 local_188;
  undefined1 local_180;
  undefined1 local_178;
  int *local_168;
  undefined1 local_158 [256];
  ulonglong local_58;
  
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  if (param_2 == (int *)0x0) {
    local_178 = 1;
    local_180 = 0;
    local_188 = CONCAT44(local_188._4_4_,param_6);
    piVar5 = (int *)FUN_18081b110(param_1,param_3,param_4,param_5);
    return piVar5;
  }
  if ((*(longlong *)(param_1 + 0x70) == 0) && (iVar3 = fmod_os_get_thread_id(param_1 + 0x70,1), iVar3 != 0))
  {
    return (int *)0x0;
  }
  FUN_180842320(*(undefined8 *)(param_1 + 0x70));
  if ((*(longlong *)(param_1 + 0x50) == 0) && ((*(byte *)(param_1 + 0x28) & 1) == 0)) {
    uVar4 = 0;
    iVar3 = FUN_180846570(param_2);
  }
  else {
    uVar4 = param_2[-1];
    iVar3 = param_2[-2];
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) - iVar3;
  if (*(code **)(param_1 + 0x58) == (code *)0x0) {
    if (*(code **)(param_1 + 0x50) == (code *)0x0) {
      if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
        param_2 = (int *)FUN_180846f90(*(undefined8 *)(param_1 + 0x68),param_2,(longlong)param_3);
        iVar6 = param_3;
        if (param_2 == (int *)0x0) goto LAB_18081b986;
        param_3 = FUN_180846570(param_2);
      }
      else {
        iVar6 = *(int *)(param_1 + 0x78);
        uVar2 = (longlong)(param_3 + -1 + iVar6) / (longlong)iVar6;
        FUN_18081bb40(param_1,param_2[-1],0,
                      (longlong)(iVar6 + -1 + iVar3) / (longlong)iVar6 & 0xffffffff);
        iVar3 = FUN_18081b490(param_1,param_2[-1],param_2[-1] + (int)uVar2,uVar2 & 0xffffffff);
        if (iVar3 < 0) {
          iVar3 = FUN_18081b490(param_1,*(undefined4 *)(param_1 + 0x40),
                                *(undefined4 *)(param_1 + 0x34),uVar2 & 0xffffffff);
          if (-1 < iVar3) {
            FUN_18081bb40(param_1,iVar3,1,uVar2 & 0xffffffff);
            if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
              piVar5 = (int *)((longlong)(iVar3 * *(int *)(param_1 + 0x78)) +
                              *(longlong *)(param_1 + 8));
            }
            else {
              piVar5 = param_2 + -2;
            }
            piVar5[1] = iVar3;
            *piVar5 = param_3;
            if ((*(byte *)(param_1 + 0x28) & 1) == 0) {
              memmove(piVar5 + 2,param_2,(longlong)param_2[-2]);
            }
          }
        }
        else {
          FUN_18081bb40(param_1,iVar3,1);
          *(int *)((longlong)(iVar3 * *(int *)(param_1 + 0x78)) + 4 + *(longlong *)(param_1 + 8)) =
               iVar3;
        }
      }
      goto LAB_18081bb14;
    }
    local_168 = param_2 + -2;
    iVar6 = param_3 + 8;
    uVar4 = uVar4 & *(uint *)(PTR_DAT_180ceb350 + 0x24);
    piVar5 = (int *)(**(code **)(param_1 + 0x50))(iVar6,uVar4,0);
    if (piVar5 == (int *)0x0) goto LAB_18081b986;
    *piVar5 = iVar6;
    piVar5[1] = uVar4;
    memmove(piVar5 + 2,param_2,(longlong)iVar3 - 8);
    (**(code **)(param_1 + 0x60))(local_168,uVar4,0);
    param_2 = piVar5 + 2;
  }
  else {
    iVar6 = param_3 + 8;
    uVar1 = *(uint *)(PTR_DAT_180ceb350 + 0x24);
    piVar5 = (int *)(**(code **)(param_1 + 0x58))(param_2 + -2,iVar6,uVar4 & uVar1,0);
    if (piVar5 == (int *)0x0) goto LAB_18081b986;
    *piVar5 = iVar6;
    piVar5[1] = uVar4 & uVar1;
    param_2 = piVar5 + 2;
  }
  param_3 = param_3 + 8;
  iVar6 = param_3;
  if (param_2 != (int *)0x0) {
LAB_18081bb14:
    uVar4 = *(int *)(param_1 + 0x38) + param_3;
    *(uint *)(param_1 + 0x38) = uVar4;
    if (*(uint *)(param_1 + 0x3c) < uVar4) {
      *(uint *)(param_1 + 0x3c) = uVar4;
    }
    FUN_1808423c0(*(undefined8 *)(param_1 + 0x70));
    return param_2;
  }
LAB_18081b986:
  FUN_1808423c0(*(undefined8 *)(param_1 + 0x70));
  if ((*(longlong *)(PTR_DAT_180ceb350 + 8) != 0) && ((PTR_DAT_180ceb350[0x10] & 4) != 0)) {
    local_188 = CONCAT44(local_188._4_4_,param_5);
    FUN_1808456e0(local_158,0x100,"%s (%d)",param_4);
    local_188 = *(undefined8 *)(PTR_DAT_180ceb350 + 0x18);
    (**(code **)(PTR_DAT_180ceb350 + 8))(0,4,local_158,(longlong)iVar6);
  }
  return (int *)0x0;
}




/* FUN_18081bb40 @ 0x18081bb40 */

void FUN_18081bb40(longlong *param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  
  uVar9 = param_2 & 7;
  uVar3 = (int)(param_2 + ((int)param_2 >> 0x1f & 7U)) >> 3;
  uVar10 = (ulonglong)(int)uVar3;
  uVar11 = param_4;
  if ((param_2 & 0x1f) != 0) {
    uVar7 = 0x20 - (param_2 & 0x1f);
    if ((int)param_4 < (int)uVar7) {
      uVar7 = param_4;
    }
    if (uVar7 != 0) {
      uVar11 = param_4 - uVar7;
      uVar12 = uVar10;
      if (param_3 == 0) {
        do {
          *(byte *)(*param_1 + uVar12) = *(byte *)(*param_1 + uVar12) & ~(byte)(1 << (uVar9 & 0x1f))
          ;
          uVar1 = uVar9 + 1;
          uVar9 = 0;
          uVar3 = (uint)uVar10 + 1;
          if ((int)uVar1 < 8) {
            uVar9 = uVar1;
            uVar3 = (uint)uVar10;
          }
          uVar10 = (ulonglong)uVar3;
          uVar6 = uVar12 + 1;
          if ((int)uVar1 < 8) {
            uVar6 = uVar12;
          }
          uVar7 = uVar7 - 1;
          uVar12 = uVar6;
        } while (uVar7 != 0);
      }
      else {
        do {
          *(byte *)(*param_1 + uVar12) = *(byte *)(*param_1 + uVar12) | (byte)(1 << (uVar9 & 0x1f));
          uVar1 = uVar9 + 1;
          uVar9 = 0;
          uVar3 = (uint)uVar10 + 1;
          if ((int)uVar1 < 8) {
            uVar9 = uVar1;
            uVar3 = (uint)uVar10;
          }
          uVar10 = (ulonglong)uVar3;
          uVar6 = uVar12 + 1;
          if ((int)uVar1 < 8) {
            uVar6 = uVar12;
          }
          uVar7 = uVar7 - 1;
          uVar12 = uVar6;
        } while (uVar7 != 0);
      }
    }
  }
  iVar4 = (int)(uVar11 + ((int)uVar11 >> 0x1f & 7U)) >> 3;
  if (iVar4 != 0) {
    memset((void *)((longlong)(int)uVar3 + *param_1),-(uint)(param_3 != 0) & 0xff,(longlong)iVar4);
    uVar3 = uVar3 + iVar4;
    uVar11 = uVar11 + iVar4 * -8;
  }
  uVar11 = uVar11 & 0x1f;
  if (uVar11 == 0) {
    uVar3 = *(uint *)(param_1 + 8);
    if (param_3 == 0) goto LAB_18081bccc;
  }
  else {
    lVar8 = (longlong)(int)uVar3;
    if (param_3 == 0) {
      do {
        *(byte *)(*param_1 + lVar8) = *(byte *)(*param_1 + lVar8) & ~(byte)(1 << (uVar9 & 0x1f));
        uVar3 = uVar9 + 1;
        uVar9 = 0;
        lVar2 = lVar8 + 1;
        if ((int)uVar3 < 8) {
          uVar9 = uVar3;
          lVar2 = lVar8;
        }
        lVar8 = lVar2;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      uVar3 = *(uint *)(param_1 + 8);
LAB_18081bccc:
      if ((int)uVar3 <= (int)param_2) {
        return;
      }
      *(uint *)(param_1 + 8) = param_2;
      return;
    }
    do {
      *(byte *)(*param_1 + lVar8) = *(byte *)(*param_1 + lVar8) | (byte)(1 << (uVar9 & 0x1f));
      uVar3 = uVar9 + 1;
      uVar9 = 0;
      lVar2 = lVar8 + 1;
      if ((int)uVar3 < 8) {
        uVar9 = uVar3;
        lVar2 = lVar8;
      }
      lVar8 = lVar2;
      uVar11 = uVar11 - 1;
    } while (uVar11 != 0);
    uVar3 = *(uint *)(param_1 + 8);
  }
  if (param_2 == uVar3) {
    uVar3 = param_2 + param_4;
    *(uint *)(param_1 + 8) = uVar3;
  }
  if ((*(byte *)((longlong)((int)(uVar3 + ((int)uVar3 >> 0x1f & 7U)) >> 3) + *param_1) &
      (byte)(1 << ((byte)uVar3 & 7))) != 0) {
    uVar5 = FUN_18081b490(param_1,uVar3,*(undefined4 *)((longlong)param_1 + 0x34),1);
    *(undefined4 *)(param_1 + 8) = uVar5;
  }
  return;
}




/* FUN_18081bd50 @ 0x18081bd50 */

undefined8 FUN_18081bd50(longlong param_1,uint param_2,longlong *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((param_3 != (longlong *)0x0) && (param_2 < 9)) {
    lVar1 = *(longlong *)(param_1 + 0x10980 + (longlong)(int)param_2 * 8);
    uVar2 = 0;
    *param_3 = lVar1;
    if (lVar1 == 0) {
      uVar2 = 9;
    }
    return uVar2;
  }
  return 0x1f;
}




/* FUN_18081bd80 @ 0x18081bd80 */

undefined8
FUN_18081bd80(longlong param_1,int param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  if (*(longlong *)((longlong)param_2 * 8 + 0x10980 + param_1) == 0) {
    plVar1 = (longlong *)
             FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0xb8,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_dsp.cpp",
                           0x26a,0);
    if (plVar1 == (longlong *)0x0) {
      return 0x26;
    }
    FUN_18081af80(plVar1 + 6);
    *plVar1 = param_1;
    uVar2 = FUN_18084aec0(plVar1,param_2,param_3,param_4,param_5);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *(longlong **)((longlong)param_2 * 8 + 0x10980 + param_1) = plVar1;
  }
  return 0;
}




/* FUN_18081be40 @ 0x18081be40 */

undefined8 FUN_18081be40(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  param_1 = param_1 + (longlong)param_2 * 8;
  lVar1 = *(longlong *)(param_1 + 0x10980);
  if (lVar1 != 0) {
    uVar2 = fmod_dsp_codecpool_release(lVar1);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_dsp.cpp",0x292,1);
    *(undefined8 *)(param_1 + 0x10980) = 0;
  }
  return 0;
}




/* FUN_18081beb0 @ 0x18081beb0 */

undefined8
FUN_18081beb0(longlong param_1,longlong param_2,undefined8 param_3,longlong *param_4,char param_5)

{
  undefined8 uVar1;
  
  if (param_4 != (longlong *)0x0) {
    if (param_5 != '\0') {
      *param_4 = 0;
    }
    if (param_2 != 0) {
      uVar1 = fmod_pluginfactory_create_18084d2f0(*(undefined8 *)(param_1 + 0x10e08));
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      *(longlong *)(*param_4 + 0xa8) = param_1;
      return 0;
    }
  }
  return 0x1f;
}




/* FUN_18081bf10 @ 0x18081bf10 */

undefined8 FUN_18081bf10(longlong param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  void *_Dst;
  undefined8 uVar4;
  longlong *plVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  
  iVar8 = *(int *)(param_1 + 0x107b0) * *(int *)(param_1 + 0x6d8);
  iVar3 = *(int *)(param_1 + 0x11050);
  iVar10 = (iVar8 + 8) * iVar3;
  _Dst = (void *)FUN_18081b110(param_1 + 0x108c8,iVar10 * 4 + 0x200,&DAT_180a6d643,0,0,0,1);
  if (_Dst == (void *)0x0) {
    uVar4 = 0x26;
  }
  else {
    uVar9 = (longlong)_Dst + 0x7fU & 0xffffffffffffff80;
    plVar5 = (longlong *)
             FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x20,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_dsp.cpp",
                           0x7e,0);
    if (plVar5 == (longlong *)0x0) {
      FUN_18081b530(param_1 + 0x108c8,_Dst,&DAT_180a6d643,0,1);
      uVar4 = 0x26;
    }
    else {
      plVar5[3] = (longlong)_Dst;
      plVar5[2] = 0;
      plVar5[1] = (longlong)plVar5;
      *plVar5 = (longlong)plVar5;
      plVar5[1] = *(longlong *)(param_1 + 0x10790);
      *plVar5 = param_1 + 0x10788;
      *(longlong **)(param_1 + 0x10790) = plVar5;
      *(longlong **)plVar5[1] = plVar5;
      memset(_Dst,0,(longlong)iVar10 * 4 + 0x200);
      uVar1 = iVar3 - 1;
      if (0 < (int)uVar1) {
        puVar6 = (undefined4 *)(uVar9 + 8);
        uVar7 = (ulonglong)uVar1;
        do {
          *puVar6 = 0;
          *(undefined4 **)(puVar6 + -2) = puVar6 + (longlong)iVar8 + 6;
          *(undefined4 **)(puVar6 + 2) = puVar6 + 6;
          puVar6 = puVar6 + (longlong)iVar8 + 8;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      puVar2 = (undefined8 *)(uVar9 + (longlong)(int)(uVar1 * (iVar8 + 8)) * 4);
      *puVar2 = *(undefined8 *)(param_1 + 0x107a8);
      puVar2[2] = puVar2 + 4;
      uVar4 = 0;
      *(undefined4 *)(puVar2 + 1) = 0;
      *(ulonglong *)(param_1 + 0x107a8) = uVar9;
    }
  }
  return uVar4;
}




/* FUN_18081c0d0 @ 0x18081c0d0 */

undefined8 FUN_18081c0d0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  
  plVar1 = (longlong *)
           FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x18,
                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_dsp.cpp",0xd0,
                         0,0,1);
  if (plVar1 != (longlong *)0x0) {
    plVar1[1] = (longlong)plVar1;
    *plVar1 = (longlong)plVar1;
    plVar1[2] = 0;
    plVar2 = (longlong *)
             FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x2000,
                           "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_dsp.cpp",
                           0xd6,0);
    if (plVar2 != (longlong *)0x0) {
      lVar4 = 0x100;
      plVar3 = plVar2;
      do {
        plVar3[1] = (longlong)plVar3;
        *plVar3 = (longlong)plVar3;
        plVar3[3] = -1;
        plVar3[2] = 0;
        plVar3[1] = *(longlong *)(param_1 + 0x10818);
        *plVar3 = param_1 + 0x10810;
        *(longlong **)(param_1 + 0x10818) = plVar3;
        *(longlong **)plVar3[1] = plVar3;
        plVar3 = plVar3 + 4;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      plVar1[2] = (longlong)plVar2;
      plVar1[1] = *(longlong *)(param_1 + 0x10838);
      *plVar1 = param_1 + 0x10830;
      *(longlong **)(param_1 + 0x10838) = plVar1;
      *(longlong **)plVar1[1] = plVar1;
      return 0;
    }
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_dsp.cpp",0xd9,1);
  }
  return 0x26;
}




/* FUN_18081c220 @ 0x18081c220 */

undefined8 FUN_18081c220(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong *plVar2;
  int *piVar3;
  int iVar4;
  int in_stack_ffffffffffffffc8;
  uint3 uVar6;
  undefined4 uVar5;
  ulonglong in_stack_ffffffffffffffd0;
  
  if (param_1 != 0) {
    FUN_18081cd10(param_1,1);
  }
  if ((*(char *)(param_1 + 0x10784) == '\0') && (0 < *(int *)(param_1 + 0x10780))) {
    *(undefined1 *)(param_1 + 0x10784) = 1;
    if (param_2 != '\0') {
      FUN_18081cd10(param_1,3);
    }
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x10780)) {
      do {
        piVar3 = (int *)((longlong)iVar4 + 0x780 + param_1);
        uVar6 = (uint3)((uint)in_stack_ffffffffffffffc8 >> 8);
        uVar5 = (undefined4)(in_stack_ffffffffffffffd0 >> 0x20);
        switch((char)*piVar3) {
        case '\0':
          in_stack_ffffffffffffffd0 = *(ulonglong *)(piVar3 + 6);
          in_stack_ffffffffffffffc8 = (uint)uVar6 << 8;
          FUN_180833410(*(undefined8 *)(piVar3 + 2),*(undefined8 *)(piVar3 + 4),0,piVar3[8],
                        in_stack_ffffffffffffffc8,in_stack_ffffffffffffffd0,0);
          break;
        case '\x01':
          in_stack_ffffffffffffffd0 = *(ulonglong *)(piVar3 + 6);
          in_stack_ffffffffffffffc8 = CONCAT31(uVar6,1);
          FUN_180833410(*(undefined8 *)(piVar3 + 2),*(undefined8 *)(piVar3 + 4),0,piVar3[8],
                        in_stack_ffffffffffffffc8,in_stack_ffffffffffffffd0,0);
          break;
        case '\x02':
          in_stack_ffffffffffffffc8 = piVar3[8];
          in_stack_ffffffffffffffd0 = in_stack_ffffffffffffffd0 & 0xffffffffffffff00;
          FUN_180832b40(*(undefined8 *)(piVar3 + 2),*(undefined8 *)(piVar3 + 4),piVar3[6],piVar3[7],
                        in_stack_ffffffffffffffc8,in_stack_ffffffffffffffd0);
          break;
        case '\x03':
          lVar1 = *(longlong *)(piVar3 + 2);
          in_stack_ffffffffffffffd0 = CONCAT44(uVar5,4);
          in_stack_ffffffffffffffc8 = (uint)uVar6 << 8;
          FUN_180836e80(*(undefined8 *)(lVar1 + 0x60),*(undefined8 *)(lVar1 + 0x58),lVar1,1,
                        in_stack_ffffffffffffffc8,in_stack_ffffffffffffffd0);
          break;
        case '\x04':
          in_stack_ffffffffffffffd0 = CONCAT44(uVar5,piVar3[8]);
          in_stack_ffffffffffffffc8 = (uint)uVar6 << 8;
          FUN_180836e80(*(undefined8 *)(piVar3 + 2),*(undefined8 *)(piVar3 + 4),
                        *(undefined8 *)(piVar3 + 6),1,in_stack_ffffffffffffffc8,
                        in_stack_ffffffffffffffd0);
          lVar1 = *(longlong *)(piVar3 + 4);
          if (lVar1 == 0) {
            lVar1 = *(longlong *)(piVar3 + 2);
          }
          LOCK();
          *(uint *)(lVar1 + 100) = *(uint *)(lVar1 + 100) & 0xffffefff;
          UNLOCK();
          break;
        case '\x05':
          in_stack_ffffffffffffffc8 = (uint)uVar6 << 8;
          FUN_1808369a0(*(undefined8 *)(piVar3 + 2),(char)piVar3[4],
                        *(undefined1 *)((longlong)piVar3 + 0x11),0,in_stack_ffffffffffffffc8);
          lVar1 = *(longlong *)(piVar3 + 2);
          if ((*(code **)(lVar1 + 0x120) != (code *)0x0) && ((*(byte *)(lVar1 + 0x11a) & 0x10) != 0)
             ) {
            (**(code **)(lVar1 + 0x120))(lVar1 + 0xb0,0x10);
          }
          LOCK();
          *(uint *)(*(longlong *)(piVar3 + 2) + 100) =
               *(uint *)(*(longlong *)(piVar3 + 2) + 100) & 0xffffefff;
          UNLOCK();
          if (*(char *)((longlong)piVar3 + 0x12) != '\0') {
            lVar1 = *(longlong *)(piVar3 + 2);
            if ((*(code **)(lVar1 + 0x120) != (code *)0x0) &&
               ((*(byte *)(lVar1 + 0x11a) & 0x80) != 0)) {
              (**(code **)(lVar1 + 0x120))(lVar1 + 0xb0,0x80);
            }
            FUN_180838ac0(*(longlong *)(piVar3 + 2) + 0x138);
            FUN_180838ac0(*(longlong *)(piVar3 + 2) + 0x158);
            FUN_18081cd10(param_1,0x14);
            lVar1 = *(longlong *)(piVar3 + 2);
            plVar2 = (longlong *)(lVar1 + 0x178);
            *(undefined8 *)(lVar1 + 0x180) = *(undefined8 *)(param_1 + 0x109d0);
            *plVar2 = param_1 + 0x109c8;
            *(longlong **)(param_1 + 0x109d0) = plVar2;
            **(undefined8 **)(lVar1 + 0x180) = plVar2;
            *(longlong *)(*(longlong *)(piVar3 + 2) + 0x188) = *(longlong *)(piVar3 + 2);
            FUN_18081ce70(param_1,0x14);
          }
          break;
        case '\x06':
          FUN_180838ff0(*(undefined8 *)(piVar3 + 2),*(undefined8 *)(piVar3 + 4));
          break;
        case '\a':
          lVar1 = *(longlong *)(piVar3 + 2);
          if ((*(code **)(lVar1 + 0x120) != (code *)0x0) && ((*(byte *)(lVar1 + 0x11a) & 2) != 0)) {
            (**(code **)(lVar1 + 0x120))(lVar1 + 0xb0,2);
          }
          break;
        case '\b':
          FUN_18084a7c0(*(undefined8 *)(piVar3 + 2));
          break;
        case '\t':
          FUN_18084b7c0(*(undefined8 *)(piVar3 + 2),piVar3[4]);
          break;
        case '\n':
          lVar1 = *(longlong *)(piVar3 + 6);
          in_stack_ffffffffffffffc8 = (int)*(short *)((longlong)piVar3 + 0x22);
          if (*(longlong *)(piVar3 + 4) == 0) {
            uVar5 = 0;
            FUN_1808483a0(lVar1 + 0x38,*(undefined8 *)(piVar3 + 2),in_stack_ffffffffffffffc8,
                          (int)(short)piVar3[8],0);
            FUN_18083f4c0(lVar1,piVar3[9]);
            in_stack_ffffffffffffffc8 = CONCAT31((int3)((uint)uVar5 >> 8),1);
            FUN_18081b530(param_1 + 0x108c8,*(undefined8 *)(piVar3 + 2),&DAT_180a6d643,0,
                          in_stack_ffffffffffffffc8);
          }
          else {
            FUN_18083f770(lVar1,*(undefined8 *)(piVar3 + 2),*(longlong *)(piVar3 + 4),
                          (int)(short)piVar3[8],in_stack_ffffffffffffffc8);
          }
          break;
        case '\v':
          FUN_180840280(*(undefined8 *)(piVar3 + 2),piVar3[4]);
          break;
        case '\f':
          FUN_18083c860(*(undefined8 *)(piVar3 + 2),*(undefined8 *)(piVar3 + 4),(char)piVar3[6],0);
          LOCK();
          *(uint *)(*(longlong *)(piVar3 + 2) + 100) =
               *(uint *)(*(longlong *)(piVar3 + 2) + 100) & 0xfffff7ff;
          UNLOCK();
          break;
        case '\r':
          FUN_18083fa80(*(undefined8 *)(piVar3 + 2),piVar3[4],piVar3[5],(char)piVar3[6]);
          break;
        case '\x0e':
          FUN_18083bd40(*(undefined8 *)(piVar3 + 2),(char)piVar3[4]);
          break;
        case '\x0f':
          FUN_18083bf10(*(undefined8 *)(piVar3 + 2),*(undefined8 *)(piVar3 + 4),
                        *(undefined8 *)(piVar3 + 6),(char)piVar3[8]);
          break;
        case '\x10':
          *(undefined8 *)(*(longlong *)(piVar3 + 2) + 0x228) = *(undefined8 *)(piVar3 + 4);
          break;
        case '\x11':
          FUN_180839a50(*(undefined8 *)(piVar3 + 2));
          break;
        case '\x12':
          FUN_180849780(*(undefined8 *)(piVar3 + 2),1);
          break;
        case '\x13':
          FUN_18083c760(*(undefined8 *)(piVar3 + 2),piVar3[1],0);
          break;
        case '\x14':
          in_stack_ffffffffffffffc8 = (uint)uVar6 << 8;
          FUN_18083c9e0(*(undefined8 *)(piVar3 + 2),piVar3[4],piVar3[5],piVar3[6],
                        in_stack_ffffffffffffffc8);
        }
        iVar4 = iVar4 + (*piVar3 >> 8);
      } while (iVar4 < *(int *)(param_1 + 0x10780));
    }
    *(undefined4 *)(param_1 + 0x10780) = 0;
    *(undefined1 *)(param_1 + 0x10784) = 0;
    if (param_2 != '\0') {
      FUN_18081ce70(param_1,3);
    }
  }
  if (param_1 != 0) {
    FUN_18081ce70(param_1,1);
  }
  return 0;
}




/* FUN_18081c740 @ 0x18081c740 */

undefined8 FUN_18081c740(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  FUN_18081cd10(param_1,0x14);
  plVar1 = (longlong *)(param_1 + 0x109c8);
  plVar2 = (longlong *)*plVar1;
  while( true ) {
    if (plVar2 == plVar1) {
      FUN_18081ce70(param_1,0x14);
      return 0;
    }
    lVar3 = plVar2[2];
    *(longlong *)plVar2[1] = *plVar2;
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    plVar2[1] = (longlong)plVar2;
    *plVar2 = (longlong)plVar2;
    FUN_18081ce70(param_1,0x14);
    uVar4 = fmod_dspi_process(lVar3,0);
    if ((int)uVar4 != 0) break;
    FUN_18081cd10(param_1,0x14);
    plVar2 = (longlong *)*plVar1;
  }
  return uVar4;
}




/* FUN_18081c7e0 @ 0x18081c7e0 */

ulonglong FUN_18081c7e0(longlong param_1,undefined8 *param_2,int param_3,char param_4)

{
  uint uVar1;
  ulonglong uVar2;
  uint *puVar3;
  uint uVar4;
  
  if ((param_4 == '\0') || (uVar2 = FUN_18081cd10(param_1,1), (int)uVar2 == 0)) {
    uVar4 = param_3 + 7U & 0xfffffff8;
    if (((int)(*(int *)(param_1 + 0x10780) + uVar4) < 0x10001) ||
       (uVar1 = FUN_18081c220(param_1,1), uVar1 == 0)) {
      puVar3 = (uint *)((longlong)*(int *)(param_1 + 0x10780) + 0x780 + param_1);
      *puVar3 = *puVar3 & 0xff;
      *puVar3 = *puVar3 | uVar4 << 8;
      *(int *)(param_1 + 0x10780) = *(int *)(param_1 + 0x10780) + uVar4;
      uVar1 = 0;
      *param_2 = puVar3;
    }
    else if (param_4 != '\0') {
      FUN_18081ce70(param_1,1);
    }
    uVar2 = (ulonglong)uVar1;
  }
  return uVar2;
}




/* FUN_18081c8a0 @ 0x18081c8a0 */

undefined8 FUN_18081c8a0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar1 = (longlong *)(param_1 + 0x10788);
  if ((longlong *)*plVar1 != plVar1) {
    plVar3 = (longlong *)*plVar1;
    do {
      plVar2 = (longlong *)*plVar3;
      FUN_18081b530(param_1 + 0x108c8,plVar3[3],&DAT_180a6d643,0,1);
      *(longlong *)plVar3[1] = *plVar3;
      *(longlong *)(*plVar3 + 8) = plVar3[1];
      plVar3[1] = (longlong)plVar3;
      *plVar3 = (longlong)plVar3;
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar3,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_dsp.cpp",0xb6,1);
      plVar3 = plVar2;
    } while (plVar2 != plVar1);
  }
  return 0;
}




/* FUN_18081c960 @ 0x18081c960 */

undefined8 FUN_18081c960(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  lVar1 = param_1 + 0x10810;
  puVar2 = (undefined8 *)(param_1 + 0x10830);
  *(undefined8 *)(param_1 + 0x10828) = 0xffffffffffffffff;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x10818) = lVar1;
  *(undefined8 *)(param_1 + 0x10820) = 0;
  puVar4 = (undefined8 *)*puVar2;
  while (puVar4 != puVar2) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar4[2],
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_dsp.cpp",0xff,1);
    puVar3 = (undefined8 *)*puVar4;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_dsp.cpp",0x101,1);
    puVar4 = puVar3;
  }
  *(undefined8 **)(param_1 + 0x10838) = puVar2;
  *puVar2 = puVar2;
  *(undefined8 *)(param_1 + 0x10840) = 0;
  return 0;
}




/* FUN_18081ca20 @ 0x18081ca20 */

undefined8 FUN_18081ca20(longlong param_1,int param_2,longlong param_3,char param_4)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 local_res8;
  
  lVar2 = param_1 + (longlong)param_2 * 0x18;
  if (*(longlong *)(param_1 + 0x6b8) == 0) {
    *(longlong *)(lVar2 + 0x12030) = param_1;
    *(int *)(lVar2 + 0x12040) = param_2;
  }
  else {
    if (*(longlong *)(lVar2 + 0x12038) == 0) {
      if (param_3 == 0) goto LAB_18081cb3a;
      uVar4 = FUN_180841340(lVar2 + 0x12030,param_2,param_1);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = (**(code **)(**(longlong **)(param_1 + 0x110d8) + 0x120))
                        (*(longlong **)(param_1 + 0x110d8),0xfffffffd,&local_res8);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_1808328a0(local_res8,*(undefined8 *)(lVar2 + 0x12038),0,0,1,0);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_18081cc40(param_1,param_2);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_18083bc40(*(undefined8 *)(lVar2 + 0x12038),1);
      iVar3 = (int)uVar4;
    }
    else {
      if (param_3 != 0) goto LAB_18081cb3a;
      uVar4 = FUN_180841560(lVar2 + 0x12030);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
      uVar4 = FUN_18081cc40(param_1,param_2);
      iVar3 = (int)uVar4;
    }
    if (iVar3 != 0) {
      return uVar4;
    }
  }
LAB_18081cb3a:
  if ((*(int *)(param_1 + 0x1104c) == param_2) &&
     (((plVar1 = (longlong *)(param_1 + 0x12150), (longlong *)*plVar1 != plVar1 ||
       (*(longlong **)(param_1 + 0x12158) != plVar1)) && (param_4 == '\0')))) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_1808415b0(param_1 + ((longlong)param_2 + 0xc02) * 0x18,param_3);
  }
  return uVar4;
}




/* FUN_18081cb90 @ 0x18081cb90 */

undefined8 FUN_18081cb90(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong local_res8;
  
  plVar2 = (longlong *)(*(longlong *)(param_1 + 0x368) + -0x178);
  if (*(longlong *)(param_1 + 0x368) == 0) {
    plVar2 = (longlong *)0x0;
  }
  while (plVar1 = plVar2, plVar1 != (longlong *)(param_1 + 0x1f0)) {
    plVar2 = (longlong *)(plVar1[0x2f] + -0x178);
    if (plVar1[0x2f] == 0) {
      plVar2 = (longlong *)0x0;
    }
    FUN_18082f830(plVar1,&local_res8);
    if (local_res8 == param_2) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  return 0;
}




/* FUN_18081cc20 @ 0x18081cc20 */

undefined8 FUN_18081cc20(undefined8 param_1,undefined8 param_2,char param_3)

{
  undefined8 uVar1;
  
  if (param_3 != '\0') {
    uVar1 = FUN_18081ce70(param_1,1);
    return uVar1;
  }
  return 0;
}




/* FUN_18081cc40 @ 0x18081cc40 */

undefined8 FUN_18081cc40(longlong param_1,undefined4 param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)(*(longlong *)(param_1 + 0x368) + -0x178);
  if (*(longlong *)(param_1 + 0x368) == 0) {
    plVar3 = (longlong *)0x0;
  }
  while (plVar3 != (longlong *)(param_1 + 0x1f0)) {
    uVar1 = (**(code **)(*plVar3 + 0x78))(plVar3,param_2);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    plVar2 = plVar3 + 0x2f;
    plVar3 = (longlong *)(*plVar2 + -0x178);
    if (*plVar2 == 0) {
      plVar3 = (longlong *)0x0;
    }
  }
  plVar2 = (longlong *)(*(longlong *)(param_1 + 0x110d8) + 400);
  plVar3 = (longlong *)*plVar2;
  if (plVar3 != plVar2) {
    do {
      uVar1 = FUN_18082e4e0(plVar3[2],param_2);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      plVar3 = (longlong *)*plVar3;
    } while (plVar3 != (longlong *)(*(longlong *)(param_1 + 0x110d8) + 400));
  }
  return 0;
}




/* FUN_18081cd10 @ 0x18081cd10 */

undefined8 FUN_18081cd10(longlong param_1,int param_2)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0x10f20 + (longlong)param_2 * 8) == 0) {
    return 0x1c;
  }
  uVar1 = FUN_180842320();
  return uVar1;
}




/* FUN_18081cd30 @ 0x18081cd30 */

undefined8 FUN_18081cd30(longlong param_1)

{
  undefined8 uVar1;
  char cVar2;
  longlong local_res8;
  
  if (*(longlong *)(param_1 + 0x10f88) != 0) {
    cVar2 = '\0';
    if (*(longlong *)(param_1 + 0x11320) != 0) {
      local_res8 = 0;
      uVar1 = FUN_180842e20(&local_res8);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      if (*(longlong *)(param_1 + 0x11320) == local_res8) {
        cVar2 = *(char *)(param_1 + 0x11328);
      }
    }
    if (cVar2 != '\0') {
      return 0x23;
    }
    if (*(longlong *)(param_1 + 0x10f88) == 0) {
      return 0x1c;
    }
    uVar1 = FUN_180842320();
    if ((int)uVar1 != 0) {
      return uVar1;
    }
  }
  return 0;
}




/* FUN_18081cdd0 @ 0x18081cdd0 */

undefined8 FUN_18081cdd0(longlong param_1,undefined1 param_2)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0x10f98) == 0) {
    return 0;
  }
  uVar1 = FUN_180842320();
  if ((int)uVar1 == 0) {
    if (*(longlong *)(param_1 + 0x11320) != 0) {
      return 0x1c;
    }
    uVar1 = FUN_180842e20(param_1 + 0x11320);
    if ((int)uVar1 == 0) {
      if (*(longlong *)(param_1 + 0x11320) == 0) {
        return 0x1c;
      }
      *(undefined1 *)(param_1 + 0x11328) = param_2;
      uVar1 = FUN_18081de20(param_1,0x100002,*(longlong *)(param_1 + 0x11320),param_2);
    }
  }
  return uVar1;
}




/* FUN_18081ce70 @ 0x18081ce70 */

undefined8 FUN_18081ce70(longlong param_1,int param_2)

{
  undefined8 uVar1;
  
  if (*(longlong *)(param_1 + 0x10f20 + (longlong)param_2 * 8) == 0) {
    return 0x1c;
  }
  uVar1 = FUN_1808423c0();
  return uVar1;
}




/* FUN_18081ce90 @ 0x18081ce90 */

undefined8 FUN_18081ce90(longlong param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  
  lpCriticalSection = *(LPCRITICAL_SECTION *)(param_1 + 0x10f88);
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    return 0;
  }
  if (lpCriticalSection == (LPCRITICAL_SECTION)0x0) {
    return 0x1c;
  }
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}




/* FUN_18081ceb0 @ 0x18081ceb0 */

undefined8 FUN_18081ceb0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if (*(longlong *)(param_1 + 0x10f98) == 0) {
    uVar2 = 0;
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x11320);
    if (lVar1 == 0) {
      return 0x1c;
    }
    *(undefined8 *)(param_1 + 0x11320) = 0;
    *(undefined1 *)(param_1 + 0x11328) = 0;
    uVar2 = FUN_18081de20(param_1,0x100004,lVar1,0);
    if ((int)uVar2 == 0) {
      uVar2 = FUN_1808423c0(*(undefined8 *)(param_1 + 0x10f98));
      return uVar2;
    }
  }
  return uVar2;
}




/* FUN_18081cf20 @ 0x18081cf20 */

undefined8 FUN_18081cf20(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10f28) != 0) {
    FUN_180842320();
  }
  if (*(longlong *)(param_1 + 0x10f38) != 0) {
    FUN_180842320();
  }
  return 0;
}




/* FUN_18081cf60 @ 0x18081cf60 */

undefined8 FUN_18081cf60(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10f38) != 0) {
    FUN_1808423c0();
  }
  if (*(longlong *)(param_1 + 0x10f28) != 0) {
    FUN_1808423c0();
  }
  return 0;
}




/* FUN_18081cfa0 @ 0x18081cfa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18081cfa0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  
  *param_1 = &PTR_FUN_180a3b2b0;
  FUN_180829350(param_1 + 0x10);
  FUN_18082eb30(param_1 + 0x3e);
  FUN_18082eb30(param_1 + 0x84);
  puVar3 = param_1 + 0xca;
  *(undefined4 *)(param_1 + 0xcd) = 0xffffffff;
  *puVar3 = puVar3;
  param_1[0xcb] = puVar3;
  param_1[0xcc] = 0;
  puVar3 = param_1 + 0xd8;
  *puVar3 = puVar3;
  param_1[0xd9] = puVar3;
  FUN_18084d5b0((longlong)param_1 + 0x6e4);
  puVar3 = param_1 + 0xea;
  param_1[0xeb] = puVar3;
  *puVar3 = puVar3;
  param_1[0xec] = 0;
  puVar3 = param_1 + 0xed;
  param_1[0xee] = puVar3;
  *puVar3 = puVar3;
  param_1[0xef] = 0;
  puVar3 = param_1 + 0x20f1;
  param_1[0x20f2] = puVar3;
  *puVar3 = puVar3;
  param_1[0x20f3] = 0;
  param_1[0x20f4] = 0;
  puVar3 = param_1 + 0x2102;
  param_1[0x2105] = 0xffffffffffffffff;
  *puVar3 = puVar3;
  param_1[0x2103] = puVar3;
  param_1[0x2104] = 0;
  puVar3 = param_1 + 0x2106;
  param_1[0x2107] = puVar3;
  *puVar3 = puVar3;
  param_1[0x2108] = 0;
  FUN_18081af80(param_1 + 0x2109);
  FUN_18081af80(param_1 + 0x2119);
  puVar3 = param_1 + 0x2129;
  param_1[0x212a] = puVar3;
  *puVar3 = puVar3;
  param_1[0x212b] = 0;
  puVar3 = param_1 + 0x2139;
  param_1[0x213a] = puVar3;
  *puVar3 = puVar3;
  param_1[0x213b] = 0;
  puVar3 = param_1 + 0x213c;
  param_1[0x213d] = puVar3;
  *puVar3 = puVar3;
  param_1[0x213e] = 0;
  FUN_18084d5b0(param_1 + 0x213f);
  FUN_18084d5b0((longlong)param_1 + 0x10a34);
  FUN_180861740(param_1 + 0x214e);
  FUN_180861740(param_1 + 0x215c);
  FUN_180861740(param_1 + 0x216a);
  FUN_180861740(param_1 + 0x2178);
  FUN_180861740(param_1 + 0x2186);
  FUN_180861740(param_1 + 0x2194);
  FUN_180861740(param_1 + 0x21a2);
  FUN_180861740(param_1 + 0x21b0);
  param_1[0x21fd] = 0;
  param_1[0x21fe] = 0;
  param_1[0x21ff] = 0;
  FUN_18084d5b0(param_1 + 0x220e);
  puVar3 = param_1 + 0x221d;
  *(undefined4 *)(param_1 + 0x223a) = 0xdef5eed1;
  param_1[0x221e] = puVar3;
  lVar4 = 8;
  *puVar3 = puVar3;
  param_1[0x221f] = 0;
  puVar3 = param_1 + 0x2220;
  param_1[0x2221] = puVar3;
  *puVar3 = puVar3;
  param_1[0x2222] = 0;
  puVar3 = param_1 + 0x2224;
  param_1[0x2225] = puVar3;
  *puVar3 = puVar3;
  param_1[0x2226] = 0;
  puVar3 = param_1 + 0x2227;
  param_1[0x2228] = puVar3;
  *puVar3 = puVar3;
  param_1[0x2229] = 0;
  puVar3 = param_1 + 0x222c;
  param_1[0x222d] = puVar3;
  *puVar3 = puVar3;
  param_1[0x222e] = 0;
  puVar3 = param_1 + 0x22c8;
  *(undefined4 *)((longlong)param_1 + 0x111d4) = 0x210a112e;
  *(undefined4 *)(param_1 + 0x223b) = 0xb00d7817;
  *(undefined4 *)((longlong)param_1 + 0x111dc) = 0xa24611e;
  do {
    puVar3[-2] = 0;
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3 = puVar3 + 0x18;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  puVar3 = param_1 + 0x237b;
  param_1[0x237c] = puVar3;
  *puVar3 = puVar3;
  param_1[0x237d] = 0;
  puVar3 = param_1 + 0x2380;
  param_1[0x2381] = puVar3;
  *puVar3 = puVar3;
  param_1[0x2382] = 0;
  FUN_180841890(param_1 + 0x2383);
  FUN_18084d5b0((longlong)param_1 + 0x11d6c);
  FUN_180861100(param_1 + 0x23c6);
  FUN_18084d5b0(param_1 + 0x23fe);
  param_1[0x2406] = 0;
  puVar3 = param_1 + 0x242a;
  param_1[0x2407] = 0;
  *(undefined4 *)(param_1 + 0x2408) = 0;
  param_1[0x2409] = 0;
  param_1[0x240a] = 0;
  *(undefined4 *)(param_1 + 0x240b) = 0;
  param_1[0x240c] = 0;
  param_1[0x240d] = 0;
  *(undefined4 *)(param_1 + 0x240e) = 0;
  param_1[0x240f] = 0;
  param_1[0x2410] = 0;
  *(undefined4 *)(param_1 + 0x2411) = 0;
  uVar2 = _UNK_180b28ba8;
  uVar1 = _DAT_180b28ba0;
  param_1[0x242b] = puVar3;
  *puVar3 = puVar3;
  param_1[0x242c] = 0;
  puVar3 = param_1 + 0x242f;
  param_1[0x2430] = puVar3;
  *puVar3 = puVar3;
  param_1[0x2431] = 0;
  puVar3 = param_1 + 0x2439;
  *puVar3 = puVar3;
  param_1[0x243a] = puVar3;
  param_1[0x2432] = 0;
  *(undefined4 *)(param_1 + 0x2433) = 0;
  param_1[0x2434] = 0;
  param_1[0x2435] = 0;
  param_1[0x2436] = 0;
  param_1[0x2437] = 0;
  *(undefined4 *)(param_1 + 0x2438) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x121c4) = 0;
  param_1[0x243b] = 0;
  param_1[0x243c] = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  param_1[0xcf] = 0;
  param_1[0xce] = 0;
  param_1[0xd6] = 0;
  param_1[0x3d] = 0;
  param_1[0x21c1] = 0;
  *(undefined4 *)((longlong)param_1 + 0x110ac) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1132c) = 0x4000;
  *(undefined4 *)(param_1 + 0x2266) = 8;
  *(undefined8 *)((longlong)param_1 + 0x110b4) = 0x40;
  param_1[0x220d] = 0;
  *(undefined4 *)((longlong)param_1 + 0x11154) = 0x800;
  *(undefined1 *)(param_1 + 0x222a) = 0;
  *(undefined4 *)(param_1 + 0xdb) = 0x400;
  *(undefined4 *)((longlong)param_1 + 0x6dc) = 0x1000;
  param_1[0xd7] = 0;
  param_1[0xda] = 48000;
  *(undefined4 *)(param_1 + 0x221c) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 1;
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)((longlong)param_1 + 0x110bc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x110c4) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x110cc) = uVar2;
  *(undefined8 *)((longlong)param_1 + 0x684) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x68c) = uVar2;
  *(undefined4 *)(param_1 + 0x21be) = 1;
  *(undefined4 *)((longlong)param_1 + 0x10df4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x21bf) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x10dfc) = 0x3f800000;
  param_1[0x23c5] = 0;
  memset(param_1 + 0x21c2,0,0x100);
  param_1[0x2200] = 0;
  param_1[0x2201] = 0;
  param_1[0x2202] = 0;
  param_1[0x2203] = 0;
  param_1[0x2204] = 0;
  param_1[0x2205] = 0;
  param_1[0x2206] = 0;
  param_1[0x2207] = 0;
  param_1[0x2208] = 0;
  param_1[0x2209] = 0;
  param_1[0x220a] = 0;
  param_1[0x220b] = 0;
  param_1[0x220c] = 0;
  *(undefined4 *)(param_1 + 0x2209) = 0x44bb8000;
  *(undefined4 *)((longlong)param_1 + 0x1103c) = 400;
  *(undefined4 *)(param_1 + 0x220a) = 8;
  *(undefined4 *)((longlong)param_1 + 0x11054) = 2;
  *(undefined4 *)((longlong)param_1 + 0x1105c) = 3;
  *(undefined8 *)((longlong)param_1 + 0x10f14) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x21e2) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x23b5) = 0;
  *(undefined4 *)((longlong)param_1 + 0x11dac) = 1;
  *(undefined4 *)(param_1 + 0x23b6) = 2;
  *(undefined4 *)((longlong)param_1 + 0x11db4) = 3;
  *(undefined4 *)(param_1 + 0x23b7) = 4;
  *(undefined4 *)((longlong)param_1 + 0x11dbc) = 5;
  *(undefined4 *)(param_1 + 0x23b8) = 6;
  *(undefined4 *)((longlong)param_1 + 0x11dc4) = 7;
  *(undefined4 *)(param_1 + 0x23b9) = 8;
  *(undefined4 *)((longlong)param_1 + 0x11dcc) = 9;
  *(undefined4 *)(param_1 + 0x23ba) = 10;
  *(undefined4 *)((longlong)param_1 + 0x11dd4) = 0xb;
  *(undefined4 *)(param_1 + 0x23bb) = 0xc;
  *(undefined4 *)((longlong)param_1 + 0x11ddc) = 0xd;
  *(undefined4 *)(param_1 + 0x23bc) = 0xe;
  *(undefined4 *)((longlong)param_1 + 0x11de4) = 0xf;
  *(undefined4 *)(param_1 + 0x23bd) = 0x10;
  *(undefined4 *)((longlong)param_1 + 0x11dec) = 0x11;
  *(undefined4 *)(param_1 + 0x23be) = 0x12;
  *(undefined4 *)((longlong)param_1 + 0x11df4) = 0x13;
  *(undefined4 *)(param_1 + 0x23bf) = 0x14;
  *(undefined4 *)((longlong)param_1 + 0x11dfc) = 0x15;
  *(undefined4 *)(param_1 + 0x23c0) = 0x16;
  *(undefined4 *)((longlong)param_1 + 0x11e04) = 0x17;
  *(undefined4 *)(param_1 + 0x23c1) = 0x18;
  *(undefined4 *)((longlong)param_1 + 0x11e0c) = 0x19;
  *(undefined4 *)(param_1 + 0x23c2) = 0x1a;
  *(undefined4 *)((longlong)param_1 + 0x11e14) = 0x1b;
  *(undefined4 *)(param_1 + 0x23c3) = 0x1c;
  *(undefined4 *)((longlong)param_1 + 0x11e1c) = 0x1d;
  *(undefined4 *)(param_1 + 0x23c4) = 0x1e;
  *(undefined4 *)((longlong)param_1 + 0x11e24) = 0x1f;
  param_1[0x2248] = FUN_180821140;
  param_1[0x2249] = FUN_1808211b0;
  param_1[0x224a] = FUN_180821180;
  param_1[0x224b] = &LAB_180838540;
  param_1[0x224c] = &LAB_1808384e0;
  param_1[0x224f] = &LAB_180838580;
  param_1[0x2250] = &LAB_180837720;
  param_1[0x2251] = FUN_180837a70;
  param_1[0x2253] = &LAB_180838610;
  param_1[0x224d] = param_1 + 0x2254;
  param_1[0x2254] = FUN_18086bed0;
  param_1[0x2255] = FUN_18086c060;
  param_1[0x2256] = &LAB_180824b10;
  param_1[0x212d] = 0;
  param_1[0x2252] = _guard_check_icall;
  param_1[0x224e] = param_1 + 0x2256;
  param_1[0x2257] = &LAB_180824c00;
  param_1[0x2258] = FUN_180824d20;
  param_1[0x2259] = &LAB_180824b70;
  param_1[0x225a] = &LAB_180824c80;
  param_1[0x225b] = &LAB_180823d10;
  param_1[0x225c] = &LAB_18081f4f0;
  param_1[0x225d] = FUN_180821540;
  param_1[0x225e] = &LAB_180821580;
  param_1[0x2260] = FUN_18081f420;
  param_1[0x2261] = &LAB_18081f450;
  param_1[0x2262] = FUN_18081f4b0;
  param_1[0x2263] = FUN_18081f470;
  param_1[0x225f] = _guard_check_icall;
  return param_1;
}




/* FUN_18081d790 @ 0x18081d790 */

undefined8 * FUN_18081d790(undefined8 *param_1,ulonglong param_2)

{
  longlong *plVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_180a3b2b0;
  fmod_memory_free(param_1 + 0x243b);
  plVar1 = param_1 + 0x2439;
  *(longlong *)param_1[0x243a] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0x243a];
  param_1[0x243a] = plVar1;
  *plVar1 = (longlong)plVar1;
  iVar2 = fmod_memory_alloc(param_1 + 0x2434);
  if (iVar2 == 0) {
    iVar2 = fmod_memory_realloc(param_1 + 0x2436);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x2438) = 0xffffffff;
      *(undefined4 *)((longlong)param_1 + 0x121c4) = 0;
    }
  }
  fmod_memory_realloc(param_1 + 0x2436);
  fmod_memory_alloc(param_1 + 0x2434);
  FUN_180861190(param_1 + 0x23c6);
  param_1[0x2383] = &PTR_FUN_180a3b268;
  thunk_FUN_18081b350(param_1 + 0x2119);
  thunk_FUN_18081b350(param_1 + 0x2109);
  plVar1 = param_1 + 0xd8;
  *(longlong *)param_1[0xd9] = *plVar1;
  *(undefined8 *)(*plVar1 + 8) = param_1[0xd9];
  param_1[0xd9] = plVar1;
  *plVar1 = (longlong)plVar1;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18081d8a0 @ 0x18081d8a0 */

undefined8 * FUN_18081d8a0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_FUN_180a3b268;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_18081d8d0 @ 0x18081d8d0 */

undefined8 FUN_18081d8d0(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  
  uVar1 = *(uint *)(param_1 + 0x6d8);
  lVar8 = 0;
  uVar6 = (ulonglong)*(uint *)(param_1 + 0x6dc) / (ulonglong)uVar1;
  iVar2 = (int)uVar6;
  plVar3 = (longlong *)
           FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                         (uVar1 + 0x16) * iVar2 * 4 + 0x40,
                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x3b3,0);
  if (plVar3 == (longlong *)0x0) {
    return 0x26;
  }
  *plVar3 = (longlong)(plVar3 + 6);
  uVar9 = (longlong)iVar2 * 0x58 + 0xf + (longlong)(plVar3 + 6) & 0xfffffffffffffff0;
  if (0 < iVar2) {
    do {
      lVar8 = lVar8 + 0x58;
      *(ulonglong *)(*plVar3 + -8 + lVar8) = uVar9;
      uVar9 = uVar9 + (ulonglong)uVar1 * 4;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  uVar4 = FUN_180865ac0(param_1 + 0x720,plVar3 + 2,CONCAT71((int7)(uVar9 >> 8),1));
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_18083f6a0(plVar3[2],1);
  if ((int)uVar4 != 0) {
    return uVar4;
  }
  FUN_18081cd10(param_1,0x11);
  *(undefined4 *)(plVar3 + 4) = *(undefined4 *)(param_1 + 0x121e0);
  iVar2 = *(int *)(param_1 + 0x121e4);
  iVar5 = *(int *)(param_1 + 0x121e0) + 1;
  iVar7 = -iVar2;
  if (-1 < iVar2) {
    iVar7 = iVar2;
  }
  if (iVar7 < iVar5) {
    iVar7 = -iVar2;
    if (-1 < iVar2) {
      iVar7 = iVar2;
    }
    iVar7 = (int)((float)iVar7 * DAT_180b26f2c);
    iVar2 = iVar7;
    if (iVar7 < iVar5) {
      iVar2 = iVar5;
    }
    if (iVar2 < 8) {
      iVar7 = 8;
    }
    else if (iVar7 < iVar5) {
      iVar7 = iVar5;
    }
    iVar2 = fmod_memory_strdup((longlong *)(param_1 + 0x121d8),iVar7);
    if (iVar2 != 0) goto LAB_18081da3c;
  }
  *(longlong **)(*(longlong *)(param_1 + 0x121d8) + (longlong)*(int *)(param_1 + 0x121e0) * 8) =
       plVar3;
  *(int *)(param_1 + 0x121e0) = *(int *)(param_1 + 0x121e0) + 1;
LAB_18081da3c:
  FUN_18081ce70(param_1,0x11);
  *param_2 = plVar3;
  return 0;
}




/* FUN_18081da70 @ 0x18081da70 */

ulonglong FUN_18081da70(longlong param_1,int param_2,longlong param_3,longlong *param_4,char param_5
                       )

{
  longlong *plVar1;
  longlong *plVar2;
  uint uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  int iVar7;
  int local_res20 [2];
  uint in_stack_ffffffffffffff58;
  undefined4 uVar8;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  undefined8 local_68;
  char *pcStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar7 = 0;
  if (((param_4 == (longlong *)0x0) || (*(short *)((longlong)param_4 + 0x1fc) != -1)) ||
     (param_4[4] == 0)) {
    uVar4 = 0x1f;
  }
  else if (*(longlong *)(*(longlong *)(param_1 + 0x670) + 0x3a0) == 0) {
    uVar4 = 0x44;
  }
  else {
    FUN_18081cd10(param_1,0x16);
    plVar1 = (longlong *)(param_1 + 0x6c0);
    for (plVar2 = (longlong *)*plVar1; plVar5 = (longlong *)0x0, plVar2 != plVar1;
        plVar2 = (longlong *)*plVar2) {
      if (((int)plVar2[6] == param_2) && (plVar2[5] == param_3)) {
        *(int *)(plVar2 + 7) = (int)plVar2[7] + 1;
        plVar5 = plVar2;
        break;
      }
    }
    FUN_18081ce70(param_1,0x16);
    if (plVar5 == (longlong *)0x0) {
      uVar8 = 0;
      plVar5 = (longlong *)
               FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x58,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",
                             0x12e3,0);
      if (plVar5 == (longlong *)0x0) {
        return 0x26;
      }
      *plVar5 = (longlong)plVar5;
      plVar5[1] = (longlong)plVar5;
      *(undefined4 *)(plVar5 + 7) = 1;
      *(int *)(plVar5 + 6) = param_2;
      plVar5[5] = param_3;
      puVar6 = (undefined8 *)dsp_porthead_param_desc();
      uVar8 = CONCAT31((int3)((uint)uVar8 >> 8),1);
      local_68 = *puVar6;
      local_58 = puVar6[2];
      uStack_50 = puVar6[3];
      local_48 = *(undefined4 *)(puVar6 + 4);
      uStack_44 = *(undefined4 *)((longlong)puVar6 + 0x24);
      uStack_40 = *(undefined4 *)(puVar6 + 5);
      uStack_3c = *(undefined4 *)((longlong)puVar6 + 0x2c);
      local_38 = *(undefined4 *)(puVar6 + 6);
      uStack_34 = *(undefined4 *)((longlong)puVar6 + 0x34);
      uStack_30 = *(undefined4 *)(puVar6 + 7);
      uStack_2c = *(undefined4 *)((longlong)puVar6 + 0x3c);
      pcStack_60 = "Output Port Head";
      uVar3 = FUN_18081beb0(param_1,&local_68,0,plVar5 + 2,uVar8);
      if (uVar3 != 0) {
        return (ulonglong)uVar3;
      }
      local_90 = 0;
      uVar3 = (**(code **)(**(longlong **)(param_1 + 0x110d8) + 0x120))
                        (*(longlong **)(param_1 + 0x110d8),0xffffffff,&local_90);
      if (uVar3 != 0) {
        return (ulonglong)uVar3;
      }
      local_88 = 0;
      in_stack_ffffffffffffff58 = CONCAT31((int3)((uint)uVar8 >> 8),1);
      uVar3 = FUN_1808328a0(local_90,plVar5[2],&local_88,0,in_stack_ffffffffffffff58,0);
      if (uVar3 != 0) {
        return (ulonglong)uVar3;
      }
      in_stack_ffffffffffffff58 = in_stack_ffffffffffffff58 & 0xffffff00;
      uVar3 = FUN_18083f970(local_88,0,0,1,in_stack_ffffffffffffff58);
      if (uVar3 != 0) {
        return (ulonglong)uVar3;
      }
      uVar3 = fmod_output_start(*(undefined8 *)(param_1 + 0x670),plVar5);
      if (uVar3 != 0) {
        (**(code **)(*(longlong *)plVar5[2] + 0x10))();
        *(longlong *)plVar5[1] = *plVar5;
        *(longlong *)(*plVar5 + 8) = plVar5[1];
        plVar5[1] = (longlong)plVar5;
        *plVar5 = (longlong)plVar5;
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar5,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x1306,1);
        return (ulonglong)uVar3;
      }
      FUN_18081cd10(param_1,0x16);
      plVar5[1] = *(longlong *)(param_1 + 0x6c8);
      *plVar5 = (longlong)plVar1;
      *(longlong **)(param_1 + 0x6c8) = plVar5;
      *(longlong **)plVar5[1] = plVar5;
      FUN_18081ce70(param_1,0x16);
    }
    local_98 = 0;
    uVar4 = (**(code **)(*param_4 + 0x120))(param_4,0xffffffff,&local_98);
    if ((int)uVar4 == 0) {
      uVar3 = CONCAT31((int3)(in_stack_ffffffffffffff58 >> 8),1);
      uVar4 = FUN_1808328a0(plVar5[2],local_98,0,0,uVar3,0);
      if ((int)uVar4 == 0) {
        if (param_5 == '\0') {
          local_80 = 0;
          uVar4 = (**(code **)(*(longlong *)param_4[4] + 0x120))
                            ((longlong *)param_4[4],0xfffffffd,&local_80);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          local_res20[0] = 0;
          uVar4 = FUN_180837e00(local_98,local_res20,0,1);
          if ((int)uVar4 != 0) {
            return uVar4;
          }
          if (0 < local_res20[0]) {
            do {
              uVar3 = uVar3 & 0xffffff00;
              local_78 = 0;
              local_70 = 0;
              uVar4 = FUN_180838140(local_98,iVar7,&local_78,&local_70,uVar3,1);
              if ((int)uVar4 != 0) {
                return uVar4;
              }
              if (local_78 == local_80) {
                uVar3 = uVar3 & 0xffffff00;
                uVar4 = FUN_18083f970(local_70,0,0,1,uVar3);
                if ((int)uVar4 != 0) {
                  return uVar4;
                }
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 < local_res20[0]);
          }
        }
        *(undefined2 *)((longlong)param_4 + 0x1fc) = *(undefined2 *)((longlong)plVar5 + 0x34);
        uVar4 = 0;
        *(char *)((longlong)param_4 + 0x1fe) = param_5;
      }
    }
  }
  return uVar4;
}




/* FUN_18081de20 @ 0x18081de20 */

int FUN_18081de20(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  
  if (param_1 != 0) {
    FUN_18081cd10(param_1,0x15);
  }
  iVar3 = 0;
  puVar2 = (undefined8 *)(param_1 + 0x10fe0);
  do {
    if ((code *)puVar2[-1] != (code *)0x0) {
      iVar1 = (*(code *)puVar2[-1])(param_1,param_2,param_3,param_4,*puVar2);
      if (iVar1 != 0) goto LAB_18081dea6;
    }
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 1;
  } while (iVar3 < 1);
  iVar1 = 0;
LAB_18081dea6:
  if ((param_1 != 0) && (param_1 != 0)) {
    FUN_18081ce70(param_1,0x15);
  }
  return iVar1;
}




/* fmod_systemi_close @ 0x18081def0 */

undefined8 fmod_systemi_close(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  void *_Dst;
  int iVar4;
  int iVar5;
  
  if (param_1 != 0) {
    FUN_18081cd10(param_1,0x11);
  }
  iVar4 = *(int *)(param_2 + 0x20);
  lVar2 = (longlong)iVar4 * 8;
  lVar1 = (longlong)*(int *)(param_1 + 0x121e0) * 8 + -8;
  iVar5 = *(int *)(param_1 + 0x121e0) + -1;
  *(undefined8 *)(lVar2 + *(longlong *)(param_1 + 0x121d8)) =
       *(undefined8 *)(*(longlong *)(param_1 + 0x121d8) + lVar1);
  *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x121d8) + lVar2) + 0x20) = iVar4;
  if (-1 < iVar5) {
    if (iVar5 < *(int *)(param_1 + 0x121e0)) {
      iVar4 = (*(int *)(param_1 + 0x121e0) - iVar5) + -1;
      if (0 < iVar4) {
        _Dst = (void *)(*(longlong *)(param_1 + 0x121d8) + lVar1);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar4 << 3);
      }
      *(int *)(param_1 + 0x121e0) = *(int *)(param_1 + 0x121e0) + -1;
    }
  }
  if (param_1 != 0) {
    FUN_18081ce70(param_1,0x11);
  }
  uVar3 = FUN_180865d40(param_1 + 0x720,*(undefined8 *)(param_2 + 0x10),1);
  if ((int)uVar3 == 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x40e,1);
    uVar3 = 0;
  }
  return uVar3;
}




/* fmod_memory_alloc @ 0x18081e000 */

/* WARNING: Removing unreachable block (ram,0x00018081e08d) */
/* WARNING: Removing unreachable block (ram,0x00018081e0a2) */
/* WARNING: Removing unreachable block (ram,0x00018081e13d) */
/* WARNING: Removing unreachable block (ram,0x00018081e0d8) */
/* WARNING: Removing unreachable block (ram,0x00018081e0e0) */

undefined8 fmod_memory_alloc(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)((longlong)param_1 + 0xc);
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
  }
  if (iVar1 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar2) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
    iVar2 = 0;
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -iVar2;
  if (-iVar2 < 0) {
    iVar1 = iVar2;
  }
  if (0 < iVar1) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_memory_free @ 0x18081e160 */

/* WARNING: Removing unreachable block (ram,0x00018081e20e) */
/* WARNING: Removing unreachable block (ram,0x00018081e223) */
/* WARNING: Removing unreachable block (ram,0x00018081e2be) */
/* WARNING: Removing unreachable block (ram,0x00018081e259) */
/* WARNING: Removing unreachable block (ram,0x00018081e261) */

undefined8 fmod_memory_free(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < 0) {
    memset((void *)(*param_1 + (longlong)iVar1 * 8),0,(longlong)-iVar1 << 3);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar1) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_memory_realloc @ 0x18081e2e0 */

/* WARNING: Removing unreachable block (ram,0x00018081e38e) */
/* WARNING: Removing unreachable block (ram,0x00018081e3a1) */
/* WARNING: Removing unreachable block (ram,0x00018081e43c) */
/* WARNING: Removing unreachable block (ram,0x00018081e3d7) */
/* WARNING: Removing unreachable block (ram,0x00018081e3df) */

undefined8 fmod_memory_realloc(longlong *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((longlong)param_1 + 0xc);
  iVar2 = -iVar1;
  if (-iVar1 < 0) {
    iVar2 = iVar1;
  }
  if (iVar2 < 0) {
    if (0 < (int)param_1[1]) {
      return 0x1c;
    }
    if ((0 < iVar1) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  iVar1 = (int)param_1[1];
  if (iVar1 < 0) {
    memset((void *)((longlong)iVar1 * 0x10 + *param_1),0,(longlong)-iVar1 << 4);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  iVar1 = -*(int *)((longlong)param_1 + 0xc);
  if (-*(int *)((longlong)param_1 + 0xc) < 0) {
    iVar1 = *(int *)((longlong)param_1 + 0xc);
  }
  if (0 < iVar1) {
    if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
    }
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  }
  return 0;
}




/* fmod_systemi_init @ 0x18081e460 */

ulonglong fmod_systemi_init(longlong param_1,char param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  void *_Dst;
  uint uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  int iVar13;
  undefined1 local_res8 [8];
  
  if ((param_1 == 0) || (iVar6 = FUN_18081cd30(), iVar6 != 0)) {
    FUN_180867a90(param_1,0);
  }
  else {
    FUN_180867a90(param_1,0);
    FUN_18081ce90(param_1);
  }
  uVar11 = 0;
  uVar8 = uVar11;
  uVar9 = uVar11;
  if (0 < *(int *)(param_1 + 0x694)) {
    do {
      if ((*(longlong *)(uVar9 + 0x30 + *(longlong *)(param_1 + 0x6a0)) != 0) &&
         (uVar7 = fmod_systemi_get_speaker_mode(param_1,uVar8), (int)uVar7 != 0)) {
        return uVar7;
      }
      lVar3 = *(longlong *)(uVar9 + *(longlong *)(param_1 + 0x6a0));
      if (lVar3 != 0) {
        FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                      "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x243,1);
        *(undefined8 *)(uVar9 + *(longlong *)(param_1 + 0x6a0)) = 0;
      }
      uVar10 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar10;
      uVar9 = uVar9 + 0x38;
    } while ((int)uVar10 < *(int *)(param_1 + 0x694));
  }
  *(undefined8 *)(param_1 + 0x694) = 0;
  *(undefined4 *)(param_1 + 0x69c) = 0;
  *(undefined1 *)(param_1 + 0x6a8) = 0;
  *(undefined4 *)(param_1 + 0x6ac) = 0;
  if (*(longlong *)(param_1 + 0x6a0) != 0) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x6a0),
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x24b,1);
    *(undefined8 *)(param_1 + 0x6a0) = 0;
  }
  FUN_18081cd30(param_1);
  uVar8 = uVar11;
  if (0 < *(int *)(param_1 + 0x1e0)) {
    do {
      FUN_18082f270((longlong)(int)uVar8 * 0x230 + *(longlong *)(param_1 + 0x1e8));
      uVar10 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar10;
    } while ((int)uVar10 < *(int *)(param_1 + 0x1e0));
  }
  FUN_18081ce90(param_1);
  FUN_18081c220(param_1,1);
  FUN_180867a90(param_1,0);
  if (*(char *)(param_1 + 0x11d68) != '\0') {
    FUN_1808419f0(param_1 + 0x11c18);
    *(undefined1 *)(param_1 + 0x11d68) = 0;
    fmod_os_sleep(*(undefined8 *)(param_1 + 0x10f60),0);
    *(undefined8 *)(param_1 + 0x10f60) = 0;
    fmod_os_sleep(*(undefined8 *)(param_1 + 0x10f68),0);
    *(undefined8 *)(param_1 + 0x10f68) = 0;
    fmod_os_sleep(*(undefined8 *)(param_1 + 0x10f70),0);
    *(undefined8 *)(param_1 + 0x10f70) = 0;
  }
  if (*(longlong *)(param_1 + 0x670) != 0) {
    fmod_output_open();
  }
  iVar6 = *(int *)(param_1 + 0x121e0);
  while( true ) {
    if (iVar6 == 0) {
      fmod_memory_free(param_1 + 0x121d8);
      if (*(longlong *)(param_1 + 0x12168) != 0) {
        uVar8 = fmod_profile_update();
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        *(undefined8 *)(param_1 + 0x12168) = 0;
      }
      *(undefined8 *)(param_1 + 0x12170) = 0;
      if (*(longlong *)(param_1 + 0x110d8) != 0) {
        uVar8 = fmod_channelgroupi_release(*(longlong *)(param_1 + 0x110d8),1);
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        *(undefined8 *)(param_1 + 0x110d8) = 0;
      }
      if (*(longlong *)(param_1 + 0x11118) != 0) {
        uVar8 = fmod_soundgroupi_method_b();
        if ((int)uVar8 != 0) {
          return uVar8;
        }
        *(undefined8 *)(param_1 + 0x11118) = 0;
      }
      puVar1 = *(undefined8 **)(param_1 + 0x12150);
      do {
        uVar8 = uVar11;
        if (puVar1 == (undefined8 *)(param_1 + 0x12150)) {
          do {
            uVar9 = FUN_180841560(param_1 + ((longlong)(int)uVar8 + 0xc02) * 0x18);
            if ((int)uVar9 != 0) {
              return uVar9;
            }
            uVar10 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar10;
          } while ((int)uVar10 < 4);
          uVar10 = 0;
          if (*(undefined8 **)(param_1 + 0x670) != (undefined8 *)0x0) {
            if (param_2 == '\0') {
              uVar10 = (**(code **)**(undefined8 **)(param_1 + 0x670))();
              *(undefined8 *)(param_1 + 0x670) = 0;
            }
            else {
              FUN_180861d70();
            }
          }
          if (*(longlong **)(param_1 + 0x10968) != (longlong *)0x0) {
            uVar8 = (**(code **)(**(longlong **)(param_1 + 0x10968) + 8))();
            if ((int)uVar8 != 0) {
              return uVar8;
            }
            *(undefined8 *)(param_1 + 0x10968) = 0;
            uVar10 = 0;
          }
          if (*(longlong **)(param_1 + 0x10970) != (longlong *)0x0) {
            uVar8 = (**(code **)(**(longlong **)(param_1 + 0x10970) + 0x10))();
            if ((int)uVar8 != 0) {
              return uVar8;
            }
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                          *(undefined8 *)(param_1 + 0x10970),
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x2f0,1)
            ;
            *(undefined8 *)(param_1 + 0x10970) = 0;
            uVar10 = 0;
          }
          if (*(longlong *)(param_1 + 0x10978) != 0) {
            fmod_output_reset();
            if (uVar10 != 0) {
              return (ulonglong)uVar10;
            }
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                          *(undefined8 *)(param_1 + 0x10978),
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x2f9,1)
            ;
            *(undefined8 *)(param_1 + 0x10978) = 0;
          }
          if (*(undefined8 **)(param_1 + 0x6b8) != (undefined8 *)0x0) {
            (**(code **)**(undefined8 **)(param_1 + 0x6b8))();
            *(undefined8 *)(param_1 + 0x6b8) = 0;
          }
          uVar8 = uVar11;
          if (*(undefined8 **)(param_1 + 0x6b0) != (undefined8 *)0x0) {
            (**(code **)**(undefined8 **)(param_1 + 0x6b0))();
            *(undefined8 *)(param_1 + 0x6b0) = 0;
          }
          do {
            uVar9 = FUN_18081be40(param_1,uVar8);
            if ((int)uVar9 != 0) {
              return uVar9;
            }
            uVar10 = (int)uVar8 + 1;
            uVar8 = (ulonglong)uVar10;
          } while ((int)uVar10 < 9);
          if (*(longlong *)(param_1 + 0x1e8) != 0) {
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*(longlong *)(param_1 + 0x1e8),
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",799,1);
            *(undefined8 *)(param_1 + 0x1e8) = 0;
            *(undefined4 *)(param_1 + 0x1e0) = 0;
          }
          lVar3 = param_1 + 0x598;
          *(longlong *)(param_1 + 0x5a0) = lVar3;
          *(longlong *)lVar3 = lVar3;
          *(undefined8 *)(param_1 + 0x5a8) = 0;
          if (param_2 == '\0') {
            uVar8 = FUN_180823ae0(param_1);
            if ((int)uVar8 != 0) {
              return uVar8;
            }
            if (*(longlong *)(param_1 + 0x10e08) != 0) {
              uVar8 = fmod_pluginfactory_add(*(longlong *)(param_1 + 0x10e08),1);
              if ((int)uVar8 != 0) {
                return uVar8;
              }
              *(undefined8 *)(param_1 + 0x10e08) = 0;
              *(undefined1 *)(param_1 + 9) = 0;
            }
            FUN_18081c220(param_1,1);
            FUN_180867a90(param_1,0);
          }
          if ((*(longlong *)(param_1 + 0x107b8) != 0) &&
             (lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x107b8) + 0x18), lVar3 != 0)) {
            FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar3,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x341,1)
            ;
            *(undefined8 *)(*(longlong *)(param_1 + 0x107b8) + 0x18) = 0;
          }
          uVar8 = FUN_18081c8a0(param_1);
          if ((((int)uVar8 == 0) && (uVar8 = FUN_18081c220(param_1,1), (int)uVar8 == 0)) &&
             (uVar8 = FUN_18081c740(param_1), (int)uVar8 == 0)) {
            FUN_180865ec0(param_1 + 0x720,local_res8);
            uVar8 = fmod_expandingpool_init(param_1 + 0x720);
            if ((((int)uVar8 == 0) && (uVar8 = FUN_18081b350(param_1 + 0x10848), (int)uVar8 == 0))
               && ((uVar8 = FUN_18081b350(param_1 + 0x108c8), (int)uVar8 == 0 &&
                   ((uVar8 = FUN_18081c960(param_1), (int)uVar8 == 0 &&
                    (uVar8 = FUN_18084a190(param_1 + 0x12190), (int)uVar8 == 0)))))) {
              plVar12 = (longlong *)(param_1 + 0x10f20);
              do {
                if (*plVar12 != 0) {
                  uVar8 = fmod_os_sleep(*plVar12,0);
                  if ((int)uVar8 != 0) {
                    return uVar8;
                  }
                  *plVar12 = 0;
                }
                uVar10 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar10;
                plVar12 = plVar12 + 1;
              } while ((int)uVar10 < 0x17);
              puVar1 = (undefined8 *)(param_1 + 0x11160);
              puVar5 = (undefined8 *)*puVar1;
              while (puVar5 != puVar1) {
                uVar8 = fmod_fft_init(puVar5);
                if ((int)uVar8 != 0) {
                  return uVar8;
                }
                puVar5 = (undefined8 *)*puVar1;
              }
              uVar8 = fmod_geometry_mgr_init(param_1 + 0x11e30);
              if ((int)uVar8 == 0) {
                *(undefined1 *)(param_1 + 8) = 0;
              }
            }
          }
          return uVar8;
        }
        puVar5 = (undefined8 *)*puVar1;
        uVar8 = fmod_reverbi_release(puVar1[2],1);
        puVar1 = puVar5;
      } while ((int)uVar8 == 0);
      return uVar8;
    }
    lVar4 = *(longlong *)
             (*(longlong *)(param_1 + 0x121d8) + -8 + (longlong)*(int *)(param_1 + 0x121e0) * 8);
    FUN_18081cd10(param_1,0x11);
    iVar6 = *(int *)(lVar4 + 0x20);
    lVar2 = (longlong)iVar6 * 8;
    lVar3 = (longlong)*(int *)(param_1 + 0x121e0) * 8 + -8;
    iVar13 = *(int *)(param_1 + 0x121e0) + -1;
    *(undefined8 *)(*(longlong *)(param_1 + 0x121d8) + lVar2) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x121d8) + lVar3);
    *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x121d8) + lVar2) + 0x20) = iVar6;
    if ((-1 < iVar13) && (iVar13 < *(int *)(param_1 + 0x121e0))) {
      iVar6 = (*(int *)(param_1 + 0x121e0) - iVar13) + -1;
      if (0 < iVar6) {
        _Dst = (void *)(*(longlong *)(param_1 + 0x121d8) + lVar3);
        memmove(_Dst,(void *)((longlong)_Dst + 8),(longlong)iVar6 << 3);
      }
      *(int *)(param_1 + 0x121e0) = *(int *)(param_1 + 0x121e0) + -1;
    }
    FUN_18081ce70(param_1,0x11);
    uVar8 = FUN_180865d40(param_1 + 0x720,*(undefined8 *)(lVar4 + 0x10),1);
    if ((int)uVar8 != 0) break;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),lVar4,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x40e,1);
    iVar6 = *(int *)(param_1 + 0x121e0);
  }
  return uVar8;
}




/* FUN_18081eb40 @ 0x18081eb40 */

undefined8 FUN_18081eb40(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined8 uVar1;
  
  if (param_3 == 0) {
    return 0x1f;
  }
  uVar1 = fmod_channelgroup_returnbus_fader();
  return uVar1;
}




/* FUN_18081eb60 @ 0x18081eb60 */

undefined8 FUN_18081eb60(longlong param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = (longlong *)(param_1 + 0x12168);
  if (*plVar1 != 0) {
    return 0x1c;
  }
  uVar2 = fmod_profile_init(plVar1,0,0x2430);
  if ((int)uVar2 == 0) {
    uVar2 = fmod_profile_remotefile_close(*plVar1);
    return uVar2;
  }
  return uVar2;
}




/* FUN_18081ebb0 @ 0x18081ebb0 */

undefined8 FUN_18081ebb0(longlong param_1,longlong param_2,longlong *param_3)

{
  undefined8 uVar1;
  
  if ((param_3 == (longlong *)0x0) || (*param_3 = 0, param_2 == 0)) {
    uVar1 = 0x1f;
  }
  else {
    if (*(longlong *)(param_1 + 0x10e08) == 0) {
      return 0x43;
    }
    uVar1 = fmod_pluginfactory_create_18084d2f0(*(longlong *)(param_1 + 0x10e08),0,param_2,param_3);
    if ((int)uVar1 == 0) {
      *(longlong *)(*param_3 + 0xa8) = param_1;
      return 0;
    }
  }
  return uVar1;
}




/* FUN_18081ec30 @ 0x18081ec30 */

undefined8 FUN_18081ec30(longlong param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 uVar1;
  longlong local_res8;
  
  local_res8 = 0;
  if (*(longlong *)(param_1 + 0x10e08) == 0) {
    return 0x43;
  }
  if (param_3 == (longlong *)0x0) {
    return 0x1f;
  }
  *param_3 = 0;
  uVar1 = FUN_18084c4b0(*(undefined8 *)(param_1 + 0x10e08),param_2,&local_res8);
  if ((int)uVar1 == 0) {
    uVar1 = fmod_pluginfactory_create_18084d2f0(*(undefined8 *)(param_1 + 0x10e08),local_res8,0,param_3);
    if ((int)uVar1 == 0) {
      LOCK();
      *(uint *)(*param_3 + 100) = *(uint *)(*param_3 + 100) | 4;
      UNLOCK();
      *(int *)(local_res8 + 0x44) = *(int *)(local_res8 + 0x44) + 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}




/* fmod_mixer_unit_create @ 0x18081ecd0 */

undefined8 fmod_mixer_unit_create(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 local_res8;
  undefined8 local_48;
  char *local_40;
  undefined8 local_38;
  int local_30;
  undefined8 local_2c;
  undefined8 local_24;
  undefined8 local_1c;
  undefined8 local_14;
  undefined4 local_c;
  
  if (*(longlong *)(param_1 + 0x10e08) == 0) {
    return 0x43;
  }
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = 0;
    local_30 = (int)param_2;
    if ((local_30 != 0) && (local_30 < 0x25)) {
      if (local_30 != 1) {
        local_res8 = 0;
        uVar1 = FUN_18084c500(*(undefined8 *)(param_1 + 0x10e08),param_2,&local_res8);
        if ((int)uVar1 != 0) {
          return uVar1;
        }
        uVar1 = fmod_pluginfactory_create_18084d2f0(*(undefined8 *)(param_1 + 0x10e08),local_res8,0,param_3);
        return uVar1;
      }
      local_48 = 0;
      local_38 = 0;
      local_2c = 0;
      local_24 = 0;
      local_1c = 0;
      local_14 = 0;
      local_c = 0;
      local_40 = "FMOD Mixer unit";
      uVar1 = FUN_18081beb0(param_1,&local_48,0,param_3,(char)param_2);
      if ((int)uVar1 != 0) {
        return uVar1;
      }
      return uVar1;
    }
  }
  return 0x1f;
}




/* fmod_systemi_start @ 0x18081ede0 */

ulonglong fmod_systemi_start(longlong param_1,void *param_2,uint param_3,int *param_4,longlong *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  int iVar10;
  void *_Dst;
  longlong lVar11;
  undefined8 *puVar12;
  longlong *local_res8;
  ulonglong in_stack_fffffffffffffdf0;
  undefined8 *puVar13;
  int local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0 [2];
  undefined8 local_1e8 [5];
  undefined4 *puStack_1c0;
  undefined4 local_1b8;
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
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 8) == '\0') {
    return 0x43;
  }
  if ((param_5 == (longlong *)0x0) || ((param_2 == (void *)0x0 && ((param_3 >> 10 & 1) == 0)))) {
    return 0x1f;
  }
  puVar12 = (undefined8 *)0x0;
  if (param_4 != (int *)0x0) {
    iVar10 = *param_4;
    if (0xdc < iVar10 - 4U) {
      return 0x1f;
    }
    if (((longlong)iVar10 & 3U) != 0) {
      return 0x1f;
    }
    memset(local_1e8,0,0xe0);
    memcpy(local_1e8,param_4,(longlong)iVar10);
    if ((param_4[0xc] == 0) && ((*(byte *)(param_4 + 10) & 1) != 0)) {
      local_1f0[0] = (undefined4)(*(ulonglong *)(param_4 + 10) >> 1);
      puStack_1c0 = local_1f0;
      local_1b8 = 1;
    }
    puVar12 = local_1e8;
  }
  *param_5 = 0;
  if ((param_3 >> 0x10 & 1) != 0) {
    local_1f4 = 0;
    if ((char)param_3 < '\0') {
      lVar6 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x198,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x1003
                            ,0);
      if (lVar6 == 0) {
        return 0x26;
      }
      plVar7 = (longlong *)FUN_18084e440(lVar6);
      if (plVar7 == (longlong *)0x0) {
        return 0x26;
      }
      *param_5 = (longlong)plVar7;
    }
    else {
      local_res8 = (longlong *)0x0;
      uVar8 = FUN_180886ce0(*(undefined8 *)(param_1 + 0x6b8),0,0,&local_res8);
      if ((int)uVar8 != 0) {
        return uVar8;
      }
      *param_5 = (longlong)local_res8;
      plVar7 = local_res8;
    }
    local_res8 = (longlong *)((ulonglong)local_res8 & 0xffffffff00000000);
    iVar10 = 0x128;
    local_1f8 = 0;
    if (puVar12 != (undefined8 *)0x0) {
      iVar10 = *(int *)(puVar12 + 6) * 4 + 0x128;
      if (puVar12[10] != 0) {
        iVar4 = FUN_1808459e0();
        local_res8 = (longlong *)CONCAT44(local_res8._4_4_,iVar4 + 1);
        iVar10 = iVar10 + iVar4 + 1;
      }
      if (puVar12[0xb] != 0) {
        local_1f8 = FUN_1808459e0();
        local_1f8 = local_1f8 + 1;
        iVar10 = iVar10 + local_1f8;
      }
    }
    lVar6 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar10,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x1033,0
                         );
    plVar7[0x21] = lVar6;
    if (lVar6 == 0) {
      return 0x26;
    }
    if ((param_3 & 0x10000800) == 0) {
      if (param_2 != (void *)0x0) {
        iVar10 = FUN_1808459e0(param_2);
        puVar13 = (undefined8 *)plVar7[0x21];
        uVar9 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),iVar10 + 1,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",
                              0x1041,0,in_stack_fffffffffffffdf0 & 0xffffffffffffff00,1);
        *puVar13 = uVar9;
        memcpy(*(void **)plVar7[0x21],param_2,(longlong)(iVar10 + 1));
      }
    }
    else {
      *(void **)(lVar6 + 0x30) = param_2;
    }
    *(undefined4 *)(plVar7[0x21] + 8) = *(undefined4 *)(param_1 + 0x1132c);
    *(undefined4 *)(plVar7[0x21] + 0xc) = *(undefined4 *)(param_1 + 0x11330);
    *(uint *)((longlong)plVar7 + 0x2c) = param_3;
    plVar7[0x1b] = param_1;
    LOCK();
    *(undefined4 *)(plVar7 + 0x22) = 1;
    UNLOCK();
    if (puVar12 == (undefined8 *)0x0) {
      plVar7[0x19] = 0;
      *(undefined1 *)(plVar7[0x21] + 0x118) = 0;
    }
    else {
      lVar6 = plVar7[0x21];
      plVar7[0x19] = puVar12[0xd];
      uVar9 = puVar12[1];
      *(undefined8 *)(lVar6 + 0x38) = *puVar12;
      *(undefined8 *)(lVar6 + 0x40) = uVar9;
      uVar9 = puVar12[3];
      *(undefined8 *)(lVar6 + 0x48) = puVar12[2];
      *(undefined8 *)(lVar6 + 0x50) = uVar9;
      uVar9 = puVar12[5];
      *(undefined8 *)(lVar6 + 0x58) = puVar12[4];
      *(undefined8 *)(lVar6 + 0x60) = uVar9;
      uVar9 = puVar12[7];
      *(undefined8 *)(lVar6 + 0x68) = puVar12[6];
      *(undefined8 *)(lVar6 + 0x70) = uVar9;
      uVar9 = puVar12[9];
      *(undefined8 *)(lVar6 + 0x78) = puVar12[8];
      *(undefined8 *)(lVar6 + 0x80) = uVar9;
      uVar9 = puVar12[0xb];
      *(undefined8 *)(lVar6 + 0x88) = puVar12[10];
      *(undefined8 *)(lVar6 + 0x90) = uVar9;
      uVar9 = puVar12[0xd];
      *(undefined8 *)(lVar6 + 0x98) = puVar12[0xc];
      *(undefined8 *)(lVar6 + 0xa0) = uVar9;
      uVar9 = puVar12[0xf];
      *(undefined8 *)(lVar6 + 0xa8) = puVar12[0xe];
      *(undefined8 *)(lVar6 + 0xb0) = uVar9;
      uVar9 = puVar12[0x11];
      *(undefined8 *)(lVar6 + 0xb8) = puVar12[0x10];
      *(undefined8 *)(lVar6 + 0xc0) = uVar9;
      uVar9 = puVar12[0x13];
      *(undefined8 *)(lVar6 + 200) = puVar12[0x12];
      *(undefined8 *)(lVar6 + 0xd0) = uVar9;
      uVar9 = puVar12[0x15];
      *(undefined8 *)(lVar6 + 0xd8) = puVar12[0x14];
      *(undefined8 *)(lVar6 + 0xe0) = uVar9;
      uVar9 = puVar12[0x17];
      *(undefined8 *)(lVar6 + 0xe8) = puVar12[0x16];
      *(undefined8 *)(lVar6 + 0xf0) = uVar9;
      uVar1 = *(undefined4 *)((longlong)puVar12 + 0xc4);
      uVar2 = *(undefined4 *)(puVar12 + 0x19);
      uVar3 = *(undefined4 *)((longlong)puVar12 + 0xcc);
      *(undefined4 *)(lVar6 + 0xf8) = *(undefined4 *)(puVar12 + 0x18);
      *(undefined4 *)(lVar6 + 0xfc) = uVar1;
      *(undefined4 *)(lVar6 + 0x100) = uVar2;
      *(undefined4 *)(lVar6 + 0x104) = uVar3;
      uVar1 = *(undefined4 *)((longlong)puVar12 + 0xd4);
      uVar2 = *(undefined4 *)(puVar12 + 0x1b);
      uVar3 = *(undefined4 *)((longlong)puVar12 + 0xdc);
      *(undefined4 *)(lVar6 + 0x108) = *(undefined4 *)(puVar12 + 0x1a);
      *(undefined4 *)(lVar6 + 0x10c) = uVar1;
      *(undefined4 *)(lVar6 + 0x110) = uVar2;
      *(undefined4 *)(lVar6 + 0x114) = uVar3;
      *(undefined1 *)(plVar7[0x21] + 0x118) = 1;
      if (puVar12[0x17] != 0) {
        (**(code **)(*plVar7 + 0xd8))(plVar7);
      }
      lVar6 = plVar7[0x21];
      local_1f4 = *(undefined4 *)((longlong)puVar12 + 0xd4);
      _Dst = (void *)(lVar6 + 0x128);
      if (*(int *)(lVar6 + 0x68) != 0) {
        memcpy(_Dst,*(void **)(lVar6 + 0x60),(longlong)*(int *)(lVar6 + 0x68) << 2);
        *(void **)(plVar7[0x21] + 0x60) = _Dst;
        lVar6 = plVar7[0x21];
        _Dst = (void *)((longlong)_Dst + (longlong)*(int *)(lVar6 + 0x68) * 4);
      }
      if (*(longlong *)(lVar6 + 0x88) != 0) {
        lVar11 = (longlong)(int)local_res8;
        FUN_1808457a0(_Dst,*(longlong *)(lVar6 + 0x88),(ulonglong)local_res8 & 0xffffffff);
        *(void **)(plVar7[0x21] + 0x88) = _Dst;
        _Dst = (void *)((longlong)_Dst + lVar11);
      }
      if (*(longlong *)(plVar7[0x21] + 0x90) != 0) {
        FUN_1808457a0(_Dst,*(longlong *)(plVar7[0x21] + 0x90),local_1f8);
        *(void **)(plVar7[0x21] + 0x90) = _Dst;
      }
    }
    uVar5 = fmod_async_nonblocking_thread(local_1f4,plVar7[0x21] + 0x10);
    if (uVar5 == 0) {
      lVar6 = *(longlong *)(plVar7[0x21] + 0x10);
      uVar9 = *(undefined8 *)(lVar6 + 0x168);
      FUN_180842320(uVar9);
      *(longlong **)(plVar7[0x21] + 0x28) = plVar7;
      lVar11 = plVar7[0x21];
      plVar7 = (longlong *)(lVar11 + 0x18);
      *(undefined8 *)(lVar11 + 0x20) = *(undefined8 *)(lVar6 + 0x158);
      *plVar7 = lVar6 + 0x150;
      *(longlong **)(lVar6 + 0x158) = plVar7;
      **(undefined8 **)(lVar11 + 0x20) = plVar7;
      FUN_1808423c0(uVar9);
      if (*(longlong *)(lVar6 + 0x128) != 0) {
        FUN_180842bd0();
        return 0;
      }
      return 0;
    }
    LOCK();
    *(undefined4 *)(plVar7 + 0x22) = 2;
    UNLOCK();
    (**(code **)(*plVar7 + 0x18))(plVar7,CONCAT71((int7)((ulonglong)*plVar7 >> 8),1));
    *param_5 = 0;
    return (ulonglong)uVar5;
  }
  if (puVar12 == (undefined8 *)0x0) {
    puVar13 = (undefined8 *)0x0;
  }
  else {
    local_108 = *puVar12;
    uStack_100 = puVar12[1];
    local_f8 = puVar12[2];
    uStack_f0 = puVar12[3];
    local_e8 = puVar12[4];
    uStack_e0 = puVar12[5];
    local_d8 = puVar12[6];
    uStack_d0 = puVar12[7];
    local_c8 = puVar12[8];
    uStack_c0 = puVar12[9];
    local_b8 = puVar12[10];
    uStack_b0 = puVar12[0xb];
    local_a8 = puVar12[0xc];
    uStack_a0 = puVar12[0xd];
    local_98 = puVar12[0xe];
    uStack_90 = puVar12[0xf];
    local_88 = puVar12[0x10];
    uStack_80 = puVar12[0x11];
    local_78 = puVar12[0x12];
    uStack_70 = puVar12[0x13];
    local_68 = puVar12[0x14];
    uStack_60 = puVar12[0x15];
    local_48 = puVar12[0x18];
    uStack_40 = puVar12[0x19];
    local_58 = puVar12[0x16];
    uStack_50 = puVar12[0x17];
    local_38 = *(undefined4 *)(puVar12 + 0x1a);
    uStack_34 = *(undefined4 *)((longlong)puVar12 + 0xd4);
    uStack_30 = *(undefined4 *)(puVar12 + 0x1b);
    uStack_2c = *(undefined4 *)((longlong)puVar12 + 0xdc);
    puVar13 = &local_108;
  }
  uVar5 = fmod_systemi_sound_open(param_1,param_2,param_3,*(undefined4 *)(param_1 + 0x1132c),
                        *(undefined4 *)(param_1 + 0x11330),puVar13,1,param_5);
  uVar8 = (ulonglong)uVar5;
  if ((longlong *)*param_5 == (longlong *)0x0) {
    return uVar8;
  }
  if (puVar12 == (undefined8 *)0x0) {
    return uVar8;
  }
  if (puVar12[0x17] != 0) {
    (**(code **)(*(longlong *)*param_5 + 0xd8))();
    return uVar8;
  }
  return uVar8;
}




/* FUN_18081f420 @ 0x18081f420 */

void FUN_18081f420(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  FUN_1808441a0(*(undefined8 *)(param_1 + 0x170),param_2,1,param_3,param_4);
  return;
}




/* FUN_18081f470 @ 0x18081f470 */

void FUN_18081f470(longlong param_1,int *param_2)

{
  (**(code **)(**(longlong **)(param_1 + 0x170) + 0x10))();
  if (param_2 != (int *)0x0) {
    *param_2 = *param_2 - *(int *)(param_1 + 0x110);
  }
  return;
}




/* FUN_18081f4b0 @ 0x18081f4b0 */

void FUN_18081f4b0(longlong param_1,int *param_2)

{
  FUN_180844ab0(*(undefined8 *)(param_1 + 0x170));
  if (param_2 != (int *)0x0) {
    *param_2 = *param_2 - *(int *)(param_1 + 0x110);
  }
  return;
}




/* fmod_systemi_set_driver_180866460 @ 0x18081f510 */

int fmod_systemi_set_driver_180866460(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int local_res8 [2];
  undefined8 local_res10;
  longlong local_res18;
  longlong local_res20;
  undefined8 local_58 [4];
  
  if (param_1 != 0) {
    FUN_18081cd10(param_1,0x16);
  }
  if ((param_2 == (longlong *)0x0) || (*(short *)((longlong)param_2 + 0x1fc) == -1)) {
    iVar4 = 0x1f;
  }
  else {
    for (plVar2 = *(longlong **)(param_1 + 0x6c0);
        (plVar2 != (longlong *)(param_1 + 0x6c0) &&
        (*(int *)((longlong)plVar2 + 0x34) != (int)*(short *)((longlong)param_2 + 0x1fc)));
        plVar2 = (longlong *)*plVar2) {
    }
    local_res10 = 0;
    iVar4 = (**(code **)(*param_2 + 0x120))(param_2,0xffffffff,&local_res10);
    if (iVar4 == 0) {
      iVar4 = FUN_180836db0(plVar2[2],local_res10,0,4);
      if (iVar4 == 0) {
        if (*(char *)((longlong)param_2 + 0x1fe) == '\0') {
          local_res18 = 0;
          iVar4 = (**(code **)(*(longlong *)param_2[4] + 0x120))
                            ((longlong *)param_2[4],0xfffffffd,&local_res18);
          if (iVar4 != 0) goto LAB_18081f77b;
          local_res8[0] = 0;
          iVar4 = FUN_180837e00(local_res10,local_res8,0,1);
          uVar3 = DAT_180b26e1c;
          if (iVar4 != 0) goto LAB_18081f77b;
          iVar5 = 0;
          if (0 < local_res8[0]) {
            do {
              local_res20 = 0;
              local_58[0] = 0;
              iVar4 = FUN_180838140(local_res10,iVar5,&local_res20,local_58,0,1);
              if ((iVar4 != 0) ||
                 ((local_res20 == local_res18 &&
                  (iVar4 = FUN_18083f970(local_58[0],uVar3,0,1,0), iVar4 != 0))))
              goto LAB_18081f77b;
              iVar5 = iVar5 + 1;
            } while (iVar5 < local_res8[0]);
          }
        }
        plVar1 = plVar2 + 7;
        *(int *)plVar1 = (int)*plVar1 + -1;
        if ((int)*plVar1 == 0) {
          *(longlong *)plVar2[1] = *plVar2;
          *(longlong *)(*plVar2 + 8) = plVar2[1];
          plVar2[1] = (longlong)plVar2;
          *plVar2 = (longlong)plVar2;
          iVar4 = fmod_output_init(*(undefined8 *)(param_1 + 0x670),plVar2);
          if ((iVar4 != 0) || (iVar4 = (**(code **)(*(longlong *)plVar2[2] + 0x10))(), iVar4 != 0))
          goto LAB_18081f77b;
          *(longlong *)plVar2[1] = *plVar2;
          *(longlong *)(*plVar2 + 8) = plVar2[1];
          plVar2[1] = (longlong)plVar2;
          *plVar2 = (longlong)plVar2;
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),plVar2,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",5000,1);
        }
        *(undefined2 *)((longlong)param_2 + 0x1fc) = 0xffff;
        *(undefined1 *)((longlong)param_2 + 0x1fe) = 0;
        iVar4 = 0;
      }
    }
  }
LAB_18081f77b:
  if ((param_1 != 0) && (param_1 != 0)) {
    FUN_18081ce70(param_1,0x16);
  }
  return iVar4;
}




/* FUN_18081f7c0 @ 0x18081f7c0 */

undefined8 FUN_18081f7c0(undefined8 param_1,longlong param_2)

{
  *(undefined1 *)(param_2 + 0x24) = 1;
  return 0;
}




/* FUN_18081f7d0 @ 0x18081f7d0 */

undefined8
FUN_18081f7d0(longlong param_1,uint param_2,undefined8 *param_3,undefined8 *param_4,
             undefined8 *param_5,undefined8 *param_6)

{
  longlong lVar1;
  
  if (7 < param_2) {
    return 0x1f;
  }
  if (param_3 != (undefined8 *)0x0) {
    lVar1 = ((longlong)(int)param_2 + 0x261) * 0x70;
    *param_3 = *(undefined8 *)(lVar1 + param_1);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(lVar1 + 8 + param_1);
  }
  lVar1 = (longlong)(int)param_2 * 0x70;
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = *(undefined8 *)(lVar1 + 0x10a88 + param_1);
    *(undefined4 *)(param_4 + 1) = *(undefined4 *)(lVar1 + 0x10a90 + param_1);
  }
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = *(undefined8 *)(lVar1 + param_1 + 0x10ab8);
    *(undefined4 *)(param_5 + 1) = *(undefined4 *)(lVar1 + param_1 + 0x10ac0);
  }
  if (param_6 != (undefined8 *)0x0) {
    *param_6 = *(undefined8 *)(lVar1 + param_1 + 0x10aa0);
    *(undefined4 *)(param_6 + 1) = *(undefined4 *)(lVar1 + param_1 + 0x10aa8);
  }
  return 0;
}




/* FUN_18081f880 @ 0x18081f880 */

undefined8 FUN_18081f880(longlong param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x10df0);
  return 0;
}




/* FUN_18081f8a0 @ 0x18081f8a0 */

undefined8
FUN_18081f8a0(longlong param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x10dfc);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x10df4);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x10df8);
  }
  return 0;
}




/* FUN_18081f8d0 @ 0x18081f8d0 */

undefined8 FUN_18081f8d0(longlong param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  if (param_2 != (int *)0x0) {
    iVar1 = *param_2;
    if ((iVar1 - 0x31U < 0x38) && (((longlong)iVar1 & 3U) == 0)) {
      uVar2 = param_2[8];
      if (uVar2 < 0x21) {
        lVar3 = *(longlong *)(param_2 + 0xc);
        memcpy(param_2,(void *)(param_1 + 0x11000),(longlong)iVar1);
        *(longlong *)(param_2 + 0xc) = lVar3;
        *param_2 = iVar1;
        if ((lVar3 != 0) && (0 < (int)uVar2)) {
          lVar3 = 0;
          do {
            *(undefined4 *)(*(longlong *)(param_2 + 0xc) + lVar3 * 4) =
                 *(undefined4 *)(param_1 + 0x11da8 + lVar3 * 4);
            lVar3 = lVar3 + 1;
          } while (lVar3 < (int)uVar2);
        }
        return 0;
      }
    }
  }
  return 0x1f;
}




/* FUN_18081f980 @ 0x18081f980 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_18081f980(longlong param_1,undefined4 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong local_10;
  
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  local_18 = 0;
  local_28 = 0;
  uStack_20 = 0;
  if (param_2 == (undefined4 *)0x0) {
    uVar2 = 0x1f;
  }
  else {
    iVar1 = FUN_18084d5e0(param_1 + 0x6e4,&local_28);
    if (iVar1 == 0) {
      *param_2 = (undefined4)local_28;
    }
    iVar1 = FUN_18084d5e0(param_1 + 0x11d6c,(longlong)&local_28 + 4);
    if (iVar1 == 0) {
      param_2[1] = local_28._4_4_;
    }
    iVar1 = FUN_18084d5e0(param_1 + 0x11ff0,&uStack_20);
    if (iVar1 == 0) {
      param_2[2] = (undefined4)uStack_20;
    }
    iVar1 = FUN_18084d5e0(param_1 + 0x11070,(longlong)&uStack_20 + 4);
    if (iVar1 == 0) {
      param_2[3] = uStack_20._4_4_;
    }
    iVar1 = FUN_18084d5e0(param_1 + 0x109f8,&local_18);
    if (iVar1 == 0) {
      param_2[4] = (undefined4)local_18;
    }
    iVar1 = FUN_18084d5e0(param_1 + 0x10a34,(longlong)&local_18 + 4);
    if (iVar1 == 0) {
      param_2[5] = local_18._4_4_;
    }
    uVar2 = 0;
  }
  return uVar2;
}




/* FUN_18081faa0 @ 0x18081faa0 */

undefined8 FUN_18081faa0(int param_1)

{
  if (1000 < param_1) {
switchD_18081fac6_default:
    return 0;
  }
  if (param_1 == 1000) {
switchD_18081fac6_caseD_3:
    return 2;
  }
  switch(param_1) {
  case 2:
    return 1;
  case 3:
    goto switchD_18081fac6_caseD_3;
  case 4:
    return 4;
  case 5:
    return 5;
  case 6:
    return 6;
  case 7:
    return 8;
  case 8:
    return 0xc;
  default:
    goto switchD_18081fac6_default;
  }
}




/* FUN_18081fb20 @ 0x18081fb20 */

undefined8 FUN_18081fb20(longlong param_1,undefined4 *param_2,longlong param_3)

{
  undefined8 uVar1;
  
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1e4);
  }
  if (param_3 != 0) {
    uVar1 = FUN_1808618e0(*(undefined8 *)(*(longlong *)(param_1 + 0x6b8) + 0x40),param_3);
    return uVar1;
  }
  return 0;
}




/* FUN_18081fb50 @ 0x18081fb50 */

undefined8 FUN_18081fb50(longlong param_1,undefined4 *param_2,uint *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x6d8);
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = *(uint *)(param_1 + 0x6dc) / *(uint *)(param_1 + 0x6d8);
  }
  return 0;
}




/* FUN_18081fb80 @ 0x18081fb80 */

undefined8 FUN_18081fb80(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_res18 [2];
  
  if (param_3 == (undefined8 *)0x0) {
    return 0x1f;
  }
  uVar1 = FUN_18084c4b0(*(undefined8 *)(param_1 + 0x10e08),param_2,local_res18);
  if ((int)uVar1 == 0) {
    uVar1 = 0;
    *param_3 = *local_res18[0];
  }
  return uVar1;
}




/* FUN_18081fbd0 @ 0x18081fbd0 */

undefined8 FUN_18081fbd0(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 *local_res8 [4];
  
  if (*(longlong *)(param_1 + 0x10e08) == 0) {
    return 0x43;
  }
  if ((param_3 == (undefined8 *)0x0) || ((*param_3 = 0, -1 < param_2 && (0x22 < param_2 - 2U)))) {
    uVar1 = 0x1f;
  }
  else {
    local_res8[0] = (undefined8 *)0x0;
    uVar1 = FUN_18084c500(*(undefined8 *)(param_1 + 0x10e08),param_2,local_res8);
    if ((int)uVar1 == 0) {
      *param_3 = *local_res8[0];
      return 0;
    }
  }
  return uVar1;
}




/* FUN_18081fc40 @ 0x18081fc40 */

undefined8 FUN_18081fc40(longlong param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  *param_2 = *(undefined4 *)(param_1 + 0x680);
  return 0;
}




/* FUN_18081fc60 @ 0x18081fc60 */

undefined8
FUN_18081fc60(longlong param_1,int param_2,void *param_3,int param_4,undefined8 *param_5,
             int *param_6,int *param_7,int *param_8)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  if (((*(char *)(param_1 + 8) != '\0') ||
      (uVar4 = FUN_180866840(param_1,*(undefined4 *)(param_1 + 0x678),
                             *(undefined4 *)(param_1 + 0x67c)), (int)uVar4 == 0)) &&
     (uVar4 = FUN_180866000(param_1), (int)uVar4 == 0)) {
    lVar1 = *(longlong *)(param_1 + 0x670);
    iVar3 = 0;
    if (*(code **)(lVar1 + 0x338) != (code *)0x0) {
      lVar5 = lVar1 + 8;
      if (lVar1 == 0) {
        lVar5 = 0;
      }
      uVar4 = (**(code **)(lVar1 + 0x338))(lVar5);
      iVar3 = local_18;
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    if ((param_2 < 0) || (iVar3 <= param_2)) {
      uVar4 = 0x1f;
    }
    else if ((*(char *)(param_1 + 8) != '\0') ||
            (uVar4 = FUN_180866840(param_1,*(undefined4 *)(param_1 + 0x678),
                                   *(undefined4 *)(param_1 + 0x67c)), (int)uVar4 == 0)) {
      if (*(longlong *)(*(longlong *)(param_1 + 0x670) + 0x340) != 0) {
        local_c = 0;
        local_14 = 0;
        local_10 = 0;
        if (param_3 != (void *)0x0) {
          memset(param_3,0,(longlong)param_4);
        }
        if (param_5 != (undefined8 *)0x0) {
          *param_5 = 0;
          param_5[1] = 0;
        }
        lVar1 = *(longlong *)(param_1 + 0x670);
        lVar5 = lVar1 + 8;
        if (lVar1 == 0) {
          lVar5 = 0;
        }
        uVar4 = (**(code **)(lVar1 + 0x340))
                          (lVar5,param_2,param_3,param_4,param_5,&local_c,&local_10,&local_14);
        iVar2 = local_10;
        iVar3 = local_14;
        if ((int)uVar4 != 0) {
          return uVar4;
        }
        if (local_14 == 0) {
          if (local_10 == 0) {
            iVar2 = 3;
            iVar3 = 2;
          }
          else {
            iVar3 = FUN_18081faa0(local_10);
          }
        }
        else {
          iVar2 = FUN_180820360(local_14);
        }
        if (local_c == 0) {
          local_c = 48000;
        }
        if (param_7 != (int *)0x0) {
          *param_7 = iVar2;
        }
        if (param_8 != (int *)0x0) {
          *param_8 = iVar3;
        }
        if (param_6 != (int *)0x0) {
          *param_6 = local_c;
        }
      }
      uVar4 = 0;
    }
  }
  return uVar4;
}




/* FUN_18081fe50 @ 0x18081fe50 */

undefined8
FUN_18081fe50(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = *(undefined8 *)(param_1 + 0x10fe8);
  }
  if (param_3 != (undefined8 *)0x0) {
    *param_3 = *(undefined8 *)(param_1 + 0x10ff0);
  }
  if (param_4 != (undefined8 *)0x0) {
    *param_4 = *(undefined8 *)(param_1 + 0x10ff8);
  }
  return 0;
}




/* FUN_18081fe90 @ 0x18081fe90 */

undefined8 FUN_18081fe90(uint param_1,longlong *param_2)

{
  longlong lVar1;
  
  if ((((param_2 != (longlong *)0x0) && (*param_2 = 0, -1 < (int)param_1)) && (param_1 < 8)) &&
     (lVar1 = *(longlong *)(PTR_DAT_180ceb350 + (ulonglong)param_1 * 8 + 0x160), *param_2 = lVar1,
     lVar1 != 0)) {
    return 0;
  }
  return 0x1f;
}




/* FUN_18081fed0 @ 0x18081fed0 */

undefined8 FUN_18081fed0(longlong param_1,longlong *param_2)

{
  if (param_2 == (longlong *)0x0) {
    return 0x1f;
  }
  if (*(longlong *)(param_1 + 0x110d8) == 0) {
    *param_2 = 0;
    return 0x43;
  }
  *param_2 = *(longlong *)(param_1 + 0x110d8);
  return 0;
}




/* FUN_18081ff00 @ 0x18081ff00 */

undefined8 FUN_18081ff00(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  if (*(char *)(param_1 + 8) == '\0') {
    uVar2 = FUN_180866840(param_1,*(undefined4 *)(param_1 + 0x678),*(undefined4 *)(param_1 + 0x67c))
    ;
    if ((int)uVar2 != 0) {
      *param_2 = 0;
      return uVar2;
    }
  }
  uVar2 = FUN_180866000(param_1);
  if ((int)uVar2 == 0) {
    lVar1 = *(longlong *)(param_1 + 0x670);
    if (*(code **)(lVar1 + 0x338) != (code *)0x0) {
      lVar3 = lVar1 + 8;
      if (lVar1 == 0) {
        lVar3 = 0;
      }
                    /* WARNING: Could not recover jumptable at 0x00018081ff8b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(lVar1 + 0x338))(lVar3,param_2);
      return uVar2;
    }
    uVar2 = 0;
    *param_2 = 0;
  }
  return uVar2;
}




/* FUN_18081ffa0 @ 0x18081ffa0 */

undefined8 FUN_18081ffa0(longlong param_1,int param_2,longlong param_3)

{
  undefined8 uVar1;
  
  if (param_3 != 0) {
    if ((*(char *)(param_1 + 9) == '\0') && (uVar1 = fmod_systemi_update(), (int)uVar1 != 0)) {
      return uVar1;
    }
    if (param_2 == 0) {
      FUN_18084c5f0(*(undefined8 *)(param_1 + 0x10e08),param_3);
      return 0;
    }
    if (param_2 == 1) {
      FUN_18084c570(*(undefined8 *)(param_1 + 0x10e08),param_3);
      return 0;
    }
    if (param_2 == 2) {
      FUN_18084c5a0(*(undefined8 *)(param_1 + 0x10e08),param_3);
      return 0;
    }
  }
  return 0x1f;
}




/* FUN_180820060 @ 0x180820060 */

undefined8 FUN_180820060(longlong param_1,int *param_2)

{
  if (param_2 == (int *)0x0) {
    return 0x1f;
  }
  if (*(int *)(param_1 + 0x678) == 0) {
    FUN_180887100(param_2);
    return 0;
  }
  *param_2 = *(int *)(param_1 + 0x678);
  return 0;
}




/* FUN_1808200a0 @ 0x1808200a0 */

undefined8 FUN_1808200a0(longlong param_1,int param_2,undefined4 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_18084c660(*(undefined8 *)(param_1 + 0x10e08),param_3,param_4);
    return uVar1;
  }
  if (param_2 != 1) {
    if (param_2 != 2) {
      return 0x1f;
    }
    uVar1 = FUN_18084c520(*(undefined8 *)(param_1 + 0x10e08),param_3,param_4);
    return uVar1;
  }
  uVar1 = FUN_18084c460(*(undefined8 *)(param_1 + 0x10e08),param_3,param_4);
  return uVar1;
}




/* FUN_1808200f0 @ 0x1808200f0 */

ulonglong FUN_1808200f0(longlong param_1,int param_2,undefined4 *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar2 = fmod_systemi_get_misc();
  if ((int)uVar2 == 0) {
    if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x694))) {
      if (param_3 != (undefined4 *)0x0) {
        lVar1 = *(longlong *)((longlong)param_2 * 0x38 + 0x30 + *(longlong *)(param_1 + 0x6a0));
        if (lVar1 == 0) {
          *param_3 = 0;
        }
        else {
          *param_3 = *(undefined4 *)(lVar1 + 0x34);
        }
      }
      uVar3 = 0;
      if ((*(byte *)((longlong)param_2 * 0x38 + 0x18 + *(longlong *)(param_1 + 0x6a0)) & 1) == 0) {
        uVar3 = 0x50;
      }
      return (ulonglong)uVar3;
    }
    uVar2 = 0x1f;
  }
  return uVar2;
}




/* FUN_180820190 @ 0x180820190 */

undefined8 FUN_180820190(longlong param_1,uint param_2,float *param_3)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = DAT_180b273b0;
  if (param_3 == (float *)0x0) {
    return 0x1f;
  }
  if (3 < param_2) {
    return 0x3b;
  }
  lVar2 = (longlong)(int)param_2;
  fVar5 = *(float *)(param_1 + (lVar2 + 0x603) * 0x30);
  fVar3 = DAT_180b273b0;
  if ((DAT_180b273b0 <= fVar5) && (fVar3 = fVar5, DAT_180b27500 <= fVar5)) {
    fVar3 = DAT_180b27500;
  }
  *param_3 = fVar3;
  fVar5 = *(float *)(param_1 + 0x12094 + lVar2 * 0x30);
  if (0.0 <= fVar5) {
    if (DAT_180a3b35c <= fVar5) {
      fVar5 = DAT_180a3b35c;
    }
  }
  else {
    fVar5 = 0.0;
  }
  param_3[1] = fVar5;
  fVar3 = DAT_180b272bc;
  fVar5 = *(float *)(param_1 + 0x12098 + lVar2 * 0x30);
  if (0.0 <= fVar5) {
    if (fVar1 <= fVar5) {
      fVar5 = fVar1;
    }
  }
  else {
    fVar5 = 0.0;
  }
  param_3[2] = fVar5;
  fVar6 = DAT_180b27244;
  fVar5 = *(float *)(param_1 + 0x1209c + lVar2 * 0x30);
  fVar4 = fVar3;
  if ((fVar3 <= fVar5) && (fVar4 = fVar5, DAT_180b27500 <= fVar5)) {
    fVar4 = DAT_180b27500;
  }
  param_3[3] = fVar4;
  fVar5 = *(float *)(param_1 + 0x120a0 + lVar2 * 0x30);
  if ((fVar6 <= fVar5) && (fVar6 = fVar5, fVar1 <= fVar5)) {
    fVar6 = fVar1;
  }
  param_3[4] = fVar6;
  fVar5 = *(float *)(param_1 + 0x120a4 + lVar2 * 0x30);
  if (0.0 <= fVar5) {
    if (fVar1 <= fVar5) {
      fVar5 = fVar1;
    }
  }
  else {
    fVar5 = 0.0;
  }
  param_3[5] = fVar5;
  fVar5 = *(float *)(param_1 + 0x120a8 + lVar2 * 0x30);
  if (0.0 <= fVar5) {
    if (fVar1 <= fVar5) {
      fVar5 = fVar1;
    }
  }
  else {
    fVar5 = 0.0;
  }
  param_3[6] = fVar5;
  fVar6 = DAT_180a3b364;
  fVar5 = *(float *)(param_1 + 0x120ac + lVar2 * 0x30);
  fVar4 = fVar3;
  if ((fVar3 <= fVar5) && (fVar4 = fVar5, DAT_180b27474 <= fVar5)) {
    fVar4 = DAT_180b27474;
  }
  param_3[7] = fVar4;
  fVar5 = *(float *)(param_1 + 0x120b0 + lVar2 * 0x30);
  if ((fVar6 <= fVar5) && (fVar6 = fVar5, DAT_180b2725c <= fVar5)) {
    fVar6 = DAT_180b2725c;
  }
  param_3[8] = fVar6;
  fVar5 = *(float *)(param_1 + 0x120b4 + lVar2 * 0x30);
  fVar6 = fVar3;
  if ((fVar3 <= fVar5) && (fVar6 = fVar5, DAT_180b27500 <= fVar5)) {
    fVar6 = DAT_180b27500;
  }
  param_3[9] = fVar6;
  fVar6 = DAT_180a3b368;
  fVar5 = *(float *)(param_1 + 0x120b8 + lVar2 * 0x30);
  fVar4 = 0.0;
  if ((0.0 <= fVar5) && (fVar4 = fVar5, fVar1 <= fVar5)) {
    fVar4 = fVar1;
  }
  param_3[10] = fVar4;
  fVar1 = *(float *)(param_1 + 0x120bc + lVar2 * 0x30);
  if ((fVar6 <= fVar1) && (fVar6 = fVar1, fVar3 <= fVar1)) {
    fVar6 = fVar3;
  }
  param_3[0xb] = fVar6;
  return 0;
}




/* FUN_180820360 @ 0x180820360 */

undefined8 FUN_180820360(undefined4 param_1)

{
  switch(param_1) {
  case 1:
    return 2;
  case 2:
    return 3;
  default:
    return 1;
  case 4:
    return 4;
  case 5:
    return 5;
  case 6:
    return 6;
  case 8:
    return 7;
  case 0xc:
    return 8;
  }
}




/* FUN_1808203e0 @ 0x1808203e0 */

undefined8 FUN_1808203e0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0x1f;
  }
  *param_2 = 0x20227;
  return 0;
}




/* fmod_system_stream_thread @ 0x180820400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * fmod_system_stream_thread(longlong param_1,uint param_2,uint param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined4 *puVar11;
  longlong *plVar12;
  longlong lVar13;
  uint uVar14;
  longlong *plVar15;
  longlong *plVar16;
  int local_res10 [4];
  undefined8 local_res20;
  ulonglong in_stack_ffffffffffffff58;
  ulonglong uVar17;
  int *piVar18;
  undefined8 uVar19;
  undefined8 in_stack_ffffffffffffff60;
  undefined4 uVar21;
  int *piVar20;
  undefined4 uVar22;
  int *piVar23;
  undefined4 uVar24;
  int local_68;
  int local_64;
  int local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  code *local_48;
  
  if (0xfff < param_2) {
    return (longlong *)0x1f;
  }
  if (*(char *)(param_1 + 8) != '\0') {
    return (longlong *)&DAT_0000001b;
  }
  plVar15 = (longlong *)0x0;
  plVar6 = plVar15;
  local_res20 = param_4;
  do {
    plVar5 = (longlong *)fmod_os_get_thread_id(param_1 + ((longlong)(int)plVar6 + 0x21e4) * 8,0);
    uVar21 = (undefined4)((ulonglong)in_stack_ffffffffffffff60 >> 0x20);
    if ((int)plVar5 != 0) {
      return plVar5;
    }
    uVar14 = (int)plVar6 + 1;
    plVar6 = (longlong *)(ulonglong)uVar14;
  } while ((int)uVar14 < 0x17);
  local_54 = *(undefined4 *)(param_1 + 0x11334);
  local_50 = *(undefined4 *)(param_1 + 0x6d4);
  *(uint *)(param_1 + 0x78) = param_3;
  if ((param_3 >> 0x15 & 1) != 0) {
    *(uint *)(param_1 + 0x78) = param_3 | 0x10000;
  }
  lVar13 = 3;
  uVar14 = *(uint *)(param_1 + 0x11058) ^ 0xf30d5eed;
  *(uint *)(param_1 + 0x111d0) = uVar14;
  *(uint *)(param_1 + 0x111d4) = ~uVar14;
  *(uint *)(param_1 + 0x111d8) = uVar14 * 0x2220c267;
  *(uint *)(param_1 + 0x111dc) = ~uVar14 * -0x57dea137;
  puVar9 = (undefined8 *)(param_1 + 0x10fe8);
  do {
    LOCK();
    *puVar9 = 0;
    UNLOCK();
    lVar13 = lVar13 + -1;
    puVar9 = puVar9 + 1;
  } while (lVar13 != 0);
  uVar14 = FUN_180866840(param_1,*(undefined4 *)(param_1 + 0x678),*(undefined4 *)(param_1 + 0x67c));
  if (uVar14 != 0) goto LAB_18082103a;
  in_stack_ffffffffffffff58 = in_stack_ffffffffffffff58 & 0xffffffff00000000;
  lVar13 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x420,
                         "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0xb34,
                         in_stack_ffffffffffffff58);
  if (lVar13 == 0) {
    *(undefined8 *)(param_1 + 0x6b8) = 0;
LAB_180821035:
    uVar14 = 0x26;
  }
  else {
    lVar13 = software(lVar13);
    *(longlong *)(param_1 + 0x6b8) = lVar13;
    if (lVar13 == 0) goto LAB_180821035;
    *(longlong *)(lVar13 + 0x48) = param_1;
    *(undefined4 *)(param_1 + 0x10780) = 0;
    plVar6 = (longlong *)(param_1 + 0x107cfU & 0xfffffffffffffff0);
    in_stack_ffffffffffffff58 = in_stack_ffffffffffffff58 & 0xffffffff00000000;
    plVar6[1] = 0x400;
    *(undefined4 *)(plVar6 + 2) = 0x400;
    plVar6[3] = 0;
    plVar6[4] = 0;
    plVar6[6] = 0;
    plVar6[7] = 0;
    *(longlong **)(param_1 + 0x107b8) = plVar6;
    *plVar6 = param_1;
    *(undefined4 *)(*(longlong *)(param_1 + 0x107b8) + 0x30) = 1;
    *(undefined4 *)(*(longlong *)(param_1 + 0x107b8) + 8) = 0x400;
    *(undefined4 *)(*(longlong *)(param_1 + 0x107b8) + 0xc) = 0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x107b8) + 0x10) = 0x400;
    uVar7 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                          *(int *)(*(longlong *)(param_1 + 0x107b8) + 8) * 8 + 0x10,
                          "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0xb43,
                          in_stack_ffffffffffffff58);
    *(undefined8 *)(*(longlong *)(param_1 + 0x107b8) + 0x18) = uVar7;
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x107b8) + 0x18);
    if (lVar13 == 0) goto LAB_180821035;
    *(ulonglong *)(*(longlong *)(param_1 + 0x107b8) + 0x20) = lVar13 + 0xfU & 0xfffffffffffffff0;
    uVar17 = CONCAT44((int)(in_stack_ffffffffffffff58 >> 0x20),1);
    uVar14 = FUN_180865ee0(param_1 + 0x720,param_1,0x400,0x200,uVar17,CONCAT44(uVar21,0x10),1);
    if (uVar14 == 0) {
      lVar13 = 2;
      uVar17 = uVar17 & 0xffffffff00000000;
      uVar14 = FUN_18081b620(param_1 + 0x108c8,0,0x40000,2,uVar17);
      if (((uVar14 == 0) &&
          (uVar14 = FUN_18081b620(param_1 + 0x10848,0,0x2000,2,uVar17 & 0xffffffff00000000),
          uVar14 == 0)) && (uVar14 = FUN_180823b20(param_1), uVar7 = _UNK_180b28ba8, uVar14 == 0)) {
        piVar18 = (int *)(param_1 + 0x684);
        uVar24 = 0;
        *(undefined8 *)piVar18 = _DAT_180b28ba0;
        *(undefined8 *)(param_1 + 0x68c) = uVar7;
        uVar21 = 0;
        piVar20 = (int *)0x0;
        FUN_18081fc60(param_1,*(undefined4 *)(param_1 + 0x680),0,0,piVar18,0,0,0);
        plVar6 = (longlong *)(param_1 + 0x670);
        lVar10 = *plVar6;
        local_58 = *(uint *)(param_1 + 0x6dc) / *(uint *)(param_1 + 0x6d8);
        local_5c = 0;
        local_48 = *(code **)(lVar10 + 0x348);
        if (local_48 == (code *)0x0) {
LAB_180820918:
          uVar14 = fmod_systemi_speaker_init(param_1,*(undefined4 *)(param_1 + 0x11334),
                                 *(undefined4 *)(param_1 + 0x6d4));
          if (((uVar14 == 0) &&
              ((*(int *)(*plVar6 + 100) == *(int *)(param_1 + 0x6d0) ||
               (uVar14 = fmod_systemi_set_driver_180866460(param_1), uVar14 == 0)))) &&
             ((*(int *)(*(longlong *)(param_1 + 0x670) + 0x334) != 1 ||
              (uVar14 = FUN_180866640(param_1,local_58,local_5c), uVar14 == 0)))) {
            if (param_1 + 0x110d8 == 0) {
              uVar14 = 0x1f;
            }
            else {
              uVar14 = fmod_channelgroup_returnbus_fader(param_1,"FMOD master",param_1 + 0x110d8,1);
              if (uVar14 == 0) {
                lVar10 = *(longlong *)(PTR_DAT_180ceb350 + 0x120);
                if ((undefined8 *)(param_1 + 0x11118) != (undefined8 *)0x0) {
                  uVar17 = (ulonglong)piVar18 & 0xffffffff00000000;
                  lVar8 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x80,
                                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp"
                                        ,0x1163,uVar17);
                  if ((lVar8 != 0) &&
                     (plVar6 = (longlong *)FUN_18082e5d0(lVar8), plVar6 != (longlong *)0x0)) {
                    FUN_180842320(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
                    lVar8 = *(longlong *)(param_1 + 0x11138);
                    plVar6[1] = param_1 + 0x11138;
                    *plVar6 = lVar8;
                    *(longlong **)(lVar8 + 8) = plVar6;
                    *(longlong **)plVar6[1] = plVar6;
                    plVar6[3] = param_1;
                    FUN_1808423c0(*(undefined8 *)(PTR_DAT_180ceb350 + 0x120));
                    lVar8 = fmod_string_copy("FMOD master");
                    plVar6[0xc] = lVar8;
                    if (lVar8 != 0) {
                      *(undefined8 *)(param_1 + 0x11118) = plVar6;
                      uVar14 = (**(code **)(**(longlong **)(param_1 + 0x6b8) + 8))
                                         (*(longlong **)(param_1 + 0x6b8),
                                          *(undefined4 *)(param_1 + 0x110b4));
                      if (uVar14 == 0) {
                        iVar4 = *(int *)(param_1 + 0x6d4);
                        if (iVar4 < 2) {
                          iVar4 = 2;
                        }
                        *(int *)(param_1 + 0x107b0) = iVar4;
                        lVar10 = param_1 + 0x10788;
                        *(longlong *)(param_1 + 0x10790) = lVar10;
                        *(longlong *)lVar10 = lVar10;
                        *(undefined8 *)(param_1 + 0x10798) = 0;
                        uVar14 = FUN_18081bf10(param_1);
                        if (uVar14 == 0) {
                          puVar9 = *(undefined8 **)(param_1 + 0x10968);
                          if (puVar9 != (undefined8 *)0x0) {
                            uVar19 = CONCAT44(uVar24,*(undefined4 *)
                                                      (*(longlong *)(param_1 + 0x670) + 0x58));
                            uVar7 = CONCAT44(uVar21,*(undefined4 *)
                                                     (*(longlong *)(param_1 + 0x670) + 0x54));
                            piVar20 = (int *)CONCAT44((int)((ulonglong)piVar20 >> 0x20),
                                                      *(undefined4 *)(param_1 + 0x6d4));
                            uVar17 = CONCAT44((int)(uVar17 >> 0x20),
                                              *(undefined4 *)(param_1 + 0x11334));
                            iVar4 = (**(code **)*puVar9)
                                              (puVar9,param_1,*(undefined4 *)(param_1 + 0x6d8),
                                               *(undefined4 *)(param_1 + 0x6d0),uVar17,piVar20,uVar7
                                               ,uVar19,0);
                            uVar21 = (undefined4)((ulonglong)uVar7 >> 0x20);
                            uVar24 = (undefined4)((ulonglong)uVar19 >> 0x20);
                            if (iVar4 != 0) {
                              uVar14 = (**(code **)(**(longlong **)(param_1 + 0x10968) + 8))();
                              uVar22 = (undefined4)((ulonglong)piVar20 >> 0x20);
                              if (uVar14 == 0) {
                                uVar17 = uVar17 & 0xffffffff00000000;
                                puVar9 = (undefined8 *)
                                         FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                                       200,
                                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp"
                                                  ,0xbce,uVar17);
                                if (puVar9 == (undefined8 *)0x0) {
                                  *(undefined8 *)(param_1 + 0x10968) = 0;
                                  goto LAB_180821035;
                                }
                                puVar9[6] = 0;
                                puVar1 = puVar9 + 4;
                                puVar9[5] = puVar1;
                                *puVar1 = puVar1;
                                puVar9[9] = 0;
                                puVar1 = puVar9 + 7;
                                puVar9[8] = puVar1;
                                *puVar1 = puVar1;
                                *puVar9 = &PTR_FUN_180a3b2b8;
                                puVar9[0xb] = 0;
                                *(undefined4 *)(puVar9 + 10) = 0;
                                puVar9[0xd] = 0;
                                *(undefined4 *)(puVar9 + 0xc) = 0;
                                puVar9[0x17] = 0;
                                *(undefined4 *)(puVar9 + 0x16) = 0;
                                puVar9[3] = 0;
                                puVar9[0xe] = 0;
                                puVar9[0xf] = 0;
                                *(undefined8 **)(param_1 + 0x10968) = puVar9;
                                piVar20 = (int *)CONCAT44(uVar22,*(undefined4 *)(param_1 + 0x6d4));
                                uVar17 = CONCAT44((int)(uVar17 >> 0x20),
                                                  *(undefined4 *)(param_1 + 0x11334));
                                uVar14 = (**(code **)*puVar9)
                                                   (puVar9,param_1,*(undefined4 *)(param_1 + 0x6d8),
                                                    *(undefined4 *)(param_1 + 0x6d0),uVar17,piVar20,
                                                    CONCAT44(uVar21,*(undefined4 *)
                                                                     (*(longlong *)(param_1 + 0x670)
                                                                     + 0x54)),
                                                    CONCAT44(uVar24,*(undefined4 *)
                                                                     (*(longlong *)(param_1 + 0x670)
                                                                     + 0x58)),0);
                                if (uVar14 == 0) goto LAB_180820c3d;
                              }
                              goto LAB_18082103a;
                            }
                          }
LAB_180820c3d:
                          uVar21 = (undefined4)(uVar17 >> 0x20);
                          if (0 < (int)param_2) {
                            piVar20 = (int *)((ulonglong)piVar20 & 0xffffffffffffff00);
                            uVar17 = uVar17 & 0xffffffff00000000;
                            lVar10 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x420,
                                                                                                      
                                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp"
                                                  ,0xbe0,uVar17,piVar20,1);
                            if (lVar10 == 0) {
                              *(undefined8 *)(param_1 + 0x6b0) = 0;
                            }
                            else {
                              lVar10 = FUN_180887170(lVar10);
                              *(longlong *)(param_1 + 0x6b0) = lVar10;
                              if (lVar10 != 0) {
                                *(longlong *)(lVar10 + 0x48) = param_1;
                                uVar14 = emulated(*(undefined8 *)(param_1 + 0x6b0),param_2);
                                if (uVar14 == 0) goto LAB_180820cd0;
                                goto LAB_18082103a;
                              }
                            }
                            goto LAB_180821035;
                          }
                          if (param_2 != 0) {
LAB_180820cd0:
                            uVar17 = uVar17 & 0xffffffff00000000;
                            lVar10 = FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                                                   param_2 * 0x230,
                                                                                                      
                                                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp"
                                                  ,0xbf2,uVar17);
                            uVar21 = (undefined4)(uVar17 >> 0x20);
                            *(longlong *)(param_1 + 0x1e8) = lVar10;
                            if (lVar10 == 0) goto LAB_180821035;
                            *(uint *)(param_1 + 0x1e0) = param_2;
                            if (0 < (int)param_2) {
                              plVar6 = (longlong *)(param_1 + 0x598);
                              plVar5 = plVar15;
                              plVar16 = plVar15;
                              if (param_1 == -0x420) {
                                plVar6 = plVar15;
                                plVar16 = (longlong *)0x0;
                              }
                              do {
                                lVar8 = (longlong)(int)plVar16 * 0x230;
                                FUN_18082eb30(*(longlong *)(param_1 + 0x1e8) + lVar8);
                                fmod_channel_fader_create(*(longlong *)(param_1 + 0x1e8) + lVar8,plVar16,param_1
                                             );
                                lVar10 = *plVar6;
                                plVar12 = (longlong *)
                                          (*(longlong *)(param_1 + 0x1e8) + 0x178 + (longlong)plVar5
                                          );
                                *plVar12 = lVar10;
                                plVar12[1] = (longlong)plVar6;
                                *(longlong **)(lVar10 + 8) = plVar12;
                                *(longlong **)plVar12[1] = plVar12;
                                FUN_180830650(*(longlong *)(param_1 + 0x1e8) + lVar8,0,0,0);
                                uVar21 = (undefined4)(uVar17 >> 0x20);
                                uVar14 = (int)plVar16 + 1;
                                plVar16 = (longlong *)(ulonglong)uVar14;
                                plVar5 = plVar5 + 0x46;
                              } while ((int)uVar14 < *(int *)(param_1 + 0x1e0));
                            }
                          }
                          if ((*(char *)(param_1 + 0x11d68) == '\0') &&
                             ((*(byte *)(param_1 + 0x78) & 1) == 0)) {
                            uVar7 = CONCAT44(uVar21,2);
                            uVar14 = FUN_180841b20(param_1 + 0x11c18,"FMOD stream thread",
                                                   &LAB_1808672a0,param_1,uVar7,
                                                   (ulonglong)piVar20 & 0xffffffffffffff00,10,
                                                   param_1,1);
                            uVar21 = (undefined4)((ulonglong)uVar7 >> 0x20);
                            if (uVar14 != 0) goto LAB_18082103a;
                            *(undefined1 *)(param_1 + 0x11d68) = 1;
                          }
                          iVar4 = *(int *)(param_1 + 0x11008);
                          if (iVar4 != 0) {
                            uVar7 = fmod_codec_wav_getinfo();
                            uVar19 = CONCAT44(uVar21,2);
                            uVar14 = FUN_18081bd80(param_1,2,uVar7,iVar4,uVar19);
                            uVar21 = (undefined4)((ulonglong)uVar19 >> 0x20);
                            if (uVar14 != 0) goto LAB_18082103a;
                          }
                          iVar4 = *(int *)(param_1 + 0x11004);
                          if (iVar4 != 0) {
                            uVar7 = fmod_codec_mpeg_getdescription();
                            uVar19 = CONCAT44(uVar21,2);
                            uVar14 = FUN_18081bd80(param_1,3,uVar7,iVar4,uVar19);
                            uVar21 = (undefined4)((ulonglong)uVar19 >> 0x20);
                            if (uVar14 != 0) goto LAB_18082103a;
                          }
                          iVar4 = *(int *)(param_1 + 0x11010);
                          if (iVar4 != 0) {
                            uVar7 = vorbis();
                            uVar19 = CONCAT44(uVar21,2);
                            uVar14 = FUN_18081bd80(param_1,5,uVar7,iVar4,uVar19);
                            uVar21 = (undefined4)((ulonglong)uVar19 >> 0x20);
                            if (uVar14 != 0) goto LAB_18082103a;
                          }
                          iVar4 = *(int *)(param_1 + 0x11018);
                          if (iVar4 != 0) {
                            uVar7 = fmod_codec_fadpcm_getdescription();
                            uVar14 = FUN_18081bd80(param_1,7,uVar7,iVar4,CONCAT44(uVar21,2));
                            if (uVar14 != 0) goto LAB_18082103a;
                          }
                          puVar11 = (undefined4 *)(param_1 + 0x120c8);
                          do {
                            puVar11[-0xe] = 0x447a0000;
                            puVar11[-0xd] = 0x40e00000;
                            puVar11[-0xc] = 0x41300000;
                            puVar11[-0xb] = 0x459c4000;
                            puVar11[-10] = 0x42c80000;
                            puVar11[-9] = 0x42c80000;
                            puVar11[-8] = 0x42c80000;
                            *(undefined8 *)(puVar11 + -7) = 0x437a0000;
                            puVar11[-5] = 0x41a00000;
                            puVar11[-4] = 0x42c00000;
                            puVar11[-3] = 0xc2a00000;
                            puVar11[-2] = 0x447a0000;
                            puVar11[-1] = 0x40e00000;
                            *puVar11 = 0x41300000;
                            puVar11[1] = 0x459c4000;
                            puVar11[2] = 0x42c80000;
                            puVar11[3] = 0x42c80000;
                            puVar11[4] = 0x42c80000;
                            *(undefined8 *)(puVar11 + 5) = 0x437a0000;
                            puVar11[7] = 0x41a00000;
                            puVar11[8] = 0x42c00000;
                            puVar11[9] = 0xc2a00000;
                            puVar11 = puVar11 + 0x18;
                            lVar13 = lVar13 + -1;
                          } while (lVar13 != 0);
                          if (((*(uint *)(param_1 + 0x78) & 0x10000) == 0) ||
                             ((((uVar14 = fmod_profile_init(param_1 + 0x12168,1,
                                                        *(undefined2 *)(param_1 + 0x11040)),
                                uVar14 == 0 &&
                                (uVar14 = fmod_profile_remotefile_close(*(undefined8 *)(param_1 + 0x12168)),
                                uVar14 == 0)) &&
                               (uVar14 = fmod_profile_dsp_init(*(undefined8 *)(param_1 + 0x12168),param_1,
                                                       param_1 + 0x12170), uVar14 == 0)) &&
                              (uVar14 = fmod_profile_stats_init(*(undefined8 *)(param_1 + 0x12168),param_1),
                              uVar14 == 0)))) {
                            lVar13 = param_1 + 0x12178;
                            *(longlong *)(param_1 + 0x12180) = lVar13;
                            *(longlong *)lVar13 = lVar13;
                            *(undefined8 *)(param_1 + 0x12188) = 0;
                            uVar14 = FUN_18084a5f0(param_1 + 0x12190,param_1);
                            if (uVar14 == 0) {
                              lVar13 = param_1 + 0x11160;
                              *(longlong *)(param_1 + 0x11168) = lVar13;
                              *(longlong *)lVar13 = lVar13;
                              *(undefined8 *)(param_1 + 70000) = 0;
                              uVar14 = fmod_output_create_threads(*(undefined8 *)(param_1 + 0x670));
                              if (uVar14 == 0) {
                                *(undefined1 *)(param_1 + 8) = 1;
                                goto LAB_18082103c;
                              }
                            }
                          }
                        }
                      }
                      goto LAB_18082103a;
                    }
                    if (lVar10 == 0) {
                      fmod_soundgroupi_release(plVar6);
                    }
                    else {
                      FUN_180842320(lVar10);
                      fmod_soundgroupi_release(plVar6);
                      FUN_1808423c0(lVar10);
                    }
                  }
                  goto LAB_180821035;
                }
                uVar14 = 0x1f;
              }
            }
          }
        }
        else {
          local_res10[0] = *(int *)(param_1 + 0x11334);
          local_60 = *(int *)(param_1 + 0x6d0);
          local_68 = 2;
          if (local_res10[0] == 1) {
            local_64 = *(int *)(param_1 + 0x6d4);
          }
          else {
            local_64 = FUN_18081faa0(local_res10[0],
                                     (ulonglong)*(uint *)(param_1 + 0x6dc) %
                                     (ulonglong)*(uint *)(param_1 + 0x6d8));
          }
          plVar5 = (longlong *)(lVar10 + 8);
          if (lVar10 == 0) {
            plVar5 = plVar15;
          }
          uVar7 = CONCAT44(uVar24,*(undefined4 *)(param_1 + 0x6d8));
          piVar23 = &local_68;
          piVar20 = &local_64;
          piVar18 = local_res10;
          uVar14 = (*local_48)(plVar5,*(undefined4 *)(param_1 + 0x680),param_3,&local_60,piVar18,
                               piVar20,piVar23,uVar7,&local_58,&local_5c,local_res20);
          uVar21 = (undefined4)((ulonglong)piVar23 >> 0x20);
          uVar24 = (undefined4)((ulonglong)uVar7 >> 0x20);
          if (uVar14 == 0x34) {
            uVar14 = FUN_180861d70(*plVar6);
            if ((uVar14 != 0) || (uVar14 = FUN_180866840(param_1,2,0), uVar14 != 0))
            goto LAB_18082103a;
            local_res10[0] = *(int *)(param_1 + 0x11334);
            local_60 = *(int *)(param_1 + 0x6d0);
            local_68 = 2;
            if (local_res10[0] == 1) {
              local_64 = *(int *)(param_1 + 0x6d4);
            }
            else {
              local_64 = FUN_18081faa0();
            }
            lVar10 = *plVar6;
            plVar5 = (longlong *)(lVar10 + 8);
            if (lVar10 == 0) {
              plVar5 = plVar15;
            }
            uVar7 = CONCAT44(uVar24,*(undefined4 *)(param_1 + 0x6d8));
            piVar23 = &local_68;
            piVar20 = &local_64;
            piVar18 = local_res10;
            uVar14 = (**(code **)(lVar10 + 0x348))
                               (plVar5,*(undefined4 *)(param_1 + 0x680),param_3,&local_60,piVar18,
                                piVar20,piVar23,uVar7,&local_58,&local_5c,0);
            uVar21 = (undefined4)((ulonglong)piVar23 >> 0x20);
            uVar24 = (undefined4)((ulonglong)uVar7 >> 0x20);
          }
          iVar2 = local_60;
          iVar4 = local_64;
          if (uVar14 == 0) {
            if ((((local_60 - 8000U < 0x5bcc1) && (local_res10[0] - 1U < 8)) &&
                ((local_68 - 1U < 5 && (local_64 - 1U < 0x20)))) &&
               ((local_res10[0] == 1 || (iVar3 = FUN_18081faa0(), iVar4 == iVar3)))) {
              *(int *)(*plVar6 + 100) = iVar2;
              *(int *)(*plVar6 + 0x54) = local_res10[0];
              *(int *)(*plVar6 + 0x50) = local_68;
              *(int *)(*plVar6 + 0x58) = local_64;
              *(undefined1 *)(*plVar6 + 0x312) = 1;
              goto LAB_180820918;
            }
            uVar14 = 0x1c;
          }
        }
      }
    }
  }
LAB_18082103a:
  plVar15 = (longlong *)(ulonglong)uVar14;
LAB_18082103c:
  if (*(char *)(param_1 + 8) == '\0') {
    *(undefined4 *)(param_1 + 0x11334) = local_54;
    *(undefined4 *)(param_1 + 0x6d4) = local_50;
    fmod_systemi_init(param_1,1);
  }
  return plVar15;
}




/* FUN_1808210b0 @ 0x1808210b0 */

undefined8 FUN_1808210b0(longlong param_1,int param_2,longlong param_3)

{
  undefined8 uVar1;
  
  uVar1 = fmod_systemi_get_misc();
  if ((int)uVar1 == 0) {
    if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x694))) {
      if (param_3 != 0) {
        *(bool *)param_3 =
             *(longlong *)(*(longlong *)(param_1 + 0x6a0) + 0x30 + (longlong)param_2 * 0x38) != 0;
      }
      uVar1 = 0;
      if ((*(byte *)(*(longlong *)(param_1 + 0x6a0) + 0x18 + (longlong)param_2 * 0x38) & 1) == 0) {
        uVar1 = 0x50;
      }
      return uVar1;
    }
    uVar1 = 0x1f;
  }
  return uVar1;
}




/* FUN_180821140 @ 0x180821140 */

void FUN_180821140(undefined4 param_1,uint param_2,undefined8 param_3)

{
  FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,param_3,0,param_2 | 0x10,1,1);
  return;
}




/* FUN_180821180 @ 0x180821180 */

void FUN_180821180(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,param_3,0,1);
  return;
}




/* FUN_1808211b0 @ 0x1808211b0 */

void FUN_1808211b0(undefined8 param_1,undefined4 param_2,uint param_3,undefined8 param_4)

{
  FUN_18081b820(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,param_2,param_4,0,param_3 | 0x10)
  ;
  return;
}




/* FUN_1808211f0 @ 0x1808211f0 */

ulonglong FUN_1808211f0(undefined8 param_1,longlong param_2,undefined8 param_3,undefined1 param_4,
                       undefined8 *param_5)

{
  uint uVar1;
  ulonglong uVar2;
  longlong local_res10;
  
  local_res10 = 0;
  if (param_2 == 0) {
    return 0x1f;
  }
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = 0;
  }
  uVar2 = FUN_180868790(param_1,0xffffffff,param_2,&local_res10);
  if ((int)uVar2 == 0) {
    uVar2 = FUN_18081cb90(param_1,param_2);
    if ((int)uVar2 == 0) {
      uVar1 = FUN_18082ff00(local_res10,param_2,param_3,param_4,1,(char)uVar2);
      uVar2 = (ulonglong)uVar1;
      if (uVar1 == 0) {
        uVar2 = FUN_180831fc0(local_res10);
        if ((int)uVar2 == 0) {
          uVar2 = FUN_180830400(local_res10,1);
          if ((int)uVar2 == 0) {
            if (param_5 != (undefined8 *)0x0) {
              *param_5 = *(undefined8 *)(local_res10 + 0x50);
            }
            uVar2 = 0;
          }
        }
      }
      else {
        FUN_1808318a0(local_res10,0x52);
      }
    }
  }
  return uVar2;
}




/* FUN_1808212e0 @ 0x1808212e0 */

ulonglong FUN_1808212e0(longlong param_1,longlong param_2,undefined8 param_3,undefined1 param_4,
                       longlong *param_5)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong *plVar7;
  undefined1 uVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  float fVar11;
  float local_res10 [2];
  undefined8 local_res18;
  undefined1 local_res20;
  longlong *local_58 [4];
  
  plVar3 = param_5;
  uVar8 = 0;
  local_58[0] = (longlong *)0x0;
  uVar10 = 0xffffffff;
  if (param_5 != (longlong *)0x0) {
    *param_5 = 0;
  }
  if (param_2 == 0) {
    uVar5 = 0x1f;
  }
  else if (*(int *)(param_2 + 0x110) == 0) {
    if (*(int *)(param_2 + 0x24) == 0xb) {
      uVar5 = 0x13;
    }
    else {
      lVar2 = *(longlong *)(param_2 + 0x118);
      local_res18 = param_3;
      local_res20 = param_4;
      if ((lVar2 != 0) && (-1 < *(int *)(lVar2 + 0x68))) {
        uVar5 = FUN_18082e620(lVar2,&param_5);
        if ((int)uVar5 != 0) {
          return uVar5;
        }
        if (*(int *)(*(longlong *)(param_2 + 0x118) + 0x68) <= (int)param_5) {
          iVar1 = *(int *)(*(longlong *)(param_2 + 0x118) + 0x6c);
          if (iVar1 == 0) {
            return 0x25;
          }
          if (iVar1 == 1) {
            uVar8 = 1;
          }
          else if (iVar1 == 2) {
            puVar9 = (undefined8 *)(param_1 + 0x368);
            puVar6 = (undefined8 *)*puVar9;
            fVar11 = DAT_180b274e4;
            if (param_1 == -0x1f0) {
              puVar9 = (undefined8 *)0x0;
            }
            while (param_3 = local_res18, param_4 = local_res20, puVar6 != puVar9) {
              plVar7 = puVar6 + -0x2f;
              if (puVar6 == (undefined8 *)0x0) {
                plVar7 = (longlong *)0x0;
              }
              if ((((plVar7[0x3b] == 0) || (lVar2 = *(longlong *)(plVar7[0x3b] + 0x28), lVar2 == 0))
                  || (*(longlong *)(lVar2 + 0x118) != *(longlong *)(param_2 + 0x118))) ||
                 ((**(code **)(*plVar7 + 0x40))(plVar7,local_res10), fVar11 <= local_res10[0])) {
                puVar6 = (undefined8 *)*puVar6;
              }
              else {
                uVar10 = (undefined4)plVar7[0x3a];
                puVar6 = (undefined8 *)*puVar6;
                fVar11 = local_res10[0];
                local_58[0] = plVar7;
              }
            }
          }
        }
      }
      uVar5 = FUN_180868900(param_1,uVar10,param_2,local_58);
      if ((int)uVar5 == 0) {
        uVar4 = FUN_180830100(local_58[0],param_2,param_3,param_4,1,uVar8);
        if (uVar4 != 0) {
          if (plVar3 != (longlong *)0x0) {
            *plVar3 = 0;
          }
          FUN_1808318a0(local_58[0],0x52);
          return (ulonglong)uVar4;
        }
        uVar5 = FUN_180831fc0(local_58[0]);
        if (((int)uVar5 == 0) && (uVar5 = FUN_180830400(local_58[0],1), (int)uVar5 == 0)) {
          if (plVar3 != (longlong *)0x0) {
            *plVar3 = local_58[0][10];
          }
          return 0;
        }
      }
      if (plVar3 != (longlong *)0x0) {
        *plVar3 = 0;
      }
    }
  }
  else {
    uVar5 = 0x2e;
  }
  return uVar5;
}




/* FUN_180821540 @ 0x180821540 */

void FUN_180821540(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  FUN_18081b010(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,param_2,param_3,param_4,0x10,0);
  return;
}




/* FUN_1808215a0 @ 0x1808215a0 */

undefined8 FUN_1808215a0(longlong param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  longlong lVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x6dc) / *(uint *)(param_1 + 0x6d8);
  lVar3 = ((longlong)(int)((*(ushort *)(param_1 + 0x121e8) - 1) + uVar4) % (longlong)(int)uVar4 &
          0xffffU) * 0x58 + *param_2;
  puVar2 = (undefined1 *)((ulonglong)*(ushort *)(param_1 + 0x121e8) * 0x58 + *param_2);
  *puVar2 = 1;
  *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(lVar3 + 4);
  *(undefined4 *)(puVar2 + 8) = *(undefined4 *)(lVar3 + 8);
  *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)(lVar3 + 0xc);
  *(undefined8 *)(puVar2 + 0x40) = *(undefined8 *)(lVar3 + 0x40);
  *(undefined4 *)(puVar2 + 0x48) = *(undefined4 *)(lVar3 + 0x48);
  uVar1 = *(undefined8 *)(lVar3 + 0x18);
  *(undefined8 *)(puVar2 + 0x10) = *(undefined8 *)(lVar3 + 0x10);
  *(undefined8 *)(puVar2 + 0x18) = uVar1;
  uVar1 = *(undefined8 *)(lVar3 + 0x28);
  *(undefined8 *)(puVar2 + 0x20) = *(undefined8 *)(lVar3 + 0x20);
  *(undefined8 *)(puVar2 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(lVar3 + 0x38);
  *(undefined8 *)(puVar2 + 0x30) = *(undefined8 *)(lVar3 + 0x30);
  *(undefined8 *)(puVar2 + 0x38) = uVar1;
  *param_3 = puVar2;
  return 0;
}




/* fmod_memory_strdup @ 0x180821630 */

undefined8 fmod_memory_strdup(longlong *param_1,int param_2)

{
  void *_Dst;
  
  if (param_2 < (int)param_1[1]) {
    return 0x1c;
  }
  _Dst = (void *)0x0;
  if (param_2 != 0) {
    if (param_2 * 8 - 1U < 0x3fffffff) {
      _Dst = (void *)FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_2 * 8,
                                   "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",
                                   0xf3,0,0,1);
      if (_Dst != (void *)0x0) {
        if ((int)param_1[1] != 0) {
          memcpy(_Dst,(void *)*param_1,(longlong)(int)param_1[1] << 3);
        }
        goto LAB_1808216c4;
      }
    }
    return 0x26;
  }
LAB_1808216c4:
  if ((0 < *(int *)((longlong)param_1 + 0xc)) && (*param_1 != 0)) {
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_memory.h",0xff,1);
  }
  *param_1 = (longlong)_Dst;
  *(int *)((longlong)param_1 + 0xc) = param_2;
  return 0;
}




/* fmod_systemi_set_speaker_mode @ 0x180821730 */

ulonglong fmod_systemi_set_speaker_mode(longlong param_1,int param_2,longlong param_3,undefined1 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  
  uVar6 = fmod_systemi_get_misc();
  if ((int)uVar6 == 0) {
    if ((((param_2 < 0) || (*(int *)(param_1 + 0x694) <= param_2)) || (param_3 == 0)) ||
       (((*(byte *)(param_3 + 0x2c) & 0x80) != 0 || (*(int *)(param_3 + 0x44) == 0)))) {
      uVar6 = 0x1f;
    }
    else {
      lVar8 = (longlong)param_2 * 0x38;
      if ((*(byte *)(*(longlong *)(param_1 + 0x6a0) + 0x18 + lVar8) & 1) == 0) {
        uVar6 = 0x50;
      }
      else {
        uVar6 = fmod_systemi_get_speaker_mode(param_1,param_2);
        if ((int)uVar6 == 0) {
          puVar7 = (undefined4 *)
                   FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x60,
                                 "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",
                                 0x155d,0);
          if (puVar7 == (undefined4 *)0x0) {
            uVar6 = 0x26;
          }
          else {
            *puVar7 = *(undefined4 *)(*(longlong *)(param_1 + 0x6a0) + 8 + lVar8);
            *(undefined1 *)(puVar7 + 0xc) = param_4;
            *(longlong *)(puVar7 + 0x10) = param_3;
            puVar7[7] = (int)*(float *)(param_3 + 0x6c);
            puVar7[8] = *(undefined4 *)(param_3 + 0x68);
            puVar7[6] = *(undefined4 *)(param_3 + 0x28);
            puVar7[9] = *(undefined4 *)(param_3 + 0x44);
            puVar1 = (undefined4 *)(*(longlong *)(param_1 + 0x6a0) + 0x1c + lVar8);
            uVar2 = puVar1[1];
            uVar3 = puVar1[2];
            uVar4 = puVar1[3];
            puVar7[1] = *puVar1;
            puVar7[2] = uVar2;
            puVar7[3] = uVar3;
            puVar7[4] = uVar4;
            uVar5 = fmod_output_stop(*(undefined8 *)(param_1 + 0x670),puVar7);
            uVar6 = (ulonglong)uVar5;
            if (uVar5 == 0) {
              *(undefined4 **)(*(longlong *)(param_1 + 0x6a0) + 0x30 + lVar8) = puVar7;
              uVar6 = 0;
            }
            else {
              fmod_output_ctor(*(undefined8 *)(param_1 + 0x670),puVar7);
              FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),puVar7,
                            "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x1571
                            ,1);
            }
          }
        }
      }
    }
  }
  return uVar6;
}




/* fmod_systemi_get_speaker_mode @ 0x1808218c0 */

ulonglong fmod_systemi_get_speaker_mode(longlong param_1,int param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  uVar2 = fmod_systemi_get_misc();
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x694))) {
    lVar3 = (longlong)param_2 * 0x38;
    if (*(longlong *)(lVar3 + 0x30 + *(longlong *)(param_1 + 0x6a0)) != 0) {
      FUN_18081cd10(param_1,0x10);
      uVar1 = fmod_output_ctor(*(undefined8 *)(param_1 + 0x670),
                            *(undefined8 *)(*(longlong *)(param_1 + 0x6a0) + 0x30 + lVar3));
      if (uVar1 != 0) {
        FUN_18081ce70(param_1,0x10);
        return (ulonglong)uVar1;
      }
      FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                    *(undefined8 *)(*(longlong *)(param_1 + 0x6a0) + 0x30 + lVar3),
                    "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x159b,1);
      *(undefined8 *)(*(longlong *)(param_1 + 0x6a0) + 0x30 + lVar3) = 0;
      FUN_18081ce70(param_1,0x10);
    }
    return 0;
  }
  return 0x1f;
}




/* FUN_1808219d0 @ 0x1808219d0 */

undefined8 FUN_1808219d0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  int local_res10 [4];
  undefined4 local_res20 [2];
  undefined4 local_68 [2];
  longlong *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (param_2 == 0) {
    return 0x1f;
  }
  if ((*(char *)(param_1 + 9) != '\0') || (uVar2 = fmod_systemi_update(), (int)uVar2 == 0)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    uVar2 = FUN_18084c5a0(*(undefined8 *)(param_1 + 0x10e08),local_res10);
    if ((int)uVar2 == 0) {
      iVar3 = 0;
      if (0 < local_res10[0]) {
        do {
          uVar2 = FUN_18084c520(*(undefined8 *)(param_1 + 0x10e08),iVar3,local_res20);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          uVar2 = FUN_18084c4b0(*(undefined8 *)(param_1 + 0x10e08),local_res20[0],&local_60);
          if ((int)uVar2 != 0) {
            return uVar2;
          }
          iVar1 = FUN_180845770(*local_60 + 4,param_2 + 4);
          if (iVar1 == 0) {
            return 8;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < local_res10[0]);
      }
      uStack_40 = 0;
      local_48 = 0x220;
      local_58 = 0;
      uStack_50 = 0;
      local_38 = 0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      uVar2 = fmod_pluginfactory_find(*(undefined8 *)(param_1 + 0x10e08),&local_58,param_2,local_68,0);
      if ((int)uVar2 == 0) {
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = local_68[0];
        }
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}




/* fmod_systemi_set_stream_buffer @ 0x180821b20 */

undefined8 fmod_systemi_set_stream_buffer(longlong param_1)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 8) != '\0') && (uVar1 = fmod_systemi_init(param_1,0), (int)uVar1 != 0)) {
    return uVar1;
  }
  if (*(undefined8 **)(param_1 + 0x670) != (undefined8 *)0x0) {
    (**(code **)**(undefined8 **)(param_1 + 0x670))();
    *(undefined8 *)(param_1 + 0x670) = 0;
  }
  if (*(longlong *)(param_1 + 0x10e08) != 0) {
    uVar1 = fmod_pluginfactory_add(*(longlong *)(param_1 + 0x10e08),1);
    if ((int)uVar1 != 0) {
      return uVar1;
    }
    *(undefined8 *)(param_1 + 0x10e08) = 0;
    *(char *)(param_1 + 9) = (char)uVar1;
  }
  uVar1 = FUN_18081ae80(PTR_DAT_180ceb350);
  if ((int)uVar1 == 0) {
    *(undefined8 *)(PTR_DAT_180ceb350 + (ulonglong)*(uint *)(param_1 + 0x110b0) * 8 + 0x160) = 0;
    FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),param_1,
                  "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x539,1);
    uVar1 = 0;
  }
  return uVar1;
}




/* FUN_180821be0 @ 0x180821be0 */

uint FUN_180821be0(longlong param_1,uint param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_60;
  float fStack_5c;
  float local_50;
  float fStack_4c;
  
  fVar14 = DAT_180b26e74;
  fVar13 = DAT_180b26d7c;
  lVar7 = (longlong)(int)param_2;
  if (7 < param_2) {
    return 0x1f;
  }
  if (param_5 != (float *)0x0) {
    fVar11 = param_5[2];
    fVar1 = param_5[1];
    fVar2 = *param_5;
    uVar9 = 0;
    uVar8 = 0;
    if (((uint)fVar11 & 0x7f800000) == 0x7f800000) {
      uVar8 = 0x1d;
    }
    uVar10 = 0;
    if (((uint)fVar1 & 0x7f800000) == 0x7f800000) {
      uVar10 = 0x1d;
    }
    if (((uint)fVar2 & 0x7f800000) == 0x7f800000) {
      uVar9 = 0x1d;
    }
    uVar9 = uVar8 | uVar10 | uVar9;
    if (uVar9 != 0) {
      return uVar9;
    }
    fVar12 = fVar1 * fVar1 + fVar2 * fVar2 + fVar11 * fVar11;
    if (fVar12 < DAT_180b26d7c) {
      return 0x24;
    }
    if (DAT_180b26e74 < fVar12) {
      return 0x24;
    }
    lVar5 = lVar7 * 0x70;
    if (((fVar2 != *(float *)(lVar5 + 0x10ac4 + param_1)) ||
        (fVar1 != *(float *)(lVar5 + 0x10ac8 + param_1))) ||
       (fVar11 != *(float *)(lVar5 + 0x10acc + param_1))) {
      *(undefined1 *)(lVar5 + 0x10add + param_1) = 1;
    }
    *(undefined8 *)(lVar5 + 0x10ac4 + param_1) = *(undefined8 *)(lVar5 + 0x10ab8 + param_1);
    *(undefined4 *)(lVar5 + 0x10acc + param_1) = *(undefined4 *)(lVar5 + 0x10ac0 + param_1);
    *(undefined8 *)(lVar5 + 0x10ab8 + param_1) = *(undefined8 *)param_5;
    *(float *)(lVar5 + 0x10ac0 + param_1) = param_5[2];
  }
  if (param_6 != (float *)0x0) {
    fVar11 = param_6[2];
    uVar8 = 0;
    fVar1 = param_6[1];
    uVar9 = 0;
    fVar2 = *param_6;
    if (((uint)fVar11 & 0x7f800000) == 0x7f800000) {
      uVar8 = 0x1d;
    }
    if (((uint)fVar1 & 0x7f800000) == 0x7f800000) {
      uVar9 = 0x1d;
    }
    uVar10 = 0;
    if (((uint)fVar2 & 0x7f800000) == 0x7f800000) {
      uVar10 = 0x1d;
    }
    uVar10 = uVar8 | uVar9 | uVar10;
    if (uVar10 != 0) {
      return uVar10;
    }
    fVar12 = fVar1 * fVar1 + fVar2 * fVar2 + fVar11 * fVar11;
    if (fVar12 < fVar13) {
      return 0x24;
    }
    if (fVar14 < fVar12) {
      return 0x24;
    }
    lVar5 = lVar7 * 0x70;
    if (((fVar2 != *(float *)(lVar5 + 0x10aac + param_1)) ||
        (fVar1 != *(float *)(lVar5 + 0x10ab0 + param_1))) ||
       (fVar11 != *(float *)(lVar5 + 0x10ab4 + param_1))) {
      *(undefined1 *)(lVar5 + 0x10add + param_1) = 1;
    }
    *(undefined8 *)(lVar5 + 0x10aac + param_1) = *(undefined8 *)(lVar5 + 0x10aa0 + param_1);
    *(undefined4 *)(lVar5 + 0x10ab4 + param_1) = *(undefined4 *)(lVar5 + 0x10aa8 + param_1);
    *(undefined8 *)(lVar5 + 0x10aa0 + param_1) = *(undefined8 *)param_6;
    *(float *)(lVar5 + 0x10aa8 + param_1) = param_6[2];
  }
  lVar5 = lVar7 * 0x70;
  if (param_3 != (float *)0x0) {
    uVar9 = 0;
    if (((uint)param_3[2] & 0x7f800000) == 0x7f800000) {
      uVar9 = 0x1d;
    }
    uVar8 = 0;
    if (((uint)param_3[1] & 0x7f800000) == 0x7f800000) {
      uVar8 = 0x1d;
    }
    uVar10 = 0;
    if (((uint)*param_3 & 0x7f800000) == 0x7f800000) {
      uVar10 = 0x1d;
    }
    uVar10 = uVar9 | uVar8 | uVar10;
    if (uVar10 != 0) {
      return uVar10;
    }
    if (((*param_3 != *(float *)(lVar5 + 0x10a7c + param_1)) ||
        (param_3[1] != *(float *)(lVar5 + 0x10a80 + param_1))) ||
       (param_3[2] != *(float *)(lVar5 + 0x10a84 + param_1))) {
      *(undefined1 *)(lVar5 + 0x10adc + param_1) = 1;
    }
    lVar6 = (lVar7 + 0x261) * 0x70;
    *(undefined8 *)(lVar6 + param_1) = *(undefined8 *)param_3;
    fVar13 = param_3[2];
    *(float *)(lVar6 + 8 + param_1) = fVar13;
    *(undefined8 *)(lVar5 + 0x10a7c + param_1) = *(undefined8 *)(lVar6 + param_1);
    *(float *)(lVar5 + 0x10a84 + param_1) = fVar13;
  }
  if (param_4 != (float *)0x0) {
    uVar9 = 0;
    uVar8 = 0;
    if (((uint)param_4[2] & 0x7f800000) == 0x7f800000) {
      uVar8 = 0x1d;
    }
    if (((uint)param_4[1] & 0x7f800000) == 0x7f800000) {
      uVar9 = 0x1d;
    }
    uVar10 = 0;
    if (((uint)*param_4 & 0x7f800000) == 0x7f800000) {
      uVar10 = 0x1d;
    }
    uVar10 = uVar8 | uVar9 | uVar10;
    if (uVar10 != 0) {
      return uVar10;
    }
    lVar5 = lVar7 * 0x70;
    if (((*param_4 != *(float *)(lVar5 + 0x10a94 + param_1)) ||
        (param_4[1] != *(float *)(lVar5 + 0x10a98 + param_1))) ||
       (param_4[2] != *(float *)(lVar5 + 0x10a9c + param_1))) {
      *(undefined1 *)(lVar5 + 0x10adc + param_1) = 1;
    }
    *(undefined8 *)(lVar5 + 0x10a94 + param_1) = *(undefined8 *)(lVar5 + 0x10a88 + param_1);
    *(undefined4 *)(lVar5 + 0x10a9c + param_1) = *(undefined4 *)(lVar5 + 0x10a90 + param_1);
    *(undefined8 *)(lVar5 + 0x10a88 + param_1) = *(undefined8 *)param_4;
    *(float *)(lVar5 + 0x10a90 + param_1) = param_4[2];
  }
  lVar7 = lVar7 * 0x70;
  uVar3 = *(undefined8 *)(lVar7 + 0x10aa0 + param_1);
  fVar13 = *(float *)(lVar7 + 0x10aa8 + param_1);
  fVar14 = *(float *)(lVar7 + 0x10ac0 + param_1);
  uVar4 = *(undefined8 *)(lVar7 + 0x10ab8 + param_1);
  if ((*(byte *)(param_1 + 0x78) & 4) != 0) {
    fVar13 = (float)((uint)fVar13 ^ DAT_180b28980);
    fVar14 = (float)((uint)fVar14 ^ DAT_180b28980);
  }
  fStack_4c = (float)((ulonglong)uVar4 >> 0x20);
  local_50 = (float)uVar4;
  fStack_5c = (float)((ulonglong)uVar3 >> 0x20);
  local_60 = (float)uVar3;
  fVar11 = fStack_4c * fStack_5c + local_50 * local_60 + fVar14 * fVar13;
  if ((DAT_180b275dc <= fVar11) && (fVar11 <= DAT_180b26924)) {
    *(float *)(lVar7 + 0x10ad0 + param_1) = fStack_5c * fVar14 - fStack_4c * fVar13;
    *(float *)(lVar7 + 0x10ad8 + param_1) = fStack_4c * local_60 - fStack_5c * local_50;
    *(float *)(lVar7 + 0x10ad4 + param_1) = local_50 * fVar13 - local_60 * fVar14;
    return 0;
  }
  return 0x24;
}




/* FUN_180822150 @ 0x180822150 */

undefined8 FUN_180822150(longlong param_1,int param_2)

{
  if (param_2 - 1U < 8) {
    *(int *)(param_1 + 0x10df0) = param_2;
    return 0;
  }
  return 0x1f;
}




/* FUN_180822170 @ 0x180822170 */

undefined8 FUN_180822170(longlong param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  
  if (param_2 != (int *)0x0) {
    iVar4 = *param_2;
    if ((((((iVar4 - 0x55U < 0x14) && (((longlong)iVar4 & 3U) == 0)) && ((uint)param_2[2] < 0x10000)
          ) && ((((uint)param_2[1] < 0x10000 && ((uint)param_2[3] < 0x10000)) &&
                (((uint)param_2[4] < 0x10000 &&
                 (((uint)param_2[5] < 0x10000 && ((uint)param_2[6] < 0x10000)))))))) &&
        ((iVar4 < 0x61 || (-1 < param_2[0x18])))) &&
       ((iVar4 < 0x65 || (param_2[0x19] + 1U < 0x10001)))) {
      fVar1 = (float)param_2[0xe];
      if (((uint)fVar1 & 0x7f800000) == 0x7f800000) {
        return 0x1d;
      }
      fVar2 = (float)param_2[0x12];
      if (DAT_180b26854 <= fVar2) {
        if (fVar2 < DAT_180b27244) {
          return 0x1f;
        }
        if (DAT_180a3b360 < fVar2) {
          return 0x1f;
        }
      }
      else {
        param_2[0x12] = *(int *)(param_1 + 0x11048);
      }
      if ((((fVar1 == DAT_180b27698) || ((0.0 <= fVar1 && (fVar1 <= DAT_180b26e1c)))) &&
          ((uint)param_2[8] < 0x21)) &&
         (((((uint)param_2[0x14] < 0x10000 && ((uint)param_2[0x15] < 5)) &&
           ((uint)param_2[0x13] < 4)) && ((uint)param_2[0x17] < 4)))) {
        if (29999 < param_2[0xf] - 1U) {
          param_2[0xf] = *(int *)(param_1 + 0x1103c);
        }
        if (param_2[0x14] == 0) {
          param_2[0x14] = *(int *)(param_1 + 0x11050);
        }
        if (param_2[0x15] == 0) {
          param_2[0x15] = *(int *)(param_1 + 0x11054);
        }
        if (param_2[0x17] == 0) {
          param_2[0x17] = *(int *)(param_1 + 0x1105c);
        }
        memcpy((void *)(param_1 + 0x11000),param_2,(longlong)iVar4);
        if ((*(longlong *)(param_2 + 0xc) != 0) && (iVar4 = 0, 0 < param_2[8])) {
          lVar3 = 0;
          do {
            iVar4 = iVar4 + 1;
            *(undefined4 *)(lVar3 + 0x11da8 + param_1) =
                 *(undefined4 *)(lVar3 + *(longlong *)(param_2 + 0xc));
            lVar3 = lVar3 + 4;
          } while (iVar4 < param_2[8]);
        }
        return 0;
      }
    }
  }
  return 0x1f;
}




/* FUN_180822380 @ 0x180822380 */

undefined8 FUN_180822380(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  *(undefined8 *)(PTR_DAT_180ceb350 + 8) = param_2;
  *(undefined4 *)(PTR_DAT_180ceb350 + 0x10) = param_3;
  *(undefined8 *)(param_1 + 0x11230) = param_2;
  *(undefined4 *)(param_1 + 0x11238) = param_3;
  return 0;
}




/* FUN_1808223b0 @ 0x1808223b0 */

undefined8 FUN_1808223b0(longlong param_1,uint param_2,int param_3)

{
  if (*(char *)(param_1 + 8) != '\0') {
    return 0x1b;
  }
  if (((param_2 != 0) && (1 < param_3)) &&
     (((ulonglong)param_2 * (longlong)param_3 & 0xffffffff80000000) == 0)) {
    if ((param_2 & 3) != 0) {
      param_2 = param_2 + 3 & 0xfffffffc;
    }
    *(uint *)(param_1 + 0x6d8) = param_2;
    *(uint *)(param_1 + 0x6dc) = param_2 * param_3;
    return 0;
  }
  return 0x1f;
}




/* FUN_180822410 @ 0x180822410 */

void FUN_180822410(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_180866710();
  if (iVar1 == 0) {
    FUN_18081fc60(param_1,*(undefined4 *)(param_1 + 0x680),0,0,param_1 + 0x110c4,0,0,0);
  }
  return;
}




/* FUN_180822460 @ 0x180822460 */

undefined8 FUN_180822460(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  if (param_1 != 0) {
    FUN_18081cd10(param_1,0x15);
  }
  *(undefined8 *)(param_1 + 0x10fd8 + (longlong)param_2 * 8) = param_3;
  *(undefined8 *)(param_1 + 0x10fe0 + (longlong)param_2 * 8) = param_4;
  if ((param_1 != 0) && (param_1 != 0)) {
    FUN_18081ce70(param_1,0x15);
  }
  return 0;
}




/* FUN_1808224e0 @ 0x1808224e0 */

void FUN_1808224e0(longlong param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_180866840(param_1,param_2,0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x110bc) = param_2;
    *(undefined4 *)(param_1 + 0x110c0) = 0;
  }
  return;
}




/* FUN_180822520 @ 0x180822520 */

undefined8 FUN_180822520(longlong param_1,int param_2)

{
  if (param_2 < 0) {
    return 0x1f;
  }
  if (*(char *)(param_1 + 8) != '\0') {
    return 0x1b;
  }
  *(int *)(param_1 + 0x110b4) = param_2;
  return 0;
}




/* FUN_180822540 @ 0x180822540 */

undefined8
FUN_180822540(longlong param_1,int param_2,float param_3,float param_4,undefined1 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  int iVar3;
  float fVar4;
  
  if ((((uint)param_3 & 0x7f800000) == 0x7f800000) || (((uint)param_4 & 0x7f800000) == 0x7f800000))
  {
    return 0x1d;
  }
  iVar3 = param_2;
  if (*(int *)(param_1 + 0x11334) == 4) {
    if (param_2 - 2U < 2) {
      return 0x1f;
    }
    if (param_2 - 4U < 2) {
      iVar3 = param_2 + -2;
    }
  }
  else if (*(int *)(param_1 + 0x11334) == 5) {
    if (param_2 == 3) {
      return 0x1f;
    }
    if (param_2 - 4U < 2) {
      iVar3 = param_2 + -1;
    }
  }
  if (*(int *)(param_1 + 0x6d4) <= iVar3) {
    return 0x1f;
  }
  lVar1 = (longlong)iVar3;
  fVar4 = 0.0;
  *(int *)(param_1 + 0x11338 + lVar1 * 0x30) = param_2;
  *(int *)(param_1 + 0x1133c + lVar1 * 0x30) = iVar3;
  *(undefined4 *)(param_1 + 0x11344 + lVar1 * 0x30) = 0;
  *(float *)(param_1 + (lVar1 * 3 + 0x1134) * 0x10) = param_3;
  *(undefined1 *)(param_1 + 0x11360 + lVar1 * 0x30) = param_5;
  *(float *)(param_1 + 0x11348 + lVar1 * 0x30) = param_4;
  if ((param_3 != 0.0) || (param_4 != 0.0)) {
    if ((float)((uint)param_3 & DAT_180b28950) <= (float)((uint)param_4 & DAT_180b28950)) {
      fVar4 = param_3 / (float)((uint)param_4 & DAT_180b28950) + DAT_180b26e1c;
      if (param_4 < 0.0) {
        *(float *)(param_1 + 0x11358 + lVar1 * 0x30) = DAT_180b271e0 - fVar4;
        uVar2 = FUN_1808249c0();
        return uVar2;
      }
      *(float *)(param_1 + 0x11358 + lVar1 * 0x30) = fVar4;
      uVar2 = FUN_1808249c0();
      return uVar2;
    }
    fVar4 = DAT_180b270fc - param_4 / (float)((uint)param_3 & DAT_180b28950);
    if (param_3 < 0.0) {
      *(float *)(param_1 + 0x11358 + lVar1 * 0x30) = DAT_180b27244 - fVar4;
      uVar2 = FUN_1808249c0();
      return uVar2;
    }
  }
  *(float *)(param_1 + 0x11358 + lVar1 * 0x30) = fVar4;
  uVar2 = FUN_1808249c0();
  return uVar2;
}




/* fmod_systemi_update @ 0x1808226c0 */

int fmod_systemi_update(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  ulonglong in_stack_ffffffffffffffc8;
  ulonglong uVar6;
  undefined4 uVar8;
  undefined8 uVar7;
  
  plVar5 = (longlong *)0x0;
  uVar6 = in_stack_ffffffffffffffc8 & 0xffffffff00000000;
  lVar3 = FUN_18081b110(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x4d8,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x147,
                        uVar6,0,1);
  uVar8 = (undefined4)(uVar6 >> 0x20);
  if (lVar3 == 0) {
    *(undefined8 *)(param_1 + 0x10e08) = 0;
  }
  else {
    lVar3 = FUN_18084bd00(lVar3);
    plVar1 = (longlong *)(param_1 + 0x10e08);
    *plVar1 = lVar3;
    if (lVar3 != 0) {
      iVar2 = FUN_18084d210(lVar3,param_1);
      plVar5 = plVar1;
      if (iVar2 == 0) {
        FUN_18084d1c0(*plVar1,param_1 + 0x10e10);
        iVar2 = FUN_180887110(*plVar1);
        if (iVar2 == 0) {
          lVar3 = *plVar1;
          uVar4 = FUN_1808ac400();
          uVar7 = CONCAT44(uVar8,3);
          iVar2 = fmod_pluginfactory_get_by_index(lVar3,uVar4,0,0,uVar7);
          uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
          if (iVar2 == 0) {
            lVar3 = *plVar1;
            uVar4 = FUN_1808ac7b0();
            uVar7 = CONCAT44(uVar8,5);
            iVar2 = fmod_pluginfactory_get_by_index(lVar3,uVar4,0,0,uVar7);
            uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
            if (iVar2 == 0) {
              lVar3 = *plVar1;
              uVar4 = FUN_1808abd60();
              uVar7 = CONCAT44(uVar8,2);
              iVar2 = fmod_pluginfactory_get_by_index(lVar3,uVar4,0,0,uVar7);
              uVar8 = (undefined4)((ulonglong)uVar7 >> 0x20);
              if (iVar2 == 0) {
                lVar3 = *plVar1;
                uVar4 = FUN_1808abf90();
                iVar2 = fmod_pluginfactory_get_by_index(lVar3,uVar4,0,0,CONCAT44(uVar8,4));
                if (iVar2 == 0) {
                  lVar3 = *plVar1;
                  uVar4 = fmod_codec_fsb_getdescription();
                  iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0xfa,0);
                  if (iVar2 == 0) {
                    lVar3 = *plVar1;
                    uVar4 = fmod_codec_wav_getinfo();
                    iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,param_1 + 0x10f14,600,0);
                    if (iVar2 == 0) {
                      lVar3 = *plVar1;
                      uVar4 = ogg();
                      iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,800,0);
                      if (iVar2 == 0) {
                        lVar3 = *plVar1;
                        uVar4 = fmod_codec_aiff_getdescription();
                        iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,1000,0);
                        if (iVar2 == 0) {
                          lVar3 = *plVar1;
                          uVar4 = fmod_codec_flac_getdescription();
                          iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0x44c,0);
                          if (iVar2 == 0) {
                            lVar3 = *plVar1;
                            uVar4 = fmod_codec_mod_getdescription();
                            iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0x4b0,0);
                            if (iVar2 == 0) {
                              lVar3 = *plVar1;
                              uVar4 = fmod_codec_s3m_getinfo();
                              iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0x514,0);
                              if (iVar2 == 0) {
                                lVar3 = *plVar1;
                                uVar4 = fmod_codec_xm_getinfo();
                                iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0x578,0);
                                if (iVar2 == 0) {
                                  lVar3 = *plVar1;
                                  uVar4 = fmod_codec_it_getdescription();
                                  iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0x5dc,0);
                                  if (iVar2 == 0) {
                                    lVar3 = *plVar1;
                                    uVar4 = fmod_codec_midi_getdescription();
                                    iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0x640,0);
                                    if (iVar2 == 0) {
                                      lVar3 = *plVar1;
                                      uVar4 = fmod_codec_dls_getdescription();
                                      iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0x6a4,0);
                                      if (iVar2 == 0) {
                                        lVar3 = *plVar1;
                                        uVar4 = fmod_codec_asf_getdescription();
                                        iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0x76c,0);
                                        if (iVar2 == 0) {
                                          lVar3 = *plVar1;
                                          uVar4 = fmod_codec_mpeg_getdescription();
                                          iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,param_1 + 0x10f18,0x960,
                                                                0);
                                          if (iVar2 == 0) {
                                            lVar3 = *plVar1;
                                            uVar4 = playlist();
                                            iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0x992,0);
                                            if (iVar2 == 0) {
                                              lVar3 = *plVar1;
                                              uVar4 = raw();
                                              iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0x9c4,0);
                                              if (iVar2 == 0) {
                                                lVar3 = *plVar1;
                                                uVar4 = user();
                                                iVar2 = fmod_pluginfactory_unregister(lVar3,uVar4,0,0xa28,0);
                                                if (iVar2 == 0) {
                                                  lVar3 = *plVar1;
                                                  uVar4 = dsp_oscillator_param_desc();
                                                  iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                  if (iVar2 == 0) {
                                                    lVar3 = *plVar1;
                                                    uVar4 = multiband();
                                                    iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                    if (iVar2 == 0) {
                                                      lVar3 = *plVar1;
                                                      uVar4 = dsp_filter_param_desc();
                                                      iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                      if (iVar2 == 0) {
                                                        lVar3 = *plVar1;
                                                        uVar4 = dsp_filter_param_desc_2();
                                                        iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                        if (iVar2 == 0) {
                                                          lVar3 = *plVar1;
                                                          uVar4 = dsp_filter_simple_param_desc();
                                                          iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                          if (iVar2 == 0) {
                                                            lVar3 = *plVar1;
                                                            uVar4 = dsp_lowpass_param_desc();
                                                            iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0)
                                                            ;
                                                            if (iVar2 == 0) {
                                                              lVar3 = *plVar1;
                                                              uVar4 = dsp_highpass_param_desc();
                                                              iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,
                                                                                    0);
                                                              if (iVar2 == 0) {
                                                                lVar3 = *plVar1;
                                                                uVar4 = dsp_echo_param_desc();
                                                                iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,
                                                                                      0,0);
                                                                if (iVar2 == 0) {
                                                                  lVar3 = *plVar1;
                                                                  uVar4 = dsp_delay_param_desc();
                                                                  iVar2 = fmod_pluginfactory_find(lVar3,uVar4,
                                                                                        0,0,0);
                                                                  if (iVar2 == 0) {
                                                                    lVar3 = *plVar1;
                                                                    uVar4 = dsp_flange_param_depth();
                                                                    iVar2 = fmod_pluginfactory_find(lVar3,
                                                  uVar4,0,0,0);
                                                  if (iVar2 == 0) {
                                                    lVar3 = *plVar1;
                                                    uVar4 = fmod_dsp_modulator_setparameter();
                                                    iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                    if (iVar2 == 0) {
                                                      lVar3 = *plVar1;
                                                      uVar4 = dsp_transceiver_param_desc();
                                                      iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                      if (iVar2 == 0) {
                                                        lVar3 = *plVar1;
                                                        uVar4 = dsp_chorus_param_level();
                                                        iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                        if (iVar2 == 0) {
                                                          lVar3 = *plVar1;
                                                          uVar4 = dsp_envelope_param_desc();
                                                          iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                          if (iVar2 == 0) {
                                                            lVar3 = *plVar1;
                                                            uVar4 = dsp_maximizer_param_desc();
                                                            iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0)
                                                            ;
                                                            if (iVar2 == 0) {
                                                              lVar3 = *plVar1;
                                                              uVar4 = dsp_parameq_param_desc();
                                                              uVar8 = 0;
                                                              iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,
                                                                                    0);
                                                              if (iVar2 == 0) {
                                                                lVar3 = *plVar1;
                                                                uVar4 = FUN_180879700();
                                                                iVar2 = FUN_18084c960(lVar3,uVar4,0,
                                                                                      0,CONCAT44(
                                                  uVar8,0x24));
                                                  if (iVar2 == 0) {
                                                    lVar3 = *plVar1;
                                                    uVar4 = fmod_dsp_pitchshift_setparameter();
                                                    iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                    if (iVar2 == 0) {
                                                      lVar3 = *plVar1;
                                                      uVar4 = dsp_chorus_param_depth();
                                                      iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                      if (iVar2 == 0) {
                                                        lVar3 = *plVar1;
                                                        uVar4 = dsp_itecho_param_desc();
                                                        iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                        if (iVar2 == 0) {
                                                          lVar3 = *plVar1;
                                                          uVar4 = dsp_compressor_param_desc();
                                                          iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                          if (iVar2 == 0) {
                                                            lVar3 = *plVar1;
                                                            uVar4 = dsp_sfxreverb_param_desc();
                                                            iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0)
                                                            ;
                                                            if (iVar2 == 0) {
                                                              lVar3 = *plVar1;
                                                              uVar4 = FUN_18086d6f0();
                                                              iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,
                                                                                    0);
                                                              if (iVar2 == 0) {
                                                                lVar3 = *plVar1;
                                                                uVar4 = fmod_dsp_return_param_descriptors();
                                                                iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,
                                                                                      0,0);
                                                                if (iVar2 == 0) {
                                                                  lVar3 = *plVar1;
                                                                  uVar4 = fmod_dsp_return_set_input_speaker_mode();
                                                                  iVar2 = fmod_pluginfactory_find(lVar3,uVar4,
                                                                                        0,0,0);
                                                                  if (iVar2 == 0) {
                                                                    lVar3 = *plVar1;
                                                                    uVar4 = FUN_1808489e0();
                                                                    iVar2 = fmod_pluginfactory_find(lVar3,
                                                  uVar4,0,0,0);
                                                  if (iVar2 == 0) {
                                                    lVar3 = *plVar1;
                                                    uVar4 = dsp_pan_param_desc();
                                                    iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                    if (iVar2 == 0) {
                                                      lVar3 = *plVar1;
                                                      uVar4 = dsp_fft_param_desc();
                                                      iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                      if (iVar2 == 0) {
                                                        lVar3 = *plVar1;
                                                        uVar4 = loudness();
                                                        iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                        if (iVar2 == 0) {
                                                          lVar3 = *plVar1;
                                                          uVar4 = envelope();
                                                          iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0);
                                                          if (iVar2 == 0) {
                                                            lVar3 = *plVar1;
                                                            uVar4 = dsp_channelmix_param_desc();
                                                            iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,0)
                                                            ;
                                                            if (iVar2 == 0) {
                                                              lVar3 = *plVar1;
                                                              uVar4 = dsp_objectspatializer_param_desc();
                                                              iVar2 = fmod_pluginfactory_find(lVar3,uVar4,0,0,
                                                                                    0);
                                                              if (iVar2 == 0) {
                                                                *(undefined1 *)(param_1 + 9) = 1;
                                                                return 0;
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
            }
          }
        }
      }
      goto LAB_180822fe1;
    }
  }
  iVar2 = 0x26;
LAB_180822fe1:
  if ((plVar5 != (longlong *)0x0) && (*plVar5 != 0)) {
    fmod_pluginfactory_add(*plVar5,0);
    *plVar5 = 0;
  }
  return iVar2;
}




/* FUN_180823020 @ 0x180823020 */

void FUN_180823020(longlong param_1,undefined4 param_2)

{
  int iVar1;
  
  if ((*(char *)(param_1 + 9) == '\0') && (iVar1 = fmod_systemi_update(), iVar1 != 0)) {
    return;
  }
  fmod_pluginfactory_add_impl(*(undefined8 *)(param_1 + 0x10e08),param_2,0);
  return;
}




/* thunk_FUN_180867a90 @ 0x180823060 */

void thunk_FUN_180867a90(undefined8 param_1)

{
  FUN_180867a90(param_1,1);
  return;
}




/* FUN_180823070 @ 0x180823070 */

int FUN_180823070(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
  if (param_1 != 0) {
    FUN_18081cd10(param_1,0x10);
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x694)) {
    lVar2 = 0;
    do {
      if (*(longlong *)(lVar2 + 0x30 + *(longlong *)(param_1 + 0x6a0)) != 0) {
        iVar1 = FUN_180864710(*(undefined8 *)(param_1 + 0x670));
        if (iVar1 != 0) goto LAB_1808230e3;
      }
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 0x38;
    } while (iVar3 < *(int *)(param_1 + 0x694));
  }
  iVar1 = 0;
LAB_1808230e3:
  if (param_1 != 0) {
    FUN_18081ce70(param_1,0x10);
  }
  return iVar1;
}




/* fmod_systemi_get_misc @ 0x180823120 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_systemi_get_misc(longlong param_1)

{
  uint *puVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  int iVar11;
  bool bVar12;
  undefined1 auStack_1a8 [32];
  longlong *local_188;
  int *local_180;
  int *local_178;
  int *local_170;
  int local_168;
  int local_164;
  int local_160;
  int local_15c;
  int local_158 [2];
  longlong local_150;
  longlong lStack_148;
  undefined1 local_138 [256];
  ulonglong local_38;
  
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  if (*(char *)(param_1 + 8) == '\0') {
    return 0x43;
  }
  uVar10 = 0;
  local_158[0] = 0;
  local_15c = 0;
  if (*(longlong *)(*(longlong *)(param_1 + 0x670) + 0x3d8) != 0) {
    local_168 = 0;
    FUN_180842e40(&local_168);
    local_15c = *(int *)(param_1 + 0x698);
    if ((*(int *)(param_1 + 0x6ac) == 0) || (999 < (uint)(local_168 - *(int *)(param_1 + 0x6ac)))) {
      lVar5 = *(longlong *)(param_1 + 0x670);
      *(int *)(param_1 + 0x6ac) = local_168;
      uVar7 = lVar5 + 8;
      if (lVar5 == 0) {
        uVar7 = uVar10;
      }
      uVar4 = (**(code **)(lVar5 + 0x3d8))(uVar7,&local_15c,local_158);
      if ((int)uVar4 != 0) {
        return uVar4;
      }
    }
    if (local_158[0] != 0) goto LAB_180823219;
  }
  if (local_15c == *(int *)(param_1 + 0x698)) {
    return 0;
  }
LAB_180823219:
  uVar7 = uVar10;
  uVar8 = uVar10;
  if (0 < *(int *)(param_1 + 0x694)) {
    do {
      uVar6 = (int)uVar7 + 1;
      puVar1 = (uint *)(uVar8 + 0x18 + *(longlong *)(param_1 + 0x6a0));
      *puVar1 = *puVar1 & 0xfffffffe;
      uVar7 = (ulonglong)uVar6;
      uVar8 = uVar8 + 0x38;
    } while ((int)uVar6 < *(int *)(param_1 + 0x694));
  }
  *(undefined4 *)(param_1 + 0x698) = 0;
  uVar7 = uVar10;
  if (0 < local_15c) {
    do {
      memset(local_138,0,0x100);
      lVar5 = *(longlong *)(param_1 + 0x670);
      local_150 = 0;
      lStack_148 = 0;
      local_168 = 0;
      local_164 = 0;
      local_160 = 0;
      if (*(code **)(lVar5 + 0x3e0) == (code *)0x0) {
        return 0x42;
      }
      local_170 = &local_160;
      local_178 = &local_164;
      uVar8 = lVar5 + 8;
      if (lVar5 == 0) {
        uVar8 = uVar10;
      }
      iVar11 = (int)uVar7;
      local_180 = &local_168;
      local_188 = &local_150;
      (**(code **)(lVar5 + 0x3e0))(uVar8,uVar7,local_138,0x100);
      lVar2 = lStack_148;
      lVar5 = local_150;
      if ((local_150 == 0) && (lStack_148 == 0)) {
        return 0x1c;
      }
      if (local_160 == 0) {
        if (local_164 == 0) {
          local_164 = 2;
          local_160 = 1;
        }
        else {
          local_160 = FUN_18081faa0();
        }
      }
      else {
        local_164 = FUN_180820360();
      }
      if (local_168 == 0) {
        local_168 = 48000;
      }
      iVar3 = *(int *)(param_1 + 0x694);
      if (0 < iVar3) {
        uVar7 = uVar10;
        do {
          plVar9 = (longlong *)((longlong)(int)uVar7 * 0x38 + *(longlong *)(param_1 + 0x6a0));
          if ((*(longlong *)((longlong)plVar9 + 0x1c) == lVar5) &&
             (*(longlong *)((longlong)plVar9 + 0x24) == lVar2)) {
            if (plVar9 != (longlong *)0x0) goto LAB_180823453;
            break;
          }
          uVar6 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar6;
        } while ((int)uVar6 < iVar3);
      }
      if (iVar3 == *(int *)(param_1 + 0x69c)) {
        bVar12 = param_1 != 0;
        if (bVar12) {
          FUN_18081cd10(param_1,0x10);
        }
        *(int *)(param_1 + 0x69c) = *(int *)(param_1 + 0x69c) + 8;
        local_180 = (int *)((ulonglong)local_180 & 0xffffffff00000000);
        local_188 = (longlong *)CONCAT44(local_188._4_4_,0x14ad);
        lVar5 = FUN_18081b820(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),
                              *(undefined8 *)(param_1 + 0x6a0),*(int *)(param_1 + 0x69c) * 0x38,
                              "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp");
        *(longlong *)(param_1 + 0x6a0) = lVar5;
        if (lVar5 == 0) {
          if (!bVar12) {
            return 0x26;
          }
          FUN_18081ce70(param_1,0x10);
          return 0x26;
        }
        memset((void *)(((longlong)*(int *)(param_1 + 0x69c) + -8) * 0x38 + lVar5),0,0x1c0);
        if (bVar12) {
          FUN_18081ce70(param_1);
        }
      }
      plVar9 = (longlong *)
               ((longlong)*(int *)(param_1 + 0x694) * 0x38 + *(longlong *)(param_1 + 0x6a0));
      *(int *)(param_1 + 0x694) = *(int *)(param_1 + 0x694) + 1;
LAB_180823453:
      if (*plVar9 == 0) {
LAB_18082349b:
        lVar5 = fmod_string_copy(local_138);
        *plVar9 = lVar5;
        if (lVar5 == 0) {
          return 0x26;
        }
      }
      else {
        iVar3 = FUN_180845770();
        if (iVar3 != 0) {
          local_188 = (longlong *)CONCAT71(local_188._1_7_,1);
          FUN_18081b530(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),*plVar9,
                        "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi.cpp",0x14bc);
          *plVar9 = 0;
          goto LAB_18082349b;
        }
        if (*plVar9 == 0) goto LAB_18082349b;
      }
      *(int *)(plVar9 + 1) = iVar11;
      *(longlong *)((longlong)plVar9 + 0x1c) = local_150;
      *(longlong *)((longlong)plVar9 + 0x24) = lStack_148;
      *(int *)((longlong)plVar9 + 0xc) = local_168;
      *(int *)((longlong)plVar9 + 0x14) = local_164;
      *(int *)(plVar9 + 2) = local_160;
      *(undefined4 *)(plVar9 + 3) = 1;
      if (iVar11 == 0) {
        *(undefined4 *)(plVar9 + 3) = 3;
      }
      *(int *)(param_1 + 0x698) = *(int *)(param_1 + 0x698) + 1;
      uVar7 = (ulonglong)(iVar11 + 1U);
    } while ((int)(iVar11 + 1U) < local_15c);
  }
  *(undefined1 *)(param_1 + 0x6a8) = 1;
  return 0;
}




/* FUN_180823570 @ 0x180823570 */

undefined8 FUN_180823570(longlong param_1,longlong *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  lVar3 = 0;
  *param_2 = 0;
  plVar1 = (longlong *)(PTR_DAT_180ceb350 + 0x160);
  do {
    if (param_1 == *plVar1) {
      *param_2 = param_1;
      break;
    }
    lVar3 = lVar3 + 1;
    plVar1 = plVar1 + 1;
  } while (lVar3 < 8);
  lVar3 = *param_2;
  if (lVar3 == 0) {
    return 0x1e;
  }
  if (param_3 != (longlong *)0x0) {
    if (*param_3 != 0) {
      return 0x1c;
    }
    uVar2 = FUN_18081cd30(lVar3);
    if ((int)uVar2 != 0) {
      return uVar2;
    }
    *param_3 = lVar3;
  }
  return 0;
}




/* FUN_180823600 @ 0x180823600 */

undefined8 FUN_180823600(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  float *pfVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar6 = DAT_180b28950;
  fVar5 = DAT_180b27244;
  fVar4 = DAT_180b271e0;
  fVar3 = DAT_180b270fc;
  fVar2 = DAT_180b26e1c;
  fVar1 = DAT_180a3b3e0;
  pfVar7 = (float *)(param_1 + 0x11384);
  lVar8 = 3;
  do {
    if (*(char *)(pfVar7 + -9) != '\0') {
      *(undefined8 *)(pfVar7 + -0xe) = *(undefined8 *)(pfVar7 + -0x11);
      pfVar7[-0xc] = pfVar7[-0xf];
      fVar9 = pfVar7[-0xe];
      fVar10 = pfVar7[-0xc];
      fVar11 = SQRT(fVar9 * fVar9 + fVar10 * fVar10);
      if (0.0 < fVar11) {
        fVar11 = fVar2 / fVar11;
        fVar10 = fVar11 * fVar10;
        fVar11 = fVar11 * fVar9;
        pfVar7[-0xe] = fVar11;
        pfVar7[-0xd] = 0.0;
        pfVar7[-0xc] = fVar10;
        if ((fVar11 == 0.0) && (fVar10 == 0.0)) {
          fVar9 = 0.0;
        }
        else if ((float)((uint)fVar10 & uVar6) < (float)((uint)fVar11 & uVar6)) {
          fVar9 = fVar3 - fVar10 / (float)((uint)fVar11 & uVar6);
          if (fVar11 < 0.0) {
            fVar9 = fVar5 - fVar9;
          }
        }
        else {
          fVar9 = fVar11 / (float)((uint)fVar10 & uVar6) + fVar2;
          if (fVar10 < 0.0) {
            fVar9 = fVar4 - fVar9;
          }
        }
      }
      else {
        pfVar7[-0xe] = 0.0;
        fVar11 = 0.0;
        pfVar7[-0xd] = 0.0;
        fVar10 = 0.0;
        pfVar7[-0xc] = 0.0;
        fVar9 = 0.0;
      }
      pfVar7[-0xb] = fVar9;
      fVar9 = atan2f(fVar11,fVar10);
      pfVar7[-10] = fVar9 * fVar1;
    }
    if (*(char *)(pfVar7 + 3) != '\0') {
      *(undefined8 *)(pfVar7 + -2) = *(undefined8 *)(pfVar7 + -5);
      *pfVar7 = pfVar7[-3];
      fVar9 = pfVar7[-2];
      fVar10 = *pfVar7;
      fVar11 = SQRT(fVar10 * fVar10 + fVar9 * fVar9);
      if (0.0 < fVar11) {
        fVar11 = fVar2 / fVar11;
        fVar10 = fVar11 * fVar10;
        fVar11 = fVar11 * fVar9;
        pfVar7[-2] = fVar11;
        pfVar7[-1] = 0.0;
        *pfVar7 = fVar10;
        if ((fVar11 == 0.0) && (fVar10 == 0.0)) {
          fVar9 = 0.0;
        }
        else if ((float)((uint)fVar10 & uVar6) < (float)((uint)fVar11 & uVar6)) {
          fVar9 = fVar3 - fVar10 / (float)((uint)fVar11 & uVar6);
          if (fVar11 < 0.0) {
            fVar9 = fVar5 - fVar9;
          }
        }
        else {
          fVar9 = fVar11 / (float)((uint)fVar10 & uVar6) + fVar2;
          if (fVar10 < 0.0) {
            fVar9 = fVar4 - fVar9;
          }
        }
      }
      else {
        pfVar7[-2] = 0.0;
        pfVar7[-1] = 0.0;
        fVar10 = 0.0;
        *pfVar7 = 0.0;
        fVar11 = 0.0;
        fVar9 = 0.0;
      }
      pfVar7[1] = fVar9;
      fVar9 = atan2f(fVar11,fVar10);
      pfVar7[2] = fVar9 * fVar1;
    }
    if (*(char *)(pfVar7 + 0xf) != '\0') {
      *(undefined8 *)(pfVar7 + 10) = *(undefined8 *)(pfVar7 + 7);
      pfVar7[0xc] = pfVar7[9];
      fVar9 = pfVar7[10];
      fVar10 = pfVar7[0xc];
      fVar11 = SQRT(fVar9 * fVar9 + fVar10 * fVar10);
      if (0.0 < fVar11) {
        fVar11 = fVar2 / fVar11;
        fVar10 = fVar11 * fVar10;
        fVar11 = fVar11 * fVar9;
        pfVar7[10] = fVar11;
        pfVar7[0xb] = 0.0;
        pfVar7[0xc] = fVar10;
        if ((fVar11 == 0.0) && (fVar10 == 0.0)) {
          fVar9 = 0.0;
        }
        else if ((float)((uint)fVar10 & uVar6) < (float)((uint)fVar11 & uVar6)) {
          fVar9 = fVar3 - fVar10 / (float)((uint)fVar11 & uVar6);
          if (fVar11 < 0.0) {
            fVar9 = fVar5 - fVar9;
          }
        }
        else {
          fVar9 = fVar11 / (float)((uint)fVar10 & uVar6) + fVar2;
          if (fVar10 < 0.0) {
            fVar9 = fVar4 - fVar9;
          }
        }
      }
      else {
        pfVar7[10] = 0.0;
        pfVar7[0xb] = 0.0;
        fVar10 = 0.0;
        pfVar7[0xc] = 0.0;
        fVar11 = 0.0;
        fVar9 = 0.0;
      }
      pfVar7[0xd] = fVar9;
      fVar9 = atan2f(fVar11,fVar10);
      pfVar7[0xe] = fVar9 * fVar1;
    }
    if (*(char *)(pfVar7 + 0x1b) != '\0') {
      *(undefined8 *)(pfVar7 + 0x16) = *(undefined8 *)(pfVar7 + 0x13);
      pfVar7[0x18] = pfVar7[0x15];
      fVar9 = pfVar7[0x16];
      fVar10 = pfVar7[0x18];
      fVar11 = SQRT(fVar9 * fVar9 + fVar10 * fVar10);
      if (0.0 < fVar11) {
        fVar11 = fVar2 / fVar11;
        fVar10 = fVar11 * fVar10;
        fVar11 = fVar11 * fVar9;
        pfVar7[0x16] = fVar11;
        pfVar7[0x17] = 0.0;
        pfVar7[0x18] = fVar10;
        if ((fVar11 == 0.0) && (fVar10 == 0.0)) {
          fVar9 = 0.0;
        }
        else if ((float)((uint)fVar10 & uVar6) < (float)((uint)fVar11 & uVar6)) {
          fVar9 = fVar3 - fVar10 / (float)((uint)fVar11 & uVar6);
          if (fVar11 < 0.0) {
            fVar9 = fVar5 - fVar9;
          }
        }
        else {
          fVar9 = fVar11 / (float)((uint)fVar10 & uVar6) + fVar2;
          if (fVar10 < 0.0) {
            fVar9 = fVar4 - fVar9;
          }
        }
      }
      else {
        pfVar7[0x16] = 0.0;
        pfVar7[0x17] = 0.0;
        fVar10 = 0.0;
        pfVar7[0x18] = 0.0;
        fVar11 = 0.0;
        fVar9 = 0.0;
      }
      pfVar7[0x19] = fVar9;
      fVar9 = atan2f(fVar11,fVar10);
      pfVar7[0x1a] = fVar9 * fVar1;
    }
    pfVar7 = pfVar7 + 0x30;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  return 0;
}




/* FUN_180823ae0 @ 0x180823ae0 */

undefined8 FUN_180823ae0(longlong param_1)

{
  longlong lVar1;
  
  param_1 = param_1 + 0x115d8;
  lVar1 = 8;
  do {
    fmod_pan_init(param_1);
    param_1 = param_1 + 0xc0;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return 0;
}




/* FUN_180823b20 @ 0x180823b20 */

void FUN_180823b20(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_res10 [2];
  undefined8 local_res18;
  undefined8 local_res20;
  
  iVar2 = 1;
  do {
    local_res10[0] = 0;
    local_res18 = 0;
    local_res20 = 0;
    FUN_1808b1c30(iVar2,local_res10,&local_res20,&local_res18,0);
    iVar1 = FUN_1808b0920((longlong)(iVar2 + -1) * 0xc0 + 0x115d8 + param_1,local_res10[0],
                          local_res20,local_res18);
    if (iVar1 != 0) {
      return;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 9);
  return;
}




/* FUN_180823ba0 @ 0x180823ba0 */

undefined8 FUN_180823ba0(longlong param_1,int param_2,longlong *param_3)

{
  if (param_2 == 0) {
    param_2 = *(int *)(param_1 + 0x11334);
  }
  if (*(char *)(param_1 + 8) == '\0') {
    return 0x43;
  }
  if ((param_3 != (longlong *)0x0) && (param_2 - 1U < 8)) {
    *param_3 = (longlong)(int)(param_2 - 1U) * 0xc0 + 0x115d8 + param_1;
    return 0;
  }
  return 0x1f;
}




/* FUN_180823bf0 @ 0x180823bf0 */

undefined8 FUN_180823bf0(longlong param_1,int param_2,int param_3,void *param_4,uint param_5)

{
  undefined8 uVar1;
  longlong lVar2;
  
  if ((((param_4 != (void *)0x0) && (param_5 < 0x21)) && (param_2 != 1)) && (param_3 != 1)) {
    if (param_2 == 0) {
      param_2 = *(int *)(param_1 + 0x11334);
    }
    if (*(char *)(param_1 + 8) == '\0') {
      return 0x43;
    }
    if (param_2 - 1U < 8) {
      lVar2 = (longlong)(int)(param_2 - 1U) * 0xc0 + param_1;
      if (param_3 == 0) {
        param_3 = *(int *)(param_1 + 0x11334);
      }
      if (param_3 - 1U < 8) {
        param_1 = (longlong)(int)(param_3 - 1U) * 0xc0 + param_1;
        if (param_5 == 0) {
          param_5 = *(uint *)(lVar2 + 0x115d8);
        }
        memset(param_4,0,(longlong)(int)(param_5 * *(int *)(param_1 + 0x115d8)) << 2);
        uVar1 = FUN_1808b1cc0(lVar2 + 0x115d8,param_1 + 0x115d8,DAT_180b26e1c,param_5);
        return uVar1;
      }
      return 0x1f;
    }
  }
  return 0x1f;
}




/* FUN_180823d60 @ 0x180823d60 */

undefined8 FUN_180823d60(longlong param_1,int param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      *param_3 = *(undefined4 *)(param_1 + 0x6d4);
      return 0;
    }
    if (*(char *)(param_1 + 8) == '\0') {
      return 0x43;
    }
    if (param_2 - 1U < 8) {
      *param_3 = *(undefined4 *)((longlong)(int)(param_2 - 1U) * 0xc0 + 0x115d8 + param_1);
      return 0;
    }
  }
  return 0x1f;
}




/* FUN_180823db0 @ 0x180823db0 */

undefined8 FUN_180823db0(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  
  uVar7 = DAT_180b28980;
  fVar6 = DAT_180b271e0;
  fVar5 = DAT_180b2716c;
  fVar16 = DAT_180b270fc;
  fVar4 = DAT_180b26e1c;
  plVar2 = (longlong *)(param_1 + 0x11578);
  plVar1 = plVar2;
  lVar3 = *plVar2;
  do {
    lVar8 = lVar3;
    if (lVar8 == 0) goto LAB_18082404e;
    fVar10 = *(float *)(lVar8 + 0x20);
    lVar3 = plVar1[1];
    plVar1 = plVar1 + 1;
    lVar9 = *plVar2;
    if (lVar3 != 0) {
      lVar9 = lVar3;
    }
    fVar13 = *(float *)(lVar9 + 0x20);
  } while ((fVar10 == fVar13) ||
          ((fVar13 - fVar10 <= DAT_180b2716c &&
           ((fVar10 <= fVar13 || (DAT_180b2716c <= fVar10 - fVar13))))));
  fVar13 = *(float *)(lVar8 + 0x14) - *(float *)(lVar9 + 0x14);
  fVar15 = *(float *)(lVar8 + 0x18) - *(float *)(lVar9 + 0x18);
  fVar11 = *(float *)(lVar8 + 0x1c) - *(float *)(lVar9 + 0x1c);
  fVar10 = SQRT(fVar15 * fVar15 + fVar13 * fVar13 + fVar11 * fVar11);
  if (0.0 < fVar10) {
    fVar10 = DAT_180b26e1c / fVar10;
    fVar13 = fVar10 * fVar13;
    fVar15 = fVar10 * fVar15;
    fVar10 = fVar10 * fVar11;
  }
  else {
    fVar13 = 0.0;
    fVar15 = 0.0;
    fVar10 = 0.0;
  }
  uVar12 = (uint)fVar13 ^ DAT_180b28980;
  uVar14 = (uint)fVar15 ^ DAT_180b28980;
  *(ulonglong *)(lVar8 + 0x14) = CONCAT44(fVar15,fVar13);
  *(float *)(lVar8 + 0x1c) = fVar10;
  *(uint *)(lVar9 + 0x1c) = (uint)fVar10 ^ uVar7;
  *(uint *)(lVar9 + 0x14) = uVar12;
  *(uint *)(lVar9 + 0x18) = uVar14;
  fVar10 = *(float *)(lVar8 + 0x14);
  fVar13 = *(float *)(lVar8 + 0x1c);
  if ((fVar10 == 0.0) && (fVar13 == 0.0)) {
    fVar15 = 0.0;
  }
  else if ((float)((uint)fVar13 & DAT_180b28950) < (float)((uint)fVar10 & DAT_180b28950)) {
    fVar15 = fVar16 - fVar13 / (float)((uint)fVar10 & DAT_180b28950);
    if (fVar10 < 0.0) {
      fVar15 = DAT_180b27244 - fVar15;
    }
  }
  else {
    fVar15 = fVar10 / (float)((uint)fVar13 & DAT_180b28950) + fVar4;
    if (fVar13 < 0.0) {
      fVar15 = fVar6 - fVar15;
    }
  }
  *(float *)(lVar8 + 0x20) = fVar15;
  fVar10 = atan2f(fVar10,fVar13);
  *(float *)(lVar8 + 0x24) = fVar10 * DAT_180a3b3e0;
  fVar10 = *(float *)(lVar9 + 0x14);
  fVar13 = *(float *)(lVar9 + 0x1c);
  if ((fVar10 == 0.0) && (fVar13 == 0.0)) {
    fVar16 = 0.0;
  }
  else if ((float)((uint)fVar13 & DAT_180b28950) < (float)((uint)fVar10 & DAT_180b28950)) {
    fVar16 = fVar16 - fVar13 / (float)((uint)fVar10 & DAT_180b28950);
    if (fVar10 < 0.0) {
      fVar16 = DAT_180b27244 - fVar16;
    }
  }
  else {
    fVar16 = fVar10 / (float)((uint)fVar13 & DAT_180b28950) + fVar4;
    if (fVar13 < 0.0) {
      fVar16 = fVar6 - fVar16;
    }
  }
  *(float *)(lVar9 + 0x20) = fVar16;
  fVar16 = atan2f(fVar10,fVar13);
  *(float *)(lVar9 + 0x24) = fVar16 * DAT_180a3b3e0;
LAB_18082404e:
  fVar6 = DAT_180b27698;
  fVar16 = DAT_180b268b4;
  lVar3 = *plVar2;
  plVar1 = plVar2;
  while (lVar3 != 0) {
    lVar8 = plVar1[1];
    plVar1 = plVar1 + 1;
    if (lVar8 == 0) {
      lVar8 = *plVar2;
    }
    fVar10 = *(float *)(lVar3 + 0x20);
    fVar13 = *(float *)(lVar8 + 0x20);
    if (fVar10 != fVar13) {
      fVar11 = fVar13 - fVar10;
      fVar15 = fVar11;
      if (fVar11 < 0.0) {
        fVar15 = fVar10 - fVar13;
      }
      if (fVar5 <= fVar15) {
        if (fVar11 < 0.0) {
          fVar11 = (float)((uint)fVar11 ^ uVar7);
        }
        fVar11 = fVar11 - fVar5;
      }
      else {
        if (fVar11 < 0.0) {
          fVar11 = (float)((uint)fVar11 ^ uVar7);
        }
        fVar11 = fVar5 - fVar11;
      }
      *(bool *)(lVar3 + 0x29) = fVar16 < fVar11;
      if (fVar16 < fVar11) {
        fVar10 = fVar6;
        if (0.0 < *(float *)(lVar8 + 0x1c) * *(float *)(lVar3 + 0x14) -
                  *(float *)(lVar8 + 0x14) * *(float *)(lVar3 + 0x1c)) {
          fVar10 = fVar4;
        }
        *(float *)(lVar3 + 0x2c) = fVar10;
      }
    }
    lVar3 = *plVar1;
  }
  return 0;
}




/* fmod_systemi_speaker_init @ 0x180824130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 fmod_systemi_speaker_init(longlong param_1,int param_2,undefined4 param_3)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 auStack_88 [32];
  int local_68;
  char local_58 [16];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  puVar7 = (undefined8 *)0x0;
  uVar14 = 0;
  if (param_2 == 0) {
    param_2 = *(int *)(*(longlong *)(param_1 + 0x670) + 0x54);
    *(int *)(param_1 + 0x11334) = param_2;
    uVar14 = *(undefined4 *)(*(longlong *)(param_1 + 0x670) + 0x58);
    goto switchD_1808241ad_default;
  }
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x11334) = 1;
    *(undefined4 *)(param_1 + 0x6d4) = param_3;
    goto switchD_18082420c_default;
  }
  *(int *)(param_1 + 0x11334) = param_2;
  if (1000 < param_2) goto switchD_1808241ad_default;
  if (param_2 == 1000) {
switchD_1808241ad_caseD_3:
    uVar14 = 2;
  }
  else {
    switch(param_2) {
    case 2:
      uVar14 = 1;
      break;
    case 3:
      goto switchD_1808241ad_caseD_3;
    case 4:
      uVar14 = 4;
      break;
    case 5:
      uVar14 = 5;
      break;
    case 6:
      uVar14 = 6;
      break;
    case 7:
      uVar14 = 8;
      break;
    case 8:
      uVar14 = 0xc;
    }
  }
switchD_1808241ad_default:
  *(undefined4 *)(param_1 + 0x6d4) = uVar14;
  uVar15 = DAT_180b27660;
  uVar14 = DAT_180b26d70;
  uVar13 = DAT_180b26cf8;
  switch(param_2) {
  case 2:
    uVar5 = 0;
    local_68 = CONCAT31(local_68._1_3_,1);
    uVar14 = DAT_180b26e1c;
    goto LAB_1808246b1;
  case 3:
    local_68._0_1_ = 1;
    FUN_180822540(param_1,0,DAT_180b27648,DAT_180b26d70);
    uVar5 = 1;
    local_68 = CONCAT31(local_68._1_3_,1);
    uVar13 = DAT_180b26c6c;
    break;
  case 4:
    local_68._0_1_ = 1;
    FUN_180822540(param_1,0,DAT_180b27660,DAT_180b26cf8);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,1,uVar13,uVar13);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,4,uVar15,uVar15);
    local_68 = CONCAT31(local_68._1_3_,1);
    uVar5 = 5;
    uVar14 = uVar15;
    break;
  case 5:
    local_68._0_1_ = 1;
    FUN_180822540(param_1,0,DAT_180b27648,DAT_180b26d70);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,1,DAT_180b26c6c,uVar14);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,2,0,DAT_180b26e1c);
    uVar14 = DAT_180a3b3e4;
    local_68._0_1_ = 1;
    FUN_180822540(param_1,4,DAT_180b27674,DAT_180a3b3e4);
    uVar5 = 5;
    local_68 = CONCAT31(local_68._1_3_,1);
    uVar13 = DAT_180b26da0;
    break;
  case 6:
    uVar13 = DAT_180a3b3f0;
    uVar15 = DAT_180a3b3d8;
    if ((*(int *)(*(longlong *)(param_1 + 0x670) + 0x54) == 6) &&
       ((*(byte *)(*(longlong *)(param_1 + 0x670) + 0x60) & 0xc0) != 0)) {
      uVar13 = DAT_180a3b3f4;
      uVar15 = DAT_180a3b3dc;
    }
    local_68._0_1_ = 1;
    FUN_180822540(param_1,0,DAT_180b27648,DAT_180b26d70);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,1,DAT_180b26c6c,uVar14);
    uVar14 = DAT_180b26e1c;
    local_68._0_1_ = 1;
    FUN_180822540(param_1,2,0,DAT_180b26e1c);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,3,0,uVar14);
    uVar5 = FUN_1809dd526(uVar13,uVar15);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,4,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    local_68 = CONCAT31(local_68._1_3_,1);
    FUN_180822540(param_1,5,extraout_XMM0_Dc,extraout_XMM0_Dd);
    goto switchD_18082420c_default;
  case 7:
    local_68._0_1_ = 1;
    FUN_180822540(param_1,0,DAT_180b27648,DAT_180b26d70);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,1,DAT_180b26c6c,uVar14);
    uVar14 = DAT_180b26e1c;
    local_68._0_1_ = 1;
    FUN_180822540(param_1,2,0,DAT_180b26e1c);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,3,0,uVar14);
    uVar13 = DAT_180b275b4;
    local_68._0_1_ = 1;
    FUN_180822540(param_1,4,DAT_180b27698,DAT_180b275b4);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,5,uVar14,uVar13);
    uVar14 = DAT_180a3b3ec;
    local_68._0_1_ = 1;
    FUN_180822540(param_1,6,DAT_180a3b3e8,DAT_180a3b3ec);
    uVar5 = 7;
    local_68 = CONCAT31(local_68._1_3_,1);
    uVar13 = DAT_180a3b3d4;
    break;
  case 8:
    local_68._0_1_ = 1;
    FUN_180822540(param_1,0,DAT_180b27648,DAT_180b26d70);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,1,DAT_180b26c6c,uVar14);
    uVar14 = DAT_180b26e1c;
    local_68._0_1_ = 1;
    FUN_180822540(param_1,2,0,DAT_180b26e1c);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,3,0,uVar14);
    uVar13 = DAT_180b275b4;
    local_68._0_1_ = 1;
    FUN_180822540(param_1,4,DAT_180b27698,DAT_180b275b4);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,5,uVar14,uVar13);
    uVar13 = DAT_180a3b3ec;
    local_68._0_1_ = 1;
    FUN_180822540(param_1,6,DAT_180a3b3e8,DAT_180a3b3ec);
    local_68._0_1_ = 1;
    FUN_180822540(param_1,7,DAT_180a3b3d4,uVar13);
    local_68._0_1_ = 0;
    FUN_180822540(param_1,8,0,uVar14);
    local_68._0_1_ = 0;
    FUN_180822540(param_1,9,0,uVar14);
    local_68._0_1_ = 0;
    FUN_180822540(param_1,10,0,uVar14);
    local_68 = (uint)local_68._1_3_ << 8;
    uVar5 = 0xb;
LAB_1808246b1:
    uVar13 = 0;
    break;
  default:
    goto switchD_18082420c_default;
  }
  FUN_180822540(param_1,uVar5,uVar13,uVar14);
switchD_18082420c_default:
  if (*(longlong **)(param_1 + 0x10968) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10968) + 8))();
    *(undefined8 *)(param_1 + 0x10968) = 0;
  }
  if (*(int *)(param_1 + 0x6d4) != *(int *)(*(longlong *)(param_1 + 0x670) + 0x58)) {
    if (((*(int *)(*(longlong *)(param_1 + 0x670) + 0x54) == 3) &&
        (*(int *)(param_1 + 0x11334) == 6)) && ((*(uint *)(param_1 + 0x78) & 0x80000) != 0)) {
      local_68 = 0;
      puVar4 = (undefined8 *)
               FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),0x120,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_speaker.cpp"
                             ,0x92);
      if (puVar4 != (undefined8 *)0x0) {
        puVar7 = puVar4 + 4;
        puVar4[0xb] = 0;
        puVar4[6] = 0;
        puVar4[5] = puVar7;
        *puVar7 = puVar7;
        puVar7 = puVar4 + 7;
        *(undefined4 *)(puVar4 + 10) = 0;
        puVar4[0xd] = 0;
        *(undefined4 *)(puVar4 + 0xc) = 0;
        puVar4[0x17] = 0;
        *(undefined4 *)(puVar4 + 0x16) = 0;
        puVar4[3] = 0;
        puVar4[0xe] = 0;
        puVar4[0xf] = 0;
        *puVar4 = &PTR_LAB_180a3b370;
        puVar4[8] = puVar7;
        *puVar7 = puVar7;
        puVar4[9] = 0;
        puVar7 = puVar4;
      }
    }
    else {
      local_68 = 0;
      puVar4 = (undefined8 *)
               FUN_18081b330(*(undefined8 *)(PTR_DAT_180ceb350 + 0x1a0),200,
                             "C:\\Develop\\mb3_fmod_source_2\\core_api\\src\\fmod_systemi_speaker.cpp"
                             ,0x97);
      if (puVar4 != (undefined8 *)0x0) {
        puVar4[6] = 0;
        *puVar4 = &PTR_FUN_180a3b2b8;
        puVar7 = puVar4 + 4;
        puVar4[5] = puVar7;
        *puVar7 = puVar7;
        puVar7 = puVar4 + 7;
        puVar4[8] = puVar7;
        *puVar7 = puVar7;
        puVar4[9] = 0;
        puVar4[0xb] = 0;
        *(undefined4 *)(puVar4 + 10) = 0;
        puVar4[0xd] = 0;
        *(undefined4 *)(puVar4 + 0xc) = 0;
        puVar4[0x17] = 0;
        *(undefined4 *)(puVar4 + 0x16) = 0;
        puVar4[3] = 0;
        puVar4[0xe] = 0;
        puVar4[0xf] = 0;
        puVar7 = puVar4;
      }
    }
    *(undefined8 **)(param_1 + 0x10968) = puVar7;
    if (puVar7 == (undefined8 *)0x0) {
      return 0x26;
    }
  }
  if (*(int *)(param_1 + 0x11334) != 1) {
    plVar9 = (longlong *)(param_1 + 0x11578);
    local_58[0] = '\0';
    local_58[1] = '\0';
    local_58[2] = '\0';
    local_58[3] = '\0';
    local_58[4] = '\0';
    local_58[5] = '\0';
    local_58[6] = '\0';
    local_58[7] = '\0';
    *plVar9 = 0;
    *(undefined8 *)(param_1 + 0x11580) = 0;
    *(undefined8 *)(param_1 + 0x11588) = 0;
    *(undefined8 *)(param_1 + 0x11590) = 0;
    *(undefined8 *)(param_1 + 0x11598) = 0;
    *(undefined8 *)(param_1 + 0x115a0) = 0;
    *(undefined8 *)(param_1 + 0x115a8) = 0;
    *(undefined8 *)(param_1 + 0x115b0) = 0;
    *(undefined8 *)(param_1 + 0x115b8) = 0;
    *(undefined8 *)(param_1 + 0x115c0) = 0;
    *(undefined8 *)(param_1 + 0x115c8) = 0;
    *(undefined8 *)(param_1 + 0x115d0) = 0;
    uVar2 = *(uint *)(param_1 + 0x6d4);
    local_58[8] = '\0';
    local_58[9] = '\0';
    local_58[10] = '\0';
    local_58[0xb] = '\0';
    FUN_180823600(param_1);
    fVar3 = DAT_180b27294;
    if (0 < (int)uVar2) {
      uVar11 = (ulonglong)uVar2;
      do {
        pcVar6 = (char *)(param_1 + 0x11360);
        lVar8 = param_1 + 0x11338;
        uVar10 = (ulonglong)uVar2;
        fVar12 = fVar3;
        do {
          if (((*(int *)(pcVar6 + -0x28) != 3) && (*pcVar6 != '\0')) &&
             ((fVar1 = *(float *)(pcVar6 + -8), fVar1 < fVar12 &&
              (local_58[*(int *)(pcVar6 + -0x28)] == '\0')))) {
            *plVar9 = lVar8;
            fVar12 = fVar1;
          }
          lVar8 = lVar8 + 0x30;
          pcVar6 = pcVar6 + 0x30;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        if ((int *)*plVar9 != (int *)0x0) {
          local_58[*(int *)*plVar9] = '\x01';
        }
        plVar9 = plVar9 + 1;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
    uVar5 = FUN_180823db0(param_1);
    if ((int)uVar5 != 0) {
      return uVar5;
    }
  }
  return 0;
}




/* FUN_1808249c0 @ 0x1808249c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1808249c0(longlong param_1)

{
  float fVar1;
  uint uVar2;
  float fVar3;
  undefined8 uVar4;
  char *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  float fVar10;
  undefined1 auStack_48 [32];
  char local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  if (*(int *)(param_1 + 0x11334) == 1) {
    return 0;
  }
  plVar7 = (longlong *)(param_1 + 0x11578);
  *plVar7 = 0;
  *(undefined8 *)(param_1 + 0x11580) = 0;
  *(undefined8 *)(param_1 + 0x11588) = 0;
  *(undefined8 *)(param_1 + 0x11590) = 0;
  *(undefined8 *)(param_1 + 0x11598) = 0;
  *(undefined8 *)(param_1 + 0x115a0) = 0;
  *(undefined8 *)(param_1 + 0x115a8) = 0;
  *(undefined8 *)(param_1 + 0x115b0) = 0;
  *(undefined8 *)(param_1 + 0x115b8) = 0;
  *(undefined8 *)(param_1 + 0x115c0) = 0;
  *(undefined8 *)(param_1 + 0x115c8) = 0;
  *(undefined8 *)(param_1 + 0x115d0) = 0;
  uVar2 = *(uint *)(param_1 + 0x6d4);
  local_28[0] = '\0';
  local_28[1] = '\0';
  local_28[2] = '\0';
  local_28[3] = '\0';
  local_28[4] = '\0';
  local_28[5] = '\0';
  local_28[6] = '\0';
  local_28[7] = '\0';
  local_28[8] = '\0';
  local_28[9] = '\0';
  local_28[10] = '\0';
  local_28[0xb] = '\0';
  FUN_180823600();
  fVar3 = DAT_180b27294;
  if (0 < (int)uVar2) {
    uVar9 = (ulonglong)uVar2;
    do {
      pcVar5 = (char *)(param_1 + 0x11360);
      lVar6 = param_1 + 0x11338;
      uVar8 = (ulonglong)uVar2;
      fVar10 = fVar3;
      do {
        if ((((*(int *)(pcVar5 + -0x28) != 3) && (*pcVar5 != '\0')) &&
            (fVar1 = *(float *)(pcVar5 + -8), fVar1 < fVar10)) &&
           (local_28[*(int *)(pcVar5 + -0x28)] == '\0')) {
          *plVar7 = lVar6;
          fVar10 = fVar1;
        }
        lVar6 = lVar6 + 0x30;
        pcVar5 = pcVar5 + 0x30;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      if ((int *)*plVar7 != (int *)0x0) {
        local_28[*(int *)*plVar7] = '\x01';
      }
      plVar7 = plVar7 + 1;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  uVar4 = FUN_180823db0(param_1);
  return uVar4;
}




/* FUN_180824d20 @ 0x180824d20 */

undefined8
FUN_180824d20(longlong *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  int in_stack_00000048;
  longlong in_stack_00000050;
  
  if ((in_stack_00000050 != 0) && (in_stack_00000048 - 1U < 0x20)) {
    lVar1 = *(longlong *)(*param_1 + 0xa8);
    if (param_2 == 0) {
      param_2 = *(int *)(lVar1 + 0x11334);
    }
    if (*(char *)(lVar1 + 8) == '\0') {
      return 0x43;
    }
    if (param_2 - 1U < 8) {
      if (param_3 == 0) {
        param_3 = *(int *)(lVar1 + 0x11334);
      }
      if (param_3 - 1U < 8) {
        uVar2 = FUN_1808b28e0((longlong)(int)(param_2 - 1U) * 0xc0 + lVar1 + 0x115d8,
                              (longlong)(int)(param_3 - 1U) * 0xc0 + lVar1 + 0x115d8,param_4,param_5
                             );
        return uVar2;
      }
      return 0x1f;
    }
  }
  return 0x1f;
}




/* fmod_log_format_guid @ 0x180824e50 */

void fmod_log_format_guid(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  FUN_1808456e0(param_1,param_2,"{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",*param_3,
                *(undefined2 *)(param_3 + 1),*(undefined2 *)((longlong)param_3 + 6),
                *(undefined1 *)(param_3 + 2),*(undefined1 *)((longlong)param_3 + 9),
                *(undefined1 *)((longlong)param_3 + 10),*(undefined1 *)((longlong)param_3 + 0xb),
                *(undefined1 *)(param_3 + 3),*(undefined1 *)((longlong)param_3 + 0xd),
                *(undefined1 *)((longlong)param_3 + 0xe),*(undefined1 *)((longlong)param_3 + 0xf));
  return;
}




/* fmod_log_format_vector3 @ 0x180824ef0 */

undefined8 fmod_log_format_vector3(undefined1 *param_1,int param_2,float *param_3)

{
  float fVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  
  fVar1 = *param_3;
  if ((((fVar1 == 0.0) || (fVar1 == DAT_180b26e1c)) &&
      ((param_3[1] == 0.0 || (param_3[1] == DAT_180b26e1c)))) &&
     (((param_3[2] == 0.0 || (param_3[2] == DAT_180b26e1c)) && (7 < param_2)))) {
    *param_1 = 0x7b;
    uVar2 = 0x30;
    if (*param_3 != 0.0) {
      uVar2 = 0x31;
    }
    param_1[1] = uVar2;
    uVar2 = 0x30;
    param_1[2] = 0x2c;
    if (param_3[1] != 0.0) {
      uVar2 = 0x31;
    }
    param_1[3] = uVar2;
    uVar2 = 0x30;
    param_1[4] = 0x2c;
    if (param_3[2] != 0.0) {
      uVar2 = 0x31;
    }
    param_1[5] = uVar2;
    *(undefined2 *)(param_1 + 6) = 0x7d;
    return 7;
  }
  uVar3 = FUN_1808456e0((double)param_3[2],(double)param_3[1],"{%g,%g,%g}",(double)fVar1,
                        (double)param_3[1],(double)param_3[2]);
  return uVar3;
}




/* FUN_180824fb0 @ 0x180824fb0 */

int FUN_180824fb0(undefined1 *param_1,int param_2,undefined1 param_3)

{
  if (1 < param_2) {
    *param_1 = param_3;
    param_1[1] = 0;
    return 1;
  }
  if (param_2 == 1) {
    *param_1 = 0;
    return 1;
  }
  return param_2;
}




/* FUN_180824fd0 @ 0x180824fd0 */

undefined8 FUN_180824fd0(char *param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  
  if ((param_3 < 10) && (1 < param_2)) {
    param_1[1] = '\0';
    *param_1 = (char)param_3 + '0';
    return 1;
  }
  uVar1 = FUN_1808456e0(param_1,param_2,&DAT_180adebe8,param_3);
  return uVar1;
}




/* FUN_180825000 @ 0x180825000 */

undefined8 FUN_180825000(char *param_1,int param_2,uint param_3)

{
  undefined8 uVar1;
  
  if ((param_3 < 10) && (1 < param_2)) {
    param_1[1] = '\0';
    *param_1 = (char)param_3 + '0';
    return 1;
  }
  uVar1 = FUN_1808456e0(param_1,param_2,&DAT_180ae9138,param_3);
  return uVar1;
}




/* FUN_180825030 @ 0x180825030 */

undefined8 FUN_180825030(undefined2 *param_1,int param_2,float param_3)

{
  undefined8 uVar1;
  
  if (1 < param_2) {
    if (param_3 == 0.0) {
      *param_1 = 0x30;
      return 1;
    }
    if (param_3 == 1.0) {
      *param_1 = 0x31;
      return 1;
    }
  }
  uVar1 = FUN_1808456e0(param_1,param_2,&DAT_180a310c8,(double)param_3);
  return uVar1;
}




/* FUN_180825080 @ 0x180825080 */

ulonglong FUN_180825080(undefined2 *param_1,ulonglong param_2,void *param_3)

{
  uint uVar1;
  ulonglong uVar2;
  
  if (param_3 != (void *)0x0) {
    uVar1 = FUN_1808459e0(param_3);
    uVar2 = (ulonglong)uVar1;
    if ((int)param_2 < (int)(uVar1 + 1)) {
      uVar2 = FUN_1808456e0(param_1,param_2 & 0xffffffff,&DAT_180adec74,param_3);
    }
    else {
      memcpy(param_1,param_3,(longlong)(int)(uVar1 + 1));
    }
    return uVar2;
  }
  if (1 < (int)param_2) {
    *param_1 = 0x30;
    return 1;
  }
  uVar2 = FUN_1808456e0(param_1,param_2,&DAT_180adebe8,0);
  return uVar2;
}




/* fmod_log_format_pointer_int @ 0x180825130 */

void fmod_log_format_pointer_int(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  if (param_3 != (undefined4 *)0x0) {
    FUN_1808456e0(param_1,param_2,"%p:%d",param_3,*param_3);
    return;
  }
  FUN_1808456e0(param_1,param_2,&DAT_180a3b444,0);
  return;
}



