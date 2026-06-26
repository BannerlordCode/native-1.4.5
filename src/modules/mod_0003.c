/*
 * Module: mod_0003
 * Purpose: Engine type registration table for asset and animation metadata (textures,
 *          meshes, cloth, physics shapes, particle effects, and animation definitions).
 *
 * Context: Address range 0x180036880 .. 0x180043590 from TaleWorlds.Native.dll.
 *          Auto-split from the original Ghidra decompilation; functions populate a
 *          singleton engine type map keyed by internal type-name strings.
 *
 * Notes: Most functions follow the same map-insertion template and register distinct
 *        types (or repeated variants for the same type at different vtable slots).
 */
#include "../TaleWorlds.Native.h"

/* register_morph_animation_definition_type @ 0x180036880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_morph_animation_definition_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3278;
  puVar5 = PTR_s_Morph_animation_definition_180ae3270;
  uVar4 = _UNK_180ae3268;
  uVar3 = _DAT_180ae3260;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3280;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3260,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3260,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_physics_sphere_description_type @ 0x180036980 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_description_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3198;
  puVar5 = PTR_s_Physics_sphere_description_180ae3190;
  uVar4 = _UNK_180ae3188;
  uVar3 = _DAT_180ae3180;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae31a0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3180,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3180,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_fbx_import_settings_type @ 0x180036a80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_fbx_import_settings_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae2f48;
  puVar5 = PTR_s_Fbx_import_settings_180ae2f40;
  uVar4 = _UNK_180ae2f38;
  uVar3 = _DAT_180ae2f30;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae2f50;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae2f30,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae2f30,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_metamesh_import_settings_type @ 0x180036b80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_metamesh_import_settings_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae2f20;
  puVar5 = PTR_s_Metamesh_import_settings_180ae2f18;
  uVar4 = _UNK_180ae2f10;
  uVar3 = _DAT_180ae2f08;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae2f28;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae2f08,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae2f08,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_vector_field_vector_data_type @ 0x180036c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_vector_field_vector_data_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae0360;
  puVar5 = PTR_s_Vector_field_vector_data_180ae0358;
  uVar4 = _UNK_180ae0350;
  uVar3 = _DAT_180ae0348;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae0368;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae0348,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae0348,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_source_header_type @ 0x180036d80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type @ 0x180036e80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type @ 0x180036f80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type @ 0x180037080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type @ 0x180037180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type @ 0x180037280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type @ 0x180037380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_source_header_type_7480 @ 0x180037480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_7480(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type_7580 @ 0x180037580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_7580(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type_7680 @ 0x180037680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_7680(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type_7780 @ 0x180037780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_7780(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type_7880 @ 0x180037880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_7880(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type_7980 @ 0x180037980 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_7980(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type_7a80 @ 0x180037a80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_7a80(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* rgl_meta_mesh_register @ 0x180037b80 */

void rgl_meta_mesh_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0xc;
  strcpy_s(local_88,0x80,"rglMeta_mesh");
  DAT_180da0a58 = FUN_18071e9f0(&local_a0);
  return;
}




/* asset_dir_loadingscreen_2 @ 0x180037c10 */

void asset_dir_loadingscreen_2(void)

{
  PTR_vftable_180cffea8 = (undefined *)rglConstString<32>::vftable;
  DAT_180cffeb0 = &DAT_180cffec0;
  DAT_180cffec0 = 0;
  DAT_180cffeb8 = 0xd;
  strcpy_s(&DAT_180cffec0,0x20,"loadingscreen");
  atexit(FUN_180a27650);
  return;
}




/* asset_dir_slideshow_2 @ 0x180037c80 */

void asset_dir_slideshow_2(void)

{
  PTR_vftable_180d002f8 = (undefined *)rglConstString<32>::vftable;
  DAT_180d00300 = &DAT_180d00310;
  DAT_180d00310 = 0;
  DAT_180d00308 = 9;
  strcpy_s(&DAT_180d00310,0x20,"slideshow");
  atexit(FUN_180a27670);
  return;
}




/* rgl_loading_screen_view_register @ 0x180037cf0 */

void rgl_loading_screen_view_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x16;
  strcpy_s(local_88,0x80,"rglLoading_screen_view");
  DAT_180da0a5c = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_beta_indicator_view_register @ 0x180037d80 */

void rgl_beta_indicator_view_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x16;
  strcpy_s(local_88,0x80,"rglBeta_indicator_view");
  DAT_180da0a60 = FUN_18071e9f0(&local_a0);
  return;
}




/* clear_global_state_and_register_atexit @ 0x180037e10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void clear_global_state_and_register_atexit(void)

{
  _DAT_180d03918 = 0;
  _DAT_180d03920 = 0;
  _DAT_180d03928 = 0;
  _DAT_180d03930 = 0;
  _DAT_180d03938 = 0;
  _DAT_180d03940 = 0;
  _DAT_180d03948 = 0;
  _DAT_180d03950 = 0;
  _DAT_180d03958 = 0;
  DAT_180d03960 = 0;
  _DAT_180d03968 = 0;
  DAT_180d03970 = 0;
  _DAT_180d03978 = 0;
  DAT_180d03980 = 0;
  _DAT_180d03990 = 0;
  DAT_180d03998 = 0;
  _DAT_180d039ac = 0xffffffffffffffff;
  _DAT_180d039b4 = 0xffffffff;
  _DAT_180d039bc = 0xffffffffffffffff;
  atexit(FUN_180a27690);
  return;
}




/* register_texture_source_header_type_7ee0 @ 0x180037ee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_7ee0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type_7fe0 @ 0x180037fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_7fe0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type_80e0 @ 0x1800380e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_80e0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type_81e0 @ 0x1800381e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_81e0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type_82e0 @ 0x1800382e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_82e0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type_83e0 @ 0x1800383e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_83e0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type_84e0 @ 0x1800384e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_84e0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_vector_field_vector_data_type_85e0 @ 0x1800385e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_vector_field_vector_data_type_85e0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae0360;
  puVar5 = PTR_s_Vector_field_vector_data_180ae0358;
  uVar4 = _UNK_180ae0350;
  uVar3 = _DAT_180ae0348;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae0368;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae0348,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae0348,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* rgl_particle_system_instanced_register @ 0x1800386e0 */

void rgl_particle_system_instanced_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x1c;
  strcpy_s(local_88,0x80,"rglParticle_system_instanced");
  DAT_180da0b9c = FUN_18071e9f0(&local_a0);
  return;
}




/* register_asset_type_ade300 @ 0x180038770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_asset_type_ade300(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ade318;
  uVar5 = _DAT_180ade310;
  uVar4 = _UNK_180ade308;
  uVar3 = _DAT_180ade300;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ade320;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ade300,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ade300,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = uVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_mesh_vertex_stream_type @ 0x180038870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_mesh_vertex_stream_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ade340;
  puVar5 = PTR_s_Mesh_vertex_stream_180ade338;
  uVar4 = _UNK_180ade330;
  uVar3 = _DAT_180ade328;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ade348;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ade328,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ade328,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_cloth_cook_type @ 0x180038970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_cook_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e3b0;
  puVar5 = PTR_s_Cloth_cook_180a6e3a8;
  uVar4 = _UNK_180a6e3a0;
  uVar3 = _DAT_180a6e398;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180a6e3b8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e398,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e398,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_cloth_map_type @ 0x180038a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_map_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e338;
  puVar5 = PTR_s_Cloth_map_180a6e330;
  uVar4 = _UNK_180a6e328;
  uVar3 = _DAT_180a6e320;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e340;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e320,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e320,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_metamesh_editmode_misc_type @ 0x180038b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_metamesh_editmode_misc_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e310;
  puVar5 = PTR_s_Metamesh_Editmode_Misc_180a6e308;
  uVar4 = _UNK_180a6e300;
  uVar3 = _DAT_180a6e2f8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e318;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2f8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2f8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_physics_sphere_static_cook_type @ 0x180038c70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_static_cook_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e360;
  puVar5 = PTR_s_Physics_sphere_static_cook_180a6e358;
  uVar4 = _UNK_180a6e350;
  uVar3 = _DAT_180a6e348;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e368;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e348,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e348,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_physics_sphere_dyn_cook_type @ 0x180038d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_dyn_cook_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e388;
  puVar5 = PTR_s_Physics_sphere_dynamic_cook_180a6e380;
  uVar4 = _UNK_180a6e378;
  uVar3 = _DAT_180a6e370;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e390;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e370,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e370,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_thumbnail_2d_type @ 0x180038e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_thumbnail_2d_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e3d8;
  puVar5 = PTR_s_Thumbnail_2D_180a6e3d0;
  uVar4 = _UNK_180a6e3c8;
  uVar3 = _DAT_180a6e3c0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e3e0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e3c0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e3c0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_animation_definition @ 0x180038f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_animation_definition(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e2e8;
  puVar5 = PTR_s_Animation_definition_180a6e2e0;
  uVar4 = _UNK_180a6e2d8;
  uVar3 = _DAT_180a6e2d0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180a6e2f0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2d0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2d0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_particle_effect @ 0x180039070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_particle_effect(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e2c0;
  puVar5 = PTR_s_Particle_effect_180a6e2b8;
  uVar4 = _UNK_180a6e2b0;
  uVar3 = _DAT_180a6e2a8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e2c8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2a8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2a8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_physics_sphere_description @ 0x180039170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_description(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3198;
  puVar5 = PTR_s_Physics_sphere_description_180ae3190;
  uVar4 = _UNK_180ae3188;
  uVar3 = _DAT_180ae3180;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae31a0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3180,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3180,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* rgl_entity_register @ 0x180039270 */

void rgl_entity_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 9;
  strcpy_s(local_88,0x80,"rglEntity");
  DAT_180da0bac = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_decal_register @ 0x180039300 */

void rgl_decal_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 8;
  strcpy_s(local_88,0x80,"rglDecal");
  DAT_180da0bb0 = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_skeleton_register @ 0x180039390 */

void rgl_skeleton_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0xb;
  strcpy_s(local_88,0x80,"rglSkeleton");
  DAT_180da0bb4 = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_scene_view_register @ 0x180039420 */

void rgl_scene_view_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0xd;
  strcpy_s(local_88,0x80,"rglScene_view");
  DAT_180da0bb8 = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_cloth_simulator_component_register @ 0x1800394b0 */

void rgl_cloth_simulator_component_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x1c;
  strcpy_s(local_88,0x80,"rglCloth_simulator_component");
  DAT_180da0bbc = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_two_dimension_view_register @ 0x180039540 */

void rgl_two_dimension_view_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x15;
  strcpy_s(local_88,0x80,"rglTwo_dimension_view");
  DAT_180da0bc0 = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_sound_event_register @ 0x1800395d0 */

void rgl_sound_event_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0xe;
  strcpy_s(local_88,0x80,"rglSound_event");
  DAT_180da0bc4 = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_native_script_component_register @ 0x180039660 */

void rgl_native_script_component_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x1a;
  strcpy_s(local_88,0x80,"rglNative_script_component");
  DAT_180da0bc8 = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_script_component_register @ 0x180039700 */

void rgl_script_component_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x13;
  strcpy_s(local_88,0x80,"rglScript_component");
  DAT_180da0bcc = FUN_18071e9f0(&local_a0);
  return;
}




/* register_texture_source_header_type_9790 @ 0x180039790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_9790(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type_9890 @ 0x180039890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_9890(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type_9990 @ 0x180039990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_9990(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type_9a90 @ 0x180039a90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_9a90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type_9b90 @ 0x180039b90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_9b90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type_9c90 @ 0x180039c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_9c90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type_9d90 @ 0x180039d90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_9d90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_source_header_type_9e90 @ 0x180039e90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_9e90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type_9f90 @ 0x180039f90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_9f90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type_a090 @ 0x18003a090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_a090(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type_a190 @ 0x18003a190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_a190(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type_a290 @ 0x18003a290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_a290(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type_a390 @ 0x18003a390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_a390(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type_a490 @ 0x18003a490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_a490(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_source_header_type_a590 @ 0x18003a590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_a590(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type_a690 @ 0x18003a690 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_a690(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type_a790 @ 0x18003a790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_a790(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type_a890 @ 0x18003a890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_a890(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type_a990 @ 0x18003a990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_a990(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type_aa90 @ 0x18003aa90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_aa90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type_ab90 @ 0x18003ab90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_ab90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_source_header_type_aca0 @ 0x18003aca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_aca0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type_ada0 @ 0x18003ada0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_ada0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type_aea0 @ 0x18003aea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_aea0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type_afa0 @ 0x18003afa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_afa0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type_b0a0 @ 0x18003b0a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_b0a0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type_b1a0 @ 0x18003b1a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_b1a0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type_b2a0 @ 0x18003b2a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_b2a0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_type_descriptor @ 0x18003b3a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_descriptor(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ade318;
  uVar5 = _DAT_180ade310;
  uVar4 = _UNK_180ade308;
  uVar3 = _DAT_180ade300;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ade320;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ade300,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ade300,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = uVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_mesh_vertex_stream @ 0x18003b4a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_mesh_vertex_stream(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ade340;
  puVar5 = PTR_s_Mesh_vertex_stream_180ade338;
  uVar4 = _UNK_180ade330;
  uVar3 = _DAT_180ade328;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ade348;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ade328,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ade328,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_cloth_cook @ 0x18003b5a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_cook(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e3b0;
  puVar5 = PTR_s_Cloth_cook_180a6e3a8;
  uVar4 = _UNK_180a6e3a0;
  uVar3 = _DAT_180a6e398;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180a6e3b8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e398,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e398,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_cloth_map @ 0x18003b6a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_map(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e338;
  puVar5 = PTR_s_Cloth_map_180a6e330;
  uVar4 = _UNK_180a6e328;
  uVar3 = _DAT_180a6e320;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e340;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e320,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e320,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_metamesh_editmode_misc @ 0x18003b7a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_metamesh_editmode_misc(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e310;
  puVar5 = PTR_s_Metamesh_Editmode_Misc_180a6e308;
  uVar4 = _UNK_180a6e300;
  uVar3 = _DAT_180a6e2f8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e318;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2f8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2f8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_physics_sphere_static_cook @ 0x18003b8a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_static_cook(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e360;
  puVar5 = PTR_s_Physics_sphere_static_cook_180a6e358;
  uVar4 = _UNK_180a6e350;
  uVar3 = _DAT_180a6e348;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e368;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e348,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e348,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_physics_sphere_dynamic_cook @ 0x18003b9a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_dynamic_cook(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e388;
  puVar5 = PTR_s_Physics_sphere_dynamic_cook_180a6e380;
  uVar4 = _UNK_180a6e378;
  uVar3 = _DAT_180a6e370;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e390;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e370,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e370,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_thumbnail_2d @ 0x18003baa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_thumbnail_2d(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e3d8;
  puVar5 = PTR_s_Thumbnail_2D_180a6e3d0;
  uVar4 = _UNK_180a6e3c8;
  uVar3 = _DAT_180a6e3c0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e3e0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e3c0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e3c0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_animation_definition_2 @ 0x18003bba0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_animation_definition_2(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e2e8;
  puVar5 = PTR_s_Animation_definition_180a6e2e0;
  uVar4 = _UNK_180a6e2d8;
  uVar3 = _DAT_180a6e2d0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180a6e2f0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2d0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2d0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_particle_effect_2 @ 0x18003bca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_particle_effect_2(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e2c0;
  puVar5 = PTR_s_Particle_effect_180a6e2b8;
  uVar4 = _UNK_180a6e2b0;
  uVar3 = _DAT_180a6e2a8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e2c8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2a8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2a8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* rgl_composite_component_register @ 0x18003bda0 */

void rgl_composite_component_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x16;
  strcpy_s(local_88,0x80,"rglComposite_component");
  DAT_180da0c1c = FUN_18071e9f0(&local_a0);
  return;
}




/* sky_sun_rotation @ 0x18003be30 */

void sky_sun_rotation(void)

{
  PTR_vftable_180d039e0 = (undefined *)rglConstString<64>::vftable;
  DAT_180d039e8 = &DAT_180d039f8;
  DAT_180d039f8 = 0;
  DAT_180d039f0 = 0x10;
  strcpy_s(&DAT_180d039f8,0x40,"Sky#sun_rotation");
  atexit(FUN_180a27920);
  return;
}




/* sky_skybox_rotation @ 0x18003bea0 */

void sky_skybox_rotation(void)

{
  PTR_vftable_180d03a40 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03a48 = &DAT_180d03a58;
  DAT_180d03a58 = 0;
  DAT_180d03a50 = 0x13;
  strcpy_s(&DAT_180d03a58,0x40,"Sky#skybox_rotation");
  atexit(FUN_180a27940);
  return;
}




/* sky_skybox_texture @ 0x18003bf10 */

void sky_skybox_texture(void)

{
  PTR_vftable_180d03aa0 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03aa8 = &DAT_180d03ab8;
  DAT_180d03ab8 = 0;
  DAT_180d03ab0 = 0x12;
  strcpy_s(&DAT_180d03ab8,0x40,"Sky#skybox_texture");
  atexit(FUN_180a27960);
  return;
}




/* sky_sky_brightness @ 0x18003bf80 */

void sky_sky_brightness(void)

{
  PTR_vftable_180d03b00 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03b08 = &DAT_180d03b18;
  DAT_180d03b18 = 0;
  DAT_180d03b10 = 0x12;
  strcpy_s(&DAT_180d03b18,0x40,"Sky#sky_brightness");
  atexit(FUN_180a27980);
  return;
}




/* sky_sky_noise @ 0x18003bff0 */

void sky_sky_noise(void)

{
  PTR_vftable_180d03b60 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03b68 = &DAT_180d03b78;
  DAT_180d03b78 = 0;
  DAT_180d03b70 = 0xd;
  strcpy_s(&DAT_180d03b78,0x40,"Sky#sky_noise");
  atexit(FUN_180a279a0);
  return;
}




/* sun_intensity @ 0x18003c060 */

void sun_intensity(void)

{
  PTR_vftable_180d03bc0 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03bc8 = &DAT_180d03bd8;
  DAT_180d03bd8 = 0;
  DAT_180d03bd0 = 0x10;
  strcpy_s(&DAT_180d03bd8,0x40,"Sun#sun_intesity");
  atexit(FUN_180a279c0);
  return;
}




/* sun_shafts_intensity @ 0x18003c0d0 */

void sun_shafts_intensity(void)

{
  PTR_vftable_180d03c20 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03c28 = &DAT_180d03c38;
  DAT_180d03c38 = 0;
  DAT_180d03c30 = 0x17;
  strcpy_s(&DAT_180d03c38,0x40,"Sun#sun_shafts_intesity");
  atexit(FUN_180a279e0);
  return;
}




/* sun_altitude @ 0x18003c140 */

void sun_altitude(void)

{
  PTR_vftable_180d03c80 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03c88 = &DAT_180d03c98;
  DAT_180d03c98 = 0;
  DAT_180d03c90 = 0x10;
  strcpy_s(&DAT_180d03c98,0x40,"Sun#sun_altitude");
  atexit(FUN_180a27a00);
  return;
}




/* sun_angle @ 0x18003c1b0 */

void sun_angle(void)

{
  PTR_vftable_180d03ce0 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03ce8 = &DAT_180d03cf8;
  DAT_180d03cf8 = 0;
  DAT_180d03cf0 = 0xd;
  strcpy_s(&DAT_180d03cf8,0x40,"Sun#sun_angle");
  atexit(FUN_180a27a20);
  return;
}




/* sun_size @ 0x18003c220 */

void sun_size(void)

{
  PTR_vftable_180d03d40 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03d48 = &DAT_180d03d58;
  DAT_180d03d58 = 0;
  DAT_180d03d50 = 0xc;
  strcpy_s(&DAT_180d03d58,0x40,"Sun#sun_size");
  atexit(FUN_180a27a40);
  return;
}




/* sun_shadow_opacity @ 0x18003c290 */

void sun_shadow_opacity(void)

{
  PTR_vftable_180d03da0 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03da8 = &DAT_180d03db8;
  DAT_180d03db8 = 0;
  DAT_180d03db0 = 0x16;
  strcpy_s(&DAT_180d03db8,0x40,"Sun#sun_shadow_opacity");
  atexit(FUN_180a27a60);
  return;
}




/* sun_minimum_ambient @ 0x18003c300 */

void sun_minimum_ambient(void)

{
  PTR_vftable_180d03e00 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03e08 = &DAT_180d03e18;
  DAT_180d03e18 = 0;
  DAT_180d03e10 = 0x13;
  strcpy_s(&DAT_180d03e18,0x40,"Sun#minimum_ambient");
  atexit(FUN_180a27a80);
  return;
}




/* sun_texture_name @ 0x18003c370 */

void sun_texture_name(void)

{
  PTR_vftable_180d03e60 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03e68 = &DAT_180d03e78;
  DAT_180d03e78 = 0;
  DAT_180d03e70 = 0x14;
  strcpy_s(&DAT_180d03e78,0x40,"Sun#sun_texture_name");
  atexit(FUN_180a27aa0);
  return;
}




/* fog_density @ 0x18003c3e0 */

void fog_density(void)

{
  PTR_vftable_180d03ec0 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03ec8 = &DAT_180d03ed8;
  DAT_180d03ed8 = 0;
  DAT_180d03ed0 = 0x17;
  strcpy_s(&DAT_180d03ed8,0x40,"Fog&Scatter#fog_density");
  atexit(FUN_180a27ac0);
  return;
}




/* fog_falloff @ 0x18003c450 */

void fog_falloff(void)

{
  PTR_vftable_180d03f20 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03f28 = &DAT_180d03f38;
  DAT_180d03f38 = 0;
  DAT_180d03f30 = 0x17;
  strcpy_s(&DAT_180d03f38,0x40,"Fog&Scatter#fog_falloff");
  atexit(FUN_180a27ae0);
  return;
}




/* fog_falloff_altitude @ 0x18003c4c0 */

void fog_falloff_altitude(void)

{
  PTR_vftable_180d03f80 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03f88 = &DAT_180d03f98;
  DAT_180d03f98 = 0;
  DAT_180d03f90 = 0x20;
  strcpy_s(&DAT_180d03f98,0x40,"Fog&Scatter#fog_falloff_altitude");
  atexit(FUN_180a27b00);
  return;
}




/* min_fog @ 0x18003c530 */

void min_fog(void)

{
  PTR_vftable_180d03fe0 = (undefined *)rglConstString<64>::vftable;
  DAT_180d03fe8 = &DAT_180d03ff8;
  DAT_180d03ff8 = 0;
  DAT_180d03ff0 = 0x13;
  strcpy_s(&DAT_180d03ff8,0x40,"Fog&Scatter#min_fog");
  atexit(FUN_180a27b20);
  return;
}




/* fog_start_distance @ 0x18003c5a0 */

void fog_start_distance(void)

{
  PTR_vftable_180d04040 = (undefined *)rglConstString<64>::vftable;
  DAT_180d04048 = &DAT_180d04058;
  DAT_180d04058 = 0;
  DAT_180d04050 = 0x1e;
  strcpy_s(&DAT_180d04058,0x40,"Fog&Scatter#fog_start_distance");
  atexit(FUN_180a27b40);
  return;
}




/* skybox_altitude @ 0x18003c610 */

void skybox_altitude(void)

{
  PTR_vftable_180d040a0 = (undefined *)rglConstString<64>::vftable;
  DAT_180d040a8 = &DAT_180d040b8;
  DAT_180d040b8 = 0;
  DAT_180d040b0 = 0x1b;
  strcpy_s(&DAT_180d040b8,0x40,"Fog&Scatter#skybox_altitude");
  atexit(FUN_180a27b60);
  return;
}




/* skybox_distance @ 0x18003c680 */

void skybox_distance(void)

{
  PTR_vftable_180d04100 = (undefined *)rglConstString<64>::vftable;
  DAT_180d04108 = &DAT_180d04118;
  DAT_180d04118 = 0;
  DAT_180d04110 = 0x1b;
  strcpy_s(&DAT_180d04118,0x40,"Fog&Scatter#skybox_distance");
  atexit(FUN_180a27b80);
  return;
}




/* horizon_distance @ 0x18003c6f0 */

void horizon_distance(void)

{
  PTR_vftable_180d04160 = (undefined *)rglConstString<64>::vftable;
  DAT_180d04168 = &DAT_180d04178;
  DAT_180d04178 = 0;
  DAT_180d04170 = 0x1c;
  strcpy_s(&DAT_180d04178,0x40,"Fog&Scatter#horizon_distance");
  atexit(FUN_180a27ba0);
  return;
}




/* sun_scatter_focus @ 0x18003c760 */

void sun_scatter_focus(void)

{
  PTR_vftable_180d041c0 = (undefined *)rglConstString<64>::vftable;
  DAT_180d041c8 = &DAT_180d041d8;
  DAT_180d041d8 = 0;
  DAT_180d041d0 = 0x1d;
  strcpy_s(&DAT_180d041d8,0x40,"Fog&Scatter#sun_scatter_focus");
  atexit(FUN_180a27bc0);
  return;
}




/* sun_scatter_strength @ 0x18003c7d0 */

void sun_scatter_strength(void)

{
  PTR_vftable_180d04220 = (undefined *)rglConstString<64>::vftable;
  DAT_180d04228 = &DAT_180d04238;
  DAT_180d04238 = 0;
  DAT_180d04230 = 0x20;
  strcpy_s(&DAT_180d04238,0x40,"Fog&Scatter#sun_scatter_strength");
  atexit(FUN_180a27be0);
  return;
}




/* fog_scatter_blend @ 0x18003c840 */

void fog_scatter_blend(void)

{
  PTR_vftable_180d04280 = (undefined *)rglConstString<64>::vftable;
  DAT_180d04288 = &DAT_180d04298;
  DAT_180d04298 = 0;
  DAT_180d04290 = 0x1d;
  strcpy_s(&DAT_180d04298,0x40,"Fog&Scatter#fog_scatter_blend");
  atexit(FUN_180a27c00);
  return;
}




/* scatter_strength @ 0x18003c8b0 */

void scatter_strength(void)

{
  PTR_vftable_180d042e0 = (undefined *)rglConstString<64>::vftable;
  DAT_180d042e8 = &DAT_180d042f8;
  DAT_180d042f8 = 0;
  DAT_180d042f0 = 0x1c;
  strcpy_s(&DAT_180d042f8,0x40,"Fog&Scatter#scatter_strength");
  atexit(FUN_180a27c20);
  return;
}




/* scene_scale @ 0x18003c920 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scene_scale(void)

{
  PTR_vftable_180d04340 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04348 = &DAT_180d04358;
  DAT_180d04358 = 0;
  _DAT_180d04350 = 0x17;
  strcpy_s(&DAT_180d04358,0x40,"Fog&Scatter#scene_scale");
  atexit(FUN_180a27c40);
  return;
}




/* cloud_shadow_amount @ 0x18003c990 */

void cloud_shadow_amount(void)

{
  PTR_vftable_180d043a0 = (undefined *)rglConstString<64>::vftable;
  DAT_180d043a8 = &DAT_180d043b8;
  DAT_180d043b8 = 0;
  DAT_180d043b0 = 0x1f;
  strcpy_s(&DAT_180d043b8,0x40,"CloudShadow#cloud_shadow_amount");
  atexit(FUN_180a27c60);
  return;
}




/* cloud_shadow_contrast @ 0x18003ca00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cloud_shadow_contrast(void)

{
  PTR_vftable_180d04400 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04408 = &DAT_180d04418;
  DAT_180d04418 = 0;
  _DAT_180d04410 = 0x21;
  strcpy_s(&DAT_180d04418,0x40,"CloudShadow#cloud_shadow_contrast");
  atexit(FUN_180a27c80);
  return;
}




/* cloud_shadow_begin_height @ 0x18003ca70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cloud_shadow_begin_height(void)

{
  PTR_vftable_180d04460 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04468 = &DAT_180d04478;
  DAT_180d04478 = 0;
  _DAT_180d04470 = 0x25;
  strcpy_s(&DAT_180d04478,0x40,"CloudShadow#cloud_shadow_begin_height");
  atexit(FUN_180a27ca0);
  return;
}




/* cloud_shadow_end_height @ 0x18003cae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cloud_shadow_end_height(void)

{
  PTR_vftable_180d044c0 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d044c8 = &DAT_180d044d8;
  DAT_180d044d8 = 0;
  _DAT_180d044d0 = 0x23;
  strcpy_s(&DAT_180d044d8,0x40,"CloudShadow#cloud_shadow_end_height");
  atexit(FUN_180a27cc0);
  return;
}




/* cloud_shadow_scale @ 0x18003cb50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cloud_shadow_scale(void)

{
  PTR_vftable_180d04520 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04528 = &DAT_180d04538;
  DAT_180d04538 = 0;
  _DAT_180d04530 = 0x1e;
  strcpy_s(&DAT_180d04538,0x40,"CloudShadow#cloud_shadow_scale");
  atexit(FUN_180a27ce0);
  return;
}




/* cloud_shadow_speed @ 0x18003cbc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cloud_shadow_speed(void)

{
  PTR_vftable_180d04580 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04588 = &DAT_180d04598;
  DAT_180d04598 = 0;
  _DAT_180d04590 = 0x1e;
  strcpy_s(&DAT_180d04598,0x40,"CloudShadow#cloud_shadow_speed");
  atexit(FUN_180a27d00);
  return;
}




/* postfx_middle_grey @ 0x18003cc30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_middle_grey(void)

{
  PTR_vftable_180d045e0 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d045e8 = &DAT_180d045f8;
  DAT_180d045f8 = 0;
  _DAT_180d045f0 = 0x12;
  strcpy_s(&DAT_180d045f8,0x40,"Postfx#middle_grey");
  atexit(FUN_180a27d20);
  return;
}




/* postfx_min_exposure @ 0x18003cca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_min_exposure(void)

{
  PTR_vftable_180d04640 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04648 = &DAT_180d04658;
  DAT_180d04658 = 0;
  _DAT_180d04650 = 0x13;
  strcpy_s(&DAT_180d04658,0x40,"Postfx#min_exposure");
  atexit(FUN_180a27d40);
  return;
}




/* postfx_max_exposure @ 0x18003cd10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_max_exposure(void)

{
  PTR_vftable_180d046a0 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d046a8 = &DAT_180d046b8;
  DAT_180d046b8 = 0;
  _DAT_180d046b0 = 0x13;
  strcpy_s(&DAT_180d046b8,0x40,"Postfx#max_exposure");
  atexit(FUN_180a27d60);
  return;
}




/* postfx_target_exposure @ 0x18003cd80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_target_exposure(void)

{
  PTR_vftable_180d04700 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04708 = &DAT_180d04718;
  DAT_180d04718 = 0;
  _DAT_180d04710 = 0x16;
  strcpy_s(&DAT_180d04718,0x40,"Postfx#target_exposure");
  atexit(FUN_180a27d80);
  return;
}




/* postfx_brightpass_exposure @ 0x18003cdf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_brightpass_exposure(void)

{
  PTR_vftable_180d04760 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04768 = &DAT_180d04778;
  DAT_180d04778 = 0;
  _DAT_180d04770 = 0x1a;
  strcpy_s(&DAT_180d04778,0x40,"Postfx#brightpass_exposure");
  atexit(FUN_180a27da0);
  return;
}




/* postfx_bloom_strength @ 0x18003ce60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_bloom_strength(void)

{
  PTR_vftable_180d047c0 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d047c8 = &DAT_180d047d8;
  DAT_180d047d8 = 0;
  _DAT_180d047d0 = 0x15;
  strcpy_s(&DAT_180d047d8,0x40,"Postfx#bloom_strength");
  atexit(FUN_180a27dc0);
  return;
}




/* postfx_bloom_amount @ 0x18003ced0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_bloom_amount(void)

{
  PTR_vftable_180d04820 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04828 = &DAT_180d04838;
  DAT_180d04838 = 0;
  _DAT_180d04830 = 0x13;
  strcpy_s(&DAT_180d04838,0x40,"Postfx#bloom_amount");
  atexit(FUN_180a27de0);
  return;
}




/* postfx_grain_amount @ 0x18003cf40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_grain_amount(void)

{
  PTR_vftable_180d04880 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04888 = &DAT_180d04898;
  DAT_180d04898 = 0;
  _DAT_180d04890 = 0x13;
  strcpy_s(&DAT_180d04898,0x40,"Postfx#grain_amount");
  atexit(FUN_180a27e00);
  return;
}




/* postfx_banding_noise_amount @ 0x18003cfb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_banding_noise_amount(void)

{
  PTR_vftable_180d048e0 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d048e8 = &DAT_180d048f8;
  DAT_180d048f8 = 0;
  _DAT_180d048f0 = 0x1b;
  strcpy_s(&DAT_180d048f8,0x40,"Postfx#banding_noise_amount");
  atexit(FUN_180a27e20);
  return;
}




/* postfx_colorgrade_texture @ 0x18003d020 */

void postfx_colorgrade_texture(void)

{
  PTR_vftable_180d04940 = (undefined *)rglConstString<64>::vftable;
  DAT_180d04948 = &DAT_180d04958;
  DAT_180d04958 = 0;
  DAT_180d04950 = 0x19;
  strcpy_s(&DAT_180d04958,0x40,"Postfx#colorgrade_texture");
  atexit(FUN_180a27e40);
  return;
}




/* misc_envmap_positions @ 0x18003d090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void misc_envmap_positions(void)

{
  PTR_vftable_180d049a0 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d049a8 = &DAT_180d049b8;
  DAT_180d049b8 = 0;
  _DAT_180d049b0 = 0x15;
  strcpy_s(&DAT_180d049b8,0x40,"Misc#envmap_positions");
  atexit(FUN_180a27e60);
  return;
}




/* misc_scatter_strength_elevation_modifier @ 0x18003d100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void misc_scatter_strength_elevation_modifier(void)

{
  PTR_vftable_180d04a00 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04a08 = &DAT_180d04a18;
  DAT_180d04a18 = 0;
  _DAT_180d04a10 = 0x28;
  strcpy_s(&DAT_180d04a18,0x40,"Misc#scatter_strength_elevation_modifier");
  atexit(FUN_180a27e80);
  return;
}




/* misc_fog_density_elevation_modifier @ 0x18003d170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void misc_fog_density_elevation_modifier(void)

{
  PTR_vftable_180d04a60 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04a68 = &DAT_180d04a78;
  DAT_180d04a78 = 0;
  _DAT_180d04a70 = 0x23;
  strcpy_s(&DAT_180d04a78,0x40,"Misc#fog_density_elevation_modifier");
  atexit(FUN_180a27ea0);
  return;
}




/* misc_ambient_multiplier @ 0x18003d1e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void misc_ambient_multiplier(void)

{
  PTR_vftable_180d04ac0 = (undefined *)rglConstString<64>::vftable;
  _DAT_180d04ac8 = &DAT_180d04ad8;
  DAT_180d04ad8 = 0;
  _DAT_180d04ad0 = 0x17;
  strcpy_s(&DAT_180d04ad8,0x40,"Misc#ambient_multiplier");
  atexit(FUN_180a27ec0);
  return;
}




/* register_atexit_cleanup_1 @ 0x18003d250 */

void register_atexit_cleanup_1(void)

{
  atexit(FUN_180a27ee0);
  return;
}




/* register_atexit_cleanup_2 @ 0x18003d270 */

void register_atexit_cleanup_2(void)

{
  atexit(FUN_180a27f40);
  return;
}




/* register_atexit_cleanup_3 @ 0x18003d290 */

void register_atexit_cleanup_3(void)

{
  atexit(FUN_180a27fa0);
  return;
}




/* init_global_mutex @ 0x18003d2b0 */

void init_global_mutex(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da0c20,2,param_3,param_4,0xfffffffffffffffe);
  atexit(FUN_180a28000);
  return;
}




/* register_resource_type_entry @ 0x18003d2e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_resource_type_entry(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ade318;
  uVar5 = _DAT_180ade310;
  uVar4 = _UNK_180ade308;
  uVar3 = _DAT_180ade300;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ade320;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ade300,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ade300,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = uVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_mesh_vertex_stream_type_d3e0 @ 0x18003d3e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_mesh_vertex_stream_type_d3e0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ade340;
  puVar5 = PTR_s_Mesh_vertex_stream_180ade338;
  uVar4 = _UNK_180ade330;
  uVar3 = _DAT_180ade328;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ade348;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ade328,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ade328,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_cloth_cook_type_d4e0 @ 0x18003d4e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_cook_type_d4e0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e3b0;
  puVar5 = PTR_s_Cloth_cook_180a6e3a8;
  uVar4 = _UNK_180a6e3a0;
  uVar3 = _DAT_180a6e398;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180a6e3b8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e398,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e398,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_cloth_map_type_d5e0 @ 0x18003d5e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_map_type_d5e0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e338;
  puVar5 = PTR_s_Cloth_map_180a6e330;
  uVar4 = _UNK_180a6e328;
  uVar3 = _DAT_180a6e320;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e340;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e320,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e320,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_metamesh_editmode_misc_type_d6e0 @ 0x18003d6e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_metamesh_editmode_misc_type_d6e0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e310;
  puVar5 = PTR_s_Metamesh_Editmode_Misc_180a6e308;
  uVar4 = _UNK_180a6e300;
  uVar3 = _DAT_180a6e2f8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e318;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2f8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2f8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_physics_sphere_static_cook_type_d7e0 @ 0x18003d7e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_static_cook_type_d7e0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e360;
  puVar5 = PTR_s_Physics_sphere_static_cook_180a6e358;
  uVar4 = _UNK_180a6e350;
  uVar3 = _DAT_180a6e348;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e368;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e348,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e348,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_physics_sphere_dynamic_cook_type @ 0x18003d8e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_dynamic_cook_type(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e388;
  puVar5 = PTR_s_Physics_sphere_dynamic_cook_180a6e380;
  uVar4 = _UNK_180a6e378;
  uVar3 = _DAT_180a6e370;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e390;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e370,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e370,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_thumbnail_2_d_type @ 0x18003d9e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_thumbnail_2_d_type(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e3d8;
  puVar5 = PTR_s_Thumbnail_2D_180a6e3d0;
  uVar4 = _UNK_180a6e3c8;
  uVar3 = _DAT_180a6e3c0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e3e0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e3c0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e3c0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_animation_definition_type_dae0 @ 0x18003dae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_animation_definition_type_dae0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e2e8;
  puVar5 = PTR_s_Animation_definition_180a6e2e0;
  uVar4 = _UNK_180a6e2d8;
  uVar3 = _DAT_180a6e2d0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180a6e2f0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2d0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2d0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_particle_effect_type_dbe0 @ 0x18003dbe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_particle_effect_type_dbe0(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e2c0;
  puVar5 = PTR_s_Particle_effect_180a6e2b8;
  uVar4 = _UNK_180a6e2b0;
  uVar3 = _DAT_180a6e2a8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e2c8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2a8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2a8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* rgl_quad_tree_atlas_register @ 0x18003dce0 */

void rgl_quad_tree_atlas_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x12;
  strcpy_s(local_88,0x80,"rglQuad_tree_atlas");
  DAT_180da0c70 = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_light_register @ 0x18003dd70 */

void rgl_light_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 8;
  strcpy_s(local_88,0x80,"rglLight");
  DAT_180da0c80 = FUN_18071e9f0(&local_a0);
  return;
}




/* register_texture_source_header_type_de00 @ 0x18003de00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_de00(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type_df00 @ 0x18003df00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_df00(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type_e000 @ 0x18003e000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_e000(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type_e100 @ 0x18003e100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_e100(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type_e200 @ 0x18003e200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_e200(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type_e300 @ 0x18003e300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_e300(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type_e400 @ 0x18003e400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_e400(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* terrain_texture_slot_names @ 0x18003e500 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void terrain_texture_slot_names(void)

{
  PTR_vftable_180d04b80 = (undefined *)rglConstString<128>::vftable;
  _DAT_180d04b88 = &DAT_180d04b98;
  DAT_180d04b98 = 0;
  _DAT_180d04b90 = 7;
  strcpy_s(&DAT_180d04b98,0x80,"diffuse");
  _DAT_180d04c18 = rglConstString<128>::vftable;
  _DAT_180d04c20 = &DAT_180d04c30;
  DAT_180d04c30 = 0;
  _DAT_180d04c28 = 9;
  strcpy_s(&DAT_180d04c30,0x80,"normalmap");
  _DAT_180d04cb0 = rglConstString<128>::vftable;
  _DAT_180d04cb8 = &DAT_180d04cc8;
  DAT_180d04cc8 = 0;
  _DAT_180d04cc0 = 0xb;
  strcpy_s(&DAT_180d04cc8,0x80,"specularmap");
  _DAT_180d04d48 = rglConstString<128>::vftable;
  _DAT_180d04d50 = &DAT_180d04d60;
  DAT_180d04d60 = 0;
  _DAT_180d04d58 = 7;
  strcpy_s(&DAT_180d04d60,0x80,"areamap");
  _DAT_180d04de0 = rglConstString<128>::vftable;
  _DAT_180d04de8 = &DAT_180d04df8;
  DAT_180d04df8 = 0;
  _DAT_180d04df0 = 0xc;
  strcpy_s(&DAT_180d04df8,0x80,"splattingmap");
  _DAT_180d04e78 = rglConstString<128>::vftable;
  _DAT_180d04e80 = &DAT_180d04e90;
  DAT_180d04e90 = 0;
  _DAT_180d04e88 = 9;
  strcpy_s(&DAT_180d04e90,0x80,"weightmap");
  _DAT_180d04f10 = rglConstString<128>::vftable;
  _DAT_180d04f18 = &DAT_180d04f28;
  DAT_180d04f28 = 0;
  _DAT_180d04f20 = 0xc;
  strcpy_s(&DAT_180d04f28,0x80,"displacement");
  atexit((_func_5014 *)&LAB_180a28020);
  return;
}




/* terrain_texture_getter_names @ 0x18003e780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void terrain_texture_getter_names(void)

{
  PTR_vftable_180d04fb0 = (undefined *)rglConstString<128>::vftable;
  DAT_180d04fb8 = &DAT_180d04fc8;
  DAT_180d04fc8 = 0;
  _DAT_180d04fc0 = 0x1b;
  strcpy_s(&DAT_180d04fc8,0x80,"get_terrain_diffuse_texture");
  _DAT_180d05048 = rglConstString<128>::vftable;
  _DAT_180d05050 = &DAT_180d05060;
  DAT_180d05060 = 0;
  _DAT_180d05058 = 0x19;
  strcpy_s(&DAT_180d05060,0x80,"get_terrain_detail_normal");
  _DAT_180d050e0 = rglConstString<128>::vftable;
  _DAT_180d050e8 = &DAT_180d050f8;
  DAT_180d050f8 = 0;
  _DAT_180d050f0 = 0x1f;
  strcpy_s(&DAT_180d050f8,0x80,"get_terrain_specularmap_texture");
  _DAT_180d05178 = rglConstString<128>::vftable;
  _DAT_180d05180 = &DAT_180d05190;
  DAT_180d05190 = 0;
  _DAT_180d05188 = 0x1b;
  strcpy_s(&DAT_180d05190,0x80,"get_terrain_areamap_texture");
  _DAT_180d05210 = rglConstString<128>::vftable;
  _DAT_180d05218 = &DAT_180d05228;
  DAT_180d05228 = 0;
  _DAT_180d05220 = 0x20;
  strcpy_s(&DAT_180d05228,0x80,"get_terrain_splattingmap_texture");
  _DAT_180d052a8 = rglConstString<128>::vftable;
  _DAT_180d052b0 = &DAT_180d052c0;
  DAT_180d052c0 = 0;
  _DAT_180d052b8 = 0x20;
  strcpy_s(&DAT_180d052c0,0x80,"get_terrain_displacement_texture");
  atexit((_func_5014 *)&LAB_180a28040);
  return;
}




/* render_sampler_names @ 0x18003e9b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_sampler_names(void)

{
  PTR_vftable_180d05340 = (undefined *)rglConstString<128>::vftable;
  _DAT_180d05348 = &DAT_180d05358;
  DAT_180d05358 = 0;
  _DAT_180d05350 = 0x13;
  strcpy_s(&DAT_180d05358,0x80,"anisotropic_sampler");
  _DAT_180d053d8 = rglConstString<128>::vftable;
  _DAT_180d053e0 = &DAT_180d053f0;
  DAT_180d053f0 = 0;
  _DAT_180d053e8 = 0x13;
  strcpy_s(&DAT_180d053f0,0x80,"anisotropic_sampler");
  _DAT_180d05470 = rglConstString<128>::vftable;
  _DAT_180d05478 = &DAT_180d05488;
  DAT_180d05488 = 0;
  _DAT_180d05480 = 0x13;
  strcpy_s(&DAT_180d05488,0x80,"anisotropic_sampler");
  _DAT_180d05508 = rglConstString<128>::vftable;
  _DAT_180d05510 = &DAT_180d05520;
  DAT_180d05520 = 0;
  _DAT_180d05518 = 0x13;
  strcpy_s(&DAT_180d05520,0x80,"anisotropic_sampler");
  _DAT_180d055a0 = rglConstString<128>::vftable;
  _DAT_180d055a8 = &DAT_180d055b8;
  DAT_180d055b8 = 0;
  _DAT_180d055b0 = 0xe;
  strcpy_s(&DAT_180d055b8,0x80,"linear_sampler");
  _DAT_180d05638 = rglConstString<128>::vftable;
  _DAT_180d05640 = &DAT_180d05650;
  DAT_180d05650 = 0;
  _DAT_180d05648 = 0xe;
  strcpy_s(&DAT_180d05650,0x80,"linear_sampler");
  atexit((_func_5014 *)&LAB_180a28060);
  return;
}




/* init_static_data @ 0x18003ec30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_static_data(void)

{
  _DAT_180d06cb0 = _DAT_180b278a0;
  uRam0000000180d06cb8 = _UNK_180b278a8;
  DAT_180d06ca0 = 0;
  _DAT_180d06cc0 = 0;
  _DAT_180d06cc8 = 0;
  atexit(FUN_180a28080);
  return;
}




/* init_list_head @ 0x18003ec90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_list_head(void)

{
  _DAT_180d05718 = 3;
  _DAT_180d056f0 = &DAT_180d056f0;
  _DAT_180d056f8 = &DAT_180d056f0;
  DAT_180d05700 = 0;
  _DAT_180d05708 = 0;
  _DAT_180d05710 = 0;
  atexit(FUN_180a281d0);
  return;
}




/* init_mutex_and_string @ 0x18003ed20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_mutex_and_string(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da0ca0,2,param_3,param_4,0xfffffffffffffffe);
  _DAT_180da0d00 = rglConstString<1024>::vftable;
  _DAT_180da0d08 = &DAT_180da0d18;
  _DAT_180da0d10 = 0;
  DAT_180da0d18 = 0;
  atexit(FUN_180a28210);
  return;
}




/* runtime_data_cache_name @ 0x18003edb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void runtime_data_cache_name(void)

{
  PTR_vftable_180d05720 = (undefined *)rglConstString<1024>::vftable;
  DAT_180d05728 = &DAT_180d05738;
  DAT_180d05738 = 0;
  _DAT_180d05730 = 0x10;
  strcpy_s(&DAT_180d05738,0x400,"RuntimeDataCache");
  atexit(FUN_180a28250);
  return;
}




/* runtime_data_cache_dir @ 0x18003ee20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void runtime_data_cache_dir(void)

{
  PTR_vftable_180d05b40 = (undefined *)rglConstString<1024>::vftable;
  DAT_180d05b48 = &DAT_180d05b58;
  DAT_180d05b58 = 0;
  _DAT_180d05b50 = 3;
  strcpy_s(&DAT_180d05b58,0x400,"rdc");
  atexit(FUN_180a28270);
  return;
}




/* runtime_temp_dir @ 0x18003ee90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void runtime_temp_dir(void)

{
  PTR_vftable_180d05f60 = (undefined *)rglConstString<1024>::vftable;
  _DAT_180d05f68 = &DAT_180d05f78;
  DAT_180d05f78 = 0;
  _DAT_180d05f70 = 5;
  strcpy_s(&DAT_180d05f78,0x400,"rtemp");
  atexit(FUN_180a28290);
  return;
}




/* rgl_gpu_particle_system_register @ 0x18003ef00 */

void rgl_gpu_particle_system_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x16;
  strcpy_s(local_88,0x80,"rglGpu_particle_system");
  DAT_180da0c88 = FUN_18071e9f0(&local_a0);
  return;
}




/* register_physics_sphere_description_type_ef90 @ 0x18003ef90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_description_type_ef90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3198;
  puVar5 = PTR_s_Physics_sphere_description_180ae3190;
  uVar4 = _UNK_180ae3188;
  uVar3 = _DAT_180ae3180;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae31a0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3180,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3180,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_source_header_type_f090 @ 0x18003f090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_f090(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type_f190 @ 0x18003f190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_f190(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type_f290 @ 0x18003f290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_f290(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type_f390 @ 0x18003f390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_f390(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type_f490 @ 0x18003f490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_f490(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type_f590 @ 0x18003f590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_f590(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type_f690 @ 0x18003f690 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_f690(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_source_header_type_f790 @ 0x18003f790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_f790(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type_f890 @ 0x18003f890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_f890(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type_f990 @ 0x18003f990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_f990(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type_fa90 @ 0x18003fa90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_fa90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type_fb90 @ 0x18003fb90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_fb90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type_fc90 @ 0x18003fc90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_fc90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type_fd90 @ 0x18003fd90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_fd90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_source_header_type_fe90 @ 0x18003fe90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_fe90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type_ff90 @ 0x18003ff90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_ff90(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type_0090 @ 0x180040090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_0090(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type_0190 @ 0x180040190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_0190(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type_0290 @ 0x180040290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_0290(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type_0390 @ 0x180040390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_0390(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type_0490 @ 0x180040490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_0490(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* rgl_managed_script_component_register @ 0x180040590 */

void rgl_managed_script_component_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x1b;
  strcpy_s(local_88,0x80,"rglManaged_script_component");
  DAT_180da112c = FUN_18071e9f0(&local_a0);
  return;
}




/* init_subsystem @ 0x180040620 */

void init_subsystem(void)

{
  FUN_1805443d0();
  atexit(FUN_180a28310);
  return;
}




/* enable_feature_flag @ 0x180040640 */

void enable_feature_flag(void)

{
  undefined1 local_res8 [32];
  
  local_res8[0] = 1;
  FUN_180544490(&DAT_180da1150,local_res8);
  atexit(FUN_180a28360);
  return;
}




/* disable_feature_flag @ 0x180040670 */

void disable_feature_flag(void)

{
  undefined1 local_res8 [32];
  
  local_res8[0] = 0;
  FUN_180544490(&DAT_180da1140,local_res8);
  atexit(FUN_180a283b0);
  return;
}




/* register_atexit_cleanup @ 0x1800406a0 */

void register_atexit_cleanup(void)

{
  atexit(FUN_180a284a0);
  return;
}




/* init_static_object @ 0x1800406c0 */

void init_static_object(void)

{
  FUN_180473cc0(&DAT_180e58c90);
  atexit(FUN_180a28470);
  return;
}




/* helper_0710 @ 0x180040710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void helper_0710(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ade318;
  uVar5 = _DAT_180ade310;
  uVar4 = _UNK_180ade308;
  uVar3 = _DAT_180ade300;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ade320;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ade300,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ade300,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = uVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_mesh_vertex_stream_type_0810 @ 0x180040810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_mesh_vertex_stream_type_0810(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ade340;
  puVar5 = PTR_s_Mesh_vertex_stream_180ade338;
  uVar4 = _UNK_180ade330;
  uVar3 = _DAT_180ade328;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ade348;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ade328,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ade328,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_cloth_cook_type_0910 @ 0x180040910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_cook_type_0910(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e3b0;
  puVar5 = PTR_s_Cloth_cook_180a6e3a8;
  uVar4 = _UNK_180a6e3a0;
  uVar3 = _DAT_180a6e398;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180a6e3b8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e398,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e398,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_cloth_map_type_0a10 @ 0x180040a10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_map_type_0a10(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e338;
  puVar5 = PTR_s_Cloth_map_180a6e330;
  uVar4 = _UNK_180a6e328;
  uVar3 = _DAT_180a6e320;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e340;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e320,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e320,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_metamesh_editmode_misc_type_0b10 @ 0x180040b10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_metamesh_editmode_misc_type_0b10(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e310;
  puVar5 = PTR_s_Metamesh_Editmode_Misc_180a6e308;
  uVar4 = _UNK_180a6e300;
  uVar3 = _DAT_180a6e2f8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e318;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2f8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2f8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_phys_sphere_static_cook_type @ 0x180040c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_phys_sphere_static_cook_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e360;
  puVar5 = PTR_s_Physics_sphere_static_cook_180a6e358;
  uVar4 = _UNK_180a6e350;
  uVar3 = _DAT_180a6e348;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e368;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e348,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e348,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_phys_sphere_dynamic_cook_type @ 0x180040d10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_phys_sphere_dynamic_cook_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e388;
  puVar5 = PTR_s_Physics_sphere_dynamic_cook_180a6e380;
  uVar4 = _UNK_180a6e378;
  uVar3 = _DAT_180a6e370;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e390;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e370,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e370,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_thumbnail_2_d_type_0e10 @ 0x180040e10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_thumbnail_2_d_type_0e10(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e3d8;
  puVar5 = PTR_s_Thumbnail_2D_180a6e3d0;
  uVar4 = _UNK_180a6e3c8;
  uVar3 = _DAT_180a6e3c0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e3e0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e3c0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e3c0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_animation_definition_type @ 0x180040f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_animation_definition_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e2e8;
  puVar5 = PTR_s_Animation_definition_180a6e2e0;
  uVar4 = _UNK_180a6e2d8;
  uVar3 = _DAT_180a6e2d0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180a6e2f0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2d0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2d0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_particle_effect_type @ 0x180041010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_particle_effect_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e2c0;
  puVar5 = PTR_s_Particle_effect_180a6e2b8;
  uVar4 = _UNK_180a6e2b0;
  uVar3 = _DAT_180a6e2a8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e2c8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2a8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2a8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* rgl_camera_object_register @ 0x180041110 */

void rgl_camera_object_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x10;
  strcpy_s(local_88,0x80,"rglCamera_object");
  DAT_180da116c = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_texture_view_register @ 0x1800411a0 */

void rgl_texture_view_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0xf;
  strcpy_s(local_88,0x80,"rglTexture_view");
  DAT_180da1170 = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_thumbnail_creator_view_register @ 0x180041230 */

void rgl_thumbnail_creator_view_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x19;
  strcpy_s(local_88,0x80,"rglThumbnail_creator_view");
  DAT_180da1174 = FUN_18071e9f0(&local_a0);
  return;
}




/* rgl_video_player_view_register @ 0x1800412c0 */

void rgl_video_player_view_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x14;
  strcpy_s(local_88,0x80,"rglVideo_player_view");
  DAT_180da1178 = FUN_18071e9f0(&local_a0);
  return;
}




/* asset_dir_loadingscreen_3 @ 0x180041350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void asset_dir_loadingscreen_3(void)

{
  PTR_vftable_180d00788 = (undefined *)rglConstString<32>::vftable;
  _DAT_180d00790 = &DAT_180d007a0;
  DAT_180d007a0 = 0;
  _DAT_180d00798 = 0xd;
  strcpy_s(&DAT_180d007a0,0x20,"loadingscreen");
  atexit(FUN_180a284e0);
  return;
}




/* asset_dir_slideshow_3 @ 0x1800413c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void asset_dir_slideshow_3(void)

{
  PTR_vftable_180d007e8 = (undefined *)rglConstString<32>::vftable;
  _DAT_180d007f0 = &DAT_180d00800;
  DAT_180d00800 = 0;
  _DAT_180d007f8 = 9;
  strcpy_s(&DAT_180d00800,0x20,"slideshow");
  atexit(FUN_180a28500);
  return;
}




/* register_shortened_opt_anim_type @ 0x180041430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_shortened_opt_anim_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180b14808;
  puVar5 = PTR_s_Shortened_optimized_animation_180b14800;
  uVar4 = _UNK_180b147f8;
  uVar3 = _DAT_180b147f0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180b14810;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180b147f0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180b147f0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_optimized_animation_type @ 0x180041530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_optimized_animation_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180b14830;
  puVar5 = PTR_s_Optimized_animation_180b14828;
  uVar4 = _UNK_180b14820;
  uVar3 = _DAT_180b14818;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180b14838;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180b14818,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180b14818,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* helper_1630 @ 0x180041630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void helper_1630(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ade318;
  uVar5 = _DAT_180ade310;
  uVar4 = _UNK_180ade308;
  uVar3 = _DAT_180ade300;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ade320;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ade300,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ade300,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = uVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_mesh_vertex_stream_type_1730 @ 0x180041730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_mesh_vertex_stream_type_1730(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ade340;
  puVar5 = PTR_s_Mesh_vertex_stream_180ade338;
  uVar4 = _UNK_180ade330;
  uVar3 = _DAT_180ade328;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ade348;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ade328,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ade328,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_cloth_cook_type_1830 @ 0x180041830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_cook_type_1830(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e3b0;
  puVar5 = PTR_s_Cloth_cook_180a6e3a8;
  uVar4 = _UNK_180a6e3a0;
  uVar3 = _DAT_180a6e398;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180a6e3b8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e398,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e398,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_cloth_map_type_1930 @ 0x180041930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_map_type_1930(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e338;
  puVar5 = PTR_s_Cloth_map_180a6e330;
  uVar4 = _UNK_180a6e328;
  uVar3 = _DAT_180a6e320;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e340;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e320,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e320,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_metamesh_editmode_misc_type_1a30 @ 0x180041a30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_metamesh_editmode_misc_type_1a30(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e310;
  puVar5 = PTR_s_Metamesh_Editmode_Misc_180a6e308;
  uVar4 = _UNK_180a6e300;
  uVar3 = _DAT_180a6e2f8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e318;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2f8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2f8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_physics_sphere_static_cook_type_1b30 @ 0x180041b30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_static_cook_type_1b30(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e360;
  puVar5 = PTR_s_Physics_sphere_static_cook_180a6e358;
  uVar4 = _UNK_180a6e350;
  uVar3 = _DAT_180a6e348;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e368;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e348,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e348,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_physics_sphere_dynamic_cook_type_1c30 @ 0x180041c30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_dynamic_cook_type_1c30(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e388;
  puVar5 = PTR_s_Physics_sphere_dynamic_cook_180a6e380;
  uVar4 = _UNK_180a6e378;
  uVar3 = _DAT_180a6e370;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e390;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e370,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e370,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_thumbnail_2_d_type_1d30 @ 0x180041d30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_thumbnail_2_d_type_1d30(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e3d8;
  puVar5 = PTR_s_Thumbnail_2D_180a6e3d0;
  uVar4 = _UNK_180a6e3c8;
  uVar3 = _DAT_180a6e3c0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e3e0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e3c0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e3c0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_animation_definition_type_1e30 @ 0x180041e30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_animation_definition_type_1e30(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e2e8;
  puVar5 = PTR_s_Animation_definition_180a6e2e0;
  uVar4 = _UNK_180a6e2d8;
  uVar3 = _DAT_180a6e2d0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180a6e2f0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2d0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2d0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_particle_effect_type_1f30 @ 0x180041f30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_particle_effect_type_1f30(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180a6e2c0;
  puVar5 = PTR_s_Particle_effect_180a6e2b8;
  uVar4 = _UNK_180a6e2b0;
  uVar3 = _DAT_180a6e2a8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180a6e2c8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180a6e2a8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180a6e2a8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_shortened_optimized_animation_type @ 0x180042150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_shortened_optimized_animation_type(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180b14808;
  puVar5 = PTR_s_Shortened_optimized_animation_180b14800;
  uVar4 = _UNK_180b147f8;
  uVar3 = _DAT_180b147f0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180b14810;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180b147f0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180b147f0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_optimized_animation_type_2250 @ 0x180042250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_optimized_animation_type_2250(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180b14830;
  puVar5 = PTR_s_Optimized_animation_180b14828;
  uVar4 = _UNK_180b14820;
  uVar3 = _DAT_180b14818;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180b14838;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180b14818,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180b14818,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_phys_sphere_desc_type @ 0x180042360 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_phys_sphere_desc_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3198;
  puVar5 = PTR_s_Physics_sphere_description_180ae3190;
  uVar4 = _UNK_180ae3188;
  uVar3 = _DAT_180ae3180;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae31a0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3180,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3180,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_morph_animation_definition_type_2460 @ 0x180042460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_morph_animation_definition_type_2460(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3278;
  puVar5 = PTR_s_Morph_animation_definition_180ae3270;
  uVar4 = _UNK_180ae3268;
  uVar3 = _DAT_180ae3260;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3280;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3260,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3260,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_skeleton_definition_type @ 0x180042560 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_skeleton_definition_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae1d70;
  puVar5 = PTR_s_Skeleton_definition_180ae1d68;
  uVar4 = _UNK_180ae1d60;
  uVar3 = _DAT_180ae1d58;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae1d78;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae1d58,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae1d58,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_user_data_type @ 0x180042660 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_user_data_type(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae1d48;
  puVar5 = PTR_s_User_data_180ae1d40;
  uVar4 = _UNK_180ae1d38;
  uVar3 = _DAT_180ae1d30;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae1d50;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae1d30,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae1d30,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_source_header_type_2760 @ 0x180042760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_2760(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34f0;
  puVar5 = PTR_s_Texture_source_header_180ae34e8;
  uVar4 = _UNK_180ae34e0;
  uVar3 = _DAT_180ae34d8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34f8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34d8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34d8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_import_settings_type_2860 @ 0x180042860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_2860(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34c8;
  puVar5 = PTR_s_Texture_import_settings_180ae34c0;
  uVar4 = _UNK_180ae34b8;
  uVar3 = _DAT_180ae34b0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae34d0;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae34b0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae34b0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_texture_pixel_data_type_2960 @ 0x180042960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_2960(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae34a0;
  puVar5 = PTR_s_Texture_pixel_data_180ae3498;
  uVar4 = DAT_180ae3490;
  uVar3 = DAT_180ae3488;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae34a8;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3488,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3488,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_source_file_info_type_2a60 @ 0x180042a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_2a60(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3478;
  puVar5 = PTR_s_Source_file_info_180ae3470;
  uVar4 = _UNK_180ae3468;
  uVar3 = _DAT_180ae3460;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_FUN_180ae3480;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3460,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3460,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_pixel_data_type_2b60 @ 0x180042b60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_2b60(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3450;
  puVar5 = PTR_s_Procedural_pixel_data_180ae3448;
  uVar4 = _UNK_180ae3440;
  uVar3 = _DAT_180ae3438;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3458;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3438,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3438,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_procedural_source_info_type_2c60 @ 0x180042c60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_2c60(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined *local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3428;
  puVar5 = PTR_s_Procedural_source_info_180ae3420;
  uVar4 = _UNK_180ae3418;
  uVar3 = _DAT_180ae3410;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = PTR_LAB_180ae3430;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae3410,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae3410,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_lowres_mipchain_type_2d60 @ 0x180042d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_2d60(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae3400;
  puVar5 = PTR_s_Lowres_mipchain_180ae33f8;
  uVar4 = _UNK_180ae33f0;
  uVar3 = _DAT_180ae33e8;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae3408;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae33e8,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae33e8,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_vector_field_vector_data_type_2e60 @ 0x180042e60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_vector_field_vector_data_type_2e60(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180ae0360;
  puVar5 = PTR_s_Vector_field_vector_data_180ae0358;
  uVar4 = _UNK_180ae0350;
  uVar3 = _DAT_180ae0348;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180ae0368;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180ae0348,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180ae0348,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_shortened_optimized_animation_type_2f60 @ 0x180042f60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_shortened_optimized_animation_type_2f60(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180b14808;
  puVar5 = PTR_s_Shortened_optimized_animation_180b14800;
  uVar4 = _UNK_180b147f8;
  uVar3 = _DAT_180b147f0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180b14810;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180b147f0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180b147f0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_optimized_animation_type_3060 @ 0x180043060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_optimized_animation_type_3060(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180b14830;
  puVar5 = PTR_s_Optimized_animation_180b14828;
  uVar4 = _UNK_180b14820;
  uVar3 = _DAT_180b14818;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180b14838;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180b14818,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180b14818,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* init_asset_loader_state @ 0x180043160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_asset_loader_state(void)

{
  _eh_vector_constructor_iterator_(&DAT_180da4f20,8,5,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(&DAT_180da4f48,8,5,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(&DAT_180da4f98,8,5,ptr_holder_init_null,refcounted_release);
  _Mtx_init_in_situ(&DAT_180da4fc0,2);
  DAT_180da5010 = 0;
  DAT_180da5018 = 0;
  _DAT_180da5020 = 0;
  _DAT_180da5028 = 3;
  DAT_180da5030 = 0;
  DAT_180da5038 = 0;
  DAT_180da5040 = 0;
  _DAT_180da5048 = 3;
  _DAT_180da5050 = 0;
  uRam0000000180da5058 = 0;
  _DAT_180da5060 = 0;
  _DAT_180da5068 = 3;
  FUN_18057beb0();
  atexit((_func_5014 *)&LAB_180a28a10);
  return;
}




/* asset_dir_loadingscreen_4 @ 0x180043290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void asset_dir_loadingscreen_4(void)

{
  PTR_vftable_180d00848 = (undefined *)rglConstString<32>::vftable;
  _DAT_180d00850 = &DAT_180d00860;
  DAT_180d00860 = 0;
  _DAT_180d00858 = 0xd;
  strcpy_s(&DAT_180d00860,0x20,"loadingscreen");
  atexit(FUN_180a28a20);
  return;
}




/* asset_dir_slideshow_4 @ 0x180043300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void asset_dir_slideshow_4(void)

{
  PTR_vftable_180d008a8 = (undefined *)rglConstString<32>::vftable;
  _DAT_180d008b0 = &DAT_180d008c0;
  DAT_180d008c0 = 0;
  _DAT_180d008b8 = 9;
  strcpy_s(&DAT_180d008c0,0x20,"slideshow");
  atexit(FUN_180a28a40);
  return;
}




/* register_shortened_optimized_animation_type_3370 @ 0x180043370 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_shortened_optimized_animation_type_3370(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180b14808;
  puVar5 = PTR_s_Shortened_optimized_animation_180b14800;
  uVar4 = _UNK_180b147f8;
  uVar3 = _DAT_180b147f0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180b14810;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180b147f0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180b147f0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_optimized_animation_type_3470 @ 0x180043470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_optimized_animation_type_3470(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180b14830;
  puVar5 = PTR_s_Optimized_animation_180b14828;
  uVar4 = _UNK_180b14820;
  uVar3 = _DAT_180b14818;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180b14838;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180b14818,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180b14818,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}




/* register_shortened_optimized_animation_type_3590 @ 0x180043590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_shortened_optimized_animation_type_3590(void)
{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *local_res10;
  undefined8 local_res18;
  
  plVar8 = (longlong *)singleton_get_instance();
  uVar6 = _UNK_180b14808;
  puVar5 = PTR_s_Shortened_optimized_animation_180b14800;
  uVar4 = _UNK_180b147f8;
  uVar3 = _DAT_180b147f0;
  puVar2 = (undefined8 *)*plVar8;
  cVar1 = *(char *)((longlong)puVar2[1] + 0x19);
  puVar11 = puVar2;
  puVar10 = (undefined8 *)puVar2[1];
  local_res18 = DAT_180b14810;
  while (cVar1 == '\0') {
    iVar7 = memcmp(puVar10 + 4,&DAT_180b147f0,0x10);
    if (iVar7 < 0) {
      puVar12 = (undefined8 *)puVar10[2];
      puVar10 = puVar11;
    }
    else {
      puVar12 = (undefined8 *)*puVar10;
    }
    puVar11 = puVar10;
    puVar10 = puVar12;
    cVar1 = *(char *)((longlong)puVar12 + 0x19);
  }
  if ((puVar11 == puVar2) || (iVar7 = memcmp(&DAT_180b147f0,puVar11 + 4,0x10), iVar7 < 0)) {
    lVar9 = map_head_init_with_key(plVar8);
    map_checked_lookup(plVar8,&local_res10,puVar11,lVar9 + 0x20,lVar9);
    puVar11 = local_res10;
  }
  puVar11[6] = uVar3;
  puVar11[7] = uVar4;
  puVar11[8] = puVar5;
  puVar11[9] = uVar6;
  puVar11[10] = local_res18;
  return;
}



