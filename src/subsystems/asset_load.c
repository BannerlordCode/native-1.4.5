/* Subsystem: asset_load — grouped by name-prefix + call-graph affinity. */

/* register_procedural_source_info @ 0x18002ee70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info(void)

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



/* register_lowres_mipchain @ 0x18002ef70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain(void)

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



/* register_texture_source_header @ 0x18002f070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header(void)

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



/* register_texture_import_settings @ 0x18002f170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings(void)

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



/* register_texture_pixel_data @ 0x18002f270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data(void)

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



/* register_source_file_info @ 0x18002f370 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info(void)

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



/* register_procedural_pixel_data @ 0x18002f470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data(void)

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



/* register_procedural_source_info_2 @ 0x18002f570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_2(void)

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



/* register_lowres_mipchain_2 @ 0x18002f670 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_2(void)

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



/* register_vector_field_vector_data @ 0x18002f770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_vector_field_vector_data(void)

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



/* register_physics_sphere_desc @ 0x18002f870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_desc(void)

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



/* register_texture_source_header_2 @ 0x18002f970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_2(void)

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



/* register_texture_import_settings_2 @ 0x18002fa70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_2(void)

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



/* register_texture_pixel_data_2 @ 0x18002fb70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_2(void)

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



/* register_source_file_info_2 @ 0x18002fc70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_2(void)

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



/* register_procedural_pixel_data_2 @ 0x18002fd70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_2(void)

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



/* register_procedural_source_info_3 @ 0x18002fe70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_3(void)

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



/* register_lowres_mipchain_3 @ 0x18002ff70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_3(void)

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



/* register_texture_source_header_3 @ 0x180030070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_3(void)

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



/* register_texture_import_settings_3 @ 0x180030170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_3(void)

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



/* register_texture_pixel_data_3 @ 0x180030270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_3(void)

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



/* register_source_file_info_3 @ 0x180030370 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_3(void)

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



/* register_procedural_pixel_data_3 @ 0x180030470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_3(void)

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



/* register_procedural_source_info_4 @ 0x180030570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_4(void)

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



/* register_lowres_mipchain_4 @ 0x180030670 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_4(void)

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



/* register_vector_field_vector_data_2 @ 0x180030770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_vector_field_vector_data_2(void)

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



/* register_physics_sphere_desc_2 @ 0x180030870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_desc_2(void)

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



/* register_texture_source_header_4 @ 0x180030970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_4(void)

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



/* register_texture_import_settings_4 @ 0x180030a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_4(void)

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



/* register_texture_pixel_data_4 @ 0x180030b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_4(void)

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



/* register_source_file_info_4 @ 0x180030c70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_4(void)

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



/* register_procedural_pixel_data_4 @ 0x180030d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_4(void)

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



/* register_procedural_source_info_5 @ 0x180030e70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_5(void)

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



/* register_lowres_mipchain_5 @ 0x180030f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_5(void)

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



/* register_physics_sphere_desc_3 @ 0x180032210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_desc_3(void)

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



/* register_skeleton_definition @ 0x180032310 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_skeleton_definition(void)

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



/* register_user_data @ 0x180032410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_user_data(void)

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



/* register_skeleton_definition_2 @ 0x180032510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_skeleton_definition_2(void)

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



/* register_user_data_2 @ 0x180032610 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_user_data_2(void)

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



/* register_texture_source_header_5 @ 0x180032710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_5(void)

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



/* register_texture_import_settings_5 @ 0x180032810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_5(void)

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



/* register_texture_pixel_data_5 @ 0x180032910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_5(void)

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



/* register_texture_import_settings_type @ 0x180036240 */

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



/* register_texture_pixel_data_type @ 0x180036340 */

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



/* register_source_file_info_type @ 0x180036440 */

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



/* register_procedural_pixel_data_type @ 0x180036540 */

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



/* register_procedural_source_info_type @ 0x180036640 */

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



/* register_lowres_mipchain_type @ 0x180036740 */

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



/* init_three_registry_entries @ 0x180036840 */

void init_three_registry_entries(void)

{
  longlong lVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_180d03090;
  lVar1 = 3;
  do {
    FUN_18029c850(puVar2);
    puVar2 = puVar2 + 0x10;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}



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



/* FUN_180036e80 @ 0x180036e80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180036e80(void)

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



/* FUN_180036f80 @ 0x180036f80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180036f80(void)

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



/* FUN_180037080 @ 0x180037080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037080(void)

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



/* FUN_180037180 @ 0x180037180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037180(void)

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



/* FUN_180037280 @ 0x180037280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037280(void)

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



/* FUN_180037380 @ 0x180037380 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037380(void)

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



/* FUN_180037480 @ 0x180037480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037480(void)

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



/* FUN_180037580 @ 0x180037580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037580(void)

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



/* FUN_180037680 @ 0x180037680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037680(void)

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



/* FUN_180037780 @ 0x180037780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037780(void)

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



/* FUN_180037880 @ 0x180037880 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037880(void)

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



/* FUN_180037980 @ 0x180037980 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037980(void)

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



/* FUN_180037a80 @ 0x180037a80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037a80(void)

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



/* FUN_180037ee0 @ 0x180037ee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037ee0(void)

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



/* FUN_180037fe0 @ 0x180037fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180037fe0(void)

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



/* FUN_1800380e0 @ 0x1800380e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800380e0(void)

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



/* FUN_1800381e0 @ 0x1800381e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800381e0(void)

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



/* FUN_1800382e0 @ 0x1800382e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800382e0(void)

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



/* FUN_1800383e0 @ 0x1800383e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800383e0(void)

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



/* FUN_1800384e0 @ 0x1800384e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800384e0(void)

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



/* FUN_1800385e0 @ 0x1800385e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800385e0(void)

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



/* FUN_18003d3e0 @ 0x18003d3e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003d3e0(void)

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



/* FUN_18003d4e0 @ 0x18003d4e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003d4e0(void)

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



/* FUN_18003d5e0 @ 0x18003d5e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003d5e0(void)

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



/* FUN_18003d6e0 @ 0x18003d6e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003d6e0(void)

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



/* FUN_18003d7e0 @ 0x18003d7e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003d7e0(void)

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



/* FUN_18003d8e0 @ 0x18003d8e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003d8e0(void)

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



/* FUN_18003d9e0 @ 0x18003d9e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003d9e0(void)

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



/* FUN_18003dae0 @ 0x18003dae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003dae0(void)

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



/* FUN_18003dbe0 @ 0x18003dbe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003dbe0(void)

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



/* FUN_18003de00 @ 0x18003de00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003de00(void)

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



/* FUN_18003df00 @ 0x18003df00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003df00(void)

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



/* FUN_18003e000 @ 0x18003e000 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003e000(void)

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



/* FUN_18003e100 @ 0x18003e100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003e100(void)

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



/* FUN_18003e200 @ 0x18003e200 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003e200(void)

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



/* FUN_18003e300 @ 0x18003e300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003e300(void)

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



/* FUN_18003e400 @ 0x18003e400 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003e400(void)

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



/* FUN_18003ef90 @ 0x18003ef90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003ef90(void)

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



/* FUN_18003f090 @ 0x18003f090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003f090(void)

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



/* FUN_18003f190 @ 0x18003f190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003f190(void)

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



/* FUN_18003f290 @ 0x18003f290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003f290(void)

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



/* FUN_18003f390 @ 0x18003f390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003f390(void)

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



/* FUN_18003f490 @ 0x18003f490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003f490(void)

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



/* FUN_18003f590 @ 0x18003f590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003f590(void)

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



/* FUN_18003f690 @ 0x18003f690 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003f690(void)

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



/* FUN_18003f790 @ 0x18003f790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003f790(void)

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



/* FUN_18003f890 @ 0x18003f890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003f890(void)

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



/* FUN_18003f990 @ 0x18003f990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003f990(void)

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



/* FUN_18003fa90 @ 0x18003fa90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003fa90(void)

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



/* FUN_18003fb90 @ 0x18003fb90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003fb90(void)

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



/* FUN_18003fc90 @ 0x18003fc90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003fc90(void)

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



/* FUN_18003fd90 @ 0x18003fd90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003fd90(void)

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



/* FUN_18003fe90 @ 0x18003fe90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003fe90(void)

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



/* FUN_18003ff90 @ 0x18003ff90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003ff90(void)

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



/* FUN_180040090 @ 0x180040090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180040090(void)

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



/* FUN_180040190 @ 0x180040190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180040190(void)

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



/* FUN_180040290 @ 0x180040290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180040290(void)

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



/* FUN_180040390 @ 0x180040390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180040390(void)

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



/* FUN_180040490 @ 0x180040490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180040490(void)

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



/* FUN_180040710 @ 0x180040710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180040710(void)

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



/* FUN_180040810 @ 0x180040810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180040810(void)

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



/* FUN_180040910 @ 0x180040910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180040910(void)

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



/* FUN_180040a10 @ 0x180040a10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180040a10(void)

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



/* FUN_180040b10 @ 0x180040b10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180040b10(void)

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



/* FUN_180040e10 @ 0x180040e10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180040e10(void)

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



/* FUN_180041630 @ 0x180041630 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180041630(void)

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



/* FUN_180041730 @ 0x180041730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180041730(void)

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



/* FUN_180041830 @ 0x180041830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180041830(void)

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



/* FUN_180041930 @ 0x180041930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180041930(void)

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



/* FUN_180041a30 @ 0x180041a30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180041a30(void)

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



/* FUN_180041b30 @ 0x180041b30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180041b30(void)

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



/* FUN_180041c30 @ 0x180041c30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180041c30(void)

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



/* FUN_180041d30 @ 0x180041d30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180041d30(void)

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



/* FUN_180041e30 @ 0x180041e30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180041e30(void)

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



/* FUN_180041f30 @ 0x180041f30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180041f30(void)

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



/* FUN_180042150 @ 0x180042150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042150(void)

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



/* FUN_180042250 @ 0x180042250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042250(void)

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



/* FUN_180042460 @ 0x180042460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042460(void)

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



/* FUN_180042760 @ 0x180042760 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042760(void)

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



/* FUN_180042860 @ 0x180042860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042860(void)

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



/* FUN_180042960 @ 0x180042960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042960(void)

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



/* FUN_180042a60 @ 0x180042a60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042a60(void)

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



/* FUN_180042b60 @ 0x180042b60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042b60(void)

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



/* FUN_180042c60 @ 0x180042c60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042c60(void)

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



/* FUN_180042d60 @ 0x180042d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042d60(void)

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



/* FUN_180042e60 @ 0x180042e60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042e60(void)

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



/* FUN_180042f60 @ 0x180042f60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180042f60(void)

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



/* FUN_180043060 @ 0x180043060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043060(void)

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



/* FUN_180043370 @ 0x180043370 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043370(void)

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



/* FUN_180043470 @ 0x180043470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043470(void)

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



/* FUN_180043590 @ 0x180043590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043590(void)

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



/* FUN_180043690 @ 0x180043690 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043690(void)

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



/* FUN_180043790 @ 0x180043790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043790(void)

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



/* collect_module_names @ 0x180054da0 */

undefined8 collect_module_names(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined1 *_Dst;
  undefined1 *puVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong _Size;
  undefined8 *puVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong local_res8;
  undefined **local_c8;
  char *local_c0;
  uint local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  ulonglong local_88;
  undefined8 *local_80;
  longlong *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  uint local_58;
  undefined8 local_50;
  
  plVar3 = DAT_180d91cf0;
  local_50 = 0xfffffffffffffffe;
  local_a8 = 0;
  local_78 = DAT_180d91cf0;
  plVar18 = plVar3;
  if ((int)DAT_180d91cf0[0x2a] == 0) {
    local_a0 = rglVarString::vftable;
    local_88 = 0;
    local_98 = (char *)0x0;
    local_90 = 0;
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar7 = '\0';
    local_98 = pcVar7;
    uVar4 = FUN_18074b310(pcVar7);
    local_88 = CONCAT44(local_88._4_4_,uVar4);
    *(undefined8 *)pcVar7 = s__MODULES___180adf438._0_8_;
    *(undefined2 *)(pcVar7 + 8) = s__MODULES___180adf438._8_2_;
    pcVar7[10] = s__MODULES___180adf438[10];
    local_90 = 10;
    iVar5 = FUN_180724340(plVar3 + 0x65,&local_a0);
    if (-1 < iVar5) {
      local_c8 = rglVarString::vftable;
      local_b0 = 0;
      local_c0 = (char *)0x0;
      local_b8 = 0;
      pcVar8 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
      *pcVar8 = '\0';
      local_c0 = pcVar8;
      uVar4 = FUN_18074b310(pcVar8);
      *(undefined8 *)pcVar8 = s___MODULES__180adf448._0_8_;
      *(undefined2 *)(pcVar8 + 8) = s___MODULES__180adf448._8_2_;
      pcVar8[10] = s___MODULES__180adf448[10];
      local_b8 = 10;
      local_b0._0_4_ = uVar4;
      uVar4 = FUN_180724340(plVar3 + 0x65,&local_c8);
      local_c8 = rglVarString::vftable;
      FUN_18074b280(pcVar8);
      local_c0 = (char *)0x0;
      local_b0 = (ulonglong)local_b0._4_4_ << 0x20;
      local_c8 = rglString_base::vftable;
      uVar9 = FUN_1807250f0(plVar3 + 0x65,&local_c8,iVar5 + 10,uVar4);
      varstring_move_assign(plVar3 + 0x28,uVar9);
      local_c8 = rglVarString::vftable;
      if (local_c0 != (char *)0x0) {
        FUN_18074b280();
      }
      local_c0 = (char *)0x0;
      local_b0 = local_b0 & 0xffffffff00000000;
      local_c8 = rglString_base::vftable;
    }
    local_a0 = rglVarString::vftable;
    FUN_18074b280(pcVar7);
    local_98 = (char *)0x0;
    local_88 = local_88 & 0xffffffff00000000;
    local_a0 = rglString_base::vftable;
    if ((int)plVar3[0x2a] == 0) {
      plVar1 = plVar3 + 0x28;
      (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
      lVar14 = *DAT_180d91cf0;
      lVar13 = *(longlong *)(lVar14 + 0x8b0) - *(longlong *)(lVar14 + 0x8a8) >> 5;
      local_58 = *(uint *)(lVar14 + 0x8c0);
      if (lVar13 == 0) {
        puVar10 = (undefined8 *)0x0;
      }
      else {
        puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 << 5,local_58 & 0xff);
      }
      local_60 = puVar10 + lVar13 * 4;
      lVar13 = *(longlong *)(lVar14 + 0x8b0);
      puVar16 = puVar10;
      local_80 = puVar10;
      local_70 = puVar10;
      local_68 = puVar10;
      for (lVar14 = *(longlong *)(lVar14 + 0x8a8); lVar14 != lVar13; lVar14 = lVar14 + 0x20) {
        FUN_180722e70(puVar16,lVar14);
        puVar16 = puVar16 + 4;
      }
      iVar5 = (int)((longlong)puVar16 - (longlong)puVar10 >> 5);
      local_res8 = (longlong)iVar5;
      local_68 = puVar16;
      if (0 < iVar5) {
        plVar17 = puVar10 + 1;
        do {
          _Dst = (undefined1 *)0x0;
          uVar12 = 0;
          local_c8 = rglVarString::vftable;
          local_b0 = 0;
          local_c0 = (undefined1 *)0x0;
          local_b8 = 0;
          local_a8 = 2;
          uVar2 = *(uint *)(plVar17 + 1);
          _Size = (ulonglong)uVar2;
          puVar11 = _Dst;
          if (*plVar17 == 0) {
LAB_18005510b:
            uVar12 = (uint)puVar11;
            if (uVar2 != 0) {
              memcpy(_Dst,(void *)*plVar17,_Size);
            }
          }
          else if (uVar2 != 0) {
            iVar5 = uVar2 + 1;
            if (iVar5 < 0x10) {
              iVar5 = 0x10;
            }
            _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
            *_Dst = 0;
            local_c0 = _Dst;
            puVar11 = (undefined1 *)FUN_18074b310(_Dst);
            local_b0 = CONCAT44(local_b0._4_4_,(int)puVar11);
            goto LAB_18005510b;
          }
          if (_Dst != (undefined1 *)0x0) {
            _Dst[_Size] = 0;
          }
          local_b0 = CONCAT44(*(undefined4 *)((longlong)plVar17 + 0x14),(undefined4)local_b0);
          iVar5 = uVar2 + 1;
          if (iVar5 != 0) {
            uVar6 = uVar2 + 2;
            local_b8 = uVar2;
            if (_Dst == (undefined1 *)0x0) {
              if ((int)uVar6 < 0x10) {
                uVar6 = 0x10;
              }
              _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
              *_Dst = 0;
            }
            else {
              if (uVar6 <= uVar12) goto LAB_18005519e;
              _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar6,0x10,0x13);
            }
            local_c0 = _Dst;
            uVar4 = FUN_18074b310(_Dst);
            local_b0 = CONCAT44(local_b0._4_4_,uVar4);
          }
LAB_18005519e:
          *(undefined2 *)(_Dst + _Size) = DAT_180ae0188;
          local_b8 = iVar5;
          if (0 < iVar5) {
            iVar5 = (int)plVar3[0x2a] + iVar5;
            FUN_180722b50(plVar1,iVar5);
            memcpy((void *)((ulonglong)*(uint *)(plVar3 + 0x2a) + plVar3[0x29]),_Dst,
                   (longlong)(int)(uVar2 + 2));
            *(int *)(plVar3 + 0x2a) = iVar5;
          }
          local_a8 = 0;
          local_c8 = rglVarString::vftable;
          if (_Dst != (undefined1 *)0x0) {
            FUN_18074b280(_Dst);
          }
          local_c0 = (char *)0x0;
          local_b0 = local_b0 & 0xffffffff00000000;
          local_c8 = rglString_base::vftable;
          plVar17 = plVar17 + 4;
          local_res8 = local_res8 + -1;
          plVar18 = local_78;
          puVar10 = local_80;
        } while (local_res8 != 0);
      }
      uVar9 = FUN_1807250f0(plVar1,&local_a0,0,(int)plVar18[0x2a] + -1);
      varstring_move_assign(plVar1,uVar9);
      local_a0 = rglVarString::vftable;
      if (local_98 != (char *)0x0) {
        FUN_18074b280();
      }
      local_98 = (char *)0x0;
      local_88 = local_88 & 0xffffffff00000000;
      local_a0 = rglString_base::vftable;
      for (puVar15 = puVar10; puVar15 != puVar16; puVar15 = puVar15 + 4) {
        (**(code **)*puVar15)(puVar15,0);
      }
      if (puVar10 != (undefined8 *)0x0) {
        FUN_18074b280(puVar10);
      }
    }
  }
  FUN_180722e70(param_2,plVar18 + 0x28);
  return param_2;
}



/* resource_create_by_name @ 0x18005ad90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 resource_create_by_name(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined ***pppuVar1;
  undefined ****ppppuVar2;
  undefined8 uVar3;
  undefined ***pppuVar4;
  undefined1 auStack_158 [32];
  undefined ***local_138;
  undefined ****local_130;
  undefined8 local_128;
  undefined8 *local_120;
  undefined ***local_118;
  undefined **local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f0 [128];
  undefined4 local_70;
  undefined8 local_58;
  undefined4 local_50;
  ulonglong local_28;
  
  local_128 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_138 = &local_108;
  local_108 = rglConstString<128>::vftable;
  local_100 = local_f0;
  local_f8 = 0;
  local_f0[0] = 0;
  local_70 = 0x18;
  local_120 = param_2;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  local_58 = FUN_180722e70(uVar3,param_2);
  local_50 = param_3;
  uVar3 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
  pppuVar4 = (undefined ***)rgl_render_thread_task_ctor(uVar3,&local_108);
  local_130 = &local_138;
  pppuVar1 = pppuVar4;
  ppppuVar2 = &local_138;
  local_118 = pppuVar4;
  uVar3 = DAT_180d8dce8;
  if (pppuVar4 != (undefined ***)0x0) {
    (*(code *)(*pppuVar4)[5])(pppuVar4);
    uVar3 = DAT_180d8dce8;
    local_138 = pppuVar4;
    (*(code *)(*pppuVar4)[5])(pppuVar4);
    pppuVar1 = local_138;
    ppppuVar2 = local_130;
  }
  local_130 = ppppuVar2;
  local_138 = pppuVar1;
  dispatch_render_queue_task(uVar3,&local_138);
  if (pppuVar4 != (undefined ***)0x0) {
    (*(code *)(*pppuVar4)[7])(pppuVar4);
  }
  local_130 = (undefined ****)&local_108;
  local_108 = rglString_base::vftable;
  *param_2 = rglVarString::vftable;
  if (param_2[1] != 0) {
    FUN_18074b280();
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = rglString_base::vftable;
  return 1;
}



/* resource_dump_entry_create @ 0x180087e80 */

void resource_dump_entry_create(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  longlong *plVar2;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3,0xfffffffffffffffe);
  plVar2 = (longlong *)mesh_edit_data_construct(uVar1);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  mesh_deserialize_from_buffer(plVar2,param_1);
  mesh_serialize_to_buffer(plVar2,param_3);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return;
}



/* resource_serialize_mesh_data @ 0x180087f10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void resource_serialize_mesh_data(longlong param_1,longlong param_2,byte param_3,longlong *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  int *piVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  int *piVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined1 auStack_338 [32];
  longlong *local_318;
  longlong *local_310;
  longlong *local_308;
  undefined8 local_300;
  longlong local_2f8 [4];
  longlong local_2d8;
  longlong lStack_2d0;
  longlong local_2c8;
  longlong lStack_2c0;
  longlong local_2b8;
  longlong lStack_2b0;
  longlong local_2a8;
  longlong lStack_2a0;
  longlong local_298;
  longlong lStack_290;
  longlong local_288;
  longlong lStack_280;
  longlong local_278;
  longlong lStack_270;
  longlong local_268;
  longlong lStack_260;
  longlong local_258;
  longlong lStack_250;
  longlong local_248;
  longlong lStack_240;
  longlong local_238;
  longlong lStack_230;
  longlong local_228;
  longlong lStack_220;
  int local_218 [46];
  int aiStack_160 [66];
  ulonglong local_58;
  
  local_300 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_338;
  param_4[1] = param_4[1] + 4;
  iVar9 = *(int *)(param_2 + 0x14) * *(int *)(param_2 + 0x10);
  plVar3 = (longlong *)resource_dump_non_pooled_buffers_4(param_1,&local_310,iVar9);
  plVar3 = (longlong *)*plVar3;
  if (plVar3 != (longlong *)0x0) {
    local_318 = plVar3;
    (**(code **)(*plVar3 + 0x28))(plVar3);
  }
  local_318 = *(longlong **)(param_2 + 0x20);
  *(longlong **)(param_2 + 0x20) = plVar3;
  if (local_318 != (longlong *)0x0) {
    (**(code **)(*local_318 + 0x38))();
  }
  if (local_310 != (longlong *)0x0) {
    (**(code **)(*local_310 + 0x38))();
  }
  memcpy(*(void **)(*(longlong *)(param_2 + 0x20) + 0x10),(void *)param_4[1],(longlong)iVar9);
  plVar3 = (longlong *)(param_4[1] + (longlong)iVar9);
  param_4[1] = (longlong)plVar3;
  lVar7 = 3;
  piVar10 = local_218;
  puVar2 = (undefined8 *)(DAT_180d91cf8 + 0x70 + (ulonglong)param_3 * 0x1c0);
  do {
    puVar8 = puVar2;
    piVar4 = piVar10;
    uVar1 = puVar8[1];
    *(undefined8 *)piVar4 = *puVar8;
    *(undefined8 *)(piVar4 + 2) = uVar1;
    uVar1 = puVar8[3];
    *(undefined8 *)(piVar4 + 4) = puVar8[2];
    *(undefined8 *)(piVar4 + 6) = uVar1;
    uVar1 = puVar8[5];
    *(undefined8 *)(piVar4 + 8) = puVar8[4];
    *(undefined8 *)(piVar4 + 10) = uVar1;
    uVar1 = puVar8[7];
    *(undefined8 *)(piVar4 + 0xc) = puVar8[6];
    *(undefined8 *)(piVar4 + 0xe) = uVar1;
    uVar1 = puVar8[9];
    *(undefined8 *)(piVar4 + 0x10) = puVar8[8];
    *(undefined8 *)(piVar4 + 0x12) = uVar1;
    uVar1 = puVar8[0xb];
    *(undefined8 *)(piVar4 + 0x14) = puVar8[10];
    *(undefined8 *)(piVar4 + 0x16) = uVar1;
    uVar1 = puVar8[0xd];
    *(undefined8 *)(piVar4 + 0x18) = puVar8[0xc];
    *(undefined8 *)(piVar4 + 0x1a) = uVar1;
    uVar1 = puVar8[0xf];
    *(undefined8 *)(piVar4 + 0x1c) = puVar8[0xe];
    *(undefined8 *)(piVar4 + 0x1e) = uVar1;
    lVar7 = lVar7 + -1;
    piVar10 = piVar4 + 0x20;
    puVar2 = puVar8 + 0x10;
  } while (lVar7 != 0);
  uVar1 = puVar8[0x11];
  *(undefined8 *)(piVar4 + 0x20) = puVar8[0x10];
  *(undefined8 *)(piVar4 + 0x22) = uVar1;
  uVar1 = puVar8[0x13];
  *(undefined8 *)(piVar4 + 0x24) = puVar8[0x12];
  *(undefined8 *)(piVar4 + 0x26) = uVar1;
  uVar1 = puVar8[0x15];
  *(undefined8 *)(piVar4 + 0x28) = puVar8[0x14];
  *(undefined8 *)(piVar4 + 0x2a) = uVar1;
  uVar1 = puVar8[0x17];
  *(undefined8 *)(piVar4 + 0x2c) = puVar8[0x16];
  *(undefined8 *)(piVar4 + 0x2e) = uVar1;
  lVar7 = 0;
  if (*param_4 != 0) {
    lVar7 = (longlong)plVar3 - *param_4;
  }
  local_2f8[0] = *plVar3;
  local_2f8[1] = plVar3[1];
  local_2f8[2] = plVar3[2];
  local_2f8[3] = plVar3[3];
  local_2d8 = plVar3[4];
  lStack_2d0 = plVar3[5];
  local_2c8 = plVar3[6];
  lStack_2c0 = plVar3[7];
  local_2b8 = plVar3[8];
  lStack_2b0 = plVar3[9];
  local_2a8 = plVar3[10];
  lStack_2a0 = plVar3[0xb];
  local_298 = plVar3[0xc];
  lStack_290 = plVar3[0xd];
  local_288 = plVar3[0xe];
  lStack_280 = plVar3[0xf];
  local_278 = plVar3[0x10];
  lStack_270 = plVar3[0x11];
  local_268 = plVar3[0x12];
  lStack_260 = plVar3[0x13];
  local_258 = plVar3[0x14];
  lStack_250 = plVar3[0x15];
  local_248 = plVar3[0x16];
  lStack_240 = plVar3[0x17];
  local_238 = plVar3[0x18];
  lStack_230 = plVar3[0x19];
  local_228 = plVar3[0x1a];
  lStack_220 = plVar3[0x1b];
  param_4[1] = (longlong)(plVar3 + 0x1c);
  lVar12 = (longlong)local_218[0];
  if (0 < lVar12) {
    piVar10 = aiStack_160;
    plVar3 = (longlong *)(param_1 + 0x18);
    do {
      iVar9 = *piVar10;
      uVar11 = local_2f8[(longlong)iVar9 * 2] + lVar7;
      lVar5 = *param_4;
      param_4[1] = lVar5;
      if ((ulonglong)param_4[2] <= uVar11) {
        rgl_buffer_allocate(param_4,uVar11);
        lVar5 = param_4[1];
      }
      param_4[1] = lVar5 + uVar11;
      lVar5 = local_2f8[(longlong)iVar9 * 2U + 1];
      plVar6 = (longlong *)resource_dump_non_pooled_buffers_4();
      plVar6 = (longlong *)*plVar6;
      if (plVar6 != (longlong *)0x0) {
        local_318 = plVar6;
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      local_318 = (longlong *)*plVar3;
      *plVar3 = (longlong)plVar6;
      if (local_318 != (longlong *)0x0) {
        (**(code **)(*local_318 + 0x38))();
      }
      if (local_308 != (longlong *)0x0) {
        (**(code **)(*local_308 + 0x38))();
      }
      memcpy(*(void **)(*plVar3 + 0x10),(void *)param_4[1],(longlong)(int)lVar5);
      param_4[1] = param_4[1] + (longlong)(int)lVar5;
      plVar3 = plVar3 + 1;
      piVar10 = piVar10 + 3;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
  }
  return;
}



/* resource_block_copy_transfer @ 0x180088210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void resource_block_copy_transfer(undefined8 param_1,int param_2,undefined8 param_3)

{
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 local_54;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined8 local_18;
  
  if (param_2 == 0) {
    local_18 = 0xfffffffffffffffe;
    local_c8 = 0;
    local_c0 = 0;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    local_88 = 0;
    local_80 = 0;
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    local_48 = _DAT_180ae2660;
    uStack_40 = _DAT_180ae2668;
    local_38 = _DAT_180ae2660;
    uStack_30 = _DAT_180ae2668;
    local_5c = 0;
    local_54 = 0;
    local_4c = 0;
    local_60 = 0;
    local_28 = 0;
    resource_deserialize_block(&local_c8,param_1,0);
    resource_serialize_block(&local_c8,param_3);
    release_refcounted_member_array(&local_c8);
  }
  return;
}



/* resource_serialize_block @ 0x1800882d0 */

void resource_serialize_block(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong *local_res8;
  longlong **local_res10;
  
  lVar3 = param_1[0xd];
  puVar4 = (undefined4 *)param_2[1];
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2),param_3,param_4,0xfffffffffffffffe);
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = (int)lVar3;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x6c);
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = param_1[0xe];
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = (int)lVar3;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x74);
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = param_1[0xf];
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = (int)lVar3;
  param_2[1] = param_2[1] + 4;
  puVar4 = (undefined4 *)param_2[1];
  uVar1 = *(undefined4 *)((longlong)param_1 + 0x7c);
  if ((ulonglong)((param_2[2] - (longlong)puVar4) + *param_2) < 5) {
    rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - *param_2));
    puVar4 = (undefined4 *)param_2[1];
  }
  *puVar4 = uVar1;
  param_2[1] = param_2[1] + 4;
  FUN_180736030(param_2,param_1 + 0x10);
  FUN_180736030(param_2,param_1 + 0x12);
  local_res10 = &local_res8;
  local_res8 = (longlong *)*param_1;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res8 = (longlong *)param_1[1];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = *param_2;
  if (local_res8 == (longlong *)0x0) {
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = 0;
    param_2[1] = param_2[1] + 4;
  }
  else {
    iVar2 = *(int *)((longlong)local_res8 + 0x1c);
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = (int)((ulonglong)(longlong)iVar2 >> 2);
    param_2[1] = param_2[1] + 4;
    FUN_180736260(param_2,local_res8[2],(longlong)*(int *)((longlong)local_res8 + 0x1c));
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res8 = (longlong *)param_1[2];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = *param_2;
  if (local_res8 == (longlong *)0x0) {
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = 0;
    param_2[1] = param_2[1] + 4;
  }
  else {
    iVar2 = *(int *)((longlong)local_res8 + 0x1c);
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = (int)((ulonglong)(longlong)iVar2 >> 5);
    param_2[1] = param_2[1] + 4;
    FUN_180736260(param_2,local_res8[2],(longlong)*(int *)((longlong)local_res8 + 0x1c));
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res8 = (longlong *)param_1[3];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = *param_2;
  if (local_res8 == (longlong *)0x0) {
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = 0;
    param_2[1] = param_2[1] + 4;
  }
  else {
    iVar2 = *(int *)((longlong)local_res8 + 0x1c);
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = (int)((ulonglong)(longlong)iVar2 >> 3);
    param_2[1] = param_2[1] + 4;
    FUN_180736260(param_2,local_res8[2],(longlong)*(int *)((longlong)local_res8 + 0x1c));
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[4];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[5];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[6];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[7];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[8];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[0xb];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res8 = (longlong *)param_1[10];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  local_res10 = &local_res8;
  puVar4 = (undefined4 *)param_2[1];
  lVar3 = *param_2;
  if (local_res8 == (longlong *)0x0) {
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = 0;
    param_2[1] = param_2[1] + 4;
  }
  else {
    uVar1 = *(undefined4 *)((longlong)local_res8 + 0x1c);
    if ((ulonglong)((param_2[2] - (longlong)puVar4) + lVar3) < 5) {
      rgl_buffer_allocate(param_2,(longlong)puVar4 + (4 - lVar3));
      puVar4 = (undefined4 *)param_2[1];
    }
    *puVar4 = uVar1;
    param_2[1] = param_2[1] + 4;
    FUN_180736260(param_2,local_res8[2],(longlong)*(int *)((longlong)local_res8 + 0x1c));
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[9];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  local_res10 = &local_res8;
  local_res8 = (longlong *)param_1[0xc];
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  serialize_resource_ref(param_2,&local_res8);
  return;
}



/* resource_deserialize_block @ 0x180088890 */

void resource_deserialize_block(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  longlong *plVar5;
  undefined4 *puVar6;
  size_t _Size;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res20;
  
  *(undefined4 *)(param_1 + 0x68) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x6c) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  uVar1 = **(undefined4 **)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x70) = uVar1;
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x74) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x78) = **(undefined4 **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  *(undefined4 *)(param_1 + 0x7c) = **(undefined4 **)(param_2 + 8);
  lVar7 = *(longlong *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(lVar7 + 4);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(lVar7 + 8);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(lVar7 + 0xc);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(lVar7 + 0x10);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(lVar7 + 0x14);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(lVar7 + 0x18);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(lVar7 + 0x1c);
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(lVar7 + 0x20);
  *(longlong *)(param_2 + 8) = lVar7 + 0x24;
  resource_dump_non_pooled_buffers_5(param_2,param_1,param_3,uVar1,0xfffffffffffffffe);
  resource_dump_non_pooled_buffers_6(param_2,param_1 + 8);
  if ((int)param_3 == 0) {
    local_res8 = (longlong *)0x0;
    resource_dump_non_pooled_buffers_7(param_2,&local_res8);
    plVar5 = local_res8;
    uVar9 = (ulonglong)(longlong)*(int *)((longlong)local_res8 + 0x1c) / 0x18;
    iVar8 = (int)uVar9;
    puVar3 = (undefined8 *)
             resource_dump_non_pooled_buffers_8((longlong)*(int *)((longlong)local_res8 + 0x1c),&local_res20,
                           uVar9 & 0xffffffff);
    uVar2 = *puVar3;
    *puVar3 = 0;
    local_res10 = *(longlong **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    lVar7 = (longlong)iVar8;
    if (0 < iVar8) {
      puVar4 = (undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x10) + 8);
      puVar6 = (undefined4 *)(plVar5[2] + 8);
      do {
        puVar4[-2] = puVar6[-2];
        puVar4[-1] = puVar6[-1];
        *puVar4 = *puVar6;
        puVar4[1] = puVar6[1];
        puVar4[2] = puVar6[2];
        puVar4[3] = puVar6[3];
        *(undefined8 *)(puVar4 + 4) = 0;
        puVar6 = puVar6 + 6;
        puVar4 = puVar4 + 8;
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    lVar7 = *plVar5;
  }
  else {
    iVar8 = **(int **)(param_2 + 8);
    *(int **)(param_2 + 8) = *(int **)(param_2 + 8) + 1;
    if (iVar8 != 0) {
      puVar3 = (undefined8 *)resource_dump_non_pooled_buffers_8();
      uVar2 = *puVar3;
      *puVar3 = 0;
      local_res8 = *(longlong **)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x10) = uVar2;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      if (local_res10 != (longlong *)0x0) {
        (**(code **)(*local_res10 + 0x38))();
      }
      _Size = (size_t)*(int *)(*(longlong *)(param_1 + 0x10) + 0x1c);
      memcpy(*(void **)(*(longlong *)(param_1 + 0x10) + 0x10),*(void **)(param_2 + 8),_Size);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + _Size;
      goto LAB_180088ae1;
    }
    plVar5 = *(longlong **)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = 0;
    local_res8 = plVar5;
    if (plVar5 == (longlong *)0x0) goto LAB_180088ae1;
    lVar7 = *plVar5;
  }
  (**(code **)(lVar7 + 0x38))(plVar5);
LAB_180088ae1:
  resource_dump_non_pooled_buffers_9(param_2,param_1 + 0x18);
  resource_dump_non_pooled_buffers_10(param_2,param_1 + 0x20);
  resource_dump_non_pooled_buffers_10(param_2,param_1 + 0x28);
  resource_dump_non_pooled_buffers_10(param_2,param_1 + 0x30);
  resource_dump_non_pooled_buffers_10(param_2,param_1 + 0x38);
  resource_dump_non_pooled_buffers_5(param_2,param_1 + 0x40);
  resource_dump_non_pooled_buffers_5(param_2,param_1 + 0x58);
  resource_dump_non_pooled_buffers_11(param_2,param_1 + 0x50);
  resource_dump_non_pooled_buffers_5(param_2,param_1 + 0x48);
  resource_dump_non_pooled_buffers_10(param_2,param_1 + 0x60);
  return;
}



/* resource_handle_reset_thunk @ 0x180089100 */

void resource_handle_reset_thunk(void)

{
  resource_handle_release_slot();
  return;
}



/* resource_handle_reset_thunk_2 @ 0x180089120 */

void resource_handle_reset_thunk_2(void)

{
  resource_handle_release_slot_2();
  return;
}



/* deserialize_array_16byte @ 0x180089180 */

void deserialize_array_16byte(int *param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 0x1a);
  *param_1 = **(int **)(param_2 + 8);
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 4;
  iVar1 = *param_1;
  iVar2 = param_1[1];
  if (iVar2 < iVar1) {
    if (iVar1 == 0) {
      if (iVar2 < 2) {
        param_1[1] = 8;
      }
      else {
        param_1[1] = (iVar2 >> 1) + iVar2;
      }
    }
    else {
      param_1[1] = iVar1;
    }
    vector_grow_16byte(param_1);
  }
  *param_1 = iVar1;
  memcpy(*(void **)(param_1 + 2),*(void **)(param_2 + 8),(longlong)(iVar1 << 4));
  *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (longlong)(iVar1 << 4);
  return;
}



/* serialize_array_vec4_w1 @ 0x180089210 */

void serialize_array_vec4_w1(int *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  iVar5 = *param_1;
  lVar6 = param_2[2];
  piVar4 = (int *)param_2[1];
  lVar2 = *param_2;
  uVar7 = (longlong)iVar5 * 0x10 + 4;
  if ((ulonglong)((lVar2 - (longlong)piVar4) + lVar6) <= uVar7) {
    rgl_buffer_allocate(param_2,(longlong)piVar4 + (uVar7 - lVar2));
    lVar6 = param_2[2];
    piVar4 = (int *)param_2[1];
    lVar2 = *param_2;
    iVar5 = *param_1;
  }
  if ((ulonglong)((lVar2 - (longlong)piVar4) + lVar6) < 5) {
    rgl_buffer_allocate(param_2,(longlong)piVar4 + (4 - lVar2));
    piVar4 = (int *)param_2[1];
  }
  *piVar4 = iVar5;
  iVar5 = 0;
  puVar3 = (undefined4 *)(param_2[1] + 4);
  param_2[1] = (longlong)puVar3;
  if (0 < *param_1) {
    lVar6 = 0;
    do {
      lVar2 = *(longlong *)(param_1 + 2);
      if ((ulonglong)((param_2[2] - (longlong)puVar3) + *param_2) < 0x11) {
        rgl_buffer_allocate(param_2,(longlong)puVar3 + (0x10 - *param_2));
        puVar3 = (undefined4 *)param_2[1];
      }
      iVar5 = iVar5 + 1;
      *puVar3 = *(undefined4 *)(lVar6 + lVar2);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar6 + 4 + lVar2);
      param_2[1] = param_2[1] + 4;
      lVar1 = lVar6 + 8;
      lVar6 = lVar6 + 0x10;
      *(undefined4 *)param_2[1] = *(undefined4 *)(lVar1 + lVar2);
      param_2[1] = param_2[1] + 4;
      *(undefined4 *)param_2[1] = 0x3f800000;
      param_2[1] = param_2[1] + 4;
      puVar3 = (undefined4 *)param_2[1];
    } while (iVar5 < *param_1);
  }
  return;
}



/* resource_handle_release_slot @ 0x180089400 */

void resource_handle_release_slot(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  PSRWLOCK SRWLock;
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined8 uVar4;
  PSRWLOCK pRVar5;
  undefined1 uVar6;
  
  uVar4 = 0xfffffffffffffffe;
  *(undefined2 *)(param_1 + 1) = 0;
  plVar1 = (longlong *)*param_1;
  local_res8 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    if ((longlong *)plVar1[1] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar1[1] + 0x38))();
    }
    if ((longlong *)*plVar1 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar1 + 0x38))();
    }
    FUN_18074b280(plVar1);
  }
  *param_1 = 0;
  lVar2 = DAT_180d95e00;
  if (*(int *)((longlong)param_1 + 0xc) != -1) {
    lVar3 = (longlong)*(int *)((longlong)param_1 + 0xc);
    local_res8 = (longlong *)CONCAT44(local_res8._4_4_,*(int *)((longlong)param_1 + 0xc));
    SRWLock = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
    pRVar5 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    uVar6 = 1;
    *(undefined1 *)(lVar2 + 2) = 1;
    **(undefined1 **)(*(longlong *)(lVar2 + 0x160) + lVar3 * 8) = 0;
    *(undefined8 *)(*(longlong *)(*(longlong *)(lVar2 + 0x160) + lVar3 * 8) + 0x20) = 0;
    lVar3 = *(longlong *)(*(longlong *)(lVar2 + 0x160) + lVar3 * 8);
    local_res10 = *(longlong **)(lVar3 + 0x10);
    *(undefined8 *)(lVar3 + 0x10) = 0;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    local_res18 = *(longlong **)(lVar3 + 8);
    *(undefined8 *)(lVar3 + 8) = 0;
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
    vector_push_uint(lVar2 + 0x100,&local_res8,param_3,param_4,uVar4,pRVar5,uVar6);
    *(undefined4 *)((longlong)param_1 + 0xc) = 0xffffffff;
    ReleaseSRWLockExclusive(SRWLock);
    *(undefined4 *)((longlong)param_1 + 0xc) = 0xffffffff;
  }
  return;
}



/* resource_handle_release_slot_2 @ 0x180089530 */

void resource_handle_release_slot_2(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  PSRWLOCK SRWLock;
  undefined1 *puVar1;
  longlong lVar2;
  int local_res8 [2];
  undefined8 uVar3;
  PSRWLOCK pRVar4;
  undefined1 uVar5;
  
  uVar3 = 0xfffffffffffffffe;
  *(undefined2 *)(param_1 + 1) = 0;
  lVar2 = *param_1;
  if (lVar2 != 0) {
    release_refcounted_member_array(lVar2);
    FUN_18074b280(lVar2);
  }
  *param_1 = 0;
  puVar1 = DAT_180d95e00;
  if (*(int *)((longlong)param_1 + 0xc) != -1) {
    local_res8[0] = *(int *)((longlong)param_1 + 0xc);
    lVar2 = (longlong)local_res8[0];
    SRWLock = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
    pRVar4 = SRWLock;
    AcquireSRWLockExclusive(SRWLock);
    uVar5 = 1;
    *puVar1 = 1;
    **(undefined1 **)(*(longlong *)(puVar1 + 0x140) + lVar2 * 8) = 0;
    *(undefined8 *)(*(longlong *)(*(longlong *)(puVar1 + 0x140) + lVar2 * 8) + 0x1a8) = 0;
    release_managed_ptr_array(*(longlong *)(*(longlong *)(puVar1 + 0x140) + lVar2 * 8) + 8);
    vector_push_uint(puVar1 + 0xc0,local_res8,param_3,param_4,uVar3,pRVar4,uVar5);
    *(undefined4 *)((longlong)param_1 + 0xc) = 0xffffffff;
    ReleaseSRWLockExclusive(SRWLock);
    *(undefined4 *)((longlong)param_1 + 0xc) = 0xffffffff;
  }
  return;
}



/* serialize_resource_ref @ 0x18008a320 */

void serialize_resource_ref(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[1];
  lVar2 = *param_1;
  if (*param_2 == 0) {
    if ((ulonglong)((param_1[2] - (longlong)puVar3) + lVar2) < 5) {
      rgl_buffer_allocate(param_1,(longlong)puVar3 + (4 - lVar2),param_3,param_4,0xfffffffffffffffe);
      puVar3 = (undefined4 *)param_1[1];
    }
    *puVar3 = 0;
    param_1[1] = param_1[1] + 4;
  }
  else {
    iVar1 = *(int *)(*param_2 + 0x1c);
    if ((ulonglong)((param_1[2] - (longlong)puVar3) + lVar2) < 5) {
      rgl_buffer_allocate(param_1,(longlong)puVar3 + (4 - lVar2),param_3,param_4,0xfffffffffffffffe);
      puVar3 = (undefined4 *)param_1[1];
    }
    *puVar3 = (int)((ulonglong)(longlong)iVar1 >> 2);
    param_1[1] = param_1[1] + 4;
    FUN_180736260(param_1,*(undefined8 *)(*param_2 + 0x10),(longlong)*(int *)(*param_2 + 0x1c));
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}



/* guid_pair_default_init @ 0x18008f750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * guid_pair_default_init(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = _DAT_180ae2668;
  *param_1 = _DAT_180ae2660;
  param_1[1] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[2] = _DAT_180ae2660;
  param_1[3] = uVar1;
  return param_1;
}



/* asset_item_metamesh_create @ 0x18008f800 */

undefined8 * asset_item_metamesh_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_metamesh::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}



/* asset_item_geometry_file_create @ 0x18008f870 */

undefined8 * asset_item_geometry_file_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb0,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_geometry_file::vftable;
  return puVar1;
}



/* asset_type_id_geometry_file @ 0x18008f8d0 */

undefined8 * asset_type_id_geometry_file(void)

{
  return &DAT_180ae3718;
}



/* asset_item_geometry_file_dtor @ 0x18008f8f0 */

void * asset_item_geometry_file_dtor(void *param_1,ulonglong param_2)

{
  FUN_180295820();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* asset_item_shader_create @ 0x18008f940 */

undefined8 * asset_item_shader_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_shader::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}



/* asset_type_id_shader @ 0x18008f9b0 */

undefined8 * asset_type_id_shader(void)

{
  return &DAT_180ae3660;
}



/* asset_item_shader_dtor @ 0x18008f9d0 */

void * asset_item_shader_dtor(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0xb0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0xb0) + 0x38))();
  }
  FUN_180295820(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* asset_item_texture_create @ 0x18008fa30 */

undefined8 * asset_item_texture_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_texture::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}



/* asset_type_id_texture @ 0x18008faa0 */

undefined * asset_type_id_texture(void)

{
  return &DAT_180ae3500;
}



/* asset_item_material_create @ 0x18008fad0 */

undefined8 * asset_item_material_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_material::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}



/* asset_type_id_material @ 0x18008fb40 */

undefined8 * asset_type_id_material(void)

{
  return &DAT_180ae2650;
}



/* asset_item_morph_anim_create @ 0x18008fb60 */

undefined8 * asset_item_morph_anim_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_morph_anim::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}



/* asset_type_id_morph_anim @ 0x18008fbd0 */

undefined8 * asset_type_id_morph_anim(void)

{
  return &DAT_180ae3288;
}



/* asset_item_morph_anim_is_empty @ 0x18008fbf0 */

undefined8 asset_item_morph_anim_is_empty(longlong param_1)

{
  return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0x20) >> 8),
                  *(char *)(*(longlong *)(param_1 + 0x20) + 8) == '\0');
}



/* asset_item_physics_shape_create @ 0x18008fc00 */

undefined8 * asset_item_physics_shape_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_physics_shape::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}



/* asset_type_id_physics_shape @ 0x18008fc70 */

undefined * asset_type_id_physics_shape(void)

{
  return &DAT_180ae3250;
}



/* asset_item_physics_shape_is_empty @ 0x18008fc90 */

undefined8 asset_item_physics_shape_is_empty(longlong param_1)

{
  return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0x20) >> 8),
                  *(char *)(*(longlong *)(param_1 + 0x20) + 0xd4) == '\0');
}



/* asset_item_skeleton_create @ 0x18008fca0 */

undefined8 * asset_item_skeleton_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_skeleton::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}



/* asset_type_id_skeleton @ 0x18008fd10 */

undefined8 * asset_type_id_skeleton(void)

{
  return &DAT_180ae30c8;
}



/* asset_item_skeleton_is_empty @ 0x18008fd30 */

undefined8 asset_item_skeleton_is_empty(longlong param_1)

{
  return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0x20) >> 8),
                  *(char *)(*(longlong *)(param_1 + 0x20) + 0x18) == '\0');
}



/* asset_item_pvf_create @ 0x18008fd40 */

undefined8 * asset_item_pvf_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_procedural_vector_field::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}



/* asset_type_id_pvf @ 0x18008fdb0 */

undefined8 * asset_type_id_pvf(void)

{
  return &DAT_180ae30b8;
}



/* asset_item_gpu_particle_create @ 0x18008fdd0 */

undefined8 * asset_item_gpu_particle_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_gpu_particle::vftable;
  puVar1[0x16] = 0xffffffffffffffff;
  return puVar1;
}



/* asset_type_id_gpu_particle @ 0x18008fe40 */

undefined * asset_type_id_gpu_particle(void)

{
  return &DAT_180ae3000;
}



/* asset_item_gpu_particle_dtor @ 0x18008fe60 */

void * asset_item_gpu_particle_dtor(void *param_1,ulonglong param_2)

{
  FUN_180295820();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* asset_registry_init @ 0x18008ff80 */

undefined8 * asset_registry_init(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 3;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)(param_1 + 8) = 3;
  puVar1 = param_1 + 9;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 3;
  *puVar1 = puVar1;
  param_1[10] = puVar1;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 0xf;
  param_1[0x12] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x1a;
  *puVar1 = puVar1;
  param_1[0x10] = puVar1;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  param_1[0x13] = 0;
  puVar1 = param_1 + 0x16;
  param_1[0x19] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0x1a;
  *puVar1 = puVar1;
  param_1[0x17] = puVar1;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  param_1[0x1a] = 0;
  puVar1 = param_1 + 0x1c;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x21) = 3;
  *puVar1 = puVar1;
  param_1[0x1d] = puVar1;
  param_1[0x1e] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0x1a;
  param_1[0x15] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return param_1;
}



/* asset_clear_string_list @ 0x1800900a0 */

void asset_clear_string_list(void)

{
  rglstring_array_clear();
  return;
}



/* asset_collect_class_guids @ 0x1800903b0 */

undefined8 * asset_collect_class_guids(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  bool bVar9;
  
  lVar2 = DAT_180d91d30;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 5) = 3;
  *param_2 = param_2;
  param_2[1] = param_2;
  param_2[2] = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  lVar7 = *(longlong *)(lVar2 + 0x80);
  do {
    if (lVar7 == lVar2 + 0x78) {
      return param_2;
    }
    for (lVar6 = *(longlong *)(lVar7 + 0x38); lVar6 != lVar7 + 0x30; lVar6 = FUN_180772760(lVar6)) {
      lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_2 + 5));
      uVar8 = *(undefined8 *)(lVar6 + 0x28);
      *(undefined8 *)(lVar4 + 0x20) = *(undefined8 *)(lVar6 + 0x20);
      *(undefined8 *)(lVar4 + 0x28) = uVar8;
      *(undefined8 *)(lVar4 + 0x30) = *(undefined8 *)(lVar6 + 0x30);
      bVar9 = true;
      puVar5 = (undefined8 *)param_2[2];
      puVar1 = param_2;
      while (puVar5 != (undefined8 *)0x0) {
        iVar3 = memcmp((void *)(lVar4 + 0x20),puVar5 + 4,0x10);
        bVar9 = iVar3 < 0;
        puVar1 = puVar5;
        if (bVar9) {
          puVar5 = (undefined8 *)puVar5[1];
        }
        else {
          puVar5 = (undefined8 *)*puVar5;
        }
      }
      puVar5 = puVar1;
      if (bVar9) {
        if (puVar1 != (undefined8 *)param_2[1]) {
          puVar5 = (undefined8 *)FUN_180772390(puVar1);
          goto LAB_1800904c2;
        }
LAB_1800904d9:
        if ((puVar1 == param_2) ||
           (iVar3 = memcmp((void *)(lVar4 + 0x20),puVar1 + 4,0x10), iVar3 < 0)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
        FUN_1807727b0(lVar4,puVar1,param_2,uVar8);
        param_2[4] = param_2[4] + 1;
      }
      else {
LAB_1800904c2:
        iVar3 = memcmp(puVar5 + 4,(void *)(lVar4 + 0x20),0x10);
        if (iVar3 < 0) goto LAB_1800904d9;
        FUN_18074b280(lVar4);
      }
    }
    lVar7 = FUN_180772760(lVar7);
  } while( true );
}



/* asset_find_resource_by_path @ 0x180090570 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 * asset_find_resource_by_path(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 auStack_2a8 [32];
  undefined **local_288;
  undefined1 *local_280;
  uint local_278;
  undefined8 local_270;
  longlong local_268 [2];
  undefined **local_258;
  char *local_250;
  uint local_248;
  char local_240 [520];
  ulonglong local_38;
  
  local_268[1] = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2a8;
  puVar4 = (undefined1 *)0x0;
  local_258 = rglConstString<512>::vftable;
  local_250 = local_240;
  local_240[0] = '\0';
  local_248 = *(uint *)(param_3 + 0x10);
  pcVar6 = "";
  if (*(char **)(param_3 + 8) != (char *)0x0) {
    pcVar6 = *(char **)(param_3 + 8);
  }
  strcpy_s(local_240,0x200,pcVar6);
  puVar5 = puVar4;
  puVar8 = puVar4;
  if (local_248 != 0) {
    do {
      if ((byte)(local_250[(longlong)puVar5] + 0xbfU) < 0x1a) {
        local_250[(longlong)puVar5] = local_250[(longlong)puVar5] + ' ';
      }
      uVar7 = (int)puVar8 + 1;
      puVar5 = puVar5 + 1;
      puVar8 = (undefined1 *)(ulonglong)uVar7;
    } while (uVar7 < local_248);
  }
  if ((*param_2 == DAT_180a6f210) && (param_2[1] == DAT_180a6f218)) {
    puVar4 = (undefined1 *)asset_find_item_by_name(param_1,param_3);
    return puVar4;
  }
  guid_tree_find_2(param_1 + 0x78,local_268,param_2);
  if (local_268[0] == param_1 + 0x78) {
    return (undefined1 *)0x0;
  }
  lVar1 = local_268[0] + 0x60;
  local_288 = rglVarString::vftable;
  local_270 = 0;
  local_280 = (undefined1 *)0x0;
  local_278 = 0;
  puVar5 = puVar4;
  if (local_248 != 0) {
    iVar2 = local_248 + 1;
    if (iVar2 < 0x10) {
      iVar2 = 0x10;
    }
    puVar5 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *puVar5 = 0;
    local_280 = puVar5;
    uVar3 = FUN_18074b310(puVar5);
    local_270 = CONCAT44(local_270._4_4_,uVar3);
    if (0 < (int)local_248) {
      pcVar6 = "";
      if (local_250 != (char *)0x0) {
        pcVar6 = local_250;
      }
      memcpy(puVar5,pcVar6,(longlong)(int)(local_248 + 1));
      local_278 = local_248;
      goto LAB_180090754;
    }
  }
  if ((local_250 != (char *)0x0) && (local_278 = 0, puVar5 != (undefined1 *)0x0)) {
    *puVar5 = 0;
  }
LAB_180090754:
  string_tree_find(lVar1,local_268,&local_288);
  local_288 = rglVarString::vftable;
  if (puVar5 != (undefined1 *)0x0) {
    FUN_18074b280(puVar5);
  }
  if (local_268[0] != lVar1) {
    puVar4 = *(undefined1 **)(local_268[0] + 0x40);
  }
  return puVar4;
}



/* asset_find_resource_value @ 0x1800907d0 */

undefined8 asset_find_resource_value(longlong param_1,longlong *param_2,undefined8 param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong local_res20;
  
  if ((*param_2 == DAT_180a6f210) && (param_2[1] == DAT_180a6f218)) {
    uVar2 = asset_find_item_by_guid(param_1,param_3);
    return uVar2;
  }
  guid_tree_find_2(param_1 + 0x78,&local_res20,param_2);
  if (local_res20 != param_1 + 0x78) {
    lVar1 = local_res20 + 0x30;
    guid_tree_find(lVar1,&local_res20,param_3);
    if (local_res20 != lVar1) {
      return *(undefined8 *)(local_res20 + 0x30);
    }
  }
  return 0;
}



/* asset_find_item_by_guid @ 0x180090860 */

undefined8 asset_find_item_by_guid(longlong param_1,void *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x80);
  do {
    if (lVar2 == param_1 + 0x78) {
      return 0;
    }
    puVar3 = (undefined8 *)(lVar2 + 0x30);
    puVar4 = *(undefined8 **)(lVar2 + 0x40);
    if (*(undefined8 **)(lVar2 + 0x40) != (undefined8 *)0x0) {
      do {
        iVar1 = memcmp(puVar4 + 4,param_2,0x10);
        if (iVar1 < 0) {
          puVar5 = (undefined8 *)*puVar4;
        }
        else {
          puVar5 = (undefined8 *)puVar4[1];
          puVar3 = puVar4;
        }
        puVar4 = puVar5;
      } while (puVar5 != (undefined8 *)0x0);
      if ((puVar3 != (undefined8 *)(lVar2 + 0x30)) &&
         (iVar1 = memcmp(param_2,puVar3 + 4,0x10), -1 < iVar1)) {
        return puVar3[6];
      }
    }
    lVar2 = FUN_180772760(lVar2);
  } while( true );
}



/* asset_find_item_by_name @ 0x180090920 */

undefined8 asset_find_item_by_name(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  byte *_Dst;
  byte *pbVar5;
  longlong lVar6;
  uint uVar7;
  int iVar8;
  undefined1 *_Src;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  longlong lVar12;
  
  lVar6 = *(longlong *)(param_1 + 0x80);
  if (lVar6 != param_1 + 0x78) {
    do {
      puVar1 = (undefined8 *)(lVar6 + 0x60);
      _Dst = (byte *)0x0;
      if (*(int *)(param_2 + 0x10) == 0) {
LAB_180090a09:
        iVar4 = 0;
        if ((*(longlong *)(param_2 + 8) != 0) && (iVar4 = 0, _Dst != (byte *)0x0)) {
          *_Dst = 0;
        }
      }
      else {
        iVar4 = *(int *)(param_2 + 0x10) + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *_Dst = 0;
        FUN_18074b310(_Dst);
        if (*(int *)(param_2 + 0x10) < 1) goto LAB_180090a09;
        _Src = &DAT_180a6d643;
        if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
          _Src = *(undefined1 **)(param_2 + 8);
        }
        memcpy(_Dst,_Src,(longlong)(*(int *)(param_2 + 0x10) + 1));
        iVar4 = *(int *)(param_2 + 0x10);
      }
      puVar9 = puVar1;
      puVar10 = *(undefined8 **)(lVar6 + 0x70);
      if (*(undefined8 **)(lVar6 + 0x70) == (undefined8 *)0x0) {
LAB_180090ab7:
        puVar9 = puVar1;
      }
      else {
        do {
          if (iVar4 == 0) {
            bVar3 = false;
            puVar11 = (undefined8 *)puVar10[1];
          }
          else {
            if (*(int *)(puVar10 + 6) == 0) {
              bVar3 = true;
            }
            else {
              pbVar5 = _Dst;
              do {
                uVar7 = (uint)pbVar5[puVar10[5] - (longlong)_Dst];
                iVar8 = *pbVar5 - uVar7;
                if (*pbVar5 != uVar7) break;
                pbVar5 = pbVar5 + 1;
              } while (uVar7 != 0);
              bVar3 = 0 < iVar8;
              if (iVar8 < 1) {
                puVar11 = (undefined8 *)puVar10[1];
                goto LAB_180090a77;
              }
            }
            puVar11 = (undefined8 *)*puVar10;
          }
LAB_180090a77:
          if (bVar3) {
            puVar10 = puVar9;
          }
          puVar9 = puVar10;
          puVar10 = puVar11;
        } while (puVar11 != (undefined8 *)0x0);
        if (puVar9 == puVar1) goto LAB_180090ab7;
        if (*(int *)(puVar9 + 6) != 0) {
          if (iVar4 != 0) {
            pbVar5 = (byte *)puVar9[5];
            lVar12 = (longlong)_Dst - (longlong)pbVar5;
            do {
              bVar2 = *pbVar5;
              uVar7 = (uint)pbVar5[lVar12];
              if (bVar2 != uVar7) break;
              pbVar5 = pbVar5 + 1;
            } while (uVar7 != 0);
            if ((int)(bVar2 - uVar7) < 1) goto LAB_180090aba;
          }
          goto LAB_180090ab7;
        }
      }
LAB_180090aba:
      if (_Dst != (byte *)0x0) {
        FUN_18074b280(_Dst);
      }
      if (puVar9 != puVar1) {
        return puVar9[8];
      }
      lVar6 = FUN_180772760(lVar6);
    } while (lVar6 != param_1 + 0x78);
  }
  return 0;
}



/* asset_resolve_module_path @ 0x180090b40 */

undefined8 asset_resolve_module_path(int param_1,longlong *param_2,undefined1 *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 *puVar5;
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
  undefined1 *local_50;
  undefined8 local_38;
  
  local_38 = 0xfffffffffffffffe;
  uVar4 = 0;
  if (param_1 < 0) {
LAB_180090ba8:
    lVar2 = FUN_180724280();
  }
  else {
    lVar2 = *(longlong *)(*DAT_180d91cf0 + 0x888);
    if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar2 >> 5) <=
        (ulonglong)(longlong)param_1) goto LAB_180090ba8;
    lVar2 = (longlong)param_1 * 0x20 + lVar2;
  }
  FUN_180722e70(&local_58,lVar2);
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = 0;
  local_68 = 0;
  puVar3 = &DAT_180a6d643;
  if (DAT_180d00768 != (undefined1 *)0x0) {
    puVar3 = DAT_180d00768;
  }
  puVar5 = &DAT_180a6d643;
  if (local_50 != (undefined1 *)0x0) {
    puVar5 = local_50;
  }
  FUN_180723470(&local_78,&DAT_180ae28dc,puVar5,puVar3);
  local_98 = rglVarString::vftable;
  local_80 = 0;
  local_90 = 0;
  local_88 = 0;
  puVar3 = &DAT_180a6d643;
  if (DAT_180d00918 != (undefined1 *)0x0) {
    puVar3 = DAT_180d00918;
  }
  puVar5 = &DAT_180a6d643;
  if (local_50 != (undefined1 *)0x0) {
    puVar5 = local_50;
  }
  FUN_180723470(&local_98,&DAT_180ae28dc,puVar5,puVar3);
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  puVar3 = &DAT_180a6d643;
  if (DAT_180d007c8 != (undefined1 *)0x0) {
    puVar3 = DAT_180d007c8;
  }
  puVar5 = &DAT_180a6d643;
  if (local_50 != (undefined1 *)0x0) {
    puVar5 = local_50;
  }
  FUN_180723470(&local_b8,&DAT_180ae28dc,puVar5,puVar3);
  cVar1 = FUN_18071fce0(&local_78);
  if (cVar1 == '\0') {
LAB_180090ced:
    cVar1 = FUN_18071fce0(&local_b8);
    if (cVar1 == '\0') goto LAB_180090d1f;
    puVar3 = &DAT_180a6d643;
    if (DAT_180d007c8 != (undefined1 *)0x0) {
      puVar3 = DAT_180d007c8;
    }
    (**(code **)(*param_2 + 0x10))(param_2,puVar3);
    *param_3 = 1;
  }
  else {
    cVar1 = FUN_18071fce0(&local_98);
    if (cVar1 == '\0') goto LAB_180090ced;
    puVar3 = &DAT_180a6d643;
    if (DAT_180d00768 != (undefined1 *)0x0) {
      puVar3 = DAT_180d00768;
    }
    (**(code **)(*param_2 + 0x10))(param_2,puVar3);
  }
  uVar4 = 1;
LAB_180090d1f:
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
  if (local_50 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar4;
}



/* asset_name_is_unique @ 0x180092910 */

bool asset_name_is_unique(longlong *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  byte *local_28;
  int local_20;
  
  lVar7 = *param_1;
  puVar8 = (undefined8 *)(lVar7 + 0x48);
  FUN_180722d50();
  puVar10 = *(undefined8 **)(lVar7 + 0x58);
  puVar3 = puVar8;
  if (puVar10 != (undefined8 *)0x0) {
    do {
      if (local_20 == 0) {
        bVar2 = false;
        puVar11 = (undefined8 *)puVar10[1];
      }
      else {
        if (*(int *)(puVar10 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar5 = local_28;
          do {
            uVar6 = (uint)pbVar5[puVar10[5] - (longlong)local_28];
            iVar9 = *pbVar5 - uVar6;
            if (*pbVar5 != uVar6) break;
            pbVar5 = pbVar5 + 1;
          } while (uVar6 != 0);
          bVar2 = 0 < iVar9;
          if (iVar9 < 1) {
            puVar11 = (undefined8 *)puVar10[1];
            goto LAB_1800929ab;
          }
        }
        puVar11 = (undefined8 *)*puVar10;
      }
LAB_1800929ab:
      puVar4 = puVar10;
      if (bVar2) {
        puVar4 = puVar3;
      }
      puVar3 = puVar4;
      puVar10 = puVar11;
    } while (puVar11 != (undefined8 *)0x0);
    if (puVar4 != puVar8) {
      if (*(int *)(puVar4 + 6) == 0) goto LAB_1800929ec;
      if (local_20 != 0) {
        pbVar5 = (byte *)puVar4[5];
        lVar7 = (longlong)local_28 - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar7];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1800929ec;
      }
    }
  }
  puVar4 = puVar8;
LAB_1800929ec:
  if (local_28 != (byte *)0x0) {
    FUN_18074b280();
  }
  return puVar4 == puVar8;
}



/* asset_get_resource_or_load @ 0x180092a40 */

ulonglong asset_get_resource_or_load(longlong *param_1,undefined8 param_2)

{
  byte bVar1;
  bool bVar2;
  bool bVar3;
  longlong *plVar4;
  longlong *plVar5;
  ulonglong uVar6;
  byte *pbVar7;
  uint uVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  longlong *plVar12;
  longlong *plVar13;
  undefined1 local_res8 [8];
  byte *local_60;
  int local_58;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  lVar9 = *param_1;
  plVar10 = (longlong *)(lVar9 + 0x48);
  FUN_180722d50();
  bVar3 = false;
  plVar12 = *(longlong **)(lVar9 + 0x58);
  plVar4 = plVar10;
  if (plVar12 == (longlong *)0x0) {
LAB_180092b2a:
    plVar5 = plVar10;
  }
  else {
    do {
      if (local_58 == 0) {
        bVar2 = false;
        plVar13 = (longlong *)plVar12[1];
      }
      else {
        if ((int)plVar12[6] == 0) {
          bVar2 = true;
        }
        else {
          pbVar7 = local_60;
          do {
            uVar8 = (uint)pbVar7[plVar12[5] - (longlong)local_60];
            iVar11 = *pbVar7 - uVar8;
            if (*pbVar7 != uVar8) break;
            pbVar7 = pbVar7 + 1;
          } while (uVar8 != 0);
          bVar2 = 0 < iVar11;
          if (iVar11 < 1) {
            plVar13 = (longlong *)plVar12[1];
            goto LAB_180092aed;
          }
        }
        plVar13 = (longlong *)*plVar12;
      }
LAB_180092aed:
      plVar5 = plVar12;
      if (bVar2) {
        plVar5 = plVar4;
      }
      plVar4 = plVar5;
      plVar12 = plVar13;
    } while (plVar13 != (longlong *)0x0);
    if (plVar5 == plVar10) goto LAB_180092b2a;
    if ((int)plVar5[6] != 0) {
      if (local_58 != 0) {
        pbVar7 = (byte *)plVar5[5];
        lVar9 = (longlong)local_60 - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          uVar8 = (uint)pbVar7[lVar9];
          if (bVar1 != uVar8) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar8 != 0);
        if ((int)(bVar1 - uVar8) < 1) goto LAB_180092b2d;
      }
      goto LAB_180092b2a;
    }
  }
LAB_180092b2d:
  if (plVar5 == plVar10) {
    lVar9 = param_1[1];
    FUN_180722d50(&local_48,param_2);
    bVar3 = true;
    plVar5 = (longlong *)tree_map_find_by_string(lVar9,local_res8,&local_48);
    if (*plVar5 == lVar9) {
      bVar2 = true;
      goto LAB_180092b6d;
    }
  }
  bVar2 = false;
LAB_180092b6d:
  if (bVar3) {
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      plVar5 = (longlong *)FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
  }
  if (local_60 != (byte *)0x0) {
    plVar5 = (longlong *)FUN_18074b280();
  }
  if (bVar2) {
    plVar12 = *(longlong **)*param_1;
    if (plVar12 == (longlong *)0x0) {
      uVar6 = CONCAT71((int7)((ulonglong)*param_1 >> 8),1);
    }
    else {
      uVar6 = (**(code **)(*plVar12 + 0x10))(plVar12,param_2);
    }
  }
  else {
    uVar6 = (ulonglong)plVar5 & 0xffffffffffffff00;
  }
  return uVar6;
}



/* composite_resource_destruct @ 0x180092c20 */

void composite_resource_destruct(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x70) != (code *)0x0) {
    (**(code **)(param_1 + 0x70))(param_1 + 0x60,0,0,param_4,0xfffffffffffffffe);
  }
  if (*(code **)(param_1 + 0x50) != (code *)0x0) {
    (**(code **)(param_1 + 0x50))(param_1 + 0x40,0,0);
  }
  if (*(code **)(param_1 + 0x30) != (code *)0x0) {
    (**(code **)(param_1 + 0x30))(param_1 + 0x20,0,0);
  }
  return;
}



/* asset_rebuild_directory_list @ 0x180092c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void asset_rebuild_directory_list(void)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 auStack_c8 [32];
  undefined ***local_a8;
  undefined8 local_a0;
  undefined **local_98;
  undefined1 *local_90;
  uint local_88;
  undefined8 local_80;
  undefined **local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_60 [32];
  undefined1 local_40 [4];
  int local_3c;
  ulonglong local_38;
  
  lVar4 = DAT_180d91d30;
  local_a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  lVar2 = *(longlong *)(DAT_180d91d30 + 0x10);
  lVar9 = *(longlong *)(DAT_180d91d30 + 8);
  if (lVar9 != lVar2) {
    do {
      rglstring_clear();
      lVar9 = lVar9 + 0x60;
    } while (lVar9 != lVar2);
    lVar9 = *(longlong *)(lVar4 + 8);
  }
  *(longlong *)(lVar4 + 0x10) = lVar9;
  lVar2 = *DAT_180d91cf0;
  uVar8 = 0;
  iVar6 = (int)(*(longlong *)(lVar2 + 0x8b0) - *(longlong *)(lVar2 + 0x8a8) >> 5);
  lVar9 = (longlong)iVar6;
  uVar11 = uVar8;
  if (0 < iVar6) {
    do {
      local_98 = rglVarString::vftable;
      local_80 = 0;
      local_90 = (undefined1 *)0x0;
      local_88 = 0;
      local_a8 = &local_78;
      local_78 = rglConstString<32>::vftable;
      local_70 = local_60;
      local_68 = 0;
      local_60[0] = 0;
      local_40[0] = 0;
      local_3c = 0xffffffff;
      lVar10 = *(longlong *)(lVar2 + 0x8a8) + uVar11;
      uVar1 = *(uint *)(lVar10 + 0x10);
      if (*(longlong *)(lVar10 + 8) == 0) {
LAB_180092dee:
        if (uVar1 != 0) {
          memcpy(local_90,*(void **)(lVar10 + 8),(ulonglong)uVar1);
        }
      }
      else if (uVar1 != 0) {
        iVar6 = uVar1 + 1;
        if ((int)(uVar1 + 1) < 0x10) {
          iVar6 = 0x10;
        }
        local_90 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,"lue!");
        *local_90 = 0;
        uVar7 = FUN_18074b310(local_90);
        local_80 = CONCAT44(local_80._4_4_,uVar7);
        goto LAB_180092dee;
      }
      if (local_90 != (undefined1 *)0x0) {
        local_90[uVar1] = 0;
      }
      local_80 = CONCAT44(*(undefined4 *)(lVar10 + 0x1c),(undefined4)local_80);
      local_88 = uVar1;
      local_3c = (int)uVar8;
      cVar5 = asset_resolve_module_path(uVar8,&local_78,local_40);
      if (cVar5 != '\0') {
        uVar3 = *(ulonglong *)(lVar4 + 0x10);
        if (uVar3 < *(ulonglong *)(lVar4 + 0x18)) {
          *(ulonglong *)(lVar4 + 0x10) = uVar3 + 0x60;
          local_a8 = (undefined ***)uVar3;
          FUN_180722e70(uVar3);
          const_string32_init_from_string(uVar3 + 0x20,&local_78);
          *(undefined1 *)(uVar3 + 0x58) = local_40[0];
          *(int *)(uVar3 + 0x5c) = local_3c;
        }
        else {
          vector_realloc_string_elems(lVar4 + 8,&local_98);
        }
      }
      local_78 = rglString_base::vftable;
      local_a8 = &local_98;
      local_98 = rglVarString::vftable;
      if (local_90 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      uVar8 = (ulonglong)((int)uVar8 + 1);
      lVar9 = lVar9 + -1;
      uVar11 = uVar11 + 0x20;
    } while (lVar9 != 0);
  }
  return;
}



/* asset_init_all_items @ 0x180094020 */

void asset_init_all_items(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar2 = DAT_180d91d30;
  *(undefined1 *)(DAT_180d91d30 + 0x130) = 1;
  for (lVar4 = *(longlong *)(lVar2 + 0xb8); lVar4 != lVar2 + 0xb0; lVar4 = FUN_180772760(lVar4)) {
    lVar1 = *(longlong *)(lVar4 + 0x20);
    lVar5 = 0;
    iVar3 = (int)(*(longlong *)(lVar1 + 0x188) - *(longlong *)(lVar1 + 0x180) >> 3);
    if (0 < iVar3) {
      do {
        (**(code **)(**(longlong **)(*(longlong *)(lVar1 + 0x180) + lVar5 * 8) + 0x48))();
        lVar5 = lVar5 + 1;
      } while (lVar5 < iVar3);
    }
  }
  return;
}



/* asset_find_package_by_index @ 0x1800940d0 */

undefined8 asset_find_package_by_index(undefined8 param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)(DAT_180d91d30 + 0xb0);
  puVar2 = *(undefined8 **)(DAT_180d91d30 + 0xc0);
  puVar1 = puVar3;
  if (puVar2 != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar2[4] < param_2) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar1 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    } while (puVar2 != (undefined8 *)0x0);
    if ((puVar1 != puVar3) && ((ulonglong)puVar1[4] <= param_2)) goto LAB_18009411c;
  }
  puVar1 = puVar3;
LAB_18009411c:
  return CONCAT71((int7)((ulonglong)puVar1 >> 8),puVar1 != puVar3);
}



/* asset_count_files_recursive @ 0x180094ef0 */

ulonglong asset_count_files_recursive(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 *local_40;
  undefined8 *puStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_60 = (undefined8 *)0x0;
  puStack_58 = (undefined8 *)0x0;
  local_50 = 0;
  local_48 = 3;
  FUN_1807284c0(0,&local_60,&PTR_vftable_180d00970,param_4,0xfffffffffffffffe);
  puVar3 = puStack_58;
  puVar2 = local_60;
  uVar9 = (longlong)puStack_58 - (longlong)local_60 >> 5;
  local_40 = (undefined8 *)0x0;
  puStack_38 = (undefined8 *)0x0;
  local_30 = 0;
  local_28 = 3;
  FUN_180728260(param_1,&local_40);
  puVar5 = puStack_38;
  puVar4 = local_40;
  uVar7 = (longlong)puStack_38 - (longlong)local_40 >> 5;
  puVar1 = puVar4;
  if (0 < (int)uVar7) {
    uVar7 = uVar7 & 0xffffffff;
    puVar8 = local_40;
    do {
      iVar6 = asset_count_files_recursive(puVar8);
      uVar9 = (ulonglong)(uint)((int)uVar9 + iVar6);
      puVar8 = puVar8 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  for (; puVar1 != puVar5; puVar1 = puVar1 + 4) {
    (**(code **)*puVar1)(puVar1,0);
  }
  puVar1 = puVar2;
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  for (; puVar1 != puVar3; puVar1 = puVar1 + 4) {
    (**(code **)*puVar1)(puVar1,0);
  }
  if (puVar2 != (undefined8 *)0x0) {
    FUN_18074b280(puVar2);
  }
  return uVar9 & 0xffffffff;
}



/* asset_propagate_load_priority @ 0x180095030 */

void asset_propagate_load_priority(ulonglong param_1,int param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = param_2 + 1;
  puVar3 = (undefined8 *)param_3[2];
  puVar1 = param_3;
  if (puVar3 != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar3[4] < param_1) {
        puVar3 = (undefined8 *)*puVar3;
      }
      else {
        puVar1 = puVar3;
        puVar3 = (undefined8 *)puVar3[1];
      }
    } while (puVar3 != (undefined8 *)0x0);
    if ((puVar1 != param_3) && ((ulonglong)puVar1[4] <= param_1)) goto LAB_180095082;
  }
  puVar1 = param_3;
LAB_180095082:
  uVar5 = *(uint *)(puVar1 + 5);
  if (uVar5 < uVar4) {
    *(uint *)(puVar1 + 5) = uVar4;
    uVar5 = uVar4;
  }
  for (lVar2 = *(longlong *)(param_1 + 0x40); lVar2 != param_1 + 0x38; lVar2 = FUN_180772760(lVar2))
  {
    asset_propagate_load_priority(*(undefined8 *)(lVar2 + 0x20),uVar5,param_3);
  }
  return;
}



/* resource_dispatch_destruct @ 0x180095bd0 */

void resource_dispatch_destruct(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x18) != (code *)0x0) {
    (**(code **)(param_1 + 0x18))(param_1 + 8,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}



/* asset_read_file_range @ 0x180095c10 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
asset_read_file_range(undefined8 param_1,undefined ***param_2,LARGE_INTEGER *param_3,longlong *param_4,
             longlong param_5)

{
  char cVar1;
  BOOL BVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined **ppuVar5;
  longlong lVar6;
  undefined8 uVar7;
  LARGE_INTEGER liDistanceToMove;
  DWORD DVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  HANDLE hFile;
  undefined1 auStackY_328 [32];
  DWORD local_2f8 [2];
  HANDLE local_2f0 [2];
  undefined ***local_2e0;
  undefined **local_2d8;
  undefined1 local_2d0;
  longlong *local_2c0;
  undefined8 local_2b8;
  LARGE_INTEGER local_2b0;
  undefined1 local_2a8 [24];
  char local_290;
  undefined **local_288;
  longlong local_280;
  undefined4 local_270;
  undefined **local_268;
  undefined1 *local_260;
  ulonglong local_48;
  
  local_2b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_328;
  local_2f0[0] = (HANDLE)0xffffffffffffffff;
  ppuVar5 = (undefined **)&DAT_180a6d643;
  if (param_2[0xc] != (undefined **)0x0) {
    ppuVar5 = param_2[0xc];
  }
  local_2e0 = param_2;
  cVar1 = FUN_180737e80(local_2f0,ppuVar5,5,0x105);
  hFile = local_2f0[0];
  if (cVar1 == '\0') {
    uVar7 = 0;
  }
  else {
    liDistanceToMove = *param_3;
    DVar8 = param_3[2].s.LowPart;
    if ((param_4 != (longlong *)0x0) &&
       ((*(char *)((longlong)param_3 + 0x44) == '\0' ||
        (log_message_masked(DAT_180d91db0,0,0x80000000000,9), *(char *)((longlong)param_3 + 0x44) == '\0'
        )))) {
      liDistanceToMove.QuadPart = liDistanceToMove.QuadPart + *param_4;
      DVar8 = (DWORD)param_4[1];
    }
    SetFilePointerEx(hFile,liDistanceToMove,&local_2b0,0);
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
    *plVar3 = 0;
    plVar3[1] = 0;
    plVar3[2] = 0;
    *(undefined2 *)(plVar3 + 3) = 0;
    *(undefined1 *)((longlong)plVar3 + 0x1a) = 3;
    if (DVar8 != 0) {
      uVar11 = (ulonglong)DVar8;
      rgl_buffer_allocate(plVar3,DVar8);
      lVar6 = plVar3[1];
      uVar9 = 0;
      hFile = local_2f0[0];
      if (uVar11 != 0) {
        do {
          DVar8 = 0x1000000;
          if (uVar11 - uVar9 < 0x1000000) {
            DVar8 = (DWORD)(uVar11 - uVar9);
          }
          local_2f8[0] = 0;
          BVar2 = ReadFile(local_2f0[0],(LPVOID)(lVar6 + uVar9),DVar8,local_2f8,(LPOVERLAPPED)0x0);
          hFile = local_2f0[0];
        } while (((BVar2 != 0) && (local_2f8[0] != 0)) &&
                (uVar9 = uVar9 + local_2f8[0], uVar9 < uVar11));
      }
    }
    if (*(char *)((longlong)param_3 + 0x44) == '\0') {
      if (param_4 == (longlong *)0x0) {
        lVar6 = param_3[1].QuadPart;
      }
      else {
        lVar6 = param_4[1];
      }
      (**(code **)(param_5 + 0x18))(plVar3,lVar6,param_3[8].s.LowPart,param_5);
      if (((char)plVar3[3] == '\0') && (*plVar3 != 0)) {
        FUN_18074b280();
        *plVar3 = 0;
        plVar3[2] = 0;
        plVar3[1] = 0;
      }
      FUN_18074b280(plVar3);
    }
    else {
      plVar4 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
      *plVar4 = 0;
      plVar4[1] = 0;
      plVar4[2] = 0;
      *(undefined2 *)(plVar4 + 3) = 0;
      *(undefined1 *)((longlong)plVar4 + 0x1a) = 10;
      local_2c0 = plVar4;
      if ((ulonglong)((plVar4[2] - plVar4[1]) + *plVar4) <= param_3[1].QuadPart + 1U) {
        rgl_buffer_allocate(plVar4,(plVar4[1] - *plVar4) + param_3[1].QuadPart + 1U);
      }
      local_2d8 = rglData_compressor_lz4hc::vftable;
      local_2d0 = 1;
      FUN_18025b880(&local_2d8,local_2a8,*plVar3,param_3[2].QuadPart);
      if (((char)plVar3[3] == '\0') && (*plVar3 != 0)) {
        FUN_18074b280();
        *plVar3 = 0;
        plVar3[2] = 0;
        plVar3[1] = 0;
      }
      FUN_18074b280(plVar3);
      if (local_290 == '\x01') {
        path_expand_base(&local_268,local_2e0 + 0xb);
        puVar10 = &DAT_180a6d643;
        if (local_260 != (undefined1 *)0x0) {
          puVar10 = local_260;
        }
        FUN_180722460("Application crashed because a fatal error occurred while reading a file.\n\nCommon cause of this is a corrupted game file.\n\nRe-validating game files may solve this issue.\t\t\t\t\t\t\t\t\t\n-File : %s\n-Error : Decompression failure"
                      ,puVar10);
        local_268 = rglString_base::vftable;
      }
      if (param_4 != (longlong *)0x0) {
        FUN_180735e60(plVar4,*param_4);
      }
      if (param_4 == (longlong *)0x0) {
        lVar6 = param_3[1].QuadPart;
      }
      else {
        lVar6 = param_4[1];
      }
      (**(code **)(param_5 + 0x18))(plVar4,lVar6,param_3[8].s.LowPart,param_5);
      local_2e0 = &local_288;
      local_288 = rglVarString::vftable;
      if (local_280 != 0) {
        FUN_18074b280();
      }
      local_280 = 0;
      local_270 = 0;
      local_288 = rglString_base::vftable;
      local_2d8 = rglCompressor_interface::vftable;
      if (((char)plVar4[3] == '\0') && (*plVar4 != 0)) {
        FUN_18074b280();
        *plVar4 = 0;
        plVar4[2] = 0;
        plVar4[1] = 0;
      }
      FUN_18074b280(plVar4);
      local_2c0 = (longlong *)0x0;
    }
    uVar7 = 1;
  }
  if (hFile != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_2f0[0]);
  }
  return uVar7;
}



/* asset_collect_sort_dependencies @ 0x1800966d0 */

void asset_collect_sort_dependencies(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 ***pppuVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  longlong lVar9;
  undefined8 ****ppppuVar10;
  undefined8 ****ppppuVar11;
  undefined8 ***pppuVar12;
  byte *pbVar13;
  longlong *plVar14;
  uint uVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  longlong lVar23;
  longlong lVar24;
  longlong *plVar25;
  bool bVar26;
  undefined8 ***local_res10;
  undefined8 ***local_res18;
  longlong local_res20;
  int iStack_98;
  longlong *local_90;
  longlong *plStack_88;
  longlong *local_80;
  undefined4 local_78;
  undefined8 ***local_70;
  undefined8 ***local_68;
  undefined8 ***local_60;
  undefined8 local_58;
  longlong local_50;
  undefined4 local_48;
  
  local_48 = 3;
  local_70 = &local_70;
  local_68 = &local_70;
  local_60 = (undefined8 ****)0x0;
  local_58 = 0;
  local_50 = 0;
  local_res10 = (undefined8 ***)((ulonglong)local_res10 & 0xffffffff00000000);
  lVar9 = param_2[1];
  lVar24 = *param_2;
  if (lVar9 - lVar24 >> 3 != 0) {
    puVar1 = (undefined8 *)(param_1 + 0xe0);
    lVar23 = 0;
    do {
      iVar7 = 0;
      pvVar8 = (void *)(**(code **)(**(longlong **)(lVar24 + lVar23) + 8))();
      puVar18 = puVar1;
      puVar20 = *(undefined8 **)(param_1 + 0xf0);
      if (*(undefined8 **)(param_1 + 0xf0) == (undefined8 *)0x0) {
LAB_1800967d0:
        puVar18 = puVar1;
      }
      else {
        do {
          iVar6 = memcmp(puVar20 + 4,pvVar8,0x10);
          if (iVar6 < 0) {
            puVar21 = (undefined8 *)*puVar20;
          }
          else {
            puVar21 = (undefined8 *)puVar20[1];
            puVar18 = puVar20;
          }
          puVar20 = puVar21;
        } while (puVar21 != (undefined8 *)0x0);
        if ((puVar18 == puVar1) || (iVar6 = memcmp(pvVar8,puVar18 + 4,0x10), iVar6 < 0))
        goto LAB_1800967d0;
      }
      if (puVar18 != puVar1) {
        iVar7 = *(int *)(puVar18 + 6);
      }
      pppuVar4 = *(undefined8 ****)(*param_2 + lVar23);
      lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0x30,(undefined1)local_48);
      *(undefined8 ****)(lVar9 + 0x20) = pppuVar4;
      *(int *)(lVar9 + 0x28) = iVar7 << 0x10;
      bVar26 = true;
      ppppuVar11 = &local_70;
      ppppuVar10 = (undefined8 ****)local_60;
      while (ppppuVar10 != (undefined8 ****)0x0) {
        bVar26 = pppuVar4 < ppppuVar10[4];
        ppppuVar11 = ppppuVar10;
        if (bVar26) {
          ppppuVar10 = (undefined8 ****)ppppuVar10[1];
        }
        else {
          ppppuVar10 = (undefined8 ****)*ppppuVar10;
        }
      }
      ppppuVar10 = ppppuVar11;
      if (bVar26) {
        if (ppppuVar11 != (undefined8 ****)local_68) {
          ppppuVar10 = (undefined8 ****)FUN_180772390(ppppuVar11);
          goto LAB_180096854;
        }
LAB_18009685e:
        if ((ppppuVar11 == &local_70) || (*(undefined8 ****)(lVar9 + 0x20) < ppppuVar11[4])) {
          uVar22 = 0;
        }
        else {
          uVar22 = 1;
        }
        FUN_1807727b0(lVar9,ppppuVar11,&local_70,uVar22);
        local_50 = local_50 + 1;
      }
      else {
LAB_180096854:
        if (ppppuVar10[4] < *(undefined8 ****)(lVar9 + 0x20)) goto LAB_18009685e;
        FUN_18074b280(lVar9);
      }
      iVar7 = (int)local_res10 + 1;
      local_res10 = (undefined8 ***)CONCAT44(local_res10._4_4_,iVar7);
      lVar23 = lVar23 + 8;
      lVar9 = param_2[1];
      lVar24 = *param_2;
    } while ((ulonglong)(longlong)iVar7 < (ulonglong)(lVar9 - lVar24 >> 3));
  }
  iVar7 = (int)(lVar9 - lVar24 >> 3);
  lVar9 = (longlong)iVar7;
  local_res20 = lVar9;
  if (0 < iVar7) {
    lVar24 = 0;
    do {
      pppuVar4 = *(undefined8 ****)(*param_2 + lVar24 * 8);
      ppppuVar11 = &local_70;
      ppppuVar10 = (undefined8 ****)local_60;
      if ((undefined8 ****)local_60 == (undefined8 ****)0x0) {
LAB_180096922:
        ppppuVar11 = &local_70;
      }
      else {
        do {
          if (ppppuVar10[4] < pppuVar4) {
            ppppuVar10 = (undefined8 ****)*ppppuVar10;
          }
          else {
            ppppuVar11 = ppppuVar10;
            ppppuVar10 = (undefined8 ****)ppppuVar10[1];
          }
        } while (ppppuVar10 != (undefined8 ****)0x0);
        if ((ppppuVar11 == &local_70) || (pppuVar4 < ppppuVar11[4])) goto LAB_180096922;
      }
      uVar3 = *(undefined4 *)(ppppuVar11 + 5);
      for (pppuVar12 = (undefined8 ***)pppuVar4[8]; pppuVar12 != pppuVar4 + 7;
          pppuVar12 = (undefined8 ***)FUN_180772760(pppuVar12)) {
        asset_propagate_load_priority(pppuVar12[4],uVar3,&local_70);
      }
      lVar24 = lVar24 + 1;
    } while (lVar24 < lVar9);
  }
  lVar9 = local_50;
  local_90 = (longlong *)0x0;
  plStack_88 = (longlong *)0x0;
  local_80 = (longlong *)0x0;
  local_78 = 3;
  if (local_50 != 0) {
    plStack_88 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,local_50 * 0x10,3);
    local_80 = plStack_88 + lVar9 * 2;
  }
  local_res10 = &local_70;
  local_res18 = local_68;
  local_90 = plStack_88;
  vector_insert_tree_range(&local_90,plStack_88,&local_res18,&local_res10);
  plVar25 = plStack_88;
  plVar5 = local_90;
  if (local_90 != plStack_88) {
    iVar7 = 0;
    lVar24 = (longlong)plStack_88 - (longlong)local_90 >> 4;
    for (lVar9 = lVar24; lVar9 != 0; lVar9 = lVar9 >> 1) {
      iVar7 = iVar7 + 1;
    }
    introsort_pairs(local_90,plStack_88,(longlong)(iVar7 + -1) * 2,0);
    if (lVar24 < 0x1d) {
      insertion_sort_pairs(plVar5,plVar25);
    }
    else {
      plVar19 = plVar5 + 0x38;
      insertion_sort_pairs(plVar5,plVar19);
      if (plVar19 != plVar25) {
        plVar17 = plVar5 + 0x36;
LAB_180096a50:
        lVar9 = *plVar19;
        iStack_98 = (int)plVar19[1];
        plVar14 = plVar17;
        plVar16 = plVar19;
        do {
          if (iStack_98 == (int)plVar14[1]) {
            if (*(int *)(*plVar14 + 0x78) == 0) {
              bVar26 = false;
            }
            else if (*(int *)(lVar9 + 0x78) == 0) {
              bVar26 = true;
            }
            else {
              pbVar13 = *(byte **)(*plVar14 + 0x70);
              lVar24 = *(longlong *)(lVar9 + 0x70) - (longlong)pbVar13;
              do {
                bVar2 = *pbVar13;
                uVar15 = (uint)pbVar13[lVar24];
                if (bVar2 != uVar15) break;
                pbVar13 = pbVar13 + 1;
              } while (uVar15 != 0);
              bVar26 = 0 < (int)(bVar2 - uVar15);
            }
          }
          else {
            bVar26 = iStack_98 < (int)plVar14[1];
          }
          if (!bVar26) goto LAB_180096ade;
          *plVar16 = *plVar14;
          *(int *)((longlong)plVar19 + (8 - (longlong)plVar17) + (longlong)plVar14) =
               (int)plVar14[1];
          plVar16 = plVar16 + -2;
          plVar14 = plVar14 + -2;
        } while( true );
      }
    }
  }
LAB_180096b00:
  param_2[1] = *param_2;
  plVar25 = plVar5;
  lVar9 = local_res20;
  if (0 < local_res20) {
    do {
      plVar19 = (longlong *)param_2[1];
      if (plVar19 < (longlong *)param_2[2]) {
        param_2[1] = (longlong)(plVar19 + 1);
        *plVar19 = *plVar25;
      }
      else {
        plVar17 = (longlong *)*param_2;
        lVar24 = (longlong)plVar19 - (longlong)plVar17 >> 3;
        if (lVar24 == 0) {
          lVar24 = 1;
LAB_180096b65:
          plVar14 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar24 * 8,(char)param_2[3]);
          plVar19 = (longlong *)param_2[1];
          plVar17 = (longlong *)*param_2;
        }
        else {
          lVar24 = lVar24 * 2;
          if (lVar24 != 0) goto LAB_180096b65;
          plVar14 = (longlong *)0x0;
        }
        plVar16 = plVar14;
        if (plVar17 != plVar19) {
          pvVar8 = memmove(plVar14,plVar17,(longlong)plVar19 - (longlong)plVar17);
          plVar16 = (longlong *)
                    ((longlong)pvVar8 + ((longlong)plVar19 - (longlong)plVar17 >> 3) * 8);
        }
        *plVar16 = *plVar25;
        if (*param_2 != 0) {
          FUN_18074b280();
        }
        *param_2 = (longlong)plVar14;
        param_2[1] = (longlong)(plVar16 + 1);
        param_2[2] = (longlong)(plVar14 + lVar24);
      }
      lVar9 = lVar9 + -1;
      plVar25 = plVar25 + 2;
    } while (lVar9 != 0);
  }
  ppppuVar11 = (undefined8 ****)local_60;
  if (plVar5 != (longlong *)0x0) {
    FUN_18074b280(plVar5);
    ppppuVar11 = (undefined8 ****)local_60;
  }
  while (ppppuVar11 != (undefined8 ****)0x0) {
    physx_callback_node_destroy_recursive(&local_70,*ppppuVar11);
    ppppuVar10 = (undefined8 ****)ppppuVar11[1];
    FUN_18074b280(ppppuVar11);
    ppppuVar11 = ppppuVar10;
  }
  return;
LAB_180096ade:
  *plVar16 = lVar9;
  *(int *)(plVar16 + 1) = iStack_98;
  plVar19 = plVar19 + 2;
  plVar17 = plVar17 + 2;
  if (plVar19 == plVar25) goto LAB_180096b00;
  goto LAB_180096a50;
}



/* asset_sort_items_by_name @ 0x180096c40 */

void asset_sort_items_by_name(undefined8 param_1,longlong *param_2)

{
  byte bVar1;
  longlong *plVar2;
  longlong lVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  
  plVar2 = (longlong *)param_2[1];
  param_2 = (longlong *)*param_2;
  if (param_2 != plVar2) {
    iVar6 = 0;
    lVar7 = (longlong)plVar2 - (longlong)param_2 >> 3;
    for (lVar3 = lVar7; lVar3 != 0; lVar3 = lVar3 >> 1) {
      iVar6 = iVar6 + 1;
    }
    introsort_ptrs(param_2,plVar2,(longlong)(iVar6 + -1) * 2,0);
    if (lVar7 < 0x1d) {
      insertion_sort_ptrs(param_2,plVar2);
    }
    else {
      plVar8 = param_2 + 0x1c;
      insertion_sort_ptrs(param_2,plVar8);
      if (plVar8 != plVar2) {
        do {
          lVar3 = *plVar8;
          plVar10 = plVar8;
          while (lVar7 = plVar10[-1], *(int *)(lVar7 + 0x78) != 0) {
            if (*(int *)(lVar3 + 0x78) != 0) {
              pbVar4 = *(byte **)(lVar7 + 0x70);
              lVar9 = *(longlong *)(lVar3 + 0x70) - (longlong)pbVar4;
              do {
                bVar1 = *pbVar4;
                uVar5 = (uint)pbVar4[lVar9];
                if (bVar1 != uVar5) break;
                pbVar4 = pbVar4 + 1;
              } while (uVar5 != 0);
              if ((int)(bVar1 - uVar5) < 1) break;
            }
            *plVar10 = lVar7;
            plVar10 = plVar10 + -1;
          }
          plVar8 = plVar8 + 1;
          *plVar10 = lVar3;
          if (plVar8 == plVar2) {
            return;
          }
        } while( true );
      }
    }
  }
  return;
}



/* particle_asset_info_get @ 0x180099d80 */

undefined8 * particle_asset_info_get(void)

{
  return &DAT_180ae2d70;
}



/* asset_particle_item_create @ 0x180099da0 */

undefined8 * asset_particle_item_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_particle::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}



/* skeleton_anim_asset_info_get @ 0x180099e10 */

undefined * skeleton_anim_asset_info_get(void)

{
  return &DAT_180ae2e38;
}



/* asset_item_is_empty @ 0x180099e30 */

undefined8 asset_item_is_empty(longlong param_1)

{
  return CONCAT71((int7)((ulonglong)*(longlong *)(param_1 + 0x20) >> 8),
                  *(char *)(*(longlong *)(param_1 + 0x20) + 0x28) == '\0');
}



/* asset_skeleton_anim_item_create @ 0x180099e40 */

undefined8 * asset_skeleton_anim_item_create(undefined8 param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x1a,0xfffffffffffffffe);
  FUN_180295710(puVar1,param_1,param_2);
  *puVar1 = rglAsset_package_item_skeleton_anim::vftable;
  puVar1[0x16] = 0;
  return puVar1;
}



/* rgl_resource_deleting_destructor @ 0x1800bb9b0 */

undefined8 * rgl_resource_deleting_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* rgl_resource_destructor @ 0x1800bba20 */

void rgl_resource_destructor(undefined8 *param_1)

{
  *param_1 = rglResource::vftable;
  param_1[2] = rglString_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}



/* resource_remove_expired_from_vector @ 0x1800bddd0 */

int resource_remove_expired_from_vector(undefined8 param_1,longlong *param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  
  lVar6 = *param_2;
  iVar3 = 0;
  iVar5 = 0;
  if (param_2[1] - lVar6 >> 3 != 0) {
    lVar4 = 0;
    do {
      lVar6 = *(longlong *)(lVar4 + lVar6);
      if (((*(int *)(lVar6 + 8) == 1) && ((*(uint *)(lVar6 + 0x328) & 0x20000000) == 0)) &&
         (*(longlong *)(lVar6 + 0x340) + 5U < (ulonglong)(longlong)*(int *)(DAT_180d91cf0 + 0x28c)))
      {
        lVar6 = *param_2;
        lVar2 = param_2[1];
        uVar1 = lVar2 - lVar6 >> 3;
        if (((longlong)iVar5 != uVar1 - 1) && (1 < uVar1)) {
          refcounted_ptr_assign(lVar6 + (longlong)iVar5 * 8,lVar6 + (uVar1 - 1) * 8);
          lVar2 = param_2[1];
          lVar6 = *param_2;
        }
        vector_resize_pointers(param_2,(lVar2 - lVar6 >> 3) + -1);
        iVar3 = iVar3 + 1;
      }
      else {
        iVar5 = iVar5 + 1;
        lVar4 = lVar4 + 8;
      }
      lVar6 = *param_2;
    } while ((ulonglong)(longlong)iVar5 < (ulonglong)(param_2[1] - lVar6 >> 3));
  }
  return iVar3;
}



/* resource_find_optional @ 0x1800be7b0 */

undefined8 *
resource_find_optional(undefined8 param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  
  if (*(int *)(param_3 + 0x10) == 0) {
    *param_2 = 0;
  }
  else {
    puVar2 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar2 = *(undefined1 **)(param_3 + 8);
    }
    plVar1 = (longlong *)
             FUN_1802f0fd0(DAT_180d91db8 + 0x398,puVar2,param_3,param_4,0,0xfffffffffffffffe);
    if (plVar1 == (longlong *)0x0) {
      *param_2 = 0;
    }
    else {
      *param_2 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
  }
  return param_2;
}



/* resource_get_indexed_entry @ 0x1800be910 */

longlong * resource_get_indexed_entry(undefined8 param_1,longlong *param_2,int param_3,int param_4)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  void *pvVar6;
  longlong *plVar7;
  longlong *_Src;
  longlong lVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  longlong local_res8;
  longlong local_80;
  
  lVar12 = 0;
  plVar9 = (longlong *)(DAT_180d91db8 + 0xd00);
  lVar11 = *plVar9;
  if ((*(longlong *)(DAT_180d91db8 + 0xd08) - lVar11 & 0xfffffffffffffff8U) == 0) {
    vector_resize_pointers_to_25(plVar9);
    local_res8 = (ulonglong)DAT_180b26e1c << 0x20;
    iVar13 = 1;
    do {
      local_80 = 5;
      do {
        plVar5 = (longlong *)0x0;
        uVar2 = crash_write_dump(DAT_180d9d9a8,0xe0,0x10,3);
        plVar3 = (longlong *)FUN_1802f1420(uVar2);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        local_res8 = CONCAT44(local_res8._4_4_,iVar13);
        plVar1 = plVar3 + 0x17;
        lVar11 = plVar3[0x18];
        lVar4 = *plVar1;
        if ((lVar11 - lVar4) / 0x28 == 0) {
          vector_append_0x28_elements(plVar1,1);
          lVar4 = *plVar1;
        }
        else {
          lVar8 = lVar4 + 0x28;
          if (lVar8 != lVar11) {
            do {
              if (*(longlong *)(lVar8 + 8) != 0) {
                FUN_18074b280();
              }
              lVar8 = lVar8 + 0x28;
            } while (lVar8 != lVar11);
            lVar4 = *plVar1;
          }
          plVar3[0x18] = lVar4 + 0x28;
        }
        *(undefined8 *)(lVar4 + 0x10) = *(undefined8 *)(lVar4 + 8);
        lVar11 = *plVar1;
        plVar10 = *(longlong **)(lVar11 + 0x10);
        if (plVar10 < *(longlong **)(lVar11 + 0x18)) {
          *(longlong **)(lVar11 + 0x10) = plVar10 + 1;
          *plVar10 = local_res8;
        }
        else {
          _Src = *(longlong **)(lVar11 + 8);
          lVar4 = (longlong)plVar10 - (longlong)_Src >> 3;
          if (lVar4 == 0) {
            lVar4 = 1;
LAB_1800bead2:
            plVar5 = (longlong *)
                     crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(lVar11 + 0x20));
            plVar10 = *(longlong **)(lVar11 + 0x10);
            _Src = *(longlong **)(lVar11 + 8);
          }
          else {
            lVar4 = lVar4 * 2;
            if (lVar4 != 0) goto LAB_1800bead2;
          }
          plVar7 = plVar5;
          if (_Src != plVar10) {
            pvVar6 = memmove(plVar5,_Src,(longlong)plVar10 - (longlong)_Src);
            plVar7 = (longlong *)((longlong)pvVar6 + ((longlong)plVar10 - (longlong)_Src >> 3) * 8);
          }
          *plVar7 = local_res8;
          if (*(longlong *)(lVar11 + 8) != 0) {
            FUN_18074b280();
          }
          *(longlong **)(lVar11 + 8) = plVar5;
          *(longlong **)(lVar11 + 0x10) = plVar7 + 1;
          *(longlong **)(lVar11 + 0x18) = plVar5 + lVar4;
        }
        *(undefined4 *)*plVar1 = 0;
        lVar11 = *plVar9;
        (**(code **)(*plVar3 + 0x28))(plVar3);
        plVar5 = *(longlong **)(lVar12 + lVar11);
        *(longlong **)(lVar12 + lVar11) = plVar3;
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x38))();
        }
        (**(code **)(*plVar3 + 0x38))(plVar3);
        iVar13 = iVar13 + 1;
        lVar12 = lVar12 + 8;
        local_80 = local_80 + -1;
      } while (local_80 != 0);
    } while (iVar13 < 0x1a);
    lVar11 = *plVar9;
  }
  param_4 = param_4 + param_3 * 5;
  iVar13 = 0;
  if (-1 < param_4) {
    iVar13 = param_4;
  }
  plVar9 = *(longlong **)(lVar11 + (longlong)iVar13 * 8);
  *param_2 = (longlong)plVar9;
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x28))();
  }
  return param_2;
}



/* resource_release_unused @ 0x1800bece0 */

void resource_release_unused(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = DAT_180d91db8;
  plVar3 = *(longlong **)(DAT_180d91db8 + 0xa0);
  if (plVar3 != *(longlong **)(DAT_180d91db8 + 0xa8)) {
    do {
      lVar1 = *plVar3;
      if ((*(int *)(lVar1 + 0x160) == 0) && ((*(byte *)(lVar1 + 0x328) & 2) == 0)) {
        FUN_180277ed0(lVar1,0);
      }
      plVar3 = plVar3 + 1;
    } while (plVar3 != *(longlong **)(lVar2 + 0xa8));
  }
  return;
}



/* resource_manager_clear_caches @ 0x1800bed40 */

void resource_manager_clear_caches(void)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar2 = DAT_180d91db8;
  lVar5 = 8;
  lVar6 = DAT_180d91db8 + 0x508;
  do {
    iVar3 = _Mtx_lock(lVar6);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    plVar1 = *(longlong **)(lVar6 + -0x38);
    plVar4 = *(longlong **)(lVar6 + -0x40);
    if (plVar4 != plVar1) {
      do {
        if ((longlong *)*plVar4 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar4 + 0x38))();
        }
        plVar4 = plVar4 + 1;
      } while (plVar4 != plVar1);
      plVar4 = *(longlong **)(lVar6 + -0x40);
    }
    *(longlong **)(lVar6 + -0x38) = plVar4;
    *(undefined8 *)(lVar6 + -0x18) = *(undefined8 *)(lVar6 + -0x20);
    *(undefined1 *)(lVar6 + 0x50) = 0;
    iVar3 = _Mtx_unlock(lVar6);
    if (iVar3 != 0) {
      std::_Throw_C_error(iVar3);
    }
    lVar6 = lVar6 + -0x98;
    lVar5 = lVar5 + -1;
  } while (-1 < lVar5);
  iVar3 = _Mtx_lock(lVar2 + 0x9f0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vector_clear_pointers(lVar2 + 0x720);
  iVar3 = _Mtx_unlock(lVar2 + 0x9f0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_lock(lVar2 + 0x950);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vector_clear_pointers(lVar2 + 0x700);
  iVar3 = _Mtx_unlock(lVar2 + 0x950);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_lock(lVar2 + 0x8b0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  tree_clear_varstring_tree(lVar2 + 0xa90);
  iVar3 = _Mtx_unlock(lVar2 + 0x8b0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_lock(lVar2 + 0x770);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vector_clear_pointers(lVar2 + 0x6c0);
  iVar3 = _Mtx_unlock(lVar2 + 0x770);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_lock(lVar2 + 0x7c0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  vector_clear_pointers(lVar2 + 0x6e0);
  iVar3 = _Mtx_unlock(lVar2 + 0x7c0);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}



/* resource_collect_expired @ 0x1800c0160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void resource_collect_expired(undefined8 param_1,char param_2,char param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined1 auStack_c8 [32];
  char local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  longlong local_48 [4];
  
  lVar4 = DAT_180d91db8;
  local_50 = 0xfffffffffffffffe;
  local_48[3] = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a0 = DAT_180d91db8;
  local_58 = DAT_180d91db8 + 0x770;
  local_a8 = param_2;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_60 = lVar4 + 0x7c0;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_68 = lVar4 + 0x810;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_70 = lVar4 + 0x860;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_78 = lVar4 + 0x8b0;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_80 = lVar4 + 0x900;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_88 = lVar4 + 0x950;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_90 = lVar4 + 0x9a0;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  local_98 = lVar4 + 0x9f0;
  iVar5 = _Mtx_lock();
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  if (param_3 != '\0') {
    plVar8 = *(longlong **)(lVar4 + 0xa8);
    for (plVar7 = *(longlong **)(lVar4 + 0xa0); plVar7 != plVar8; plVar7 = plVar7 + 1) {
      lVar15 = *plVar7;
      if ((*(int *)(lVar15 + 0x388) == 2) && ((*(uint *)(lVar15 + 0x328) & 0x20000000) == 0)) {
        FUN_180277ed0(lVar15,0);
      }
    }
  }
  local_48[0] = lVar4 + 0x6c0;
  local_48[1] = lVar4 + 0x6e0;
  local_48[2] = lVar4 + 0x700;
  lVar15 = 0;
  do {
    plVar6 = (longlong *)0x0;
    plVar8 = (longlong *)local_48[lVar15];
    plVar7 = (longlong *)plVar8[1];
    plVar9 = (longlong *)*plVar8;
    uVar14 = (longlong)plVar7 - (longlong)plVar9 >> 3;
    iVar5 = (int)uVar14;
    lVar13 = (longlong)iVar5;
    plVar12 = plVar6;
    if (0 < iVar5) {
      do {
        lVar2 = *(longlong *)(*plVar8 + (longlong)plVar12 * 8);
        if ((((*(int *)(lVar2 + 8) == 1) && (*(int *)(lVar2 + 0x388) == 2)) &&
            ((*(uint *)(lVar2 + 0x328) & 0x20000000) == 0)) &&
           ((*(longlong *)(lVar2 + 0x340) + 5U <
             (ulonglong)(longlong)*(int *)(DAT_180d91cf0 + 0x28c) || (param_2 == '\0')))) {
          puVar1 = (undefined8 *)(*plVar8 + (longlong)plVar12 * 8);
          lVar2 = *plVar8 + lVar13 * 8;
          uVar3 = *puVar1;
          *puVar1 = *(undefined8 *)(lVar2 + -8);
          *(undefined8 *)(lVar2 + -8) = uVar3;
          uVar14 = (ulonglong)((int)uVar14 - 1);
          lVar13 = lVar13 + -1;
        }
        else {
          plVar12 = (longlong *)((longlong)plVar12 + 1);
        }
        iVar5 = (int)uVar14;
      } while ((longlong)plVar12 < lVar13);
      plVar7 = (longlong *)plVar8[1];
      plVar9 = (longlong *)*plVar8;
    }
    uVar11 = (ulonglong)iVar5;
    uVar14 = (longlong)plVar7 - (longlong)plVar9 >> 3;
    if (uVar14 < uVar11) {
      uVar10 = uVar11 - uVar14;
      if (uVar10 <= (ulonglong)(plVar8[2] - (longlong)plVar7 >> 3)) {
        uVar14 = uVar10;
        if (uVar10 != 0) {
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *plVar7 = 0;
            plVar7 = plVar7 + 1;
          }
          plVar7 = (longlong *)plVar8[1];
        }
        plVar7 = plVar7 + uVar10;
        param_2 = local_a8;
        goto LAB_1800c0531;
      }
      uVar16 = uVar14 * 2;
      if (uVar14 == 0) {
        uVar16 = 1;
      }
      if (uVar16 < uVar11) {
        uVar16 = uVar11;
      }
      plVar12 = plVar6;
      if (uVar16 != 0) {
        plVar6 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar16 * 8,(char)plVar8[3]);
        plVar7 = (longlong *)plVar8[1];
        plVar9 = (longlong *)*plVar8;
        plVar12 = plVar6;
      }
      for (; plVar9 != plVar7; plVar9 = plVar9 + 1) {
        *plVar6 = *plVar9;
        *plVar9 = 0;
        plVar6 = plVar6 + 1;
      }
      uVar14 = uVar10;
      plVar7 = plVar6;
      if (uVar10 != 0) {
        for (; uVar14 != 0; uVar14 = uVar14 - 1) {
          *plVar7 = 0;
          plVar7 = plVar7 + 1;
        }
      }
      plVar7 = (longlong *)plVar8[1];
      plVar9 = (longlong *)*plVar8;
      if (plVar9 != plVar7) {
        do {
          if ((longlong *)*plVar9 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar9 + 0x38))();
          }
          plVar9 = plVar9 + 1;
        } while (plVar9 != plVar7);
        plVar9 = (longlong *)*plVar8;
      }
      if (plVar9 != (longlong *)0x0) {
        FUN_18074b280(plVar9);
      }
      *plVar8 = (longlong)plVar12;
      plVar8[1] = (longlong)(plVar6 + uVar10);
      plVar8[2] = (longlong)(plVar12 + uVar16);
      param_2 = local_a8;
    }
    else {
      plVar6 = plVar9 + uVar11;
      if (plVar6 != plVar7) {
        do {
          if ((longlong *)*plVar6 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar6 + 0x38))();
          }
          plVar6 = plVar6 + 1;
        } while (plVar6 != plVar7);
        plVar9 = (longlong *)*plVar8;
      }
      plVar7 = plVar9 + uVar11;
LAB_1800c0531:
      plVar8[1] = (longlong)plVar7;
    }
    lVar15 = lVar15 + 1;
  } while (lVar15 < 3);
  lVar15 = *(longlong *)(lVar4 + 0x748);
  if (lVar15 != lVar4 + 0x740) {
    plVar7 = (longlong *)0x0;
    do {
      plVar8 = *(longlong **)(lVar15 + 0x30);
      plVar9 = *(longlong **)(lVar15 + 0x28);
      uVar14 = (longlong)plVar8 - (longlong)plVar9 >> 3;
      iVar5 = (int)uVar14;
      lVar13 = (longlong)iVar5;
      plVar6 = plVar7;
      if (0 < iVar5) {
        do {
          lVar2 = *(longlong *)(*(longlong *)(lVar15 + 0x28) + (longlong)plVar6 * 8);
          if ((*(int *)(lVar2 + 8) == 1) &&
             ((*(int *)(lVar2 + 0x174) + 5 < *(int *)(DAT_180d91cf0 + 0x28c) || (param_2 == '\0'))))
          {
            puVar1 = (undefined8 *)(*(longlong *)(lVar15 + 0x28) + (longlong)plVar6 * 8);
            lVar2 = *(longlong *)(lVar15 + 0x28) + lVar13 * 8;
            uVar3 = *puVar1;
            *puVar1 = *(undefined8 *)(lVar2 + -8);
            *(undefined8 *)(lVar2 + -8) = uVar3;
            uVar14 = (ulonglong)((int)uVar14 - 1);
            lVar13 = lVar13 + -1;
          }
          else {
            plVar6 = (longlong *)((longlong)plVar6 + 1);
          }
          iVar5 = (int)uVar14;
        } while ((longlong)plVar6 < lVar13);
        plVar8 = *(longlong **)(lVar15 + 0x30);
        plVar9 = *(longlong **)(lVar15 + 0x28);
      }
      uVar11 = (ulonglong)iVar5;
      uVar14 = (longlong)plVar8 - (longlong)plVar9 >> 3;
      if (uVar14 < uVar11) {
        uVar10 = uVar11 - uVar14;
        if (uVar10 <= (ulonglong)(*(longlong *)(lVar15 + 0x38) - (longlong)plVar8 >> 3)) {
          uVar14 = uVar10;
          if (uVar10 != 0) {
            for (; uVar14 != 0; uVar14 = uVar14 - 1) {
              *plVar8 = 0;
              plVar8 = plVar8 + 1;
            }
            plVar8 = *(longlong **)(lVar15 + 0x30);
          }
          plVar8 = plVar8 + uVar10;
          goto LAB_1800c071f;
        }
        uVar16 = uVar14 * 2;
        if (uVar14 == 0) {
          uVar16 = 1;
        }
        if (uVar16 < uVar11) {
          uVar16 = uVar11;
        }
        plVar6 = plVar7;
        plVar12 = plVar7;
        if (uVar16 != 0) {
          plVar6 = (longlong *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,uVar16 * 8,*(undefined1 *)(lVar15 + 0x40));
          plVar8 = *(longlong **)(lVar15 + 0x30);
          plVar9 = *(longlong **)(lVar15 + 0x28);
          plVar12 = plVar6;
        }
        for (; plVar9 != plVar8; plVar9 = plVar9 + 1) {
          *plVar6 = *plVar9;
          *plVar9 = 0;
          plVar6 = plVar6 + 1;
        }
        uVar14 = uVar10;
        plVar8 = plVar6;
        if (uVar10 != 0) {
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *plVar8 = 0;
            plVar8 = plVar8 + 1;
          }
        }
        plVar8 = *(longlong **)(lVar15 + 0x30);
        plVar9 = *(longlong **)(lVar15 + 0x28);
        if (plVar9 != plVar8) {
          do {
            if ((longlong *)*plVar9 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar9 + 0x38))();
            }
            plVar9 = plVar9 + 1;
          } while (plVar9 != plVar8);
          plVar9 = *(longlong **)(lVar15 + 0x28);
        }
        if (plVar9 != (longlong *)0x0) {
          FUN_18074b280(plVar9);
        }
        *(longlong **)(lVar15 + 0x28) = plVar12;
        *(longlong **)(lVar15 + 0x30) = plVar6 + uVar10;
        *(longlong **)(lVar15 + 0x38) = plVar12 + uVar16;
      }
      else {
        plVar6 = plVar9 + uVar11;
        if (plVar6 != plVar8) {
          do {
            if ((longlong *)*plVar6 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar6 + 0x38))();
            }
            plVar6 = plVar6 + 1;
          } while (plVar6 != plVar8);
          plVar9 = *(longlong **)(lVar15 + 0x28);
        }
        plVar8 = plVar9 + uVar11;
LAB_1800c071f:
        *(longlong **)(lVar15 + 0x30) = plVar8;
      }
      lVar15 = FUN_180772760(lVar15);
      param_2 = local_a8;
    } while (lVar15 != lVar4 + 0x740);
  }
  thread_safe_get_counter(local_a0);
  iVar5 = _Mtx_unlock(local_98);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_90);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_88);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_80);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_78);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_70);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_68);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_60);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = _Mtx_unlock(local_58);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return;
}



/* resource_register_cached @ 0x1800c1280 */

void resource_register_cached(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  
  lVar1 = DAT_180d91db8;
  iVar2 = (**(code **)(*param_2 + 0x68))(param_2);
  *(undefined1 *)((longlong)param_2 + 0xb2) = 1;
  FUN_1802f1180((longlong)iVar2 * 0x98 + lVar1 + 8,param_2);
  return;
}



/* resource_collect_all_type_a @ 0x1800c20e0 */

void resource_collect_all_type_a(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  lVar1 = DAT_180d91db8;
  uVar10 = 0xfffffffffffffffe;
  vector_clear_pointers();
  uVar9 = *(longlong *)(lVar1 + 0xa8) - *(longlong *)(lVar1 + 0xa0) >> 3 & 0xffffffff;
  plVar7 = (longlong *)*param_2;
  plVar2 = (longlong *)0x0;
  if ((ulonglong)(param_2[2] - (longlong)plVar7 >> 3) < uVar9) {
    if (uVar9 != 0) {
      plVar2 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar9 * 8,(char)param_2[3],param_4,uVar10);
      plVar7 = (longlong *)*param_2;
    }
    plVar3 = (longlong *)param_2[1];
    plVar5 = plVar2;
    if (plVar7 != plVar3) {
      do {
        *plVar5 = *plVar7;
        *plVar7 = 0;
        plVar7 = plVar7 + 1;
        plVar5 = plVar5 + 1;
      } while (plVar7 != plVar3);
      plVar3 = (longlong *)param_2[1];
      plVar7 = (longlong *)*param_2;
      if (plVar7 != plVar3) {
        do {
          if ((longlong *)*plVar7 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar7 + 0x38))();
          }
          plVar7 = plVar7 + 1;
        } while (plVar7 != plVar3);
        plVar7 = (longlong *)*param_2;
      }
    }
    if (plVar7 != (longlong *)0x0) {
      FUN_18074b280(plVar7);
    }
    *param_2 = (longlong)plVar2;
    param_2[1] = (longlong)plVar5;
    param_2[2] = (longlong)(plVar2 + uVar9);
  }
  plVar7 = *(longlong **)(lVar1 + 0xa0);
  if (plVar7 < *(longlong **)(lVar1 + 0xa8)) {
    do {
      plVar3 = (longlong *)0x0;
      plVar2 = (longlong *)*plVar7;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      plVar5 = (longlong *)param_2[1];
      if (plVar5 < (longlong *)param_2[2]) {
        param_2[1] = (longlong)(plVar5 + 1);
        *plVar5 = (longlong)plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
      }
      else {
        plVar6 = (longlong *)*param_2;
        lVar4 = (longlong)plVar5 - (longlong)plVar6 >> 3;
        if (lVar4 == 0) {
          lVar4 = 1;
LAB_1800c2259:
          plVar3 = (longlong *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_2[3],param_4,uVar10);
          plVar5 = (longlong *)param_2[1];
          plVar6 = (longlong *)*param_2;
          plVar8 = plVar3;
        }
        else {
          lVar4 = lVar4 * 2;
          plVar8 = plVar3;
          if (lVar4 != 0) goto LAB_1800c2259;
        }
        for (; plVar6 != plVar5; plVar6 = plVar6 + 1) {
          *plVar3 = *plVar6;
          *plVar6 = 0;
          plVar3 = plVar3 + 1;
        }
        *plVar3 = (longlong)plVar2;
        if (plVar2 != (longlong *)0x0) {
          (**(code **)(*plVar2 + 0x28))(plVar2);
        }
        plVar5 = (longlong *)param_2[1];
        plVar6 = (longlong *)*param_2;
        if (plVar6 != plVar5) {
          do {
            if ((longlong *)*plVar6 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar6 + 0x38))();
            }
            plVar6 = plVar6 + 1;
          } while (plVar6 != plVar5);
          plVar6 = (longlong *)*param_2;
        }
        if (plVar6 != (longlong *)0x0) {
          FUN_18074b280(plVar6);
        }
        *param_2 = (longlong)plVar8;
        param_2[1] = (longlong)(plVar3 + 1);
        param_2[2] = (longlong)(plVar8 + lVar4);
      }
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))(plVar2);
      }
      plVar7 = plVar7 + 1;
    } while (plVar7 < *(longlong **)(lVar1 + 0xa8));
  }
  return;
}



/* resource_manager_ctor @ 0x1800c7670 */

longlong resource_manager_ctor(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  _eh_vector_constructor_iterator_((void *)(param_1 + 0xf8),8,0x10,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x178),8,0x10,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x1f8),8,0x10,ptr_holder_init_null,refcounted_release);
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)(param_1 + 0x2c8) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2cc) = 0x40000000;
  *(undefined4 *)(param_1 + 0x2d4) = 3;
  *(undefined8 *)(param_1 + 0x2b8) = 1;
  *(undefined8 **)(param_1 + 0x2b0) = &DAT_180cea000;
  *(undefined8 *)(param_1 + 0x2c0) = 0;
  *(undefined4 *)(param_1 + 0x2d0) = 0;
  *(undefined8 *)(param_1 + 0x2d8) = 0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(undefined8 *)(param_1 + 0x2f8) = 0;
  *(undefined8 *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x308) = 0;
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x328) = 0;
  *(undefined8 *)(param_1 + 0x330) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  *(undefined8 *)(param_1 + 0x350) = 0;
  *(undefined8 *)(param_1 + 0x358) = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined8 *)(param_1 + 0x370) = 0;
  *(undefined8 *)(param_1 + 0x378) = 0;
  *(undefined8 *)(param_1 + 0x380) = 0;
  *(undefined8 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x390) = 0;
  *(undefined8 *)(param_1 + 0x398) = 0;
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = 0;
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 0x3b8) = 0;
  *(undefined8 *)(param_1 + 0x3c0) = 0;
  *(undefined8 *)(param_1 + 0x3c8) = 0;
  *(undefined8 *)(param_1 + 0x3d0) = 0;
  *(undefined8 *)(param_1 + 0x3d8) = 0;
  *(undefined8 *)(param_1 + 0x3e0) = 0;
  *(undefined8 *)(param_1 + 1000) = 0;
  *(undefined8 *)(param_1 + 0x3f0) = 0;
  *(undefined8 *)(param_1 + 0x3f8) = 0;
  *(undefined8 *)(param_1 + 0x400) = 0;
  *(undefined8 *)(param_1 + 0x408) = 0;
  *(undefined8 *)(param_1 + 0x410) = 0;
  *(undefined8 *)(param_1 + 0x418) = 0;
  _Mtx_init_in_situ(param_1 + 0x420,0x102);
  resource_manager_release_cached(param_1);
  return param_1;
}



/* resource_manager_dtor @ 0x1800c7990 */

void resource_manager_dtor(longlong param_1)

{
  resource_manager_release_cached();
  _Mtx_destroy_in_situ();
  if (*(longlong **)(param_1 + 0x418) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x418) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x410) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x410) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x408) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x408) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x400) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x400) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3f8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3f8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3f0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3f0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 1000) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 1000) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3e0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3e0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3d8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3d8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3d0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3d0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3c8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3c8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3c0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3c0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3b8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3b8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3b0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3b0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3a8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3a8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x3a0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x3a0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x398) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x398) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x390) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x390) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x388) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x388) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x380) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x380) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x378) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x378) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x370) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x370) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x368) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x368) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x360) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x360) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x358) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x358) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x350) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x350) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x348) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x348) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x340) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x340) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x338) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x338) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x330) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x330) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x328) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x328) + 0x38))();
  }
  if (*(longlong **)(param_1 + 800) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 800) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x318) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x318) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x310) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x310) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x308) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x308) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x300) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x300) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x2f8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x2f8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x2f0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x2f0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x2e8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x2e8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x2d8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x2d8) + 0x38))();
  }
  FUN_1800cbbf0();
  if (*(longlong **)(param_1 + 0x2a0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x2a0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x298) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x298) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x290) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x290) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x288) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x288) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x280) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x280) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x278) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x278) + 0x38))();
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x1f8),8,0x10,refcounted_release);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x178),8,0x10,refcounted_release);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xf8),8,0x10,refcounted_release);
  if (*(longlong **)(param_1 + 0xf0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xf0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xe8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xe8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xe0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xe0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xd8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xd8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xd0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xd0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 200) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 200) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xc0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xc0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xb8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xb8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xb0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xb0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xa8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xa8) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0xa0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0xa0) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x98) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x98) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x90) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x90) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x88) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x88) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x80) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x80) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x78) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x78) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x70) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x70) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x68) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x68) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x60) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x60) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x58) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x58) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x50) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x50) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x38) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x38) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x18) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))();
  }
  return;
}



/* resource_manager_release_cached @ 0x1800c7fb0 */

void resource_manager_release_cached(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)param_1[9];
  param_1[9] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[10];
  param_1[10] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[1];
  param_1[1] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[2];
  param_1[2] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[3];
  param_1[3] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[5];
  param_1[5] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[4];
  param_1[4] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0xb];
  param_1[0xb] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x13];
  param_1[0x13] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x14];
  param_1[0x14] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x1d];
  param_1[0x1d] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x1e];
  param_1[0x1e] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[6];
  param_1[6] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[8];
  param_1[8] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[7];
  param_1[7] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x4f];
  param_1[0x4f] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x10];
  param_1[0x10] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0xf];
  param_1[0xf] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0xc];
  param_1[0xc] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x50];
  param_1[0x50] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x5b];
  param_1[0x5b] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0xe];
  param_1[0xe] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0xd];
  param_1[0xd] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x53];
  param_1[0x53] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x54];
  param_1[0x54] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x51];
  param_1[0x51] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x52];
  param_1[0x52] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = param_1 + 0x2f;
  lVar2 = 0x10;
  do {
    plVar1 = (longlong *)plVar3[-0x10];
    plVar3[-0x10] = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar1 = (longlong *)*plVar3;
    *plVar3 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar1 = (longlong *)plVar3[0x10];
    plVar3[0x10] = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    plVar3 = plVar3 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  plVar3 = (longlong *)param_1[0x5d];
  param_1[0x5d] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  param_1[0x5c] = 0;
  plVar3 = (longlong *)param_1[0x5e];
  param_1[0x5e] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x5f];
  param_1[0x5f] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x60];
  param_1[0x60] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6f];
  param_1[0x6f] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x61];
  param_1[0x61] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x70];
  param_1[0x70] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6c];
  param_1[0x6c] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[99];
  param_1[99] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[100];
  param_1[100] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x65];
  param_1[0x65] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x66];
  param_1[0x66] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x67];
  param_1[0x67] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x68];
  param_1[0x68] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x69];
  param_1[0x69] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6a];
  param_1[0x6a] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6b];
  param_1[0x6b] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6d];
  param_1[0x6d] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x71];
  param_1[0x71] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x79];
  param_1[0x79] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x72];
  param_1[0x72] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x74];
  param_1[0x74] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x75];
  param_1[0x75] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x76];
  param_1[0x76] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x81];
  param_1[0x81] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x82];
  param_1[0x82] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x6e];
  param_1[0x6e] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x7a];
  param_1[0x7a] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x7c];
  param_1[0x7c] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x7b];
  param_1[0x7b] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x7d];
  param_1[0x7d] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x77];
  param_1[0x77] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x78];
  param_1[0x78] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x62];
  param_1[0x62] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x7f];
  param_1[0x7f] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *param_1 = 0;
  plVar3 = (longlong *)param_1[0x7e];
  param_1[0x7e] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x83];
  param_1[0x83] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x12];
  param_1[0x12] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x11];
  param_1[0x11] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x15];
  param_1[0x15] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x16];
  param_1[0x16] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x17];
  param_1[0x17] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x19];
  param_1[0x19] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  plVar3 = (longlong *)param_1[0x18];
  param_1[0x18] = 0;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x8e) = 0xffffffff;
  return;
}



/* resource_register_error_texture_property @ 0x1800cb4b0 */

longlong resource_register_error_texture_property(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong local_res8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_28;
  undefined4 uStack_24;
  longlong *plStack_20;
  code *local_18;
  code *local_10;
  
  plVar2 = DAT_180d91d28;
  if (*DAT_180d91d28 == 0) {
    local_res8 = param_1;
    local_res8 = resource_get_material_error_texture(DAT_180d91d28);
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
    *plVar2 = (longlong)puVar3;
    plVar1 = *(longlong **)(*(longlong *)(local_res8 + 0xa8) + 0x88);
    plStack_20 = &local_res8;
    local_18 = std_function_vtable_query;
    local_10 = lambda_target_copy;
    local_38 = SUB84(plVar2,0);
    uStack_34 = (undefined4)((ulonglong)plVar2 >> 0x20);
    local_28 = local_38;
    uStack_24 = uStack_34;
    (**(code **)(*plVar1 + 0x60))
              (plVar1,&DAT_180ae3488,*(longlong *)(local_res8 + 0xa8) + 0xc,0,&local_28);
    if (local_18 != (code *)0x0) {
      (*local_18)(&local_28,0,0);
    }
  }
  return *plVar2;
}



/* resource_cache_find_or_insert @ 0x1800cb780 */

/* WARNING: Removing unreachable block (ram,0x0001800cb8e4) */

longlong * resource_cache_find_or_insert(longlong *param_1,longlong *param_2,ulonglong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong *puVar6;
  longlong *local_res8;
  longlong *local_res10;
  ulonglong local_res18;
  longlong local_40 [3];
  
  lVar2 = *(longlong *)(DAT_180d91d28 + 0x2b0);
  puVar6 = *(ulonglong **)(lVar2 + (param_3 % (ulonglong)*(uint *)(DAT_180d91d28 + 0x2b8)) * 8);
  do {
    if (puVar6 == (ulonglong *)0x0) {
      lVar5 = *(longlong *)(DAT_180d91d28 + 0x2b8);
      puVar6 = *(ulonglong **)(lVar2 + lVar5 * 8);
LAB_1800cb7fd:
      lVar1 = DAT_180d91d28 + 0x2a8;
      local_res8 = param_1;
      local_res10 = param_2;
      local_res18 = param_3;
      if (puVar6 == *(ulonglong **)(lVar2 + lVar5 * 8)) {
        resource_find_material_warn_fwd(DAT_180d91db8,&local_res8,param_4,1);
        plVar4 = local_res8;
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))(local_res8);
        }
        resource_prepare_for_render();
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x38))(plVar4);
        }
        hashtable_insert(lVar1,local_40);
        plVar4 = local_res8;
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x28))(local_res8);
        }
        plVar3 = *(longlong **)(local_40[0] + 8);
        *(longlong **)(local_40[0] + 8) = plVar4;
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x38))();
        }
        *param_2 = (longlong)local_res8;
      }
      else {
        plVar4 = (longlong *)puVar6[1];
        *param_2 = (longlong)plVar4;
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x28))();
        }
      }
      return param_2;
    }
    if (param_3 == *puVar6) {
      lVar5 = *(longlong *)(DAT_180d91d28 + 0x2b8);
      goto LAB_1800cb7fd;
    }
    puVar6 = (ulonglong *)puVar6[2];
  } while( true );
}



/* flora_clear_kind_pointers @ 0x1800ced30 */

void flora_clear_kind_pointers(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  ulonglong uVar6;
  
  lVar2 = DAT_180d91df8;
  uVar4 = 0;
  lVar3 = *(longlong *)(DAT_180d91df8 + 200);
  uVar6 = uVar4;
  if (*(longlong *)(DAT_180d91df8 + 0xd0) - lVar3 >> 3 != 0) {
    do {
      puVar1 = *(undefined8 **)(uVar4 + lVar3);
      if (puVar1 != (undefined8 *)0x0) {
        lVar3 = __RTCastToVoid(puVar1);
        (**(code **)*puVar1)(puVar1,0);
        if (lVar3 != 0) {
          FUN_18074b280(lVar3);
        }
      }
      uVar5 = (int)uVar6 + 1;
      *(undefined8 *)(uVar4 + *(longlong *)(lVar2 + 200)) = 0;
      uVar4 = uVar4 + 8;
      lVar3 = *(longlong *)(lVar2 + 200);
      uVar6 = (ulonglong)uVar5;
    } while ((ulonglong)(longlong)(int)uVar5 < (ulonglong)(*(longlong *)(lVar2 + 0xd0) - lVar3 >> 3)
            );
  }
  *(longlong *)(lVar2 + 0xd0) = lVar3;
  return;
}



/* load_moduledata_string_list @ 0x1800cedf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void load_moduledata_string_list(longlong param_1)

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
  undefined1 auStack_478 [32];
  char local_458 [8];
  undefined **local_450;
  undefined1 *local_448;
  int local_440;
  ulonglong local_438;
  undefined **local_430;
  char *local_428;
  undefined4 local_420;
  ulonglong local_418;
  undefined8 local_410;
  basic_ios<char,std::char_traits<char>_> *local_408;
  int iStack_3fc;
  longlong local_3f8 [3];
  undefined1 local_3e0 [8];
  basic_iostream<char,std::char_traits<char>_> local_3d8 [120];
  longlong local_360;
  basic_ios<char,std::char_traits<char>_> local_340 [104];
  undefined **local_2d8 [68];
  char local_b8 [128];
  ulonglong local_38;
  
  local_410 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_478;
  tree_nodes_recursive_free(param_1,*(undefined8 *)(param_1 + 0x10));
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  uVar16 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  basic_fstream_constructor(local_3f8);
  local_430 = rglVarString::vftable;
  local_418 = 0;
  local_428 = (char *)0x0;
  local_420 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x44,0x13);
  *pcVar7 = '\0';
  local_428 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  uVar15 = s__BASE_Modules_Native_ModuleData__180ae5f00._8_8_;
  local_418 = CONCAT44(local_418._4_4_,uVar5);
  *(undefined8 *)pcVar7 = s__BASE_Modules_Native_ModuleData__180ae5f00._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar15;
  uVar15 = s__BASE_Modules_Native_ModuleData__180ae5f00._24_8_;
  *(undefined8 *)(pcVar7 + 0x10) = s__BASE_Modules_Native_ModuleData__180ae5f00._16_8_;
  *(undefined8 *)(pcVar7 + 0x18) = uVar15;
  uVar4 = s__BASE_Modules_Native_ModuleData__180ae5f00._44_4_;
  uVar3 = s__BASE_Modules_Native_ModuleData__180ae5f00._40_4_;
  uVar5 = s__BASE_Modules_Native_ModuleData__180ae5f00._36_4_;
  *(undefined4 *)(pcVar7 + 0x20) = s__BASE_Modules_Native_ModuleData__180ae5f00._32_4_;
  *(undefined4 *)(pcVar7 + 0x24) = uVar5;
  *(undefined4 *)(pcVar7 + 0x28) = uVar3;
  *(undefined4 *)(pcVar7 + 0x2c) = uVar4;
  uVar4 = s__BASE_Modules_Native_ModuleData__180ae5f00._60_4_;
  uVar3 = s__BASE_Modules_Native_ModuleData__180ae5f00._56_4_;
  uVar5 = s__BASE_Modules_Native_ModuleData__180ae5f00._52_4_;
  *(undefined4 *)(pcVar7 + 0x30) = s__BASE_Modules_Native_ModuleData__180ae5f00._48_4_;
  *(undefined4 *)(pcVar7 + 0x34) = uVar5;
  *(undefined4 *)(pcVar7 + 0x38) = uVar3;
  *(undefined4 *)(pcVar7 + 0x3c) = uVar4;
  *(undefined4 *)(pcVar7 + 0x40) = s__BASE_Modules_Native_ModuleData__180ae5f00._64_4_;
  local_420 = 0x43;
  path_expand_base(local_2d8,&local_430);
  lVar8 = basic_filebuf_open(local_3e0);
  if (lVar8 == 0) {
    std::basic_ios<char,std::char_traits<char>_>::setstate
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)local_3f8 + (longlong)*(int *)(local_3f8[0] + 4)),2,false);
  }
  else {
    std::basic_ios<char,std::char_traits<char>_>::clear
              ((basic_ios<char,std::char_traits<char>_> *)
               ((longlong)local_3f8 + (longlong)*(int *)(local_3f8[0] + 4)),0,false);
  }
  memset(local_b8,0,0x80);
  if (local_360 != 0) {
    pbVar9 = std::basic_istream<char,std::char_traits<char>_>::getline
                       ((basic_istream<char,std::char_traits<char>_> *)local_3f8,local_b8,0x80);
    bVar1 = pbVar9[(longlong)*(int *)(*(longlong *)pbVar9 + 4) + 0x10];
    while (((byte)bVar1 & 6) == 0) {
      local_450 = rglVarString::vftable;
      local_438 = 0;
      local_448 = (undefined1 *)0x0;
      local_440 = 0;
      lVar8 = -1;
      do {
        lVar10 = lVar8;
        lVar8 = lVar10 + 1;
      } while (local_b8[lVar10 + 1] != '\0');
      iVar12 = (int)(lVar10 + 1);
      if (iVar12 == 0) {
        local_440 = 0;
      }
      else {
        uVar13 = (int)lVar10 + 2;
        uVar6 = uVar13;
        if ((int)uVar13 < 0x10) {
          uVar6 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
        *_Dst = 0;
        local_448 = _Dst;
        uVar5 = FUN_18074b310(_Dst);
        local_438 = CONCAT44(local_438._4_4_,uVar5);
        memcpy(_Dst,local_b8,(ulonglong)uVar13);
        local_440 = iVar12;
      }
      FUN_180723e70(&local_450);
      lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x28));
      FUN_180722e70(lVar8 + 0x20,&local_450);
      lVar10 = string_map_find_node(param_1,local_458,lVar8 + 0x20);
      if (local_458[0] == '\0') {
        varstring_node_free(extraout_XMM0_Da,lVar8);
      }
      else {
        uVar15 = uVar16;
        if (lVar10 != param_1) {
          if (*(int *)(lVar10 + 0x30) == 0) {
LAB_1800cf0c7:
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
            if ((int)(bVar2 - uVar6) < 1) goto LAB_1800cf0c7;
          }
        }
        FUN_1807727b0(lVar8,lVar10,param_1,uVar15);
        *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
      }
      local_450 = rglVarString::vftable;
      if (local_448 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_448 = (undefined1 *)0x0;
      local_438 = local_438 & 0xffffffff00000000;
      local_450 = rglString_base::vftable;
      pbVar9 = std::basic_istream<char,std::char_traits<char>_>::getline
                         ((basic_istream<char,std::char_traits<char>_> *)local_3f8,local_b8,0x80);
      bVar1 = pbVar9[(longlong)*(int *)(*(longlong *)pbVar9 + 4) + 0x10];
    }
  }
  local_2d8[0] = rglString_base::vftable;
  local_430 = rglVarString::vftable;
  if (local_428 != (char *)0x0) {
    FUN_18074b280();
  }
  local_428 = (char *)0x0;
  local_418 = local_418 & 0xffffffff00000000;
  local_430 = rglString_base::vftable;
  local_408 = local_340;
  *(undefined ***)((longlong)local_3f8 + (longlong)*(int *)(local_3f8[0] + 4)) =
       std::basic_fstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)&iStack_3fc + (longlong)*(int *)(local_3f8[0] + 4)) =
       *(int *)(local_3f8[0] + 4) + -0xb8;
  basic_filebuf_destructor(local_3e0);
  std::basic_iostream<char,std::char_traits<char>_>::~basic_iostream<char,std::char_traits<char>_>
            (local_3d8);
  std::basic_ios<char,std::char_traits<char>_>::~basic_ios<char,std::char_traits<char>_>(local_340);
  return;
}



/* get_indexed_resource @ 0x1800fd290 */

longlong get_indexed_resource(int *param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = *param_1;
  lVar2 = *(longlong *)(param_2 + 0x1e8);
  if ((iVar1 != -1) && (lVar2 = *(longlong *)(lVar2 + 0x1680 + (longlong)iVar1 * 8), lVar2 == 0)) {
    if (iVar1 - 4U < 2) {
      return *(longlong *)(param_1 + 2);
    }
    return 0;
  }
  return lVar2;
}



/* rgl_xml_object_dtor @ 0x18016d290 */

void rgl_xml_object_dtor(undefined8 *param_1)

{
  *param_1 = rglXMLObject::vftable;
  return;
}



/* rgl_xml_object_deleting_dtor @ 0x18016d2a0 */

undefined8 * rgl_xml_object_deleting_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglXMLObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* allocate_asset_entry_array @ 0x18017ec80 */

ulonglong *
allocate_asset_entry_array(ulonglong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;
  int iVar4;
  
  puVar2 = (ulonglong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x3088 + 0x10,3,param_4,0xfffffffffffffffe);
  *puVar2 = param_1 << 0x20 | 0x3088;
  iVar4 = 0;
  if (param_1 != 0) {
    puVar3 = puVar2 + 0x11;
    do {
      puVar3[-0xf] = 0;
      puVar3[-0xe] = 0;
      puVar3[-0xb] = 0;
      *(undefined4 *)(puVar3 + -10) = 0;
      puVar3[-9] = 0;
      puVar3[-7] = 0;
      puVar1 = puVar3 + 0x600;
      *puVar1 = 0;
      puVar3[0x601] = 0;
      puVar3[-3] = (ulonglong)puVar3;
      puVar3[-2] = (ulonglong)(-(int)puVar3 & 7) + (longlong)puVar3;
      puVar3[-1] = (ulonglong)puVar1;
      *puVar1 = (ulonglong)&LAB_18005e2c0;
      puVar3[0x601] = (ulonglong)pool_allocator_free;
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 0x611;
    } while ((ulonglong)(longlong)iVar4 < param_1);
  }
  return puVar2 + 2;
}



/* free_asset_entry_array @ 0x18017ed70 */

void free_asset_entry_array(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1 != 0) {
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar2 = uVar1 >> 0x20;
    uVar3 = 0;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        memory_pool_clear(uVar3 + param_1 + 0x60);
        uVar3 = (ulonglong)(uint)((int)uVar3 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}



/* app_load_resources_task @ 0x180194f80 */

void app_load_resources_task(longlong param_1)

{
  app_load_resources(*(undefined8 *)(param_1 + 200));
  capture_window_input_state(*(undefined8 *)(param_1 + 200));
  return;
}



/* scene_navmesh_load @ 0x1801d35f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void scene_navmesh_load(longlong param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *pvVar4;
  FILE *pFVar5;
  void *_Src;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  longlong lVar10;
  size_t sVar11;
  int *piVar12;
  int iVar13;
  ulonglong uVar14;
  undefined1 *puVar15;
  undefined1 auStack_268 [32];
  undefined4 local_248;
  undefined *local_240;
  undefined1 local_238;
  undefined1 local_230;
  undefined **local_228;
  char *local_220;
  uint local_218;
  undefined8 local_210;
  undefined4 local_208;
  void *local_200;
  void *pvStack_1f8;
  ulonglong local_1f0;
  undefined2 local_1e8;
  undefined1 local_1e6;
  longlong local_1e0;
  int *piStack_1d8;
  undefined8 local_1d0;
  undefined2 local_1c8;
  undefined1 local_1c6;
  undefined **local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  ulonglong local_1a8;
  undefined ***local_1a0;
  undefined8 local_198;
  FILE *local_190;
  void *local_180;
  longlong lStack_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined **local_160;
  longlong local_158;
  undefined4 local_148;
  undefined **local_140;
  undefined1 *local_138;
  undefined8 local_120;
  undefined1 local_118 [24];
  char local_100;
  undefined **local_f8;
  longlong local_f0;
  undefined4 local_e0;
  undefined **local_d8;
  char *local_d0;
  int local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_120 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  local_208 = 0;
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c0[0] = '\0';
  local_c8 = *(int *)(param_1 + 0x7b0);
  pcVar9 = "";
  if (*(char **)(param_1 + 0x7a8) != (char *)0x0) {
    pcVar9 = *(char **)(param_1 + 0x7a8);
  }
  strcpy_s(local_c0,0x80,pcVar9);
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char *)0x0;
  local_218 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_220 = pcVar9;
  uVar6 = FUN_18074b310(pcVar9);
  *(undefined8 *)pcVar9 = s_SceneObj__180ae9738._0_8_;
  *(undefined2 *)(pcVar9 + 8) = s_SceneObj__180ae9738._8_2_;
  uVar14 = 9;
  local_218 = 9;
  local_208 = 1;
  local_210._0_4_ = uVar6;
  if (0 < local_c8) {
    uVar7 = local_c8 + 9;
    uVar14 = (ulonglong)uVar7;
    if ((uVar7 != 0) && (uVar6 < local_c8 + 10U)) {
      local_248 = CONCAT31(local_248._1_3_,0x13);
      pcVar9 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar9,local_c8 + 10U,0x10);
      local_220 = pcVar9;
      local_210._0_4_ = FUN_18074b310(pcVar9);
    }
    uVar6 = (uint)local_210;
    memcpy(pcVar9 + 9,local_d0,(longlong)(local_c8 + 1));
    local_218 = uVar7;
  }
  uVar7 = local_218;
  FUN_180723070(param_1 + 0x2ab0,&local_160,&local_228);
  FUN_18071fbf0(&local_160);
  iVar13 = uVar7 + 0xc;
  if (iVar13 != 0) {
    uVar7 = uVar7 + 0xd;
    if (pcVar9 == (char *)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *pcVar9 = '\0';
    }
    else {
      if (uVar7 <= uVar6) goto LAB_1801d382c;
      local_248 = CONCAT31(local_248._1_3_,0x13);
      pcVar9 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar9,uVar7,0x10);
    }
    local_220 = pcVar9;
    local_210._0_4_ = FUN_18074b310(pcVar9);
  }
LAB_1801d382c:
  *(undefined8 *)(pcVar9 + uVar14) = s__navmesh_bin_180aee930._0_8_;
  *(undefined4 *)(pcVar9 + uVar14 + 8) = s__navmesh_bin_180aee930._8_4_;
  pcVar9[uVar14 + 0xc] = s__navmesh_bin_180aee930[0xc];
  local_160 = rglVarString::vftable;
  local_218 = iVar13;
  if (local_158 != 0) {
    FUN_18074b280();
  }
  local_158 = 0;
  local_148 = 0;
  local_160 = rglString_base::vftable;
  FUN_180723070(param_1 + 0x2ab0,&local_140,&local_228);
  local_208 = 0;
  local_228 = rglVarString::vftable;
  if (pcVar9 != (char *)0x0) {
    FUN_18074b280(pcVar9);
  }
  local_220 = (char *)0x0;
  local_210 = (ulonglong)local_210._4_4_ << 0x20;
  local_228 = rglString_base::vftable;
  local_d8 = rglString_base::vftable;
  local_198 = 0;
  local_190 = (FILE *)0x0;
  puVar15 = &DAT_180a6d643;
  if (local_138 != (undefined1 *)0x0) {
    puVar15 = local_138;
  }
  FUN_180729d70(&local_198,puVar15,&DAT_180ae4190);
  pFVar5 = local_190;
  local_1e0 = 0;
  piStack_1d8 = (int *)0x0;
  local_1d0 = 0;
  local_1c8 = 0;
  local_1c6 = 0x10;
  local_200 = (void *)0x0;
  pvStack_1f8 = (void *)0x0;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1e6 = 0x10;
  piVar12 = piStack_1d8;
  if (local_190 != (FILE *)0x0) {
    lVar10 = _ftelli64(local_190);
    _fseeki64(pFVar5,0,2);
    sVar11 = _ftelli64(pFVar5);
    _fseeki64(pFVar5,lVar10,0);
    rgl_buffer_allocate(&local_1e0,sVar11);
    fread(piStack_1d8,1,sVar11,pFVar5);
    fclose(pFVar5);
    local_190 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
    lVar10 = param_1 + 0x2da0;
    FUN_180412600(lVar10);
    piVar12 = piStack_1d8 + 1;
    if (*piStack_1d8 != 100) {
      if (*piStack_1d8 == 0x314d4e52) {
        piVar12 = piStack_1d8 + 2;
        local_1a0 = &local_180;
        local_180 = (void *)0x0;
        lStack_178 = 0;
        local_170 = 0;
        local_168 = 3;
        local_1c0 = rglVarString::vftable;
        local_1a8 = 0;
        local_1b8 = (char *)0x0;
        local_1b0 = 0;
        piStack_1d8 = piVar12;
        pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x86,0x13);
        *pcVar9 = '\0';
        local_1b8 = pcVar9;
        uVar8 = FUN_18074b310(pcVar9);
        uVar1 = s_This_scene_is_using_an_older_com_180aee950._8_8_;
        local_1a8 = CONCAT44(local_1a8._4_4_,uVar8);
        *(undefined8 *)pcVar9 = s_This_scene_is_using_an_older_com_180aee950._0_8_;
        *(undefined8 *)(pcVar9 + 8) = uVar1;
        uVar1 = s_This_scene_is_using_an_older_com_180aee950._24_8_;
        *(undefined8 *)(pcVar9 + 0x10) = s_This_scene_is_using_an_older_com_180aee950._16_8_;
        *(undefined8 *)(pcVar9 + 0x18) = uVar1;
        uVar1 = s_This_scene_is_using_an_older_com_180aee950._40_8_;
        *(undefined8 *)(pcVar9 + 0x20) = s_This_scene_is_using_an_older_com_180aee950._32_8_;
        *(undefined8 *)(pcVar9 + 0x28) = uVar1;
        uVar1 = s_This_scene_is_using_an_older_com_180aee950._56_8_;
        *(undefined8 *)(pcVar9 + 0x30) = s_This_scene_is_using_an_older_com_180aee950._48_8_;
        *(undefined8 *)(pcVar9 + 0x38) = uVar1;
        uVar1 = s_This_scene_is_using_an_older_com_180aee950._72_8_;
        *(undefined8 *)(pcVar9 + 0x40) = s_This_scene_is_using_an_older_com_180aee950._64_8_;
        *(undefined8 *)(pcVar9 + 0x48) = uVar1;
        uVar1 = s_This_scene_is_using_an_older_com_180aee950._88_8_;
        *(undefined8 *)(pcVar9 + 0x50) = s_This_scene_is_using_an_older_com_180aee950._80_8_;
        *(undefined8 *)(pcVar9 + 0x58) = uVar1;
        uVar3 = s_This_scene_is_using_an_older_com_180aee950._108_4_;
        uVar2 = s_This_scene_is_using_an_older_com_180aee950._104_4_;
        uVar8 = s_This_scene_is_using_an_older_com_180aee950._100_4_;
        *(undefined4 *)(pcVar9 + 0x60) = s_This_scene_is_using_an_older_com_180aee950._96_4_;
        *(undefined4 *)(pcVar9 + 100) = uVar8;
        *(undefined4 *)(pcVar9 + 0x68) = uVar2;
        *(undefined4 *)(pcVar9 + 0x6c) = uVar3;
        uVar3 = s_This_scene_is_using_an_older_com_180aee950._124_4_;
        uVar2 = s_This_scene_is_using_an_older_com_180aee950._120_4_;
        uVar8 = s_This_scene_is_using_an_older_com_180aee950._116_4_;
        *(undefined4 *)(pcVar9 + 0x70) = s_This_scene_is_using_an_older_com_180aee950._112_4_;
        *(undefined4 *)(pcVar9 + 0x74) = uVar8;
        *(undefined4 *)(pcVar9 + 0x78) = uVar2;
        *(undefined4 *)(pcVar9 + 0x7c) = uVar3;
        *(undefined4 *)(pcVar9 + 0x80) = s_This_scene_is_using_an_older_com_180aee950._128_4_;
        *(undefined2 *)(pcVar9 + 0x84) = s_This_scene_is_using_an_older_com_180aee950._132_2_;
        local_1b0 = 0x85;
        local_240 = (undefined *)0x0;
        compressed_data_header_read(&local_180,local_118,piVar12);
        _Src = local_180;
        if (local_100 == '\0') {
          sVar11 = lStack_178 - (longlong)local_180;
          rgl_buffer_allocate(&local_200,sVar11);
          pvVar4 = pvStack_1f8;
          memcpy(pvStack_1f8,_Src,sVar11);
          pvStack_1f8 = (void *)((longlong)pvVar4 + sVar11);
        }
        local_1a0 = &local_f8;
        local_f8 = rglVarString::vftable;
        if (local_f0 != 0) {
          FUN_18074b280();
        }
        local_f0 = 0;
        local_e0 = 0;
        local_f8 = rglString_base::vftable;
        local_1c0 = rglVarString::vftable;
        FUN_18074b280(pcVar9);
        local_1b8 = (char *)0x0;
        local_1a8 = local_1a8 & 0xffffffff00000000;
        local_1c0 = rglString_base::vftable;
        local_1a0 = &local_180;
        if (local_180 != (void *)0x0) {
          FUN_18074b280();
        }
        piVar12 = piStack_1d8;
        if (local_100 == '\0') {
          pvStack_1f8 = local_200;
          if (*(char *)(param_1 + 0x409ea) != '\0') {
            FUN_1802db3f0(local_200,local_1f0 & 0xffffffff,param_1 + 0x409f0);
          }
          FUN_180412600(lVar10);
          local_230 = 1;
          local_238 = 1;
          local_240 = &DAT_180ae2670;
          local_248 = 0;
          navmesh_load(lVar10,&local_200,*(longlong *)(param_1 + 0x3310) + 0x2bb0,0);
          piVar12 = piStack_1d8;
        }
      }
      else {
        piStack_1d8 = piStack_1d8 + 1;
        FUN_1807223c0("Warning: Navigation mesh file is not compatible!");
        piVar12 = piStack_1d8;
      }
    }
  }
  piStack_1d8 = piVar12;
  pFVar5 = local_190;
  FUN_180414a80(param_1 + 0x2da0);
  scene_update_object_flags(param_1);
  if (((char)local_1e8 == '\0') && (local_200 != (void *)0x0)) {
    FUN_18074b280();
    local_200 = (void *)0x0;
    local_1f0 = 0;
    pvStack_1f8 = (void *)0x0;
  }
  if (((char)local_1c8 == '\0') && (local_1e0 != 0)) {
    FUN_18074b280();
    local_1e0 = 0;
    local_1d0 = 0;
    piStack_1d8 = (int *)0x0;
  }
  if (pFVar5 != (FILE *)0x0) {
    fclose(pFVar5);
    local_190 = (FILE *)0x0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  local_140 = rglVarString::vftable;
  if (local_138 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



