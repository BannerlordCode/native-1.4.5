/* Module 23: address range 0x18019fdd0 .. 0x1801b9630 */
/* 250 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* render_capture_camera_settings @ 0x18019fdd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_capture_camera_settings(undefined8 param_1)

{
  undefined1 auStack_608 [32];
  undefined4 local_5e8;
  undefined ***local_5e0 [2];
  undefined8 local_5d0;
  undefined **local_5c8 [11];
  undefined4 local_570;
  undefined **local_568;
  char *local_560;
  undefined4 local_558;
  char local_550 [72];
  undefined **local_508;
  char *local_500;
  undefined4 local_4f8;
  char local_4f0 [72];
  undefined **local_4a8;
  char *local_4a0;
  undefined4 local_498;
  char local_490 [72];
  undefined **local_448;
  char *local_440;
  undefined4 local_438;
  char local_430 [72];
  undefined **local_3e8;
  char *local_3e0;
  undefined4 local_3d8;
  char local_3d0 [72];
  undefined **local_388;
  char *local_380;
  undefined4 local_378;
  char local_370 [72];
  undefined **local_328;
  char *local_320;
  undefined4 local_318;
  char local_310 [72];
  undefined **local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char local_2b0 [72];
  undefined **local_268;
  char *local_260;
  undefined4 local_258;
  char local_250 [72];
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8;
  char local_1f0 [72];
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [72];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_5d0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_608;
  local_5e8 = 0;
  local_568 = rglConstString<64>::vftable;
  local_560 = local_550;
  local_550[0] = '\0';
  local_558 = 0xc;
  strcpy_s(local_550,0x40,"FOV(Degrees)");
  conststring64_construct_from_string(local_5c8,&local_568);
  local_570 = 1;
  local_5e8 = 1;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_568 = rglString_base::vftable;
  local_508 = rglConstString<64>::vftable;
  local_500 = local_4f0;
  local_4f0[0] = '\0';
  local_4f8 = 5;
  strcpy_s(local_4f0,0x40,"Width");
  conststring64_construct_from_string(local_5c8,&local_508);
  local_570 = 4;
  local_5e8 = 2;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_508 = rglString_base::vftable;
  local_4a8 = rglConstString<64>::vftable;
  local_4a0 = local_490;
  local_490[0] = '\0';
  local_498 = 6;
  strcpy_s(local_490,0x40,"Height");
  conststring64_construct_from_string(local_5c8,&local_4a8);
  local_570 = 4;
  local_5e8 = 4;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_4a8 = rglString_base::vftable;
  local_448 = rglConstString<64>::vftable;
  local_440 = local_430;
  local_430[0] = '\0';
  local_438 = 0xf;
  strcpy_s(local_430,0x40,"Downscale Width");
  conststring64_construct_from_string(local_5c8,&local_448);
  local_570 = 4;
  local_5e8 = 8;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_448 = rglString_base::vftable;
  local_3e8 = rglConstString<64>::vftable;
  local_3e0 = local_3d0;
  local_3d0[0] = '\0';
  local_3d8 = 4;
  strcpy_s(local_3d0,0x40,"Near");
  conststring64_construct_from_string(local_5c8,&local_3e8);
  local_570 = 1;
  local_5e8 = 0x10;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_3e8 = rglString_base::vftable;
  local_388 = rglConstString<64>::vftable;
  local_380 = local_370;
  local_370[0] = '\0';
  local_378 = 3;
  strcpy_s(local_370,0x40,"Far");
  conststring64_construct_from_string(local_5c8,&local_388);
  local_570 = 1;
  local_5e8 = 0x20;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_388 = rglString_base::vftable;
  local_328 = rglConstString<64>::vftable;
  local_320 = local_310;
  local_310[0] = '\0';
  local_318 = 0xf;
  strcpy_s(local_310,0x40,"DOF Focus Start");
  conststring64_construct_from_string(local_5c8,&local_328);
  local_570 = 1;
  local_5e8 = 0x40;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_328 = rglString_base::vftable;
  local_2c8 = rglConstString<64>::vftable;
  local_2c0 = local_2b0;
  local_2b0[0] = '\0';
  local_2b8 = 9;
  strcpy_s(local_2b0,0x40,"DOF Focus");
  conststring64_construct_from_string(local_5c8,&local_2c8);
  local_570 = 1;
  local_5e8 = 0x80;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_2c8 = rglString_base::vftable;
  local_268 = rglConstString<64>::vftable;
  local_260 = local_250;
  local_250[0] = '\0';
  local_258 = 0xd;
  strcpy_s(local_250,0x40,"DOF Focus End");
  conststring64_construct_from_string(local_5c8,&local_268);
  local_570 = 1;
  local_5e8 = 0x100;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_268 = rglString_base::vftable;
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f0[0] = '\0';
  local_1f8 = 0x10;
  strcpy_s(local_1f0,0x40,"Background Color");
  conststring64_construct_from_string(local_5c8,&local_208);
  local_570 = 0xc;
  local_5e8 = 0x200;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_208 = rglString_base::vftable;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 0xd;
  strcpy_s(local_190,0x40,"Render Skybox");
  conststring64_construct_from_string(local_5c8,&local_1a8);
  local_570 = 3;
  local_5e8 = 0x400;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0x18;
  strcpy_s(local_130,0x40,"Match with editor camera");
  conststring64_construct_from_string(local_5c8,&local_148);
  local_570 = 0xb;
  local_5e8 = 0x800;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0xc;
  strcpy_s(local_d0,0x40,"Show Display");
  conststring64_construct_from_string(local_5c8,&local_e8);
  local_570 = 0xb;
  local_5e8 = 0x1000;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  local_5e8 = 0;
  local_5e0[0] = local_5c8;
  local_5c8[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 10;
  strcpy_s(local_70,0x40,"Save Image");
  conststring64_construct_from_string(local_5c8,&local_88);
  local_570 = 0xb;
  local_5e8 = 0x2000;
  string_map_insert_1801a4520(param_1,local_5e0,local_5c8);
  return;
}




/* editor_decal_placement_settings @ 0x1801a0750 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void editor_decal_placement_settings(undefined8 param_1)

{
  undefined1 auStack_668 [32];
  undefined4 local_648;
  undefined ***local_640 [2];
  undefined8 local_630;
  undefined **local_628 [11];
  undefined4 local_5d0;
  undefined **local_5c8;
  char *local_5c0;
  undefined4 local_5b8;
  char local_5b0 [72];
  undefined **local_568;
  char *local_560;
  undefined4 local_558;
  char local_550 [72];
  undefined **local_508;
  char *local_500;
  undefined4 local_4f8;
  char local_4f0 [72];
  undefined **local_4a8;
  char *local_4a0;
  undefined4 local_498;
  char local_490 [72];
  undefined **local_448;
  char *local_440;
  undefined4 local_438;
  char local_430 [72];
  undefined **local_3e8;
  char *local_3e0;
  undefined4 local_3d8;
  char local_3d0 [72];
  undefined **local_388;
  char *local_380;
  undefined4 local_378;
  char local_370 [72];
  undefined **local_328;
  char *local_320;
  undefined4 local_318;
  char local_310 [72];
  undefined **local_2c8;
  char *local_2c0;
  undefined4 local_2b8;
  char local_2b0 [72];
  undefined **local_268;
  char *local_260;
  undefined4 local_258;
  char local_250 [72];
  undefined **local_208;
  char *local_200;
  undefined4 local_1f8;
  char local_1f0 [72];
  undefined **local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char local_190 [72];
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  local_630 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_668;
  local_648 = 0;
  local_5c8 = rglConstString<64>::vftable;
  local_5c0 = local_5b0;
  local_5b0[0] = '\0';
  local_5b8 = 4;
  strcpy_s(local_5b0,0x40,"Seed");
  conststring64_construct_from_string(local_628,&local_5c8);
  local_5d0 = 2;
  local_648 = 1;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_5c8 = rglString_base::vftable;
  local_568 = rglConstString<64>::vftable;
  local_560 = local_550;
  local_550[0] = '\0';
  local_558 = 7;
  strcpy_s(local_550,0x40,"Decal 1");
  conststring64_construct_from_string(local_628,&local_568);
  local_5d0 = 10;
  local_648 = 2;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_568 = rglString_base::vftable;
  local_508 = rglConstString<64>::vftable;
  local_500 = local_4f0;
  local_4f0[0] = '\0';
  local_4f8 = 7;
  strcpy_s(local_4f0,0x40,"Decal 2");
  conststring64_construct_from_string(local_628,&local_508);
  local_5d0 = 10;
  local_648 = 4;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_508 = rglString_base::vftable;
  local_4a8 = rglConstString<64>::vftable;
  local_4a0 = local_490;
  local_490[0] = '\0';
  local_498 = 7;
  strcpy_s(local_490,0x40,"Decal 3");
  conststring64_construct_from_string(local_628,&local_4a8);
  local_5d0 = 10;
  local_648 = 8;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_4a8 = rglString_base::vftable;
  local_448 = rglConstString<64>::vftable;
  local_440 = local_430;
  local_430[0] = '\0';
  local_438 = 7;
  strcpy_s(local_430,0x40,"Decal 4");
  conststring64_construct_from_string(local_628,&local_448);
  local_5d0 = 10;
  local_648 = 0x10;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_448 = rglString_base::vftable;
  local_3e8 = rglConstString<64>::vftable;
  local_3e0 = local_3d0;
  local_3d0[0] = '\0';
  local_3d8 = 0x11;
  strcpy_s(local_3d0,0x40,"Placement Surface");
  conststring64_construct_from_string(local_628,&local_3e8);
  local_5d0 = 7;
  local_648 = 0x20;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_3e8 = rglString_base::vftable;
  local_388 = rglConstString<64>::vftable;
  local_380 = local_370;
  local_370[0] = '\0';
  local_378 = 0x22;
  strcpy_s(local_370,0x40,"Placement Terrain Physics Material");
  conststring64_construct_from_string(local_628,&local_388);
  local_5d0 = 0;
  local_648 = 0x40;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_388 = rglString_base::vftable;
  local_328 = rglConstString<64>::vftable;
  local_320 = local_310;
  local_310[0] = '\0';
  local_318 = 0xb;
  strcpy_s(local_310,0x40,"Decal Count");
  conststring64_construct_from_string(local_628,&local_328);
  local_5d0 = 4;
  local_648 = 0x80;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_328 = rglString_base::vftable;
  local_2c8 = rglConstString<64>::vftable;
  local_2c0 = local_2b0;
  local_2b0[0] = '\0';
  local_2b8 = 0x12;
  strcpy_s(local_2b0,0x40,"Minimum Decal Size");
  conststring64_construct_from_string(local_628,&local_2c8);
  local_5d0 = 2;
  local_648 = 0x100;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_2c8 = rglString_base::vftable;
  local_268 = rglConstString<64>::vftable;
  local_260 = local_250;
  local_250[0] = '\0';
  local_258 = 0x12;
  strcpy_s(local_250,0x40,"Maximum Decal Size");
  conststring64_construct_from_string(local_628,&local_268);
  local_5d0 = 2;
  local_648 = 0x200;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_268 = rglString_base::vftable;
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f0[0] = '\0';
  local_1f8 = 0x1e;
  strcpy_s(local_1f0,0x40,"Maximum Distance from Nav Mesh");
  conststring64_construct_from_string(local_628,&local_208);
  local_5d0 = 2;
  local_648 = 0x400;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_208 = rglString_base::vftable;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 0x1b;
  strcpy_s(local_190,0x40,"Minimum Height from Terrain");
  conststring64_construct_from_string(local_628,&local_1a8);
  local_5d0 = 2;
  local_648 = 0x800;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0x1b;
  strcpy_s(local_130,0x40,"Maximum Height from Terrain");
  conststring64_construct_from_string(local_628,&local_148);
  local_5d0 = 2;
  local_648 = 0x1000;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x18;
  strcpy_s(local_d0,0x40,"Visualize Last Operation");
  conststring64_construct_from_string(local_628,&local_e8);
  local_5d0 = 0xb;
  local_648 = 0x2000;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  local_648 = 0;
  local_640[0] = local_628;
  local_628[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0xc;
  strcpy_s(local_70,0x40,"Place Decals");
  conststring64_construct_from_string(local_628,&local_88);
  local_5d0 = 0xb;
  local_648 = 0x4000;
  string_map_insert_1801a4520(param_1,local_640,local_628);
  return;
}




/* FUN_1801a1170 @ 0x1801a1170 */

undefined8 * FUN_1801a1170(undefined8 param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x80,8,3,0xfffffffffffffffe);
  FUN_1803c87a0(puVar1,param_2,param_1);
  *puVar1 = face_visual_test_script::vftable;
  *(undefined4 *)((longlong)puVar1 + 0x7c) = 0xdeadbeaf;
  *(undefined1 *)(puVar1 + 0xf) = 0;
  return puVar1;
}




/* FUN_1801a11e0 @ 0x1801a11e0 */

void FUN_1801a11e0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xa0,8,3);
  editor_set_normal_property(uVar1,param_2,param_1);
  return;
}




/* FUN_1801a1230 @ 0x1801a1230 */

void FUN_1801a1230(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xc0,8,3);
  FUN_1803ca690(uVar1,param_2,param_1);
  return;
}




/* FUN_1801a1280 @ 0x1801a1280 */

void FUN_1801a1280(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xb0,8,3);
  FUN_1803cb2d0(uVar1,param_2,param_1);
  return;
}




/* FUN_1801a12d0 @ 0x1801a12d0 */

void FUN_1801a12d0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x188,8,3);
  FUN_1803ceac0(uVar1,param_2,param_1);
  return;
}




/* FUN_1801a1320 @ 0x1801a1320 */

void FUN_1801a1320(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  FUN_1803cf8c0(uVar1,param_2,param_1);
  return;
}




/* FUN_1801a1360 @ 0x1801a1360 */

void FUN_1801a1360(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xb0,8,3);
  FUN_1803cfe80(uVar1,param_2,param_1);
  return;
}




/* FUN_1801a13b0 @ 0x1801a13b0 */

void FUN_1801a13b0(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
  FUN_1803d05e0(uVar1,param_2,param_1);
  return;
}




/* FUN_1801a1400 @ 0x1801a1400 */

void FUN_1801a1400(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xb0,8,3);
  FUN_1803d1230(uVar1,param_2,param_1);
  return;
}




/* FUN_1801a1450 @ 0x1801a1450 */

undefined8 * FUN_1801a1450(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  undefined8 local_30;
  
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x138,8,3);
  FUN_1803e89d0(puVar3,param_2,param_1);
  *puVar3 = path_spline_sound_emitter::vftable;
  plVar1 = puVar3 + 0x22;
  *plVar1 = (longlong)rglString_base::vftable;
  puVar3[0x23] = 0;
  *(undefined4 *)(puVar3 + 0x24) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  puVar3[0x25] = 0;
  puVar3[0x23] = 0;
  *(undefined4 *)(puVar3 + 0x24) = 0;
  puVar3[0x26] = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (char *)0x0;
  local_38 = 0;
  pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar4 = '\0';
  local_40 = pcVar4;
  uVar2 = FUN_18074b310(pcVar4);
  *(undefined8 *)pcVar4 = s_Path_Name_180b03f60._0_8_;
  *(undefined2 *)(pcVar4 + 8) = s_Path_Name_180b03f60._8_2_;
  local_38 = 9;
  local_30._0_4_ = uVar2;
  FUN_1803c9470(puVar3,&local_48,plVar1,0);
  local_48 = rglVarString::vftable;
  FUN_18074b280(pcVar4);
  local_40 = (char *)0x0;
  local_30 = (ulonglong)local_30._4_4_ << 0x20;
  local_48 = rglString_base::vftable;
  plVar1 = (longlong *)puVar3[0x26];
  puVar3[0x26] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return puVar3;
}




/* FUN_1801a15e0 @ 0x1801a15e0 */

undefined8 * FUN_1801a15e0(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  undefined8 local_30;
  
  puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xa0,8,3);
  puVar6 = puVar4;
  FUN_1803c87a0(puVar4,param_2,param_1);
  *puVar6 = physics_test::vftable;
  plVar1 = puVar6 + 0xf;
  *plVar1 = (longlong)rglString_base::vftable;
  puVar6[0x10] = 0;
  *(undefined4 *)(puVar6 + 0x11) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  puVar6[0x12] = 0;
  puVar6[0x10] = 0;
  *(undefined4 *)(puVar6 + 0x11) = 0;
  puVar6[0x13] = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,0);
  plVar2 = (longlong *)puVar4[0x13];
  puVar4[0x13] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (char *)0x0;
  local_38 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar5 = '\0';
  local_40 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  local_30 = CONCAT44(local_30._4_4_,uVar3);
  *(undefined8 *)pcVar5 = s_TestType_180b044b0._0_8_;
  pcVar5[8] = s_TestType_180b044b0[8];
  local_38 = 8;
  FUN_1803c9470(puVar4,&local_48,plVar1,9);
  local_48 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  return puVar4;
}




/* FUN_1801a1760 @ 0x1801a1760 */

undefined8 * FUN_1801a1760(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  puVar7 = puVar5;
  FUN_1803c87a0(puVar5,param_2,param_1);
  *puVar7 = physics_test_manager_script::vftable;
  *(undefined1 *)(puVar7 + 0xf) = 0;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar6 = '\0';
  local_38 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar3 = s_Reset_Every_Frame_180b04508._12_4_;
  uVar2 = s_Reset_Every_Frame_180b04508._8_4_;
  uVar1 = s_Reset_Every_Frame_180b04508._4_4_;
  local_28 = CONCAT44(local_28._4_4_,uVar4);
  *(undefined4 *)pcVar6 = s_Reset_Every_Frame_180b04508._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar1;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  *(undefined2 *)(pcVar6 + 0x10) = s_Reset_Every_Frame_180b04508._16_2_;
  local_30 = 0x11;
  FUN_1803c9470(puVar5,&local_40,puVar5 + 0xf,3);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  return puVar5;
}




/* FUN_1801a1890 @ 0x1801a1890 */

void FUN_1801a1890(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  envmap_probe_editor_panel(uVar1,param_2,param_1);
  return;
}




/* FUN_1801a18e0 @ 0x1801a18e0 */

undefined8 * FUN_1801a18e0(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  puVar7 = puVar5;
  FUN_1803c87a0(puVar5,param_2,param_1);
  *puVar7 = skeletal_mesh_editer::vftable;
  puVar7[0xf] = param_2;
  puVar7[0x10] = 0;
  *(undefined4 *)(puVar7 + 0x11) = 0;
  *(undefined1 *)((longlong)puVar7 + 0x8c) = 0;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_38 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar3 = s_Ragdoll_Enabled_180b04a58._12_4_;
  uVar2 = s_Ragdoll_Enabled_180b04a58._8_4_;
  uVar1 = s_Ragdoll_Enabled_180b04a58._4_4_;
  local_28 = CONCAT44(local_28._4_4_,uVar4);
  *(undefined4 *)pcVar6 = s_Ragdoll_Enabled_180b04a58._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar1;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  local_30 = 0xf;
  FUN_1803c9470(puVar5,&local_40,(longlong)puVar5 + 0x8c,3);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  return puVar5;
}




/* editor_water_prefab_widget @ 0x1801a1a20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void editor_water_prefab_widget(undefined8 param_1)

{
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [16];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  undefined1 local_78 [88];
  undefined4 local_20;
  ulonglong local_18;
  
  local_f0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  local_d8 = rglConstString<64>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = 0xc;
  strcpy_s(local_c0,0x40,"Water Prefab");
  conststring64_construct_from_string(local_78,&local_d8);
  local_20 = 9;
  local_f8 = 1;
  string_map_insert_1801a4520(param_1,local_e8,local_78);
  return;
}




/* FUN_1801a1b30 @ 0x1801a1b30 */

void FUN_1801a1b30(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 in_R9;
  undefined8 uVar4;
  undefined **local_30;
  char (*local_28) [8];
  undefined4 local_20;
  undefined8 local_18;
  
  uVar4 = 0xfffffffffffffffe;
  FUN_1803d67b0();
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_path_navigator_180aec808._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_path_navigator_180aec808._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_path_navigator_180aec808._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_path_navigator_180aec808[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,FUN_1801a1400,path_entity_movement_editor_ui,in_R9,uVar4);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xd);
  *local_28 = (char  [8])s_road_instance_180aec828._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_road_instance_180aec828._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_road_instance_180aec828._12_2_;
  local_20 = 0xd;
  FUN_1803d6de0(&local_30,FUN_1803d9d50,road_spline_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_decal_instance_180aec818._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_decal_instance_180aec818._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_decal_instance_180aec818._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_decal_instance_180aec818[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,decal_instance_construct,decal_path_material_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xf);
  uVar3 = s_reverb_instance_180aec848._12_4_;
  uVar2 = s_reverb_instance_180aec848._8_4_;
  uVar1 = s_reverb_instance_180aec848._4_4_;
  *(undefined4 *)local_28 = s_reverb_instance_180aec848._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  local_20 = 0xf;
  FUN_1803d6de0(&local_30,FUN_1803df9e0,physics_snapshot_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xd);
  *local_28 = (char  [8])s__debug_script_180aec838._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s__debug_script_180aec838._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s__debug_script_180aec838._12_2_;
  local_20 = 0xd;
  FUN_1803d6de0(&local_30,FUN_1803e0490,editor_value_button_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x15);
  uVar3 = s_gi_partial_bake_probe_180aec870._12_4_;
  uVar2 = s_gi_partial_bake_probe_180aec870._8_4_;
  uVar1 = s_gi_partial_bake_probe_180aec870._4_4_;
  *(undefined4 *)local_28 = s_gi_partial_bake_probe_180aec870._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_gi_partial_bake_probe_180aec870._16_4_;
  *(undefined2 *)((longlong)local_28 + 0x14) = s_gi_partial_bake_probe_180aec870._20_2_;
  local_20 = 0x15;
  FUN_1803d6de0(&local_30,FUN_1801a11e0,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x15);
  uVar3 = s_terrain_mesh_exporter_180aec858._12_4_;
  uVar2 = s_terrain_mesh_exporter_180aec858._8_4_;
  uVar1 = s_terrain_mesh_exporter_180aec858._4_4_;
  *(undefined4 *)local_28 = s_terrain_mesh_exporter_180aec858._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_terrain_mesh_exporter_180aec858._16_4_;
  *(undefined2 *)((longlong)local_28 + 0x14) = s_terrain_mesh_exporter_180aec858._20_2_;
  local_20 = 0x15;
  FUN_1803d6de0(&local_30,FUN_1803e0790,editor_generate_button_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x17);
  uVar3 = s_worldmap_budget_checker_180aec898._12_4_;
  uVar2 = s_worldmap_budget_checker_180aec898._8_4_;
  uVar1 = s_worldmap_budget_checker_180aec898._4_4_;
  *(undefined4 *)local_28 = s_worldmap_budget_checker_180aec898._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined8 *)((longlong)local_28 + 0x10) = s_worldmap_budget_checker_180aec898._16_8_;
  local_20 = 0x17;
  FUN_1803d6de0(&local_30,FUN_1803e0b60,mesh_check_fix_nodes_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xf);
  uVar3 = s_river_generator_180aec888._12_4_;
  uVar2 = s_river_generator_180aec888._8_4_;
  uVar1 = s_river_generator_180aec888._4_4_;
  *(undefined4 *)local_28 = s_river_generator_180aec888._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  local_20 = 0xf;
  FUN_1803d6de0(&local_30,FUN_1803e1550,river_flowmap_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_road_generator_180aec8c0._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_road_generator_180aec8c0._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_road_generator_180aec8c0._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_road_generator_180aec8c0[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,FUN_1803e6bf0,path_decal_connection_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_comment_script_180aec8b0._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_comment_script_180aec8b0._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_comment_script_180aec8b0._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_comment_script_180aec8b0[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,FUN_1803e6ed0,editor_text_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x11);
  uVar3 = s_child_level_fixer_180aec8e8._12_4_;
  uVar2 = s_child_level_fixer_180aec8e8._8_4_;
  uVar1 = s_child_level_fixer_180aec8e8._4_4_;
  *(undefined4 *)local_28 = s_child_level_fixer_180aec8e8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_child_level_fixer_180aec8e8._16_2_;
  local_20 = 0x11;
  FUN_1803d6de0(&local_30,FUN_1803e73d0,editor_selection_set_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x12);
  uVar3 = s_terrain_slope_tool_180aec8d0._12_4_;
  uVar2 = s_terrain_slope_tool_180aec8d0._8_4_;
  uVar1 = s_terrain_slope_tool_180aec8d0._4_4_;
  *(undefined4 *)local_28 = s_terrain_slope_tool_180aec8d0._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_terrain_slope_tool_180aec8d0._16_2_;
  *(char *)((longlong)local_28 + 0x12) = s_terrain_slope_tool_180aec8d0[0x12];
  local_20 = 0x12;
  FUN_1803d6de0(&local_30,FUN_1803e77f0,terrain_snap_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xb);
  *local_28 = (char  [8])s_mesh_bender_180aec920._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_mesh_bender_180aec920._8_4_;
  local_20 = 0xb;
  FUN_1803d6de0(&local_30,FUN_1801a1280,mesh_bender_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x1c);
  uVar3 = s_reflective_entity_duplicator_180aec900._12_4_;
  uVar2 = s_reflective_entity_duplicator_180aec900._8_4_;
  uVar1 = s_reflective_entity_duplicator_180aec900._4_4_;
  *(undefined4 *)local_28 = s_reflective_entity_duplicator_180aec900._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined8 *)((longlong)local_28 + 0x10) = s_reflective_entity_duplicator_180aec900._16_8_;
  *(undefined4 *)((longlong)local_28 + 0x18) = s_reflective_entity_duplicator_180aec900._24_4_;
  *(char *)((longlong)local_28 + 0x1c) = s_reflective_entity_duplicator_180aec900[0x1c];
  local_20 = 0x1c;
  FUN_1803d6de0(&local_30,FUN_1803e7a50,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x13);
  uVar3 = s_ship_visual_creator_180aec940._12_4_;
  uVar2 = s_ship_visual_creator_180aec940._8_4_;
  uVar1 = s_ship_visual_creator_180aec940._4_4_;
  *(undefined4 *)local_28 = s_ship_visual_creator_180aec940._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_ship_visual_creator_180aec940._16_4_;
  local_20 = 0x13;
  FUN_1803d6de0(&local_30,FUN_1803e7cd0,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_mass_selection_180aec930._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_mass_selection_180aec930._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_mass_selection_180aec930._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_mass_selection_180aec930[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,FUN_1801a1230,scene_editor_selection_tools_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xc);
  *local_28 = (char  [8])s_object_mover_180aec968._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_object_mover_180aec968._8_4_;
  *(char *)((longlong)local_28 + 0xc) = s_object_mover_180aec968[0xc];
  local_20 = 0xc;
  FUN_1803d6de0(&local_30,FUN_1801a1360,wind_movement_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x14);
  uVar3 = s_multi_material_paint_180aec7a0._12_4_;
  uVar2 = s_multi_material_paint_180aec7a0._8_4_;
  uVar1 = s_multi_material_paint_180aec7a0._4_4_;
  *(undefined4 *)local_28 = s_multi_material_paint_180aec7a0._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_multi_material_paint_180aec7a0._16_4_;
  *(char *)((longlong)local_28 + 0x14) = s_multi_material_paint_180aec7a0[0x14];
  local_20 = 0x14;
  FUN_1803d6de0(&local_30,FUN_1801a1320,grass_layer_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x12);
  uVar3 = s_ReflectionCapturer_180aec7e0._12_4_;
  uVar2 = s_ReflectionCapturer_180aec7e0._8_4_;
  uVar1 = s_ReflectionCapturer_180aec7e0._4_4_;
  *(undefined4 *)local_28 = s_ReflectionCapturer_180aec7e0._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_ReflectionCapturer_180aec7e0._16_2_;
  *(char *)((longlong)local_28 + 0x12) = s_ReflectionCapturer_180aec7e0[0x12];
  local_20 = 0x12;
  FUN_1803d6de0(&local_30,FUN_1801a1890,envmap_probe_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xd);
  *local_28 = (char  [8])s_sound_emitter_180aec958._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_sound_emitter_180aec958._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_sound_emitter_180aec958._12_2_;
  local_20 = 0xd;
  FUN_1803d6de0(&local_30,wrapper_construct,sound_event_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x13);
  uVar3 = s_AmbientSoundEmitter_180aec990._12_4_;
  uVar2 = s_AmbientSoundEmitter_180aec990._8_4_;
  uVar1 = s_AmbientSoundEmitter_180aec990._4_4_;
  *(undefined4 *)local_28 = s_AmbientSoundEmitter_180aec990._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_AmbientSoundEmitter_180aec990._16_4_;
  local_20 = 0x13;
  FUN_1803d6de0(&local_30,FUN_1803ea690,master_sound_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x13);
  uVar3 = s_Town_Entity_Manager_180aec978._12_4_;
  uVar2 = s_Town_Entity_Manager_180aec978._8_4_;
  uVar1 = s_Town_Entity_Manager_180aec978._4_4_;
  *(undefined4 *)local_28 = s_Town_Entity_Manager_180aec978._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_Town_Entity_Manager_180aec978._16_4_;
  local_20 = 0x13;
  FUN_1803d6de0(&local_30,FUN_1803ed180,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x12);
  uVar3 = s_Town_Scene_Manager_180aec9b8._12_4_;
  uVar2 = s_Town_Scene_Manager_180aec9b8._8_4_;
  uVar1 = s_Town_Scene_Manager_180aec9b8._4_4_;
  *(undefined4 *)local_28 = s_Town_Scene_Manager_180aec9b8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_Town_Scene_Manager_180aec9b8._16_2_;
  *(char *)((longlong)local_28 + 0x12) = s_Town_Scene_Manager_180aec9b8[0x12];
  local_20 = 0x12;
  FUN_1803d6de0(&local_30,FUN_1803ed8c0,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xb);
  *local_28 = (char  [8])s_SoundSpline_180aec9a8._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_SoundSpline_180aec9a8._8_4_;
  local_20 = 0xb;
  FUN_1803d6de0(&local_30,FUN_1801a1450,sound_event_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x16);
  uVar3 = s_mesh_seasonal_material_180aec9e8._12_4_;
  uVar2 = s_mesh_seasonal_material_180aec9e8._8_4_;
  uVar1 = s_mesh_seasonal_material_180aec9e8._4_4_;
  *(undefined4 *)local_28 = s_mesh_seasonal_material_180aec9e8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_mesh_seasonal_material_180aec9e8._16_4_;
  *(undefined2 *)((longlong)local_28 + 0x14) = s_mesh_seasonal_material_180aec9e8._20_2_;
  *(char *)((longlong)local_28 + 0x16) = s_mesh_seasonal_material_180aec9e8[0x16];
  local_20 = 0x16;
  FUN_1803d6de0(&local_30,FUN_1801a12d0,seasonal_material_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x12);
  uVar3 = s_animation_instance_180aec9d0._12_4_;
  uVar2 = s_animation_instance_180aec9d0._8_4_;
  uVar1 = s_animation_instance_180aec9d0._4_4_;
  *(undefined4 *)local_28 = s_animation_instance_180aec9d0._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_animation_instance_180aec9d0._16_2_;
  *(char *)((longlong)local_28 + 0x12) = s_animation_instance_180aec9d0[0x12];
  local_20 = 0x12;
  FUN_1803d6de0(&local_30,FUN_18019f9b0,animation_component_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,7);
  *local_28 = s_rotator_180aeca18;
  local_20 = 7;
  FUN_1803d6de0(&local_30,FUN_1803efae0,editor_speed_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xf);
  uVar3 = s_camera_instance_180aec598._12_4_;
  uVar2 = s_camera_instance_180aec598._8_4_;
  uVar1 = s_camera_instance_180aec598._4_4_;
  *(undefined4 *)local_28 = s_camera_instance_180aec598._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  local_20 = 0xf;
  FUN_1803d6de0(&local_30,FUN_18019fd80,render_capture_camera_settings);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x12);
  uVar3 = s_SkeletalMeshEditer_180aec7c8._12_4_;
  uVar2 = s_SkeletalMeshEditer_180aec7c8._8_4_;
  uVar1 = s_SkeletalMeshEditer_180aec7c8._4_4_;
  *(undefined4 *)local_28 = s_SkeletalMeshEditer_180aec7c8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x10) = s_SkeletalMeshEditer_180aec7c8._16_2_;
  *(char *)((longlong)local_28 + 0x12) = s_SkeletalMeshEditer_180aec7c8[0x12];
  local_20 = 0x12;
  FUN_1803d6de0(&local_30,FUN_1801a18e0,ragdoll_enabled_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x10);
  uVar3 = s_flickering_light_180aeca00._12_4_;
  uVar2 = s_flickering_light_180aeca00._8_4_;
  uVar1 = s_flickering_light_180aeca00._4_4_;
  *(undefined4 *)local_28 = s_flickering_light_180aeca00._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(char *)((longlong)local_28 + 0x10) = s_flickering_light_180aeca00[0x10];
  local_20 = 0x10;
  FUN_1803d6de0(&local_30,FUN_1803f0380,light_flicker_mode_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xe);
  *local_28 = (char  [8])s_path_converger_180aeca38._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_path_converger_180aeca38._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_path_converger_180aeca38._12_2_;
  *(char *)((longlong)local_28 + 0xe) = s_path_converger_180aeca38[0xe];
  local_20 = 0xe;
  FUN_1803d6de0(&local_30,FUN_1801a13b0,path_entity_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x17);
  uVar3 = s_face_visual_test_script_180aeca20._12_4_;
  uVar2 = s_face_visual_test_script_180aeca20._8_4_;
  uVar1 = s_face_visual_test_script_180aeca20._4_4_;
  *(undefined4 *)local_28 = s_face_visual_test_script_180aeca20._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined8 *)((longlong)local_28 + 0x10) = s_face_visual_test_script_180aeca20._16_8_;
  local_20 = 0x17;
  FUN_1803d6de0(&local_30,FUN_1801a1170,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x1b);
  uVar3 = s_physics_test_manager_script_180aeca58._12_4_;
  uVar2 = s_physics_test_manager_script_180aeca58._8_4_;
  uVar1 = s_physics_test_manager_script_180aeca58._4_4_;
  *(undefined4 *)local_28 = s_physics_test_manager_script_180aeca58._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined8 *)((longlong)local_28 + 0x10) = s_physics_test_manager_script_180aeca58._16_8_;
  *(undefined4 *)((longlong)local_28 + 0x18) = s_physics_test_manager_script_180aeca58._24_4_;
  local_20 = 0x1b;
  FUN_1803d6de0(&local_30,FUN_1801a1760,physics_test_reset_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xc);
  *local_28 = (char  [8])s_physics_test_180aeca48._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_physics_test_180aeca48._8_4_;
  *(char *)((longlong)local_28 + 0xc) = s_physics_test_180aeca48[0xc];
  local_20 = 0xc;
  FUN_1803d6de0(&local_30,FUN_1801a15e0,test_type_editor_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x14);
  uVar3 = s_disable_cloth_script_180aecaa0._12_4_;
  uVar2 = s_disable_cloth_script_180aecaa0._8_4_;
  uVar1 = s_disable_cloth_script_180aecaa0._4_4_;
  *(undefined4 *)local_28 = s_disable_cloth_script_180aecaa0._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_disable_cloth_script_180aecaa0._16_4_;
  *(char *)((longlong)local_28 + 0x14) = s_disable_cloth_script_180aecaa0[0x14];
  local_20 = 0x14;
  FUN_1803d6de0(&local_30,FUN_18019fa10,_guard_check_icall);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x21);
  uVar3 = s_show_component_bbox_radius_scrip_180aeca78._12_4_;
  uVar2 = s_show_component_bbox_radius_scrip_180aeca78._8_4_;
  uVar1 = s_show_component_bbox_radius_scrip_180aeca78._4_4_;
  *(undefined4 *)local_28 = s_show_component_bbox_radius_scrip_180aeca78._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  uVar3 = s_show_component_bbox_radius_scrip_180aeca78._28_4_;
  uVar2 = s_show_component_bbox_radius_scrip_180aeca78._24_4_;
  uVar1 = s_show_component_bbox_radius_scrip_180aeca78._20_4_;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_show_component_bbox_radius_scrip_180aeca78._16_4_;
  *(undefined4 *)((longlong)local_28 + 0x14) = uVar1;
  *(undefined4 *)((longlong)local_28 + 0x18) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0x1c) = uVar3;
  *(undefined2 *)((longlong)local_28 + 0x20) = s_show_component_bbox_radius_scrip_180aeca78._32_2_;
  local_20 = 0x21;
  FUN_1803d6de0(&local_30,FUN_18019fac0,FUN_18019fc20);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xf);
  uVar3 = s_barrier_builder_180aecac8._12_4_;
  uVar2 = s_barrier_builder_180aecac8._8_4_;
  uVar1 = s_barrier_builder_180aecac8._4_4_;
  *(undefined4 *)local_28 = s_barrier_builder_180aecac8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  local_20 = 0xf;
  FUN_1803d6de0(&local_30,FUN_1803f1710,FUN_1803f36c0);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,10);
  *local_28 = (char  [8])s_water_body_180aecab8._0_8_;
  *(undefined2 *)((longlong)local_28 + 8) = s_water_body_180aecab8._8_2_;
  *(char *)((longlong)local_28 + 10) = s_water_body_180aecab8[10];
  local_20 = 10;
  FUN_1803d6de0(&local_30,FUN_1803f41d0,editor_water_prefab_widget);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xc);
  *local_28 = (char  [8])s_decal_placer_180aecaf0._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_decal_placer_180aecaf0._8_4_;
  *(char *)((longlong)local_28 + 0xc) = s_decal_placer_180aecaf0[0xc];
  local_20 = 0xc;
  FUN_1803d6de0(&local_30,FUN_1803f55b0,editor_decal_placement_settings);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x15);
  uVar3 = s_trajectory_visualizer_180aecad8._12_4_;
  uVar2 = s_trajectory_visualizer_180aecad8._8_4_;
  uVar1 = s_trajectory_visualizer_180aecad8._4_4_;
  *(undefined4 *)local_28 = s_trajectory_visualizer_180aecad8._0_4_;
  *(undefined4 *)((longlong)local_28 + 4) = uVar1;
  *(undefined4 *)((longlong)local_28 + 8) = uVar2;
  *(undefined4 *)((longlong)local_28 + 0xc) = uVar3;
  *(undefined4 *)((longlong)local_28 + 0x10) = s_trajectory_visualizer_180aecad8._16_4_;
  *(undefined2 *)((longlong)local_28 + 0x14) = s_trajectory_visualizer_180aecad8._20_2_;
  local_20 = 0x15;
  FUN_1803d6de0(&local_30,FUN_1803f5700,editor_speed_ui);
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char (*) [8])0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0xd);
  *local_28 = (char  [8])s_water_flowmap_180aecb50._0_8_;
  *(undefined4 *)((longlong)local_28 + 8) = s_water_flowmap_180aecb50._8_4_;
  *(undefined2 *)((longlong)local_28 + 0xc) = s_water_flowmap_180aecb50._12_2_;
  local_20 = 0xd;
  FUN_1803d6de0(&local_30,FUN_1803f6a90,_guard_check_icall);
  return;
}




/* async_loader_task_submit @ 0x1801a2d50 */

void async_loader_task_submit(longlong *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *local_res8;
  
  lVar2 = DAT_180d91cf0;
  local_res8 = param_1;
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3,0xfffffffffffffffe);
  local_res8 = plVar3;
  concurrent_task_base_init(plVar3);
  *plVar3 = (longlong)rglEngine_async_loader_task::vftable;
  plVar3[0x19] = lVar2 + 0x38;
  plVar3[4] = -3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  uVar1 = DAT_180d8dce8;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  thread_pool_submit_task(uVar1,&local_res8);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




/* mono_loading_step_init @ 0x1801a2e10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 mono_loading_step_init(void)

{
  undefined ***********pppppppppppuVar1;
  undefined ************ppppppppppppuVar2;
  code *pcVar3;
  bool bVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined **************ppppppppppppppuVar7;
  undefined *************pppppppppppppuVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  LPCSTR pCVar12;
  FARPROC pFVar13;
  longlong lVar14;
  undefined *************pppppppppppppuVar15;
  undefined **************ppppppppppppppuVar16;
  longlong lVar17;
  char *pcVar18;
  longlong lVar19;
  undefined1 *puVar20;
  longlong *plVar21;
  uint uVar22;
  ulonglong uVar23;
  undefined1 auStack_1b8 [32];
  undefined ***********local_198;
  undefined *************local_190;
  undefined *************local_188;
  undefined *************local_180;
  undefined ***********local_178;
  undefined **********local_170;
  LPCSTR local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined1 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_120;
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
  
  lVar5 = DAT_180d91cf0;
  local_120 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  pCVar12 = (LPCSTR)0x0;
  local_128 = 0;
  if ((*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
               0x48) < DAT_180e58490) && (_Init_thread_header(&DAT_180e58490), DAT_180e58490 == -1))
  {
    DAT_180e58498 = 0;
    atexit((_func_5014 *)&LAB_180a273c0);
    _Init_thread_footer(&DAT_180e58490);
  }
  local_150 = 0;
  iVar9 = *(int *)(lVar5 + 0x380);
  if (iVar9 == 0) {
    copy_memory_180248ac0();
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_178 = &local_170;
    local_160 = &LAB_1801a46f0;
    local_158 = &LAB_1801a46e0;
    local_180 = (undefined *************)simple_task_construct(uVar11,&local_170);
    local_188 = local_180;
    ppppppppppppppuVar16 = &local_180;
    uVar11 = DAT_180d8dce8;
    if (local_180 != (undefined *************)0x0) {
      (*(code *)(*local_180)[5])(local_180);
      uVar11 = DAT_180d8dce8;
      local_178 = (undefined ***********)&local_180;
      (*(code *)(*local_180)[5])(local_180);
      ppppppppppppppuVar16 = (undefined **************)local_178;
    }
    local_178 = (undefined ***********)ppppppppppppppuVar16;
    thread_pool_submit_task(uVar11,&local_180);
    vector_push_back_pointer_addref(lVar5 + 0x388,&local_188);
    iVar9 = *(int *)(lVar5 + 0x3a8);
    if (iVar9 == 2) {
      DAT_180d9da38 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
      *DAT_180d9da38 = 0;
      DAT_180d9da38[1] = 0;
      DAT_180d9da38[2] = 0;
      mono_init_domain_config();
      mono_interface_init();
      iVar9 = *(int *)(lVar5 + 0x3a8);
    }
    if (iVar9 == 3) {
      DAT_180d9fc90 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
      mono_init_trusted_platform_assemblies();
      puVar6 = DAT_180d9fc90;
      local_170 = (undefined **********)rglVarString::vftable;
      local_158 = (undefined1 *)0x0;
      local_168 = (LPCSTR)0x0;
      local_160 = (undefined1 *)((ulonglong)local_160 & 0xffffffff00000000);
      pCVar12 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
      *pCVar12 = '\0';
      local_168 = pCVar12;
      uVar10 = FUN_18074b310(pCVar12);
      uVar11 = s_coreclr_create_delegate_180b25ee0._8_8_;
      *(undefined8 *)pCVar12 = s_coreclr_create_delegate_180b25ee0._0_8_;
      *(undefined8 *)(pCVar12 + 8) = uVar11;
      *(undefined8 *)(pCVar12 + 0x10) = s_coreclr_create_delegate_180b25ee0._16_8_;
      local_160 = (undefined1 *)CONCAT44(local_160._4_4_,0x17);
      local_158._0_4_ = uVar10;
      pFVar13 = GetProcAddress((HMODULE)puVar6[2],pCVar12);
      local_170 = (undefined **********)rglVarString::vftable;
      FUN_18074b280();
      local_168 = (LPCSTR)0x0;
      local_158 = (undefined1 *)((ulonglong)local_158._4_4_ << 0x20);
      local_170 = (undefined **********)rglString_base::vftable;
      if (pFVar13 != (FARPROC)0x0) {
        local_190 = (undefined *************)&local_180;
        local_198 = (undefined ***********)0x180b25ef8;
        (*pFVar13)(*puVar6,(ulonglong)*(uint *)(puVar6 + 1),"TaleWorlds.DotNet",
                   "TaleWorlds.DotNet.Controller");
        (*(code *)local_180)
                  (pass_controller_methods,pass_managed_initialize_method_pointer,
                   pass_managed_library_callback_method_pointers);
      }
    }
    if (*(int *)(lVar5 + 0x3a8) == 0) {
      local_178 = (undefined ***********)crash_write_dump(DAT_180d9d9a8,400,8,3);
      *local_178 = (undefined **********)ftdnManaged_interface::vftable;
      local_178[1] = (undefined **********)Managed_library_callbacks::vftable;
      local_178[2] = (undefined **********)0x0;
      local_180 = (undefined *************)(local_178 + 0x2d);
      *local_180 = (undefined ************)0x0;
      local_178[0x2e] = (undefined **********)0x0;
      local_178[0x2f] = (undefined **********)0x0;
      *(undefined4 *)(local_178 + 0x30) = 3;
      *(undefined2 *)(local_178 + 0x31) = 0;
      DAT_180d9da28 = (undefined ********)local_178;
      *(undefined4 *)((longlong)local_178 + 0x18c) = 0;
      *local_178 = (undefined **********)Null_managed_interface::vftable;
      *(undefined ************)(lVar5 + 0x40) = local_178;
      uVar11 = crash_write_dump(DAT_180d9d9a8,0x2d8,8,3);
      uVar11 = managed_interface_ctor(uVar11);
      (**(code **)(**(longlong **)(lVar5 + 0x40) + 8))(*(longlong **)(lVar5 + 0x40),uVar11);
      (**(code **)(**(longlong **)(lVar5 + 0x318) + 0x88))
                (*(longlong **)(lVar5 + 0x318),*(undefined8 *)(lVar5 + 0x40));
    }
    else {
      local_178 = (undefined ***********)crash_write_dump(DAT_180d9d9a8,400,8,3);
      *local_178 = (undefined **********)ftdnManaged_interface::vftable;
      local_178[1] = (undefined **********)Managed_library_callbacks::vftable;
      local_178[2] = (undefined **********)0x0;
      local_180 = (undefined *************)(local_178 + 0x2d);
      *local_180 = (undefined ************)0x0;
      local_178[0x2e] = (undefined **********)0x0;
      local_178[0x2f] = (undefined **********)0x0;
      *(undefined4 *)(local_178 + 0x30) = 3;
      *(undefined2 *)(local_178 + 0x31) = 0;
      DAT_180d9da28 = (undefined ********)local_178;
      *(undefined4 *)((longlong)local_178 + 0x18c) = 0;
      *(undefined ************)(lVar5 + 0x40) = local_178;
      log_message_default(DAT_180d91db0,
                    "--------------Mono Loading Step::on_managed_interface_init--------------\n");
      uVar11 = crash_write_dump(DAT_180d9d9a8,0x2d8,8,3);
      uVar11 = managed_interface_ctor(uVar11);
      (**(code **)(**(longlong **)(lVar5 + 0x40) + 8))(*(longlong **)(lVar5 + 0x40),uVar11);
      (**(code **)(**(longlong **)(lVar5 + 0x318) + 0x88))
                (*(longlong **)(lVar5 + 0x318),*(undefined8 *)(lVar5 + 0x40));
      log_message_default(DAT_180d91db0,
                    "--------------Mono Loading Step::managed_interface_init--------------\n");
      FUN_180722e70(&local_148,DAT_180d91cf0 + 0x3b0);
      FUN_180722e70(&local_170,DAT_180d91cf0 + 0x3d0);
      (**(code **)(**(longlong **)(lVar5 + 0x40) + 0x18))
                (*(longlong **)(lVar5 + 0x40),&local_148,&local_170);
      local_170 = (undefined **********)rglVarString::vftable;
      if (local_168 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      local_168 = (LPCSTR)0x0;
      local_158 = (undefined1 *)((ulonglong)local_158 & 0xffffffff00000000);
      local_170 = (undefined **********)rglString_base::vftable;
      local_148 = rglVarString::vftable;
      if (local_140 != (char *)0x0) {
        FUN_18074b280();
      }
      local_140 = (char *)0x0;
      local_130 = (ulonglong)local_130._4_4_ << 0x20;
      local_148 = rglString_base::vftable;
    }
    pppppppppppppuVar15 = local_188;
    if ((*(int *)(lVar5 + 0x3c) == -1) || (*(int *)(lVar5 + 0x380) + 1 < *(int *)(lVar5 + 0x3c))) {
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
    }
LAB_1801a4020:
    if (pppppppppppppuVar15 == (undefined *************)0x0) {
      return local_150;
    }
    (*(code *)(*pppppppppppppuVar15)[7])();
    return local_150;
  }
  if (iVar9 == 1) {
    thread_wait_helping_queue(DAT_180d8dce8,lVar5 + 0x388,0);
    vector_clear_pointers(lVar5 + 0x388);
    lVar17 = DAT_180d91db8;
    plVar21 = *(longlong **)(DAT_180d91db8 + 0x138);
    if (plVar21 != *(longlong **)(DAT_180d91db8 + 0x140)) {
      do {
        lVar19 = *plVar21;
        if ((*(longlong *)(lVar19 + 0x15b8) == 0) && (*(int *)(lVar19 + 0x16c8) != 0)) {
          lVar14 = FUN_1802f0270(lVar17 + 0xac0,lVar19 + 0x16b8);
          if (lVar14 == 0) {
            uVar11 = crash_write_dump(DAT_180d9d9a8,0x50,0x10,3);
            lVar14 = construct_default_state(uVar11,lVar19 + 0x16b8);
            FUN_1802f0440(lVar17 + 0xac0,lVar14);
          }
          *(longlong *)(lVar19 + 0x15b8) = lVar14;
        }
        plVar21 = plVar21 + 1;
      } while (plVar21 != *(longlong **)(lVar17 + 0x140));
    }
    shader_resolve_stage_refs(lVar17);
    FUN_1801b3690();
    if (*(int *)(lVar5 + 0x3c) != -1) {
      if (*(int *)(lVar5 + 0x3c) <= *(int *)(lVar5 + 0x380) + 1) {
        return local_150;
      }
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
      return local_150;
    }
    goto LAB_1801a4122;
  }
  if (iVar9 == 2) {
    if ((*(int *)(lVar5 + 0x3c) != -1) && (*(int *)(lVar5 + 0x3c) < 4)) {
      return 0;
    }
    *(undefined4 *)(lVar5 + 0x380) = 3;
    return 0;
  }
  if (iVar9 == 3) {
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_178 = &local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)FUN_1802581c0;
    local_188 = (undefined *************)simple_task_construct(uVar11,&local_170);
    local_180 = local_188;
    ppppppppppppppuVar16 = &local_188;
    uVar11 = DAT_180d8dce8;
    if (local_188 != (undefined *************)0x0) {
      (*(code *)(*local_188)[5])(local_188);
      uVar11 = DAT_180d8dce8;
      local_178 = (undefined ***********)&local_188;
      (*(code *)(*local_188)[5])(local_188);
      ppppppppppppppuVar16 = (undefined **************)local_178;
    }
    local_178 = (undefined ***********)ppppppppppppppuVar16;
    thread_pool_submit_task(uVar11,&local_188);
    lVar17 = lVar5 + 0x388;
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_face_animation_records;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_postfx_graphs;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)&LAB_180258d40;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_decal_sets;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_decal_textures;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_skinned_decals;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)FUN_180256830;
    pppppppppppppuVar15 = (undefined *************)simple_task_construct(uVar11,&local_170);
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      local_178 = (undefined ***********)pppppppppppppuVar15;
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    local_178 = (undefined ***********)local_180;
    pppppppppppppuVar8 = pppppppppppppuVar15;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = pppppppppppppuVar15;
      (*(code *)ppppppppppppuVar2[7])();
      pppppppppppppuVar8 = local_180;
    }
    local_180 = pppppppppppppuVar8;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = pppppppppppppuVar15;
    if (pppppppppppppuVar15 != (undefined *************)0x0) {
      (*(code *)(*pppppppppppppuVar15)[5])(pppppppppppppuVar15);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_special_meshes;
    ppppppppppppppuVar16 = (undefined **************)simple_task_construct(uVar11,&local_170);
    if (ppppppppppppppuVar16 != (undefined **************)0x0) {
      local_178 = (undefined ***********)ppppppppppppppuVar16;
      (*(code *)(*ppppppppppppppuVar16)[5])(ppppppppppppppuVar16);
    }
    local_178 = (undefined ***********)local_180;
    ppppppppppppppuVar7 = ppppppppppppppuVar16;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = (undefined *************)ppppppppppppppuVar16;
      (*(code *)ppppppppppppuVar2[7])();
      ppppppppppppppuVar7 = (undefined **************)local_180;
    }
    local_180 = (undefined *************)ppppppppppppppuVar7;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = (undefined *************)ppppppppppppppuVar16;
    if (ppppppppppppppuVar16 != (undefined **************)0x0) {
      (*(code *)(*ppppppppppppppuVar16)[5])(ppppppppppppppuVar16);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar17,&local_180);
    pppppppppppppuVar15 = local_180;
    if ((*(int *)(lVar5 + 0x3c) == -1) || (*(int *)(lVar5 + 0x380) + 1 < *(int *)(lVar5 + 0x3c))) {
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
    }
    goto LAB_1801a4020;
  }
  if (iVar9 == 4) {
    plVar21 = *(longlong **)(lVar5 + 0x40);
    if (*(code **)(*plVar21 + 0x20) == FUN_18074e7f0) {
      uVar23 = (ulonglong)pCVar12;
      if (plVar21[0x2e] - plVar21[0x2d] >> 3 != 0) {
        do {
          (**(code **)**(undefined8 **)((longlong)pCVar12 + plVar21[0x2d]))();
          uVar22 = (int)uVar23 + 1;
          pCVar12 = (LPCSTR)((longlong)pCVar12 + 8);
          uVar23 = (ulonglong)uVar22;
        } while ((ulonglong)(longlong)(int)uVar22 < (ulonglong)(plVar21[0x2e] - plVar21[0x2d] >> 3))
        ;
      }
      *(undefined1 *)(plVar21 + 0x31) = 1;
    }
    else {
      (**(code **)(*plVar21 + 0x20))(plVar21);
    }
    plVar21 = *(longlong **)(DAT_180d9d998 + 0x18);
    lVar17 = (**(code **)(DAT_180d95e48 + 0x30))();
    puVar20 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar17 + 8) != (undefined1 *)0x0) {
      puVar20 = *(undefined1 **)(lVar17 + 8);
    }
    FUN_180722ca0(&local_148,puVar20);
    lVar17 = (**(code **)(DAT_180d95e48 + 0x20))();
    puVar20 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar17 + 8) != (undefined1 *)0x0) {
      puVar20 = *(undefined1 **)(lVar17 + 8);
    }
    FUN_180722ca0(&local_170,puVar20);
    pcVar3 = *(code **)(*plVar21 + 0x20);
    local_e0 = rglConstString<32>::vftable;
    local_d8 = local_c8;
    local_c8[0] = '\0';
    local_d0 = 0xd;
    strcpy_s(local_c8,0x20,"Build Version");
    local_118 = rglConstString<32>::vftable;
    local_110 = local_100;
    local_100[0] = '\0';
    local_108 = 7;
    strcpy_s(local_100,0x20,"Runtime");
    local_70 = rglConstString<32>::vftable;
    local_68 = local_58;
    local_58[0] = '\0';
    local_60 = 0xe;
    strcpy_s(local_58,0x20,"crash_tags.txt");
    local_198 = (undefined ***********)&local_148;
    (*pcVar3)(plVar21,&local_70,&local_118,&local_e0);
    local_70 = rglString_base::vftable;
    local_118 = rglString_base::vftable;
    local_e0 = rglString_base::vftable;
    pcVar3 = *(code **)(*plVar21 + 0x20);
    local_a8 = rglConstString<32>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 0xe;
    strcpy_s(local_90,0x20,"Build Platform");
    local_118 = rglConstString<32>::vftable;
    local_110 = local_100;
    local_100[0] = '\0';
    local_108 = 7;
    strcpy_s(local_100,0x20,"Runtime");
    local_e0 = rglConstString<32>::vftable;
    local_d8 = local_c8;
    local_c8[0] = '\0';
    local_d0 = 0xe;
    strcpy_s(local_c8,0x20,"crash_tags.txt");
    local_198 = &local_170;
    (*pcVar3)(plVar21,&local_e0,&local_118,&local_a8);
    local_e0 = rglString_base::vftable;
    local_118 = rglString_base::vftable;
    local_a8 = rglString_base::vftable;
    local_170 = (undefined **********)rglVarString::vftable;
    if (local_168 != (LPCSTR)0x0) {
      FUN_18074b280();
    }
    local_168 = (LPCSTR)0x0;
    local_158 = (undefined1 *)((ulonglong)local_158._4_4_ << 0x20);
    local_170 = (undefined **********)rglString_base::vftable;
    local_148 = rglVarString::vftable;
    if (local_140 != (char *)0x0) {
      FUN_18074b280();
    }
    local_140 = (char *)0x0;
    local_130 = (ulonglong)local_130._4_4_ << 0x20;
    local_148 = rglString_base::vftable;
    log_message_default(DAT_180d91db0,
                  "--------------Mono Loading Step::rglScript_component_init--------------\n");
    FUN_1801a1b30();
    (**(code **)(**(longlong **)(lVar5 + 0x318) + 0x90))();
    log_message_default(DAT_180d91db0,"--------------Mono Loading Step::rglTest_lib_init--------------\n")
    ;
    lVar17 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
    *(undefined4 *)(lVar17 + 0x19) = 0;
    *(undefined2 *)(lVar17 + 0x1d) = 0;
    *(undefined1 *)(lVar17 + 0x1f) = 0;
    *(undefined4 *)(lVar17 + 0x28) = 3;
    *(longlong *)lVar17 = lVar17;
    *(longlong *)(lVar17 + 8) = lVar17;
    *(undefined8 *)(lVar17 + 0x10) = 0;
    *(undefined1 *)(lVar17 + 0x18) = 0;
    *(undefined8 *)(lVar17 + 0x20) = 0;
    if (*(int *)(lVar5 + 0x3c) != -1) {
      if (*(int *)(lVar5 + 0x3c) <= *(int *)(lVar5 + 0x380) + 1) {
        return local_150;
      }
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
      return local_150;
    }
    goto LAB_1801a4122;
  }
  if (iVar9 == 5) {
    thread_wait_helping_queue(DAT_180d8dce8,lVar5 + 0x388,0);
    vector_clear_pointers(lVar5 + 0x388);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_178 = &local_170;
    local_160 = &LAB_1801a46a0;
    local_158 = &DAT_1801a4690;
    local_170 = (undefined **********)load_flora_layer_sets;
    local_188 = (undefined *************)simple_task_construct(uVar11,&local_170);
    local_180 = local_188;
    ppppppppppppppuVar16 = &local_188;
    uVar11 = DAT_180d8dce8;
    if (local_188 != (undefined *************)0x0) {
      (*(code *)(*local_188)[5])(local_188);
      uVar11 = DAT_180d8dce8;
      local_178 = (undefined ***********)&local_188;
      (*(code *)(*local_188)[5])(local_188);
      ppppppppppppppuVar16 = (undefined **************)local_178;
    }
    local_178 = (undefined ***********)ppppppppppppppuVar16;
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar5 + 0x388,&local_180);
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
    local_188 = (undefined *************)&local_170;
    local_160 = &LAB_1801a4650;
    local_158 = &LAB_1801a4640;
    local_170 = (undefined **********)terrain_load_materials;
    local_168 = (LPCSTR)DAT_180d91d68;
    ppppppppppppppuVar16 = (undefined **************)simple_task_construct(uVar11,&local_170);
    if (ppppppppppppppuVar16 != (undefined **************)0x0) {
      local_178 = (undefined ***********)ppppppppppppppuVar16;
      (*(code *)(*ppppppppppppppuVar16)[5])(ppppppppppppppuVar16);
    }
    local_178 = (undefined ***********)local_180;
    ppppppppppppppuVar7 = ppppppppppppppuVar16;
    if (local_180 != (undefined *************)0x0) {
      ppppppppppppuVar2 = *local_180;
      local_180 = (undefined *************)ppppppppppppppuVar16;
      (*(code *)ppppppppppppuVar2[7])();
      ppppppppppppppuVar7 = (undefined **************)local_180;
    }
    local_180 = (undefined *************)ppppppppppppppuVar7;
    uVar11 = DAT_180d8dce8;
    local_178 = (undefined ***********)&local_188;
    local_188 = (undefined *************)ppppppppppppppuVar16;
    if (ppppppppppppppuVar16 != (undefined **************)0x0) {
      (*(code *)(*ppppppppppppppuVar16)[5])(ppppppppppppppuVar16);
    }
    thread_pool_submit_task(uVar11,&local_188);
    vector_push_back_pointer_addref(lVar5 + 0x388,&local_180);
    pppppppppppppuVar15 = local_180;
    if ((*(int *)(lVar5 + 0x3c) == -1) || (*(int *)(lVar5 + 0x380) + 1 < *(int *)(lVar5 + 0x3c))) {
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
    }
    goto LAB_1801a4020;
  }
  if (iVar9 == 6) {
    thread_wait_helping_queue(DAT_180d8dce8,lVar5 + 0x388,0);
    vector_clear_pointers(lVar5 + 0x388);
    (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0x128))
              (*(longlong **)(DAT_180d91cf0 + 0x318),0);
    load_prefabs_2();
    if (*(int *)(lVar5 + 0x3c) != -1) {
      if (*(int *)(lVar5 + 0x3c) <= *(int *)(lVar5 + 0x380) + 1) {
        return local_150;
      }
      *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
      return local_150;
    }
LAB_1801a4122:
    *(int *)(lVar5 + 0x380) = *(int *)(lVar5 + 0x380) + 1;
    return local_150;
  }
  if (iVar9 == 7) {
    (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0x128))
              (*(longlong **)(DAT_180d91cf0 + 0x318),1);
    asset_init_all_items();
    (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0x130))();
    uVar11 = crash_write_dump(DAT_180d9d9a8,0xc0,8,3);
    uVar11 = photo_mode_filter_load(uVar11);
    *(undefined8 *)(lVar5 + 0x448) = uVar11;
    if ((*(int *)(lVar5 + 0x3c) != -1) && (*(int *)(lVar5 + 0x3c) <= *(int *)(lVar5 + 0x380) + 1)) {
      return local_150;
    }
    goto LAB_1801a4122;
  }
  local_150 = 1;
  local_a8 = rglConstString<32>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = 0xb;
  strcpy_s(local_90,0x20,"/nativeTest");
  name_registry_contains(DAT_180d91cf0,&local_a8);
  lVar5 = DAT_180d95e28;
  local_a8 = rglString_base::vftable;
  local_170 = (undefined **********)rglVarString::vftable;
  local_158 = (undefined1 *)0x0;
  local_168 = (LPCSTR)0x0;
  local_160 = (undefined1 *)((ulonglong)local_160._4_4_ << 0x20);
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (char *)0x0;
  local_138 = 0;
  pcVar18 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar18 = '\0';
  local_140 = pcVar18;
  uVar10 = FUN_18074b310(pcVar18);
  local_130 = CONCAT44(local_130._4_4_,uVar10);
  *(undefined4 *)pcVar18 = s_render_180af2aa4._0_4_;
  *(undefined2 *)(pcVar18 + 4) = s_render_180af2aa4._4_2_;
  pcVar18[6] = s_render_180af2aa4[6];
  local_138 = 6;
  local_128 = 1;
  pppppppppppuVar1 = (undefined ***********)(lVar5 + 0x70);
  tree_map_find_by_string(pppppppppppuVar1,&local_178,&local_148);
  if (local_178 != pppppppppppuVar1) {
    FUN_180722f70(&local_170,local_178 + 8);
    pCVar12 = local_168;
    if ((int)local_160 == 3) {
      lVar17 = 0;
      do {
        lVar19 = lVar17 + 1;
        if (*(char *)((longlong)local_168 + lVar17) != (&DAT_180af2aa0)[lVar17]) goto LAB_1801a429b;
        lVar17 = lVar19;
      } while (lVar19 != 4);
      bVar4 = true;
      goto LAB_1801a429d;
    }
  }
LAB_1801a429b:
  bVar4 = false;
LAB_1801a429d:
  local_128 = 0;
  local_148 = rglVarString::vftable;
  FUN_18074b280(pcVar18);
  local_140 = (char *)0x0;
  local_130 = local_130 & 0xffffffff00000000;
  local_148 = rglString_base::vftable;
  if (bVar4) {
    *(undefined1 *)(lVar5 + 0xa0) = 0;
  }
  local_170 = (undefined **********)rglVarString::vftable;
  if (pCVar12 == (LPCSTR)0x0) {
    return local_150;
  }
  FUN_18074b280(pCVar12);
  return local_150;
}




/* module_info_file_find @ 0x1801a4370 */

/* WARNING: Removing unreachable block (ram,0x0001801a44c2) */

void module_info_file_find(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined8 local_40;
  FILE *local_38;
  undefined1 local_30;
  undefined **local_28;
  undefined1 *local_20;
  uint local_18;
  uint local_10;
  
  FUN_180722e70(&local_28,param_1 + 0x2d8);
  iVar7 = local_18 + 0x11;
  if (iVar7 != 0) {
    uVar4 = local_18 + 0x12;
    if (local_20 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_20 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_20 = 0;
    }
    else {
      if (uVar4 <= local_10) goto LAB_1801a440f;
      local_20 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_20,uVar4,0x10,0x13);
    }
    local_10 = FUN_18074b310(local_20);
  }
LAB_1801a440f:
  uVar3 = s_engine_module_ini_180aecbf8._12_4_;
  uVar2 = s_engine_module_ini_180aecbf8._8_4_;
  uVar1 = s_engine_module_ini_180aecbf8._4_4_;
  pcVar5 = local_20 + local_18;
  *(undefined4 *)pcVar5 = s_engine_module_ini_180aecbf8._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_engine_module_ini_180aecbf8._16_2_;
  puVar6 = &DAT_180a6d643;
  if (local_20 != (undefined1 *)0x0) {
    puVar6 = local_20;
  }
  local_40 = 0;
  local_30 = 0;
  local_18 = iVar7;
  FUN_180729d70(&local_40,puVar6,&DAT_180adeae4);
  if (local_38 == (FILE *)0x0) {
    puVar6 = &DAT_180a6d643;
    if (local_20 != (undefined1 *)0x0) {
      puVar6 = local_20;
    }
    FUN_180722280("Unable to find module info file in %s",puVar6);
  }
  else {
    option_file_parse_lines(DAT_180d95e50,&local_40);
    if (local_38 != (FILE *)0x0) {
      fclose(local_38);
      local_38 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
  }
  local_28 = rglVarString::vftable;
  if (local_20 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* string_map_insert_1801a4520 @ 0x1801a4520 */

longlong * string_map_insert_1801a4520(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *local_res8;
  longlong local_res10;
  
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  puVar1 = (undefined8 *)(lVar4 + 0x20);
  local_res8 = puVar1;
  const_string128_init_from_string(puVar1,param_3);
  *(undefined4 *)(lVar4 + 0xb8) = *(undefined4 *)(param_3 + 0x58);
  local_res10 = lVar4;
  lVar5 = string_map_find_node(param_1,&local_res8,puVar1);
  if ((char)local_res8 == '\0') {
    *puVar1 = rglString_base::vftable;
    if (lVar4 != 0) {
      local_res8 = puVar1;
      FUN_18074b280(lVar4);
    }
    *param_2 = lVar5;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (lVar5 != param_1) {
    if (*(int *)(lVar5 + 0x30) == 0) {
LAB_1801a45d7:
      uVar8 = 1;
      goto LAB_1801a45e2;
    }
    if (*(int *)(lVar4 + 0x30) != 0) {
      pbVar6 = *(byte **)(lVar5 + 0x28);
      lVar7 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
      do {
        bVar2 = *pbVar6;
        uVar3 = (uint)pbVar6[lVar7];
        if (bVar2 != uVar3) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar2 - uVar3) < 1) goto LAB_1801a45d7;
    }
  }
  uVar8 = 0;
LAB_1801a45e2:
  FUN_1807727b0(lVar4,lVar5,param_1,uVar8);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* set_owner_pointer @ 0x1801a4710 */

void set_owner_pointer(longlong param_1,longlong param_2)

{
  if (*(longlong *)(param_1 + 0x18) != param_2) {
    *(longlong *)(param_1 + 0x18) = param_2;
  }
  return;
}




/* wrapper_construct @ 0x1801a4720 */

void wrapper_construct(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x110,8,3);
  FUN_1803e89d0(uVar1,param_2,param_1);
  return;
}




/* decal_instance_construct @ 0x1801a4770 */

undefined8 * decal_instance_construct(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  puVar4 = puVar2;
  FUN_1803c87a0(puVar2,param_2,param_1);
  *puVar4 = decal_instance::vftable;
  puVar4[0xf] = 0;
  puVar4[0x10] = 0;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar3 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar3 = '\0';
  local_38 = pcVar3;
  uVar1 = FUN_18074b310(pcVar3);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *(undefined8 *)pcVar3 = s_Decal_Material_180b05048._0_8_;
  *(undefined4 *)(pcVar3 + 8) = s_Decal_Material_180b05048._8_4_;
  *(undefined2 *)(pcVar3 + 0xc) = s_Decal_Material_180b05048._12_2_;
  pcVar3[0xe] = s_Decal_Material_180b05048[0xe];
  local_30 = 0xe;
  FUN_1803c9470(puVar2,&local_40,puVar2 + 0x10,10);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar3);
  *(undefined1 *)(puVar2 + 0x11) = 0;
  return puVar2;
}




/* font_load_xml @ 0x1801a48d0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void font_load_xml(undefined8 param_1,longlong param_2,longlong param_3,longlong param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  char *pcVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  char *pcVar10;
  uint uVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined8 *puVar14;
  undefined1 auStack_31e8 [32];
  longlong local_31c8;
  undefined **local_31b8;
  undefined1 *local_31b0;
  uint local_31a8;
  undefined8 local_31a0;
  undefined **local_3198;
  undefined1 *local_3190;
  uint local_3188;
  uint local_3180;
  uint local_317c;
  undefined8 local_3178;
  int local_3170;
  int local_316c;
  int local_3168 [2];
  undefined8 local_3160;
  undefined8 uStack_3158;
  undefined8 local_3150;
  float local_3148;
  int local_3140;
  int local_313c;
  int local_3138;
  int local_3134;
  int local_3130;
  int local_312c [5];
  longlong local_3118 [3];
  undefined4 local_3100;
  undefined8 local_30f8;
  longlong local_30f0 [3];
  undefined8 local_30d8;
  undefined8 uStack_30d0;
  undefined8 local_30b8;
  undefined4 local_30b0;
  undefined8 *local_30a8;
  undefined8 local_3098;
  undefined1 *local_3078;
  undefined1 *local_3070;
  undefined1 **local_3068;
  undefined1 local_3060 [12288];
  undefined1 *local_60;
  code *local_58;
  ulonglong local_48;
  undefined8 uStack_40;
  
  piVar1 = DAT_180d91da0;
  uStack_40 = 0x1801a48ee;
  local_30f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_31e8;
  *DAT_180d91da0 = 0x200;
  piVar1[1] = 0x200;
  piVar1[2] = 0;
  local_3170 = 100;
  local_316c = 100;
  piVar1[3] = 0x4b;
  FUN_180722e70(&local_3198);
  if (0 < *(int *)(param_3 + 0x10)) {
    uVar11 = local_3188 + *(int *)(param_3 + 0x10);
    if (uVar11 != 0) {
      uVar4 = uVar11 + 1;
      if (local_3190 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        local_3190 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *local_3190 = 0;
      }
      else {
        if (uVar4 <= local_3180) goto LAB_1801a49d0;
        local_31c8 = CONCAT71(local_31c8._1_7_,0x13);
        local_3190 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_3190,uVar4);
      }
      local_3180 = FUN_18074b310(local_3190);
    }
LAB_1801a49d0:
    memcpy(local_3190 + local_3188,*(void **)(param_3 + 8),(longlong)(*(int *)(param_3 + 0x10) + 1))
    ;
    local_3188 = uVar11;
  }
  puVar5 = (undefined1 *)0x0;
  local_31b8 = rglVarString::vftable;
  local_31a0._0_4_ = 0;
  local_31a0._4_4_ = 0;
  local_31b0 = (undefined1 *)0x0;
  local_31a8 = 0;
  if (local_3188 == 0) {
LAB_1801a4a8e:
    if (local_3190 != (undefined1 *)0x0) {
      local_31a8 = 0;
      if (puVar5 != (undefined1 *)0x0) {
        *puVar5 = 0;
      }
      local_31a0._4_4_ = 0;
    }
  }
  else {
    iVar3 = local_3188 + 1;
    if (iVar3 < 0x10) {
      iVar3 = 0x10;
    }
    puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
    *puVar5 = 0;
    local_31b0 = puVar5;
    local_31a0._0_4_ = FUN_18074b310(puVar5);
    if (local_3188 == 0) goto LAB_1801a4a8e;
    memcpy(puVar5,local_3190,(ulonglong)(local_3188 + 1));
    local_31a8 = local_3188;
    local_31a0._4_4_ = local_317c;
  }
  cVar2 = FUN_18071fdd0();
  if (cVar2 != '\0') goto LAB_1801a4e7c;
  uVar11 = *(uint *)(param_2 + 0x10);
  if (*(longlong *)(param_2 + 8) == 0) {
LAB_1801a4b30:
    if (uVar11 != 0) {
      memcpy(local_3190,*(void **)(param_2 + 8),(ulonglong)uVar11);
    }
  }
  else if (uVar11 != 0) {
    uVar4 = uVar11 + 1;
    if (local_3190 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_3190 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_3190 = 0;
    }
    else {
      if (uVar4 <= local_3180) goto LAB_1801a4b30;
      local_31c8 = CONCAT71(local_31c8._1_7_,0x13);
      local_3190 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_3190,uVar4,0x10);
    }
    local_3180 = FUN_18074b310(local_3190);
    goto LAB_1801a4b30;
  }
  if (local_3190 != (undefined1 *)0x0) {
    local_3190[uVar11] = 0;
  }
  uVar7 = (ulonglong)uVar11;
  local_317c = *(uint *)(param_2 + 0x1c);
  uVar4 = uVar11;
  if (0 < *(int *)(param_4 + 0x10)) {
    uVar4 = *(int *)(param_4 + 0x10) + uVar11;
    local_3188 = uVar11;
    if (uVar4 != 0) {
      uVar11 = uVar4 + 1;
      if (local_3190 == (undefined1 *)0x0) {
        if ((int)uVar11 < 0x10) {
          uVar11 = 0x10;
        }
        local_3190 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
        *local_3190 = 0;
      }
      else {
        if (uVar11 <= local_3180) goto LAB_1801a4be3;
        local_31c8 = CONCAT71(local_31c8._1_7_,0x13);
        local_3190 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_3190,uVar11,0x10);
      }
      local_3180 = FUN_18074b310(local_3190);
      uVar7 = (ulonglong)local_3188;
    }
LAB_1801a4be3:
    memcpy(local_3190 + uVar7,*(void **)(param_4 + 8),(longlong)(*(int *)(param_4 + 0x10) + 1));
  }
  puVar5 = local_31b0;
  local_3188 = uVar4;
  if ((local_3190 != (undefined1 *)0x0) && (uVar4 != 0)) {
    uVar11 = uVar4 + 1;
    if (local_31b0 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *puVar5 = 0;
      local_31b0 = puVar5;
      local_31a0._0_4_ = FUN_18074b310(puVar5);
    }
    else if ((uint)local_31a0 < uVar11) {
      local_31c8 = CONCAT71(local_31c8._1_7_,0x13);
      puVar5 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_31b0,uVar11,0x10);
      local_31b0 = puVar5;
      local_31a0._0_4_ = FUN_18074b310(puVar5);
    }
  }
  if (uVar4 != 0) {
    memcpy(puVar5,local_3190,(ulonglong)uVar4);
  }
  if (puVar5 != (undefined1 *)0x0) {
    puVar5[uVar4] = 0;
  }
  local_31a0._4_4_ = local_317c;
  local_31a8 = uVar4;
  cVar2 = FUN_18071fdd0();
  if (cVar2 == '\0') {
    uVar11 = *(uint *)(param_3 + 0x10);
    puVar5 = local_31b0;
    if ((*(longlong *)(param_3 + 8) != 0) && (uVar11 != 0)) {
      uVar4 = uVar11 + 1;
      if (local_31b0 == (undefined1 *)0x0) {
        if ((int)uVar4 < 0x10) {
          uVar4 = 0x10;
        }
        puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
        *puVar5 = 0;
        local_31b0 = puVar5;
        local_31a0._0_4_ = FUN_18074b310(puVar5);
      }
      else if ((uint)local_31a0 < uVar4) {
        local_31c8 = CONCAT71(local_31c8._1_7_,0x13);
        puVar5 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_31b0,uVar4,0x10);
        local_31b0 = puVar5;
        local_31a0._0_4_ = FUN_18074b310(puVar5);
      }
    }
    if (uVar11 != 0) {
      memcpy(puVar5,*(void **)(param_3 + 8),(ulonglong)uVar11);
    }
    if (puVar5 != (undefined1 *)0x0) {
      puVar5[uVar11] = 0;
    }
    local_31a0._4_4_ = *(uint *)(param_3 + 0x1c);
    local_31a8 = uVar11;
    cVar2 = FUN_18071fdd0();
    if (cVar2 == '\0') {
      uVar11 = *(uint *)(param_4 + 0x10);
      puVar5 = local_31b0;
      if ((*(longlong *)(param_4 + 8) != 0) && (uVar11 != 0)) {
        uVar4 = uVar11 + 1;
        if (local_31b0 == (undefined1 *)0x0) {
          if ((int)uVar4 < 0x10) {
            uVar4 = 0x10;
          }
          puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
          *puVar5 = 0;
          local_31b0 = puVar5;
          local_31a0._0_4_ = FUN_18074b310(puVar5);
        }
        else if ((uint)local_31a0 < uVar4) {
          local_31c8 = CONCAT71(local_31c8._1_7_,0x13);
          puVar5 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_31b0,uVar4,0x10);
          local_31b0 = puVar5;
          local_31a0._0_4_ = FUN_18074b310(puVar5);
        }
      }
      if (uVar11 != 0) {
        memcpy(puVar5,*(void **)(param_4 + 8),(ulonglong)uVar11);
      }
      if (puVar5 != (undefined1 *)0x0) {
        puVar5[uVar11] = 0;
      }
      local_31a0._4_4_ = *(uint *)(param_4 + 0x1c);
      local_31a8 = uVar11;
      cVar2 = FUN_18071fdd0();
      if (cVar2 == '\0') {
        FUN_180722280("Unable To Load Font File!");
        puVar5 = local_31b0;
LAB_1801a5a9c:
        local_31b8 = rglVarString::vftable;
        if (puVar5 != (undefined1 *)0x0) {
          FUN_18074b280(puVar5);
        }
        local_31b0 = (undefined1 *)0x0;
        local_31a0 = (ulonglong)local_31a0._4_4_ << 0x20;
        local_31b8 = rglString_base::vftable;
        local_3198 = rglVarString::vftable;
        if (local_3190 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        return;
      }
    }
  }
LAB_1801a4e7c:
  puVar5 = local_31b0;
  local_30d8 = 0;
  uStack_30d0 = 0;
  local_30b8 = 0;
  local_30b0 = 0;
  local_30a8 = (undefined8 *)0x0;
  local_3098 = 0;
  local_3078 = local_3060;
  local_3070 = local_3060;
  local_3068 = &local_60;
  local_60 = &LAB_18005e2c0;
  local_58 = pool_allocator_free;
  local_3118[0] = 0;
  local_3118[1] = 0;
  local_3118[2] = 0;
  local_3100 = 10;
  puVar8 = &DAT_180a6d643;
  if (local_31b0 != (undefined1 *)0x0) {
    puVar8 = local_31b0;
  }
  load_and_parse_xml_file(puVar8,&local_30d8,local_3118);
  pcVar13 = "FontData";
  do {
    pcVar10 = pcVar13;
    pcVar13 = pcVar10 + 1;
  } while (*pcVar13 != '\0');
  puVar12 = local_30a8;
  do {
    if (puVar12 == (undefined8 *)0x0) goto LAB_1801a5a68;
    pcVar13 = (char *)*puVar12;
    if (pcVar13 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar13 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar12[2];
    }
    if (pcVar6 == pcVar10 + -0x180aed117) {
      pcVar6 = pcVar6 + (longlong)pcVar13;
      if (pcVar6 <= pcVar13) {
LAB_1801a4f84:
        pcVar13 = "line_spacing";
        do {
          pcVar10 = pcVar13;
          pcVar13 = pcVar10 + 1;
        } while (*pcVar13 != '\0');
        for (puVar14 = (undefined8 *)puVar12[8]; puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[6]) {
          pcVar13 = (char *)*puVar14;
          if (pcVar13 == (char *)0x0) {
            pcVar6 = (char *)0x0;
            pcVar13 = &DAT_180e57a6c;
          }
          else {
            pcVar6 = (char *)puVar14[2];
          }
          if (pcVar6 == pcVar10 + -0x180aed157) {
            pcVar6 = pcVar6 + (longlong)pcVar13;
            if (pcVar6 <= pcVar13) {
LAB_1801a4ff4:
              pcVar13 = &DAT_180e57a6c;
              if ((char *)puVar14[1] != (char *)0x0) {
                pcVar13 = (char *)puVar14[1];
              }
              uVar7 = 0xffffffffffffffff;
              do {
                uVar7 = uVar7 + 1;
              } while (pcVar13[uVar7] != '\0');
              if (((uVar7 < 3) || (*pcVar13 != '0')) ||
                 (pcVar10 = "%X", (pcVar13[1] + 0xa8U & 0xdf) != 0)) {
                pcVar10 = "%u";
              }
              sscanf(pcVar13,pcVar10,&local_316c);
              break;
            }
            lVar9 = (longlong)"line_spacing" - (longlong)pcVar13;
            while (*pcVar13 == pcVar13[lVar9]) {
              pcVar13 = pcVar13 + 1;
              if (pcVar6 <= pcVar13) goto LAB_1801a4ff4;
            }
          }
        }
        pcVar13 = "font_scale";
        do {
          pcVar10 = pcVar13;
          pcVar13 = pcVar10 + 1;
        } while (*pcVar13 != '\0');
        for (puVar14 = (undefined8 *)puVar12[8]; puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[6]) {
          pcVar13 = (char *)*puVar14;
          if (pcVar13 == (char *)0x0) {
            pcVar6 = (char *)0x0;
            pcVar13 = &DAT_180e57a6c;
          }
          else {
            pcVar6 = (char *)puVar14[2];
          }
          if (pcVar6 == pcVar10 + -0x180aed147) {
            pcVar6 = pcVar6 + (longlong)pcVar13;
            if (pcVar6 <= pcVar13) {
LAB_1801a50b5:
              pcVar13 = &DAT_180e57a6c;
              if ((char *)puVar14[1] != (char *)0x0) {
                pcVar13 = (char *)puVar14[1];
              }
              uVar7 = 0xffffffffffffffff;
              do {
                uVar7 = uVar7 + 1;
              } while (pcVar13[uVar7] != '\0');
              if (((uVar7 < 3) || (*pcVar13 != '0')) ||
                 (pcVar10 = "%X", (pcVar13[1] + 0xa8U & 0xdf) != 0)) {
                pcVar10 = "%u";
              }
              sscanf(pcVar13,pcVar10,&local_3170);
              break;
            }
            lVar9 = (longlong)"font_scale" - (longlong)pcVar13;
            while (*pcVar13 == pcVar13[lVar9]) {
              pcVar13 = pcVar13 + 1;
              if (pcVar6 <= pcVar13) goto LAB_1801a50b5;
            }
          }
        }
        xml_format_hex_uint(puVar12,"font_size",piVar1 + 3);
        xml_format_hex_uint(puVar12,"padding",piVar1 + 2);
        xml_format_hex_uint(puVar12,"height",piVar1 + 1);
        xml_format_hex_uint(puVar12,"width",piVar1);
        piVar1[6] = (int)((float)local_3170 * DAT_180b26924);
        piVar1[7] = (int)((float)local_316c * DAT_180b26924);
        piVar1[4] = (int)((float)piVar1[3] / (float)*piVar1);
        piVar1[5] = (int)((float)piVar1[3] / (float)piVar1[1]);
        pcVar13 = "FontDetails";
        do {
          pcVar10 = pcVar13;
          pcVar13 = pcVar10 + 1;
        } while (*pcVar13 != '\0');
        for (puVar12 = (undefined8 *)puVar12[6]; puVar12 != (undefined8 *)0x0;
            puVar12 = (undefined8 *)puVar12[0xb]) {
          pcVar13 = (char *)*puVar12;
          if (pcVar13 == (char *)0x0) {
            pcVar6 = (char *)0x0;
            pcVar13 = &DAT_180e57a6c;
          }
          else {
            pcVar6 = (char *)puVar12[2];
          }
          if (pcVar6 == pcVar10 + -0x180aed18f) {
            pcVar6 = pcVar6 + (longlong)pcVar13;
            if (pcVar6 <= pcVar13) {
LAB_1801a5228:
              local_3160 = 0;
              local_3178 = 0;
              uStack_3158 = 0;
              local_3150 = 0;
              local_3148 = 0.0;
              pcVar13 = "character";
              do {
                pcVar10 = pcVar13;
                pcVar13 = pcVar10 + 1;
              } while (*pcVar13 != '\0');
              for (puVar12 = (undefined8 *)puVar12[6]; puVar12 != (undefined8 *)0x0;
                  puVar12 = (undefined8 *)puVar12[0xb]) {
                pcVar13 = (char *)*puVar12;
                if (pcVar13 == (char *)0x0) {
                  pcVar6 = (char *)0x0;
                  pcVar13 = &DAT_180e57a6c;
                }
                else {
                  pcVar6 = (char *)puVar12[2];
                }
                if (pcVar6 == pcVar10 + -0x180aed1c7) {
                  pcVar6 = pcVar13 + (longlong)pcVar6;
                  if (pcVar6 <= pcVar13) {
LAB_1801a52d0:
                    do {
                      pcVar13 = "code";
                      do {
                        pcVar10 = pcVar13;
                        pcVar13 = pcVar10 + 1;
                      } while (*pcVar13 != '\0');
                      puVar14 = (undefined8 *)puVar12[8];
LAB_1801a52e3:
                      if (puVar14 != (undefined8 *)0x0) {
                        pcVar13 = (char *)*puVar14;
                        if (pcVar13 == (char *)0x0) {
                          pcVar6 = (char *)0x0;
                          pcVar13 = &DAT_180e57a6c;
                        }
                        else {
                          pcVar6 = (char *)puVar14[2];
                        }
                        if (pcVar6 != pcVar10 + -0x180aed1bb) goto LAB_1801a53e7;
                        pcVar6 = pcVar6 + (longlong)pcVar13;
                        if (pcVar13 < pcVar6) {
                          lVar9 = (longlong)&DAT_180aed1bc - (longlong)pcVar13;
                          while (*pcVar13 == pcVar13[lVar9]) {
                            pcVar13 = pcVar13 + 1;
                            if (pcVar6 <= pcVar13) goto LAB_1801a5334;
                          }
                          goto LAB_1801a53e7;
                        }
LAB_1801a5334:
                        pcVar13 = &DAT_180e57a6c;
                        if ((char *)puVar14[1] != (char *)0x0) {
                          pcVar13 = (char *)puVar14[1];
                        }
                        uVar7 = 0xffffffffffffffff;
                        do {
                          uVar7 = uVar7 + 1;
                        } while (pcVar13[uVar7] != '\0');
                        if (((uVar7 < 3) || (*pcVar13 != '0')) ||
                           (pcVar10 = "%X", (pcVar13[1] + 0xa8U & 0xdf) != 0)) {
                          pcVar10 = "%u";
                        }
                        sscanf(pcVar13,pcVar10,local_3168);
                        local_312c[1] = 0;
                        local_312c[2] = 0;
                        local_3160 = 0;
                        local_312c[3] = 0;
                        local_312c[4] = 0;
                        uStack_3158 = 0;
                        local_3150 = 0;
                        local_3148 = 0.0;
                        pcVar13 = "u";
                        do {
                          pcVar10 = pcVar13;
                          pcVar13 = pcVar10 + 1;
                        } while (*pcVar13 != '\0');
                        for (puVar14 = (undefined8 *)puVar12[8]; puVar14 != (undefined8 *)0x0;
                            puVar14 = (undefined8 *)puVar14[6]) {
                          pcVar13 = (char *)*puVar14;
                          if (pcVar13 == (char *)0x0) {
                            pcVar6 = (char *)0x0;
                            pcVar13 = &DAT_180e57a6c;
                          }
                          else {
                            pcVar6 = (char *)puVar14[2];
                          }
                          if (pcVar6 == pcVar10 + -0x180aed1d7) {
                            pcVar6 = pcVar13 + (longlong)pcVar6;
                            if (pcVar6 <= pcVar13) {
LAB_1801a5424:
                              pcVar13 = &DAT_180e57a6c;
                              if ((char *)puVar14[1] != (char *)0x0) {
                                pcVar13 = (char *)puVar14[1];
                              }
                              uVar7 = 0xffffffffffffffff;
                              do {
                                uVar7 = uVar7 + 1;
                              } while (pcVar13[uVar7] != '\0');
                              if (((uVar7 < 3) || (*pcVar13 != '0')) ||
                                 (pcVar10 = "%X", (pcVar13[1] + 0xa8U & 0xdf) != 0)) {
                                pcVar10 = "%u";
                              }
                              sscanf(pcVar13,pcVar10,&local_3140);
                              local_3160 = CONCAT44(local_3160._4_4_,
                                                    (float)(local_3140 + -4) / (float)*piVar1);
                              break;
                            }
                            lVar9 = (longlong)&DAT_180aed1d8 - (longlong)pcVar13;
                            while (*pcVar13 == pcVar13[lVar9]) {
                              pcVar13 = pcVar13 + 1;
                              if (pcVar6 <= pcVar13) goto LAB_1801a5424;
                            }
                          }
                        }
                        pcVar13 = "v";
                        do {
                          pcVar10 = pcVar13;
                          pcVar13 = pcVar10 + 1;
                        } while (*pcVar13 != '\0');
                        for (puVar14 = (undefined8 *)puVar12[8]; puVar14 != (undefined8 *)0x0;
                            puVar14 = (undefined8 *)puVar14[6]) {
                          pcVar13 = (char *)*puVar14;
                          if (pcVar13 == (char *)0x0) {
                            pcVar6 = (char *)0x0;
                            pcVar13 = &DAT_180e57a6c;
                          }
                          else {
                            pcVar6 = (char *)puVar14[2];
                          }
                          if (pcVar6 == pcVar10 + -0x180aed1d3) {
                            pcVar6 = pcVar6 + (longlong)pcVar13;
                            if (pcVar6 <= pcVar13) {
LAB_1801a5505:
                              pcVar13 = &DAT_180e57a6c;
                              if ((char *)puVar14[1] != (char *)0x0) {
                                pcVar13 = (char *)puVar14[1];
                              }
                              uVar7 = 0xffffffffffffffff;
                              do {
                                uVar7 = uVar7 + 1;
                              } while (pcVar13[uVar7] != '\0');
                              if (((uVar7 < 3) || (*pcVar13 != '0')) ||
                                 (pcVar10 = "%X", (pcVar13[1] + 0xa8U & 0xdf) != 0)) {
                                pcVar10 = "%u";
                              }
                              sscanf(pcVar13,pcVar10,&local_313c);
                              uStack_3158 = CONCAT44((float)((piVar1[1] - local_313c) + 4) /
                                                     (float)piVar1[1],(undefined4)uStack_3158);
                              break;
                            }
                            lVar9 = (longlong)&DAT_180aed1d4 - (longlong)pcVar13;
                            while (*pcVar13 == pcVar13[lVar9]) {
                              pcVar13 = pcVar13 + 1;
                              if (pcVar6 <= pcVar13) goto LAB_1801a5505;
                            }
                          }
                        }
                        pcVar13 = "u2";
                        do {
                          pcVar10 = pcVar13;
                          pcVar13 = pcVar10 + 1;
                        } while (*pcVar13 != '\0');
                        for (puVar14 = (undefined8 *)puVar12[8]; puVar14 != (undefined8 *)0x0;
                            puVar14 = (undefined8 *)puVar14[6]) {
                          pcVar13 = (char *)*puVar14;
                          if (pcVar13 == (char *)0x0) {
                            pcVar6 = (char *)0x0;
                            pcVar13 = &DAT_180e57a6c;
                          }
                          else {
                            pcVar6 = (char *)puVar14[2];
                          }
                          if (pcVar6 == pcVar10 + -0x180aed1df) {
                            pcVar6 = pcVar6 + (longlong)pcVar13;
                            if (pcVar6 <= pcVar13) {
LAB_1801a55e8:
                              pcVar13 = &DAT_180e57a6c;
                              if ((char *)puVar14[1] != (char *)0x0) {
                                pcVar13 = (char *)puVar14[1];
                              }
                              uVar7 = 0xffffffffffffffff;
                              do {
                                uVar7 = uVar7 + 1;
                              } while (pcVar13[uVar7] != '\0');
                              if (((uVar7 < 3) || (*pcVar13 != '0')) ||
                                 (pcVar10 = "%X", (pcVar13[1] + 0xa8U & 0xdf) != 0)) {
                                pcVar10 = "%u";
                              }
                              sscanf(pcVar13,pcVar10,&local_3138);
                              uStack_3158 = CONCAT44(uStack_3158._4_4_,
                                                     (float)((local_3138 - piVar1[2]) + 4) /
                                                     (float)*piVar1);
                              break;
                            }
                            lVar9 = (longlong)&DAT_180aed1e0 - (longlong)pcVar13;
                            while (*pcVar13 == pcVar13[lVar9]) {
                              pcVar13 = pcVar13 + 1;
                              if (pcVar6 <= pcVar13) goto LAB_1801a55e8;
                            }
                          }
                        }
                        pcVar13 = "v2";
                        do {
                          pcVar10 = pcVar13;
                          pcVar13 = pcVar10 + 1;
                        } while (*pcVar13 != '\0');
                        for (puVar14 = (undefined8 *)puVar12[8]; puVar14 != (undefined8 *)0x0;
                            puVar14 = (undefined8 *)puVar14[6]) {
                          pcVar13 = (char *)*puVar14;
                          if (pcVar13 == (char *)0x0) {
                            pcVar6 = (char *)0x0;
                            pcVar13 = &DAT_180e57a6c;
                          }
                          else {
                            pcVar6 = (char *)puVar14[2];
                          }
                          if (pcVar6 == pcVar10 + -0x180aed1db) {
                            pcVar6 = pcVar6 + (longlong)pcVar13;
                            if (pcVar6 <= pcVar13) {
LAB_1801a56c8:
                              pcVar13 = &DAT_180e57a6c;
                              if ((char *)puVar14[1] != (char *)0x0) {
                                pcVar13 = (char *)puVar14[1];
                              }
                              uVar7 = 0xffffffffffffffff;
                              do {
                                uVar7 = uVar7 + 1;
                              } while (pcVar13[uVar7] != '\0');
                              if (((uVar7 < 3) || (*pcVar13 != '0')) ||
                                 (pcVar10 = "%X", (pcVar13[1] + 0xa8U & 0xdf) != 0)) {
                                pcVar10 = "%u";
                              }
                              sscanf(pcVar13,pcVar10,&local_3134);
                              local_3160 = CONCAT44((float)((piVar1[2] - local_3134) + -4 +
                                                           piVar1[1]) / (float)piVar1[1],
                                                    (undefined4)local_3160);
                              break;
                            }
                            lVar9 = (longlong)&DAT_180aed1dc - (longlong)pcVar13;
                            while (*pcVar13 == pcVar13[lVar9]) {
                              pcVar13 = pcVar13 + 1;
                              if (pcVar6 <= pcVar13) goto LAB_1801a56c8;
                            }
                          }
                        }
                        pcVar13 = "preshift";
                        do {
                          pcVar10 = pcVar13;
                          pcVar13 = pcVar10 + 1;
                        } while (*pcVar13 != '\0');
                        for (puVar14 = (undefined8 *)puVar12[8]; puVar14 != (undefined8 *)0x0;
                            puVar14 = (undefined8 *)puVar14[6]) {
                          pcVar13 = (char *)*puVar14;
                          if (pcVar13 == (char *)0x0) {
                            pcVar6 = (char *)0x0;
                            pcVar13 = &DAT_180e57a6c;
                          }
                          else {
                            pcVar6 = (char *)puVar14[2];
                          }
                          if (pcVar6 == pcVar10 + -0x180aed1ef) {
                            pcVar6 = pcVar6 + (longlong)pcVar13;
                            if (pcVar6 <= pcVar13) {
LAB_1801a57b5:
                              pcVar13 = &DAT_180e57a6c;
                              if ((char *)puVar14[1] != (char *)0x0) {
                                pcVar13 = (char *)puVar14[1];
                              }
                              uVar7 = 0xffffffffffffffff;
                              do {
                                uVar7 = uVar7 + 1;
                              } while (pcVar13[uVar7] != '\0');
                              if (((uVar7 < 3) || (*pcVar13 != '0')) ||
                                 (pcVar10 = "%X", (pcVar13[1] + 0xa8U & 0xdf) != 0)) {
                                pcVar10 = "%u";
                              }
                              sscanf(pcVar13,pcVar10,&local_3130);
                              local_3150 = CONCAT44(local_3150._4_4_,
                                                    (float)(local_3130 + -4) / (float)*piVar1);
                              break;
                            }
                            lVar9 = (longlong)"preshift" - (longlong)pcVar13;
                            while (*pcVar13 == pcVar13[lVar9]) {
                              pcVar13 = pcVar13 + 1;
                              if (pcVar6 <= pcVar13) goto LAB_1801a57b5;
                            }
                          }
                        }
                        pcVar13 = "yadjust";
                        do {
                          pcVar10 = pcVar13;
                          pcVar13 = pcVar10 + 1;
                        } while (*pcVar13 != '\0');
                        for (puVar14 = (undefined8 *)puVar12[8]; puVar14 != (undefined8 *)0x0;
                            puVar14 = (undefined8 *)puVar14[6]) {
                          pcVar13 = (char *)*puVar14;
                          if (pcVar13 == (char *)0x0) {
                            pcVar6 = (char *)0x0;
                            pcVar13 = &DAT_180e57a6c;
                          }
                          else {
                            pcVar6 = (char *)puVar14[2];
                          }
                          if (pcVar6 == pcVar10 + -0x180aed1e7) {
                            pcVar6 = pcVar6 + (longlong)pcVar13;
                            if (pcVar6 <= pcVar13) {
LAB_1801a5895:
                              pcVar13 = &DAT_180e57a6c;
                              if ((char *)puVar14[1] != (char *)0x0) {
                                pcVar13 = (char *)puVar14[1];
                              }
                              uVar7 = 0xffffffffffffffff;
                              do {
                                uVar7 = uVar7 + 1;
                              } while (pcVar13[uVar7] != '\0');
                              if (((uVar7 < 3) || (*pcVar13 != '0')) ||
                                 (pcVar10 = "%X", (pcVar13[1] + 0xa8U & 0xdf) != 0)) {
                                pcVar10 = "%u";
                              }
                              sscanf(pcVar13,pcVar10,local_312c);
                              local_3150 = CONCAT44((float)(local_312c[0] + 4) / (float)piVar1[1],
                                                    (undefined4)local_3150);
                              break;
                            }
                            lVar9 = (longlong)"yadjust" - (longlong)pcVar13;
                            while (*pcVar13 == pcVar13[lVar9]) {
                              pcVar13 = pcVar13 + 1;
                              if (pcVar6 <= pcVar13) goto LAB_1801a5895;
                            }
                          }
                        }
                        pcVar13 = "postshift";
                        do {
                          pcVar10 = pcVar13;
                          pcVar13 = pcVar10 + 1;
                        } while (*pcVar13 != '\0');
                        for (puVar14 = (undefined8 *)puVar12[8]; puVar14 != (undefined8 *)0x0;
                            puVar14 = (undefined8 *)puVar14[6]) {
                          pcVar13 = (char *)*puVar14;
                          if (pcVar13 == (char *)0x0) {
                            pcVar6 = (char *)0x0;
                            pcVar13 = &DAT_180e57a6c;
                          }
                          else {
                            pcVar6 = (char *)puVar14[2];
                          }
                          if (pcVar6 == pcVar10 + -0x180aed227) {
                            pcVar6 = pcVar6 + (longlong)pcVar13;
                            if (pcVar6 <= pcVar13) {
LAB_1801a5978:
                              pcVar13 = &DAT_180e57a6c;
                              if ((char *)puVar14[1] != (char *)0x0) {
                                pcVar13 = (char *)puVar14[1];
                              }
                              uVar7 = 0xffffffffffffffff;
                              do {
                                uVar7 = uVar7 + 1;
                              } while (pcVar13[uVar7] != '\0');
                              if (((uVar7 < 3) || (*pcVar13 != '0')) ||
                                 (pcVar10 = "%X", (pcVar13[1] + 0xa8U & 0xdf) != 0)) {
                                pcVar10 = "%u";
                              }
                              sscanf(pcVar13,pcVar10,&local_3178);
                              local_3148 = (float)((int)local_3178 + 4) / (float)*piVar1;
                              break;
                            }
                            lVar9 = (longlong)"postshift" - (longlong)pcVar13;
                            while (*pcVar13 == pcVar13[lVar9]) {
                              pcVar13 = pcVar13 + 1;
                              if (pcVar6 <= pcVar13) goto LAB_1801a5978;
                            }
                          }
                        }
                        if (local_3168[0] < 0x200) {
                          lVar9 = (longlong)local_3168[0] + 4;
                          *(undefined8 *)(piVar1 + lVar9 * 7) = local_3160;
                          *(undefined8 *)(piVar1 + lVar9 * 7 + 2) = uStack_3158;
                          *(undefined8 *)(piVar1 + lVar9 * 7 + 4) = local_3150;
                          piVar1[lVar9 * 7 + 6] = (int)local_3148;
                        }
                        else {
                          local_31c8 = (longlong)local_3168[0];
                          hash_map_find_or_insert(piVar1 + 0x10,local_30f0);
                          *(undefined8 *)(local_30f0[0] + 4) = local_3160;
                          *(undefined8 *)(local_30f0[0] + 0xc) = uStack_3158;
                          *(undefined8 *)(local_30f0[0] + 0x14) = local_3150;
                          *(float *)(local_30f0[0] + 0x1c) = local_3148;
                        }
                      }
                      puVar12 = (undefined8 *)puVar12[0xb];
                      puVar5 = local_31b0;
                      if (puVar12 == (undefined8 *)0x0) goto LAB_1801a5a83;
                    } while( true );
                  }
                  lVar9 = (longlong)"character" - (longlong)pcVar13;
                  while (*pcVar13 == pcVar13[lVar9]) {
                    pcVar13 = pcVar13 + 1;
                    if (pcVar6 <= pcVar13) goto LAB_1801a52d0;
                  }
                }
              }
              goto LAB_1801a5a83;
            }
            lVar9 = (longlong)"FontDetails" - (longlong)pcVar13;
            while (*pcVar13 == pcVar13[lVar9]) {
              pcVar13 = pcVar13 + 1;
              if (pcVar6 <= pcVar13) goto LAB_1801a5228;
            }
          }
        }
LAB_1801a5a68:
        puVar8 = &DAT_180a6d643;
        if (*(undefined1 **)(param_4 + 8) != (undefined1 *)0x0) {
          puVar8 = *(undefined1 **)(param_4 + 8);
        }
        FUN_180722320("Invalid font xml file: %s",puVar8);
LAB_1801a5a83:
        if (local_3118[0] != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3078);
        goto LAB_1801a5a9c;
      }
      lVar9 = (longlong)"FontData" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar9]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar6 <= pcVar13) goto LAB_1801a4f84;
      }
    }
    puVar12 = (undefined8 *)puVar12[0xb];
  } while( true );
LAB_1801a53e7:
  puVar14 = (undefined8 *)puVar14[6];
  goto LAB_1801a52e3;
}




/* font_render_glyph_quad @ 0x1801a5b20 */

void font_render_glyph_quad(longlong param_1,int param_2,float *param_3,float *param_4,float *param_5,
                  float *param_6,longlong *param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong *plVar4;
  int *piVar5;
  longlong lVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_res18;
  float local_res1c;
  undefined8 uVar12;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float fStack_7c;
  undefined8 uStack_78;
  longlong *local_70;
  longlong *local_68;
  undefined1 local_60 [8];
  undefined8 local_58;
  longlong *local_48;
  char local_40;
  char local_3f;
  char local_3e;
  
  plVar4 = param_7;
  uVar12 = 0xfffffffffffffffe;
  if (param_2 < 0x200) {
    pfVar7 = (float *)(((longlong)param_2 + 4U) * 0x1c + param_1);
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0x48);
    for (piVar5 = *(int **)(lVar3 + ((ulonglong)(longlong)param_2 %
                                    (ulonglong)*(uint *)(param_1 + 0x50)) * 8); piVar5 != (int *)0x0
        ; piVar5 = *(int **)(piVar5 + 8)) {
      if (param_2 == *piVar5) {
        lVar6 = *(longlong *)(param_1 + 0x50);
        goto LAB_1801a5b99;
      }
    }
    lVar6 = *(longlong *)(param_1 + 0x50);
    piVar5 = *(int **)(lVar3 + lVar6 * 8);
LAB_1801a5b99:
    if (piVar5 == *(int **)(lVar3 + lVar6 * 8)) {
      pfVar7 = (float *)(param_1 + 0x20);
    }
    else {
      pfVar7 = (float *)(piVar5 + 1);
    }
  }
  fVar9 = *param_3;
  local_88 = param_3[2];
  uStack_78 = *(undefined8 *)(param_3 + 2);
  local_8c = (pfVar7[3] - pfVar7[1]) * param_6[1];
  fVar10 = pfVar7[2];
  fVar11 = *pfVar7;
  fVar8 = param_3[1] + (param_6[1] * pfVar7[5] - local_8c);
  local_8c = fVar8 + local_8c;
  local_90 = fVar9 + (fVar10 - fVar11) * *param_6;
  local_84 = DAT_180b27598;
  fVar1 = *param_4;
  if ((fVar1 < local_90) && (fVar2 = *param_5, fVar9 < fVar2)) {
    if (fVar9 < fVar1) {
      fVar11 = fVar10 - ((local_90 - fVar1) * (fVar10 - fVar11)) / (local_90 - fVar9);
      fVar9 = fVar1;
    }
    _local_80 = CONCAT44(fVar8,fVar9);
    if (fVar2 < local_90) {
      fVar10 = ((fVar2 - fVar9) * (fVar10 - fVar11)) / (local_90 - fVar9) + fVar11;
      local_90 = fVar2;
    }
    param_6 = (float *)param_7;
    if (param_7 != (longlong *)0x0) {
      (**(code **)(*param_7 + 0x28))(param_7);
    }
    local_70 = (longlong *)0x0;
    local_68 = (longlong *)0x0;
    param_6 = (float *)local_60;
    local_48 = (longlong *)0x0;
    local_58 = 0;
    local_60[0] = 0;
    FUN_18026b7e0(&local_70,plVar4,0);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))(plVar4);
    }
    param_6 = (float *)CONCAT44(pfVar7[3],fVar10);
    local_res1c = pfVar7[1];
    local_res18 = fVar11;
    FUN_180272180(&local_70,&local_80,&local_90,&local_res18,&param_6,param_8,uVar12);
    if ((local_70 != (longlong *)0x0) && (local_68 != (longlong *)0x0)) {
      if (local_3e != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_60);
      if (local_40 != '\0') {
        mesh_wait_and_clear_edits(local_70);
      }
      if (local_3f != '\0') {
        mesh_wait_and_clear_edits(local_70);
      }
      plVar4 = local_68;
      param_6 = (float *)local_68;
      local_68 = (longlong *)0x0;
      if (plVar4 != (longlong *)0x0) {
        (**(code **)(*plVar4 + 0x38))();
      }
    }
    param_6 = (float *)local_60;
    mesh_end_static_edit_operation(local_60);
    if (local_48 != (longlong *)0x0) {
      (**(code **)(*local_48 + 0x38))();
    }
    if (local_68 != (longlong *)0x0) {
      (**(code **)(*local_68 + 0x38))();
    }
    if (local_70 != (longlong *)0x0) {
      (**(code **)(*local_70 + 0x38))();
    }
  }
  return;
}




/* font_get_glyph_advance @ 0x1801a5e20 */

float font_get_glyph_advance(longlong param_1,int param_2)

{
  longlong lVar1;
  int *piVar2;
  
  if (param_2 < 0x200) {
    param_1 = ((longlong)param_2 + 4U) * 0x1c + param_1;
    return *(float *)(param_1 + 0x18) + *(float *)(param_1 + 0x10);
  }
  lVar1 = *(longlong *)(param_1 + 0x48);
  for (piVar2 = *(int **)(lVar1 + ((ulonglong)(longlong)param_2 %
                                  (ulonglong)*(uint *)(param_1 + 0x50)) * 8); piVar2 != (int *)0x0;
      piVar2 = *(int **)(piVar2 + 8)) {
    if (param_2 == *piVar2) goto LAB_1801a5e62;
  }
  piVar2 = (int *)0x0;
LAB_1801a5e62:
  if (piVar2 == (int *)0x0) {
    piVar2 = *(int **)(lVar1 + *(longlong *)(param_1 + 0x50) * 8);
  }
  if (piVar2 == *(int **)(lVar1 + *(longlong *)(param_1 + 0x50) * 8)) {
    return *(float *)(param_1 + 0x38) + *(float *)(param_1 + 0x30);
  }
  return (float)piVar2[7] + (float)piVar2[5];
}




/* font_fetch_mesh @ 0x1801a5ed0 */

void font_fetch_mesh(undefined8 param_1,longlong param_2,int param_3,int *param_4,int *param_5,
                  float *param_6,float param_7)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  char *_Str1;
  char *pcVar12;
  longlong *plVar13;
  undefined8 *puVar14;
  int iVar15;
  char *pcVar16;
  ulonglong uVar17;
  uint uVar18;
  int iVar19;
  ulonglong uVar20;
  float fVar21;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qb;
  undefined4 uVar28;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar26 [16];
  float fVar29;
  longlong *local_f0;
  longlong *local_e8;
  longlong *local_e0;
  undefined8 local_d8;
  undefined **local_d0;
  char *local_c8;
  uint local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 auVar25 [16];
  undefined1 auVar27 [16];
  
  fVar7 = DAT_180b271b8;
  fVar6 = DAT_180b26ad8;
  fVar5 = DAT_180b267c8;
  local_d8 = 0xfffffffffffffffe;
  fVar29 = 0.0;
  bVar4 = false;
  uVar20 = (ulonglong)*param_4;
  iVar10 = *param_5;
  uVar17 = uVar20;
  if (*param_4 < iVar10) {
    do {
      pcVar12 = (char *)0x0;
      iVar19 = (int)uVar17;
      if (param_3 <= iVar19) {
        return;
      }
      bVar8 = bVar4;
      if (bVar4) {
        bVar8 = false;
        if (*(int *)(param_2 + uVar20 * 4) != 0x3e) {
          bVar8 = bVar4;
        }
      }
      else {
        iVar15 = *(int *)(param_2 + uVar20 * 4);
        if (iVar15 == 0x3c) {
          iVar15 = iVar19 + 5;
          if (((((iVar15 < iVar10) && (iVar15 < param_3)) &&
               (*(int *)(param_2 + 4 + uVar20 * 4) == 0x69)) &&
              ((*(int *)(param_2 + 8 + uVar20 * 4) == 0x6d &&
               (*(int *)(param_2 + 0xc + uVar20 * 4) == 0x67)))) &&
             (*(int *)(param_2 + 0x10 + uVar20 * 4) == 0x3d)) {
            uVar20 = uVar20 + 5;
            local_d0 = rglVarString::vftable;
            local_b8 = 0;
            local_c8 = (char *)0x0;
            iVar10 = 0;
            local_c0 = 0;
            local_b4 = 0;
            _Str1 = pcVar12;
            iVar19 = iVar15;
            if (iVar15 < *param_5) {
              uVar17 = uVar20;
              pcVar16 = pcVar12;
              do {
                uVar20 = uVar17;
                iVar19 = iVar15;
                if ((longlong)param_3 <= (longlong)uVar17) break;
                cVar1 = *(char *)(param_2 + uVar17 * 4);
                uVar18 = (int)pcVar16 + 1;
                if (uVar18 != 0) {
                  uVar9 = (int)pcVar16 + 2;
                  if (_Str1 == (char *)0x0) {
                    if ((int)uVar9 < 0x10) {
                      uVar9 = 0x10;
                    }
                    _Str1 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
                    *_Str1 = '\0';
                    local_c8 = _Str1;
                    uVar20 = FUN_18074b310(_Str1);
                    local_b8 = (undefined4)uVar20;
                    pcVar12 = (char *)(uVar20 & 0xffffffff);
                  }
                  else if ((uint)pcVar12 < uVar9) {
                    _Str1 = (char *)crash_handle_exception(DAT_180d9d9a8,_Str1,uVar9,0x10,0x13);
                    local_c8 = _Str1;
                    pcVar12 = (char *)FUN_18074b310(_Str1);
                    local_b8 = SUB84(pcVar12,0);
                  }
                }
                pcVar16[(longlong)_Str1] = cVar1;
                _Str1[uVar18] = '\0';
                pcVar16 = (char *)(ulonglong)uVar18;
                iVar19 = iVar15 + 1;
                uVar20 = uVar17 + 1;
                local_c0 = uVar18;
                if (((longlong)uVar20 < (longlong)param_3) &&
                   (*(int *)(param_2 + uVar20 * 4) == 0x3e)) {
                  iVar19 = iVar15 + 2;
                  uVar20 = uVar17 + 2;
                  break;
                }
                uVar17 = uVar20;
                iVar15 = iVar19;
              } while (iVar19 < *param_5);
              iVar10 = (int)pcVar16;
              pcVar12 = _Str1;
              if (iVar10 != 0) {
                do {
                  if (*pcVar12 == ' ') {
                    *pcVar12 = '_';
                  }
                  pcVar16 = pcVar16 + -1;
                  pcVar12 = pcVar12 + 1;
                } while (pcVar16 != (char *)0x0);
              }
            }
            plVar13 = (longlong *)resource_find_mesh(DAT_180d91db8,&local_f0,&local_d0);
            if (local_f0 == (longlong *)0x0) {
              if ((iVar10 == 0xb) && (iVar10 = strcmp(_Str1,"entry_arrow"), iVar10 == 0)) {
                FUN_180722280("Default mesh(%s) could not be found!","entry_arrow");
              }
              else {
                pcVar12 = "";
                if (_Str1 != (char *)0x0) {
                  pcVar12 = _Str1;
                }
                FUN_1807223c0("Unable to find mesh: %s. %s",pcVar12,
                              "Tried to fetch mesh for font rendering.");
                puVar14 = (undefined8 *)resource_get_entry_arrow_mesh(DAT_180d91d28,&local_e0);
                plVar2 = (longlong *)*puVar14;
                *puVar14 = 0;
                local_e8 = local_f0;
                if (local_f0 != (longlong *)0x0) {
                  lVar3 = *local_f0;
                  local_f0 = plVar2;
                  (**(code **)(lVar3 + 0x38))();
                  plVar2 = local_f0;
                }
                local_f0 = plVar2;
                if (local_e0 != (longlong *)0x0) {
                  (**(code **)(*local_e0 + 0x38))();
                }
              }
            }
            lVar3 = *plVar13;
            if (local_f0 != (longlong *)0x0) {
              (**(code **)(*local_f0 + 0x38))();
            }
            if (lVar3 != 0) {
              fVar29 = fVar29 + ((*(float *)(lVar3 + 0x284) - *(float *)(lVar3 + 0x274)) * *param_6)
                                / (*(float *)(lVar3 + 0x288) - *(float *)(lVar3 + 0x278));
            }
            local_d0 = rglVarString::vftable;
            if (_Str1 != (char *)0x0) {
              FUN_18074b280(_Str1);
            }
            local_c8 = (char *)0x0;
            local_b8 = 0;
            local_d0 = rglString_base::vftable;
          }
          else {
            bVar8 = true;
          }
        }
        else if (iVar15 == 9) {
          uVar11 = font_get_glyph_advance(param_1,0x20);
          auVar22._8_4_ = (int)extraout_XMM0_Qb;
          auVar22._0_8_ = extraout_XMM0_Qa;
          auVar22._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
          auVar23._4_12_ = auVar22._4_12_;
          auVar23._0_4_ = ((float)extraout_XMM0_Qa + fVar29) * fVar7;
          iVar10 = (int)auVar23._0_4_;
          uVar28 = (undefined4)((ulonglong)extraout_XMM0_Qa >> 0x20);
          auVar25._0_8_ = auVar23._0_8_;
          if (auVar23._0_4_ <= 0.0) {
            if ((iVar10 != -0x80000000) && ((float)iVar10 != auVar23._0_4_)) {
              auVar27._8_4_ = uVar28;
              auVar27._0_8_ = auVar25._0_8_;
              auVar27._12_4_ = uVar28;
              auVar26._8_8_ = auVar27._8_8_;
              auVar26._4_4_ = auVar23._0_4_;
              auVar26._0_4_ = auVar23._0_4_;
              uVar18 = movmskps(uVar11,auVar26);
              auVar23 = ZEXT416((uint)(float)(int)(iVar10 + (uVar18 & 1 ^ 1)));
            }
            fVar29 = auVar23._0_4_ - fVar5;
          }
          else {
            if ((iVar10 != -0x80000000) && ((float)iVar10 != auVar23._0_4_)) {
              auVar25._8_4_ = uVar28;
              auVar25._12_4_ = uVar28;
              auVar24._8_8_ = auVar25._8_8_;
              auVar24._4_4_ = auVar23._0_4_;
              auVar24._0_4_ = auVar23._0_4_;
              uVar18 = movmskps(uVar11,auVar24);
              auVar23 = ZEXT416((uint)(float)(int)(iVar10 + (uVar18 & 1 ^ 1)));
            }
            fVar29 = auVar23._0_4_ + fVar5;
          }
          fVar29 = (float)(int)fVar29 * fVar6;
        }
        else {
          fVar21 = (float)font_get_glyph_advance(param_1);
          fVar29 = fVar29 + fVar21 * param_7;
        }
      }
      bVar4 = bVar8;
      uVar20 = uVar20 + 1;
      iVar10 = *param_5;
      uVar17 = (ulonglong)(iVar19 + 1U);
    } while ((int)(iVar19 + 1U) < iVar10);
  }
  return;
}




/* font_get_entry_arrow_mesh @ 0x1801a63b0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * font_get_entry_arrow_mesh(longlong param_1,float *param_2,longlong param_3,float *param_4,float *param_5
                     ,float *param_6,longlong *param_7)

{
  longlong lVar1;
  longlong *plVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined **ppuVar8;
  longlong lVar9;
  int **ppiVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  ulonglong uVar15;
  undefined1 *puVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  float *pfVar20;
  undefined **ppuVar21;
  int *piVar22;
  longlong lVar23;
  uint *puVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  int iVar27;
  bool bVar28;
  undefined1 *_Size;
  char cVar29;
  bool bVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  uint in_stack_00000058;
  uint uStack_202e8;
  float fStack_202e4;
  uint uStack_202e0;
  uint uStack_202dc;
  float *pfStack_202d8;
  float *pfStack_202d0;
  float fStack_202c8;
  float fStack_202c4;
  undefined4 uStack_202c0;
  undefined4 uStack_202bc;
  float fStack_202b8;
  uint uStack_202b4;
  int iStack_202b0;
  int iStack_202ac;
  int iStack_202a8;
  undefined8 uStack_202a0;
  undefined **ppuStack_20298;
  float fStack_20290;
  float fStack_2028c;
  float fStack_20288;
  float fStack_20284;
  longlong lStack_20280;
  longlong *plStack_20278;
  undefined ***pppuStack_20270;
  longlong *plStack_20268;
  undefined **ppuStack_20260;
  undefined **ppuStack_20258;
  undefined **ppuStack_20250;
  undefined1 *puStack_20248;
  uint uStack_20240;
  undefined4 uStack_20238;
  undefined4 uStack_20234;
  undefined **ppuStack_20230;
  char *pcStack_20228;
  uint uStack_20220;
  undefined4 uStack_20218;
  float fStack_20210;
  uint uStack_2020c;
  float fStack_20208;
  undefined1 auStack_20200 [16];
  undefined **ppuStack_201f0;
  undefined1 *puStack_201e8;
  uint uStack_201e0;
  ulonglong uStack_201d8;
  int iStack_201d0;
  undefined **ppuStack_201c8;
  undefined **ppuStack_201c0;
  undefined4 uStack_201b8;
  float fStack_201b4;
  undefined4 uStack_201b0;
  undefined4 uStack_201ac;
  undefined8 uStack_201a8;
  float fStack_201a0;
  undefined4 uStack_2019c;
  float fStack_20198;
  float fStack_20194;
  undefined4 uStack_20190;
  undefined4 uStack_2018c;
  longlong *plStack_20188;
  longlong *plStack_20180;
  undefined **ppuStack_20178;
  float *pfStack_20170;
  int *piStack_20168;
  undefined8 *puStack_20160;
  int *piStack_20158;
  undefined8 *puStack_20150;
  undefined8 uStack_20148;
  float fStack_20138;
  undefined8 uStack_20134;
  undefined4 uStack_2012c;
  undefined4 uStack_20128;
  float fStack_20124;
  undefined4 uStack_20120;
  undefined4 uStack_2011c;
  undefined4 uStack_20118;
  undefined4 uStack_20114;
  float fStack_20110;
  undefined4 uStack_2010c;
  float fStack_20108;
  float fStack_20104;
  undefined4 uStack_20100;
  undefined4 uStack_200fc;
  int aiStack_200f8 [32814];
  
  uStack_20148 = 0xfffffffffffffffe;
  pfStack_202d8 = param_5;
  plStack_20278 = param_7;
  ppuVar21 = (undefined **)0x0;
  uStack_202b4 = 0;
  ppuStack_201c8 = (undefined **)0x0;
  pfStack_202d0 = param_4;
  lStack_20280 = param_1;
  pfStack_20170 = param_2;
  if (*(code **)(*param_7 + 0xd0) == FUN_1802b9260) {
    cVar29 = (param_7[8] - param_7[7] & 0xfffffffffffffff0U) == 0;
  }
  else {
    cVar29 = (**(code **)(*param_7 + 0xd0))(param_7);
  }
  ppuVar8 = ppuVar21;
  if (cVar29 != '\0') {
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    ppuVar8 = (undefined **)mesh_construct(uVar7,1);
    if (ppuVar8 != (undefined **)0x0) {
      ppuStack_20298 = ppuVar8;
      (**(code **)(*ppuVar8 + 0x28))(ppuVar8);
    }
    ppuStack_20298 = (undefined **)0x0;
    ppuStack_201c8 = ppuVar8;
    uVar7 = resource_get_ui_font(DAT_180d91d28,&ppuStack_20298);
    mesh_set_material(ppuVar8,uVar7);
    if (ppuStack_20298 != (undefined **)0x0) {
      (**(code **)(*ppuStack_20298 + 0x38))();
    }
    if (*(char *)((longlong)ppuVar8 + 0xfa) != '\x01') {
      *(undefined1 *)((longlong)ppuVar8 + 0xfa) = 1;
      mesh_wait_and_clear_edits(ppuVar8);
    }
    if (*(char *)((longlong)ppuVar8 + 0xfb) != '\x01') {
      *(undefined1 *)((longlong)ppuVar8 + 0xfb) = 1;
      mesh_wait_and_clear_edits(ppuVar8);
    }
    mesh_add_ref(ppuVar8);
    ppuStack_201c0 = (undefined **)&uStack_202a0;
    uStack_202a0 = ppuVar8;
    (**(code **)(*ppuVar8 + 0x28))(ppuVar8);
    FUN_1802b6530(param_7,0,&uStack_202a0,1);
  }
  if (*(code **)(*param_7 + 0xd0) == FUN_1802b9260) {
    cVar29 = (param_7[8] - param_7[7] & 0xfffffffffffffff0U) == 0;
  }
  else {
    cVar29 = (**(code **)(*param_7 + 0xd0))(param_7);
  }
  if (cVar29 == '\0') {
    ppuVar21 = *(undefined ***)param_7[7];
  }
  ppuStack_20298 = ppuVar21;
  if (ppuVar21 != (undefined **)0x0) {
    ppuStack_20258 = ppuVar21;
    (**(code **)(*ppuVar21 + 0x28))(ppuVar21);
  }
  ppuStack_20258 = ppuVar8;
  ppuStack_201c8 = ppuVar21;
  if (ppuVar8 != (undefined **)0x0) {
    (**(code **)(*ppuVar8 + 0x38))(ppuVar8);
  }
  if (*(int *)(param_3 + 0x10) < 0x80) {
    puVar11 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar11 = *(undefined1 **)(param_3 + 8);
    }
    (**(code **)(ppuVar21[2] + 0x10))(ppuVar21 + 2,puVar11);
  }
  else {
    lVar9 = FUN_1807250f0(param_3,&ppuStack_20230,0,0x7f);
    puVar11 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar9 + 8) != (undefined1 *)0x0) {
      puVar11 = *(undefined1 **)(lVar9 + 8);
    }
    (**(code **)(ppuVar21[2] + 0x10))(ppuVar21 + 2,puVar11);
    ppuStack_20230 = rglVarString::vftable;
    if (pcStack_20228 != (char *)0x0) {
      FUN_18074b280();
    }
    pcStack_20228 = (char *)0x0;
    uStack_20218 = 0;
    ppuStack_20230 = rglString_base::vftable;
  }
  pfVar20 = pfStack_202d0;
  fVar32 = pfStack_202d0[1];
  fVar40 = (*(float *)(param_1 + 0x18) * *param_6) / *(float *)(param_1 + 0x10);
  fVar39 = (*(float *)(param_1 + 0x18) * param_6[1]) / *(float *)(param_1 + 0x14);
  uStack_202a0 = (undefined **)CONCAT44(fVar39,fVar40);
  fStack_20210 = fVar32;
  string_size_exceeded_assert(param_3,aiStack_200f8);
  iVar14 = iStack_202a8;
  fStack_20288 = DAT_180b26e1c;
  fVar31 = DAT_180b26c6c;
  fStack_2028c = 0.0;
  fVar41 = *pfStack_202d8 - *pfVar20;
  fStack_20290 = 0.0;
  fStack_202b8 = (DAT_180b26988 / *(float *)(param_1 + 0x14)) * param_6[1];
  fVar42 = DAT_180b26e1c;
  if (fStack_202b8 < _DAT_180b269cc) {
    fVar42 = (fStack_202b8 - _DAT_180b26970) * _DAT_180b27318;
    if (0.0 <= fVar42) {
      if (DAT_180b26e1c <= fVar42) {
        fVar42 = DAT_180b26e1c;
      }
    }
    else {
      fVar42 = 0.0;
    }
    fVar42 = fVar42 * DAT_180b26a2c + DAT_180b26e1c;
  }
  uStack_202dc = in_stack_00000058 & 0x30;
  fStack_20284 = fVar41;
  if (uStack_202dc != 0x20) {
    if ((in_stack_00000058 >> 9 & 1) == 0) {
      fVar34 = 0.0;
    }
    else {
      fVar34 = fVar40 * DAT_180b26c6c;
    }
    uStack_202e0 = 0;
    auVar37._0_4_ = (float)font_fetch_mesh(param_1,aiStack_200f8,iStack_202a8,&uStack_202e0);
    fStack_20290 = auVar37._0_4_ * fVar40 * _DAT_180b26e6c + fVar34;
    if ((fVar41 < fStack_20290) && (0.0 < fStack_20290)) {
      if ((char)(byte)in_stack_00000058 < '\0') {
        fStack_2028c = fStack_20290 - fVar41;
      }
      else {
        fVar40 = fVar40 * (fVar41 / fStack_20290);
        fVar39 = fVar39 * (fVar41 / fStack_20290);
        uStack_202a0 = (undefined **)CONCAT44(fVar39,fVar40);
      }
    }
  }
  fStack_20208 = fVar39 * DAT_180b269e8;
  fVar39 = fStack_20288;
  if ((in_stack_00000058 >> 8 & 1) != 0) {
    fVar39 = DAT_180b26eb8;
  }
  if ((in_stack_00000058 >> 10 & 1) != 0) {
    fStack_20288 = DAT_180b26f2c;
  }
  fStack_20288 = fStack_20208 * *(float *)(param_1 + 0x1c) * fVar39 * fStack_20288;
  *(float *)(param_1 + 0x3870) = fStack_20288;
  fStack_202c8 = *pfVar20;
  uStack_202c0 = DAT_180b26b48;
  uStack_202bc = 0x7f7fffff;
  fStack_202e4 = 1.4013e-45;
  if (uStack_202dc == 0x20) {
    fStack_202e4 = 0.0;
    uVar5 = 0;
    uStack_202e8 = 0;
    fVar39 = fVar40 * DAT_180b26e2c;
    do {
      lVar9 = lStack_20280;
      bVar28 = true;
      do {
        bVar30 = false;
        uVar18 = uVar5;
        if ((int)uVar5 < iVar14) {
          piVar22 = aiStack_200f8 + (int)uVar5;
          do {
            if ((*piVar22 == 0x20) || (*piVar22 - 9U < 2)) {
              if ((int)uVar18 < iVar14) {
                lVar23 = (longlong)(int)uVar18;
                uVar18 = uVar18 + 1;
                bVar30 = aiStack_200f8[lVar23] == 10;
              }
              break;
            }
            uVar18 = uVar18 + 1;
            piVar22 = piVar22 + 1;
          } while ((int)uVar18 < iVar14);
        }
        if ((in_stack_00000058 & 0x200) == 0) {
          fVar34 = 0.0;
        }
        else {
          fVar34 = fVar40 * fVar31;
        }
        uStack_202e0 = uVar18;
        auVar37._0_4_ = (float)font_fetch_mesh(lVar9,aiStack_200f8,iVar14,&uStack_202e8);
        if ((!bVar28) && (*pfStack_202d8 - *pfStack_202d0 < auVar37._0_4_ * fVar39 + fVar34)) {
          bVar30 = true;
          uStack_202e8 = uVar5;
          uVar18 = uVar5;
        }
        uVar5 = uVar18;
        if (iVar14 <= (int)uVar5) {
          bVar30 = true;
          uStack_202e8 = uVar5;
        }
        bVar28 = false;
      } while (!bVar30);
      fStack_202e4 = (float)((int)fStack_202e4 + 1);
      pfVar20 = pfStack_202d0;
      param_1 = lStack_20280;
    } while ((int)uVar5 < iVar14);
  }
  fVar39 = DAT_180b26ad8;
  if ((in_stack_00000058 & 0xc) == 8) {
    fVar34 = (float)((int)fStack_202e4 + -1) * fStack_20288 + pfVar20[1];
  }
  else {
    fVar34 = pfStack_202d8[1] - fStack_20288;
    if ((in_stack_00000058 & 0xc) != 4) {
      fVar34 = (fVar34 + pfVar20[1] + (float)((int)fStack_202e4 + -1) * fStack_20288) * fVar31;
    }
  }
  iVar27 = 0;
  iStack_202ac = 0;
  fStack_202e4 = *pfVar20;
  iStack_202b0 = 0;
  fStack_202c4 = fVar34;
  if (0 < iVar14) {
    uStack_2020c = in_stack_00000058 & 0x80;
    uStack_202e0 = in_stack_00000058 & 3;
    uStack_202e8 = in_stack_00000058 & 0x200;
    fVar31 = DAT_180b267c8;
    auVar37._0_4_ = DAT_180b26b00;
    do {
      fVar32 = fStack_20284;
      uVar5 = uStack_202e8;
      bVar28 = true;
      fVar41 = fStack_20290;
      iVar19 = iVar27;
      iVar4 = iVar14;
      if (uStack_2020c == 0) {
        fVar35 = fVar40 * DAT_180b26e2c;
        fVar33 = 0.0;
        do {
          piVar22 = aiStack_200f8 + iVar27;
          if (*piVar22 == 0x3c) {
            for (; iVar27 < iVar14; iVar27 = iVar27 + 1) {
              if (*piVar22 == 0x3e) {
                if (iVar27 < iVar14) {
                  iVar27 = iVar27 + 1;
                }
                break;
              }
              piVar22 = piVar22 + 1;
            }
          }
          bVar30 = false;
          iVar19 = iVar27;
          if (iVar27 < iVar14) {
            piVar22 = aiStack_200f8 + iVar27;
            do {
              if ((*piVar22 == 0x20) || (*piVar22 - 9U < 2)) {
                if (iVar19 < iVar14) {
                  lVar9 = (longlong)iVar19;
                  iVar19 = iVar19 + 1;
                  bVar30 = aiStack_200f8[lVar9] == 10;
                }
                break;
              }
              iVar19 = iVar19 + 1;
              piVar22 = piVar22 + 1;
            } while (iVar19 < iVar14);
          }
          pppuStack_20270 = (undefined ***)CONCAT44(pppuStack_20270._4_4_,iVar19);
          if (uVar5 == 0) {
            fVar41 = 0.0;
          }
          else {
            fVar41 = fVar40 * DAT_180b26c6c;
          }
          fVar31 = (float)font_fetch_mesh(param_1,aiStack_200f8,iVar14,&iStack_202ac);
          fVar41 = fVar31 * fVar35 + fVar41;
          if ((!bVar28) && (fVar32 < fVar41)) {
            bVar30 = true;
            fVar41 = fVar33;
            iVar19 = iVar27;
          }
          iVar27 = iVar19;
          if (iVar14 <= iVar27) {
            bVar30 = true;
          }
          bVar28 = false;
          pfVar20 = pfStack_202d0;
          fVar33 = fVar41;
          fVar31 = DAT_180b267c8;
          iVar19 = iStack_202ac;
          iVar4 = iVar27;
        } while (!bVar30);
      }
      iVar27 = iVar4;
      if (uStack_202e0 == 3) {
        auVar36 = ZEXT416((uint)((*pfStack_202d8 + *pfVar20) * DAT_180b26c6c -
                                fVar41 * DAT_180b26c6c));
      }
      else if (uStack_202e0 == 2) {
        if (uStack_202e8 == 0) {
          fVar32 = 0.0;
        }
        else {
          fVar32 = fVar40 * auVar37._0_4_;
        }
        auVar36 = ZEXT416((uint)((*pfStack_202d8 - fVar41) - fVar32));
      }
      else {
        if (uStack_202e8 == 0) {
          fVar32 = 0.0;
        }
        else {
          fVar32 = fVar40 * auVar37._0_4_;
        }
        auVar36 = ZEXT416((uint)((*pfVar20 - fStack_2028c) + fVar32));
      }
      fVar32 = auVar36._0_4_;
      fStack_202c8 = fVar32;
      if (*(code **)(*plStack_20278 + 0xd0) == FUN_1802b9260) {
        cVar29 = (plStack_20278[8] - plStack_20278[7] & 0xfffffffffffffff0U) == 0;
      }
      else {
        cVar29 = (**(code **)(*plStack_20278 + 0xd0))();
      }
      if (cVar29 == '\0') {
        ppuVar21 = *(undefined ***)plStack_20278[7];
      }
      else {
        ppuVar21 = (undefined **)0x0;
      }
      ppuStack_201c0 = ppuVar21;
      if (ppuVar21 != (undefined **)0x0) {
        (**(code **)(*ppuVar21 + 0x28))(ppuVar21);
      }
      fVar41 = fStack_20208;
      lVar9 = (longlong)iVar19;
      if (lVar9 < iVar27) {
LAB_1801a6d00:
        lVar23 = lStack_20280;
        iVar14 = aiStack_200f8[lVar9];
        if (iVar14 < 0x200) {
          ppiVar10 = (int **)((longlong)iVar14 + 4);
          piVar22 = (int *)((longlong)ppiVar10 * 0x1c + lStack_20280);
        }
        else {
          lVar1 = *(longlong *)(lStack_20280 + 0x48);
          puVar12 = (undefined8 *)
                    (lVar1 + ((ulonglong)(longlong)iVar14 %
                             (ulonglong)*(uint *)(lStack_20280 + 0x50)) * 8);
          for (piVar22 = (int *)*puVar12; piVar22 != (int *)0x0; piVar22 = *(int **)(piVar22 + 8)) {
            if (iVar14 == *piVar22) {
              piStack_20168 = piVar22;
              puStack_20160 = puVar12;
              ppiVar10 = &piStack_20168;
              lVar17 = *(longlong *)(lStack_20280 + 0x50);
              goto LAB_1801a6d5f;
            }
          }
          lVar17 = *(longlong *)(lStack_20280 + 0x50);
          puStack_20150 = (undefined8 *)(lVar1 + lVar17 * 8);
          piStack_20158 = (int *)*puStack_20150;
          ppiVar10 = &piStack_20158;
LAB_1801a6d5f:
          if (*ppiVar10 == *(int **)(lVar1 + lVar17 * 8)) {
            piVar22 = (int *)(lStack_20280 + 0x20);
          }
          else {
            piVar22 = *ppiVar10 + 1;
          }
        }
        if (iVar14 != 10) {
          auVar37._0_4_ = auVar36._0_4_;
          if (iVar14 == 9) {
            auVar37._0_4_ = (auVar37._0_4_ - fVar32) / (fVar40 * fVar39);
            iVar14 = (int)auVar37._0_4_;
            if (auVar37._0_4_ <= 0.0) {
              if ((iVar14 != -0x80000000) && ((float)iVar14 != auVar37._0_4_)) {
                auVar38._4_4_ = auVar37._0_4_;
                auVar38._0_4_ = auVar37._0_4_;
                auVar38._8_8_ = 0;
                uVar5 = movmskps((int)ppiVar10,auVar38);
                auVar37._0_4_ = (float)(int)(iVar14 + (uVar5 & 1 ^ 1));
              }
              auVar37._0_4_ = auVar37._0_4_ - fVar31;
            }
            else {
              if ((iVar14 != -0x80000000) && ((float)iVar14 != auVar37._0_4_)) {
                auVar37._4_4_ = auVar37._0_4_;
                auVar37._8_8_ = 0;
                uVar5 = movmskps((int)ppiVar10,auVar37);
                auVar37._0_4_ = (float)(int)(iVar14 + (uVar5 & 1 ^ 1));
              }
              auVar37._0_4_ = auVar37._0_4_ + fVar31;
            }
            fStack_202c8 = (float)(int)auVar37._0_4_ * fVar40 * fVar39;
LAB_1801a7517:
            auVar36 = ZEXT416((uint)fStack_202c8);
            goto LAB_1801a751e;
          }
          if (iVar14 != 0x3c) {
            auVar37._0_4_ = fVar40 * (float)piVar22[4] * fVar42 + auVar37._0_4_;
            fStack_202c8 = auVar37._0_4_;
            if (*(code **)(*plStack_20278 + 0xd0) != FUN_1802b9260) {
              (**(code **)(*plStack_20278 + 0xd0))();
            }
            font_render_glyph_quad(lVar23,iVar14,&fStack_202c8,pfStack_202d0);
            fStack_202c8 = fVar40 * (float)piVar22[6] * fVar42 + auVar37._0_4_;
            goto LAB_1801a7517;
          }
          lVar9 = lVar9 + 1;
          puVar16 = (undefined1 *)0x0;
          ppuStack_20250 = rglVarString::vftable;
          uStack_20238 = 0;
          puStack_20248 = (undefined1 *)0x0;
          uStack_20240 = 0;
          uStack_20234 = 0;
          puVar11 = puVar16;
          _Size = puVar16;
          if (lVar9 < iVar27) {
            do {
              iVar14 = aiStack_200f8[lVar9];
              uVar5 = (uint)_Size;
              if (iVar14 == 0x3e) {
                if (lVar9 < iVar27) {
                  if (uVar5 < 4) {
                    bVar28 = false;
                    goto LAB_1801a7063;
                  }
                  lVar23 = 0;
                  goto LAB_1801a7040;
                }
                break;
              }
              lVar9 = lVar9 + 1;
              uVar18 = uVar5 + 1;
              if (uVar18 != 0) {
                uVar5 = uVar5 + 2;
                if (puVar11 == (undefined1 *)0x0) {
                  if ((int)uVar5 < 0x10) {
                    uVar5 = 0x10;
                  }
                  puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
                  *puVar11 = 0;
                }
                else {
                  if (uVar5 <= (uint)puVar16) goto LAB_1801a6fc3;
                  puVar11 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar11,uVar5,0x10);
                }
                uVar25 = (ulonglong)puVar11 & 0xffffffffffc00000;
                if (uVar25 == 0) {
                  puVar16 = (undefined1 *)0x0;
                }
                else {
                  lVar23 = ((longlong)puVar11 - uVar25 >> 0x10) * 0x50 + 0x80 + uVar25;
                  puVar24 = (uint *)(lVar23 - (ulonglong)*(uint *)(lVar23 + 4));
                  if ((*(byte *)((longlong)puVar24 + 0xe) & 2) == 0) {
                    puVar16 = (undefined1 *)(ulonglong)puVar24[7];
                    if ((undefined1 *)0x3ffffff < puVar16) {
                      puVar16 = (undefined1 *)((ulonglong)*puVar24 << 0x10);
                    }
                  }
                  else {
                    uVar15 = (ulonglong)puVar24[7];
                    if (uVar15 < 0x4000000) {
                      uVar26 = (ulonglong)puVar24[7];
                    }
                    else {
                      uVar26 = (ulonglong)*puVar24 << 0x10;
                    }
                    if (0x3ffffff < uVar15) {
                      uVar15 = (ulonglong)*puVar24 << 0x10;
                    }
                    puVar16 = (undefined1 *)
                              (uVar15 - ((longlong)puVar11 -
                                        (((longlong)((longlong)puVar24 + (-0x80 - uVar25)) / 0x50) *
                                         0x10000 + uVar25)) % uVar26);
                  }
                }
                uStack_20238 = SUB84(puVar16,0);
                puStack_20248 = puVar11;
              }
LAB_1801a6fc3:
              _Size[(longlong)puVar11] = (char)iVar14;
              puVar11[uVar18] = 0;
              _Size = (undefined1 *)(ulonglong)uVar18;
              uStack_20240 = uVar18;
            } while (lVar9 < iVar27);
          }
          goto LAB_1801a6feb;
        }
        goto LAB_1801a751e;
      }
LAB_1801a7533:
      if (uStack_202e8 == 0) {
        fVar32 = 0.0;
      }
      else {
        fVar32 = fVar40 * auVar37._0_4_;
      }
      fVar32 = fVar32 + auVar36._0_4_;
      if (fVar32 <= fStack_202e4) {
        fVar32 = fStack_202e4;
      }
      fVar34 = fVar34 - fStack_20288;
      iStack_202b0 = iStack_202b0 + 1;
      fStack_202c8 = *pfStack_202d0;
      fStack_202e4 = fVar32;
      fStack_202c4 = fVar34;
      iStack_202ac = iVar27;
      if (ppuVar21 != (undefined **)0x0) {
        (**(code **)(*ppuVar21 + 0x38))(ppuVar21);
      }
      pfVar20 = pfStack_202d0;
      param_1 = lStack_20280;
      fVar41 = fStack_20284;
      fVar32 = fStack_20210;
      iVar14 = iStack_202a8;
    } while (iVar27 < iStack_202a8);
  }
  pfVar3 = pfStack_20170;
  fVar32 = (fVar32 - fVar34) + DAT_180b268a0;
  if ((((byte)in_stack_00000058 & 3) != 3) || (uStack_202dc != 0x20)) {
    fVar41 = (fStack_202e4 - *pfVar20) + DAT_180b268a0;
  }
  *pfStack_20170 = fVar41;
  pfStack_20170[1] = fVar32;
  if (ppuStack_20298 != (undefined **)0x0) {
    (**(code **)(*ppuStack_20298 + 0x38))();
  }
  return pfVar3;
  while (lVar23 = lVar23 + 1, lVar23 < 4) {
LAB_1801a7040:
    if ((&DAT_180aed234 + lVar23)[(longlong)(puVar11 + -0x180aed234)] != (&DAT_180aed234)[lVar23]) {
      bVar28 = false;
      goto LAB_1801a7063;
    }
  }
  bVar28 = true;
LAB_1801a7063:
  uVar25 = 0;
  if (bVar28) {
    FUN_1807250f0(&ppuStack_20250,&ppuStack_20230,4,_Size);
    uVar15 = uVar25;
    if (uStack_20220 != 0) {
      do {
        if (pcStack_20228[uVar25] == ' ') {
          pcStack_20228[uVar25] = '_';
        }
        uVar5 = (int)uVar15 + 1;
        uVar15 = (ulonglong)uVar5;
        uVar25 = uVar25 + 1;
      } while (uVar5 < uStack_20220);
    }
    puVar12 = (undefined8 *)resource_find_mesh(DAT_180d91db8,&plStack_20268,&ppuStack_20230);
    uVar5 = uStack_202b4;
    uStack_202b4 = uStack_202b4 | 1;
    if (plStack_20268 == (longlong *)0x0) {
      if ((uStack_20220 == 0xb) && (iVar14 = strcmp(pcStack_20228,"entry_arrow"), iVar14 == 0)) {
        FUN_180722280("Default mesh(%s) could not be found!","entry_arrow");
      }
      else {
        puVar13 = (undefined8 *)resource_get_entry_arrow_mesh(DAT_180d91d28,&plStack_20180);
        plVar2 = (longlong *)*puVar13;
        *puVar13 = 0;
        plStack_20188 = plStack_20268;
        if (plStack_20268 != (longlong *)0x0) {
          lVar23 = *plStack_20268;
          plStack_20268 = plVar2;
          (**(code **)(lVar23 + 0x38))();
          plVar2 = plStack_20268;
        }
        plStack_20268 = plVar2;
        if (plStack_20180 != (longlong *)0x0) {
          (**(code **)(*plStack_20180 + 0x38))();
        }
      }
    }
    mesh_clone(*puVar12,&ppuStack_20260);
    uStack_202b4 = uVar5 & 0xfffffffe;
    if (plStack_20268 != (longlong *)0x0) {
      (**(code **)(*plStack_20268 + 0x38))();
    }
    ppuVar8 = ppuStack_20260;
    ppuStack_20178 = ppuStack_20260;
    if (ppuStack_20260 != (undefined **)0x0) {
      (**(code **)(*ppuStack_20260 + 0x28))(ppuStack_20260);
    }
    ppuStack_201c0 = ppuVar8;
    ppuStack_20178 = ppuVar21;
    if (ppuVar21 != (undefined **)0x0) {
      (**(code **)(*ppuVar21 + 0x38))();
    }
    fStack_201b4 = fVar41 * DAT_180b26d5c;
    fVar33 = ((*(float *)((longlong)ppuStack_20260 + 0x284) -
              *(float *)((longlong)ppuStack_20260 + 0x274)) * fStack_201b4) /
             (*(float *)(ppuStack_20260 + 0x51) - *(float *)(ppuStack_20260 + 0x4f));
    fStack_201b4 = fStack_201b4 /
                   (*(float *)(ppuStack_20260 + 0x51) - *(float *)(ppuStack_20260 + 0x4f));
    uStack_20134 = 0;
    uStack_2012c = 0x7f7fffff;
    uStack_201b8 = 0;
    uStack_201b0 = 0;
    uStack_201ac = 0x7f7fffff;
    uStack_20128 = 0;
    uStack_20120 = 0;
    uStack_2011c = 0x7f7fffff;
    uStack_201a8 = 0;
    uStack_2019c = 0x7f7fffff;
    uStack_20118 = 0;
    uStack_20114 = 0;
    uStack_2010c = 0x7f7fffff;
    fStack_20194 = fVar41 * DAT_180b26a90 + fVar34;
    fStack_20198 = fVar33 * DAT_180b26c6c + auVar37._0_4_;
    uStack_20190 = 0x3dcccccd;
    uStack_2018c = 0x7f7fffff;
    uStack_20100 = 0x3dcccccd;
    uStack_200fc = 0x7f7fffff;
    fStack_201a0 = fStack_201b4;
    fStack_20138 = fStack_201b4;
    fStack_20124 = fStack_201b4;
    fStack_20110 = fStack_201b4;
    fStack_20108 = fStack_20198;
    fStack_20104 = fStack_20194;
    mesh_set_transform();
    pppuStack_20270 = &ppuStack_20258;
    ppuStack_20258 = ppuStack_20260;
    if (ppuStack_20260 != (undefined **)0x0) {
      (**(code **)(*ppuStack_20260 + 0x28))();
    }
    FUN_1802b6530(plStack_20278,0,&ppuStack_20258,1);
    auVar36._0_4_ = auVar37._0_4_ + fVar33;
    fStack_202c8 = auVar36._0_4_;
    if (ppuStack_20260 != (undefined **)0x0) {
      (**(code **)(*ppuStack_20260 + 0x38))();
    }
    ppuStack_20230 = rglVarString::vftable;
    if (pcStack_20228 != (char *)0x0) {
      FUN_18074b280();
    }
    pcStack_20228 = (char *)0x0;
    uStack_20218 = 0;
    ppuStack_20230 = rglString_base::vftable;
    ppuVar21 = ppuVar8;
    goto LAB_1801a6feb;
  }
  auStack_20200 = ZEXT816(0);
  pppuStack_20270 = &ppuStack_201f0;
  ppuStack_201f0 = rglVarString::vftable;
  uStack_201d8 = 0;
  puStack_201e8 = (undefined1 *)0x0;
  uStack_201e0 = 0;
  if (puVar11 == (undefined1 *)0x0) {
LAB_1801a73d2:
    if (uVar5 != 0) {
      memcpy(puStack_201e8,puVar11,(size_t)_Size);
    }
  }
  else if (uVar5 != 0) {
    iVar14 = uVar5 + 1;
    if (iVar14 < 0x10) {
      iVar14 = 0x10;
    }
    puStack_201e8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,0x13);
    *puStack_201e8 = 0;
    uVar6 = FUN_18074b310(puStack_201e8);
    uStack_201d8 = CONCAT44(uStack_201d8._4_4_,uVar6);
    goto LAB_1801a73d2;
  }
  auVar37 = auStack_20200;
  if (puStack_201e8 != (undefined1 *)0x0) {
    _Size[(longlong)puStack_201e8] = 0;
  }
  uStack_201d8 = uStack_201d8 & 0xffffffff;
  auStack_20200._4_4_ = fStack_202c4;
  auStack_20200._0_4_ = fStack_202c8;
  auStack_20200._8_8_ = auVar37._8_8_;
  iStack_201d0 = iStack_202b0;
  if (uVar5 != 0) {
    do {
      if (((char *)((longlong)&DAT_180ae0560 + uVar25))[(longlong)(puVar11 + -0x180ae0560)] !=
          *(char *)((longlong)&DAT_180ae0560 + uVar25)) break;
      uVar25 = uVar25 + 1;
    } while ((longlong)uVar25 < 1);
  }
  pppuStack_20270 = &ppuStack_201f0;
  ppuStack_201f0 = rglVarString::vftable;
  uStack_201e0 = uVar5;
  if (puStack_201e8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  puStack_201e8 = (undefined1 *)0x0;
  uStack_201d8 = uStack_201d8 & 0xffffffff00000000;
  ppuStack_201f0 = rglString_base::vftable;
LAB_1801a6feb:
  ppuStack_20250 = rglVarString::vftable;
  if (puVar11 != (undefined1 *)0x0) {
    FUN_18074b280(puVar11);
  }
  puStack_20248 = (undefined1 *)0x0;
  uStack_20238 = 0;
  ppuStack_20250 = rglString_base::vftable;
LAB_1801a751e:
  lVar9 = lVar9 + 1;
  auVar37._0_4_ = DAT_180b26b00;
  if (iVar27 <= lVar9) goto LAB_1801a7533;
  goto LAB_1801a6d00;
}




/* hash_map_clear @ 0x1801a76c0 */

undefined8 * hash_map_clear(undefined8 *param_1)

{
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((longlong)param_1 + 0x14) = 0;
  return param_1;
}




/* hash_map_find_or_insert @ 0x1801a76f0 */

undefined8 *
hash_map_find_or_insert(longlong param_1,undefined8 *param_2,undefined8 param_3,int *param_4,ulonglong param_5
             )

{
  size_t _Size;
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *_Dst;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char local_res8 [4];
  uint local_resc;
  
  uVar8 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  lVar5 = *(longlong *)(param_1 + 8);
  piVar3 = *(int **)(lVar5 + uVar8 * 8);
  if (piVar3 != (int *)0x0) {
    do {
      if (*param_4 == *piVar3) {
        *param_2 = piVar3;
        param_2[1] = lVar5 + uVar8 * 8;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      piVar3 = *(int **)(piVar3 + 8);
    } while (piVar3 != (int *)0x0);
  }
  FUN_180772c10(param_1 + 0x20,local_res8,(ulonglong)*(uint *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0x18),1);
  piVar3 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 0x2c));
  uVar7 = 0;
  *piVar3 = *param_4;
  piVar3[4] = 0;
  piVar3[5] = 0;
  piVar3[1] = 0;
  piVar3[2] = 0;
  piVar3[3] = 0;
  piVar3[4] = 0;
  piVar3[6] = 0;
  piVar3[7] = 0;
  piVar3[8] = 0;
  piVar3[9] = 0;
  if (local_res8[0] == '\0') {
    _Dst = *(void **)(param_1 + 8);
  }
  else {
    uVar6 = (ulonglong)local_resc;
    uVar8 = param_5 % uVar6;
    _Size = uVar6 * 8;
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
    memset(_Dst,0,_Size);
    *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
    if (*(longlong *)(param_1 + 0x10) == 0) {
      lVar5 = *(longlong *)(param_1 + 8);
      uVar4 = 0;
    }
    else {
      do {
        lVar5 = *(longlong *)(param_1 + 8);
        piVar2 = *(int **)(lVar5 + uVar7 * 8);
        while (piVar2 != (int *)0x0) {
          iVar1 = *piVar2;
          *(undefined8 *)(*(longlong *)(param_1 + 8) + uVar7 * 8) = *(undefined8 *)(piVar2 + 8);
          *(undefined8 *)(piVar2 + 8) =
               *(undefined8 *)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8);
          *(int **)((longlong)_Dst + ((ulonglong)(longlong)iVar1 % uVar6) * 8) = piVar2;
          lVar5 = *(longlong *)(param_1 + 8);
          piVar2 = *(int **)(lVar5 + uVar7 * 8);
        }
        uVar4 = *(ulonglong *)(param_1 + 0x10);
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar4);
    }
    if ((1 < uVar4) && (lVar5 != 0)) {
      FUN_18074b280();
    }
    *(ulonglong *)(param_1 + 0x10) = uVar6;
    *(void **)(param_1 + 8) = _Dst;
  }
  *(undefined8 *)(piVar3 + 8) = *(undefined8 *)((longlong)_Dst + uVar8 * 8);
  *(int **)(*(longlong *)(param_1 + 8) + uVar8 * 8) = piVar3;
  lVar5 = *(longlong *)(param_1 + 8);
  *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
  *param_2 = piVar3;
  param_2[1] = lVar5 + uVar8 * 8;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}




/* nvg_sdk_error_to_string @ 0x1801a7900 */

char * nvg_sdk_error_to_string(int param_1)

{
  if (param_1 < 1) {
    if (param_1 == 0) {
      return "NVGSDK_SUCCESS";
    }
    switch(param_1) {
    case -0x409:
      return "NVGSDK_ERR_APP_SETTINGS_WRITE";
    case -0x408:
      return "NVGSDK_ERR_APP_SETTINGS_READ";
    case -0x407:
      return "NVGSDK_ERR_APP_NO_OPTIMIZATION";
    case -0x406:
      return "NVGSDK_ERR_FEATURE_DISABLED";
    case -0x405:
      return "NVGSDK_ERR_APPLICATION_NOT_KNOWN";
    case -0x404:
      return "NVGSDK_ERR_APPLICATION_LOOKUP_FAILED";
    case -0x403:
      return "NVGSDK_ERR_LIB_CALL_TIMEOUT";
    case -0x402:
      return "NVGSDK_ERR_MODULE_NOT_LOADED";
    case -0x401:
      return "NVGSDK_ERR_CONNECTION";
    case -0x400:
      return "NVGSDK_ERR_IPC_FAILED";
    case -0x3ff:
      return "NVGSDK_ERR_LIB_CALL_FAILED";
    case -0x3fe:
      return "NVGSDK_ERR_LOAD_LIBRARY";
    case -0x3fd:
      return "NVGSDK_ERR_OUT_OF_MEMORY";
    case -0x3fc:
      return "NVGSDK_ERR_UNHANDLED_EXCEPTION";
    case -0x3fb:
      return "NVGSDK_ERR_INVALID_HANDLE";
    case -0x3fa:
      return "NVGSDK_ERR_PERMISSION_DENIED";
    case -0x3f9:
      return "NVGSDK_ERR_PERMISSION_NOT_GRANTED";
    case -0x3f8:
      return "NVGSDK_ERR_NO_CONNECTION";
    case -0x3f7:
      return "NVGSDK_ERR_NO_HIGHLIGHTS";
    case -0x3f6:
      return "NVGSDK_ERR_UNEXPECTED_EXCEPTION";
    case -0x3f5:
      return "NVGSDK_ERR_HIGHLIGHTS_SAVE_FAILED";
    case -0x3f4:
      return "NVGSDK_ERR_HIGHLIGHTS_NOT_CONFIGURED";
    case -0x3f3:
      return "NVGSDK_ERR_HIGHLIGHTS_SETUP_FAILED";
    case -0x3f2:
      return "NVGSDK_ERR_FILE_NOT_FOUND";
    case -0x3f1:
      return "NVGSDK_ERR_GROUP_NOT_FOUND";
    case -0x3f0:
      return "NVGSDK_ERR_SDK_IN_USE";
    case -0x3ef:
      return "NVGSDK_ERR_SHADOWPLAY_IR_DISABLED";
    case -0x3ee:
      return "NVGSDK_ERR_NOT_SET";
    case -0x3ed:
      return "NVGSDK_ERR_INVALID_PARAMETER";
    case -0x3ec:
      return "NVGSDK_ERR_NOT_IMPLEMENTED";
    case -0x3eb:
      return "NVGSDK_ERR_SDK_VERSION";
    case -0x3ea:
      return "NVGSDK_ERR_GFE_VERSION";
    case -0x3e9:
      return "NVGSDK_ERR_GENERIC";
    }
  }
  else {
    switch(param_1) {
    case 0x3e9:
      return "NVGSDK_SUCCESS_VERSION_OLD_SDK";
    case 0x3ea:
      return "NVGSDK_SUCCESS_VERSION_OLD_GFE";
    case 0x3eb:
      return "NVGSDK_SUCCESS_PENDING";
    case 0x3ec:
      return "NVGSDK_SUCCESS_USER_NOT_INTERESTED";
    case 0x3ed:
      return "NVGSDK_SUCCESS_PERMISSION_GRANTED";
    case 0x3ee:
      return "NVGSDK_SUCCESS_LINKED";
    }
  }
  return "Unknown code";
}




/* gfesdk_core_release_callback @ 0x1801a7b40 */

void gfesdk_core_release_callback(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1,param_3,param_4,0xfffffffffffffffe);
    param_1[7] = 0;
  }
  return;
}




/* gfesdk_core_construct @ 0x1801a7b80 */

void gfesdk_core_construct(undefined8 *param_1)

{
  *param_1 = GfeSDK::Core::vftable;
  return;
}




/* gfesdk_core_destruct @ 0x1801a7b90 */

undefined8 * gfesdk_core_destruct(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = GfeSDK::Core::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* gfesdk_core_impl_destruct @ 0x1801a7bc0 */

undefined8 * gfesdk_core_impl_destruct(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = GfeSDK::CoreImpl::vftable;
  if (param_1[1] != 0) {
    NVGSDK_Release();
  }
  if (param_1[2] != 0) {
    destruct_callback_holder_ptr();
  }
  *param_1 = GfeSDK::Core::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* gfesdk_core_create @ 0x1801a7c40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int * gfesdk_core_create(undefined8 *param_1,int *param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  void *_Memory;
  int *piVar9;
  int *piVar10;
  longlong lVar11;
  undefined1 auStack_258 [32];
  longlong local_238;
  undefined4 local_228;
  int *local_220;
  int *local_218;
  void *local_210;
  longlong lStack_208;
  longlong local_200;
  undefined8 *local_1f8;
  longlong local_1f0;
  longlong local_1e8;
  ulonglong local_1e0;
  code *local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  longlong local_1c0;
  undefined8 local_1b8;
  int local_1a8 [14];
  longlong *local_170;
  undefined8 local_168;
  undefined2 local_158;
  undefined2 local_156;
  char local_154 [260];
  void *local_50;
  int *local_48;
  ulonglong local_38;
  
  local_1b8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_258;
  piVar10 = (int *)0x0;
  local_228 = 0;
  piVar5 = (int *)FUN_1809dc4f8(0x18);
  *(undefined ***)piVar5 = GfeSDK::Core::vftable;
  *(undefined ***)piVar5 = GfeSDK::CoreImpl::vftable;
  piVar5[4] = 0;
  piVar5[5] = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1d8 = (code *)0x0;
  local_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1f8 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    local_1f8 = (undefined8 *)*param_1;
  }
  local_1e0 = (ulonglong)*(byte *)(param_1 + 7);
  lVar11 = param_1[4];
  if (lVar11 != param_1[5]) {
    local_1e8 = param_1[5] - lVar11 >> 2;
    local_1f0 = lVar11;
  }
  local_220 = piVar5;
  if (param_1[0xf] != 0) {
    local_1d8 = gfesdk_permissions_callback;
    piVar6 = (int *)FUN_1809dc4f8(0x48);
    local_170 = (longlong *)0x0;
    puVar1 = (undefined8 *)param_1[0xf];
    local_220 = piVar6;
    if (puVar1 != (undefined8 *)0x0) {
      local_170 = (longlong *)(**(code **)*puVar1)(puVar1,local_1a8);
    }
    local_168 = param_1[0x10];
    local_228 = 3;
    piVar6[0xe] = 0;
    piVar6[0xf] = 0;
    local_218 = piVar6;
    move_nvg_callback(piVar6,local_1a8);
    *(undefined8 *)(piVar6 + 0x10) = local_168;
    lVar11 = *(longlong *)(piVar5 + 4);
    *(int **)(piVar5 + 4) = piVar6;
    if (lVar11 != 0) {
      destruct_callback_holder_ptr();
    }
    local_228 = 1;
    local_220 = local_1a8;
    if (local_170 != (longlong *)0x0) {
      (**(code **)(*local_170 + 0x20))();
      local_170 = (longlong *)0x0;
    }
    local_1d0 = *(undefined8 *)(piVar5 + 4);
  }
  local_1c8 = CONCAT44(local_1c8._4_4_,*(undefined4 *)(param_1 + 0x11));
  if ((param_1[0x14] != 0) &&
     (local_1c0 = (longlong)(param_1 + 0x12), 0xf < (ulonglong)param_1[0x15])) {
    local_1c0 = *(longlong *)local_1c0;
  }
  memset(&local_158,0,0x118);
  local_210 = (void *)0x0;
  lStack_208 = 0;
  local_200 = 0;
  vector_resize_8_zero(&local_210,(longlong)(param_1[5] - param_1[4]) >> 2);
  if (param_1[4] != param_1[5]) {
    local_50 = local_210;
    local_48 = (int *)(lStack_208 - (longlong)local_210 >> 3);
  }
  iVar4 = NVGSDK_Create(piVar5 + 2,&local_1f8,&local_158);
  *param_2 = iVar4;
  *(undefined2 *)(param_2 + 1) = local_158;
  *(undefined2 *)((longlong)param_2 + 6) = local_156;
  lVar11 = -1;
  do {
    lVar3 = lVar11 + 1;
    lVar11 = lVar11 + 1;
  } while (local_154[lVar3] != '\0');
  basic_string_assign_grow(param_2 + 2,local_154);
  if (*param_2 < 0) {
    (*(code *)**(undefined8 **)piVar5)(piVar5,1);
    piVar5 = piVar10;
  }
  else if ((local_50 != (void *)0x0) && (local_48 != (int *)0x0)) {
    do {
      piVar6 = (int *)((longlong)local_50 + (longlong)piVar10 * 8);
      iVar4 = piVar6[1];
      piVar2 = *(int **)(param_2 + 10);
      piVar9 = piVar2;
      if (*(char *)((longlong)*(int **)(piVar2 + 2) + 0x19) == '\0') {
        piVar7 = *(int **)(piVar2 + 2);
        do {
          if (piVar7[7] < *piVar6) {
            piVar8 = *(int **)(piVar7 + 4);
          }
          else {
            piVar8 = *(int **)piVar7;
            piVar9 = piVar7;
          }
          piVar7 = piVar8;
        } while (*(char *)((longlong)piVar8 + 0x19) == '\0');
      }
      if ((piVar9 == piVar2) || (*piVar6 < piVar9[7])) {
        local_218 = piVar6;
        local_238 = FUN_1801ae830(param_2 + 10);
        FUN_1801ae880(param_2 + 10,&local_220,piVar9,local_238 + 0x1c);
        piVar9 = local_220;
      }
      piVar9[8] = iVar4;
      piVar10 = (int *)((longlong)piVar10 + 1);
    } while (piVar10 < local_48);
  }
  if (local_210 != (void *)0x0) {
    _Memory = local_210;
    if ((0xfff < (local_200 - (longlong)local_210 & 0xfffffffffffffff8U)) &&
       (_Memory = *(void **)((longlong)local_210 + -8),
       0x1f < (ulonglong)((longlong)local_210 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  return piVar5;
}




/* FUN_1801a8000 @ 0x1801a8000 */

void FUN_1801a8000(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1,param_3,param_4,0xfffffffffffffffe);
    param_1[7] = 0;
  }
  return;
}




/* gfesdk_core_poll @ 0x1801a8040 */

void gfesdk_core_poll(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0001801a8044. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NVGSDK_Poll(*(undefined8 *)(param_1 + 8));
  return;
}




/* gfesdk_core_request_permissions @ 0x1801a8050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_core_request_permissions(longlong param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  longlong *local_d0;
  longlong local_c8;
  longlong local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = 0;
  local_c8 = *param_2;
  local_c0 = param_2[1] - local_c8 >> 2;
  local_b0 = param_3;
  lVar3 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_3[7];
  local_a8 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  local_d8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_d0 = (longlong *)lVar3;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar4 = (**(code **)(*local_60 + 8))(local_60,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_60 == (longlong *)0x0) goto LAB_1801a8133;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a8133:
  *(undefined8 *)(lVar3 + 0x40) = local_58;
  NVGSDK_RequestPermissionsAsync(*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_async_callback_dispatch,lVar3);
  local_d8 = 1;
  local_d0 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return;
}




/* gfesdk_core_get_ui_language @ 0x1801a81c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_core_get_ui_language(longlong param_1,longlong *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  longlong *local_b0;
  undefined8 local_a8;
  longlong *local_a0;
  longlong local_98;
  longlong local_88 [7];
  longlong *local_50;
  undefined8 local_48;
  ulonglong local_38;
  
  local_a8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  local_a0 = param_2;
  lVar3 = FUN_1809dc4f8(0x48);
  local_50 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_2[7];
  local_98 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_50 = (longlong *)(**(code **)*puVar1)(puVar1,local_88);
  }
  local_b8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_b0 = (longlong *)lVar3;
  local_48 = param_3;
  if (local_50 != (longlong *)0x0) {
    if (local_50 == local_88) {
      uVar4 = (**(code **)(*local_50 + 8))(local_50,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_50 == (longlong *)0x0) goto LAB_1801a82a9;
      (**(code **)(*local_50 + 0x20))
                (local_50,CONCAT71((int7)((ulonglong)local_88 >> 8),local_50 != local_88));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_50;
    }
    local_50 = (longlong *)0x0;
  }
LAB_1801a82a9:
  *(undefined8 *)(lVar3 + 0x40) = local_48;
  NVGSDK_GetUILanguageAsync(*(undefined8 *)(param_1 + 8),&LAB_1801a8480,lVar3);
  local_b8 = 1;
  local_b0 = local_88;
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x20))
              (local_50,CONCAT71((int7)((ulonglong)local_88 >> 8),local_50 != local_88));
    local_50 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_2[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_2);
    param_2[7] = 0;
  }
  return;
}




/* gfesdk_string_result_callback @ 0x1801a8340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gfesdk_string_result_callback(undefined8 param_1,int param_2,longlong *param_3,longlong *param_4)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 auStack_78 [32];
  int local_58 [2];
  longlong *local_50;
  undefined1 *local_48;
  longlong local_40 [2];
  undefined1 local_30 [16];
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_40[1] = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  plVar1 = (longlong *)param_4[7];
  local_50 = param_4;
  if (plVar1 != (longlong *)0x0) {
    local_58[0] = param_2;
    if (param_2 < 0) {
      local_48 = (undefined1 *)param_4[8];
      local_40[0] = 0;
      (**(code **)(*plVar1 + 0x10))(plVar1,local_58,local_40,&local_48);
    }
    else {
      local_20 = _DAT_180b278a0;
      uStack_18 = _UNK_180b278a8;
      local_30[0] = 0;
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (*(char *)(*param_3 + lVar2) != '\0');
      basic_string_assign_grow(local_30);
      local_40[0] = param_4[8];
      local_48 = local_30;
      plVar1 = (longlong *)param_4[7];
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,local_58,&local_48,local_40);
      basic_string_deallocate(local_30);
    }
  }
  plVar1 = (longlong *)param_4[7];
  local_50 = param_4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_4);
    param_4[7] = 0;
  }
  free(param_4);
  return;
}




/* string_deallocate_thunk @ 0x1801a8490 */

void string_deallocate_thunk(void)

{
  basic_string_deallocate();
  return;
}




/* gfesdk_get_nvgsdk_handle @ 0x1801a84b0 */

undefined8 gfesdk_get_nvgsdk_handle(longlong param_1)

{
  return *(undefined8 *)(param_1 + 8);
}




/* gfesdk_async_callback_dispatch @ 0x1801a84c0 */

void gfesdk_async_callback_dispatch(undefined4 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *local_res10;
  longlong local_res18;
  longlong *local_res20;
  
  plVar1 = (longlong *)param_2[7];
  local_res20 = param_2;
  if (plVar1 != (longlong *)0x0) {
    local_res18 = param_2[8];
    local_res10 = (longlong *)CONCAT44(local_res10._4_4_,param_1);
    (**(code **)(*plVar1 + 0x10))(plVar1,&local_res10,&local_res18,param_4,0xfffffffffffffffe);
  }
  plVar1 = (longlong *)param_2[7];
  local_res10 = param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
    param_2[7] = 0;
  }
  free(param_2);
  return;
}




/* gfesdk_permissions_callback @ 0x1801a8540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_permissions_callback(int param_1,longlong param_2,longlong param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  undefined8 ***pppuVar5;
  undefined8 ***_Memory;
  undefined8 ***pppuVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  undefined8 ****ppppuVar9;
  ulonglong uVar10;
  undefined1 auStack_a8 [32];
  longlong local_88;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 ***local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 ***local_50;
  undefined1 local_48;
  undefined4 local_44;
  ulonglong local_40;
  
  local_58 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  plVar4 = *(longlong **)(param_3 + 0x38);
  if (plVar4 != (longlong *)0x0) {
    if (param_1 == 0) {
      local_50 = &local_68;
      uVar10 = 0;
      local_68 = (undefined8 ***)0x0;
      local_60 = 0;
      local_68 = (undefined8 ***)map_create_sentinel_28();
      local_70 = *(undefined8 *)(param_3 + 0x40);
      if (*(longlong *)(param_2 + 0x10) != 0) {
        do {
          piVar1 = (int *)(*(longlong *)(param_2 + 8) + uVar10 * 8);
          iVar3 = piVar1[1];
          ppppuVar9 = (undefined8 ****)local_68;
          if (*(char *)((longlong)local_68[1] + 0x19) == '\0') {
            ppppuVar7 = (undefined8 ****)local_68[1];
            do {
              if (*(int *)((longlong)ppppuVar7 + 0x1c) < *piVar1) {
                ppppuVar8 = (undefined8 ****)ppppuVar7[2];
              }
              else {
                ppppuVar8 = (undefined8 ****)*ppppuVar7;
                ppppuVar9 = ppppuVar7;
              }
              ppppuVar7 = ppppuVar8;
            } while (*(char *)((longlong)ppppuVar8 + 0x19) == '\0');
            if ((ppppuVar9 == (undefined8 ****)local_68) ||
               (*piVar1 < *(int *)((longlong)ppppuVar9 + 0x1c))) goto LAB_1801a8631;
          }
          else {
LAB_1801a8631:
            local_78 = piVar1;
            local_88 = FUN_1801ae830(&local_68,local_68,&local_78);
            FUN_1801ae880(&local_68,&local_50,ppppuVar9,local_88 + 0x1c);
            ppppuVar9 = (undefined8 ****)local_50;
          }
          *(int *)(ppppuVar9 + 4) = iVar3;
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ulonglong *)(param_2 + 0x10));
      }
      local_78 = (int *)((ulonglong)local_78._4_4_ << 0x20);
      plVar4 = *(longlong **)(param_3 + 0x38);
      if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar4 + 0x10))(plVar4,&local_78,&local_70);
      pppuVar6 = local_68;
      local_50 = &local_68;
      cVar2 = *(char *)((longlong)local_68[1] + 0x19);
      _Memory = (undefined8 ***)local_68[1];
      while (cVar2 == '\0') {
        map_clear_nodes(&local_68,_Memory[2]);
        pppuVar5 = (undefined8 ***)*_Memory;
        free(_Memory);
        _Memory = pppuVar5;
        cVar2 = *(char *)((longlong)pppuVar5 + 0x19);
      }
      local_68[1] = pppuVar6;
      *local_68 = pppuVar6;
      local_68[2] = pppuVar6;
      local_60 = 0;
      free(local_68);
    }
    else if (param_1 == 1) {
      local_50 = *(undefined8 ****)(param_3 + 0x40);
      local_48 = *(undefined1 *)(param_2 + 8);
      local_44 = *(undefined4 *)(param_2 + 0xc);
      local_78 = (int *)CONCAT44(local_78._4_4_,1);
      (**(code **)(*plVar4 + 0x10))(plVar4,&local_78,&local_50);
    }
  }
  return;
}




/* map_function_destruct @ 0x1801a8720 */

void map_function_destruct(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *_Memory;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  plVar1 = (longlong *)(param_1 + 8);
  lVar2 = *plVar1;
  lVar4 = lVar2;
  _Memory = *(longlong **)(lVar2 + 8);
  if (*(char *)((longlong)*(longlong **)(lVar2 + 8) + 0x19) == '\0') {
    do {
      map_clear_nodes(plVar1,_Memory[2],param_3,param_4,uVar5);
      plVar3 = (longlong *)*_Memory;
      free(_Memory);
      _Memory = plVar3;
    } while (*(char *)((longlong)plVar3 + 0x19) == '\0');
    lVar4 = *plVar1;
  }
  *(longlong *)(lVar4 + 8) = lVar2;
  *(longlong *)*plVar1 = lVar2;
  *(longlong *)(*plVar1 + 0x10) = lVar2;
  *(undefined8 *)(param_1 + 0x10) = 0;
  free((void *)*plVar1);
  return;
}




/* FUN_1801a87d0 @ 0x1801a87d0 */

void FUN_1801a87d0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *_Memory;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = *param_1;
  _Memory = *(longlong **)(lVar1 + 8);
  lVar3 = lVar1;
  if (*(char *)((longlong)_Memory + 0x19) == '\0') {
    do {
      map_clear_nodes(param_1,_Memory[2],param_3,param_4,uVar4);
      plVar2 = (longlong *)*_Memory;
      free(_Memory);
      _Memory = plVar2;
    } while (*(char *)((longlong)plVar2 + 0x19) == '\0');
    lVar3 = *param_1;
  }
  *(longlong *)(lVar3 + 8) = lVar1;
  *(longlong *)*param_1 = lVar1;
  *(longlong *)(*param_1 + 0x10) = lVar1;
  param_1[1] = 0;
  free((void *)*param_1);
  return;
}




/* FUN_1801a8880 @ 0x1801a8880 */

void FUN_1801a8880(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  map_clear_string_nodes(param_1,*(undefined8 *)(lVar1 + 8),param_3,param_4,0xfffffffffffffffe);
  *(longlong *)(*param_1 + 8) = lVar1;
  *(longlong *)*param_1 = lVar1;
  *(longlong *)(*param_1 + 0x10) = lVar1;
  param_1[1] = 0;
  free((void *)*param_1);
  return;
}




/* gfesdk_highlights_construct @ 0x1801a88e0 */

void gfesdk_highlights_construct(undefined8 *param_1)

{
  *param_1 = GfeSDK::Highlights::vftable;
  return;
}




/* gfesdk_highlights_destruct @ 0x1801a88f0 */

undefined8 * gfesdk_highlights_destruct(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = GfeSDK::Highlights::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1801a8920 @ 0x1801a8920 */

undefined8 * FUN_1801a8920(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = GfeSDK::Highlights::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* gfesdk_highlights_configure @ 0x1801a8960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_configure(longlong param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  void *pvVar8;
  longlong *plVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  void *local_140;
  undefined8 *puStack_138;
  undefined8 *local_130;
  void *local_128;
  undefined8 uStack_120;
  longlong local_118;
  void *local_110;
  undefined8 *puStack_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  longlong local_e8;
  void *local_e0;
  longlong local_d8;
  longlong local_d0;
  undefined8 local_c8;
  longlong *local_c0;
  longlong local_b8;
  undefined8 *local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  longlong local_88;
  undefined8 **local_70;
  undefined8 local_68;
  ulonglong local_58;
  
  local_c8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  puVar12 = (undefined8 *)0x0;
  local_148 = 0;
  local_110 = (void *)0x0;
  puStack_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  local_140 = (void *)0x0;
  puStack_138 = (undefined8 *)0x0;
  local_130 = (undefined8 *)0x0;
  puVar11 = (undefined8 *)*param_2;
  local_e8 = param_1;
  local_c0 = param_3;
  if (puVar11 != (undefined8 *)param_2[1]) {
    do {
      puVar3 = puStack_108;
      local_128 = (void *)0x0;
      uStack_120 = 0;
      local_118 = 0;
      if (local_130 == puStack_138) {
        vector_insert_18(&local_140);
      }
      else {
        *puStack_138 = 0;
        puStack_138[1] = 0;
        puStack_138[2] = 0;
        *puStack_138 = 0;
        puStack_138[1] = 0;
        puStack_138[2] = 0;
        local_128 = (void *)0x0;
        uStack_120 = 0;
        local_118 = 0;
        puStack_138 = puStack_138 + 3;
      }
      if (local_128 != (void *)0x0) {
        pvVar8 = local_128;
        if ((0xfff < (local_118 - (longlong)local_128 & 0xfffffffffffffff0U)) &&
           (pvVar8 = *(void **)((longlong)local_128 + -8),
           0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)pvVar8)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(pvVar8);
        local_128 = (void *)0x0;
        uStack_120 = 0;
        local_118 = 0;
      }
      plVar9 = *(longlong **)puVar11[6];
      if (plVar9 != (longlong *)puVar11[6]) {
        do {
          plVar4 = plVar9 + 4;
          if (0xf < (ulonglong)plVar9[7]) {
            plVar4 = (longlong *)*plVar4;
          }
          plVar5 = plVar9 + 8;
          if (0xf < (ulonglong)plVar9[0xb]) {
            plVar5 = (longlong *)*plVar5;
          }
          puVar2 = (undefined4 *)puStack_138[-2];
          local_f8 = (undefined8 **)plVar4;
          uStack_f0 = (longlong)plVar5;
          if ((undefined4 *)puStack_138[-1] == puVar2) {
            FUN_1801ac9c0();
          }
          else {
            local_f8._0_4_ = SUB84(plVar4,0);
            local_f8._4_4_ = (undefined4)((ulonglong)plVar4 >> 0x20);
            uStack_f0._0_4_ = SUB84(plVar5,0);
            uStack_f0._4_4_ = (undefined4)((ulonglong)plVar5 >> 0x20);
            *puVar2 = (undefined4)local_f8;
            puVar2[1] = local_f8._4_4_;
            puVar2[2] = (undefined4)uStack_f0;
            puVar2[3] = uStack_f0._4_4_;
            puStack_138[-2] = puStack_138[-2] + 0x10;
          }
          plVar4 = (longlong *)plVar9[2];
          if (*(char *)((longlong)plVar4 + 0x19) == '\0') {
            cVar1 = *(char *)(*plVar4 + 0x19);
            plVar9 = plVar4;
            plVar4 = (longlong *)*plVar4;
            while (cVar1 == '\0') {
              cVar1 = *(char *)(*plVar4 + 0x19);
              plVar9 = plVar4;
              plVar4 = (longlong *)*plVar4;
            }
          }
          else {
            cVar1 = *(char *)(plVar9[1] + 0x19);
            plVar5 = (longlong *)plVar9[1];
            plVar4 = plVar9;
            while ((plVar9 = plVar5, cVar1 == '\0' && (plVar4 == (longlong *)plVar9[2]))) {
              cVar1 = *(char *)(plVar9[1] + 0x19);
              plVar5 = (longlong *)plVar9[1];
              plVar4 = plVar9;
            }
          }
        } while (plVar9 != (longlong *)puVar11[6]);
      }
      local_a8 = puVar11;
      if (0xf < (ulonglong)puVar11[3]) {
        local_a8 = (undefined8 *)*puVar11;
      }
      uStack_a0 = CONCAT31(uStack_a0._1_3_,*(undefined1 *)(puVar11 + 4));
      uStack_9c = *(undefined4 *)((longlong)puVar11 + 0x24);
      local_98 = *(undefined4 *)(puVar11 + 5);
      local_88 = puVar11[7];
      if (local_88 == 0) {
        uStack_90 = 0;
      }
      else {
        uStack_90 = puStack_138[-3];
      }
      if (puVar12 == puVar3) {
        vector_insert_28(&local_110,puVar3);
        puVar12 = local_100;
      }
      else {
        *puVar3 = local_a8;
        puVar3[1] = CONCAT44(uStack_9c,uStack_a0);
        puVar3[2] = CONCAT44(uStack_94,local_98);
        puVar3[3] = uStack_90;
        puVar3[4] = local_88;
        puStack_108 = puVar3 + 5;
      }
      puVar11 = puVar11 + 8;
    } while (puVar11 != (undefined8 *)param_2[1]);
  }
  pvVar8 = local_110;
  local_e0 = local_110;
  local_d8 = ((longlong)puStack_108 - (longlong)local_110) / 0x28;
  local_d0 = (longlong)(param_2 + 3);
  if (0xf < (ulonglong)param_2[6]) {
    local_d0 = *(longlong *)local_d0;
  }
  lVar6 = FUN_1809dc4f8(0x48);
  local_70 = (undefined8 **)0x0;
  puVar11 = (undefined8 *)param_3[7];
  local_b8 = lVar6;
  if (puVar11 != (undefined8 *)0x0) {
    local_70 = (undefined8 **)(**(code **)*puVar11)(puVar11,&local_a8);
  }
  local_148 = 3;
  *(undefined8 *)(lVar6 + 0x38) = 0;
  local_f8 = (undefined8 **)lVar6;
  local_68 = param_4;
  if (local_70 != (undefined8 **)0x0) {
    if (local_70 == &local_a8) {
      uVar7 = (*(code *)(*local_70)[1])(local_70,lVar6);
      *(undefined8 *)(lVar6 + 0x38) = uVar7;
      if (local_70 == (undefined8 **)0x0) goto LAB_1801a8cc5;
      (*(code *)(*local_70)[4])
                (local_70,CONCAT71((int7)((ulonglong)&local_a8 >> 8),local_70 != &local_a8));
    }
    else {
      *(undefined8 ***)(lVar6 + 0x38) = local_70;
    }
    local_70 = (undefined8 **)0x0;
  }
LAB_1801a8cc5:
  *(undefined8 *)(lVar6 + 0x40) = local_68;
  NVGSDK_Highlights_ConfigureAsync(*(undefined8 *)(local_e8 + 8),&local_e0,gfesdk_async_callback_dispatch,lVar6);
  local_148 = 1;
  local_f8 = &local_a8;
  if (local_70 != (undefined8 **)0x0) {
    (*(code *)(*local_70)[4])
              (local_70,CONCAT71((int7)((ulonglong)&local_a8 >> 8),local_70 != &local_a8));
    local_70 = (undefined8 **)0x0;
  }
  if (local_140 != (void *)0x0) {
    destroy_vector_array_18(local_140,puStack_138);
    pvVar10 = local_140;
    if ((0xfff < (ulonglong)((((longlong)local_130 - (longlong)local_140) / 0x18) * 0x18)) &&
       (pvVar10 = *(void **)((longlong)local_140 + -8),
       0x1f < (ulonglong)((longlong)local_140 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
    local_140 = (void *)0x0;
    puStack_138 = (undefined8 *)0x0;
    local_130 = (undefined8 *)0x0;
  }
  if (pvVar8 != (void *)0x0) {
    pvVar10 = pvVar8;
    if ((0xfff < (ulonglong)((((longlong)puVar12 - (longlong)pvVar8) / 0x28) * 0x28)) &&
       (pvVar10 = *(void **)((longlong)pvVar8 + -8),
       0x1f < (ulonglong)((longlong)pvVar8 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
    local_110 = (void *)0x0;
    puStack_108 = (undefined8 *)0x0;
    local_100 = (undefined8 *)0x0;
  }
  plVar9 = (longlong *)param_3[7];
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x20))(plVar9,plVar9 != param_3);
    param_3[7] = 0;
  }
  return;
}




/* gfesdk_highlights_get_user_settings @ 0x1801a8e40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_get_user_settings(longlong param_1,longlong *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  longlong *local_b0;
  undefined8 local_a8;
  longlong *local_a0;
  longlong local_98;
  longlong local_88 [7];
  longlong *local_50;
  undefined8 local_48;
  ulonglong local_38;
  
  local_a8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_b8 = 0;
  local_a0 = param_2;
  lVar3 = FUN_1809dc4f8(0x48);
  local_50 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_2[7];
  local_98 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_50 = (longlong *)(**(code **)*puVar1)(puVar1,local_88);
  }
  local_b8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_b0 = (longlong *)lVar3;
  local_48 = param_3;
  if (local_50 != (longlong *)0x0) {
    if (local_50 == local_88) {
      uVar4 = (**(code **)(*local_50 + 8))(local_50,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_50 == (longlong *)0x0) goto LAB_1801a8f29;
      (**(code **)(*local_50 + 0x20))
                (local_50,CONCAT71((int7)((ulonglong)local_88 >> 8),local_50 != local_88));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_50;
    }
    local_50 = (longlong *)0x0;
  }
LAB_1801a8f29:
  *(undefined8 *)(lVar3 + 0x40) = local_48;
  NVGSDK_Highlights_GetUserSettingsAsync(*(undefined8 *)(param_1 + 8),&LAB_1801a9250,lVar3);
  local_b8 = 1;
  local_b0 = local_88;
  if (local_50 != (longlong *)0x0) {
    (**(code **)(*local_50 + 0x20))
              (local_50,CONCAT71((int7)((ulonglong)local_88 >> 8),local_50 != local_88));
    local_50 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_2[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_2);
    param_2[7] = 0;
  }
  return;
}




/* gfesdk_user_settings_callback @ 0x1801a8fc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_user_settings_callback(undefined8 param_1,int param_2,longlong *param_3,longlong *param_4)

{
  longlong *plVar1;
  uint *puVar2;
  ulonglong uVar3;
  uint *puVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined1 auStack_b8 [32];
  int local_98 [2];
  uint *local_90;
  longlong *local_88;
  uint *local_80;
  uint *puStack_78;
  uint *local_70;
  uint **local_68;
  undefined8 local_60;
  uint local_58;
  uint uStack_54;
  uint uStack_50;
  uint uStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38;
  ulonglong local_30;
  
  local_60 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  plVar1 = (longlong *)param_4[7];
  uVar3 = 0;
  local_88 = param_4;
  if (plVar1 != (longlong *)0x0) {
    local_98[0] = param_2;
    if (param_2 < 0) {
      local_68 = (uint **)param_4[8];
      local_90 = (uint *)0x0;
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,local_98,&local_90,&local_68);
    }
    else {
      local_80 = (uint *)0x0;
      puStack_78 = (uint *)0x0;
      local_70 = (uint *)0x0;
      uVar6 = uVar3;
      if (param_3[1] != 0) {
        do {
          local_48 = 0;
          uStack_40 = 0xf;
          local_58 = local_58 & 0xffffff00;
          lVar5 = -1;
          do {
            lVar5 = lVar5 + 1;
          } while (*(char *)(*(longlong *)(uVar3 + *param_3) + lVar5) != '\0');
          basic_string_assign_grow(&local_58);
          local_38 = *(undefined1 *)(*param_3 + 8 + uVar3);
          if (local_70 == puStack_78) {
            vector_insert_28_strings(&local_80,puStack_78,&local_58);
          }
          else {
            local_90 = puStack_78;
            puStack_78[4] = 0;
            puStack_78[5] = 0;
            puStack_78[6] = 0;
            puStack_78[7] = 0;
            *puStack_78 = local_58;
            puStack_78[1] = uStack_54;
            puStack_78[2] = uStack_50;
            puStack_78[3] = uStack_4c;
            *(undefined8 *)(puStack_78 + 4) = local_48;
            *(undefined8 *)(puStack_78 + 6) = uStack_40;
            local_48 = 0;
            uStack_40 = 0xf;
            local_58 = local_58 & 0xffffff00;
            *(undefined1 *)(puStack_78 + 8) = local_38;
            puStack_78 = puStack_78 + 10;
          }
          basic_string_deallocate(&local_58);
          uVar6 = uVar6 + 1;
          uVar3 = uVar3 + 0x10;
        } while (uVar6 < (ulonglong)param_3[1]);
      }
      local_90 = (uint *)param_4[8];
      local_68 = &local_80;
      plVar1 = (longlong *)param_4[7];
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,local_98,&local_68,&local_90);
      puVar2 = puStack_78;
      puVar4 = local_80;
      if (local_80 != (uint *)0x0) {
        for (; local_90 = puVar4, puVar4 != puVar2; puVar4 = puVar4 + 10) {
          basic_string_deallocate(puVar4);
        }
        puVar4 = local_80;
        if ((0xfff < (ulonglong)((((longlong)local_70 - (longlong)local_80) / 0x28) * 0x28)) &&
           (puVar4 = *(uint **)(local_80 + -2),
           0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)puVar4)))) {
                    /* WARNING: Subroutine does not return */
          _invalid_parameter_noinfo_noreturn();
        }
        free(puVar4);
        local_80 = (uint *)0x0;
        puStack_78 = (uint *)0x0;
        local_70 = (uint *)0x0;
      }
    }
  }
  plVar1 = (longlong *)param_4[7];
  local_88 = param_4;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_4);
    param_4[7] = 0;
  }
  free(param_4);
  return;
}




/* string_vector_destruct @ 0x1801a9260 */

void string_vector_destruct(longlong *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    if (pvVar1 != pvVar2) {
      do {
        basic_string_deallocate(pvVar1);
        pvVar1 = (void *)((longlong)pvVar1 + 0x28);
      } while (pvVar1 != pvVar2);
      pvVar1 = (void *)*param_1;
    }
    pvVar2 = pvVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar1) / 0x28) * 0x28)) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* gfesdk_highlights_open_group @ 0x1801a9340 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_open_group(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 *puVar2;
  void *pvVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong *plVar8;
  void *_Memory;
  undefined4 *puVar9;
  undefined1 auStack_128 [32];
  undefined4 local_108;
  void *local_100;
  undefined4 *puStack_f8;
  undefined4 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 *local_d8;
  void *local_d0;
  longlong local_c8;
  undefined8 local_c0;
  longlong *local_b8;
  longlong local_b0;
  longlong local_a8 [7];
  longlong *local_70;
  undefined8 local_68;
  ulonglong local_58;
  
  local_c0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  puVar9 = (undefined4 *)0x0;
  local_108 = 0;
  local_100 = (void *)0x0;
  puStack_f8 = (undefined4 *)0x0;
  local_f0 = (undefined4 *)0x0;
  plVar8 = *(longlong **)param_2[4];
  local_b8 = param_3;
  if (plVar8 != (longlong *)param_2[4]) {
    do {
      local_e8 = plVar8 + 4;
      if (0xf < (ulonglong)plVar8[7]) {
        local_e8 = (longlong *)*local_e8;
      }
      plVar5 = plVar8 + 8;
      if (0xf < (ulonglong)plVar8[0xb]) {
        plVar5 = (longlong *)*plVar5;
      }
      uStack_e0 = (longlong)plVar5;
      if (puVar9 == puStack_f8) {
        FUN_1801ac9c0(&local_100,puStack_f8,&local_e8);
        puVar9 = local_f0;
      }
      else {
        local_e8._4_4_ = (undefined4)((ulonglong)local_e8 >> 0x20);
        uStack_e0._0_4_ = SUB84(plVar5,0);
        uStack_e0._4_4_ = (undefined4)((ulonglong)plVar5 >> 0x20);
        *puStack_f8 = (undefined4)local_e8;
        puStack_f8[1] = local_e8._4_4_;
        puStack_f8[2] = (undefined4)uStack_e0;
        puStack_f8[3] = uStack_e0._4_4_;
        puStack_f8 = puStack_f8 + 4;
      }
      plVar5 = (longlong *)plVar8[2];
      if (*(char *)((longlong)plVar5 + 0x19) == '\0') {
        cVar1 = *(char *)(*plVar5 + 0x19);
        plVar8 = plVar5;
        plVar5 = (longlong *)*plVar5;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar5 + 0x19);
          plVar8 = plVar5;
          plVar5 = (longlong *)*plVar5;
        }
      }
      else {
        cVar1 = *(char *)(plVar8[1] + 0x19);
        plVar4 = (longlong *)plVar8[1];
        plVar5 = plVar8;
        while ((plVar8 = plVar4, cVar1 == '\0' && (plVar5 == (longlong *)plVar8[2]))) {
          cVar1 = *(char *)(plVar8[1] + 0x19);
          plVar4 = (longlong *)plVar8[1];
          plVar5 = plVar8;
        }
      }
    } while (plVar8 != (longlong *)param_2[4]);
  }
  pvVar3 = local_100;
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_d0 = local_100;
  local_c8 = (longlong)puStack_f8 - (longlong)local_100 >> 4;
  local_d8 = param_2;
  lVar6 = FUN_1809dc4f8(0x48);
  local_70 = (longlong *)0x0;
  puVar2 = (undefined8 *)param_3[7];
  local_b0 = lVar6;
  if (puVar2 != (undefined8 *)0x0) {
    local_70 = (longlong *)(**(code **)*puVar2)(puVar2,local_a8);
  }
  local_108 = 3;
  *(undefined8 *)(lVar6 + 0x38) = 0;
  local_e8 = (longlong *)lVar6;
  local_68 = param_4;
  if (local_70 != (longlong *)0x0) {
    if (local_70 == local_a8) {
      uVar7 = (**(code **)(*local_70 + 8))(local_70,lVar6);
      *(undefined8 *)(lVar6 + 0x38) = uVar7;
      if (local_70 == (longlong *)0x0) goto LAB_1801a9510;
      (**(code **)(*local_70 + 0x20))
                (local_70,CONCAT71((int7)((ulonglong)local_a8 >> 8),local_70 != local_a8));
    }
    else {
      *(longlong **)(lVar6 + 0x38) = local_70;
    }
    local_70 = (longlong *)0x0;
  }
LAB_1801a9510:
  *(undefined8 *)(lVar6 + 0x40) = local_68;
  NVGSDK_Highlights_OpenGroupAsync(*(undefined8 *)(param_1 + 8),&local_d8,gfesdk_async_callback_dispatch,lVar6);
  local_108 = 1;
  local_e8 = local_a8;
  if (local_70 != (longlong *)0x0) {
    (**(code **)(*local_70 + 0x20))
              (local_70,CONCAT71((int7)((ulonglong)local_a8 >> 8),local_70 != local_a8));
    local_70 = (longlong *)0x0;
  }
  if (pvVar3 != (void *)0x0) {
    _Memory = pvVar3;
    if ((0xfff < ((longlong)puVar9 - (longlong)pvVar3 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    local_100 = (void *)0x0;
    puStack_f8 = (undefined4 *)0x0;
    local_f0 = (undefined4 *)0x0;
  }
  plVar8 = (longlong *)param_3[7];
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x20))(plVar8,plVar8 != param_3);
    param_3[7] = 0;
  }
  return;
}




/* gfesdk_highlights_close_group @ 0x1801a95f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_close_group(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  longlong *local_d0;
  undefined8 *local_c8;
  undefined1 local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = 0;
  local_c8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_c8 = (undefined8 *)*param_2;
  }
  local_c0 = *(undefined1 *)(param_2 + 4);
  local_b0 = param_3;
  lVar3 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_3[7];
  local_a8 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  local_d8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_d0 = (longlong *)lVar3;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar4 = (**(code **)(*local_60 + 8))(local_60,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_60 == (longlong *)0x0) goto LAB_1801a96d6;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a96d6:
  *(undefined8 *)(lVar3 + 0x40) = local_58;
  NVGSDK_Highlights_CloseGroupAsync(*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_async_callback_dispatch,lVar3);
  local_d8 = 1;
  local_d0 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return;
}




/* gfesdk_highlights_set_screenshot @ 0x1801a9760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_set_screenshot(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  longlong *local_d0;
  undefined8 *local_c8;
  longlong local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = 0;
  local_c8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_c8 = (undefined8 *)*param_2;
  }
  local_c0 = (longlong)(param_2 + 4);
  if (0xf < (ulonglong)param_2[7]) {
    local_c0 = *(longlong *)local_c0;
  }
  local_b0 = param_3;
  lVar3 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_3[7];
  local_a8 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  local_d8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_d0 = (longlong *)lVar3;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar4 = (**(code **)(*local_60 + 8))(local_60,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_60 == (longlong *)0x0) goto LAB_1801a9851;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a9851:
  *(undefined8 *)(lVar3 + 0x40) = local_58;
  NVGSDK_Highlights_SetScreenshotHighlightAsync
            (*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_async_callback_dispatch,lVar3);
  local_d8 = 1;
  local_d0 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return;
}




/* gfesdk_highlights_set_video @ 0x1801a98e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_set_video(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  longlong *local_d0;
  undefined8 *local_c8;
  longlong local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined8 local_b0;
  longlong *local_a8;
  longlong local_a0;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = 0;
  local_c8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_c8 = (undefined8 *)*param_2;
  }
  local_c0 = (longlong)(param_2 + 4);
  if (0xf < (ulonglong)param_2[7]) {
    local_c0 = *(longlong *)local_c0;
  }
  local_b8 = *(undefined4 *)(param_2 + 8);
  local_b4 = *(undefined4 *)((longlong)param_2 + 0x44);
  local_a8 = param_3;
  lVar3 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_3[7];
  local_a0 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  local_d8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_d0 = (longlong *)lVar3;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar4 = (**(code **)(*local_60 + 8))(local_60,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_60 == (longlong *)0x0) goto LAB_1801a99dd;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a99dd:
  *(undefined8 *)(lVar3 + 0x40) = local_58;
  NVGSDK_Highlights_SetVideoHighlightAsync
            (*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_async_callback_dispatch,lVar3);
  local_d8 = 1;
  local_d0 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return;
}




/* gfesdk_highlights_open_summary @ 0x1801a9a60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_open_summary(longlong param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  longlong *plVar1;
  void *pvVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  void *_Memory;
  undefined4 *puVar7;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  void *local_f0;
  undefined4 *puStack_e8;
  undefined4 *local_e0;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  void *local_c8;
  longlong local_c0;
  undefined8 local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  puVar7 = (undefined4 *)0x0;
  local_f8 = 0;
  local_f0 = (void *)0x0;
  puStack_e8 = (undefined4 *)0x0;
  local_e0 = (undefined4 *)0x0;
  puVar6 = (undefined8 *)*param_2;
  local_b0 = param_3;
  if (puVar6 != (undefined8 *)param_2[1]) {
    do {
      puVar3 = puVar6;
      if (0xf < (ulonglong)puVar6[3]) {
        puVar3 = (undefined8 *)*puVar6;
      }
      uStack_d0 = *(undefined4 *)(puVar6 + 4);
      uStack_cc = *(undefined4 *)((longlong)puVar6 + 0x24);
      local_d8 = puVar3;
      if (puVar7 == puStack_e8) {
        FUN_1801ac9c0(&local_f0,puStack_e8,&local_d8);
        puVar7 = local_e0;
      }
      else {
        local_d8._0_4_ = SUB84(puVar3,0);
        local_d8._4_4_ = (undefined4)((ulonglong)puVar3 >> 0x20);
        *puStack_e8 = (undefined4)local_d8;
        puStack_e8[1] = local_d8._4_4_;
        puStack_e8[2] = uStack_d0;
        puStack_e8[3] = uStack_cc;
        puStack_e8 = puStack_e8 + 4;
      }
      puVar6 = puVar6 + 5;
    } while (puVar6 != (undefined8 *)param_2[1]);
  }
  pvVar2 = local_f0;
  local_c8 = local_f0;
  local_c0 = (longlong)puStack_e8 - (longlong)local_f0 >> 4;
  lVar4 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar6 = (undefined8 *)param_3[7];
  local_a8 = lVar4;
  if (puVar6 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar6)(puVar6,local_98);
  }
  local_f8 = 3;
  *(undefined8 *)(lVar4 + 0x38) = 0;
  local_d8 = (longlong *)lVar4;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar5 = (**(code **)(*local_60 + 8))(local_60,lVar4);
      *(undefined8 *)(lVar4 + 0x38) = uVar5;
      if (local_60 == (longlong *)0x0) goto LAB_1801a9bd0;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar4 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a9bd0:
  *(undefined8 *)(lVar4 + 0x40) = local_58;
  NVGSDK_Highlights_OpenSummaryAsync(*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_async_callback_dispatch,lVar4);
  local_f8 = 1;
  local_d8 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  if (pvVar2 != (void *)0x0) {
    _Memory = pvVar2;
    if (0xfff < ((longlong)puVar7 - (longlong)pvVar2 & 0xfffffffffffffff0U)) {
      _Memory = *(void **)((longlong)pvVar2 + -8);
      if (0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
    }
    free(_Memory);
    local_f0 = (void *)0x0;
    puStack_e8 = (undefined4 *)0x0;
    local_e0 = (undefined4 *)0x0;
  }
  plVar1 = (longlong *)param_3[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_3);
    param_3[7] = 0;
  }
  return;
}




/* gfesdk_highlights_get_count @ 0x1801a9cb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void gfesdk_highlights_get_count(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  longlong *local_d0;
  undefined8 *local_c8;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined8 local_b8;
  longlong *local_b0;
  longlong local_a8;
  longlong local_98 [7];
  longlong *local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  local_d8 = 0;
  local_c8 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    local_c8 = (undefined8 *)*param_2;
  }
  local_c0 = *(undefined4 *)(param_2 + 4);
  local_bc = *(undefined4 *)((longlong)param_2 + 0x24);
  local_b0 = param_3;
  lVar3 = FUN_1809dc4f8(0x48);
  local_60 = (longlong *)0x0;
  puVar1 = (undefined8 *)param_3[7];
  local_a8 = lVar3;
  if (puVar1 != (undefined8 *)0x0) {
    local_60 = (longlong *)(**(code **)*puVar1)(puVar1,local_98);
  }
  local_d8 = 3;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  local_d0 = (longlong *)lVar3;
  local_58 = param_4;
  if (local_60 != (longlong *)0x0) {
    if (local_60 == local_98) {
      uVar4 = (**(code **)(*local_60 + 8))(local_60,lVar3);
      *(undefined8 *)(lVar3 + 0x38) = uVar4;
      if (local_60 == (longlong *)0x0) goto LAB_1801a9d98;
      (**(code **)(*local_60 + 0x20))
                (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    }
    else {
      *(longlong **)(lVar3 + 0x38) = local_60;
    }
    local_60 = (longlong *)0x0;
  }
LAB_1801a9d98:
  *(undefined8 *)(lVar3 + 0x40) = local_58;
  NVGSDK_Highlights_GetNumberOfHighlightsAsync
            (*(undefined8 *)(param_1 + 8),&local_c8,gfesdk_highlight_count_callback,lVar3);
  local_d8 = 1;
  local_d0 = local_98;
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x20))
              (local_60,CONCAT71((int7)((ulonglong)local_98 >> 8),local_60 != local_98));
    local_60 = (longlong *)0x0;
  }
  plVar2 = (longlong *)param_3[7];
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x20))(plVar2,plVar2 != param_3);
    param_3[7] = 0;
  }
  return;
}




/* gfesdk_highlight_count_callback @ 0x1801a9e20 */

void gfesdk_highlight_count_callback(int param_1,undefined2 *param_2,longlong *param_3)

{
  longlong *plVar1;
  undefined2 local_res18 [4];
  longlong *local_res20;
  undefined2 *local_28;
  longlong local_20 [2];
  longlong *local_10;
  
  local_20[1] = 0xfffffffffffffffe;
  plVar1 = (longlong *)param_3[7];
  local_10 = param_3;
  if (plVar1 == (longlong *)0x0) {
    plVar1 = (longlong *)param_3[7];
  }
  else {
    local_res20 = (longlong *)CONCAT44(local_res20._4_4_,param_1);
    if (param_1 < 0) {
      local_28 = (undefined2 *)param_3[8];
      local_20[0] = 0;
      (**(code **)(*plVar1 + 0x10))(plVar1,&local_res20,local_20,&local_28);
    }
    else {
      local_res18[0] = *param_2;
      local_20[0] = param_3[8];
      local_28 = local_res18;
      plVar1 = (longlong *)param_3[7];
      if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        std::_Xbad_function_call();
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,&local_res20,&local_28,local_20);
    }
    plVar1 = (longlong *)param_3[7];
  }
  local_res20 = param_3;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_3);
    param_3[7] = 0;
  }
  free(param_3);
  return;
}




/* gfesdk_create @ 0x1801a9f10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gfesdk_create(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined *******pppppppuVar3;
  undefined *******pppppppuVar4;
  longlong *plVar5;
  undefined *******pppppppuVar6;
  char *pcVar7;
  undefined8 uVar8;
  undefined ********ppppppppuVar9;
  undefined ********ppppppppuVar10;
  undefined ********ppppppppuVar11;
  undefined4 *puVar12;
  longlong lVar13;
  undefined ********ppppppppuVar14;
  char *_Src;
  undefined1 *puVar15;
  undefined4 uVar16;
  undefined1 auStack_278 [32];
  longlong local_258;
  undefined4 *local_248;
  undefined4 *local_240;
  undefined4 *local_238;
  undefined4 local_230 [2];
  longlong *local_228;
  char *pcStack_220;
  undefined8 local_218;
  undefined ******local_210;
  undefined8 local_208;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined ******local_1d8;
  int local_1d0;
  undefined2 local_1cc;
  undefined2 local_1ca;
  undefined1 local_1c8;
  undefined7 uStack_1c7;
  undefined8 local_1b8;
  ulonglong uStack_1b0;
  undefined *******local_1a8;
  undefined8 local_1a0;
  undefined *******local_198;
  undefined4 local_190;
  undefined1 local_18c [4];
  longlong *local_188;
  undefined1 local_178 [16];
  undefined8 local_168;
  ulonglong uStack_160;
  longlong local_158;
  undefined8 uStack_150;
  longlong local_148;
  undefined1 local_140;
  undefined *****local_138 [7];
  undefined *****local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined1 local_e8 [16];
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  plVar5 = DAT_180d95e68;
  local_218 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  lVar13 = (longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + *(longlong *)(DAT_180d91cf8 + 0x1d20)
  ;
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b0[0] = '\0';
  local_b8 = *(undefined4 *)(lVar13 + 0x20);
  pcVar7 = *(char **)(lVar13 + 0x18);
  _Src = "";
  if (pcVar7 != (char *)0x0) {
    _Src = pcVar7;
  }
  strcpy_s(local_b0,0x80,_Src);
  pcVar7 = "";
  if (local_c0 != (char *)0x0) {
    pcVar7 = local_c0;
  }
  pcVar7 = strstr(pcVar7,"nvidia");
  if (pcVar7 == (char *)0x0) {
    return;
  }
  local_168 = _DAT_180b278a0;
  uStack_160 = _UNK_180b278a8;
  local_178[0] = 0;
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  local_140 = 0;
  local_198 = (undefined *******)local_138;
  local_100 = (undefined *****)0x0;
  local_f8 = 0;
  local_f0 = 0;
  local_d8 = _DAT_180b278a0;
  uStack_d0 = _UNK_180b278a8;
  local_e8[0] = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(char *)(param_2 + lVar13) != '\0');
  basic_string_assign_grow(local_178,param_2);
  local_140 = 1;
  local_198 = (undefined *******)0x100000000;
  local_190 = 2;
  vector_assign_4(&local_158,&local_198,local_18c);
  local_198 = (undefined *******)&LAB_1801aa770;
  local_188 = plVar5;
  nvg_register_notification_callback(local_138,&local_198);
  local_1b8 = _DAT_180b278a0;
  uStack_1b0 = _UNK_180b278a8;
  local_1c8 = 0;
  local_198 = (undefined *******)&local_1a8;
  local_1a8 = (undefined *******)0x0;
  local_1a0 = 0;
  local_1a8 = (undefined *******)map_create_sentinel_28();
  lVar13 = gfesdk_core_create(local_178,&local_1d0);
  if (local_1d0 < 0) {
    uVar8 = nvg_sdk_error_to_string();
    log_message_default(DAT_180d91db0,"GfeSDK Creation Failure: %s\n",uVar8);
    if (local_1d0 == -0x3eb) {
      pcVar7 = 
      "This version of the SDK is too old to communicate with the user\'s SDK. We\'re never planning on this happening.\n"
      ;
    }
    else {
      if (local_1d0 != 0x3e9) goto LAB_1801aa46e;
      pcVar7 = "The installed version of GFE is too old to continue. User must upgrade.\n";
    }
    log_message_default(DAT_180d91db0,pcVar7);
    puVar15 = &local_1c8;
    if (0xf < uStack_1b0) {
      puVar15 = (undefined1 *)CONCAT71(uStack_1c7,local_1c8);
    }
    log_message_default(DAT_180d91db0,"PC is running GFE version %s\n",puVar15);
    log_message_default(DAT_180d91db0,"PC is running GfeSDK version %d.%d\n",local_1cc,local_1ca);
    goto LAB_1801aa46e;
  }
  uVar8 = nvg_sdk_error_to_string();
  log_message_default(DAT_180d91db0,"GfeSDK Creation Success: %s\n",uVar8);
  puVar15 = &local_1c8;
  if (0xf < uStack_1b0) {
    puVar15 = (undefined1 *)CONCAT71(uStack_1c7,local_1c8);
  }
  log_message_default(DAT_180d91db0,"PC is running GeForceExperience version %s\n",puVar15);
  log_message_default(DAT_180d91db0,"PC is running GfeSDK version %d.%d\n",local_1cc,local_1ca);
  if (local_1d0 == 0x3e9) {
    pcVar7 = 
    "Compatible, but this application should update to a more recent GfeSDK to get latest features/bugfixes\n"
    ;
LAB_1801aa190:
    log_message_default(DAT_180d91db0,pcVar7);
  }
  else if (local_1d0 == 0x3ea) {
    pcVar7 = "Compatible, but the user should update to the latest version of GFE.\n";
    goto LAB_1801aa190;
  }
  puVar2 = (undefined8 *)*plVar5;
  *plVar5 = lVar13;
  if (puVar2 != (undefined8 *)0x0) {
    (**(code **)*puVar2)(puVar2,1);
  }
  ppppppppuVar9 = (undefined ********)local_1a8[1];
  ppppppppuVar11 = ppppppppuVar9;
  ppppppppuVar14 = (undefined ********)local_1a8;
  if (*(char *)((longlong)ppppppppuVar9 + 0x19) == '\0') {
    do {
      if (*(int *)((longlong)ppppppppuVar11 + 0x1c) < 1) {
        ppppppppuVar10 = (undefined ********)ppppppppuVar11[2];
      }
      else {
        ppppppppuVar10 = (undefined ********)*ppppppppuVar11;
        ppppppppuVar14 = ppppppppuVar11;
      }
      ppppppppuVar11 = ppppppppuVar10;
    } while (*(char *)((longlong)ppppppppuVar10 + 0x19) == '\0');
    if ((ppppppppuVar14 != (undefined ********)local_1a8) &&
       (*(int *)((longlong)ppppppppuVar14 + 0x1c) < 2)) {
      local_230[0] = 1;
      ppppppppuVar11 = (undefined ********)local_1a8;
      do {
        if (*(int *)((longlong)ppppppppuVar9 + 0x1c) < 1) {
          ppppppppuVar10 = (undefined ********)ppppppppuVar9[2];
        }
        else {
          ppppppppuVar10 = (undefined ********)*ppppppppuVar9;
          ppppppppuVar11 = ppppppppuVar9;
        }
        ppppppppuVar9 = ppppppppuVar10;
      } while (*(char *)((longlong)ppppppppuVar10 + 0x19) == '\0');
      if ((ppppppppuVar11 == (undefined ********)local_1a8) ||
         (1 < *(int *)((longlong)ppppppppuVar11 + 0x1c))) {
        local_228 = (longlong *)local_230;
        local_258 = FUN_1801ae830(&local_1a8,ppppppppuVar14,&local_228);
        FUN_1801ae880(&local_1a8,&local_198,ppppppppuVar11,local_258 + 0x1c);
        ppppppppuVar11 = (undefined ********)local_198;
      }
      *(undefined4 *)(plVar5 + 2) = *(undefined4 *)(ppppppppuVar11 + 4);
    }
  }
  pppppppuVar4 = local_1a8;
  local_248 = (undefined4 *)0x0;
  local_240 = (undefined4 *)0x0;
  local_238 = (undefined4 *)0x0;
  ppppppppuVar9 = (undefined ********)*local_1a8;
  puVar12 = (undefined4 *)0x0;
  while (ppppppppuVar9 != (undefined ********)pppppppuVar4) {
    if (*(int *)(ppppppppuVar9 + 4) == 1) {
      if (local_238 == puVar12) {
        vector_insert_4(&local_248);
        puVar12 = local_240;
      }
      else {
        *puVar12 = *(undefined4 *)((longlong)ppppppppuVar9 + 0x1c);
        local_240 = local_240 + 1;
        puVar12 = local_240;
      }
    }
    ppppppppuVar11 = (undefined ********)ppppppppuVar9[2];
    if (*(char *)((longlong)ppppppppuVar11 + 0x19) == '\0') {
      cVar1 = *(char *)((longlong)*ppppppppuVar11 + 0x19);
      ppppppppuVar9 = ppppppppuVar11;
      ppppppppuVar11 = (undefined ********)*ppppppppuVar11;
      while (cVar1 == '\0') {
        cVar1 = *(char *)((longlong)*ppppppppuVar11 + 0x19);
        ppppppppuVar9 = ppppppppuVar11;
        ppppppppuVar11 = (undefined ********)*ppppppppuVar11;
      }
    }
    else {
      cVar1 = *(char *)((longlong)ppppppppuVar9[1] + 0x19);
      ppppppppuVar14 = (undefined ********)ppppppppuVar9[1];
      ppppppppuVar11 = ppppppppuVar9;
      while ((ppppppppuVar9 = ppppppppuVar14, cVar1 == '\0' &&
             (ppppppppuVar11 == (undefined ********)ppppppppuVar9[2]))) {
        cVar1 = *(char *)((longlong)ppppppppuVar9[1] + 0x19);
        ppppppppuVar14 = (undefined ********)ppppppppuVar9[1];
        ppppppppuVar11 = ppppppppuVar9;
      }
    }
  }
  if (local_248 == puVar12) {
    nvg_highlights_dispatch_groups(plVar5,"en-US");
  }
  else {
    local_198 = &local_210;
    local_228 = plVar5;
    pcStack_220 = "en-US";
    local_210 = (undefined ******)
                std::
                _Func_impl_no_alloc<<lambda_cba78165e3ed64704e410e3e1f5b1909>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
                ::vftable;
    uStack_200 = 0x80aed9a4;
    uStack_1fc = 1;
    local_1d8 = (undefined ******)&local_210;
    local_208 = plVar5;
    (**(code **)(*(longlong *)*plVar5 + 0x10))((longlong *)*plVar5,&local_248,&local_210,0);
  }
  if (local_248 != (undefined4 *)0x0) {
    puVar12 = local_248;
    if ((0xfff < (ulonglong)(((longlong)local_238 - (longlong)local_248 >> 2) * 4)) &&
       (puVar12 = *(undefined4 **)(local_248 + -2),
       0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)puVar12)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(puVar12);
    local_248 = (undefined4 *)0x0;
    local_240 = (undefined4 *)0x0;
    local_238 = (undefined4 *)0x0;
  }
LAB_1801aa46e:
  pppppppuVar6 = local_1a8;
  local_198 = (undefined *******)&local_1a8;
  cVar1 = *(char *)((longlong)local_1a8[1] + 0x19);
  pppppppuVar4 = (undefined *******)local_1a8[1];
  while (cVar1 == '\0') {
    map_clear_nodes(&local_1a8,pppppppuVar4[2]);
    pppppppuVar3 = (undefined *******)*pppppppuVar4;
    free(pppppppuVar4);
    pppppppuVar4 = pppppppuVar3;
    cVar1 = *(char *)((longlong)pppppppuVar3 + 0x19);
  }
  local_1a8[1] = (undefined ******)pppppppuVar6;
  *local_1a8 = (undefined ******)pppppppuVar6;
  local_1a8[2] = (undefined ******)pppppppuVar6;
  local_1a0 = 0;
  free(local_1a8);
  basic_string_deallocate(&local_1c8);
  uVar16 = basic_string_deallocate(local_e8);
  local_198 = (undefined *******)local_138;
  if ((undefined ******)local_100 != (undefined ******)0x0) {
    uVar16 = (*(code *)(*local_100)[4])
                       (local_100,
                        CONCAT71((int7)((ulonglong)local_138 >> 8),
                                 (undefined ******)local_100 != local_138));
    local_100 = (undefined *****)0x0;
  }
  if (local_158 != 0) {
    deallocate(uVar16,local_158,local_148 - local_158 >> 2);
    local_158 = 0;
    uStack_150 = 0;
    local_148 = 0;
  }
  basic_string_deallocate(local_178);
  return;
}




/* gfesdk_manager_destruct @ 0x1801aa580 */

void gfesdk_manager_destruct(longlong param_1)

{
  longlong *plVar1;
  void *pvVar2;
  void *_Memory;
  
  basic_string_deallocate(param_1 + 0x90);
  plVar1 = *(longlong **)(param_1 + 0x78);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != (longlong *)(param_1 + 0x40));
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
  pvVar2 = *(void **)(param_1 + 0x20);
  if (pvVar2 != (void *)0x0) {
    _Memory = pvVar2;
    if ((0xfff < (ulonglong)((*(longlong *)(param_1 + 0x30) - (longlong)pvVar2 >> 2) * 4)) &&
       (_Memory = *(void **)((longlong)pvVar2 + -8),
       0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
  }
  basic_string_deallocate(param_1);
  return;
}




/* map_string_destruct @ 0x1801aa650 */

void map_string_destruct(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *_Memory;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  plVar1 = (longlong *)(param_1 + 0x28);
  lVar2 = *plVar1;
  lVar4 = lVar2;
  _Memory = *(longlong **)(lVar2 + 8);
  if (*(char *)((longlong)*(longlong **)(lVar2 + 8) + 0x19) == '\0') {
    do {
      map_clear_nodes(plVar1,_Memory[2],param_3,param_4,uVar5);
      plVar3 = (longlong *)*_Memory;
      free(_Memory);
      _Memory = plVar3;
    } while (*(char *)((longlong)plVar3 + 0x19) == '\0');
    lVar4 = *plVar1;
  }
  *(longlong *)(lVar4 + 8) = lVar2;
  *(longlong *)*plVar1 = lVar2;
  *(longlong *)(*plVar1 + 0x10) = lVar2;
  *(undefined8 *)(param_1 + 0x30) = 0;
  free((void *)*plVar1);
  basic_string_deallocate(param_1 + 8);
  return;
}




/* vector_destruct @ 0x1801aa700 */

void vector_destruct(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffffcU)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* locale_en_us_init @ 0x1801aa7c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void locale_en_us_init(undefined8 param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined **_Memory;
  undefined1 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStack_c8 [32];
  undefined ***local_a8;
  undefined8 local_a0;
  undefined8 *local_98;
  undefined1 local_90 [16];
  undefined8 local_80;
  ulonglong uStack_78;
  longlong *local_70;
  undefined8 local_68;
  undefined **local_60;
  longlong local_58;
  undefined8 local_50;
  ulonglong uStack_48;
  undefined ***local_28;
  ulonglong local_20;
  
  lVar2 = DAT_180d95e68;
  local_a0 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_98 = param_2;
  if (*(longlong *)(DAT_180d95e68 + 8) == 0) {
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
  }
  else {
    local_80 = _DAT_180b278a0;
    uStack_78 = _UNK_180b278a8;
    local_90[0] = 0;
    local_a8 = (undefined ***)&local_70;
    local_70 = (longlong *)0x0;
    local_68 = 0;
    local_70 = (longlong *)map_create_sentinel_60();
    puVar4 = &DAT_180a6d643;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      puVar4 = (undefined1 *)param_2[1];
    }
    lVar5 = -1;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (puVar4[lVar6] != '\0');
    basic_string_assign_grow(local_90);
    puVar4 = &DAT_180a6d643;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      puVar4 = (undefined1 *)param_2[1];
    }
    local_50 = _DAT_180b278a0;
    uStack_48 = _UNK_180b278a8;
    local_60 = (undefined **)((ulonglong)local_60 & 0xffffffffffffff00);
    basic_string_assign_grow(&local_60,"en-US",5);
    uVar3 = map_string_find_or_insert(&local_70,&local_60);
    do {
      lVar5 = lVar5 + 1;
    } while (puVar4[lVar5] != '\0');
    basic_string_assign_grow(uVar3,puVar4,lVar5);
    if (0xf < uStack_48) {
      _Memory = local_60;
      if ((0xfff < uStack_48 + 1) &&
         (_Memory = (undefined **)local_60[-1],
         0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    local_50 = _DAT_180b278a0;
    uStack_48 = _UNK_180b278a8;
    plVar1 = *(longlong **)(lVar2 + 8);
    local_a8 = &local_60;
    local_60 = std::
               _Func_impl_no_alloc<<lambda_76e2a8c9e1874457051abd8f092dd745>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
               ::vftable;
    local_58 = lVar2;
    local_28 = &local_60;
    (**(code **)(*plVar1 + 0x18))(plVar1,local_90,&local_60,0);
    plVar1 = local_70;
    local_a8 = (undefined ***)&local_70;
    map_clear_string_nodes(&local_70,local_70[1]);
    local_70[1] = (longlong)plVar1;
    *local_70 = (longlong)plVar1;
    local_70[2] = (longlong)plVar1;
    local_68 = 0;
    free(local_70);
    basic_string_deallocate(local_90);
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
  }
  *param_2 = rglString_base::vftable;
  return;
}




/* FUN_1801aaa20 @ 0x1801aaa20 */

void FUN_1801aaa20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)(param_1 + 0x20);
  lVar2 = *plVar1;
  map_clear_string_nodes(plVar1,*(undefined8 *)(lVar2 + 8),param_3,param_4,0xfffffffffffffffe);
  *(longlong *)(*plVar1 + 8) = lVar2;
  *(longlong *)*plVar1 = lVar2;
  *(longlong *)(*plVar1 + 0x10) = lVar2;
  *(undefined8 *)(param_1 + 0x28) = 0;
  free((void *)*plVar1);
  basic_string_deallocate(param_1);
  return;
}




/* gfesdk_request_two_strings @ 0x1801aaaa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void gfesdk_request_two_strings(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_e8 [32];
  undefined8 local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined ***local_b0;
  undefined **local_a8;
  longlong local_a0;
  undefined ***local_70;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [16];
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  lVar2 = DAT_180d95e68;
  local_c8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  local_c0 = param_2;
  local_b8 = param_3;
  if (*(longlong *)(DAT_180d95e68 + 8) == 0) {
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = rglString_base::vftable;
    *param_3 = rglVarString::vftable;
    if (param_3[1] != 0) {
      FUN_18074b280();
    }
    param_3[1] = 0;
    *(undefined4 *)(param_3 + 3) = 0;
  }
  else {
    local_58 = _DAT_180b278a0;
    uStack_50 = _UNK_180b278a8;
    local_68[0] = 0;
    local_38 = _DAT_180b278a0;
    uStack_30 = _UNK_180b278a8;
    local_48[0] = 0;
    puVar3 = &DAT_180a6d643;
    if ((undefined1 *)param_3[1] != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)param_3[1];
    }
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (puVar3[lVar5] != '\0');
    basic_string_assign_grow(local_68);
    puVar3 = &DAT_180a6d643;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)param_2[1];
    }
    do {
      lVar4 = lVar4 + 1;
    } while (puVar3[lVar4] != '\0');
    basic_string_assign_grow(local_48,puVar3,lVar4);
    plVar1 = *(longlong **)(lVar2 + 8);
    local_b0 = &local_a8;
    local_a8 = std::
               _Func_impl_no_alloc<<lambda_63fc29dc351a9e6de635191e0d7b0566>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
               ::vftable;
    local_a0 = lVar2;
    local_70 = &local_a8;
    (**(code **)(*plVar1 + 0x28))(plVar1,local_68,&local_a8,0);
    basic_string_deallocate(local_48);
    basic_string_deallocate(local_68);
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = rglString_base::vftable;
    *param_3 = rglVarString::vftable;
    if (param_3[1] != 0) {
      FUN_18074b280();
    }
    param_3[1] = 0;
    *(undefined4 *)(param_3 + 3) = 0;
  }
  *param_3 = rglString_base::vftable;
  return;
}




/* destruct_string_pair @ 0x1801aacb0 */

void destruct_string_pair(longlong param_1)

{
  basic_string_deallocate(param_1 + 0x20);
  basic_string_deallocate(param_1);
  return;
}




/* nvg_highlights_dispatch_two_strings @ 0x1801aace0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void nvg_highlights_dispatch_two_strings(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined ***local_d0;
  undefined **local_c8;
  longlong local_c0;
  undefined ***local_90;
  undefined1 local_88 [16];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 local_68 [16];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 local_44;
  ulonglong local_38;
  
  lVar2 = DAT_180d95e68;
  local_e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e0 = param_2;
  local_d8 = param_3;
  if (*(longlong *)(DAT_180d95e68 + 8) == 0) {
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = rglString_base::vftable;
    *param_3 = rglVarString::vftable;
    if (param_3[1] != 0) {
      FUN_18074b280();
    }
    param_3[1] = 0;
    *(undefined4 *)(param_3 + 3) = 0;
  }
  else {
    local_78 = _DAT_180b278a0;
    uStack_70 = _UNK_180b278a8;
    local_88[0] = 0;
    local_58 = _DAT_180b278a0;
    uStack_50 = _UNK_180b278a8;
    local_68[0] = 0;
    local_44 = param_5;
    puVar3 = &DAT_180a6d643;
    if ((undefined1 *)param_3[1] != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)param_3[1];
    }
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (puVar3[lVar5] != '\0');
    local_48 = param_4;
    basic_string_assign_grow(local_88);
    puVar3 = &DAT_180a6d643;
    if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
      puVar3 = (undefined1 *)param_2[1];
    }
    do {
      lVar4 = lVar4 + 1;
    } while (puVar3[lVar4] != '\0');
    basic_string_assign_grow(local_68,puVar3,lVar4);
    plVar1 = *(longlong **)(lVar2 + 8);
    local_d0 = &local_c8;
    local_c8 = std::
               _Func_impl_no_alloc<<lambda_00e085b20ba603ae61c2fb4e14b1095a>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
               ::vftable;
    local_c0 = lVar2;
    local_90 = &local_c8;
    (**(code **)(*plVar1 + 0x30))(plVar1,local_88,&local_c8,0);
    basic_string_deallocate(local_68);
    basic_string_deallocate(local_88);
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = rglString_base::vftable;
    *param_3 = rglVarString::vftable;
    if (param_3[1] != 0) {
      FUN_18074b280();
    }
    param_3[1] = 0;
    *(undefined4 *)(param_3 + 3) = 0;
  }
  *param_3 = rglString_base::vftable;
  return;
}




/* nvg_highlights_dispatch_string_array @ 0x1801aaec0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void nvg_highlights_dispatch_string_array(undefined8 param_1,longlong param_2,ulonglong param_3)

{
  longlong *plVar1;
  longlong lVar2;
  void *pvVar3;
  void *pvVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined1 auStack_b8 [32];
  void *local_98;
  void *pvStack_90;
  void *local_88;
  undefined ***local_80;
  undefined8 local_78;
  undefined **local_70;
  longlong local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined ***local_38;
  ulonglong local_30;
  
  lVar2 = DAT_180d95e68;
  local_78 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  if (*(longlong *)(DAT_180d95e68 + 8) != 0) {
    local_98 = (void *)0x0;
    pvStack_90 = (void *)0x0;
    uVar5 = 0;
    local_88 = (void *)0x0;
    if (param_3 != 0) {
      do {
        local_60 = 0;
        local_58 = 0xf;
        local_70 = (undefined **)((ulonglong)local_70 & 0xffffffffffffff00);
        local_50 = 0;
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(char *)(*(longlong *)(param_2 + uVar5 * 8) + lVar6) != '\0');
        basic_string_assign_grow(&local_70);
        pvVar4 = pvStack_90;
        if (local_88 == pvStack_90) {
          vector_insert_28_copy(&local_98,pvStack_90,&local_70);
        }
        else {
          local_80 = pvStack_90;
          FUN_1801af570(pvStack_90,&local_70);
          *(undefined4 *)((longlong)pvVar4 + 0x20) = (undefined4)local_50;
          *(undefined4 *)((longlong)pvVar4 + 0x24) = local_50._4_4_;
          pvStack_90 = (void *)((longlong)pvStack_90 + 0x28);
        }
        basic_string_deallocate(&local_70);
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_3);
    }
    plVar1 = *(longlong **)(lVar2 + 8);
    local_80 = &local_70;
    local_70 = std::
               _Func_impl_no_alloc<<lambda_d986c4973d6f7944e907d836afefa0f5>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
               ::vftable;
    local_68 = lVar2;
    local_38 = &local_70;
    (**(code **)(*plVar1 + 0x38))(plVar1,&local_98,&local_70,0);
    pvVar3 = pvStack_90;
    pvVar4 = local_98;
    if (local_98 != (void *)0x0) {
      for (; local_80 = pvVar4, pvVar4 != pvVar3; pvVar4 = (void *)((longlong)pvVar4 + 0x28)) {
        basic_string_deallocate(pvVar4);
      }
      pvVar4 = local_98;
      if ((0xfff < (ulonglong)((((longlong)local_88 - (longlong)local_98) / 0x28) * 0x28)) &&
         (pvVar4 = *(void **)((longlong)local_98 + -8),
         0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)pvVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar4);
    }
  }
  return;
}




/* locale_set_en_us @ 0x1801ab0d0 */

void locale_set_en_us(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined4 *_Dst;
  undefined4 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined8 *_Src;
  undefined8 *puVar10;
  longlong lVar11;
  undefined4 uStack_68;
  undefined4 uStack_64;
  uint uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  lVar2 = DAT_180d95e68;
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x88,8,3,0xfffffffffffffffe);
  memset((void *)((longlong)puVar3 + 0x14),0,0x74);
  *puVar3 = rglString_base::vftable;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  *puVar3 = rglVarString::vftable;
  puVar3[3] = 0;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  puVar6 = puVar3 + 4;
  *puVar6 = rglString_base::vftable;
  puVar3[5] = 0;
  *(undefined4 *)(puVar3 + 6) = 0;
  *puVar6 = rglVarString::vftable;
  puVar3[7] = 0;
  puVar3[5] = 0;
  *(undefined4 *)(puVar3 + 6) = 0;
  plVar1 = puVar3 + 0xd;
  *plVar1 = 0;
  puVar3[0xe] = 0;
  puVar3[0xf] = 0;
  *(undefined4 *)(puVar3 + 0x10) = 3;
  FUN_180722f70(puVar3,param_2);
  FUN_180722f70(puVar6,param_3);
  puVar9 = &DAT_180a6d643;
  if ((undefined1 *)puVar3[5] != (undefined1 *)0x0) {
    puVar9 = (undefined1 *)puVar3[5];
  }
  puVar6 = (undefined8 *)puVar3[0xe];
  lVar11 = 1;
  if (puVar6 < (undefined8 *)puVar3[0xf]) {
    puVar3[0xe] = puVar6 + 2;
    *puVar6 = "en-US";
    puVar6[1] = puVar9;
  }
  else {
    lVar5 = (longlong)puVar6 - *plVar1 >> 4;
    if ((lVar5 == 0) || (lVar11 = lVar5 * 2, lVar11 != 0)) {
      _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 << 4,*(undefined1 *)(puVar3 + 0x10));
      puVar6 = (undefined8 *)puVar3[0xe];
    }
    else {
      _Dst = (undefined4 *)0x0;
    }
    puVar10 = (undefined8 *)*plVar1;
    puVar4 = _Dst;
    if (puVar10 != puVar6) {
      pvVar7 = memmove(_Dst,puVar10,(longlong)puVar6 - (longlong)puVar10);
      puVar4 = (undefined4 *)
               ((longlong)pvVar7 + ((longlong)puVar6 - (longlong)puVar10 & 0xfffffffffffffff0U));
    }
    uStack_68 = SUB84(puVar9,0);
    uStack_64 = (undefined4)((ulonglong)puVar9 >> 0x20);
    *puVar4 = 0x80aed9a4;
    puVar4[1] = 1;
    puVar4[2] = uStack_68;
    puVar4[3] = uStack_64;
    if (*plVar1 != 0) {
      FUN_18074b280();
    }
    *plVar1 = (longlong)_Dst;
    puVar3[0xe] = puVar4 + 4;
    puVar3[0xf] = _Dst + lVar11 * 4;
  }
  lVar11 = 1;
  puVar6 = (undefined8 *)0x0;
  puVar9 = &DAT_180a6d643;
  if ((undefined1 *)puVar3[1] != (undefined1 *)0x0) {
    puVar9 = (undefined1 *)puVar3[1];
  }
  uStack_58 = CONCAT31(uStack_58._1_3_,1);
  lVar5 = *plVar1;
  puVar3[8] = puVar9;
  puVar3[9] = (ulonglong)uStack_58;
  uStack_48 = (undefined4)lVar5;
  uStack_44 = (undefined4)((ulonglong)lVar5 >> 0x20);
  *(undefined4 *)(puVar3 + 10) = 0;
  *(undefined4 *)((longlong)puVar3 + 0x54) = uStack_4c;
  *(undefined4 *)(puVar3 + 0xb) = uStack_48;
  *(undefined4 *)((longlong)puVar3 + 0x5c) = uStack_44;
  puVar3[0xc] = puVar3[0xe] - lVar5 >> 4;
  puVar10 = *(undefined8 **)(lVar2 + 0x20);
  if (puVar10 < *(undefined8 **)(lVar2 + 0x28)) {
    *(undefined8 **)(lVar2 + 0x20) = puVar10 + 1;
    *puVar10 = puVar3;
  }
  else {
    _Src = *(undefined8 **)(lVar2 + 0x18);
    lVar5 = (longlong)puVar10 - (longlong)_Src >> 3;
    if ((lVar5 == 0) || (lVar11 = lVar5 * 2, lVar11 != 0)) {
      puVar6 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 8,*(undefined1 *)(lVar2 + 0x30));
      puVar10 = *(undefined8 **)(lVar2 + 0x20);
      _Src = *(undefined8 **)(lVar2 + 0x18);
    }
    puVar8 = puVar6;
    if (_Src != puVar10) {
      pvVar7 = memmove(puVar6,_Src,(longlong)puVar10 - (longlong)_Src);
      puVar8 = (undefined8 *)((longlong)pvVar7 + ((longlong)puVar10 - (longlong)_Src >> 3) * 8);
    }
    *puVar8 = puVar3;
    if (*(longlong *)(lVar2 + 0x18) != 0) {
      FUN_18074b280();
    }
    *(undefined8 **)(lVar2 + 0x18) = puVar6;
    *(undefined8 **)(lVar2 + 0x20) = puVar8 + 1;
    *(undefined8 **)(lVar2 + 0x28) = puVar6 + lVar11;
  }
  nvg_highlights_dispatch_groups(lVar2,"en-US");
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  *param_3 = rglVarString::vftable;
  if (param_3[1] != 0) {
    FUN_18074b280();
  }
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 3) = 0;
  *param_3 = rglString_base::vftable;
  return;
}




/* locale_get_en_us @ 0x1801ab410 */

void locale_get_en_us(undefined8 param_1,undefined8 *param_2)

{
  longlong *_Src;
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong *plVar7;
  int iVar8;
  longlong *_Dst;
  longlong lVar9;
  
  lVar5 = DAT_180d95e68;
  _Dst = *(longlong **)(DAT_180d95e68 + 0x18);
  if (_Dst != *(longlong **)(DAT_180d95e68 + 0x20)) {
    iVar2 = *(int *)(param_2 + 2);
    do {
      puVar4 = (undefined8 *)*_Dst;
      iVar3 = *(int *)(puVar4 + 2);
      iVar8 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar6 = (byte *)puVar4[1];
          lVar9 = param_2[1] - (longlong)pbVar6;
          do {
            pbVar1 = pbVar6 + lVar9;
            iVar8 = (uint)*pbVar6 - (uint)*pbVar1;
            if (iVar8 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1801ab4ae:
        if (iVar8 == 0) {
          if (puVar4 != (undefined8 *)0x0) {
            if (puVar4[0xd] != 0) {
              FUN_18074b280();
            }
            puVar4[4] = rglVarString::vftable;
            if (puVar4[5] != 0) {
              FUN_18074b280();
            }
            puVar4[5] = 0;
            *(undefined4 *)(puVar4 + 7) = 0;
            puVar4[4] = rglString_base::vftable;
            *puVar4 = rglVarString::vftable;
            if (puVar4[1] != 0) {
              FUN_18074b280();
            }
            puVar4[1] = 0;
            *(undefined4 *)(puVar4 + 3) = 0;
            *puVar4 = rglString_base::vftable;
            FUN_18074b280(puVar4);
          }
          *_Dst = 0;
          _Src = _Dst + 1;
          plVar7 = *(longlong **)(lVar5 + 0x20);
          if (_Src < plVar7) {
            memmove(_Dst,_Src,(longlong)plVar7 - (longlong)_Src);
            plVar7 = *(longlong **)(lVar5 + 0x20);
          }
          *(longlong **)(lVar5 + 0x20) = plVar7 + -1;
          break;
        }
      }
      else if (iVar3 == 0) goto LAB_1801ab4ae;
      _Dst = _Dst + 1;
    } while (_Dst != *(longlong **)(DAT_180d95e68 + 0x20));
  }
  nvg_highlights_dispatch_groups(lVar5,"en-US");
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return;
}




/* nvg_highlights_dispatch_groups @ 0x1801ab5b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void nvg_highlights_dispatch_groups(undefined ***param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  undefined1 *puVar3;
  void *pvVar4;
  ulonglong uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 **ppuVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong _Size;
  ulonglong uVar15;
  undefined1 auStack_148 [32];
  undefined8 local_128;
  undefined8 **local_118;
  undefined8 **local_110;
  ulonglong local_108;
  undefined8 *local_100;
  undefined ***local_f8;
  undefined1 *local_f0;
  longlong local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  longlong *local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined8 local_b4;
  undefined8 *local_a8;
  undefined ***local_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  ulonglong local_88;
  ulonglong local_80;
  void *local_78;
  void *pvStack_70;
  void *local_68;
  undefined1 local_60 [16];
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_e0 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  plVar1 = (longlong *)*param_1;
  if ((plVar1 != (longlong *)0x0) &&
     (((longlong)param_1[4] - (longlong)param_1[3] & 0xfffffffffffffff8U) != 0)) {
    local_f8 = param_1;
    local_e8 = param_2;
    puVar7 = (undefined8 *)FUN_1809dc4f8(0x10);
    *puVar7 = GfeSDK::Highlights::vftable;
    *puVar7 = GfeSDK::HighlightsImpl::vftable;
    lVar13 = 0;
    local_100 = puVar7;
    if (plVar1 != (longlong *)0x0) {
      if ((undefined **)*plVar1 == GfeSDK::CoreImpl::vftable) {
        lVar13 = plVar1[1];
      }
      else {
        lVar13 = (*(code *)((undefined **)*plVar1)[4])(plVar1);
      }
    }
    puVar7[1] = lVar13;
    puVar11 = param_1[1];
    param_1[1] = (undefined **)puVar7;
    if (puVar11 != (undefined8 *)0x0) {
      (**(code **)*puVar11)(puVar11,1);
    }
    local_78 = (void *)0x0;
    pvStack_70 = (void *)0x0;
    local_68 = (void *)0x0;
    local_50 = 0;
    local_48 = 0xf;
    local_60[0] = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(char *)(param_2 + lVar13) != '\0');
    basic_string_assign_grow(local_60,param_2);
    for (ppuVar12 = (undefined8 **)param_1[3]; local_110 = ppuVar12,
        ppuVar12 != (undefined8 **)param_1[4]; ppuVar12 = ppuVar12 + 1) {
      local_c8 = 0;
      local_c0 = 0xf;
      local_d8 = (undefined **)((ulonglong)local_d8 & 0xffffffffffffff00);
      local_b8 = 1;
      local_b4 = 0;
      local_118 = &local_a8;
      local_a8 = (undefined8 *)0x0;
      local_a0 = (undefined ***)0x0;
      local_a8 = (undefined8 *)map_create_sentinel_60();
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(char *)(*(longlong *)((longlong)*ppuVar12 + 0x40) + lVar13) != '\0');
      basic_string_assign_grow(&local_d8);
      lVar13 = (longlong)*ppuVar12;
      local_b8 = *(undefined1 *)(lVar13 + 0x48);
      local_b4 = *(undefined8 *)(lVar13 + 0x4c);
      local_108 = 0;
      if (*(longlong *)(lVar13 + 0x60) != 0) {
        local_118 = (undefined8 **)0x0;
        do {
          lVar13 = *(longlong *)(*(longlong *)(lVar13 + 0x58) + 8 + (longlong)local_118);
          local_88 = 0;
          local_80 = 0xf;
          local_98 = 0;
          lVar14 = -1;
          do {
            lVar14 = lVar14 + 1;
          } while (*(char *)(param_2 + lVar14) != '\0');
          basic_string_assign_grow(&local_98,param_2);
          uVar15 = local_80;
          uVar5 = local_88;
          puVar7 = local_a8;
          if (*(char *)((longlong)local_a8[1] + 0x19) == '\0') {
            puVar3 = (undefined1 *)CONCAT71(uStack_97,local_98);
            puVar11 = (undefined8 *)local_a8[1];
            do {
              puVar8 = puVar11 + 4;
              puVar9 = &local_98;
              if (0xf < uVar15) {
                puVar9 = puVar3;
              }
              uVar2 = puVar11[6];
              if (0xf < (ulonglong)puVar11[7]) {
                puVar8 = (undefined8 *)*puVar8;
              }
              _Size = uVar2;
              if (uVar5 < uVar2) {
                _Size = uVar5;
              }
              iVar6 = memcmp(puVar8,puVar9,_Size);
              if (iVar6 == 0) {
                if (uVar2 < uVar5) goto LAB_1801ab862;
LAB_1801ab816:
                puVar8 = (undefined8 *)*puVar11;
                puVar7 = puVar11;
              }
              else {
                if (-1 < iVar6) goto LAB_1801ab816;
LAB_1801ab862:
                puVar8 = (undefined8 *)puVar11[2];
              }
              puVar11 = puVar8;
            } while (*(char *)((longlong)puVar8 + 0x19) == '\0');
            if (puVar7 == local_a8) goto LAB_1801ab86a;
            puVar11 = puVar7 + 4;
            uVar2 = puVar7[6];
            if (0xf < (ulonglong)puVar7[7]) {
              puVar11 = (undefined8 *)*puVar11;
            }
            puVar9 = &local_98;
            if (0xf < uVar15) {
              puVar9 = puVar3;
            }
            uVar15 = uVar5;
            if (uVar2 < uVar5) {
              uVar15 = uVar2;
            }
            iVar6 = memcmp(puVar9,puVar11,uVar15);
            if (iVar6 == 0) {
              if (uVar5 < uVar2) goto LAB_1801ab86a;
            }
            else if (iVar6 < 0) goto LAB_1801ab86a;
          }
          else {
LAB_1801ab86a:
            local_f0 = &local_98;
            local_128 = FUN_1801ae350(&local_a8);
            FUN_1801ae3e0(&local_a8,&local_100,puVar7);
            puVar7 = local_100;
          }
          lVar14 = -1;
          do {
            lVar14 = lVar14 + 1;
          } while (*(char *)(lVar14 + lVar13) != '\0');
          basic_string_assign_grow(puVar7 + 8,lVar13);
          if (0xf < local_80) {
            pvVar4 = (void *)CONCAT71(uStack_97,local_98);
            pvVar10 = pvVar4;
            if ((0xfff < local_80 + 1) &&
               (pvVar10 = *(void **)((longlong)pvVar4 + -8),
               0x1f < (ulonglong)((longlong)pvVar4 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
              _invalid_parameter_noinfo_noreturn();
            }
            free(pvVar10);
          }
          local_88 = 0;
          local_80 = 0xf;
          local_98 = 0;
          local_108 = local_108 + 1;
          local_118 = local_118 + 2;
          lVar13 = (longlong)*local_110;
          param_2 = local_e8;
          ppuVar12 = local_110;
          param_1 = local_f8;
        } while (local_108 < *(ulonglong *)(lVar13 + 0x60));
      }
      if (local_68 == pvStack_70) {
        vector_insert_64(&local_78,pvStack_70,&local_d8);
      }
      else {
        group_entry_copy_construct();
        pvStack_70 = (void *)((longlong)pvStack_70 + 0x40);
      }
      puVar7 = local_a8;
      local_110 = &local_a8;
      map_clear_string_nodes(&local_a8,local_a8[1]);
      local_a8[1] = puVar7;
      *local_a8 = puVar7;
      local_a8[2] = puVar7;
      local_a0 = (undefined ***)0x0;
      free(local_a8);
      basic_string_deallocate(&local_d8);
    }
    local_f8 = &local_d8;
    local_d8 = std::
               _Func_impl_no_alloc<<lambda_4578aa03a9f6688eb3019edec33167d9>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
               ::vftable;
    local_a0 = &local_d8;
    local_d0 = (longlong *)param_1;
    (**(code **)((longlong)*param_1[1] + 8))(param_1[1],&local_78,&local_d8,0);
    basic_string_deallocate(local_60);
    pvVar4 = pvStack_70;
    pvVar10 = local_78;
    if (local_78 != (void *)0x0) {
      for (; pvVar10 != pvVar4; pvVar10 = (void *)((longlong)pvVar10 + 0x40)) {
        destruct_highlight_group_entry(pvVar10);
      }
      pvVar10 = local_78;
      if ((0xfff < ((longlong)local_68 - (longlong)local_78 & 0xffffffffffffffc0U)) &&
         (pvVar10 = *(void **)((longlong)local_78 + -8),
         0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(pvVar10);
    }
  }
  return;
}




/* destruct_highlight_group_vector @ 0x1801abac0 */

void destruct_highlight_group_vector(longlong *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  basic_string_deallocate(param_1 + 3);
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    if (pvVar1 != pvVar2) {
      do {
        destruct_highlight_group_entry(pvVar1);
        pvVar1 = (void *)((longlong)pvVar1 + 0x40);
      } while (pvVar1 != pvVar2);
      pvVar1 = (void *)*param_1;
    }
    pvVar2 = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xffffffffffffffc0U)) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* destruct_highlight_group_entry @ 0x1801abb70 */

void destruct_highlight_group_entry(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)(param_1 + 0x30);
  lVar2 = *plVar1;
  map_clear_string_nodes(plVar1,*(undefined8 *)(lVar2 + 8),param_3,param_4,0xfffffffffffffffe);
  *(longlong *)(*plVar1 + 8) = lVar2;
  *(longlong *)*plVar1 = lVar2;
  *(longlong *)(*plVar1 + 0x10) = lVar2;
  *(undefined8 *)(param_1 + 0x38) = 0;
  free((void *)*plVar1);
  basic_string_deallocate(param_1);
  return;
}




/* destruct_callback_holder @ 0x1801abbf0 */

void destruct_callback_holder(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *_Memory;
  longlong *plVar1;
  
  _Memory = (longlong *)*param_1;
  if (_Memory != (longlong *)0x0) {
    plVar1 = (longlong *)_Memory[7];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != _Memory,param_3,param_4,0xfffffffffffffffe);
      _Memory[7] = 0;
    }
    free(_Memory);
    return;
  }
  return;
}




/* vector_deallocate_16 @ 0x1801abc50 */

void vector_deallocate_16(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffff0U)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* vector_deallocate_18 @ 0x1801abcc0 */

void vector_deallocate_18(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  void *_Memory;
  
  if (*param_1 != 0) {
    destroy_vector_array_18(*param_1,param_1[1],param_3,param_4,0xfffffffffffffffe);
    pvVar1 = (void *)*param_1;
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar1) / 0x18) * 0x18)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* vector_deallocate_28 @ 0x1801abd60 */

void vector_deallocate_28(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar1) / 0x28) * 0x28)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* release_nvg_callback @ 0x1801abdf0 */

void release_nvg_callback(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)param_1[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_1);
    param_1[7] = 0;
  }
  return;
}




/* destruct_string_vector_28 @ 0x1801abe20 */

void destruct_string_vector_28(longlong *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    if (pvVar1 != pvVar2) {
      do {
        basic_string_deallocate(pvVar1);
        pvVar1 = (void *)((longlong)pvVar1 + 0x28);
      } while (pvVar1 != pvVar2);
      pvVar1 = (void *)*param_1;
    }
    pvVar2 = pvVar1;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar1) / 0x28) * 0x28)) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* destruct_group_vector_entries @ 0x1801abef0 */

void destruct_group_vector_entries(longlong *param_1)

{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[1];
    if (pvVar1 != pvVar2) {
      do {
        destruct_highlight_group_entry(pvVar1);
        pvVar1 = (void *)((longlong)pvVar1 + 0x40);
      } while (pvVar1 != pvVar2);
      pvVar1 = (void *)*param_1;
    }
    pvVar2 = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xffffffffffffffc0U)) &&
       (pvVar2 = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)pvVar2)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar2);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* destruct_map_with_sentinel @ 0x1801abf90 */

void destruct_map_with_sentinel(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  map_clear_string_nodes(param_1,*(undefined8 *)(lVar1 + 8),param_3,param_4,0xfffffffffffffffe);
  *(longlong *)(*param_1 + 8) = lVar1;
  *(longlong *)*param_1 = lVar1;
  *(longlong *)(*param_1 + 0x10) = lVar1;
  param_1[1] = 0;
  free((void *)*param_1);
  return;
}




/* vector_deallocate_8 @ 0x1801abff0 */

void vector_deallocate_8(longlong *param_1)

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
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* destruct_callback_holder_2 @ 0x1801ac060 */

void destruct_callback_holder_2(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *_Memory;
  longlong *plVar1;
  
  _Memory = (longlong *)*param_1;
  if (_Memory == (longlong *)0x0) {
    return;
  }
  if (_Memory != (longlong *)0x0) {
    plVar1 = (longlong *)_Memory[7];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x20))
                (plVar1,CONCAT71((int7)((ulonglong)_Memory >> 8),plVar1 != _Memory),param_3,param_4,
                 0xfffffffffffffffe);
      _Memory[7] = 0;
    }
    free(_Memory);
  }
  return;
}




/* destruct_map_nodes_20 @ 0x1801ac070 */

void destruct_map_nodes_20(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *_Memory;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  lVar1 = *param_1;
  _Memory = *(longlong **)(lVar1 + 8);
  lVar3 = lVar1;
  if (*(char *)((longlong)_Memory + 0x19) == '\0') {
    do {
      map_clear_nodes(param_1,_Memory[2],param_3,param_4,uVar4);
      plVar2 = (longlong *)*_Memory;
      free(_Memory);
      _Memory = plVar2;
    } while (*(char *)((longlong)plVar2 + 0x19) == '\0');
    lVar3 = *param_1;
  }
  *(longlong *)(lVar3 + 8) = lVar1;
  *(longlong *)*param_1 = lVar1;
  *(longlong *)(*param_1 + 0x10) = lVar1;
  param_1[1] = 0;
  free((void *)*param_1);
  return;
}




/* map_string_find_or_insert @ 0x1801ac120 */

undefined8 * map_string_find_or_insert(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *_Buf2;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulonglong _Size;
  ulonglong uVar9;
  longlong local_res18 [2];
  
  puVar6 = (undefined8 *)*param_1;
  puVar7 = puVar6;
  if (*(char *)((longlong)puVar6[1] + 0x19) == '\0') {
    uVar1 = param_2[2];
    uVar2 = param_2[3];
    puVar8 = (undefined8 *)puVar6[1];
    do {
      puVar5 = puVar8 + 4;
      _Buf2 = param_2;
      if (0xf < uVar2) {
        _Buf2 = (undefined8 *)*param_2;
      }
      uVar9 = puVar8[6];
      if (0xf < (ulonglong)puVar8[7]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      _Size = uVar9;
      if (uVar1 < uVar9) {
        _Size = uVar1;
      }
      iVar3 = memcmp(puVar5,_Buf2,_Size);
      if (iVar3 == 0) {
        if (uVar9 < uVar1) goto LAB_1801ac244;
LAB_1801ac19e:
        puVar5 = (undefined8 *)*puVar8;
        puVar7 = puVar8;
      }
      else {
        if (-1 < iVar3) goto LAB_1801ac19e;
LAB_1801ac244:
        puVar5 = (undefined8 *)puVar8[2];
      }
      puVar8 = puVar5;
    } while (*(char *)((longlong)puVar5 + 0x19) == '\0');
  }
  if (puVar7 != puVar6) {
    puVar6 = puVar7 + 4;
    uVar1 = puVar7[6];
    if (0xf < (ulonglong)puVar7[7]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    uVar2 = param_2[2];
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    uVar9 = uVar2;
    if (uVar1 < uVar2) {
      uVar9 = uVar1;
    }
    iVar3 = memcmp(param_2,puVar6,uVar9);
    if (iVar3 == 0) {
      if (uVar1 <= uVar2) {
LAB_1801ac24f:
        return puVar7 + 8;
      }
    }
    else if (-1 < iVar3) goto LAB_1801ac24f;
  }
  lVar4 = FUN_1801ae350(param_1);
  FUN_1801ae3e0(param_1,local_res18,puVar7,lVar4 + 0x20,lVar4);
  return (undefined8 *)(local_res18[0] + 0x40);
}




/* vector_deallocate_4 @ 0x1801ac260 */

void vector_deallocate_4(longlong *param_1)

{
  void *pvVar1;
  void *_Memory;
  
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    _Memory = pvVar1;
    if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffffcU)) &&
       (_Memory = *(void **)((longlong)pvVar1 + -8),
       0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}




/* deallocate_raw @ 0x1801ac2d0 */

void deallocate_raw(undefined8 *param_1)

{
  free((void *)*param_1);
  return;
}




/* clear_map_keep_sentinel @ 0x1801ac2f0 */

void clear_map_keep_sentinel(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  map_clear_string_nodes(param_1,*(undefined8 *)(lVar1 + 8),param_3,param_4,0xfffffffffffffffe);
  *(longlong *)(*param_1 + 8) = lVar1;
  *(longlong *)*param_1 = lVar1;
  *(longlong *)(*param_1 + 0x10) = lVar1;
  param_1[1] = 0;
  return;
}




/* destruct_callback_holder_ptr @ 0x1801ac340 */

void destruct_callback_holder_ptr(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  if (param_2 != (longlong *)0x0) {
    plVar1 = (longlong *)param_2[7];
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2,param_3,param_4,0xfffffffffffffffe);
      param_2[7] = 0;
    }
    free(param_2);
  }
  return;
}




/* deallocate_raw_2 @ 0x1801ac3a0 */

void deallocate_raw_2(undefined8 *param_1)

{
  free((void *)*param_1);
  return;
}




/* move_nvg_callback @ 0x1801ac3c0 */

void move_nvg_callback(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    if (plVar1 == param_2) {
      uVar2 = (**(code **)(*plVar1 + 8))(plVar1,param_1);
      *(undefined8 *)(param_1 + 0x38) = uVar2;
      plVar1 = (longlong *)param_2[7];
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x20))(plVar1,plVar1 != param_2);
        param_2[7] = 0;
        return;
      }
    }
    else {
      *(longlong **)(param_1 + 0x38) = plVar1;
      param_2[7] = 0;
    }
  }
  return;
}




/* deallocate_array_16 @ 0x1801ac430 */

void deallocate_array_16(undefined8 param_1,void *param_2,longlong param_3)

{
  void *_Memory;
  
  _Memory = param_2;
  if ((0xfff < (ulonglong)(param_3 << 4)) &&
     (_Memory = *(void **)((longlong)param_2 + -8),
     0x1f < (ulonglong)((longlong)param_2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return;
}




/* vector_destroy_range_wrapper @ 0x1801ac480 */

void vector_destroy_range_wrapper(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  destroy_vector_array_18(param_2,param_3);
  return;
}




/* deallocate @ 0x1801ac490 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __cdecl std::allocator<struct `protected: int __cdecl GSI1::readHash(unsigned
   short,long,long) __ptr64'::`2'::FileSymbolInfo>::deallocate(struct `protected: int __cdecl
   GSI1::readHash(unsigned short,long,long) __ptr64'::`2'::FileSymbolInfo * __ptr64 const,unsigned
   __int64) __ptr64
    public: void __cdecl std::allocator<struct GSISymbolEntry>::deallocate(struct GSISymbolEntry *
   __ptr64 const,unsigned __int64) __ptr64
   
   Library: Visual Studio 2019 Release */

void deallocate(undefined8 param_1,void *param_2,longlong param_3)

{
  void *_Memory;
  
  _Memory = param_2;
  if ((0xfff < (ulonglong)(param_3 * 0x18)) &&
     (_Memory = *(void **)((longlong)param_2 + -8),
     0x1f < (ulonglong)((longlong)param_2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return;
}




/* deallocate @ 0x1801ac4e0 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __cdecl std::allocator<struct `protected: int __cdecl GSI1::readHash(unsigned
   short,long,long) __ptr64'::`2'::FileSymbolInfo>::deallocate(struct `protected: int __cdecl
   GSI1::readHash(unsigned short,long,long) __ptr64'::`2'::FileSymbolInfo * __ptr64 const,unsigned
   __int64) __ptr64
    public: void __cdecl std::allocator<struct GSISymbolEntry>::deallocate(struct GSISymbolEntry *
   __ptr64 const,unsigned __int64) __ptr64
   
   Library: Visual Studio 2019 Release */

void deallocate(undefined8 param_1,void *param_2,longlong param_3)

{
  void *_Memory;
  
  _Memory = param_2;
  if ((0xfff < (ulonglong)(param_3 * 0x28)) &&
     (_Memory = *(void **)((longlong)param_2 + -8),
     0x1f < (ulonglong)((longlong)param_2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return;
}




/* destroy_string_range_28 @ 0x1801ac530 */

void destroy_string_range_28(undefined8 param_1,longlong param_2,longlong param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x28) {
    basic_string_deallocate(param_2);
  }
  return;
}




/* destroy_group_range_40 @ 0x1801ac580 */

void destroy_group_range_40(undefined8 param_1,longlong param_2,longlong param_3)

{
  for (; param_2 != param_3; param_2 = param_2 + 0x40) {
    destruct_highlight_group_entry(param_2);
  }
  return;
}




/* deallocate_array_64 @ 0x1801ac5c0 */

void deallocate_array_64(undefined8 param_1,void *param_2,longlong param_3)

{
  void *_Memory;
  
  _Memory = param_2;
  if ((0xfff < (ulonglong)(param_3 << 6)) &&
     (_Memory = *(void **)((longlong)param_2 + -8),
     0x1f < (ulonglong)((longlong)param_2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return;
}




/* deallocate @ 0x1801ac610 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __cdecl std::_Parallelism_allocator<unsigned __int64>::deallocate(unsigned __int64
   * __ptr64 const,unsigned __int64) __ptr64
    public: void __cdecl std::allocator<struct CHN * __ptr64>::deallocate(struct CHN * __ptr64 *
   __ptr64 const,unsigned __int64) __ptr64
    public: void __cdecl std::allocator<struct `void __cdecl
   phmap::container_internal::Deallocate<8,class std::allocator<struct std::pair<unsigned long const
   ,struct TPI1::PRECEX * __ptr64> > >(class std::allocator<struct std::pair<unsigned long const
   ,struct TPI1::PRECEX * __ptr64> > * __ptr64,void * __ptr64,unsigned
   __int64)'::`2'::M>::deallocate(struct `void __cdecl phmap::container_internal::Deallocate<8,class
   std::allocator<struct std::pair<unsigned long const ,struct TPI1::PRECEX * __ptr64> > >(class
   std::allocator<struct std::pair<unsigned long const ,struct TPI1::PRECEX * __ptr64> > *
   __ptr64,void * __ptr64,unsigned __int64)'::`2'::M * __ptr64 const,unsigned __int64) __ptr64
    public: void __cdecl std::allocator<struct `void __cdecl
   phmap::container_internal::Deallocate<8,class std::allocator<struct std::pair<unsigned long const
   ,struct TYPTYPE * __ptr64> > >(class std::allocator<struct std::pair<unsigned long const ,struct
   TYPTYPE * __ptr64> > * __ptr64,void * __ptr64,unsigned __int64)'::`2'::M>::deallocate(struct
   `void __cdecl phmap::container_internal::Deallocate<8,class std::allocator<struct
   std::pair<unsigned long const ,struct TYPTYPE * __ptr64> > >(class std::allocator<struct
   std::pair<unsigned long const ,struct TYPTYPE * __ptr64> > * __ptr64,void * __ptr64,unsigned
   __int64)'::`2'::M * __ptr64 const,unsigned __int64) __ptr64
     16 names - too many to list
   
   Library: Visual Studio 2019 Release */

void deallocate(undefined8 param_1,void *param_2,longlong param_3)

{
  void *_Memory;
  
  _Memory = param_2;
  if ((0xfff < (ulonglong)(param_3 * 8)) &&
     (_Memory = *(void **)((longlong)param_2 + -8),
     0x1f < (ulonglong)((longlong)param_2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return;
}




/* deallocate @ 0x1801ac660 */

/* Library Function - Multiple Matches With Same Base Name
    public: void __cdecl std::allocator<struct `void __cdecl
   phmap::container_internal::Deallocate<4,class std::allocator<unsigned long> >(class
   std::allocator<unsigned long> * __ptr64,void * __ptr64,unsigned
   __int64)'::`2'::M>::deallocate(struct `void __cdecl phmap::container_internal::Deallocate<4,class
   std::allocator<unsigned long> >(class std::allocator<unsigned long> * __ptr64,void *
   __ptr64,unsigned __int64)'::`2'::M * __ptr64 const,unsigned __int64) __ptr64
    public: void __cdecl std::allocator<struct `void __cdecl
   phmap::container_internal::Deallocate<4,class std::allocator<struct std::pair<unsigned long const
   ,unsigned long> > >(class std::allocator<struct std::pair<unsigned long const ,unsigned long> > *
   __ptr64,void * __ptr64,unsigned __int64)'::`2'::M>::deallocate(struct `void __cdecl
   phmap::container_internal::Deallocate<4,class std::allocator<struct std::pair<unsigned long const
   ,unsigned long> > >(class std::allocator<struct std::pair<unsigned long const ,unsigned long> > *
   __ptr64,void * __ptr64,unsigned __int64)'::`2'::M * __ptr64 const,unsigned __int64) __ptr64
    public: static void __cdecl phmap::allocator_traits<class std::allocator<struct `void __cdecl
   phmap::container_internal::Deallocate<4,class std::allocator<unsigned long> >(class
   std::allocator<unsigned long> * __ptr64,void * __ptr64,unsigned __int64)'::`2'::M>
   >::deallocate(class std::allocator<struct `void __cdecl
   phmap::container_internal::Deallocate<4,class std::allocator<unsigned long> >(class
   std::allocator<unsigned long> * __ptr64,void * __ptr64,unsigned __int64)'::`2'::M> &
   __ptr64,struct `void __cdecl phmap::container_internal::Deallocate<4,class
   std::allocator<unsigned long> >(class std::allocator<unsigned long> * __ptr64,void *
   __ptr64,unsigned __int64)'::`2'::M * __ptr64,unsigned __int64)
   
   Library: Visual Studio 2019 Release */

void deallocate(undefined8 param_1,void *param_2,longlong param_3)

{
  void *_Memory;
  
  _Memory = param_2;
  if ((0xfff < (ulonglong)(param_3 * 4)) &&
     (_Memory = *(void **)((longlong)param_2 + -8),
     0x1f < (ulonglong)((longlong)param_2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
    _invalid_parameter_noinfo_noreturn();
  }
  free(_Memory);
  return;
}




/* map_create_sentinel_60 @ 0x1801ac6b0 */

void map_create_sentinel_60(void)

{
  longlong lVar1;
  
  lVar1 = allocate_aligned_32(0x60);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar1;
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  return;
}




/* map_clear_string_nodes @ 0x1801ac6f0 */

void map_clear_string_nodes(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong *plVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  cVar1 = *(char *)((longlong)param_2 + 0x19);
  while (cVar1 == '\0') {
    map_clear_string_nodes(param_1,param_2[2],param_3,param_4,uVar3);
    plVar2 = (longlong *)*param_2;
    basic_string_deallocate(param_2 + 8);
    basic_string_deallocate(param_2 + 4);
    free(param_2);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}




/* map_create_sentinel_28 @ 0x1801ac780 */

void map_create_sentinel_28(void)

{
  longlong lVar1;
  
  lVar1 = allocate_aligned_32(0x28);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar1;
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  return;
}




/* map_clear_nodes @ 0x1801ac7c0 */

void map_clear_nodes(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  
  cVar1 = *(char *)((longlong)param_2 + 0x19);
  while (cVar1 == '\0') {
    map_clear_nodes(param_1,param_2[2]);
    plVar2 = (longlong *)*param_2;
    free(param_2);
    param_2 = plVar2;
    cVar1 = *(char *)((longlong)plVar2 + 0x19);
  }
  return;
}




/* free_ptr @ 0x1801ac820 */

void free_ptr(undefined8 param_1,void *param_2)

{
  free(param_2);
  return;
}




/* free_ptr_2 @ 0x1801ac830 */

void free_ptr_2(undefined8 param_1,void *param_2)

{
  free(param_2);
  return;
}




/* nvg_register_notification_callback @ 0x1801ac840 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001801ac8b3) */
/* WARNING: Removing unreachable block (ram,0x0001801ac8bc) */
/* WARNING: Removing unreachable block (ram,0x0001801ac908) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

longlong nvg_register_notification_callback(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined **local_98;
  undefined8 local_90;
  undefined1 local_88;
  undefined1 local_87;
  undefined8 local_80;
  undefined ***local_60;
  longlong local_58 [7];
  longlong *local_20;
  ulonglong local_18;
  
  local_a8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_90 = *param_2;
  local_88 = *(undefined1 *)(param_2 + 1);
  local_87 = *(undefined1 *)((longlong)param_2 + 9);
  local_80 = param_2[2];
  local_98 = std::
             _Func_impl_no_alloc<std::_Binder<std::_Unforced,void_(__cdecl_rglHighlights::*)(GfeSDK::NVGSDK_NotificationType,GfeSDK::NotificationBase_const&___ptr64)___ptr64,rglHighlights*___ptr64,std::_Ph<1>_const&___ptr64,std::_Ph<2>_const&___ptr64>,void,GfeSDK::NVGSDK_NotificationType,GfeSDK::NotificationBase_const&___ptr64>
             ::vftable;
  local_60 = &local_98;
  local_20 = (longlong *)0x0;
  if ((local_60 != (undefined ***)0x0) &&
     (local_20 = (longlong *)
                 (*(code *)std::
                           _Func_impl_no_alloc<std::_Binder<std::_Unforced,void_(__cdecl_rglHighlights::*)(GfeSDK::NVGSDK_NotificationType,GfeSDK::NotificationBase_const&___ptr64)___ptr64,rglHighlights*___ptr64,std::_Ph<1>_const&___ptr64,std::_Ph<2>_const&___ptr64>,void,GfeSDK::NVGSDK_NotificationType,GfeSDK::NotificationBase_const&___ptr64>
                           ::vftable[1])(local_60,local_58), local_60 != (undefined ***)0x0)) {
    (*(code *)(*local_60)[4])
              (local_60,CONCAT71((int7)((ulonglong)&local_98 >> 8),local_60 != &local_98));
    local_60 = (undefined ***)0x0;
  }
  move_nvg_callback(&local_98,param_1);
  if (local_20 != (longlong *)0x0) {
    if (local_20 == local_58) {
      uVar1 = (**(code **)(*local_20 + 8))(local_20,param_1);
      *(undefined8 *)(param_1 + 0x38) = uVar1;
      if (local_20 == (longlong *)0x0) goto LAB_1801ac95e;
      (**(code **)(*local_20 + 0x20))
                (local_20,CONCAT71((int7)((ulonglong)local_58 >> 8),local_20 != local_58));
    }
    else {
      *(longlong **)(param_1 + 0x38) = local_20;
    }
    local_20 = (longlong *)0x0;
  }
LAB_1801ac95e:
  if (local_20 != (longlong *)0x0) {
    (**(code **)(*local_20 + 0x20))
              (local_20,CONCAT71((int7)((ulonglong)local_58 >> 8),local_20 != local_58));
    local_20 = (longlong *)0x0;
  }
  if (local_60 != (undefined ***)0x0) {
    (*(code *)(*local_60)[4])(local_60,local_60 != &local_98);
  }
  return param_1;
}




/* FUN_1801ac9c0 @ 0x1801ac9c0 */

undefined4 * FUN_1801ac9c0(longlong *param_1,void *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined4 *_Dst;
  ulonglong uVar5;
  undefined4 *_Dst_00;
  void *pvVar6;
  longlong lVar7;
  ulonglong uVar8;
  void *pvVar9;
  size_t _Size;
  longlong lVar10;
  undefined4 *puVar11;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  undefined4 *local_res20;
  
  lVar10 = *param_1;
  lVar7 = param_1[1] - lVar10 >> 4;
  if (lVar7 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar8 = lVar7 + 1;
  uVar5 = param_1[2] - lVar10 >> 4;
  uVar4 = uVar8;
  if ((uVar5 <= 0xfffffffffffffff - (uVar5 >> 1)) && (uVar4 = (uVar5 >> 1) + uVar5, uVar4 < uVar8))
  {
    uVar4 = uVar8;
  }
  lVar7 = uVar4 * 0x10;
  if (0xfffffffffffffff < uVar4) {
    lVar7 = -1;
  }
  local_res10 = uVar4;
  _Dst = (undefined4 *)allocate_aligned_32(lVar7);
  puVar11 = (undefined4 *)(((longlong)param_2 - lVar10 & 0xfffffffffffffff0U) + (longlong)_Dst);
  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  *puVar11 = *param_3;
  puVar11[1] = uVar1;
  puVar11[2] = uVar2;
  puVar11[3] = uVar3;
  pvVar9 = (void *)param_1[1];
  pvVar6 = (void *)*param_1;
  local_res20 = _Dst;
  FUN_1801ae220(local_res8);
  if (param_2 == pvVar9) {
    _Size = (longlong)pvVar9 - (longlong)pvVar6;
    _Dst_00 = _Dst;
    param_2 = pvVar6;
  }
  else {
    memmove(_Dst,pvVar6,(longlong)param_2 - (longlong)pvVar6);
    lVar10 = param_1[1];
    FUN_1801ae220(local_res8);
    _Size = lVar10 - (longlong)param_2;
    _Dst_00 = puVar11 + 4;
  }
  memmove(_Dst_00,param_2,_Size);
  pvVar9 = (void *)*param_1;
  if (pvVar9 != (void *)0x0) {
    pvVar6 = pvVar9;
    if ((0xfff < (param_1[2] - (longlong)pvVar9 & 0xfffffffffffffff0U)) &&
       (pvVar6 = *(void **)((longlong)pvVar9 + -8),
       0x1f < (ulonglong)((longlong)pvVar9 + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar6);
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(_Dst + uVar8 * 4);
  param_1[2] = (longlong)(_Dst + uVar4 * 4);
  return puVar11;
}




/* vector_insert_18 @ 0x1801acb30 */

undefined8 * vector_insert_18(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  void *_Memory;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  
  uVar13 = 0xfffffffffffffffe;
  lVar9 = *param_1;
  lVar7 = (param_2 - lVar9) / 6 + (param_2 - lVar9 >> 0x3f);
  lVar6 = (param_1[1] - lVar9) / 0x18;
  if (lVar6 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar6 + 1;
  uVar4 = (param_1[2] - lVar9) / 0x18;
  uVar8 = uVar1;
  if ((uVar4 <= 0xaaaaaaaaaaaaaaa - (uVar4 >> 1)) && (uVar8 = uVar4 + (uVar4 >> 1), uVar8 < uVar1))
  {
    uVar8 = uVar1;
  }
  puVar5 = (undefined8 *)allocate_aligned_32();
  puVar2 = puVar5 + ((lVar7 >> 2) - (lVar7 >> 0x3f)) * 3;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = *param_3;
  puVar2[1] = param_3[1];
  puVar2[2] = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  lVar9 = param_1[1];
  lVar6 = *param_1;
  puVar10 = puVar5;
  puVar11 = puVar2;
  puVar12 = puVar5;
  if (param_2 != lVar9) {
    move_elements_18(*param_1,param_2,puVar5,param_1,puVar2,puVar5,uVar13);
    lVar9 = param_1[1];
    lVar6 = param_2;
    puVar10 = puVar2 + 3;
    puVar11 = puVar5;
  }
  move_elements_18(lVar6,lVar9,puVar10,param_1,puVar11,puVar12,uVar13);
  if (*param_1 != 0) {
    destroy_vector_array_18(*param_1,param_1[1]);
    pvVar3 = (void *)*param_1;
    _Memory = pvVar3;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar3) / 0x18) * 0x18)) &&
       (_Memory = *(void **)((longlong)pvVar3 + -8),
       0x1f < (ulonglong)((longlong)pvVar3 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)puVar5;
  param_1[1] = (longlong)(puVar5 + uVar1 * 3);
  param_1[2] = (longlong)(puVar5 + uVar8 * 3);
  return puVar2;
}




/* vector_insert_28 @ 0x1801acd50 */

undefined8 * vector_insert_28(longlong *param_1,void *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 *_Dst;
  longlong lVar8;
  undefined8 *_Dst_00;
  ulonglong uVar9;
  void *pvVar10;
  void *pvVar11;
  size_t _Size;
  longlong lVar12;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  undefined8 *local_res20;
  
  lVar12 = *param_1;
  lVar8 = (param_1[1] - lVar12) / 0x28;
  if (lVar8 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar8 + 1;
  uVar3 = (param_1[2] - lVar12) / 0x28;
  uVar9 = uVar1;
  if ((uVar3 <= 0x666666666666666 - (uVar3 >> 1)) && (uVar9 = uVar3 + (uVar3 >> 1), uVar9 < uVar1))
  {
    uVar9 = uVar1;
  }
  lVar8 = uVar9 * 0x28;
  if (0x666666666666666 < uVar9) {
    lVar8 = -1;
  }
  local_res10 = uVar9;
  _Dst = (undefined8 *)allocate_aligned_32(lVar8);
  puVar2 = _Dst + (((longlong)param_2 - lVar12) / 0x28) * 5;
  uVar7 = param_3[1];
  *puVar2 = *param_3;
  puVar2[1] = uVar7;
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x14);
  uVar5 = *(undefined4 *)(param_3 + 3);
  uVar6 = *(undefined4 *)((longlong)param_3 + 0x1c);
  *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)((longlong)puVar2 + 0x14) = uVar4;
  *(undefined4 *)(puVar2 + 3) = uVar5;
  *(undefined4 *)((longlong)puVar2 + 0x1c) = uVar6;
  puVar2[4] = param_3[4];
  pvVar11 = (void *)param_1[1];
  pvVar10 = (void *)*param_1;
  local_res20 = _Dst;
  FUN_1801ae220(local_res8);
  if (param_2 == pvVar11) {
    _Size = (longlong)pvVar11 - (longlong)pvVar10;
    _Dst_00 = _Dst;
    param_2 = pvVar10;
  }
  else {
    memmove(_Dst,pvVar10,(longlong)param_2 - (longlong)pvVar10);
    lVar12 = param_1[1];
    FUN_1801ae220(local_res8);
    _Size = lVar12 - (longlong)param_2;
    _Dst_00 = puVar2 + 5;
  }
  memmove(_Dst_00,param_2,_Size);
  pvVar11 = (void *)*param_1;
  if (pvVar11 != (void *)0x0) {
    pvVar10 = pvVar11;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar11) / 0x28) * 0x28)) &&
       (pvVar10 = *(void **)((longlong)pvVar11 + -8),
       0x1f < (ulonglong)((longlong)pvVar11 + (-8 - (longlong)pvVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar10);
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(_Dst + uVar1 * 5);
  param_1[2] = (longlong)(_Dst + uVar9 * 5);
  return puVar2;
}




/* vector_insert_28_strings @ 0x1801acf40 */

undefined4 * vector_insert_28_strings(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  void *pvVar11;
  void *pvVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  
  uVar15 = 0xfffffffffffffffe;
  lVar10 = *param_1;
  lVar8 = (param_1[1] - lVar10) / 0x28;
  if (lVar8 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar8 + 1;
  uVar3 = (param_1[2] - lVar10) / 0x28;
  uVar9 = uVar1;
  if ((uVar3 <= 0x666666666666666 - (uVar3 >> 1)) && (uVar9 = uVar3 + (uVar3 >> 1), uVar9 < uVar1))
  {
    uVar9 = uVar1;
  }
  lVar8 = uVar9 * 0x28;
  if (0x666666666666666 < uVar9) {
    lVar8 = -1;
  }
  puVar7 = (undefined4 *)allocate_aligned_32(lVar8);
  puVar2 = puVar7 + ((param_2 - lVar10) / 0x28) * 10;
  *(undefined8 *)(puVar2 + 4) = 0;
  *(undefined8 *)(puVar2 + 6) = 0;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  *puVar2 = *param_3;
  puVar2[1] = uVar4;
  puVar2[2] = uVar5;
  puVar2[3] = uVar6;
  uVar4 = param_3[5];
  uVar5 = param_3[6];
  uVar6 = param_3[7];
  puVar2[4] = param_3[4];
  puVar2[5] = uVar4;
  puVar2[6] = uVar5;
  puVar2[7] = uVar6;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  *(undefined1 *)param_3 = 0;
  *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(param_3 + 8);
  lVar10 = param_1[1];
  lVar8 = *param_1;
  puVar13 = puVar7;
  puVar14 = puVar2;
  puVar16 = puVar2;
  if (param_2 != lVar10) {
    move_elements_28(*param_1,param_2,puVar7,param_1,puVar2,uVar15,puVar2);
    puVar13 = puVar2 + 10;
    lVar10 = param_1[1];
    lVar8 = param_2;
    puVar14 = puVar7;
  }
  move_elements_28(lVar8,lVar10,puVar13,param_1,puVar14,uVar15,puVar16);
  pvVar11 = (void *)*param_1;
  if (pvVar11 != (void *)0x0) {
    pvVar12 = (void *)param_1[1];
    if (pvVar11 != pvVar12) {
      do {
        basic_string_deallocate(pvVar11);
        pvVar11 = (void *)((longlong)pvVar11 + 0x28);
      } while (pvVar11 != pvVar12);
      pvVar11 = (void *)*param_1;
    }
    pvVar12 = pvVar11;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar11) / 0x28) * 0x28)) &&
       (pvVar12 = *(void **)((longlong)pvVar11 + -8),
       0x1f < (ulonglong)((longlong)pvVar11 + (-8 - (longlong)pvVar12)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar12);
  }
  *param_1 = (longlong)puVar7;
  param_1[1] = (longlong)(puVar7 + uVar1 * 10);
  param_1[2] = (longlong)(puVar7 + uVar9 * 10);
  return puVar2;
}




/* vector_insert_28_copy @ 0x1801ad180 */

longlong vector_insert_28_copy(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  void *pvVar8;
  void *pvVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong lVar14;
  
  uVar13 = 0xfffffffffffffffe;
  lVar2 = *param_1;
  lVar5 = (param_1[1] - lVar2) / 0x28;
  if (lVar5 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar5 + 1;
  uVar3 = (param_1[2] - lVar2) / 0x28;
  uVar7 = uVar1;
  if ((uVar3 <= 0x666666666666666 - (uVar3 >> 1)) && (uVar7 = uVar3 + (uVar3 >> 1), uVar7 < uVar1))
  {
    uVar7 = uVar1;
  }
  lVar5 = uVar7 * 0x28;
  if (0x666666666666666 < uVar7) {
    lVar5 = -1;
  }
  lVar4 = allocate_aligned_32(lVar5);
  lVar2 = lVar4 + ((param_2 - lVar2) / 0x28) * 0x28;
  lVar12 = lVar4;
  lVar14 = lVar2;
  FUN_1801af570(lVar2,param_3);
  *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(param_3 + 0x20);
  *(undefined4 *)(lVar2 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  lVar5 = param_1[1];
  lVar6 = *param_1;
  lVar10 = lVar4;
  lVar11 = lVar2;
  if (param_2 != lVar5) {
    move_elements_28_extra(*param_1,param_2,lVar4,param_1,lVar2,lVar12,uVar13,lVar14);
    lVar5 = param_1[1];
    lVar6 = param_2;
    lVar10 = lVar2 + 0x28;
    lVar11 = lVar4;
  }
  move_elements_28_extra(lVar6,lVar5,lVar10,param_1,lVar11,lVar12,uVar13,lVar14);
  pvVar8 = (void *)*param_1;
  if (pvVar8 != (void *)0x0) {
    pvVar9 = (void *)param_1[1];
    if (pvVar8 != pvVar9) {
      do {
        basic_string_deallocate(pvVar8);
        pvVar8 = (void *)((longlong)pvVar8 + 0x28);
      } while (pvVar8 != pvVar9);
      pvVar8 = (void *)*param_1;
    }
    pvVar9 = pvVar8;
    if ((0xfff < (ulonglong)(((param_1[2] - (longlong)pvVar8) / 0x28) * 0x28)) &&
       (pvVar9 = *(void **)((longlong)pvVar8 + -8),
       0x1f < (ulonglong)((longlong)pvVar8 + (-8 - (longlong)pvVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar9);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4 + uVar1 * 0x28;
  param_1[2] = uVar7 * 0x28 + lVar4;
  return lVar2;
}




/* group_entry_copy_construct @ 0x1801ad3b0 */

void group_entry_copy_construct(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  FUN_1801af570(param_2,param_3,param_3,param_4,0xfffffffffffffffe);
  *(undefined1 *)(param_2 + 0x20) = *(undefined1 *)(param_3 + 0x20);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_3 + 0x28);
  map_copy_construct(param_2 + 0x30,param_3 + 0x30);
  return;
}




/* vector_insert_64 @ 0x1801ad410 */

longlong vector_insert_64(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  void *pvVar7;
  void *pvVar8;
  longlong lVar9;
  ulonglong uVar10;
  
  lVar2 = *param_1;
  lVar3 = param_1[1] - lVar2 >> 6;
  if (lVar3 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar3 + 1;
  uVar4 = param_1[2] - lVar2 >> 6;
  uVar10 = uVar1;
  if ((uVar4 <= 0x3ffffffffffffff - (uVar4 >> 1)) && (uVar10 = (uVar4 >> 1) + uVar4, uVar10 < uVar1)
     ) {
    uVar10 = uVar1;
  }
  lVar3 = uVar10 << 6;
  if (0x3ffffffffffffff < uVar10) {
    lVar3 = -1;
  }
  lVar3 = allocate_aligned_32(lVar3);
  uVar4 = param_2 - lVar2 & 0xffffffffffffffc0;
  lVar5 = uVar4 + lVar3;
  FUN_1801af570(lVar5,param_3);
  *(undefined1 *)(lVar5 + 0x20) = *(undefined1 *)(param_3 + 0x20);
  *(undefined4 *)(lVar5 + 0x24) = *(undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(lVar5 + 0x28) = *(undefined4 *)(param_3 + 0x28);
  map_copy_construct(lVar5 + 0x30,param_3 + 0x30);
  lVar2 = param_1[1];
  if (param_2 == lVar2) {
    lVar6 = lVar3;
    for (lVar5 = *param_1; lVar9 = lVar6, lVar5 != lVar2; lVar5 = lVar5 + 0x40) {
      FUN_1801af570(lVar6,lVar5);
      *(undefined1 *)(lVar6 + 0x20) = *(undefined1 *)(lVar5 + 0x20);
      *(undefined4 *)(lVar6 + 0x24) = *(undefined4 *)(lVar5 + 0x24);
      *(undefined4 *)(lVar6 + 0x28) = *(undefined4 *)(lVar5 + 0x28);
      map_copy_construct(lVar6 + 0x30,lVar5 + 0x30);
      lVar6 = lVar6 + 0x40;
    }
    for (; lVar9 != lVar6; lVar9 = lVar9 + 0x40) {
      destruct_highlight_group_entry(lVar9);
    }
  }
  else {
    FUN_1801adbd0(param_1,*param_1,param_2,lVar3,lVar5);
    FUN_1801adbd0(param_1,param_2,param_1[1],lVar5 + 0x40,lVar3);
  }
  pvVar7 = (void *)*param_1;
  if (pvVar7 != (void *)0x0) {
    pvVar8 = (void *)param_1[1];
    if (pvVar7 != pvVar8) {
      do {
        destruct_highlight_group_entry(pvVar7);
        pvVar7 = (void *)((longlong)pvVar7 + 0x40);
      } while (pvVar7 != pvVar8);
      pvVar7 = (void *)*param_1;
    }
    pvVar8 = pvVar7;
    if ((0xfff < (param_1[2] - (longlong)pvVar7 & 0xffffffffffffffc0U)) &&
       (pvVar8 = *(void **)((longlong)pvVar7 + -8),
       0x1f < (ulonglong)((longlong)pvVar7 + (-8 - (longlong)pvVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar8);
  }
  *param_1 = lVar3;
  param_1[1] = uVar1 * 0x40 + lVar3;
  param_1[2] = uVar10 * 0x40 + lVar3;
  return uVar4 + lVar3;
}




/* vector_resize_8_zero @ 0x1801ad690 */

void vector_resize_8_zero(longlong *param_1,ulonglong param_2,undefined8 param_3)

{
  void *pvVar1;
  ulonglong uVar2;
  longlong lVar3;
  void *_Memory;
  undefined8 *puVar4;
  void *pvVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  undefined8 local_res18 [2];
  
  pvVar1 = (void *)param_1[1];
  lVar3 = *param_1;
  uVar6 = (longlong)pvVar1 - lVar3 >> 3;
  uVar2 = param_1[2] - lVar3 >> 3;
  local_res18[0] = param_3;
  if (param_2 <= uVar2) {
    if (param_2 <= uVar6) {
      if (param_2 != uVar6) {
        param_1[1] = lVar3 + param_2 * 8;
      }
      return;
    }
    lVar3 = param_2 - uVar6;
    if (lVar3 != 0) {
      memset(pvVar1,0,lVar3 * 8);
      pvVar1 = (void *)((longlong)pvVar1 + lVar3 * 8);
    }
    param_1[1] = (longlong)pvVar1;
    return;
  }
  if (0x1fffffffffffffff < param_2) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar7 = param_2;
  if ((uVar2 <= 0x1fffffffffffffff - (uVar2 >> 1)) &&
     (uVar7 = (uVar2 >> 1) + uVar2, uVar7 < param_2)) {
    uVar7 = param_2;
  }
  lVar3 = uVar7 * 8;
  if (0x1fffffffffffffff < uVar7) {
    lVar3 = -1;
  }
  pvVar1 = (void *)allocate_aligned_32(lVar3);
  puVar4 = (undefined8 *)((longlong)pvVar1 + uVar6 * 8);
  for (lVar3 = param_2 - uVar6; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  lVar3 = param_1[1];
  pvVar5 = (void *)*param_1;
  FUN_1801ae220(local_res18);
  memmove(pvVar1,pvVar5,lVar3 - (longlong)pvVar5);
  pvVar5 = (void *)*param_1;
  if (pvVar5 != (void *)0x0) {
    _Memory = pvVar5;
    if ((0xfff < (param_1[2] - (longlong)pvVar5 & 0xfffffffffffffff8U)) &&
       (_Memory = *(void **)((longlong)pvVar5 + -8),
       0x1f < (ulonglong)((longlong)pvVar5 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(_Memory);
  }
  *param_1 = (longlong)pvVar1;
  param_1[1] = (longlong)((longlong)pvVar1 + param_2 * 8);
  param_1[2] = (longlong)((longlong)pvVar1 + uVar7 * 8);
  return;
}




/* vector_assign_4 @ 0x1801ad820 */

void vector_assign_4(longlong *param_1,void *param_2,longlong param_3,undefined1 param_4)

{
  ulonglong uVar1;
  void *pvVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  void *_Memory;
  size_t sVar5;
  undefined1 local_res20 [8];
  
  pvVar2 = (void *)*param_1;
  sVar5 = param_3 - (longlong)param_2;
  uVar1 = param_1[1] - (longlong)pvVar2 >> 2;
  uVar4 = (longlong)sVar5 >> 2;
  uVar3 = param_1[2] - (longlong)pvVar2 >> 2;
  local_res20[0] = param_4;
  if (uVar3 < uVar4) {
    if (0x3fffffffffffffff < uVar4) {
LAB_1801ad9a6:
                    /* WARNING: Subroutine does not return */
      stl_vector_throw_too_long();
    }
    uVar1 = uVar4;
    if ((uVar3 <= 0x3fffffffffffffff - (uVar3 >> 1)) &&
       (uVar1 = (uVar3 >> 1) + uVar3, uVar1 < uVar4)) {
      uVar1 = uVar4;
    }
    if (pvVar2 != (void *)0x0) {
      _Memory = pvVar2;
      if ((0xfff < uVar3 * 4) &&
         (_Memory = *(void **)((longlong)pvVar2 + -8),
         0x1f < (ulonglong)((longlong)pvVar2 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
    }
    pvVar2 = (void *)0x0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (uVar1 != 0) {
      if (0x3fffffffffffffff < uVar1) goto LAB_1801ad9a6;
      pvVar2 = (void *)allocate_aligned_32(uVar1 * 4);
      *param_1 = (longlong)pvVar2;
      param_1[1] = (longlong)pvVar2;
      param_1[2] = (longlong)(uVar1 * 4 + (longlong)pvVar2);
    }
    FUN_1801ae220(local_res20);
    memmove(pvVar2,param_2,sVar5);
    pvVar2 = (void *)(sVar5 + (longlong)pvVar2);
  }
  else if (uVar1 < uVar4) {
    sVar5 = uVar1 * 4;
    memmove(pvVar2,param_2,sVar5);
    param_2 = (void *)(sVar5 + (longlong)param_2);
    pvVar2 = (void *)param_1[1];
    FUN_1801ae220(local_res20);
    memmove(pvVar2,param_2,param_3 - (longlong)param_2);
    pvVar2 = (void *)((param_3 - (longlong)param_2) + (longlong)pvVar2);
  }
  else {
    memmove(pvVar2,param_2,sVar5);
    pvVar2 = (void *)((longlong)pvVar2 + uVar4 * 4);
  }
  param_1[1] = (longlong)pvVar2;
  return;
}




/* vector_insert_4 @ 0x1801ad9b0 */

undefined4 * vector_insert_4(longlong *param_1,void *param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 *_Dst;
  ulonglong uVar5;
  undefined4 *_Dst_00;
  void *pvVar6;
  void *pvVar7;
  size_t _Size;
  longlong lVar8;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  undefined4 *local_res20;
  
  lVar8 = *param_1;
  lVar3 = param_1[1] - lVar8 >> 2;
  if (lVar3 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    stl_vector_throw_too_long();
  }
  uVar1 = lVar3 + 1;
  uVar5 = param_1[2] - lVar8 >> 2;
  uVar4 = uVar1;
  if ((uVar5 <= 0x3fffffffffffffff - (uVar5 >> 1)) && (uVar4 = (uVar5 >> 1) + uVar5, uVar4 < uVar1))
  {
    uVar4 = uVar1;
  }
  lVar3 = uVar4 * 4;
  if (0x3fffffffffffffff < uVar4) {
    lVar3 = -1;
  }
  local_res10 = uVar4;
  _Dst = (undefined4 *)allocate_aligned_32(lVar3);
  puVar2 = _Dst + ((longlong)param_2 - lVar8 >> 2);
  *puVar2 = *param_3;
  pvVar7 = (void *)param_1[1];
  pvVar6 = (void *)*param_1;
  local_res20 = _Dst;
  FUN_1801ae220(local_res8);
  if (param_2 == pvVar7) {
    _Size = (longlong)pvVar7 - (longlong)pvVar6;
    _Dst_00 = _Dst;
    param_2 = pvVar6;
  }
  else {
    memmove(_Dst,pvVar6,(longlong)param_2 - (longlong)pvVar6);
    lVar8 = param_1[1];
    FUN_1801ae220(local_res8);
    _Size = lVar8 - (longlong)param_2;
    _Dst_00 = puVar2 + 1;
  }
  memmove(_Dst_00,param_2,_Size);
  pvVar7 = (void *)*param_1;
  if (pvVar7 != (void *)0x0) {
    pvVar6 = pvVar7;
    if ((0xfff < (param_1[2] - (longlong)pvVar7 & 0xfffffffffffffffcU)) &&
       (pvVar6 = *(void **)((longlong)pvVar7 + -8),
       0x1f < (ulonglong)((longlong)pvVar7 + (-8 - (longlong)pvVar6)))) {
                    /* WARNING: Subroutine does not return */
      _invalid_parameter_noinfo_noreturn();
    }
    free(pvVar6);
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(_Dst + uVar1);
  param_1[2] = (longlong)(_Dst + uVar4);
  return puVar2;
}




/* destroy_vector_array_18 @ 0x1801adb20 */

void destroy_vector_array_18(longlong *param_1,longlong *param_2)

{
  void *pvVar1;
  void *_Memory;
  
  do {
    if (param_1 == param_2) {
      return;
    }
    pvVar1 = (void *)*param_1;
    if (pvVar1 != (void *)0x0) {
      _Memory = pvVar1;
      if ((0xfff < (param_1[2] - (longlong)pvVar1 & 0xfffffffffffffff0U)) &&
         (_Memory = *(void **)((longlong)pvVar1 + -8),
         0x1f < (ulonglong)((longlong)pvVar1 + (-8 - (longlong)_Memory)))) {
                    /* WARNING: Subroutine does not return */
        _invalid_parameter_noinfo_noreturn();
      }
      free(_Memory);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    param_1 = param_1 + 3;
  } while( true );
}




/* stl_vector_throw_too_long @ 0x1801adbb0 */

void stl_vector_throw_too_long(void)

{
  code *pcVar1;
  
  std::_Xlength_error("vector<T> too long");
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}




/* FUN_1801adbd0 @ 0x1801adbd0 */

undefined4 *
FUN_1801adbd0(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  if (param_2 != param_3) {
    puVar6 = param_2 + 7;
    do {
      *(undefined8 *)(param_4 + 4) = 0;
      *(undefined8 *)(param_4 + 6) = 0;
      uVar2 = *(undefined4 *)((longlong)puVar6 + -0x34);
      uVar3 = *(undefined4 *)(puVar6 + -6);
      uVar4 = *(undefined4 *)((longlong)puVar6 + -0x2c);
      *param_4 = *(undefined4 *)(puVar6 + -7);
      param_4[1] = uVar2;
      param_4[2] = uVar3;
      param_4[3] = uVar4;
      uVar2 = *(undefined4 *)((longlong)puVar6 + -0x24);
      uVar3 = *(undefined4 *)(puVar6 + -4);
      uVar4 = *(undefined4 *)((longlong)puVar6 + -0x1c);
      param_4[4] = *(undefined4 *)(puVar6 + -5);
      param_4[5] = uVar2;
      param_4[6] = uVar3;
      param_4[7] = uVar4;
      puVar6[-5] = 0;
      puVar6[-4] = 0xf;
      *(undefined1 *)(puVar6 + -7) = 0;
      *(undefined1 *)(param_4 + 8) = *(undefined1 *)(puVar6 + -3);
      param_4[9] = *(undefined4 *)((longlong)puVar6 + -0x14);
      param_4[10] = *(undefined4 *)(puVar6 + -2);
      puVar1 = (undefined8 *)(param_4 + 0xc);
      *puVar1 = 0;
      *(undefined8 *)(param_4 + 0xe) = 0;
      uVar5 = map_create_sentinel_60();
      *puVar1 = uVar5;
      uVar5 = *puVar1;
      *puVar1 = puVar6[-1];
      puVar6[-1] = uVar5;
      uVar5 = *(undefined8 *)(param_4 + 0xe);
      *(undefined8 *)(param_4 + 0xe) = *puVar6;
      *puVar6 = uVar5;
      param_4 = param_4 + 0x10;
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + 8;
    } while (puVar1 != param_3);
  }
  return param_4;
}




/* move_elements_18 @ 0x1801adcc0 */

undefined8 *
move_elements_18(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = param_4;
  if (param_1 != param_2) {
    uVar3 = 0;
    puVar2 = param_1 + 2;
    do {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      *param_3 = puVar2[-2];
      param_3[1] = puVar2[-1];
      param_3[2] = *puVar2;
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      param_3 = param_3 + 3;
      puVar1 = puVar2 + 1;
      puVar2 = puVar2 + 3;
    } while (puVar1 != param_2);
  }
  destroy_vector_array_18(param_3,param_3,param_2,uVar3,0xfffffffffffffffe,param_3,param_3,param_4);
  return param_3;
}




/* move_elements_28 @ 0x1801add50 */

undefined8 * move_elements_28(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    param_3[2] = 0;
    param_3[3] = 0;
    uVar1 = param_1[1];
    *param_3 = *param_1;
    param_3[1] = uVar1;
    uVar1 = param_1[3];
    param_3[2] = param_1[2];
    param_3[3] = uVar1;
    param_1[2] = 0;
    param_1[3] = 0xf;
    *(undefined1 *)param_1 = 0;
    *(undefined1 *)(param_3 + 4) = *(undefined1 *)(param_1 + 4);
    param_3 = param_3 + 5;
  }
  return param_3;
}




/* move_elements_28_extra @ 0x1801adde0 */

undefined8 * move_elements_28_extra(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_1 != param_2) {
    puVar3 = param_1 + 3;
    do {
      param_3[2] = 0;
      param_3[3] = 0;
      uVar2 = puVar3[-2];
      *param_3 = puVar3[-3];
      param_3[1] = uVar2;
      uVar2 = *puVar3;
      param_3[2] = puVar3[-1];
      param_3[3] = uVar2;
      puVar3[-1] = 0;
      *puVar3 = 0xf;
      *(undefined1 *)(puVar3 + -3) = 0;
      *(undefined4 *)(param_3 + 4) = *(undefined4 *)(puVar3 + 1);
      *(undefined4 *)((longlong)param_3 + 0x24) = *(undefined4 *)((longlong)puVar3 + 0xc);
      param_3 = param_3 + 5;
      puVar1 = puVar3 + 2;
      puVar3 = puVar3 + 5;
    } while (puVar1 != param_2);
  }
  return param_3;
}




/* map_copy_construct @ 0x1801ade70 */

longlong * map_copy_construct(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  *param_1 = 0;
  param_1[1] = 0;
  lVar3 = map_create_sentinel_60();
  *param_1 = lVar3;
  uVar6 = FUN_1801aeae0(param_1,*(undefined8 *)(*param_2 + 8),*param_1,(ulonglong)param_1 & 0xff,
                        uVar6);
  *(undefined8 *)(*param_1 + 8) = uVar6;
  param_1[1] = param_2[1];
  plVar1 = (longlong *)*param_1;
  plVar2 = (longlong *)plVar1[1];
  if (*(char *)(plVar1[1] + 0x19) == '\0') {
    do {
      plVar4 = plVar2;
      plVar2 = (longlong *)*plVar4;
    } while (*(char *)((longlong)plVar2 + 0x19) == '\0');
    *plVar1 = (longlong)plVar4;
    lVar3 = *(longlong *)(*param_1 + 8);
    do {
      lVar5 = lVar3;
      lVar3 = *(longlong *)(lVar5 + 0x10);
    } while (*(char *)(lVar3 + 0x19) == '\0');
    *(longlong *)(*param_1 + 0x10) = lVar5;
  }
  else {
    *plVar1 = (longlong)plVar1;
    *(longlong *)(*param_1 + 0x10) = *param_1;
  }
  return param_1;
}




/* conditional_free @ 0x1801adf20 */

void conditional_free(void *param_1,char param_2)

{
  if (param_2 != '\0') {
    free(param_1);
  }
  return;
}




/* get_impl_ptr @ 0x1801adf50 */

longlong get_impl_ptr(longlong param_1)

{
  return param_1 + 8;
}




/* lambda_type_descriptor @ 0x1801adf60 */

TypeDescriptor * lambda_type_descriptor(void)

{
  return &<lambda_4578aa03a9f6688eb3019edec33167d9>::RTTI_Type_Descriptor;
}




/* lambda_clone_func_impl @ 0x1801adf70 */

undefined8 * lambda_clone_func_impl(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_4578aa03a9f6688eb3019edec33167d9>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}




/* lambda_type_descriptor_2 @ 0x1801adf90 */

TypeDescriptor * lambda_type_descriptor_2(void)

{
  return &<lambda_d986c4973d6f7944e907d836afefa0f5>::RTTI_Type_Descriptor;
}




/* lambda_clone_func_impl_2 @ 0x1801adfa0 */

undefined8 * lambda_clone_func_impl_2(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_d986c4973d6f7944e907d836afefa0f5>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}




/* lambda_type_descriptor_3 @ 0x1801adfc0 */

TypeDescriptor * lambda_type_descriptor_3(void)

{
  return &<lambda_00e085b20ba603ae61c2fb4e14b1095a>::RTTI_Type_Descriptor;
}




/* lambda_clone_func_impl_3 @ 0x1801adfd0 */

undefined8 * lambda_clone_func_impl_3(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_00e085b20ba603ae61c2fb4e14b1095a>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}




/* lambda_type_descriptor_4 @ 0x1801adff0 */

TypeDescriptor * lambda_type_descriptor_4(void)

{
  return &<lambda_63fc29dc351a9e6de635191e0d7b0566>::RTTI_Type_Descriptor;
}




/* lambda_clone_func_impl_4 @ 0x1801ae000 */

undefined8 * lambda_clone_func_impl_4(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_63fc29dc351a9e6de635191e0d7b0566>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}




/* lambda_type_descriptor_5 @ 0x1801ae020 */

TypeDescriptor * lambda_type_descriptor_5(void)

{
  return &<lambda_179752647cea62676c25d4a14fafd6ab>::RTTI_Type_Descriptor;
}




/* lambda_clone_func_impl_5 @ 0x1801ae030 */

undefined8 * lambda_clone_func_impl_5(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_179752647cea62676c25d4a14fafd6ab>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}




/* lambda_type_descriptor_6 @ 0x1801ae050 */

TypeDescriptor * lambda_type_descriptor_6(void)

{
  return &<lambda_76e2a8c9e1874457051abd8f092dd745>::RTTI_Type_Descriptor;
}




/* lambda_clone_func_impl_6 @ 0x1801ae060 */

undefined8 * lambda_clone_func_impl_6(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_76e2a8c9e1874457051abd8f092dd745>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return param_2;
}




/* conditional_free_2 @ 0x1801ae080 */

void conditional_free_2(void *param_1,char param_2)

{
  if (param_2 != '\0') {
    free(param_1);
  }
  return;
}




/* lambda_type_descriptor_7 @ 0x1801ae0b0 */

TypeDescriptor * lambda_type_descriptor_7(void)

{
  return &<lambda_cba78165e3ed64704e410e3e1f5b1909>::RTTI_Type_Descriptor;
}




/* lambda_clone_func_impl_7 @ 0x1801ae0c0 */

undefined8 * lambda_clone_func_impl_7(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = std::
             _Func_impl_no_alloc<<lambda_cba78165e3ed64704e410e3e1f5b1909>,void,GfeSDK::_NVGSDK_RetCode,void*___ptr64>
             ::vftable;
  uVar1 = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = *(undefined8 *)(param_1 + 8);
  param_2[2] = uVar1;
  return param_2;
}




/* nvg_highlights_dispatch_callback @ 0x1801ae0e0 */

void nvg_highlights_dispatch_callback(longlong param_1,int *param_2)

{
  if (-1 < *param_2) {
    nvg_highlights_dispatch_groups(*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
    return;
  }
  return;
}




/* nvg_on_open_group @ 0x1801ae100 */

void nvg_on_open_group(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = nvg_sdk_error_to_string(*param_2);
  log_message_default(DAT_180d91db0,"OnOpenGroup: %s\n",uVar1);
  return;
}




/* nvg_on_close_group @ 0x1801ae130 */

void nvg_on_close_group(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = nvg_sdk_error_to_string(*param_2);
  log_message_default(DAT_180d91db0,"OnCloseGroup: %s\n",uVar1);
  return;
}




/* nvg_on_save_screenshot @ 0x1801ae160 */

void nvg_on_save_screenshot(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = nvg_sdk_error_to_string(*param_2);
  log_message_default(DAT_180d91db0,"OnSaveScreenshot: %s\n",uVar1);
  return;
}




/* nvg_on_save_video @ 0x1801ae190 */

void nvg_on_save_video(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = nvg_sdk_error_to_string(*param_2);
  log_message_default(DAT_180d91db0,"OnSaveVideo: %s\n",uVar1);
  return;
}




/* nvg_on_open_summary @ 0x1801ae1c0 */

void nvg_on_open_summary(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = nvg_sdk_error_to_string(*param_2);
  log_message_default(DAT_180d91db0,"OnOpenSummary: %s\n",uVar1);
  return;
}




/* nvg_configure_highlights @ 0x1801ae1f0 */

void nvg_configure_highlights(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = nvg_sdk_error_to_string(*param_2);
  log_message_default(DAT_180d91db0,"ConfigureHighlights: %s\n",uVar1);
  return;
}




/* FUN_1801ae220 @ 0x1801ae220 */

undefined1 * FUN_1801ae220(undefined1 *param_1)

{
  *param_1 = 0;
  return param_1;
}




/* FUN_1801ae230 @ 0x1801ae230 */

void FUN_1801ae230(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
    destruct_highlight_group_entry(lVar2);
  }
  return;
}




/* FUN_1801ae270 @ 0x1801ae270 */

void FUN_1801ae270(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    basic_string_deallocate(lVar2);
  }
  return;
}




/* FUN_1801ae2c0 @ 0x1801ae2c0 */

void FUN_1801ae2c0(undefined8 *param_1)

{
  destroy_vector_array_18(*param_1,param_1[1]);
  return;
}




/* FUN_1801ae2d0 @ 0x1801ae2d0 */

void FUN_1801ae2d0(void *param_1,char param_2)

{
  if (param_2 != '\0') {
    free(param_1);
  }
  return;
}




/* FUN_1801ae300 @ 0x1801ae300 */

TypeDescriptor * FUN_1801ae300(void)

{
  return &std::
          _Binder<std::_Unforced,void_(__cdecl_rglHighlights::*)(GfeSDK::NVGSDK_NotificationType,GfeSDK::NotificationBase_const&___ptr64)___ptr64,rglHighlights*___ptr64,std::_Ph<1>_const&___ptr64,std::_Ph<2>_const&___ptr64>
          ::RTTI_Type_Descriptor;
}




/* FUN_1801ae310 @ 0x1801ae310 */

undefined8 * FUN_1801ae310(longlong param_1,undefined8 *param_2)

{
  *param_2 = std::
             _Func_impl_no_alloc<std::_Binder<std::_Unforced,void_(__cdecl_rglHighlights::*)(GfeSDK::NVGSDK_NotificationType,GfeSDK::NotificationBase_const&___ptr64)___ptr64,rglHighlights*___ptr64,std::_Ph<1>_const&___ptr64,std::_Ph<2>_const&___ptr64>,void,GfeSDK::NVGSDK_NotificationType,GfeSDK::NotificationBase_const&___ptr64>
             ::vftable;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((longlong)param_2 + 0x11) = *(undefined1 *)(param_1 + 0x11);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  return param_2;
}




/* FUN_1801ae340 @ 0x1801ae340 */

void FUN_1801ae340(longlong param_1,undefined4 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001801ae349. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 8))(*(undefined8 *)(param_1 + 0x18),*param_2);
  return;
}




/* FUN_1801ae350 @ 0x1801ae350 */

void FUN_1801ae350(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1801aeb80();
  *(undefined2 *)(lVar2 + 0x18) = 0;
  param_3 = (undefined8 *)*param_3;
  *(undefined8 *)(lVar2 + 0x30) = 0;
  *(undefined8 *)(lVar2 + 0x38) = 0;
  uVar1 = param_3[1];
  *(undefined8 *)(lVar2 + 0x20) = *param_3;
  *(undefined8 *)(lVar2 + 0x28) = uVar1;
  uVar1 = param_3[3];
  *(undefined8 *)(lVar2 + 0x30) = param_3[2];
  *(undefined8 *)(lVar2 + 0x38) = uVar1;
  param_3[2] = 0;
  param_3[3] = 0xf;
  *(undefined1 *)param_3 = 0;
  *(undefined8 *)(lVar2 + 0x50) = 0;
  *(undefined8 *)(lVar2 + 0x58) = 0;
  *(undefined8 *)(lVar2 + 0x50) = 0;
  *(undefined8 *)(lVar2 + 0x58) = 0xf;
  *(undefined1 *)(lVar2 + 0x40) = 0;
  return;
}




/* FUN_1801ae3e0 @ 0x1801ae3e0 */

undefined8 *
FUN_1801ae3e0(longlong *param_1,undefined8 *param_2,longlong *param_3,undefined8 *param_4,
             undefined8 param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined8 *_Buf2;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  bool bVar11;
  ulonglong local_38 [2];
  
  if (param_1[1] == 0) {
    stl_map_throw_too_long(param_1,param_2,1,*param_1);
    return param_2;
  }
  plVar5 = (longlong *)*param_1;
  if (param_3 == (longlong *)*plVar5) {
    plVar5 = param_3 + 4;
    uVar1 = param_3[6];
    if (0xf < (ulonglong)param_3[7]) {
      plVar5 = (longlong *)*plVar5;
    }
    uVar10 = param_4[2];
    puVar4 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      puVar4 = (undefined8 *)*param_4;
    }
    uVar9 = uVar10;
    if (uVar1 < uVar10) {
      uVar9 = uVar1;
    }
    iVar3 = memcmp(puVar4,plVar5,uVar9);
    if (iVar3 == 0) {
      if (uVar10 < uVar1) {
LAB_1801ae498:
        stl_map_throw_too_long(param_1,param_2,1,param_3);
        return param_2;
      }
    }
    else if (iVar3 < 0) goto LAB_1801ae498;
    goto LAB_1801ae79c;
  }
  if (param_3 == plVar5) {
    lVar2 = plVar5[2];
    puVar4 = (undefined8 *)(lVar2 + 0x20);
    uVar1 = param_4[2];
    _Buf2 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      _Buf2 = (undefined8 *)*param_4;
    }
    uVar10 = *(ulonglong *)(lVar2 + 0x30);
    if (0xf < *(ulonglong *)(lVar2 + 0x38)) {
      puVar4 = (undefined8 *)*puVar4;
    }
    uVar9 = uVar10;
    if (uVar1 < uVar10) {
      uVar9 = uVar1;
    }
    iVar3 = memcmp(puVar4,_Buf2,uVar9);
    if (iVar3 == 0) {
      if (uVar10 < uVar1) {
LAB_1801ae518:
        stl_map_throw_too_long(param_1,param_2,0,lVar2);
        return param_2;
      }
    }
    else if (iVar3 < 0) goto LAB_1801ae518;
    goto LAB_1801ae79c;
  }
  plVar5 = param_3 + 4;
  uVar1 = param_3[6];
  if (0xf < (ulonglong)param_3[7]) {
    plVar5 = (longlong *)*plVar5;
  }
  uVar10 = param_4[2];
  uVar9 = param_4[3];
  puVar4 = param_4;
  if (0xf < uVar9) {
    puVar4 = (undefined8 *)*param_4;
  }
  uVar8 = uVar10;
  if (uVar1 < uVar10) {
    uVar8 = uVar1;
  }
  iVar3 = memcmp(puVar4,plVar5,uVar8);
  if (iVar3 == 0) {
    if (uVar10 < uVar1) goto LAB_1801ae590;
    if (uVar10 == uVar1) goto LAB_1801ae58e;
  }
  else {
LAB_1801ae58e:
    if (iVar3 < 0) {
LAB_1801ae590:
      if (*(char *)((longlong)param_3 + 0x19) == '\0') {
        plVar5 = param_3;
        plVar6 = (longlong *)*param_3;
        if (*(char *)(*param_3 + 0x19) == '\0') {
          do {
            plVar7 = plVar6;
            plVar6 = (longlong *)plVar7[2];
          } while (*(char *)(plVar7[2] + 0x19) == '\0');
        }
        else {
          do {
            plVar7 = plVar5;
            plVar5 = (longlong *)plVar7[1];
            if (*(char *)((longlong)plVar5 + 0x19) != '\0') break;
          } while (plVar7 == (longlong *)*plVar5);
          if (*(char *)((longlong)plVar7 + 0x19) == '\0') {
            plVar7 = plVar5;
          }
        }
      }
      else {
        plVar7 = (longlong *)param_3[2];
      }
      plVar5 = plVar7 + 4;
      uVar10 = param_4[2];
      uVar9 = param_4[3];
      puVar4 = param_4;
      if (0xf < uVar9) {
        puVar4 = (undefined8 *)*param_4;
      }
      uVar1 = plVar7[6];
      if (0xf < (ulonglong)plVar7[7]) {
        plVar5 = (longlong *)*plVar5;
      }
      uVar8 = uVar1;
      if (uVar10 < uVar1) {
        uVar8 = uVar10;
      }
      iVar3 = memcmp(plVar5,puVar4,uVar8);
      if (iVar3 == 0) {
        if (uVar1 < uVar10) goto LAB_1801ae7e5;
        if (uVar1 != uVar10) goto LAB_1801ae60e;
      }
      if (iVar3 < 0) {
LAB_1801ae7e5:
        if (*(char *)(plVar7[2] + 0x19) != '\0') {
          stl_map_throw_too_long(param_1,param_2,0,plVar7);
          return param_2;
        }
        stl_map_throw_too_long(param_1,param_2,1,param_3);
        return param_2;
      }
    }
  }
LAB_1801ae60e:
  plVar5 = param_3 + 4;
  puVar4 = param_4;
  if (0xf < uVar9) {
    puVar4 = (undefined8 *)*param_4;
  }
  uVar1 = param_3[6];
  if (0xf < (ulonglong)param_3[7]) {
    plVar5 = (longlong *)*plVar5;
  }
  uVar9 = uVar1;
  if (uVar10 < uVar1) {
    uVar9 = uVar10;
  }
  iVar3 = memcmp(plVar5,puVar4,uVar9);
  if (iVar3 == 0) {
    if (uVar10 <= uVar1) goto LAB_1801ae79c;
  }
  else if (-1 < iVar3) goto LAB_1801ae79c;
  plVar5 = (longlong *)param_3[2];
  plVar6 = param_3;
  if (*(char *)(param_3[2] + 0x19) == '\0') {
    do {
      plVar7 = plVar5;
      plVar5 = (longlong *)*plVar7;
    } while (*(char *)(*plVar7 + 0x19) == '\0');
  }
  else {
    do {
      plVar7 = (longlong *)plVar6[1];
      if (*(char *)((longlong)plVar7 + 0x19) != '\0') break;
      bVar11 = plVar6 == (longlong *)plVar7[2];
      plVar6 = plVar7;
    } while (bVar11);
  }
  if (plVar7 != (longlong *)*param_1) {
    plVar5 = plVar7 + 4;
    uVar1 = plVar7[6];
    if (0xf < (ulonglong)plVar7[7]) {
      plVar5 = (longlong *)*plVar5;
    }
    uVar10 = param_4[2];
    puVar4 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      puVar4 = (undefined8 *)*param_4;
    }
    uVar9 = uVar10;
    if (uVar1 < uVar10) {
      uVar9 = uVar1;
    }
    local_38[0] = uVar10;
    iVar3 = memcmp(puVar4,plVar5,uVar9);
    if (iVar3 == 0) {
      if (uVar10 < uVar1) goto LAB_1801ae75f;
    }
    else if (iVar3 < 0) goto LAB_1801ae75f;
LAB_1801ae79c:
    puVar4 = (undefined8 *)FUN_1801aee80(param_1,local_38,0,param_4,param_5);
    *param_2 = *puVar4;
    return param_2;
  }
LAB_1801ae75f:
  if (*(char *)(param_3[2] + 0x19) != '\0') {
    stl_map_throw_too_long(param_1,param_2,0,param_3);
    return param_2;
  }
  stl_map_throw_too_long(param_1,param_2,1,plVar7);
  return param_2;
}




/* FUN_1801ae830 @ 0x1801ae830 */

void FUN_1801ae830(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  longlong lVar1;
  
  lVar1 = FUN_1801aec10();
  *(undefined2 *)(lVar1 + 0x18) = 0;
  *(undefined4 *)(lVar1 + 0x1c) = *(undefined4 *)*param_3;
  *(undefined4 *)(lVar1 + 0x20) = 0;
  return;
}




/* FUN_1801ae880 @ 0x1801ae880 */

undefined8 *
FUN_1801ae880(longlong *param_1,undefined8 *param_2,longlong *param_3,int *param_4,
             undefined8 param_5)

{
  int iVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  bool bVar8;
  undefined1 local_20 [24];
  
  if (param_1[1] == 0) {
    stl_map_throw_too_long_2(param_1,param_2,1,*param_1);
  }
  else {
    plVar3 = (longlong *)*param_1;
    if (param_3 == (longlong *)*plVar3) {
      if (*param_4 < *(int *)((longlong)param_3 + 0x1c)) {
        stl_map_throw_too_long_2(param_1,param_2,1,param_3);
        return param_2;
      }
    }
    else if (param_3 == plVar3) {
      if (*(int *)(plVar3[2] + 0x1c) < *param_4) {
        stl_map_throw_too_long_2(param_1,param_2,0);
        return param_2;
      }
    }
    else {
      iVar1 = *param_4;
      iVar2 = *(int *)((longlong)param_3 + 0x1c);
      bVar8 = SBORROW4(iVar2,iVar1);
      iVar4 = iVar2 - iVar1;
      if (iVar1 < iVar2) {
        if (*(char *)((longlong)param_3 + 0x19) == '\0') {
          plVar3 = param_3;
          plVar7 = (longlong *)*param_3;
          if (*(char *)(*param_3 + 0x19) == '\0') {
            do {
              plVar6 = plVar7;
              plVar7 = (longlong *)plVar6[2];
            } while (*(char *)(plVar6[2] + 0x19) == '\0');
          }
          else {
            do {
              plVar6 = plVar3;
              plVar3 = (longlong *)plVar6[1];
              if (*(char *)((longlong)plVar3 + 0x19) != '\0') break;
            } while (plVar6 == (longlong *)*plVar3);
            if (*(char *)((longlong)plVar6 + 0x19) == '\0') {
              plVar6 = plVar3;
            }
          }
        }
        else {
          plVar6 = (longlong *)param_3[2];
        }
        iVar4 = *param_4;
        if (*(int *)((longlong)plVar6 + 0x1c) < iVar4) {
          if (*(char *)(plVar6[2] + 0x19) != '\0') {
            stl_map_throw_too_long_2(param_1,param_2,0);
            return param_2;
          }
          stl_map_throw_too_long_2(param_1,param_2,1,param_3);
          return param_2;
        }
        bVar8 = SBORROW4(*(int *)((longlong)param_3 + 0x1c),iVar4);
        iVar4 = *(int *)((longlong)param_3 + 0x1c) - iVar4;
      }
      if (bVar8 != iVar4 < 0) {
        plVar3 = (longlong *)param_3[2];
        plVar7 = param_3;
        if (*(char *)(param_3[2] + 0x19) == '\0') {
          do {
            plVar6 = plVar3;
            plVar3 = (longlong *)*plVar6;
          } while (*(char *)(*plVar6 + 0x19) == '\0');
        }
        else {
          do {
            plVar6 = (longlong *)plVar7[1];
            if (*(char *)((longlong)plVar6 + 0x19) != '\0') break;
            bVar8 = plVar7 == (longlong *)plVar6[2];
            plVar7 = plVar6;
          } while (bVar8);
        }
        if ((plVar6 == (longlong *)*param_1) || (*param_4 < *(int *)((longlong)plVar6 + 0x1c))) {
          if (*(char *)(param_3[2] + 0x19) != '\0') {
            stl_map_throw_too_long_2(param_1,param_2,0,param_3);
            return param_2;
          }
          stl_map_throw_too_long_2(param_1,param_2,1);
          return param_2;
        }
      }
    }
    puVar5 = (undefined8 *)FUN_1801af380(param_1,local_20,0,param_4,param_5);
    *param_2 = *puVar5;
  }
  return param_2;
}




/* FUN_1801aeae0 @ 0x1801aeae0 */

undefined8 *
FUN_1801aeae0(longlong *param_1,undefined8 *param_2,undefined8 param_3,ulonglong param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)*param_1;
  if (*(char *)((longlong)param_2 + 0x19) == '\0') {
    puVar1 = (undefined8 *)FUN_1801af500(param_1,param_2 + 4,param_3,param_4,0xfffffffffffffffe);
    puVar1[1] = param_3;
    *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_2 + 3);
    if (*(char *)((longlong)puVar3 + 0x19) != '\0') {
      puVar3 = puVar1;
    }
    uVar2 = FUN_1801aeae0(param_1,*param_2,puVar1,param_4 & 0xff);
    *puVar1 = uVar2;
    uVar2 = FUN_1801aeae0(param_1,param_2[2],puVar1,param_4 & 0xff);
    puVar1[2] = uVar2;
  }
  return puVar3;
}




/* FUN_1801aeb80 @ 0x1801aeb80 */

void FUN_1801aeb80(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)allocate_aligned_32(0x60);
  *puVar1 = *param_1;
  puVar1[1] = *param_1;
  puVar1[2] = *param_1;
  return;
}




/* FUN_1801aebc0 @ 0x1801aebc0 */

void FUN_1801aebc0(undefined8 param_1,void *param_2)

{
  basic_string_deallocate((longlong)param_2 + 0x40);
  basic_string_deallocate((longlong)param_2 + 0x20);
  free(param_2);
  return;
}




/* FUN_1801aec10 @ 0x1801aec10 */

void FUN_1801aec10(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)allocate_aligned_32(0x28);
  *puVar1 = *param_1;
  puVar1[1] = *param_1;
  puVar1[2] = *param_1;
  return;
}




/* stl_map_throw_too_long @ 0x1801aec50 */

undefined8 *
stl_map_throw_too_long(longlong *param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
             undefined8 param_5,longlong *param_6)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (0x2aaaaaaaaaaaaa8 < (ulonglong)param_1[1]) {
    FUN_1801aebc0(0x2aaaaaaaaaaaaa9,param_6);
    std::_Xlength_error("map/set<T> too long");
    pcVar3 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar3)();
    return puVar4;
  }
  param_1[1] = param_1[1] + 1;
  param_6[1] = (longlong)param_4;
  if (param_4 == (undefined8 *)*param_1) {
    ((undefined8 *)*param_1)[1] = param_6;
    *(longlong **)*param_1 = param_6;
    lVar5 = *param_1;
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_6;
      if (param_4 == *(undefined8 **)*param_1) {
        *(longlong **)*param_1 = param_6;
      }
      goto LAB_1801aecd4;
    }
    param_4[2] = param_6;
    lVar5 = *param_1;
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_1801aecd4;
  }
  *(longlong **)(lVar5 + 0x10) = param_6;
LAB_1801aecd4:
  cVar1 = *(char *)(param_6[1] + 0x18);
  plVar8 = param_6;
  do {
    if (cVar1 != '\0') {
      lVar5 = *param_1;
      *param_2 = plVar8;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x18) = 1;
      return param_2;
    }
    plVar6 = (longlong *)param_6[1];
    plVar7 = *(longlong **)plVar6[1];
    if (plVar6 == plVar7) {
      lVar5 = ((longlong *)plVar6[1])[2];
      if (*(char *)(lVar5 + 0x18) == '\0') {
        *(undefined1 *)(plVar6 + 3) = 1;
        *(undefined1 *)(lVar5 + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
        param_6 = *(longlong **)(param_6[1] + 8);
      }
      else {
        if (param_6 == (longlong *)plVar6[2]) {
          linked_list_node_splice_2(param_1);
          param_6 = plVar6;
        }
        *(undefined1 *)(param_6[1] + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(param_6[1] + 8);
        plVar7 = (longlong *)*plVar6;
        *plVar6 = plVar7[2];
        if (*(char *)(plVar7[2] + 0x19) == '\0') {
          *(longlong **)(plVar7[2] + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*param_1 + 8)) {
          *(longlong **)(*param_1 + 8) = plVar7;
          plVar7[2] = (longlong)plVar6;
        }
        else {
          plVar2 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)plVar2[2]) {
            plVar2[2] = (longlong)plVar7;
            plVar7[2] = (longlong)plVar6;
          }
          else {
            *plVar2 = (longlong)plVar7;
            plVar7[2] = (longlong)plVar6;
          }
        }
LAB_1801aee49:
        plVar6[1] = (longlong)plVar7;
      }
    }
    else {
      if ((char)plVar7[3] != '\0') {
        if (param_6 == (longlong *)*plVar6) {
          linked_list_node_splice(param_1);
          param_6 = plVar6;
        }
        *(undefined1 *)(param_6[1] + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(param_6[1] + 8);
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x19) == '\0') {
          *(longlong **)(*plVar7 + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*param_1 + 8)) {
          *(longlong **)(*param_1 + 8) = plVar7;
        }
        else {
          puVar4 = (undefined8 *)plVar6[1];
          if (plVar6 == (longlong *)*puVar4) {
            *puVar4 = plVar7;
          }
          else {
            puVar4[2] = plVar7;
          }
        }
        *plVar7 = (longlong)plVar6;
        goto LAB_1801aee49;
      }
      *(undefined1 *)(plVar6 + 3) = 1;
      *(undefined1 *)(plVar7 + 3) = 1;
      *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
      param_6 = *(longlong **)(param_6[1] + 8);
    }
    cVar1 = *(char *)(param_6[1] + 0x18);
  } while( true );
}




/* FUN_1801aee80 @ 0x1801aee80 */

undefined8 *
FUN_1801aee80(longlong *param_1,undefined8 *param_2,char param_3,undefined8 *param_4,void *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong *local_res8;
  ulonglong local_70 [3];
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  undefined8 local_38;
  
  local_70[1] = 0xfffffffffffffffe;
  uVar9 = 1;
  puVar6 = (undefined8 *)((undefined8 *)*param_1)[1];
  puVar7 = (undefined8 *)*param_1;
  local_res8 = param_1;
  while (*(char *)((longlong)puVar6 + 0x19) == '\0') {
    if (param_3 == '\0') {
      puVar7 = puVar6 + 4;
      uVar1 = puVar6[6];
      if (0xf < (ulonglong)puVar6[7]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      uVar2 = param_4[2];
      puVar8 = param_4;
      if (0xf < (ulonglong)param_4[3]) {
        puVar8 = (undefined8 *)*param_4;
      }
      uVar10 = uVar2;
      if (uVar1 < uVar2) {
        uVar10 = uVar1;
      }
      local_50 = uVar1;
      local_48 = uVar2;
      uVar4 = memcmp(puVar8,puVar7,uVar10);
      if (uVar4 == 0) {
        if (uVar2 < uVar1) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)(uVar1 < uVar2);
        }
      }
    }
    else {
      puVar7 = puVar6 + 4;
      uVar1 = param_4[2];
      puVar8 = param_4;
      if (0xf < (ulonglong)param_4[3]) {
        puVar8 = (undefined8 *)*param_4;
      }
      uVar2 = puVar6[6];
      if (0xf < (ulonglong)puVar6[7]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      uVar10 = uVar2;
      if (uVar1 < uVar2) {
        uVar10 = uVar1;
      }
      local_70[2] = uVar1;
      local_58 = uVar2;
      uVar4 = memcmp(puVar7,puVar8,uVar10);
      if (uVar4 == 0) {
        if (uVar2 < uVar1) {
          uVar4 = 0;
          goto LAB_1801aef83;
        }
        uVar4 = (uint)(uVar1 < uVar2);
      }
      uVar4 = ~uVar4;
    }
LAB_1801aef83:
    uVar9 = uVar4 >> 0x1f;
    puVar7 = puVar6;
    if ((int)uVar4 < 0) {
      puVar6 = (undefined8 *)*puVar6;
    }
    else {
      puVar6 = (undefined8 *)puVar6[2];
    }
  }
  puVar6 = puVar7;
  if ((char)uVar9 != '\0') {
    if (puVar7 == *(undefined8 **)*local_res8) {
      puVar6 = (undefined8 *)stl_map_throw_too_long(local_res8,&local_res8,1,puVar7);
      *param_2 = *puVar6;
      *(undefined1 *)(param_2 + 1) = 1;
      return param_2;
    }
    if (*(char *)((longlong)puVar7 + 0x19) == '\0') {
      puVar3 = (undefined8 *)*puVar7;
      puVar8 = puVar7;
      if (*(char *)((longlong)*puVar7 + 0x19) == '\0') {
        do {
          puVar6 = puVar3;
          puVar3 = (undefined8 *)puVar6[2];
        } while (*(char *)((longlong)puVar6[2] + 0x19) == '\0');
      }
      else {
        do {
          puVar6 = puVar8;
          puVar8 = (undefined8 *)puVar6[1];
          if (*(char *)((longlong)puVar8 + 0x19) != '\0') break;
        } while (puVar6 == (undefined8 *)*puVar8);
        if (*(char *)((longlong)puVar6 + 0x19) == '\0') {
          puVar6 = puVar8;
        }
      }
    }
    else {
      puVar6 = (undefined8 *)puVar7[2];
    }
  }
  puVar8 = puVar6 + 4;
  uVar1 = param_4[2];
  if (0xf < (ulonglong)param_4[3]) {
    param_4 = (undefined8 *)*param_4;
  }
  uVar2 = puVar6[6];
  if (0xf < (ulonglong)puVar6[7]) {
    puVar8 = (undefined8 *)*puVar8;
  }
  uVar10 = uVar2;
  if (uVar1 < uVar2) {
    uVar10 = uVar1;
  }
  local_70[0] = uVar2;
  local_40 = uVar1;
  iVar5 = memcmp(puVar8,param_4,uVar10);
  if (iVar5 == 0) {
    if (uVar1 <= uVar2) {
LAB_1801af0dc:
      local_res8 = (longlong *)((longlong)param_5 + 0x20);
      basic_string_deallocate((longlong)param_5 + 0x40);
      basic_string_deallocate((longlong *)((longlong)param_5 + 0x20));
      local_38 = 0x60;
      free(param_5);
      *param_2 = puVar6;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
  }
  else if (-1 < iVar5) goto LAB_1801af0dc;
  puVar6 = (undefined8 *)stl_map_throw_too_long(local_res8,local_70,uVar9,puVar7);
  *param_2 = *puVar6;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* stl_map_throw_too_long_2 @ 0x1801af150 */

undefined8 *
stl_map_throw_too_long_2(longlong *param_1,undefined8 *param_2,char param_3,undefined8 *param_4,
             undefined8 param_5,longlong *param_6)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  if (0x666666666666664 < (ulonglong)param_1[1]) {
    free_ptr_2(0x666666666666665,param_6);
    std::_Xlength_error("map/set<T> too long");
    pcVar3 = (code *)swi(3);
    puVar4 = (undefined8 *)(*pcVar3)();
    return puVar4;
  }
  param_1[1] = param_1[1] + 1;
  param_6[1] = (longlong)param_4;
  if (param_4 == (undefined8 *)*param_1) {
    ((undefined8 *)*param_1)[1] = param_6;
    *(longlong **)*param_1 = param_6;
    lVar5 = *param_1;
  }
  else {
    if (param_3 != '\0') {
      *param_4 = param_6;
      if (param_4 == *(undefined8 **)*param_1) {
        *(longlong **)*param_1 = param_6;
      }
      goto LAB_1801af1d4;
    }
    param_4[2] = param_6;
    lVar5 = *param_1;
    if (param_4 != *(undefined8 **)(lVar5 + 0x10)) goto LAB_1801af1d4;
  }
  *(longlong **)(lVar5 + 0x10) = param_6;
LAB_1801af1d4:
  cVar1 = *(char *)(param_6[1] + 0x18);
  plVar8 = param_6;
  do {
    if (cVar1 != '\0') {
      lVar5 = *param_1;
      *param_2 = plVar8;
      *(undefined1 *)(*(longlong *)(lVar5 + 8) + 0x18) = 1;
      return param_2;
    }
    plVar6 = (longlong *)param_6[1];
    plVar7 = *(longlong **)plVar6[1];
    if (plVar6 == plVar7) {
      lVar5 = ((longlong *)plVar6[1])[2];
      if (*(char *)(lVar5 + 0x18) == '\0') {
        *(undefined1 *)(plVar6 + 3) = 1;
        *(undefined1 *)(lVar5 + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
        param_6 = *(longlong **)(param_6[1] + 8);
      }
      else {
        if (param_6 == (longlong *)plVar6[2]) {
          linked_list_node_splice_2(param_1);
          param_6 = plVar6;
        }
        *(undefined1 *)(param_6[1] + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(param_6[1] + 8);
        plVar7 = (longlong *)*plVar6;
        *plVar6 = plVar7[2];
        if (*(char *)(plVar7[2] + 0x19) == '\0') {
          *(longlong **)(plVar7[2] + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*param_1 + 8)) {
          *(longlong **)(*param_1 + 8) = plVar7;
          plVar7[2] = (longlong)plVar6;
        }
        else {
          plVar2 = (longlong *)plVar6[1];
          if (plVar6 == (longlong *)plVar2[2]) {
            plVar2[2] = (longlong)plVar7;
            plVar7[2] = (longlong)plVar6;
          }
          else {
            *plVar2 = (longlong)plVar7;
            plVar7[2] = (longlong)plVar6;
          }
        }
LAB_1801af349:
        plVar6[1] = (longlong)plVar7;
      }
    }
    else {
      if ((char)plVar7[3] != '\0') {
        if (param_6 == (longlong *)*plVar6) {
          linked_list_node_splice(param_1);
          param_6 = plVar6;
        }
        *(undefined1 *)(param_6[1] + 0x18) = 1;
        *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
        plVar6 = *(longlong **)(param_6[1] + 8);
        plVar7 = (longlong *)plVar6[2];
        plVar6[2] = *plVar7;
        if (*(char *)(*plVar7 + 0x19) == '\0') {
          *(longlong **)(*plVar7 + 8) = plVar6;
        }
        plVar7[1] = plVar6[1];
        if (plVar6 == *(longlong **)(*param_1 + 8)) {
          *(longlong **)(*param_1 + 8) = plVar7;
        }
        else {
          puVar4 = (undefined8 *)plVar6[1];
          if (plVar6 == (longlong *)*puVar4) {
            *puVar4 = plVar7;
          }
          else {
            puVar4[2] = plVar7;
          }
        }
        *plVar7 = (longlong)plVar6;
        goto LAB_1801af349;
      }
      *(undefined1 *)(plVar6 + 3) = 1;
      *(undefined1 *)(plVar7 + 3) = 1;
      *(undefined1 *)(*(longlong *)(param_6[1] + 8) + 0x18) = 0;
      param_6 = *(longlong **)(param_6[1] + 8);
    }
    cVar1 = *(char *)(param_6[1] + 0x18);
  } while( true );
}




/* FUN_1801af380 @ 0x1801af380 */

undefined8 *
FUN_1801af380(longlong *param_1,undefined8 *param_2,char param_3,int *param_4,void *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined1 local_res8 [8];
  
  puVar1 = (undefined8 *)*param_1;
  bVar3 = true;
  puVar2 = puVar1;
  puVar4 = (undefined8 *)puVar1[1];
  while (*(char *)((longlong)puVar4 + 0x19) == '\0') {
    if (param_3 == '\0') {
      bVar3 = *param_4 < *(int *)((longlong)puVar4 + 0x1c);
    }
    else {
      bVar3 = *param_4 <= *(int *)((longlong)puVar4 + 0x1c);
    }
    puVar2 = puVar4;
    if (bVar3) {
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      puVar4 = (undefined8 *)puVar4[2];
    }
  }
  if (bVar3) {
    if (puVar2 == (undefined8 *)*puVar1) {
      puVar1 = (undefined8 *)stl_map_throw_too_long_2(param_1,local_res8,1);
      *param_2 = *puVar1;
      *(undefined1 *)(param_2 + 1) = 1;
      return param_2;
    }
    if (*(char *)((longlong)puVar2 + 0x19) == '\0') {
      puVar1 = (undefined8 *)*puVar2;
      if (*(char *)((longlong)*puVar2 + 0x19) == '\0') {
        do {
          puVar2 = puVar1;
          puVar1 = (undefined8 *)puVar2[2];
        } while (*(char *)((longlong)puVar2[2] + 0x19) == '\0');
      }
      else {
        do {
          puVar4 = puVar2;
          puVar1 = (undefined8 *)puVar4[1];
          if (*(char *)((longlong)puVar1 + 0x19) != '\0') break;
          puVar2 = puVar1;
        } while (puVar4 == (undefined8 *)*puVar1);
        puVar2 = puVar4;
        if (*(char *)((longlong)puVar4 + 0x19) == '\0') {
          puVar2 = puVar1;
        }
      }
    }
    else {
      puVar2 = (undefined8 *)puVar2[2];
    }
  }
  if (*(int *)((longlong)puVar2 + 0x1c) < *param_4) {
    puVar1 = (undefined8 *)stl_map_throw_too_long_2(param_1,local_res8);
    *param_2 = *puVar1;
    *(undefined1 *)(param_2 + 1) = 1;
  }
  else {
    free(param_5);
    *param_2 = puVar2;
    *(undefined1 *)(param_2 + 1) = 0;
  }
  return param_2;
}




/* FUN_1801af500 @ 0x1801af500 */

longlong FUN_1801af500(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = FUN_1801aeb80();
  *(undefined2 *)(lVar1 + 0x18) = 0;
  FUN_1801af570(lVar1 + 0x20,param_2,param_3,param_4,uVar2);
  FUN_1801af570(lVar1 + 0x40,param_2 + 0x20);
  return lVar1;
}




/* FUN_1801af570 @ 0x1801af570 */

undefined8 * FUN_1801af570(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 uVar2;
  void *_Dst;
  ulonglong uVar3;
  
  param_1[2] = 0;
  param_1[3] = 0;
  uVar1 = param_2[2];
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  if (uVar1 < 0x10) {
    uVar2 = param_2[1];
    uVar3 = 0xf;
    *param_1 = *param_2;
    param_1[1] = uVar2;
  }
  else {
    uVar3 = uVar1 | 0xf;
    if (0x7fffffffffffffff < uVar3) {
      uVar3 = 0x7fffffffffffffff;
    }
    _Dst = (void *)allocate_aligned_32(uVar3 + 1);
    *param_1 = _Dst;
    memcpy(_Dst,param_2,uVar1 + 1);
  }
  param_1[2] = uVar1;
  param_1[3] = uVar3;
  return param_1;
}




/* FUN_1801af610 @ 0x1801af610 */

undefined8 * FUN_1801af610(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglAsset_metadata::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1801af650 @ 0x1801af650 */

undefined8 * FUN_1801af650(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglVector_field::vftable;
  if (param_1[0x17] != 0) {
    FUN_18074b280();
  }
  param_1[0x17] = 0;
  if ((longlong *)param_1[0x16] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x16] + 0x38))();
  }
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1801af6f0 @ 0x1801af6f0 */

undefined8 * FUN_1801af6f0(undefined8 param_1,longlong param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,3,0xfffffffffffffffe);
  *puVar2 = rglAsset_metadata::vftable;
  *puVar2 = rglAsset_metadata_procedural_vector_field::vftable;
  *(undefined4 *)(puVar2 + 1) = 0;
  *(undefined4 *)((longlong)puVar2 + 0xc) = 0x539;
  *(undefined4 *)((longlong)puVar2 + 0x1c) = 1;
  *(undefined4 *)(puVar2 + 4) = 0x3e4ccccd;
  *(undefined4 *)(puVar2 + 2) = 8;
  *(undefined4 *)((longlong)puVar2 + 0x14) = 8;
  *(undefined4 *)(puVar2 + 3) = 8;
  *(undefined4 *)((longlong)puVar2 + 0x24) = 8;
  *(undefined4 *)(puVar2 + 5) = 8;
  *(undefined4 *)((longlong)puVar2 + 0x2c) = 8;
  if (param_2 != 0) {
    *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_2 + 8);
    uVar1 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)((longlong)puVar2 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)((longlong)puVar2 + 0x14) = uVar1;
    *(undefined8 *)((longlong)puVar2 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
    *(undefined4 *)((longlong)puVar2 + 0x24) = *(undefined4 *)(param_2 + 0x24);
    *(undefined4 *)(puVar2 + 5) = *(undefined4 *)(param_2 + 0x28);
    *(undefined4 *)((longlong)puVar2 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  }
  return puVar2;
}




/* FUN_1801af7c0 @ 0x1801af7c0 */

void FUN_1801af7c0(longlong param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  float fVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  int local_res8 [2];
  longlong local_30;
  int *piStack_28;
  code *local_20;
  code *local_18;
  
  lVar3 = *(longlong *)(param_1 + 0xb0);
  puVar4 = *(undefined1 **)(*(longlong *)(lVar3 + 0xa8) + 0x70);
  puVar9 = &DAT_180a6d643;
  if (puVar4 != (undefined1 *)0x0) {
    puVar9 = puVar4;
  }
  (**(code **)(*(longlong *)(lVar3 + 0x10) + 0x10))((longlong *)(lVar3 + 0x10),puVar9);
  lVar5 = *(longlong *)(*(longlong *)(lVar3 + 0xa8) + 0x20);
  if (*(longlong *)(lVar3 + 0xb8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(lVar3 + 0xb8) = 0;
  local_res8[0] = *(int *)(lVar5 + 0x24);
  *(int *)(lVar3 + 0xc0) = local_res8[0];
  iVar1 = *(int *)(lVar5 + 0x28);
  *(int *)(lVar3 + 0xc4) = iVar1;
  iVar2 = *(int *)(lVar5 + 0x2c);
  *(int *)(lVar3 + 200) = iVar2;
  fVar7 = DAT_180b26e1c;
  *(float *)(lVar3 + 0xcc) = DAT_180b26e1c / (float)local_res8[0];
  *(float *)(lVar3 + 0xd0) = fVar7 / (float)iVar1;
  *(float *)(lVar3 + 0xd4) = fVar7 / (float)iVar2;
  local_res8[0] = iVar2 * iVar1 * local_res8[0];
  if (local_res8[0] * 3 == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(local_res8[0] * 3) * 4,3);
  }
  *(undefined8 *)(lVar3 + 0xb8) = uVar8;
  plVar6 = *(longlong **)(*(longlong *)(lVar3 + 0xa8) + 0x88);
  piStack_28 = local_res8;
  local_20 = FUN_1801b0560;
  local_18 = FUN_1801b0510;
  local_30 = lVar3;
  (**(code **)(*plVar6 + 0x60))(plVar6,&DAT_180ae0348,*(longlong *)(lVar3 + 0xa8) + 0xc,0,&local_30)
  ;
  if (local_20 != (code *)0x0) {
    (*local_20)(&local_30,0,0);
  }
  return;
}




/* FUN_1801af970 @ 0x1801af970 */

void FUN_1801af970(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  longlong local_30 [3];
  
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
  *plVar2 = (longlong)ftlObject::vftable;
  *plVar2 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar2 + 1) = 0;
  *plVar2 = (longlong)rglVector_field::vftable;
  plVar1 = plVar2 + 2;
  *plVar1 = (longlong)rglString_base::vftable;
  plVar2[3] = 0;
  *(undefined4 *)(plVar2 + 4) = 0;
  *plVar1 = (longlong)rglConstString<128>::vftable;
  plVar2[3] = (longlong)(plVar2 + 5);
  *(undefined4 *)(plVar2 + 4) = 0;
  *(undefined1 *)(plVar2 + 5) = 0;
  plVar2[0x16] = 0;
  plVar2[0x17] = 0;
  plVar2[0x15] = param_1;
  if (param_1 != 0) {
    puVar3 = &DAT_180a6d643;
    if (*(undefined1 **)(param_1 + 0x70) != (undefined1 *)0x0) {
      puVar3 = *(undefined1 **)(param_1 + 0x70);
    }
    (**(code **)(*plVar1 + 0x10))(plVar1,puVar3);
  }
  plVar2[0x18] = 0;
  *(undefined4 *)(plVar2 + 0x19) = 0;
  *(undefined4 *)((longlong)plVar2 + 0xcc) = 0x7f7fffff;
  *(undefined4 *)(plVar2 + 0x1a) = 0x7f7fffff;
  *(undefined4 *)((longlong)plVar2 + 0xd4) = 0x7f7fffff;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  plVar1 = *(longlong **)(param_1 + 0xb0);
  *(longlong **)(param_1 + 0xb0) = plVar2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xb0);
  FUN_1801b0320(DAT_180d95e70,local_30);
  (**(code **)(*plVar1 + 0x28))(plVar1);
  plVar2 = *(longlong **)(local_30[0] + 0x10);
  *(longlong **)(local_30[0] + 0x10) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return;
}




/* FUN_1801afb00 @ 0x1801afb00 */

void FUN_1801afb00(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  lVar4 = DAT_180d95e70;
  lVar5 = *(longlong *)(*(longlong *)(param_1 + 0xb0) + 0xa8);
  lVar1 = *(longlong *)(DAT_180d95e70 + 8);
  plVar6 = (longlong *)
           (lVar1 + ((*(ulonglong *)(lVar5 + 0x14) ^ *(ulonglong *)(lVar5 + 0xc)) %
                    (ulonglong)*(uint *)(DAT_180d95e70 + 0x10)) * 8);
  plVar7 = (longlong *)*plVar6;
  do {
    if (plVar7 == (longlong *)0x0) {
LAB_1801afb6f:
      lVar5 = *(longlong *)(DAT_180d95e70 + 0x10);
      plVar6 = (longlong *)(lVar1 + lVar5 * 8);
      plVar7 = (longlong *)*plVar6;
LAB_1801afb7a:
      if (plVar7 != *(longlong **)(lVar1 + lVar5 * 8)) {
        lVar5 = plVar7[3];
        plVar2 = plVar6;
        while (lVar5 == 0) {
          plVar2 = plVar2 + 1;
          lVar5 = *plVar2;
        }
        plVar2 = (longlong *)*plVar6;
        plVar3 = (longlong *)plVar2[3];
        if (plVar2 == plVar7) {
          *plVar6 = (longlong)plVar3;
        }
        else {
          for (; plVar3 != plVar7; plVar3 = (longlong *)plVar3[3]) {
            plVar2 = plVar3;
          }
          plVar2[3] = plVar3[3];
        }
        if ((longlong *)plVar7[2] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar7[2] + 0x38))();
        }
        FUN_18074b280(plVar7);
        *(longlong *)(lVar4 + 0x18) = *(longlong *)(lVar4 + 0x18) + -1;
      }
      return;
    }
    if ((*(longlong *)(lVar5 + 0xc) == *plVar7) && (*(longlong *)(lVar5 + 0x14) == plVar7[1])) {
      if (plVar7 != (longlong *)0x0) {
        lVar5 = *(longlong *)(DAT_180d95e70 + 0x10);
        goto LAB_1801afb7a;
      }
      goto LAB_1801afb6f;
    }
    plVar7 = (longlong *)plVar7[3];
  } while( true );
}




/* FUN_1801afc00 @ 0x1801afc00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1801afc00(longlong param_1)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined1 *local_98;
  undefined8 local_90;
  undefined2 local_88;
  undefined1 local_86;
  undefined8 local_84;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  undefined8 local_4c;
  undefined8 local_44;
  undefined2 local_3c;
  undefined2 uStack_3a;
  undefined2 local_38;
  undefined4 local_36;
  undefined1 local_32;
  ulonglong local_28;
  
  local_a8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  iVar14 = 0;
  local_98 = (undefined1 *)0x0;
  local_90 = 0;
  local_88 = 0;
  local_86 = 3;
  local_32 = 0;
  local_84 = 0;
  local_7c = 0;
  local_74 = 0;
  local_6c = 0;
  local_64 = 0;
  local_5c = 0;
  local_54 = 0;
  local_4c = 0;
  _local_3c = CONCAT22(*(undefined2 *)(param_1 + 0xc4),*(undefined2 *)(param_1 + 0xc0));
  local_38 = *(undefined2 *)(param_1 + 200);
  local_44 = 8;
  local_36 = 0x1030001;
  FUN_1802e4d30(&local_98);
  fVar3 = DAT_180b273dc;
  fVar2 = DAT_180b26e1c;
  puVar9 = local_98;
  iVar8 = iVar14;
  if (0 < *(int *)(param_1 + 200)) {
    do {
      if (0 < *(int *)(param_1 + 0xc4)) {
        iVar5 = *(int *)(param_1 + 0xc0);
        iVar12 = iVar14;
        do {
          iVar13 = iVar14;
          if (0 < iVar5) {
            do {
              lVar6 = (longlong)(((*(int *)(param_1 + 0xc4) * iVar8 + iVar12) * iVar5 + iVar13) * 3)
              ;
              lVar1 = *(longlong *)(param_1 + 0xb8);
              uVar7 = (uint)(longlong)((*(float *)(lVar1 + lVar6 * 4) + fVar2) * fVar3);
              uVar4 = 0xff;
              if (uVar7 < 0xff) {
                uVar4 = uVar7;
              }
              uVar10 = (uint)(longlong)((*(float *)(lVar1 + 4 + lVar6 * 4) + fVar2) * fVar3);
              uVar7 = 0xff;
              if (uVar10 < 0xff) {
                uVar7 = uVar10;
              }
              uVar11 = (uint)(longlong)((*(float *)(lVar1 + 8 + lVar6 * 4) + fVar2) * fVar3);
              uVar10 = 0xff;
              if (uVar11 < 0xff) {
                uVar10 = uVar11;
              }
              uVar4 = (uVar4 << 8 | uVar7) << 8 | uVar10;
              *puVar9 = (char)(uVar4 >> 0x10);
              puVar9[1] = (char)(uVar4 >> 8);
              puVar9[2] = (char)uVar10;
              puVar9[3] = 0xff;
              puVar9 = puVar9 + 4;
              iVar13 = iVar13 + 1;
              iVar5 = *(int *)(param_1 + 0xc0);
            } while (iVar13 < iVar5);
          }
          iVar12 = iVar12 + 1;
        } while (iVar12 < *(int *)(param_1 + 0xc4));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 200));
  }
  local_b8 = *(undefined8 *)(param_1 + 0xb0);
  local_b0 = 0xffffffff;
  gpu_device_create_texture_from_image(DAT_180d91cf8,&local_98,1,0);
  FUN_180279c60(*(undefined8 *)(param_1 + 0xb0));
  if (((local_88._1_1_ == '\0') && ((char)local_88 == '\0')) && (local_98 != (undefined1 *)0x0)) {
    FUN_18074b280();
  }
  return;
}




/* thunk_FUN_1801b0090 @ 0x1801afe80 */

void thunk_FUN_1801b0090(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  iVar3 = 0;
  piVar2 = &DAT_180d00a38;
  *puVar4 = 0;
  param_2[1] = param_2[1] + 4;
  do {
    if (*piVar2 == *(int *)(param_1 + 8)) {
      FUN_180735ec0(param_2,(&PTR_s_perlin_180d00a30)[(longlong)iVar3 * 2]);
      break;
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 4;
  } while ((longlong)piVar2 < 0x180d00a48);
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  puVar4 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar4;
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
  }
  return;
}




/* thunk_FUN_1801afea0 @ 0x1801afe90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void thunk_FUN_1801afea0(longlong param_1,longlong param_2)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined **ppuVar9;
  undefined1 auStack_488 [32];
  undefined8 uStack_468;
  undefined **ppuStack_458;
  byte *pbStack_450;
  int iStack_448;
  byte abStack_440 [1032];
  ulonglong uStack_38;
  
  uStack_468 = 0xfffffffffffffffe;
  uStack_38 = DAT_180cfa388 ^ (ulonglong)auStack_488;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  iVar8 = 0;
  ppuStack_458 = rglConstString<1024>::vftable;
  pbStack_450 = abStack_440;
  iStack_448 = 0;
  abStack_440[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar1;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&ppuStack_458,puVar1,uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar9 = &PTR_s_perlin_180d00a30;
  do {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while ((*ppuVar9)[lVar4] != '\0');
    iVar7 = (int)lVar4;
    if (iStack_448 == iVar7) {
      if (iStack_448 != 0) {
        pbVar5 = pbStack_450;
        do {
          pbVar2 = pbVar5 + ((longlong)*ppuVar9 - (longlong)pbStack_450);
          iVar7 = (uint)*pbVar5 - (uint)*pbVar2;
          if (iVar7 != 0) break;
          pbVar5 = pbVar5 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1801affae:
      if (iVar7 == 0) {
        *(undefined4 *)(param_1 + 8) = (&DAT_180d00a38)[(longlong)iVar8 * 4];
        goto LAB_1801affbf;
      }
    }
    else if (iStack_448 == 0) goto LAB_1801affae;
    iVar8 = iVar8 + 1;
    ppuVar9 = ppuVar9 + 2;
    if (0x180d00a3f < (longlong)ppuVar9) {
LAB_1801affbf:
      *(undefined4 *)(param_1 + 0x24) = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      *(undefined4 *)(param_1 + 0x28) = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      *(undefined4 *)(param_1 + 0x2c) = **(undefined4 **)(param_2 + 8);
      puVar6 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
      *(undefined4 **)(param_2 + 8) = puVar6;
      if (*(int *)(param_1 + 8) == 0) {
        *(undefined4 *)(param_1 + 0x20) = *puVar6;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x1c) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x10) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x14) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x18) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      }
      return;
    }
  } while( true );
}




/* FUN_1801afea0 @ 0x1801afea0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1801afea0(longlong param_1,longlong param_2)

{
  uint *puVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined **ppuVar9;
  undefined1 auStack_488 [32];
  undefined8 local_468;
  undefined **local_458;
  byte *local_450;
  int local_448;
  byte local_440 [1032];
  ulonglong local_38;
  
  local_468 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_488;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  iVar8 = 0;
  local_458 = rglConstString<1024>::vftable;
  local_450 = local_440;
  local_448 = 0;
  local_440[0] = 0;
  uVar3 = **(uint **)(param_2 + 8);
  puVar1 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar1;
  if (uVar3 != 0) {
    (*(code *)rglConstString<1024>::vftable[3])(&local_458,puVar1,uVar3);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar3;
  }
  ppuVar9 = &PTR_s_perlin_180d00a30;
  do {
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while ((*ppuVar9)[lVar4] != '\0');
    iVar7 = (int)lVar4;
    if (local_448 == iVar7) {
      if (local_448 != 0) {
        pbVar5 = local_450;
        do {
          pbVar2 = pbVar5 + ((longlong)*ppuVar9 - (longlong)local_450);
          iVar7 = (uint)*pbVar5 - (uint)*pbVar2;
          if (iVar7 != 0) break;
          pbVar5 = pbVar5 + 1;
        } while (*pbVar2 != 0);
      }
LAB_1801affae:
      if (iVar7 == 0) {
        *(undefined4 *)(param_1 + 8) = (&DAT_180d00a38)[(longlong)iVar8 * 4];
        goto LAB_1801affbf;
      }
    }
    else if (local_448 == 0) goto LAB_1801affae;
    iVar8 = iVar8 + 1;
    ppuVar9 = ppuVar9 + 2;
    if (0x180d00a3f < (longlong)ppuVar9) {
LAB_1801affbf:
      *(undefined4 *)(param_1 + 0x24) = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      *(undefined4 *)(param_1 + 0x28) = **(undefined4 **)(param_2 + 8);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      *(undefined4 *)(param_1 + 0x2c) = **(undefined4 **)(param_2 + 8);
      puVar6 = (undefined4 *)(*(longlong *)(param_2 + 8) + 4);
      *(undefined4 **)(param_2 + 8) = puVar6;
      if (*(int *)(param_1 + 8) == 0) {
        *(undefined4 *)(param_1 + 0x20) = *puVar6;
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x1c) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0xc) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x10) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x14) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
        *(undefined4 *)(param_1 + 0x18) = **(undefined4 **)(param_2 + 8);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
      }
      return;
    }
  } while( true );
}




/* FUN_1801b0090 @ 0x1801b0090 */

void FUN_1801b0090(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  iVar3 = 0;
  piVar2 = &DAT_180d00a38;
  *puVar4 = 0;
  param_2[1] = param_2[1] + 4;
  do {
    if (*piVar2 == *(int *)(param_1 + 8)) {
      FUN_180735ec0(param_2,(&PTR_s_perlin_180d00a30)[(longlong)iVar3 * 2]);
      break;
    }
    iVar3 = iVar3 + 1;
    piVar2 = piVar2 + 4;
  } while ((longlong)piVar2 < 0x180d00a48);
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x24);
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  puVar4 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar4;
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar1 = *(undefined4 *)(param_1 + 0x1c);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar1 = *(undefined4 *)(param_1 + 0xc);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar1 = *(undefined4 *)(param_1 + 0x10);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar1 = *(undefined4 *)(param_1 + 0x14);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    puVar4 = (undefined4 *)param_2[1];
    uVar1 = *(undefined4 *)(param_1 + 0x18);
    if ((ulonglong)((*param_2 - (longlong)puVar4) + param_2[2]) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
  }
  return;
}




/* FUN_1801b0320 @ 0x1801b0320 */

undefined8 *
FUN_1801b0320(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             ulonglong param_5)

{
  undefined8 *puVar1;
  size_t _Size;
  ulonglong *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  void *_Dst;
  longlong *plVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar7 = param_5;
  uVar11 = param_5 % (ulonglong)*(uint *)(param_1 + 0x10);
  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 8) + uVar11 * 8);
  plVar6 = (longlong *)*puVar1;
  do {
    if (plVar6 == (longlong *)0x0) {
LAB_1801b03a2:
      FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      puVar5 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,*(undefined1 *)(param_1 + 0x2c));
      uVar3 = *(undefined4 *)((longlong)param_4 + 4);
      lVar8 = param_4[1];
      uVar4 = *(undefined4 *)((longlong)param_4 + 0xc);
      *puVar5 = (int)*param_4;
      puVar5[1] = uVar3;
      puVar5[2] = (int)lVar8;
      puVar5[3] = uVar4;
      uVar10 = 0;
      *(undefined8 *)(puVar5 + 4) = 0;
      *(undefined8 *)(puVar5 + 6) = 0;
      if ((char)param_5 == '\0') {
        _Dst = *(void **)(param_1 + 8);
      }
      else {
        uVar9 = (ulonglong)param_5._4_4_;
        uVar11 = uVar7 % uVar9;
        _Size = uVar9 * 8;
        _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8,*(undefined1 *)(param_1 + 0x2c));
        memset(_Dst,0,_Size);
        *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
        if (*(longlong *)(param_1 + 0x10) == 0) {
          lVar8 = *(longlong *)(param_1 + 8);
          uVar7 = 0;
        }
        else {
          do {
            lVar8 = *(longlong *)(param_1 + 8);
            puVar2 = *(ulonglong **)(lVar8 + uVar10 * 8);
            while (puVar2 != (ulonglong *)0x0) {
              uVar7 = (puVar2[1] ^ *puVar2) % uVar9;
              *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar10 * 8) = puVar2[3];
              puVar2[3] = *(ulonglong *)((longlong)_Dst + uVar7 * 8);
              *(ulonglong **)((longlong)_Dst + uVar7 * 8) = puVar2;
              lVar8 = *(longlong *)(param_1 + 8);
              puVar2 = *(ulonglong **)(lVar8 + uVar10 * 8);
            }
            uVar10 = uVar10 + 1;
            uVar7 = *(ulonglong *)(param_1 + 0x10);
          } while (uVar10 < uVar7);
        }
        if ((1 < uVar7) && (lVar8 != 0)) {
          FUN_18074b280(lVar8);
        }
        *(ulonglong *)(param_1 + 0x10) = uVar9;
        *(void **)(param_1 + 8) = _Dst;
      }
      *(undefined8 *)(puVar5 + 6) = *(undefined8 *)((longlong)_Dst + uVar11 * 8);
      *(undefined4 **)(*(longlong *)(param_1 + 8) + uVar11 * 8) = puVar5;
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 1;
      lVar8 = *(longlong *)(param_1 + 8);
      *param_2 = puVar5;
      param_2[1] = lVar8 + uVar11 * 8;
      *(undefined1 *)(param_2 + 2) = 1;
      return param_2;
    }
    if ((*param_4 == *plVar6) && (param_4[1] == plVar6[1])) {
      if (plVar6 != (longlong *)0x0) {
        *param_2 = plVar6;
        param_2[1] = puVar1;
        *(undefined1 *)(param_2 + 2) = 0;
        return param_2;
      }
      goto LAB_1801b03a2;
    }
    plVar6 = (longlong *)plVar6[3];
  } while( true );
}




/* FUN_1801b0510 @ 0x1801b0510 */

void FUN_1801b0510(longlong param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  int iVar1;
  
  iVar1 = *(int *)param_4[1];
  memcpy(*(void **)(*param_4 + 0xb8),*(void **)(param_1 + 8),(longlong)(iVar1 * 0xc));
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + (longlong)(iVar1 * 0xc);
  return;
}




/* FUN_1801b0560 @ 0x1801b0560 */

TypeDescriptor * FUN_1801b0560(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_805e175c0dc8b246169feccba35af56c>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




/* FUN_1801b05a0 @ 0x1801b05a0 */

uint * FUN_1801b05a0(uint *param_1,float param_2,float param_3,float param_4,float param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = (uint)(longlong)(param_2 * DAT_180b27418);
  uVar5 = 0xff;
  if (uVar1 < 0xff) {
    uVar5 = uVar1;
  }
  uVar3 = (uint)(longlong)(param_3 * DAT_180b27418);
  uVar1 = 0xff;
  if (uVar3 < 0xff) {
    uVar1 = uVar3;
  }
  uVar4 = (uint)(longlong)(param_4 * DAT_180b27418);
  uVar3 = 0xff;
  if (uVar4 < 0xff) {
    uVar3 = uVar4;
  }
  uVar2 = (uint)(longlong)(param_5 * DAT_180b27418);
  uVar4 = 0xff;
  if (uVar2 < 0xff) {
    uVar4 = uVar2;
  }
  *param_1 = ((uVar5 << 8 | uVar1) << 8 | uVar3) << 8 | uVar4;
  return param_1;
}




/* FUN_1801b0620 @ 0x1801b0620 */

longlong * FUN_1801b0620(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  longlong *plVar7;
  undefined4 uVar8;
  longlong *local_res8;
  undefined8 *local_res10;
  longlong local_40;
  longlong lStack_38;
  longlong local_30;
  undefined4 local_28;
  undefined4 local_20;
  
  local_res8 = &local_40;
  local_40 = 0;
  local_30 = 0;
  local_28 = 3;
  lStack_38 = 0;
  local_20 = 0;
  local_res10 = param_2;
  plVar7 = (longlong *)FUN_1801b0ee0();
  if (plVar7 != &local_40) {
    plVar7[1] = *plVar7;
    lVar1 = *plVar7;
    *plVar7 = 0;
    lVar2 = plVar7[1];
    plVar7[1] = 0;
    lVar3 = plVar7[2];
    plVar7[2] = 0;
    lVar5 = plVar7[3];
    *(int *)(plVar7 + 3) = (int)plVar7[3];
    lVar4 = *plVar7;
    *plVar7 = lVar1;
    plVar7[1] = lVar2;
    plVar7[2] = lVar3;
    *(int *)(plVar7 + 3) = (int)lVar5;
    if (lVar4 != 0) {
      FUN_18074b280();
    }
    lVar1 = *plVar7;
    *plVar7 = local_40;
    lVar2 = plVar7[1];
    plVar7[1] = lStack_38;
    lVar3 = plVar7[2];
    plVar7[2] = local_30;
    lVar4 = plVar7[3];
    *(undefined4 *)(plVar7 + 3) = local_28;
    local_40 = lVar1;
    lStack_38 = lVar2;
    local_30 = lVar3;
    local_28 = (int)lVar4;
  }
  *(undefined4 *)(plVar7 + 4) = local_20;
  local_res8 = &local_40;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  tree_map_find_by_string(param_1,&local_res8,param_2);
  plVar7 = local_res8;
  cVar6 = rhubarb_result_parse(local_res8 + 8,param_2);
  if (cVar6 == '\0') {
    tree_map_find_by_string(param_1,&local_res8,param_2);
    plVar7 = local_res8;
    if (local_res8 != param_1) {
      param_1[4] = param_1[4] + -1;
      FUN_180772760(local_res8);
      uVar8 = FUN_1807723f0(plVar7,param_1);
      var_string_holder_destroy(uVar8,plVar7);
    }
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    plVar7 = (longlong *)0x0;
  }
  else {
    *param_2 = rglVarString::vftable;
    if (param_2[1] != 0) {
      FUN_18074b280();
    }
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    plVar7 = plVar7 + 8;
  }
  *param_2 = rglString_base::vftable;
  return plVar7;
}




/* face_animation_records_load @ 0x1801b0820 */

void face_animation_records_load(undefined8 param_1,undefined8 param_2,undefined8 *param_3,longlong param_4,
                  longlong *param_5)

{
  undefined8 *puVar1;
  byte *pbVar2;
  byte bVar3;
  longlong lVar4;
  bool bVar5;
  longlong lVar6;
  char *pcVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  void *pvVar12;
  undefined8 *puVar13;
  char *pcVar14;
  char *pcVar15;
  longlong lVar16;
  undefined1 *puVar17;
  longlong lVar18;
  undefined8 *puVar19;
  uint uVar20;
  int iVar21;
  char *pcVar22;
  ulonglong uVar23;
  char *pcVar24;
  char *pcVar25;
  undefined8 local_res8;
  undefined1 local_res20 [8];
  undefined **local_60;
  byte *local_58;
  int local_50;
  undefined8 local_48;
  
  lVar6 = DAT_180d95e78;
  pcVar24 = "base";
  do {
    pcVar25 = pcVar24;
    pcVar24 = pcVar25 + 1;
  } while (*pcVar24 != '\0');
  pcVar14 = (char *)0x0;
  for (pcVar24 = *(char **)(param_4 + 0x30); pcVar22 = pcVar14, pcVar24 != (char *)0x0;
      pcVar24 = *(char **)(pcVar24 + 0x58)) {
    pcVar15 = *(char **)pcVar24;
    if (pcVar15 == (char *)0x0) {
      pcVar15 = &DAT_180e57a6c;
      pcVar7 = pcVar14;
    }
    else {
      pcVar7 = *(char **)(pcVar24 + 0x10);
    }
    if (pcVar7 == pcVar25 + -0x180ae7477) {
      pcVar7 = pcVar7 + (longlong)pcVar15;
      pcVar22 = pcVar24;
      if (pcVar7 <= pcVar15) break;
      lVar16 = (longlong)&DAT_180ae7478 - (longlong)pcVar15;
      while (*pcVar15 == pcVar15[lVar16]) {
        pcVar15 = pcVar15 + 1;
        if (pcVar7 <= pcVar15) goto LAB_1801b08c6;
      }
    }
  }
LAB_1801b08c6:
  *param_3 = pcVar22;
  pcVar24 = "face_animation_records";
  do {
    pcVar25 = pcVar24;
    pcVar24 = pcVar25 + 1;
  } while (*pcVar24 != '\0');
  for (pcVar24 = *(char **)(pcVar22 + 0x30); pcVar22 = pcVar14, pcVar24 != (char *)0x0;
      pcVar24 = *(char **)(pcVar24 + 0x58)) {
    pcVar15 = *(char **)pcVar24;
    if (pcVar15 == (char *)0x0) {
      pcVar15 = &DAT_180e57a6c;
      pcVar7 = pcVar14;
    }
    else {
      pcVar7 = *(char **)(pcVar24 + 0x10);
    }
    if (pcVar7 == pcVar25 + -0x180aedd87) {
      pcVar7 = pcVar7 + (longlong)pcVar15;
      pcVar22 = pcVar24;
      if (pcVar7 <= pcVar15) break;
      lVar16 = (longlong)"face_animation_records" - (longlong)pcVar15;
      while (*pcVar15 == pcVar15[lVar16]) {
        pcVar15 = pcVar15 + 1;
        if (pcVar7 <= pcVar15) goto LAB_1801b092e;
      }
    }
  }
LAB_1801b092e:
  *param_5 = (longlong)pcVar22;
  pcVar24 = "face_animation_record";
  do {
    pcVar25 = pcVar24;
    pcVar24 = pcVar25 + 1;
  } while (*pcVar24 != '\0');
  for (pcVar24 = *(char **)(pcVar22 + 0x30); pcVar22 = pcVar14, pcVar24 != (char *)0x0;
      pcVar24 = *(char **)(pcVar24 + 0x58)) {
    pcVar15 = *(char **)pcVar24;
    if (pcVar15 == (char *)0x0) {
      pcVar15 = &DAT_180e57a6c;
      pcVar7 = pcVar14;
    }
    else {
      pcVar7 = *(char **)(pcVar24 + 0x10);
    }
    if (pcVar7 == pcVar25 + -0x180aedda7) {
      pcVar7 = pcVar15 + (longlong)pcVar7;
      pcVar22 = pcVar24;
      if (pcVar7 <= pcVar15) break;
      lVar16 = (longlong)"face_animation_record" - (longlong)pcVar15;
      while (*pcVar15 == pcVar15[lVar16]) {
        pcVar15 = pcVar15 + 1;
        if (pcVar7 <= pcVar15) goto LAB_1801b099e;
      }
    }
  }
LAB_1801b099e:
  *param_5 = (longlong)pcVar22;
  if (pcVar22 != (char *)0x0) {
    puVar1 = (undefined8 *)(lVar6 + 0x50);
    local_res8 = param_1;
    do {
      local_60 = rglVarString::vftable;
      local_48 = 0;
      local_58 = (byte *)0x0;
      local_50 = 0;
      pcVar24 = "id";
      do {
        pcVar25 = pcVar24;
        pcVar24 = pcVar25 + 1;
      } while (*pcVar24 != '\0');
      for (puVar10 = *(undefined8 **)(*param_5 + 0x40); puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)puVar10[6]) {
        pcVar24 = (char *)*puVar10;
        if (pcVar24 == (char *)0x0) {
          pcVar24 = &DAT_180e57a6c;
          pcVar14 = (char *)0x0;
        }
        else {
          pcVar14 = (char *)puVar10[2];
        }
        if (pcVar14 == pcVar25 + -0x180aedd9f) {
          pcVar14 = pcVar14 + (longlong)pcVar24;
          if (pcVar14 <= pcVar24) {
LAB_1801b0a40:
            puVar17 = &DAT_180e57a6c;
            if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
              puVar17 = (undefined1 *)puVar10[1];
            }
            (*(code *)rglVarString::vftable[2])(&local_60,puVar17);
            break;
          }
          lVar16 = (longlong)&DAT_180aedda0 - (longlong)pcVar24;
          while (*pcVar24 == pcVar24[lVar16]) {
            pcVar24 = pcVar24 + 1;
            if (pcVar14 <= pcVar24) goto LAB_1801b0a40;
          }
        }
      }
      puVar10 = *(undefined8 **)(lVar6 + 0x60);
      puVar19 = puVar1;
      puVar9 = puVar10;
      if (puVar10 == (undefined8 *)0x0) {
LAB_1801b0be7:
        puVar10 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x48,8,3);
        *puVar10 = rglString_base::vftable;
        puVar10[1] = 0;
        *(undefined4 *)(puVar10 + 2) = 0;
        *puVar10 = rglVarString::vftable;
        puVar10[3] = 0;
        puVar10[1] = 0;
        *(undefined4 *)(puVar10 + 2) = 0;
        puVar10[4] = rglString_base::vftable;
        puVar10[5] = 0;
        *(undefined4 *)(puVar10 + 6) = 0;
        puVar10[4] = rglVarString::vftable;
        puVar10[7] = 0;
        puVar10[5] = 0;
        *(undefined4 *)(puVar10 + 6) = 0;
        *(undefined1 *)(puVar10 + 8) = 0;
        lVar16 = *(longlong *)(lVar6 + 0x38);
        lVar4 = *(longlong *)(lVar6 + 0x30);
        puVar9 = puVar1;
        puVar19 = *(undefined8 **)(lVar6 + 0x60);
        while (puVar11 = puVar9, puVar19 != (undefined8 *)0x0) {
          if (local_50 == 0) {
            bVar5 = false;
            puVar13 = (undefined8 *)puVar19[1];
          }
          else {
            if (*(int *)(puVar19 + 6) == 0) {
              bVar5 = true;
            }
            else {
              pbVar8 = local_58;
              do {
                uVar20 = (uint)pbVar8[puVar19[5] - (longlong)local_58];
                iVar21 = *pbVar8 - uVar20;
                if (*pbVar8 != uVar20) break;
                pbVar8 = pbVar8 + 1;
              } while (uVar20 != 0);
              bVar5 = 0 < iVar21;
              if (iVar21 < 1) {
                puVar13 = (undefined8 *)puVar19[1];
                goto LAB_1801b0ccb;
              }
            }
            puVar13 = (undefined8 *)*puVar19;
          }
LAB_1801b0ccb:
          puVar9 = puVar19;
          puVar19 = puVar13;
          if (bVar5) {
            puVar9 = puVar11;
          }
        }
        if (puVar11 == puVar1) {
LAB_1801b0d09:
          puVar11 = (undefined8 *)tree_map_insert_by_string(puVar1,local_res20);
          puVar11 = (undefined8 *)*puVar11;
        }
        else if (*(int *)(puVar11 + 6) != 0) {
          if (local_50 != 0) {
            pbVar8 = (byte *)puVar11[5];
            lVar18 = (longlong)local_58 - (longlong)pbVar8;
            do {
              bVar3 = *pbVar8;
              uVar20 = (uint)pbVar8[lVar18];
              if (bVar3 != uVar20) break;
              pbVar8 = pbVar8 + 1;
            } while (uVar20 != 0);
            if ((int)(bVar3 - uVar20) < 1) goto LAB_1801b0d24;
          }
          goto LAB_1801b0d09;
        }
LAB_1801b0d24:
        *(int *)(puVar11 + 8) = (int)(lVar16 - lVar4 >> 3);
        puVar19 = *(undefined8 **)(lVar6 + 0x38);
        if (puVar19 < *(undefined8 **)(lVar6 + 0x40)) {
          *(undefined8 **)(lVar6 + 0x38) = puVar19 + 1;
          *puVar19 = puVar10;
        }
        else {
          puVar9 = *(undefined8 **)(lVar6 + 0x30);
          lVar16 = (longlong)puVar19 - (longlong)puVar9 >> 3;
          if (lVar16 == 0) {
            lVar16 = 1;
LAB_1801b0d66:
            puVar11 = (undefined8 *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 8,*(undefined1 *)(lVar6 + 0x48));
            puVar19 = *(undefined8 **)(lVar6 + 0x38);
            puVar9 = *(undefined8 **)(lVar6 + 0x30);
          }
          else {
            lVar16 = lVar16 * 2;
            if (lVar16 != 0) goto LAB_1801b0d66;
            puVar11 = (undefined8 *)0x0;
          }
          puVar13 = puVar11;
          if (puVar9 != puVar19) {
            pvVar12 = memmove(puVar11,puVar9,(longlong)puVar19 - (longlong)puVar9);
            puVar13 = (undefined8 *)
                      ((longlong)pvVar12 + ((longlong)puVar19 - (longlong)puVar9 >> 3) * 8);
          }
          *puVar13 = puVar10;
          if (*(longlong *)(lVar6 + 0x30) != 0) {
            FUN_18074b280();
          }
          *(undefined8 **)(lVar6 + 0x30) = puVar11;
          *(undefined8 **)(lVar6 + 0x38) = puVar13 + 1;
          *(undefined8 **)(lVar6 + 0x40) = puVar11 + lVar16;
        }
      }
      else {
        do {
          if (local_50 == 0) {
            bVar5 = false;
            puVar11 = (undefined8 *)puVar9[1];
          }
          else {
            if (*(int *)(puVar9 + 6) == 0) {
              bVar5 = true;
            }
            else {
              pbVar8 = local_58;
              do {
                uVar20 = (uint)pbVar8[puVar9[5] - (longlong)local_58];
                iVar21 = *pbVar8 - uVar20;
                if (*pbVar8 != uVar20) break;
                pbVar8 = pbVar8 + 1;
              } while (uVar20 != 0);
              bVar5 = 0 < iVar21;
              if (iVar21 < 1) {
                puVar11 = (undefined8 *)puVar9[1];
                goto LAB_1801b0aca;
              }
            }
            puVar11 = (undefined8 *)*puVar9;
          }
LAB_1801b0aca:
          puVar13 = puVar9;
          if (bVar5) {
            puVar13 = puVar19;
          }
          puVar19 = puVar13;
          puVar9 = puVar11;
        } while (puVar11 != (undefined8 *)0x0);
        if (puVar13 == puVar1) goto LAB_1801b0be7;
        uVar23 = 0;
        puVar19 = puVar1;
        if (*(int *)(puVar13 + 6) != 0) {
          if (local_50 != 0) {
            pbVar8 = (byte *)puVar13[5];
            uVar23 = (longlong)local_58 - (longlong)pbVar8;
            do {
              bVar3 = *pbVar8;
              uVar20 = (uint)pbVar8[uVar23];
              if (bVar3 != uVar20) break;
              pbVar8 = pbVar8 + 1;
            } while (uVar20 != 0);
            if ((int)(bVar3 - uVar20) < 1) goto joined_r0x0001801b0b21;
          }
          goto LAB_1801b0be7;
        }
joined_r0x0001801b0b21:
        while (puVar9 = puVar19, puVar10 != (undefined8 *)0x0) {
          if (local_50 == 0) {
            bVar5 = false;
            puVar11 = (undefined8 *)puVar10[1];
          }
          else {
            if (*(int *)(puVar10 + 6) == 0) {
              bVar5 = true;
            }
            else {
              pbVar8 = local_58;
              do {
                pbVar2 = pbVar8 + (puVar10[5] - (longlong)local_58);
                uVar20 = (uint)*pbVar8 - (uint)*pbVar2;
                uVar23 = (ulonglong)uVar20;
                if (uVar20 != 0) break;
                pbVar8 = pbVar8 + 1;
              } while (*pbVar2 != 0);
              bVar5 = 0 < (int)uVar20;
              if ((int)uVar20 < 1) {
                puVar11 = (undefined8 *)puVar10[1];
                goto LAB_1801b0b7b;
              }
            }
            puVar11 = (undefined8 *)*puVar10;
          }
LAB_1801b0b7b:
          puVar19 = puVar10;
          puVar10 = puVar11;
          if (bVar5) {
            puVar19 = puVar9;
          }
        }
        if (puVar9 == puVar1) {
LAB_1801b0bb9:
          puVar9 = (undefined8 *)tree_map_insert_by_string(puVar1,&local_res8,uVar23,puVar9,&local_60);
          puVar9 = (undefined8 *)*puVar9;
        }
        else if (*(int *)(puVar9 + 6) != 0) {
          if (local_50 != 0) {
            pbVar8 = (byte *)puVar9[5];
            lVar16 = (longlong)local_58 - (longlong)pbVar8;
            do {
              pbVar2 = pbVar8 + lVar16;
              uVar20 = (uint)*pbVar8 - (uint)*pbVar2;
              uVar23 = (ulonglong)uVar20;
              if (uVar20 != 0) break;
              pbVar8 = pbVar8 + 1;
            } while (*pbVar2 != 0);
            if ((int)uVar20 < 1) goto LAB_1801b0bd4;
          }
          goto LAB_1801b0bb9;
        }
LAB_1801b0bd4:
        puVar10 = *(undefined8 **)(*(longlong *)(lVar6 + 0x30) + (longlong)*(int *)(puVar9 + 8) * 8)
        ;
      }
      (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0x60))
                (*(longlong **)(DAT_180d91cf0 + 0x318),puVar10,*param_5);
      pcVar24 = "face_animation_record";
      do {
        pcVar25 = pcVar24;
        pcVar24 = pcVar25 + 1;
      } while (*pcVar24 != '\0');
      for (puVar10 = *(undefined8 **)(*param_5 + 0x58); puVar10 != (undefined8 *)0x0;
          puVar10 = (undefined8 *)puVar10[0xb]) {
        pcVar14 = (char *)*puVar10;
        pcVar24 = (char *)0x0;
        if (pcVar14 == (char *)0x0) {
          pcVar14 = &DAT_180e57a6c;
        }
        else {
          pcVar24 = (char *)puVar10[2];
        }
        if (pcVar24 == pcVar25 + -0x180aedda7) {
          pcVar24 = pcVar24 + (longlong)pcVar14;
          if (pcVar24 <= pcVar14) goto LAB_1801b0e72;
          lVar16 = (longlong)"face_animation_record" - (longlong)pcVar14;
          while (*pcVar14 == pcVar14[lVar16]) {
            pcVar14 = pcVar14 + 1;
            if (pcVar24 <= pcVar14) goto LAB_1801b0e72;
          }
        }
      }
      puVar10 = (undefined8 *)0x0;
LAB_1801b0e72:
      *param_5 = (longlong)puVar10;
      local_60 = rglVarString::vftable;
      if (local_58 != (byte *)0x0) {
        FUN_18074b280();
      }
    } while (*param_5 != 0);
  }
  return;
}




/* FUN_1801b0ee0 @ 0x1801b0ee0 */

longlong * FUN_1801b0ee0(longlong *param_1,longlong param_2,undefined8 param_3,ulonglong param_4)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong local_res8;
  undefined1 local_18 [16];
  
  plVar5 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar4 = (longlong *)param_1[2];
    do {
      if (*(int *)(param_2 + 0x10) == 0) {
        plVar8 = (longlong *)plVar4[1];
        bVar2 = false;
      }
      else {
        if ((int)plVar4[6] == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = *(byte **)(param_2 + 8);
          param_4 = plVar4[5] - (longlong)pbVar3;
          do {
            uVar6 = (uint)pbVar3[param_4];
            iVar7 = *pbVar3 - uVar6;
            if (*pbVar3 != uVar6) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar6 != 0);
          bVar2 = 0 < iVar7;
          if (iVar7 < 1) {
            plVar8 = (longlong *)plVar4[1];
            goto LAB_1801b0f57;
          }
        }
        plVar8 = (longlong *)*plVar4;
      }
LAB_1801b0f57:
      if (bVar2) {
        plVar4 = plVar5;
      }
      plVar5 = plVar4;
      plVar4 = plVar8;
    } while (plVar8 != (longlong *)0x0);
  }
  if (plVar5 != param_1) {
    if ((int)plVar5[6] == 0) {
LAB_1801b0f98:
      return plVar5 + 8;
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      pbVar3 = (byte *)plVar5[5];
      lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar6 = (uint)pbVar3[lVar9];
        if (bVar1 != uVar6) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1801b0f98;
    }
  }
  plVar4 = (longlong *)*param_1;
  if ((plVar5 == plVar4) || (plVar5 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_2 + 0x10) != 0)) {
      plVar5 = plVar4;
      if ((int)plVar4[6] != 0) {
        pbVar3 = *(byte **)(param_2 + 8);
        param_4 = plVar4[5] - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar6 = (uint)pbVar3[param_4];
          if (bVar1 != uVar6) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801b1098;
      }
LAB_1801b1077:
      param_4 = param_4 & 0xffffffffffffff00;
LAB_1801b107a:
      plVar4 = (longlong *)0x0;
      if (plVar5 != (longlong *)0x0) {
        FUN_1801b12a0(param_1,&local_res8,plVar5,param_4,param_2);
        goto LAB_1801b10ab;
      }
    }
  }
  else {
    plVar4 = (longlong *)FUN_180772760(plVar5);
    if (*(int *)(param_2 + 0x10) != 0) {
      if ((int)plVar5[6] != 0) {
        pbVar3 = *(byte **)(param_2 + 8);
        lVar9 = plVar5[5] - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar6 = (uint)pbVar3[lVar9];
          if (bVar1 != uVar6) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801b1098;
      }
      if ((int)plVar4[6] != 0) {
        pbVar3 = (byte *)plVar4[5];
        param_4 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar6 = (uint)pbVar3[param_4];
          if (bVar1 != uVar6) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          if (*plVar5 == 0) goto LAB_1801b1077;
          param_4 = CONCAT71((int7)(param_4 >> 8),1);
          plVar5 = plVar4;
          goto LAB_1801b107a;
        }
      }
    }
  }
LAB_1801b1098:
  plVar5 = (longlong *)FUN_1801b10c0(param_1,local_18,plVar4,param_2);
  local_res8 = *plVar5;
LAB_1801b10ab:
  return (longlong *)(local_res8 + 0x40);
}




/* FUN_1801b10c0 @ 0x1801b10c0 */

longlong * FUN_1801b10c0(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  bVar2 = true;
  puVar4 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar4 != (undefined8 *)0x0) {
    puVar3 = puVar4;
    if (*(int *)(puVar4 + 6) == 0) {
      bVar2 = false;
LAB_1801b1110:
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      if (*(int *)(param_4 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar5 = (byte *)puVar4[5];
        lVar7 = *(longlong *)(param_4 + 8) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_1801b1110;
      puVar4 = (undefined8 *)puVar4[1];
    }
  }
  puVar4 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar4 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_1801b1130;
    }
  }
  else {
LAB_1801b1130:
    if (*(int *)(param_4 + 0x10) == 0) {
LAB_1801b126a:
      *param_2 = (longlong)puVar4;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
    if (*(int *)(puVar4 + 6) != 0) {
      pbVar5 = *(byte **)(param_4 + 8);
      lVar7 = puVar4[5] - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar7];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1801b126a;
    }
  }
  uVar8 = 0;
  if (puVar3 == param_1) goto LAB_1801b11f0;
  if (*(int *)(puVar3 + 6) != 0) {
    if (*(int *)(param_4 + 0x10) == 0) goto LAB_1801b11f0;
    pbVar5 = (byte *)puVar3[5];
    lVar7 = *(longlong *)(param_4 + 8) - (longlong)pbVar5;
    do {
      bVar1 = *pbVar5;
      uVar6 = (uint)pbVar5[lVar7];
      if (bVar1 != uVar6) break;
      pbVar5 = pbVar5 + 1;
    } while (uVar6 != 0);
    if (0 < (int)(bVar1 - uVar6)) goto LAB_1801b11f0;
  }
  uVar8 = 1;
LAB_1801b11f0:
  lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 5));
  FUN_180722e70(lVar7 + 0x20,param_4);
  puVar4 = (undefined8 *)(lVar7 + 0x40);
  *puVar4 = 0;
  *(undefined8 *)(lVar7 + 0x48) = 0;
  *(undefined8 *)(lVar7 + 0x50) = 0;
  *(undefined4 *)(lVar7 + 0x58) = 3;
  *(undefined8 *)(lVar7 + 0x48) = *puVar4;
  *(undefined4 *)(lVar7 + 0x60) = 0;
  FUN_1807727b0(lVar7,puVar3,param_1,uVar8,uVar9,puVar4,puVar4);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar7;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




/* FUN_1801b12a0 @ 0x1801b12a0 */

longlong *
FUN_1801b12a0(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  uVar6 = 0;
  if (((char)param_4 != '\0') || (param_3 == param_1)) goto LAB_1801b1322;
  if (*(int *)(param_3 + 0x30) != 0) {
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1801b1322;
    pbVar2 = *(byte **)(param_3 + 0x28);
    lVar5 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
    do {
      bVar1 = *pbVar2;
      uVar3 = (uint)pbVar2[lVar5];
      if (bVar1 != uVar3) break;
      pbVar2 = pbVar2 + 1;
    } while (uVar3 != 0);
    if (0 < (int)(bVar1 - uVar3)) goto LAB_1801b1322;
  }
  uVar6 = 1;
LAB_1801b1322:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar5 + 0x20,param_5);
  puVar4 = (undefined8 *)(lVar5 + 0x40);
  *puVar4 = 0;
  *(undefined8 *)(lVar5 + 0x48) = 0;
  *(undefined8 *)(lVar5 + 0x50) = 0;
  *(undefined4 *)(lVar5 + 0x58) = 3;
  *(undefined8 *)(lVar5 + 0x48) = *puVar4;
  *(undefined4 *)(lVar5 + 0x60) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar6,uVar7,puVar4);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




/* atmosphere_load @ 0x1801b13b0 */

void atmosphere_load(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  char *pcVar11;
  undefined1 *_Dst;
  undefined1 *_Dst_00;
  char *pcVar12;
  undefined1 *_Dst_01;
  char *pcVar13;
  longlong lVar14;
  undefined4 *puVar15;
  int iVar16;
  longlong lVar17;
  char *pcVar18;
  size_t _Size;
  ulonglong uVar19;
  undefined1 *puVar20;
  longlong lVar21;
  uint uVar22;
  char *pcVar23;
  uint uVar24;
  longlong lVar25;
  uint local_res18;
  uint local_49c;
  undefined8 *local_430;
  uint local_3b8;
  undefined1 local_398 [16];
  void *local_388;
  int local_380;
  int local_370;
  undefined1 *local_60;
  uint local_58;
  uint local_50;
  undefined4 local_4c;
  
  pcVar11 = (char *)0x0;
  pcVar23 = "atmosphere";
  do {
    pcVar12 = pcVar23;
    pcVar23 = pcVar12 + 1;
  } while (*pcVar23 != '\0');
  for (pcVar23 = *(char **)(param_2 + 0x30); pcVar18 = pcVar11, pcVar23 != (char *)0x0;
      pcVar23 = *(char **)(pcVar23 + 0x58)) {
    pcVar9 = *(char **)pcVar23;
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_180e57a6c;
      pcVar13 = pcVar11;
    }
    else {
      pcVar13 = *(char **)(pcVar23 + 0x10);
    }
    if (pcVar13 == pcVar12 + -0x180aede17) {
      pcVar13 = pcVar9 + (longlong)pcVar13;
      pcVar18 = pcVar23;
      if (pcVar13 <= pcVar9) break;
      lVar17 = (longlong)"atmosphere" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar17]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar13 <= pcVar9) goto LAB_1801b1466;
      }
    }
  }
LAB_1801b1466:
  atmosphere_load_assets(local_398);
  uVar22 = *(uint *)(param_3 + 0x10);
  if ((*(longlong *)(param_3 + 8) != 0) && (uVar22 != 0)) {
    uVar6 = uVar22 + 1;
    if (local_60 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      local_60 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *local_60 = 0;
    }
    else {
      if (uVar6 <= local_50) goto LAB_1801b14fa;
      local_60 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_60,uVar6,0x10,0x13);
    }
    local_50 = FUN_18074b310(local_60);
  }
LAB_1801b14fa:
  if (uVar22 != 0) {
    memcpy(local_60,*(void **)(param_3 + 8),(ulonglong)uVar22);
  }
  if (local_60 != (undefined1 *)0x0) {
    local_60[uVar22] = 0;
  }
  local_4c = *(undefined4 *)(param_3 + 0x1c);
  local_58 = uVar22;
  atmosphere_parse_values(local_398,pcVar18);
  lVar17 = *(longlong *)(param_1 + 0x3b0);
  lVar14 = *(longlong *)(param_1 + 0x3b8) - lVar17;
  lVar25 = lVar14 >> 0x3f;
  lVar14 = lVar14 / 0x358 + lVar25;
  pcVar23 = pcVar11;
  local_370 = param_4;
  if (lVar14 != lVar25) {
    do {
      iVar7 = *(int *)(pcVar23 + lVar17 + 0x18);
      iVar16 = local_380;
      if (iVar7 == local_380) {
        if (iVar7 != 0) {
          pbVar10 = *(byte **)(pcVar23 + lVar17 + 0x10);
          lVar21 = (longlong)local_388 - (longlong)pbVar10;
          do {
            pbVar1 = pbVar10 + lVar21;
            iVar16 = (uint)*pbVar10 - (uint)*pbVar1;
            if (iVar16 != 0) break;
            pbVar10 = pbVar10 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1801b15be:
        if (iVar16 == 0) {
          lVar17 = (longlong)(int)pcVar11 * 0x358 + lVar17;
          if (lVar17 != 0) {
            if ((param_4 < 0) ||
               (lVar25 = *(longlong *)(*DAT_180d91cf0 + 0x888),
               (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar25 >> 5) <=
               (ulonglong)(longlong)param_4)) {
              lVar25 = FUN_180724280();
            }
            else {
              lVar25 = (longlong)param_4 * 0x20 + lVar25;
            }
            pcVar23 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x36,0x13);
            *pcVar23 = '\0';
            FUN_18074b310(pcVar23);
            uVar5 = s_You_have_more_than_one_atmospher_180aedde0._8_8_;
            *(undefined8 *)pcVar23 = s_You_have_more_than_one_atmospher_180aedde0._0_8_;
            *(undefined8 *)(pcVar23 + 8) = uVar5;
            uVar4 = s_You_have_more_than_one_atmospher_180aedde0._28_4_;
            uVar3 = s_You_have_more_than_one_atmospher_180aedde0._24_4_;
            uVar2 = s_You_have_more_than_one_atmospher_180aedde0._20_4_;
            *(undefined4 *)(pcVar23 + 0x10) = s_You_have_more_than_one_atmospher_180aedde0._16_4_;
            *(undefined4 *)(pcVar23 + 0x14) = uVar2;
            *(undefined4 *)(pcVar23 + 0x18) = uVar3;
            *(undefined4 *)(pcVar23 + 0x1c) = uVar4;
            uVar4 = s_You_have_more_than_one_atmospher_180aedde0._44_4_;
            uVar3 = s_You_have_more_than_one_atmospher_180aedde0._40_4_;
            uVar2 = s_You_have_more_than_one_atmospher_180aedde0._36_4_;
            *(undefined4 *)(pcVar23 + 0x20) = s_You_have_more_than_one_atmospher_180aedde0._32_4_;
            *(undefined4 *)(pcVar23 + 0x24) = uVar2;
            *(undefined4 *)(pcVar23 + 0x28) = uVar3;
            *(undefined4 *)(pcVar23 + 0x2c) = uVar4;
            *(undefined4 *)(pcVar23 + 0x30) = s_You_have_more_than_one_atmospher_180aedde0._48_4_;
            *(undefined2 *)(pcVar23 + 0x34) = s_You_have_more_than_one_atmospher_180aedde0._52_2_;
            uVar19 = 0x35;
            local_430 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x36,0x13);
            *(undefined1 *)local_430 = 0;
            uVar22 = FUN_18074b310(local_430);
            uVar5 = *(undefined8 *)(pcVar23 + 8);
            *local_430 = *(undefined8 *)pcVar23;
            local_430[1] = uVar5;
            uVar2 = *(undefined4 *)(pcVar23 + 0x14);
            uVar3 = *(undefined4 *)(pcVar23 + 0x18);
            uVar4 = *(undefined4 *)(pcVar23 + 0x1c);
            *(undefined4 *)(local_430 + 2) = *(undefined4 *)(pcVar23 + 0x10);
            *(undefined4 *)((longlong)local_430 + 0x14) = uVar2;
            *(undefined4 *)(local_430 + 3) = uVar3;
            *(undefined4 *)((longlong)local_430 + 0x1c) = uVar4;
            uVar2 = *(undefined4 *)(pcVar23 + 0x24);
            uVar3 = *(undefined4 *)(pcVar23 + 0x28);
            uVar4 = *(undefined4 *)(pcVar23 + 0x2c);
            *(undefined4 *)(local_430 + 4) = *(undefined4 *)(pcVar23 + 0x20);
            *(undefined4 *)((longlong)local_430 + 0x24) = uVar2;
            *(undefined4 *)(local_430 + 5) = uVar3;
            *(undefined4 *)((longlong)local_430 + 0x2c) = uVar4;
            *(undefined4 *)(local_430 + 6) = *(undefined4 *)(pcVar23 + 0x30);
            *(char *)((longlong)local_430 + 0x34) = pcVar23[0x34];
            *(undefined1 *)((longlong)local_430 + 0x35) = 0;
            local_49c = 0x35;
            if (0 < local_380) {
              local_49c = local_380 + 0x35;
              uVar19 = (ulonglong)local_49c;
              if ((local_49c != 0) && (uVar22 < local_380 + 0x36U)) {
                local_430 = (undefined8 *)
                            crash_handle_exception(DAT_180d9d9a8,local_430,local_380 + 0x36U,0x10,0x13);
                FUN_18074b310(local_430);
              }
              memcpy((undefined1 *)((longlong)local_430 + 0x35),local_388,(longlong)(local_380 + 1))
              ;
            }
            pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1e,0x13);
            *pcVar11 = '\0';
            FUN_18074b310(pcVar11);
            uVar4 = s____The_atmosphere_at_module___180aede50._12_4_;
            uVar3 = s____The_atmosphere_at_module___180aede50._8_4_;
            uVar2 = s____The_atmosphere_at_module___180aede50._4_4_;
            *(undefined4 *)pcVar11 = s____The_atmosphere_at_module___180aede50._0_4_;
            *(undefined4 *)(pcVar11 + 4) = uVar2;
            *(undefined4 *)(pcVar11 + 8) = uVar3;
            *(undefined4 *)(pcVar11 + 0xc) = uVar4;
            *(undefined8 *)(pcVar11 + 0x10) = s____The_atmosphere_at_module___180aede50._16_8_;
            *(undefined4 *)(pcVar11 + 0x18) = s____The_atmosphere_at_module___180aede50._24_4_;
            *(undefined2 *)(pcVar11 + 0x1c) = s____The_atmosphere_at_module___180aede50._28_2_;
            local_3b8 = 0;
            _Dst = (undefined1 *)0x0;
            iVar7 = (int)uVar19;
            if ((local_430 != (undefined8 *)0x0) && (local_49c != 0)) {
              iVar16 = iVar7 + 1;
              if (iVar16 < 0x10) {
                iVar16 = 0x10;
              }
              _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar16,0x13);
              *_Dst = 0;
              local_3b8 = FUN_18074b310(_Dst);
            }
            if (local_49c != 0) {
              memcpy(_Dst,local_430,(ulonglong)local_49c);
            }
            if (_Dst != (undefined1 *)0x0) {
              _Dst[uVar19] = 0;
            }
            uVar22 = iVar7 + 0x1d;
            _Size = (size_t)uVar22;
            if (uVar22 != 0) {
              uVar6 = iVar7 + 0x1e;
              if (_Dst == (undefined1 *)0x0) {
                if ((int)uVar6 < 0x10) {
                  uVar6 = 0x10;
                }
                _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
                *_Dst = 0;
              }
              else {
                if (uVar6 <= local_3b8) goto LAB_1801b19a1;
                _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar6,0x10,0x13);
              }
              FUN_18074b310(_Dst);
            }
LAB_1801b19a1:
            puVar15 = (undefined4 *)(_Dst + uVar19);
            uVar2 = *(undefined4 *)(pcVar11 + 4);
            uVar3 = *(undefined4 *)(pcVar11 + 8);
            uVar4 = *(undefined4 *)(pcVar11 + 0xc);
            *puVar15 = *(undefined4 *)pcVar11;
            puVar15[1] = uVar2;
            puVar15[2] = uVar3;
            puVar15[3] = uVar4;
            *(undefined8 *)(puVar15 + 4) = *(undefined8 *)(pcVar11 + 0x10);
            puVar15[6] = *(undefined4 *)(pcVar11 + 0x18);
            *(undefined2 *)(puVar15 + 7) = *(undefined2 *)(pcVar11 + 0x1c);
            _Dst_00 = (undefined1 *)0x0;
            uVar24 = 0;
            uVar6 = 0;
            if (_Dst == (undefined1 *)0x0) {
LAB_1801b1a50:
              uVar24 = uVar6;
              if (uVar22 != 0) {
                memcpy(_Dst_00,_Dst,(ulonglong)uVar22);
              }
            }
            else if (uVar22 != 0) {
              iVar7 = iVar7 + 0x1e;
              if (iVar7 < 0x10) {
                iVar7 = 0x10;
              }
              _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
              *_Dst_00 = 0;
              uVar6 = FUN_18074b310(_Dst_00);
              goto LAB_1801b1a50;
            }
            if (_Dst_00 != (undefined1 *)0x0) {
              _Dst_00[_Size] = 0;
            }
            uVar6 = uVar22;
            if (0 < *(int *)(lVar25 + 0x10)) {
              uVar6 = *(int *)(lVar25 + 0x10) + uVar22;
              if (uVar6 != 0) {
                uVar8 = uVar6 + 1;
                if (_Dst_00 == (undefined1 *)0x0) {
                  if ((int)uVar8 < 0x10) {
                    uVar8 = 0x10;
                  }
                  _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
                  *_Dst_00 = 0;
                }
                else {
                  if (uVar8 <= uVar24) goto LAB_1801b1af1;
                  _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar8,0x10,0x13);
                }
                FUN_18074b310(_Dst_00);
              }
LAB_1801b1af1:
              memcpy(_Dst_00 + uVar22,*(void **)(lVar25 + 8),(longlong)(*(int *)(lVar25 + 0x10) + 1)
                    );
              _Size = (size_t)uVar6;
            }
            pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x22,0x13);
            *pcVar12 = '\0';
            FUN_18074b310(pcVar12);
            uVar4 = s___will_override_the_previous_one_180aede28._12_4_;
            uVar3 = s___will_override_the_previous_one_180aede28._8_4_;
            uVar2 = s___will_override_the_previous_one_180aede28._4_4_;
            *(undefined4 *)pcVar12 = s___will_override_the_previous_one_180aede28._0_4_;
            *(undefined4 *)(pcVar12 + 4) = uVar2;
            *(undefined4 *)(pcVar12 + 8) = uVar3;
            *(undefined4 *)(pcVar12 + 0xc) = uVar4;
            uVar4 = s___will_override_the_previous_one_180aede28._28_4_;
            uVar3 = s___will_override_the_previous_one_180aede28._24_4_;
            uVar2 = s___will_override_the_previous_one_180aede28._20_4_;
            *(undefined4 *)(pcVar12 + 0x10) = s___will_override_the_previous_one_180aede28._16_4_;
            *(undefined4 *)(pcVar12 + 0x14) = uVar2;
            *(undefined4 *)(pcVar12 + 0x18) = uVar3;
            *(undefined4 *)(pcVar12 + 0x1c) = uVar4;
            *(undefined2 *)(pcVar12 + 0x20) = s___will_override_the_previous_one_180aede28._32_2_;
            local_res18 = 0;
            _Dst_01 = (undefined1 *)0x0;
            iVar7 = (int)_Size;
            if ((_Dst_00 != (undefined1 *)0x0) && (uVar6 != 0)) {
              iVar16 = iVar7 + 1;
              if (iVar16 < 0x10) {
                iVar16 = 0x10;
              }
              _Dst_01 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar16,0x13);
              *_Dst_01 = 0;
              local_res18 = FUN_18074b310(_Dst_01);
            }
            if (iVar7 != 0) {
              memcpy(_Dst_01,_Dst_00,_Size);
            }
            if (_Dst_01 != (undefined1 *)0x0) {
              _Dst_01[_Size] = 0;
            }
            if (iVar7 != -0x21) {
              uVar22 = iVar7 + 0x22;
              if (_Dst_01 == (undefined1 *)0x0) {
                if ((int)uVar22 < 0x10) {
                  uVar22 = 0x10;
                }
                _Dst_01 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar22,0x13);
                *_Dst_01 = 0;
              }
              else {
                if (uVar22 <= local_res18) goto LAB_1801b1cae;
                _Dst_01 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_01,uVar22,0x10,0x13);
              }
              FUN_18074b310(_Dst_01);
            }
LAB_1801b1cae:
            uVar2 = *(undefined4 *)(pcVar12 + 4);
            uVar3 = *(undefined4 *)(pcVar12 + 8);
            uVar4 = *(undefined4 *)(pcVar12 + 0xc);
            puVar15 = (undefined4 *)(_Dst_01 + _Size);
            *puVar15 = *(undefined4 *)pcVar12;
            puVar15[1] = uVar2;
            puVar15[2] = uVar3;
            puVar15[3] = uVar4;
            uVar2 = *(undefined4 *)(pcVar12 + 0x14);
            uVar3 = *(undefined4 *)(pcVar12 + 0x18);
            uVar4 = *(undefined4 *)(pcVar12 + 0x1c);
            puVar15 = (undefined4 *)(_Dst_01 + _Size + 0x10);
            *puVar15 = *(undefined4 *)(pcVar12 + 0x10);
            puVar15[1] = uVar2;
            puVar15[2] = uVar3;
            puVar15[3] = uVar4;
            *(undefined2 *)(_Dst_01 + _Size + 0x20) = *(undefined2 *)(pcVar12 + 0x20);
            puVar20 = _Dst_01;
            if (_Dst_01 == (undefined1 *)0x0) {
              _Dst_01 = (undefined1 *)0x0;
              puVar20 = &DAT_180a6d643;
            }
            FUN_180722320(puVar20);
            if (_Dst_01 != (undefined1 *)0x0) {
              FUN_18074b280(_Dst_01);
            }
            FUN_18074b280(pcVar12);
            if (_Dst_00 != (undefined1 *)0x0) {
              FUN_18074b280(_Dst_00);
            }
            if (_Dst != (undefined1 *)0x0) {
              FUN_18074b280(_Dst);
            }
            FUN_18074b280(pcVar11);
            if (local_430 != (undefined8 *)0x0) {
              FUN_18074b280();
            }
            FUN_18074b280(pcVar23);
            FUN_1801b1e20(lVar17,local_398);
            FUN_1801b1e20(param_1 + 0x58,*(undefined8 *)(param_1 + 0x3b0));
            goto LAB_1801b15e3;
          }
          break;
        }
      }
      else if (iVar7 == 0) goto LAB_1801b15be;
      uVar22 = (int)pcVar11 + 1;
      pcVar11 = (char *)(ulonglong)uVar22;
      pcVar23 = pcVar23 + 0x358;
    } while ((ulonglong)(longlong)(int)uVar22 < (ulonglong)(lVar14 - lVar25));
  }
  FUN_1801b5610(param_1 + 0x3b0,local_398);
LAB_1801b15e3:
  atmosphere_destructor(local_398);
  return;
}




/* FUN_1801b1e20 @ 0x1801b1e20 */

longlong FUN_1801b1e20(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  FUN_180722f70(param_1 + 8,param_2 + 8,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  FUN_180722f70(param_1 + 0x48,param_2 + 0x48);
  plVar1 = *(longlong **)(param_2 + 0x68);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x68);
  *(longlong **)(param_1 + 0x68) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  FUN_180722f70(param_1 + 0x70,param_2 + 0x70,param_3,param_4,uVar6);
  plVar1 = *(longlong **)(param_2 + 0x90);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x90);
  *(longlong **)(param_1 + 0x90) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
  uVar6 = *(undefined8 *)(param_2 + 0xcc);
  *(undefined8 *)(param_1 + 0xc4) = *(undefined8 *)(param_2 + 0xc4);
  *(undefined8 *)(param_1 + 0xcc) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0xdc);
  *(undefined8 *)(param_1 + 0xd4) = *(undefined8 *)(param_2 + 0xd4);
  *(undefined8 *)(param_1 + 0xdc) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0xec);
  *(undefined8 *)(param_1 + 0xe4) = *(undefined8 *)(param_2 + 0xe4);
  *(undefined8 *)(param_1 + 0xec) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0xfc);
  *(undefined8 *)(param_1 + 0xf4) = *(undefined8 *)(param_2 + 0xf4);
  *(undefined8 *)(param_1 + 0xfc) = uVar6;
  uVar3 = *(undefined4 *)(param_2 + 0x108);
  uVar4 = *(undefined4 *)(param_2 + 0x10c);
  uVar5 = *(undefined4 *)(param_2 + 0x110);
  *(undefined4 *)(param_1 + 0x104) = *(undefined4 *)(param_2 + 0x104);
  *(undefined4 *)(param_1 + 0x108) = uVar3;
  *(undefined4 *)(param_1 + 0x10c) = uVar4;
  *(undefined4 *)(param_1 + 0x110) = uVar5;
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_2 + 0x114);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x118);
  *(undefined4 *)(param_1 + 0x11c) = *(undefined4 *)(param_2 + 0x11c);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_2 + 0x124);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_2 + 0x128);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_2 + 300);
  FUN_180722f70(param_1 + 0x130,param_2 + 0x130);
  plVar1 = *(longlong **)(param_2 + 0x150);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x150);
  *(longlong **)(param_1 + 0x150) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  FUN_180722f70(param_1 + 0x158,param_2 + 0x158);
  plVar1 = *(longlong **)(param_2 + 0x178);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x178);
  *(longlong **)(param_1 + 0x178) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_2 + 0x180);
  FUN_180722f70(param_1 + 0x188,param_2 + 0x188);
  plVar1 = *(longlong **)(param_2 + 0x1a8);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x1a8);
  *(longlong **)(param_1 + 0x1a8) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = *(longlong **)(param_2 + 0x1b0);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x1b0);
  *(longlong **)(param_1 + 0x1b0) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(param_2 + 0x1b8);
  *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_2 + 0x1bc);
  uVar3 = *(undefined4 *)(param_2 + 0x1c4);
  uVar4 = *(undefined4 *)(param_2 + 0x1c8);
  uVar5 = *(undefined4 *)(param_2 + 0x1cc);
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_2 + 0x1c0);
  *(undefined4 *)(param_1 + 0x1c4) = uVar3;
  *(undefined4 *)(param_1 + 0x1c8) = uVar4;
  *(undefined4 *)(param_1 + 0x1cc) = uVar5;
  *(undefined4 *)(param_1 + 0x1d0) = *(undefined4 *)(param_2 + 0x1d0);
  *(undefined4 *)(param_1 + 0x1d4) = *(undefined4 *)(param_2 + 0x1d4);
  *(undefined4 *)(param_1 + 0x1d8) = *(undefined4 *)(param_2 + 0x1d8);
  *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(param_2 + 0x1dc);
  *(undefined4 *)(param_1 + 0x1e0) = *(undefined4 *)(param_2 + 0x1e0);
  *(undefined4 *)(param_1 + 0x1e4) = *(undefined4 *)(param_2 + 0x1e4);
  *(undefined4 *)(param_1 + 0x1e8) = *(undefined4 *)(param_2 + 0x1e8);
  *(undefined4 *)(param_1 + 0x1ec) = *(undefined4 *)(param_2 + 0x1ec);
  *(undefined4 *)(param_1 + 0x1f0) = *(undefined4 *)(param_2 + 0x1f0);
  *(undefined4 *)(param_1 + 500) = *(undefined4 *)(param_2 + 500);
  *(undefined4 *)(param_1 + 0x1f8) = *(undefined4 *)(param_2 + 0x1f8);
  *(undefined4 *)(param_1 + 0x1fc) = *(undefined4 *)(param_2 + 0x1fc);
  *(undefined4 *)(param_1 + 0x200) = *(undefined4 *)(param_2 + 0x200);
  *(undefined4 *)(param_1 + 0x204) = *(undefined4 *)(param_2 + 0x204);
  *(undefined4 *)(param_1 + 0x208) = *(undefined4 *)(param_2 + 0x208);
  *(undefined4 *)(param_1 + 0x20c) = *(undefined4 *)(param_2 + 0x20c);
  *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_2 + 0x210);
  *(undefined4 *)(param_1 + 0x214) = *(undefined4 *)(param_2 + 0x214);
  *(undefined4 *)(param_1 + 0x218) = *(undefined4 *)(param_2 + 0x218);
  *(undefined4 *)(param_1 + 0x21c) = *(undefined4 *)(param_2 + 0x21c);
  *(undefined4 *)(param_1 + 0x220) = *(undefined4 *)(param_2 + 0x220);
  *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_2 + 0x224);
  *(undefined4 *)(param_1 + 0x228) = *(undefined4 *)(param_2 + 0x228);
  *(undefined4 *)(param_1 + 0x22c) = *(undefined4 *)(param_2 + 0x22c);
  *(undefined4 *)(param_1 + 0x230) = *(undefined4 *)(param_2 + 0x230);
  *(undefined4 *)(param_1 + 0x234) = *(undefined4 *)(param_2 + 0x234);
  FUN_180722f70(param_1 + 0x238,param_2 + 0x238);
  plVar1 = *(longlong **)(param_2 + 600);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 600);
  *(longlong **)(param_1 + 600) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  FUN_180722f70(param_1 + 0x260,param_2 + 0x260);
  plVar1 = *(longlong **)(param_2 + 0x280);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x280);
  *(longlong **)(param_1 + 0x280) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x288) = *(undefined4 *)(param_2 + 0x288);
  *(undefined4 *)(param_1 + 0x28c) = *(undefined4 *)(param_2 + 0x28c);
  *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_2 + 0x290);
  *(undefined4 *)(param_1 + 0x294) = *(undefined4 *)(param_2 + 0x294);
  *(undefined4 *)(param_1 + 0x298) = *(undefined4 *)(param_2 + 0x298);
  uVar3 = *(undefined4 *)(param_2 + 0x2a0);
  uVar4 = *(undefined4 *)(param_2 + 0x2a4);
  uVar5 = *(undefined4 *)(param_2 + 0x2a8);
  *(undefined4 *)(param_1 + 0x29c) = *(undefined4 *)(param_2 + 0x29c);
  *(undefined4 *)(param_1 + 0x2a0) = uVar3;
  *(undefined4 *)(param_1 + 0x2a4) = uVar4;
  *(undefined4 *)(param_1 + 0x2a8) = uVar5;
  *(undefined4 *)(param_1 + 0x2ac) = *(undefined4 *)(param_2 + 0x2ac);
  *(undefined4 *)(param_1 + 0x2b0) = *(undefined4 *)(param_2 + 0x2b0);
  *(undefined4 *)(param_1 + 0x2b4) = *(undefined4 *)(param_2 + 0x2b4);
  *(undefined4 *)(param_1 + 0x2b8) = *(undefined4 *)(param_2 + 0x2b8);
  *(undefined4 *)(param_1 + 700) = *(undefined4 *)(param_2 + 700);
  *(undefined4 *)(param_1 + 0x2c0) = *(undefined4 *)(param_2 + 0x2c0);
  *(undefined4 *)(param_1 + 0x2c4) = *(undefined4 *)(param_2 + 0x2c4);
  *(undefined4 *)(param_1 + 0x2c8) = *(undefined4 *)(param_2 + 0x2c8);
  *(undefined4 *)(param_1 + 0x2cc) = *(undefined4 *)(param_2 + 0x2cc);
  *(undefined4 *)(param_1 + 0x2d0) = *(undefined4 *)(param_2 + 0x2d0);
  *(undefined4 *)(param_1 + 0x2d4) = *(undefined4 *)(param_2 + 0x2d4);
  *(undefined4 *)(param_1 + 0x2d8) = *(undefined4 *)(param_2 + 0x2d8);
  *(undefined4 *)(param_1 + 0x2dc) = *(undefined4 *)(param_2 + 0x2dc);
  *(undefined4 *)(param_1 + 0x2e0) = *(undefined4 *)(param_2 + 0x2e0);
  *(undefined4 *)(param_1 + 0x2e4) = *(undefined4 *)(param_2 + 0x2e4);
  *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_2 + 0x2e8);
  *(undefined4 *)(param_1 + 0x2ec) = *(undefined4 *)(param_2 + 0x2ec);
  *(undefined4 *)(param_1 + 0x2f0) = *(undefined4 *)(param_2 + 0x2f0);
  *(undefined4 *)(param_1 + 0x2f4) = *(undefined4 *)(param_2 + 0x2f4);
  *(undefined4 *)(param_1 + 0x2f8) = *(undefined4 *)(param_2 + 0x2f8);
  *(undefined4 *)(param_1 + 0x2fc) = *(undefined4 *)(param_2 + 0x2fc);
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)(param_2 + 0x300);
  *(undefined4 *)(param_1 + 0x304) = *(undefined4 *)(param_2 + 0x304);
  *(undefined1 *)(param_1 + 0x308) = *(undefined1 *)(param_2 + 0x308);
  *(undefined1 *)(param_1 + 0x309) = *(undefined1 *)(param_2 + 0x309);
  *(undefined1 *)(param_1 + 0x30a) = *(undefined1 *)(param_2 + 0x30a);
  *(undefined4 *)(param_1 + 0x30c) = *(undefined4 *)(param_2 + 0x30c);
  *(undefined4 *)(param_1 + 0x310) = *(undefined4 *)(param_2 + 0x310);
  *(undefined4 *)(param_1 + 0x314) = *(undefined4 *)(param_2 + 0x314);
  *(undefined4 *)(param_1 + 0x318) = *(undefined4 *)(param_2 + 0x318);
  *(undefined1 *)(param_1 + 0x31c) = *(undefined1 *)(param_2 + 0x31c);
  *(undefined4 *)(param_1 + 800) = *(undefined4 *)(param_2 + 800);
  *(undefined8 *)(param_1 + 0x324) = *(undefined8 *)(param_2 + 0x324);
  FUN_180722f70(param_1 + 0x330,param_2 + 0x330);
  *(undefined4 *)(param_1 + 0x350) = *(undefined4 *)(param_2 + 0x350);
  return param_1;
}




/* FUN_1801b2550 @ 0x1801b2550 */

longlong FUN_1801b2550(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar10 = 0;
  lVar4 = *(longlong *)(DAT_180d95e80 + 0x3b0);
  iVar5 = (int)((*(longlong *)(DAT_180d95e80 + 0x3b8) - lVar4) / 0x358);
  if (0 < iVar5) {
    iVar2 = *(int *)(param_2 + 0x10);
    puVar9 = (undefined8 *)(lVar4 + 0x10);
    uVar11 = uVar10;
    do {
      iVar3 = *(int *)(puVar9 + 1);
      iVar7 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar6 = (byte *)*puVar9;
          lVar8 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
          do {
            pbVar1 = pbVar6 + lVar8;
            iVar7 = (uint)*pbVar6 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1801b25ed:
        if (iVar7 == 0) {
          return (longlong)(int)uVar11 * 0x358 + lVar4;
        }
      }
      else if (iVar3 == 0) goto LAB_1801b25ed;
      uVar11 = (ulonglong)((int)uVar11 + 1);
      uVar10 = uVar10 + 1;
      puVar9 = puVar9 + 0x6b;
    } while ((longlong)uVar10 < (longlong)iVar5);
  }
  return 0;
}




/* FUN_1801b2630 @ 0x1801b2630 */

ulonglong FUN_1801b2630(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong *plVar7;
  ulonglong uVar8;
  float fVar9;
  float fVar10;
  longlong *local_30;
  longlong lStack_28;
  undefined8 local_20;
  undefined4 local_18;
  ulonglong uVar6;
  
  local_30 = (longlong *)0x0;
  lStack_28 = 0;
  uVar4 = 0;
  local_20 = 0;
  local_18 = 3;
  atmosphere_tod_photo_list(0,&local_30,param_3,param_4,0xfffffffffffffffe);
  iVar1 = 0x18 - param_2;
  if (param_2 < 0xd) {
    iVar1 = param_2;
  }
  lVar3 = 0xffffffff;
  uVar8 = lStack_28 - (longlong)local_30 >> 3;
  if (uVar8 != 0) {
    uVar6 = uVar4;
    plVar7 = local_30;
    fVar10 = DAT_180b272d4;
    do {
      fVar9 = (float)((uint)(*(float *)(*plVar7 + 0x2c) - (float)iVar1) & DAT_180b28950);
      iVar2 = (int)uVar6;
      if (fVar10 <= fVar9) {
        iVar2 = (int)lVar3;
      }
      lVar3 = (longlong)iVar2;
      uVar5 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
      plVar7 = plVar7 + 1;
      if (fVar10 <= fVar9) {
        fVar9 = fVar10;
      }
      fVar10 = fVar9;
    } while ((ulonglong)(longlong)(int)uVar5 < uVar8);
    if (iVar2 != -1) {
      uVar4 = local_30[lVar3];
    }
  }
  if (local_30 != (longlong *)0x0) {
    FUN_18074b280();
  }
  return uVar4;
}




/* FUN_1801b2710 @ 0x1801b2710 */

int * FUN_1801b2710(undefined8 param_1,uint param_2,int param_3,undefined1 param_4)

{
  float fVar1;
  int iVar2;
  int *_Dst;
  void *pvVar3;
  longlong *plVar4;
  int *piVar5;
  uint uVar6;
  int iVar8;
  int *piVar9;
  int *_Src;
  int *piVar10;
  int iVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  undefined4 uVar23;
  longlong *local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined4 local_50;
  int *piVar7;
  
  uVar19 = 0xfffffffffffffffe;
  local_68 = (longlong *)0x0;
  lStack_60 = 0;
  piVar5 = (int *)0x0;
  local_58 = 0;
  local_50 = 3;
  atmosphere_tod_naval_list(0,&local_68,param_4);
  iVar8 = 0x18 - param_3;
  if (param_3 < 0xd) {
    iVar8 = param_3;
  }
  uVar12 = lStack_60 - (longlong)local_68 >> 3;
  if (uVar12 != 0) {
    plVar4 = local_68;
    piVar7 = piVar5;
    fVar16 = DAT_180b272d4;
    fVar17 = DAT_180b27698;
    iVar11 = -1;
    do {
      fVar15 = (float)((uint)(*(float *)(*plVar4 + 0x2c) - (float)iVar8) & DAT_180b28950);
      iVar2 = (int)piVar7;
      fVar1 = *(float *)(*plVar4 + 0x2c);
      if (fVar16 <= fVar15) {
        iVar2 = iVar11;
        fVar1 = fVar17;
      }
      fVar17 = fVar1;
      uVar6 = (int)piVar7 + 1;
      piVar7 = (int *)(ulonglong)uVar6;
      plVar4 = plVar4 + 1;
      if (fVar16 <= fVar15) {
        fVar15 = fVar16;
      }
      fVar16 = fVar15;
      iVar11 = iVar2;
    } while ((ulonglong)(longlong)(int)uVar6 < uVar12);
    if (iVar2 != -1) {
      piVar20 = (int *)0x0;
      piVar21 = (int *)0x0;
      piVar22 = (int *)0x0;
      uVar23 = 3;
      piVar7 = (int *)0x0;
      _Dst = (int *)0x0;
      if (uVar12 != 0) {
        plVar4 = local_68;
        piVar9 = piVar5;
        _Src = _Dst;
        piVar10 = piVar7;
        uVar18 = uVar12;
        do {
          iVar8 = (int)piVar9;
          _Dst = _Src;
          piVar7 = piVar10;
          if (*(float *)(*plVar4 + 0x2c) == fVar17) {
            if (piVar10 < piVar5) {
              piVar7 = piVar10 + 1;
              *piVar10 = iVar8;
              piVar21 = piVar7;
            }
            else {
              lVar14 = (longlong)piVar10 - (longlong)_Src >> 2;
              if (lVar14 == 0) {
                lVar13 = 1;
LAB_1801b288f:
                _Dst = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 4,3,uVar12,uVar18,uVar19,piVar20,
                                            piVar21,piVar22,uVar23);
              }
              else {
                lVar13 = lVar14 * 2;
                _Dst = (int *)0x0;
                if (lVar13 != 0) goto LAB_1801b288f;
              }
              uVar12 = uVar18;
              piVar7 = _Dst;
              if (_Src != piVar10) {
                pvVar3 = memmove(_Dst,_Src,(longlong)piVar10 - (longlong)_Src);
                piVar7 = (int *)((longlong)pvVar3 + lVar14 * 4);
              }
              *piVar7 = iVar8;
              piVar7 = piVar7 + 1;
              if (_Src != (int *)0x0) {
                FUN_18074b280(_Src);
              }
              piVar5 = _Dst + lVar13;
              uVar18 = uVar12;
              piVar20 = _Dst;
              piVar21 = piVar7;
              piVar22 = piVar5;
            }
          }
          piVar9 = (int *)(ulonglong)(iVar8 + 1U);
          plVar4 = plVar4 + 1;
          _Src = _Dst;
          piVar10 = piVar7;
        } while ((ulonglong)(longlong)(int)(iVar8 + 1U) < uVar12);
      }
      uVar6 = param_2 ^ 0x41c64e6d ^ (param_2 ^ 0x41c64e6d) << 0xd;
      uVar6 = uVar6 ^ uVar6 >> 0x11;
      piVar5 = (int *)local_68[_Dst[(int)(((longlong)(int)(uVar6 << 5 ^ uVar6) - 1U) %
                                         (ulonglong)((longlong)piVar7 - (longlong)_Dst >> 2))]];
      if (_Dst != (int *)0x0) {
        FUN_18074b280(_Dst);
      }
    }
  }
  if (local_68 != (longlong *)0x0) {
    FUN_18074b280(local_68);
  }
  return piVar5;
}




/* atmosphere_choose_for_scene @ 0x1801b29a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong atmosphere_choose_for_scene(undefined8 param_1,longlong param_2,undefined4 *param_3,longlong param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  longlong local_78;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_88 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  local_90 = 0;
  iVar1 = param_3[0x2e];
  iVar3 = param_3[0x31];
  local_78 = param_2;
  uVar5 = atmosphere_load_assets(param_2);
  local_90 = 1;
  if (iVar1 == 1) {
    uVar5 = FUN_1801b2710(uVar5,*param_3,(int)(float)param_3[0x33],iVar3 == 1);
    FUN_1801b1e20(param_2,uVar5);
    pcVar2 = "Chosen naval atmosphere: %s\n";
  }
  else {
    uVar5 = FUN_1801b2630(uVar5,(int)(float)param_3[0x33],iVar3 == 1);
    FUN_1801b1e20(param_2,uVar5);
    pcVar2 = "Chosen photo atmosphere: %s\n";
  }
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 0x10) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(param_2 + 0x10);
  }
  log_message_default(DAT_180d91db0,pcVar2,puVar4);
  local_68 = _DAT_180b27990;
  uStack_60 = _UNK_180b27998;
  iVar1 = param_3[0x37];
  iVar3 = 0;
  if ((-1 < iVar1) && (iVar3 = iVar1, 3 < iVar1)) {
    iVar3 = 3;
  }
  iVar1 = *(int *)((longlong)&local_68 + (longlong)iVar3 * 4);
  if (*(int *)(param_2 + 0x3c) != iVar1) {
    *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xffffffef;
  }
  *(int *)(param_2 + 0x350) = *(int *)(param_2 + 0x350) + 1;
  iVar3 = *(int *)(param_2 + 0x350);
  *(int *)(param_2 + 0x3c) = iVar1;
  *(undefined4 *)(param_2 + 0x30) = param_3[0x36];
  *(int *)(param_2 + 0x350) = iVar3 + 1;
  *(undefined4 *)(param_2 + 0x120) = param_3[0x38];
  *(int *)(param_2 + 0x350) = iVar3 + 2;
  *(undefined4 *)(param_2 + 0x124) = param_3[0x39];
  *(int *)(param_2 + 0x350) = iVar3 + 3;
  if (DAT_180b26c00 < *(float *)(param_2 + 0xb4)) {
    *(undefined4 *)(param_2 + 0xa0) = param_3[0x12];
    *(uint *)(param_2 + 0x310) = *(uint *)(param_2 + 0x310) & 0xfffffff9;
    *(int *)(param_2 + 0x350) = iVar3 + 4;
  }
  fVar9 = SQRT((float)param_3[0x2c] * (float)param_3[0x2c] +
               (float)param_3[0x2d] * (float)param_3[0x2d]);
  if (param_3[0x2f] == 0) {
    local_98._4_4_ = (float)((ulonglong)*(undefined8 *)(param_3 + 0x2c) >> 0x20);
    local_98._0_4_ = (float)*(undefined8 *)(param_3 + 0x2c);
    fVar6 = local_98._4_4_ * local_98._4_4_ + (float)local_98 * (float)local_98;
    auVar8 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
    fVar7 = auVar8._0_4_;
    fVar6 = _DAT_180b27fa0 * fVar7 * (_DAT_180b28510 - fVar6 * fVar7 * fVar7);
    local_98 = CONCAT44(local_98._4_4_ * fVar6,(float)local_98 * fVar6);
    *(float *)(param_2 + 800) = (float)param_3[0x2b] * DAT_180b27244;
  }
  else {
    local_98 = *(undefined8 *)(*(longlong *)(param_4 + 0x40ab8) + 4);
    *(undefined4 *)(param_2 + 800) = 0x3f000000;
  }
  local_98._4_4_ = (float)((ulonglong)local_98 >> 0x20);
  local_68 = CONCAT44(local_98._4_4_ * fVar9,(float)local_98 * fVar9);
  *(undefined8 *)(param_2 + 0x324) = local_68;
  return param_2;
}




/* FUN_1801b2c60 @ 0x1801b2c60 */

undefined8 *
FUN_1801b2c60(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  *param_1 = rglXMLObject::vftable;
  *param_1 = rglAtmosphere::vftable;
  FUN_180722e70(param_1 + 1,param_2 + 8,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)((longlong)param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)((longlong)param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x40);
  FUN_180722e70(param_1 + 9,param_2 + 0x48);
  plVar1 = *(longlong **)(param_2 + 0x68);
  param_1[0xd] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  FUN_180722e70(param_1 + 0xe,param_2 + 0x70,param_3,param_4,uVar5);
  plVar1 = *(longlong **)(param_2 + 0x90);
  param_1[0x12] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  *(undefined4 *)(param_1 + 0x13) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)((longlong)param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0xa0);
  *(undefined4 *)((longlong)param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_2 + 0xa8);
  *(undefined4 *)((longlong)param_1 + 0xac) = *(undefined4 *)(param_2 + 0xac);
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)((longlong)param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined4 *)(param_1 + 0x17) = *(undefined4 *)(param_2 + 0xb8);
  *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)(param_2 + 0xbc);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0xc0);
  uVar5 = *(undefined8 *)(param_2 + 0xcc);
  *(undefined8 *)((longlong)param_1 + 0xc4) = *(undefined8 *)(param_2 + 0xc4);
  *(undefined8 *)((longlong)param_1 + 0xcc) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0xdc);
  *(undefined8 *)((longlong)param_1 + 0xd4) = *(undefined8 *)(param_2 + 0xd4);
  *(undefined8 *)((longlong)param_1 + 0xdc) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0xec);
  *(undefined8 *)((longlong)param_1 + 0xe4) = *(undefined8 *)(param_2 + 0xe4);
  *(undefined8 *)((longlong)param_1 + 0xec) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0xfc);
  *(undefined8 *)((longlong)param_1 + 0xf4) = *(undefined8 *)(param_2 + 0xf4);
  *(undefined8 *)((longlong)param_1 + 0xfc) = uVar5;
  uVar2 = *(undefined4 *)(param_2 + 0x108);
  uVar3 = *(undefined4 *)(param_2 + 0x10c);
  uVar4 = *(undefined4 *)(param_2 + 0x110);
  *(undefined4 *)((longlong)param_1 + 0x104) = *(undefined4 *)(param_2 + 0x104);
  *(undefined4 *)(param_1 + 0x21) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x10c) = uVar3;
  *(undefined4 *)(param_1 + 0x22) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x114) = *(undefined4 *)(param_2 + 0x114);
  *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(param_2 + 0x118);
  *(undefined4 *)((longlong)param_1 + 0x11c) = *(undefined4 *)(param_2 + 0x11c);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x120);
  *(undefined4 *)((longlong)param_1 + 0x124) = *(undefined4 *)(param_2 + 0x124);
  *(undefined4 *)(param_1 + 0x25) = *(undefined4 *)(param_2 + 0x128);
  *(undefined4 *)((longlong)param_1 + 300) = *(undefined4 *)(param_2 + 300);
  FUN_180722e70(param_1 + 0x26,param_2 + 0x130);
  plVar1 = *(longlong **)(param_2 + 0x150);
  param_1[0x2a] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  FUN_180722e70(param_1 + 0x2b,param_2 + 0x158);
  plVar1 = *(longlong **)(param_2 + 0x178);
  param_1[0x2f] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x180);
  FUN_180722e70(param_1 + 0x31,param_2 + 0x188);
  plVar1 = *(longlong **)(param_2 + 0x1a8);
  param_1[0x35] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  plVar1 = *(longlong **)(param_2 + 0x1b0);
  param_1[0x36] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  *(undefined4 *)(param_1 + 0x37) = *(undefined4 *)(param_2 + 0x1b8);
  *(undefined4 *)((longlong)param_1 + 0x1bc) = *(undefined4 *)(param_2 + 0x1bc);
  uVar2 = *(undefined4 *)(param_2 + 0x1c4);
  uVar3 = *(undefined4 *)(param_2 + 0x1c8);
  uVar4 = *(undefined4 *)(param_2 + 0x1cc);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x1c0);
  *(undefined4 *)((longlong)param_1 + 0x1c4) = uVar2;
  *(undefined4 *)(param_1 + 0x39) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x1cc) = uVar4;
  *(undefined4 *)(param_1 + 0x3a) = *(undefined4 *)(param_2 + 0x1d0);
  *(undefined4 *)((longlong)param_1 + 0x1d4) = *(undefined4 *)(param_2 + 0x1d4);
  *(undefined4 *)(param_1 + 0x3b) = *(undefined4 *)(param_2 + 0x1d8);
  *(undefined4 *)((longlong)param_1 + 0x1dc) = *(undefined4 *)(param_2 + 0x1dc);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x1e0);
  *(undefined4 *)((longlong)param_1 + 0x1e4) = *(undefined4 *)(param_2 + 0x1e4);
  *(undefined4 *)(param_1 + 0x3d) = *(undefined4 *)(param_2 + 0x1e8);
  *(undefined4 *)((longlong)param_1 + 0x1ec) = *(undefined4 *)(param_2 + 0x1ec);
  *(undefined4 *)(param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x1f0);
  *(undefined4 *)((longlong)param_1 + 500) = *(undefined4 *)(param_2 + 500);
  *(undefined4 *)(param_1 + 0x3f) = *(undefined4 *)(param_2 + 0x1f8);
  *(undefined4 *)((longlong)param_1 + 0x1fc) = *(undefined4 *)(param_2 + 0x1fc);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x200);
  *(undefined4 *)((longlong)param_1 + 0x204) = *(undefined4 *)(param_2 + 0x204);
  *(undefined4 *)(param_1 + 0x41) = *(undefined4 *)(param_2 + 0x208);
  *(undefined4 *)((longlong)param_1 + 0x20c) = *(undefined4 *)(param_2 + 0x20c);
  *(undefined4 *)(param_1 + 0x42) = *(undefined4 *)(param_2 + 0x210);
  *(undefined4 *)((longlong)param_1 + 0x214) = *(undefined4 *)(param_2 + 0x214);
  *(undefined4 *)(param_1 + 0x43) = *(undefined4 *)(param_2 + 0x218);
  *(undefined4 *)((longlong)param_1 + 0x21c) = *(undefined4 *)(param_2 + 0x21c);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x220);
  *(undefined4 *)((longlong)param_1 + 0x224) = *(undefined4 *)(param_2 + 0x224);
  *(undefined4 *)(param_1 + 0x45) = *(undefined4 *)(param_2 + 0x228);
  *(undefined4 *)((longlong)param_1 + 0x22c) = *(undefined4 *)(param_2 + 0x22c);
  *(undefined4 *)(param_1 + 0x46) = *(undefined4 *)(param_2 + 0x230);
  *(undefined4 *)((longlong)param_1 + 0x234) = *(undefined4 *)(param_2 + 0x234);
  FUN_180722e70(param_1 + 0x47,param_2 + 0x238);
  plVar1 = *(longlong **)(param_2 + 600);
  param_1[0x4b] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  FUN_180722e70(param_1 + 0x4c,param_2 + 0x260);
  plVar1 = *(longlong **)(param_2 + 0x280);
  param_1[0x50] = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  *(undefined4 *)(param_1 + 0x51) = *(undefined4 *)(param_2 + 0x288);
  *(undefined4 *)((longlong)param_1 + 0x28c) = *(undefined4 *)(param_2 + 0x28c);
  *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)(param_2 + 0x290);
  *(undefined4 *)((longlong)param_1 + 0x294) = *(undefined4 *)(param_2 + 0x294);
  *(undefined4 *)(param_1 + 0x53) = *(undefined4 *)(param_2 + 0x298);
  uVar2 = *(undefined4 *)(param_2 + 0x2a0);
  uVar3 = *(undefined4 *)(param_2 + 0x2a4);
  uVar4 = *(undefined4 *)(param_2 + 0x2a8);
  *(undefined4 *)((longlong)param_1 + 0x29c) = *(undefined4 *)(param_2 + 0x29c);
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x2a4) = uVar3;
  *(undefined4 *)(param_1 + 0x55) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x2ac) = *(undefined4 *)(param_2 + 0x2ac);
  *(undefined4 *)(param_1 + 0x56) = *(undefined4 *)(param_2 + 0x2b0);
  *(undefined4 *)((longlong)param_1 + 0x2b4) = *(undefined4 *)(param_2 + 0x2b4);
  *(undefined4 *)(param_1 + 0x57) = *(undefined4 *)(param_2 + 0x2b8);
  *(undefined4 *)((longlong)param_1 + 700) = *(undefined4 *)(param_2 + 700);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 0x2c0);
  *(undefined4 *)((longlong)param_1 + 0x2c4) = *(undefined4 *)(param_2 + 0x2c4);
  *(undefined4 *)(param_1 + 0x59) = *(undefined4 *)(param_2 + 0x2c8);
  *(undefined4 *)((longlong)param_1 + 0x2cc) = *(undefined4 *)(param_2 + 0x2cc);
  *(undefined4 *)(param_1 + 0x5a) = *(undefined4 *)(param_2 + 0x2d0);
  *(undefined4 *)((longlong)param_1 + 0x2d4) = *(undefined4 *)(param_2 + 0x2d4);
  *(undefined4 *)(param_1 + 0x5b) = *(undefined4 *)(param_2 + 0x2d8);
  *(undefined4 *)((longlong)param_1 + 0x2dc) = *(undefined4 *)(param_2 + 0x2dc);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x2e0);
  *(undefined4 *)((longlong)param_1 + 0x2e4) = *(undefined4 *)(param_2 + 0x2e4);
  *(undefined4 *)(param_1 + 0x5d) = *(undefined4 *)(param_2 + 0x2e8);
  *(undefined4 *)((longlong)param_1 + 0x2ec) = *(undefined4 *)(param_2 + 0x2ec);
  *(undefined4 *)(param_1 + 0x5e) = *(undefined4 *)(param_2 + 0x2f0);
  *(undefined4 *)((longlong)param_1 + 0x2f4) = *(undefined4 *)(param_2 + 0x2f4);
  *(undefined4 *)(param_1 + 0x5f) = *(undefined4 *)(param_2 + 0x2f8);
  *(undefined4 *)((longlong)param_1 + 0x2fc) = *(undefined4 *)(param_2 + 0x2fc);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x300);
  *(undefined4 *)((longlong)param_1 + 0x304) = *(undefined4 *)(param_2 + 0x304);
  *(undefined1 *)(param_1 + 0x61) = *(undefined1 *)(param_2 + 0x308);
  *(undefined1 *)((longlong)param_1 + 0x309) = *(undefined1 *)(param_2 + 0x309);
  *(undefined1 *)((longlong)param_1 + 0x30a) = *(undefined1 *)(param_2 + 0x30a);
  *(undefined4 *)((longlong)param_1 + 0x30c) = *(undefined4 *)(param_2 + 0x30c);
  *(undefined4 *)(param_1 + 0x62) = *(undefined4 *)(param_2 + 0x310);
  *(undefined4 *)((longlong)param_1 + 0x314) = *(undefined4 *)(param_2 + 0x314);
  *(undefined4 *)(param_1 + 99) = *(undefined4 *)(param_2 + 0x318);
  *(undefined1 *)((longlong)param_1 + 0x31c) = *(undefined1 *)(param_2 + 0x31c);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 800);
  *(undefined8 *)((longlong)param_1 + 0x324) = *(undefined8 *)(param_2 + 0x324);
  FUN_180722e70(param_1 + 0x66,param_2 + 0x330);
  *(undefined4 *)(param_1 + 0x6a) = *(undefined4 *)(param_2 + 0x350);
  return param_1;
}




/* atmosphere_tod_photo_list @ 0x1801b32b0 */

void atmosphere_tod_photo_list(undefined8 param_1,longlong *param_2,char param_3)

{
  longlong lVar1;
  char *pcVar2;
  longlong *_Dst;
  void *pvVar3;
  longlong *plVar4;
  longlong lVar5;
  char *pcVar6;
  longlong *_Src;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  
  lVar1 = DAT_180d95e80;
  iVar10 = 0;
  lVar11 = *(longlong *)(DAT_180d95e80 + 0x3b0);
  lVar5 = *(longlong *)(DAT_180d95e80 + 0x3b8) - lVar11;
  lVar9 = lVar5 >> 0x3f;
  if (lVar5 / 0x358 + lVar9 != lVar9) {
    uVar8 = 0;
    lVar9 = 0;
    do {
      pcVar2 = *(char **)(lVar9 + lVar11 + 0x338);
      pcVar6 = "";
      if (pcVar2 != (char *)0x0) {
        pcVar6 = pcVar2;
      }
      pcVar2 = strstr(pcVar6,"TOD_photo");
      if (pcVar2 != (char *)0x0) {
        pcVar2 = *(char **)(lVar9 + lVar11 + 0x338);
        pcVar6 = "";
        if (pcVar2 != (char *)0x0) {
          pcVar6 = pcVar2;
        }
        pcVar2 = strstr(pcVar6,"rain_storm");
        if ((pcVar2 != (char *)0x0) == (bool)param_3) {
          plVar7 = (longlong *)param_2[1];
          lVar11 = uVar8 * 0x358 + *(longlong *)(lVar1 + 0x3b0);
          if (plVar7 < (longlong *)param_2[2]) {
            param_2[1] = (longlong)(plVar7 + 1);
            *plVar7 = lVar11;
          }
          else {
            _Src = (longlong *)*param_2;
            lVar5 = (longlong)plVar7 - (longlong)_Src >> 3;
            if (lVar5 == 0) {
              lVar5 = 1;
LAB_1801b33cc:
              _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,(char)param_2[3]);
              _Src = (longlong *)*param_2;
              plVar7 = (longlong *)param_2[1];
            }
            else {
              lVar5 = lVar5 * 2;
              if (lVar5 != 0) goto LAB_1801b33cc;
              _Dst = (longlong *)0x0;
            }
            plVar4 = _Dst;
            if (_Src != plVar7) {
              pvVar3 = memmove(_Dst,_Src,(longlong)plVar7 - (longlong)_Src);
              plVar4 = (longlong *)((longlong)pvVar3 + ((longlong)plVar7 - (longlong)_Src >> 3) * 8)
              ;
            }
            *plVar4 = lVar11;
            if (*param_2 != 0) {
              FUN_18074b280();
            }
            *param_2 = (longlong)_Dst;
            param_2[2] = (longlong)(_Dst + lVar5);
            param_2[1] = (longlong)(plVar4 + 1);
          }
        }
      }
      lVar11 = *(longlong *)(lVar1 + 0x3b0);
      iVar10 = iVar10 + 1;
      uVar8 = (ulonglong)iVar10;
      lVar9 = lVar9 + 0x358;
    } while (uVar8 < (ulonglong)((*(longlong *)(lVar1 + 0x3b8) - lVar11) / 0x358));
  }
  return;
}




/* atmosphere_tod_naval_list @ 0x1801b34a0 */

void atmosphere_tod_naval_list(undefined8 param_1,longlong *param_2,char param_3)

{
  longlong lVar1;
  char *pcVar2;
  longlong *_Dst;
  void *pvVar3;
  longlong *plVar4;
  longlong lVar5;
  char *pcVar6;
  longlong *_Src;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  
  lVar1 = DAT_180d95e80;
  iVar10 = 0;
  lVar11 = *(longlong *)(DAT_180d95e80 + 0x3b0);
  lVar5 = *(longlong *)(DAT_180d95e80 + 0x3b8) - lVar11;
  lVar9 = lVar5 >> 0x3f;
  if (lVar5 / 0x358 + lVar9 != lVar9) {
    uVar8 = 0;
    lVar9 = 0;
    do {
      pcVar2 = *(char **)(lVar9 + lVar11 + 0x338);
      pcVar6 = "";
      if (pcVar2 != (char *)0x0) {
        pcVar6 = pcVar2;
      }
      pcVar2 = strstr(pcVar6,"TOD_naval");
      if (pcVar2 != (char *)0x0) {
        pcVar2 = *(char **)(lVar9 + lVar11 + 0x338);
        pcVar6 = "";
        if (pcVar2 != (char *)0x0) {
          pcVar6 = pcVar2;
        }
        pcVar2 = strstr(pcVar6,"rain_storm");
        if ((pcVar2 != (char *)0x0) == (bool)param_3) {
          plVar7 = (longlong *)param_2[1];
          lVar11 = uVar8 * 0x358 + *(longlong *)(lVar1 + 0x3b0);
          if (plVar7 < (longlong *)param_2[2]) {
            param_2[1] = (longlong)(plVar7 + 1);
            *plVar7 = lVar11;
          }
          else {
            _Src = (longlong *)*param_2;
            lVar5 = (longlong)plVar7 - (longlong)_Src >> 3;
            if (lVar5 == 0) {
              lVar5 = 1;
LAB_1801b35bc:
              _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,(char)param_2[3]);
              _Src = (longlong *)*param_2;
              plVar7 = (longlong *)param_2[1];
            }
            else {
              lVar5 = lVar5 * 2;
              if (lVar5 != 0) goto LAB_1801b35bc;
              _Dst = (longlong *)0x0;
            }
            plVar4 = _Dst;
            if (_Src != plVar7) {
              pvVar3 = memmove(_Dst,_Src,(longlong)plVar7 - (longlong)_Src);
              plVar4 = (longlong *)((longlong)pvVar3 + ((longlong)plVar7 - (longlong)_Src >> 3) * 8)
              ;
            }
            *plVar4 = lVar11;
            if (*param_2 != 0) {
              FUN_18074b280();
            }
            *param_2 = (longlong)_Dst;
            param_2[2] = (longlong)(_Dst + lVar5);
            param_2[1] = (longlong)(plVar4 + 1);
          }
        }
      }
      lVar11 = *(longlong *)(lVar1 + 0x3b0);
      iVar10 = iVar10 + 1;
      uVar8 = (ulonglong)iVar10;
      lVar9 = lVar9 + 0x358;
    } while (uVar8 < (ulonglong)((*(longlong *)(lVar1 + 0x3b8) - lVar11) / 0x358));
  }
  return;
}




/* FUN_1801b3690 @ 0x1801b3690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1801b3690(void)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  char *pcVar12;
  longlong lVar13;
  undefined1 auStack_208 [32];
  longlong local_1e8;
  longlong local_1e0;
  undefined8 *local_1d8;
  longlong *local_1d0;
  longlong local_1c8;
  undefined8 local_1c0;
  undefined **local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char local_1a0 [72];
  undefined **local_158;
  char *local_150;
  undefined4 local_148;
  char local_140 [72];
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [72];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_1c0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_208;
  local_1e0 = DAT_180d95e80;
  local_1c8 = DAT_180d91db8;
  local_1d0 = *(longlong **)(DAT_180d91db8 + 0xa0);
  lVar10 = DAT_180d95e80;
  if (local_1d0 != *(longlong **)(DAT_180d91db8 + 0xa8)) {
    do {
      puVar3 = (undefined8 *)0x0;
      lVar13 = *local_1d0;
      uVar2 = *(uint *)(lVar13 + 0x328);
      local_1e8 = lVar13;
      if ((uVar2 >> 0x1a & 1) != 0) {
        local_1b8 = rglConstString<64>::vftable;
        local_1b0 = local_1a0;
        local_1a0[0] = '\0';
        local_1a8 = *(undefined4 *)(lVar13 + 0x20);
        pcVar11 = "";
        if (*(char **)(lVar13 + 0x18) != (char *)0x0) {
          pcVar11 = *(char **)(lVar13 + 0x18);
        }
        strcpy_s(local_1a0,0x40,pcVar11);
        uVar6 = *(ulonglong *)(lVar10 + 0x3d8);
        if (uVar6 < *(ulonglong *)(lVar10 + 0x3e0)) {
          *(ulonglong *)(lVar10 + 0x3d8) = uVar6 + 0x58;
          conststring64_construct_from_string(uVar6,&local_1b8);
        }
        else {
          uVar8 = *(ulonglong *)(lVar10 + 0x3d0);
          lVar9 = (longlong)(uVar6 - uVar8) / 0x58;
          if (lVar9 == 0) {
            lVar9 = 1;
LAB_1801b37eb:
            puVar3 = (undefined8 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x58,*(undefined1 *)(lVar10 + 1000));
            uVar6 = *(ulonglong *)(lVar10 + 0x3d8);
            uVar8 = *(ulonglong *)(lVar10 + 0x3d0);
          }
          else {
            lVar9 = lVar9 * 2;
            if (lVar9 != 0) goto LAB_1801b37eb;
          }
          puVar4 = puVar3;
          if (uVar8 != uVar6) {
            lVar7 = uVar8 - (longlong)puVar3;
            do {
              *puVar4 = rglString_base::vftable;
              puVar4[1] = 0;
              *(undefined4 *)(puVar4 + 2) = 0;
              *puVar4 = rglConstString<64>::vftable;
              puVar4[1] = puVar4 + 3;
              *(undefined4 *)(puVar4 + 2) = 0;
              *(undefined1 *)(puVar4 + 3) = 0;
              *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar7 + 0x10 + (longlong)puVar4);
              pcVar11 = *(char **)(lVar7 + 8 + (longlong)puVar4);
              pcVar12 = "";
              if (pcVar11 != (char *)0x0) {
                pcVar12 = pcVar11;
              }
              local_1d8 = puVar4;
              strcpy_s((char *)puVar4[1],0x40,pcVar12);
              puVar4 = puVar4 + 0xb;
              lVar10 = local_1e0;
              lVar13 = local_1e8;
            } while (lVar7 + (longlong)puVar4 != uVar6);
          }
          conststring64_construct_from_string(puVar4,&local_1b8);
          puVar1 = *(undefined8 **)(lVar10 + 0x3d8);
          puVar5 = *(undefined8 **)(lVar10 + 0x3d0);
          if (puVar5 != puVar1) {
            do {
              (**(code **)*puVar5)(puVar5,0);
              puVar5 = puVar5 + 0xb;
            } while (puVar5 != puVar1);
            puVar5 = *(undefined8 **)(lVar10 + 0x3d0);
          }
          if (puVar5 != (undefined8 *)0x0) {
            FUN_18074b280(puVar5);
          }
          *(undefined8 **)(lVar10 + 0x3d0) = puVar3;
          *(undefined8 **)(lVar10 + 0x3d8) = puVar4 + 0xb;
          *(undefined8 **)(lVar10 + 0x3e0) = puVar3 + lVar9 * 0xb;
        }
        local_1b8 = rglString_base::vftable;
        uVar2 = *(uint *)(lVar13 + 0x328);
      }
      puVar3 = (undefined8 *)0x0;
      if ((uVar2 >> 0x1b & 1) != 0) {
        local_158 = rglConstString<64>::vftable;
        local_150 = local_140;
        local_140[0] = '\0';
        local_148 = *(undefined4 *)(lVar13 + 0x20);
        pcVar11 = "";
        if (*(char **)(lVar13 + 0x18) != (char *)0x0) {
          pcVar11 = *(char **)(lVar13 + 0x18);
        }
        strcpy_s(local_140,0x40,pcVar11);
        uVar6 = *(ulonglong *)(lVar10 + 0x3f8);
        if (uVar6 < *(ulonglong *)(lVar10 + 0x400)) {
          *(ulonglong *)(lVar10 + 0x3f8) = uVar6 + 0x58;
          conststring64_construct_from_string(uVar6,&local_158);
        }
        else {
          uVar8 = *(ulonglong *)(lVar10 + 0x3f0);
          lVar9 = (longlong)(uVar6 - uVar8) / 0x58;
          if (lVar9 == 0) {
            lVar9 = 1;
LAB_1801b39cf:
            puVar3 = (undefined8 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x58,*(undefined1 *)(lVar10 + 0x408));
            uVar6 = *(ulonglong *)(lVar10 + 0x3f8);
            uVar8 = *(ulonglong *)(lVar10 + 0x3f0);
          }
          else {
            lVar9 = lVar9 * 2;
            if (lVar9 != 0) goto LAB_1801b39cf;
          }
          puVar4 = puVar3;
          if (uVar8 != uVar6) {
            lVar7 = uVar8 - (longlong)puVar3;
            do {
              *puVar4 = rglString_base::vftable;
              puVar4[1] = 0;
              *(undefined4 *)(puVar4 + 2) = 0;
              *puVar4 = rglConstString<64>::vftable;
              puVar4[1] = puVar4 + 3;
              *(undefined4 *)(puVar4 + 2) = 0;
              *(undefined1 *)(puVar4 + 3) = 0;
              *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar7 + 0x10 + (longlong)puVar4);
              pcVar11 = *(char **)(lVar7 + 8 + (longlong)puVar4);
              pcVar12 = "";
              if (pcVar11 != (char *)0x0) {
                pcVar12 = pcVar11;
              }
              local_1d8 = puVar4;
              strcpy_s((char *)puVar4[1],0x40,pcVar12);
              puVar4 = puVar4 + 0xb;
              lVar10 = local_1e0;
              lVar13 = local_1e8;
            } while (lVar7 + (longlong)puVar4 != uVar6);
          }
          conststring64_construct_from_string(puVar4,&local_158);
          puVar1 = *(undefined8 **)(lVar10 + 0x3f8);
          puVar5 = *(undefined8 **)(lVar10 + 0x3f0);
          if (puVar5 != puVar1) {
            do {
              (**(code **)*puVar5)(puVar5,0);
              puVar5 = puVar5 + 0xb;
            } while (puVar5 != puVar1);
            puVar5 = *(undefined8 **)(lVar10 + 0x3f0);
          }
          if (puVar5 != (undefined8 *)0x0) {
            FUN_18074b280(puVar5);
          }
          *(undefined8 **)(lVar10 + 0x3f0) = puVar3;
          *(undefined8 **)(lVar10 + 0x3f8) = puVar4 + 0xb;
          *(undefined8 **)(lVar10 + 0x400) = puVar3 + lVar9 * 0xb;
        }
        local_158 = rglString_base::vftable;
        uVar2 = *(uint *)(lVar13 + 0x328);
      }
      puVar3 = (undefined8 *)0x0;
      if ((uVar2 >> 0x1c & 1) != 0) {
        local_f8 = rglConstString<64>::vftable;
        local_f0 = local_e0;
        local_e0[0] = '\0';
        local_e8 = *(undefined4 *)(lVar13 + 0x20);
        pcVar11 = "";
        if (*(char **)(lVar13 + 0x18) != (char *)0x0) {
          pcVar11 = *(char **)(lVar13 + 0x18);
        }
        strcpy_s(local_e0,0x40,pcVar11);
        uVar6 = *(ulonglong *)(lVar10 + 0x438);
        if (uVar6 < *(ulonglong *)(lVar10 + 0x440)) {
          *(ulonglong *)(lVar10 + 0x438) = uVar6 + 0x58;
          conststring64_construct_from_string(uVar6,&local_f8);
        }
        else {
          uVar8 = *(ulonglong *)(lVar10 + 0x430);
          lVar9 = (longlong)(uVar6 - uVar8) / 0x58;
          if (lVar9 == 0) {
            lVar9 = 1;
LAB_1801b3baa:
            puVar3 = (undefined8 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x58,*(undefined1 *)(lVar10 + 0x448));
            uVar6 = *(ulonglong *)(lVar10 + 0x438);
            uVar8 = *(ulonglong *)(lVar10 + 0x430);
          }
          else {
            lVar9 = lVar9 * 2;
            if (lVar9 != 0) goto LAB_1801b3baa;
          }
          puVar4 = puVar3;
          if (uVar8 != uVar6) {
            lVar7 = uVar8 - (longlong)puVar3;
            do {
              *puVar4 = rglString_base::vftable;
              puVar4[1] = 0;
              *(undefined4 *)(puVar4 + 2) = 0;
              *puVar4 = rglConstString<64>::vftable;
              puVar4[1] = puVar4 + 3;
              *(undefined4 *)(puVar4 + 2) = 0;
              *(undefined1 *)(puVar4 + 3) = 0;
              *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar7 + 0x10 + (longlong)puVar4);
              pcVar11 = *(char **)(lVar7 + 8 + (longlong)puVar4);
              pcVar12 = "";
              if (pcVar11 != (char *)0x0) {
                pcVar12 = pcVar11;
              }
              local_1d8 = puVar4;
              strcpy_s((char *)puVar4[1],0x40,pcVar12);
              puVar4 = puVar4 + 0xb;
              lVar10 = local_1e0;
              lVar13 = local_1e8;
            } while (lVar7 + (longlong)puVar4 != uVar6);
          }
          conststring64_construct_from_string(puVar4,&local_f8);
          puVar1 = *(undefined8 **)(lVar10 + 0x438);
          puVar5 = *(undefined8 **)(lVar10 + 0x430);
          if (puVar5 != puVar1) {
            do {
              (**(code **)*puVar5)(puVar5,0);
              puVar5 = puVar5 + 0xb;
            } while (puVar5 != puVar1);
            puVar5 = *(undefined8 **)(lVar10 + 0x430);
          }
          if (puVar5 != (undefined8 *)0x0) {
            FUN_18074b280(puVar5);
          }
          *(undefined8 **)(lVar10 + 0x430) = puVar3;
          *(undefined8 **)(lVar10 + 0x438) = puVar4 + 0xb;
          *(undefined8 **)(lVar10 + 0x440) = puVar3 + lVar9 * 0xb;
        }
        local_f8 = rglString_base::vftable;
        uVar2 = *(uint *)(lVar13 + 0x328);
      }
      puVar3 = (undefined8 *)0x0;
      if ((uVar2 >> 0x14 & 1) != 0) {
        local_98 = rglConstString<64>::vftable;
        local_90 = local_80;
        local_80[0] = '\0';
        local_88 = *(undefined4 *)(lVar13 + 0x20);
        pcVar11 = "";
        if (*(char **)(lVar13 + 0x18) != (char *)0x0) {
          pcVar11 = *(char **)(lVar13 + 0x18);
        }
        strcpy_s(local_80,0x40,pcVar11);
        uVar6 = *(ulonglong *)(lVar10 + 0x458);
        if (uVar6 < *(ulonglong *)(lVar10 + 0x460)) {
          *(ulonglong *)(lVar10 + 0x458) = uVar6 + 0x58;
          conststring64_construct_from_string(uVar6,&local_98);
        }
        else {
          uVar8 = *(ulonglong *)(lVar10 + 0x450);
          lVar13 = (longlong)(uVar6 - uVar8) / 0x58;
          if (lVar13 == 0) {
            local_1e8 = 1;
LAB_1801b3da5:
            lVar13 = local_1e8;
            puVar3 = (undefined8 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,local_1e8 * 0x58,*(undefined1 *)(lVar10 + 0x468));
            uVar6 = *(ulonglong *)(lVar10 + 0x458);
            uVar8 = *(ulonglong *)(lVar10 + 0x450);
          }
          else {
            lVar13 = lVar13 * 2;
            local_1e8 = lVar13;
            if (lVar13 != 0) goto LAB_1801b3da5;
          }
          puVar4 = puVar3;
          if (uVar8 != uVar6) {
            lVar9 = uVar8 - (longlong)puVar3;
            do {
              *puVar4 = rglString_base::vftable;
              puVar4[1] = 0;
              *(undefined4 *)(puVar4 + 2) = 0;
              *puVar4 = rglConstString<64>::vftable;
              puVar4[1] = puVar4 + 3;
              *(undefined4 *)(puVar4 + 2) = 0;
              *(undefined1 *)(puVar4 + 3) = 0;
              *(undefined4 *)(puVar4 + 2) = *(undefined4 *)((longlong)puVar4 + lVar9 + 0x10);
              pcVar11 = *(char **)((longlong)puVar4 + lVar9 + 8);
              pcVar12 = "";
              if (pcVar11 != (char *)0x0) {
                pcVar12 = pcVar11;
              }
              local_1d8 = puVar4;
              strcpy_s((char *)puVar4[1],0x40,pcVar12);
              puVar4 = puVar4 + 0xb;
              lVar10 = local_1e0;
              lVar13 = local_1e8;
            } while ((longlong)puVar4 + lVar9 != uVar6);
          }
          conststring64_construct_from_string(puVar4,&local_98);
          puVar1 = *(undefined8 **)(lVar10 + 0x458);
          puVar5 = *(undefined8 **)(lVar10 + 0x450);
          if (puVar5 != puVar1) {
            do {
              (**(code **)*puVar5)(puVar5,0);
              puVar5 = puVar5 + 0xb;
            } while (puVar5 != puVar1);
            puVar5 = *(undefined8 **)(lVar10 + 0x450);
          }
          if (puVar5 != (undefined8 *)0x0) {
            FUN_18074b280(puVar5);
          }
          *(undefined8 **)(lVar10 + 0x450) = puVar3;
          *(undefined8 **)(lVar10 + 0x458) = puVar4 + 0xb;
          *(undefined8 **)(lVar10 + 0x460) = puVar3 + lVar13 * 0xb;
        }
        local_98 = rglString_base::vftable;
      }
      local_1d0 = local_1d0 + 1;
    } while (local_1d0 != *(longlong **)(local_1c8 + 0xa8));
  }
  return;
}




/* FUN_1801b3f30 @ 0x1801b3f30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1801b3f30(undefined8 param_1,longlong param_2)

{
  basic_istream<char,struct_std::char_traits<char>_> bVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  longlong lVar8;
  basic_istream<char,struct_std::char_traits<char>_> *pbVar9;
  undefined1 *_Dst;
  longlong lVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_698 [32];
  char local_678 [8];
  undefined **local_670;
  undefined1 *local_668;
  int local_660;
  ulonglong local_658;
  undefined **local_650;
  char *local_648;
  undefined4 local_640;
  undefined8 local_638;
  undefined8 local_630;
  basic_ios<char,std::char_traits<char>_> *local_628;
  int iStack_61c;
  longlong local_618 [3];
  undefined1 local_600 [8];
  basic_iostream<char,std::char_traits<char>_> local_5f8 [120];
  longlong local_580;
  basic_ios<char,std::char_traits<char>_> local_560 [104];
  undefined **local_4f8;
  char *local_4f0;
  undefined4 local_4e8;
  char local_4e0 [520];
  undefined **local_2d8 [68];
  char local_b8 [128];
  ulonglong local_38;
  
  local_630 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_698;
  tree_nodes_recursive_free(param_2,*(undefined8 *)(param_2 + 0x10));
  *(longlong *)param_2 = param_2;
  *(longlong *)(param_2 + 8) = param_2;
  uVar16 = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  local_650 = rglVarString::vftable;
  local_638 = 0;
  local_648 = (char *)0x0;
  local_640 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x43,0x13);
  *pcVar7 = '\0';
  local_648 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  uVar15 = s__BASE_Modules_Native_ModuleData__180aedef0._8_8_;
  local_638 = CONCAT44(local_638._4_4_,uVar5);
  *(undefined8 *)pcVar7 = s__BASE_Modules_Native_ModuleData__180aedef0._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar15;
  uVar15 = s__BASE_Modules_Native_ModuleData__180aedef0._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s__BASE_Modules_Native_ModuleData__180aedef0._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar15;
  uVar4 = s__BASE_Modules_Native_ModuleData__180aedef0._44_4_;
  uVar3 = s__BASE_Modules_Native_ModuleData__180aedef0._40_4_;
  uVar5 = s__BASE_Modules_Native_ModuleData__180aedef0._36_4_;
  *(undefined4 *)(pcVar7 + 0x20) = s__BASE_Modules_Native_ModuleData__180aedef0._32_4_;
  *(undefined4 *)(pcVar7 + 0x24) = uVar5;
  *(undefined4 *)(pcVar7 + 0x28) = uVar3;
  *(undefined4 *)(pcVar7 + 0x2c) = uVar4;
  uVar4 = s__BASE_Modules_Native_ModuleData__180aedef0._60_4_;
  uVar3 = s__BASE_Modules_Native_ModuleData__180aedef0._56_4_;
  uVar5 = s__BASE_Modules_Native_ModuleData__180aedef0._52_4_;
  *(undefined4 *)(pcVar7 + 0x30) = s__BASE_Modules_Native_ModuleData__180aedef0._48_4_;
  *(undefined4 *)(pcVar7 + 0x34) = uVar5;
  *(undefined4 *)(pcVar7 + 0x38) = uVar3;
  *(undefined4 *)(pcVar7 + 0x3c) = uVar4;
  *(undefined2 *)(pcVar7 + 0x40) = s__BASE_Modules_Native_ModuleData__180aedef0._64_2_;
  pcVar7[0x42] = s__BASE_Modules_Native_ModuleData__180aedef0[0x42];
  local_640 = 0x42;
  basic_fstream_constructor(local_618);
  lVar8 = path_expand_base(local_2d8,&local_650);
  pcVar7 = "";
  if (*(char **)(lVar8 + 8) != (char *)0x0) {
    pcVar7 = *(char **)(lVar8 + 8);
  }
  local_4f8 = rglConstString<512>::vftable;
  local_4f0 = local_4e0;
  local_4e8 = 0;
  local_4e0[0] = '\0';
  if (pcVar7 != (char *)0x0) {
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (pcVar7[lVar8] != '\0');
    local_4e8 = (undefined4)lVar8;
    strcpy_s(local_4e0,0x200,pcVar7);
  }
  local_2d8[0] = rglString_base::vftable;
  lVar8 = basic_filebuf_open(local_600);
  if (lVar8 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)local_618 + (longlong)*(int *)(local_618[0] + 4)),2,false);
  }
  else {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)local_618 + (longlong)*(int *)(local_618[0] + 4)),0,false);
  }
  if (local_580 != 0) {
    pbVar9 = std::basic_istream<char,std::char_traits<char>_>::getline
                       ((basic_istream<char,std::char_traits<char>_> *)local_618,local_b8,0x80);
    bVar1 = pbVar9[(longlong)*(int *)(*(longlong *)pbVar9 + 4) + 0x10];
    while (((byte)bVar1 & 6) == 0) {
      local_670 = rglVarString::vftable;
      local_658 = 0;
      local_668 = (undefined1 *)0x0;
      local_660 = 0;
      lVar8 = -1;
      do {
        lVar10 = lVar8;
        lVar8 = lVar10 + 1;
      } while (local_b8[lVar10 + 1] != '\0');
      iVar12 = (int)(lVar10 + 1);
      if (iVar12 == 0) {
        local_660 = 0;
      }
      else {
        uVar13 = (int)lVar10 + 2;
        uVar6 = uVar13;
        if ((int)uVar13 < 0x10) {
          uVar6 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *_Dst = 0;
        local_668 = _Dst;
        uVar5 = FUN_18074b310(_Dst);
        local_658 = CONCAT44(local_658._4_4_,uVar5);
        memcpy(_Dst,local_b8,(ulonglong)uVar13);
        local_660 = iVar12;
      }
      FUN_180723e70(&local_670);
      if (local_660 != 0) {
        lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_2 + 0x28));
        FUN_180722e70(lVar8 + 0x20,&local_670);
        lVar10 = string_map_find_node(param_2,local_678,lVar8 + 0x20);
        if (local_678[0] == '\0') {
          varstring_node_free(extraout_XMM0_Da,lVar8);
        }
        else {
          uVar15 = uVar16;
          if (lVar10 != param_2) {
            if (*(int *)(lVar10 + 0x30) == 0) {
LAB_1801b4289:
              uVar15 = 1;
            }
            else if (*(int *)(lVar8 + 0x30) != 0) {
              pbVar11 = *(byte **)(lVar10 + 0x28);
              lVar14 = *(longlong *)(lVar8 + 0x28) - (longlong)pbVar11;
              do {
                bVar2 = *pbVar11;
                uVar6 = (uint)pbVar11[lVar14];
                if (bVar2 != uVar6) break;
                pbVar11 = pbVar11 + 1;
              } while (uVar6 != 0);
              if ((int)(bVar2 - uVar6) < 1) goto LAB_1801b4289;
            }
          }
          FUN_1807727b0(lVar8,lVar10,param_2,uVar15);
          *(longlong *)(param_2 + 0x20) = *(longlong *)(param_2 + 0x20) + 1;
        }
      }
      local_670 = rglVarString::vftable;
      if (local_668 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_668 = (undefined1 *)0x0;
      local_658 = local_658 & 0xffffffff00000000;
      local_670 = rglString_base::vftable;
      pbVar9 = std::basic_istream<char,std::char_traits<char>_>::getline
                         ((basic_istream<char,std::char_traits<char>_> *)local_618,local_b8,0x80);
      bVar1 = pbVar9[(longlong)*(int *)(*(longlong *)pbVar9 + 4) + 0x10];
    }
    lVar8 = basic_filebuf_close(local_600);
    if (lVar8 == 0) {
      std::basic_ios<char,std::char_traits<char>_>::setstate
                ((basic_ios<char,std::char_traits<char>_> *)
                 ((longlong)local_618 + (longlong)*(int *)(local_618[0] + 4)),2,false);
    }
  }
  local_4f8 = rglString_base::vftable;
  local_628 = local_560;
  *(undefined ***)((longlong)local_618 + (longlong)*(int *)(local_618[0] + 4)) =
       std::basic_fstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_61c + (longlong)*(int *)(local_618[0] + 4)) =
       *(int *)(local_618[0] + 4) + -0xb8;
  basic_filebuf_destructor(local_600);
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            (local_5f8);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_560);
  local_650 = rglVarString::vftable;
  if (local_648 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* project_mbproj_load @ 0x1801b43e0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void project_mbproj_load(void)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 *_Dst;
  undefined1 *puVar5;
  char *_Str;
  char *pcVar6;
  undefined2 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  uint *puVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  int iVar20;
  longlong lVar21;
  bool bVar22;
  undefined4 uVar23;
  undefined1 auStack_3268 [32];
  undefined1 local_3248;
  undefined **local_3238;
  char *local_3230;
  uint local_3228;
  undefined8 local_3220;
  undefined **local_3218;
  undefined1 *local_3210;
  uint local_3208;
  undefined8 local_3200;
  longlong local_31f8;
  undefined **local_31f0;
  undefined2 *local_31e8;
  undefined4 local_31e0;
  undefined8 local_31d8;
  longlong local_31d0;
  longlong local_31c8;
  undefined **local_31c0;
  longlong local_31b8;
  undefined4 local_31a8;
  undefined8 ******local_31a0;
  undefined8 ******local_3198;
  undefined8 local_3190;
  undefined8 local_3188;
  undefined8 local_3180;
  undefined4 local_3178;
  longlong local_3170;
  longlong lStack_3168;
  undefined8 local_3160;
  undefined4 local_3158;
  longlong local_3148;
  undefined **local_3140;
  longlong local_3138;
  undefined4 local_3128;
  longlong local_3120 [3];
  undefined4 local_3108;
  undefined8 local_3100;
  undefined1 local_30f8 [8];
  undefined **local_30f0 [5];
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
  
  lVar13 = DAT_180d95e80;
  local_30 = 0x1801b43fc;
  local_3100 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3268;
  iVar20 = 0;
  local_31f8 = DAT_180d95e80;
  lVar21 = DAT_180d95e80 + 0x470;
  vector_destruct_elements_0x20(lVar21);
  uVar23 = FUN_1801b5760(lVar13 + 0x3b0);
  lVar13 = *DAT_180d91cf0;
  lVar14 = *(longlong *)(lVar13 + 0x890);
  lVar15 = *(longlong *)(lVar13 + 0x888);
  local_3178 = 3;
  local_31a0 = &local_31a0;
  local_3198 = &local_31a0;
  local_3190 = 0;
  local_3188 = 0;
  local_3180 = 0;
  local_3148 = lVar13;
  FUN_1801b3f30(uVar23,&local_31a0);
  iVar4 = (int)(lVar14 - lVar15 >> 5);
  local_31c8 = (longlong)iVar4;
  if (0 < iVar4) {
    local_31d0 = 0;
    do {
      lVar14 = local_31d0;
      _Dst = (undefined1 *)0x0;
      lVar13 = *(longlong *)(lVar13 + 0x888) + local_31d0;
      FUN_1807231a0(lVar13,&local_3140,"ModuleData/project.mbproj");
      local_3218 = rglVarString::vftable;
      local_3200 = 0;
      local_3210 = (undefined1 *)0x0;
      local_3208 = 0;
      puVar5 = _Dst;
      if (*(int *)(lVar13 + 0x10) == 0) {
LAB_1801b4596:
        uVar2 = (uint)puVar5;
        uVar11 = 0;
        if (*(longlong *)(lVar13 + 8) != 0) {
          local_3208 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          local_3200 = local_3200 & 0xffffffff;
        }
      }
      else {
        iVar4 = *(int *)(lVar13 + 0x10) + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *_Dst = 0;
        local_3210 = _Dst;
        puVar5 = (undefined1 *)FUN_18074b310(_Dst);
        uVar2 = (uint)puVar5;
        local_3200 = CONCAT44(local_3200._4_4_,uVar2);
        if (*(int *)(lVar13 + 0x10) == 0) goto LAB_1801b4596;
        memcpy(_Dst,*(void **)(lVar13 + 8),(ulonglong)(*(int *)(lVar13 + 0x10) + 1));
        uVar11 = *(uint *)(lVar13 + 0x10);
        local_3200 = CONCAT44(*(undefined4 *)(lVar13 + 0x1c),(undefined4)local_3200);
        local_3208 = uVar11;
      }
      if (uVar11 + 0xb != 0) {
        uVar3 = uVar11 + 0xc;
        if (_Dst == (undefined1 *)0x0) {
          if ((int)uVar3 < 0x10) {
            uVar3 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
          *_Dst = 0;
        }
        else {
          if (uVar3 <= uVar2) goto LAB_1801b4619;
          local_3248 = 0x13;
          _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar3,0x10);
        }
        local_3210 = _Dst;
        uVar23 = FUN_18074b310(_Dst);
        local_3200 = CONCAT44(local_3200._4_4_,uVar23);
      }
LAB_1801b4619:
      *(undefined8 *)(_Dst + uVar11) = s_Atmospheres_180aedee0._0_8_;
      *(undefined4 *)(_Dst + (ulonglong)uVar11 + 8) = s_Atmospheres_180aedee0._8_4_;
      local_3170 = 0;
      lStack_3168 = 0;
      uVar12 = 0;
      local_3160 = 0;
      local_3158 = 3;
      local_3208 = uVar11 + 0xb;
      FUN_180728b70(&local_3218,&local_3170);
      lVar13 = local_31f8;
      if (lStack_3168 - local_3170 >> 5 != 0) {
LAB_1801b4680:
        uVar2 = 0;
        lVar14 = uVar12 * 0x20 + local_3170;
        local_3238 = rglVarString::vftable;
        local_3220 = 0;
        local_3230 = (char *)0x0;
        local_3228 = 0;
        if (*(int *)(lVar14 + 0x10) == 0) {
LAB_1801b47cd:
          _Str = local_3230;
          if (*(longlong *)(lVar14 + 8) != 0) {
            uVar2 = 0;
            local_3228 = 0;
            if (local_3230 != (char *)0x0) {
              *local_3230 = '\0';
            }
            local_3220 = local_3220 & 0xffffffff;
          }
        }
        else {
          iVar4 = *(int *)(lVar14 + 0x10) + 1;
          if (iVar4 < 0x10) {
            iVar4 = 0x10;
          }
          _Str = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
          *_Str = '\0';
          uVar19 = (ulonglong)_Str & 0xffffffffffc00000;
          if (uVar19 == 0) {
            uVar11 = 0;
          }
          else {
            lVar15 = ((longlong)_Str - uVar19 >> 0x10) * 0x50 + 0x80 + uVar19;
            puVar16 = (uint *)(lVar15 - (ulonglong)*(uint *)(lVar15 + 4));
            if ((*(byte *)((longlong)puVar16 + 0xe) & 2) == 0) {
              uVar11 = puVar16[7];
              if (0x3ffffff < uVar11) {
                uVar11 = *puVar16 << 0x10;
              }
            }
            else {
              uVar11 = puVar16[7];
              if (uVar11 < 0x4000000) {
                uVar9 = (ulonglong)uVar11;
              }
              else {
                uVar9 = (ulonglong)*puVar16 << 0x10;
              }
              if (0x3ffffff < uVar11) {
                uVar11 = *puVar16 << 0x10;
              }
              uVar11 = uVar11 - (int)(((longlong)_Str -
                                      (((longlong)((longlong)puVar16 + (-0x80 - uVar19)) / 0x50) *
                                       0x10000 + uVar19)) % uVar9);
            }
          }
          local_3220 = CONCAT44(local_3220._4_4_,uVar11);
          local_3230 = _Str;
          if (*(int *)(lVar14 + 0x10) == 0) goto LAB_1801b47cd;
          memcpy(_Str,*(void **)(lVar14 + 8),(ulonglong)(*(int *)(lVar14 + 0x10) + 1));
          local_3228 = *(uint *)(lVar14 + 0x10);
          local_3220 = CONCAT44(*(undefined4 *)(lVar14 + 0x1c),(undefined4)local_3220);
          uVar2 = local_3228;
        }
        if ((int)DAT_180d91cf0[4] == 1) {
          while ((0 < (int)uVar2 && (pcVar6 = strstr(_Str,"\\"), pcVar6 != (char *)0x0))) {
            iVar18 = 1;
            iVar4 = (int)pcVar6 - (int)local_3230;
            if (uVar2 < iVar4 + 1U) {
              iVar18 = uVar2 - iVar4;
            }
            uVar11 = iVar4 + iVar18;
            if (uVar11 < uVar2) {
              pcVar6 = _Str + (int)uVar11;
              uVar19 = (ulonglong)(uVar2 - uVar11);
              do {
                pcVar6[-(longlong)iVar18] = *pcVar6;
                pcVar6 = pcVar6 + 1;
                uVar19 = uVar19 - 1;
              } while (uVar19 != 0);
            }
            local_3228 = uVar2 - iVar18;
            _Str[local_3228] = '\0';
            local_31f0 = rglVarString::vftable;
            local_31d8 = 0;
            local_31e8 = (undefined2 *)0x0;
            local_31e0 = 0;
            puVar7 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
            *(undefined1 *)puVar7 = 0;
            local_31e8 = puVar7;
            uVar23 = FUN_18074b310(puVar7);
            *puVar7 = DAT_180ae0560;
            local_31e0 = 1;
            local_31d8._0_4_ = uVar23;
            FUN_180723cf0(&local_3238,iVar4,&local_31f0);
            local_31f0 = rglVarString::vftable;
            FUN_18074b280(puVar7);
            local_31e8 = (undefined2 *)0x0;
            local_31d8 = (ulonglong)local_31d8._4_4_ << 0x20;
            local_31f0 = rglString_base::vftable;
            _Str = local_3230;
            uVar2 = local_3228;
          }
          lVar13 = local_31f8;
          iVar4 = uVar2 - 1;
          uVar19 = (ulonglong)iVar4;
          lVar21 = local_31f8 + 0x470;
          uVar9 = uVar19;
          uVar17 = uVar19;
          if (-1 < iVar4) {
            do {
              iVar18 = (int)uVar17;
              if (_Str[uVar9] == '/') goto joined_r0x0001801b4958;
              uVar9 = uVar9 - 1;
              uVar17 = (ulonglong)(iVar18 - 1);
            } while (-1 < (longlong)uVar9);
          }
          iVar18 = -1;
joined_r0x0001801b4958:
          do {
            if ((longlong)uVar19 < 0) goto LAB_1801b496f;
            if (_Str[uVar19] == '.') goto LAB_1801b4975;
            iVar4 = iVar4 + -1;
            uVar19 = uVar19 - 1;
          } while( true );
        }
        goto LAB_1801b4a22;
      }
LAB_1801b4bfe:
      array_delete_all_and_free(&local_3170);
      local_3218 = rglVarString::vftable;
      if (local_3210 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_3210 = (undefined1 *)0x0;
      local_3200 = local_3200 & 0xffffffff00000000;
      local_3218 = rglString_base::vftable;
      local_3140 = rglVarString::vftable;
      if (local_3138 != 0) {
        FUN_18074b280();
      }
      local_3138 = 0;
      local_3128 = 0;
      local_3140 = rglString_base::vftable;
      iVar20 = iVar20 + 1;
      local_31d0 = lVar14 + 0x20;
      local_31c8 = local_31c8 + -1;
      lVar13 = local_3148;
    } while (local_31c8 != 0);
  }
  tod_clear_atmosphere_get(local_31f8);
  tree_nodes_recursive_free(&local_31a0,local_3190);
  return;
LAB_1801b496f:
  iVar4 = -1;
LAB_1801b4975:
  FUN_1807250f0(&local_3238,&local_31c0,iVar18 + 1,iVar4);
  plVar8 = (longlong *)tree_map_find_by_string(&local_31a0,local_30f8,&local_31c0);
  local_31c0 = rglVarString::vftable;
  if ((undefined8 *******)*plVar8 == &local_31a0) {
    if (local_31b8 != 0) {
      FUN_18074b280();
    }
    local_31b8 = 0;
    local_31a8 = 0;
    local_31c0 = rglString_base::vftable;
    local_3238 = rglVarString::vftable;
    if (_Str != (char *)0x0) {
      FUN_18074b280(_Str);
    }
    local_3220 = local_3220 & 0xffffffff00000000;
  }
  else {
    if (local_31b8 != 0) {
      FUN_18074b280();
    }
    local_31b8 = 0;
    local_31a8 = 0;
    local_31c0 = rglString_base::vftable;
LAB_1801b4a22:
    lVar14 = FUN_180722780(local_30f0,&local_3238);
    if (*(int *)(lVar14 + 0x10) == 3) {
      lVar15 = 0;
      do {
        lVar10 = lVar15;
        cVar1 = *(char *)(*(longlong *)(lVar14 + 8) + lVar10);
        bVar22 = cVar1 == (&DAT_180aedf38)[lVar10];
        if (!bVar22) goto LAB_1801b4a69;
        lVar15 = lVar10 + 1;
      } while (lVar10 + 1 != 4);
      bVar22 = cVar1 == (&DAT_180aedf38)[lVar10];
LAB_1801b4a69:
      bVar22 = !bVar22;
    }
    else {
      bVar22 = true;
    }
    local_30f0[0] = rglString_base::vftable;
    if (bVar22) {
      local_3238 = rglVarString::vftable;
      if (_Str != (char *)0x0) {
        FUN_18074b280(_Str);
      }
      local_3220 = local_3220 & 0xffffffff00000000;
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
      local_3120[0] = 0;
      local_3120[1] = 0;
      local_3120[2] = 0;
      local_3108 = 10;
      pcVar6 = "";
      if (_Str != (char *)0x0) {
        pcVar6 = _Str;
      }
      load_and_parse_xml_file(pcVar6,&local_30c8,local_3120);
      atmosphere_load(lVar13,&local_30c8,&local_3238,iVar20);
      if (*(ulonglong *)(lVar21 + 8) < *(ulonglong *)(lVar21 + 0x10)) {
        *(ulonglong *)(lVar21 + 8) = *(ulonglong *)(lVar21 + 8) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(lVar21,&local_3238);
        _Str = local_3230;
      }
      if (local_3120[0] != 0) {
        FUN_18074b280();
      }
      memory_pool_clear(&local_3068);
      local_3238 = rglVarString::vftable;
      if (_Str != (char *)0x0) {
        FUN_18074b280(_Str);
      }
      local_3220 = local_3220 & 0xffffffff00000000;
    }
  }
  local_3230 = (char *)0x0;
  local_3238 = rglString_base::vftable;
  uVar12 = (ulonglong)((int)uVar12 + 1);
  lVar14 = local_31d0;
  if ((ulonglong)(lStack_3168 - local_3170 >> 5) <= uVar12) goto LAB_1801b4bfe;
  goto LAB_1801b4680;
}




/* project_mbproj_load_2 @ 0x1801b4cc0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void project_mbproj_load_2(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char *_Str;
  char *pcVar6;
  undefined2 *puVar7;
  longlong lVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  int iVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  bool bVar20;
  undefined1 auStack_3208 [32];
  undefined1 local_31e8;
  uint local_31d8;
  undefined **local_31d0;
  char *local_31c8;
  uint local_31c0;
  undefined8 local_31b8;
  undefined **local_31b0;
  undefined1 *local_31a8;
  uint local_31a0;
  uint local_3198;
  int local_3190;
  longlong *local_3188;
  undefined **local_3180;
  undefined2 *local_3178;
  undefined4 local_3170;
  undefined8 local_3168;
  undefined8 *local_3158;
  undefined8 *puStack_3150;
  undefined8 local_3148;
  undefined4 local_3140;
  longlong local_3138;
  undefined8 uStack_3130;
  undefined8 local_3128;
  undefined4 local_3120;
  undefined **local_3118;
  longlong local_3110;
  undefined8 local_30f8;
  undefined **local_30f0 [5];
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
  
  lVar1 = DAT_180d95e80;
  local_30 = 0x1801b4cdc;
  local_30f8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3208;
  lVar14 = *DAT_180d91cf0;
  local_3188 = &local_3138;
  uVar5 = FUN_180722d50(&local_3138);
  local_3190 = module_map_find_index(lVar14,uVar5);
  if (local_3190 < 0) {
LAB_1801b4d76:
    lVar14 = FUN_180724280();
  }
  else {
    lVar14 = *(longlong *)(*DAT_180d91cf0 + 0x888);
    if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar14 >> 5) <=
        (ulonglong)(longlong)local_3190) goto LAB_1801b4d76;
    lVar14 = (longlong)local_3190 * 0x20 + lVar14;
  }
  FUN_1807231a0(lVar14,&local_3118,"ModuleData/project.mbproj");
  FUN_180722e70(&local_31b0,lVar14);
  iVar12 = local_31a0 + 0xb;
  if (iVar12 != 0) {
    uVar13 = local_31a0 + 0xc;
    if (local_31a8 == (undefined1 *)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_31a8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_31a8 = 0;
    }
    else {
      if (uVar13 <= local_3198) goto LAB_1801b4e0f;
      local_31e8 = 0x13;
      local_31a8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_31a8,uVar13,0x10);
    }
    local_3198 = FUN_18074b310(local_31a8);
  }
LAB_1801b4e0f:
  *(undefined8 *)(local_31a8 + local_31a0) = s_Atmospheres_180aedee0._0_8_;
  *(undefined4 *)(local_31a8 + local_31a0 + 8) = s_Atmospheres_180aedee0._8_4_;
  local_3158 = (undefined8 *)0x0;
  puStack_3150 = (undefined8 *)0x0;
  uVar16 = 0;
  local_3148 = 0;
  local_3140 = 3;
  local_31a0 = iVar12;
  FUN_180728b70(&local_31b0,&local_3158);
  local_31d8 = 0;
  plVar19 = (longlong *)((longlong)puStack_3150 - (longlong)local_3158 >> 5);
  puVar18 = local_3158;
  local_3188 = plVar19;
  if (plVar19 != (longlong *)0x0) {
    do {
      pcVar6 = (char *)0x0;
      local_31d0 = rglVarString::vftable;
      local_31b8 = 0;
      local_31c8 = (char *)0x0;
      local_31c0 = 0;
      _Str = pcVar6;
      if (*(int *)(puVar18 + uVar16 * 4 + 2) == 0) {
LAB_1801b4f2b:
        if (puVar18[uVar16 * 4 + 1] != 0) {
          pcVar6 = (char *)0x0;
          local_31c0 = 0;
          if (_Str != (char *)0x0) {
            *_Str = '\0';
          }
          local_31b8 = local_31b8 & 0xffffffff;
        }
      }
      else {
        iVar12 = *(int *)(puVar18 + uVar16 * 4 + 2) + 1;
        if (iVar12 < 0x10) {
          iVar12 = 0x10;
        }
        _Str = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar12,0x13);
        *_Str = '\0';
        local_31c8 = _Str;
        uVar4 = FUN_18074b310(_Str);
        local_31b8 = CONCAT44(local_31b8._4_4_,uVar4);
        if (*(int *)(puVar18 + uVar16 * 4 + 2) == 0) goto LAB_1801b4f2b;
        memcpy(_Str,(void *)puVar18[uVar16 * 4 + 1],
               (ulonglong)(*(int *)(puVar18 + uVar16 * 4 + 2) + 1));
        local_31c0 = *(uint *)(puVar18 + uVar16 * 4 + 2);
        pcVar6 = (char *)(ulonglong)local_31c0;
        local_31b8 = CONCAT44(*(undefined4 *)((longlong)puVar18 + uVar16 * 0x20 + 0x1c),
                              (undefined4)local_31b8);
      }
      uVar13 = (uint)uVar16;
      if ((int)DAT_180d91cf0[4] == 1) {
        while ((uVar13 = (uint)pcVar6, 0 < (int)uVar13 &&
               (pcVar6 = strstr(_Str,"\\"), pcVar6 != (char *)0x0))) {
          iVar17 = 1;
          iVar12 = (int)pcVar6 - (int)local_31c8;
          if (uVar13 < iVar12 + 1U) {
            iVar17 = uVar13 - iVar12;
          }
          uVar11 = iVar12 + iVar17;
          if (uVar11 < uVar13) {
            pcVar6 = _Str + (int)uVar11;
            uVar16 = (ulonglong)(uVar13 - uVar11);
            do {
              pcVar6[-(longlong)iVar17] = *pcVar6;
              pcVar6 = pcVar6 + 1;
              uVar16 = uVar16 - 1;
            } while (uVar16 != 0);
          }
          local_31c0 = uVar13 - iVar17;
          _Str[local_31c0] = '\0';
          local_3180 = rglVarString::vftable;
          local_3168 = 0;
          local_3178 = (undefined2 *)0x0;
          local_3170 = 0;
          puVar7 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
          *(undefined1 *)puVar7 = 0;
          local_3178 = puVar7;
          uVar4 = FUN_18074b310(puVar7);
          *puVar7 = DAT_180ae0560;
          local_3170 = 1;
          local_3168._0_4_ = uVar4;
          FUN_180723cf0(&local_31d0,iVar12,&local_3180);
          local_3180 = rglVarString::vftable;
          FUN_18074b280(puVar7);
          local_3178 = (undefined2 *)0x0;
          local_3168 = (ulonglong)local_3168._4_4_ << 0x20;
          local_3180 = rglString_base::vftable;
          pcVar6 = (char *)(ulonglong)local_31c0;
          _Str = local_31c8;
        }
        lVar14 = (longlong)(int)(uVar13 - 1);
        lVar8 = lVar14;
        plVar19 = local_3188;
        uVar13 = local_31d8;
        if (-1 < lVar14) {
          do {
            if (_Str[lVar8] == '/') break;
            lVar8 = lVar8 + -1;
          } while (-1 < lVar8);
          for (; (-1 < lVar14 && (_Str[lVar14] != '.')); lVar14 = lVar14 + -1) {
          }
        }
      }
      lVar14 = FUN_180722780(local_30f0,&local_31d0);
      puVar9 = (undefined1 *)0x0;
      if (*(int *)(lVar14 + 0x10) == 3) {
        puVar3 = puVar9;
        do {
          puVar10 = puVar3;
          bVar20 = puVar10[*(longlong *)(lVar14 + 8)] == puVar10[0x180aedf38];
          if (!bVar20) goto LAB_1801b50ea;
          puVar3 = puVar10 + 1;
        } while (puVar10 + 1 != &DAT_00000004);
        bVar20 = puVar10[*(longlong *)(lVar14 + 8)] == puVar10[0x180aedf38];
LAB_1801b50ea:
        bVar20 = !bVar20;
      }
      else {
        bVar20 = true;
      }
      local_30f0[0] = rglString_base::vftable;
      if (bVar20) {
        local_31d0 = rglVarString::vftable;
        if (_Str != (char *)0x0) {
          FUN_18074b280(_Str);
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
        local_3138 = 0;
        uStack_3130 = 0;
        local_3128 = 0;
        local_3120 = 10;
        pcVar6 = "";
        if (_Str != (char *)0x0) {
          pcVar6 = _Str;
        }
        load_and_parse_xml_file(pcVar6,&local_30c8,&local_3138);
        atmosphere_load(lVar1,&local_30c8,&local_31d0,local_3190);
        uVar16 = *(ulonglong *)(lVar1 + 0x478);
        if (uVar16 < *(ulonglong *)(lVar1 + 0x480)) {
          *(ulonglong *)(lVar1 + 0x478) = uVar16 + 0x20;
          FUN_180722e70(uVar16,&local_31d0);
        }
        else {
          lVar14 = *(longlong *)(lVar1 + 0x470);
          lVar8 = (longlong)(uVar16 - lVar14) >> 5;
          if (lVar8 == 0) {
            lVar8 = 1;
LAB_1801b5235:
            puVar9 = (undefined1 *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 << 5,*(undefined1 *)(lVar1 + 0x488));
            uVar16 = *(ulonglong *)(lVar1 + 0x478);
            lVar14 = *(longlong *)(lVar1 + 0x470);
          }
          else {
            lVar8 = lVar8 * 2;
            if (lVar8 != 0) goto LAB_1801b5235;
          }
          lVar14 = var_string_move_range(lVar14,uVar16,puVar9);
          FUN_180722e70(lVar14,&local_31d0);
          puVar18 = *(undefined8 **)(lVar1 + 0x478);
          puVar15 = *(undefined8 **)(lVar1 + 0x470);
          if (puVar15 != puVar18) {
            do {
              (**(code **)*puVar15)(puVar15,0);
              puVar15 = puVar15 + 4;
            } while (puVar15 != puVar18);
            puVar15 = *(undefined8 **)(lVar1 + 0x470);
          }
          if (puVar15 != (undefined8 *)0x0) {
            FUN_18074b280(puVar15);
          }
          *(undefined1 **)(lVar1 + 0x470) = puVar9;
          *(longlong *)(lVar1 + 0x478) = lVar14 + 0x20;
          *(undefined1 **)(lVar1 + 0x480) = puVar9 + lVar8 * 0x20;
          puVar18 = local_3158;
          plVar19 = local_3188;
          uVar13 = local_31d8;
        }
        if (local_3138 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3068);
        local_31d0 = rglVarString::vftable;
        if (_Str != (char *)0x0) {
          FUN_18074b280(_Str);
        }
      }
      local_31b8 = local_31b8 & 0xffffffff00000000;
      local_31c8 = (char *)0x0;
      local_31d0 = rglString_base::vftable;
      local_31d8 = uVar13 + 1;
      uVar16 = (ulonglong)local_31d8;
    } while ((ulonglong)local_31d8 < plVar19);
  }
  puVar2 = puStack_3150;
  tod_clear_atmosphere_get(lVar1);
  for (puVar15 = puVar18; puVar15 != puVar2; puVar15 = puVar15 + 4) {
    (**(code **)*puVar15)(puVar15,0);
  }
  if (puVar18 != (undefined8 *)0x0) {
    FUN_18074b280(puVar18);
  }
  local_31b0 = rglVarString::vftable;
  if (local_31a8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_31a8 = (undefined1 *)0x0;
  local_3198 = 0;
  local_31b0 = rglString_base::vftable;
  local_3118 = rglVarString::vftable;
  if (local_3110 != 0) {
    FUN_18074b280();
  }
  return;
}




/* tod_clear_atmosphere_get @ 0x1801b5410 */

void tod_clear_atmosphere_get(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  tod_update(*(undefined8 *)(param_1 + 0x3b0),*(undefined8 *)(param_1 + 0x3b8),0);
  lVar7 = *(longlong *)(param_1 + 0x3b0);
  lVar3 = *(longlong *)(param_1 + 0x3b8) - lVar7;
  uVar4 = 0;
  lVar1 = lVar3 >> 0x3f;
  uVar6 = uVar4;
  if (lVar3 / 0x358 + lVar1 != lVar1) {
    do {
      if ((*(int *)(uVar4 + 0x18 + lVar7) == 0xf) &&
         (iVar2 = strcmp(*(char **)(uVar4 + 0x10 + lVar7),"TOD_09_00_Clear"), iVar2 == 0)) {
        FUN_1801b1e20(param_1 + 0x58,(longlong)(int)uVar6 * 0x358 + lVar7);
        return;
      }
      lVar7 = *(longlong *)(param_1 + 0x3b0);
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 0x358;
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)((*(longlong *)(param_1 + 0x3b8) - lVar7) / 0x358));
  }
  return;
}




/* FUN_1801b5510 @ 0x1801b5510 */

bool FUN_1801b5510(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte *pbVar1;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  longlong lVar6;
  
  pcVar3 = "";
  if (*(char **)(param_2 + 0x10) != (char *)0x0) {
    pcVar3 = *(char **)(param_2 + 0x10);
  }
  pcVar2 = strstr(pcVar3,"TOD");
  pcVar3 = "";
  if (*(char **)(param_3 + 0x10) != (char *)0x0) {
    pcVar3 = *(char **)(param_3 + 0x10);
  }
  pcVar3 = strstr(pcVar3,"TOD");
  if (pcVar2 == (char *)0x0) {
    if ((pcVar3 != (char *)0x0) || (*(int *)(param_3 + 0x18) == 0)) {
      return false;
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      pbVar4 = *(byte **)(param_3 + 0x10);
      lVar6 = *(longlong *)(param_2 + 0x10) - (longlong)pbVar4;
      do {
        pbVar1 = pbVar4 + lVar6;
        iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
        if (iVar5 != 0) break;
        pbVar4 = pbVar4 + 1;
      } while (*pbVar1 != 0);
LAB_1801b55e3:
      return 0 < iVar5;
    }
  }
  else if (pcVar3 != (char *)0x0) {
    if (*(int *)(param_3 + 0x18) == 0) {
      return false;
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      pbVar4 = *(byte **)(param_3 + 0x10);
      lVar6 = *(longlong *)(param_2 + 0x10) - (longlong)pbVar4;
      while( true ) {
        pbVar1 = pbVar4 + lVar6;
        iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
        if (iVar5 != 0) break;
        pbVar4 = pbVar4 + 1;
        if (*pbVar1 == 0) {
          return false;
        }
      }
      goto LAB_1801b55e3;
    }
  }
  return true;
}




/* FUN_1801b5610 @ 0x1801b5610 */

void FUN_1801b5610(ulonglong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  uVar4 = param_1[1];
  if (uVar4 < param_1[2]) {
    param_1[1] = uVar4 + 0x358;
    FUN_1801b2c60(uVar4);
    return;
  }
  uVar2 = *param_1;
  lVar6 = (longlong)(uVar4 - uVar2) / 0x358;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) {
      uVar5 = 0;
      uVar7 = uVar5;
      goto joined_r0x0001801b56ba;
    }
  }
  uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x358,(char)param_1[3]);
  uVar4 = param_1[1];
  uVar2 = *param_1;
  uVar7 = uVar5;
joined_r0x0001801b56ba:
  for (; uVar2 != uVar4; uVar2 = uVar2 + 0x358) {
    FUN_1801b2c60(uVar5,uVar2);
    uVar5 = uVar5 + 0x358;
  }
  FUN_1801b2c60(uVar5,param_2);
  puVar3 = (undefined8 *)*param_1;
  puVar1 = (undefined8 *)param_1[1];
  if (puVar3 != puVar1) {
    do {
      (**(code **)*puVar3)(puVar3,0);
      puVar3 = puVar3 + 0x6b;
    } while (puVar3 != puVar1);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = uVar7;
  param_1[2] = lVar6 * 0x358 + uVar7;
  param_1[1] = uVar5 + 0x358;
  return;
}




/* FUN_1801b5760 @ 0x1801b5760 */

void FUN_1801b5760(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != puVar1) {
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 0x6b;
    } while (puVar2 != puVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = (longlong)puVar2;
  return;
}




/* tod_update @ 0x1801b57d0 */

void tod_update(longlong param_1,longlong param_2,undefined1 param_3)

{
  byte *pbVar1;
  bool bVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  byte *pbVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined1 local_378 [16];
  char *local_368;
  int local_360;
  
  if (param_1 != param_2) {
    iVar7 = 0;
    lVar8 = (param_2 - param_1) / 0x358;
    for (lVar3 = lVar8; lVar3 != 0; lVar3 = lVar3 >> 1) {
      iVar7 = iVar7 + 1;
    }
    FUN_1801b5bb0(param_1,param_2,(longlong)(iVar7 + -1) * 2,param_3,0xfffffffffffffffe);
    if (lVar8 < 0x1d) {
      tod_update_2(param_1,param_2);
    }
    else {
      lVar8 = param_1 + 0x5da0;
      tod_update_2(param_1,lVar8);
      if (lVar8 != param_2) {
        param_1 = param_1 + 0x5a48;
LAB_1801b5890:
        FUN_1801b2c60(local_378,lVar8);
        plVar9 = (longlong *)(param_1 + 0x10);
        lVar3 = lVar8;
        do {
          pcVar5 = "";
          if (local_368 != (char *)0x0) {
            pcVar5 = local_368;
          }
          pcVar4 = strstr(pcVar5,"TOD");
          pcVar5 = "";
          if ((char *)*plVar9 != (char *)0x0) {
            pcVar5 = (char *)*plVar9;
          }
          pcVar5 = strstr(pcVar5,"TOD");
          if (pcVar4 == (char *)0x0) {
            if (pcVar5 != (char *)0x0) goto LAB_1801b599f;
            bVar2 = false;
            if ((int)plVar9[1] != 0) {
              if (local_360 == 0) {
LAB_1801b597a:
                bVar2 = true;
              }
              else {
                pbVar6 = (byte *)*plVar9;
                lVar10 = (longlong)local_368 - (longlong)pbVar6;
                do {
                  pbVar1 = pbVar6 + lVar10;
                  iVar7 = (uint)*pbVar6 - (uint)*pbVar1;
                  if (iVar7 != 0) break;
                  pbVar6 = pbVar6 + 1;
                } while (*pbVar1 != 0);
LAB_1801b5973:
                bVar2 = 0 < iVar7;
              }
            }
LAB_1801b597c:
            if (!bVar2) goto LAB_1801b599f;
          }
          else if (pcVar5 != (char *)0x0) {
            if ((int)plVar9[1] == 0) {
              bVar2 = false;
            }
            else {
              if (local_360 == 0) goto LAB_1801b597a;
              pbVar6 = (byte *)*plVar9;
              lVar10 = (longlong)local_368 - (longlong)pbVar6;
              do {
                pbVar1 = pbVar6 + lVar10;
                iVar7 = (uint)*pbVar6 - (uint)*pbVar1;
                if (iVar7 != 0) goto LAB_1801b5973;
                pbVar6 = pbVar6 + 1;
              } while (*pbVar1 != 0);
              bVar2 = false;
            }
            goto LAB_1801b597c;
          }
          FUN_1801b1e20(lVar3,(param_1 - lVar8) + lVar3);
          lVar3 = lVar3 + -0x358;
          plVar9 = plVar9 + -0x6b;
        } while( true );
      }
    }
  }
  return;
LAB_1801b599f:
  FUN_1801b1e20(lVar3,local_378);
  atmosphere_destructor(local_378);
  lVar8 = lVar8 + 0x358;
  param_1 = param_1 + 0x358;
  if (lVar8 == param_2) {
    return;
  }
  goto LAB_1801b5890;
}




/* tod_update_2 @ 0x1801b5a00 */

void tod_update_2(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  byte *pbVar3;
  bool bVar4;
  longlong *plVar5;
  char *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined1 local_378 [16];
  char *local_368;
  int local_360;
  
  plVar11 = param_1;
  if (param_1 != param_2) {
    while (plVar5 = plVar11 + 0x6b, plVar5 != param_2) {
      FUN_1801b2c60(local_378,plVar5);
      plVar10 = plVar5;
      if (plVar5 != param_1) {
        plVar11 = plVar11 + 0x6d;
        do {
          plVar2 = plVar11 + -0x6b;
          pcVar7 = "";
          if (local_368 != (char *)0x0) {
            pcVar7 = local_368;
          }
          pcVar6 = strstr(pcVar7,"TOD");
          pcVar7 = "";
          if ((char *)*plVar2 != (char *)0x0) {
            pcVar7 = (char *)*plVar2;
          }
          pcVar7 = strstr(pcVar7,"TOD");
          if (pcVar6 == (char *)0x0) {
            if (pcVar7 != (char *)0x0) break;
            bVar4 = false;
            if ((int)plVar11[-0x6a] != 0) {
              if (local_360 == 0) {
LAB_1801b5b3a:
                bVar4 = true;
              }
              else {
                pbVar8 = (byte *)*plVar2;
                lVar12 = (longlong)local_368 - (longlong)pbVar8;
                do {
                  pbVar3 = pbVar8 + lVar12;
                  iVar9 = (uint)*pbVar8 - (uint)*pbVar3;
                  if (iVar9 != 0) break;
                  pbVar8 = pbVar8 + 1;
                } while (*pbVar3 != 0);
LAB_1801b5b33:
                bVar4 = 0 < iVar9;
              }
            }
LAB_1801b5b3c:
            if (!bVar4) break;
          }
          else if (pcVar7 != (char *)0x0) {
            if ((int)plVar11[-0x6a] == 0) {
              bVar4 = false;
            }
            else {
              if (local_360 == 0) goto LAB_1801b5b3a;
              pbVar8 = (byte *)*plVar2;
              lVar12 = (longlong)local_368 - (longlong)pbVar8;
              do {
                pbVar3 = pbVar8 + lVar12;
                iVar9 = (uint)*pbVar8 - (uint)*pbVar3;
                if (iVar9 != 0) goto LAB_1801b5b33;
                pbVar8 = pbVar8 + 1;
              } while (*pbVar3 != 0);
              bVar4 = false;
            }
            goto LAB_1801b5b3c;
          }
          plVar1 = plVar11 + -0x6d;
          FUN_1801b1e20(plVar10,plVar1);
          plVar10 = plVar10 + -0x6b;
          plVar11 = plVar2;
        } while (plVar1 != param_1);
      }
      FUN_1801b1e20(plVar10,local_378);
      atmosphere_destructor(local_378);
      plVar11 = plVar5;
    }
  }
  return;
}




/* FUN_1801b5bb0 @ 0x1801b5bb0 */

void FUN_1801b5bb0(longlong param_1,longlong param_2,longlong param_3,undefined1 param_4)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 local_378 [864];
  
  uVar4 = 0xfffffffffffffffe;
  lVar2 = param_2 - param_1;
  do {
    if ((lVar2 < 0x60f8) || (param_3 < 1)) {
      if (param_3 == 0) {
        time_of_day_update(param_1,param_2,param_2,param_4,uVar4);
      }
      return;
    }
    lVar2 = ((param_2 - param_1) / 0x6b0) * 0x358 + param_1;
    cVar1 = FUN_1801b5510(param_2 - param_1,param_1,lVar2);
    if (cVar1 == '\0') {
      cVar1 = FUN_1801b5510();
      lVar3 = param_1;
      if (cVar1 == '\0') {
        cVar1 = FUN_1801b5510();
        goto LAB_1801b5c80;
      }
    }
    else {
      cVar1 = FUN_1801b5510();
      lVar3 = lVar2;
      if (cVar1 == '\0') {
        cVar1 = FUN_1801b5510();
        lVar2 = param_1;
LAB_1801b5c80:
        lVar3 = lVar2;
        if (cVar1 != '\0') {
          lVar3 = param_2 + -0x358;
        }
      }
    }
    FUN_1801b2c60(local_378,lVar3);
    lVar3 = time_of_day_set(param_1,param_2,local_378);
    atmosphere_destructor(local_378);
    param_3 = param_3 + -1;
    FUN_1801b5bb0(lVar3,param_2,param_3,param_4);
    lVar2 = lVar3 - param_1;
    param_2 = lVar3;
  } while( true );
}




/* time_of_day_update @ 0x1801b5d20 */

void time_of_day_update(longlong param_1,longlong *param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  byte *pbVar2;
  bool bVar3;
  longlong lVar4;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 local_388 [864];
  
  lVar12 = (longlong)param_2 - param_1;
  lVar4 = lVar12 / 0x358;
  if (1 < lVar4) {
    lVar11 = (lVar4 + -2 >> 1) + 1;
    lVar9 = lVar11 * 0x358 + param_1;
    do {
      lVar11 = lVar11 + -1;
      lVar9 = lVar9 + -0x358;
      FUN_1801b2c60(local_388,lVar9);
      time_of_day_get(param_1,lVar11,lVar4,lVar11,local_388,param_4);
      atmosphere_destructor(local_388);
    } while (lVar11 != 0);
  }
  if (param_2 < param_3) {
    plVar10 = param_2 + 2;
    do {
      pcVar6 = "";
      if ((char *)*plVar10 != (char *)0x0) {
        pcVar6 = (char *)*plVar10;
      }
      pcVar5 = strstr(pcVar6,"TOD");
      pcVar6 = "";
      if (*(char **)(param_1 + 0x10) != (char *)0x0) {
        pcVar6 = *(char **)(param_1 + 0x10);
      }
      pcVar6 = strstr(pcVar6,"TOD");
      if (pcVar5 == (char *)0x0) {
        if (pcVar6 == (char *)0x0) {
          if (*(int *)(param_1 + 0x18) == 0) {
            bVar3 = false;
          }
          else {
            if ((int)plVar10[1] == 0) goto LAB_1801b5eba;
            pbVar7 = *(byte **)(param_1 + 0x10);
            lVar9 = *plVar10 - (longlong)pbVar7;
            do {
              pbVar2 = pbVar7 + lVar9;
              iVar8 = (uint)*pbVar7 - (uint)*pbVar2;
              if (iVar8 != 0) break;
              pbVar7 = pbVar7 + 1;
            } while (*pbVar2 != 0);
LAB_1801b5eb3:
            bVar3 = 0 < iVar8;
          }
        }
        else {
          bVar3 = false;
        }
      }
      else if (pcVar6 == (char *)0x0) {
LAB_1801b5eba:
        bVar3 = true;
      }
      else if (*(int *)(param_1 + 0x18) == 0) {
        bVar3 = false;
      }
      else {
        if ((int)plVar10[1] == 0) goto LAB_1801b5eba;
        pbVar7 = *(byte **)(param_1 + 0x10);
        lVar9 = *plVar10 - (longlong)pbVar7;
        do {
          pbVar2 = pbVar7 + lVar9;
          iVar8 = (uint)*pbVar7 - (uint)*pbVar2;
          if (iVar8 != 0) goto LAB_1801b5eb3;
          pbVar7 = pbVar7 + 1;
        } while (*pbVar2 != 0);
        bVar3 = false;
      }
      if (bVar3) {
        FUN_1801b2c60(local_388,plVar10 + -2);
        FUN_1801b1e20(plVar10 + -2,param_1);
        time_of_day_get(param_1,0,lVar4,0,local_388,param_4);
        atmosphere_destructor(local_388);
      }
      plVar1 = plVar10 + 0x69;
      plVar10 = plVar10 + 0x6b;
    } while (plVar1 < param_3);
  }
  if (1 < lVar4) {
    do {
      FUN_1801b2c60(local_388,lVar12 + param_1 + -0x358);
      FUN_1801b1e20(lVar12 + param_1 + -0x358,param_1);
      time_of_day_get(param_1,0,lVar12 / 0x358 + -1,0,local_388,param_4);
      atmosphere_destructor(local_388);
      lVar12 = lVar12 + -0x358;
    } while (0x6af < lVar12);
  }
  return;
}




/* time_of_day_set @ 0x1801b5fd0 */

ulonglong time_of_day_set(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  byte *pbVar1;
  char *pcVar2;
  char *pcVar3;
  byte *pbVar4;
  int iVar5;
  ulonglong uVar6;
  longlong lVar7;
  bool bVar8;
  undefined1 local_368 [864];
  
  do {
    while( true ) {
      pcVar3 = "";
      if (*(char **)(param_1 + 0x10) != (char *)0x0) {
        pcVar3 = *(char **)(param_1 + 0x10);
      }
      pcVar2 = strstr(pcVar3,"TOD");
      pcVar3 = "";
      if (*(char **)(param_3 + 0x10) != (char *)0x0) {
        pcVar3 = *(char **)(param_3 + 0x10);
      }
      pcVar3 = strstr(pcVar3,"TOD");
      bVar8 = pcVar3 != (char *)0x0;
      if (pcVar2 != (char *)0x0) break;
      if (!bVar8) {
        if (*(int *)(param_3 + 0x18) != 0) {
          if (*(int *)(param_1 + 0x18) == 0) goto LAB_1801b60ca;
          pbVar4 = *(byte **)(param_3 + 0x10);
          lVar7 = *(longlong *)(param_1 + 0x10) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar7;
            iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar5 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
LAB_1801b60c3:
          bVar8 = 0 < iVar5;
        }
        goto LAB_1801b60cc;
      }
LAB_1801b60dc:
      do {
        uVar6 = param_2;
        param_2 = uVar6 - 0x358;
        pcVar3 = "";
        if (*(char **)(param_3 + 0x10) != (char *)0x0) {
          pcVar3 = *(char **)(param_3 + 0x10);
        }
        pcVar2 = strstr(pcVar3,"TOD");
        pcVar3 = "";
        if (*(char **)(uVar6 - 0x348) != (char *)0x0) {
          pcVar3 = *(char **)(uVar6 - 0x348);
        }
        pcVar3 = strstr(pcVar3,"TOD");
        if (pcVar2 == (char *)0x0) {
          if (pcVar3 != (char *)0x0) break;
          bVar8 = false;
          if (*(int *)(uVar6 - 0x340) != 0) {
            if (*(int *)(param_3 + 0x18) == 0) goto LAB_1801b61aa;
            pbVar4 = *(byte **)(uVar6 - 0x348);
            lVar7 = *(longlong *)(param_3 + 0x10) - (longlong)pbVar4;
            do {
              pbVar1 = pbVar4 + lVar7;
              iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
              if (iVar5 != 0) break;
              pbVar4 = pbVar4 + 1;
            } while (*pbVar1 != 0);
LAB_1801b61a3:
            bVar8 = 0 < iVar5;
          }
        }
        else {
          if (pcVar3 == (char *)0x0) goto LAB_1801b60dc;
          if (*(int *)(uVar6 - 0x340) == 0) {
            bVar8 = false;
          }
          else if (*(int *)(param_3 + 0x18) == 0) {
LAB_1801b61aa:
            bVar8 = true;
          }
          else {
            pbVar4 = *(byte **)(uVar6 - 0x348);
            lVar7 = *(longlong *)(param_3 + 0x10) - (longlong)pbVar4;
            do {
              pbVar1 = pbVar4 + lVar7;
              iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
              if (iVar5 != 0) goto LAB_1801b61a3;
              pbVar4 = pbVar4 + 1;
            } while (*pbVar1 != 0);
            bVar8 = false;
          }
        }
      } while (bVar8);
      if (param_2 <= param_1) {
        return param_1;
      }
      FUN_1801b2c60(local_368,param_1);
      FUN_1801b1e20(param_1,param_2);
      FUN_1801b1e20(param_2,local_368);
      atmosphere_destructor(local_368);
      param_1 = param_1 + 0x358;
    }
    if (bVar8) {
      if (*(int *)(param_3 + 0x18) == 0) {
        bVar8 = false;
      }
      else if (*(int *)(param_1 + 0x18) == 0) {
LAB_1801b60ca:
        bVar8 = true;
      }
      else {
        pbVar4 = *(byte **)(param_3 + 0x10);
        lVar7 = *(longlong *)(param_1 + 0x10) - (longlong)pbVar4;
        do {
          pbVar1 = pbVar4 + lVar7;
          iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
          if (iVar5 != 0) goto LAB_1801b60c3;
          pbVar4 = pbVar4 + 1;
        } while (*pbVar1 != 0);
        bVar8 = false;
      }
LAB_1801b60cc:
      if (!bVar8) goto LAB_1801b60dc;
    }
    param_1 = param_1 + 0x358;
  } while( true );
}




/* time_of_day_get @ 0x1801b6220 */

void time_of_day_get(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5)

{
  byte *pbVar1;
  bool bVar2;
  char *pcVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  
  while( true ) {
    lVar8 = param_4 * 2;
    lVar9 = lVar8 + 2;
    if (param_3 <= lVar9) break;
    lVar7 = lVar9 * 0x358 + param_1;
    pcVar4 = "";
    if (*(char **)(lVar7 + 0x10) != (char *)0x0) {
      pcVar4 = *(char **)(lVar7 + 0x10);
    }
    pcVar3 = strstr(pcVar4,"TOD");
    pcVar4 = "";
    if (*(char **)(lVar7 + -0x348) != (char *)0x0) {
      pcVar4 = *(char **)(lVar7 + -0x348);
    }
    pcVar4 = strstr(pcVar4,"TOD");
    if (pcVar3 == (char *)0x0) {
      if (pcVar4 == (char *)0x0) {
        if (*(int *)(lVar7 + -0x340) == 0) {
          bVar2 = false;
        }
        else {
          if (*(int *)(lVar7 + 0x18) == 0) goto LAB_1801b633d;
          pbVar5 = *(byte **)(lVar7 + -0x348);
          lVar7 = *(longlong *)(lVar7 + 0x10) - (longlong)pbVar5;
          do {
            pbVar1 = pbVar5 + lVar7;
            iVar6 = (uint)*pbVar5 - (uint)*pbVar1;
            if (iVar6 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar1 != 0);
LAB_1801b6336:
          bVar2 = 0 < iVar6;
        }
      }
      else {
        bVar2 = false;
      }
    }
    else if (pcVar4 == (char *)0x0) {
LAB_1801b633d:
      bVar2 = true;
    }
    else if (*(int *)(lVar7 + -0x340) == 0) {
      bVar2 = false;
    }
    else {
      if (*(int *)(lVar7 + 0x18) == 0) goto LAB_1801b633d;
      pbVar5 = *(byte **)(lVar7 + -0x348);
      lVar7 = *(longlong *)(lVar7 + 0x10) - (longlong)pbVar5;
      do {
        pbVar1 = pbVar5 + lVar7;
        iVar6 = (uint)*pbVar5 - (uint)*pbVar1;
        if (iVar6 != 0) goto LAB_1801b6336;
        pbVar5 = pbVar5 + 1;
      } while (*pbVar1 != 0);
      bVar2 = false;
    }
    lVar8 = lVar8 + 1;
    if (!bVar2) {
      lVar8 = lVar9;
    }
    FUN_1801b1e20(param_4 * 0x358 + param_1,lVar8 * 0x358 + param_1);
    param_4 = lVar8;
  }
  if (lVar9 == param_3) {
    FUN_1801b1e20(param_4 * 0x358 + param_1,param_1 + -0x358 + lVar9 * 0x358);
    param_4 = lVar8 + 1;
  }
  while (param_2 < param_4) {
    lVar9 = param_4 + -1 >> 1;
    lVar8 = lVar9 * 0x358 + param_1;
    pcVar4 = "";
    if (*(char **)(lVar8 + 0x10) != (char *)0x0) {
      pcVar4 = *(char **)(lVar8 + 0x10);
    }
    pcVar3 = strstr(pcVar4,"TOD");
    pcVar4 = "";
    if (*(char **)(param_5 + 0x10) != (char *)0x0) {
      pcVar4 = *(char **)(param_5 + 0x10);
    }
    pcVar4 = strstr(pcVar4,"TOD");
    if (pcVar3 == (char *)0x0) {
      if (pcVar4 != (char *)0x0) break;
      bVar2 = false;
      if (*(int *)(param_5 + 0x18) != 0) {
        if (*(int *)(lVar8 + 0x18) == 0) {
LAB_1801b648a:
          bVar2 = true;
        }
        else {
          pbVar5 = *(byte **)(param_5 + 0x10);
          lVar7 = *(longlong *)(lVar8 + 0x10) - (longlong)pbVar5;
          do {
            pbVar1 = pbVar5 + lVar7;
            iVar6 = (uint)*pbVar5 - (uint)*pbVar1;
            if (iVar6 != 0) break;
            pbVar5 = pbVar5 + 1;
          } while (*pbVar1 != 0);
LAB_1801b6483:
          bVar2 = 0 < iVar6;
        }
      }
LAB_1801b648c:
      if (!bVar2) break;
    }
    else if (pcVar4 != (char *)0x0) {
      if (*(int *)(param_5 + 0x18) == 0) {
        bVar2 = false;
      }
      else {
        if (*(int *)(lVar8 + 0x18) == 0) goto LAB_1801b648a;
        pbVar5 = *(byte **)(param_5 + 0x10);
        lVar7 = *(longlong *)(lVar8 + 0x10) - (longlong)pbVar5;
        do {
          pbVar1 = pbVar5 + lVar7;
          iVar6 = (uint)*pbVar5 - (uint)*pbVar1;
          if (iVar6 != 0) goto LAB_1801b6483;
          pbVar5 = pbVar5 + 1;
        } while (*pbVar1 != 0);
        bVar2 = false;
      }
      goto LAB_1801b648c;
    }
    FUN_1801b1e20(param_4 * 0x358 + param_1,lVar8);
    param_4 = lVar9;
  }
  FUN_1801b1e20(param_4 * 0x358 + param_1,param_5);
  return;
}




/* FUN_1801b64e0 @ 0x1801b64e0 */

float * FUN_1801b64e0(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = param_3[1];
  fVar2 = param_2[1];
  fVar3 = param_3[2];
  fVar4 = param_2[2];
  fVar5 = param_2[1];
  fVar6 = param_2[2];
  *param_1 = (*param_3 - *param_2) * param_4 + *param_2;
  fVar7 = param_3[3];
  fVar8 = param_2[3];
  param_1[1] = (fVar1 - fVar2) * param_4 + fVar5;
  param_1[2] = (fVar3 - fVar4) * param_4 + fVar6;
  param_1[3] = (fVar7 - fVar8) * param_4 + param_2[3];
  return param_1;
}




/* FUN_1801b6550 @ 0x1801b6550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1801b6550(float *param_1)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  
  uVar3 = _UNK_180b27fa4;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar6 = fVar1 * fVar1 + fVar2 * fVar2;
  auVar4 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
  fVar5 = auVar4._0_4_;
  fVar5 = _DAT_180b27fa0 * fVar5 * (_DAT_180b28510 - fVar6 * fVar5 * fVar5);
  param_1[1] = fVar2 * fVar5;
  *param_1 = fVar1 * fVar5;
  return CONCAT44(uVar3,fVar5 * fVar6);
}




/* FUN_1801b65d0 @ 0x1801b65d0 */

void FUN_1801b65d0(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x90) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 600);
  *(undefined8 *)(param_1 + 600) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x280);
  *(undefined8 *)(param_1 + 0x280) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x150);
  *(undefined8 *)(param_1 + 0x150) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x1b0);
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}




/* FUN_1801b66f0 @ 0x1801b66f0 */

undefined4 FUN_1801b66f0(longlong param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  bool bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined **local_30;
  byte *local_28;
  int local_20;
  
  puVar2 = *(undefined8 **)(param_1 + 0x30);
  FUN_180722d50(&local_30);
  puVar10 = (undefined8 *)puVar2[2];
  puVar8 = puVar2;
  if (puVar10 != (undefined8 *)0x0) {
    do {
      if (local_20 == 0) {
        bVar3 = false;
        puVar11 = (undefined8 *)puVar10[1];
      }
      else {
        if (*(int *)(puVar10 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar5 = local_28;
          do {
            uVar6 = (uint)pbVar5[puVar10[5] - (longlong)local_28];
            iVar7 = *pbVar5 - uVar6;
            if (*pbVar5 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar3 = 0 < iVar7;
          if (iVar7 < 1) {
            puVar11 = (undefined8 *)puVar10[1];
            goto LAB_1801b6787;
          }
        }
        puVar11 = (undefined8 *)*puVar10;
      }
LAB_1801b6787:
      puVar9 = puVar10;
      if (bVar3) {
        puVar9 = puVar8;
      }
      puVar8 = puVar9;
      puVar10 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (puVar9 != puVar2) {
      if (*(int *)(puVar9 + 6) == 0) goto LAB_1801b67ca;
      if (local_20 != 0) {
        pbVar5 = (byte *)puVar9[5];
        lVar12 = (longlong)local_28 - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar12];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801b67ca;
      }
    }
  }
  puVar9 = puVar2;
LAB_1801b67ca:
  local_30 = rglVarString::vftable;
  if (local_28 != (byte *)0x0) {
    FUN_18074b280();
  }
  if (puVar9 == *(undefined8 **)(param_1 + 0x30)) {
    uVar4 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(puVar9[8] + 0x60);
  }
  return uVar4;
}




/* FUN_1801b6830 @ 0x1801b6830 */

void FUN_1801b6830(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  if (lVar1 != 0) {
    var_string_list_destroy_b(lVar1,*(undefined8 *)(lVar1 + 0x10),param_3,param_4,0xfffffffffffffffe);
    FUN_18074b280(lVar1);
  }
  uVar4 = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  lVar1 = *(longlong *)(param_1 + 0x38);
  if (lVar1 != 0) {
    uVar2 = *(ulonglong *)(lVar1 + -0x10);
    uVar3 = uVar2 >> 0x20;
    if ((int)(uVar2 >> 0x20) != 0) {
      do {
        (*(code *)**(undefined8 **)(uVar4 + lVar1))((undefined8 *)(uVar4 + lVar1),0);
        uVar4 = (ulonglong)(uint)((int)uVar4 + (int)uVar2);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    FUN_18074b280(lVar1 + -0x10);
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  return;
}




/* FUN_1801b68e0 @ 0x1801b68e0 */

void FUN_1801b68e0(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  lVar1 = crash_write_dump(DAT_180d9d9a8,0x30,8,3,0xfffffffffffffffe);
  uVar3 = 0;
  *(undefined4 *)(lVar1 + 0x19) = 0;
  *(undefined2 *)(lVar1 + 0x1d) = 0;
  *(undefined1 *)(lVar1 + 0x1f) = 0;
  *(undefined4 *)(lVar1 + 0x28) = 3;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(undefined8 *)(lVar1 + 0x10) = 0;
  *(undefined1 *)(lVar1 + 0x18) = 0;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(longlong *)(param_1 + 0x30) = lVar1;
  *(int *)(param_1 + 0x40) = param_2;
  uVar2 = scene_create_unnamed_entity((longlong)param_2);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  uVar5 = uVar3;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      *(int *)(*(longlong *)(param_1 + 0x38) + 0x60 + uVar3) = (int)uVar5;
      uVar4 = (int)uVar5 + 1;
      uVar3 = uVar3 + 0x68;
      uVar5 = (ulonglong)uVar4;
    } while ((int)uVar4 < *(int *)(param_1 + 0x40));
  }
  return;
}




/* physics_material_load @ 0x1801b6990 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001801b72c0) */
/* WARNING: Removing unreachable block (ram,0x0001801b72d3) */
/* WARNING: Type propagation algorithm not settling */

void physics_material_load(void)

{
  undefined8 *puVar1;
  byte *pbVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  undefined **ppuVar9;
  char cVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined8 *******pppppppuVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  undefined8 *puVar17;
  char *pcVar18;
  undefined **ppuVar19;
  char *pcVar20;
  char *pcVar21;
  char (*pacVar22) [8];
  undefined8 ******ppppppuVar23;
  longlong lVar24;
  int iVar25;
  undefined1 *puVar26;
  byte *pbVar27;
  longlong lVar28;
  undefined8 *******pppppppuVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  char *pcVar32;
  uint uVar33;
  int iVar34;
  undefined8 *******pppppppuVar35;
  uint uVar36;
  char *pcVar37;
  char *pcVar38;
  undefined8 *******pppppppuVar39;
  longlong lVar40;
  longlong *plVar41;
  bool bVar42;
  undefined1 auStackY_34a8 [32];
  undefined **local_3458;
  char (*local_3450) [8];
  int local_3448;
  ulonglong local_3440;
  int local_3438;
  undefined **local_3430;
  byte *local_3428;
  int local_3420;
  undefined8 local_3418;
  undefined8 *local_3410;
  int local_3408;
  longlong local_3400;
  undefined8 *local_33f8;
  char *local_33f0;
  longlong *local_33e8;
  undefined **local_33e0;
  undefined **ppuStack_33d8;
  undefined8 local_33d0;
  undefined4 local_33c8;
  undefined8 *******local_33c0;
  undefined8 *******local_33b8;
  undefined8 *******local_33b0;
  undefined8 local_33a8;
  ulonglong local_33a0;
  undefined4 local_3398;
  longlong local_3390;
  longlong local_3388;
  undefined8 *local_3380;
  longlong local_3378;
  undefined8 uStack_3370;
  undefined8 local_3368;
  undefined4 local_3360;
  longlong local_3358;
  undefined8 uStack_3350;
  undefined8 local_3348;
  undefined4 local_3340;
  undefined8 *local_3330;
  char *local_3328;
  longlong local_3320;
  undefined8 uStack_3318;
  undefined8 local_3310;
  undefined4 local_3308;
  undefined8 local_3300;
  undefined1 local_32f8 [8];
  undefined1 local_32f0 [8];
  undefined8 local_32e8 [4];
  undefined8 local_32c8;
  undefined8 uStack_32c0;
  undefined8 local_32a8;
  undefined4 local_32a0;
  undefined8 local_3298;
  undefined8 local_3288;
  undefined8 *local_3268;
  undefined8 *local_3260;
  undefined1 **local_3258;
  undefined8 local_3250 [1536];
  undefined1 *local_250;
  code *local_248;
  undefined1 local_238 [512];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x1801b69ac;
  local_3300 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStackY_34a8;
  local_3400 = DAT_180d95e88;
  local_3398 = 3;
  local_33c0 = &local_33c0;
  local_33b8 = &local_33c0;
  local_33b0 = (undefined8 *******)0x0;
  local_33a8 = 0;
  local_33a0 = 0;
  local_3390 = *DAT_180d91cf0;
  lVar40 = *(longlong *)(local_3390 + 0x890) - *(longlong *)(local_3390 + 0x888) >> 5;
  local_3438 = 0;
  local_3388 = lVar40;
  if (0 < (int)lVar40) {
    local_3410 = local_3250;
    do {
      iVar25 = local_3438;
      pcVar38 = (char *)0x0;
      lVar28 = (longlong)local_3438 * 0x20 + *(longlong *)(local_3390 + 0x888);
      local_32c8 = 0;
      uStack_32c0 = 0;
      local_32a8 = 0;
      local_32a0 = 0;
      local_3298 = 0;
      local_3288 = 0;
      local_3268 = local_3250;
      local_3258 = &local_250;
      local_250 = &LAB_18005e2c0;
      local_248 = pool_allocator_free;
      local_3358 = 0;
      uStack_3350 = 0;
      local_3348 = 0;
      local_3340 = 10;
      local_3260 = local_3410;
      _eh_vector_constructor_iterator_(local_238,0x20,0x10,container_head_init_10,free_if_nonnull);
      FUN_1807231a0(lVar28,&local_3458,"ModuleData/project.mbproj");
      cVar10 = FUN_18071fdd0(&local_3458);
      if (cVar10 == '\0') {
        local_3458 = rglVarString::vftable;
        if (local_3450 != (char (*) [8])0x0) {
          FUN_18074b280();
        }
        local_3450 = (char (*) [8])0x0;
        local_3440 = local_3440 & 0xffffffff00000000;
        local_3458 = rglString_base::vftable;
        _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
        memory_pool_clear(&local_3268);
      }
      else {
        pacVar22 = (char (*) [8])&DAT_180a6d643;
        if (local_3450 != (char (*) [8])0x0) {
          pacVar22 = local_3450;
        }
        load_and_parse_xml_file(pacVar22,&local_32c8,&local_3358);
        local_33e0 = (undefined **)0x0;
        ppuStack_33d8 = (undefined **)0x0;
        local_33d0 = 0;
        local_33c8 = 3;
        puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30890,3);
        *puVar11 = 0x1000003088;
        puVar17 = puVar11 + 2;
        puVar12 = puVar11 + 0x11;
        pcVar37 = pcVar38;
        do {
          puVar12[-0xf] = 0;
          puVar12[-0xe] = 0;
          puVar12[-0xb] = 0;
          *(undefined4 *)(puVar12 + -10) = 0;
          puVar12[-9] = 0;
          puVar12[-7] = 0;
          puVar1 = puVar12 + 0x600;
          *puVar1 = 0;
          puVar12[0x601] = 0;
          puVar12[-3] = puVar12;
          puVar12[-2] = (ulonglong)(-(int)puVar12 & 7) + (longlong)puVar12;
          puVar12[-1] = puVar1;
          *puVar1 = &LAB_18005e2c0;
          puVar12[0x601] = pool_allocator_free;
          uVar36 = (int)pcVar37 + 1;
          pcVar37 = (char *)(ulonglong)uVar36;
          puVar12 = puVar12 + 0x611;
        } while (uVar36 < 0x10);
        local_33e8 = &local_3320;
        local_33f8 = puVar17;
        FUN_180722e70(&local_3320,lVar28);
        iVar34 = load_xml_files_for_project(0x1d,"physics_material","physics_materials",&local_32c8);
        if (0 < iVar34) {
          pcVar37 = "base";
          do {
            pcVar32 = pcVar37;
            pcVar37 = pcVar32 + 1;
          } while (*pcVar37 != '\0');
          for (pcVar37 = (char *)puVar11[8]; local_33f0 = pcVar38, pcVar37 != (char *)0x0;
              pcVar37 = *(char **)(pcVar37 + 0x58)) {
            pcVar20 = *(char **)pcVar37;
            if (pcVar20 == (char *)0x0) {
              pcVar20 = &DAT_180e57a6c;
              pcVar18 = pcVar38;
            }
            else {
              pcVar18 = *(char **)(pcVar37 + 0x10);
            }
            if (pcVar18 == pcVar32 + -0x180ae7477) {
              pcVar18 = pcVar18 + (longlong)pcVar20;
              local_33f0 = pcVar37;
              if (pcVar18 <= pcVar20) break;
              lVar40 = (longlong)&DAT_180ae7478 - (longlong)pcVar20;
              while (*pcVar20 == pcVar20[lVar40]) {
                pcVar20 = pcVar20 + 1;
                if (pcVar18 <= pcVar20) goto LAB_1801b6d95;
              }
            }
          }
LAB_1801b6d95:
          pcVar37 = "physics_materials";
          do {
            pcVar32 = pcVar37;
            pcVar37 = pcVar32 + 1;
          } while (*pcVar37 != '\0');
          for (pcVar37 = *(char **)(local_33f0 + 0x30); pcVar20 = pcVar38, pcVar37 != (char *)0x0;
              pcVar37 = *(char **)(pcVar37 + 0x58)) {
            pcVar18 = *(char **)pcVar37;
            if (pcVar18 == (char *)0x0) {
              pcVar18 = &DAT_180e57a6c;
              pcVar21 = pcVar38;
            }
            else {
              pcVar21 = *(char **)(pcVar37 + 0x10);
            }
            if (pcVar21 == pcVar32 + -0x180aedfa7) {
              pcVar21 = pcVar21 + (longlong)pcVar18;
              pcVar20 = pcVar37;
              if (pcVar21 <= pcVar18) break;
              lVar40 = (longlong)"physics_materials" - (longlong)pcVar18;
              while (*pcVar18 == pcVar18[lVar40]) {
                pcVar18 = pcVar18 + 1;
                if (pcVar21 <= pcVar18) goto LAB_1801b6dfe;
              }
            }
          }
LAB_1801b6dfe:
          pcVar37 = "physics_material";
          do {
            pcVar32 = pcVar37;
            pcVar37 = pcVar32 + 1;
          } while (*pcVar37 != '\0');
          for (pcVar37 = *(char **)(pcVar20 + 0x30); pcVar20 = pcVar38, pcVar37 != (char *)0x0;
              pcVar37 = *(char **)(pcVar37 + 0x58)) {
            pcVar18 = *(char **)pcVar37;
            if (pcVar18 == (char *)0x0) {
              pcVar18 = &DAT_180e57a6c;
              pcVar21 = pcVar38;
            }
            else {
              pcVar21 = *(char **)(pcVar37 + 0x10);
            }
            if (pcVar21 == pcVar32 + -0x180aedf8f) {
              pcVar21 = pcVar21 + (longlong)pcVar18;
              pcVar20 = pcVar37;
              if (pcVar21 <= pcVar18) break;
              lVar40 = (longlong)"physics_material" - (longlong)pcVar18;
              while (*pcVar18 == pcVar18[lVar40]) {
                pcVar18 = pcVar18 + 1;
                if (pcVar21 <= pcVar18) goto LAB_1801b6e75;
              }
            }
          }
LAB_1801b6e75:
          iVar25 = local_3438;
          if (0 < iVar34) {
            do {
              puVar17 = local_33f8;
              iVar25 = local_3438;
              if (pcVar20 == (char *)0x0) break;
              local_3430 = rglVarString::vftable;
              local_3418 = 0;
              local_3428 = (byte *)0x0;
              local_3420 = 0;
              pcVar37 = "id";
              do {
                pcVar32 = pcVar37;
                pcVar37 = pcVar32 + 1;
              } while (*pcVar37 != '\0');
              for (puVar17 = *(undefined8 **)(pcVar20 + 0x40); puVar17 != (undefined8 *)0x0;
                  puVar17 = (undefined8 *)puVar17[6]) {
                pcVar37 = (char *)*puVar17;
                if (pcVar37 == (char *)0x0) {
                  pcVar37 = &DAT_180e57a6c;
                  pcVar18 = (char *)0x0;
                }
                else {
                  pcVar18 = (char *)puVar17[2];
                }
                if (pcVar18 == pcVar32 + -0x180aedd9f) {
                  pcVar18 = pcVar18 + (longlong)pcVar37;
                  if (pcVar18 <= pcVar37) {
LAB_1801b6f10:
                    puVar26 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar17[1] != (undefined1 *)0x0) {
                      puVar26 = (undefined1 *)puVar17[1];
                    }
                    (*(code *)rglVarString::vftable[2])(&local_3430,puVar26);
                    break;
                  }
                  lVar40 = (longlong)&DAT_180aedda0 - (longlong)pcVar37;
                  while (*pcVar37 == pcVar37[lVar40]) {
                    pcVar37 = pcVar37 + 1;
                    if (pcVar18 <= pcVar37) goto LAB_1801b6f10;
                  }
                }
              }
              uVar15 = local_33a0;
              pppppppuVar29 = &local_33c0;
              uVar31 = 0;
              pppppppuVar35 = local_33b0;
              if (local_33b0 == (undefined8 *******)0x0) {
LAB_1801b6ffb:
                pppppppuVar35 = &local_33c0;
                pppppppuVar29 = local_33b0;
                while (pppppppuVar14 = pppppppuVar35, pppppppuVar29 != (undefined8 *******)0x0) {
                  if (local_3420 == 0) {
                    bVar42 = false;
                    pppppppuVar39 = (undefined8 *******)pppppppuVar29[1];
                  }
                  else {
                    if (*(int *)(pppppppuVar29 + 6) == 0) {
                      bVar42 = true;
                    }
                    else {
                      pbVar27 = local_3428;
                      do {
                        pbVar2 = pbVar27 + ((longlong)pppppppuVar29[5] - (longlong)local_3428);
                        uVar36 = (uint)*pbVar27 - (uint)*pbVar2;
                        uVar31 = (ulonglong)uVar36;
                        if (uVar36 != 0) break;
                        pbVar27 = pbVar27 + 1;
                      } while (*pbVar2 != 0);
                      bVar42 = 0 < (int)uVar36;
                      if ((int)uVar36 < 1) {
                        pppppppuVar39 = (undefined8 *******)pppppppuVar29[1];
                        goto LAB_1801b705b;
                      }
                    }
                    pppppppuVar39 = (undefined8 *******)*pppppppuVar29;
                  }
LAB_1801b705b:
                  pppppppuVar35 = pppppppuVar29;
                  pppppppuVar29 = pppppppuVar39;
                  if (bVar42) {
                    pppppppuVar35 = pppppppuVar14;
                  }
                }
                if ((undefined8 ********)pppppppuVar14 == &local_33c0) {
LAB_1801b709c:
                  puVar17 = (undefined8 *)
                            tree_map_insert_by_string(&local_33c0,&local_3380,uVar31,pppppppuVar14);
                  pppppppuVar14 = (undefined8 *******)*puVar17;
                }
                else if (*(int *)(pppppppuVar14 + 6) != 0) {
                  if (local_3420 != 0) {
                    ppppppuVar23 = pppppppuVar14[5];
                    lVar40 = (longlong)local_3428 - (longlong)ppppppuVar23;
                    do {
                      uVar36 = (uint)*(byte *)((longlong)ppppppuVar23 + lVar40);
                      uVar33 = *(byte *)ppppppuVar23 - uVar36;
                      uVar31 = (ulonglong)uVar33;
                      if (uVar33 != 0) break;
                      ppppppuVar23 = (undefined8 ******)((longlong)ppppppuVar23 + 1);
                    } while (uVar36 != 0);
                    if ((int)uVar33 < 1) goto LAB_1801b70b9;
                  }
                  goto LAB_1801b709c;
                }
LAB_1801b70b9:
                *(int *)(pppppppuVar14 + 8) = (int)uVar15;
              }
              else {
                do {
                  if (local_3420 == 0) {
                    bVar42 = false;
                    pppppppuVar14 = (undefined8 *******)pppppppuVar35[1];
                  }
                  else {
                    if (*(int *)(pppppppuVar35 + 6) == 0) {
                      bVar42 = true;
                    }
                    else {
                      pbVar27 = local_3428;
                      do {
                        uVar36 = (uint)pbVar27[(longlong)pppppppuVar35[5] - (longlong)local_3428];
                        iVar25 = *pbVar27 - uVar36;
                        if (*pbVar27 != uVar36) break;
                        pbVar27 = pbVar27 + 1;
                      } while (uVar36 != 0);
                      bVar42 = 0 < iVar25;
                      if (iVar25 < 1) {
                        pppppppuVar14 = (undefined8 *******)pppppppuVar35[1];
                        goto LAB_1801b6fa7;
                      }
                    }
                    pppppppuVar14 = (undefined8 *******)*pppppppuVar35;
                  }
LAB_1801b6fa7:
                  if (bVar42) {
                    pppppppuVar35 = pppppppuVar29;
                  }
                  pppppppuVar29 = pppppppuVar35;
                  pppppppuVar35 = pppppppuVar14;
                } while (pppppppuVar14 != (undefined8 *******)0x0);
                uVar31 = 0;
                if ((undefined8 ********)pppppppuVar29 == &local_33c0) goto LAB_1801b6ffb;
                if (*(int *)(pppppppuVar29 + 6) != 0) {
                  if (local_3420 != 0) {
                    ppppppuVar23 = pppppppuVar29[5];
                    uVar31 = (longlong)local_3428 - (longlong)ppppppuVar23;
                    do {
                      bVar3 = *(byte *)ppppppuVar23;
                      uVar36 = (uint)*(byte *)((longlong)ppppppuVar23 + uVar31);
                      if (bVar3 != uVar36) break;
                      ppppppuVar23 = (undefined8 ******)((longlong)ppppppuVar23 + 1);
                    } while (uVar36 != 0);
                    if ((int)(bVar3 - uVar36) < 1) goto LAB_1801b70bc;
                  }
                  goto LAB_1801b6ffb;
                }
              }
LAB_1801b70bc:
              pcVar20 = *(char **)(pcVar20 + 0x58);
              local_3430 = rglVarString::vftable;
              if (local_3428 != (byte *)0x0) {
                FUN_18074b280();
              }
              local_3428 = (byte *)0x0;
              local_3418 = local_3418 & 0xffffffff00000000;
              local_3430 = rglString_base::vftable;
              uVar36 = (int)pcVar38 + 1;
              pcVar38 = (char *)(ulonglong)uVar36;
              puVar17 = local_33f8;
              iVar25 = local_3438;
            } while ((int)uVar36 < iVar34);
          }
        }
        ppuVar19 = local_33e0;
        ppuVar6 = local_33e0;
        ppuVar7 = ppuStack_33d8;
        if (puVar17 != (undefined8 *)0x0) {
          uVar31 = puVar17[-2];
          uVar15 = uVar31 >> 0x20;
          uVar30 = 0;
          if ((int)(uVar31 >> 0x20) != 0) {
            do {
              local_33e8 = (longlong *)(uVar30 + (longlong)puVar17);
              memory_pool_clear(local_33e8 + 0xc);
              uVar30 = (ulonglong)(uint)((int)uVar30 + (int)uVar31);
              uVar15 = uVar15 - 1;
            } while (uVar15 != 0);
          }
          FUN_18074b280(puVar17 + -2);
          ppuVar19 = local_33e0;
          ppuVar6 = local_33e0;
          ppuVar7 = ppuStack_33d8;
        }
        for (; ppuVar9 = ppuStack_33d8, ppuVar8 = local_33e0, ppuVar19 != ppuStack_33d8;
            ppuVar19 = ppuVar19 + 4) {
          local_33e0 = ppuVar6;
          ppuStack_33d8 = ppuVar7;
          (**(code **)*ppuVar19)(ppuVar19,0);
          ppuVar6 = local_33e0;
          ppuVar7 = ppuStack_33d8;
          ppuStack_33d8 = ppuVar9;
          local_33e0 = ppuVar8;
        }
        bVar42 = local_33e0 != (undefined **)0x0;
        local_33e0 = ppuVar6;
        ppuStack_33d8 = ppuVar7;
        if (bVar42) {
          FUN_18074b280(ppuVar8);
        }
        local_3458 = rglVarString::vftable;
        if (local_3450 != (char (*) [8])0x0) {
          FUN_18074b280();
        }
        local_3450 = (char (*) [8])0x0;
        local_3440 = local_3440 & 0xffffffff00000000;
        local_3458 = rglString_base::vftable;
        _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
        if (local_3358 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3268);
        lVar40 = local_3388;
      }
      local_3438 = iVar25 + 1;
    } while (local_3438 < (int)lVar40);
  }
  lVar28 = local_3400;
  FUN_1801b6830(local_3400);
  vector_destruct_elements_0x20(lVar28);
  uVar31 = local_33a0;
  *(undefined8 *)(lVar28 + 0x20) = 0;
  *(undefined8 *)(lVar28 + 0x28) = 0;
  iVar25 = (int)local_33a0;
  plVar41 = (longlong *)(longlong)(int)local_33a0;
  local_3378 = 0;
  uStack_3370 = 0;
  local_3368 = 0;
  local_3360 = 3;
  local_3458 = rglVarString::vftable;
  local_3440 = 0;
  local_3450 = (char (*) [8])0x0;
  local_3448 = 0;
  local_33e8 = plVar41;
  if (plVar41 == (longlong *)0x0) {
    local_3360 = 3;
    local_3368 = 0;
    local_3378 = 0;
    local_3440 = 0;
    local_3448 = 0;
    uStack_3370 = 0;
  }
  else {
    FUN_1801b8770(&local_3378,plVar41,&local_3458);
  }
  local_3450 = (char (*) [8])0x0;
  local_3440 = local_3440 & 0xffffffff00000000;
  local_3458 = rglString_base::vftable;
  if (iVar25 < 1) {
    FUN_180722320("Could not load any physics material!");
    FUN_1801b68e0(lVar28,1);
  }
  else {
    FUN_1801b68e0(lVar28,uVar31 & 0xffffffff);
    local_3438 = 0;
    if (0 < (int)lVar40) {
      local_3380 = local_3250;
LAB_1801b7355:
      uVar36 = 0;
      lVar28 = (longlong)local_3438 * 0x20 + *(longlong *)(local_3390 + 0x888);
      local_32c8 = 0;
      uStack_32c0 = 0;
      local_32a8 = 0;
      local_32a0 = 0;
      local_3298 = 0;
      local_3288 = 0;
      local_3268 = local_3250;
      local_3258 = &local_250;
      local_250 = &LAB_18005e2c0;
      local_248 = pool_allocator_free;
      local_3320 = 0;
      uStack_3318 = 0;
      local_3310 = 0;
      local_3308 = 10;
      local_3260 = local_3380;
      _eh_vector_constructor_iterator_(local_238,0x20,0x10,container_head_init_10,free_if_nonnull);
      FUN_1807231a0(lVar28,&local_33e0,"ModuleData/project.mbproj");
      cVar10 = FUN_18071fdd0(&local_33e0);
      if (cVar10 != '\0') {
        ppuVar19 = (undefined **)&DAT_180a6d643;
        if (ppuStack_33d8 != (undefined **)0x0) {
          ppuVar19 = ppuStack_33d8;
        }
        load_and_parse_xml_file(ppuVar19,&local_32c8,&local_3320);
        local_3358 = 0;
        uStack_3350 = 0;
        local_3348 = 0;
        local_3340 = 3;
        puVar12 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30890,3);
        *puVar12 = 0x1000003088;
        pcVar38 = (char *)(puVar12 + 2);
        puVar17 = puVar12 + 0x11;
        do {
          puVar17[-0xf] = 0;
          puVar17[-0xe] = 0;
          puVar17[-0xb] = 0;
          *(undefined4 *)(puVar17 + -10) = 0;
          puVar17[-9] = 0;
          puVar17[-7] = 0;
          puVar11 = puVar17 + 0x600;
          *puVar11 = 0;
          puVar17[0x601] = 0;
          puVar17[-3] = puVar17;
          puVar17[-2] = (ulonglong)(-(int)puVar17 & 7) + (longlong)puVar17;
          puVar17[-1] = puVar11;
          *puVar11 = &LAB_18005e2c0;
          puVar17[0x601] = pool_allocator_free;
          uVar36 = uVar36 + 1;
          puVar17 = puVar17 + 0x611;
        } while (uVar36 < 0x10);
        local_3410 = local_32e8;
        local_33f0 = pcVar38;
        FUN_180722e70(local_32e8,lVar28);
        local_3408 = load_xml_files_for_project(0x1d,"physics_material","physics_materials",&local_32c8);
        lVar40 = local_3400;
        if (0 < local_3408) {
          pcVar37 = "base";
          do {
            pcVar32 = pcVar37;
            pcVar37 = pcVar32 + 1;
          } while (*pcVar37 != '\0');
          for (local_3410 = (undefined8 *)puVar12[8]; local_3410 != (undefined8 *)0x0;
              local_3410 = (undefined8 *)local_3410[0xb]) {
            pcVar20 = (char *)*local_3410;
            pcVar37 = (char *)0x0;
            if (pcVar20 == (char *)0x0) {
              pcVar20 = &DAT_180e57a6c;
            }
            else {
              pcVar37 = (char *)local_3410[2];
            }
            if (pcVar37 == pcVar32 + -0x180ae7477) {
              pcVar37 = pcVar20 + (longlong)pcVar37;
              if (pcVar37 <= pcVar20) goto LAB_1801b7672;
              lVar28 = (longlong)&DAT_180ae7478 - (longlong)pcVar20;
              while (*pcVar20 == pcVar20[lVar28]) {
                pcVar20 = pcVar20 + 1;
                if (pcVar37 <= pcVar20) goto LAB_1801b7672;
              }
            }
          }
          local_3410 = (undefined8 *)0x0;
LAB_1801b7672:
          pcVar32 = (char *)0x0;
          pcVar37 = "sound_and_collision_info_class_definitions";
          do {
            pcVar20 = pcVar37;
            pcVar37 = pcVar20 + 1;
          } while (*pcVar37 != '\0');
          puVar17 = (undefined8 *)local_3410[6];
LAB_1801b7690:
          local_3330 = local_3410;
          if (puVar17 == (undefined8 *)0x0) goto LAB_1801b78e5;
          pcVar37 = (char *)*puVar17;
          if (pcVar37 == (char *)0x0) {
            pcVar37 = &DAT_180e57a6c;
            pcVar18 = pcVar32;
          }
          else {
            pcVar18 = (char *)puVar17[2];
          }
          if (pcVar18 != pcVar20 + -0x180aedfef) goto LAB_1801b7705;
          pcVar18 = pcVar18 + (longlong)pcVar37;
          if (pcVar37 < pcVar18) {
            lVar28 = (longlong)"sound_and_collision_info_class_definitions" - (longlong)pcVar37;
            while (*pcVar37 == pcVar37[lVar28]) {
              pcVar37 = pcVar37 + 1;
              if (pcVar18 <= pcVar37) goto LAB_1801b76d8;
            }
            goto LAB_1801b7705;
          }
LAB_1801b76d8:
          pcVar37 = "sound_and_collision_info_class_definition";
          do {
            pcVar20 = pcVar37;
            pcVar37 = pcVar20 + 1;
          } while (*pcVar37 != '\0');
          for (pcVar37 = (char *)puVar17[6]; pcVar18 = pcVar32, pcVar37 != (char *)0x0;
              pcVar37 = *(char **)(pcVar37 + 0x58)) {
            pcVar21 = *(char **)pcVar37;
            if (pcVar21 == (char *)0x0) {
              pcVar21 = &DAT_180e57a6c;
              pcVar13 = pcVar32;
            }
            else {
              pcVar13 = *(char **)(pcVar37 + 0x10);
            }
            if (pcVar13 == pcVar20 + -0x180aedfbf) {
              pcVar13 = pcVar21 + (longlong)pcVar13;
              pcVar18 = pcVar37;
              if (pcVar13 <= pcVar21) break;
              lVar28 = (longlong)"sound_and_collision_info_class_definition" - (longlong)pcVar21;
              while (*pcVar21 == pcVar21[lVar28]) {
                pcVar21 = pcVar21 + 1;
                if (pcVar13 <= pcVar21) goto joined_r0x0001801b774a;
              }
            }
          }
joined_r0x0001801b774a:
          do {
            if (pcVar18 == (char *)0x0) goto LAB_1801b78e5;
            local_3430 = rglVarString::vftable;
            local_3418 = 0;
            local_3428 = (void *)0x0;
            local_3420 = 0;
            pcVar38 = "name";
            do {
              pcVar37 = pcVar38;
              pcVar38 = pcVar37 + 1;
            } while (*pcVar38 != '\0');
            for (puVar17 = *(undefined8 **)(pcVar18 + 0x40); puVar17 != (undefined8 *)0x0;
                puVar17 = (undefined8 *)puVar17[6]) {
              pcVar38 = (char *)*puVar17;
              if (pcVar38 == (char *)0x0) {
                pcVar38 = &DAT_180e57a6c;
                pcVar20 = pcVar32;
              }
              else {
                pcVar20 = (char *)puVar17[2];
              }
              if (pcVar20 == pcVar37 + -0x180ae5f8f) {
                pcVar20 = pcVar20 + (longlong)pcVar38;
                if (pcVar20 <= pcVar38) {
LAB_1801b77e4:
                  puVar26 = &DAT_180e57a6c;
                  if ((undefined1 *)puVar17[1] != (undefined1 *)0x0) {
                    puVar26 = (undefined1 *)puVar17[1];
                  }
                  (*(code *)rglVarString::vftable[2])(&local_3430,puVar26);
                  break;
                }
                lVar28 = (longlong)&DAT_180ae5f90 - (longlong)pcVar38;
                while (*pcVar38 == pcVar38[lVar28]) {
                  pcVar38 = pcVar38 + 1;
                  if (pcVar20 <= pcVar38) goto LAB_1801b77e4;
                }
              }
            }
            pcVar38 = *(char **)(lVar40 + 8);
            if (pcVar38 < *(char **)(lVar40 + 0x10)) {
              *(char **)(lVar40 + 8) = pcVar38 + 0x20;
              *(undefined ***)pcVar38 = rglString_base::vftable;
              pcVar38[8] = '\0';
              pcVar38[9] = '\0';
              pcVar38[10] = '\0';
              pcVar38[0xb] = '\0';
              pcVar38[0xc] = '\0';
              pcVar38[0xd] = '\0';
              pcVar38[0xe] = '\0';
              pcVar38[0xf] = '\0';
              pcVar38[0x10] = '\0';
              pcVar38[0x11] = '\0';
              pcVar38[0x12] = '\0';
              pcVar38[0x13] = '\0';
              *(undefined ***)pcVar38 = rglVarString::vftable;
              pcVar38[0x18] = '\0';
              pcVar38[0x19] = '\0';
              pcVar38[0x1a] = '\0';
              pcVar38[0x1b] = '\0';
              pcVar38[0x1c] = '\0';
              pcVar38[0x1d] = '\0';
              pcVar38[0x1e] = '\0';
              pcVar38[0x1f] = '\0';
              pcVar38[8] = '\0';
              pcVar38[9] = '\0';
              pcVar38[10] = '\0';
              pcVar38[0xb] = '\0';
              pcVar38[0xc] = '\0';
              pcVar38[0xd] = '\0';
              pcVar38[0xe] = '\0';
              pcVar38[0xf] = '\0';
              pcVar38[0x10] = '\0';
              pcVar38[0x11] = '\0';
              pcVar38[0x12] = '\0';
              pcVar38[0x13] = '\0';
              local_3328 = pcVar38;
              FUN_180722b50(pcVar38,local_3420);
              if (local_3420 == 0) {
                if (local_3428 != (void *)0x0) {
                  pcVar38[0x10] = '\0';
                  pcVar38[0x11] = '\0';
                  pcVar38[0x12] = '\0';
                  pcVar38[0x13] = '\0';
                  if (*(undefined1 **)(pcVar38 + 8) != (undefined1 *)0x0) {
                    **(undefined1 **)(pcVar38 + 8) = 0;
                  }
                  pcVar38[0x1c] = '\0';
                  pcVar38[0x1d] = '\0';
                  pcVar38[0x1e] = '\0';
                  pcVar38[0x1f] = '\0';
                }
              }
              else {
                memcpy(*(void **)(pcVar38 + 8),local_3428,(ulonglong)(local_3420 + 1));
                *(int *)(pcVar38 + 0x10) = local_3420;
                *(undefined4 *)(pcVar38 + 0x1c) = local_3418._4_4_;
              }
            }
            else {
              var_string_vector_push_back_b(lVar40,&local_3430);
            }
            pcVar18 = *(char **)(pcVar18 + 0x58);
            local_3430 = rglVarString::vftable;
            if (local_3428 != (void *)0x0) {
              FUN_18074b280();
            }
            local_3428 = (byte *)0x0;
            local_3418 = local_3418 & 0xffffffff00000000;
            local_3430 = rglString_base::vftable;
            pcVar38 = local_33f0;
          } while( true );
        }
        goto LAB_1801b7cee;
      }
      local_33e0 = rglVarString::vftable;
      if (ppuStack_33d8 != (undefined **)0x0) {
        FUN_18074b280();
      }
      ppuStack_33d8 = (undefined **)0x0;
      local_33c8 = 0;
      local_33e0 = rglString_base::vftable;
      _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
      memory_pool_clear(&local_3268);
      goto LAB_1801b7dbc;
    }
  }
LAB_1801b7df6:
  uVar31 = 0;
  if (*(longlong *)(lVar28 + 0x28) == 0) {
    uVar15 = uVar31;
    if (0 < *(int *)(lVar28 + 0x40)) {
      uVar15 = *(ulonglong *)(lVar28 + 0x38);
    }
    *(ulonglong *)(lVar28 + 0x28) = uVar15;
    uVar4 = *(undefined8 *)(lVar28 + 0x30);
    local_3458 = rglVarString::vftable;
    local_3440 = 0;
    local_3450 = (char (*) [8])0x0;
    local_3448 = 0;
    FUN_180722b50(&local_3458,7);
    *local_3450 = s_default_180aee170;
    local_3448 = 7;
    puVar16 = (ulonglong *)FUN_1801b8530(uVar4,&local_3458);
    *puVar16 = uVar15;
    local_3458 = rglVarString::vftable;
    if (local_3450 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_3450 = (char (*) [8])0x0;
    local_3440 = local_3440 & 0xffffffff00000000;
    local_3458 = rglString_base::vftable;
  }
  if (*(longlong *)(lVar28 + 0x20) == 0) {
    uVar4 = *(undefined8 *)(lVar28 + 0x28);
    *(undefined8 *)(lVar28 + 0x20) = uVar4;
    uVar5 = *(undefined8 *)(lVar28 + 0x30);
    local_3458 = rglVarString::vftable;
    local_3440 = 0;
    local_3450 = (char (*) [8])0x0;
    local_3448 = 0;
    FUN_180722b50(&local_3458,5);
    *(undefined4 *)local_3450 = s_water_180aee01c._0_4_;
    *(undefined2 *)((longlong)local_3450 + 4) = s_water_180aee01c._4_2_;
    local_3448 = 5;
    puVar17 = (undefined8 *)FUN_1801b8530(uVar5,&local_3458);
    *puVar17 = uVar4;
    local_3458 = rglVarString::vftable;
    if (local_3450 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    local_3450 = (char (*) [8])0x0;
    local_3440 = local_3440 & 0xffffffff00000000;
    local_3458 = rglString_base::vftable;
  }
  lVar40 = local_3378;
  uVar15 = uVar31;
  if (0 < (longlong)plVar41) {
    do {
      if (0 < *(int *)(uVar31 + 0x10 + lVar40)) {
        FUN_1801b66f0(lVar28,(longlong)(int)uVar15 * 0x20 + lVar40);
        lVar40 = local_3378;
      }
      uVar31 = uVar31 + 0x20;
      plVar41 = (longlong *)((longlong)plVar41 + -1);
      uVar15 = (ulonglong)((int)uVar15 + 1);
    } while (plVar41 != (longlong *)0x0);
  }
  array_delete_all_and_free(&local_3378);
  var_string_list_destroy_b(&local_33c0,local_33b0);
  return;
LAB_1801b7705:
  puVar17 = (undefined8 *)puVar17[0xb];
  goto LAB_1801b7690;
LAB_1801b78e5:
  lVar40 = local_3400;
  iVar25 = local_3408;
  pcVar37 = "physics_materials";
  do {
    pcVar20 = pcVar37;
    pcVar37 = pcVar20 + 1;
  } while (*pcVar37 != '\0');
  puVar17 = (undefined8 *)local_3410[6];
  for (puVar12 = puVar17; puVar12 != (undefined8 *)0x0; puVar12 = (undefined8 *)puVar12[0xb]) {
    pcVar37 = (char *)*puVar12;
    if (pcVar37 == (char *)0x0) {
      pcVar37 = &DAT_180e57a6c;
      pcVar18 = pcVar32;
    }
    else {
      pcVar18 = (char *)puVar12[2];
    }
    if (pcVar18 == pcVar20 + -0x180aedfa7) {
      pcVar18 = pcVar18 + (longlong)pcVar37;
      if (pcVar18 <= pcVar37) break;
      lVar28 = (longlong)"physics_materials" - (longlong)pcVar37;
      while (*pcVar37 == pcVar37[lVar28]) {
        pcVar37 = pcVar37 + 1;
        if (pcVar18 <= pcVar37) goto LAB_1801b794f;
      }
    }
  }
LAB_1801b794f:
  pcVar37 = "physics_materials";
  do {
    pcVar32 = pcVar37;
    pcVar37 = pcVar32 + 1;
  } while (*pcVar37 != '\0');
  for (; puVar17 != (undefined8 *)0x0; puVar17 = (undefined8 *)puVar17[0xb]) {
    pcVar20 = (char *)*puVar17;
    pcVar37 = (char *)0x0;
    if (pcVar20 == (char *)0x0) {
      pcVar20 = &DAT_180e57a6c;
    }
    else {
      pcVar37 = (char *)puVar17[2];
    }
    if (pcVar37 == pcVar32 + -0x180aedfa7) {
      pcVar37 = pcVar37 + (longlong)pcVar20;
      if (pcVar37 <= pcVar20) goto LAB_1801b79b3;
      lVar28 = (longlong)"physics_materials" - (longlong)pcVar20;
      while (*pcVar20 == pcVar20[lVar28]) {
        pcVar20 = pcVar20 + 1;
        if (pcVar37 <= pcVar20) goto LAB_1801b79b3;
      }
    }
  }
  puVar17 = (undefined8 *)0x0;
LAB_1801b79b3:
  pcVar32 = (char *)0x0;
  pcVar37 = "physics_material";
  do {
    pcVar20 = pcVar37;
    pcVar37 = pcVar20 + 1;
  } while (*pcVar37 != '\0');
  for (pcVar37 = (char *)puVar17[6]; pcVar18 = pcVar32, pcVar37 != (char *)0x0;
      pcVar37 = *(char **)(pcVar37 + 0x58)) {
    pcVar21 = *(char **)pcVar37;
    if (pcVar21 == (char *)0x0) {
      pcVar21 = &DAT_180e57a6c;
      pcVar13 = pcVar32;
    }
    else {
      pcVar13 = *(char **)(pcVar37 + 0x10);
    }
    if (pcVar13 == pcVar20 + -0x180aedf8f) {
      pcVar13 = pcVar13 + (longlong)pcVar21;
      pcVar18 = pcVar37;
      if (pcVar13 <= pcVar21) break;
      lVar28 = (longlong)"physics_material" - (longlong)pcVar21;
      while (*pcVar21 == pcVar21[lVar28]) {
        pcVar21 = pcVar21 + 1;
        if (pcVar13 <= pcVar21) goto LAB_1801b7a25;
      }
    }
  }
LAB_1801b7a25:
  if (0 < local_3408) {
    while (pcVar38 = local_33f0, pcVar18 != (char *)0x0) {
      local_3458 = rglVarString::vftable;
      local_3440 = 0;
      local_3450 = (char (*) [8])0x0;
      local_3448 = 0;
      lVar28 = xml_find_attribute(pcVar18,&DAT_180aedda0);
      if (lVar28 != 0) {
        puVar26 = &DAT_180e57a6c;
        if (*(undefined1 **)(lVar28 + 8) != (undefined1 *)0x0) {
          puVar26 = *(undefined1 **)(lVar28 + 8);
        }
        (*(code *)local_3458[2])(&local_3458,puVar26);
      }
      pppppppuVar35 = &local_33c0;
      pppppppuVar29 = local_33b0;
      while (pppppppuVar14 = pppppppuVar35, pppppppuVar29 != (undefined8 *******)0x0) {
        if (local_3448 == 0) {
          bVar42 = false;
          pppppppuVar39 = (undefined8 *******)pppppppuVar29[1];
        }
        else {
          if (*(int *)(pppppppuVar29 + 6) == 0) {
            bVar42 = true;
          }
          else {
            pacVar22 = local_3450;
            do {
              uVar36 = (uint)*(byte *)((longlong)pacVar22 +
                                      ((longlong)pppppppuVar29[5] - (longlong)local_3450));
              iVar34 = *(byte *)pacVar22 - uVar36;
              if (*(byte *)pacVar22 != uVar36) break;
              pacVar22 = (char (*) [8])((longlong)pacVar22 + 1);
            } while (uVar36 != 0);
            bVar42 = 0 < iVar34;
            if (iVar34 < 1) {
              pppppppuVar39 = (undefined8 *******)pppppppuVar29[1];
              goto LAB_1801b7b0b;
            }
          }
          pppppppuVar39 = (undefined8 *******)*pppppppuVar29;
        }
LAB_1801b7b0b:
        pppppppuVar35 = pppppppuVar29;
        pppppppuVar29 = pppppppuVar39;
        if (bVar42) {
          pppppppuVar35 = pppppppuVar14;
        }
      }
      if ((undefined8 ********)pppppppuVar14 == &local_33c0) {
LAB_1801b7b4c:
        puVar17 = (undefined8 *)tree_map_insert_by_string(&local_33c0,local_32f8);
        pppppppuVar14 = (undefined8 *******)*puVar17;
      }
      else if (*(int *)(pppppppuVar14 + 6) != 0) {
        if (local_3448 != 0) {
          ppppppuVar23 = pppppppuVar14[5];
          lVar28 = (longlong)local_3450 - (longlong)ppppppuVar23;
          do {
            bVar3 = *(byte *)ppppppuVar23;
            uVar36 = (uint)*(byte *)((longlong)ppppppuVar23 + lVar28);
            if (bVar3 != uVar36) break;
            ppppppuVar23 = (undefined8 ******)((longlong)ppppppuVar23 + 1);
          } while (uVar36 != 0);
          if ((int)(bVar3 - uVar36) < 1) goto LAB_1801b7b6c;
        }
        goto LAB_1801b7b4c;
      }
LAB_1801b7b6c:
      iVar34 = *(int *)(pppppppuVar14 + 8);
      plVar41 = (longlong *)((longlong)iVar34 * 0x20 + local_3378);
      lVar28 = xml_find_attribute(pcVar18,"fallback_material_for_movement_sounds");
      if (lVar28 != 0) {
        puVar26 = &DAT_180e57a6c;
        if (*(undefined1 **)(lVar28 + 8) != (undefined1 *)0x0) {
          puVar26 = *(undefined1 **)(lVar28 + 8);
        }
        (**(code **)(*plVar41 + 0x10))(plVar41,puVar26);
      }
      plVar41 = (longlong *)((longlong)iVar34 * 0x68 + *(longlong *)(lVar40 + 0x38));
      (**(code **)(*plVar41 + 8))(plVar41,pcVar18);
      puVar17 = *(undefined8 **)(lVar40 + 0x30);
      FUN_1801b88e0(puVar17,&local_33f8,plVar41 + 1);
      if (local_33f8 == puVar17) {
LAB_1801b7c1b:
        local_33f8 = (undefined8 *)tree_map_emplace_str(puVar17,local_32f0);
        local_33f8 = (undefined8 *)*local_33f8;
      }
      else if (*(int *)(local_33f8 + 6) != 0) {
        if ((int)plVar41[3] != 0) {
          pbVar27 = (byte *)local_33f8[5];
          lVar28 = plVar41[2] - (longlong)pbVar27;
          do {
            bVar3 = *pbVar27;
            uVar36 = (uint)pbVar27[lVar28];
            if (bVar3 != uVar36) break;
            pbVar27 = pbVar27 + 1;
          } while (uVar36 != 0);
          if ((int)(bVar3 - uVar36) < 1) goto LAB_1801b7c39;
        }
        goto LAB_1801b7c1b;
      }
LAB_1801b7c39:
      local_33f8[8] = plVar41;
      if ((int)plVar41[3] == 7) {
        lVar28 = 0;
        do {
          lVar24 = lVar28 + 1;
          if (*(char *)(plVar41[2] + lVar28) != "default"[lVar28]) goto LAB_1801b7c7a;
          lVar28 = lVar24;
        } while (lVar24 != 8);
        *(longlong **)(lVar40 + 0x28) = plVar41;
      }
      else {
LAB_1801b7c7a:
        if ((int)plVar41[3] == 5) {
          lVar28 = 0;
          do {
            lVar24 = lVar28 + 1;
            if (*(char *)(plVar41[2] + lVar28) != "water"[lVar28]) goto LAB_1801b7ca8;
            lVar28 = lVar24;
          } while (lVar24 != 6);
          *(longlong **)(lVar40 + 0x20) = plVar41;
        }
      }
LAB_1801b7ca8:
      pcVar18 = *(char **)(pcVar18 + 0x58);
      local_3458 = rglVarString::vftable;
      if (local_3450 != (char (*) [8])0x0) {
        FUN_18074b280();
      }
      local_3450 = (char (*) [8])0x0;
      local_3440 = local_3440 & 0xffffffff00000000;
      local_3458 = rglString_base::vftable;
      uVar36 = (int)pcVar32 + 1;
      pcVar32 = (char *)(ulonglong)uVar36;
      pcVar38 = local_33f0;
      if (iVar25 <= (int)uVar36) break;
    }
  }
LAB_1801b7cee:
  if (pcVar38 != (char *)0x0) {
    uVar31 = *(ulonglong *)(pcVar38 + -0x10);
    uVar15 = uVar31 >> 0x20;
    uVar30 = 0;
    if ((int)(uVar31 >> 0x20) != 0) {
      do {
        local_3328 = pcVar38 + uVar30;
        memory_pool_clear(local_3328 + 0x60);
        uVar30 = (ulonglong)(uint)((int)uVar30 + (int)uVar31);
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    FUN_18074b280(pcVar38 + -0x10);
  }
  array_delete_all_and_free(&local_3358);
  local_33e0 = rglVarString::vftable;
  if (ppuStack_33d8 != (undefined **)0x0) {
    FUN_18074b280();
  }
  ppuStack_33d8 = (undefined **)0x0;
  local_33c8 = 0;
  local_33e0 = rglString_base::vftable;
  _eh_vector_destructor_iterator_(local_238,0x20,0x10,free_if_nonnull);
  if (local_3320 != 0) {
    FUN_18074b280();
  }
  memory_pool_clear(&local_3268);
  lVar40 = local_3388;
LAB_1801b7dbc:
  local_3438 = local_3438 + 1;
  lVar28 = local_3400;
  plVar41 = local_33e8;
  if ((int)lVar40 <= local_3438) goto LAB_1801b7df6;
  goto LAB_1801b7355;
}




/* physics_material_parse_properties @ 0x1801b7fd0 */

void physics_material_parse_properties(longlong param_1,longlong param_2)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 *puVar5;
  ulonglong _Size;
  undefined8 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char local_res8 [8];
  undefined **local_50;
  void *local_48;
  uint local_40;
  undefined8 local_38;
  
  pcVar7 = "id";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  pcVar7 = (char *)0x0;
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar3 = (char *)*puVar6;
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_180e57a6c;
      pcVar2 = pcVar7;
    }
    else {
      pcVar2 = (char *)puVar6[2];
    }
    if (pcVar2 == pcVar8 + -0x180aedd9f) {
      pcVar2 = pcVar2 + (longlong)pcVar3;
      if (pcVar2 <= pcVar3) {
LAB_1801b8062:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar6[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar6[1];
        }
        (**(code **)(*(longlong *)(param_1 + 8) + 0x10))
                  (param_1 + 8,puVar5,pcVar2,puVar6,0xfffffffffffffffe);
        break;
      }
      lVar4 = (longlong)&DAT_180aedda0 - (longlong)pcVar3;
      while (*pcVar3 == pcVar3[lVar4]) {
        pcVar3 = pcVar3 + 1;
        if (pcVar2 <= pcVar3) goto LAB_1801b8062;
      }
    }
  }
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (void *)0x0;
  local_40 = 0;
  pcVar8 = "sound_fallback_material";
  do {
    pcVar3 = pcVar8;
    pcVar8 = pcVar3 + 1;
  } while (*pcVar8 != '\0');
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar8 = (char *)*puVar6;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar7;
    }
    else {
      pcVar2 = (char *)puVar6[2];
    }
    if (pcVar2 == pcVar3 + -0x180aee08f) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      if (pcVar2 <= pcVar8) {
LAB_1801b8110:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar6[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar6[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_50,puVar5);
        uVar1 = local_40;
        _Size = (ulonglong)local_40;
        if (local_48 != (void *)0x0) {
          FUN_180722b50(param_1 + 0x28,_Size);
        }
        if (uVar1 != 0) {
          memcpy(*(void **)(param_1 + 0x30),local_48,_Size);
        }
        *(uint *)(param_1 + 0x38) = uVar1;
        if (*(longlong *)(param_1 + 0x30) != 0) {
          *(undefined1 *)(_Size + *(longlong *)(param_1 + 0x30)) = 0;
        }
        *(undefined4 *)(param_1 + 0x44) = local_38._4_4_;
        goto LAB_1801b818b;
      }
      lVar4 = (longlong)"sound_fallback_material" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_1801b8110;
      }
    }
  }
  FUN_180722f70(param_1 + 0x28,param_1 + 8);
LAB_1801b818b:
  lVar4 = tixml_helper_get_bool_attribute(param_2,"dont_stick_missiles",local_res8);
  if ((lVar4 != 0) && (local_res8[0] != '\0')) {
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 1;
  }
  lVar4 = tixml_helper_get_bool_attribute(param_2,"rain_splashes_enabled",local_res8);
  if ((lVar4 != 0) && (local_res8[0] != '\0')) {
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 4;
  }
  lVar4 = tixml_helper_get_bool_attribute(param_2,"flammable",local_res8);
  if ((lVar4 != 0) && (local_res8[0] != '\0')) {
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 2;
  }
  lVar4 = tixml_helper_get_bool_attribute(param_2,"attacks_can_pass_through",local_res8);
  if ((lVar4 != 0) && (local_res8[0] != '\0')) {
    *(byte *)(param_1 + 0x48) = *(byte *)(param_1 + 0x48) | 8;
  }
  pcVar8 = "static_friction";
  do {
    pcVar3 = pcVar8;
    pcVar8 = pcVar3 + 1;
  } while (*pcVar8 != '\0');
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar8 = pcVar7, puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar8 = (char *)*puVar6;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar7;
    }
    else {
      pcVar2 = (char *)puVar6[2];
    }
    if (pcVar2 == pcVar3 + -0x180aee0cf) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      if (pcVar2 <= pcVar8) {
LAB_1801b8272:
        pcVar8 = &DAT_180e57a6c;
        if ((char *)puVar6[1] != (char *)0x0) {
          pcVar8 = (char *)puVar6[1];
        }
        break;
      }
      lVar4 = (longlong)"static_friction" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_1801b8272;
      }
    }
  }
  if ((param_1 + 0x4c != 0) && (pcVar8 != (char *)0x0)) {
    sscanf(pcVar8,"%f",param_1 + 0x4c);
  }
  pcVar8 = "dynamic_friction";
  do {
    pcVar3 = pcVar8;
    pcVar8 = pcVar3 + 1;
  } while (*pcVar8 != '\0');
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar8 = pcVar7, puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar8 = (char *)*puVar6;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar7;
    }
    else {
      pcVar2 = (char *)puVar6[2];
    }
    if (pcVar2 == pcVar3 + -0x180aee10f) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      if (pcVar2 <= pcVar8) {
LAB_1801b8310:
        pcVar8 = &DAT_180e57a6c;
        if ((char *)puVar6[1] != (char *)0x0) {
          pcVar8 = (char *)puVar6[1];
        }
        break;
      }
      lVar4 = (longlong)"dynamic_friction" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_1801b8310;
      }
    }
  }
  if ((param_1 + 0x50 != 0) && (pcVar8 != (char *)0x0)) {
    sscanf(pcVar8,"%f",param_1 + 0x50);
  }
  pcVar8 = "restitution";
  do {
    pcVar3 = pcVar8;
    pcVar8 = pcVar3 + 1;
  } while (*pcVar8 != '\0');
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar8 = pcVar7, puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar8 = (char *)*puVar6;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar7;
    }
    else {
      pcVar2 = (char *)puVar6[2];
    }
    if (pcVar2 == pcVar3 + -0x180aee0ff) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      if (pcVar2 <= pcVar8) {
LAB_1801b83a0:
        pcVar8 = &DAT_180e57a6c;
        if ((char *)puVar6[1] != (char *)0x0) {
          pcVar8 = (char *)puVar6[1];
        }
        break;
      }
      lVar4 = (longlong)"restitution" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_1801b83a0;
      }
    }
  }
  if ((param_1 + 0x54 != 0) && (pcVar8 != (char *)0x0)) {
    sscanf(pcVar8,"%f",param_1 + 0x54);
  }
  pcVar8 = "linear_damping";
  do {
    pcVar3 = pcVar8;
    pcVar8 = pcVar3 + 1;
  } while (*pcVar8 != '\0');
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar8 = pcVar7, puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar8 = (char *)*puVar6;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar7;
    }
    else {
      pcVar2 = (char *)puVar6[2];
    }
    if (pcVar2 == pcVar3 + -0x180aee137) {
      pcVar2 = pcVar2 + (longlong)pcVar8;
      if (pcVar2 <= pcVar8) {
LAB_1801b8430:
        pcVar8 = &DAT_180e57a6c;
        if ((char *)puVar6[1] != (char *)0x0) {
          pcVar8 = (char *)puVar6[1];
        }
        break;
      }
      lVar4 = (longlong)"linear_damping" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_1801b8430;
      }
    }
  }
  if ((param_1 + 0x58 != 0) && (pcVar8 != (char *)0x0)) {
    sscanf(pcVar8,"%f",param_1 + 0x58);
  }
  pcVar8 = "angular_damping";
  do {
    pcVar3 = pcVar8;
    pcVar8 = pcVar3 + 1;
  } while (*pcVar8 != '\0');
  puVar6 = *(undefined8 **)(param_2 + 0x40);
  do {
    if (puVar6 == (undefined8 *)0x0) {
LAB_1801b84d6:
      if ((param_1 + 0x5c != 0) && (pcVar7 != (char *)0x0)) {
        sscanf(pcVar7,"%f",param_1 + 0x5c);
      }
      local_50 = rglVarString::vftable;
      if (local_48 != (void *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar8 = (char *)*puVar6;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar2 = pcVar7;
    }
    else {
      pcVar2 = (char *)puVar6[2];
    }
    if (pcVar2 == pcVar3 + -0x180aee127) {
      pcVar2 = pcVar8 + (longlong)pcVar2;
      if (pcVar2 <= pcVar8) {
LAB_1801b84c0:
        pcVar7 = &DAT_180e57a6c;
        if ((char *)puVar6[1] != (char *)0x0) {
          pcVar7 = (char *)puVar6[1];
        }
        goto LAB_1801b84d6;
      }
      lVar4 = (longlong)"angular_damping" - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar4]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar2 <= pcVar8) goto LAB_1801b84c0;
      }
    }
    puVar6 = (undefined8 *)puVar6[6];
  } while( true );
}




/* FUN_1801b8530 @ 0x1801b8530 */

undefined8 * FUN_1801b8530(undefined8 *param_1,longlong param_2)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  longlong *plVar4;
  uint uVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined1 local_res8 [8];
  
  puVar10 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar7 = (undefined8 *)param_1[2];
    do {
      if (*(int *)(param_2 + 0x10) == 0) {
        puVar8 = (undefined8 *)puVar7[1];
        bVar2 = false;
      }
      else {
        if (*(int *)(puVar7 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = *(byte **)(param_2 + 8);
          lVar9 = puVar7[5] - (longlong)pbVar3;
          do {
            uVar5 = (uint)pbVar3[lVar9];
            iVar6 = *pbVar3 - uVar5;
            if (*pbVar3 != uVar5) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar5 != 0);
          bVar2 = 0 < iVar6;
          if (iVar6 < 1) {
            puVar8 = (undefined8 *)puVar7[1];
            goto LAB_1801b85a7;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_1801b85a7:
      if (bVar2) {
        puVar7 = puVar10;
      }
      puVar10 = puVar7;
      puVar7 = puVar8;
    } while (puVar8 != (undefined8 *)0x0);
  }
  lVar9 = 0;
  if (puVar10 != param_1) {
    if (*(int *)(puVar10 + 6) == 0) {
LAB_1801b85f7:
      return puVar10 + 8;
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      pbVar3 = (byte *)puVar10[5];
      lVar9 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
      do {
        bVar1 = *pbVar3;
        uVar5 = (uint)pbVar3[lVar9];
        if (bVar1 != uVar5) break;
        pbVar3 = pbVar3 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_1801b85f7;
    }
  }
  plVar4 = (longlong *)tree_map_emplace_str(param_1,local_res8,lVar9,puVar10,param_2);
  return (undefined8 *)(*plVar4 + 0x40);
}




/* scene_create_unnamed_entity @ 0x1801b8630 */

ulonglong *
scene_create_unnamed_entity(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    puVar2 = (ulonglong *)0x0;
  }
  else {
    puVar3 = (ulonglong *)
             crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x68 + 0x10,3,param_4,0xfffffffffffffffe);
    *puVar3 = param_1 << 0x20 | 0x68;
    puVar2 = puVar3 + 2;
    iVar4 = 0;
    puVar3 = puVar3 + 4;
    do {
      puVar3[-2] = (ulonglong)rglXMLObject::vftable;
      puVar3[-2] = (ulonglong)rglPhysics_material::vftable;
      puVar1 = puVar3 + -1;
      *puVar1 = (ulonglong)rglString_base::vftable;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar1 = (ulonglong)rglVarString::vftable;
      puVar3[2] = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      puVar3[3] = (ulonglong)rglString_base::vftable;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 5) = 0;
      puVar3[3] = (ulonglong)rglVarString::vftable;
      puVar3[6] = 0;
      puVar3[4] = 0;
      *(undefined4 *)(puVar3 + 5) = 0;
      (**(code **)(*puVar1 + 0x10))(puVar1,"unnamed");
      *(undefined1 *)(puVar3 + 7) = 0;
      *(undefined4 *)((longlong)puVar3 + 0x3c) = 0x3e4ccccd;
      *(undefined4 *)(puVar3 + 8) = 0x3e99999a;
      *(undefined4 *)((longlong)puVar3 + 0x44) = 0x3ecccccd;
      *(undefined4 *)(puVar3 + 9) = 0x3dcccccd;
      *(undefined4 *)((longlong)puVar3 + 0x4c) = 0x3dcccccd;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0xd;
    } while ((ulonglong)(longlong)iVar4 < param_1);
  }
  return puVar2;
}




/* FUN_1801b8770 @ 0x1801b8770 */

void FUN_1801b8770(longlong *param_1,ulonglong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  lVar4 = param_1[1];
  if ((ulonglong)(param_1[2] - lVar4 >> 5) < param_2) {
    lVar3 = *param_1;
    lVar2 = lVar4 - lVar3 >> 5;
    uVar6 = lVar2 * 2;
    if (lVar2 == 0) {
      uVar6 = 1;
    }
    if (uVar6 < lVar2 + param_2) {
      uVar6 = lVar2 + param_2;
    }
    if (uVar6 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 << 5,(char)param_1[3]);
      lVar3 = *param_1;
      lVar4 = param_1[1];
    }
    lVar3 = var_string_move_range(lVar3,lVar4,lVar2);
    lVar4 = lVar3;
    for (uVar7 = param_2; uVar7 != 0; uVar7 = uVar7 - 1) {
      FUN_180722e70(lVar4,param_3);
      lVar4 = lVar4 + 0x20;
    }
    puVar1 = (undefined8 *)param_1[1];
    puVar5 = (undefined8 *)*param_1;
    if (puVar5 != puVar1) {
      do {
        (**(code **)*puVar5)(puVar5,0);
        puVar5 = puVar5 + 4;
      } while (puVar5 != puVar1);
      puVar5 = (undefined8 *)*param_1;
    }
    if (puVar5 != (undefined8 *)0x0) {
      FUN_18074b280(puVar5);
    }
    *param_1 = lVar2;
    param_1[2] = uVar6 * 0x20 + lVar2;
    param_1[1] = param_2 * 0x20 + lVar3;
    return;
  }
  uVar6 = param_2;
  if (param_2 != 0) {
    do {
      FUN_180722e70(lVar4,param_3);
      lVar4 = lVar4 + 0x20;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    lVar4 = param_1[1];
  }
  param_1[1] = param_2 * 0x20 + lVar4;
  return;
}




/* FUN_1801b88e0 @ 0x1801b88e0 */

undefined8 * FUN_1801b88e0(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  bool bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  if ((undefined8 *)param_1[2] == (undefined8 *)0x0) {
    *param_2 = param_1;
    return param_2;
  }
  puVar6 = (undefined8 *)param_1[2];
  do {
    if (*(int *)(param_3 + 0x10) == 0) {
      puVar7 = (undefined8 *)puVar6[1];
      bVar1 = false;
    }
    else {
      if (*(int *)(puVar6 + 6) == 0) {
        bVar1 = true;
      }
      else {
        pbVar2 = *(byte **)(param_3 + 8);
        lVar5 = puVar6[5] - (longlong)pbVar2;
        do {
          uVar3 = (uint)pbVar2[lVar5];
          iVar4 = *pbVar2 - uVar3;
          if (*pbVar2 != uVar3) break;
          pbVar2 = pbVar2 + 1;
        } while (uVar3 != 0);
        bVar1 = 0 < iVar4;
        if (iVar4 < 1) {
          puVar7 = (undefined8 *)puVar6[1];
          goto LAB_1801b8949;
        }
      }
      puVar7 = (undefined8 *)*puVar6;
    }
LAB_1801b8949:
    puVar8 = puVar6;
    if (bVar1) {
      puVar8 = param_1;
    }
    puVar6 = puVar7;
    param_1 = puVar8;
    if (puVar7 == (undefined8 *)0x0) {
      *param_2 = puVar8;
      return param_2;
    }
  } while( true );
}




/* FUN_1801b8980 @ 0x1801b8980 */

undefined8 * FUN_1801b8980(undefined8 *param_1,ulonglong param_2)

{
  param_1[5] = rglVarString::vftable;
  if (param_1[6] != 0) {
    FUN_18074b280();
  }
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[5] = rglString_base::vftable;
  param_1[1] = rglVarString::vftable;
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = rglString_base::vftable;
  *param_1 = rglXMLObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1801b8a30 @ 0x1801b8a30 */

undefined8 FUN_1801b8a30(longlong *param_1,undefined8 param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  int iVar7;
  longlong *local_res8;
  undefined8 local_res10;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  lVar3 = DAT_180d91d78;
  uVar9 = 0xfffffffffffffffe;
  iVar7 = 0;
  uVar8 = 0;
  local_res8 = param_1;
  local_res10 = param_2;
  lVar10 = DAT_180d91d78;
  iVar4 = _Mtx_lock(DAT_180d91d78);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  lVar1 = *(longlong *)(lVar3 + 0x50);
  uVar2 = (*(longlong *)(lVar3 + 0x58) - lVar1) / 0x18;
  if (uVar2 != 0) {
    piVar6 = (int *)(lVar1 + 0x10);
    do {
      if ((*(longlong *)(piVar6 + -2) == param_3) && (*piVar6 == param_4)) {
        FUN_1802b6220(*(undefined8 *)(lVar1 + (longlong)iVar7 * 0x18),param_2);
        iVar4 = _Mtx_unlock(lVar3);
        if (iVar4 == 0) {
          return param_2;
        }
        std::_Throw_C_error(iVar4);
        return param_2;
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 6;
    } while ((ulonglong)(longlong)iVar7 < uVar2);
  }
  iVar4 = _Mtx_unlock(lVar3);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  puVar5 = (undefined8 *)FUN_1801b8b60(lVar3,&local_res8,param_3,param_4,uVar8,uVar9,lVar10);
  FUN_1802b6220(*puVar5,param_2);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return param_2;
}




/* FUN_1801b8b60 @ 0x1801b8b60 */

undefined8 * FUN_1801b8b60(longlong param_1,undefined8 *param_2,longlong *param_3,int param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong *local_88;
  undefined4 local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  int local_60;
  longlong *local_58;
  undefined8 local_50;
  undefined8 local_48;
  longlong local_40;
  
  local_48 = 0xfffffffffffffffe;
  uVar6 = 0;
  local_80 = 0;
  FUN_1802b6220(param_3,&local_88);
  if (param_4 == 0) {
    *param_2 = local_88;
    local_88 = (longlong *)0x0;
    local_80 = 1;
  }
  else {
    local_40 = param_1;
    iVar3 = _Mtx_lock(param_1);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    plVar5 = local_88;
    uVar8 = uVar6;
    if (local_88[8] - local_88[7] >> 4 != 0) {
      do {
        lVar1 = *(longlong *)(uVar6 + plVar5[7]);
        lVar4 = lVar1;
        if ((((*(byte *)(lVar1 + 0xfd) & 0x40) == 0) || (*(longlong *)(lVar1 + 0x210) == 0)) &&
           (*(longlong *)(lVar1 + 0x1b0) != 0)) {
          lVar4 = find_ancestor_with_component();
        }
        if (*(longlong *)(lVar4 + 0x1b0) != 0) {
          lVar4 = find_last_in_chain();
        }
        if (0 < *(int *)(lVar4 + 0x208)) {
          *(float *)(lVar1 + 0x2d4) = (float)param_4;
          mesh_evaluate_morph(lVar1);
          plVar5 = local_88;
        }
        uVar7 = (int)uVar8 + 1;
        uVar6 = uVar6 + 0x10;
        uVar8 = (ulonglong)uVar7;
      } while ((ulonglong)(longlong)(int)uVar7 < (ulonglong)(plVar5[8] - plVar5[7] >> 4));
    }
    plVar5 = local_88;
    local_60 = 0;
    local_50 = 0;
    local_70 = (longlong *)0x0;
    local_78 = (longlong *)0x0;
    local_68 = (longlong *)0x0;
    local_58 = local_88;
    if (local_88 != (longlong *)0x0) {
      (**(code **)(*local_88 + 0x28))(local_88);
    }
    local_58 = (undefined8 *)0x0;
    local_70 = plVar5;
    if (param_3 != (longlong *)0x0) {
      local_78 = param_3;
      (**(code **)(*param_3 + 0x28))(param_3);
    }
    local_78 = (longlong *)0x0;
    puVar2 = *(undefined8 **)(param_1 + 0x58);
    local_68 = param_3;
    local_60 = param_4;
    if (puVar2 < *(undefined8 **)(param_1 + 0x60)) {
      *(undefined8 **)(param_1 + 0x58) = puVar2 + 3;
      *puVar2 = plVar5;
      local_58 = puVar2;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))(plVar5);
      }
      puVar2[1] = param_3;
      if (param_3 != (longlong *)0x0) {
        (**(code **)(*param_3 + 0x28))(param_3);
      }
      *(int *)(puVar2 + 2) = param_4;
    }
    else {
      FUN_1801b8fa0(param_1 + 0x50,&local_70);
      plVar5 = local_70;
      param_3 = local_68;
    }
    *param_2 = local_88;
    local_88 = (longlong *)0x0;
    local_80 = 1;
    if (param_3 != (longlong *)0x0) {
      (**(code **)(*param_3 + 0x38))(param_3);
    }
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))(plVar5);
    }
    iVar3 = _Mtx_unlock(param_1);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
  }
  if (local_88 != (longlong *)0x0) {
    (**(code **)(*local_88 + 0x38))();
  }
  return param_2;
}




/* FUN_1801b8dc0 @ 0x1801b8dc0 */

void FUN_1801b8dc0(void)

{
  FUN_1801b8f20();
  return;
}




/* FUN_1801b8de0 @ 0x1801b8de0 */

void FUN_1801b8de0(void)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  lVar1 = DAT_180d91d78;
  uVar4 = 0;
  plVar3 = *(longlong **)(DAT_180d91d78 + 0x58);
  plVar2 = *(longlong **)(DAT_180d91d78 + 0x50);
  uVar6 = uVar4;
  if (((longlong)plVar3 - (longlong)plVar2) / 0x18 != 0) {
    do {
      plVar3 = *(longlong **)(uVar4 + (longlong)plVar2);
      *(undefined8 *)(uVar4 + (longlong)plVar2) = 0;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      plVar3 = *(longlong **)(uVar4 + 8 + *(longlong *)(lVar1 + 0x50));
      *(undefined8 *)(uVar4 + 8 + *(longlong *)(lVar1 + 0x50)) = 0;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      uVar5 = (int)uVar6 + 1;
      uVar4 = uVar4 + 0x18;
      plVar3 = *(longlong **)(lVar1 + 0x58);
      plVar2 = *(longlong **)(lVar1 + 0x50);
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 <
             (ulonglong)(((longlong)plVar3 - (longlong)plVar2) / 0x18));
  }
  if (plVar2 == plVar3) {
    *(longlong **)(lVar1 + 0x58) = plVar2;
  }
  else {
    do {
      if ((longlong *)plVar2[1] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar2[1] + 0x38))();
      }
      if ((longlong *)*plVar2 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar2 + 0x38))();
      }
      plVar2 = plVar2 + 3;
    } while (plVar2 != plVar3);
    *(undefined8 *)(lVar1 + 0x58) = *(undefined8 *)(lVar1 + 0x50);
  }
  return;
}




/* FUN_1801b8f20 @ 0x1801b8f20 */

void FUN_1801b8f20(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 3) {
    if ((longlong *)plVar2[1] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar2[1] + 0x38))();
    }
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1801b8fa0 @ 0x1801b8fa0 */

void FUN_1801b8fa0(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  
  puVar8 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)*param_1;
  lVar9 = ((longlong)puVar8 - (longlong)puVar7) / 0x18;
  plVar3 = (longlong *)0x0;
  if (lVar9 == 0) {
    lVar9 = 1;
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 == 0) goto LAB_1801b902b;
  }
  plVar3 = (longlong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 0x18,(char)param_1[3],puVar7,0xfffffffffffffffe);
  puVar8 = (undefined8 *)param_1[1];
  puVar7 = (undefined8 *)*param_1;
LAB_1801b902b:
  plVar5 = plVar3;
  if (puVar7 != puVar8) {
    puVar4 = puVar7 + 1;
    do {
      *plVar5 = puVar4[-1];
      puVar4[-1] = 0;
      *(undefined8 *)((longlong)puVar4 + ((longlong)plVar3 - (longlong)puVar7)) = *puVar4;
      *puVar4 = 0;
      *(undefined4 *)(((longlong)plVar3 - (longlong)puVar7) + 8 + (longlong)puVar4) =
           *(undefined4 *)(puVar4 + 1);
      plVar5 = plVar5 + 3;
      puVar1 = puVar4 + 2;
      puVar4 = puVar4 + 3;
    } while (puVar1 != puVar8);
  }
  plVar2 = (longlong *)*param_2;
  *plVar5 = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  plVar2 = (longlong *)param_2[1];
  plVar5[1] = (longlong)plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  *(int *)(plVar5 + 2) = (int)param_2[2];
  plVar2 = (longlong *)param_1[1];
  plVar6 = (longlong *)*param_1;
  if (plVar6 != plVar2) {
    do {
      if ((longlong *)plVar6[1] != (longlong *)0x0) {
        (**(code **)(*(longlong *)plVar6[1] + 0x38))();
      }
      if ((longlong *)*plVar6 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar6 + 0x38))();
      }
      plVar6 = plVar6 + 3;
    } while (plVar6 != plVar2);
    plVar6 = (longlong *)*param_1;
  }
  if (plVar6 != (longlong *)0x0) {
    FUN_18074b280(plVar6);
  }
  *param_1 = (longlong)plVar3;
  param_1[1] = (longlong)(plVar5 + 3);
  param_1[2] = (longlong)(plVar3 + lVar9 * 3);
  return;
}




/* FUN_1801b9130 @ 0x1801b9130 */

void FUN_1801b9130(void)

{
  FUN_1801b9320();
  return;
}




/* FUN_1801b9150 @ 0x1801b9150 */

void FUN_1801b9150(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  
  uVar11 = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  lVar10 = param_1[3];
  lVar5 = param_1[2];
  lVar3 = lVar10 - lVar5 >> 0x3f;
  uVar6 = uVar11;
  uVar12 = uVar11;
  if ((lVar10 - lVar5) / 0x48 + lVar3 != lVar3) {
    do {
      uVar8 = uVar11;
      uVar9 = uVar11;
      if (*(longlong *)(uVar12 + 8 + lVar5) - *(longlong *)(uVar12 + lVar5) >> 3 != 0) {
        do {
          plVar1 = *(longlong **)(uVar9 + *(longlong *)(uVar12 + lVar5));
          *(undefined8 *)(uVar9 + *(longlong *)(uVar12 + lVar5)) = 0;
          if (plVar1 != (longlong *)0x0) {
            (**(code **)(*plVar1 + 0x38))();
          }
          uVar7 = (int)uVar8 + 1;
          lVar5 = param_1[2];
          uVar8 = (ulonglong)uVar7;
          uVar9 = uVar9 + 8;
        } while ((ulonglong)(longlong)(int)uVar7 <
                 (ulonglong)(*(longlong *)(uVar12 + 8 + lVar5) - *(longlong *)(uVar12 + lVar5) >> 3)
                );
      }
      plVar1 = (longlong *)(uVar12 + lVar5);
      plVar2 = (longlong *)plVar1[1];
      plVar4 = (longlong *)*plVar1;
      if (plVar4 != plVar2) {
        do {
          if ((longlong *)*plVar4 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar4 + 0x38))();
          }
          plVar4 = plVar4 + 1;
        } while (plVar4 != plVar2);
        plVar4 = (longlong *)*plVar1;
      }
      plVar1[1] = (longlong)plVar4;
      plVar1 = *(longlong **)(uVar12 + 0x40 + param_1[2]);
      *(undefined8 *)(uVar12 + 0x40 + param_1[2]) = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      uVar7 = (int)uVar6 + 1;
      lVar10 = param_1[3];
      lVar5 = param_1[2];
      uVar6 = (ulonglong)uVar7;
      uVar12 = uVar12 + 0x48;
    } while ((ulonglong)(longlong)(int)uVar7 < (ulonglong)((lVar10 - lVar5) / 0x48));
  }
  if (lVar5 == lVar10) {
    param_1[3] = lVar5;
  }
  else {
    do {
      if (*(longlong **)(lVar5 + 0x40) != (longlong *)0x0) {
        (**(code **)(**(longlong **)(lVar5 + 0x40) + 0x38))();
      }
      if (*(longlong *)(lVar5 + 0x20) != 0) {
        FUN_18074b280();
      }
      vector_release_pointers(lVar5);
      lVar5 = lVar5 + 0x48;
    } while (lVar5 != lVar10);
    param_1[3] = param_1[2];
  }
  return;
}




/* FUN_1801b9320 @ 0x1801b9320 */

void FUN_1801b9320(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x48) {
    if (*(longlong **)(lVar2 + 0x40) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x40) + 0x38))();
    }
    if (*(longlong *)(lVar2 + 0x20) != 0) {
      FUN_18074b280();
    }
    vector_release_pointers(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* FUN_1801b93b0 @ 0x1801b93b0 */

float * FUN_1801b93b0(float *param_1,float *param_2,float *param_3)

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
  
  fVar8 = *param_3 - param_1[0xc];
  fVar7 = param_3[2] - param_1[0xe];
  fVar9 = param_3[1] - param_1[0xd];
  param_2[3] = 3.4028235e+38;
  fVar1 = param_1[9];
  fVar2 = param_1[5];
  fVar3 = param_1[8];
  fVar4 = param_1[4];
  fVar5 = param_1[10];
  fVar6 = param_1[6];
  *param_2 = fVar9 * param_1[1] + fVar8 * *param_1 + fVar7 * param_1[2];
  param_2[2] = fVar9 * fVar1 + fVar8 * fVar3 + fVar7 * fVar5;
  param_2[1] = fVar9 * fVar2 + fVar8 * fVar4 + fVar7 * fVar6;
  return param_2;
}




/* FUN_1801b9450 @ 0x1801b9450 */

void FUN_1801b9450(longlong *param_1,undefined1 *param_2)

{
  undefined1 *_Dst;
  void *pvVar1;
  undefined1 *puVar2;
  undefined1 *_Src;
  longlong lVar3;
  undefined1 *puVar4;
  
  puVar4 = (undefined1 *)param_1[1];
  if (puVar4 < (undefined1 *)param_1[2]) {
    param_1[1] = (longlong)(puVar4 + 1);
    *puVar4 = *param_2;
    return;
  }
  _Src = (undefined1 *)*param_1;
  if ((longlong)puVar4 - (longlong)_Src == 0) {
    lVar3 = 1;
  }
  else {
    lVar3 = ((longlong)puVar4 - (longlong)_Src) * 2;
    if (lVar3 == 0) {
      _Dst = (undefined1 *)0x0;
      goto LAB_1801b94cf;
    }
  }
  _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar3,(char)param_1[3]);
  _Src = (undefined1 *)*param_1;
  puVar4 = (undefined1 *)param_1[1];
LAB_1801b94cf:
  puVar2 = _Dst;
  if (_Src != puVar4) {
    pvVar1 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    puVar2 = (undefined1 *)((longlong)pvVar1 + ((longlong)puVar4 - (longlong)_Src));
  }
  *puVar2 = *param_2;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(puVar2 + 1);
  param_1[2] = (longlong)(_Dst + lVar3);
  return;
}




/* FUN_1801b9530 @ 0x1801b9530 */

void FUN_1801b9530(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x30,4,varstring_destroy);
  return;
}




/* FUN_1801b9560 @ 0x1801b9560 */

undefined8 * FUN_1801b9560(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglNull_physics_engine_shape::vftable;
  *param_1 = rglPhysics_engine_shape::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1801b95b0 @ 0x1801b95b0 */

undefined8 FUN_1801b95b0(longlong *param_1,undefined8 param_2)

{
  (**(code **)(*param_1 + 0x140))();
  return param_2;
}




/* FUN_1801b95d0 @ 0x1801b95d0 */

void FUN_1801b95d0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x40) = *param_2;
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x50) = param_2[2];
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  uVar1 = param_2[5];
  *(undefined8 *)(param_1 + 0x60) = param_2[4];
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  uVar1 = param_2[7];
  *(undefined8 *)(param_1 + 0x70) = param_2[6];
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  return;
}




/* FUN_1801b95f0 @ 0x1801b95f0 */

undefined8 * FUN_1801b95f0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = *(undefined8 *)(param_1 + 0x48);
  uVar2 = *(undefined8 *)(param_1 + 0x50);
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  *param_2 = *(undefined8 *)(param_1 + 0x40);
  param_2[1] = uVar1;
  uVar1 = *(undefined8 *)(param_1 + 0x60);
  uVar4 = *(undefined8 *)(param_1 + 0x68);
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  uVar2 = *(undefined8 *)(param_1 + 0x70);
  uVar3 = *(undefined8 *)(param_1 + 0x78);
  param_2[4] = uVar1;
  param_2[5] = uVar4;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  return param_2;
}




/* FUN_1801b9620 @ 0x1801b9620 */

void FUN_1801b9620(longlong param_1,undefined8 param_2)

{
  *(undefined8 *)(param_1 + 0x80) = param_2;
  return;
}




/* FUN_1801b9630 @ 0x1801b9630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1801b9630(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = _UNK_180b2862c;
  uVar3 = _UNK_180b28628;
  uVar2 = _UNK_180b28624;
  uVar1 = _DAT_180b28620;
  *param_2 = _DAT_180b28620;
  param_2[1] = uVar2;
  param_2[2] = uVar3;
  param_2[3] = uVar4;
  param_2[4] = uVar1;
  param_2[5] = uVar2;
  param_2[6] = uVar3;
  param_2[7] = uVar4;
  aabb_compute_bounding_sphere(uVar1);
  return param_2;
}



