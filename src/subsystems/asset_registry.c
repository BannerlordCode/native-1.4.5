/* Subsystem: asset_registry — grouped by name-prefix + call-graph affinity. */

/* register_resource_type_ade300 @ 0x18002c340 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_resource_type_ade300(void)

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



/* register_type_mesh_vertex_stream @ 0x18002c440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_mesh_vertex_stream(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_cloth_cook @ 0x18002c540 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_cloth_cook(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_cloth_map @ 0x18002c640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_cloth_map(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_metamesh_editmode_misc @ 0x18002c740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_metamesh_editmode_misc(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_physics_sphere_static_cook @ 0x18002c840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_physics_sphere_static_cook(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_physics_sphere_dynamic_cook @ 0x18002c940 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_physics_sphere_dynamic_cook(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_thumbnail_2d @ 0x18002ca40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_thumbnail_2d(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_animation_definition @ 0x18002cb40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_animation_definition(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_particle_effect @ 0x18002cc40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_particle_effect(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_vector_field_vector_data @ 0x18002d150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_vector_field_vector_data(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_skeleton_definition @ 0x18002d320 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_skeleton_definition(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_user_data @ 0x18002d420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_user_data(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_texture_source_header @ 0x18002d5e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_texture_source_header(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_texture_import_settings @ 0x18002d6e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_texture_import_settings(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_texture_pixel_data @ 0x18002d7e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_texture_pixel_data(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_source_file_info @ 0x18002d8e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_source_file_info(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_procedural_pixel_data @ 0x18002d9e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_procedural_pixel_data(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_procedural_source_info @ 0x18002dae0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_procedural_source_info(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_lowres_mipchain @ 0x18002dbe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_lowres_mipchain(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_morph_animation_definition @ 0x18002dce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_morph_animation_definition(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_physics_sphere_description @ 0x18002dde0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_physics_sphere_description(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_skeleton_definition_2 @ 0x18002dee0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_skeleton_definition_2(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_user_data_2 @ 0x18002dfe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_user_data_2(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_vector_field_vector_data_2 @ 0x18002e0e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_vector_field_vector_data_2(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_fbx_import_settings @ 0x18002e1e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_fbx_import_settings(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_metamesh_import_settings @ 0x18002e2e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_metamesh_import_settings(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_texture_source_header_2 @ 0x18002e970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_texture_source_header_2(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_texture_import_settings_2 @ 0x18002ea70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_texture_import_settings_2(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_texture_pixel_data_2 @ 0x18002eb70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_texture_pixel_data_2(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_source_file_info_2 @ 0x18002ec70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_source_file_info_2(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* register_type_procedural_pixel_data_2 @ 0x18002ed70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void register_type_procedural_pixel_data_2(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180039790 @ 0x180039790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180039790(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180039890 @ 0x180039890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180039890(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180039990 @ 0x180039990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180039990(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180039a90 @ 0x180039a90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180039a90(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180039b90 @ 0x180039b90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180039b90(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180039c90 @ 0x180039c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180039c90(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180039d90 @ 0x180039d90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180039d90(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180039e90 @ 0x180039e90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180039e90(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180039f90 @ 0x180039f90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180039f90(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003a090 @ 0x18003a090 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003a090(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003a190 @ 0x18003a190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003a190(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003a290 @ 0x18003a290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003a290(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003a390 @ 0x18003a390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003a390(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003a490 @ 0x18003a490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003a490(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003a590 @ 0x18003a590 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003a590(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003a690 @ 0x18003a690 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003a690(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003a790 @ 0x18003a790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003a790(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003a890 @ 0x18003a890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003a890(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003a990 @ 0x18003a990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003a990(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003aa90 @ 0x18003aa90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003aa90(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003ab90 @ 0x18003ab90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003ab90(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003aca0 @ 0x18003aca0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003aca0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003ada0 @ 0x18003ada0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003ada0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003aea0 @ 0x18003aea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003aea0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003afa0 @ 0x18003afa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003afa0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003b0a0 @ 0x18003b0a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003b0a0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003b1a0 @ 0x18003b1a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003b1a0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_18003b2a0 @ 0x18003b2a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18003b2a0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180043890 @ 0x180043890 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043890(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180043990 @ 0x180043990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043990(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180043a90 @ 0x180043a90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043a90(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180043c50 @ 0x180043c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043c50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180043d50 @ 0x180043d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043d50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180043e50 @ 0x180043e50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043e50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180043f50 @ 0x180043f50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180043f50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180044050 @ 0x180044050 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044050(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180044150 @ 0x180044150 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044150(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180044250 @ 0x180044250 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044250(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180044350 @ 0x180044350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044350(void)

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



/* FUN_180044450 @ 0x180044450 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044450(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180044550 @ 0x180044550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044550(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180044650 @ 0x180044650 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044650(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180044750 @ 0x180044750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044750(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180044850 @ 0x180044850 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044850(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180044a50 @ 0x180044a50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044a50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180044b50 @ 0x180044b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044b50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



/* FUN_180044c50 @ 0x180044c50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180044c50(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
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



