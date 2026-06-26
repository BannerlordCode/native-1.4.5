/* Subsystem: serialize_register — grouped by name-prefix + call-graph affinity. */

/* register_source_file_info_field @ 0x180032a10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_source_file_info_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_procedural_pixel_data_field @ 0x180032b10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_pixel_data_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_procedural_source_info_field @ 0x180032c10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_procedural_source_info_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_lowres_mipchain_field @ 0x180032d10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_lowres_mipchain_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_texture_source_header_field @ 0x180032ea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_source_header_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_texture_import_settings_field @ 0x180032fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_import_settings_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_texture_pixel_data_field @ 0x1800330a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_texture_pixel_data_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_1800331a0 @ 0x1800331a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800331a0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_1800332a0 @ 0x1800332a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800332a0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_1800333a0 @ 0x1800333a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800333a0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_1800334a0 @ 0x1800334a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800334a0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_fbx_import_settings_field @ 0x180034350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_fbx_import_settings_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_metamesh_import_settings_field @ 0x180034450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_metamesh_import_settings_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180034550 @ 0x180034550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180034550(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180034650 @ 0x180034650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180034650(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180034750 @ 0x180034750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180034750(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180034850 @ 0x180034850 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180034850(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180034950 @ 0x180034950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180034950(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180034a50 @ 0x180034a50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180034a50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180034b50 @ 0x180034b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180034b50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180034c50 @ 0x180034c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180034c50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180034d50 @ 0x180034d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180034d50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180034e50 @ 0x180034e50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180034e50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180034f50 @ 0x180034f50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180034f50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180035050 @ 0x180035050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180035050(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180035150 @ 0x180035150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180035150(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180035250 @ 0x180035250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180035250(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_physics_sphere_desc_field @ 0x180035440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_physics_sphere_desc_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_morph_anim_def_field @ 0x180035540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_morph_anim_def_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_skeleton_definition_field @ 0x180035640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_skeleton_definition_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_user_data_field @ 0x180035740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_user_data_field(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180035840 @ 0x180035840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180035840(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180035940 @ 0x180035940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180035940(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180035a40 @ 0x180035a40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180035a40(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180035b40 @ 0x180035b40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180035b40(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180035c40 @ 0x180035c40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180035c40(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180035d40 @ 0x180035d40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180035d40(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180035e40 @ 0x180035e40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180035e40(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180035f40 @ 0x180035f40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180035f40(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180036040 @ 0x180036040 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180036040(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180036140 @ 0x180036140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180036140(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



