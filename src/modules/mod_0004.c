/*
 * Module: mod_0004
 * Purpose: Engine type registration table plus core subsystem init, string helpers,
 *          profiling, crash handling, and the main entry points (WotsMain variants).
 *
 * Context: Address range 0x180043690 .. 0x1800549d0 from TaleWorlds.Native.dll.
 *          Auto-split from the original Ghidra decompilation.
 *
 * Notes: The first cluster registers types into the engine type map. Later clusters
 *        contain small stubs, vtable reset helpers, profiling/scene helpers, and the
 *        standalone module CRT-style initializers. Some helpers reference globals or
 *        vtables rather than string literals.
 */
#include "../TaleWorlds.Native.h"

/* register_optimized_animation_type_3690 @ 0x180043690 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_optimized_animation_type_3690(void)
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




/* register_skeleton_definition_type_3790 @ 0x180043790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_skeleton_definition_type_3790(void)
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




/* register_user_data_type_3890 @ 0x180043890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_user_data_type_3890(void)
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




/* register_shortened_optimized_animation_type_3990 @ 0x180043990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_shortened_optimized_animation_type_3990(void)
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




/* register_optimized_animation_type_3a90 @ 0x180043a90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_optimized_animation_type_3a90(void)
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




/* agent_visuals_register @ 0x180043b90 */

void agent_visuals_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0xd;
  strcpy_s(local_88,0x80,"Agent_visuals");
  DAT_180da4bbc = FUN_18071e9f0(&local_a0);
  return;
}




/* init_mutex_da53d0 @ 0x180043c20 */

void init_mutex_da53d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da53d0,2,param_3,param_4,0xfffffffffffffffe);
  atexit(FUN_180a28af0);
  return;
}




/* register_texture_source_header_type_3c50 @ 0x180043c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_type_3c50(void)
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




/* register_texture_import_settings_type_3d50 @ 0x180043d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_type_3d50(void)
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




/* register_texture_pixel_data_type_3e50 @ 0x180043e50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_type_3e50(void)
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




/* register_source_file_info_type_3f50 @ 0x180043f50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_type_3f50(void)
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




/* register_procedural_pixel_data_type_4050 @ 0x180044050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_type_4050(void)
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




/* register_procedural_source_info_type_4150 @ 0x180044150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_type_4150(void)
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




/* register_lowres_mipchain_type_4250 @ 0x180044250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_type_4250(void)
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




/* helper_4350 @ 0x180044350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void helper_4350(void)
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




/* register_mesh_vertex_stream_type_4450 @ 0x180044450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_mesh_vertex_stream_type_4450(void)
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




/* register_cloth_cook_type_4550 @ 0x180044550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_cook_type_4550(void)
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




/* register_cloth_map_type_4650 @ 0x180044650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_cloth_map_type_4650(void)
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




/* register_metamesh_editmode_misc_type_4750 @ 0x180044750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_metamesh_editmode_misc_type_4750(void)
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




/* register_physics_sphere_static_cook_type_4850 @ 0x180044850 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_static_cook_type_4850(void)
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




/* register_phys_sphere_dyn_cook_type @ 0x180044950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_phys_sphere_dyn_cook_type(void)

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




/* register_thumbnail_2_d_type_4a50 @ 0x180044a50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_thumbnail_2_d_type_4a50(void)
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




/* register_animation_definition_type_4b50 @ 0x180044b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_animation_definition_type_4b50(void)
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




/* register_particle_effect_type_4c50 @ 0x180044c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_particle_effect_type_4c50(void)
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




/* register_shortened_opt_anim_type_2 @ 0x180044d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_shortened_opt_anim_type_2(void)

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




/* register_optimized_animation_type_2 @ 0x180044e50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_optimized_animation_type_2(void)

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




/* rgl_reference_counted_object_register @ 0x180044f50 */

void rgl_reference_counted_object_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x1b;
  strcpy_s(local_88,0x80,"rglReference_counted_object");
  DAT_180da4cdc = FUN_18071e9f0(&local_a0);
  return;
}




/* cache_current_process_handle @ 0x180044fe0 */

void cache_current_process_handle(void)

{
  DAT_180da4f18 = GetCurrentProcess();
  return;
}




/* init_core_subsystem @ 0x180045000 */

void init_core_subsystem(void)

{
  FUN_180724d50();
  atexit((_func_5014 *)&DAT_180a28bb0);
  return;
}




/* init_mutex_da5430 @ 0x180045020 */

void init_mutex_da5430(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da5430,2,param_3,param_4,0xfffffffffffffffe);
  atexit(FUN_180a28bc0);
  return;
}




/* init_mutex_da5480 @ 0x180045060 */

void init_mutex_da5480(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da5480,2,param_3,param_4,0xfffffffffffffffe);
  atexit(FUN_180a28be0);
  return;
}




/* init_static_list_da54d0 @ 0x180045090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_static_list_da54d0(void)

{
  _DAT_180da54f8 = 3;
  DAT_180da54d0 = &DAT_180da54d0;
  DAT_180da54d8 = &DAT_180da54d0;
  DAT_180da54e0 = 0;
  _DAT_180da54e8 = 0;
  DAT_180da54f0 = 0;
  atexit(FUN_180a28c00);
  return;
}




/* ftdn_native_array_register @ 0x180045110 */

void ftdn_native_array_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x10;
  strcpy_s(local_88,0x80,"ftdnNative_array");
  DAT_180da4d5c = FUN_18071e9f0(&local_a0);
  return;
}




/* init_thread_local_string @ 0x1800451a0 */

void init_thread_local_string(void)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  *(undefined8 *)(lVar1 + 0x18) = rglString_base::vftable;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined4 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x18) = rglVarString::vftable;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined4 *)(lVar1 + 0x28) = 0;
  __tlregdtor(FUN_180a28c20);
  return;
}




/* ftdn_native_object_array_register @ 0x180045210 */

void ftdn_native_object_array_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x17;
  strcpy_s(local_88,0x80,"ftdnNative_object_array");
  DAT_180da5510 = FUN_18071e9f0(&local_a0);
  return;
}




/* ftdn_native_string_register @ 0x1800452a0 */

void ftdn_native_string_register(void)

{
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [136];
  
  local_a0 = rglConstString<128>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 0x11;
  strcpy_s(local_88,0x80,"ftdnNative_string");
  DAT_180da5514 = FUN_18071e9f0(&local_a0);
  return;
}




/* init_static_list_da5518 @ 0x180045330 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_static_list_da5518(void)

{
  DAT_180da5540._0_4_ = 3;
  DAT_180da5518 = &DAT_180da5518;
  DAT_180da5520 = &DAT_180da5518;
  _DAT_180da5528 = 0;
  _DAT_180da5530 = 0;
  _DAT_180da5538 = 0;
  atexit(FUN_180a28c80);
  return;
}




/* init_static_table_13 @ 0x1800453e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void init_static_table_13(void)

{
  int iVar1;
  
  _DAT_180d17ed8 = 0x100;
  iVar1 = 0;
  do {
    FUN_180841d40(iVar1,0x4000000000000000,0xffff7fff,0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xd);
  *(uint *)(PTR_DAT_180ceb500 + 0x28) = *(uint *)(PTR_DAT_180ceb500 + 0x28) | 4;
  DAT_180ceb384 = 0xffffffff;
  atexit((_func_5014 *)&DAT_180a28cd0);
  return;
}




/* init_static_singleton_17e60 @ 0x180045440 */

void init_static_singleton_17e60(void)

{
  FUN_18081af80(&DAT_180d17e60);
  atexit((_func_5014 *)&LAB_180a28ce0);
  return;
}




/* select_kernel_dispatch_17ee8 @ 0x180045460 */

void select_kernel_dispatch_17ee8(void)

{
  int iVar1;
  
  iVar1 = FUN_180842160(0);
  DAT_180d17ee8 = &PTR_FUN_180ceb508;
  if (iVar1 != 0) {
    DAT_180d17ee8 = &PTR_FUN_180ceb520;
  }
  return;
}




/* select_kernel_dispatch_17ef0 @ 0x180045490 */

void select_kernel_dispatch_17ef0(void)

{
  int iVar1;
  
  iVar1 = FUN_180842160(1);
  if (iVar1 != 0) {
    DAT_180d17ef0 = &PTR_FUN_180ceb620;
    return;
  }
  iVar1 = FUN_180842160(0);
  DAT_180d17ef0 = &PTR_FUN_180ceb540;
  if (iVar1 != 0) {
    DAT_180d17ef0 = &PTR_FUN_180ceb5b0;
  }
  return;
}




/* select_kernel_dispatch_18930 @ 0x1800454e0 */

void select_kernel_dispatch_18930(void)

{
  int iVar1;
  
  iVar1 = FUN_180842160(0);
  DAT_180d18930 = &PTR_FUN_180cebc60;
  if (iVar1 != 0) {
    DAT_180d18930 = &PTR_FUN_180cebc68;
  }
  return;
}




/* select_kernel_dispatch_199a0 @ 0x180045510 */

void select_kernel_dispatch_199a0(void)

{
  int iVar1;
  
  iVar1 = FUN_180842160(0);
  DAT_180d199a0 = &PTR_FUN_180cec400;
  if (iVar1 != 0) {
    DAT_180d199a0 = &PTR_FUN_180cec420;
  }
  return;
}




/* select_kernel_dispatch_1c100 @ 0x180045540 */

void select_kernel_dispatch_1c100(void)

{
  int iVar1;
  
  iVar1 = FUN_180842160(0);
  DAT_180d1c100 = &PTR_FUN_180cecb38;
  if (iVar1 != 0) {
    DAT_180d1c100 = &PTR_FUN_180cecb58;
  }
  return;
}




/* select_kernel_dispatch_37570 @ 0x180045570 */

void select_kernel_dispatch_37570(void)

{
  int iVar1;
  
  iVar1 = FUN_180842160(0);
  DAT_180d37570 = &PTR_FUN_180cee860;
  if (iVar1 != 0) {
    DAT_180d37570 = &PTR_FUN_180cee878;
  }
  return;
}




/* select_kernel_dispatch_3c640 @ 0x1800455a0 */

void select_kernel_dispatch_3c640(void)

{
  int iVar1;
  
  iVar1 = FUN_180842160(1);
  if (iVar1 != 0) {
    DAT_180d3c640 = &PTR_FUN_180cf0448;
    return;
  }
  iVar1 = FUN_180842160(0);
  DAT_180d3c640 = &PTR_FUN_180cf0438;
  if (iVar1 != 0) {
    DAT_180d3c640 = &PTR_FUN_180cf0440;
  }
  return;
}




/* init_static_array_16 @ 0x1800455f0 */

void init_static_array_16(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = &DAT_180d409f0;
  lVar2 = 0x10;
  do {
    FUN_180841890(puVar1);
    *puVar1 = &PTR_FUN_180a60c90;
    puVar1 = puVar1 + 0x2b;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  atexit((_func_5014 *)&LAB_180a28cf0);
  return;
}




/* select_kernel_dispatch_59ed8 @ 0x180045650 */

void select_kernel_dispatch_59ed8(void)

{
  int iVar1;
  
  iVar1 = FUN_180842160(0);
  DAT_180d59ed8 = &PTR_FUN_180cf5da8;
  if (iVar1 != 0) {
    DAT_180d59ed8 = &PTR_FUN_180cf5db8;
  }
  return;
}




/* select_kernel_dispatch_59ee0 @ 0x180045680 */

void select_kernel_dispatch_59ee0(void)

{
  int iVar1;
  
  iVar1 = FUN_180842160(3);
  if (iVar1 != 0) {
    DAT_180d59ee0 = &PTR_FUN_180cf5ef0;
    return;
  }
  iVar1 = FUN_180842160(2);
  if (iVar1 != 0) {
    DAT_180d59ee0 = &PTR_FUN_180cf5e90;
    return;
  }
  iVar1 = FUN_180842160(0);
  DAT_180d59ee0 = &PTR_FUN_180cf5dd0;
  if (iVar1 != 0) {
    DAT_180d59ee0 = &PTR_FUN_180cf5e30;
  }
  return;
}




/* init_static_singleton_5a920 @ 0x180045710 */

void init_static_singleton_5a920(void)

{
  FUN_18098eba0(&DAT_180d5a920);
  atexit((_func_5014 *)&LAB_180a28d90);
  return;
}




/* init_mutex_d8d5f0 @ 0x180045730 */

void init_mutex_d8d5f0(void)

{
  _Mtx_init_in_situ(&DAT_180d8d5f0,2);
  atexit((_func_5014 *)&LAB_180a28da0);
  return;
}




/* WotsMainSDLL @ 0x180045770 */

void WotsMainSDLL(undefined8 param_1)

{
  HMODULE apHStackX_18 [2];
  
                    /* 0x45770  31  WotsMainSDLL */
  DAT_180d8dcc1 = 1;
  DAT_180d8dcc0 = 0;
  apHStackX_18[0] = GetModuleHandleA((LPCSTR)0x0);
  engine_initialize_core_systems(param_1,apHStackX_18);
  engine_main_loop();
  engine_finalize_shutdown();
  return;
}




/* WotsMainNativeSDLL @ 0x180045780 */

void WotsMainNativeSDLL(undefined8 param_1)

{
  HMODULE apHStackX_18 [2];
  
                    /* 0x45780  30  WotsMainNativeSDLL */
  DAT_180d8dcc1 = 0;
  DAT_180d8dcc0 = 0;
  apHStackX_18[0] = GetModuleHandleA((LPCSTR)0x0);
  engine_initialize_core_systems(param_1,apHStackX_18);
  engine_main_loop();
  engine_finalize_shutdown();
  return;
}




/* engine_advance_frame @ 0x180045790 */

void engine_advance_frame(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  longlong *local_res20;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  profile_write_results();
  DAT_180d8dce4 = DAT_180d8dce4 + 1;
  engine_frame_update(DAT_180d91cf0);
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    if ((undefined **)*DAT_180d9fcb0 == rglDelete_later_tick_task::vftable) {
      cVar3 = (char)DAT_180d9fcb0[3] != '\0';
    }
    else {
      cVar3 = (*(code *)((undefined **)*DAT_180d9fcb0)[0xe])();
    }
    if (cVar3 == '\0') goto LAB_18004589e;
  }
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,200,8,3,uVar4);
  local_res20 = plVar2;
  concurrent_task_base_init(plVar2);
  *plVar2 = (longlong)rglDelete_later_tick_task::vftable;
  plVar2[4] = -4;
  local_res10 = (longlong **)plVar2;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  local_res10 = (longlong **)DAT_180d9fcb0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    lVar1 = *DAT_180d9fcb0;
    DAT_180d9fcb0 = plVar2;
    (**(code **)(lVar1 + 0x38))();
    plVar2 = DAT_180d9fcb0;
  }
  DAT_180d9fcb0 = plVar2;
  if ((undefined **)*DAT_180d9fcb0 == rglDelete_later_tick_task::vftable) {
    if (DAT_180d91dc8 != 0) {
      task_scheduler_drain_ready_queue();
    }
  }
  else {
    (*(code *)((undefined **)*DAT_180d9fcb0)[0xd])();
  }
  plVar2 = DAT_180d9fcb0;
  local_res18 = DAT_180d9fcb0;
  DAT_180d9fcb0 = (longlong *)0x0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
LAB_18004589e:
  concurrent_task_signal_cancel(*(undefined8 *)(param_1 + 0x28));
  if (*(char *)(DAT_180d91cf0 + 0x255) != '\0') {
    plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
    *plVar2 = (longlong)ftlObject::vftable;
    *plVar2 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar2 + 1) = 0;
    *plVar2 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
    plVar2[2] = -1;
    LOCK();
    *(undefined1 *)(plVar2 + 3) = 0;
    UNLOCK();
    plVar2[4] = -1;
    *plVar2 = (longlong)rglFrame_move_task::vftable;
    plVar2[5] = (longlong)&DAT_180d9fcd0;
    local_res20 = plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
    uVar4 = DAT_180d8dce8;
    local_res10 = &local_res8;
    local_res8 = plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
    dispatch_main_queue_task(uVar4,&local_res8);
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return;
}




/* rgl_frame_move_task_dtor @ 0x180045990 */

undefined8 * rgl_frame_move_task_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglFrame_move_task::vftable;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* engine_init_no_watchdog @ 0x1800459f0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */

void engine_init_no_watchdog(char *param_1)

{
  char cVar1;
  BOOL BVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined1 auStack_19f8 [48];
  undefined4 local_19c8;
  undefined8 local_19c0;
  undefined8 local_19b8;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x180045a0c;
  local_19c0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_19f8;
  local_19c8 = 0;
  BVar2 = IsDebuggerPresent();
  if ((BVar2 == 0) && (pcVar3 = strstr(param_1,"no_watchdog"), pcVar3 == (char *)0x0)) {
    local_19b8 = FUN_1809dc4f8(0x10);
    create_global_named_mutex(local_19b8);
    Sleep(1000);
  }
  else {
    puVar4 = (undefined8 *)FUN_1809dc4f8(8);
    *puVar4 = Watchdog::vftable;
  }
  DAT_180d9d984 = 0;
  cVar1 = path_resolve_base_a();
  if (cVar1 == '\0') {
    cVar1 = path_resolve_base_c();
    if (cVar1 == '\0') {
      cVar1 = path_resolve_base_b();
      if (cVar1 == '\0') {
        FUN_180722320();
                    /* WARNING: Subroutine does not return */
        exit(0);
      }
      DAT_180cfe2b0 = 7;
    }
    else {
      DAT_180cfe2b0 = 1;
    }
  }
  else {
    DAT_180cfe2b0 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x000180045afe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((ulonglong)*(uint *)(&DAT_1800464ec + (longlong)DAT_180cfe2b0 * 4) + 0x180000000))
            ((code *)((ulonglong)*(uint *)(&DAT_1800464ec + (longlong)DAT_180cfe2b0 * 4) +
                     0x180000000));
  return;
}




/* rgl_string_base_dtor @ 0x180046510 */

void rgl_string_base_dtor(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  return;
}




/* log_system_and_build_info @ 0x180046530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void log_system_and_build_info(void)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  BOOL BVar4;
  undefined8 uVar5;
  longlong *plVar6;
  undefined1 auStack_248 [32];
  char *local_228;
  undefined1 *local_220;
  undefined1 *local_218;
  longlong *local_208;
  undefined4 local_200;
  undefined **local_1f8;
  undefined1 *local_1f0;
  undefined4 local_1e8;
  ulonglong local_1e0;
  undefined **local_1d8;
  undefined1 *local_1d0;
  undefined4 local_1c8;
  ulonglong local_1c0;
  undefined **local_1b8;
  longlong local_1b0;
  undefined8 local_198;
  longlong *local_190;
  undefined **local_188;
  undefined1 *local_180;
  undefined4 local_178;
  undefined1 local_170 [32];
  longlong **local_150 [3];
  CHAR local_138 [272];
  ulonglong local_28;
  
  local_198 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  local_200 = 0;
  if (*(char *)(DAT_180d91db0 + 0x18) == '\0') {
    open_rgl_log_file(&local_1b8);
    (**(code **)(**(longlong **)(DAT_180d91cf0 + 0x318) + 0xa0))
              (*(longlong **)(DAT_180d91cf0 + 0x318),&local_1b8);
    compile_terrain_shaders_init();
    lVar3 = DAT_180d91db0;
    uVar5 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
    plVar6 = (longlong *)logger_task_construct(uVar5,8,lVar3);
    local_190 = plVar6;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x28))(plVar6);
    }
    *(undefined4 *)(plVar6 + 0xe) = 0xbb80073;
    puVar1 = *(undefined8 **)(lVar3 + 400);
    pcVar2 = *(code **)*puVar1;
    local_150[0] = &local_208;
    local_208 = plVar6;
    (**(code **)(*plVar6 + 0x28))(plVar6);
    (*pcVar2)(puVar1,&local_208);
    (**(code **)(*plVar6 + 0x38))(plVar6);
    get_day_name();
    local_1d8 = rglVarString::vftable;
    local_1c0 = 0;
    local_1d0 = (undefined1 *)0x0;
    local_1c8 = 0;
    local_1f8 = rglVarString::vftable;
    local_1e0 = 0;
    local_1f0 = (undefined1 *)0x0;
    local_1e8 = 0;
    local_208 = (longlong *)CONCAT44(local_208._4_4_,0x10);
    BVar4 = GetComputerNameA((LPSTR)local_150,(LPDWORD)&local_208);
    if (BVar4 == 0) {
      format_system_error_message("Cannot Get Computer Name: #E");
    }
    else {
      if (0xf < ((ulonglong)local_208 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
        __report_rangecheckfailure();
      }
      *(undefined1 *)((longlong)local_150 + ((ulonglong)local_208 & 0xffffffff)) = 0;
      (*(code *)local_1d8[2])(&local_1d8,local_150);
    }
    local_208 = (longlong *)CONCAT44(local_208._4_4_,0x101);
    BVar4 = GetUserNameA(local_138,(LPDWORD)&local_208);
    if (BVar4 == 0) {
      format_system_error_message("Cannot Get User Name: #E");
    }
    else {
      if (0x100 < ((ulonglong)local_208 & 0xffffffff)) {
                    /* WARNING: Subroutine does not return */
        __report_rangecheckfailure();
      }
      local_138[(ulonglong)local_208 & 0xffffffff] = '\0';
      (*(code *)local_1f8[2])(&local_1f8,local_138);
    }
    local_218 = &DAT_180a6d643;
    if (local_1f0 != (undefined1 *)0x0) {
      local_218 = local_1f0;
    }
    local_220 = &DAT_180a6d643;
    if (local_1d0 != (undefined1 *)0x0) {
      local_220 = local_1d0;
    }
    local_228 = "Computer: %s User: %s\n";
    log_message_masked(DAT_180d91db0,5,0xffffffffffffffff,4);
    local_188 = rglConstString<32>::vftable;
    local_180 = local_170;
    local_178 = 0;
    local_170[0] = 0;
    local_200 = 2;
    fixed_string_append_vformat(&local_188,&DAT_180adebe8,0x1c3ac);
    local_220 = &DAT_180a6d643;
    if (local_180 != (undefined1 *)0x0) {
      local_220 = local_180;
    }
    local_228 = "Build Version: %s\n";
    log_message_masked(DAT_180d91db0,5,0xffffffffffffffff,4);
    local_200 = 0;
    local_188 = rglString_base::vftable;
    local_1f8 = rglVarString::vftable;
    if (local_1f0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_1f0 = (undefined1 *)0x0;
    local_1e0 = local_1e0 & 0xffffffff00000000;
    local_1f8 = rglString_base::vftable;
    local_1d8 = rglVarString::vftable;
    if (local_1d0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_1d0 = (undefined1 *)0x0;
    local_1c0 = local_1c0 & 0xffffffff00000000;
    local_1d8 = rglString_base::vftable;
    local_1b8 = rglVarString::vftable;
    if (local_1b0 != 0) {
      FUN_18074b280();
    }
  }
  return;
}




/* engine_shutdown @ 0x1800468a0 */

void engine_shutdown(void)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  
  if (DAT_180d9da28 != 0) {
    (**(code **)(DAT_180d9da28 + 0x88))(1);
  }
  DAT_180d9d98c = 1;
  thread_exit_cleanup(DAT_180d8dce8);
  config_set_option_2();
  engine_config_save(0);
  if (DAT_180d8dcd3 != '\0') {
    LOCK();
    *(undefined4 *)(*(longlong *)(DAT_180d91cf0 + 0xd0) + 0xd4) = 0;
    UNLOCK();
  }
  engine_final_cleanup();
  if ((DAT_180d8dce0 == '\0') &&
     (plVar1 = *(longlong **)(DAT_180d9d998 + 0x18), plVar1 != (longlong *)0x0)) {
    cVar3 = (**(code **)*plVar1)(plVar1);
    if (cVar3 != '\0') {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
  }
  if ((DAT_180d91d00 != (longlong *)0x0) && ((char)DAT_180d91d00[0x41] == '\0')) {
    (**(code **)(*DAT_180d91d00 + 0x38))();
  }
  lVar2 = DAT_180d95e18;
  (**(code **)(**(longlong **)(DAT_180d95e18 + 0x28) + 0x108))
            (*(longlong **)(DAT_180d95e18 + 0x28),DAT_180d95e18 + 0x50);
  plVar1 = *(longlong **)(lVar2 + 0x38);
  if (plVar1 != (longlong *)0x0) {
    lVar4 = __RTCastToVoid(plVar1);
    (**(code **)(*plVar1 + 0x10))(plVar1,0);
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
  }
  *(undefined8 *)(lVar2 + 0x38) = 0;
  if (*(undefined8 **)(lVar2 + 0x30) != (undefined8 *)0x0) {
    (**(code **)**(undefined8 **)(lVar2 + 0x30))();
    *(undefined8 *)(lVar2 + 0x30) = 0;
  }
  lVar2 = DAT_180d95e18;
  if (DAT_180d95e18 != 0) {
    physx_callback_tree_destroy();
    *(undefined ***)(lVar2 + 0x50) = physx::PxDeletionListener::vftable;
    *(undefined8 *)(lVar2 + 0x18) = rglPhysx_allocator::vftable;
    *(undefined8 *)(lVar2 + 0x18) = physx::PxAllocatorCallback::vftable;
    *(undefined ***)(lVar2 + 0x10) = physx::PxErrorCallback::vftable;
    FUN_18074b280(lVar2);
  }
  DAT_180d95e18 = 0;
  timeEndPeriod(1);
  lVar2 = DAT_180d91db8;
  if (DAT_180d91db8 != 0) {
    resource_context_destructor(DAT_180d91db8);
    FUN_18074b280(lVar2);
  }
  lVar2 = DAT_180d91cf0;
  DAT_180d91db8 = 0;
  if (DAT_180d91cf0 != 0) {
    app_window_dtor(DAT_180d91cf0);
    FUN_18074b280(lVar2);
  }
  DAT_180d91cf0 = 0;
  FUN_180724600(DAT_180d9d9a0);
  lVar2 = DAT_180d9d9a0;
  if (DAT_180d9d9a0 != 0) {
    FUN_180724600(DAT_180d9d9a0);
    _Mtx_destroy_in_situ();
    FUN_18074b280(lVar2);
  }
  DAT_180d9d9a0 = 0;
  return;
}




/* engine_initialize_core_systems @ 0x180046ae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void engine_initialize_core_systems(undefined8 param_1,longlong param_2)

{
  LARGE_INTEGER LVar1;
  longlong lVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  HMODULE hModule;
  FARPROC pFVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  ulonglong uVar14;
  uint uVar15;
  char cVar16;
  longlong *local_res10;
  LARGE_INTEGER local_res18;
  LARGE_INTEGER local_res20;
  undefined **local_b8;
  undefined1 *local_b0;
  undefined4 local_a0;
  undefined **local_98;
  longlong local_90;
  uint local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_60;
  undefined8 local_58;
  LARGE_INTEGER local_50;
  longlong *local_48;
  
  local_58 = 0xfffffffffffffffe;
  uVar6 = engine_init_no_watchdog();
  FUN_180724d50();
  plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x68,8,3);
  LVar1.QuadPart = (LONGLONG)(plVar7 + 1);
  local_res10 = plVar7;
  local_res18.QuadPart = LVar1.QuadPart;
  _Mtx_init_in_situ(LVar1.QuadPart,2);
  plVar7[0xb] = 0;
  plVar7[0xc] = 0;
  *(undefined2 *)plVar7 = 0;
  DAT_180d9d9a0 = plVar7;
  if ((char)*plVar7 != '\0') goto LAB_180046ccf;
  local_50.QuadPart = LVar1.QuadPart;
  iVar3 = _Mtx_lock(LVar1.QuadPart);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  SymSetOptions(0x2017);
  get_symbol_path_environment_vars(&local_b8);
  puVar12 = &DAT_180a6d643;
  if (local_b0 != (undefined1 *)0x0) {
    puVar12 = local_b0;
  }
  SymSetSearchPath(DAT_180da4f18,puVar12);
  hModule = (HMODULE)plVar7[0xb];
  if (hModule == (HMODULE)0x0) {
    hModule = LoadLibraryA("msdia140.dll");
    plVar7[0xb] = (longlong)hModule;
    if (hModule != (HMODULE)0x0) goto LAB_180046c03;
    local_b8 = rglVarString::vftable;
    if (local_b0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
  }
  else {
LAB_180046c03:
    if (plVar7[0xc] == 0) {
      pFVar8 = GetProcAddress(hModule,"DllGetClassObject");
      plVar7[0xc] = (longlong)pFVar8;
      if (pFVar8 == (FARPROC)0x0) {
        local_b8 = rglVarString::vftable;
        if (local_b0 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        goto LAB_180046caf;
      }
    }
    puVar12 = &DAT_180a6d643;
    if (local_b0 != (undefined1 *)0x0) {
      puVar12 = local_b0;
    }
    iVar3 = SymInitialize(DAT_180da4f18,puVar12,1);
    if (iVar3 == 0) {
      local_b8 = rglVarString::vftable;
      if (local_b0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
    }
    else {
      *(char *)plVar7 = '\x01';
      local_b8 = rglVarString::vftable;
      if (local_b0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
    }
  }
LAB_180046caf:
  local_a0 = 0;
  local_b0 = (undefined1 *)0x0;
  local_b8 = rglString_base::vftable;
  iVar3 = _Mtx_unlock(LVar1.QuadPart);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
LAB_180046ccf:
  puVar9 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,8,8,3);
  *puVar9 = 0;
  puVar10 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,8,8,3);
  *puVar9 = rglMessage_interface::vftable;
  *puVar10 = rglLibrary_interface::vftable;
  puVar11 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  puVar12 = (undefined1 *)crash_write_dump(DAT_180d9d9a8,1,1,3);
  *puVar12 = 0;
  puVar11[2] = puVar12;
  DAT_180d9d998 = puVar11;
  *puVar11 = puVar10;
  puVar11[1] = puVar9;
  puVar11[3] = uVar6;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x198,8,3);
  DAT_180d9d9f8 = FUN_18028cb00(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
  DAT_180d9d990 = FUN_180733520(uVar6);
  crash_write_dump(DAT_180d9d9a8,1,1,3);
  BVar4 = QueryPerformanceFrequency(&local_res18);
  if (BVar4 == 0) {
    FUN_180722280("The hardware does not support high-resolution performance counters!");
  }
  _DAT_180d9d9e8 = DAT_180b27018 / (double)local_res18.QuadPart;
  timeBeginPeriod(1);
  QueryPerformanceCounter(&local_res20);
  if (DAT_180cfa3c2 != '\0') {
    _DAT_180d9d9d0 = _DAT_180d9d9d0 + (local_res20.QuadPart - DAT_180d9d9e0);
  }
  DAT_180d9d9e0 = 0;
  _DAT_180d9d9d8 = local_res20.s;
  DAT_180cfa3c2 = 0;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0xa50,8,3);
  DAT_180d8dce8 = thread_pool_ctor(uVar6);
  FUN_180722ca0(&local_98,param_1);
  uVar5 = FUN_180724f20(&local_98,"/maxThreadCount");
  uVar14 = (ulonglong)(int)uVar5;
  if (uVar5 < local_88) {
    pcVar13 = (char *)(local_90 + uVar14);
    do {
      iVar3 = (int)uVar14;
      if (*pcVar13 == ' ') goto LAB_180046ec4;
      uVar14 = (ulonglong)(iVar3 + 1U);
      pcVar13 = pcVar13 + 1;
    } while (iVar3 + 1U < local_88);
  }
  iVar3 = -1;
LAB_180046ec4:
  uVar5 = iVar3 + 1;
  uVar14 = (ulonglong)(int)uVar5;
  if (uVar5 < local_88) {
    pcVar13 = (char *)(local_90 + uVar14);
    do {
      if (*pcVar13 == ' ') goto LAB_180046eea;
      uVar15 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar15;
      pcVar13 = pcVar13 + 1;
    } while (uVar15 < local_88);
  }
  uVar14 = 0xffffffff;
LAB_180046eea:
  if (iVar3 != -1) {
    FUN_1807250f0(&local_98,&local_78,uVar5,uVar14);
    pcVar13 = "";
    if (local_70 != (char *)0x0) {
      pcVar13 = local_70;
    }
    iVar3 = atoi(pcVar13);
    *(int *)(DAT_180d8dce8 + 0xa4c) = iVar3;
    local_78 = rglVarString::vftable;
    if (local_70 != (char *)0x0) {
      FUN_18074b280();
    }
    local_70 = (char *)0x0;
    local_60 = 0;
    local_78 = rglString_base::vftable;
  }
  register_thread_names();
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x213458,8,10);
  DAT_180d91dc0 = io_completion_port_handler(uVar6);
  plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
  local_res10 = plVar7;
  concurrent_task_base_init(plVar7);
  *plVar7 = (longlong)rglInitialization_task::vftable;
  local_res18.QuadPart = (LONGLONG)(plVar7 + 0x19);
  *(undefined ***)local_res18 = rglString_base::vftable;
  plVar7[0x1a] = 0;
  *(undefined4 *)(plVar7 + 0x1b) = 0;
  *(undefined ***)local_res18 = rglVarString::vftable;
  plVar7[0x1c] = 0;
  plVar7[0x1a] = 0;
  *(undefined4 *)(plVar7 + 0x1b) = 0;
  (**(code **)(*(longlong *)local_res18 + 0x10))(local_res18.QuadPart,param_1);
  plVar7[0x1d] = param_2;
  local_48 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  lVar2 = DAT_180d8dce8;
  local_res18.QuadPart = (LONGLONG)&local_res10;
  local_res10 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  dispatch_main_queue_task(lVar2,&local_res10);
  while( true ) {
    if ((undefined **)*plVar7 == rglInitialization_task::vftable) {
      cVar16 = (char)plVar7[3] != '\0';
    }
    else {
      cVar16 = (*(code *)((undefined **)*plVar7)[0xe])(plVar7);
    }
    if (cVar16 != '\0') break;
    Sleep(1);
  }
  (**(code **)(*plVar7 + 0x38))(plVar7);
  local_98 = rglVarString::vftable;
  if (local_90 != 0) {
    FUN_18074b280();
  }
  return;
}




/* engine_main_loop @ 0x1800470a0 */

void engine_main_loop(void)

{
  char cVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  undefined4 uVar5;
  char (*pacVar6) [8];
  HANDLE pvVar7;
  longlong *plVar8;
  undefined1 in_R9B;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  longlong *local_res20;
  undefined **local_68;
  char (*local_60) [8];
  undefined4 local_58;
  undefined8 local_50;
  
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char (*) [8])0x0;
  local_58 = 0;
  pacVar6 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,in_R9B,0xfffffffffffffffe);
  (*pacVar6)[0] = '\0';
  local_60 = pacVar6;
  uVar5 = FUN_18074b310(pacVar6);
  *pacVar6 = s_Starter_180a6d4c0;
  local_58 = 7;
  local_50._0_4_ = uVar5;
  pvVar7 = GetCurrentThread();
  FUN_18071f1b0(pvVar7,&local_68);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pacVar6);
  local_60 = (char (*) [8])0x0;
  local_50 = (ulonglong)local_50._4_4_ << 0x20;
  local_68 = rglString_base::vftable;
  cVar1 = *(char *)(DAT_180d91cf0 + 0x255);
  while (cVar1 != '\0') {
    if (DAT_180cfa3a4 != '\0') {
      plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
      *plVar8 = (longlong)ftlObject::vftable;
      *plVar8 = (longlong)rglReference_counted_object::vftable;
      *(undefined4 *)(plVar8 + 1) = 0;
      *plVar8 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
      plVar8[2] = -1;
      LOCK();
      *(undefined1 *)(plVar8 + 3) = 0;
      UNLOCK();
      plVar8[4] = -1;
      *plVar8 = (longlong)rglFrame_move_task::vftable;
      plVar8[5] = (longlong)&DAT_180d9fcd0;
      local_res18 = (longlong **)plVar8;
      local_res20 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
      lVar4 = DAT_180d8dce8;
      local_res18 = &local_res8;
      local_res8 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
      puVar2 = (undefined8 *)**(undefined8 **)(lVar4 + 8);
      pcVar3 = *(code **)*puVar2;
      local_res18 = &local_res10;
      local_res10 = local_res8;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      (*pcVar3)(puVar2,&local_res10);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
    event_wait_reset(&DAT_180d9fcd0);
    DAT_180cfa3a4 = '\0';
    cVar1 = *(char *)(DAT_180d91cf0 + 0x255);
  }
  s_Starter_180a6d4c0[0] = s_Starter_180a6d4c0[0];
  s_Starter_180a6d4c0[1] = s_Starter_180a6d4c0[1];
  s_Starter_180a6d4c0[2] = s_Starter_180a6d4c0[2];
  s_Starter_180a6d4c0[3] = s_Starter_180a6d4c0[3];
  s_Starter_180a6d4c0[4] = s_Starter_180a6d4c0[4];
  s_Starter_180a6d4c0[5] = s_Starter_180a6d4c0[5];
  s_Starter_180a6d4c0[6] = s_Starter_180a6d4c0[6];
  s_Starter_180a6d4c0[7] = s_Starter_180a6d4c0[7];
  return;
}




/* engine_finalize_shutdown @ 0x1800472b0 */

undefined4 engine_finalize_shutdown(void)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong **pplVar3;
  undefined4 uVar4;
  BOOL BVar5;
  longlong ****pppplVar6;
  undefined8 uVar7;
  longlong ****pppplVar8;
  longlong ***ppplVar9;
  longlong lVar10;
  FILE *pFVar11;
  char cVar12;
  longlong ****local_res8;
  longlong ***local_res10;
  longlong **local_res18;
  longlong ***local_res20;
  undefined8 uVar13;
  longlong *****ppppplVar14;
  longlong ****pppplVar15;
  
  uVar13 = 0xfffffffffffffffe;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    while( true ) {
      if ((undefined **)*DAT_180d9fcb0 == rglDelete_later_tick_task::vftable) {
        cVar12 = (char)DAT_180d9fcb0[3] != '\0';
      }
      else {
        cVar12 = (*(code *)((undefined **)*DAT_180d9fcb0)[0xe])();
      }
      if (cVar12 != '\0') break;
      Sleep(1);
    }
  }
  pppplVar6 = (longlong ****)crash_write_dump(DAT_180d9d9a8,200,8,3,uVar13);
  local_res8 = pppplVar6;
  concurrent_task_base_init(pppplVar6);
  *pppplVar6 = (longlong ***)rglFinal_cleanup_task::vftable;
  local_res20 = (longlong ***)pppplVar6;
  (*(code *)(*pppplVar6)[5])(pppplVar6);
  lVar10 = DAT_180d8dce8;
  ppppplVar14 = &local_res8;
  local_res8 = pppplVar6;
  (*(code *)(*pppplVar6)[5])(pppplVar6);
  dispatch_main_queue_task(lVar10,&local_res8);
  while( true ) {
    if (*pppplVar6 == (longlong ***)rglFinal_cleanup_task::vftable) {
      cVar12 = *(char *)(pppplVar6 + 3) != '\0';
    }
    else {
      cVar12 = (*(code *)(*pppplVar6)[0xe])(pppplVar6);
    }
    if (cVar12 != '\0') break;
    Sleep(1);
  }
  logger_flush();
  lVar10 = DAT_180d91db0;
  if (DAT_180d8dce0 == '\0') {
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
    pppplVar8 = (longlong ****)logger_task_construct(uVar7,2,lVar10);
    pppplVar15 = pppplVar8;
    if (pppplVar8 != (longlong ****)0x0) {
      (*(code *)(*pppplVar8)[5])(pppplVar8);
    }
    puVar1 = *(undefined8 **)(lVar10 + 400);
    pcVar2 = *(code **)*puVar1;
    local_res8 = &local_res10;
    local_res10 = (longlong ***)pppplVar8;
    if (pppplVar8 != (longlong ****)0x0) {
      (*(code *)(*pppplVar8)[5])(pppplVar8);
    }
    (*pcVar2)(puVar1,&local_res10);
    uVar13 = crash_write_dump(DAT_180d9d9a8,0x78,8,3,uVar13,ppppplVar14,pppplVar15);
    ppplVar9 = (longlong ***)logger_task_construct(uVar13,0,lVar10);
    if (ppplVar9 != (longlong ***)0x0) {
      (*(code *)(*ppplVar9)[5])(ppplVar9);
    }
    puVar1 = *(undefined8 **)(lVar10 + 400);
    pcVar2 = *(code **)*puVar1;
    local_res8 = (longlong ****)&local_res18;
    local_res18 = (longlong **)ppplVar9;
    if (ppplVar9 != (longlong ***)0x0) {
      (*(code *)(*ppplVar9)[5])(ppplVar9);
    }
    (*pcVar2)(puVar1,&local_res18);
    concurrent_task_base_init_180243630(*(undefined8 *)(lVar10 + 400));
    if (ppplVar9 != (longlong ***)0x0) {
      (*(code *)(*ppplVar9)[7])(ppplVar9);
    }
    if (pppplVar8 != (longlong ****)0x0) {
      (*(code *)(*pppplVar8)[7])(pppplVar8);
    }
  }
  pppplVar15 = DAT_180d91dc0;
  *(undefined1 *)(DAT_180d91dc0[1] + 0x81) = 1;
  while( true ) {
    pplVar3 = *pppplVar15[1];
    if (pplVar3 == (longlong **)rglAsyncIO_scheduler::vftable) {
      cVar12 = *(char *)(pppplVar15[1] + 3) != '\0';
    }
    else {
      cVar12 = (*(code *)pplVar3[0xe])();
    }
    pppplVar8 = DAT_180d91dc0;
    if (cVar12 != '\0') break;
    Sleep(1);
  }
  local_res8 = DAT_180d91dc0;
  if (DAT_180d91dc0 != (longlong ****)0x0) {
    lVar10 = __RTCastToVoid(DAT_180d91dc0);
    *pppplVar8 = (longlong ***)rglAsync_file_read_manager_windows::vftable;
    PostQueuedCompletionStatus(pppplVar8[0x42686],0,0xffffffffffffffff,(LPOVERLAPPED)0x0);
    CloseHandle(pppplVar8[0x42686]);
    local_res10 = (longlong ***)(pppplVar8 + 0x42687);
    if ((longlong ***)*local_res10 != (longlong ***)0x0) {
      FUN_18074b280();
    }
    local_res10 = (longlong ***)(pppplVar8 + 0x4267c);
    _Mtx_destroy_in_situ();
    local_res10 = (longlong ***)(pppplVar8 + 0x40070);
    _Mtx_destroy_in_situ();
    async_file_read_manager_destruct(pppplVar8);
    if (lVar10 != 0) {
      FUN_18074b280(lVar10);
    }
  }
  lVar10 = DAT_180d8dce8;
  DAT_180d91dc0 = (longlong ****)0x0;
  if (DAT_180d8dce8 != 0) {
    thread_pool_dtor(DAT_180d8dce8);
    FUN_18074b280(lVar10);
  }
  pppplVar15 = DAT_180d91dc8;
  DAT_180d8dce8 = 0;
  *(undefined4 *)(DAT_180d91dc8 + 0x2d) = 2;
  local_res8 = pppplVar15;
  if (pppplVar15 != (longlong ****)0x0) {
    mutex_protected_list_destructor(pppplVar15 + 0x1e);
    mutex_protected_list_destructor(pppplVar15 + 0xf);
    mutex_protected_list_destructor(pppplVar15);
    FUN_18074b280(pppplVar15);
  }
  DAT_180d91dc8 = (longlong ****)0x0;
  WaitForSingleObject(DAT_180d9fcc8,0xffffffff);
  do {
    BVar5 = ReleaseSemaphore(DAT_180d9fcc8,1,(LPLONG)0x0);
  } while (BVar5 == 0);
  pFVar11 = (FILE *)__acrt_iob_func(1);
  fflush(pFVar11);
  pFVar11 = (FILE *)__acrt_iob_func(2);
  fflush(pFVar11);
  uVar4 = DAT_180d8dcd4;
  (*(code *)(*pppplVar6)[7])(pppplVar6);
  return uVar4;
}




/* WotsMain @ 0x180047740 */

void WotsMain(undefined8 param_1)

{
  HMODULE local_res18 [2];
  
                    /* 0x47740  27  WotsMain */
  DAT_180d8dcc1 = 1;
  DAT_180d8dcc0 = 0;
  local_res18[0] = GetModuleHandleA((LPCSTR)0x0);
  engine_initialize_core_systems(param_1,local_res18);
  engine_main_loop();
  engine_finalize_shutdown();
  return;
}




/* WotsMainNative @ 0x180047790 */

void WotsMainNative(undefined8 param_1)

{
  HMODULE local_res18 [2];
  
                    /* 0x47790  28  WotsMainNative */
  DAT_180d8dcc1 = 0;
  DAT_180d8dcc0 = 0;
  local_res18[0] = GetModuleHandleA((LPCSTR)0x0);
  engine_initialize_core_systems(param_1,local_res18);
  engine_main_loop();
  engine_finalize_shutdown();
  return;
}




/* WotsMainNativeCoreCLR @ 0x1800477e0 */

void WotsMainNativeCoreCLR(undefined8 param_1)

{
  HMODULE local_res18 [2];
  
                    /* 0x477e0  29  WotsMainNativeCoreCLR */
  DAT_180d8dcc1 = 0;
  DAT_180d8dcc0 = 1;
  local_res18[0] = GetModuleHandleA((LPCSTR)0x0);
  engine_initialize_core_systems(param_1,local_res18);
  engine_main_loop();
  engine_finalize_shutdown();
  return;
}




/* refcounted_release @ 0x180047830 */

void refcounted_release(longlong *param_1)

{
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* fixed_string_assign_1 @ 0x180047860 */

void fixed_string_assign_1(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x1000) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x000180047899. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x1000,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x1000,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}




/* rgl_const_string_4096_assign_n @ 0x1800478e0 */

void rgl_const_string_4096_assign_n(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x1000) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}




/* rgl_const_string_4096_replace @ 0x180047940 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool rgl_const_string_4096_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_1098 [32];
  undefined8 local_1078;
  undefined **local_1068;
  char *local_1060;
  int local_1058;
  char local_1050 [4104];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x180047956;
  local_1078 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1098;
  local_1068 = rglConstString<4096>::vftable;
  local_1060 = local_1050;
  local_1058 = 0;
  local_1050[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_1060;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_1060,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_1058 = (int)pcVar3 - (int)local_1060;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_1058;
    pcVar3 = "";
    if (local_1060 != (char *)0x0) {
      pcVar3 = local_1060;
    }
    strcpy_s(*(char **)(param_1 + 8),0x1000,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}




/* rgl_const_string_4096_dtor @ 0x180047ac0 */

undefined8 * rgl_const_string_4096_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* rgl_async_file_read_mgr_dtor @ 0x180047b00 */

undefined8 * rgl_async_file_read_mgr_dtor(undefined8 *param_1,uint param_2)

{
  *param_1 = rglAsync_file_read_manager_windows::vftable;
  PostQueuedCompletionStatus((HANDLE)param_1[0x42686],0,0xffffffffffffffff,(LPOVERLAPPED)0x0);
  CloseHandle((HANDLE)param_1[0x42686]);
  if (param_1[0x42687] != 0) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  async_file_read_manager_destruct(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* _guard_check_icall @ 0x180047bd0 */

void _guard_check_icall(void)

{
  return;
}




/* rgl_const_string_1024_dtor @ 0x180047be0 */

undefined8 * rgl_const_string_1024_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fixed_string_assign_2 @ 0x180047c20 */

void fixed_string_assign_2(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x400) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x000180047c59. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x400,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x400,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}




/* rgl_const_string_1024_assign_n @ 0x180047ca0 */

void rgl_const_string_1024_assign_n(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x400) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}




/* rgl_const_string_1024_replace @ 0x180047d00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool rgl_const_string_1024_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_498 [32];
  undefined8 local_478;
  undefined **local_468;
  char *local_460;
  int local_458;
  char local_450 [1032];
  ulonglong local_48;
  
  local_478 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_498;
  local_468 = rglConstString<1024>::vftable;
  local_460 = local_450;
  local_458 = 0;
  local_450[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_460;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_460,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_458 = (int)pcVar3 - (int)local_460;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_458;
    pcVar3 = "";
    if (local_460 != (char *)0x0) {
      pcVar3 = local_460;
    }
    strcpy_s(*(char **)(param_1 + 8),0x400,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}




/* semaphore_release @ 0x180047e70 */

void semaphore_release(undefined8 *param_1,LONG param_2)

{
  BOOL BVar1;
  
  do {
    BVar1 = ReleaseSemaphore((HANDLE)*param_1,param_2,(LPLONG)0x0);
  } while (BVar1 == 0);
  return;
}




/* lock_guard_release @ 0x180047ea0 */

void lock_guard_release(undefined8 *param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 1) != '\0') {
    iVar1 = _Mtx_unlock(*param_1);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  return;
}




/* event_wait_reset @ 0x180047ed0 */

undefined8 event_wait_reset(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  
  uVar4 = 0xfffffffffffffffe;
  lVar3 = param_1 + 0x48;
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  uVar5 = 1;
  if (*(char *)(param_1 + 0x98) != '\x01') {
    cVar1 = *(char *)(param_1 + 0x98);
    while (cVar1 == '\0') {
      iVar2 = _Cnd_wait(param_1,lVar3,param_3,param_4,uVar4,lVar3,uVar5);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
      cVar1 = *(char *)(param_1 + 0x98);
    }
  }
  *(undefined1 *)(param_1 + 0x98) = 0;
  iVar2 = _Mtx_unlock(lVar3);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return 1;
}




/* stub_return_false @ 0x180047f70 */

undefined1 stub_return_false(void)

{
  return 0;
}




/* config_set_option_1 @ 0x180047f80 */

longlong config_set_option_1(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  char cVar2;
  undefined1 *puVar3;
  
  if (*(longlong *)(param_1 + 0x18) != 0) {
    cVar2 = (**(code **)(param_1 + 0x1a))(param_2,param_1 + 0x14);
    if (cVar2 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar3 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 4) != (undefined1 *)0x0) {
          puVar3 = *(undefined1 **)(param_1 + 4);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar3);
      }
      *param_1 = param_1[0x12];
      return (ulonglong)(uint3)((uint)param_1[0x12] >> 8) << 8;
    }
  }
  uVar1 = *param_2;
  *param_1 = uVar1;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}




/* config_set_option_2 @ 0x180048000 */

void config_set_option_2(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91da8;
  if ((*(longlong *)(DAT_180d91da8 + 0x22f0) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91da8 + 0x22f8))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x22a0) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x22a0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x2290) = *(undefined4 *)(lVar1 + 0x22d8);
    return;
  }
  *(undefined4 *)(lVar1 + 0x2290) = param_2;
  return;
}




/* rgl_const_string_32_dtor @ 0x180048080 */

undefined8 * rgl_const_string_32_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fixed_string_assign_3 @ 0x1800480c0 */

void fixed_string_assign_3(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x20) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x0001800480f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x20,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x20,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}




/* rgl_const_string_32_assign_n @ 0x180048140 */

void rgl_const_string_32_assign_n(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x20) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}




/* rgl_const_string_32_ctor @ 0x1800481a0 */

undefined8 * rgl_const_string_32_ctor(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<32>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}




/* rgl_string_base_c_str @ 0x1800481f0 */

undefined1 * rgl_string_base_c_str(longlong param_1)

{
  undefined1 *puVar1;
  
  puVar1 = *(undefined1 **)(param_1 + 8);
  if (puVar1 == (undefined1 *)0x0) {
    puVar1 = &DAT_180a6d643;
  }
  return puVar1;
}




/* const_string32_replace @ 0x180048210 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool const_string32_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined **local_80;
  char *local_78;
  int local_70;
  char local_68 [32];
  ulonglong local_48;
  
  local_88 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_80 = rglConstString<32>::vftable;
  local_78 = local_68;
  local_70 = 0;
  local_68[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_78;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_78,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_70 = (int)pcVar3 - (int)local_78;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_70;
    pcVar3 = "";
    if (local_78 != (char *)0x0) {
      pcVar3 = local_78;
    }
    strcpy_s(*(char **)(param_1 + 8),0x20,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}




/* const_string32_init_from_cstr @ 0x180048370 */

undefined8 * const_string32_init_from_cstr(undefined8 *param_1,char *param_2)

{
  longlong lVar1;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<32>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    *(int *)(param_1 + 2) = (int)lVar1;
    strcpy_s((char *)param_1[1],0x20,param_2);
  }
  return param_1;
}




/* string_base_destroy @ 0x1800483f0 */

undefined8 * string_base_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* helper_8420 @ 0x180048420 */

void helper_8420(longlong *param_1)
{
                    /* WARNING: Could not recover jumptable at 0x000180048423. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}




/* string_base_set_vtable @ 0x180048430 */

void string_base_set_vtable(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  return;
}




/* mutex_unlock_checked @ 0x180048440 */

void mutex_unlock_checked(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_unlock(*param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* concurrent_task_signal_cancel @ 0x180048470 */

void concurrent_task_signal_cancel(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0x48);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  *(undefined1 *)(param_1 + 0x98) = 1;
  iVar1 = _Cnd_broadcast(param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  iVar1 = _Mtx_unlock(param_1 + 0x48);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* concurrent_unwaitable_task_set_vtables @ 0x1800484f0 */

void concurrent_unwaitable_task_set_vtables(undefined8 *param_1)

{
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* concurrent_unwaitable_task_destroy @ 0x180048530 */

undefined8 * concurrent_unwaitable_task_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* unimplemented_8580 @ 0x180048580 */

undefined1 unimplemented_8580(void)
{
  return 1;
}




/* task_cancel_flag_get @ 0x180048590 */

bool task_cancel_flag_get(longlong param_1)

{
  return *(char *)(param_1 + 0x18) != '\0';
}




/* task_cancel_flag_test_and_set @ 0x1800485a0 */

undefined1 task_cancel_flag_test_and_set(longlong param_1)

{
  undefined1 uVar1;
  
  LOCK();
  uVar1 = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x18) = 1;
  UNLOCK();
  return uVar1;
}




/* task_cancel_flag_test_and_reset @ 0x1800485b0 */

undefined1 task_cancel_flag_test_and_reset(longlong param_1)

{
  undefined1 uVar1;
  
  LOCK();
  uVar1 = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x18) = 0;
  UNLOCK();
  return uVar1;
}




/* profile_scene_vector_destroy @ 0x1800485c0 */

void profile_scene_vector_destroy(void)

{
  helper_abc0();
  return;
}




/* profile_string_vector_destroy @ 0x1800485e0 */

void profile_string_vector_destroy(void)

{
  helper_ac30();
  return;
}




/* free_if_nonnull @ 0x180048600 */

void free_if_nonnull(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* profile_scene_vector_add @ 0x180048630 */

int profile_scene_vector_add(longlong param_1,longlong param_2)

{
  undefined ***pppuVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 ***pppuVar9;
  undefined ***local_res8;
  undefined **local_138;
  longlong local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 **local_68;
  undefined8 **local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  lVar2 = 0;
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = 0;
  local_128 = 0;
  local_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_40 = 3;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  puVar3 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar3 = *(undefined1 **)(param_2 + 8);
  }
  local_res8 = (undefined ***)&local_68;
  local_68 = &local_68;
  local_60 = &local_68;
  (*(code *)rglVarString::vftable[2])(&local_138,puVar3);
  local_118 = 0;
  uStack_110 = 0;
  local_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uVar8 = *(ulonglong *)(param_1 + 0x10);
  if (uVar8 < *(ulonglong *)(param_1 + 0x18)) {
    *(ulonglong *)(param_1 + 0x10) = uVar8 + 0x100;
    profile_scene_entry_copy_construct(uVar8,&local_138);
    pppuVar9 = *(undefined8 ****)(param_1 + 0x10);
    goto LAB_180048830;
  }
  lVar4 = *(longlong *)(param_1 + 8);
  lVar7 = (longlong)(uVar8 - lVar4) >> 8;
  if (lVar7 == 0) {
    lVar7 = 1;
LAB_18004879d:
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 8,*(undefined1 *)(param_1 + 0x20));
    uVar8 = *(ulonglong *)(param_1 + 0x10);
    lVar4 = *(longlong *)(param_1 + 8);
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 != 0) goto LAB_18004879d;
  }
  profile_scene_vector_move_entries(&local_res8,lVar4,uVar8,lVar2);
  pppuVar1 = local_res8;
  profile_scene_entry_copy_construct(local_res8,&local_138);
  pppuVar9 = (undefined8 ***)(pppuVar1 + 0x20);
  lVar4 = *(longlong *)(param_1 + 0x10);
  lVar6 = *(longlong *)(param_1 + 8);
  if (lVar6 != lVar4) {
    do {
      profile_scene_entry_destroy(lVar6);
      lVar6 = lVar6 + 0x100;
    } while (lVar6 != lVar4);
    lVar6 = *(longlong *)(param_1 + 8);
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *(longlong *)(param_1 + 8) = lVar2;
  *(undefined8 ****)(param_1 + 0x10) = pppuVar9;
  *(longlong *)(param_1 + 0x18) = lVar7 * 0x100 + lVar2;
LAB_180048830:
  iVar5 = (int)((ulonglong)((longlong)pppuVar9 - *(longlong *)(param_1 + 8)) >> 8) + -1;
  *(int *)(param_1 + 0x68) = iVar5;
  local_res8 = (undefined ***)&local_68;
  profile_metric_tree_destroy(&local_68,local_58);
  local_res8 = &local_138;
  local_138 = rglVarString::vftable;
  if (local_130 != 0) {
    FUN_18074b280();
  }
  return iVar5;
}




/* profile_scene_entry_destroy @ 0x1800488b0 */

void profile_scene_entry_destroy(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  profile_metric_tree_destroy(param_1 + 0x1a,param_1[0x1c],param_3,param_4,0xfffffffffffffffe);
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* profile_scene_vector_find @ 0x180048920 */

ulonglong profile_scene_vector_find(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  
  uVar10 = (ulonglong)*(int *)(param_1 + 0x68);
  lVar3 = *(longlong *)(param_1 + 8);
  if (uVar10 < (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar3 >> 8)) {
    iVar5 = *(int *)(param_2 + 0x10);
    iVar2 = *(int *)(uVar10 * 0x100 + 0x10 + lVar3);
    if (iVar2 == iVar5) {
      if (iVar2 != 0) {
        pbVar4 = *(byte **)(uVar10 * 0x100 + 8 + lVar3);
        lVar8 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
        do {
          pbVar1 = pbVar4 + lVar8;
          iVar5 = (uint)*pbVar4 - (uint)*pbVar1;
          if (iVar5 != 0) break;
          pbVar4 = pbVar4 + 1;
        } while (*pbVar1 != 0);
      }
    }
    else if (iVar2 != 0) goto LAB_1800489a3;
    if (iVar5 == 0) {
LAB_180048a30:
      return uVar10 & 0xffffffff;
    }
  }
LAB_1800489a3:
  uVar10 = 0;
  uVar7 = *(longlong *)(param_1 + 0x10) - lVar3 >> 8;
  if (uVar7 != 0) {
    iVar5 = *(int *)(param_2 + 0x10);
    uVar11 = uVar10;
    do {
      iVar2 = *(int *)(uVar11 + 0x10 + lVar3);
      iVar6 = iVar5;
      if (iVar2 == iVar5) {
        if (iVar2 != 0) {
          pbVar4 = *(byte **)(uVar11 + 8 + lVar3);
          lVar8 = *(longlong *)(param_2 + 8) - (longlong)pbVar4;
          do {
            pbVar1 = pbVar4 + lVar8;
            iVar6 = (uint)*pbVar4 - (uint)*pbVar1;
            if (iVar6 != 0) break;
            pbVar4 = pbVar4 + 1;
          } while (*pbVar1 != 0);
        }
LAB_1800489fe:
        if (iVar6 == 0) {
          *(int *)(param_1 + 0x68) = (int)uVar10;
          goto LAB_180048a30;
        }
      }
      else if (iVar2 == 0) goto LAB_1800489fe;
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
      uVar11 = uVar11 + 0x100;
    } while ((ulonglong)(longlong)(int)uVar9 < uVar7);
  }
  return 0xffffffff;
}




/* profile_start_scene_benchmark @ 0x180048a40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void profile_start_scene_benchmark(longlong *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  longlong *local_res8;
  undefined8 *local_res10;
  longlong *local_res18;
  longlong **local_res20;
  undefined4 uVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  uVar2 = 0;
  local_res8 = param_1;
  local_res10 = param_2;
  profile_write_scene_benchmark();
  plVar1 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3,uVar2,uVar3);
  local_res8 = plVar1;
  concurrent_task_base_init(plVar1);
  *plVar1 = (longlong)rglMain_thread_global_task_0<void>::vftable;
  plVar1[0x19] = (longlong)&LAB_180048b70;
  local_res18 = plVar1;
  (**(code **)(*plVar1 + 0x28))(plVar1);
  uVar3 = DAT_180d8dce8;
  local_res20 = &local_res8;
  local_res8 = plVar1;
  (**(code **)(*plVar1 + 0x28))(plVar1);
  dispatch_main_queue_task(uVar3,&local_res8);
  (**(code **)(*plVar1 + 0x38))(plVar1);
  _DAT_180cff540 = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  FUN_180722f70(&DAT_180cff550,param_2);
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return;
}




/* profile_write_results @ 0x180048bc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00018004903f) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void profile_write_results(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  undefined8 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  longlong ****pppplVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined1 *_Dst;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *_Dst_00;
  char *pcVar17;
  undefined1 *puVar18;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  float fVar19;
  undefined4 extraout_XMM0_Da_02;
  float fVar20;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined1 auStack_6a8 [32];
  undefined1 local_688;
  undefined **local_678;
  void *local_670;
  uint local_668;
  undefined4 local_65c;
  undefined **local_658;
  undefined1 *local_650;
  uint local_648;
  ulonglong local_640;
  undefined **local_638;
  undefined1 *local_630;
  uint local_628;
  undefined8 local_620;
  undefined **local_618;
  undefined1 *local_610;
  uint local_608;
  undefined8 local_600;
  undefined **local_5f8;
  undefined1 *local_5f0;
  uint local_5e8;
  undefined8 local_5e0;
  undefined4 local_5d8;
  undefined **local_5d0;
  undefined1 *local_5c8;
  uint local_5c0;
  undefined8 local_5b8;
  undefined **local_5b0;
  undefined1 *local_5a8;
  int local_5a0;
  ulonglong local_598;
  longlong ****local_590;
  longlong ***local_588;
  longlong *****local_580;
  undefined **local_578;
  undefined8 local_570;
  undefined4 local_568;
  ulonglong local_560;
  undefined **local_558;
  longlong local_550;
  int local_548;
  undefined4 local_540;
  undefined **local_538;
  longlong local_530;
  undefined4 local_520;
  longlong ****local_518 [2];
  undefined1 *local_508;
  code *local_500;
  undefined8 local_4f8;
  longlong ***local_4f0;
  undefined **local_4e8;
  char *local_4e0;
  undefined4 local_4d8;
  char local_4d0 [72];
  undefined **local_488;
  char *local_480;
  undefined4 local_478;
  char local_470 [72];
  undefined **local_428;
  char *local_420;
  undefined4 local_418;
  char local_410 [72];
  undefined **local_3c8;
  char *local_3c0;
  undefined4 local_3b8;
  char local_3b0 [72];
  undefined **local_368;
  char *local_360;
  undefined4 local_358;
  char local_350 [72];
  undefined **local_308;
  char *local_300;
  undefined4 local_2f8;
  char local_2f0 [72];
  undefined **local_2a8;
  char *local_2a0;
  undefined4 local_298;
  char local_290 [72];
  undefined **local_248;
  char *local_240;
  undefined4 local_238;
  char local_230 [72];
  undefined1 local_1e8 [16];
  undefined **local_1d8;
  undefined1 *local_1d0;
  ulonglong local_138;
  ulonglong local_130;
  ulonglong local_128;
  undefined **local_118;
  undefined1 *local_110;
  ulonglong local_68;
  
  local_4f8 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_6a8;
  puVar16 = (undefined1 *)0x0;
  uVar10 = 0;
  local_5d8 = 0;
  if (*(int *)(DAT_180d91cf0 + 0x28c) - _DAT_180cff540 < 0xfb) {
    return;
  }
  *(undefined1 *)(DAT_180d91de0 + 0x39) = 1;
  pppplVar11 = (longlong ****)crash_write_dump(DAT_180d9d9a8,0xd0,8,3);
  local_590 = pppplVar11;
  concurrent_task_base_init(pppplVar11);
  *pppplVar11 = (longlong ***)rglMain_thread_global_task_0<void>::vftable;
  pppplVar11[0x19] = (longlong ***)&LAB_180049de0;
  local_4f0 = (longlong ***)pppplVar11;
  (*(code *)(*pppplVar11)[5])(pppplVar11);
  uVar4 = DAT_180d8dce8;
  local_5d8 = 1;
  local_590 = &local_588;
  local_588 = (longlong ***)pppplVar11;
  (*(code *)(*pppplVar11)[5])(pppplVar11);
  dispatch_main_queue_task(uVar4,&local_588);
  local_5d8 = 0;
  (*(code *)(*pppplVar11)[7])(pppplVar11);
  FUN_180722e70(&local_678,&DAT_180cff550);
  if (local_668 == 0) {
    (*(code *)local_678[2])(&local_678,"profiling_results/");
    cVar5 = FUN_18071fce0(&local_678);
    if (cVar5 == '\0') {
      FUN_18071fbf0(&local_678);
    }
  }
  cVar5 = FUN_18071fce0(&local_678);
  if (cVar5 == '\0') {
    FUN_18071fbf0(&local_678);
  }
  local_4e8 = rglConstString<64>::vftable;
  local_4e0 = local_4d0;
  local_4d0[0] = '\0';
  local_4d8 = 0x18;
  strcpy_s(local_4d0,0x40,"Main Thread Profile Data");
  profile_save_stutter_info_xml(DAT_180d91de0,&local_4e8,&local_678);
  local_4e8 = rglString_base::vftable;
  local_488 = rglConstString<64>::vftable;
  local_480 = local_470;
  local_470[0] = '\0';
  local_478 = 0xb;
  strcpy_s(local_470,0x40,"GPU Timings");
  profile_save_stutter_info_xml(DAT_180d91de0,&local_488,&local_678);
  local_488 = rglString_base::vftable;
  local_428 = rglConstString<64>::vftable;
  local_420 = local_410;
  local_410[0] = '\0';
  local_418 = 0x18;
  strcpy_s(local_410,0x40,"Main Thread Profile Data");
  _DAT_180cff548 = (float)profile_get_average(extraout_XMM0_Da,&local_428);
  fVar3 = DAT_180b26e1c;
  _DAT_180cff548 = DAT_180b26e1c / _DAT_180cff548;
  local_428 = rglString_base::vftable;
  local_3c8 = rglConstString<64>::vftable;
  local_3c0 = local_3b0;
  local_3b0[0] = '\0';
  local_3b8 = 0xb;
  strcpy_s(local_3b0,0x40,"GPU Timings");
  _DAT_180cff54c = (float)profile_get_average(extraout_XMM0_Da_00,&local_3c8);
  _DAT_180cff54c = fVar3 / _DAT_180cff54c;
  local_3c8 = rglString_base::vftable;
  local_368 = rglConstString<64>::vftable;
  local_360 = local_350;
  local_350[0] = '\0';
  local_358 = 0xb;
  strcpy_s(local_350,0x40,"GPU Timings");
  fVar19 = (float)profile_get_max(extraout_XMM0_Da_01,&local_368);
  local_368 = rglString_base::vftable;
  local_308 = rglConstString<64>::vftable;
  local_300 = local_2f0;
  local_2f0[0] = '\0';
  local_2f8 = 0x18;
  strcpy_s(local_2f0,0x40,"Main Thread Profile Data");
  fVar20 = (float)profile_get_max(extraout_XMM0_Da_02,&local_308);
  local_308 = rglString_base::vftable;
  uVar12 = FUN_18071eec0();
  if (0 < DAT_180cff560) {
    FUN_1807250f0(&DAT_180cff550,&local_558,0,DAT_180cff560 + -1);
    local_548 = local_548 + -1;
    lVar13 = (longlong)local_548;
    iVar6 = -1;
    if (-1 < local_548) {
      do {
        iVar6 = local_548;
        if (*(char *)(local_550 + lVar13) == '/') break;
        local_548 = local_548 + -1;
        lVar13 = lVar13 + -1;
        iVar6 = -1;
      } while (-1 < lVar13);
    }
    FUN_1807250f0(&local_558,&local_538,iVar6 + 1,0xffffffff);
    iVar6 = profile_scene_vector_find(&DAT_180cff4d0,&local_538);
    if (iVar6 == -1) {
      iVar6 = profile_scene_vector_add(&DAT_180cff4d0,&local_538);
    }
    lVar13 = (longlong)iVar6 * 0x100;
    local_590 = (longlong ****)(DAT_180cff4d8 + 0x30 + lVar13);
    local_580 = local_518;
    local_508 = &LAB_1800b87d0;
    local_500 = zero_task_context;
    local_518[0] = (longlong ****)&local_590;
    render_thread_run_blocking(local_518);
    *(double *)(DAT_180cff4d8 + 0xa0 + lVar13) = (double)(fVar3 / fVar20);
    *(double *)(DAT_180cff4d8 + 0xb8 + lVar13) = (double)(fVar3 / fVar19);
    *(int *)(DAT_180cff4d8 + 0xb0 + lVar13) = (int)(longlong)_DAT_180cff548;
    *(int *)(DAT_180cff4d8 + 200 + lVar13) = (int)(longlong)_DAT_180cff54c;
    *(double *)(DAT_180cff4d8 + 0x20 + lVar13) = (double)(uVar12 >> 0x14);
    local_538 = rglVarString::vftable;
    if (local_530 != 0) {
      FUN_18074b280();
    }
    local_530 = 0;
    local_520 = 0;
    local_538 = rglString_base::vftable;
    local_558 = rglVarString::vftable;
    if (local_550 != 0) {
      FUN_18074b280();
    }
    local_550 = 0;
    local_540 = 0;
    local_558 = rglString_base::vftable;
  }
  local_578 = rglVarString::vftable;
  local_560 = 0;
  local_570 = 0;
  local_568 = 0;
  local_638 = rglVarString::vftable;
  local_620 = 0;
  local_630 = (undefined1 *)0x0;
  local_628 = 0;
  _Dst = puVar16;
  uVar7 = uVar10;
  if (local_668 == 0) {
LAB_180049292:
    puVar15 = puVar16;
    if (local_670 != (void *)0x0) {
      puVar15 = (undefined1 *)0x0;
      local_628 = 0;
      if (_Dst != (undefined1 *)0x0) {
        *_Dst = 0;
      }
      local_620 = local_620 & 0xffffffff;
    }
  }
  else {
    iVar6 = local_668 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *_Dst = 0;
    local_630 = _Dst;
    uVar7 = FUN_18074b310(_Dst);
    local_620 = CONCAT44(local_620._4_4_,uVar7);
    if (local_668 == 0) goto LAB_180049292;
    memcpy(_Dst,local_670,(ulonglong)(local_668 + 1));
    local_628 = local_668;
    local_620 = CONCAT44(local_65c,(undefined4)local_620);
    puVar15 = (undefined1 *)(ulonglong)local_668;
  }
  FUN_1807279a0(&local_678,1);
  iVar6 = (int)puVar15 + 0x11;
  if (iVar6 != 0) {
    uVar8 = (int)puVar15 + 0x12;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar8 <= uVar7) goto LAB_18004931e;
      local_688 = 0x13;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar8,0x10);
    }
    local_630 = _Dst;
    uVar9 = FUN_18074b310(_Dst);
    local_620 = CONCAT44(local_620._4_4_,uVar9);
  }
LAB_18004931e:
  uVar2 = s_engine_config_txt_180ade398._12_4_;
  uVar1 = s_engine_config_txt_180ade398._8_4_;
  uVar9 = s_engine_config_txt_180ade398._4_4_;
  pcVar17 = puVar15 + (longlong)_Dst;
  *(undefined4 *)pcVar17 = s_engine_config_txt_180ade398._0_4_;
  *(undefined4 *)(pcVar17 + 4) = uVar9;
  *(undefined4 *)(pcVar17 + 8) = uVar1;
  *(undefined4 *)(pcVar17 + 0xc) = uVar2;
  *(undefined2 *)(puVar15 + 0x10 + (longlong)_Dst) = s_engine_config_txt_180ade398._16_2_;
  local_628 = iVar6;
  puVar14 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  puVar15 = &DAT_180a6d643;
  if (_Dst != (undefined1 *)0x0) {
    puVar15 = _Dst;
  }
  *puVar14 = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  FUN_180729d70(puVar14,puVar15,&DAT_180ade3ac);
  debug_print_option_values(DAT_180d91da8,puVar14);
  if ((FILE *)puVar14[1] != (FILE *)0x0) {
    fclose((FILE *)puVar14[1]);
    puVar14[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    _Dst = local_630;
    if ((FILE *)puVar14[1] != (FILE *)0x0) {
      fclose((FILE *)puVar14[1]);
      puVar14[1] = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      _Dst = local_630;
    }
  }
  uVar9 = FUN_18074b280(puVar14);
  local_5b0 = rglVarString::vftable;
  local_598 = 0;
  local_5a8 = (undefined1 *)0x0;
  local_5a0 = 0;
  gpu_dump_memory_usages(uVar9,&local_5b0);
  lVar13 = DAT_180d91dd0;
  puVar15 = puVar16;
  puVar18 = puVar16;
  if (*(longlong *)(DAT_180d91dd0 + 0x1880) - *(longlong *)(DAT_180d91dd0 + 0x1878) >> 3 != 0) {
    do {
      (**(code **)(**(longlong **)(puVar15 + *(longlong *)(lVar13 + 0x1878)) + 0xd0))
                (*(longlong **)(puVar15 + *(longlong *)(lVar13 + 0x1878)),&local_5b0);
      uVar7 = (int)puVar18 + 1;
      puVar15 = puVar15 + 8;
      puVar18 = (undefined1 *)(ulonglong)uVar7;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)(*(longlong *)(lVar13 + 0x1880) - *(longlong *)(lVar13 + 0x1878) >> 3));
  }
  local_618 = rglVarString::vftable;
  local_600 = 0;
  local_610 = (undefined1 *)0x0;
  local_608 = 0;
  puVar15 = puVar16;
  if (local_668 == 0) {
LAB_180049505:
    if (local_670 != (void *)0x0) {
      puVar16 = (undefined1 *)0x0;
      local_608 = 0;
      if (puVar15 != (undefined1 *)0x0) {
        *puVar15 = 0;
      }
      local_600 = local_600 & 0xffffffff;
    }
  }
  else {
    iVar6 = local_668 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar15 = 0;
    local_610 = puVar15;
    uVar10 = FUN_18074b310(puVar15);
    local_600 = CONCAT44(local_600._4_4_,uVar10);
    if (local_668 == 0) goto LAB_180049505;
    memcpy(puVar15,local_670,(ulonglong)(local_668 + 1));
    puVar16 = (undefined1 *)(ulonglong)local_668;
    local_608 = local_668;
    local_600 = CONCAT44(local_65c,(undefined4)local_600);
  }
  iVar6 = (int)puVar16 + 0xe;
  if (iVar6 != 0) {
    uVar7 = (int)puVar16 + 0xf;
    if (puVar15 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *puVar15 = 0;
    }
    else {
      if (uVar7 <= uVar10) goto LAB_18004958b;
      local_688 = 0x13;
      puVar15 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar15,uVar7,0x10);
    }
    local_610 = puVar15;
    uVar9 = FUN_18074b310(puVar15);
    local_600 = CONCAT44(local_600._4_4_,uVar9);
  }
LAB_18004958b:
  pcVar17 = puVar16 + (longlong)puVar15;
  *(undefined8 *)pcVar17 = s_gpu_memory_txt_180ade3b0._0_8_;
  *(undefined4 *)(pcVar17 + 8) = s_gpu_memory_txt_180ade3b0._8_4_;
  *(undefined2 *)(pcVar17 + 0xc) = s_gpu_memory_txt_180ade3b0._12_2_;
  pcVar17[0xe] = s_gpu_memory_txt_180ade3b0[0xe];
  local_608 = iVar6;
  puVar14 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  puVar16 = &DAT_180a6d643;
  if (puVar15 != (undefined1 *)0x0) {
    puVar16 = puVar15;
  }
  *puVar14 = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  FUN_180729d70(puVar14,puVar16,&DAT_180ade3ac);
  puVar16 = &DAT_180a6d643;
  if (local_5a8 != (undefined1 *)0x0) {
    puVar16 = local_5a8;
  }
  fwrite(puVar16,(longlong)local_5a0,1,(FILE *)puVar14[1]);
  if ((FILE *)puVar14[1] != (FILE *)0x0) {
    fclose((FILE *)puVar14[1]);
    puVar14[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    _Dst = local_630;
    puVar15 = local_610;
    if ((FILE *)puVar14[1] != (FILE *)0x0) {
      fclose((FILE *)puVar14[1]);
      puVar14[1] = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      _Dst = local_630;
      puVar15 = local_610;
    }
  }
  FUN_18074b280(puVar14);
  local_5f8 = rglVarString::vftable;
  uVar10 = 0;
  local_5e0 = 0;
  local_5f0 = (undefined1 *)0x0;
  local_5e8 = 0;
  puVar16 = (undefined1 *)0x0;
  if (local_668 == 0) {
LAB_180049710:
    puVar18 = (undefined1 *)0x0;
    if (local_670 != (void *)0x0) {
      local_5e8 = 0;
      if (puVar16 != (undefined1 *)0x0) {
        *puVar16 = 0;
      }
      local_5e0 = local_5e0 & 0xffffffff;
      puVar18 = (undefined1 *)0x0;
    }
  }
  else {
    iVar6 = local_668 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar16 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar16 = 0;
    local_5f0 = puVar16;
    uVar10 = FUN_18074b310(puVar16);
    local_5e0 = CONCAT44(local_5e0._4_4_,uVar10);
    if (local_668 == 0) goto LAB_180049710;
    memcpy(puVar16,local_670,(ulonglong)(local_668 + 1));
    local_5e8 = local_668;
    local_5e0 = CONCAT44(local_65c,(undefined4)local_5e0);
    puVar18 = (undefined1 *)(ulonglong)local_668;
  }
  iVar6 = (int)puVar18 + 0xc;
  if (iVar6 != 0) {
    uVar7 = (int)puVar18 + 0xd;
    if (puVar16 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      puVar16 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *puVar16 = 0;
    }
    else {
      if (uVar7 <= uVar10) goto LAB_180049796;
      local_688 = 0x13;
      puVar16 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar16,uVar7,0x10);
    }
    local_5f0 = puVar16;
    uVar9 = FUN_18074b310(puVar16);
    local_5e0 = CONCAT44(local_5e0._4_4_,uVar9);
  }
LAB_180049796:
  *(undefined8 *)(puVar18 + (longlong)puVar16) = s_hardware_txt_180ade3c0._0_8_;
  *(undefined4 *)(puVar18 + 8 + (longlong)puVar16) = s_hardware_txt_180ade3c0._8_4_;
  (puVar18 + 0xc)[(longlong)puVar16] = s_hardware_txt_180ade3c0[0xc];
  local_5e8 = iVar6;
  profile_scene_entry_copy(local_1e8,
                (longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 +
                *(longlong *)(DAT_180d91cf8 + 0x1d20));
  _Dst_00 = (undefined1 *)0x0;
  local_658 = rglVarString::vftable;
  local_640 = 0;
  local_650 = (undefined1 *)0x0;
  local_648 = 0;
  puVar18 = &DAT_180a6d643;
  if (local_1d0 != (undefined1 *)0x0) {
    puVar18 = local_1d0;
  }
  FUN_180723470(&local_658,"Graphics Card: %s\n",puVar18);
  FUN_180723470(&local_658,"Graphics Video Memory: %lu\n",local_138 >> 0x14);
  FUN_180723470(&local_658,"Graphics System Memory: %lu\n",local_130 >> 0x14);
  FUN_180723470(&local_658,"Graphics Shared Memory: %lu\n",local_128 >> 0x14);
  iVar6 = local_648 + 0x25;
  if (iVar6 != 0) {
    uVar10 = local_648 + 0x26;
    if (local_650 == (undefined1 *)0x0) {
      if ((int)uVar10 < 0x10) {
        uVar10 = 0x10;
      }
      local_650 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
      *local_650 = 0;
    }
    else {
      if (uVar10 <= (uint)local_640) goto LAB_18004990c;
      local_688 = 0x13;
      local_650 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_650,uVar10,0x10);
    }
    uVar9 = FUN_18074b310(local_650);
    local_640 = CONCAT44(local_640._4_4_,uVar9);
  }
LAB_18004990c:
  uVar2 = s__________________________________180ade448._12_4_;
  uVar1 = s__________________________________180ade448._8_4_;
  uVar9 = s__________________________________180ade448._4_4_;
  pcVar17 = local_650 + local_648;
  *(undefined4 *)pcVar17 = s__________________________________180ade448._0_4_;
  *(undefined4 *)(pcVar17 + 4) = uVar9;
  *(undefined4 *)(pcVar17 + 8) = uVar1;
  *(undefined4 *)(pcVar17 + 0xc) = uVar2;
  uVar2 = s__________________________________180ade448._28_4_;
  uVar1 = s__________________________________180ade448._24_4_;
  uVar9 = s__________________________________180ade448._20_4_;
  *(undefined4 *)(pcVar17 + 0x10) = s__________________________________180ade448._16_4_;
  *(undefined4 *)(pcVar17 + 0x14) = uVar9;
  *(undefined4 *)(pcVar17 + 0x18) = uVar1;
  *(undefined4 *)(pcVar17 + 0x1c) = uVar2;
  *(undefined4 *)(pcVar17 + 0x20) = s__________________________________180ade448._32_4_;
  *(undefined2 *)(pcVar17 + 0x24) = s__________________________________180ade448._36_2_;
  local_648 = iVar6;
  FUN_18071efc0(&local_118);
  puVar18 = &DAT_180a6d643;
  if (local_110 != (undefined1 *)0x0) {
    puVar18 = local_110;
  }
  FUN_180723470(&local_658,"Graphics Card: %s\n",puVar18);
  puVar14 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  puVar18 = &DAT_180a6d643;
  if (puVar16 != (undefined1 *)0x0) {
    puVar18 = puVar16;
  }
  *puVar14 = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  FUN_180729d70(puVar14,puVar18,&DAT_180ade3ac);
  puVar18 = &DAT_180a6d643;
  if (local_650 != (undefined1 *)0x0) {
    puVar18 = local_650;
  }
  fwrite(puVar18,(longlong)(int)local_648,1,(FILE *)puVar14[1]);
  if ((FILE *)puVar14[1] != (FILE *)0x0) {
    fclose((FILE *)puVar14[1]);
    puVar14[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    _Dst = local_630;
    puVar15 = local_610;
    puVar16 = local_5f0;
    if ((FILE *)puVar14[1] != (FILE *)0x0) {
      fclose((FILE *)puVar14[1]);
      puVar14[1] = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      _Dst = local_630;
      puVar15 = local_610;
      puVar16 = local_5f0;
    }
  }
  FUN_18074b280(puVar14);
  local_2a8 = rglConstString<64>::vftable;
  local_2a0 = local_290;
  local_290[0] = '\0';
  local_298 = 0x18;
  strcpy_s(local_290,0x40,"Main Thread Profile Data");
  profile_clear_entry(extraout_XMM0_Da_03,&local_2a8);
  local_2a8 = rglString_base::vftable;
  local_248 = rglConstString<64>::vftable;
  local_240 = local_230;
  local_230[0] = '\0';
  local_238 = 0xb;
  strcpy_s(local_230,0x40,"GPU Timings");
  profile_clear_entry(extraout_XMM0_Da_04,&local_248);
  local_248 = rglString_base::vftable;
  local_5d0 = rglVarString::vftable;
  uVar10 = 0;
  local_5b8 = 0;
  local_5c8 = (undefined1 *)0x0;
  uVar12 = 0;
  local_5c0 = 0;
  if (local_668 == 0) {
LAB_180049bb3:
    if (local_670 != (void *)0x0) {
      uVar12 = 0;
      local_5c0 = 0;
      if (_Dst_00 != (undefined1 *)0x0) {
        *_Dst_00 = 0;
      }
      local_5b8 = local_5b8 & 0xffffffff;
    }
  }
  else {
    iVar6 = local_668 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *_Dst_00 = 0;
    local_5c8 = _Dst_00;
    uVar10 = FUN_18074b310(_Dst_00);
    local_5b8 = CONCAT44(local_5b8._4_4_,uVar10);
    if (local_668 == 0) goto LAB_180049bb3;
    memcpy(_Dst_00,local_670,(ulonglong)(local_668 + 1));
    uVar12 = (ulonglong)local_668;
    local_5c0 = local_668;
    local_5b8 = CONCAT44(local_65c,(undefined4)local_5b8);
  }
  iVar6 = (int)uVar12 + 0x14;
  if (iVar6 != 0) {
    uVar7 = (int)uVar12 + 0x15;
    if (_Dst_00 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *_Dst_00 = 0;
    }
    else {
      if (uVar7 <= uVar10) goto LAB_180049c39;
      local_688 = 0x13;
      _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar7,0x10);
    }
    local_5c8 = _Dst_00;
    uVar9 = FUN_18074b310(_Dst_00);
    local_5b8 = CONCAT44(local_5b8._4_4_,uVar9);
  }
LAB_180049c39:
  uVar2 = s_gpu_memory_stats_xml_180ade470._12_4_;
  uVar1 = s_gpu_memory_stats_xml_180ade470._8_4_;
  uVar9 = s_gpu_memory_stats_xml_180ade470._4_4_;
  pcVar17 = _Dst_00 + uVar12;
  *(undefined4 *)pcVar17 = s_gpu_memory_stats_xml_180ade470._0_4_;
  *(undefined4 *)(pcVar17 + 4) = uVar9;
  *(undefined4 *)(pcVar17 + 8) = uVar1;
  *(undefined4 *)(pcVar17 + 0xc) = uVar2;
  *(undefined4 *)(_Dst_00 + uVar12 + 0x10) = s_gpu_memory_stats_xml_180ade470._16_4_;
  _Dst_00[uVar12 + 0x14] = s_gpu_memory_stats_xml_180ade470[0x14];
  _DAT_180cff540 = 0x7fffffffffffffff;
  DAT_180cff570 = 1;
  local_5d0 = rglVarString::vftable;
  local_5c0 = iVar6;
  if (_Dst_00 != (undefined1 *)0x0) {
    FUN_18074b280(_Dst_00);
  }
  local_5c8 = (undefined1 *)0x0;
  local_5b8 = local_5b8 & 0xffffffff00000000;
  local_5d0 = rglString_base::vftable;
  local_580 = (longlong *****)&local_118;
  local_118 = rglString_base::vftable;
  local_658 = rglVarString::vftable;
  if (local_650 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_650 = (undefined1 *)0x0;
  local_640 = local_640 & 0xffffffff00000000;
  local_658 = rglString_base::vftable;
  local_580 = (longlong *****)&local_1d8;
  local_1d8 = rglString_base::vftable;
  local_5f8 = rglVarString::vftable;
  if (puVar16 != (undefined1 *)0x0) {
    FUN_18074b280(puVar16);
  }
  local_5f0 = (undefined1 *)0x0;
  local_5e0 = local_5e0 & 0xffffffff00000000;
  local_5f8 = rglString_base::vftable;
  local_618 = rglVarString::vftable;
  if (puVar15 != (undefined1 *)0x0) {
    FUN_18074b280(puVar15);
  }
  local_610 = (undefined1 *)0x0;
  local_600 = local_600 & 0xffffffff00000000;
  local_618 = rglString_base::vftable;
  local_5b0 = rglVarString::vftable;
  if (local_5a8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_5a8 = (undefined1 *)0x0;
  local_598 = local_598 & 0xffffffff00000000;
  local_5b0 = rglString_base::vftable;
  local_638 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_630 = (undefined1 *)0x0;
  local_620 = local_620 & 0xffffffff00000000;
  local_638 = rglString_base::vftable;
  local_570 = 0;
  local_560 = local_560 & 0xffffffff00000000;
  local_578 = rglString_base::vftable;
  local_678 = rglVarString::vftable;
  if (local_670 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* profile_scene_entry_copy @ 0x180049e00 */

undefined8 *
profile_scene_entry_copy(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  const_string128_init_from_string(param_1 + 2,param_2 + 2,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_2 + 0x15);
  *(undefined4 *)((longlong)param_1 + 0xac) = *(undefined4 *)((longlong)param_2 + 0xac);
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  *(undefined1 *)(param_1 + 0x19) = *(undefined1 *)(param_2 + 0x19);
  *(undefined1 *)((longlong)param_1 + 0xc9) = *(undefined1 *)((longlong)param_2 + 0xc9);
  *(undefined1 *)((longlong)param_1 + 0xca) = *(undefined1 *)((longlong)param_2 + 0xca);
  *(undefined1 *)((longlong)param_1 + 0xcb) = *(undefined1 *)((longlong)param_2 + 0xcb);
  *(undefined1 *)((longlong)param_1 + 0xcc) = *(undefined1 *)((longlong)param_2 + 0xcc);
  return param_1;
}




/* string_base_reset_vtable @ 0x180049ed0 */

void string_base_reset_vtable(longlong param_1)

{
  *(undefined ***)(param_1 + 0x10) = rglString_base::vftable;
  return;
}




/* unimplemented_9f00 @ 0x180049f00 */

void unimplemented_9f00(undefined8 *param_1)
{
  *param_1 = rglString_base::vftable;
  return;
}




/* profile_scene_metric_set @ 0x180049f30 */

void profile_scene_metric_set(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  byte *pbVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 local_res8;
  
  local_res8 = param_1;
  iVar3 = profile_scene_vector_find(&DAT_180cff4d0);
  if (iVar3 == -1) {
    iVar3 = profile_scene_vector_add(&DAT_180cff4d0,param_2);
  }
  puVar7 = (undefined8 *)(DAT_180cff4d8 + 0xd0 + (longlong)iVar3 * 0x100);
  puVar4 = puVar7;
  if ((undefined8 *)puVar7[2] != (undefined8 *)0x0) {
    puVar8 = (undefined8 *)puVar7[2];
    do {
      if (*(int *)(param_3 + 0x10) == 0) {
        puVar9 = (undefined8 *)puVar8[1];
        bVar2 = false;
      }
      else {
        if (*(int *)(puVar8 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar6 = *(byte **)(param_3 + 8);
          lVar10 = puVar8[5] - (longlong)pbVar6;
          do {
            uVar5 = (uint)pbVar6[lVar10];
            iVar3 = *pbVar6 - uVar5;
            if (*pbVar6 != uVar5) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar5 != 0);
          bVar2 = 0 < iVar3;
          if (iVar3 < 1) {
            puVar9 = (undefined8 *)puVar8[1];
            goto LAB_180049fec;
          }
        }
        puVar9 = (undefined8 *)*puVar8;
      }
LAB_180049fec:
      if (bVar2) {
        puVar8 = puVar4;
      }
      puVar4 = puVar8;
      puVar8 = puVar9;
    } while (puVar9 != (undefined8 *)0x0);
  }
  if (puVar4 != puVar7) {
    if (*(int *)(puVar4 + 6) == 0) goto LAB_18004a053;
    if (*(int *)(param_3 + 0x10) != 0) {
      pbVar6 = (byte *)puVar4[5];
      lVar10 = *(longlong *)(param_3 + 8) - (longlong)pbVar6;
      do {
        bVar1 = *pbVar6;
        uVar5 = (uint)pbVar6[lVar10];
        if (bVar1 != uVar5) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_18004a053;
    }
  }
  puVar4 = (undefined8 *)profile_metric_tree_find_or_insert(puVar7,&local_res8);
  puVar4 = (undefined8 *)*puVar4;
LAB_18004a053:
  FUN_180722f70(puVar4 + 8,param_3);
  puVar4[0xc] = param_4;
  return;
}




/* profile_write_scene_benchmark @ 0x18004a080 */

void profile_write_scene_benchmark(void)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined8 *puVar14;
  char *pcVar15;
  char *pcVar16;
  longlong lVar17;
  FILE *_File;
  int iVar18;
  undefined1 *puVar19;
  char *pcVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  undefined1 *puVar23;
  longlong lVar24;
  uint uVar25;
  longlong local_res10;
  undefined1 *local_d0;
  char *local_b0;
  
  lVar17 = DAT_180d91cf0;
  uVar11 = 0;
  if (DAT_180cff4d0 == '\0') {
    return;
  }
  local_d0 = (undefined1 *)0x0;
  uVar12 = *(uint *)(DAT_180d91cf0 + 0x1e8);
  uVar21 = (ulonglong)uVar12;
  uVar25 = 0x10;
  uVar9 = 0;
  if (*(longlong *)(DAT_180d91cf0 + 0x1e0) == 0) {
LAB_18004a15c:
    uVar11 = uVar9;
    if (uVar12 != 0) {
      memcpy(local_d0,*(void **)(lVar17 + 0x1e0),uVar21);
    }
  }
  else if (uVar12 != 0) {
    uVar11 = uVar12 + 1;
    if ((int)(uVar12 + 1) < 0x10) {
      uVar11 = uVar25;
    }
    local_d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
    *local_d0 = 0;
    uVar9 = FUN_18074b310(local_d0);
    goto LAB_18004a15c;
  }
  if (local_d0 != (undefined1 *)0x0) {
    local_d0[uVar21] = 0;
  }
  uVar9 = uVar12 + 5;
  if (uVar9 != 0) {
    uVar10 = uVar12 + 6;
    if (local_d0 == (undefined1 *)0x0) {
      if ((int)uVar10 < 0x10) {
        uVar10 = uVar25;
      }
      local_d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
      *local_d0 = 0;
    }
    else {
      if (uVar10 <= uVar11) goto LAB_18004a1eb;
      local_d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_d0,uVar10,0x10,0x13);
    }
    uVar11 = FUN_18074b310(local_d0);
  }
LAB_18004a1eb:
  *(undefined4 *)(local_d0 + uVar21) = DAT_180ade488;
  *(undefined2 *)(local_d0 + uVar21 + 4) = DAT_180ade48c;
  if (uVar12 != 0xffffffe8) {
    uVar12 = uVar12 + 0x19;
    if (local_d0 == (undefined1 *)0x0) {
      if ((int)uVar12 < 0x10) {
        uVar12 = uVar25;
      }
      local_d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
      *local_d0 = 0;
    }
    else {
      if (uVar12 <= uVar11) goto LAB_18004a266;
      local_d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_d0,uVar12,0x10,0x13);
    }
    FUN_18074b310(local_d0);
  }
LAB_18004a266:
  uVar5 = s_performance_log_txt_180ade490._12_4_;
  uVar4 = s_performance_log_txt_180ade490._8_4_;
  uVar3 = s_performance_log_txt_180ade490._4_4_;
  pcVar20 = local_d0 + uVar9;
  *(undefined4 *)pcVar20 = s_performance_log_txt_180ade490._0_4_;
  *(undefined4 *)(pcVar20 + 4) = uVar3;
  *(undefined4 *)(pcVar20 + 8) = uVar4;
  *(undefined4 *)(pcVar20 + 0xc) = uVar5;
  *(undefined4 *)(local_d0 + (ulonglong)uVar9 + 0x10) = s_performance_log_txt_180ade490._16_4_;
  puVar14 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  puVar19 = &DAT_180a6d643;
  if (local_d0 != (undefined1 *)0x0) {
    puVar19 = local_d0;
  }
  *puVar14 = 0;
  *(undefined1 *)(puVar14 + 2) = 0;
  FUN_180729d70(puVar14,puVar19,&DAT_180ade3ac);
  dVar7 = DAT_180b27448;
  dVar6 = DAT_180b26bb8;
  iVar18 = 0;
  if (DAT_180cff4e0 - DAT_180cff4d8 >> 8 != 0) {
    local_res10 = 0;
    do {
      lVar17 = DAT_180cff4d8;
      local_b0 = (char *)0x0;
      iVar13 = *(int *)(local_res10 + 0x10 + DAT_180cff4d8);
      if (iVar13 == 0) {
LAB_18004a396:
        if ((*(longlong *)(local_res10 + 8 + lVar17) != 0) && (local_b0 != (char *)0x0)) {
          *local_b0 = '\0';
        }
      }
      else {
        iVar13 = iVar13 + 1;
        if (iVar13 < 0x10) {
          iVar13 = 0x10;
        }
        local_b0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
        *local_b0 = '\0';
        FUN_18074b310(local_b0);
        iVar13 = *(int *)(local_res10 + 0x10 + lVar17);
        if (iVar13 == 0) goto LAB_18004a396;
        memcpy(local_b0,*(void **)(local_res10 + 8 + lVar17),(ulonglong)(iVar13 + 1));
      }
      if (*local_b0 != '\0') {
        cVar8 = *local_b0;
        pcVar20 = local_b0;
        do {
          pcVar15 = strchr(" ",(int)cVar8);
          if (pcVar15 != (char *)0x0) {
            *pcVar20 = '_';
          }
          pcVar20 = pcVar20 + 1;
          cVar8 = *pcVar20;
        } while (cVar8 != '\0');
      }
      pcVar20 = "";
      if (local_b0 != (char *)0x0) {
        pcVar20 = local_b0;
      }
      FUN_180729f80(puVar14,"#scene %s\n",pcVar20);
      dVar1 = *(double *)(local_res10 + 0xa0 + lVar17);
      dVar2 = (double)*(uint *)(local_res10 + 0xb0 + lVar17);
      if (dVar2 != 0.0) {
        FUN_180729f80(puVar14,"%s %.2lf\n","main_avg_fps",dVar2);
      }
      if (dVar1 != 0.0) {
        FUN_180729f80(puVar14,"%s %.2lf\n","main_min_fps",dVar1);
      }
      dVar1 = *(double *)(local_res10 + 0xb8 + lVar17);
      dVar2 = (double)*(uint *)(local_res10 + 200 + lVar17);
      if (dVar2 != 0.0) {
        FUN_180729f80(puVar14,"%s %.2lf\n","renderer_avg_fps",dVar2);
      }
      if (dVar1 != 0.0) {
        FUN_180729f80(puVar14,"%s %.2lf\n","renderer_min_fps",dVar1);
      }
      dVar1 = *(double *)(local_res10 + 0x20 + lVar17);
      if (dVar1 != 0.0) {
        FUN_180729f80(puVar14,"%s %.2lf\n","scene_max_memory_usage",dVar1);
      }
      dVar1 = *(double *)(local_res10 + 0x28 + lVar17);
      if (dVar1 != 0.0) {
        FUN_180729f80(puVar14,"%s %.2lf\n","scene_max_video_memory_usage",dVar1);
      }
      lVar24 = *(longlong *)(local_res10 + 0x30 + lVar17);
      dVar1 = (double)lVar24;
      if (lVar24 < 0) {
        dVar1 = dVar1 + dVar7;
      }
      FUN_180729f80(puVar14,"%s %f\n","gpu_total_memory",(double)(float)(dVar1 * dVar6));
      lVar24 = *(longlong *)(local_res10 + 0x38 + lVar17);
      dVar1 = (double)lVar24;
      if (lVar24 < 0) {
        dVar1 = dVar1 + dVar7;
      }
      FUN_180729f80(puVar14,"%s %f\n","gpu_texture2d_total_memory",(double)(float)(dVar1 * dVar6));
      lVar24 = *(longlong *)(local_res10 + 0x40 + lVar17);
      dVar1 = (double)lVar24;
      if (lVar24 < 0) {
        dVar1 = dVar1 + dVar7;
      }
      FUN_180729f80(puVar14,"%s %f\n","gpu_texture2d_render_target_memory",
                    (double)(float)(dVar1 * dVar6));
      lVar24 = *(longlong *)(local_res10 + 0x48 + lVar17);
      dVar1 = (double)lVar24;
      if (lVar24 < 0) {
        dVar1 = dVar1 + dVar7;
      }
      FUN_180729f80(puVar14,"%s %f\n","gpu_texture2d_depth_target_memory",
                    (double)(float)(dVar1 * dVar6));
      lVar24 = *(longlong *)(local_res10 + 0x50 + lVar17);
      dVar1 = (double)lVar24;
      if (lVar24 < 0) {
        dVar1 = dVar1 + dVar7;
      }
      FUN_180729f80(puVar14,"%s %f\n","gpu_texture2d_shader_resource_memory",
                    (double)(float)(dVar1 * dVar6));
      lVar24 = *(longlong *)(local_res10 + 0x58 + lVar17);
      dVar1 = (double)lVar24;
      if (lVar24 < 0) {
        dVar1 = dVar1 + dVar7;
      }
      FUN_180729f80(puVar14,"%s %f\n","gpu_buffer_total_memory",(double)(float)(dVar1 * dVar6));
      lVar24 = *(longlong *)(local_res10 + 0x60 + lVar17);
      dVar1 = (double)lVar24;
      if (lVar24 < 0) {
        dVar1 = dVar1 + dVar7;
      }
      FUN_180729f80(puVar14,"%s %f\n","gpu_buffer_constant_buffer_memory",
                    (double)(float)(dVar1 * dVar6));
      lVar24 = *(longlong *)(local_res10 + 0x68 + lVar17);
      dVar1 = (double)lVar24;
      if (lVar24 < 0) {
        dVar1 = dVar1 + dVar7;
      }
      FUN_180729f80(puVar14,"%s %f\n","gpu_buffer_vertex_buffer_memory",
                    (double)(float)(dVar1 * dVar6));
      lVar24 = *(longlong *)(local_res10 + 0x70 + lVar17);
      dVar1 = (double)lVar24;
      if (lVar24 < 0) {
        dVar1 = dVar1 + dVar7;
      }
      FUN_180729f80(puVar14,"%s %f\n","gpu_buffer_index_buffer_memory",
                    (double)(float)(dVar1 * dVar6));
      dVar1 = *(double *)(local_res10 + 0x78 + lVar17);
      if (dVar1 != 0.0) {
        FUN_180729f80(puVar14,"%s %.2lf\n","load_time",dVar1);
      }
      dVar1 = *(double *)(local_res10 + 0x80 + lVar17);
      if (dVar1 != 0.0) {
        FUN_180729f80(puVar14,"%s %.2lf\n","exit_time",dVar1);
      }
      lVar24 = lVar17 + 0xd0 + local_res10;
      for (lVar17 = *(longlong *)(lVar24 + 8); lVar17 != lVar24; lVar17 = FUN_180772760(lVar17)) {
        pcVar20 = (char *)0x0;
        if (*(int *)(lVar17 + 0x50) == 0) {
LAB_18004a8de:
          if ((*(longlong *)(lVar17 + 0x48) != 0) && (pcVar20 != (char *)0x0)) {
            *pcVar20 = '\0';
          }
        }
        else {
          iVar13 = *(int *)(lVar17 + 0x50) + 1;
          if (iVar13 < 0x10) {
            iVar13 = 0x10;
          }
          pcVar20 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
          *pcVar20 = '\0';
          if (*(int *)(lVar17 + 0x50) == 0) goto LAB_18004a8de;
          memcpy(pcVar20,*(void **)(lVar17 + 0x48),(ulonglong)(*(int *)(lVar17 + 0x50) + 1));
        }
        if (*pcVar20 != '\0') {
          cVar8 = *pcVar20;
          pcVar15 = pcVar20;
          do {
            pcVar16 = strchr(" ",(int)cVar8);
            if (pcVar16 != (char *)0x0) {
              *pcVar15 = '_';
            }
            pcVar15 = pcVar15 + 1;
            cVar8 = *pcVar15;
          } while (cVar8 != '\0');
        }
        pcVar15 = "";
        if (pcVar20 != (char *)0x0) {
          pcVar15 = pcVar20;
        }
        FUN_180729f80(puVar14,"%s %.2lf\n",pcVar15,*(undefined8 *)(lVar17 + 0x60));
        if (pcVar20 != (char *)0x0) {
          FUN_18074b280(pcVar20);
        }
      }
      FUN_180729f80(puVar14,&DAT_180ade7e8);
      if (local_b0 != (char *)0x0) {
        FUN_18074b280(local_b0);
      }
      iVar18 = iVar18 + 1;
      local_res10 = local_res10 + 0x100;
    } while ((ulonglong)(longlong)iVar18 < (ulonglong)(DAT_180cff4e0 - DAT_180cff4d8 >> 8));
  }
  uVar22 = 0;
  FUN_180729f80(puVar14,"#global\n");
  lVar17 = DAT_180cff500 - DAT_180cff4f8 >> 0x3f;
  uVar21 = uVar22;
  if ((DAT_180cff500 - DAT_180cff4f8) / 0x28 + lVar17 != lVar17) {
    do {
      lVar24 = DAT_180cff4f8;
      lVar17 = 0;
      pcVar20 = *(char **)(uVar22 + 8 + DAT_180cff4f8);
      cVar8 = *pcVar20;
      while (cVar8 != '\0') {
        pcVar20 = strchr(" ",(int)pcVar20[lVar17]);
        if (pcVar20 != (char *)0x0) {
          *(undefined1 *)(lVar17 + *(longlong *)(uVar22 + 8 + lVar24)) = 0x5f;
        }
        lVar17 = lVar17 + 1;
        pcVar20 = *(char **)(uVar22 + 8 + lVar24);
        cVar8 = pcVar20[lVar17];
      }
      puVar19 = *(undefined1 **)(uVar22 + 8 + DAT_180cff4f8);
      puVar23 = &DAT_180a6d643;
      if (puVar19 != (undefined1 *)0x0) {
        puVar23 = puVar19;
      }
      FUN_180729f80(puVar14,"%s %.2lf\n",puVar23,*(undefined8 *)(uVar22 + 0x20 + DAT_180cff4f8));
      uVar11 = (int)uVar21 + 1;
      uVar22 = uVar22 + 0x28;
      uVar21 = (ulonglong)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)((DAT_180cff500 - DAT_180cff4f8) / 0x28))
    ;
  }
  if ((FILE *)puVar14[1] == (FILE *)0x0) {
    _File = (FILE *)0x0;
  }
  else {
    fclose((FILE *)puVar14[1]);
    puVar14[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    _File = (FILE *)puVar14[1];
  }
  if (_File != (FILE *)0x0) {
    fclose(_File);
    puVar14[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  FUN_18074b280(puVar14);
  if (local_d0 != (undefined1 *)0x0) {
    FUN_18074b280(local_d0);
  }
  return;
}




/* helper_abc0 @ 0x18004abc0 */

void helper_abc0(longlong *param_1)
{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x100) {
    profile_scene_entry_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* helper_ac30 @ 0x18004ac30 */

void helper_ac30(longlong *param_1)
{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 5) {
    *puVar2 = rglVarString::vftable;
    if (puVar2[1] != 0) {
      FUN_18074b280();
    }
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 3) = 0;
    *puVar2 = rglString_base::vftable;
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* helper_acd0 @ 0x18004acd0 */

void helper_acd0(longlong *param_1)
{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* file_stream_destroy @ 0x18004ad00 */

void file_stream_destroy(longlong param_1)

{
  if (param_1 != 0) {
    if (*(FILE **)(param_1 + 8) != (FILE *)0x0) {
      fclose(*(FILE **)(param_1 + 8));
      *(undefined8 *)(param_1 + 8) = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    FUN_18074b280(param_1);
  }
  return;
}




/* profile_scene_entry_copy_construct @ 0x18004ad40 */

longlong profile_scene_entry_copy_construct(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  FUN_180722e70();
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  uVar5 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = uVar5;
  uVar2 = *(undefined4 *)(param_2 + 100);
  uVar3 = *(undefined4 *)(param_2 + 0x68);
  uVar4 = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 100) = uVar2;
  *(undefined4 *)(param_1 + 0x68) = uVar3;
  *(undefined4 *)(param_1 + 0x6c) = uVar4;
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_2 + 0x9c);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_2 + 0xb4);
  *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_2 + 0xc0);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
  puVar1 = (undefined8 *)(param_1 + 0xd0);
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_2 + 0xf8);
  *puVar1 = puVar1;
  *(undefined8 **)(param_1 + 0xd8) = puVar1;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined1 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  if (*(longlong *)(param_2 + 0xe0) != 0) {
    puVar9 = (undefined8 *)profile_metric_tree_clone(puVar1,*(longlong *)(param_2 + 0xe0),puVar1,param_4,uVar10)
    ;
    *(undefined8 **)(param_1 + 0xe0) = puVar9;
    puVar8 = (undefined8 *)*puVar9;
    puVar7 = puVar9;
    while (puVar6 = puVar8, puVar6 != (undefined8 *)0x0) {
      puVar7 = puVar6;
      puVar8 = (undefined8 *)*puVar6;
    }
    *puVar1 = puVar7;
    puVar1 = (undefined8 *)puVar9[1];
    while (puVar7 = puVar1, puVar7 != (undefined8 *)0x0) {
      puVar9 = puVar7;
      puVar1 = (undefined8 *)puVar7[1];
    }
    *(undefined8 **)(param_1 + 0xd8) = puVar9;
    *(undefined8 *)(param_1 + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
  }
  return param_1;
}




/* helper_af10 @ 0x18004af10 */

void helper_af10(longlong param_1)
{
                    /* WARNING: Could not recover jumptable at 0x00018004af10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 200))();
  return;
}




/* concurrent_task_base_destroy @ 0x18004af20 */

void * concurrent_task_base_destroy(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* profile_metric_tree_find_or_insert @ 0x18004af70 */

undefined8 *
profile_metric_tree_find_or_insert(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             longlong param_5)

{
  byte bVar1;
  bool bVar2;
  longlong *plVar3;
  longlong *plVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  longlong *local_res8;
  
  plVar4 = (longlong *)*param_1;
  if ((param_4 == plVar4) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_5 + 0x10) != 0)) {
      param_4 = plVar4;
      if (*(int *)(plVar4 + 6) != 0) {
        pbVar5 = *(byte **)(param_5 + 8);
        lVar7 = plVar4[5] - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_18004b087;
      }
LAB_18004b067:
      uVar8 = 0;
LAB_18004b06a:
      if (param_4 != (longlong *)0x0) {
        profile_metric_tree_node_alloc(param_1,param_2,param_4,uVar8,param_5);
        return param_2;
      }
    }
  }
  else {
    plVar4 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) != 0) {
      if ((int)param_4[6] != 0) {
        pbVar5 = *(byte **)(param_5 + 8);
        lVar7 = param_4[5] - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_18004b087;
      }
      if ((int)plVar4[6] != 0) {
        pbVar5 = (byte *)plVar4[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          if (*param_4 == 0) goto LAB_18004b067;
          uVar8 = 1;
          param_4 = plVar4;
          goto LAB_18004b06a;
        }
      }
    }
  }
LAB_18004b087:
  bVar2 = true;
  plVar4 = (longlong *)param_1[2];
  plVar3 = param_1;
  while (plVar4 != (longlong *)0x0) {
    plVar3 = plVar4;
    if ((int)plVar4[6] == 0) {
      bVar2 = false;
LAB_18004b0b0:
      plVar4 = (longlong *)*plVar4;
    }
    else {
      if (*(int *)(param_5 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar5 = (byte *)plVar4[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_18004b0b0;
      plVar4 = (longlong *)plVar4[1];
    }
  }
  plVar4 = plVar3;
  if (bVar2) {
    if (plVar3 != (longlong *)param_1[1]) {
      plVar4 = (longlong *)FUN_180772390(plVar3);
      goto LAB_18004b0d0;
    }
  }
  else {
LAB_18004b0d0:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_18004b124;
    if ((int)plVar4[6] != 0) {
      pbVar5 = *(byte **)(param_5 + 8);
      lVar7 = plVar4[5] - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar7];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_18004b124;
    }
  }
  profile_metric_tree_node_alloc(param_1,&local_res8,plVar3,0,param_5);
  plVar4 = local_res8;
LAB_18004b124:
  *param_2 = plVar4;
  return param_2;
}




/* engine_allocator_free @ 0x18004b180 */

void engine_allocator_free(ulonglong *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  uVar4 = (ulonglong)puVar2 & 0xffffffffffc00000;
  if (uVar4 != 0) {
    lVar3 = uVar4 + 0x80 + ((longlong)puVar2 - uVar4 >> 0x10) * 0x50;
    lVar3 = lVar3 - (ulonglong)*(uint *)(lVar3 + 4);
    if ((Self == *(void **)(uVar4 + 0x70)) && (*(char *)(lVar3 + 0xe) == '\0')) {
      *puVar2 = *(undefined8 *)(lVar3 + 0x20);
      *(undefined8 **)(lVar3 + 0x20) = puVar2;
      piVar1 = (int *)(lVar3 + 0x18);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_180749fb0();
        return;
      }
    }
    else {
      FUN_18074b1f0(uVar4,CONCAT71((int7)((ulonglong)Self >> 8),Self == *(void **)(uVar4 + 0x70)),
                    puVar2,uVar4,0xfffffffffffffffe);
    }
  }
  return;
}




/* profile_metric_tree_node_alloc @ 0x18004b190 */

longlong *
profile_metric_tree_node_alloc(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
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
  if (((char)param_4 != '\0') || (param_3 == param_1)) goto LAB_18004b212;
  if (*(int *)(param_3 + 0x30) != 0) {
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_18004b212;
    pbVar2 = *(byte **)(param_3 + 0x28);
    lVar5 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
    do {
      bVar1 = *pbVar2;
      uVar3 = (uint)pbVar2[lVar5];
      if (bVar1 != uVar3) break;
      pbVar2 = pbVar2 + 1;
    } while (uVar3 != 0);
    if (0 < (int)(bVar1 - uVar3)) goto LAB_18004b212;
  }
  uVar6 = 1;
LAB_18004b212:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  FUN_180722e70(lVar5 + 0x20,param_5);
  puVar4 = (undefined8 *)(lVar5 + 0x40);
  *(undefined8 *)(lVar5 + 0x50) = 0;
  *(undefined8 *)(lVar5 + 0x58) = 0;
  *(undefined8 *)(lVar5 + 0x60) = 0;
  *puVar4 = rglString_base::vftable;
  *(undefined8 *)(lVar5 + 0x48) = 0;
  *(undefined4 *)(lVar5 + 0x50) = 0;
  *puVar4 = rglVarString::vftable;
  *(undefined8 *)(lVar5 + 0x58) = 0;
  *(undefined8 *)(lVar5 + 0x48) = 0;
  *(undefined4 *)(lVar5 + 0x50) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar6,uVar7,puVar4);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




/* profile_metric_tree_clone @ 0x18004b2c0 */

undefined8 * profile_metric_tree_clone(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  puVar3 = (undefined8 *)profile_metric_tree_node_copy();
  if (*param_2 != 0) {
    uVar5 = profile_metric_tree_clone(param_1,*param_2,puVar3,param_4,uVar5);
    *puVar3 = uVar5;
  }
  puVar2 = puVar3;
  for (plVar1 = (longlong *)param_2[1]; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    puVar4 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x28));
    FUN_180722e70(puVar4 + 4,plVar1 + 4);
    FUN_180722e70(puVar4 + 8,plVar1 + 8);
    puVar4[0xc] = plVar1[0xc];
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = puVar2;
    *(char *)(puVar4 + 3) = (char)plVar1[3];
    puVar2[1] = puVar4;
    if (*plVar1 != 0) {
      uVar5 = profile_metric_tree_clone(param_1,*plVar1,puVar4);
      *puVar4 = uVar5;
    }
    puVar2 = puVar4;
  }
  return puVar3;
}




/* profile_metric_tree_node_copy @ 0x18004b3c0 */

undefined8 * profile_metric_tree_node_copy(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,0x68,*(undefined1 *)(param_1 + 0x28),param_4,
                         0xfffffffffffffffe);
  FUN_180722e70(puVar1 + 4,param_2 + 0x20);
  FUN_180722e70(puVar1 + 8,param_2 + 0x40);
  puVar1[0xc] = *(undefined8 *)(param_2 + 0x60);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_3;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_2 + 0x18);
  return puVar1;
}




/* profile_scene_vector_move_entries @ 0x18004b460 */

undefined8 *
profile_scene_vector_move_entries(undefined8 *param_1,longlong *param_2,longlong *param_3,undefined8 *param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    plVar5 = param_2 + 0x1b;
    do {
      *param_4 = rglString_base::vftable;
      param_4[1] = 0;
      *(undefined4 *)(param_4 + 2) = 0;
      *param_4 = rglVarString::vftable;
      param_4[3] = 0;
      param_4[1] = 0;
      *(undefined4 *)(param_4 + 2) = 0;
      *(int *)(param_4 + 2) = (int)plVar5[-0x19];
      param_4[1] = plVar5[-0x1a];
      *(undefined4 *)((longlong)param_4 + 0x1c) = *(undefined4 *)((longlong)plVar5 + -0xbc);
      *(int *)(param_4 + 3) = (int)plVar5[-0x18];
      *(undefined4 *)(plVar5 + -0x19) = 0;
      plVar5[-0x1a] = 0;
      plVar5[-0x18] = 0;
      param_4[4] = plVar5[-0x17];
      param_4[5] = plVar5[-0x16];
      lVar4 = plVar5[-0x14];
      param_4[6] = plVar5[-0x15];
      param_4[7] = lVar4;
      lVar4 = plVar5[-0x12];
      param_4[8] = plVar5[-0x13];
      param_4[9] = lVar4;
      lVar4 = plVar5[-0x10];
      param_4[10] = plVar5[-0x11];
      param_4[0xb] = lVar4;
      lVar4 = plVar5[-0xe];
      param_4[0xc] = plVar5[-0xf];
      param_4[0xd] = lVar4;
      param_4[0xe] = plVar5[-0xd];
      param_4[0xf] = plVar5[-0xc];
      param_4[0x10] = plVar5[-0xb];
      param_4[0x11] = plVar5[-10];
      param_4[0x12] = plVar5[-9];
      *(int *)(param_4 + 0x13) = (int)plVar5[-8];
      *(undefined4 *)((longlong)param_4 + 0x9c) = *(undefined4 *)((longlong)plVar5 + -0x3c);
      param_4[0x14] = plVar5[-7];
      param_4[0x15] = plVar5[-6];
      *(int *)(param_4 + 0x16) = (int)plVar5[-5];
      *(undefined4 *)((longlong)param_4 + 0xb4) = *(undefined4 *)((longlong)plVar5 + -0x24);
      param_4[0x17] = plVar5[-4];
      param_4[0x18] = plVar5[-3];
      *(int *)(param_4 + 0x19) = (int)plVar5[-2];
      *(undefined4 *)((longlong)param_4 + 0xcc) = *(undefined4 *)((longlong)plVar5 + -0xc);
      plVar2 = param_4 + 0x1a;
      *plVar2 = 0;
      param_4[0x1b] = 0;
      param_4[0x1c] = 0;
      param_4[0x1d] = 0;
      param_4[0x1e] = 0;
      *(int *)(param_4 + 0x1f) = (int)plVar5[4];
      *plVar2 = (longlong)plVar2;
      param_4[0x1b] = plVar2;
      param_4[0x1c] = 0;
      *(undefined1 *)(param_4 + 0x1d) = 0;
      param_4[0x1e] = 0;
      param_4[0x1e] = plVar5[3];
      plVar5[3] = 0;
      uVar3 = *(undefined4 *)(param_4 + 0x1f);
      *(int *)(param_4 + 0x1f) = (int)plVar5[4];
      *(undefined4 *)(plVar5 + 4) = uVar3;
      if (param_4[0x1c] == 0) {
        if (plVar5[1] != 0) {
          plVar1 = plVar5 + -1;
          *plVar2 = *plVar1;
          param_4[0x1b] = *plVar5;
          lVar4 = plVar5[1];
          param_4[0x1c] = lVar4;
          *(longlong **)(lVar4 + 0x10) = plVar2;
          *plVar1 = (longlong)plVar1;
          *plVar5 = (longlong)plVar1;
          plVar5[1] = 0;
        }
      }
      else if (plVar5[1] == 0) {
        plVar5[-1] = *plVar2;
        *plVar5 = param_4[0x1b];
        lVar4 = param_4[0x1c];
        plVar5[1] = lVar4;
        *(longlong **)(lVar4 + 0x10) = plVar5 + -1;
        *plVar2 = (longlong)plVar2;
        param_4[0x1b] = plVar2;
        param_4[0x1c] = 0;
      }
      else {
        lVar4 = *plVar2;
        plVar1 = plVar5 + -1;
        *plVar2 = *plVar1;
        *plVar1 = lVar4;
        lVar4 = param_4[0x1b];
        param_4[0x1b] = *plVar5;
        *plVar5 = lVar4;
        lVar4 = param_4[0x1c];
        param_4[0x1c] = plVar5[1];
        plVar5[1] = lVar4;
        *(longlong **)(param_4[0x1c] + 0x10) = plVar2;
        *(longlong **)(plVar5[1] + 0x10) = plVar1;
      }
      param_4 = param_4 + 0x20;
      *param_1 = param_4;
      plVar2 = plVar5 + 5;
      plVar5 = plVar5 + 0x20;
    } while (plVar2 != param_3);
  }
  return param_1;
}




/* concurrent_task_base_finalize @ 0x18004b720 */

void concurrent_task_base_finalize(undefined8 *param_1)

{
  *param_1 = rglConcurrent_task_base::vftable;
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ(param_1 + 5);
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* helper_b7a0 @ 0x18004b7a0 */

void * helper_b7a0(void *param_1,ulonglong param_2)
{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* concurrent_task_cancel @ 0x18004b7e0 */

void concurrent_task_cancel(longlong param_1)

{
  LOCK();
  *(undefined1 *)(param_1 + 0x18) = 1;
  UNLOCK();
  concurrent_task_signal_cancel(param_1 + 0x28);
  return;
}




/* concurrent_task_set_state @ 0x18004b800 */

void concurrent_task_set_state(longlong param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0x48);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  *(undefined1 *)(param_1 + 0x98) = param_2;
  iVar1 = _Mtx_unlock(param_1 + 0x48);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* concurrent_task_reset @ 0x18004b870 */

void concurrent_task_reset(longlong param_1)

{
  LOCK();
  *(undefined1 *)(param_1 + 0x18) = 0;
  UNLOCK();
  concurrent_task_set_state(param_1 + 0x28,0);
  return;
}




/* concurrent_task_wait_timed @ 0x18004b880 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool concurrent_task_wait_timed(undefined8 param_1,undefined8 *param_2,longlong *param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 auStack_58 [32];
  longlong local_38;
  int iStack_30;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  if (*param_3 < 1) {
    local_38 = 0;
    iStack_30 = 0;
  }
  else {
    lVar3 = _Xtime_get_ticks();
    lVar3 = (lVar3 + *param_3 * 10) * 100;
    local_38 = lVar3 / 1000000000;
    iStack_30 = (int)lVar3 + (int)local_38 * -1000000000;
  }
  iVar1 = _Mtx_current_owns(*param_2);
  if (iVar1 == 0) {
    std::_Throw_Cpp_error(4);
  }
  uVar2 = _Cnd_timedwait(param_1,*param_2,&local_38);
  if ((uVar2 & 0xfffffffd) != 0) {
    std::_Throw_C_error(uVar2);
  }
  return uVar2 == 2;
}




/* concurrent_task_wait @ 0x18004b960 */

undefined1 concurrent_task_wait(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 local_res8;
  undefined8 uVar3;
  longlong local_20;
  char local_18;
  
  uVar3 = 0xfffffffffffffffe;
  local_20 = param_1 + 0x48;
  local_18 = 0;
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  local_18 = '\x01';
  if (*(char *)(param_1 + 0x98) == '\x01') {
    uVar1 = 1;
  }
  else {
    local_res8 = 1;
    concurrent_task_wait_timed(param_1,&local_20,&local_res8,param_4,uVar3);
    uVar1 = *(undefined1 *)(param_1 + 0x98);
  }
  *(undefined1 *)(param_1 + 0x98) = 0;
  if (local_18 != '\0') {
    iVar2 = _Mtx_unlock(local_20);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  return uVar1;
}




/* concurrent_task_wait_wrapper @ 0x18004ba10 */

void concurrent_task_wait_wrapper(longlong param_1)

{
  concurrent_task_wait(param_1 + 0x28);
  return;
}




/* condvar_destroy @ 0x18004ba20 */

void condvar_destroy(void)

{
  _Cnd_destroy_in_situ();
  return;
}




/* unimplemented_ba40 @ 0x18004ba40 */

void unimplemented_ba40(void)
{
  _Cnd_destroy_in_situ();
  return;
}




/* mutex_destroy @ 0x18004ba60 */

void mutex_destroy(void)

{
  _Mtx_destroy_in_situ();
  return;
}




/* unimplemented_ba80 @ 0x18004ba80 */

void unimplemented_ba80(void)
{
  _Mtx_destroy_in_situ();
  return;
}




/* mutex_condvar_destroy @ 0x18004baa0 */

void mutex_condvar_destroy(undefined8 param_1)

{
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ(param_1);
  return;
}




/* concurrent_task_base_init @ 0x18004bae0 */

undefined8 *
concurrent_task_base_init(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  param_1[2] = 0xffffffffffffffff;
  LOCK();
  *(undefined1 *)(param_1 + 3) = 0;
  UNLOCK();
  param_1[4] = 0xffffffffffffffff;
  *param_1 = rglConcurrent_task_base::vftable;
  _Cnd_init_in_situ(param_1 + 5);
  _Mtx_init_in_situ(param_1 + 0xe,2,param_3,param_4,uVar1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  return param_1;
}




/* helper_bb80 @ 0x18004bb80 */

undefined8 * helper_bb80(undefined8 *param_1,ulonglong param_2)
{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* const_string128_assign_n @ 0x18004bbc0 */

void const_string128_assign_n(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x80) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}




/* const_string128_init @ 0x18004bc20 */

undefined8 * const_string128_init(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<128>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}




/* const_string128_replace @ 0x18004bc70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool const_string128_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_118 [32];
  undefined8 local_f8;
  undefined **local_e8;
  char *local_e0;
  int local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d8 = 0;
  local_d0[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_e0;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_e0,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_d8 = (int)pcVar3 - (int)local_e0;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_d8;
    pcVar3 = "";
    if (local_e0 != (char *)0x0) {
      pcVar3 = local_e0;
    }
    strcpy_s(*(char **)(param_1 + 8),0x80,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}




/* const_string128_init_from_string @ 0x18004bde0 */

undefined8 * const_string128_init_from_string(undefined8 *param_1,longlong param_2)

{
  char *_Src;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<128>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[1],0x80,_Src);
  return param_1;
}




/* helper_be60 @ 0x18004be60 */

undefined8 * helper_be60(undefined8 *param_1,ulonglong param_2)
{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* fixed_string_assign_4 @ 0x18004bea0 */

void fixed_string_assign_4(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x40) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x00018004bed7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x40,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x40,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}




/* const_string64_assign_n @ 0x18004bf20 */

void const_string64_assign_n(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x40) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}




/* const_string64_init @ 0x18004bf80 */

undefined8 * const_string64_init(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<64>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return param_1;
}




/* const_string64_replace @ 0x18004bfd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool const_string64_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined **local_a8;
  char *local_a0;
  int local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_d8;
  local_a8 = rglConstString<64>::vftable;
  local_a0 = local_90;
  local_98 = 0;
  local_90[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_a0;
  if (pcVar1 != (char *)0x0) {
    sVar2 = 0xffffffffffffffff;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (param_2[lVar4] != '\0');
    do {
      sVar2 = sVar2 + 1;
    } while (*(char *)(sVar2 + (longlong)param_3) != '\0');
    _Size = (longlong)pcVar1 - (longlong)*(void **)(param_1 + 8);
    memcpy(local_a0,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_98 = (int)pcVar3 - (int)local_a0;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_98;
    pcVar3 = "";
    if (local_a0 != (char *)0x0) {
      pcVar3 = local_a0;
    }
    strcpy_s(*(char **)(param_1 + 8),0x40,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}




/* fixed_string_clear @ 0x18004c140 */

void fixed_string_clear(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 **)(param_1 + 8) = (undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}




/* const_string64_init_from_cstr @ 0x18004c160 */

undefined8 * const_string64_init_from_cstr(undefined8 *param_1,char *param_2)

{
  longlong lVar1;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<64>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    *(int *)(param_1 + 2) = (int)lVar1;
    strcpy_s((char *)param_1[1],0x40,param_2);
  }
  return param_1;
}




/* dual_varstring_destroy @ 0x18004c1e0 */

void dual_varstring_destroy(undefined8 *param_1)

{
  param_1[4] = rglVarString::vftable;
  if (param_1[5] != 0) {
    FUN_18074b280();
  }
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[4] = rglString_base::vftable;
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* profile_metric_tree_destroy @ 0x18004c280 */

void profile_metric_tree_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      profile_metric_tree_destroy(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[8] = rglVarString::vftable;
      if (param_2[9] != 0) {
        FUN_18074b280();
      }
      param_2[9] = 0;
      *(undefined4 *)(param_2 + 0xb) = 0;
      param_2[8] = rglString_base::vftable;
      param_2[4] = rglVarString::vftable;
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      param_2[5] = 0;
      *(undefined4 *)(param_2 + 7) = 0;
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




/* profile_metric_tree_clear @ 0x18004c360 */

void profile_metric_tree_clear(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  profile_metric_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* helper_c380 @ 0x18004c380 */

void helper_c380(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)
{
  profile_metric_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* helper_c3b0 @ 0x18004c3b0 */

void helper_c3b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)
{
  profile_metric_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* varstring_destroy @ 0x18004c3e0 */

void varstring_destroy(undefined8 *param_1)

{
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




/* fixed_string_assign_5 @ 0x18004c430 */

void fixed_string_assign_5(longlong param_1,char *param_2)

{
  longlong lVar1;
  
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_2[lVar1] != '\0');
  if ((int)lVar1 < 0x80) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x00018004c469. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x80,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x80,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}




/* unimplemented_c4b0 @ 0x18004c4b0 */

void unimplemented_c4b0(void)
{
  _Mtx_destroy_in_situ();
  return;
}




/* engine_config_load @ 0x18004c4d0 */

bool engine_config_load(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  char *pcVar5;
  undefined1 *puVar6;
  int iVar7;
  bool bVar8;
  undefined8 local_48;
  FILE *local_40;
  undefined **local_30;
  undefined1 *local_28;
  uint local_20;
  
  get_configs_path(&local_30);
  iVar7 = local_20 + 0x11;
  FUN_180722b50(&local_30,iVar7);
  uVar3 = s_engine_config_txt_180ade398._12_4_;
  uVar2 = s_engine_config_txt_180ade398._8_4_;
  uVar1 = s_engine_config_txt_180ade398._4_4_;
  pcVar5 = local_28 + local_20;
  *(undefined4 *)pcVar5 = s_engine_config_txt_180ade398._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_engine_config_txt_180ade398._16_2_;
  local_48 = 0;
  local_40 = (FILE *)0x0;
  puVar6 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar6 = local_28;
  }
  local_20 = iVar7;
  FUN_180729d70(&local_48,puVar6,&DAT_180adeae4);
  if (local_40 == (FILE *)0x0) {
    bVar8 = false;
  }
  else {
    cVar4 = option_file_parse_lines(DAT_180d91da8,&local_48);
    if (local_40 != (FILE *)0x0) {
      fclose(local_40);
      local_40 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
    bVar8 = cVar4 != '\0';
  }
  if (local_40 != (FILE *)0x0) {
    fclose(local_40);
    local_40 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return bVar8;
}




/* resolve_base_path @ 0x18004c610 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void resolve_base_path(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 auStack_98 [32];
  undefined1 local_78;
  undefined4 local_68;
  undefined **local_60;
  undefined1 *local_58;
  uint local_50;
  uint local_48;
  undefined8 local_40;
  undefined **local_38;
  char *local_30;
  undefined4 local_28;
  char local_20 [16];
  ulonglong local_10;
  
  local_40 = 0xfffffffffffffffe;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_68 = 0;
  cVar4 = engine_config_load();
  if (cVar4 == '\0') {
    engine_config_save(1);
    engine_config_load();
  }
  local_38 = rglConstString<16>::vftable;
  local_30 = local_20;
  local_20[0] = '\0';
  local_28 = 6;
  strcpy_s(local_20,0x10,"$BASE/");
  local_68 = 1;
  FUN_180722d50(&local_60,&local_38);
  local_68 = 0;
  local_38 = rglString_base::vftable;
  iVar9 = local_50 + 0xf;
  if (iVar9 != 0) {
    uVar5 = local_50 + 0x10;
    if (local_58 == (undefined1 *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_58 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_58 = 0;
    }
    else {
      if (uVar5 <= local_48) goto LAB_18004c730;
      local_78 = 0x13;
      local_58 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_58,uVar5,0x10);
    }
    local_48 = FUN_18074b310(local_58);
  }
LAB_18004c730:
  uVar3 = s_user_config_txt_180adeae8._12_4_;
  uVar2 = s_user_config_txt_180adeae8._8_4_;
  uVar1 = s_user_config_txt_180adeae8._4_4_;
  pcVar6 = local_58 + local_50;
  *(undefined4 *)pcVar6 = s_user_config_txt_180adeae8._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar1;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  local_50 = iVar9;
  puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  puVar8 = &DAT_180a6d643;
  if (local_58 != (undefined1 *)0x0) {
    puVar8 = local_58;
  }
  *puVar7 = 0;
  *(undefined1 *)(puVar7 + 2) = 0;
  FUN_180729d70(puVar7,puVar8,&DAT_180adeae4);
  if (puVar7[1] == 0) {
    FUN_18074b280(puVar7);
    puVar7 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
    puVar8 = &DAT_180a6d643;
    if (local_58 != (undefined1 *)0x0) {
      puVar8 = local_58;
    }
    *puVar7 = 0;
    *(undefined1 *)(puVar7 + 2) = 0;
    FUN_180729d70(puVar7,puVar8,&DAT_180adeae4);
    if (puVar7[1] == 0) goto LAB_18004c818;
  }
  option_file_parse_lines(DAT_180d91d38,puVar7);
  FUN_180729d20(puVar7);
  if ((FILE *)puVar7[1] != (FILE *)0x0) {
    fclose((FILE *)puVar7[1]);
    puVar7[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
LAB_18004c818:
  FUN_18074b280(puVar7);
  local_60 = rglVarString::vftable;
  if (local_58 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* resource_check_safe_mode @ 0x18004c870 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void resource_check_safe_mode(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined8 *puVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  LARGE_INTEGER LVar8;
  int iVar9;
  undefined1 auStack_e8 [32];
  char *local_c8;
  char *local_c0;
  char *local_b8;
  LARGE_INTEGER local_a8;
  LARGE_INTEGER local_a0;
  undefined **local_98;
  undefined1 *local_90;
  uint local_88;
  uint local_80;
  longlong *local_78;
  undefined8 local_70;
  undefined *local_68;
  undefined *local_60;
  undefined *local_58;
  undefined *local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [16];
  ulonglong local_20;
  
  local_70 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  uVar7 = crash_write_dump(DAT_180d9d9a8,0xd20,8,3);
  DAT_180d91db8 = resource_context_constructor(uVar7);
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x138,8,3);
  DAT_180d91d30 = asset_registry_init(uVar7);
  LVar8.QuadPart = crash_write_dump(DAT_180d9d9a8,0x50,8,3);
  local_a0.QuadPart = LVar8.QuadPart;
  memset((void *)LVar8,0,0x50);
  local_a8.QuadPart = LVar8.QuadPart;
  _Mtx_init_in_situ(LVar8.QuadPart,2);
  _DAT_180d91d20 = LVar8.QuadPart;
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x478,8,3);
  DAT_180d91d28 = resource_manager_ctor(uVar7);
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x168,8,3);
  DAT_180d91df0 = tree_map_set_init(uVar7);
  LVar8.QuadPart = crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
  *(undefined4 *)(LVar8.QuadPart + 0x19) = 0;
  *(undefined2 *)(LVar8.QuadPart + 0x1d) = 0;
  *(undefined1 *)(LVar8.QuadPart + 0x1f) = 0;
  *(undefined4 *)(LVar8.QuadPart + 0x28) = 3;
  *(LARGE_INTEGER *)LVar8 = LVar8;
  ((LARGE_INTEGER *)(LVar8.QuadPart + 8))->QuadPart = (LONGLONG)LVar8;
  *(undefined8 *)(LVar8.QuadPart + 0x10) = 0;
  *(undefined1 *)(LVar8.QuadPart + 0x18) = 0;
  *(undefined8 *)(LVar8.QuadPart + 0x20) = 0;
  plVar1 = (longlong *)(LVar8.QuadPart + 0x30);
  *plVar1 = (longlong)rglString_base::vftable;
  *(undefined8 *)(LVar8.QuadPart + 0x38) = 0;
  *(undefined4 *)(LVar8.QuadPart + 0x40) = 0;
  *plVar1 = (longlong)rglConstString<128>::vftable;
  *(undefined1 **)(LVar8.QuadPart + 0x38) = (undefined1 *)(LVar8.QuadPart + 0x48);
  *(undefined4 *)(LVar8.QuadPart + 0x40) = 0;
  *(undefined1 *)(LVar8.QuadPart + 0x48) = 0;
  local_a8.QuadPart = LVar8.QuadPart + 200;
  *(undefined8 *)local_a8 = 0;
  *(undefined8 *)(LVar8.QuadPart + 0xd0) = 0;
  *(undefined8 *)(LVar8.QuadPart + 0xd8) = 0;
  *(undefined4 *)(LVar8.QuadPart + 0xe0) = 3;
  local_a0.QuadPart = LVar8.QuadPart;
  load_moduledata_string_list(LVar8.QuadPart);
  (**(code **)(*plVar1 + 0x10))(plVar1,"flora_kinds.xml");
  DAT_180d91df8.QuadPart = LVar8.QuadPart;
  uVar7 = crash_write_dump(DAT_180d9d9a8,0xf910,8,5);
  DAT_180d91d18 = render_state_construct(uVar7);
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x378,8,3);
  DAT_180d91d10 = string_pool_ctor(uVar7);
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x41c0,0x10,3);
  DAT_180d95e00 = cloth_simulation_system_ctor(uVar7);
  DAT_180d91d08.QuadPart = crash_write_dump(DAT_180d9d9a8,0x48,8,3);
  *(longlong **)DAT_180d91d08 = (longlong *)0x0;
  *(longlong **)(DAT_180d91d08.QuadPart + 8) = (longlong *)0x0;
  *(undefined4 *)(DAT_180d91d08.QuadPart + 0x10) = 0;
  *(undefined4 *)(DAT_180d91d08.QuadPart + 0x14) = 0x3f800000;
  local_a8.QuadPart = DAT_180d91d08.QuadPart + 0x18;
  *(longlong **)local_a8 = (longlong *)0x0;
  *(longlong **)(DAT_180d91d08.QuadPart + 0x20) = (longlong *)0x0;
  *(longlong **)(DAT_180d91d08.QuadPart + 0x28) = (longlong *)0x0;
  *(undefined4 *)(DAT_180d91d08.QuadPart + 0x30) = 3;
  *(longlong **)(DAT_180d91d08.QuadPart + 0x38) = (longlong *)0x0;
  *(undefined4 *)(DAT_180d91d08.QuadPart + 0x40) = 0;
  local_a0.QuadPart = DAT_180d91d08.QuadPart;
  uVar7 = crash_write_dump(DAT_180d9d9a8,0x22180,8,3);
  DAT_180d95e08 = gpu_particle_system_ctor(uVar7);
  FUN_180722e70(&local_98,DAT_180d91cf0 + 0x3b);
  iVar9 = local_88 + 8;
  if (iVar9 != 0) {
    uVar5 = local_88 + 9;
    if (local_90 == (undefined1 *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_90 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_90 = 0;
    }
    else {
      if (uVar5 <= local_80) goto LAB_18004cbc2;
      local_c8 = (char *)CONCAT71(local_c8._1_7_,0x13);
      local_90 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_90,uVar5,0x10);
    }
    local_80 = FUN_18074b310(local_90);
  }
LAB_18004cbc2:
  *(undefined8 *)(local_90 + local_88) = s_crashes__180adf428._0_8_;
  (local_90 + local_88)[8] = s_crashes__180adf428[8];
  local_88 = iVar9;
  FUN_180727c30(&local_98);
  local_98 = rglVarString::vftable;
  if (local_90 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_90 = (undefined1 *)0x0;
  local_80 = 0;
  local_98 = rglString_base::vftable;
  resolve_base_path();
  if ((int)DAT_180d91da8[0x452] == 0) {
    if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
      iVar6 = MessageBoxA((HWND)0x0,
                          "Game shut down unexpectedly on previous session. Would you like to enable safe mode?"
                          ,"Safe Mode",0x40004);
      iVar9 = 2;
      switch(iVar6) {
      case 1:
        iVar9 = 0;
        break;
      default:
        iVar9 = 1;
        break;
      case 4:
        break;
      case 5:
        iVar9 = 3;
        break;
      case 6:
        iVar9 = 4;
        break;
      case 7:
        iVar9 = 5;
      }
      if (iVar9 == 4) {
        (**(code **)(*DAT_180d91da8 + 8))();
      }
    }
    else if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
      local_b8 = 
      "Game shut down unexpectedly on previous session. Would you like to enable safe mode?";
      local_c0 = "Safe Mode";
      local_c8 = "Messagebox [%s] message: %s\n";
      log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd);
    }
  }
  resource_get_image_extensions();
  util_format_base_path(*DAT_180d91cf0);
  puVar4 = DAT_180d91cf0;
  if (DAT_180d8dcd3 != '\0') {
    LVar8.QuadPart = crash_write_dump(DAT_180d9d9a8,0xd8,8,3);
    local_a0.QuadPart = LVar8.QuadPart;
    concurrent_task_base_init(LVar8.QuadPart);
    *(undefined ***)LVar8 = rglEngine_interface::rglDeadlock_checker_task::vftable;
    *(longlong *)(LVar8.QuadPart + 200) = 0;
    *(undefined4 *)(LVar8.QuadPart + 0xd0) = 0;
    local_a8.QuadPart = LVar8.QuadPart;
    (**(code **)(*(longlong *)LVar8 + 0x28))(LVar8.QuadPart);
    local_a8 = (LARGE_INTEGER)puVar4[0x1a];
    ((LARGE_INTEGER *)(puVar4 + 0x1a))->QuadPart = (LONGLONG)LVar8;
    if ((longlong **)local_a8.QuadPart != (longlong **)0x0) {
      (*(code *)(*(longlong **)local_a8)[7])();
    }
    uVar7 = DAT_180d8dce8;
    local_48 = rglConstString<16>::vftable;
    local_40 = local_30;
    local_30[0] = '\0';
    local_38 = 0xc;
    strcpy_s(local_30,0x10,"Resource Chk");
    uVar7 = rgl_persistent_bg_thread_create(uVar7,&local_48);
    puVar4[0x1b] = uVar7;
    local_48 = rglString_base::vftable;
    puVar2 = (undefined8 *)puVar4[0x1b];
    pcVar3 = *(code **)*puVar2;
    local_a0.QuadPart = (LONGLONG)&local_78;
    local_78 = (longlong *)puVar4[0x1a];
    if (local_78 != (longlong *)0x0) {
      (**(code **)(*local_78 + 0x28))();
    }
    (*pcVar3)(puVar2,&local_78);
  }
  LVar8 = DAT_180d9d9e0;
  if ((longlong **)DAT_180d9d9e0.QuadPart == (longlong **)0x0) {
    QueryPerformanceCounter(&local_a0);
    LVar8 = local_a0;
  }
  DAT_180d8dcc8 = (double)(LVar8.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  local_68 = &DAT_180d9fd18;
  iVar9 = _Mtx_lock(&DAT_180d9fd18);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  DAT_180d9fd68 = 0;
  iVar9 = _Mtx_unlock(&DAT_180d9fd18);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  local_60 = &DAT_180d9fdb8;
  iVar9 = _Mtx_lock(&DAT_180d9fdb8);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  DAT_180d9fe08 = 1;
  iVar9 = _Mtx_unlock(&DAT_180d9fdb8);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  local_58 = &DAT_180d9fe58;
  iVar9 = _Mtx_lock(&DAT_180d9fe58);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  DAT_180d9fea8 = 1;
  iVar9 = _Mtx_unlock(&DAT_180d9fe58);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  local_50 = &DAT_180d9fef8;
  iVar9 = _Mtx_lock(&DAT_180d9fef8);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  DAT_180d9ff48 = 0;
  iVar9 = _Mtx_unlock(&DAT_180d9fef8);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  return;
}




/* try_get_cache_save_privilege @ 0x18004cfa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

/*
 * try_get_cache_save_privilege: derive a mutex name from the current module
 * path (keep alphanumerics via the two range/bitmasks above, replace '\\' with
 * '/'), then -- only when DAT_180cfa3c1 != 0 -- CreateMutexA on that name and
 * record ownership:
 *   _DAT_180d8dcd8  -> allocated buffer {HANDLE at [0], ..., LPCSTR name at [2]}
 *   DAT_180d8dcd2   -> 1 when GetLastError() != ERROR_ALREADY_EXISTS (0xb7),
 *                      i.e. this process is the first/owning instance; 0 when
 *                      another process already held the mutex.
 * The boolean is logged via log_message as
 *   "try_to_get_cache_save_privilege result : %d\n".
 */

void try_get_cache_save_privilege(void)

{
  char cVar1;
  DWORD DVar2;
  undefined8 *puVar3;
  char *pcVar4;
  HANDLE pvVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 *puVar8;
  int iVar9;
  LPCSTR lpName;
  uint uVar10;
  ulonglong uVar11;
  undefined1 *local_28;
  uint local_20;
  
  get_current_module_path();
  iVar9 = 0;
  uVar11 = 0;
  if (local_20 != 0) {
    lVar6 = 0;
    lVar7 = 0;
    do {
      cVar1 = local_28[lVar7];
      if (((byte)(cVar1 + 0x9fU) < 0x1a) ||
         (((byte)(cVar1 - 0x30U) < 0x30 &&
          ((0x87fffffe03ffU >> ((longlong)(char)(cVar1 - 0x30U) & 0x3fU) & 1) != 0)))) {
        if (lVar6 != lVar7) {
          local_28[lVar6] = cVar1;
        }
        iVar9 = iVar9 + 1;
        lVar6 = lVar6 + 1;
      }
      uVar10 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar10;
      lVar7 = lVar7 + 1;
    } while (uVar10 < local_20);
  }
  local_28[iVar9] = 0;
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,CONCAT71((int7)(uVar11 >> 8),3));
  puVar8 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar8 = local_28;
  }
  FUN_180722ca0(puVar3 + 1,puVar8);
  pcVar4 = (char *)puVar3[2];
  if (*pcVar4 != '\0') {
    lVar6 = 0;
    do {
      pcVar4 = strchr("\\",(int)pcVar4[lVar6]);
      if (pcVar4 != (char *)0x0) {
        *(undefined1 *)(lVar6 + puVar3[2]) = 0x2f;
      }
      lVar6 = lVar6 + 1;
      pcVar4 = (char *)puVar3[2];
    } while (pcVar4[lVar6] != '\0');
  }
  *puVar3 = 0;
  _DAT_180d8dcd8 = puVar3;
  if (DAT_180cfa3c1 != '\0') {
    GetLastError();
    lpName = "";
    if ((LPCSTR)puVar3[2] != (LPCSTR)0x0) {
      lpName = (LPCSTR)puVar3[2];
    }
    pvVar5 = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,0,lpName);
    *puVar3 = pvVar5;
    DVar2 = GetLastError();
    DAT_180d8dcd2 = DVar2 != 0xb7;
  }
  log_message(DAT_180d91db0,0,0xd,"try_to_get_cache_save_privilege result : %d\n",DAT_180d8dcd2);
  if (local_28 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




/* log_float_with_unit @ 0x18004d180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
log_float_with_unit(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  double dVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined **local_48;
  undefined2 *local_40;
  undefined4 local_38;
  undefined8 local_30;
  
  dVar1 = (double)param_2;
  if (param_2 < 0) {
    dVar1 = dVar1 + DAT_180b27448;
  }
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (undefined2 *)0x0;
  local_38 = 0;
  local_40 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0,0xfffffffffffffffe);
  *(undefined1 *)local_40 = 0;
  uVar2 = FUN_18074b310(local_40);
  local_30 = CONCAT44(local_30._4_4_,uVar2);
  *local_40 = DAT_180adeb98;
  local_38 = 1;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0);
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  uVar2 = 1;
  if (_DAT_180b271a8 < dVar1) {
    dVar1 = dVar1 * _DAT_180b26d40;
    (*(code *)local_48[2])(&local_48,&DAT_180adeb9c);
    if (_DAT_180b271a8 < dVar1) {
      dVar1 = dVar1 * _DAT_180b26d40;
      (*(code *)local_48[2])(&local_48,&DAT_180adeba0);
      if (_DAT_180b271a8 < dVar1) {
        dVar1 = dVar1 * _DAT_180b26d40;
        (*(code *)local_48[2])(&local_48,&DAT_180adeba4);
      }
    }
  }
  puVar3 = (undefined2 *)&DAT_180a6d643;
  if (local_40 != (undefined2 *)0x0) {
    puVar3 = local_40;
  }
  FUN_180723470(param_1,"%lf %s",dVar1,puVar3,uVar2);
  local_48 = rglVarString::vftable;
  if (local_40 != (undefined2 *)0x0) {
    FUN_18074b280();
  }
  return param_1;
}




/* build_testautomation_path @ 0x18004d330 */

undefined8 *
build_testautomation_path(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0,param_3,param_4,0,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  iVar4 = *(int *)(param_1 + 2);
  iVar3 = iVar4 + 6;
  FUN_180722b50(param_1,iVar3,param_3,param_4,1,uVar5);
  puVar1 = (undefined4 *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
  *puVar1 = DAT_180b240d4;
  *(undefined2 *)(puVar1 + 1) = DAT_180b240d8;
  *(undefined1 *)((longlong)puVar1 + 6) = DAT_180b240da;
  *(int *)(param_1 + 2) = iVar3;
  iVar4 = iVar4 + 0x2a;
  FUN_180722b50(param_1,iVar4);
  uVar5 = s____Tools_TestAutomation_Attachme_180adebb0._8_8_;
  pcVar2 = (char *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]);
  *(undefined8 *)pcVar2 = s____Tools_TestAutomation_Attachme_180adebb0._0_8_;
  *(undefined8 *)(pcVar2 + 8) = uVar5;
  uVar5 = s____Tools_TestAutomation_Attachme_180adebb0._24_8_;
  *(undefined8 *)(pcVar2 + 0x10) = s____Tools_TestAutomation_Attachme_180adebb0._16_8_;
  *(undefined8 *)(pcVar2 + 0x18) = uVar5;
  *(undefined4 *)(pcVar2 + 0x20) = s____Tools_TestAutomation_Attachme_180adebb0._32_4_;
  pcVar2[0x24] = s____Tools_TestAutomation_Attachme_180adebb0[0x24];
  *(int *)(param_1 + 2) = iVar4;
  return param_1;
}




/* engine_config_save @ 0x18004d420 */

undefined8 engine_config_save(char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong *plVar4;
  char cVar5;
  char *pcVar6;
  undefined1 *puVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 local_48;
  FILE *local_40;
  undefined **local_30;
  undefined1 *local_28;
  uint local_20;
  
  if (param_1 == '\0') {
    if ((undefined **)*DAT_180d91da8 == rglConfig::vftable) {
      if ((DAT_180d91da8[0x16] == 0) && (*(char *)(DAT_180d91cf0 + 600) != '\0')) {
        cVar5 = '\x01';
      }
      else {
        cVar5 = '\0';
      }
    }
    else {
      cVar5 = (*(code *)((undefined **)*DAT_180d91da8)[5])();
    }
    if (cVar5 == '\0') {
      return 0;
    }
  }
  get_configs_path(&local_30);
  iVar8 = local_20 + 0x11;
  FUN_180722b50(&local_30,iVar8);
  uVar3 = s_engine_config_txt_180ade398._12_4_;
  uVar2 = s_engine_config_txt_180ade398._8_4_;
  uVar1 = s_engine_config_txt_180ade398._4_4_;
  pcVar6 = local_28 + local_20;
  *(undefined4 *)pcVar6 = s_engine_config_txt_180ade398._0_4_;
  *(undefined4 *)(pcVar6 + 4) = uVar1;
  *(undefined4 *)(pcVar6 + 8) = uVar2;
  *(undefined4 *)(pcVar6 + 0xc) = uVar3;
  *(undefined2 *)(pcVar6 + 0x10) = s_engine_config_txt_180ade398._16_2_;
  local_48 = 0;
  local_40 = (FILE *)0x0;
  puVar7 = &DAT_180a6d643;
  if (local_28 != (undefined1 *)0x0) {
    puVar7 = local_28;
  }
  local_20 = iVar8;
  FUN_180729d70(&local_48,puVar7,&DAT_180ade3ac);
  plVar4 = DAT_180d91da8;
  if (local_40 == (FILE *)0x0) {
    uVar9 = 3;
  }
  else {
    cVar5 = (**(code **)(*DAT_180d91da8 + 0x28))(DAT_180d91da8);
    if (cVar5 != '\0') {
      debug_print_option_values(plVar4,&local_48);
    }
    uVar9 = 0;
    if (local_40 != (FILE *)0x0) {
      fclose(local_40);
      local_40 = (FILE *)0x0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      uVar9 = 0;
    }
  }
  if (local_40 != (FILE *)0x0) {
    fclose(local_40);
    local_40 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_30 = rglVarString::vftable;
  if (local_28 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar9;
}




/* is_main_or_render_thread @ 0x18004d5c0 */

bool is_main_or_render_thread(void)

{
  int iVar1;
  
  iVar1 = _Thrd_id();
  if (DAT_180d9fcc0 == 0) {
    return iVar1 == *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48);
  }
  if ((iVar1 != *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48)) && (iVar1 != DAT_180d9fcc0)) {
    return false;
  }
  return true;
}




/* build_rgl_log_filename @ 0x18004d620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * build_rgl_log_filename(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined1 *_Src;
  uint uVar5;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined **local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_60 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<32>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  uVar1 = *(uint *)(param_1 + 2);
  uVar5 = uVar1 + 0xd;
  if (uVar5 < 0x1f) {
    puVar4 = (undefined8 *)((ulonglong)uVar1 + param_1[1]);
    *puVar4 = DAT_180adebd8;
    *(undefined4 *)(puVar4 + 1) = DAT_180adebe0;
    *(undefined2 *)((longlong)puVar4 + 0xc) = DAT_180adebe4;
    *(uint *)(param_1 + 2) = uVar5;
    uVar1 = uVar5;
  }
  if (uVar1 + 1 < 0x1f) {
    *(undefined2 *)((ulonglong)uVar1 + param_1[1]) = DAT_180adec70;
    *(uint *)(param_1 + 2) = uVar1 + 1;
  }
  local_50 = rglConstString<32>::vftable;
  local_48 = local_38;
  local_40 = 0;
  local_38[0] = 0;
  local_68 = 3;
  local_58 = param_1;
  fixed_string_append_vformat(&local_50,&DAT_180adebe8,0x1c3ac);
  _Src = &DAT_180a6d643;
  if (local_48 != (undefined1 *)0x0) {
    _Src = local_48;
  }
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (_Src[lVar3] != '\0');
  iVar2 = (int)lVar3;
  if (0 < iVar2) {
    uVar5 = *(uint *)(param_1 + 2) + iVar2;
    if (uVar5 < 0x1f) {
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),_Src,(longlong)(iVar2 + 1));
      *(uint *)(param_1 + 2) = uVar5;
    }
  }
  return param_1;
}




/* open_rgl_log_file @ 0x18004d7b0 */

longlong * open_rgl_log_file(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if (*(char *)(DAT_180d95e28 + 0x22) != '\0') {
    FUN_180722f70(param_1,DAT_180d95e28 + 0x28);
    return param_1;
  }
  (**(code **)(*param_1 + 0x10))(param_1,"rgl_log.txt",param_3,param_4,1,0xfffffffffffffffe);
  return param_1;
}




/* set_render_thread_id @ 0x18004d840 */

void set_render_thread_id(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48);
  iVar2 = _Thrd_id();
  if (iVar2 != iVar1) {
    DAT_180d9fcc0 = *param_1;
  }
  return;
}




/* const_string32_init_from_string @ 0x18004d890 */

undefined8 * const_string32_init_from_string(undefined8 *param_1,longlong param_2)

{
  char *_Src;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<32>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[1],0x20,_Src);
  return param_1;
}




/* physx_error_callback_set_vtable @ 0x18004d900 */

void physx_error_callback_set_vtable(undefined8 *param_1)

{
  *param_1 = physx::PxErrorCallback::vftable;
  return;
}




/* physx_deletion_listener_set_vtable @ 0x18004d920 */

void physx_deletion_listener_set_vtable(undefined8 *param_1)

{
  *param_1 = physx::PxDeletionListener::vftable;
  return;
}




/* physx_callback_list_destroy @ 0x18004d940 */

void physx_callback_list_destroy(void)

{
  physx_callback_tree_destroy();
  return;
}




/* unimplemented_d960 @ 0x18004d960 */

void unimplemented_d960(void)
{
  physx_callback_tree_destroy();
  return;
}




/* physx_callback_tree_destroy @ 0x18004d980 */

void physx_callback_tree_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(param_1,*puVar2,param_3,param_4,uVar3);
    puVar1 = (undefined8 *)puVar2[1];
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}




/* physx_callback_node_destroy_recursive @ 0x18004d9e0 */

void physx_callback_node_destroy_recursive(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  while (param_2 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(param_1,*param_2);
    puVar1 = (undefined8 *)param_2[1];
    FUN_18074b280(param_2);
    param_2 = puVar1;
  }
  return;
}




/* physx_deletion_listener_destroy_18011bec0 @ 0x18004da30 */

undefined8 * physx_deletion_listener_destroy_18011bec0(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxDeletionListener::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* helper_da60 @ 0x18004da60 */

void helper_da60(undefined8 *param_1)
{
  *param_1 = physx::PxDeletionListener::vftable;
  return;
}




/* physx_error_callback_destroy_18011be80 @ 0x18004da70 */

undefined8 * physx_error_callback_destroy_18011be80(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxErrorCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* unimplemented_daa0 @ 0x18004daa0 */

void unimplemented_daa0(undefined8 *param_1)
{
  *param_1 = physx::PxErrorCallback::vftable;
  return;
}




/* physx_allocator_destroy @ 0x18004dab0 */

undefined8 * physx_allocator_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglPhysx_allocator::vftable;
  *param_1 = physx::PxAllocatorCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* physx_allocator_allocate @ 0x18004db00 */

undefined8 physx_allocator_allocate(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  longlong lVar2;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,param_2,0x10,6);
  lVar2 = FUN_18074b310(uVar1);
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + lVar2;
  return uVar1;
}




/* physx_allocator_deallocate @ 0x18004db40 */

void physx_allocator_deallocate(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = FUN_18074b310(param_2);
  *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) - lVar1;
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return;
}




/* physx_allocator_callback_destroy @ 0x18004db80 */

undefined8 * physx_allocator_callback_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = physx::PxAllocatorCallback::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* physx_allocator_ctor @ 0x18004dbb0 */

void physx_allocator_ctor(undefined8 *param_1)

{
  *param_1 = physx::PxAllocatorCallback::vftable;
  return;
}




/* rgl_physx_allocator_ctor @ 0x18004dbc0 */

void rgl_physx_allocator_ctor(undefined8 *param_1)

{
  *param_1 = rglPhysx_allocator::vftable;
  *param_1 = physx::PxAllocatorCallback::vftable;
  return;
}




/* fixed_string_append_vformat @ 0x18004dbf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void fixed_string_append_vformat(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  ulonglong *puVar3;
  longlong lVar4;
  uint uVar5;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined8 *local_50;
  char local_48 [32];
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_78;
  local_res18 = param_3;
  local_res20 = param_4;
  puVar3 = (ulonglong *)get_stdio_options_ptr();
  local_58 = 0;
  local_50 = &local_res18;
  __stdio_common_vsprintf(*puVar3 | 1,local_48,0x20,param_2);
  lVar1 = -1;
  do {
    lVar4 = lVar1;
    lVar1 = lVar4 + 1;
  } while (local_48[lVar4 + 1] != '\0');
  iVar2 = (int)(lVar4 + 1);
  if (0 < iVar2) {
    uVar5 = *(uint *)(param_1 + 0x10) + iVar2;
    if (uVar5 < 0x1f) {
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),local_48,
             (longlong)((int)lVar4 + 2));
      *(uint *)(param_1 + 0x10) = uVar5;
    }
  }
  return;
}




/* ptr_holder_init_null @ 0x18004dcb0 */

undefined8 * ptr_holder_init_null(undefined8 *param_1)

{
  *param_1 = 0;
  return param_1;
}




/* smart_ptr_triple_destroy @ 0x18004dcc0 */

void smart_ptr_triple_destroy(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))();
  }
  return;
}




/* struct_vector_destroy @ 0x18004dd10 */

void struct_vector_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
    if (*(longlong **)(lVar2 + 0x30) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x30) + 0x38))();
    }
    if (*(longlong **)(lVar2 + 0x28) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x28) + 0x38))();
    }
    if (*(longlong **)(lVar2 + 0x20) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 0x20) + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




/* unimplemented_dda0 @ 0x18004dda0 */

void unimplemented_dda0(void)
{
  struct_vector_destroy();
  return;
}




/* hashmap_clear @ 0x18004ddc0 */

void hashmap_clear(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar6 = 0;
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar6 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x18);
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar6 * 8) = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar1);
    uVar5 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar5) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* unimplemented_de60 @ 0x18004de60 */

void unimplemented_de60(void)
{
  hashmap_clear();
  return;
}




/* unimplemented_de80 @ 0x18004de80 */

void unimplemented_de80(void)
{
  hashmap_clear();
  return;
}




/* gpu_particle_system_ctor @ 0x18004dea0 */

longlong gpu_particle_system_ctor(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0x220f8) = 0;
  *(undefined8 *)(param_1 + 0x22100) = 0;
  *(undefined8 *)(param_1 + 0x22108) = 0;
  *(undefined4 *)(param_1 + 0x22110) = 3;
  *(undefined8 *)(param_1 + 0x22118) = 0;
  *(undefined8 *)(param_1 + 0x22120) = 0;
  *(undefined8 *)(param_1 + 0x22128) = 0;
  *(undefined4 *)(param_1 + 0x22130) = 3;
  *(undefined4 *)(param_1 + 0x22158) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2215c) = 0x40000000;
  *(undefined4 *)(param_1 + 0x22164) = 3;
  *(undefined8 *)(param_1 + 0x22148) = 1;
  *(undefined8 **)(param_1 + 0x22140) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x22150) = 0;
  *(undefined4 *)(param_1 + 0x22160) = 0;
  *(undefined1 *)(param_1 + 0x22168) = 0;
  *(undefined8 *)(param_1 + 0x22170) = 0;
  *(undefined8 *)(param_1 + 0x22178) = 0;
  return param_1;
}




/* get_stdio_options_ptr @ 0x18004dfb0 */

undefined * get_stdio_options_ptr(void)

{
  return &DAT_180e57a50;
}




/* vsnprintf @ 0x18004dfc0 */

/* Library Function - Single Match
    vsnprintf
   
   Library: Visual Studio 2019 Release */

int __cdecl vsnprintf(char *_DstBuf,size_t _MaxCount,char *_Format,va_list _ArgList)

{
  int iVar1;
  ulonglong *puVar2;
  
  puVar2 = (ulonglong *)get_stdio_options_ptr();
  iVar1 = __stdio_common_vsprintf(*puVar2 | 1,_DstBuf,_MaxCount,_Format,0,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}




/* set_int_pair @ 0x18004e030 */

undefined4 * set_int_pair(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  return param_1;
}




/* string_member_format_op @ 0x18004e040 */

void string_member_format_op(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* helper_e070 @ 0x18004e070 */

void helper_e070(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)
{
  var_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* set_render_context_and_unlock @ 0x18004e0a0 */

void set_render_context_and_unlock(undefined8 *param_1)

{
  int iVar1;
  
  DAT_180d95e30 = *param_1;
  iVar1 = _Mtx_unlock(&DAT_180da0610);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}




/* string_member_assign_op @ 0x18004e0e0 */

void string_member_assign_op(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_b(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* helper_e110 @ 0x18004e110 */

void helper_e110(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)
{
  var_string_list_destroy_b(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* render_member_dispatch @ 0x18004e140 */

void render_member_dispatch(longlong param_1)

{
  memory_pool_clear(param_1 + 0x60);
  return;
}




/* unimplemented_e170 @ 0x18004e170 */

void unimplemented_e170(longlong param_1)
{
  memory_pool_clear(param_1 + 0x60);
  return;
}




/* clear_var_string_vector @ 0x18004e1a0 */

void clear_var_string_vector(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  lVar2 = DAT_180d95e78;
  uVar6 = 0xfffffffffffffffe;
  iVar3 = (int)(*(longlong *)(DAT_180d95e78 + 0x38) - *(longlong *)(DAT_180d95e78 + 0x30) >> 3);
  lVar5 = 0;
  if (0 < iVar3) {
    do {
      lVar4 = *(longlong *)(lVar2 + 0x30);
      puVar1 = *(undefined8 **)(lVar4 + lVar5 * 8);
      if (puVar1 != (undefined8 *)0x0) {
        puVar1[4] = rglVarString::vftable;
        if (puVar1[5] != 0) {
          FUN_18074b280();
        }
        puVar1[5] = 0;
        *(undefined4 *)(puVar1 + 7) = 0;
        puVar1[4] = rglString_base::vftable;
        *puVar1 = rglVarString::vftable;
        if (puVar1[1] != 0) {
          FUN_18074b280();
        }
        puVar1[1] = 0;
        *(undefined4 *)(puVar1 + 3) = 0;
        *puVar1 = rglString_base::vftable;
        FUN_18074b280(puVar1);
        lVar4 = *(longlong *)(lVar2 + 0x30);
      }
      *(undefined8 *)(lVar4 + lVar5 * 8) = 0;
      lVar5 = lVar5 + 1;
    } while (lVar5 < iVar3);
  }
  *(undefined8 *)(lVar2 + 0x38) = *(undefined8 *)(lVar2 + 0x30);
  lVar5 = lVar2 + 0x50;
  var_string_list_destroy_b(lVar5,*(undefined8 *)(lVar2 + 0x60),param_3,param_4,uVar6);
  *(longlong *)lVar5 = lVar5;
  *(longlong *)(lVar2 + 0x58) = lVar5;
  *(undefined8 *)(lVar2 + 0x60) = 0;
  *(undefined1 *)(lVar2 + 0x68) = 0;
  *(undefined8 *)(lVar2 + 0x70) = 0;
  return;
}




/* string_member_append_op @ 0x18004e2c0 */

void string_member_append_op(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_c(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* helper_e2f0 @ 0x18004e2f0 */

void helper_e2f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)
{
  var_string_list_destroy_c(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




/* atmosphere_state_ctor @ 0x18004e320 */

undefined8 * atmosphere_state_ctor(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<64>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  atmosphere_load_assets(param_1 + 0xb);
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  *(undefined4 *)(param_1 + 0x79) = 3;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  *(undefined4 *)(param_1 + 0x7d) = 3;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 3;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 3;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  *(undefined4 *)(param_1 + 0x89) = 3;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  *(undefined4 *)(param_1 + 0x8d) = 3;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  *(undefined4 *)(param_1 + 0x91) = 3;
  return param_1;
}




/* unimplemented_e460 @ 0x18004e460 */

void unimplemented_e460(void)
{
  vector_destruct_0x358();
  return;
}




/* helper_e480 @ 0x18004e480 */

void helper_e480(void)
{
  vector_destruct_args_0x58();
  return;
}




/* linked_hashmap_dtor @ 0x18004e4a0 */

void linked_hashmap_dtor(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    puVar2 = *(undefined8 **)(lVar1 + 8);
    while (puVar2 != (undefined8 *)0x0) {
      puVar2 = (undefined8 *)*puVar2;
      FUN_18074b280();
    }
    _Mtx_destroy_in_situ();
    FUN_18074b280(lVar1);
  }
  *param_1 = 0;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  return;
}




/* unimplemented_e540 @ 0x18004e540 */

void unimplemented_e540(void)
{
  hashmap_clear_simple();
  return;
}




/* unimplemented_e560 @ 0x18004e560 */

void unimplemented_e560(void)
{
  vector_destruct_0x18();
  return;
}




/* unimplemented_e580 @ 0x18004e580 */

void unimplemented_e580(void)
{
  vector_release_pointers();
  return;
}




/* small_string_ctor @ 0x18004e5a0 */

undefined8 * small_string_ctor(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  return param_1;
}




/* unimplemented_e5e0 @ 0x18004e5e0 */

void unimplemented_e5e0(void)
{
  vector_destruct_0x18();
  return;
}




/* unimplemented_e600 @ 0x18004e600 */

void unimplemented_e600(void)
{
  hashmap_clear_simple();
  return;
}




/* set_application_path @ 0x18004e620 */

void set_application_path(longlong param_1)

{
  undefined1 *_Src;
  ulonglong _Size;
  undefined **local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  longlong local_68 [3];
  undefined4 local_50;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  undefined8 local_28;
  
  local_28 = 0xfffffffffffffffe;
  if (param_1 == 0) {
    DAT_180d8dcf0 = 0;
  }
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_50 = 3;
  FUN_180722ca0(&local_48,param_1);
  FUN_18074eed0(local_68,&local_48);
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 3;
  FUN_18074f630(&local_88,local_68);
  FUN_18074ff20(&local_88,&local_a8);
  if (0x1fff < local_98) {
    local_98 = 0x1fff;
  }
  _Src = &DAT_180a6d643;
  if (local_a0 != (undefined1 *)0x0) {
    _Src = local_a0;
  }
  _Size = (ulonglong)(int)local_98;
  memcpy(&DAT_180d8dcf0,_Src,_Size);
  if (_Size < 0x2000) {
    (&DAT_180d8dcf0)[_Size] = 0;
    local_a8 = rglVarString::vftable;
    if (local_a0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_a0 = (undefined1 *)0x0;
    local_90 = 0;
    local_a8 = rglString_base::vftable;
    array_delete_all_and_free(&local_88);
    if (local_68[0] != 0) {
      FUN_18074b280();
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  __report_rangecheckfailure();
}




/* release_member_buffer @ 0x18004e7b0 */

void release_member_buffer(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* unimplemented_e7e0 @ 0x18004e7e0 */

void unimplemented_e7e0(void)
{
  array_delete_all_and_free();
  return;
}




/* set_secondary_path_buffer @ 0x18004e800 */

void set_secondary_path_buffer(void *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong _Size;
  
  if (param_1 == (void *)0x0) {
    DAT_180d8fcf0 = 0;
    return;
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)((longlong)param_1 + lVar2) != '\0');
  uVar1 = (uint)lVar2;
  if (0x1fff < uVar1) {
    uVar1 = 0x1fff;
  }
  _Size = (ulonglong)(int)uVar1;
  memcpy(&DAT_180d8fcf0,param_1,_Size);
  if (_Size < 0x2000) {
    (&DAT_180d8fcf0)[_Size] = 0;
    return;
  }
                    /* WARNING: Subroutine does not return */
  __report_rangecheckfailure();
}




/* get_engine_state_name @ 0x18004e880 */

undefined1 *
get_engine_state_name(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)(param_1 + 8);
  *plVar3 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *plVar3 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined ***)(param_1 + 0x38) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined ***)(param_1 + 0x38) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined ***)(param_1 + 0x58) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined ***)(param_1 + 0x58) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  plVar1 = (longlong *)(param_1 + 0x80);
  *plVar1 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  plVar2 = (longlong *)(param_1 + 0xa0);
  *plVar2 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *param_1 = 0;
  (**(code **)(*plVar3 + 0x10))
            (plVar3,"uninitialized",rglString_base::vftable,param_4,0xfffffffffffffffe);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  param_1[0x7c] = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,"Native");
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  *(undefined4 *)(param_1 + 0xc0) = 0x461c4000;
  *(undefined4 *)(param_1 + 0xc4) = 0x461c4000;
  *(undefined2 *)(param_1 + 200) = 0x100;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  return param_1;
}




/* init_default_window @ 0x18004e9d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * init_default_window(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined4 *_Dst;
  void *pvVar6;
  undefined4 *puVar7;
  LARGE_INTEGER LVar8;
  undefined8 *puVar9;
  undefined4 *_Src;
  undefined4 *puVar10;
  longlong lVar11;
  LARGE_INTEGER local_res10 [3];
  undefined8 uVar12;
  
  uVar12 = 0xfffffffffffffffe;
  *(undefined1 *)((longlong)param_1 + 0x1c) = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[8] = 0;
  local_res10[0].QuadPart = (LONGLONG)(param_1 + 9);
  _Mtx_init_in_situ();
  *(undefined4 *)(param_1 + 0x17) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xbc) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0xc4) = 3;
  param_1[0x15] = 1;
  param_1[0x14] = &DAT_180cea000;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 3;
  param_1[0x28] = rglString_base::vftable;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  param_1[0x28] = rglVarString::vftable;
  param_1[0x2b] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0;
  plVar1 = param_1 + 0x2e;
  *plVar1 = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 3;
  param_1[0x36] = rglString_base::vftable;
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  param_1[0x36] = rglVarString::vftable;
  param_1[0x39] = 0;
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  plVar2 = param_1 + 0x3b;
  *plVar2 = (longlong)rglString_base::vftable;
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  param_1[0x3e] = 0;
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0;
  plVar3 = param_1 + 0x3f;
  *plVar3 = (longlong)rglString_base::vftable;
  param_1[0x40] = 0;
  *(undefined4 *)(param_1 + 0x41) = 0;
  *plVar3 = (longlong)rglConstString<32>::vftable;
  param_1[0x40] = param_1 + 0x42;
  *(undefined4 *)(param_1 + 0x41) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  plVar4 = param_1 + 0x46;
  *plVar4 = (longlong)rglString_base::vftable;
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *plVar4 = (longlong)rglVarString::vftable;
  param_1[0x49] = 0;
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)((longlong)param_1 + 700) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2c4) = 0;
  param_1[0x5b] = rglString_base::vftable;
  param_1[0x5c] = 0;
  *(undefined4 *)(param_1 + 0x5d) = 0;
  param_1[0x5b] = rglVarString::vftable;
  param_1[0x5e] = 0;
  param_1[0x5c] = 0;
  *(undefined4 *)(param_1 + 0x5d) = 0;
  param_1[0x5f] = rglString_base::vftable;
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x61) = 0;
  param_1[0x5f] = rglVarString::vftable;
  param_1[0x62] = 0;
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x61) = 0;
  param_1[0x65] = rglString_base::vftable;
  param_1[0x66] = 0;
  *(undefined4 *)(param_1 + 0x67) = 0;
  param_1[0x65] = rglVarString::vftable;
  param_1[0x68] = 0;
  param_1[0x66] = 0;
  *(undefined4 *)(param_1 + 0x67) = 0;
  puVar9 = param_1 + 0x69;
  param_1[0x6c] = 0;
  *(undefined4 *)(param_1 + 0x6e) = 3;
  *puVar9 = puVar9;
  param_1[0x6a] = puVar9;
  param_1[0x6b] = 0;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  param_1[0x6d] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  *(undefined4 *)(param_1 + 0x74) = 3;
  param_1[0x76] = rglString_base::vftable;
  param_1[0x77] = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  param_1[0x76] = rglVarString::vftable;
  param_1[0x79] = 0;
  param_1[0x77] = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  local_res10[0].QuadPart = (LONGLONG)(param_1 + 0x7a);
  *(undefined ***)local_res10[0] = rglString_base::vftable;
  param_1[0x7b] = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined ***)local_res10[0] = rglVarString::vftable;
  param_1[0x7d] = 0;
  param_1[0x7b] = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined4 *)((longlong)param_1 + 0x194) = 0x3f800000;
  *(undefined1 *)((longlong)param_1 + 0x1a9) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  (**(code **)(*plVar4 + 0x10))
            (plVar4,"Default Window",rglVarString::vftable,rglString_base::vftable,uVar12);
  *(undefined4 *)(param_1 + 0x4a) = 0;
  *(undefined4 *)((longlong)param_1 + 0x255) = 0x1000001;
  param_1[0x6f] = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x25) = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  *(undefined1 *)((longlong)param_1 + 0x254) = 0;
  LOCK();
  *(undefined1 *)(param_1 + 0x86) = 0;
  UNLOCK();
  (**(code **)(*plVar3 + 0x10))(plVar3,"127.0.0.1");
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x1010101;
  *(undefined2 *)((longlong)param_1 + 0x164) = 0x101;
  *(undefined1 *)((longlong)param_1 + 0x166) = 1;
  *(undefined4 *)((longlong)param_1 + 0x16c) = 0xffffffff;
  lVar11 = 8;
  do {
    puVar10 = (undefined4 *)param_1[0x2f];
    if (puVar10 < (undefined4 *)param_1[0x30]) {
      param_1[0x2f] = puVar10 + 1;
      *puVar10 = 0;
    }
    else {
      _Src = (undefined4 *)*plVar1;
      lVar5 = (longlong)puVar10 - (longlong)_Src >> 2;
      if (lVar5 == 0) {
        lVar5 = 1;
LAB_18004edc4:
        _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 4,*(undefined1 *)(param_1 + 0x31));
        puVar10 = (undefined4 *)param_1[0x2f];
        _Src = (undefined4 *)*plVar1;
      }
      else {
        lVar5 = lVar5 * 2;
        _Dst = (undefined4 *)0x0;
        if (lVar5 != 0) goto LAB_18004edc4;
      }
      puVar7 = _Dst;
      if (_Src != puVar10) {
        pvVar6 = memmove(_Dst,_Src,(longlong)puVar10 - (longlong)_Src);
        puVar7 = (undefined4 *)((longlong)pvVar6 + ((longlong)puVar10 - (longlong)_Src >> 2) * 4);
      }
      *puVar7 = 0;
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = (longlong)_Dst;
      param_1[0x2f] = puVar7 + 1;
      param_1[0x30] = _Dst + lVar5;
    }
    lVar11 = lVar11 + -1;
    if (lVar11 == 0) {
      *(undefined4 *)((longlong)param_1 + 0x24) = 0;
      *(undefined4 *)(param_1 + 5) = 0x1010001;
      *(undefined2 *)((longlong)param_1 + 0x2c) = 0x101;
      *(undefined4 *)(param_1 + 0x7e) = 0x3f800000;
      *(undefined1 *)(param_1 + 0x83) = 1;
      *(undefined4 *)(param_1 + 0x32) = 0;
      param_1[99] = 0;
      *(undefined8 *)((longlong)param_1 + 0x28c) = 0;
      *(undefined1 *)((longlong)param_1 + 0x294) = 0;
      *(undefined4 *)(param_1 + 0x4d) = 0;
      param_1[0x4e] = 0;
      LVar8 = DAT_180d9d9e0;
      if ((undefined8 *)DAT_180d9d9e0.QuadPart == (undefined8 *)0x0) {
        QueryPerformanceCounter(local_res10);
        LVar8 = local_res10[0];
      }
      param_1[0x4f] = (double)(LVar8.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
      *(undefined4 *)(param_1 + 0x51) = 0;
      *(undefined1 *)((longlong)param_1 + 0x2cc) = 0;
      *(undefined4 *)(param_1 + 0x5a) = 0;
      *(undefined8 *)((longlong)param_1 + 0x25c) = 0;
      *(undefined1 *)(param_1 + 0x35) = 0;
      *(undefined2 *)((longlong)param_1 + 0x264) = 0;
      param_1[0x88] = 0;
      param_1[100] = 0;
      lVar11 = crash_write_dump(DAT_180d9d9a8,0xc,4,3);
      *(undefined1 *)(lVar11 + 8) = 0;
      param_1[6] = lVar11;
      param_1[0x34] = 0;
      *(undefined1 *)(param_1 + 7) = 0;
      *(undefined4 *)((longlong)param_1 + 0x3c) = 0xffffffff;
      param_1[0x50] = 0;
      *(undefined4 *)(param_1 + 0x33) = 0xffffffff;
      puVar9 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      puVar9[5] = 0;
      *puVar9 = ftlObject::vftable;
      *puVar9 = rglReference_counted_object::vftable;
      *(undefined4 *)(puVar9 + 1) = 0;
      *puVar9 = ftdnNative_array::vftable;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      *(undefined4 *)(puVar9 + 5) = 3;
      param_1[0x85] = puVar9;
      return param_1;
    }
  } while( true );
}




/* refcounted_buffer_release @ 0x18004efd0 */

void refcounted_buffer_release(longlong param_1)

{
  hashtable_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* smart_ptr_destroy @ 0x18004f010 */

void smart_ptr_destroy(longlong *param_1)

{
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




/* helper_f040 @ 0x18004f040 */

void helper_f040(longlong param_1)
{
  hashtable_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




/* ftl_object_deallocate @ 0x18004f080 */

undefined8 * ftl_object_deallocate(undefined8 *param_1,ulonglong param_2)

{
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




/* ftl_object_destruct @ 0x18004f0f0 */

void ftl_object_destruct(undefined8 *param_1)

{
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




/* compute_lod_distance_table @ 0x18004f140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void compute_lod_distance_table(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar1 = DAT_180d91da8;
  iVar2 = *(int *)(DAT_180d91da8 + 0xe00) + -1;
  iVar3 = 0;
  if ((-1 < iVar2) && (iVar3 = iVar2, 3 < iVar2)) {
    iVar3 = 3;
  }
  fVar8 = (float)iVar3;
  fVar7 = fVar8 * _DAT_180b26f88 + _DAT_180b270ac;
  fVar5 = fVar8 * _DAT_180b27194 + _DAT_180b27208;
  fVar9 = fVar8 * _DAT_180b272a4 + _DAT_180b272f0;
  fVar4 = fVar8 * _DAT_180b2727c + _DAT_180b272b4;
  fVar6 = fVar8 * _DAT_180b27128 + _DAT_180b271b4;
  fVar8 = fVar7 + fVar6;
  *(float *)(param_1 + 0x3f4) = fVar6 * fVar6;
  fVar7 = fVar7 + fVar8;
  *(float *)(param_1 + 0x3f8) = fVar8 * fVar8;
  fVar8 = fVar5 + fVar7;
  *(float *)(param_1 + 0x3fc) = fVar7 * fVar7;
  fVar5 = fVar5 + fVar8;
  *(float *)(param_1 + 0x400) = fVar8 * fVar8;
  fVar4 = fVar4 + fVar5;
  *(float *)(param_1 + 0x404) = fVar5 * fVar5;
  fVar9 = fVar9 + fVar4;
  *(float *)(param_1 + 0x408) = fVar4 * fVar4;
  *(float *)(param_1 + 0x40c) = fVar9 * fVar9;
  *(undefined4 *)(param_1 + 0x410) = 0x7f7fffff;
  *(uint *)(param_1 + 0x414) = (uint)(*(int *)(lVar1 + 0xe00) == 0);
  return;
}




/* app_window_dtor @ 0x18004f270 */

void app_window_dtor(longlong *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined8 *)param_1[0x89];
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[0x14] = rglVarString::vftable;
    if (puVar1[0x15] != 0) {
      FUN_18074b280();
    }
    puVar1[0x15] = 0;
    *(undefined4 *)(puVar1 + 0x17) = 0;
    puVar1[0x14] = rglString_base::vftable;
    puVar1[0x10] = rglVarString::vftable;
    if (puVar1[0x11] != 0) {
      FUN_18074b280();
    }
    puVar1[0x11] = 0;
    *(undefined4 *)(puVar1 + 0x13) = 0;
    puVar1[0x10] = rglString_base::vftable;
    if (puVar1[0xc] != 0) {
      FUN_18074b280();
    }
    vector_destruct_args_0x58();
    vector_destruct_args_0x58();
    *puVar1 = rglVarString::vftable;
    if (puVar1[1] != 0) {
      FUN_18074b280();
    }
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 3) = 0;
    *puVar1 = rglString_base::vftable;
    FUN_18074b280(puVar1);
  }
  param_1[0x89] = 0;
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != (undefined8 *)0x0) {
    lVar2 = __RTCastToVoid(puVar1);
    *puVar1 = rglApp_window_winapi::vftable;
    thread_pool_unregister_thread(DAT_180d8dce8,puVar1[0x28]);
    puVar1[0x28] = 0;
    puVar1[0x29] = rglVarString::vftable;
    if (puVar1[0x2a] != 0) {
      FUN_18074b280();
    }
    puVar1[0x2a] = 0;
    *(undefined4 *)(puVar1 + 0x2c) = 0;
    puVar1[0x29] = rglString_base::vftable;
    FUN_180198c60();
    if (lVar2 != 0) {
      FUN_18074b280(lVar2);
    }
  }
  param_1[1] = 0;
  lVar2 = *param_1;
  if (lVar2 != 0) {
    engine_interface_destructor(lVar2);
    FUN_18074b280(lVar2);
  }
  *param_1 = 0;
  lVar2 = DAT_180d91da0;
  if (DAT_180d91da0 != 0) {
    hashmap_clear_plain();
    FUN_18074b280(lVar2);
  }
  DAT_180d91da0 = 0;
  engine_globals_destroy();
  DAT_180d91dd0 = 0;
  if (param_1[6] != 0) {
    FUN_18074b280();
  }
  param_1[6] = 0;
  param_1[0x7a] = (longlong)rglVarString::vftable;
  if (param_1[0x7b] != 0) {
    FUN_18074b280();
  }
  param_1[0x7b] = 0;
  *(undefined4 *)(param_1 + 0x7d) = 0;
  param_1[0x7a] = (longlong)rglString_base::vftable;
  param_1[0x76] = (longlong)rglVarString::vftable;
  if (param_1[0x77] != 0) {
    FUN_18074b280();
  }
  param_1[0x77] = 0;
  *(undefined4 *)(param_1 + 0x79) = 0;
  param_1[0x76] = (longlong)rglString_base::vftable;
  vector_release_pointers();
  tree_nodes_recursive_free(param_1 + 0x69,param_1[0x6b]);
  param_1[0x65] = (longlong)rglVarString::vftable;
  if (param_1[0x66] != 0) {
    FUN_18074b280();
  }
  param_1[0x66] = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  param_1[0x65] = (longlong)rglString_base::vftable;
  param_1[0x5f] = (longlong)rglVarString::vftable;
  if (param_1[0x60] != 0) {
    FUN_18074b280();
  }
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x62) = 0;
  param_1[0x5f] = (longlong)rglString_base::vftable;
  param_1[0x5b] = (longlong)rglVarString::vftable;
  if (param_1[0x5c] != 0) {
    FUN_18074b280();
  }
  param_1[0x5c] = 0;
  *(undefined4 *)(param_1 + 0x5e) = 0;
  param_1[0x5b] = (longlong)rglString_base::vftable;
  param_1[0x46] = (longlong)rglVarString::vftable;
  if (param_1[0x47] != 0) {
    FUN_18074b280();
  }
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x46] = (longlong)rglString_base::vftable;
  param_1[0x3f] = (longlong)rglString_base::vftable;
  param_1[0x3b] = (longlong)rglVarString::vftable;
  if (param_1[0x3c] != 0) {
    FUN_18074b280();
  }
  param_1[0x3c] = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0;
  param_1[0x3b] = (longlong)rglString_base::vftable;
  param_1[0x36] = (longlong)rglVarString::vftable;
  if (param_1[0x37] != 0) {
    FUN_18074b280();
  }
  param_1[0x37] = 0;
  *(undefined4 *)(param_1 + 0x39) = 0;
  param_1[0x36] = (longlong)rglString_base::vftable;
  if (param_1[0x2e] != 0) {
    FUN_18074b280();
  }
  param_1[0x28] = (longlong)rglVarString::vftable;
  if (param_1[0x29] != 0) {
    FUN_18074b280();
  }
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  param_1[0x28] = (longlong)rglString_base::vftable;
  if (param_1[0x20] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[0x1a] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x1a] + 0x38))();
  }
  hashtable_clear(param_1 + 0x13);
  if ((1 < (ulonglong)param_1[0x15]) && (param_1[0x14] != 0)) {
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  return;
}




/* parse_command_line_args @ 0x18004f6a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void parse_command_line_args(undefined8 param_1,longlong param_2)

{
  byte bVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  char *_Str1;
  longlong lVar13;
  longlong lVar14;
  char *pcVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  byte *pbVar20;
  undefined1 *puVar21;
  int iVar22;
  longlong lVar23;
  ulonglong uVar24;
  undefined8 *puVar25;
  uint uVar26;
  char *pcVar27;
  longlong lVar28;
  ulonglong uVar29;
  undefined8 uVar30;
  ulonglong uVar31;
  uint uVar32;
  char *_Str;
  bool bVar33;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStack_368 [32];
  undefined1 local_348;
  char local_338;
  char local_337;
  char local_336 [2];
  uint local_334;
  ulonglong local_330;
  undefined **local_328;
  char *local_320;
  uint local_318;
  undefined8 local_310;
  undefined **local_308;
  char *local_300;
  uint local_2f8;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined **local_2e8;
  undefined1 *local_2e0;
  uint local_2d8;
  ulonglong local_2d0;
  char *local_2c8;
  undefined **local_2c0;
  char *local_2b8;
  int local_2b0;
  ulonglong local_2a8;
  undefined **local_2a0;
  char *local_298;
  uint local_290;
  undefined4 local_288;
  undefined4 local_284;
  undefined **local_280;
  char *local_278;
  undefined4 local_270;
  ulonglong local_268;
  char *local_260;
  longlong local_258;
  undefined **local_250;
  void *local_248;
  uint local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined **local_230;
  longlong local_228;
  uint local_220;
  undefined4 local_218;
  undefined **local_210;
  longlong local_208;
  uint local_200;
  undefined4 local_1f8;
  undefined **local_1f0;
  longlong local_1e8;
  uint local_1e0;
  undefined4 local_1d8;
  undefined **local_1d0;
  longlong local_1c8;
  uint local_1c0;
  undefined4 local_1b8;
  undefined **local_1b0;
  char *local_1a8;
  int local_1a0;
  undefined4 local_198;
  undefined **local_190;
  char *local_188;
  int local_180;
  undefined4 local_178;
  undefined **local_170;
  longlong local_168;
  undefined4 local_158;
  undefined8 local_150;
  ulonglong local_148;
  undefined **local_140;
  longlong local_138;
  undefined4 local_128;
  undefined **local_120;
  longlong local_118;
  undefined4 local_108;
  undefined **local_100;
  longlong local_f8;
  undefined4 local_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  lVar17 = DAT_180d91cf0;
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_368;
  pcVar15 = (char *)0x0;
  local_334 = 0;
  local_258 = DAT_180d91cf0;
  local_338 = '\0';
  _Str = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Str = *(char **)(param_2 + 8);
  }
  lVar23 = -1;
  do {
    lVar13 = lVar23;
    lVar23 = lVar13 + 1;
  } while (_Str[lVar23] != '\0');
  uVar24 = lVar13 + 2;
  local_308 = rglVarString::vftable;
  local_2c8 = (char *)0x0;
  local_2f0 = 0;
  local_300 = (char *)0x0;
  local_2f8 = 0;
  local_2ec = 0;
  local_260 = _Str;
  local_148 = uVar24;
  (**(code **)(*(longlong *)(DAT_180d91cf0 + 0x328) + 0x10))
            ((longlong *)(DAT_180d91cf0 + 0x328),_Str);
  local_330 = 0;
  _Str1 = pcVar15;
  pcVar27 = pcVar15;
  if (uVar24 != 0) {
    do {
      bVar1 = _Str[local_330];
      uVar11 = (uint)pcVar27;
      if ((bVar1 & 0xdf) == 0) {
        lVar23 = lVar17 + 0x348;
        lVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(lVar17 + 0x370));
        FUN_180722e70(lVar13 + 0x20,&local_308);
        lVar14 = string_map_find_node(lVar23,&local_337,lVar13 + 0x20);
        if (local_337 == '\0') {
          varstring_node_free(extraout_XMM0_Da,lVar13);
        }
        else {
          if (lVar14 == lVar23) {
LAB_18004f8af:
            uVar30 = 0;
          }
          else {
            if (*(int *)(lVar14 + 0x30) != 0) {
              if (*(int *)(lVar13 + 0x30) != 0) {
                pbVar20 = *(byte **)(lVar14 + 0x28);
                lVar28 = *(longlong *)(lVar13 + 0x28) - (longlong)pbVar20;
                do {
                  bVar1 = *pbVar20;
                  uVar8 = (uint)pbVar20[lVar28];
                  if (bVar1 != uVar8) break;
                  pbVar20 = pbVar20 + 1;
                } while (uVar8 != 0);
                if ((int)(bVar1 - uVar8) < 1) goto LAB_18004f8a7;
              }
              goto LAB_18004f8af;
            }
LAB_18004f8a7:
            uVar30 = 1;
          }
          FUN_1807727b0(lVar13,lVar14,lVar23,uVar30);
          *(longlong *)(lVar17 + 0x368) = *(longlong *)(lVar17 + 0x368) + 1;
        }
        if (uVar11 == 8) {
          iVar9 = strcmp(_Str1,"/runTest");
          bVar33 = iVar9 == 0;
        }
        else {
          bVar33 = false;
        }
        if (bVar33) {
          DAT_180d8dce0 = 1;
          DAT_180d8dcd3 = 0;
          *(undefined1 *)(DAT_180d91cf0 + 600) = 0;
          pcVar27 = (char *)0x0;
          local_2c0 = rglVarString::vftable;
          local_2a8 = 0;
          local_2b8 = (char *)0x0;
          local_2b0 = 0;
          pcVar15 = pcVar27;
          if (_Str != (char *)0x0) {
            pcVar27 = (char *)0xffffffffffffffff;
            do {
              pcVar15 = pcVar27;
              pcVar27 = pcVar15 + 1;
            } while (_Str[(longlong)pcVar27] != '\0');
            if ((int)pcVar27 == 0) {
              pcVar27 = (char *)0x0;
              local_2b0 = 0;
              pcVar15 = (char *)0x0;
            }
            else {
              uVar8 = (int)pcVar15 + 2;
              uVar11 = uVar8;
              if ((int)uVar8 < 0x10) {
                uVar11 = 0x10;
              }
              pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
              *pcVar15 = '\0';
              local_2b8 = pcVar15;
              uVar10 = FUN_18074b310(pcVar15);
              local_2a8 = CONCAT44(local_2a8._4_4_,uVar10);
              memcpy(pcVar15,_Str,(ulonglong)uVar8);
              local_2b0 = (int)pcVar27;
            }
          }
          if ((int)pcVar27 != 0) {
            uVar24 = (ulonglong)pcVar27 & 0xffffffff;
            pcVar27 = pcVar15;
            do {
              if ((byte)(*pcVar27 + 0xbfU) < 0x1a) {
                *pcVar27 = *pcVar27 + ' ';
              }
              pcVar27 = pcVar27 + 1;
              uVar24 = uVar24 - 1;
            } while (uVar24 != 0);
          }
          plVar2 = *(longlong **)(DAT_180d9d998 + 0x18);
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x38))(plVar2,1);
          }
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," verylowspec");
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," lowspec");
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," mediumspec");
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," highspec");
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," veryhighspec");
          pcVar27 = "";
          if (pcVar15 != (char *)0x0) {
            pcVar27 = pcVar15;
          }
          strstr(pcVar27," xboxonexspec");
          DAT_180d8dcc2 = 1;
          DAT_180d9a12b = 1;
          pcVar27 = strstr(_Str,"OpenSceneOnStartup");
          if (pcVar27 == (char *)0x0) {
            pcVar27 = strstr(_Str,"CampaignScenesTest");
            if ((((pcVar27 == (char *)0x0) &&
                 (pcVar27 = strstr(_Str,"MultiplayerScenesTest"), pcVar27 == (char *)0x0)) &&
                (pcVar27 = strstr(_Str,"ConversationTest"), pcVar27 == (char *)0x0)) &&
               ((((pcVar27 = strstr(_Str,"CampaignGameplayTest"), pcVar27 == (char *)0x0 &&
                  (pcVar27 = strstr(_Str,"CampaignStatVisualizer"), pcVar27 == (char *)0x0)) &&
                 ((pcVar27 = strstr(_Str,"MissionTest"), pcVar27 == (char *)0x0 &&
                  ((pcVar27 = strstr(_Str,"UILeakTest"), pcVar27 == (char *)0x0 &&
                   (pcVar27 = strstr(_Str,"SiegeMissionTest"), pcVar27 == (char *)0x0)))))) &&
                (pcVar27 = strstr(_Str,"SiegeDataTest"), pcVar27 == (char *)0x0)))) {
              *(undefined2 *)(lVar17 + 0x24) = 0x101;
              *(undefined1 *)(lVar17 + 0x28) = 1;
            }
            else {
              DAT_180d8dcd1 = 1;
            }
            pcVar27 = strstr(_Str,"GenerateTerrainShaderHeaders");
            if (((pcVar27 != (char *)0x0) ||
                (pcVar27 = strstr(_Str,"CompileTerrainShaders"), pcVar27 != (char *)0x0)) ||
               (pcVar27 = strstr(_Str,"CrfPackRun"), pcVar27 != (char *)0x0)) {
              *(undefined2 *)(lVar17 + 0x2a) = 0;
              goto LAB_18004fbdd;
            }
          }
          else {
LAB_18004fbdd:
            *(undefined2 *)(lVar17 + 0x24) = 0;
          }
          local_2c0 = rglVarString::vftable;
          if (pcVar15 != (char *)0x0) {
            FUN_18074b280(pcVar15);
          }
          local_2b8 = (char *)0x0;
          local_2a8 = local_2a8 & 0xffffffff00000000;
          local_2c0 = rglString_base::vftable;
        }
        else if (uVar11 == 0xb) {
          iVar9 = strcmp(_Str1,"/nativeTest");
          if (iVar9 != 0) goto LAB_18004fdb7;
          DAT_180d8dce0 = 1;
          DAT_180d8dcd3 = 0;
          DAT_180d8dcc2 = 1;
          pcVar15 = strstr(_Str,"editor_test");
          if (pcVar15 == (char *)0x0) goto LAB_18004fc66;
          pcVar15 = 
          "Application argument editor_test is specified but edit mode is disabled in this build.";
LAB_18004fc57:
          log_message_default(DAT_180d91db0,pcVar15);
        }
        else {
          if (uVar11 == 0xc) {
            iVar9 = strcmp(_Str1,"/consoleHost");
            bVar33 = iVar9 == 0;
          }
          else {
LAB_18004fdb7:
            bVar33 = false;
          }
          if (bVar33) {
            FUN_180722ca0(&local_230,_Str);
            uVar11 = FUN_180724f20(&local_230,"/consoleHost");
            uVar24 = (ulonglong)(int)uVar11;
            if (uVar11 < local_220) {
              pcVar15 = (char *)(local_228 + uVar24);
              do {
                iVar9 = (int)uVar24;
                if (*pcVar15 == ' ') goto LAB_18004fe06;
                uVar24 = (ulonglong)(iVar9 + 1U);
                pcVar15 = pcVar15 + 1;
              } while (iVar9 + 1U < local_220);
            }
            iVar9 = -1;
LAB_18004fe06:
            uVar11 = iVar9 + 1;
            uVar24 = (ulonglong)(int)uVar11;
            if (uVar11 < local_220) {
              pcVar15 = (char *)(local_228 + uVar24);
              do {
                if (*pcVar15 == ' ') break;
                uVar8 = (int)uVar24 + 1;
                uVar24 = (ulonglong)uVar8;
                pcVar15 = pcVar15 + 1;
              } while (uVar8 < local_220);
            }
            if (iVar9 != -1) {
              FUN_1807250f0(&local_230,&local_1b0,uVar11);
              iVar9 = local_1a0;
              iVar22 = 0;
              pcVar15 = strchr(local_1a8,0x2e);
              if (pcVar15 != (char *)0x0) {
                do {
                  iVar22 = iVar22 + 1;
                  pcVar15 = strchr(pcVar15 + 1,0x2e);
                } while (pcVar15 != (char *)0x0);
                if ((iVar22 == 3) && (iVar9 - 7U < 9)) {
                  pcVar15 = "";
                  if (local_1a8 != (char *)0x0) {
                    pcVar15 = local_1a8;
                  }
                  (**(code **)(*(longlong *)(lVar17 + 0x1f8) + 0x10))
                            ((longlong *)(lVar17 + 0x1f8),pcVar15);
                }
              }
              local_1b0 = rglVarString::vftable;
              if (local_1a8 != (char *)0x0) {
                FUN_18074b280();
              }
              local_1a8 = (char *)0x0;
              local_198 = 0;
              local_1b0 = rglString_base::vftable;
            }
            local_230 = rglVarString::vftable;
            if (local_228 != 0) {
              FUN_18074b280();
            }
            local_228 = 0;
            local_218 = 0;
            local_230 = rglString_base::vftable;
          }
          else {
            if (uVar11 == 0x11) {
              iVar9 = strcmp(_Str1,"/CustomServerHost");
              bVar33 = iVar9 == 0;
            }
            else {
              bVar33 = false;
            }
            if (bVar33) {
              FUN_180722ca0(&local_210,_Str);
              uVar11 = FUN_180724f20(&local_210,"/CustomServerHost");
              uVar24 = (ulonglong)(int)uVar11;
              if (uVar11 < local_200) {
                pcVar15 = (char *)(local_208 + uVar24);
                do {
                  iVar9 = (int)uVar24;
                  if (*pcVar15 == ' ') goto LAB_18004ff99;
                  uVar24 = (ulonglong)(iVar9 + 1U);
                  pcVar15 = pcVar15 + 1;
                } while (iVar9 + 1U < local_200);
              }
              iVar9 = -1;
LAB_18004ff99:
              uVar11 = iVar9 + 1;
              uVar24 = (ulonglong)(int)uVar11;
              if (uVar11 < local_200) {
                pcVar15 = (char *)(local_208 + uVar24);
                do {
                  if (*pcVar15 == ' ') break;
                  uVar8 = (int)uVar24 + 1;
                  uVar24 = (ulonglong)uVar8;
                  pcVar15 = pcVar15 + 1;
                } while (uVar8 < local_200);
              }
              if (iVar9 != -1) {
                FUN_1807250f0(&local_210,&local_190,uVar11);
                iVar9 = local_180;
                iVar22 = 0;
                pcVar15 = strchr(local_188,0x2e);
                if (pcVar15 != (char *)0x0) {
                  do {
                    iVar22 = iVar22 + 1;
                    pcVar15 = strchr(pcVar15 + 1,0x2e);
                  } while (pcVar15 != (char *)0x0);
                  if ((iVar22 == 3) && (iVar9 - 7U < 9)) {
                    pcVar15 = "";
                    if (local_188 != (char *)0x0) {
                      pcVar15 = local_188;
                    }
                    (**(code **)(PTR_vftable_180cffe50 + 0x10))(&PTR_vftable_180cffe50,pcVar15);
                  }
                }
                local_190 = rglVarString::vftable;
                if (local_188 != (char *)0x0) {
                  FUN_18074b280();
                }
                local_188 = (char *)0x0;
                local_178 = 0;
                local_190 = rglString_base::vftable;
              }
              local_210 = rglVarString::vftable;
              if (local_208 != 0) {
                FUN_18074b280();
              }
              local_208 = 0;
              local_1f8 = 0;
              local_210 = rglString_base::vftable;
            }
            else {
              if (uVar11 == 0xe) {
                iVar9 = strcmp(_Str1,"/LogOutputPath");
                bVar33 = iVar9 == 0;
              }
              else {
                bVar33 = false;
              }
              if (bVar33) {
                FUN_180722ca0(&local_1f0,_Str);
                uVar11 = FUN_180724f20(&local_1f0,"/LogOutputPath");
                uVar24 = (ulonglong)(int)uVar11;
                if (uVar11 < local_1e0) {
                  pcVar15 = (char *)(local_1e8 + uVar24);
                  do {
                    iVar9 = (int)uVar24;
                    if (*pcVar15 == ' ') goto LAB_180050135;
                    uVar24 = (ulonglong)(iVar9 + 1U);
                    pcVar15 = pcVar15 + 1;
                  } while (iVar9 + 1U < local_1e0);
                }
                iVar9 = -1;
LAB_180050135:
                uVar11 = iVar9 + 1;
                uVar24 = (ulonglong)(int)uVar11;
                if (uVar11 < local_1e0) {
                  pcVar15 = (char *)(local_1e8 + uVar24);
                  do {
                    if (*pcVar15 == ' ') break;
                    uVar8 = (int)uVar24 + 1;
                    uVar24 = (ulonglong)uVar8;
                    pcVar15 = pcVar15 + 1;
                  } while (uVar8 < local_1e0);
                }
                if (iVar9 != -1) {
                  FUN_1807250f0(&local_1f0,&local_2a0,uVar11);
                  FUN_1807252b0(&local_2a0);
                  if (local_290 != 0) {
                    iVar9 = 0;
                    lVar23 = (longlong)(int)(local_290 - 1);
                    if (0 < (int)(local_290 - 1)) {
                      do {
                        if (local_298[lVar23] != '\"') break;
                        iVar9 = iVar9 + 1;
                        lVar23 = lVar23 + -1;
                      } while (0 < lVar23);
                    }
                    local_290 = local_290 - iVar9;
                    local_298[local_290] = '\0';
                  }
                  FUN_1807279a0(&local_2a0,1);
                  pcVar15 = "";
                  if (local_298 != (char *)0x0) {
                    pcVar15 = local_298;
                  }
                  lVar23 = -1;
                  do {
                    lVar23 = lVar23 + 1;
                  } while (pcVar15[lVar23] != '\0');
                  if ((int)lVar23 < 0x400) {
                    _DAT_180cffef0 = (int)lVar23;
                    strcpy_s(DAT_180cffee8,0x400,pcVar15);
                  }
                  else {
                    FUN_180722320("Could not set fixed-size(%d) string to: %s",0x400);
                    _DAT_180cffef0 = 0;
                    *DAT_180cffee8 = '\0';
                  }
                  uVar11 = local_290;
                  uVar24 = (ulonglong)local_290;
                  if (local_298 != (char *)0x0) {
                    FUN_180722b50(lVar17 + 0x1d8,uVar24);
                  }
                  if (uVar11 != 0) {
                    memcpy(*(void **)(lVar17 + 0x1e0),local_298,uVar24);
                  }
                  *(uint *)(lVar17 + 0x1e8) = uVar11;
                  if (*(longlong *)(lVar17 + 0x1e0) != 0) {
                    *(undefined1 *)(uVar24 + *(longlong *)(lVar17 + 0x1e0)) = 0;
                  }
                  *(undefined4 *)(lVar17 + 500) = local_284;
                  local_2a0 = rglVarString::vftable;
                  if (local_298 != (char *)0x0) {
                    FUN_18074b280();
                  }
                  local_298 = (char *)0x0;
                  local_288 = 0;
                  local_2a0 = rglString_base::vftable;
                }
                local_1f0 = rglVarString::vftable;
                if (local_1e8 != 0) {
                  FUN_18074b280();
                }
                local_1e8 = 0;
                local_1d8 = 0;
                local_1f0 = rglString_base::vftable;
              }
              else {
                if (uVar11 == 0x16) {
                  iVar9 = strcmp(_Str1,"/DisableErrorReporting");
                  if (iVar9 == 0) {
                    DAT_180d8dcc3 = 1;
                    DAT_180d8dcc4 = 1;
                    goto LAB_18004fc66;
                  }
LAB_180050339:
                  bVar33 = false;
                }
                else {
                  if (uVar11 != 0x12) goto LAB_180050339;
                  iVar9 = strcmp(_Str1,"/local_output_path");
                  bVar33 = iVar9 == 0;
                }
                if (bVar33) {
                  FUN_180722ca0(&local_1d0,_Str);
                  uVar11 = FUN_180724f20(&local_1d0,"/local_output_path");
                  uVar24 = (ulonglong)(int)uVar11;
                  if (uVar11 < local_1c0) {
                    pcVar15 = (char *)(local_1c8 + uVar24);
                    do {
                      iVar9 = (int)uVar24;
                      if (*pcVar15 == ' ') goto LAB_180050394;
                      uVar24 = (ulonglong)(iVar9 + 1U);
                      pcVar15 = pcVar15 + 1;
                    } while (iVar9 + 1U < local_1c0);
                  }
                  iVar9 = -1;
LAB_180050394:
                  uVar11 = iVar9 + 1;
                  uVar24 = (ulonglong)(int)uVar11;
                  if (uVar11 < local_1c0) {
                    pcVar15 = (char *)(local_1c8 + uVar24);
                    do {
                      if (*pcVar15 == ' ') break;
                      uVar8 = (int)uVar24 + 1;
                      uVar24 = (ulonglong)uVar8;
                      pcVar15 = pcVar15 + 1;
                    } while (uVar8 < local_1c0);
                  }
                  if (iVar9 != -1) {
                    FUN_1807250f0(&local_1d0,&local_250,uVar11);
                    FUN_1807279a0(&local_250,1);
                    uVar11 = local_240;
                    uVar24 = (ulonglong)local_240;
                    if (local_248 != (void *)0x0) {
                      FUN_180722b50(lVar17 + 0x1d8,uVar24);
                    }
                    if (uVar11 != 0) {
                      memcpy(*(void **)(lVar17 + 0x1e0),local_248,uVar24);
                    }
                    *(uint *)(lVar17 + 0x1e8) = uVar11;
                    if (*(longlong *)(lVar17 + 0x1e0) != 0) {
                      *(undefined1 *)(uVar24 + *(longlong *)(lVar17 + 0x1e0)) = 0;
                    }
                    *(undefined4 *)(lVar17 + 500) = local_234;
                    *(undefined1 *)(lVar17 + 0x1d0) = 1;
                    local_250 = rglVarString::vftable;
                    if (local_248 != (void *)0x0) {
                      FUN_18074b280();
                    }
                    local_248 = (void *)0x0;
                    local_238 = 0;
                    local_250 = rglString_base::vftable;
                  }
                  local_1d0 = rglVarString::vftable;
                  if (local_1c8 != 0) {
                    FUN_18074b280();
                  }
                  local_1c8 = 0;
                  local_1b8 = 0;
                  local_1d0 = rglString_base::vftable;
                }
                else {
                  if (uVar11 == 0x17) {
                    iVar9 = strcmp(_Str1,"/suppress_message_boxes");
                    if (iVar9 == 0) {
                      DAT_180d8dcc2 = 1;
                      goto LAB_18004fc66;
                    }
LAB_1800504f1:
                    bVar33 = false;
                  }
                  else {
                    if (uVar11 != 0xb) goto LAB_1800504f1;
                    iVar9 = strcmp(_Str1,"/open_scene");
                    bVar33 = iVar9 == 0;
                  }
                  if (bVar33) {
                    FUN_180722ca0(&local_170,_Str);
                    FUN_180723dd0(&local_170);
                    FUN_180723e70(&local_170);
                    fixed_size_string_set_error(&PTR_vftable_180cffa00,&local_170);
                    DAT_180d8dcc2 = 1;
                    local_170 = rglVarString::vftable;
                    if (local_168 != 0) {
                      FUN_18074b280();
                    }
                    local_168 = 0;
                    local_158 = 0;
                    local_170 = rglString_base::vftable;
                  }
                  else {
                    pcVar15 = "";
                    if (_Str1 != (char *)0x0) {
                      pcVar15 = _Str1;
                    }
                    pcVar15 = strstr(pcVar15,"/forced_config");
                    if (pcVar15 == (char *)0x0) {
                      if (uVar11 == 0xf) {
                        iVar9 = strcmp(_Str1,"/use_custom_log");
                        if (iVar9 == 0) {
                          local_338 = '\x01';
                          *(undefined1 *)(DAT_180d95e28 + 0x22) = 1;
                          goto LAB_18004fc66;
                        }
LAB_1800509af:
                        bVar33 = false;
                      }
                      else {
                        if (uVar11 == 0xc) {
                          iVar9 = strcmp(_Str1,"/editor_only");
                          if (iVar9 == 0) {
                            pcVar15 = 
                            "Application argument /editor_only is specified but edit mode is disabled in this build."
                            ;
                            goto LAB_18004fc57;
                          }
                          goto LAB_1800509af;
                        }
                        if (uVar11 == 0x1a) {
                          iVar9 = strcmp(_Str1,"/profile_performance_scene");
                          if (iVar9 == 0) {
                            *(undefined1 *)(DAT_180d95e28 + 0x21) = 1;
                            goto LAB_18004fc66;
                          }
                          goto LAB_1800509af;
                        }
                        if (uVar11 == 0x10) {
                          iVar9 = strcmp(_Str1,"/dont_save_cache");
                          if (iVar9 == 0) {
                            DAT_180cfa3c1 = 0;
                            goto LAB_18004fc66;
                          }
                          goto LAB_1800509af;
                        }
                        if (uVar11 == 0x18) {
                          iVar9 = strcmp(_Str1,"/enable_full_memory_dump");
                          if (iVar9 == 0) {
                            DAT_180d9a12b = 1;
                            goto LAB_18004fc66;
                          }
                          goto LAB_1800509af;
                        }
                        if (uVar11 != 0x14) goto LAB_1800509af;
                        iVar9 = strcmp(_Str1,"/use_custom_game_dll");
                        bVar33 = iVar9 == 0;
                      }
                      lVar17 = DAT_180d95e28;
                      if (bVar33) {
                        FUN_180722ca0(&local_328,_Str);
                        FUN_180723dd0(&local_328);
                        uVar11 = 0;
                        pcVar15 = local_320;
                        if (local_318 != 0) {
                          do {
                            if (*pcVar15 == '/') goto LAB_180050a06;
                            uVar11 = uVar11 + 1;
                            pcVar15 = pcVar15 + 1;
                          } while (uVar11 < local_318);
                        }
                        uVar11 = 0xffffffff;
LAB_180050a06:
                        if (uVar11 != 0xffffffff) {
                          lVar17 = FUN_1807250f0(&local_328,&local_c0,0);
                          if (local_320 != (char *)0x0) {
                            FUN_18074b280();
                          }
                          local_318 = *(uint *)(lVar17 + 0x10);
                          local_320 = *(char **)(lVar17 + 8);
                          local_310 = *(ulonglong *)(lVar17 + 0x18);
                          *(undefined4 *)(lVar17 + 0x10) = 0;
                          *(undefined8 *)(lVar17 + 8) = 0;
                          *(undefined8 *)(lVar17 + 0x18) = 0;
                          local_c0 = rglVarString::vftable;
                          if (local_b8 != 0) {
                            FUN_18074b280();
                          }
                          local_b8 = 0;
                          local_a8 = 0;
                          local_c0 = rglString_base::vftable;
                        }
                        FUN_180723e70(&local_328);
                        uVar11 = local_318;
                        lVar17 = DAT_180d95e28;
                        *(undefined1 *)(DAT_180d95e28 + 0x48) = 1;
                        uVar24 = (ulonglong)local_318;
                        if (local_320 != (char *)0x0) {
                          FUN_180722b50(lVar17 + 0x50,uVar24);
                        }
                        if (uVar11 != 0) {
                          memcpy(*(void **)(lVar17 + 0x58),local_320,uVar24);
                        }
                        *(uint *)(lVar17 + 0x60) = uVar11;
                        if (*(longlong *)(lVar17 + 0x58) != 0) {
                          *(undefined1 *)(uVar24 + *(longlong *)(lVar17 + 0x58)) = 0;
                        }
                        *(undefined4 *)(lVar17 + 0x6c) = local_310._4_4_;
                        local_328 = rglVarString::vftable;
                        if (local_320 != (char *)0x0) {
                          FUN_18074b280();
                        }
                        local_320 = (char *)0x0;
                        local_310 = local_310 & 0xffffffff00000000;
                        local_328 = rglString_base::vftable;
                      }
                      else if (local_338 == '\0') {
                        uVar30 = FUN_180724280();
                        puVar21 = (undefined1 *)0x0;
                        local_2e8 = rglVarString::vftable;
                        local_2d0 = 0;
                        local_2e0 = (undefined1 *)0x0;
                        local_2d8 = 0;
                        uVar8 = local_334 | 1;
                        puVar19 = puVar21;
                        puVar18 = puVar21;
                        local_334 = uVar8;
                        local_150 = uVar30;
                        if (uVar11 != 0) {
                          iVar9 = uVar11 + 1;
                          if (iVar9 < 0x10) {
                            iVar9 = 0x10;
                          }
                          puVar18 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
                          *puVar18 = 0;
                          local_2e0 = puVar18;
                          puVar19 = (undefined1 *)FUN_18074b310(puVar18);
                          local_2d0 = CONCAT44(local_2d0._4_4_,(int)puVar19);
                        }
                        lVar17 = 1;
                        uVar32 = 1;
                        if (1 < (int)uVar11) {
                          uVar24 = 0;
                          do {
                            uVar30 = local_150;
                            uVar8 = local_334;
                            if (uVar11 <= uVar32) break;
                            cVar7 = local_300[lVar17];
                            iVar9 = (int)uVar24;
                            uVar26 = iVar9 + 1;
                            uVar24 = (ulonglong)uVar26;
                            if (uVar26 != 0) {
                              uVar8 = iVar9 + 2;
                              if (puVar18 == (undefined1 *)0x0) {
                                if ((int)uVar8 < 0x10) {
                                  uVar8 = 0x10;
                                }
                                puVar18 = (undefined1 *)
                                          crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
                                *puVar18 = 0;
                              }
                              else {
                                if (uVar8 <= (uint)puVar19) goto LAB_180050cbd;
                                local_348 = 0x13;
                                puVar18 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar18,uVar8);
                              }
                              local_2e0 = puVar18;
                              uVar8 = FUN_18074b310(puVar18);
                              local_2d0 = CONCAT44(local_2d0._4_4_,uVar8);
                              puVar19 = (undefined1 *)(ulonglong)uVar8;
                            }
LAB_180050cbd:
                            puVar21[(longlong)puVar18] = cVar7;
                            puVar18[uVar24] = 0;
                            puVar21 = (undefined1 *)(ulonglong)uVar26;
                            uVar32 = uVar32 + 1;
                            lVar17 = lVar17 + 1;
                            uVar30 = local_150;
                            uVar8 = local_334;
                            local_2d8 = uVar26;
                          } while (lVar17 < (int)uVar11);
                        }
                        config_string_set(puVar19,&local_2e8,uVar30);
                        local_334 = uVar8 & 0xfffffffe;
                        local_2e8 = rglVarString::vftable;
                        if (puVar18 != (undefined1 *)0x0) {
                          FUN_18074b280(puVar18);
                        }
                        local_2e0 = (undefined1 *)0x0;
                        local_2d0 = local_2d0 & 0xffffffff00000000;
                        local_2e8 = rglString_base::vftable;
                        _Str1 = local_300;
                        _Str = local_260;
                      }
                      else {
                        local_338 = '\0';
                        if (_Str1 != (char *)0x0) {
                          FUN_180722b50(DAT_180d95e28 + 0x28,pcVar27);
                        }
                        if (uVar11 != 0) {
                          memcpy(*(void **)(lVar17 + 0x30),_Str1,(size_t)pcVar27);
                        }
                        *(uint *)(lVar17 + 0x38) = uVar11;
                        if (*(longlong *)(lVar17 + 0x30) != 0) {
                          pcVar27[*(longlong *)(lVar17 + 0x30)] = '\0';
                        }
                        *(undefined4 *)(lVar17 + 0x44) = 0;
                      }
                    }
                    else {
                      uVar31 = 0;
                      local_280 = rglVarString::vftable;
                      local_268 = 0;
                      local_278 = (char *)0x0;
                      local_270 = 0;
                      pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
                      *pcVar15 = '\0';
                      local_278 = pcVar15;
                      uVar12 = FUN_18074b310(pcVar15);
                      uVar4 = s__forced_config__180adf0f8._12_4_;
                      uVar3 = s__forced_config__180adf0f8._8_4_;
                      uVar10 = s__forced_config__180adf0f8._4_4_;
                      local_268 = CONCAT44(local_268._4_4_,uVar12);
                      *(undefined4 *)pcVar15 = s__forced_config__180adf0f8._0_4_;
                      *(undefined4 *)(pcVar15 + 4) = uVar10;
                      *(undefined4 *)(pcVar15 + 8) = uVar3;
                      *(undefined4 *)(pcVar15 + 0xc) = uVar4;
                      local_270 = 0xf;
                      uVar24 = uVar31;
                      uVar16 = uVar31;
                      if (0 < (int)(uVar11 - 0xe)) {
                        do {
                          iVar9 = (int)uVar16;
                          uVar16 = uVar31;
                          uVar29 = uVar31;
                          do {
                            uVar8 = (uint)uVar29;
                            if (_Str1[uVar16 + uVar24] != pcVar15[uVar29]) break;
                            uVar8 = uVar8 + 1;
                            uVar29 = (ulonglong)uVar8;
                            uVar16 = uVar16 + 1;
                          } while ((longlong)uVar16 < 0xf);
                          if (uVar8 == 0xf) goto LAB_180050665;
                          uVar16 = (ulonglong)(iVar9 + 1);
                          uVar24 = uVar24 + 1;
                        } while ((longlong)uVar24 < (longlong)(int)(uVar11 - 0xe));
                      }
                      iVar9 = -1;
LAB_180050665:
                      FUN_1807250f0(&local_308,&local_120,iVar9 + 0xf);
                      local_e0 = (undefined8 *)0x0;
                      puStack_d8 = (undefined8 *)0x0;
                      local_d0 = 0;
                      local_c8 = 3;
                      if (local_118 != 0) {
                        string_split_by_delimiters(&local_120,&local_e0,&DAT_180adf108);
                      }
                      puVar5 = local_e0;
                      FUN_180722e70(&local_140,local_e0);
                      FUN_180722e70(&local_100,puVar5 + 4);
                      puVar6 = puStack_d8;
                      if (((longlong)puStack_d8 - (longlong)puVar5 & 0xffffffffffffffe0U) == 0x40) {
                        option_parse_string_value(DAT_180d91da8,&local_140,&local_100);
                        lVar17 = DAT_180d91da8;
                        lVar14 = DAT_180d91da8 + 0x90;
                        lVar23 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,
                                               *(undefined1 *)(DAT_180d91da8 + 0xb8));
                        FUN_180722d50(lVar23 + 0x20,&local_140);
                        lVar13 = string_map_find_node(lVar14,local_336,lVar23 + 0x20);
                        if (local_336[0] == '\0') {
                          varstring_node_free(extraout_XMM0_Da_00,lVar23);
                        }
                        else {
                          if (lVar13 == lVar14) {
LAB_1800507af:
                            uVar30 = 0;
                          }
                          else {
                            if (*(int *)(lVar13 + 0x30) != 0) {
                              if (*(int *)(lVar23 + 0x30) != 0) {
                                pbVar20 = *(byte **)(lVar13 + 0x28);
                                lVar28 = *(longlong *)(lVar23 + 0x28) - (longlong)pbVar20;
                                do {
                                  bVar1 = *pbVar20;
                                  uVar11 = (uint)pbVar20[lVar28];
                                  if (bVar1 != uVar11) break;
                                  pbVar20 = pbVar20 + 1;
                                } while (uVar11 != 0);
                                if ((int)(bVar1 - uVar11) < 1) goto LAB_1800507a7;
                              }
                              goto LAB_1800507af;
                            }
LAB_1800507a7:
                            uVar30 = 1;
                          }
                          FUN_1807727b0(lVar23,lVar13,lVar14,uVar30);
                          *(longlong *)(lVar17 + 0xb0) = *(longlong *)(lVar17 + 0xb0) + 1;
                        }
                      }
                      local_100 = rglVarString::vftable;
                      if (local_f8 != 0) {
                        FUN_18074b280();
                      }
                      local_f8 = 0;
                      local_e8 = 0;
                      local_100 = rglString_base::vftable;
                      local_140 = rglVarString::vftable;
                      if (local_138 != 0) {
                        FUN_18074b280();
                      }
                      local_138 = 0;
                      local_128 = 0;
                      local_140 = rglString_base::vftable;
                      for (puVar25 = puVar5; puVar25 != puVar6; puVar25 = puVar25 + 4) {
                        (**(code **)*puVar25)(puVar25,0);
                      }
                      if (puVar5 != (undefined8 *)0x0) {
                        FUN_18074b280(puVar5);
                      }
                      local_120 = rglVarString::vftable;
                      if (local_118 != 0) {
                        FUN_18074b280();
                      }
                      local_118 = 0;
                      local_108 = 0;
                      local_120 = rglString_base::vftable;
                      local_280 = rglVarString::vftable;
                      FUN_18074b280(pcVar15);
                      local_278 = (char *)0x0;
                      local_268 = local_268 & 0xffffffff00000000;
                      local_280 = rglString_base::vftable;
                      _Str = local_260;
                    }
                  }
                }
              }
            }
          }
        }
LAB_18004fc66:
        pcVar27 = (char *)0x0;
        local_2f8 = 0;
        lVar17 = local_258;
        if (_Str1 != (char *)0x0) {
          *_Str1 = '\0';
        }
      }
      else {
        if (uVar11 != 0xffffffff) {
          uVar8 = uVar11 + 2;
          if (_Str1 == (char *)0x0) {
            if ((int)uVar8 < 0x10) {
              uVar8 = 0x10;
            }
            _Str1 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
            *_Str1 = '\0';
          }
          else {
            if (uVar8 <= (uint)pcVar15) goto LAB_18004f807;
            local_348 = 0x13;
            _Str1 = (char *)crash_handle_exception(DAT_180d9d9a8,_Str1,uVar8);
          }
          local_300 = _Str1;
          local_2c8 = (char *)FUN_18074b310(_Str1);
          local_2f0 = SUB84(local_2c8,0);
        }
LAB_18004f807:
        pcVar27[(longlong)_Str1] = bVar1;
        local_2f8 = uVar11 + 1;
        pcVar27 = (char *)(ulonglong)local_2f8;
        pcVar27[(longlong)_Str1] = '\0';
      }
      local_330 = local_330 + 1;
      pcVar15 = local_2c8;
    } while (local_330 < local_148);
  }
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0x10;
  strcpy_s(local_80,0x40,"core_game_player");
  cVar7 = name_registry_contains(lVar17,&local_98);
  local_98 = rglString_base::vftable;
  if (cVar7 != '\0') {
    *(undefined4 *)(lVar17 + 0x20) = 1;
  }
  (**(code **)(**(longlong **)(DAT_180d9d998 + 0x18) + 0x30))
            (*(longlong **)(DAT_180d9d998 + 0x18),DAT_180d9a12b);
  local_308 = rglVarString::vftable;
  if (_Str1 != (char *)0x0) {
    FUN_18074b280(_Str1);
  }
  return;
}




/* engine_handle_resize_event @ 0x180050d40 */

void engine_handle_resize_event(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 *puVar4;
  bool bVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  bool bVar11;
  
  piVar1 = (int *)(param_1 + 0x438);
  if (((int)*(float *)(DAT_180d91dd0 + 0x17fc) == *(int *)(param_1 + 0x434)) &&
     ((int)*(float *)(DAT_180d91dd0 + 0x1800) == *piVar1)) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
    render_set_resolution((int)*(float *)(DAT_180d91dd0 + 0x1800),*(int *)(param_1 + 0x434),*piVar1,param_4,
                  0xfffffffffffffffe);
  }
  if (*(int *)(*(longlong *)(param_1 + 8) + 0x38) == 2) {
    if ((*(char *)(param_1 + 0x43c) != '\0') || (*(char *)(param_1 + 0x43d) != '\0')) {
      uVar2 = *(undefined4 *)(DAT_180d91da8 + 0x1ea0);
      option_set_invalid_value_default_2(DAT_180d91da8,0);
      change_window_mode(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x434),*piVar1,
                    *(undefined1 *)(param_1 + 0x43d));
      d3d11_handle_device_removed(DAT_180d91cf8,*(undefined4 *)(param_1 + 0x434),*piVar1,1);
      option_set_invalid_value_default_2(DAT_180d91da8,uVar2);
      change_window_mode(*(undefined8 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x434),*piVar1,
                    *(undefined1 *)(param_1 + 0x43d));
      bVar11 = true;
      goto LAB_180050e8a;
    }
  }
  else {
    if (*(char *)(param_1 + 0x43c) != '\0') {
      iVar9 = *(int *)(DAT_180d91da8 + 0x1ea0);
      if ((*(char *)(param_1 + 0x43d) != '\0') || (bVar5)) {
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
      }
      change_window_mode(*(longlong *)(param_1 + 8),*(undefined4 *)(param_1 + 0x434),*piVar1,uVar10);
      bVar11 = iVar9 == 2;
      goto LAB_180050e8a;
    }
    if (!bVar5) {
      return;
    }
  }
  bVar11 = false;
LAB_180050e8a:
  d3d11_handle_device_removed(DAT_180d91cf8,*(undefined4 *)(param_1 + 0x434),*piVar1,bVar11);
  if (bVar5) {
    log_message_default(DAT_180d91db0,"rglEngine_interface::handle_resize_event: %d-%d\n",
                  *(undefined4 *)(param_1 + 0x434),*piVar1);
    lVar7 = DAT_180d95e58;
    if (DAT_180d95e58 != 0) {
      iVar9 = *piVar1;
      *(undefined4 *)(DAT_180d95e58 + 0x1e0) = *(undefined4 *)(param_1 + 0x434);
      *(int *)(lVar7 + 0x1e4) = iVar9;
    }
    puVar6 = DAT_180d91de0;
    iVar9 = *piVar1;
    iVar3 = *(int *)(param_1 + 0x434);
    if (*(char *)(DAT_180d91de0 + 7) != '\0') {
      puVar4 = (undefined8 *)*DAT_180d91de0;
      iVar8 = _Mtx_lock(&DAT_180da0610);
      if (iVar8 != 0) {
        std::_Throw_C_error(iVar8);
      }
      uVar10 = DAT_180d95e30;
      DAT_180d95e30 = *puVar4;
      imgui_update_ortho_projection(*puVar6,(float)iVar3,(float)iVar9);
      DAT_180d95e30 = uVar10;
      iVar8 = _Mtx_unlock(&DAT_180da0610);
      if (iVar8 != 0) {
        std::_Throw_C_error(iVar8);
      }
      puVar4 = (undefined8 *)DAT_180d91de0[1];
      iVar8 = _Mtx_lock(&DAT_180da0610);
      if (iVar8 != 0) {
        std::_Throw_C_error(iVar8);
      }
      uVar10 = DAT_180d95e30;
      DAT_180d95e30 = *puVar4;
      imgui_update_ortho_projection(puVar6[1],(float)iVar3,(float)iVar9);
      DAT_180d95e30 = uVar10;
      iVar9 = _Mtx_unlock(&DAT_180da0610);
      if (iVar9 != 0) {
        std::_Throw_C_error(iVar9);
      }
    }
  }
  return;
}




/* sync_display_mode_options @ 0x180051000 */

undefined4 sync_display_mode_options(void)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  int iVar8;
  undefined **local_c8;
  undefined1 *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  longlong local_a0;
  uint local_98;
  ulonglong local_90;
  undefined8 local_88;
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  
  lVar3 = DAT_180d91cf0;
  local_88 = 0xfffffffffffffffe;
  auVar1 = *(undefined1 (*) [16])
            (*(longlong *)(DAT_180d91cf0 + 8) + 0xcc +
            (ulonglong)(*(uint *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x13c) & 1) * 0x48);
  if ((auVar1._12_4_ != 0) && (auVar1._8_4_ != 0)) {
    local_a8 = rglVarString::vftable;
    local_90 = 0;
    local_a0 = 0;
    local_98 = 0;
    FUN_1807237b0(&local_a8,auVar1._0_8_ & 0xffffffff);
    uVar7 = local_98 + 1;
    FUN_180722b50(&local_a8,uVar7);
    *(undefined2 *)((ulonglong)local_98 + local_a0) = DAT_180adf258;
    local_98 = uVar7;
    FUN_1807237b0(&local_a8,auVar1._0_8_ >> 0x20);
    uVar7 = local_98 + 1;
    FUN_180722b50(&local_a8,uVar7);
    *(undefined2 *)((ulonglong)local_98 + local_a0) = DAT_180adf258;
    local_98 = uVar7;
    FUN_1807237b0(&local_a8,auVar1._8_8_ & 0xffffffff);
    iVar8 = local_98 + 1;
    FUN_180722b50(&local_a8,iVar8);
    *(undefined2 *)((ulonglong)local_98 + local_a0) = DAT_180adf258;
    local_98 = iVar8;
    FUN_1807237b0(&local_a8,auVar1._8_8_ >> 0x20);
    puVar6 = (undefined8 *)FUN_180722e70(local_80,&local_a8);
    option_set_invalid_value_default(DAT_180d91d38 + 0xe30,puVar6);
    *puVar6 = rglVarString::vftable;
    if (puVar6[1] != 0) {
      FUN_18074b280();
    }
    puVar6[1] = 0;
    *(undefined4 *)(puVar6 + 3) = 0;
    *puVar6 = rglString_base::vftable;
    local_a8 = rglVarString::vftable;
    if (local_a0 != 0) {
      FUN_18074b280();
    }
    local_a0 = 0;
    local_90 = local_90 & 0xffffffff00000000;
    local_a8 = rglString_base::vftable;
  }
  lVar2 = *(longlong *)(lVar3 + 8);
  auVar1 = *(undefined1 (*) [16])(lVar2 + 0xdc + (ulonglong)(*(uint *)(lVar2 + 0x13c) & 1) * 0x48);
  if ((auVar1._12_4_ == 0) || (auVar1._8_4_ == 0)) goto LAB_180051438;
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = (undefined1 *)0x0;
  local_b8 = 0;
  FUN_1807237b0(&local_c8,auVar1._0_8_ & 0xffffffff);
  uVar7 = local_b8 + 1;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 2;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= (uint)local_b0) goto LAB_180051296;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10,0x13);
    }
    uVar5 = FUN_18074b310(local_c0);
    local_b0 = CONCAT44(local_b0._4_4_,uVar5);
  }
LAB_180051296:
  *(undefined2 *)(local_c0 + local_b8) = DAT_180adf258;
  local_b8 = uVar7;
  FUN_1807237b0(&local_c8,auVar1._0_8_ >> 0x20);
  uVar7 = local_b8 + 1;
  if (uVar7 != 0) {
    uVar4 = local_b8 + 2;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar4 < 0x10) {
        uVar4 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar4 <= (uint)local_b0) goto LAB_180051321;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar4,0x10,0x13);
    }
    uVar5 = FUN_18074b310(local_c0);
    local_b0 = CONCAT44(local_b0._4_4_,uVar5);
  }
LAB_180051321:
  *(undefined2 *)(local_c0 + local_b8) = DAT_180adf258;
  local_b8 = uVar7;
  FUN_1807237b0(&local_c8,auVar1._8_8_ & 0xffffffff);
  iVar8 = local_b8 + 1;
  if (iVar8 != 0) {
    uVar7 = local_b8 + 2;
    if (local_c0 == (undefined1 *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_c0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_c0 = 0;
    }
    else {
      if (uVar7 <= (uint)local_b0) goto LAB_1800513a5;
      local_c0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_c0,uVar7,0x10,0x13);
    }
    uVar5 = FUN_18074b310(local_c0);
    local_b0 = CONCAT44(local_b0._4_4_,uVar5);
  }
LAB_1800513a5:
  *(undefined2 *)(local_c0 + local_b8) = DAT_180adf258;
  local_b8 = iVar8;
  FUN_1807237b0(&local_c8,auVar1._8_8_ >> 0x20);
  puVar6 = (undefined8 *)FUN_180722e70(local_60,&local_c8);
  option_set_invalid_value_default(DAT_180d91d38 + 0xef0,puVar6);
  *puVar6 = rglVarString::vftable;
  if (puVar6[1] != 0) {
    FUN_18074b280();
  }
  puVar6[1] = 0;
  *(undefined4 *)(puVar6 + 3) = 0;
  *puVar6 = rglString_base::vftable;
  local_c8 = rglVarString::vftable;
  if (local_c0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
LAB_180051438:
  return *(undefined4 *)(*(longlong *)(lVar3 + 8) + 0x13c);
}




/* apply_display_mode_settings @ 0x180051460 */

void apply_display_mode_settings(void)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 *_Dst;
  char *pcVar10;
  undefined8 *puVar11;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined **local_68;
  undefined1 *local_60;
  uint local_58;
  undefined8 local_50;
  undefined8 *local_48;
  undefined8 *puStack_40;
  undefined8 local_38;
  undefined4 local_30;
  
  lVar3 = DAT_180d91d38;
  lVar2 = DAT_180d91cf0;
  _Dst = (undefined1 *)0x0;
  uVar7 = 0;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (undefined1 *)0x0;
  local_58 = 0;
  if (*(int *)(DAT_180d91da8 + 0x1ea0) == 0) {
    uVar1 = *(uint *)(DAT_180d91d38 + 0xe40);
    uVar7 = 0;
    if (*(longlong *)(DAT_180d91d38 + 0xe38) == 0) {
LAB_180051531:
      if (uVar1 != 0) {
        memcpy(_Dst,*(void **)(lVar3 + 0xe38),(ulonglong)uVar1);
      }
    }
    else {
      uVar7 = 0;
      if (uVar1 != 0) {
        iVar6 = uVar1 + 1;
        if ((int)(uVar1 + 1) < 0x10) {
          iVar6 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
        *_Dst = 0;
        local_60 = _Dst;
        uVar7 = FUN_18074b310(_Dst);
        local_50 = CONCAT44(local_50._4_4_,uVar7);
        goto LAB_180051531;
      }
    }
    if (_Dst != (undefined1 *)0x0) {
      _Dst[uVar1] = 0;
    }
    local_50 = CONCAT44(*(undefined4 *)(lVar3 + 0xe4c),(undefined4)local_50);
    local_58 = uVar1;
    if (0 < (int)uVar1) {
      local_48 = (undefined8 *)0x0;
      puStack_40 = (undefined8 *)0x0;
      local_38 = 0;
      local_30 = 3;
      if (_Dst != (undefined1 *)0x0) {
        string_split_by_delimiters(&local_68,&local_48,&DAT_180adf258);
      }
      puVar4 = local_48;
      pcVar10 = "";
      if ((char *)local_48[1] != (char *)0x0) {
        pcVar10 = (char *)local_48[1];
      }
      local_78 = atoi(pcVar10);
      pcVar10 = "";
      if ((char *)puVar4[5] != (char *)0x0) {
        pcVar10 = (char *)puVar4[5];
      }
      iStack_74 = atoi(pcVar10);
      pcVar10 = "";
      if ((char *)puVar4[9] != (char *)0x0) {
        pcVar10 = (char *)puVar4[9];
      }
      iStack_70 = atoi(pcVar10);
      pcVar10 = "";
      if ((char *)puVar4[0xd] != (char *)0x0) {
        pcVar10 = (char *)puVar4[0xd];
      }
      iStack_6c = atoi(pcVar10);
      set_window_position(*(undefined8 *)(lVar2 + 8),0,&local_78);
      puVar5 = puStack_40;
      for (puVar11 = puVar4; puVar11 != puVar5; puVar11 = puVar11 + 4) {
        (**(code **)*puVar11)(puVar11,0);
      }
      FUN_18074b280(puVar4);
    }
  }
  lVar3 = DAT_180d91d38;
  uVar1 = *(uint *)(DAT_180d91d38 + 0xf00);
  if (*(longlong *)(DAT_180d91d38 + 0xef8) == 0) {
LAB_1800516b0:
    if (uVar1 != 0) {
      memcpy(_Dst,*(void **)(lVar3 + 0xef8),(ulonglong)uVar1);
    }
  }
  else if (uVar1 != 0) {
    uVar8 = uVar1 + 1;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar8 <= uVar7) goto LAB_1800516b0;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar8,0x10,0x13);
    }
    local_60 = _Dst;
    uVar7 = FUN_18074b310(_Dst);
    local_50 = CONCAT44(local_50._4_4_,uVar7);
    goto LAB_1800516b0;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar1] = 0;
  }
  local_50 = CONCAT44(*(undefined4 *)(lVar3 + 0xf0c),(undefined4)local_50);
  local_58 = uVar1;
  if (0 < (int)uVar1) {
    local_48 = (undefined8 *)0x0;
    puStack_40 = (undefined8 *)0x0;
    local_38 = 0;
    local_30 = 3;
    if (_Dst != (undefined1 *)0x0) {
      string_split_by_delimiters(&local_68,&local_48,&DAT_180adf258);
    }
    puVar4 = local_48;
    pcVar10 = "";
    if ((char *)local_48[1] != (char *)0x0) {
      pcVar10 = (char *)local_48[1];
    }
    local_78 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[5] != (char *)0x0) {
      pcVar10 = (char *)puVar4[5];
    }
    iStack_74 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[9] != (char *)0x0) {
      pcVar10 = (char *)puVar4[9];
    }
    iStack_70 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[0xd] != (char *)0x0) {
      pcVar10 = (char *)puVar4[0xd];
    }
    iStack_6c = atoi(pcVar10);
    set_window_position(*(undefined8 *)(lVar2 + 8),1,&local_78);
    puVar5 = puStack_40;
    for (puVar11 = puVar4; puVar11 != puVar5; puVar11 = puVar11 + 4) {
      (**(code **)*puVar11)(puVar11,0);
    }
    FUN_18074b280(puVar4);
  }
  lVar3 = DAT_180d91d38;
  uVar1 = *(uint *)(DAT_180d91d38 + 0xfc0);
  if (*(longlong *)(DAT_180d91d38 + 0xfb8) != 0) {
    if (uVar1 == 0) goto LAB_18005184e;
    uVar8 = uVar1 + 1;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar8 <= uVar7) goto LAB_180051838;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar8,0x10,0x13);
    }
    local_60 = _Dst;
    uVar9 = FUN_18074b310(_Dst);
    local_50 = CONCAT44(local_50._4_4_,uVar9);
  }
LAB_180051838:
  if (uVar1 != 0) {
    memcpy(_Dst,*(void **)(lVar3 + 0xfb8),(ulonglong)uVar1);
  }
LAB_18005184e:
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar1] = 0;
  }
  local_50 = CONCAT44(*(undefined4 *)(lVar3 + 0xfcc),(undefined4)local_50);
  local_58 = uVar1;
  if (0 < (int)uVar1) {
    local_48 = (undefined8 *)0x0;
    puStack_40 = (undefined8 *)0x0;
    local_38 = 0;
    local_30 = 3;
    if (_Dst != (undefined1 *)0x0) {
      string_split_by_delimiters(&local_68,&local_48,&DAT_180adf258);
    }
    puVar4 = local_48;
    pcVar10 = "";
    if ((char *)local_48[1] != (char *)0x0) {
      pcVar10 = (char *)local_48[1];
    }
    local_78 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[5] != (char *)0x0) {
      pcVar10 = (char *)puVar4[5];
    }
    iStack_74 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[9] != (char *)0x0) {
      pcVar10 = (char *)puVar4[9];
    }
    iStack_70 = atoi(pcVar10);
    pcVar10 = "";
    if ((char *)puVar4[0xd] != (char *)0x0) {
      pcVar10 = (char *)puVar4[0xd];
    }
    iStack_6c = atoi(pcVar10);
    set_window_position(*(undefined8 *)(lVar2 + 8),2,&local_78);
    puVar5 = puStack_40;
    for (puVar11 = puVar4; puVar11 != puVar5; puVar11 = puVar11 + 4) {
      (**(code **)*puVar11)(puVar11,0);
    }
    FUN_18074b280(puVar4);
  }
  local_68 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  return;
}




/* loading_screen_load_core_tpac @ 0x180051990 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void loading_screen_load_core_tpac(void)

{
  int iVar1;
  float fVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong **pplVar5;
  uint uVar6;
  int *piVar7;
  undefined8 uVar8;
  void *_Dst;
  longlong *plVar9;
  undefined1 *puVar10;
  longlong lVar11;
  longlong lVar12;
  char cVar13;
  float fVar14;
  float fVar15;
  undefined4 uVar16;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  float fVar17;
  float fVar18;
  undefined1 auStack_1e8 [32];
  longlong *local_1c8;
  longlong **local_1c0;
  longlong *local_1b8;
  longlong local_1b0 [2];
  undefined1 *local_1a0;
  code *local_198;
  longlong local_190 [2];
  undefined1 *local_180;
  undefined1 *local_178;
  undefined8 local_170;
  undefined1 local_168 [8];
  undefined **local_160;
  char *local_158;
  undefined4 local_150;
  char local_148 [16];
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  char local_120 [16];
  undefined **local_110;
  char *local_108;
  undefined4 local_100;
  char local_f8 [16];
  undefined1 local_e8 [72];
  undefined1 local_a0 [80];
  undefined1 local_50;
  ulonglong local_48;
  
  lVar3 = DAT_180d91cf0;
  local_170 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  if (*(undefined ***)*DAT_180d9d998 == rglLibrary_interface::vftable) {
    cVar13 = *(int *)(DAT_180d95e50 + 0xe0) != 0;
  }
  else {
    cVar13 = (*(code *)(*(undefined ***)*DAT_180d9d998)[9])();
  }
  if (cVar13 == '\0') {
    uVar6 = timeGetTime();
  }
  else {
    uVar6 = 0xb061;
  }
  lVar11 = DAT_180d91da8;
  fVar2 = DAT_180b26e1c;
  DAT_180d00908 = uVar6 ^ 0x41c64e6d;
  if ((*(longlong *)(DAT_180d91d18 + 0xf908) == 0) ||
     (fVar14 = DAT_180b26e1c, *(int *)(DAT_180d91da8 + 0x4d0) < 1)) {
    fVar14 = DAT_180b273b0;
    if (*(int *)(DAT_180d91da8 + 0x2140) == 0) {
      fVar14 = *(float *)(DAT_180d91da8 + 0x20d0);
    }
    fVar14 = fVar14 * DAT_180b26924;
  }
  *(float *)(lVar3 + 0x29c) = fVar14;
  *(undefined4 *)(lVar3 + 0x2a0) = 0x3f800000;
  fVar17 = fVar2;
  if (*(int *)(lVar11 + 0x1ea0) == 1) {
    iVar1 = *(int *)(lVar11 + 0x1d50);
    piVar7 = (int *)get_target_resolution(*(undefined8 *)(DAT_180d91cf0 + 8),local_168);
    fVar17 = (float)iVar1 / (float)*piVar7;
    fVar14 = fVar17 * *(float *)(lVar3 + 0x29c);
    fVar17 = fVar17 * *(float *)(lVar3 + 0x2a0);
  }
  fVar18 = DAT_180b26ad8;
  fVar15 = DAT_180b26ad8;
  if ((DAT_180b26ad8 <= fVar14) && (fVar15 = fVar14, fVar2 <= fVar14)) {
    fVar15 = fVar2;
  }
  *(float *)(lVar3 + 0x29c) = fVar15;
  if ((fVar18 <= fVar17) && (fVar18 = fVar17, fVar2 <= fVar17)) {
    fVar18 = fVar2;
  }
  *(float *)(lVar3 + 0x2a0) = fVar18;
  *(undefined1 *)(lVar3 + 0x295) = 0;
  uVar16 = log2f();
  *(undefined4 *)(lVar3 + 0x298) = uVar16;
  uVar16 = log2f();
  *(undefined4 *)(lVar3 + 0x2a8) = uVar16;
  uVar16 = log2f();
  *(undefined4 *)(lVar3 + 0x2ac) = uVar16;
  uVar16 = log2f();
  *(undefined4 *)(lVar3 + 0x2b0) = uVar16;
  uVar16 = log2f();
  *(undefined4 *)(lVar3 + 0x2b4) = uVar16;
  uVar16 = log2f(*(float *)(DAT_180d91da8 + 0x2220) * DAT_180b26924);
  *(undefined4 *)(lVar3 + 0x2a4) = uVar16;
  *(undefined1 **)(lVar3 + 700) = &DAT_3f8000003f800000;
  local_1c8 = (longlong *)&DAT_3f8000003f800000;
  *(undefined1 **)(lVar3 + 0x2c4) = &DAT_3f8000003f800000;
  lVar11 = DAT_180d91d18;
  uVar8 = DAT_180d8dce8;
  local_160 = rglConstString<16>::vftable;
  local_158 = local_148;
  local_148[0] = '\0';
  local_150 = 0xd;
  strcpy_s(local_148,0x10,"LoadingScreen");
  uVar8 = rgl_persistent_bg_thread_create(uVar8,&local_160);
  *(undefined8 *)(lVar11 + 0x18) = uVar8;
  local_160 = rglString_base::vftable;
  puVar10 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar3 + 0x2e0) != (undefined1 *)0x0) {
    puVar10 = *(undefined1 **)(lVar3 + 0x2e0);
  }
  (**(code **)(*(longlong *)(DAT_180d91db8 + 0x560) + 0x10))
            ((longlong *)(DAT_180d91db8 + 0x560),puVar10);
  asset_get_type_name_list();
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x3878,8,3);
  local_1c0 = _Dst;
  memset(_Dst,0,0x3878);
  *(undefined8 *)((longlong)_Dst + 0x10) = 0;
  *(undefined8 *)((longlong)_Dst + 0x2c) = 0;
  *(undefined8 *)((longlong)_Dst + 0x20) = 0;
  *(undefined8 *)((longlong)_Dst + 0x28) = 0;
  *(undefined8 *)((longlong)_Dst + 0x34) = 0;
  local_1c8 = (longlong *)((longlong)_Dst + 0x40);
  *(undefined4 *)((longlong)_Dst + 0x60) = 0x3f800000;
  *(undefined8 *)((longlong)_Dst + 100) = 0x40000000;
  *(undefined4 *)((longlong)_Dst + 0x6c) = 3;
  *(undefined8 *)((longlong)_Dst + 0x50) = 1;
  *(undefined8 **)((longlong)_Dst + 0x48) = &DAT_180cea000;
  *(undefined8 *)((longlong)_Dst + 0x58) = 0;
  *(undefined4 *)((longlong)_Dst + 0x68) = 0;
  lVar11 = (longlong)_Dst + 0x70;
  lVar12 = 0x200;
  do {
    hash_map_clear(lVar11);
    lVar11 = lVar11 + 0x1c;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  DAT_180d91da0 = _Dst;
  uVar8 = crash_write_dump(DAT_180d9d9a8,0x18a0,0x10,3);
  DAT_180d91dd0 = render_overlay_manager_init(uVar8);
  module_info_file_find(lVar3);
  local_1c0 = (longlong **)local_1b0;
  local_1a0 = &LAB_18005d6e0;
  local_198 = granite_terrain_init;
  local_1b0[0] = lVar3;
  render_thread_run_blocking(local_1b0);
  asset_import_parse_xml(DAT_180d95e58);
  (**(code **)(**(longlong **)(lVar3 + 0x318) + 0x18))();
  local_138 = rglConstString<16>::vftable;
  local_130 = local_120;
  local_120[0] = '\0';
  local_128 = 4;
  strcpy_s(local_120,0x10,"core");
  asset_preload_validate_root_folder(extraout_XMM0_Qa,&local_138);
  local_138 = rglString_base::vftable;
  local_110 = rglConstString<16>::vftable;
  local_108 = local_f8;
  local_f8[0] = '\0';
  local_100 = 9;
  strcpy_s(local_f8,0x10,"core.tpac");
  asset_preload_validate_root_folder(extraout_XMM0_Qa_00,&local_110);
  local_110 = rglString_base::vftable;
  asset_rebuild_directory_list();
  asset_preload_native_packages();
  local_1c0 = (longlong **)local_e8;
  _Cnd_init_in_situ(local_e8);
  local_1c0 = (longlong **)local_a0;
  _Mtx_init_in_situ(local_a0,2);
  local_50 = 0;
  uVar8 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
  local_1c0 = (longlong **)local_190;
  local_180 = &LAB_18005d620;
  local_178 = &LAB_18005d610;
  local_190[0] = lVar3;
  plVar9 = (longlong *)rgl_render_thread_block_task_ctor(uVar8,local_190,local_e8);
  plVar4 = plVar9;
  pplVar5 = &local_1c8;
  local_1b8 = plVar9;
  uVar8 = DAT_180d8dce8;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x28))(plVar9);
    uVar8 = DAT_180d8dce8;
    local_1c8 = plVar9;
    local_1c0 = &local_1c8;
    (**(code **)(*plVar9 + 0x28))(plVar9);
    plVar4 = local_1c8;
    pplVar5 = local_1c0;
  }
  local_1c0 = pplVar5;
  local_1c8 = plVar4;
  dispatch_render_queue_task(uVar8,&local_1c8);
  while( true ) {
    if (*(code **)(*plVar9 + 0x70) == task_cancel_flag_get) {
      cVar13 = (char)plVar9[3] != '\0';
    }
    else {
      cVar13 = (**(code **)(*plVar9 + 0x70))(plVar9);
    }
    lVar11 = DAT_180d91dd0;
    if (cVar13 != '\0') break;
    if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
      *(undefined1 *)(*(longlong *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x140) + 0x208) = 1;
    }
  }
  if (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01') {
    set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),*(char *)(DAT_180d91d58 + 0x2028) != '\0',
                  *(undefined4 *)(DAT_180d91dd0 + 0x160c));
    *(undefined1 *)(lVar11 + 0x1609) = 1;
  }
  flora_set_debug_flags(DAT_180d91df8);
  *(undefined1 *)(lVar3 + 0x1a8) = 1;
  (**(code **)(**(longlong **)(lVar3 + 0x318) + 0x20))();
  (**(code **)(**(longlong **)(lVar3 + 0x318) + 200))();
  uVar8 = (**(code **)(**(longlong **)(lVar3 + 0x318) + 0xd0))();
  profile_overlay_init(uVar8,(int)*(float *)(DAT_180d91dd0 + 0x17fc),
                (int)*(float *)(DAT_180d91dd0 + 0x1800));
  task_drain_all_queues();
  (**(code **)(*plVar9 + 0x38))(plVar9);
  local_1b8 = (longlong *)local_a0;
  _Mtx_destroy_in_situ(local_a0);
  local_1b8 = (longlong *)local_e8;
  _Cnd_destroy_in_situ(local_e8);
  return;
}




/* render_resource_manager_dtor @ 0x180052080 */

void render_resource_manager_dtor(void)

{
  hashmap_clear_plain();
  return;
}




/* unimplemented_20a0 @ 0x1800520a0 */

void unimplemented_20a0(void)
{
  hashmap_clear_plain();
  return;
}




/* engine_final_cleanup @ 0x1800520c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void engine_final_cleanup(void)

{
  longlong **pplVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  longlong *plVar10;
  char *pcVar11;
  undefined8 *puVar12;
  longlong lVar13;
  undefined4 uVar14;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_a8 [32];
  longlong *local_88;
  longlong **local_80;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  ulonglong local_60;
  undefined8 local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  char local_38 [16];
  ulonglong local_28;
  
  lVar5 = DAT_180d91cf0;
  local_58 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  thread_exit_cleanup(DAT_180d8dce8);
  do {
    lVar13 = DAT_180d8dce8;
    lVar9 = find_current_thread_context(DAT_180d8dce8);
    if (lVar9 == 0) break;
    plVar10 = (longlong *)find_current_thread_context(lVar13);
    cVar6 = (**(code **)(*plVar10 + 0x20))(plVar10,1);
  } while (cVar6 != '\0');
  thread_exit_cleanup(DAT_180d8dce8);
  puVar12 = DAT_180d91de0;
  if (*(char *)(DAT_180d91de0 + 7) != '\0') {
    local_88 = (longlong *)&DAT_180da0610;
    iVar7 = _Mtx_lock(&DAT_180da0610);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
    imgui_destroy_context(*(undefined8 *)*puVar12);
    imgui_destroy_context(*(undefined8 *)puVar12[1]);
    release_two_members(*puVar12);
    release_two_members(puVar12[1]);
    *(undefined1 *)(puVar12 + 7) = 0;
    iVar7 = _Mtx_unlock(&DAT_180da0610);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
  }
  puVar12 = (undefined8 *)*DAT_180d95e68;
  if (puVar12 != (undefined8 *)0x0) {
    *DAT_180d95e68 = 0;
    (**(code **)*puVar12)(puVar12,1);
  }
  plVar10 = DAT_180d91d80;
  local_88 = DAT_180d91d80;
  if (DAT_180d91d80 != (longlong *)0x0) {
    FUN_180190e60(*DAT_180d91d80);
    *plVar10 = 0;
    local_88 = plVar10 + 1;
    array_delete_all_and_free();
    FUN_18074b280(plVar10);
  }
  lVar13 = DAT_180d8dce8;
  DAT_180d91d80 = (longlong *)0x0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (*(longlong **)(lVar5 + 0x318) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(lVar5 + 0x318) + 0x28))();
  }
  pcVar11 = *(char **)(DAT_180d9d998 + 0x10);
  if (*pcVar11 != '\0') {
    WSACleanup();
    *pcVar11 = '\0';
  }
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  local_50 = rglConstString<16>::vftable;
  local_48 = local_38;
  local_38[0] = '\0';
  local_40 = 3;
  strcpy_s(local_38,0x10,".cr");
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = (char *)0x0;
  local_68 = 0;
  pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
  *pcVar11 = '\0';
  local_70 = pcVar11;
  uVar8 = FUN_18074b310(pcVar11);
  uVar4 = s_TemporaryResources__180adf278._12_4_;
  uVar3 = s_TemporaryResources__180adf278._8_4_;
  uVar14 = s_TemporaryResources__180adf278._4_4_;
  local_60 = CONCAT44(local_60._4_4_,uVar8);
  *(undefined4 *)pcVar11 = s_TemporaryResources__180adf278._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar14;
  *(undefined4 *)(pcVar11 + 8) = uVar3;
  *(undefined4 *)(pcVar11 + 0xc) = uVar4;
  *(undefined4 *)(pcVar11 + 0x10) = s_TemporaryResources__180adf278._16_4_;
  local_68 = 0x13;
  remove_all_files_with_extension(&local_78,&local_50);
  local_78 = rglVarString::vftable;
  if (local_70 != (char *)0x0) {
    FUN_18074b280();
  }
  local_70 = (char *)0x0;
  local_60 = local_60 & 0xffffffff00000000;
  local_78 = rglString_base::vftable;
  local_50 = rglString_base::vftable;
  log_message_default(DAT_180d91db0,"Final_cleanup...\n");
  *(undefined4 *)(DAT_180d91dc8 + 0x168) = 1;
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  log_message_default(DAT_180d91db0,"Frame# : %u.\n",*(undefined4 *)(DAT_180d91cf0 + 0x28c));
  log_message_default(DAT_180d91db0,"Saving options...\n");
  pplVar1 = DAT_180d95e70;
  local_80 = DAT_180d95e70;
  if (DAT_180d95e70 != (longlong **)0x0) {
    hashmap_clear_release(DAT_180d95e70);
    FUN_18074b280(pplVar1);
  }
  DAT_180d95e70 = (longlong **)0x0;
  clear_var_string_vector();
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  log_message_default(DAT_180d91db0,"Deleting resources...");
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d95e80;
  FUN_1801b65d0(DAT_180d95e80 + 0x58);
  FUN_1801b5760(lVar13 + 0x3b0);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  FUN_1801b6830(DAT_180d95e88);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  FUN_1801b8de0();
  FUN_1801b9150(DAT_180d91d70);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  pplVar1 = DAT_180d91d60;
  local_80 = DAT_180d91d60;
  if (DAT_180d91d60 != (longlong **)0x0) {
    vector_release_pointers_180240f70(DAT_180d91d60);
    local_80 = pplVar1;
    FUN_18019da90(pplVar1,pplVar1[2]);
    FUN_18074b280(pplVar1);
  }
  lVar13 = DAT_180d8dce8;
  DAT_180d91d60 = (longlong **)0x0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  pplVar1 = DAT_180d91da0;
  local_80 = DAT_180d91da0;
  if (DAT_180d91da0 != (longlong **)0x0) {
    local_80 = DAT_180d91da0 + 8;
    hashmap_clear_plain();
    FUN_18074b280(pplVar1);
  }
  lVar13 = DAT_180d8dce8;
  DAT_180d91da0 = (longlong **)0x0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d91d28;
  if (DAT_180d91d28 != 0) {
    resource_manager_dtor(DAT_180d91d28);
    FUN_18074b280(lVar13);
  }
  lVar13 = DAT_180d8dce8;
  DAT_180d91d28 = 0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  terrain_material_list_clear(DAT_180d91d68);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar9 = DAT_180d91df0;
  lVar13 = DAT_180d91df0 + 0x20;
  tree_map_destroy_recursive(lVar13,*(undefined8 *)(DAT_180d91df0 + 0x30));
  *(longlong *)lVar13 = lVar13;
  *(longlong *)(lVar9 + 0x28) = lVar13;
  *(undefined8 *)(lVar9 + 0x30) = 0;
  *(undefined1 *)(lVar9 + 0x38) = 0;
  *(undefined8 *)(lVar9 + 0x40) = 0;
  vector_destruct_elements_0x20(lVar9);
  lVar13 = lVar9 + 0x50;
  FUN_1800ce5c0(lVar13,*(undefined8 *)(lVar9 + 0x60));
  *(longlong *)lVar13 = lVar13;
  *(longlong *)(lVar9 + 0x58) = lVar13;
  *(undefined8 *)(lVar9 + 0x60) = 0;
  *(undefined1 *)(lVar9 + 0x68) = 0;
  *(undefined8 *)(lVar9 + 0x70) = 0;
  vector_clear_pointers(lVar9 + 0x80);
  lVar13 = lVar9 + 0xa0;
  var_string_list_destroy_b(lVar13,*(undefined8 *)(lVar9 + 0xb0));
  *(longlong *)lVar13 = lVar13;
  *(longlong *)(lVar9 + 0xa8) = lVar13;
  *(undefined8 *)(lVar9 + 0xb0) = 0;
  *(undefined1 *)(lVar9 + 0xb8) = 0;
  *(undefined8 *)(lVar9 + 0xc0) = 0;
  flora_clear_kind_pointers();
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d91db8;
  iVar7 = _Mtx_lock(DAT_180d91db8 + 0x770);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  iVar7 = _Mtx_unlock(lVar13 + 0x770);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  log_message_default(DAT_180d91db0,"Dumping resource usage information:\n");
  lVar9 = DAT_180d91db8;
  lVar13 = DAT_180d91db8 + 0x770;
  local_80 = (longlong **)lVar13;
  iVar7 = _Mtx_lock(lVar13);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  lVar2 = *(longlong *)(lVar9 + 0x6c8);
  lVar9 = *(longlong *)(lVar9 + 0x6c0);
  iVar7 = _Mtx_unlock(lVar13);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  log_message_default(DAT_180d91db0,"#RT textures: %u.\n",lVar2 - lVar9 >> 3 & 0xffffffff);
  lVar13 = DAT_180d91db8;
  pplVar1 = (longlong **)(DAT_180d91db8 + 0x7c0);
  local_80 = pplVar1;
  iVar7 = _Mtx_lock(pplVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  lVar9 = *(longlong *)(lVar13 + 0x6e8);
  lVar13 = *(longlong *)(lVar13 + 0x6e0);
  iVar7 = _Mtx_unlock(pplVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  log_message_default(DAT_180d91db0,"#DT textures: %u.\n",lVar9 - lVar13 >> 3 & 0xffffffff);
  log_message_default(DAT_180d91db0,"#Data textures: %u.\n",
                *(longlong *)(DAT_180d91db8 + 0x708) - *(longlong *)(DAT_180d91db8 + 0x700) >> 3);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  log_message_default(DAT_180d91db0,&DAT_180adf358);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  resource_context_reset(DAT_180d91db8);
  lVar13 = DAT_180d8dce8;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar13,&local_88,0);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  thread_exit_cleanup(DAT_180d8dce8);
  FUN_1802093e0();
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  engine_globals_destroy();
  DAT_180d91dd0 = 0;
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  lVar13 = DAT_180d91d10;
  local_80 = (longlong **)DAT_180d91d10;
  if (DAT_180d91d10 != 0) {
    thread_exit_cleanup(DAT_180d8dce8);
    plVar10 = (longlong *)(lVar13 + 0x300);
    string_pool_clear(plVar10);
    local_88 = (longlong *)(lVar13 + 0x358);
    refcounted_vector_dtor();
    local_88 = plVar10;
    string_pool_dtor(plVar10);
    local_88 = (longlong *)(lVar13 + 0x2d0);
    linked_refcounted_list_destroy(local_88,*(undefined8 *)(lVar13 + 0x2e0));
    _eh_vector_destructor_iterator_((void *)(lVar13 + 0x30),0x30,0xe,linked_string_list_dtor_cb);
    local_80 = (longlong **)lVar13;
    var_string_list_destroy_b(lVar13,*(undefined8 *)(lVar13 + 0x10));
    FUN_18074b280(lVar13);
  }
  lVar13 = DAT_180d95e08;
  DAT_180d91d10 = 0;
  if (DAT_180d95e08 != 0) {
    scene_node_destructor(DAT_180d95e08);
    FUN_18074b280(lVar13);
  }
  DAT_180d95e08 = 0;
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  uVar14 = thread_exit_cleanup(DAT_180d8dce8);
  pplVar1 = DAT_180d91d08;
  local_80 = DAT_180d91d08;
  if (DAT_180d91d08 != (longlong **)0x0) {
    local_80 = DAT_180d91d08 + 3;
    if (*local_80 != (longlong *)0x0) {
      FUN_18074b280();
    }
    uVar14 = FUN_18074b280(pplVar1);
  }
  DAT_180d91d08 = (longlong **)0x0;
  puVar12 = DAT_180da5520;
  while ((undefined8 **)puVar12 != &DAT_180da5518) {
    lVar13 = puVar12[8];
    if (lVar13 != 0) {
      varstring_array_destroy(lVar13);
      FUN_18074b280(lVar13);
    }
    puVar12 = (undefined8 *)FUN_180772760(puVar12);
    uVar14 = extraout_XMM0_Da;
  }
  if (DAT_180d9fca0 != (longlong *)0x0) {
    uVar14 = (**(code **)(*DAT_180d9fca0 + 0x10))();
    plVar10 = DAT_180d9fca0;
    if (DAT_180d9fca0 != (longlong *)0x0) {
      lVar13 = __RTCastToVoid(DAT_180d9fca0);
      uVar14 = (**(code **)*plVar10)(plVar10,0);
      if (lVar13 != 0) {
        uVar14 = FUN_18074b280(lVar13);
      }
    }
    DAT_180d9fca0 = (longlong *)0x0;
  }
  FUN_180754af0(uVar14,_DAT_180da5528);
  DAT_180da5518 = &DAT_180da5518;
  DAT_180da5520 = &DAT_180da5518;
  _DAT_180da5528 = 0;
  DAT_180da5530 = 0;
  _DAT_180da5538 = 0;
  if (DAT_180d9da28 != (longlong *)0x0) {
    cVar6 = (**(code **)(*DAT_180d9da28 + 0x28))();
    if (cVar6 != '\0') {
      log_message_default(DAT_180d91db0,"Pre Finalizing Managed Interface...");
      (**(code **)(*DAT_180d9da28 + 0x30))();
      log_message_default(DAT_180d91db0,&DAT_180adf358);
    }
    if ((DAT_180d9da28 != (longlong *)0x0) &&
       (cVar6 = (**(code **)(*DAT_180d9da28 + 0x28))(), cVar6 != '\0')) {
      log_message_default(DAT_180d91db0,"Deleting Managed Interface...\n");
      (**(code **)(*DAT_180d9da28 + 0x38))();
      plVar10 = DAT_180d9da28;
      if (DAT_180d9da28 != (longlong *)0x0) {
        lVar13 = __RTCastToVoid(DAT_180d9da28);
        (**(code **)*plVar10)(plVar10,0);
        if (lVar13 != 0) {
          FUN_18074b280(lVar13);
        }
      }
      DAT_180d9da28 = (longlong *)0x0;
      log_message_default(DAT_180d91db0,"Managed Interface deleted.\n");
    }
  }
  if ((*(int *)(lVar5 + 0x3a8) == 2) && (DAT_180d9da38 != 0)) {
    log_message_default(DAT_180d91db0,"Deleting Mono Interface...\n");
    log_message_default(DAT_180d91db0,"Mono Interface deleted.\n");
  }
  *(undefined4 *)(lVar5 + 0x3a8) = 0;
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (*(longlong *)(DAT_180d91cf8 + 0x1d78) != 0) {
    thread_exit_cleanup(DAT_180d8dce8);
    lVar13 = DAT_180d95e90;
    if (DAT_180d95e90 != 0) {
      FUN_1801f2c30(DAT_180d95e90);
      FUN_18074b280(lVar13);
    }
    DAT_180d95e90 = 0;
    if (*(char *)(lVar5 + 0x264) != '\0') {
      FUN_18019f440(lVar5);
      *(undefined1 *)(lVar5 + 0x264) = 0;
    }
    thread_exit_cleanup(DAT_180d8dce8);
    if (DAT_180d91dc8 != 0) {
      task_scheduler_drain_all_and_wait();
    }
    thread_exit_cleanup(DAT_180d8dce8);
  }
  release_ngx_and_shader_resources(DAT_180d91d18);
  lVar5 = DAT_180d91d18;
  if (DAT_180d91d18 != 0) {
    render_state_destruct(DAT_180d91d18);
    FUN_18074b280(lVar5);
  }
  lVar5 = DAT_180d8dce8;
  DAT_180d91d18 = 0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    local_80 = &local_88;
    local_88 = DAT_180d9fcb0;
    (**(code **)(*DAT_180d9fcb0 + 0x28))();
    worker_thread_run_loop_1800654c0(lVar5,&local_88,0);
  }
  concurrent_task_base_init_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 0x10));
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  if (*(longlong *)(DAT_180d91cf8 + 0x1d78) != 0) {
    d3d11_warn_device_ref_count();
  }
  FUN_180724570();
  return;
}




/* engine_frame_update @ 0x180053300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void engine_frame_update(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  longlong **pplVar8;
  LARGE_INTEGER LVar9;
  undefined2 *puVar10;
  uint uVar11;
  ulonglong uVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  longlong **local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  LARGE_INTEGER local_98;
  longlong *local_90;
  LARGE_INTEGER local_88;
  LARGE_INTEGER local_80;
  LARGE_INTEGER local_78;
  LARGE_INTEGER local_70;
  longlong ***local_68;
  undefined8 local_60;
  longlong **local_58;
  undefined *local_50;
  ulonglong uVar12;
  
  lVar7 = DAT_180d91d58;
  local_60 = 0xfffffffffffffffe;
  *(undefined8 *)(DAT_180d91d58 + 0x2038) = *(undefined8 *)(DAT_180d91d58 + 0x2030);
  puVar10 = (undefined2 *)(lVar7 + 0x14);
  lVar7 = 0x100;
  uVar12 = 0;
  do {
    *puVar10 = 0;
    puVar10 = puVar10 + 0xc;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  _DAT_180d9d9b8 = 0;
  _DAT_180cfe2bc = 0;
  if (DAT_180d8dcd1 != '\0') {
    plVar1 = *(longlong **)(param_1 + 8);
    pplVar8 = (longlong **)crash_write_dump(DAT_180d9d9a8,0x50,8,3);
    *pplVar8 = (longlong *)ftlObject::vftable;
    *pplVar8 = (longlong *)rglReference_counted_object::vftable;
    *(undefined4 *)(pplVar8 + 1) = 0;
    *pplVar8 = (longlong *)rglConcurrent_unwaitable_task_base::vftable;
    pplVar8[2] = (longlong *)0xffffffffffffffff;
    LOCK();
    *(undefined1 *)(pplVar8 + 3) = 0;
    UNLOCK();
    pplVar8[4] = (longlong *)0xffffffffffffffff;
    *pplVar8 = (longlong *)rglMessage_pump_task::vftable;
    *(undefined4 *)(pplVar8 + 6) = 4;
    pplVar8[5] = plVar1;
    local_68 = (longlong ***)pplVar8;
    local_58 = pplVar8;
    (*(code *)(*pplVar8)[5])(pplVar8);
    puVar2 = (undefined8 *)plVar1[0x28];
    pcVar3 = *(code **)*puVar2;
    local_68 = &local_res8;
    local_res8 = pplVar8;
    (*(code *)(*pplVar8)[5])(pplVar8);
    (*pcVar3)(puVar2,&local_res8);
    concurrent_task_base_init_180243630(plVar1[0x28]);
    (*(code *)(*pplVar8)[7])(pplVar8);
  }
  lVar7 = *(longlong *)(DAT_180d91dd0 + 0x18) - *(longlong *)(DAT_180d91dd0 + 0x10);
  uVar13 = uVar12;
  if (lVar7 / 0x1c != 0) {
    do {
      FUN_180221760(lVar7,uVar13 * 0x1c + *(longlong *)(DAT_180d91dd0 + 0x10));
      uVar11 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar11;
      lVar7 = *(longlong *)(DAT_180d91dd0 + 0x18) - *(longlong *)(DAT_180d91dd0 + 0x10);
      uVar13 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(lVar7 / 0x1c));
  }
  *(undefined8 *)(DAT_180d91dd0 + 0x18) = *(undefined8 *)(DAT_180d91dd0 + 0x10);
  *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x140) + 0x208) = 1;
  if (*(char *)(param_1 + 0x430) != '\0') {
    engine_handle_resize_event(param_1);
    LOCK();
    *(undefined1 *)(param_1 + 0x430) = 0;
    UNLOCK();
  }
  lVar7 = DAT_180d95e60;
  *(undefined8 *)(DAT_180d95e60 + 4) = 0;
  *(undefined8 *)(lVar7 + 0xc) = 0;
  *(undefined8 *)(lVar7 + 0x14) = 0;
  linked_list_clear(lVar7 + 0x20);
  linked_list_clear(lVar7 + 0x50);
  LOCK();
  *(undefined4 *)(lVar7 + 0x80) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(lVar7 + 0x84) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(lVar7 + 0x88) = 0;
  UNLOCK();
  LVar9 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_98);
    LVar9 = local_98;
  }
  *(double *)(param_1 + 0xf0) = (double)(LVar9.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  if (DAT_180d8dce3 != '\0') {
    local_50 = &DAT_180d9fef8;
    iVar6 = _Mtx_lock(&DAT_180d9fef8);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    DAT_180d9ff48 = 1;
    iVar6 = _Cnd_broadcast(&DAT_180d9feb0);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    iVar6 = _Mtx_unlock(&DAT_180d9fef8);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    event_wait_reset(&DAT_180d9fe10);
  }
  *(undefined4 *)(DAT_180d91d98 + 4) = 0;
  if (*(char *)(param_1 + 0x256) == '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x318) + 0xe8))();
    *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x28c) + 1;
    if (*(int *)(DAT_180d95e50 + 0xe0) == 0) {
      if (*(char *)(param_1 + 0x2cc) == '\0') {
        iVar6 = 10;
        if (10 < *(int *)(DAT_180d95e50 + 0xbd0)) {
          iVar6 = *(int *)(DAT_180d95e50 + 0xbd0);
        }
        fVar14 = (float)*(double *)(param_1 + 0x270);
        if (DAT_180b26e1c / (float)iVar6 <= (float)*(double *)(param_1 + 0x270)) {
          fVar14 = DAT_180b26e1c / (float)iVar6;
        }
      }
      else {
        fVar14 = *(float *)(param_1 + 0x2d0);
      }
      *(float *)(param_1 + 0x288) = fVar14;
    }
    else {
      *(undefined4 *)(param_1 + 0x288) = 0x3d088889;
      fVar14 = DAT_180b269a8;
    }
    render_debug_windows_init(param_1,fVar14);
    uVar5 = DAT_180d8dce8;
    if (*(char *)(DAT_180d95e28 + 0xa0) == '\0') {
      if ((DAT_180d95e48 != 0) &&
         (plVar1 = *(longlong **)(DAT_180d95e48 + 0x2c8), plVar1 != (longlong *)0x0)) {
        local_res8 = &local_res18;
        local_res18 = plVar1;
        (**(code **)(*plVar1 + 0x28))();
        thread_pool_submit_task(uVar5,&local_res18);
        uVar5 = DAT_180d8dce8;
        local_res8 = &local_res20;
        local_res20 = *(longlong **)(DAT_180d95e48 + 0x2c8);
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x28))();
        }
        worker_thread_run_loop_1800654c0(uVar5,&local_res20,0);
        local_90 = *(longlong **)(DAT_180d95e48 + 0x2c8);
        *(undefined8 *)(DAT_180d95e48 + 0x2c8) = 0;
        if (local_90 != (longlong *)0x0) {
          (**(code **)(*local_90 + 0x38))();
        }
      }
      config_apply_pending_values(DAT_180d9d9f8);
      plVar1 = DAT_180d9d990;
      if (*(code **)(*DAT_180d9d990 + 8) == FUN_180735150) {
        *(undefined4 *)(DAT_180d9d990 + 9) = 0;
        puVar4 = (undefined1 *)plVar1[8];
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
        }
        *(undefined4 *)((longlong)plVar1 + 0x54) = 0;
      }
      else {
        (**(code **)(*DAT_180d9d990 + 8))();
      }
    }
    else {
      if (*(char *)(param_1 + 0x294) != '\0') {
        engine_interface_end_frame();
      }
      *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_1 + 0x28c);
      render_get_cur_frame_root_render_context();
      uVar5 = DAT_180d8dce8;
      if ((DAT_180d95e48 != 0) &&
         (plVar1 = *(longlong **)(DAT_180d95e48 + 0x2c8), plVar1 != (longlong *)0x0)) {
        local_res8 = &local_res10;
        local_res10 = plVar1;
        (**(code **)(*plVar1 + 0x28))();
        thread_pool_submit_task(uVar5,&local_res10);
      }
      render_setup_overlay_temp_buffer();
    }
    QueryPerformanceCounter(&local_88);
    dVar15 = (double)local_88.QuadPart * _DAT_180d9d9e8;
    DAT_180e57a68 = DAT_180e57a68 + 1;
    dVar16 = dVar15 - _DAT_180e57a60;
    if (DAT_180b27018 < dVar16) {
      *(float *)(param_1 + 0x25c) = (float)((double)DAT_180e57a68 / dVar16);
      DAT_180e57a68 = 0;
      _DAT_180e57a60 = dVar15;
      *(float *)(param_1 + 0x260) = (float)(DAT_180b27198 / *(double *)(param_1 + 0xf8));
    }
    if (0.0 < *(double *)(DAT_180d91d18 + 0x1560)) {
      compute_dynamic_resolution_scale(param_1,(float)*(double *)(DAT_180d91d18 + 0x1560));
    }
    if (*(char *)(param_1 + 0x256) == '\0') {
      fVar14 = *(float *)(param_1 + 0x268);
      dVar15 = *(double *)(param_1 + 0x280);
      do {
        QueryPerformanceCounter(&local_80);
      } while ((double)local_80.QuadPart * _DAT_180d9d9e8 < (double)fVar14 + dVar15);
      QueryPerformanceCounter(&local_78);
      lVar7 = local_78.QuadPart - (longlong)_DAT_180d9d9d8;
      _DAT_180d9d9d8 = local_78.s;
      *(double *)(param_1 + 0x270) = (double)lVar7 * _DAT_180d9d9e8;
      QueryPerformanceCounter(&local_70);
      *(double *)(param_1 + 0x280) = (double)local_70.QuadPart * _DAT_180d9d9e8;
    }
  }
  return;
}




/* render_debug_windows_init @ 0x180053950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_debug_windows_init(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  char *pcVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar12;
  ulonglong uVar13;
  longlong *plVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  float fVar17;
  undefined1 auStack_348 [32];
  longlong **local_328;
  undefined *local_320;
  undefined4 local_318;
  undefined8 local_308;
  char local_300;
  char local_2ff [7];
  longlong *local_2f8;
  undefined4 local_2f0;
  undefined **local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  undefined8 local_2d0;
  undefined4 local_2c8 [2];
  longlong *local_2c0;
  undefined8 local_2b8;
  undefined8 local_2a8 [67];
  longlong local_90 [3];
  undefined4 local_78;
  ulonglong local_68;
  ulonglong uVar11;
  
  local_2b8 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_348;
  fVar15 = (float)param_2;
  _DAT_180d9d9b0 = (longlong)(fVar15 * DAT_180b2752c);
  DAT_180d9d9c0 = DAT_180d9d9c0 + _DAT_180d9d9b0;
  DAT_180cfe2b8 = fVar15;
  uVar16 = snapshot_handle_game_minimized();
  uVar16 = FUN_180220dc0(uVar16,param_2);
  cVar3 = hashtable_find_test_entry(uVar16,0x52);
  cVar4 = hashtable_find_test_entry(1,0x51);
  lVar12 = 0xe0;
  if (cVar4 == '\0') {
    if (cVar3 == '\0') goto LAB_180053a2d;
  }
  else {
    DAT_180d8dce2 = DAT_180d8dce2 == '\0';
  }
  lVar9 = 0xe0;
  puVar7 = DAT_180d91d58;
  do {
    puVar7 = puVar7 + 0x18;
    *puVar7 = 1;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
LAB_180053a2d:
  puVar1 = (undefined8 *)DAT_180d91de0[1];
  iVar5 = _Mtx_lock(&DAT_180da0610);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  plVar14 = DAT_180d95e30;
  local_308 = DAT_180d95e30;
  DAT_180d95e30 = (longlong *)*puVar1;
  local_2a8[0] = 0;
  local_2f8 = local_90;
  uVar11 = 0;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_78 = 3;
  render_quality_flags_snapshot(local_2a8);
  copy_render_frame_state((longlong)DAT_180d91dd8 * 0x238 + DAT_180d91d18 + 0x15e8,local_2a8);
  local_2f8 = local_90;
  if (local_90[0] != 0) {
    FUN_18074b280();
  }
  DAT_180d95e30 = plVar14;
  iVar5 = _Mtx_unlock(&DAT_180da0610);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  plVar14 = (longlong *)*DAT_180d91de0;
  iVar5 = _Mtx_lock(&DAT_180da0610);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  plVar2 = DAT_180d95e30;
  local_308 = DAT_180d95e30;
  DAT_180d95e30 = (longlong *)*plVar14;
  local_2a8[0] = 0;
  local_2f8 = local_90;
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_78 = 3;
  render_quality_flags_snapshot(local_2a8);
  render_apply_feature_flags(local_2a8);
  *(float *)((longlong)DAT_180d95e30 + 0x18) = DAT_180cfe2b8;
  imgui_show_debug_window();
  lVar9 = (longlong)DAT_180d95e30;
  puVar1 = DAT_180d91de0;
  puVar7 = DAT_180d91d58;
  if (*(char *)(DAT_180d91de0 + 7) != '\0') {
    if ((((*(char *)(DAT_180d91de0 + 0xe) != '\0') ||
         (*(char *)((longlong)DAT_180d95e30 + 0x38c) != '\0')) ||
        (*(char *)((longlong)DAT_180d95e30 + 0x38d) != '\0')) ||
       (*(char *)((longlong)DAT_180d95e30 + 0x38e) != '\0')) {
      DAT_180d91d58[0x1518] = 1;
      puVar7[0x1530] = 1;
      puVar7[0x1590] = 1;
      puVar7[0x15a8] = 1;
      puVar7[0x1710] = 1;
    }
    if (((*(char *)((longlong)puVar1 + 0x71) != '\0') || (*(char *)(lVar9 + 0x38d) != '\0')) ||
       (*(char *)(lVar9 + 0x38e) != '\0')) {
      do {
        puVar7 = puVar7 + 0x18;
        *puVar7 = 1;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
  }
  local_2f8 = local_90;
  if (local_90[0] != 0) {
    FUN_18074b280();
  }
  DAT_180d95e30 = plVar2;
  iVar5 = _Mtx_unlock(&DAT_180da0610);
  uVar16 = extraout_XMM0_Qa;
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
    uVar16 = extraout_XMM0_Qa_00;
  }
  cVar3 = hashtable_find_test_entry(uVar16,0x3c);
  if (cVar3 != '\0') {
    DAT_180e57a58 = DAT_180e57a58 == '\0';
  }
  if (DAT_180e57a58 != '\0') {
    render_debug_options_init();
  }
  if (*(int *)(DAT_180d91dd0 + 0x161c) == 0x11) {
    puVar1 = (undefined8 *)*DAT_180d91de0;
    iVar5 = _Mtx_lock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    plVar14 = DAT_180d95e30;
    local_2c0 = DAT_180d95e30;
    DAT_180d95e30 = (longlong *)*puVar1;
    imgui_render_window_buttons("Texture Density Window",0,0);
    FUN_180131640("Lower texel density from acceptable value show as RED");
    local_2f0 = 0x40000000;
    local_2c8[0] = 0x3f800000;
    local_318 = 0x20000;
    local_320 = &DAT_180ae0228;
    local_328 = (longlong **)&local_2f0;
    FUN_180136aa0("Acceptable(shown as ORANGE)",4,DAT_180d91dd0 + 0x167c,local_2c8);
    local_2f8 = (longlong *)CONCAT44(local_2f8._4_4_,0x40000000);
    local_308 = (longlong *)CONCAT44(local_308._4_4_,0x3f800000);
    local_318 = 0x20000;
    local_320 = &DAT_180ae0228;
    local_328 = &local_2f8;
    FUN_180136aa0("Ideal(shown as GREEN)",4,DAT_180d91dd0 + 0x1680,&local_308);
    imgui_end_window();
    DAT_180d95e30 = plVar14;
    iVar5 = _Mtx_unlock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  if (*(int *)(DAT_180d91dd0 + 0x161c) == 0xc) {
    puVar1 = (undefined8 *)*DAT_180d91de0;
    iVar5 = _Mtx_lock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    plVar14 = DAT_180d95e30;
    local_2c0 = DAT_180d95e30;
    DAT_180d95e30 = (longlong *)*puVar1;
    imgui_render_window_buttons("Tiled Lights Overdraw Window",0,0);
    local_308 = (longlong *)CONCAT44(local_308._4_4_,0x40000000);
    local_2f8 = (longlong *)CONCAT44(local_2f8._4_4_,0x3f800000);
    local_318 = 0x20000;
    local_320 = &DAT_180ae0228;
    local_328 = (longlong **)&local_308;
    FUN_180136aa0("Heatmap Limit",4,DAT_180d91dd0 + 0x1688,&local_2f8);
    imgui_end_window();
    DAT_180d95e30 = plVar14;
    iVar5 = _Mtx_unlock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  if (*(int *)(DAT_180d91dd0 + 0x161c) == 0xd) {
    puVar1 = (undefined8 *)*DAT_180d91de0;
    iVar5 = _Mtx_lock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    plVar14 = DAT_180d95e30;
    local_2c0 = DAT_180d95e30;
    DAT_180d95e30 = (longlong *)*puVar1;
    imgui_render_window_buttons("Tiled Decals Overdraw Window",0,0);
    local_308 = (longlong *)CONCAT44(local_308._4_4_,0x40000000);
    local_2f8 = (longlong *)CONCAT44(local_2f8._4_4_,0x3f800000);
    local_318 = 0x20000;
    local_320 = &DAT_180ae0228;
    local_328 = (longlong **)&local_308;
    FUN_180136aa0("Heatmap Limit",4,DAT_180d91dd0 + 0x168c,&local_2f8);
    if (*(float *)(DAT_180d91dd0 + 0x168c) == 0.0) {
      *(undefined4 *)(DAT_180d91dd0 + 0x168c) = 0x3f800000;
    }
    imgui_end_window();
    DAT_180d95e30 = plVar14;
    iVar5 = _Mtx_unlock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
  }
  plVar14 = (longlong *)*DAT_180d95e68;
  if (plVar14 != (longlong *)0x0) {
    if ((undefined **)*plVar14 == GfeSDK::CoreImpl::vftable) {
      NVGSDK_Poll(plVar14[1]);
    }
    else {
      (*(code *)((undefined **)*plVar14)[1])();
    }
  }
  *DAT_180d91d98 = fVar15;
  lVar12 = *(longlong *)
            ((longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 + 0xb0 +
            *(longlong *)(DAT_180d91cf8 + 0x1d20));
  fVar17 = (float)lVar12;
  if (lVar12 < 0) {
    fVar17 = fVar17 + DAT_180b2757c;
  }
  if (fVar17 * _DAT_180b267e0 < (float)*(int *)(DAT_180d95ea0 + 4)) {
    fVar15 = fVar15 + *(float *)(DAT_180d95ea0 + 0x10);
    *(float *)(DAT_180d95ea0 + 0x10) = fVar15;
    fVar15 = fmodf(fVar15,DAT_180b26e1c);
    if (DAT_180b26c6c < fVar15) {
      local_2e8 = rglVarString::vftable;
      local_2d0 = 0;
      local_2e0 = (char *)0x0;
      local_2d8 = 0;
      pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c,0x13);
      *pcVar8 = '\0';
      local_2e0 = pcVar8;
      uVar6 = FUN_18074b310(pcVar8);
      uVar16 = s_GPU_Memory_usage_critical___180af19c0._8_8_;
      *(undefined8 *)pcVar8 = s_GPU_Memory_usage_critical___180af19c0._0_8_;
      *(undefined8 *)(pcVar8 + 8) = uVar16;
      *(undefined8 *)(pcVar8 + 0x10) = s_GPU_Memory_usage_critical___180af19c0._16_8_;
      *(undefined4 *)(pcVar8 + 0x18) = s_GPU_Memory_usage_critical___180af19c0._24_4_;
      local_2d8 = 0x1b;
      local_2e8 = rglVarString::vftable;
      local_2d0._0_4_ = uVar6;
      FUN_18074b280(pcVar8);
      local_2e0 = (char *)0x0;
      local_2d0 = (ulonglong)local_2d0._4_4_ << 0x20;
      local_2e8 = rglString_base::vftable;
    }
  }
  plVar14 = DAT_180d91d00;
  if ((char)DAT_180d91d00[0x41] == '\0') {
    (**(code **)(*DAT_180d91d00 + 0xc0))(DAT_180d91d00,*(undefined4 *)(DAT_180d91da8 + 0x13b0));
    (**(code **)(*plVar14 + 200))(plVar14,*(undefined4 *)(DAT_180d91da8 + 0x1570));
    (**(code **)(*plVar14 + 0xd0))(plVar14,*(undefined4 *)(DAT_180d91da8 + 0x1420));
    (**(code **)(*plVar14 + 0xe0))(plVar14,*(undefined4 *)(DAT_180d91da8 + 0x1500));
    (**(code **)(*plVar14 + 0x58))(plVar14);
  }
  puVar1 = DAT_180d91d08;
  plVar14 = *(longlong **)(DAT_180d91dd0 + 0x17fc);
  *DAT_180d91d08 = 0;
  local_308._0_4_ = SUB84(plVar14,0);
  *(undefined4 *)(puVar1 + 1) = (undefined4)local_308;
  local_308._4_4_ = (undefined4)((ulonglong)plVar14 >> 0x20);
  *(undefined4 *)((longlong)puVar1 + 0xc) = local_308._4_4_;
  *(undefined4 *)(puVar1 + 8) = 0;
  local_308 = plVar14;
  FUN_180223700();
  FUN_180223a70();
  if (((*(int *)(param_1 + 0x3a8) != 0) && (DAT_180d9da28 != (longlong *)0x0)) &&
     (cVar3 = (**(code **)(*DAT_180d9da28 + 0x28))(), cVar3 != '\0')) {
    (**(code **)(DAT_180d95e48 + 0xa8))();
  }
  (**(code **)(**(longlong **)(param_1 + 0x318) + 0x38))(*(longlong **)(param_1 + 0x318),param_2);
  if (((*(int *)(param_1 + 0x3a8) != 0) && (DAT_180d9da28 != (longlong *)0x0)) &&
     (cVar3 = (**(code **)(*DAT_180d9da28 + 0x28))(), cVar3 != '\0')) {
    (*(code *)DAT_180d9da28[7])();
  }
  if (((*(int *)(param_1 + 0x3a8) != 0) && (DAT_180d9da28 != (longlong *)0x0)) &&
     (cVar3 = (**(code **)(*DAT_180d9da28 + 0x28))(), cVar3 != '\0')) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x428) + 0x18) =
         *(undefined8 *)(*(longlong *)(param_1 + 0x428) + 0x10);
    plVar14 = (longlong *)(DAT_180d91d58 + 0x2030);
    uVar13 = uVar11;
    if (*(longlong *)(DAT_180d91d58 + 0x2038) - *plVar14 >> 2 != 0) {
      do {
        local_2f0 = *(undefined4 *)(uVar13 + *plVar14);
        lVar12 = *(longlong *)(param_1 + 0x428) + 0x10;
        FUN_1801b9450(lVar12,&local_2f0);
        FUN_1801b9450(lVar12,(longlong)&local_2f0 + 1);
        FUN_1801b9450(lVar12,(longlong)&local_2f0 + 2);
        FUN_1801b9450(lVar12,(longlong)&local_2f0 + 3);
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
        plVar14 = (longlong *)(DAT_180d91d58 + 0x2030);
        uVar13 = uVar13 + 4;
      } while ((ulonglong)(longlong)(int)uVar10 <
               (ulonglong)(*(longlong *)(DAT_180d91d58 + 0x2038) - *plVar14 >> 2));
    }
    (**(code **)(DAT_180d95e48 + 0xb8))();
  }
  (**(code **)(**(longlong **)(param_1 + 0x318) + 0x40))(*(longlong **)(param_1 + 0x318),param_2);
  (**(code **)(**(longlong **)(param_1 + 0x318) + 0x48))(*(longlong **)(param_1 + 0x318),param_2);
  cloth_prepare_simulation();
  lVar12 = DAT_180d95e08;
  if (*(char *)(DAT_180d95e08 + 0x22168) != '\0') {
    gpu_particle_init_emitter_defs(DAT_180d95e08);
    *(undefined1 *)(lVar12 + 0x22168) = 0;
  }
  if (DAT_180d8dce2 != '\0') {
    local_2e8 = rglVarString::vftable;
    local_2d0 = 0;
    local_2e0 = (char *)0x0;
    local_2d8 = 0;
    pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x19,0x13);
    *pcVar8 = '\0';
    local_2e0 = pcVar8;
    uVar6 = FUN_18074b310(pcVar8);
    uVar16 = s_RGL_Command_line_console_180adf408._8_8_;
    local_2d0 = CONCAT44(local_2d0._4_4_,uVar6);
    *(undefined8 *)pcVar8 = s_RGL_Command_line_console_180adf408._0_8_;
    *(undefined8 *)(pcVar8 + 8) = uVar16;
    *(undefined8 *)(pcVar8 + 0x10) = s_RGL_Command_line_console_180adf408._16_8_;
    pcVar8[0x18] = s_RGL_Command_line_console_180adf408[0x18];
    lVar12 = DAT_180d91d50;
    local_2d8 = 0x18;
    puVar1 = (undefined8 *)*DAT_180d91de0;
    iVar5 = _Mtx_lock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    plVar14 = DAT_180d95e30;
    local_2c0 = DAT_180d95e30;
    DAT_180d95e30 = (longlong *)*puVar1;
    local_2f8 = (longlong *)0x0;
    local_308 = (longlong *)0x0;
    local_328 = (longlong **)&local_300;
    imgui_console_handle_command(lVar12,&local_2e8,&local_2f8,&local_308);
    if (*(char *)(lVar12 + 0x60) != '\0') {
      imgui_render_input_popup(lVar12,&local_2f8,&local_308,local_2ff);
    }
    if ((local_300 == '\0') && (local_2ff[0] == '\0')) {
      *(undefined1 *)(lVar12 + 0x60) = 0;
    }
    DAT_180d95e30 = plVar14;
    iVar5 = _Mtx_unlock(&DAT_180da0610);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    local_2e8 = rglVarString::vftable;
    FUN_18074b280(pcVar8);
  }
  return;
}




/* holder_string_ctor @ 0x180054510 */

undefined8 * holder_string_ctor(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined4 *)(param_1 + 0x46) = 3;
  return param_1;
}




/* helper_4550 @ 0x180054550 */

void helper_4550(longlong param_1)
{
  if (*(longlong *)(param_1 + 0x218) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




/* copy_render_frame_state @ 0x180054590 */

undefined8 * copy_render_frame_state(undefined8 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  void *_Src;
  void *pvVar2;
  void *_Src_00;
  void *pvVar3;
  ulonglong uVar4;
  void *pvVar5;
  longlong lVar6;
  undefined1 *puVar7;
  size_t sVar8;
  ulonglong uVar9;
  
  puVar7 = (undefined1 *)((longlong)param_1 + 0xf);
  *param_1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined1 *)((longlong)param_1 + 0xc) = *(undefined1 *)((longlong)param_2 + 0xc);
  *(undefined1 *)((longlong)param_1 + 0xd) = *(undefined1 *)((longlong)param_2 + 0xd);
  *(undefined1 *)((longlong)param_1 + 0xe) = *(undefined1 *)((longlong)param_2 + 0xe);
  lVar6 = 0x100;
  do {
    *puVar7 = puVar7[(longlong)param_2 - (longlong)param_1];
    puVar7[1] = puVar7[((longlong)param_2 - (longlong)param_1) + 1];
    puVar7 = puVar7 + 2;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  *(undefined1 *)((longlong)param_1 + 0x20f) = *(undefined1 *)((longlong)param_2 + 0x20f);
  plVar1 = param_1 + 0x43;
  *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)(param_2 + 0x42);
  *(undefined1 *)((longlong)param_1 + 0x211) = *(undefined1 *)((longlong)param_2 + 0x211);
  if (plVar1 != param_2 + 0x43) {
    pvVar3 = (void *)*plVar1;
    pvVar2 = (void *)param_2[0x44];
    _Src_00 = (void *)param_2[0x43];
    sVar8 = (longlong)pvVar2 - (longlong)_Src_00;
    uVar9 = (longlong)sVar8 >> 2;
    if ((ulonglong)(param_1[0x45] - (longlong)pvVar3 >> 2) < uVar9) {
      if (uVar9 == 0) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 4,*(undefined1 *)(param_1 + 0x46));
      }
      if (_Src_00 != pvVar2) {
        memmove(pvVar3,_Src_00,sVar8);
      }
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      pvVar2 = (void *)((longlong)pvVar3 + uVar9 * 4);
      *plVar1 = (longlong)pvVar3;
      param_1[0x44] = pvVar2;
      param_1[0x45] = pvVar2;
    }
    else {
      pvVar5 = (void *)param_1[0x44];
      uVar4 = (longlong)pvVar5 - (longlong)pvVar3 >> 2;
      if (uVar4 < uVar9) {
        sVar8 = uVar4 * 4;
        _Src = (void *)(sVar8 + (longlong)_Src_00);
        if (_Src_00 != _Src) {
          memmove(pvVar3,_Src_00,sVar8);
          pvVar5 = (void *)param_1[0x44];
        }
        if (_Src != pvVar2) {
          pvVar5 = memmove(pvVar5,_Src,(longlong)pvVar2 - (longlong)_Src);
          pvVar5 = (void *)((longlong)pvVar5 + ((longlong)pvVar2 - (longlong)_Src >> 2) * 4);
        }
        param_1[0x44] = pvVar5;
      }
      else {
        if (_Src_00 != pvVar2) {
          pvVar3 = memmove(pvVar3,_Src_00,sVar8);
          pvVar3 = (void *)((longlong)pvVar3 + uVar9 * 4);
        }
        param_1[0x44] = pvVar3;
      }
    }
  }
  return param_1;
}




/* name_registry_contains @ 0x180054750 */

bool name_registry_contains(longlong param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined **local_30;
  byte *local_28;
  int local_20;
  
  puVar1 = (undefined8 *)(param_1 + 0x348);
  FUN_180722d50(&local_30);
  puVar8 = *(undefined8 **)(param_1 + 0x358);
  puVar11 = puVar1;
  if (puVar8 != (undefined8 *)0x0) {
    do {
      if (local_20 == 0) {
        bVar3 = false;
        puVar9 = (undefined8 *)puVar8[1];
      }
      else {
        if (*(int *)(puVar8 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar4 = local_28;
          do {
            uVar5 = (uint)pbVar4[puVar8[5] - (longlong)local_28];
            iVar6 = *pbVar4 - uVar5;
            if (*pbVar4 != uVar5) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar5 != 0);
          bVar3 = 0 < iVar6;
          if (iVar6 < 1) {
            puVar9 = (undefined8 *)puVar8[1];
            goto LAB_1800547db;
          }
        }
        puVar9 = (undefined8 *)*puVar8;
      }
LAB_1800547db:
      puVar10 = puVar8;
      if (bVar3) {
        puVar10 = puVar11;
      }
      puVar8 = puVar9;
      puVar11 = puVar10;
    } while (puVar9 != (undefined8 *)0x0);
    if (puVar10 != puVar1) {
      if (*(int *)(puVar10 + 6) == 0) goto LAB_180054819;
      if (local_20 != 0) {
        pbVar4 = (byte *)puVar10[5];
        lVar7 = (longlong)local_28 - (longlong)pbVar4;
        do {
          bVar2 = *pbVar4;
          uVar5 = (uint)pbVar4[lVar7];
          if (bVar2 != uVar5) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar5 != 0);
        if ((int)(bVar2 - uVar5) < 1) goto LAB_180054819;
      }
    }
  }
  puVar10 = puVar1;
LAB_180054819:
  local_30 = rglVarString::vftable;
  if (local_28 != (byte *)0x0) {
    FUN_18074b280();
  }
  return puVar10 != puVar1;
}




/* get_engine_module_path @ 0x180054870 */

undefined8
get_engine_module_path(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180722e70(param_2,DAT_180d91cf0 + 0x328,param_3,param_4,0,0xfffffffffffffffe);
  return param_2;
}




/* build_crash_dump_dir_path @ 0x1800548c0 */

longlong build_crash_dump_dir_path(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  char *pcVar2;
  int iVar3;
  undefined **local_28;
  longlong local_20;
  undefined4 local_10;
  
  FUN_180722e70(param_1,DAT_180d91cf0 + 0x1d8,param_3,param_4,0,0xfffffffffffffffe);
  iVar3 = *(int *)(param_1 + 0x10) + 8;
  FUN_180722b50(param_1,iVar3);
  pcVar2 = (char *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8));
  *(undefined8 *)pcVar2 = s_crashes__180adf428._0_8_;
  pcVar2[8] = s_crashes__180adf428[8];
  *(int *)(param_1 + 0x10) = iVar3;
  lVar1 = util_format_timestamp(&local_28);
  if (0 < *(int *)(lVar1 + 0x10)) {
    iVar3 = *(int *)(param_1 + 0x10) + *(int *)(lVar1 + 0x10);
    FUN_180722b50(param_1,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)),
           *(void **)(lVar1 + 8),(longlong)(*(int *)(lVar1 + 0x10) + 1));
    *(int *)(param_1 + 0x10) = iVar3;
  }
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  local_20 = 0;
  local_10 = 0;
  local_28 = rglString_base::vftable;
  FUN_1807279a0(param_1,1);
  return param_1;
}




/* enumerate_modules_validate_dlc @ 0x1800549d0 */

void enumerate_modules_validate_dlc(longlong param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  char cVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  int iVar16;
  undefined ***local_res18;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  ulonglong local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined **local_78;
  longlong local_70;
  undefined4 local_60;
  undefined8 *local_58;
  undefined8 *puStack_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  local_58 = (undefined8 *)0x0;
  puStack_50 = (undefined8 *)0x0;
  local_48 = 0;
  local_40 = 3;
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (char *)0x0;
  local_a8 = 0;
  pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar11 = '\0';
  local_b0 = pcVar11;
  uVar9 = FUN_18074b310(pcVar11);
  local_a0 = CONCAT44(local_a0._4_4_,uVar9);
  *(undefined8 *)pcVar11 = s__MODULES___180adf438._0_8_;
  *(undefined2 *)(pcVar11 + 8) = s__MODULES___180adf438._8_2_;
  pcVar11[10] = s__MODULES___180adf438[10];
  local_a8 = 10;
  iVar10 = FUN_180724340(param_1 + 0x328,&local_b8);
  if (-1 < iVar10) {
    local_98 = rglVarString::vftable;
    local_80 = 0;
    local_90 = (char *)0x0;
    local_88 = 0;
    pcVar12 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar12 = '\0';
    local_90 = pcVar12;
    uVar9 = FUN_18074b310(pcVar12);
    *(undefined8 *)pcVar12 = s___MODULES__180adf448._0_8_;
    *(undefined2 *)(pcVar12 + 8) = s___MODULES__180adf448._8_2_;
    pcVar12[10] = s___MODULES__180adf448[10];
    local_88 = 10;
    local_80._0_4_ = uVar9;
    uVar9 = FUN_180724340(param_1 + 0x328,&local_98);
    local_98 = rglVarString::vftable;
    FUN_18074b280(pcVar12);
    local_90 = (char *)0x0;
    local_80 = (ulonglong)local_80._4_4_ << 0x20;
    local_98 = rglString_base::vftable;
    uVar13 = FUN_1807250f0(param_1 + 0x328,&local_98,iVar10 + 10,uVar9);
    varstring_move_assign(param_1 + 0x140,uVar13);
    local_98 = rglVarString::vftable;
    if (local_90 != (char *)0x0) {
      FUN_18074b280();
    }
    local_90 = (char *)0x0;
    local_80 = local_80 & 0xffffffff00000000;
    local_98 = rglString_base::vftable;
    FUN_180722e70(&local_78,param_1 + 0x140);
    local_res18 = (undefined ***)CONCAT62(local_res18._2_6_,0x2a);
    if (local_70 != 0) {
      string_split_by_delimiters(&local_78,&local_58,&local_res18);
    }
    local_78 = rglVarString::vftable;
    if (local_70 != 0) {
      FUN_18074b280();
    }
    local_70 = 0;
    local_60 = 0;
    local_78 = rglString_base::vftable;
  }
  local_b8 = rglVarString::vftable;
  FUN_18074b280(pcVar11);
  local_b0 = (char *)0x0;
  local_a0 = local_a0 & 0xffffffff00000000;
  local_b8 = rglString_base::vftable;
  vector_destruct_elements_0x20(param_2);
  puVar7 = local_58;
  iVar16 = 0;
  iVar10 = (int)((longlong)puStack_50 - (longlong)local_58 >> 5);
  lVar15 = (longlong)iVar10;
  puVar2 = puVar7;
  puVar3 = puStack_50;
  if (0 < iVar10) {
    puVar14 = local_58 + 1;
    do {
      if (((*(int *)(puVar14 + 1) == 8) &&
          (iVar10 = strcmp((char *)*puVar14,"NavalDLC"), plVar6 = DAT_180d9fca0, iVar10 == 0)) &&
         (DAT_180d9fca0 != (longlong *)0x0)) {
        pcVar1 = *(code **)(*DAT_180d9fca0 + 0x30);
        local_res18 = &local_b8;
        local_b8 = rglVarString::vftable;
        local_a0 = 0;
        local_b0 = (char *)0x0;
        local_a8 = 0;
        FUN_180722b50(&local_b8,0x28);
        uVar13 = s_Mount___Blade_II__Bannerlord___W_180adf468._8_8_;
        *(undefined8 *)local_b0 = s_Mount___Blade_II__Bannerlord___W_180adf468._0_8_;
        *(undefined8 *)(local_b0 + 8) = uVar13;
        uVar5 = s_Mount___Blade_II__Bannerlord___W_180adf468._28_4_;
        uVar4 = s_Mount___Blade_II__Bannerlord___W_180adf468._24_4_;
        uVar9 = s_Mount___Blade_II__Bannerlord___W_180adf468._20_4_;
        *(undefined4 *)(local_b0 + 0x10) = s_Mount___Blade_II__Bannerlord___W_180adf468._16_4_;
        *(undefined4 *)(local_b0 + 0x14) = uVar9;
        *(undefined4 *)(local_b0 + 0x18) = uVar4;
        *(undefined4 *)(local_b0 + 0x1c) = uVar5;
        *(undefined8 *)(local_b0 + 0x20) = s_Mount___Blade_II__Bannerlord___W_180adf468._32_8_;
        local_b0[0x28] = s_Mount___Blade_II__Bannerlord___W_180adf468[0x28];
        local_a8 = 0x28;
        cVar8 = (*pcVar1)(plVar6,&local_b8);
        if (cVar8 != '\0') goto LAB_180054d0a;
      }
      else {
LAB_180054d0a:
        if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
          *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
          FUN_180722e70();
        }
        else {
          var_string_vector_push_back_b(param_2,puVar7 + (longlong)iVar16 * 4);
        }
      }
      iVar16 = iVar16 + 1;
      puVar14 = puVar14 + 4;
      lVar15 = lVar15 + -1;
      puVar3 = puStack_50;
    } while (lVar15 != 0);
  }
  for (; puVar14 = puStack_50, puVar2 != puStack_50; puVar2 = puVar2 + 4) {
    puStack_50 = puVar3;
    (**(code **)*puVar2)(puVar2,0);
    puVar3 = puStack_50;
    puStack_50 = puVar14;
  }
  if (puVar7 != (undefined8 *)0x0) {
    puStack_50 = puVar3;
    FUN_18074b280(puVar7);
  }
  return;
}



