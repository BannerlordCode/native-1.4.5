/* Module 45: address range 0x1803e08b0 .. 0x1803e1b40 */
/* 13 functions. Auto-split from TaleWorlds.Native.c (Ghidra decompilation). */
#include "../TaleWorlds.Native.h"

/* editor_generate_button_ui @ 0x1803e08b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void editor_generate_button_ui(undefined8 param_1)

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
  local_c8 = 8;
  strcpy_s(local_c0,0x40,"Generate");
  conststring64_construct_from_string(local_78,&local_d8);
  local_20 = 0xb;
  local_f8 = 1;
  string_map_insert_1801a4520(param_1,local_e8,local_78);
  return;
}




/* FUN_1803e09c0 @ 0x1803e09c0 */

undefined8 * FUN_1803e09c0(undefined8 *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined **local_40;
  char *local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  puVar3 = param_1;
  FUN_1803c87a0();
  *puVar3 = worldmap_budget_checker::vftable;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_58 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_Check_Meshes_180b05700._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_Check_Meshes_180b05700._8_4_;
  pcVar2[0xc] = s_Check_Meshes_180b05700[0xc];
  local_50 = 0xc;
  local_48._0_4_ = uVar1;
  FUN_1803c9470(param_1,&local_60,param_1 + 0xf,0xb);
  local_60 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_58 = (char *)0x0;
  local_48 = (ulonglong)local_48._4_4_ << 0x20;
  local_60 = rglString_base::vftable;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char *)0x0;
  local_30 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_38 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *(undefined8 *)pcVar2 = s_Fix_Nodes_180b056f0._0_8_;
  *(undefined2 *)(pcVar2 + 8) = s_Fix_Nodes_180b056f0._8_2_;
  local_30 = 9;
  FUN_1803c9470(param_1,&local_40,(longlong)param_1 + 0x79,0xb);
  local_40 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  return param_1;
}




/* FUN_1803e0b60 @ 0x1803e0b60 */

void FUN_1803e0b60(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  FUN_1803e09c0(uVar1,param_2,param_1);
  return;
}




/* mesh_check_fix_nodes_ui @ 0x1803e0ba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void mesh_check_fix_nodes_ui(undefined8 param_1)

{
  undefined1 auStack_188 [32];
  undefined4 local_168;
  undefined ***local_160 [2];
  undefined8 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  char local_130 [72];
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [72];
  undefined **local_88 [11];
  undefined4 local_30;
  ulonglong local_28;
  
  local_150 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_168 = 0;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0xc;
  strcpy_s(local_130,0x40,"Check Meshes");
  conststring64_construct_from_string(local_88,&local_148);
  local_30 = 0xb;
  local_168 = 1;
  string_map_insert_1801a4520(param_1,local_160,local_88);
  local_168 = 0;
  local_88[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 9;
  local_160[0] = local_88;
  strcpy_s(local_d0,0x40,"Fix Nodes");
  conststring64_construct_from_string(local_88,&local_e8);
  local_30 = 0xb;
  local_168 = 2;
  string_map_insert_1801a4520(param_1,local_160,local_88);
  return;
}




/* FUN_1803e0d30 @ 0x1803e0d30 */

undefined8 * FUN_1803e0d30(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char (*pacVar5) [8];
  char *pcVar6;
  undefined8 *puVar7;
  undefined **local_1a8;
  char (*local_1a0) [8];
  undefined4 local_198;
  undefined8 local_190;
  undefined **local_188;
  char *local_180;
  undefined4 local_178;
  undefined8 local_170;
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined **local_148;
  char *local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined **local_128;
  char *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  puVar7 = param_1;
  FUN_1803c87a0();
  *puVar7 = river_generator::vftable;
  puVar7[0x17] = 0;
  puVar7[0x18] = 0;
  puVar7[0x19] = 0;
  *(undefined4 *)(puVar7 + 0x1a) = 3;
  puVar7[0xf] = 0;
  puVar7[0x11] = 0;
  puVar7[0x10] = 0;
  puVar7[0x12] = 0;
  *(undefined1 *)(puVar7 + 0x13) = 0;
  *(undefined1 *)((longlong)puVar7 + 0x99) = 0;
  *(undefined4 *)((longlong)puVar7 + 0x9c) = 2;
  puVar7[0x15] = 0;
  *(undefined1 *)(puVar7 + 0x14) = 1;
  puVar7[0x16] = 0;
  local_1a8 = rglVarString::vftable;
  local_190 = 0;
  local_1a0 = (char (*) [8])0x0;
  local_198 = 0;
  pacVar5 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar5)[0] = '\0';
  local_1a0 = pacVar5;
  uVar3 = FUN_18074b310(pacVar5);
  *pacVar5 = s_FlowMap_180b058c8;
  local_198 = 7;
  local_190._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_1a8,puVar7 + 0xf,7);
  local_1a8 = rglVarString::vftable;
  FUN_18074b280();
  local_1a0 = (char (*) [8])0x0;
  local_190 = (ulonglong)local_190._4_4_ << 0x20;
  local_1a8 = rglString_base::vftable;
  local_188 = rglVarString::vftable;
  local_170 = 0;
  local_180 = (char *)0x0;
  local_178 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_180 = pcVar6;
  uVar3 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_NormalMap_180af3928._0_8_;
  *(undefined2 *)(pcVar6 + 8) = s_NormalMap_180af3928._8_2_;
  local_178 = 9;
  local_170._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_188,puVar7 + 0x11,7);
  local_188 = rglVarString::vftable;
  FUN_18074b280();
  local_180 = (char *)0x0;
  local_170 = (ulonglong)local_170._4_4_ << 0x20;
  local_188 = rglString_base::vftable;
  local_168 = rglVarString::vftable;
  local_150 = 0;
  local_160 = (char *)0x0;
  local_158 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_160 = pcVar6;
  uVar3 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_HeightMap_180b058b8._0_8_;
  *(undefined2 *)(pcVar6 + 8) = s_HeightMap_180b058b8._8_2_;
  local_158 = 9;
  local_150._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_168,puVar7 + 0x10,7);
  local_168 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_160 = (char *)0x0;
  local_150 = (ulonglong)local_150._4_4_ << 0x20;
  local_168 = rglString_base::vftable;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (char *)0x0;
  local_138 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_140 = pcVar6;
  uVar3 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_Material_180ae2780._0_8_;
  pcVar6[8] = s_Material_180ae2780[8];
  local_138 = 8;
  local_130._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_148,puVar7 + 0x12,10);
  local_148 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_140 = (char *)0x0;
  local_130 = (ulonglong)local_130._4_4_ << 0x20;
  local_148 = rglString_base::vftable;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = (char *)0x0;
  local_118 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_120 = pcVar6;
  uVar3 = FUN_18074b310(pcVar6);
  *(undefined8 *)pcVar6 = s_Regenerate_180b058a8._0_8_;
  *(undefined2 *)(pcVar6 + 8) = s_Regenerate_180b058a8._8_2_;
  pcVar6[10] = s_Regenerate_180b058a8[10];
  local_118 = 10;
  local_110._0_4_ = uVar3;
  FUN_1803c9470(param_1,&local_128,param_1 + 0x13,0xb);
  local_128 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_120 = (char *)0x0;
  local_110 = (ulonglong)local_110._4_4_ << 0x20;
  local_128 = rglString_base::vftable;
  local_108 = rglVarString::vftable;
  local_f0 = 0;
  local_100 = (char *)0x0;
  local_f8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar6 = '\0';
  local_100 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar2 = s_Extra_Pixel_Count_180b05918._12_4_;
  uVar1 = s_Extra_Pixel_Count_180b05918._8_4_;
  uVar3 = s_Extra_Pixel_Count_180b05918._4_4_;
  *(undefined4 *)pcVar6 = s_Extra_Pixel_Count_180b05918._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar1;
  *(undefined4 *)(pcVar6 + 0xc) = uVar2;
  *(undefined2 *)(pcVar6 + 0x10) = s_Extra_Pixel_Count_180b05918._16_2_;
  local_f8 = 0x11;
  local_f0._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_108,(undefined4 *)((longlong)puVar7 + 0x9c),4);
  local_108 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_100 = (char *)0x0;
  local_f0 = (ulonglong)local_f0._4_4_ << 0x20;
  local_108 = rglString_base::vftable;
  local_e8 = rglVarString::vftable;
  local_d0 = 0;
  local_e0 = (char *)0x0;
  local_d8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar6 = '\0';
  local_e0 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar2 = s_Show_River_Area_180b05908._12_4_;
  uVar1 = s_Show_River_Area_180b05908._8_4_;
  uVar3 = s_Show_River_Area_180b05908._4_4_;
  *(undefined4 *)pcVar6 = s_Show_River_Area_180b05908._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar1;
  *(undefined4 *)(pcVar6 + 0xc) = uVar2;
  local_d8 = 0xf;
  local_d0._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_e8,(undefined1 *)((longlong)puVar7 + 0x99),3);
  local_e8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_e0 = (char *)0x0;
  local_d0 = (ulonglong)local_d0._4_4_ << 0x20;
  local_e8 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (char *)0x0;
  local_b8 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
  *pcVar6 = '\0';
  local_c0 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar2 = s_Refresh_River_Area_Texture_180b058e8._12_4_;
  uVar1 = s_Refresh_River_Area_Texture_180b058e8._8_4_;
  uVar3 = s_Refresh_River_Area_Texture_180b058e8._4_4_;
  *(undefined4 *)pcVar6 = s_Refresh_River_Area_Texture_180b058e8._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar1;
  *(undefined4 *)(pcVar6 + 0xc) = uVar2;
  *(undefined8 *)(pcVar6 + 0x10) = s_Refresh_River_Area_Texture_180b058e8._16_8_;
  *(undefined2 *)(pcVar6 + 0x18) = s_Refresh_River_Area_Texture_180b058e8._24_2_;
  pcVar6[0x1a] = s_Refresh_River_Area_Texture_180b058e8[0x1a];
  local_b8 = 0x1a;
  local_b0._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_c8,param_1 + 0x13,0xb);
  local_c8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_c0 = (char *)0x0;
  local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
  local_c8 = rglString_base::vftable;
  local_a8 = rglVarString::vftable;
  local_90 = 0;
  local_a0 = (char *)0x0;
  local_98 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar6 = '\0';
  local_a0 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar2 = s_Terrain_Height_Offset_180b058d0._12_4_;
  uVar1 = s_Terrain_Height_Offset_180b058d0._8_4_;
  uVar3 = s_Terrain_Height_Offset_180b058d0._4_4_;
  *(undefined4 *)pcVar6 = s_Terrain_Height_Offset_180b058d0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar1;
  *(undefined4 *)(pcVar6 + 0xc) = uVar2;
  *(undefined4 *)(pcVar6 + 0x10) = s_Terrain_Height_Offset_180b058d0._16_4_;
  *(undefined2 *)(pcVar6 + 0x14) = s_Terrain_Height_Offset_180b058d0._20_2_;
  local_98 = 0x15;
  local_90._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_a8,param_1 + 0x16,2);
  local_a8 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_a0 = (char *)0x0;
  local_90 = (ulonglong)local_90._4_4_ << 0x20;
  local_a8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  local_70 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
  *pcVar6 = '\0';
  local_80 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar2 = s_Water_Plane_Height_Offset_180b059b8._12_4_;
  uVar1 = s_Water_Plane_Height_Offset_180b059b8._8_4_;
  uVar3 = s_Water_Plane_Height_Offset_180b059b8._4_4_;
  *(undefined4 *)pcVar6 = s_Water_Plane_Height_Offset_180b059b8._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar1;
  *(undefined4 *)(pcVar6 + 0xc) = uVar2;
  *(undefined8 *)(pcVar6 + 0x10) = s_Water_Plane_Height_Offset_180b059b8._16_8_;
  *(undefined2 *)(pcVar6 + 0x18) = s_Water_Plane_Height_Offset_180b059b8._24_2_;
  local_78 = 0x19;
  local_70._0_4_ = uVar4;
  FUN_1803c9470(param_1,&local_88,(longlong)param_1 + 0xb4,2);
  local_88 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  local_80 = (char *)0x0;
  local_70 = (ulonglong)local_70._4_4_ << 0x20;
  local_88 = rglString_base::vftable;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char *)0x0;
  local_58 = 0;
  pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *pcVar6 = '\0';
  local_60 = pcVar6;
  uVar4 = FUN_18074b310(pcVar6);
  uVar2 = s_Snap_To_Water_Planes_180b059a0._12_4_;
  uVar1 = s_Snap_To_Water_Planes_180b059a0._8_4_;
  uVar3 = s_Snap_To_Water_Planes_180b059a0._4_4_;
  local_50 = CONCAT44(local_50._4_4_,uVar4);
  *(undefined4 *)pcVar6 = s_Snap_To_Water_Planes_180b059a0._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar3;
  *(undefined4 *)(pcVar6 + 8) = uVar1;
  *(undefined4 *)(pcVar6 + 0xc) = uVar2;
  *(undefined4 *)(pcVar6 + 0x10) = s_Snap_To_Water_Planes_180b059a0._16_4_;
  pcVar6[0x14] = s_Snap_To_Water_Planes_180b059a0[0x14];
  local_58 = 0x14;
  FUN_1803c9470(param_1,&local_68,param_1 + 0x14,3);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pcVar6);
  return param_1;
}




/* FUN_1803e14d0 @ 0x1803e14d0 */

void * FUN_1803e14d0(void *param_1,ulonglong param_2)

{
  FUN_1803e4c20();
  FUN_1803c8890(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* FUN_1803e1530 @ 0x1803e1530 */

void FUN_1803e1530(void)

{
  FUN_1803e4c20();
  return;
}




/* FUN_1803e1550 @ 0x1803e1550 */

void FUN_1803e1550(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
  FUN_1803e0d30(uVar1,param_2,param_1);
  return;
}




/* FUN_1803e15a0 @ 0x1803e15a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803e15a0(longlong param_1)

{
  ushort uVar1;
  longlong lVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_res8;
  float local_res18;
  float fStackX_1c;
  uint uVar19;
  int local_110;
  int local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  undefined1 local_f8 [16];
  undefined1 local_e8 [176];
  
  fVar4 = DAT_180b26c6c;
  if (*(char *)(param_1 + 0x99) != '\0') {
    iVar10 = 0;
    uVar1 = *(ushort *)(*(longlong *)(param_1 + 0xa8) + 0x5c);
    iVar12 = uVar1 - 1;
    lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20);
    fVar13 = DAT_180b26e1c / (float)uVar1;
    local_res8 = *(undefined8 *)(*(longlong *)(lVar2 + 0x994d0) + 0x20);
    uVar3 = *(undefined8 *)(lVar2 + 0x700);
    if (0 < iVar12) {
      fVar5 = (float)local_res8;
      do {
        fStackX_1c = (float)((ulonglong)uVar3 >> 0x20);
        iVar11 = 0;
        local_fc = 0x7f7fffff;
        fVar16 = (float)iVar10 + fVar4;
        fVar18 = fVar5 * fVar16 * fVar13;
        local_104 = fVar18;
        do {
          local_res18 = (float)uVar3;
          local_100 = 0.0;
          fVar15 = (float)iVar11 + fVar4;
          fVar17 = fVar5 * fVar15 * fVar13;
          if ((fStackX_1c - fVar18) * (fStackX_1c - fVar18) +
              (local_res18 - fVar17) * (local_res18 - fVar17) <= _DAT_180b27460) {
            uVar19 = 0;
            local_108 = fVar17;
            lVar6 = image_bc6_pixel_accessor(*(undefined8 *)(param_1 + 0xa8),local_f8,
                                  CONCAT44(fVar13 * fVar16,fVar13 * fVar15),0,1);
            iVar7 = *(int *)(param_1 + 0x9c);
            iVar9 = -iVar7;
            fVar14 = *(float *)(lVar6 + 8);
            if (iVar9 <= iVar7) {
              do {
                iVar8 = -iVar7;
                if (iVar8 == iVar7 || SBORROW4(iVar8,iVar7) != iVar7 * -2 < 0) {
                  do {
                    if ((iVar8 != 0) || (iVar9 != 0)) {
                      uVar19 = 0;
                      lVar6 = image_bc6_pixel_accessor(*(undefined8 *)(param_1 + 0xa8),local_e8,
                                            CONCAT44(((float)iVar9 + fVar16) * fVar13,
                                                     ((float)iVar8 + fVar15) * fVar13),0,1);
                      fVar14 = fVar14 + *(float *)(lVar6 + 8);
                    }
                    iVar7 = *(int *)(param_1 + 0x9c);
                    iVar8 = iVar8 + 1;
                  } while (iVar8 <= iVar7);
                }
                iVar9 = iVar9 + 1;
              } while (iVar9 <= iVar7);
            }
            if (0.0 < fVar14) {
              lVar6 = *(longlong *)(lVar2 + 0x2bf0);
              if (*(char *)(lVar6 + 0x68) == '\0') {
                local_res8 = 0;
                lVar6 = FUN_1804315c0(lVar6,&local_108,&local_110,&local_res8);
                local_100 = (float)(**(code **)(**(longlong **)(lVar6 + 0x68) + 8))
                                             (*(longlong **)(lVar6 + 0x68),
                                              (float)local_10c + local_res8._4_4_,
                                              (float)local_110 + (float)local_res8);
              }
              else {
                fVar15 = DAT_180b26e1c / *(float *)(lVar6 + 0x58);
                local_100 = (float)(**(code **)(**(longlong **)(lVar6 + 0x50) + 8))
                                             (*(longlong **)(lVar6 + 0x50),
                                              fVar15 * fVar18 * (float)*(int *)(lVar6 + 0x60),
                                              fVar15 * fVar17 * (float)*(int *)(lVar6 + 0x60));
                local_100 = local_100 + *(float *)(lVar6 + 0x5c);
              }
              FUN_1807304e0(DAT_180d9d9f8,&local_108,fVar5 * fVar4 * fVar13,DAT_180d00998,
                            uVar19 & 0xffffff00,0);
            }
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 < iVar12);
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar12);
    }
  }
  return;
}




/* FUN_1803e1960 @ 0x1803e1960 */

void FUN_1803e1960(longlong *param_1)

{
  if ((undefined **)*param_1 == river_generator::vftable) {
    river_generate();
    return;
  }
  (*(code *)((undefined **)*param_1)[0xf])();
  return;
}




/* thunk_FUN_1803e1b40 @ 0x1803e1990 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thunk_FUN_1803e1b40(char *param_1)

{
  float *pfVar1;
  byte *pbVar2;
  longlong **pplVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  FILE *pFVar11;
  longlong *plVar12;
  byte *pbVar13;
  longlong lVar14;
  int *piVar15;
  undefined8 uVar16;
  longlong *plVar17;
  longlong *plVar18;
  void *_Dst;
  char *pcVar19;
  FILE *pFVar20;
  FILE *pFVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  longlong lVar25;
  ulonglong uVar26;
  FILE *pFVar27;
  int *piVar28;
  int iVar29;
  ulonglong uVar30;
  FILE *pFVar31;
  undefined7 uVar32;
  uint uVar33;
  ulonglong uVar34;
  int *_Src;
  int *piVar35;
  char *pcVar36;
  bool bVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auStack_788 [32];
  FILE *pFStack_768;
  float fStack_758;
  float fStack_754;
  float fStack_750;
  float fStack_74c;
  float fStack_748;
  uint uStack_744;
  float fStack_740;
  float fStack_73c;
  uint auStack_738 [2];
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 uStack_718;
  undefined4 uStack_710;
  float fStack_70c;
  undefined8 uStack_708;
  undefined8 uStack_700;
  longlong *plStack_6f8;
  longlong *plStack_6f0;
  undefined1 auStack_6e8 [8];
  longlong *plStack_6e0;
  undefined4 uStack_6d8;
  longlong *plStack_6d0;
  undefined2 uStack_6c8;
  char cStack_6c6;
  float fStack_6c0;
  float fStack_6bc;
  float fStack_6b8;
  longlong **pplStack_6b0;
  float fStack_6a8;
  float fStack_6a4;
  float fStack_6a0;
  float fStack_69c;
  float fStack_698;
  float fStack_694;
  longlong **pplStack_690;
  undefined8 uStack_688;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  longlong *aplStack_678 [2];
  undefined8 uStack_668;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined8 uStack_658;
  undefined4 uStack_650;
  float fStack_64c;
  undefined8 uStack_648;
  undefined8 uStack_640;
  float fStack_638;
  float fStack_634;
  float fStack_630;
  undefined4 uStack_62c;
  undefined1 auStack_628 [16];
  undefined8 uStack_618;
  undefined8 uStack_610;
  uint uStack_608;
  float fStack_600;
  float fStack_5fc;
  undefined8 uStack_5f8;
  longlong **pplStack_5f0;
  float fStack_5e8;
  float fStack_5e4;
  float fStack_5e0;
  undefined4 uStack_5dc;
  float fStack_5d8;
  float fStack_5d4;
  float fStack_5c8;
  float fStack_5c4;
  float fStack_5c0;
  float fStack_5bc;
  undefined1 auStack_5b8 [8];
  longlong *plStack_5b0;
  longlong *plStack_5a8;
  longlong *plStack_5a0;
  longlong *plStack_598;
  char *pcStack_590;
  float fStack_588;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  undefined1 auStack_578 [8];
  undefined1 auStack_570 [8];
  undefined **ppuStack_568;
  char *pcStack_560;
  uint uStack_558;
  uint uStack_550;
  undefined **ppuStack_548;
  char *pcStack_540;
  undefined4 uStack_538;
  undefined8 uStack_530;
  uint uStack_528;
  uint uStack_524;
  int *piStack_520;
  undefined1 uStack_508;
  longlong *plStack_500;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  uint uStack_4f0;
  uint uStack_4ec;
  uint auStack_4e8 [2];
  float fStack_4e0;
  float fStack_4dc;
  float fStack_4d8;
  undefined4 uStack_4d4;
  float fStack_4d0;
  float fStack_4cc;
  float fStack_4c8;
  undefined4 uStack_4c4;
  undefined1 auStack_4c0 [16];
  FILE *pFStack_4b0;
  undefined8 uStack_4a8;
  undefined8 uStack_4a0;
  undefined4 uStack_498;
  longlong *plStack_490;
  int iStack_488;
  int iStack_484;
  float fStack_480;
  float fStack_47c;
  float fStack_478;
  undefined4 uStack_474;
  float fStack_470;
  float fStack_46c;
  float fStack_468;
  undefined4 uStack_464;
  float fStack_460;
  float fStack_45c;
  float fStack_458;
  undefined4 uStack_454;
  float fStack_450;
  float fStack_44c;
  float fStack_448;
  undefined4 uStack_444;
  longlong lStack_440;
  longlong lStack_438;
  undefined8 uStack_430;
  undefined4 uStack_428;
  undefined4 *puStack_420;
  undefined4 *puStack_418;
  longlong ***ppplStack_410;
  char *pcStack_408;
  undefined8 *puStack_400;
  undefined1 *puStack_3f8;
  undefined8 uStack_3f0;
  ulonglong uStack_3e8;
  ulonglong uStack_3e0;
  undefined4 uStack_3d8;
  longlong *plStack_3d0;
  longlong *plStack_3c8;
  longlong *plStack_3c0;
  longlong *plStack_3b8;
  longlong *plStack_3b0;
  longlong **pplStack_3a8;
  code *pcStack_3a0;
  code *pcStack_398;
  undefined1 auStack_390 [16];
  code *pcStack_380;
  code *pcStack_378;
  undefined8 uStack_370;
  FILE *pFStack_368;
  undefined8 *puStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined4 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 uStack_320;
  undefined4 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 uStack_300;
  undefined4 uStack_2f8;
  longlong *plStack_2f0;
  longlong lStack_2e8;
  undefined8 uStack_2e0;
  undefined4 uStack_2d8;
  longlong *plStack_2c8;
  undefined8 uStack_2c0;
  undefined1 auStack_2b8 [16];
  undefined1 auStack_2a8 [16];
  longlong lStack_298;
  undefined8 uStack_290;
  undefined2 uStack_288;
  undefined1 uStack_286;
  undefined8 uStack_284;
  undefined8 uStack_27c;
  undefined8 uStack_274;
  undefined8 uStack_26c;
  undefined8 uStack_264;
  undefined8 uStack_25c;
  undefined8 uStack_254;
  undefined8 uStack_24c;
  undefined8 uStack_244;
  uint uStack_23c;
  undefined2 uStack_238;
  undefined4 uStack_236;
  undefined1 uStack_232;
  longlong lStack_228;
  undefined8 uStack_220;
  undefined2 uStack_218;
  undefined1 uStack_216;
  undefined8 uStack_214;
  undefined8 uStack_20c;
  undefined8 uStack_204;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined8 uStack_1ec;
  undefined8 uStack_1e4;
  undefined8 uStack_1dc;
  undefined8 uStack_1d4;
  undefined4 uStack_1cc;
  undefined2 uStack_1c8;
  undefined4 uStack_1c6;
  undefined1 uStack_1c2;
  undefined **ppuStack_1b8;
  char *pcStack_1b0;
  int iStack_1a8;
  char acStack_1a0 [32];
  undefined **ppuStack_180;
  char *pcStack_178;
  undefined4 uStack_170;
  char acStack_168 [32];
  longlong *plStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 uStack_130;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined1 auStack_f0 [16];
  ulonglong uStack_d8;
  
  uStack_2c0 = 0xfffffffffffffffe;
  uStack_d8 = DAT_180cfa388 ^ (ulonglong)auStack_788;
  piVar28 = (int *)0x0;
  uStack_744 = 0;
  lStack_298 = 0;
  uStack_290 = 0;
  uStack_288 = 0;
  uStack_286 = 3;
  uStack_236 = 0;
  uStack_244 = 0;
  uStack_23c = 0;
  uStack_238 = 0;
  uStack_232 = 0;
  uStack_284 = 0;
  uStack_27c = 0;
  uStack_274 = 0;
  uStack_26c = 0;
  uStack_264 = 0;
  uStack_25c = 0;
  uStack_254 = 0;
  uStack_24c = 0;
  lStack_228 = 0;
  uStack_220 = 0;
  uStack_218 = 0;
  uStack_216 = 3;
  uStack_1c6 = 0;
  uStack_1d4 = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uStack_1c2 = 0;
  uStack_214 = 0;
  uStack_20c = 0;
  uStack_204 = 0;
  uStack_1fc = 0;
  uStack_1f4 = 0;
  uStack_1ec = 0;
  uStack_1e4 = 0;
  uStack_1dc = 0;
  aplStack_678[0] = (longlong *)0x0;
  pplStack_690 = (longlong **)0x0;
  plVar17 = *(longlong **)(param_1 + 0x78);
  pcStack_590 = param_1;
  if (plVar17 != (longlong *)0x0) {
    plStack_3b8 = plVar17;
    (**(code **)(*plVar17 + 0x28))(plVar17);
  }
  plStack_3b8 = aplStack_678[0];
  if (aplStack_678[0] != (longlong *)0x0) {
    lVar14 = *aplStack_678[0];
    aplStack_678[0] = plVar17;
    (**(code **)(lVar14 + 0x38))();
    plVar17 = aplStack_678[0];
  }
  aplStack_678[0] = plVar17;
  pplVar3 = *(longlong ***)(param_1 + 0x88);
  if (pplVar3 != (longlong **)0x0) {
    pplStack_5f0 = pplVar3;
    (*(code *)(*pplVar3)[5])(pplVar3);
  }
  pplStack_5f0 = pplStack_690;
  if (pplStack_690 != (longlong **)0x0) {
    plVar17 = *pplStack_690;
    pplStack_690 = pplVar3;
    (*(code *)plVar17[7])();
    pplVar3 = pplStack_690;
  }
  pplStack_690 = pplVar3;
  if ((aplStack_678[0] == (longlong *)0x0) || (pplStack_690 == (longlong **)0x0)) {
    FUN_1807223c0("You must give a valid FlowMap texture and NormalMap texture to Generate rivers!")
    ;
    goto LAB_1803e4431;
  }
  uStack_618 = &lStack_298;
  uStack_610 = (longlong ***)aplStack_678;
  pcStack_3a0 = FUN_1803e57a0;
  pcStack_398 = FUN_1803e5670;
  pFStack_768 = (FILE *)&plStack_3b0;
  plStack_3b0 = uStack_618;
  pplStack_3a8 = (longlong **)uStack_610;
  (**(code **)(**(longlong **)(aplStack_678[0][0x15] + 0x88) + 0x60))
            (*(longlong **)(aplStack_678[0][0x15] + 0x88),&DAT_180ae3488,aplStack_678[0][0x15] + 0xc
             ,0);
  if (pcStack_3a0 != (code *)0x0) {
    (*pcStack_3a0)(&plStack_3b0,0,0);
  }
  uStack_618 = &lStack_228;
  uStack_610 = &pplStack_690;
  pcStack_380 = FUN_1803e5760;
  pcStack_378 = FUN_1803e5670;
  pFStack_768 = (FILE *)auStack_390;
  pFVar20 = (FILE *)0x0;
  auStack_390._0_8_ = uStack_618;
  auStack_390._8_8_ = uStack_610;
  (**(code **)(*(longlong *)pplStack_690[0x15][0x11] + 0x60))
            ((longlong *)pplStack_690[0x15][0x11],&DAT_180ae3488,(longlong)pplStack_690[0x15] + 0xc,
             0);
  if (pcStack_380 != (code *)0x0) {
    (*pcStack_380)(auStack_390,0,0);
  }
  fVar49 = DAT_180b26e1c;
  uStack_608 = uStack_23c & 0xffff;
  fVar50 = DAT_180b26e1c / (float)uStack_608;
  uStack_524 = 0;
  uStack_528 = 0;
  piStack_520 = (int *)0x0;
  uStack_508 = 3;
  uStack_3f0 = 0;
  uStack_3e8 = 0;
  uStack_3e0 = 0;
  uStack_3d8 = 3;
  pplStack_6b0 = *(longlong ***)(*(longlong *)(param_1 + 0x18) + 0x20);
  uStack_498 = 3;
  auStack_4c0._0_8_ = auStack_4c0;
  auStack_4c0._8_8_ = auStack_4c0;
  pFStack_4b0 = (FILE *)0x0;
  uStack_4a8._0_4_ = 0;
  uStack_4a8._4_4_ = 0;
  uStack_4a0._0_4_ = 0;
  uStack_4a0._4_4_ = 0;
  fStack_6a8 = fVar50;
  FUN_180722e70(&ppuStack_568,pplStack_6b0 + 0x8153);
  uVar23 = uStack_558 + 0x14;
  if (uVar23 != 0) {
    uVar33 = uStack_558 + 0x15;
    if (pcStack_560 == (char *)0x0) {
      if ((int)uVar33 < 0x10) {
        uVar33 = 0x10;
      }
      pcStack_560 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar33,0x13);
      *pcStack_560 = '\0';
    }
    else {
      if (uVar33 <= uStack_550) goto LAB_1803e2008;
      pFStack_768 = (FILE *)CONCAT71(pFStack_768._1_7_,0x13);
      pFVar20 = (FILE *)0x0;
      pcStack_560 = (char *)crash_handle_exception(DAT_180d9d9a8,pcStack_560,uVar33,0x10);
    }
    uStack_550 = FUN_18074b310(pcStack_560);
  }
LAB_1803e2008:
  uVar16 = s__river_triangles_bin_180b05930._8_8_;
  pcVar19 = pcStack_560 + uStack_558;
  *(undefined8 *)pcVar19 = s__river_triangles_bin_180b05930._0_8_;
  *(undefined8 *)(pcVar19 + 8) = uVar16;
  *(undefined4 *)(pcVar19 + 0x10) = s__river_triangles_bin_180b05930._16_4_;
  pcVar19[0x14] = s__river_triangles_bin_180b05930[0x14];
  uStack_558 = uVar23;
  cVar6 = FUN_18071fdd0(&ppuStack_568);
  fVar46 = DAT_180b26c6c;
  piVar15 = piVar28;
  piVar35 = piVar28;
  if (cVar6 == '\0') {
    FUN_1803e4c90(param_1 + 0xb8,0);
  }
  else {
    uStack_370._0_4_ = 0;
    uStack_370._4_4_ = 0;
    pFStack_368 = (FILE *)0x0;
    pcVar19 = "";
    if (pcStack_560 != (char *)0x0) {
      pcVar19 = pcStack_560;
    }
    FUN_180729d70(&uStack_370,pcVar19,&DAT_180ae4190);
    pFVar27 = pFStack_368;
    pFVar20 = pFStack_368;
    fread(&fStack_74c,4,1,pFStack_368);
    plStack_5a0 = (longlong *)(param_1 + 0xb8);
    FUN_1803e4c90(plStack_5a0,fStack_74c);
    plVar17 = plStack_5a0;
    plStack_598 = (longlong *)pplStack_6b0[0x1329a][4];
    fVar48 = plStack_598._0_4_ / (float)*(ushort *)(*(longlong *)(param_1 + 0x78) + 0x32c);
    if (fStack_74c != 0.0) {
      uVar26 = 0;
      uVar34 = uVar26;
      do {
        fread(auStack_738,4,1,pFVar27);
        fread(&fStack_6c0,4,1,pFVar27);
        fread(auStack_4e8,4,1,pFVar27);
        fread(&uStack_4ec,4,1,pFVar27);
        fread(&uStack_4f0,4,1,pFVar27);
        fread(&fStack_698,4,1,pFVar27);
        lVar14 = *plVar17;
        *(float *)(uVar26 + lVar14) = (float)auStack_738[0];
        *(float *)(uVar26 + 4 + lVar14) = (float)(uint)fStack_6c0;
        *(float *)(uVar26 + 8 + lVar14) = (float)auStack_4e8[0];
        *(float *)(uVar26 + 0xc + lVar14) = (float)uStack_4ec;
        *(float *)(uVar26 + 0x10 + lVar14) = (float)uStack_4f0;
        *(float *)(uVar26 + 0x14 + lVar14) = (float)(uint)fStack_698;
        fread(&fStack_748,4,1,pFVar27);
        lVar14 = uVar26 + lVar14;
        uVar30 = (ulonglong)(uint)fStack_748;
        pFVar20 = *(FILE **)(lVar14 + 0x18);
        uVar4 = (*(longlong *)(lVar14 + 0x20) - (longlong)pFVar20) / 0x18;
        if (uVar4 < uVar30) {
          FUN_1803e4de0(lVar14 + 0x18,uVar30 - uVar4);
        }
        else {
          *(char ***)(lVar14 + 0x20) = &pFVar20->_ptr + uVar30 * 3;
        }
        fStack_4e0 = (*(float *)(uVar26 + *plVar17) + fVar46) * fVar48;
        fStack_4dc = (*(float *)(uVar26 + 4 + *plVar17) + fVar46) * fVar48;
        plVar12 = pplStack_6b0[0x57e];
        if ((char)plVar12[0xd] == '\0') {
          auStack_578 = (undefined1  [8])0x0;
          pFVar20 = (FILE *)auStack_578;
          lVar25 = FUN_1804315c0(plVar12,&fStack_4e0,&iStack_488,pFVar20);
          fVar38 = (float)(**(code **)(**(longlong **)(lVar25 + 0x68) + 8))
                                    (*(longlong **)(lVar25 + 0x68),
                                     (float)iStack_484 + (float)auStack_578._4_4_,
                                     (float)iStack_488 + (float)auStack_578._0_4_);
        }
        else {
          fVar38 = (float)(**(code **)(*(longlong *)plVar12[10] + 8))
                                    ((longlong *)plVar12[10],
                                     (fStack_4dc / *(float *)(plVar12 + 0xb)) *
                                     (float)(int)plVar12[0xc],
                                     (fStack_4e0 / *(float *)(plVar12 + 0xb)) *
                                     (float)(int)plVar12[0xc]);
          fVar38 = fVar38 + *(float *)((longlong)plVar12 + 0x5c);
        }
        fStack_4d0 = (*(float *)(uVar26 + 8 + *plVar17) + fVar46) * fVar48;
        fStack_4cc = (*(float *)(uVar26 + 0xc + *plVar17) + fVar46) * fVar48;
        plVar12 = pplStack_6b0[0x57e];
        fStack_4d8 = fVar38;
        if ((char)plVar12[0xd] == '\0') {
          auStack_570 = (undefined1  [8])0x0;
          pFVar20 = (FILE *)auStack_570;
          lVar25 = FUN_1804315c0(plVar12,&fStack_4d0,&fStack_5d8,pFVar20);
          fVar39 = (float)(**(code **)(**(longlong **)(lVar25 + 0x68) + 8))
                                    (*(longlong **)(lVar25 + 0x68),
                                     (float)(int)fStack_5d4 + (float)auStack_570._4_4_,
                                     (float)(int)fStack_5d8 + (float)auStack_570._0_4_);
        }
        else {
          fVar39 = (float)(**(code **)(*(longlong *)plVar12[10] + 8))
                                    ((longlong *)plVar12[10],
                                     (fStack_4cc / *(float *)(plVar12 + 0xb)) *
                                     (float)(int)plVar12[0xc],
                                     (fStack_4d0 / *(float *)(plVar12 + 0xb)) *
                                     (float)(int)plVar12[0xc]);
          fVar39 = fVar39 + *(float *)((longlong)plVar12 + 0x5c);
        }
        fVar44 = (*(float *)(uVar26 + 0x10 + *plVar17) + fVar46) * fVar48;
        fVar42 = (*(float *)(uVar26 + 0x14 + *plVar17) + fVar46) * fVar48;
        uStack_618 = (longlong *)CONCAT44(fVar42,fVar44);
        plVar12 = pplStack_6b0[0x57e];
        fStack_4c8 = fVar39;
        if ((char)plVar12[0xd] == '\0') {
          auStack_5b8 = (undefined1  [8])0x0;
          pFVar20 = (FILE *)auStack_5b8;
          lVar25 = FUN_1804315c0(plVar12,&uStack_618,&fStack_600,pFVar20);
          fVar42 = (float)(**(code **)(**(longlong **)(lVar25 + 0x68) + 8))
                                    (*(longlong **)(lVar25 + 0x68),
                                     (float)(int)fStack_5fc + (float)auStack_5b8._4_4_,
                                     (float)(int)fStack_600 + (float)auStack_5b8._0_4_);
        }
        else {
          fVar42 = (float)(**(code **)(*(longlong *)plVar12[10] + 8))
                                    ((longlong *)plVar12[10],
                                     (fVar42 / *(float *)(plVar12 + 0xb)) * (float)(int)plVar12[0xc]
                                     ,(fVar44 / *(float *)(plVar12 + 0xb)) *
                                      (float)(int)plVar12[0xc]);
          fVar42 = fVar42 + *(float *)((longlong)plVar12 + 0x5c);
        }
        uStack_610 = (longlong ***)CONCAT44(uStack_610._4_4_,fVar42);
        fVar44 = 0.0;
        if (fStack_748 != 0.0) {
          lVar25 = 0;
          do {
            fread(&fStack_6a0,4,1,pFVar27);
            fread(&fStack_6bc,4,1,pFVar27);
            *(float *)(lVar25 + *(longlong *)(lVar14 + 0x18)) = (float)(uint)fStack_6a0;
            *(float *)(*(longlong *)(lVar14 + 0x18) + 4 + lVar25) = (float)(uint)fStack_6bc;
            fread(&fStack_73c,4,1,pFVar27);
            fread(&fStack_750,4,1,pFVar27);
            fread(&fStack_740,4,1,pFVar27);
            *(float *)(lVar25 + 8 + *(longlong *)(lVar14 + 0x18)) = fStack_73c;
            *(float *)(lVar25 + 0xc + *(longlong *)(lVar14 + 0x18)) = fStack_750;
            *(float *)(*(longlong *)(lVar14 + 0x18) + 0x10 + lVar25) = fStack_740;
            fVar45 = fVar39 * fStack_750;
            fVar40 = fVar38 * fStack_73c;
            fVar43 = fVar42 * fStack_740;
            pFVar31 = (FILE *)(*(longlong *)(lVar14 + 0x18) + lVar25);
            pFVar11 = (FILE *)auStack_4c0;
            if (pFStack_4b0 != (FILE *)0x0) {
              pFVar20 = pFStack_4b0;
              do {
                if (((float)pFVar20->_charbuf < *(float *)&pFVar31->_ptr) ||
                   (((float)pFVar20->_charbuf == *(float *)&pFVar31->_ptr &&
                    (fVar47 = *(float *)((longlong)&pFVar31->_ptr + 4),
                    (float)pFVar20->_bufsiz <= fVar47 && fVar47 != (float)pFVar20->_bufsiz)))) {
                  bVar37 = true;
                  pFVar21 = (FILE *)pFVar20->_ptr;
                }
                else {
                  bVar37 = false;
                  pFVar21 = *(FILE **)&pFVar20->_cnt;
                }
                if (bVar37) {
                  pFVar20 = pFVar11;
                }
                pFVar11 = pFVar20;
                pFVar20 = pFVar21;
              } while (pFVar21 != (FILE *)0x0);
            }
            if (pFVar11 == (FILE *)auStack_4c0) {
LAB_1803e2688:
              pFVar20 = pFVar11;
              pFStack_768 = pFVar31;
              plVar12 = (longlong *)FUN_1803e5240(auStack_4c0,&uStack_718);
              pFVar11 = (FILE *)*plVar12;
            }
            else if ((*(float *)&pFVar31->_ptr < (float)pFVar11->_charbuf) ||
                    ((pFVar20 = pFVar31, *(float *)&pFVar31->_ptr == (float)pFVar11->_charbuf &&
                     (pfVar1 = (float *)((longlong)&pFVar31->_ptr + 4),
                     *pfVar1 <= (float)pFVar11->_bufsiz && (float)pFVar11->_bufsiz != *pfVar1))))
            goto LAB_1803e2688;
            *(float *)&pFVar11->_tmpfname = fVar45 + fVar40 + fVar43;
            fVar44 = (float)((int)fVar44 + 1);
            lVar25 = lVar25 + 0x18;
          } while ((uint)fVar44 < (uint)fStack_748);
        }
        fVar38 = (float)((int)uVar34 + 1);
        uVar34 = (ulonglong)(uint)fVar38;
        uVar26 = uVar26 + 0x38;
      } while ((uint)fVar38 < (uint)fStack_74c);
      piVar28 = (int *)(ulonglong)uStack_524;
      piVar35 = (int *)(ulonglong)uStack_528;
      piVar15 = piStack_520;
      param_1 = pcStack_590;
    }
    if (pFVar27 != (FILE *)0x0) {
      fclose(pFVar27);
      pFStack_368 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      piVar28 = (int *)(ulonglong)uStack_524;
      piVar15 = piStack_520;
      piVar35 = (int *)(ulonglong)uStack_528;
    }
  }
  pcVar19 = (char *)0x0;
  ppuStack_568 = rglVarString::vftable;
  if (pcStack_560 != (char *)0x0) {
    FUN_18074b280();
  }
  pplVar3 = pplStack_6b0;
  uStack_550 = 0;
  ppuStack_568 = rglString_base::vftable;
  pcStack_560 = pcVar19;
  if (param_1[0xa0] != '\0') {
    pplStack_5f0 = pplStack_6b0;
    plVar17 = pplStack_6b0[0x13224];
    auStack_738[0] = uStack_550;
    if ((longlong)pplStack_6b0[0x13225] - (longlong)plVar17 >> 3 != 0) {
      pFVar11 = (FILE *)0x0;
      pFVar27 = pFVar11;
      uVar23 = uStack_744;
      do {
        lVar14 = *(longlong *)((longlong)&pFVar27->_ptr + (longlong)plVar17);
        ppuStack_1b8 = rglConstString<32>::vftable;
        pcStack_1b0 = acStack_1a0;
        acStack_1a0[0] = '\0';
        iStack_1a8 = 10;
        strcpy_s(acStack_1a0,0x20,"water_body");
        uStack_744 = uVar23 | 1;
        uVar34 = *(longlong *)(lVar14 + 0x220) - *(longlong *)(lVar14 + 0x218) >> 3;
        pFVar31 = pFVar11;
        pFVar21 = pFVar11;
        if (uVar34 != 0) {
          do {
            lVar25 = *(longlong *)
                      (*(longlong *)((longlong)&pFVar31->_ptr + *(longlong *)(lVar14 + 0x218)) +
                      0x10);
            iVar7 = *(int *)(lVar25 + 0x18);
            iVar22 = iStack_1a8;
            if (iVar7 == iStack_1a8) {
              if (iVar7 != 0) {
                pbVar13 = *(byte **)(lVar25 + 0x10);
                lVar25 = (longlong)pcStack_1b0 - (longlong)pbVar13;
                do {
                  pbVar2 = pbVar13 + lVar25;
                  iVar22 = (uint)*pbVar13 - (uint)*pbVar2;
                  if (iVar22 != 0) break;
                  pbVar13 = pbVar13 + 1;
                } while (*pbVar2 != 0);
              }
LAB_1803e289e:
              pFVar20 = pFVar31;
              if (iVar22 == 0) goto LAB_1803e28c2;
            }
            else if (iVar7 == 0) goto LAB_1803e289e;
            uVar33 = (int)pFVar21 + 1;
            pFVar20 = (FILE *)&pFVar31->_cnt;
            pFVar31 = pFVar20;
            pFVar21 = (FILE *)(ulonglong)uVar33;
          } while ((ulonglong)(longlong)(int)uVar33 < uVar34);
        }
        cVar6 = FUN_18034bca0(lVar14,"snapped_water_body");
        bVar37 = false;
        if (cVar6 != '\0') {
LAB_1803e28c2:
          bVar37 = true;
        }
        uVar23 = uVar23 & 0xfffffffe;
        ppuStack_1b8 = rglString_base::vftable;
        uStack_744 = uVar23;
        if (bVar37) {
          pFVar31 = pFVar11;
          if (*(longlong *)(lVar14 + 0xf8) - (longlong)*(undefined8 **)(lVar14 + 0xf0) >> 3 != 0) {
            pFVar31 = (FILE *)(**(code **)(*(longlong *)**(undefined8 **)(lVar14 + 0xf0) + 0x188))()
            ;
          }
          if (pFVar31 != (FILE *)0x0) {
            fStack_4d0 = *(float *)(lVar14 + 0x70);
            fStack_5c8 = *(float *)(lVar14 + 0x74);
            fStack_588 = *(float *)(lVar14 + 0x78);
            uStack_4c4 = *(undefined4 *)(lVar14 + 0x7c);
            fStack_4e0 = *(float *)(lVar14 + 0x80);
            fVar48 = *(float *)(lVar14 + 0x84);
            fStack_4d8 = *(float *)(lVar14 + 0x88);
            uStack_4d4 = *(undefined4 *)(lVar14 + 0x8c);
            fStack_5e8 = *(float *)(lVar14 + 0x90);
            fVar38 = *(float *)(lVar14 + 0x94);
            fVar39 = *(float *)(lVar14 + 0x98);
            uStack_5dc = *(undefined4 *)(lVar14 + 0x9c);
            fVar42 = *(float *)(lVar14 + 0xa0);
            fVar44 = *(float *)(lVar14 + 0xa4);
            uStack_648 = *(undefined8 *)(lVar14 + 0xa0);
            fVar40 = *(float *)(lVar14 + 0xa8);
            uStack_640 = *(undefined8 *)(lVar14 + 0xa8);
            fVar49 = (float)pFVar31[0xd]._cnt;
            fVar50 = *(float *)((longlong)&pFVar31[0xd]._ptr + 4);
            uStack_618 = (longlong *)CONCAT44(fStack_4d8,fStack_4d8);
            uStack_610 = (longlong ***)CONCAT44(fStack_4d8,fStack_4d8);
            fVar46 = *(float *)&pFVar31[0xd].field_0xc;
            fVar47 = fVar39 * fVar46;
            fStack_6c0 = fVar50 * fStack_588 + fVar49 * fStack_4d8 + fVar47 + fVar40;
            fVar45 = fVar38 * fVar46;
            fStack_758 = fVar50 * fStack_5c8 + fVar49 * fVar48 + fVar45 + fVar44;
            fVar46 = fStack_5e8 * fVar46;
            fStack_6bc = fVar50 * fStack_4d0 + fVar49 * fStack_4e0 + fVar46 + fVar42;
            uStack_474 = 0x7f7fffff;
            fVar43 = (*(float *)((longlong)&pFVar31[0xd]._base + 4) - fVar50) + fVar50;
            fStack_754 = fVar49 * fStack_4d8 + fVar43 * fStack_588 + fVar47 + fVar40;
            fStack_74c = fVar49 * fVar48 + fVar43 * fStack_5c8 + fVar45 + fVar44;
            fStack_748 = fVar49 * fStack_4e0 + fVar43 * fStack_4d0 + fVar46 + fVar42;
            uStack_464 = 0x7f7fffff;
            fVar49 = ((float)pFVar31[0xd]._flag - fVar49) + fVar49;
            fStack_458 = fVar49 * fStack_4d8 + fVar43 * fStack_588 + fVar47 + fVar40;
            fStack_45c = fVar49 * fVar48 + fVar43 * fStack_5c8 + fVar45 + fVar44;
            fStack_460 = fVar49 * fStack_4e0 + fVar43 * fStack_4d0 + fVar46 + fVar42;
            uStack_454 = 0x7f7fffff;
            fStack_740 = fVar50 * fStack_588 + fVar49 * fStack_4d8 + fVar47 + fVar40;
            fStack_73c = fVar50 * fStack_5c8 + fVar49 * fVar48 + fVar45 + fVar44;
            fStack_750 = fVar50 * fStack_4d0 + fVar49 * fStack_4e0 + fVar46 + fVar42;
            uStack_444 = 0x7f7fffff;
            lStack_440 = 0;
            lStack_438 = 0;
            uStack_430 = 0;
            uStack_428 = 3;
            fStack_5e4 = fVar38;
            fStack_5e0 = fVar39;
            fStack_5c4 = fStack_5c8;
            fStack_5c0 = fStack_5c8;
            fStack_5bc = fStack_5c8;
            fStack_584 = fStack_588;
            fStack_580 = fStack_588;
            fStack_57c = fStack_588;
            fStack_4dc = fVar48;
            fStack_4cc = fStack_5c8;
            fStack_4c8 = fStack_588;
            fStack_480 = fStack_6bc;
            fStack_47c = fStack_758;
            fStack_478 = fStack_6c0;
            fStack_470 = fStack_748;
            fStack_46c = fStack_74c;
            fStack_468 = fStack_754;
            fStack_450 = fStack_750;
            fStack_44c = fStack_73c;
            fStack_448 = fStack_740;
            vector_push_back(&lStack_440,&fStack_480);
            vector_push_back(&lStack_440,&fStack_470);
            vector_push_back(&lStack_440,&fStack_460);
            vector_push_back(&lStack_440,&fStack_450);
            lVar14 = lStack_440;
            uStack_718 = &plStack_148;
            pplStack_5f0 = &plStack_148;
            plStack_148 = (longlong *)0x0;
            uStack_140 = 0;
            uStack_138 = 0;
            uStack_130 = 3;
            uStack_118 = 0;
            uStack_110 = 0;
            uStack_108 = 0;
            lVar25 = lStack_438 - lStack_440;
            FUN_18073ccb0(lStack_440);
            pFVar20 = (FILE *)CONCAT71((int7)((ulonglong)pFVar20 >> 8),1);
            FUN_18073b930(&plStack_148,&lStack_440,lVar25 >> 3 & 0xffffffff,pFVar20);
            uVar34 = uStack_3e8;
            fVar49 = *(float *)&pFVar31[0xd]._tmpfname;
            fVar50 = (float)pFVar31[0xd]._bufsiz;
            fVar46 = *(float *)((longlong)&pFVar31[0xd]._tmpfname + 4);
            fStack_630 = fStack_588 * fVar50 + (float)uStack_618 * fVar49 + fVar39 * fVar46 + fVar40
            ;
            fStack_634 = fStack_5c8 * fVar50 + fVar48 * fVar49 + fVar38 * fVar46 + fVar44;
            fStack_638 = fStack_4d0 * fVar50 + fStack_4e0 * fVar49 + fStack_5e8 * fVar46 + fVar42;
            uStack_62c = 0x7f7fffff;
            uStack_f4 = 0x7f7fffff;
            fVar44 = fStack_754 - fStack_6c0;
            fVar39 = fStack_74c - fStack_758;
            fVar40 = fStack_748 - fStack_6bc;
            fVar49 = fVar44 * fVar44 + fVar40 * fVar40 + fVar39 * fVar39;
            auVar41 = rsqrtss(ZEXT416((uint)fVar49),ZEXT416((uint)fVar49));
            fVar50 = auVar41._0_4_;
            fVar38 = _DAT_180b27fa0 * fVar50 * (_DAT_180b28510 - fVar49 * fVar50 * fVar50);
            fVar43 = fStack_740 - fStack_6c0;
            fVar42 = fStack_73c - fStack_758;
            fVar46 = fStack_750 - fStack_6bc;
            fVar49 = fVar43 * fVar43 + fVar42 * fVar42 + fVar46 * fVar46;
            auVar41 = rsqrtss(ZEXT416((uint)fVar49),ZEXT416((uint)fVar49));
            fVar50 = auVar41._0_4_;
            fVar49 = _DAT_180b27fa0 * fVar50 * (_DAT_180b28510 - fVar49 * fVar50 * fVar50);
            fVar48 = fVar40 * fVar38 * fVar49 * fVar42 - fVar38 * fVar39 * fVar46 * fVar49;
            fVar46 = fVar38 * fVar44 * fVar46 * fVar49 - fVar40 * fVar38 * fVar49 * fVar43;
            fVar38 = fVar38 * fVar39 * fVar49 * fVar43 - fVar38 * fVar44 * fVar49 * fVar42;
            fVar49 = fVar48 * fVar48 + fVar46 * fVar46 + fVar38 * fVar38;
            auVar41 = rsqrtss(ZEXT416((uint)fVar49),ZEXT416((uint)fVar49));
            fVar50 = auVar41._0_4_;
            fVar49 = _DAT_180b27fa0 * fVar50 * (_DAT_180b28510 - fVar49 * fVar50 * fVar50);
            auStack_628._4_4_ = fVar46 * fVar49;
            auStack_628._0_4_ = fVar38 * fVar49;
            auStack_628._8_4_ = fVar48 * fVar49;
            auStack_628._12_4_ = 0x7f7fffff;
            fStack_100 = fStack_638;
            fStack_fc = fStack_634;
            fStack_f8 = fStack_630;
            auStack_f0 = auStack_628;
            if (uStack_3e8 < uStack_3e0) {
              uStack_718 = (longlong **)uStack_3e8;
              uStack_3e8 = uStack_3e8 + 0x68;
              FUN_18073adc0(uVar34);
              auVar41._4_4_ = fStack_fc;
              auVar41._0_4_ = fStack_100;
              auVar41._8_4_ = fStack_f8;
              auVar41._12_4_ = uStack_f4;
              *(undefined1 (*) [16])(uVar34 + 0x48) = auVar41;
              *(undefined1 (*) [16])(uVar34 + 0x58) = auStack_f0;
            }
            else {
              FUN_1803e5430(&uStack_3f0,&plStack_148);
            }
            uStack_718 = &plStack_148;
            if (plStack_148 != (longlong *)0x0) {
              FUN_18074b280();
            }
            if (lVar14 != 0) {
              FUN_18074b280(lVar14);
            }
          }
        }
        auStack_738[0] = auStack_738[0] + 1;
        pFVar27 = (FILE *)&pFVar27->_cnt;
        plVar17 = pplVar3[0x13224];
      } while ((ulonglong)(longlong)(int)auStack_738[0] <
               (ulonglong)((longlong)pplVar3[0x13225] - (longlong)plVar17 >> 3));
      piVar28 = (int *)(ulonglong)uStack_524;
      piVar35 = (int *)(ulonglong)uStack_528;
      piVar15 = piStack_520;
      param_1 = pcStack_590;
      fVar50 = fStack_6a8;
      fVar46 = DAT_180b26c6c;
      fVar49 = DAT_180b26e1c;
    }
  }
  fVar48 = DAT_180b26978;
  fStack_750 = 0.0;
  iVar7 = uStack_608 - 1;
  if (0 < iVar7) {
    do {
      iVar22 = 0;
      fVar38 = fStack_750;
      if (0 < iVar7) {
        fVar39 = (float)(int)fStack_750;
        fStack_5fc = fVar50 * (fVar39 + fVar46);
        _Src = piVar15;
        do {
          fStack_600 = fVar50 * ((float)iVar22 + fVar46);
          pFStack_768 = (FILE *)CONCAT44(pFStack_768._4_4_,1);
          pFVar20 = (FILE *)0x0;
          lVar14 = image_bc6_pixel_accessor(&lStack_298,auStack_2a8,CONCAT44(fStack_5fc,fStack_600),0);
          fVar42 = *(float *)(lVar14 + 8);
          iVar7 = *(int *)(param_1 + 0x9c);
          iVar29 = -iVar7;
          if (iVar29 <= iVar7) {
            do {
              iVar24 = -iVar7;
              if (iVar24 == iVar7 || SBORROW4(iVar24,iVar7) != iVar7 * -2 < 0) {
                do {
                  if ((iVar24 != 0) || (iVar29 != 0)) {
                    fStack_5d4 = ((float)iVar29 + fVar39 + fVar46) * fVar50;
                    fStack_5d8 = ((float)iVar24 + (float)iVar22 + fVar46) * fVar50;
                    pFStack_768 = (FILE *)CONCAT44(pFStack_768._4_4_,1);
                    pFVar20 = (FILE *)0x0;
                    lVar14 = image_bc6_pixel_accessor(&lStack_298,auStack_2b8,CONCAT44(fStack_5d4,fStack_5d8),0
                                          );
                    fVar42 = fVar42 + *(float *)(lVar14 + 8);
                  }
                  iVar24 = iVar24 + 1;
                  iVar7 = *(int *)(param_1 + 0x9c);
                } while (iVar24 <= iVar7);
              }
              iVar29 = iVar29 + 1;
              fVar38 = fStack_750;
            } while (iVar29 <= iVar7);
          }
          piVar15 = _Src;
          if (fVar48 < fVar42) {
            uStack_5f8 = CONCAT44(fVar38,iVar22);
            iVar7 = (int)piVar28;
            iVar29 = (int)piVar35;
            piVar35 = piStack_520;
            if (iVar7 <= iVar29) {
              if (iVar7 < 2) {
                piVar28 = (int *)&DAT_00000008;
                uStack_524 = 8;
              }
              else {
                uStack_524 = iVar7 + (iVar7 >> 1);
                piVar28 = (int *)(ulonglong)uStack_524;
                if ((int)uStack_524 < 1) {
                  if (_Src != (int *)0x0) {
                    FUN_18074b280(_Src);
                  }
                  piVar15 = (int *)0x0;
                  piStack_520 = (int *)0x0;
                  piVar35 = piStack_520;
                  goto LAB_1803e3299;
                }
              }
              piVar15 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uStack_524 << 3,3);
              piVar35 = piVar15;
              fVar38 = fStack_750;
              if (_Src != (int *)0x0) {
                memcpy(piVar15,_Src,(longlong)iVar29 << 3);
                FUN_18074b280(_Src);
                fVar38 = fStack_750;
              }
            }
LAB_1803e3299:
            piStack_520 = piVar35;
            *(undefined8 *)(piVar15 + (longlong)iVar29 * 2) = uStack_5f8;
            uStack_528 = iVar29 + 1;
            piVar35 = (int *)(ulonglong)uStack_528;
          }
          iVar22 = iVar22 + 1;
          iVar7 = uStack_608 - 1;
          _Src = piVar15;
        } while (iVar22 < iVar7);
      }
      fStack_750 = (float)((int)fVar38 + 1);
    } while ((int)fStack_750 < iVar7);
  }
  pFStack_768 = (FILE *)((ulonglong)pFStack_768 & 0xffffffffffffff00);
  uVar32 = (undefined7)((ulonglong)pFVar20 >> 8);
  FUN_180345110(*(undefined8 *)(param_1 + 0x18),1,0);
  iVar7 = (int)piVar35;
  pFVar20 = pFStack_4b0;
  if (iVar7 != 0) {
    uVar16 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,CONCAT71(uVar32,0x16));
    plVar17 = (longlong *)FUN_1802b58b0(uVar16);
    plStack_5a0 = plVar17;
    if (plVar17 != (longlong *)0x0) {
      (**(code **)(*plVar17 + 0x28))(plVar17);
    }
    (**(code **)(plVar17[0x3e] + 0x10))(plVar17 + 0x3e,"tri_meta_mesh");
    uVar16 = *(undefined8 *)(param_1 + 0x18);
    uStack_718 = &plStack_5b0;
    plStack_5b0 = plVar17;
    (**(code **)(*plVar17 + 0x28))(plVar17);
    pplStack_5f0 = &plStack_5b0;
    FUN_180349940(uVar16,plStack_5b0,1);
    if (plStack_5b0 != (longlong *)0x0) {
      (**(code **)(*plStack_5b0 + 0x38))();
    }
    (**(code **)(*plVar17 + 0xe8))(plVar17);
    uVar16 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    plVar12 = (longlong *)mesh_construct(uVar16,1);
    plStack_490 = plVar12;
    if (plVar12 != (longlong *)0x0) {
      (**(code **)(*plVar12 + 0x28))(plVar12);
    }
    (**(code **)(plVar12[2] + 0x10))(plVar12 + 2,"tri_mesh");
    if (*(longlong *)(param_1 + 0x90) == 0) {
      ppuStack_180 = rglConstString<32>::vftable;
      pcStack_178 = acStack_168;
      acStack_168[0] = '\0';
      uStack_170 = 0x12;
      strcpy_s(acStack_168,0x20,"worldmap_river_mat");
      uVar16 = resource_find_material_warn(DAT_180d91db8,&uStack_688,&ppuStack_180,1);
      mesh_set_material(plVar12,uVar16);
      if (uStack_688 != (longlong *)0x0) {
        (**(code **)(*uStack_688 + 0x38))();
      }
      ppuStack_180 = rglString_base::vftable;
    }
    else {
      material_copy(*(longlong *)(param_1 + 0x90),&plStack_5a8);
      plVar5 = plStack_5a8;
      plVar18 = *(longlong **)(param_1 + 0x80);
      if (plVar18 != (longlong *)0x0) {
        plStack_3c0 = plVar18;
        (**(code **)(*plVar18 + 0x28))(plVar18);
      }
      plStack_3c0 = (longlong *)plVar5[0x1e];
      plVar5[0x1e] = (longlong)plVar18;
      if (plStack_3c0 != (longlong *)0x0) {
        (**(code **)(*plStack_3c0 + 0x38))();
      }
      material_setup_shader(plVar5);
      plVar5 = plStack_5a8;
      plVar18 = *(longlong **)(param_1 + 0x78);
      if (plVar18 != (longlong *)0x0) {
        uStack_668 = plVar18;
        (**(code **)(*plVar18 + 0x28))(plVar18);
      }
      uStack_668 = (longlong *)plVar5[0x1f];
      plVar5[0x1f] = (longlong)plVar18;
      if (uStack_668 != (longlong *)0x0) {
        (**(code **)(*uStack_668 + 0x38))();
      }
      material_setup_shader(plVar5);
      mesh_set_material(plVar12,&plStack_5a8);
      if (plStack_5a8 != (longlong *)0x0) {
        (**(code **)(*plStack_5a8 + 0x38))();
      }
    }
    plStack_6f8 = (longlong *)0x0;
    uStack_688 = (longlong *)pplStack_6b0[0x1329a][4];
    uStack_4f4 = (undefined4)uStack_688;
    uStack_4f8 = (undefined4)plVar12[0x57];
    puStack_420 = &uStack_4f4;
    puStack_418 = &uStack_4f8;
    ppplStack_410 = &pplStack_6b0;
    puStack_400 = &uStack_3f0;
    puStack_3f8 = auStack_4c0;
    uStack_5f8 = *(undefined8 *)
                  (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x994d0) +
                  0x20);
    uStack_718 = (longlong **)auStack_6e8;
    auStack_6e8[0] = 0;
    plStack_6f0 = plStack_6f8;
    plStack_6e0 = plStack_6f8;
    plStack_6d0 = plStack_6f8;
    uStack_658 = plVar12;
    pcStack_408 = param_1;
    (**(code **)(*plVar12 + 0x28))(plVar12);
    uStack_658 = plStack_6f8;
    plVar18 = plVar12;
    if (plStack_6f8 != (longlong *)0x0) {
      lVar14 = *plStack_6f8;
      plStack_6f8 = plVar12;
      (**(code **)(lVar14 + 0x38))();
      plVar18 = plStack_6f8;
    }
    plStack_6f8 = plVar18;
    uStack_6d8 = 0;
    plStack_6e0 = plVar12;
    mesh_wait_static_edit_operation(auStack_6e8);
    plVar18 = plStack_6d0;
    plStack_500 = plStack_6d0;
    if (plStack_6d0 != (longlong *)0x0) {
      (**(code **)(*plStack_6d0 + 0x28))(plStack_6d0);
    }
    plVar5 = plStack_6f0;
    plStack_500 = plStack_6f0;
    plStack_6f0 = plVar18;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
    uStack_6c8 = 0;
    cStack_6c6 = '\0';
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20);
    pcVar19 = (char *)0x0;
    ppuStack_548 = rglVarString::vftable;
    uStack_530 = 0;
    pcStack_540 = (char *)0x0;
    uStack_538 = 0;
    if (*(int *)(lVar14 + 0x2ac0) == 0) {
LAB_1803e3770:
      uVar8 = 0;
      if (*(longlong *)(lVar14 + 0x2ab8) != 0) {
        uStack_538 = 0;
        if (pcVar19 != (char *)0x0) {
          *pcVar19 = '\0';
        }
        goto LAB_1803e3788;
      }
    }
    else {
      iVar22 = *(int *)(lVar14 + 0x2ac0) + 1;
      if (iVar22 < 0x10) {
        iVar22 = 0x10;
      }
      pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar22,0x13);
      *pcVar19 = '\0';
      pcStack_540 = pcVar19;
      uVar8 = FUN_18074b310(pcVar19);
      uStack_530 = CONCAT44(uStack_530._4_4_,uVar8);
      if (*(int *)(lVar14 + 0x2ac0) == 0) goto LAB_1803e3770;
      memcpy(pcVar19,*(void **)(lVar14 + 0x2ab8),(ulonglong)(*(int *)(lVar14 + 0x2ac0) + 1));
      uStack_538 = *(undefined4 *)(lVar14 + 0x2ac0);
      uVar8 = *(undefined4 *)(lVar14 + 0x2acc);
LAB_1803e3788:
      uStack_530 = CONCAT44(uVar8,(undefined4)uStack_530);
    }
    uStack_744 = uStack_744 | 2;
    pcVar36 = pcVar19;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = "";
      pcVar36 = (char *)0x0;
    }
    if (pcVar19 == (char *)0x0) {
      bVar37 = true;
    }
    else {
      pcVar19 = "";
      if (pcVar36 != (char *)0x0) {
        pcVar19 = pcVar36;
      }
      pcVar19 = strstr(pcVar19,"SandBox");
      bVar37 = pcVar19 == (char *)0x0;
    }
    uStack_744 = uStack_744 & 0xfffffffd;
    ppuStack_548 = rglVarString::vftable;
    if (pcVar36 != (char *)0x0) {
      FUN_18074b280();
    }
    fVar48 = DAT_180b26f2c;
    lVar14 = 0;
    pcStack_540 = (char *)0x0;
    uStack_530 = uStack_530 & 0xffffffff00000000;
    ppuStack_548 = rglString_base::vftable;
    if (0 < iVar7) {
      fVar38 = (float)uStack_5f8;
      if (bVar37) {
        uStack_710 = 0;
        fStack_70c = 3.4028235e+38;
        uStack_650 = 0;
        fStack_64c = 3.4028235e+38;
        uStack_680 = 0;
        uStack_67c = 0x7f7fffff;
        uStack_660 = 0;
        uStack_65c = 0x7f7fffff;
        fVar39 = fVar49 / (float)uStack_5f8;
        fStack_758 = -NAN;
        auStack_628._8_8_ = _UNK_180b28738;
        auStack_628._0_8_ = _DAT_180b28730;
        fStack_754 = -NAN;
        uStack_648 = _DAT_180b28730;
        uStack_640 = _UNK_180b28738;
        piVar28 = piVar15;
        do {
          fVar44 = (float)*piVar28;
          fVar40 = (float)piVar28[1];
          fStack_5c4 = (fVar40 + fVar46) * fVar50;
          fStack_5e8 = (fVar44 + fVar46) * fVar50;
          fStack_638 = (fVar44 + fVar48) * fVar50;
          fStack_634 = (fVar40 + fVar48) * fVar50;
          fStack_584 = fStack_5c4 * fVar38;
          fStack_588 = fStack_5e8 * fVar38;
          uStack_718 = (longlong **)CONCAT44(fStack_584,fStack_588);
          fStack_580 = (float)uStack_710;
          fStack_57c = fStack_70c;
          fStack_5c4 = fStack_5c4 * fVar38;
          fStack_5c8 = fStack_638 * fVar38;
          uStack_658 = (longlong *)CONCAT44(fStack_5c4,fStack_5c8);
          fStack_5c0 = (float)uStack_650;
          fStack_5bc = fStack_64c;
          fStack_5e4 = fStack_634 * fVar38;
          fStack_5e8 = fStack_5e8 * fVar38;
          uStack_688 = (longlong *)CONCAT44(fStack_5e4,fStack_5e8);
          fStack_5e0 = (float)uStack_680;
          uStack_5dc = uStack_67c;
          fStack_634 = fStack_634 * fVar38;
          fStack_638 = fStack_638 * fVar38;
          uStack_668 = (longlong *)CONCAT44(fStack_634,fStack_638);
          fStack_630 = (float)uStack_660;
          uStack_62c = uStack_65c;
          fStack_6a8 = fVar44;
          fStack_6a4 = fVar40;
          fStack_580 = (float)FUN_1803e4540(&puStack_420,uStack_718,CONCAT44(fVar40,fVar44));
          fVar42 = fVar44 + fVar49;
          fStack_6bc = fVar42;
          fStack_6b8 = fVar40;
          fStack_5c0 = (float)FUN_1803e4540(&puStack_420,uStack_658,CONCAT44(fVar40,fVar42));
          fVar40 = fVar40 + fVar49;
          fStack_6a0 = fVar44;
          fStack_69c = fVar40;
          fStack_5e0 = (float)FUN_1803e4540(&puStack_420,uStack_688,CONCAT44(fVar40,fVar44));
          fStack_698 = fVar42;
          fStack_694 = fVar40;
          fStack_630 = (float)FUN_1803e4540(&puStack_420,uStack_668,CONCAT44(fVar40,fVar42));
          uStack_700 = CONCAT44(fStack_584 * fVar39,fStack_588 * fVar39);
          uStack_728 = CONCAT44(fStack_5c4 * fVar39,fStack_5c8 * fVar39);
          uStack_730 = CONCAT44(fStack_5e4 * fVar39,fStack_5e8 * fVar39);
          uStack_708 = CONCAT44(fStack_634 * fVar39,fStack_638 * fVar39);
          uVar8 = FUN_1802716a0(&plStack_6f8,&fStack_588);
          uVar9 = FUN_1802716a0(&plStack_6f8,&fStack_5c8);
          uVar10 = FUN_1802716a0(&plStack_6f8,&fStack_5e8);
          pFStack_768 = (FILE *)auStack_628;
          uVar8 = FUN_180271780(&plStack_6f8,uVar8,&uStack_700,&fStack_758);
          pFStack_768 = (FILE *)auStack_628;
          uVar9 = FUN_180271780(&plStack_6f8,uVar9,&uStack_728,&fStack_758);
          pFStack_768 = (FILE *)auStack_628;
          uVar10 = FUN_180271780(&plStack_6f8,uVar10,&uStack_730,&fStack_758);
          FUN_180271ab0(&plStack_6f8,uVar8,uVar9,uVar10);
          uVar8 = FUN_1802716a0(&plStack_6f8,&fStack_5e8);
          uVar9 = FUN_1802716a0(&plStack_6f8,&fStack_5c8);
          uVar10 = FUN_1802716a0(&plStack_6f8,&fStack_638);
          pFStack_768 = (FILE *)&uStack_648;
          uVar8 = FUN_180271780(&plStack_6f8,uVar8,&uStack_730,&fStack_754);
          pFStack_768 = (FILE *)&uStack_648;
          uVar9 = FUN_180271780(&plStack_6f8,uVar9,&uStack_728,&fStack_754);
          pFStack_768 = (FILE *)&uStack_648;
          uVar10 = FUN_180271780(&plStack_6f8,uVar10,&uStack_708,&fStack_754);
          FUN_180271ab0(&plStack_6f8,uVar8,uVar9,uVar10);
          piVar28 = piVar28 + 2;
          piVar35 = (int *)((longlong)piVar35 + -1);
          plVar17 = plStack_5a0;
          plVar12 = plStack_490;
          param_1 = pcStack_590;
        } while (piVar35 != (int *)0x0);
      }
      else if (0 < iVar7) {
        uStack_710 = 0;
        fStack_70c = 3.4028235e+38;
        uStack_650 = 0;
        fStack_64c = 3.4028235e+38;
        uStack_680 = 0;
        uStack_67c = 0x7f7fffff;
        uStack_660 = 0;
        uStack_65c = 0x7f7fffff;
        fVar46 = fVar49 / (float)uStack_5f8;
        fStack_758 = -NAN;
        auStack_628._8_8_ = _UNK_180b28738;
        auStack_628._0_8_ = _DAT_180b28730;
        fStack_754 = -NAN;
        uStack_648 = _DAT_180b28730;
        uStack_640 = _UNK_180b28738;
        do {
          fVar44 = (float)piVar15[lVar14 * 2];
          fVar39 = (float)piVar15[lVar14 * 2 + 1];
          fVar42 = fVar44 + fVar49;
          fVar48 = fVar39 + fVar49;
          fStack_584 = fVar38 * fVar50 * fVar39;
          fStack_588 = fVar38 * fVar50 * fVar44;
          uStack_718 = (longlong **)CONCAT44(fStack_584,fStack_588);
          fStack_580 = (float)uStack_710;
          fStack_57c = fStack_70c;
          fStack_5c4 = fVar50 * fVar39 * fVar38;
          fStack_5c8 = fVar38 * fVar50 * fVar42;
          uStack_658 = (longlong *)CONCAT44(fStack_5c4,fStack_5c8);
          fStack_5c0 = (float)uStack_650;
          fStack_5bc = fStack_64c;
          fStack_5e4 = fVar38 * fVar50 * fVar48;
          fStack_5e8 = fVar50 * fVar44 * fVar38;
          uStack_688 = (longlong *)CONCAT44(fStack_5e4,fStack_5e8);
          fStack_5e0 = (float)uStack_680;
          uStack_5dc = uStack_67c;
          fStack_634 = fVar50 * fVar48 * fVar38;
          fStack_638 = fVar50 * fVar42 * fVar38;
          uStack_668 = (longlong *)CONCAT44(fStack_634,fStack_638);
          fStack_630 = (float)uStack_660;
          uStack_62c = uStack_65c;
          fStack_6a8 = fVar44;
          fStack_6a4 = fVar39;
          fStack_580 = (float)FUN_1803e4540(&puStack_420,uStack_718,CONCAT44(fVar39,fVar44));
          fStack_6bc = fVar42;
          fStack_6b8 = fVar39;
          fStack_5c0 = (float)FUN_1803e4540(&puStack_420,uStack_658,CONCAT44(fVar39,fVar42));
          fStack_6a0 = fVar44;
          fStack_69c = fVar48;
          fStack_5e0 = (float)FUN_1803e4540(&puStack_420,uStack_688,CONCAT44(fVar48,fVar44));
          fStack_698 = fVar42;
          fStack_694 = fVar48;
          fStack_630 = (float)FUN_1803e4540(&puStack_420,uStack_668,CONCAT44(fVar48,fVar42));
          uStack_700 = CONCAT44(fStack_584 * fVar46,fStack_588 * fVar46);
          uStack_728 = CONCAT44(fStack_5c4 * fVar46,fStack_5c8 * fVar46);
          uStack_730 = CONCAT44(fStack_5e4 * fVar46,fStack_5e8 * fVar46);
          uStack_708 = CONCAT44(fStack_634 * fVar46,fStack_638 * fVar46);
          uVar8 = FUN_1802716a0(&plStack_6f8,&fStack_588);
          uVar9 = FUN_1802716a0(&plStack_6f8,&fStack_5c8);
          uVar10 = FUN_1802716a0(&plStack_6f8,&fStack_5e8);
          pFStack_768 = (FILE *)auStack_628;
          uVar8 = FUN_180271780(&plStack_6f8,uVar8,&uStack_700,&fStack_758);
          pFStack_768 = (FILE *)auStack_628;
          uVar9 = FUN_180271780(&plStack_6f8,uVar9,&uStack_728,&fStack_758);
          pFStack_768 = (FILE *)auStack_628;
          uVar10 = FUN_180271780(&plStack_6f8,uVar10,&uStack_730,&fStack_758);
          FUN_180271ab0(&plStack_6f8,uVar8,uVar9,uVar10);
          uVar8 = FUN_1802716a0(&plStack_6f8,&fStack_5e8);
          uVar9 = FUN_1802716a0(&plStack_6f8,&fStack_5c8);
          uVar10 = FUN_1802716a0(&plStack_6f8,&fStack_638);
          pFStack_768 = (FILE *)&uStack_648;
          uVar8 = FUN_180271780(&plStack_6f8,uVar8,&uStack_730,&fStack_754);
          pFStack_768 = (FILE *)&uStack_648;
          uVar9 = FUN_180271780(&plStack_6f8,uVar9,&uStack_728,&fStack_754);
          pFStack_768 = (FILE *)&uStack_648;
          uVar10 = FUN_180271780(&plStack_6f8,uVar10,&uStack_708,&fStack_754);
          FUN_180271ab0(&plStack_6f8,uVar8,uVar9,uVar10);
          lVar14 = lVar14 + 1;
          plVar17 = plStack_5a0;
          plVar12 = plStack_490;
          param_1 = pcStack_590;
        } while (lVar14 < iVar7);
      }
    }
    FUN_1802710b0(&plStack_6f8,1);
    FUN_180270d90(&plStack_6f8);
    if (plStack_6f0 != (longlong *)0x0) {
      if (cStack_6c6 != '\0') {
        mesh_compute_bounds(plStack_6f8);
      }
      mesh_end_static_edit_operation(auStack_6e8);
      if ((char)uStack_6c8 != '\0') {
        mesh_wait_and_clear_edits(plStack_6f8);
      }
      if (uStack_6c8._1_1_ != '\0') {
        mesh_wait_and_clear_edits(plStack_6f8);
      }
      plVar18 = plStack_6f0;
      plStack_3d0 = plStack_6f0;
      plStack_6f0 = (longlong *)0x0;
      if (plVar18 != (longlong *)0x0) {
        (**(code **)(*plVar18 + 0x38))();
      }
    }
    uStack_718 = &plStack_598;
    plStack_598 = plVar12;
    (**(code **)(*plVar12 + 0x28))(plVar12);
    FUN_1802b6530(plVar17,0,&plStack_598,1);
    if (*(code **)(*plVar17 + 0x170) == FUN_1802b87a0) {
      FUN_1802b8050(plVar17,(longlong)plVar17 + 0x214,0);
    }
    else {
      (**(code **)(*plVar17 + 0x170))(plVar17);
    }
    mesh_ensure_render_buffers_forced(plVar12,1);
    if ((plStack_6f8 != (longlong *)0x0) && (plStack_6f0 != (longlong *)0x0)) {
      if (cStack_6c6 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(auStack_6e8);
      if ((char)uStack_6c8 != '\0') {
        mesh_wait_and_clear_edits(plStack_6f8);
      }
      if (uStack_6c8._1_1_ != '\0') {
        mesh_wait_and_clear_edits(plStack_6f8);
      }
      plVar18 = plStack_6f0;
      plStack_3c8 = plStack_6f0;
      plStack_6f0 = (longlong *)0x0;
      if (plVar18 != (longlong *)0x0) {
        (**(code **)(*plVar18 + 0x38))();
      }
    }
    uStack_718 = (longlong **)auStack_6e8;
    mesh_end_static_edit_operation(auStack_6e8);
    if (plStack_6d0 != (longlong *)0x0) {
      (**(code **)(*plStack_6d0 + 0x38))();
    }
    if (plStack_6f0 != (longlong *)0x0) {
      (**(code **)(*plStack_6f0 + 0x38))();
    }
    if (plStack_6f8 != (longlong *)0x0) {
      (**(code **)(*plStack_6f8 + 0x38))();
    }
    uVar16 = crash_write_dump(DAT_180d9d9a8,0x140,0x10,3);
    plVar18 = (longlong *)physics_shape_ctor(uVar16);
    plStack_2c8 = plVar18;
    if (plVar18 != (longlong *)0x0) {
      (**(code **)(*plVar18 + 0x28))(plVar18);
    }
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6);
    memset(_Dst,0,0x130);
    lVar14 = cooked_shape_init(_Dst);
    plVar18[0x17] = lVar14;
    puStack_358 = (undefined8 *)0x0;
    uStack_350 = 0;
    uStack_348 = 0;
    uStack_340 = 6;
    uStack_330 = 0;
    uStack_328 = 0;
    uStack_320 = 0;
    uStack_318 = 6;
    uStack_310 = 0;
    uStack_308 = 0;
    uStack_300 = 0;
    uStack_2f8 = 6;
    uStack_718 = &plStack_2f0;
    plStack_2f0 = (longlong *)0x0;
    lStack_2e8 = 0;
    uStack_2e0 = 0;
    uStack_2d8 = 6;
    uStack_338 = *(undefined8 *)(DAT_180d95e88 + 0x28);
    mesh_collect_geometry(plVar12,&puStack_358);
    lVar14 = lStack_2e8 - (longlong)plStack_2f0 >> 0x3f;
    if ((lStack_2e8 - (longlong)plStack_2f0) / 0x18 + lVar14 != lVar14) {
      vector_resize_zero_8byte(&puStack_358,1);
      *puStack_358 = *(undefined8 *)(DAT_180d95e88 + 0x20);
      vector_push_back_0x88(plVar18[0x17] + 0x40,&puStack_358);
      FUN_180348b40(*(undefined8 *)(param_1 + 0x18),plVar18,0,0);
    }
    composite_record_destroy(&puStack_358);
    (**(code **)(*plVar18 + 0x38))(plVar18);
    (**(code **)(*plVar12 + 0x38))(plVar12);
    (**(code **)(*plVar17 + 0x38))(plVar17);
    pFVar20 = pFStack_4b0;
  }
  while (pFVar20 != (FILE *)0x0) {
    physx_callback_node_destroy_recursive(auStack_4c0,pFVar20->_ptr);
    pFVar27 = *(FILE **)&pFVar20->_cnt;
    FUN_18074b280(pFVar20);
    pFVar20 = pFVar27;
  }
  FUN_1803e4d50(&uStack_3f0);
  if (piVar15 != (int *)0x0) {
    FUN_18074b280(piVar15);
    piStack_520 = (int *)0x0;
  }
LAB_1803e4431:
  if (pplStack_690 != (longlong **)0x0) {
    (*(code *)(*pplStack_690)[7])();
  }
  if (aplStack_678[0] != (longlong *)0x0) {
    (**(code **)(*aplStack_678[0] + 0x38))();
  }
  if (uStack_218._1_1_ == '\0') {
    if (((char)uStack_218 == '\0') && (lStack_228 != 0)) {
      FUN_18074b280();
    }
    lStack_228 = 0;
    uStack_220 = 0;
    uStack_218 = uStack_218 & 0xff00;
  }
  if (((uStack_288._1_1_ == '\0') && ((char)uStack_288 == '\0')) && (lStack_298 != 0)) {
    FUN_18074b280();
  }
  return;
}




/* river_area_editor_ui @ 0x1803e19a0 */

void river_area_editor_ui(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong local_30 [2];
  code *local_20;
  code *local_18;
  
  if ((*(int *)(param_2 + 0x10) == 10) &&
     (iVar2 = strcmp(*(char **)(param_2 + 8),"Regenerate"), iVar2 == 0)) {
    river_generate(param_1);
    return;
  }
  if ((*(int *)(param_2 + 0x10) != 0xf) ||
     (iVar2 = strcmp(*(char **)(param_2 + 8),"Show River Area"), iVar2 != 0)) {
    if (*(int *)(param_2 + 0x10) != 0x1a) {
      return;
    }
    iVar2 = strcmp(*(char **)(param_2 + 8),"Refresh River Area Texture");
    if (iVar2 != 0) {
      return;
    }
  }
  if (*(longlong *)(param_1 + 0xa8) != 0) {
    render_message_payload_release();
    *(undefined8 *)(param_1 + 0xa8) = 0;
  }
  if (*(char *)(param_1 + 0x99) != '\0') {
    puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
    *puVar3 = 0;
    puVar3[1] = 0;
    *(undefined2 *)(puVar3 + 2) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x12) = 3;
    *(undefined4 *)((longlong)puVar3 + 0x62) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x54) = 0;
    *(undefined4 *)((longlong)puVar3 + 0x5c) = 0;
    *(undefined2 *)(puVar3 + 0xc) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x66) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x14) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x1c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x24) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x2c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x34) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x3c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x44) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x4c) = 0;
    *(undefined8 **)(param_1 + 0xa8) = puVar3;
    plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x78) + 0xa8) + 0x88);
    local_20 = FUN_1803e58e0;
    local_18 = FUN_1803e57e0;
    local_30[0] = param_1;
    (**(code **)(*plVar1 + 0x60))
              (plVar1,&DAT_180ae3488,*(longlong *)(*(longlong *)(param_1 + 0x78) + 0xa8) + 0xc,0,
               local_30);
    if (local_20 != (code *)0x0) {
      (*local_20)(local_30,0,0);
    }
  }
  return;
}




/* river_generate @ 0x1803e1b40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void river_generate(char *param_1)

{
  float *pfVar1;
  byte *pbVar2;
  longlong **pplVar3;
  ulonglong uVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  FILE *pFVar11;
  longlong *plVar12;
  byte *pbVar13;
  longlong lVar14;
  int *piVar15;
  undefined8 uVar16;
  longlong *plVar17;
  longlong *plVar18;
  void *_Dst;
  char *pcVar19;
  FILE *pFVar20;
  FILE *pFVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  longlong lVar25;
  ulonglong uVar26;
  FILE *pFVar27;
  int *piVar28;
  int iVar29;
  ulonglong uVar30;
  FILE *pFVar31;
  undefined7 uVar32;
  uint uVar33;
  ulonglong uVar34;
  int *_Src;
  int *piVar35;
  char *pcVar36;
  bool bVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  undefined1 auStack_788 [32];
  FILE *local_768;
  float local_758;
  float local_754;
  float local_750;
  float local_74c;
  float local_748;
  uint local_744;
  float local_740;
  float local_73c;
  uint local_738 [2];
  undefined8 local_730;
  undefined8 local_728;
  undefined8 local_718;
  undefined4 uStack_710;
  float fStack_70c;
  undefined8 local_708;
  undefined8 local_700;
  longlong *local_6f8;
  longlong *local_6f0;
  undefined1 local_6e8 [8];
  longlong *local_6e0;
  undefined4 local_6d8;
  longlong *local_6d0;
  undefined2 local_6c8;
  char local_6c6;
  float local_6c0;
  float local_6bc;
  float fStack_6b8;
  longlong **local_6b0;
  float local_6a8;
  float fStack_6a4;
  float local_6a0;
  float fStack_69c;
  float local_698;
  float fStack_694;
  longlong **local_690;
  undefined8 local_688;
  undefined4 uStack_680;
  undefined4 uStack_67c;
  longlong *local_678 [2];
  undefined8 local_668;
  undefined4 uStack_660;
  undefined4 uStack_65c;
  undefined8 local_658;
  undefined4 uStack_650;
  float fStack_64c;
  undefined8 local_648;
  undefined8 uStack_640;
  float local_638;
  float fStack_634;
  float fStack_630;
  undefined4 uStack_62c;
  undefined1 local_628 [16];
  undefined8 local_618;
  undefined8 uStack_610;
  uint local_608;
  float local_600;
  float fStack_5fc;
  undefined8 local_5f8;
  longlong **local_5f0;
  float local_5e8;
  float fStack_5e4;
  float fStack_5e0;
  undefined4 uStack_5dc;
  float local_5d8;
  float fStack_5d4;
  float local_5c8;
  float fStack_5c4;
  float fStack_5c0;
  float fStack_5bc;
  undefined1 local_5b8 [8];
  longlong *local_5b0;
  longlong *local_5a8;
  longlong *local_5a0;
  longlong *local_598;
  char *local_590;
  float local_588;
  float fStack_584;
  float fStack_580;
  float fStack_57c;
  undefined1 local_578 [8];
  undefined1 local_570 [8];
  undefined **local_568;
  char *local_560;
  uint local_558;
  uint local_550;
  undefined **local_548;
  char *local_540;
  undefined4 local_538;
  undefined8 local_530;
  uint local_528;
  uint local_524;
  int *local_520;
  undefined1 local_508;
  longlong *local_500;
  undefined4 local_4f8;
  undefined4 local_4f4;
  uint local_4f0;
  uint local_4ec;
  uint local_4e8 [2];
  float local_4e0;
  float fStack_4dc;
  float fStack_4d8;
  undefined4 uStack_4d4;
  float local_4d0;
  float fStack_4cc;
  float fStack_4c8;
  undefined4 uStack_4c4;
  undefined1 local_4c0 [16];
  FILE *local_4b0;
  undefined8 local_4a8;
  undefined8 local_4a0;
  undefined4 local_498;
  longlong *local_490;
  int local_488;
  int local_484;
  float local_480;
  float local_47c;
  float local_478;
  undefined4 local_474;
  float local_470;
  float local_46c;
  float local_468;
  undefined4 local_464;
  float local_460;
  float local_45c;
  float local_458;
  undefined4 local_454;
  float local_450;
  float local_44c;
  float local_448;
  undefined4 local_444;
  longlong local_440;
  longlong lStack_438;
  undefined8 local_430;
  undefined4 local_428;
  undefined4 *local_420;
  undefined4 *local_418;
  longlong ***local_410;
  char *local_408;
  undefined8 *local_400;
  undefined1 *local_3f8;
  undefined8 local_3f0;
  ulonglong uStack_3e8;
  ulonglong local_3e0;
  undefined4 local_3d8;
  longlong *local_3d0;
  longlong *local_3c8;
  longlong *local_3c0;
  longlong *local_3b8;
  longlong *local_3b0;
  longlong **pplStack_3a8;
  code *local_3a0;
  code *local_398;
  undefined1 local_390 [16];
  code *local_380;
  code *local_378;
  undefined8 local_370;
  FILE *local_368;
  undefined8 *local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined4 local_340;
  undefined8 local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined4 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined4 local_2f8;
  longlong *local_2f0;
  longlong local_2e8;
  undefined8 uStack_2e0;
  undefined4 local_2d8;
  longlong *local_2c8;
  undefined8 local_2c0;
  undefined1 local_2b8 [16];
  undefined1 local_2a8 [16];
  longlong local_298;
  undefined8 local_290;
  undefined2 local_288;
  undefined1 local_286;
  undefined8 local_284;
  undefined8 local_27c;
  undefined8 local_274;
  undefined8 local_26c;
  undefined8 local_264;
  undefined8 local_25c;
  undefined8 local_254;
  undefined8 local_24c;
  undefined8 local_244;
  uint local_23c;
  undefined2 local_238;
  undefined4 local_236;
  undefined1 local_232;
  longlong local_228;
  undefined8 local_220;
  undefined2 local_218;
  undefined1 local_216;
  undefined8 local_214;
  undefined8 local_20c;
  undefined8 local_204;
  undefined8 local_1fc;
  undefined8 local_1f4;
  undefined8 local_1ec;
  undefined8 local_1e4;
  undefined8 local_1dc;
  undefined8 local_1d4;
  undefined4 local_1cc;
  undefined2 local_1c8;
  undefined4 local_1c6;
  undefined1 local_1c2;
  undefined **local_1b8;
  char *local_1b0;
  int local_1a8;
  char local_1a0 [32];
  undefined **local_180;
  char *local_178;
  undefined4 local_170;
  char local_168 [32];
  longlong *local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined4 local_130;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  undefined4 uStack_f4;
  undefined1 local_f0 [16];
  ulonglong local_d8;
  
  local_2c0 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_788;
  piVar28 = (int *)0x0;
  local_744 = 0;
  local_298 = 0;
  local_290 = 0;
  local_288 = 0;
  local_286 = 3;
  local_236 = 0;
  local_244 = 0;
  local_23c = 0;
  local_238 = 0;
  local_232 = 0;
  local_284 = 0;
  local_27c = 0;
  local_274 = 0;
  local_26c = 0;
  local_264 = 0;
  local_25c = 0;
  local_254 = 0;
  local_24c = 0;
  local_228 = 0;
  local_220 = 0;
  local_218 = 0;
  local_216 = 3;
  local_1c6 = 0;
  local_1d4 = 0;
  local_1cc = 0;
  local_1c8 = 0;
  local_1c2 = 0;
  local_214 = 0;
  local_20c = 0;
  local_204 = 0;
  local_1fc = 0;
  local_1f4 = 0;
  local_1ec = 0;
  local_1e4 = 0;
  local_1dc = 0;
  local_678[0] = (longlong *)0x0;
  local_690 = (longlong **)0x0;
  plVar17 = *(longlong **)(param_1 + 0x78);
  local_590 = param_1;
  if (plVar17 != (longlong *)0x0) {
    local_3b8 = plVar17;
    (**(code **)(*plVar17 + 0x28))(plVar17);
  }
  local_3b8 = local_678[0];
  if (local_678[0] != (longlong *)0x0) {
    lVar14 = *local_678[0];
    local_678[0] = plVar17;
    (**(code **)(lVar14 + 0x38))();
    plVar17 = local_678[0];
  }
  local_678[0] = plVar17;
  pplVar3 = *(longlong ***)(param_1 + 0x88);
  if (pplVar3 != (longlong **)0x0) {
    local_5f0 = pplVar3;
    (*(code *)(*pplVar3)[5])(pplVar3);
  }
  local_5f0 = local_690;
  if (local_690 != (longlong **)0x0) {
    plVar17 = *local_690;
    local_690 = pplVar3;
    (*(code *)plVar17[7])();
    pplVar3 = local_690;
  }
  local_690 = pplVar3;
  if ((local_678[0] == (longlong *)0x0) || (local_690 == (longlong **)0x0)) {
    FUN_1807223c0("You must give a valid FlowMap texture and NormalMap texture to Generate rivers!")
    ;
    goto LAB_1803e4431;
  }
  local_618 = &local_298;
  uStack_610 = (longlong ***)local_678;
  local_3a0 = FUN_1803e57a0;
  local_398 = FUN_1803e5670;
  local_768 = (FILE *)&local_3b0;
  local_3b0 = local_618;
  pplStack_3a8 = (longlong **)uStack_610;
  (**(code **)(**(longlong **)(local_678[0][0x15] + 0x88) + 0x60))
            (*(longlong **)(local_678[0][0x15] + 0x88),&DAT_180ae3488,local_678[0][0x15] + 0xc,0);
  if (local_3a0 != (code *)0x0) {
    (*local_3a0)(&local_3b0,0,0);
  }
  local_618 = &local_228;
  uStack_610 = &local_690;
  local_380 = FUN_1803e5760;
  local_378 = FUN_1803e5670;
  local_768 = (FILE *)local_390;
  pFVar20 = (FILE *)0x0;
  local_390._0_8_ = local_618;
  local_390._8_8_ = uStack_610;
  (**(code **)(*(longlong *)local_690[0x15][0x11] + 0x60))
            ((longlong *)local_690[0x15][0x11],&DAT_180ae3488,(longlong)local_690[0x15] + 0xc,0);
  if (local_380 != (code *)0x0) {
    (*local_380)(local_390,0,0);
  }
  fVar49 = DAT_180b26e1c;
  local_608 = local_23c & 0xffff;
  fVar50 = DAT_180b26e1c / (float)local_608;
  local_524 = 0;
  local_528 = 0;
  local_520 = (int *)0x0;
  local_508 = 3;
  local_3f0 = 0;
  uStack_3e8 = 0;
  local_3e0 = 0;
  local_3d8 = 3;
  local_6b0 = *(longlong ***)(*(longlong *)(param_1 + 0x18) + 0x20);
  local_498 = 3;
  local_4c0._0_8_ = local_4c0;
  local_4c0._8_8_ = local_4c0;
  local_4b0 = (FILE *)0x0;
  local_4a8._0_4_ = 0;
  local_4a8._4_4_ = 0;
  local_4a0._0_4_ = 0;
  local_4a0._4_4_ = 0;
  local_6a8 = fVar50;
  FUN_180722e70(&local_568,local_6b0 + 0x8153);
  uVar23 = local_558 + 0x14;
  if (uVar23 != 0) {
    uVar33 = local_558 + 0x15;
    if (local_560 == (char *)0x0) {
      if ((int)uVar33 < 0x10) {
        uVar33 = 0x10;
      }
      local_560 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar33,0x13);
      *local_560 = '\0';
    }
    else {
      if (uVar33 <= local_550) goto LAB_1803e2008;
      local_768 = (FILE *)CONCAT71(local_768._1_7_,0x13);
      pFVar20 = (FILE *)0x0;
      local_560 = (char *)crash_handle_exception(DAT_180d9d9a8,local_560,uVar33,0x10);
    }
    local_550 = FUN_18074b310(local_560);
  }
LAB_1803e2008:
  uVar16 = s__river_triangles_bin_180b05930._8_8_;
  pcVar19 = local_560 + local_558;
  *(undefined8 *)pcVar19 = s__river_triangles_bin_180b05930._0_8_;
  *(undefined8 *)(pcVar19 + 8) = uVar16;
  *(undefined4 *)(pcVar19 + 0x10) = s__river_triangles_bin_180b05930._16_4_;
  pcVar19[0x14] = s__river_triangles_bin_180b05930[0x14];
  local_558 = uVar23;
  cVar6 = FUN_18071fdd0(&local_568);
  fVar46 = DAT_180b26c6c;
  piVar15 = piVar28;
  piVar35 = piVar28;
  if (cVar6 == '\0') {
    FUN_1803e4c90(param_1 + 0xb8,0);
  }
  else {
    local_370._0_4_ = 0;
    local_370._4_4_ = 0;
    local_368 = (FILE *)0x0;
    pcVar19 = "";
    if (local_560 != (char *)0x0) {
      pcVar19 = local_560;
    }
    FUN_180729d70(&local_370,pcVar19,&DAT_180ae4190);
    pFVar27 = local_368;
    pFVar20 = local_368;
    fread(&local_74c,4,1,local_368);
    local_5a0 = (longlong *)(param_1 + 0xb8);
    FUN_1803e4c90(local_5a0,local_74c);
    plVar17 = local_5a0;
    local_598 = (longlong *)local_6b0[0x1329a][4];
    fVar48 = local_598._0_4_ / (float)*(ushort *)(*(longlong *)(param_1 + 0x78) + 0x32c);
    if (local_74c != 0.0) {
      uVar26 = 0;
      uVar34 = uVar26;
      do {
        fread(local_738,4,1,pFVar27);
        fread(&local_6c0,4,1,pFVar27);
        fread(local_4e8,4,1,pFVar27);
        fread(&local_4ec,4,1,pFVar27);
        fread(&local_4f0,4,1,pFVar27);
        fread(&local_698,4,1,pFVar27);
        lVar14 = *plVar17;
        *(float *)(uVar26 + lVar14) = (float)local_738[0];
        *(float *)(uVar26 + 4 + lVar14) = (float)(uint)local_6c0;
        *(float *)(uVar26 + 8 + lVar14) = (float)local_4e8[0];
        *(float *)(uVar26 + 0xc + lVar14) = (float)local_4ec;
        *(float *)(uVar26 + 0x10 + lVar14) = (float)local_4f0;
        *(float *)(uVar26 + 0x14 + lVar14) = (float)(uint)local_698;
        fread(&local_748,4,1,pFVar27);
        lVar14 = uVar26 + lVar14;
        uVar30 = (ulonglong)(uint)local_748;
        pFVar20 = *(FILE **)(lVar14 + 0x18);
        uVar4 = (*(longlong *)(lVar14 + 0x20) - (longlong)pFVar20) / 0x18;
        if (uVar4 < uVar30) {
          FUN_1803e4de0(lVar14 + 0x18,uVar30 - uVar4);
        }
        else {
          *(char ***)(lVar14 + 0x20) = &pFVar20->_ptr + uVar30 * 3;
        }
        local_4e0 = (*(float *)(uVar26 + *plVar17) + fVar46) * fVar48;
        fStack_4dc = (*(float *)(uVar26 + 4 + *plVar17) + fVar46) * fVar48;
        plVar12 = local_6b0[0x57e];
        if ((char)plVar12[0xd] == '\0') {
          local_578 = (undefined1  [8])0x0;
          pFVar20 = (FILE *)local_578;
          lVar25 = FUN_1804315c0(plVar12,&local_4e0,&local_488,pFVar20);
          fVar38 = (float)(**(code **)(**(longlong **)(lVar25 + 0x68) + 8))
                                    (*(longlong **)(lVar25 + 0x68),
                                     (float)local_484 + (float)local_578._4_4_,
                                     (float)local_488 + (float)local_578._0_4_);
        }
        else {
          fVar38 = (float)(**(code **)(*(longlong *)plVar12[10] + 8))
                                    ((longlong *)plVar12[10],
                                     (fStack_4dc / *(float *)(plVar12 + 0xb)) *
                                     (float)(int)plVar12[0xc],
                                     (local_4e0 / *(float *)(plVar12 + 0xb)) *
                                     (float)(int)plVar12[0xc]);
          fVar38 = fVar38 + *(float *)((longlong)plVar12 + 0x5c);
        }
        local_4d0 = (*(float *)(uVar26 + 8 + *plVar17) + fVar46) * fVar48;
        fStack_4cc = (*(float *)(uVar26 + 0xc + *plVar17) + fVar46) * fVar48;
        plVar12 = local_6b0[0x57e];
        fStack_4d8 = fVar38;
        if ((char)plVar12[0xd] == '\0') {
          local_570 = (undefined1  [8])0x0;
          pFVar20 = (FILE *)local_570;
          lVar25 = FUN_1804315c0(plVar12,&local_4d0,&local_5d8,pFVar20);
          fVar39 = (float)(**(code **)(**(longlong **)(lVar25 + 0x68) + 8))
                                    (*(longlong **)(lVar25 + 0x68),
                                     (float)(int)fStack_5d4 + (float)local_570._4_4_,
                                     (float)(int)local_5d8 + (float)local_570._0_4_);
        }
        else {
          fVar39 = (float)(**(code **)(*(longlong *)plVar12[10] + 8))
                                    ((longlong *)plVar12[10],
                                     (fStack_4cc / *(float *)(plVar12 + 0xb)) *
                                     (float)(int)plVar12[0xc],
                                     (local_4d0 / *(float *)(plVar12 + 0xb)) *
                                     (float)(int)plVar12[0xc]);
          fVar39 = fVar39 + *(float *)((longlong)plVar12 + 0x5c);
        }
        fVar44 = (*(float *)(uVar26 + 0x10 + *plVar17) + fVar46) * fVar48;
        fVar42 = (*(float *)(uVar26 + 0x14 + *plVar17) + fVar46) * fVar48;
        local_618 = (longlong *)CONCAT44(fVar42,fVar44);
        plVar12 = local_6b0[0x57e];
        fStack_4c8 = fVar39;
        if ((char)plVar12[0xd] == '\0') {
          local_5b8 = (undefined1  [8])0x0;
          pFVar20 = (FILE *)local_5b8;
          lVar25 = FUN_1804315c0(plVar12,&local_618,&local_600,pFVar20);
          fVar42 = (float)(**(code **)(**(longlong **)(lVar25 + 0x68) + 8))
                                    (*(longlong **)(lVar25 + 0x68),
                                     (float)(int)fStack_5fc + (float)local_5b8._4_4_,
                                     (float)(int)local_600 + (float)local_5b8._0_4_);
        }
        else {
          fVar42 = (float)(**(code **)(*(longlong *)plVar12[10] + 8))
                                    ((longlong *)plVar12[10],
                                     (fVar42 / *(float *)(plVar12 + 0xb)) * (float)(int)plVar12[0xc]
                                     ,(fVar44 / *(float *)(plVar12 + 0xb)) *
                                      (float)(int)plVar12[0xc]);
          fVar42 = fVar42 + *(float *)((longlong)plVar12 + 0x5c);
        }
        uStack_610 = (longlong ***)CONCAT44(uStack_610._4_4_,fVar42);
        fVar44 = 0.0;
        if (local_748 != 0.0) {
          lVar25 = 0;
          do {
            fread(&local_6a0,4,1,pFVar27);
            fread(&local_6bc,4,1,pFVar27);
            *(float *)(lVar25 + *(longlong *)(lVar14 + 0x18)) = (float)(uint)local_6a0;
            *(float *)(*(longlong *)(lVar14 + 0x18) + 4 + lVar25) = (float)(uint)local_6bc;
            fread(&local_73c,4,1,pFVar27);
            fread(&local_750,4,1,pFVar27);
            fread(&local_740,4,1,pFVar27);
            *(float *)(lVar25 + 8 + *(longlong *)(lVar14 + 0x18)) = local_73c;
            *(float *)(lVar25 + 0xc + *(longlong *)(lVar14 + 0x18)) = local_750;
            *(float *)(*(longlong *)(lVar14 + 0x18) + 0x10 + lVar25) = local_740;
            fVar45 = fVar39 * local_750;
            fVar40 = fVar38 * local_73c;
            fVar43 = fVar42 * local_740;
            pFVar31 = (FILE *)(*(longlong *)(lVar14 + 0x18) + lVar25);
            pFVar11 = (FILE *)local_4c0;
            if (local_4b0 != (FILE *)0x0) {
              pFVar20 = local_4b0;
              do {
                if (((float)pFVar20->_charbuf < *(float *)&pFVar31->_ptr) ||
                   (((float)pFVar20->_charbuf == *(float *)&pFVar31->_ptr &&
                    (fVar47 = *(float *)((longlong)&pFVar31->_ptr + 4),
                    (float)pFVar20->_bufsiz <= fVar47 && fVar47 != (float)pFVar20->_bufsiz)))) {
                  bVar37 = true;
                  pFVar21 = (FILE *)pFVar20->_ptr;
                }
                else {
                  bVar37 = false;
                  pFVar21 = *(FILE **)&pFVar20->_cnt;
                }
                if (bVar37) {
                  pFVar20 = pFVar11;
                }
                pFVar11 = pFVar20;
                pFVar20 = pFVar21;
              } while (pFVar21 != (FILE *)0x0);
            }
            if (pFVar11 == (FILE *)local_4c0) {
LAB_1803e2688:
              pFVar20 = pFVar11;
              local_768 = pFVar31;
              plVar12 = (longlong *)FUN_1803e5240(local_4c0,&local_718);
              pFVar11 = (FILE *)*plVar12;
            }
            else if ((*(float *)&pFVar31->_ptr < (float)pFVar11->_charbuf) ||
                    ((pFVar20 = pFVar31, *(float *)&pFVar31->_ptr == (float)pFVar11->_charbuf &&
                     (pfVar1 = (float *)((longlong)&pFVar31->_ptr + 4),
                     *pfVar1 <= (float)pFVar11->_bufsiz && (float)pFVar11->_bufsiz != *pfVar1))))
            goto LAB_1803e2688;
            *(float *)&pFVar11->_tmpfname = fVar45 + fVar40 + fVar43;
            fVar44 = (float)((int)fVar44 + 1);
            lVar25 = lVar25 + 0x18;
          } while ((uint)fVar44 < (uint)local_748);
        }
        fVar38 = (float)((int)uVar34 + 1);
        uVar34 = (ulonglong)(uint)fVar38;
        uVar26 = uVar26 + 0x38;
      } while ((uint)fVar38 < (uint)local_74c);
      piVar28 = (int *)(ulonglong)local_524;
      piVar35 = (int *)(ulonglong)local_528;
      piVar15 = local_520;
      param_1 = local_590;
    }
    if (pFVar27 != (FILE *)0x0) {
      fclose(pFVar27);
      local_368 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      piVar28 = (int *)(ulonglong)local_524;
      piVar15 = local_520;
      piVar35 = (int *)(ulonglong)local_528;
    }
  }
  pcVar19 = (char *)0x0;
  local_568 = rglVarString::vftable;
  if (local_560 != (char *)0x0) {
    FUN_18074b280();
  }
  pplVar3 = local_6b0;
  local_550 = 0;
  local_568 = rglString_base::vftable;
  local_560 = pcVar19;
  if (param_1[0xa0] != '\0') {
    local_5f0 = local_6b0;
    plVar17 = local_6b0[0x13224];
    local_738[0] = local_550;
    if ((longlong)local_6b0[0x13225] - (longlong)plVar17 >> 3 != 0) {
      pFVar11 = (FILE *)0x0;
      pFVar27 = pFVar11;
      uVar23 = local_744;
      do {
        lVar14 = *(longlong *)((longlong)&pFVar27->_ptr + (longlong)plVar17);
        local_1b8 = rglConstString<32>::vftable;
        local_1b0 = local_1a0;
        local_1a0[0] = '\0';
        local_1a8 = 10;
        strcpy_s(local_1a0,0x20,"water_body");
        local_744 = uVar23 | 1;
        uVar34 = *(longlong *)(lVar14 + 0x220) - *(longlong *)(lVar14 + 0x218) >> 3;
        pFVar31 = pFVar11;
        pFVar21 = pFVar11;
        if (uVar34 != 0) {
          do {
            lVar25 = *(longlong *)
                      (*(longlong *)((longlong)&pFVar31->_ptr + *(longlong *)(lVar14 + 0x218)) +
                      0x10);
            iVar7 = *(int *)(lVar25 + 0x18);
            iVar22 = local_1a8;
            if (iVar7 == local_1a8) {
              if (iVar7 != 0) {
                pbVar13 = *(byte **)(lVar25 + 0x10);
                lVar25 = (longlong)local_1b0 - (longlong)pbVar13;
                do {
                  pbVar2 = pbVar13 + lVar25;
                  iVar22 = (uint)*pbVar13 - (uint)*pbVar2;
                  if (iVar22 != 0) break;
                  pbVar13 = pbVar13 + 1;
                } while (*pbVar2 != 0);
              }
LAB_1803e289e:
              pFVar20 = pFVar31;
              if (iVar22 == 0) goto LAB_1803e28c2;
            }
            else if (iVar7 == 0) goto LAB_1803e289e;
            uVar33 = (int)pFVar21 + 1;
            pFVar20 = (FILE *)&pFVar31->_cnt;
            pFVar31 = pFVar20;
            pFVar21 = (FILE *)(ulonglong)uVar33;
          } while ((ulonglong)(longlong)(int)uVar33 < uVar34);
        }
        cVar6 = FUN_18034bca0(lVar14,"snapped_water_body");
        bVar37 = false;
        if (cVar6 != '\0') {
LAB_1803e28c2:
          bVar37 = true;
        }
        uVar23 = uVar23 & 0xfffffffe;
        local_1b8 = rglString_base::vftable;
        local_744 = uVar23;
        if (bVar37) {
          pFVar31 = pFVar11;
          if (*(longlong *)(lVar14 + 0xf8) - (longlong)*(undefined8 **)(lVar14 + 0xf0) >> 3 != 0) {
            pFVar31 = (FILE *)(**(code **)(*(longlong *)**(undefined8 **)(lVar14 + 0xf0) + 0x188))()
            ;
          }
          if (pFVar31 != (FILE *)0x0) {
            local_4d0 = *(float *)(lVar14 + 0x70);
            local_5c8 = *(float *)(lVar14 + 0x74);
            local_588 = *(float *)(lVar14 + 0x78);
            uStack_4c4 = *(undefined4 *)(lVar14 + 0x7c);
            local_4e0 = *(float *)(lVar14 + 0x80);
            fVar48 = *(float *)(lVar14 + 0x84);
            fStack_4d8 = *(float *)(lVar14 + 0x88);
            uStack_4d4 = *(undefined4 *)(lVar14 + 0x8c);
            local_5e8 = *(float *)(lVar14 + 0x90);
            fVar38 = *(float *)(lVar14 + 0x94);
            fVar39 = *(float *)(lVar14 + 0x98);
            uStack_5dc = *(undefined4 *)(lVar14 + 0x9c);
            fVar42 = *(float *)(lVar14 + 0xa0);
            fVar44 = *(float *)(lVar14 + 0xa4);
            local_648 = *(undefined8 *)(lVar14 + 0xa0);
            fVar40 = *(float *)(lVar14 + 0xa8);
            uStack_640 = *(undefined8 *)(lVar14 + 0xa8);
            fVar49 = (float)pFVar31[0xd]._cnt;
            fVar50 = *(float *)((longlong)&pFVar31[0xd]._ptr + 4);
            local_618 = (longlong *)CONCAT44(fStack_4d8,fStack_4d8);
            uStack_610 = (longlong ***)CONCAT44(fStack_4d8,fStack_4d8);
            fVar46 = *(float *)&pFVar31[0xd].field_0xc;
            fVar47 = fVar39 * fVar46;
            local_6c0 = fVar50 * local_588 + fVar49 * fStack_4d8 + fVar47 + fVar40;
            fVar45 = fVar38 * fVar46;
            local_758 = fVar50 * local_5c8 + fVar49 * fVar48 + fVar45 + fVar44;
            fVar46 = local_5e8 * fVar46;
            local_6bc = fVar50 * local_4d0 + fVar49 * local_4e0 + fVar46 + fVar42;
            local_474 = 0x7f7fffff;
            fVar43 = (*(float *)((longlong)&pFVar31[0xd]._base + 4) - fVar50) + fVar50;
            local_754 = fVar49 * fStack_4d8 + fVar43 * local_588 + fVar47 + fVar40;
            local_74c = fVar49 * fVar48 + fVar43 * local_5c8 + fVar45 + fVar44;
            local_748 = fVar49 * local_4e0 + fVar43 * local_4d0 + fVar46 + fVar42;
            local_464 = 0x7f7fffff;
            fVar49 = ((float)pFVar31[0xd]._flag - fVar49) + fVar49;
            local_458 = fVar49 * fStack_4d8 + fVar43 * local_588 + fVar47 + fVar40;
            local_45c = fVar49 * fVar48 + fVar43 * local_5c8 + fVar45 + fVar44;
            local_460 = fVar49 * local_4e0 + fVar43 * local_4d0 + fVar46 + fVar42;
            local_454 = 0x7f7fffff;
            local_740 = fVar50 * local_588 + fVar49 * fStack_4d8 + fVar47 + fVar40;
            local_73c = fVar50 * local_5c8 + fVar49 * fVar48 + fVar45 + fVar44;
            local_750 = fVar50 * local_4d0 + fVar49 * local_4e0 + fVar46 + fVar42;
            local_444 = 0x7f7fffff;
            local_440 = 0;
            lStack_438 = 0;
            local_430 = 0;
            local_428 = 3;
            fStack_5e4 = fVar38;
            fStack_5e0 = fVar39;
            fStack_5c4 = local_5c8;
            fStack_5c0 = local_5c8;
            fStack_5bc = local_5c8;
            fStack_584 = local_588;
            fStack_580 = local_588;
            fStack_57c = local_588;
            fStack_4dc = fVar48;
            fStack_4cc = local_5c8;
            fStack_4c8 = local_588;
            local_480 = local_6bc;
            local_47c = local_758;
            local_478 = local_6c0;
            local_470 = local_748;
            local_46c = local_74c;
            local_468 = local_754;
            local_450 = local_750;
            local_44c = local_73c;
            local_448 = local_740;
            vector_push_back(&local_440,&local_480);
            vector_push_back(&local_440,&local_470);
            vector_push_back(&local_440,&local_460);
            vector_push_back(&local_440,&local_450);
            lVar14 = local_440;
            local_718 = &local_148;
            local_5f0 = &local_148;
            local_148 = (longlong *)0x0;
            uStack_140 = 0;
            local_138 = 0;
            local_130 = 3;
            local_118 = 0;
            uStack_110 = 0;
            local_108 = 0;
            lVar25 = lStack_438 - local_440;
            FUN_18073ccb0(local_440);
            pFVar20 = (FILE *)CONCAT71((int7)((ulonglong)pFVar20 >> 8),1);
            FUN_18073b930(&local_148,&local_440,lVar25 >> 3 & 0xffffffff,pFVar20);
            uVar34 = uStack_3e8;
            fVar49 = *(float *)&pFVar31[0xd]._tmpfname;
            fVar50 = (float)pFVar31[0xd]._bufsiz;
            fVar46 = *(float *)((longlong)&pFVar31[0xd]._tmpfname + 4);
            fStack_630 = local_588 * fVar50 + (float)local_618 * fVar49 + fVar39 * fVar46 + fVar40;
            fStack_634 = local_5c8 * fVar50 + fVar48 * fVar49 + fVar38 * fVar46 + fVar44;
            local_638 = local_4d0 * fVar50 + local_4e0 * fVar49 + local_5e8 * fVar46 + fVar42;
            uStack_62c = 0x7f7fffff;
            uStack_f4 = 0x7f7fffff;
            fVar44 = local_754 - local_6c0;
            fVar39 = local_74c - local_758;
            fVar40 = local_748 - local_6bc;
            fVar49 = fVar44 * fVar44 + fVar40 * fVar40 + fVar39 * fVar39;
            auVar41 = rsqrtss(ZEXT416((uint)fVar49),ZEXT416((uint)fVar49));
            fVar50 = auVar41._0_4_;
            fVar38 = _DAT_180b27fa0 * fVar50 * (_DAT_180b28510 - fVar49 * fVar50 * fVar50);
            fVar43 = local_740 - local_6c0;
            fVar42 = local_73c - local_758;
            fVar46 = local_750 - local_6bc;
            fVar49 = fVar43 * fVar43 + fVar42 * fVar42 + fVar46 * fVar46;
            auVar41 = rsqrtss(ZEXT416((uint)fVar49),ZEXT416((uint)fVar49));
            fVar50 = auVar41._0_4_;
            fVar49 = _DAT_180b27fa0 * fVar50 * (_DAT_180b28510 - fVar49 * fVar50 * fVar50);
            fVar48 = fVar40 * fVar38 * fVar49 * fVar42 - fVar38 * fVar39 * fVar46 * fVar49;
            fVar46 = fVar38 * fVar44 * fVar46 * fVar49 - fVar40 * fVar38 * fVar49 * fVar43;
            fVar38 = fVar38 * fVar39 * fVar49 * fVar43 - fVar38 * fVar44 * fVar49 * fVar42;
            fVar49 = fVar48 * fVar48 + fVar46 * fVar46 + fVar38 * fVar38;
            auVar41 = rsqrtss(ZEXT416((uint)fVar49),ZEXT416((uint)fVar49));
            fVar50 = auVar41._0_4_;
            fVar49 = _DAT_180b27fa0 * fVar50 * (_DAT_180b28510 - fVar49 * fVar50 * fVar50);
            local_628._4_4_ = fVar46 * fVar49;
            local_628._0_4_ = fVar38 * fVar49;
            local_628._8_4_ = fVar48 * fVar49;
            local_628._12_4_ = 0x7f7fffff;
            local_100 = local_638;
            fStack_fc = fStack_634;
            fStack_f8 = fStack_630;
            local_f0 = local_628;
            if (uStack_3e8 < local_3e0) {
              local_718 = (longlong **)uStack_3e8;
              uStack_3e8 = uStack_3e8 + 0x68;
              FUN_18073adc0(uVar34);
              auVar41._4_4_ = fStack_fc;
              auVar41._0_4_ = local_100;
              auVar41._8_4_ = fStack_f8;
              auVar41._12_4_ = uStack_f4;
              *(undefined1 (*) [16])(uVar34 + 0x48) = auVar41;
              *(undefined1 (*) [16])(uVar34 + 0x58) = local_f0;
            }
            else {
              FUN_1803e5430(&local_3f0,&local_148);
            }
            local_718 = &local_148;
            if (local_148 != (longlong *)0x0) {
              FUN_18074b280();
            }
            if (lVar14 != 0) {
              FUN_18074b280(lVar14);
            }
          }
        }
        local_738[0] = local_738[0] + 1;
        pFVar27 = (FILE *)&pFVar27->_cnt;
        plVar17 = pplVar3[0x13224];
      } while ((ulonglong)(longlong)(int)local_738[0] <
               (ulonglong)((longlong)pplVar3[0x13225] - (longlong)plVar17 >> 3));
      piVar28 = (int *)(ulonglong)local_524;
      piVar35 = (int *)(ulonglong)local_528;
      piVar15 = local_520;
      param_1 = local_590;
      fVar50 = local_6a8;
      fVar46 = DAT_180b26c6c;
      fVar49 = DAT_180b26e1c;
    }
  }
  fVar48 = DAT_180b26978;
  local_750 = 0.0;
  iVar7 = local_608 - 1;
  if (0 < iVar7) {
    do {
      iVar22 = 0;
      fVar38 = local_750;
      if (0 < iVar7) {
        fVar39 = (float)(int)local_750;
        fStack_5fc = fVar50 * (fVar39 + fVar46);
        _Src = piVar15;
        do {
          local_600 = fVar50 * ((float)iVar22 + fVar46);
          local_768 = (FILE *)CONCAT44(local_768._4_4_,1);
          pFVar20 = (FILE *)0x0;
          lVar14 = image_bc6_pixel_accessor(&local_298,local_2a8,CONCAT44(fStack_5fc,local_600),0);
          fVar42 = *(float *)(lVar14 + 8);
          iVar7 = *(int *)(param_1 + 0x9c);
          iVar29 = -iVar7;
          if (iVar29 <= iVar7) {
            do {
              iVar24 = -iVar7;
              if (iVar24 == iVar7 || SBORROW4(iVar24,iVar7) != iVar7 * -2 < 0) {
                do {
                  if ((iVar24 != 0) || (iVar29 != 0)) {
                    fStack_5d4 = ((float)iVar29 + fVar39 + fVar46) * fVar50;
                    local_5d8 = ((float)iVar24 + (float)iVar22 + fVar46) * fVar50;
                    local_768 = (FILE *)CONCAT44(local_768._4_4_,1);
                    pFVar20 = (FILE *)0x0;
                    lVar14 = image_bc6_pixel_accessor(&local_298,local_2b8,CONCAT44(fStack_5d4,local_5d8),0);
                    fVar42 = fVar42 + *(float *)(lVar14 + 8);
                  }
                  iVar24 = iVar24 + 1;
                  iVar7 = *(int *)(param_1 + 0x9c);
                } while (iVar24 <= iVar7);
              }
              iVar29 = iVar29 + 1;
              fVar38 = local_750;
            } while (iVar29 <= iVar7);
          }
          piVar15 = _Src;
          if (fVar48 < fVar42) {
            local_5f8 = CONCAT44(fVar38,iVar22);
            iVar7 = (int)piVar28;
            iVar29 = (int)piVar35;
            piVar35 = local_520;
            if (iVar7 <= iVar29) {
              if (iVar7 < 2) {
                piVar28 = (int *)&DAT_00000008;
                local_524 = 8;
              }
              else {
                local_524 = iVar7 + (iVar7 >> 1);
                piVar28 = (int *)(ulonglong)local_524;
                if ((int)local_524 < 1) {
                  if (_Src != (int *)0x0) {
                    FUN_18074b280(_Src);
                  }
                  piVar15 = (int *)0x0;
                  local_520 = (int *)0x0;
                  piVar35 = local_520;
                  goto LAB_1803e3299;
                }
              }
              piVar15 = (int *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)local_524 << 3,3);
              piVar35 = piVar15;
              fVar38 = local_750;
              if (_Src != (int *)0x0) {
                memcpy(piVar15,_Src,(longlong)iVar29 << 3);
                FUN_18074b280(_Src);
                fVar38 = local_750;
              }
            }
LAB_1803e3299:
            local_520 = piVar35;
            *(undefined8 *)(piVar15 + (longlong)iVar29 * 2) = local_5f8;
            local_528 = iVar29 + 1;
            piVar35 = (int *)(ulonglong)local_528;
          }
          iVar22 = iVar22 + 1;
          iVar7 = local_608 - 1;
          _Src = piVar15;
        } while (iVar22 < iVar7);
      }
      local_750 = (float)((int)fVar38 + 1);
    } while ((int)local_750 < iVar7);
  }
  local_768 = (FILE *)((ulonglong)local_768 & 0xffffffffffffff00);
  uVar32 = (undefined7)((ulonglong)pFVar20 >> 8);
  FUN_180345110(*(undefined8 *)(param_1 + 0x18),1,0);
  iVar7 = (int)piVar35;
  pFVar20 = local_4b0;
  if (iVar7 != 0) {
    uVar16 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,CONCAT71(uVar32,0x16));
    plVar17 = (longlong *)FUN_1802b58b0(uVar16);
    local_5a0 = plVar17;
    if (plVar17 != (longlong *)0x0) {
      (**(code **)(*plVar17 + 0x28))(plVar17);
    }
    (**(code **)(plVar17[0x3e] + 0x10))(plVar17 + 0x3e,"tri_meta_mesh");
    uVar16 = *(undefined8 *)(param_1 + 0x18);
    local_718 = &local_5b0;
    local_5b0 = plVar17;
    (**(code **)(*plVar17 + 0x28))(plVar17);
    local_5f0 = &local_5b0;
    FUN_180349940(uVar16,local_5b0,1);
    if (local_5b0 != (longlong *)0x0) {
      (**(code **)(*local_5b0 + 0x38))();
    }
    (**(code **)(*plVar17 + 0xe8))(plVar17);
    uVar16 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    plVar12 = (longlong *)mesh_construct(uVar16,1);
    local_490 = plVar12;
    if (plVar12 != (longlong *)0x0) {
      (**(code **)(*plVar12 + 0x28))(plVar12);
    }
    (**(code **)(plVar12[2] + 0x10))(plVar12 + 2,"tri_mesh");
    if (*(longlong *)(param_1 + 0x90) == 0) {
      local_180 = rglConstString<32>::vftable;
      local_178 = local_168;
      local_168[0] = '\0';
      local_170 = 0x12;
      strcpy_s(local_168,0x20,"worldmap_river_mat");
      uVar16 = resource_find_material_warn(DAT_180d91db8,&local_688,&local_180,1);
      mesh_set_material(plVar12,uVar16);
      if (local_688 != (longlong *)0x0) {
        (**(code **)(*local_688 + 0x38))();
      }
      local_180 = rglString_base::vftable;
    }
    else {
      material_copy(*(longlong *)(param_1 + 0x90),&local_5a8);
      plVar5 = local_5a8;
      plVar18 = *(longlong **)(param_1 + 0x80);
      if (plVar18 != (longlong *)0x0) {
        local_3c0 = plVar18;
        (**(code **)(*plVar18 + 0x28))(plVar18);
      }
      local_3c0 = (longlong *)plVar5[0x1e];
      plVar5[0x1e] = (longlong)plVar18;
      if (local_3c0 != (longlong *)0x0) {
        (**(code **)(*local_3c0 + 0x38))();
      }
      material_setup_shader(plVar5);
      plVar5 = local_5a8;
      plVar18 = *(longlong **)(param_1 + 0x78);
      if (plVar18 != (longlong *)0x0) {
        local_668 = plVar18;
        (**(code **)(*plVar18 + 0x28))(plVar18);
      }
      local_668 = (longlong *)plVar5[0x1f];
      plVar5[0x1f] = (longlong)plVar18;
      if (local_668 != (longlong *)0x0) {
        (**(code **)(*local_668 + 0x38))();
      }
      material_setup_shader(plVar5);
      mesh_set_material(plVar12,&local_5a8);
      if (local_5a8 != (longlong *)0x0) {
        (**(code **)(*local_5a8 + 0x38))();
      }
    }
    local_6f8 = (longlong *)0x0;
    local_688 = (longlong *)local_6b0[0x1329a][4];
    local_4f4 = (undefined4)local_688;
    local_4f8 = (undefined4)plVar12[0x57];
    local_420 = &local_4f4;
    local_418 = &local_4f8;
    local_410 = &local_6b0;
    local_400 = &local_3f0;
    local_3f8 = local_4c0;
    local_5f8 = *(undefined8 *)
                 (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x994d0) +
                 0x20);
    local_718 = (longlong **)local_6e8;
    local_6e8[0] = 0;
    local_6f0 = local_6f8;
    local_6e0 = local_6f8;
    local_6d0 = local_6f8;
    local_658 = plVar12;
    local_408 = param_1;
    (**(code **)(*plVar12 + 0x28))(plVar12);
    local_658 = local_6f8;
    plVar18 = plVar12;
    if (local_6f8 != (longlong *)0x0) {
      lVar14 = *local_6f8;
      local_6f8 = plVar12;
      (**(code **)(lVar14 + 0x38))();
      plVar18 = local_6f8;
    }
    local_6f8 = plVar18;
    local_6d8 = 0;
    local_6e0 = plVar12;
    mesh_wait_static_edit_operation(local_6e8);
    plVar18 = local_6d0;
    local_500 = local_6d0;
    if (local_6d0 != (longlong *)0x0) {
      (**(code **)(*local_6d0 + 0x28))(local_6d0);
    }
    plVar5 = local_6f0;
    local_500 = local_6f0;
    local_6f0 = plVar18;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
    local_6c8 = 0;
    local_6c6 = '\0';
    lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20);
    pcVar19 = (char *)0x0;
    local_548 = rglVarString::vftable;
    local_530 = 0;
    local_540 = (char *)0x0;
    local_538 = 0;
    if (*(int *)(lVar14 + 0x2ac0) == 0) {
LAB_1803e3770:
      uVar8 = 0;
      if (*(longlong *)(lVar14 + 0x2ab8) != 0) {
        local_538 = 0;
        if (pcVar19 != (char *)0x0) {
          *pcVar19 = '\0';
        }
        goto LAB_1803e3788;
      }
    }
    else {
      iVar22 = *(int *)(lVar14 + 0x2ac0) + 1;
      if (iVar22 < 0x10) {
        iVar22 = 0x10;
      }
      pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar22,0x13);
      *pcVar19 = '\0';
      local_540 = pcVar19;
      uVar8 = FUN_18074b310(pcVar19);
      local_530 = CONCAT44(local_530._4_4_,uVar8);
      if (*(int *)(lVar14 + 0x2ac0) == 0) goto LAB_1803e3770;
      memcpy(pcVar19,*(void **)(lVar14 + 0x2ab8),(ulonglong)(*(int *)(lVar14 + 0x2ac0) + 1));
      local_538 = *(undefined4 *)(lVar14 + 0x2ac0);
      uVar8 = *(undefined4 *)(lVar14 + 0x2acc);
LAB_1803e3788:
      local_530 = CONCAT44(uVar8,(undefined4)local_530);
    }
    local_744 = local_744 | 2;
    pcVar36 = pcVar19;
    if (pcVar19 == (char *)0x0) {
      pcVar19 = "";
      pcVar36 = (char *)0x0;
    }
    if (pcVar19 == (char *)0x0) {
      bVar37 = true;
    }
    else {
      pcVar19 = "";
      if (pcVar36 != (char *)0x0) {
        pcVar19 = pcVar36;
      }
      pcVar19 = strstr(pcVar19,"SandBox");
      bVar37 = pcVar19 == (char *)0x0;
    }
    local_744 = local_744 & 0xfffffffd;
    local_548 = rglVarString::vftable;
    if (pcVar36 != (char *)0x0) {
      FUN_18074b280();
    }
    fVar48 = DAT_180b26f2c;
    lVar14 = 0;
    local_540 = (char *)0x0;
    local_530 = local_530 & 0xffffffff00000000;
    local_548 = rglString_base::vftable;
    if (0 < iVar7) {
      fVar38 = (float)local_5f8;
      if (bVar37) {
        uStack_710 = 0;
        fStack_70c = 3.4028235e+38;
        uStack_650 = 0;
        fStack_64c = 3.4028235e+38;
        uStack_680 = 0;
        uStack_67c = 0x7f7fffff;
        uStack_660 = 0;
        uStack_65c = 0x7f7fffff;
        fVar39 = fVar49 / (float)local_5f8;
        local_758 = -NAN;
        local_628._8_8_ = _UNK_180b28738;
        local_628._0_8_ = _DAT_180b28730;
        local_754 = -NAN;
        local_648 = _DAT_180b28730;
        uStack_640 = _UNK_180b28738;
        piVar28 = piVar15;
        do {
          fVar44 = (float)*piVar28;
          fVar40 = (float)piVar28[1];
          fStack_5c4 = (fVar40 + fVar46) * fVar50;
          local_5e8 = (fVar44 + fVar46) * fVar50;
          local_638 = (fVar44 + fVar48) * fVar50;
          fStack_634 = (fVar40 + fVar48) * fVar50;
          fStack_584 = fStack_5c4 * fVar38;
          local_588 = local_5e8 * fVar38;
          local_718 = (longlong **)CONCAT44(fStack_584,local_588);
          fStack_580 = (float)uStack_710;
          fStack_57c = fStack_70c;
          fStack_5c4 = fStack_5c4 * fVar38;
          local_5c8 = local_638 * fVar38;
          local_658 = (longlong *)CONCAT44(fStack_5c4,local_5c8);
          fStack_5c0 = (float)uStack_650;
          fStack_5bc = fStack_64c;
          fStack_5e4 = fStack_634 * fVar38;
          local_5e8 = local_5e8 * fVar38;
          local_688 = (longlong *)CONCAT44(fStack_5e4,local_5e8);
          fStack_5e0 = (float)uStack_680;
          uStack_5dc = uStack_67c;
          fStack_634 = fStack_634 * fVar38;
          local_638 = local_638 * fVar38;
          local_668 = (longlong *)CONCAT44(fStack_634,local_638);
          fStack_630 = (float)uStack_660;
          uStack_62c = uStack_65c;
          local_6a8 = fVar44;
          fStack_6a4 = fVar40;
          fStack_580 = (float)FUN_1803e4540(&local_420,local_718,CONCAT44(fVar40,fVar44));
          fVar42 = fVar44 + fVar49;
          local_6bc = fVar42;
          fStack_6b8 = fVar40;
          fStack_5c0 = (float)FUN_1803e4540(&local_420,local_658,CONCAT44(fVar40,fVar42));
          fVar40 = fVar40 + fVar49;
          local_6a0 = fVar44;
          fStack_69c = fVar40;
          fStack_5e0 = (float)FUN_1803e4540(&local_420,local_688,CONCAT44(fVar40,fVar44));
          local_698 = fVar42;
          fStack_694 = fVar40;
          fStack_630 = (float)FUN_1803e4540(&local_420,local_668,CONCAT44(fVar40,fVar42));
          local_700 = CONCAT44(fStack_584 * fVar39,local_588 * fVar39);
          local_728 = CONCAT44(fStack_5c4 * fVar39,local_5c8 * fVar39);
          local_730 = CONCAT44(fStack_5e4 * fVar39,local_5e8 * fVar39);
          local_708 = CONCAT44(fStack_634 * fVar39,local_638 * fVar39);
          uVar8 = FUN_1802716a0(&local_6f8,&local_588);
          uVar9 = FUN_1802716a0(&local_6f8,&local_5c8);
          uVar10 = FUN_1802716a0(&local_6f8,&local_5e8);
          local_768 = (FILE *)local_628;
          uVar8 = FUN_180271780(&local_6f8,uVar8,&local_700,&local_758);
          local_768 = (FILE *)local_628;
          uVar9 = FUN_180271780(&local_6f8,uVar9,&local_728,&local_758);
          local_768 = (FILE *)local_628;
          uVar10 = FUN_180271780(&local_6f8,uVar10,&local_730,&local_758);
          FUN_180271ab0(&local_6f8,uVar8,uVar9,uVar10);
          uVar8 = FUN_1802716a0(&local_6f8,&local_5e8);
          uVar9 = FUN_1802716a0(&local_6f8,&local_5c8);
          uVar10 = FUN_1802716a0(&local_6f8,&local_638);
          local_768 = (FILE *)&local_648;
          uVar8 = FUN_180271780(&local_6f8,uVar8,&local_730,&local_754);
          local_768 = (FILE *)&local_648;
          uVar9 = FUN_180271780(&local_6f8,uVar9,&local_728,&local_754);
          local_768 = (FILE *)&local_648;
          uVar10 = FUN_180271780(&local_6f8,uVar10,&local_708,&local_754);
          FUN_180271ab0(&local_6f8,uVar8,uVar9,uVar10);
          piVar28 = piVar28 + 2;
          piVar35 = (int *)((longlong)piVar35 + -1);
          plVar17 = local_5a0;
          plVar12 = local_490;
          param_1 = local_590;
        } while (piVar35 != (int *)0x0);
      }
      else if (0 < iVar7) {
        uStack_710 = 0;
        fStack_70c = 3.4028235e+38;
        uStack_650 = 0;
        fStack_64c = 3.4028235e+38;
        uStack_680 = 0;
        uStack_67c = 0x7f7fffff;
        uStack_660 = 0;
        uStack_65c = 0x7f7fffff;
        fVar46 = fVar49 / (float)local_5f8;
        local_758 = -NAN;
        local_628._8_8_ = _UNK_180b28738;
        local_628._0_8_ = _DAT_180b28730;
        local_754 = -NAN;
        local_648 = _DAT_180b28730;
        uStack_640 = _UNK_180b28738;
        do {
          fVar44 = (float)piVar15[lVar14 * 2];
          fVar39 = (float)piVar15[lVar14 * 2 + 1];
          fVar42 = fVar44 + fVar49;
          fVar48 = fVar39 + fVar49;
          fStack_584 = fVar38 * fVar50 * fVar39;
          local_588 = fVar38 * fVar50 * fVar44;
          local_718 = (longlong **)CONCAT44(fStack_584,local_588);
          fStack_580 = (float)uStack_710;
          fStack_57c = fStack_70c;
          fStack_5c4 = fVar50 * fVar39 * fVar38;
          local_5c8 = fVar38 * fVar50 * fVar42;
          local_658 = (longlong *)CONCAT44(fStack_5c4,local_5c8);
          fStack_5c0 = (float)uStack_650;
          fStack_5bc = fStack_64c;
          fStack_5e4 = fVar38 * fVar50 * fVar48;
          local_5e8 = fVar50 * fVar44 * fVar38;
          local_688 = (longlong *)CONCAT44(fStack_5e4,local_5e8);
          fStack_5e0 = (float)uStack_680;
          uStack_5dc = uStack_67c;
          fStack_634 = fVar50 * fVar48 * fVar38;
          local_638 = fVar50 * fVar42 * fVar38;
          local_668 = (longlong *)CONCAT44(fStack_634,local_638);
          fStack_630 = (float)uStack_660;
          uStack_62c = uStack_65c;
          local_6a8 = fVar44;
          fStack_6a4 = fVar39;
          fStack_580 = (float)FUN_1803e4540(&local_420,local_718,CONCAT44(fVar39,fVar44));
          local_6bc = fVar42;
          fStack_6b8 = fVar39;
          fStack_5c0 = (float)FUN_1803e4540(&local_420,local_658,CONCAT44(fVar39,fVar42));
          local_6a0 = fVar44;
          fStack_69c = fVar48;
          fStack_5e0 = (float)FUN_1803e4540(&local_420,local_688,CONCAT44(fVar48,fVar44));
          local_698 = fVar42;
          fStack_694 = fVar48;
          fStack_630 = (float)FUN_1803e4540(&local_420,local_668,CONCAT44(fVar48,fVar42));
          local_700 = CONCAT44(fStack_584 * fVar46,local_588 * fVar46);
          local_728 = CONCAT44(fStack_5c4 * fVar46,local_5c8 * fVar46);
          local_730 = CONCAT44(fStack_5e4 * fVar46,local_5e8 * fVar46);
          local_708 = CONCAT44(fStack_634 * fVar46,local_638 * fVar46);
          uVar8 = FUN_1802716a0(&local_6f8,&local_588);
          uVar9 = FUN_1802716a0(&local_6f8,&local_5c8);
          uVar10 = FUN_1802716a0(&local_6f8,&local_5e8);
          local_768 = (FILE *)local_628;
          uVar8 = FUN_180271780(&local_6f8,uVar8,&local_700,&local_758);
          local_768 = (FILE *)local_628;
          uVar9 = FUN_180271780(&local_6f8,uVar9,&local_728,&local_758);
          local_768 = (FILE *)local_628;
          uVar10 = FUN_180271780(&local_6f8,uVar10,&local_730,&local_758);
          FUN_180271ab0(&local_6f8,uVar8,uVar9,uVar10);
          uVar8 = FUN_1802716a0(&local_6f8,&local_5e8);
          uVar9 = FUN_1802716a0(&local_6f8,&local_5c8);
          uVar10 = FUN_1802716a0(&local_6f8,&local_638);
          local_768 = (FILE *)&local_648;
          uVar8 = FUN_180271780(&local_6f8,uVar8,&local_730,&local_754);
          local_768 = (FILE *)&local_648;
          uVar9 = FUN_180271780(&local_6f8,uVar9,&local_728,&local_754);
          local_768 = (FILE *)&local_648;
          uVar10 = FUN_180271780(&local_6f8,uVar10,&local_708,&local_754);
          FUN_180271ab0(&local_6f8,uVar8,uVar9,uVar10);
          lVar14 = lVar14 + 1;
          plVar17 = local_5a0;
          plVar12 = local_490;
          param_1 = local_590;
        } while (lVar14 < iVar7);
      }
    }
    FUN_1802710b0(&local_6f8,1);
    FUN_180270d90(&local_6f8);
    if (local_6f0 != (longlong *)0x0) {
      if (local_6c6 != '\0') {
        mesh_compute_bounds(local_6f8);
      }
      mesh_end_static_edit_operation(local_6e8);
      if ((char)local_6c8 != '\0') {
        mesh_wait_and_clear_edits(local_6f8);
      }
      if (local_6c8._1_1_ != '\0') {
        mesh_wait_and_clear_edits(local_6f8);
      }
      plVar18 = local_6f0;
      local_3d0 = local_6f0;
      local_6f0 = (longlong *)0x0;
      if (plVar18 != (longlong *)0x0) {
        (**(code **)(*plVar18 + 0x38))();
      }
    }
    local_718 = &local_598;
    local_598 = plVar12;
    (**(code **)(*plVar12 + 0x28))(plVar12);
    FUN_1802b6530(plVar17,0,&local_598,1);
    if (*(code **)(*plVar17 + 0x170) == FUN_1802b87a0) {
      FUN_1802b8050(plVar17,(longlong)plVar17 + 0x214,0);
    }
    else {
      (**(code **)(*plVar17 + 0x170))(plVar17);
    }
    mesh_ensure_render_buffers_forced(plVar12,1);
    if ((local_6f8 != (longlong *)0x0) && (local_6f0 != (longlong *)0x0)) {
      if (local_6c6 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_6e8);
      if ((char)local_6c8 != '\0') {
        mesh_wait_and_clear_edits(local_6f8);
      }
      if (local_6c8._1_1_ != '\0') {
        mesh_wait_and_clear_edits(local_6f8);
      }
      plVar18 = local_6f0;
      local_3c8 = local_6f0;
      local_6f0 = (longlong *)0x0;
      if (plVar18 != (longlong *)0x0) {
        (**(code **)(*plVar18 + 0x38))();
      }
    }
    local_718 = (longlong **)local_6e8;
    mesh_end_static_edit_operation(local_6e8);
    if (local_6d0 != (longlong *)0x0) {
      (**(code **)(*local_6d0 + 0x38))();
    }
    if (local_6f0 != (longlong *)0x0) {
      (**(code **)(*local_6f0 + 0x38))();
    }
    if (local_6f8 != (longlong *)0x0) {
      (**(code **)(*local_6f8 + 0x38))();
    }
    uVar16 = crash_write_dump(DAT_180d9d9a8,0x140,0x10,3);
    plVar18 = (longlong *)physics_shape_ctor(uVar16);
    local_2c8 = plVar18;
    if (plVar18 != (longlong *)0x0) {
      (**(code **)(*plVar18 + 0x28))(plVar18);
    }
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x130,8,6);
    memset(_Dst,0,0x130);
    lVar14 = cooked_shape_init(_Dst);
    plVar18[0x17] = lVar14;
    local_358 = (undefined8 *)0x0;
    uStack_350 = 0;
    local_348 = 0;
    local_340 = 6;
    local_330 = 0;
    local_328 = 0;
    uStack_320 = 0;
    local_318 = 6;
    local_310 = 0;
    local_308 = 0;
    uStack_300 = 0;
    local_2f8 = 6;
    local_718 = &local_2f0;
    local_2f0 = (longlong *)0x0;
    local_2e8 = 0;
    uStack_2e0 = 0;
    local_2d8 = 6;
    local_338 = *(undefined8 *)(DAT_180d95e88 + 0x28);
    mesh_collect_geometry(plVar12,&local_358);
    lVar14 = local_2e8 - (longlong)local_2f0 >> 0x3f;
    if ((local_2e8 - (longlong)local_2f0) / 0x18 + lVar14 != lVar14) {
      vector_resize_zero_8byte(&local_358,1);
      *local_358 = *(undefined8 *)(DAT_180d95e88 + 0x20);
      vector_push_back_0x88(plVar18[0x17] + 0x40,&local_358);
      FUN_180348b40(*(undefined8 *)(param_1 + 0x18),plVar18,0,0);
    }
    composite_record_destroy(&local_358);
    (**(code **)(*plVar18 + 0x38))(plVar18);
    (**(code **)(*plVar12 + 0x38))(plVar12);
    (**(code **)(*plVar17 + 0x38))(plVar17);
    pFVar20 = local_4b0;
  }
  while (pFVar20 != (FILE *)0x0) {
    physx_callback_node_destroy_recursive(local_4c0,pFVar20->_ptr);
    pFVar27 = *(FILE **)&pFVar20->_cnt;
    FUN_18074b280(pFVar20);
    pFVar20 = pFVar27;
  }
  FUN_1803e4d50(&local_3f0);
  if (piVar15 != (int *)0x0) {
    FUN_18074b280(piVar15);
    local_520 = (int *)0x0;
  }
LAB_1803e4431:
  if (local_690 != (longlong **)0x0) {
    (*(code *)(*local_690)[7])();
  }
  if (local_678[0] != (longlong *)0x0) {
    (**(code **)(*local_678[0] + 0x38))();
  }
  if (local_218._1_1_ == '\0') {
    if (((char)local_218 == '\0') && (local_228 != 0)) {
      FUN_18074b280();
    }
    local_228 = 0;
    local_220 = 0;
    local_218 = local_218 & 0xff00;
  }
  if (((local_288._1_1_ == '\0') && ((char)local_288 == '\0')) && (local_298 != 0)) {
    FUN_18074b280();
  }
  return;
}



