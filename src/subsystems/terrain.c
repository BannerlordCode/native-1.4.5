/* Subsystem: terrain — grouped by name-prefix + call-graph affinity. */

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



/* granite_terrain_init @ 0x18005d660 */

void granite_terrain_init(longlong *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  uVar2 = crash_write_dump(DAT_180d9d9a8,0x270,8,3);
  lVar3 = granite_initialize(uVar2);
  uVar1 = *(undefined4 *)(DAT_180d91da8 + 0x1dc0);
  DAT_180d95e58 = lVar3;
  *(undefined4 *)(lVar3 + 0x1e0) = *(undefined4 *)(DAT_180d91da8 + 0x1d50);
  *(undefined4 *)(lVar3 + 0x1e4) = uVar1;
  (**(code **)(**(longlong **)(*param_1 + 0x318) + 0x100))();
  granite_load_tileset(DAT_180d95e58);
  return;
}



/* terrain_layer_instance_destruct @ 0x1800804c0 */

undefined8 * terrain_layer_instance_destruct(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglTerrain_layer_instance::vftable;
  terrain_layer_instance_init();
  _eh_vector_destructor_iterator_(param_1 + 1,8,7,refcounted_release);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* terrain_layer_instance_init @ 0x180080530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void terrain_layer_instance_init(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  if (0 < *(int *)(DAT_180d95e88 + 0x40)) {
    param_1[0x26] = *(longlong *)(DAT_180d95e88 + 0x38);
  }
  lVar7 = 7;
  plVar6 = param_1;
  do {
    plVar6 = plVar6 + 1;
    plVar1 = (longlong *)*plVar6;
    *plVar6 = 0;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    lVar5 = _DAT_180b283f8;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  param_1[0x20] = _DAT_180b283f0;
  param_1[0x21] = lVar5;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined4 *)((longlong)param_1 + 0x11c) = 0x3f800000;
  param_1[0x24] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined8 *)((longlong)param_1 + 0x13c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x29) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x14c) = 0x3f800000;
  *(undefined2 *)(param_1 + 0x2a) = 0;
  *(undefined1 *)((longlong)param_1 + 0x152) = 1;
  *(undefined4 *)(param_1 + 0x27) = 0;
  lVar7 = _UNK_180ae2678;
  param_1[8] = _DAT_180ae2670;
  param_1[9] = lVar7;
  lVar7 = _UNK_180ae2688;
  param_1[10] = _DAT_180ae2680;
  param_1[0xb] = lVar7;
  uVar3 = _UNK_180ae269c;
  uVar2 = _UNK_180ae2698;
  uVar8 = _UNK_180ae2694;
  *(undefined4 *)(param_1 + 0xc) = DAT_180ae2690;
  *(undefined4 *)((longlong)param_1 + 100) = uVar8;
  *(undefined4 *)(param_1 + 0xd) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x6c) = uVar3;
  uVar4 = _UNK_180ae26ac;
  uVar3 = _UNK_180ae26a8;
  uVar2 = _UNK_180ae26a4;
  uVar8 = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0xe) = _DAT_180ae26a0;
  *(undefined4 *)((longlong)param_1 + 0x74) = uVar2;
  *(undefined4 *)(param_1 + 0xf) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x7c) = uVar4;
  if ((undefined **)*param_1 == rglTerrain_layer_instance::vftable) {
    param_1[0x10] = param_1[8];
    param_1[0x11] = param_1[9];
    param_1[0x12] = param_1[10];
    param_1[0x13] = param_1[0xb];
    *(int *)(param_1 + 0x14) = (int)param_1[0xc];
    *(undefined4 *)((longlong)param_1 + 0xa4) = *(undefined4 *)((longlong)param_1 + 100);
    *(int *)(param_1 + 0x15) = (int)param_1[0xd];
    *(undefined4 *)((longlong)param_1 + 0xac) = *(undefined4 *)((longlong)param_1 + 0x6c);
    *(int *)(param_1 + 0x16) = (int)param_1[0xe];
    *(undefined4 *)((longlong)param_1 + 0xb4) = *(undefined4 *)((longlong)param_1 + 0x74);
    *(int *)(param_1 + 0x17) = (int)param_1[0xf];
    *(undefined4 *)((longlong)param_1 + 0xbc) = *(undefined4 *)((longlong)param_1 + 0x7c);
    uVar8 = matrix3_orthonormalize();
    *(undefined4 *)((longlong)param_1 + 0x8c) = 0;
    *(undefined4 *)((longlong)param_1 + 0x9c) = 0;
    *(undefined4 *)((longlong)param_1 + 0xac) = 0;
    *(undefined4 *)((longlong)param_1 + 0xbc) = 0x3f800000;
    matrix4_inverse(uVar8,param_1 + 0x18);
  }
  else {
    (*(code *)((undefined **)*param_1)[2])(param_1,uVar8,param_3,param_4,uVar9);
  }
  return;
}



/* terrain_layer_copy_buffers @ 0x180080c10 */

void terrain_layer_copy_buffers(longlong param_1)

{
  undefined4 uVar1;
  
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0x7c);
  uVar1 = matrix3_orthonormalize();
  *(undefined4 *)(param_1 + 0xbc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  matrix4_inverse(uVar1,param_1 + 0xc0);
  return;
}



/* flora_set_debug_flags @ 0x1800ce9b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void flora_set_debug_flags(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  char *_Src;
  longlong lVar7;
  undefined1 auStack_178 [32];
  longlong *local_158;
  longlong *local_150;
  longlong *local_148;
  undefined8 *local_140 [2];
  longlong local_130;
  undefined8 local_128;
  longlong **local_120;
  longlong *local_118;
  longlong *local_110;
  longlong **local_108;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  char local_e0 [72];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [72];
  ulonglong local_38;
  
  local_128 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_130 = param_1;
  puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  *puVar3 = rglXMLObject::vftable;
  *puVar3 = rglFlora_kind::vftable;
  local_148 = puVar3 + 1;
  *local_148 = (longlong)rglString_base::vftable;
  puVar3[2] = 0;
  *(undefined4 *)(puVar3 + 3) = 0;
  *local_148 = (longlong)rglConstString<64>::vftable;
  puVar3[2] = puVar3 + 4;
  *(undefined4 *)(puVar3 + 3) = 0;
  *(undefined1 *)(puVar3 + 4) = 0;
  plVar6 = puVar3 + 0xe;
  *plVar6 = 0;
  puVar3[0xf] = 0;
  puVar3[0x10] = 0;
  puVar3[0x11] = 0;
  *(undefined8 *)((longlong)puVar3 + 100) = 0x42480000;
  *(undefined4 *)(puVar3 + 0xc) = 0;
  local_f8 = rglConstString<64>::vftable;
  local_f0 = local_e0;
  local_e0[0] = '\0';
  local_e8 = 0xb;
  local_140[0] = puVar3;
  strcpy_s(local_e0,0x40,"debug_flora");
  *(undefined4 *)(puVar3 + 3) = local_e8;
  _Src = "";
  if (local_f0 != (char *)0x0) {
    _Src = local_f0;
  }
  strcpy_s((char *)puVar3[2],0x40,_Src);
  local_f8 = rglString_base::vftable;
  local_120 = &local_158;
  lVar7 = 4;
  do {
    local_158 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x48,8,3);
    *local_158 = (longlong)rglFlora_seasonal_kind::vftable;
    local_118 = local_158 + 1;
    *local_118 = 0;
    local_158[2] = 0;
    local_158[3] = 0;
    *(undefined4 *)(local_158 + 4) = 3;
    local_110 = local_158 + 5;
    *local_110 = 0;
    local_158[6] = 0;
    local_158[7] = 0;
    *(undefined4 *)(local_158 + 8) = 3;
    *plVar6 = (longlong)local_158;
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x40,8,3);
    plVar5 = (longlong *)FUN_180308a60(uVar4);
    *(undefined1 *)(plVar5 + 6) = 1;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0xc;
    strcpy_s(local_80,0x40,"invalid_mesh");
    load_meta_mesh_resource();
    local_108 = &local_158;
    local_158 = local_150;
    if (local_150 != (longlong *)0x0) {
      (**(code **)(*local_150 + 0x28))();
    }
    plVar1 = local_158;
    local_148 = local_158;
    if (local_158 != (longlong *)0x0) {
      (**(code **)(*local_158 + 0x28))(local_158);
    }
    local_148 = (longlong *)plVar5[5];
    plVar5[5] = (longlong)plVar1;
    if (local_148 != (longlong *)0x0) {
      (**(code **)(*local_148 + 0x38))();
    }
    FUN_180307e90(plVar5,puVar3);
    if (local_158 != (longlong *)0x0) {
      (**(code **)(*local_158 + 0x38))();
    }
    plVar1 = (longlong *)plVar5[5];
    if (plVar1 != (longlong *)0x0) {
      uVar4 = 0x31;
      if ((~(byte)((uint)*(undefined4 *)(puVar3 + 0xc) >> 0x1c) & 1) == 0) {
        uVar4 = 1;
      }
      (**(code **)(*plVar1 + 0x138))(plVar1,uVar4);
    }
    lVar2 = *plVar6;
    local_158 = plVar5;
    vector_push_back(lVar2 + 8,&local_158);
    if ((char)plVar5[6] != '\0') {
      vector_push_back(lVar2 + 0x28,&local_158);
    }
    if (local_150 != (longlong *)0x0) {
      (**(code **)(*local_150 + 0x38))();
    }
    local_98 = rglString_base::vftable;
    plVar6 = plVar6 + 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined8 **)(local_130 + 0xe8) = puVar3;
  vector_push_back(local_130 + 200,local_140);
  return;
}



/* flora_load_kinds_xml @ 0x1800cf270 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void flora_load_kinds_xml(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined8 *puVar11;
  undefined8 ******ppppppuVar12;
  longlong *plVar13;
  undefined8 *******pppppppuVar14;
  char *pcVar15;
  uint uVar16;
  undefined1 *puVar17;
  char *pcVar18;
  byte *pbVar19;
  int iVar20;
  longlong lVar21;
  char *pcVar22;
  undefined8 uVar23;
  longlong lVar24;
  undefined8 *******pppppppuVar25;
  char *pcVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  char *pcVar29;
  undefined8 *******pppppppuVar30;
  undefined8 *******pppppppuVar31;
  int iVar32;
  bool bVar33;
  undefined1 auStack_31d8 [32];
  undefined **local_31b8;
  byte *local_31b0;
  int local_31a8;
  ulonglong local_31a0;
  undefined8 *******local_3198;
  undefined8 *******local_3190;
  undefined8 *******local_3188;
  undefined8 local_3180;
  longlong local_3178;
  undefined4 local_3170;
  longlong *local_3168;
  undefined8 *******local_3160;
  undefined **local_3158;
  char *local_3150;
  undefined4 local_3148;
  ulonglong local_3140;
  longlong local_3130;
  longlong local_3128;
  undefined8 *******local_3120;
  undefined **local_3118;
  undefined1 *local_3110;
  undefined4 local_3100;
  longlong local_30f8;
  undefined8 uStack_30f0;
  undefined8 local_30e8;
  undefined4 local_30e0;
  undefined8 local_30d8;
  longlong *local_30d0;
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
  
  puVar6 = DAT_180d91df8;
  local_30 = 0x1800cf28c;
  local_30d8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_31d8;
  iVar32 = 0;
  local_3170 = 3;
  local_3198 = &local_3198;
  local_3190 = &local_3198;
  local_3188 = (undefined8 *******)0x0;
  local_3180 = 0;
  local_3178 = 0;
  local_3128 = *DAT_180d91cf0;
  lVar24 = *(longlong *)(local_3128 + 0x890) - *(longlong *)(local_3128 + 0x888) >> 5;
  pppppppuVar25 = local_3188;
  local_3130 = lVar24;
  if (0 < (int)lVar24) {
    local_3160 = (undefined8 *******)local_3050;
    do {
      pcVar22 = (char *)0x0;
      lVar21 = *(longlong *)(local_3128 + 0x888);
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
      local_3158 = rglVarString::vftable;
      local_3140 = 0;
      local_3150 = (char *)0x0;
      local_3148 = 0;
      local_3060 = (undefined1 *)local_3160;
      pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
      *pcVar9 = '\0';
      local_3150 = pcVar9;
      uVar8 = FUN_18074b310(pcVar9);
      uVar5 = s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_;
      uVar4 = s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_;
      uVar3 = s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_;
      local_3140 = CONCAT44(local_3140._4_4_,uVar8);
      *(undefined4 *)pcVar9 = s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_;
      *(undefined4 *)(pcVar9 + 4) = uVar3;
      *(undefined4 *)(pcVar9 + 8) = uVar4;
      *(undefined4 *)(pcVar9 + 0xc) = uVar5;
      *(undefined8 *)(pcVar9 + 0x10) = s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_;
      *(undefined2 *)(pcVar9 + 0x18) = s_ModuleData_flora_kinds_xml_180ae5ed8._24_2_;
      pcVar9[0x1a] = s_ModuleData_flora_kinds_xml_180ae5ed8[0x1a];
      local_3148 = 0x1a;
      FUN_1807231a0((longlong)iVar32 * 0x20 + lVar21,&local_3118,pcVar9);
      cVar7 = FUN_18071fdd0(&local_3118);
      if (cVar7 != '\0') {
        puVar17 = &DAT_180a6d643;
        if (local_3110 != (undefined1 *)0x0) {
          puVar17 = local_3110;
        }
        load_and_parse_xml_file(puVar17,&local_30c8,&local_30f8);
        pcVar29 = "flora_kinds";
        do {
          pcVar15 = pcVar29;
          pcVar29 = pcVar15 + 1;
        } while (*pcVar29 != '\0');
        for (pcVar29 = local_3098; pcVar26 = pcVar22, pcVar29 != (char *)0x0;
            pcVar29 = *(char **)(pcVar29 + 0x58)) {
          pcVar18 = *(char **)pcVar29;
          if (pcVar18 == (char *)0x0) {
            pcVar18 = &DAT_180e57a6c;
            pcVar10 = pcVar22;
          }
          else {
            pcVar10 = *(char **)(pcVar29 + 0x10);
          }
          if (pcVar10 == pcVar15 + -0x180ae5f57) {
            pcVar10 = pcVar10 + (longlong)pcVar18;
            pcVar26 = pcVar29;
            if (pcVar10 <= pcVar18) break;
            lVar21 = (longlong)"flora_kinds" - (longlong)pcVar18;
            while (*pcVar18 == pcVar18[lVar21]) {
              pcVar18 = pcVar18 + 1;
              if (pcVar10 <= pcVar18) goto LAB_1800cf525;
            }
          }
        }
LAB_1800cf525:
        pcVar29 = "flora_kind";
        do {
          pcVar15 = pcVar29;
          pcVar29 = pcVar15 + 1;
        } while (*pcVar29 != '\0');
        for (pcVar29 = *(char **)(pcVar26 + 0x30); pcVar26 = pcVar22, pcVar29 != (char *)0x0;
            pcVar29 = *(char **)(pcVar29 + 0x58)) {
          pcVar18 = *(char **)pcVar29;
          if (pcVar18 == (char *)0x0) {
            pcVar18 = &DAT_180e57a6c;
            pcVar10 = pcVar22;
          }
          else {
            pcVar10 = *(char **)(pcVar29 + 0x10);
          }
          if (pcVar10 == pcVar15 + -0x180ae5f47) {
            pcVar10 = pcVar10 + (longlong)pcVar18;
            pcVar26 = pcVar29;
            if (pcVar10 <= pcVar18) break;
            lVar21 = (longlong)"flora_kind" - (longlong)pcVar18;
            while (*pcVar18 == pcVar18[lVar21]) {
              pcVar18 = pcVar18 + 1;
              if (pcVar10 <= pcVar18) goto LAB_1800cf595;
            }
          }
        }
LAB_1800cf595:
        if (pcVar26 != (char *)0x0) {
LAB_1800cf5c0:
          local_31b8 = rglVarString::vftable;
          local_31a0 = 0;
          local_31b0 = (byte *)0x0;
          local_31a8 = 0;
          pcVar9 = "name";
          do {
            pcVar22 = pcVar9;
            pcVar9 = pcVar22 + 1;
          } while (*pcVar9 != '\0');
          for (puVar11 = *(undefined8 **)(pcVar26 + 0x40); puVar11 != (undefined8 *)0x0;
              puVar11 = (undefined8 *)puVar11[6]) {
            pcVar9 = (char *)*puVar11;
            if (pcVar9 == (char *)0x0) {
              pcVar9 = &DAT_180e57a6c;
              pcVar29 = (char *)0x0;
            }
            else {
              pcVar29 = (char *)puVar11[2];
            }
            if (pcVar29 == pcVar22 + -0x180ae5f8f) {
              pcVar29 = pcVar29 + (longlong)pcVar9;
              if (pcVar29 <= pcVar9) {
LAB_1800cf646:
                puVar17 = &DAT_180e57a6c;
                if ((undefined1 *)puVar11[1] != (undefined1 *)0x0) {
                  puVar17 = (undefined1 *)puVar11[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_31b8,puVar17);
                if ((int)DAT_180d91cf0[4] == 1) {
                  puVar11 = puVar6;
                  puVar27 = (undefined8 *)puVar6[2];
                  if ((undefined8 *)puVar6[2] != (undefined8 *)0x0) goto LAB_1800cf690;
                  goto LAB_1800cf72c;
                }
                bVar33 = false;
                goto LAB_1800cf73b;
              }
              lVar24 = (longlong)&DAT_180ae5f90 - (longlong)pcVar9;
              while (*pcVar9 == pcVar9[lVar24]) {
                pcVar9 = pcVar9 + 1;
                if (pcVar29 <= pcVar9) goto LAB_1800cf646;
              }
            }
          }
          goto LAB_1800cfa34;
        }
      }
LAB_1800cfaef:
      local_3118 = rglVarString::vftable;
      if (local_3110 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_3110 = (undefined1 *)0x0;
      local_3100 = 0;
      local_3118 = rglString_base::vftable;
      local_3158 = rglVarString::vftable;
      FUN_18074b280(pcVar9);
      local_3150 = (char *)0x0;
      local_3140 = local_3140 & 0xffffffff00000000;
      local_3158 = rglString_base::vftable;
      if (local_30f8 != 0) {
        FUN_18074b280();
      }
      memory_pool_clear(&local_3068);
      iVar32 = iVar32 + 1;
      pppppppuVar25 = local_3188;
    } while (iVar32 < (int)lVar24);
  }
  while (pppppppuVar25 != (undefined8 *******)0x0) {
    local_3160 = pppppppuVar25;
    tree_nodes_recursive_free(&local_3198,*pppppppuVar25);
    pppppppuVar14 = (undefined8 *******)pppppppuVar25[1];
    pppppppuVar31 = pppppppuVar25 + 4;
    *pppppppuVar31 = (undefined8 ******)rglVarString::vftable;
    local_3120 = pppppppuVar31;
    if (pppppppuVar25[5] != (undefined8 ******)0x0) {
      FUN_18074b280();
    }
    pppppppuVar25[5] = (undefined8 ******)0x0;
    *(undefined4 *)(pppppppuVar25 + 7) = 0;
    *pppppppuVar31 = (undefined8 ******)rglString_base::vftable;
    FUN_18074b280(pppppppuVar25);
    pppppppuVar25 = pppppppuVar14;
  }
  s_ModuleData_flora_kinds_xml_180ae5ed8[0] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_;
  s_ModuleData_flora_kinds_xml_180ae5ed8[1] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_,1);
  s_ModuleData_flora_kinds_xml_180ae5ed8[2] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_,2);
  s_ModuleData_flora_kinds_xml_180ae5ed8[3] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_,3);
  s_ModuleData_flora_kinds_xml_180ae5ed8[4] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_;
  s_ModuleData_flora_kinds_xml_180ae5ed8[5] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_,1);
  s_ModuleData_flora_kinds_xml_180ae5ed8[6] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_,2);
  s_ModuleData_flora_kinds_xml_180ae5ed8[7] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_,3);
  s_ModuleData_flora_kinds_xml_180ae5ed8[8] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_;
  s_ModuleData_flora_kinds_xml_180ae5ed8[9] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_,1);
  s_ModuleData_flora_kinds_xml_180ae5ed8[10] = SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_,2)
  ;
  s_ModuleData_flora_kinds_xml_180ae5ed8[0xb] =
       SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_,3);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0xc] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_;
  s_ModuleData_flora_kinds_xml_180ae5ed8[0xd] =
       SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_,1);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0xe] =
       SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_,2);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0xf] =
       SUB41(s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_,3);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x10] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_
  ;
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x11] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,1);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x12] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,2);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x13] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,3);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x14] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,4);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x15] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,5);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x16] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,6);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x17] =
       SUB81(s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_,7);
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x18] = (char)s_ModuleData_flora_kinds_xml_180ae5ed8._24_2_
  ;
  s_ModuleData_flora_kinds_xml_180ae5ed8[0x19] =
       SUB21(s_ModuleData_flora_kinds_xml_180ae5ed8._24_2_,1);
  return;
LAB_1800cf690:
  do {
    if (local_31a8 == 0) {
      bVar33 = false;
      puVar28 = (undefined8 *)puVar27[1];
    }
    else {
      if (*(int *)(puVar27 + 6) == 0) {
        bVar33 = true;
      }
      else {
        pbVar19 = local_31b0;
        do {
          uVar16 = (uint)pbVar19[puVar27[5] - (longlong)local_31b0];
          iVar20 = *pbVar19 - uVar16;
          if (*pbVar19 != uVar16) break;
          pbVar19 = pbVar19 + 1;
        } while (uVar16 != 0);
        bVar33 = 0 < iVar20;
        if (iVar20 < 1) {
          puVar28 = (undefined8 *)puVar27[1];
          goto LAB_1800cf6eb;
        }
      }
      puVar28 = (undefined8 *)*puVar27;
    }
LAB_1800cf6eb:
    if (bVar33) {
      puVar27 = puVar11;
    }
    puVar11 = puVar27;
    puVar27 = puVar28;
  } while (puVar28 != (undefined8 *)0x0);
  if (puVar11 == puVar6) {
LAB_1800cf72c:
    puVar11 = puVar6;
  }
  else if (*(int *)(puVar11 + 6) != 0) {
    if (local_31a8 != 0) {
      pbVar19 = (byte *)puVar11[5];
      lVar24 = -(longlong)pbVar19;
      do {
        bVar1 = *pbVar19;
        uVar16 = (uint)pbVar19[(longlong)(local_31b0 + lVar24)];
        if (bVar1 != uVar16) break;
        pbVar19 = pbVar19 + 1;
      } while (uVar16 != 0);
      if ((int)(bVar1 - uVar16) < 1) goto LAB_1800cf72f;
    }
    goto LAB_1800cf72c;
  }
LAB_1800cf72f:
  bVar33 = puVar11 == puVar6;
LAB_1800cf73b:
  pppppppuVar25 = local_3188;
  pppppppuVar31 = &local_3198;
  if (local_3188 != (undefined8 *******)0x0) {
    do {
      if (local_31a8 == 0) {
        bVar2 = false;
        pppppppuVar14 = (undefined8 *******)pppppppuVar25[1];
      }
      else {
        if (*(int *)(pppppppuVar25 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar19 = local_31b0;
          do {
            uVar16 = (uint)pbVar19[(longlong)pppppppuVar25[5] - (longlong)local_31b0];
            iVar20 = *pbVar19 - uVar16;
            if (*pbVar19 != uVar16) break;
            pbVar19 = pbVar19 + 1;
          } while (uVar16 != 0);
          bVar2 = 0 < iVar20;
          if (iVar20 < 1) {
            pppppppuVar14 = (undefined8 *******)pppppppuVar25[1];
            goto LAB_1800cf797;
          }
        }
        pppppppuVar14 = (undefined8 *******)*pppppppuVar25;
      }
LAB_1800cf797:
      pppppppuVar30 = pppppppuVar25;
      if (bVar2) {
        pppppppuVar30 = pppppppuVar31;
      }
      pppppppuVar25 = pppppppuVar14;
      pppppppuVar31 = pppppppuVar30;
    } while (pppppppuVar14 != (undefined8 *******)0x0);
    if ((undefined8 ********)pppppppuVar30 != &local_3198) {
      if (*(int *)(pppppppuVar30 + 6) == 0) goto LAB_1800cfa34;
      if (local_31a8 != 0) {
        ppppppuVar12 = pppppppuVar30[5];
        lVar24 = (longlong)local_31b0 - (longlong)ppppppuVar12;
        do {
          bVar1 = *(byte *)ppppppuVar12;
          uVar16 = (uint)*(byte *)((longlong)ppppppuVar12 + lVar24);
          if (bVar1 != uVar16) break;
          ppppppuVar12 = (undefined8 ******)((longlong)ppppppuVar12 + 1);
        } while (uVar16 != 0);
        if ((int)(bVar1 - uVar16) < 1) goto LAB_1800cfa34;
      }
    }
  }
  if (bVar33) goto LAB_1800cfa34;
  plVar13 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  *plVar13 = (longlong)rglXMLObject::vftable;
  *plVar13 = (longlong)rglFlora_kind::vftable;
  local_30d0 = plVar13 + 1;
  *local_30d0 = (longlong)rglString_base::vftable;
  plVar13[2] = 0;
  *(undefined4 *)(plVar13 + 3) = 0;
  *local_30d0 = (longlong)rglConstString<64>::vftable;
  plVar13[2] = (longlong)(plVar13 + 4);
  *(undefined4 *)(plVar13 + 3) = 0;
  *(undefined1 *)(plVar13 + 4) = 0;
  plVar13[0xe] = 0;
  plVar13[0xf] = 0;
  plVar13[0x10] = 0;
  plVar13[0x11] = 0;
  *(undefined8 *)((longlong)plVar13 + 100) = 0x42480000;
  *(undefined4 *)(plVar13 + 0xc) = 0;
  local_3168 = plVar13;
  (**(code **)(*plVar13 + 8))(plVar13,pcVar26);
  *(int *)(plVar13 + 0xd) = iVar32;
  local_3168 = plVar13;
  vector_push_back(DAT_180d91df8 + 0x19,&local_3168);
  plVar13 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_3170);
  pppppppuVar25 = (undefined8 *******)(plVar13 + 4);
  FUN_180722e70(pppppppuVar25,&local_31b8);
  local_3168 = plVar13;
  bVar33 = true;
  pppppppuVar31 = &local_3198;
  pppppppuVar14 = local_3188;
  while (pppppppuVar14 != (undefined8 *******)0x0) {
    pppppppuVar31 = pppppppuVar14;
    if (*(int *)(pppppppuVar14 + 6) == 0) {
      bVar33 = false;
LAB_1800cf8f0:
      pppppppuVar14 = (undefined8 *******)*pppppppuVar14;
    }
    else {
      if ((int)plVar13[6] == 0) {
        bVar33 = true;
      }
      else {
        ppppppuVar12 = pppppppuVar14[5];
        lVar24 = plVar13[5] - (longlong)ppppppuVar12;
        do {
          bVar1 = *(byte *)ppppppuVar12;
          uVar16 = (uint)*(byte *)((longlong)ppppppuVar12 + lVar24);
          if (bVar1 != uVar16) break;
          ppppppuVar12 = (undefined8 ******)((longlong)ppppppuVar12 + 1);
        } while (uVar16 != 0);
        bVar33 = 0 < (int)(bVar1 - uVar16);
      }
      if (!bVar33) goto LAB_1800cf8f0;
      pppppppuVar14 = (undefined8 *******)pppppppuVar14[1];
    }
  }
  pppppppuVar14 = pppppppuVar31;
  if (bVar33) {
    if (pppppppuVar31 != local_3190) {
      pppppppuVar14 = (undefined8 *******)FUN_180772390(pppppppuVar31);
      goto LAB_1800cf911;
    }
  }
  else {
LAB_1800cf911:
    if ((int)plVar13[6] == 0) {
LAB_1800cf9e9:
      *pppppppuVar25 = (undefined8 ******)rglVarString::vftable;
      local_3120 = pppppppuVar25;
      if (plVar13[5] != 0) {
        FUN_18074b280();
      }
      plVar13[5] = 0;
      *(undefined4 *)(plVar13 + 7) = 0;
      *pppppppuVar25 = (undefined8 ******)rglString_base::vftable;
      FUN_18074b280(plVar13);
      goto LAB_1800cfa34;
    }
    if (*(int *)(pppppppuVar14 + 6) != 0) {
      pbVar19 = (byte *)plVar13[5];
      lVar24 = (longlong)pppppppuVar14[5] - (longlong)pbVar19;
      do {
        bVar1 = *pbVar19;
        uVar16 = (uint)pbVar19[lVar24];
        if (bVar1 != uVar16) break;
        pbVar19 = pbVar19 + 1;
      } while (uVar16 != 0);
      if ((int)(bVar1 - uVar16) < 1) goto LAB_1800cf9e9;
    }
  }
  if ((undefined8 ********)pppppppuVar31 == &local_3198) {
LAB_1800cf9cd:
    uVar23 = 0;
  }
  else {
    if (*(int *)(pppppppuVar31 + 6) != 0) {
      if ((int)plVar13[6] != 0) {
        ppppppuVar12 = pppppppuVar31[5];
        lVar24 = plVar13[5] - (longlong)ppppppuVar12;
        do {
          bVar1 = *(byte *)ppppppuVar12;
          uVar16 = (uint)*(byte *)((longlong)ppppppuVar12 + lVar24);
          if (bVar1 != uVar16) break;
          ppppppuVar12 = (undefined8 ******)((longlong)ppppppuVar12 + 1);
        } while (uVar16 != 0);
        if ((int)(bVar1 - uVar16) < 1) goto LAB_1800cf987;
      }
      goto LAB_1800cf9cd;
    }
LAB_1800cf987:
    uVar23 = 1;
  }
  FUN_1807727b0(plVar13,pppppppuVar31,&local_3198,uVar23);
  local_3178 = local_3178 + 1;
LAB_1800cfa34:
  pcVar9 = "flora_kind";
  do {
    pcVar22 = pcVar9;
    pcVar9 = pcVar22 + 1;
  } while (*pcVar9 != '\0');
  for (pcVar9 = *(char **)(pcVar26 + 0x58); pcVar26 = (char *)0x0, pcVar9 != (char *)0x0;
      pcVar9 = *(char **)(pcVar9 + 0x58)) {
    pcVar29 = *(char **)pcVar9;
    if (pcVar29 == (char *)0x0) {
      pcVar29 = &DAT_180e57a6c;
      pcVar15 = (char *)0x0;
    }
    else {
      pcVar15 = *(char **)(pcVar9 + 0x10);
    }
    if (pcVar15 == pcVar22 + -0x180ae5f47) {
      pcVar15 = pcVar15 + (longlong)pcVar29;
      pcVar26 = pcVar9;
      if (pcVar15 <= pcVar29) break;
      lVar24 = (longlong)"flora_kind" - (longlong)pcVar29;
      while (*pcVar29 == pcVar29[lVar24]) {
        pcVar29 = pcVar29 + 1;
        if (pcVar15 <= pcVar29) goto LAB_1800cfaa5;
      }
    }
  }
LAB_1800cfaa5:
  local_31b8 = rglVarString::vftable;
  if (local_31b0 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_31b0 = (byte *)0x0;
  local_31a0 = local_31a0 & 0xffffffff00000000;
  local_31b8 = rglString_base::vftable;
  lVar24 = local_3130;
  pcVar9 = local_3150;
  if (pcVar26 == (char *)0x0) goto LAB_1800cfaef;
  goto LAB_1800cf5c0;
}



/* flora_save_kinds_xml @ 0x1800cfc20 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void flora_save_kinds_xml(void)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  char *pcVar11;
  char *pcVar12;
  undefined8 *puVar13;
  undefined8 ****ppppuVar14;
  undefined ***pppuVar15;
  undefined ***pppuVar16;
  undefined8 *****pppppuVar17;
  undefined **ppuVar18;
  uint uVar19;
  undefined1 *puVar20;
  char *pcVar21;
  char *pcVar22;
  byte *pbVar23;
  char *pcVar24;
  int iVar25;
  longlong lVar26;
  undefined8 *****pppppuVar27;
  undefined8 *****pppppuVar28;
  undefined8 *puVar29;
  undefined8 *puVar30;
  char *pcVar31;
  char *pcVar32;
  undefined8 *****pppppuVar33;
  bool bVar34;
  undefined1 auStack_31c8 [32];
  undefined ***local_31a8;
  undefined **local_31a0;
  byte *local_3198;
  int local_3190;
  ulonglong local_3188;
  undefined8 ****local_3180;
  undefined8 ****local_3178;
  undefined8 ****local_3170;
  undefined8 local_3168;
  longlong local_3160;
  undefined4 local_3158;
  undefined **local_3150;
  char *local_3148;
  undefined4 local_3140;
  ulonglong local_3138;
  undefined **local_3128;
  undefined1 *local_3120;
  undefined4 local_3110;
  longlong local_3108 [3];
  undefined4 local_30f0;
  undefined8 local_30e8;
  undefined ***local_30e0;
  undefined ***local_30d8;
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
  
  puVar6 = DAT_180d91df8;
  local_30 = 0x1800cfc3c;
  local_30e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_31c8;
  pcVar32 = (char *)0x0;
  local_3158 = 3;
  local_3180 = &local_3180;
  local_3178 = &local_3180;
  local_3170 = (undefined8 *****)0x0;
  local_3168 = 0;
  local_3160 = 0;
  lVar26 = *DAT_180d91cf0;
  local_31a8 = &local_31a0;
  uVar10 = FUN_180722e70(&local_31a0);
  iVar8 = module_map_find_index(lVar26,uVar10);
  if ((iVar8 < 0) ||
     (lVar26 = *(longlong *)(*DAT_180d91cf0 + 0x888),
     (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar26 >> 5) <= (ulonglong)(longlong)iVar8)
     ) {
    lVar26 = FUN_180724280();
  }
  else {
    lVar26 = (longlong)iVar8 * 0x20 + lVar26;
  }
  local_30c8 = 0;
  uStack_30c0 = 0;
  local_30a8 = 0;
  local_30a0 = 0;
  local_3098 = (char *)0x0;
  local_3088 = 0;
  local_3068 = local_3050;
  local_3060 = local_3050;
  local_3058 = &local_50;
  local_50 = &LAB_18005e2c0;
  local_48 = pool_allocator_free;
  local_3108[0] = 0;
  local_3108[1] = 0;
  local_3108[2] = 0;
  local_30f0 = 10;
  local_3150 = rglVarString::vftable;
  local_3138 = 0;
  local_3148 = (char *)0x0;
  local_3140 = 0;
  pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
  *pcVar11 = '\0';
  local_3148 = pcVar11;
  uVar9 = FUN_18074b310(pcVar11);
  uVar5 = s_ModuleData_flora_kinds_xml_180ae5ed8._12_4_;
  uVar4 = s_ModuleData_flora_kinds_xml_180ae5ed8._8_4_;
  uVar3 = s_ModuleData_flora_kinds_xml_180ae5ed8._4_4_;
  local_3138 = CONCAT44(local_3138._4_4_,uVar9);
  *(undefined4 *)pcVar11 = s_ModuleData_flora_kinds_xml_180ae5ed8._0_4_;
  *(undefined4 *)(pcVar11 + 4) = uVar3;
  *(undefined4 *)(pcVar11 + 8) = uVar4;
  *(undefined4 *)(pcVar11 + 0xc) = uVar5;
  *(undefined8 *)(pcVar11 + 0x10) = s_ModuleData_flora_kinds_xml_180ae5ed8._16_8_;
  *(undefined2 *)(pcVar11 + 0x18) = s_ModuleData_flora_kinds_xml_180ae5ed8._24_2_;
  pcVar11[0x1a] = s_ModuleData_flora_kinds_xml_180ae5ed8[0x1a];
  local_3140 = 0x1a;
  FUN_1807231a0(lVar26,&local_3128,pcVar11);
  cVar7 = FUN_18071fdd0(&local_3128);
  if (cVar7 != '\0') {
    puVar20 = &DAT_180a6d643;
    if (local_3120 != (undefined1 *)0x0) {
      puVar20 = local_3120;
    }
    load_and_parse_xml_file(puVar20,&local_30c8,local_3108);
    pcVar31 = "flora_kinds";
    do {
      pcVar24 = pcVar31;
      pcVar31 = pcVar24 + 1;
    } while (*pcVar31 != '\0');
    for (pcVar31 = local_3098; pcVar22 = pcVar32, pcVar31 != (char *)0x0;
        pcVar31 = *(char **)(pcVar31 + 0x58)) {
      pcVar21 = *(char **)pcVar31;
      if (pcVar21 == (char *)0x0) {
        pcVar21 = &DAT_180e57a6c;
        pcVar12 = pcVar32;
      }
      else {
        pcVar12 = *(char **)(pcVar31 + 0x10);
      }
      if (pcVar12 == pcVar24 + -0x180ae5f57) {
        pcVar12 = pcVar12 + (longlong)pcVar21;
        pcVar22 = pcVar31;
        if (pcVar12 <= pcVar21) break;
        lVar26 = (longlong)"flora_kinds" - (longlong)pcVar21;
        while (*pcVar21 == pcVar21[lVar26]) {
          pcVar21 = pcVar21 + 1;
          if (pcVar12 <= pcVar21) goto LAB_1800cfee6;
        }
      }
    }
LAB_1800cfee6:
    pcVar31 = "flora_kind";
    do {
      pcVar24 = pcVar31;
      pcVar31 = pcVar24 + 1;
    } while (*pcVar31 != '\0');
    for (pcVar31 = *(char **)(pcVar22 + 0x30); pcVar31 != (char *)0x0;
        pcVar31 = *(char **)(pcVar31 + 0x58)) {
      pcVar22 = *(char **)pcVar31;
      if (pcVar22 == (char *)0x0) {
        pcVar22 = &DAT_180e57a6c;
        pcVar21 = pcVar32;
      }
      else {
        pcVar21 = *(char **)(pcVar31 + 0x10);
      }
      if (pcVar21 == pcVar24 + -0x180ae5f47) {
        pcVar21 = pcVar21 + (longlong)pcVar22;
        if (pcVar21 <= pcVar22) goto LAB_1800cff70;
        lVar26 = (longlong)"flora_kind" - (longlong)pcVar22;
        while (*pcVar22 == pcVar22[lVar26]) {
          pcVar22 = pcVar22 + 1;
          if (pcVar21 <= pcVar22) goto LAB_1800cff70;
        }
      }
    }
  }
LAB_1800d0496:
  local_3128 = rglVarString::vftable;
  if (local_3120 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_3120 = (undefined1 *)0x0;
  local_3110 = 0;
  local_3128 = rglString_base::vftable;
  local_3150 = rglVarString::vftable;
  FUN_18074b280(pcVar11);
  local_3148 = (char *)0x0;
  local_3138 = local_3138 & 0xffffffff00000000;
  local_3150 = rglString_base::vftable;
  if (local_3108[0] != 0) {
    FUN_18074b280();
  }
  memory_pool_clear(&local_3068);
  tree_nodes_recursive_free(&local_3180,local_3170);
  return;
LAB_1800cff70:
  local_31a0 = rglVarString::vftable;
  local_3188 = 0;
  local_3198 = (byte *)0x0;
  local_3190 = 0;
  pcVar32 = "name";
  do {
    pcVar11 = pcVar32;
    pcVar32 = pcVar11 + 1;
  } while (*pcVar32 != '\0');
  for (puVar13 = *(undefined8 **)(pcVar31 + 0x40); puVar13 != (undefined8 *)0x0;
      puVar13 = (undefined8 *)puVar13[6]) {
    pcVar32 = (char *)*puVar13;
    if (pcVar32 == (char *)0x0) {
      pcVar32 = &DAT_180e57a6c;
      pcVar24 = (char *)0x0;
    }
    else {
      pcVar24 = (char *)puVar13[2];
    }
    if (pcVar24 == pcVar11 + -0x180ae5f8f) {
      pcVar24 = pcVar24 + (longlong)pcVar32;
      if (pcVar24 <= pcVar32) {
LAB_1800cfff7:
        puVar20 = &DAT_180e57a6c;
        if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
          puVar20 = (undefined1 *)puVar13[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_31a0,puVar20);
        if ((int)DAT_180d91cf0[4] == 1) {
          puVar13 = puVar6;
          puVar29 = (undefined8 *)puVar6[2];
          if ((undefined8 *)puVar6[2] != (undefined8 *)0x0) goto LAB_1800d0040;
          goto LAB_1800d00dc;
        }
        bVar34 = false;
        goto LAB_1800d00eb;
      }
      lVar26 = (longlong)&DAT_180ae5f90 - (longlong)pcVar32;
      while (*pcVar32 == pcVar32[lVar26]) {
        pcVar32 = pcVar32 + 1;
        if (pcVar24 <= pcVar32) goto LAB_1800cfff7;
      }
    }
  }
  goto LAB_1800d03ac;
LAB_1800d0040:
  do {
    if (local_3190 == 0) {
      bVar34 = false;
      puVar30 = (undefined8 *)puVar29[1];
    }
    else {
      if (*(int *)(puVar29 + 6) == 0) {
        bVar34 = true;
      }
      else {
        pbVar23 = local_3198;
        do {
          uVar19 = (uint)pbVar23[puVar29[5] - (longlong)local_3198];
          iVar25 = *pbVar23 - uVar19;
          if (*pbVar23 != uVar19) break;
          pbVar23 = pbVar23 + 1;
        } while (uVar19 != 0);
        bVar34 = 0 < iVar25;
        if (iVar25 < 1) {
          puVar30 = (undefined8 *)puVar29[1];
          goto LAB_1800d009b;
        }
      }
      puVar30 = (undefined8 *)*puVar29;
    }
LAB_1800d009b:
    if (bVar34) {
      puVar29 = puVar13;
    }
    puVar13 = puVar29;
    puVar29 = puVar30;
  } while (puVar30 != (undefined8 *)0x0);
  if (puVar13 == puVar6) {
LAB_1800d00dc:
    puVar13 = puVar6;
  }
  else if (*(int *)(puVar13 + 6) != 0) {
    if (local_3190 != 0) {
      pbVar23 = (byte *)puVar13[5];
      lVar26 = -(longlong)pbVar23;
      do {
        bVar1 = *pbVar23;
        uVar19 = (uint)pbVar23[(longlong)(local_3198 + lVar26)];
        if (bVar1 != uVar19) break;
        pbVar23 = pbVar23 + 1;
      } while (uVar19 != 0);
      if ((int)(bVar1 - uVar19) < 1) goto LAB_1800d00df;
    }
    goto LAB_1800d00dc;
  }
LAB_1800d00df:
  bVar34 = puVar13 == puVar6;
LAB_1800d00eb:
  pppppuVar27 = (undefined8 *****)local_3170;
  pppppuVar17 = &local_3180;
  if ((undefined8 *****)local_3170 != (undefined8 *****)0x0) {
    do {
      if (local_3190 == 0) {
        bVar2 = false;
        pppppuVar28 = (undefined8 *****)pppppuVar27[1];
      }
      else {
        if (*(int *)(pppppuVar27 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar23 = local_3198;
          do {
            uVar19 = (uint)pbVar23[(longlong)pppppuVar27[5] - (longlong)local_3198];
            iVar25 = *pbVar23 - uVar19;
            if (*pbVar23 != uVar19) break;
            pbVar23 = pbVar23 + 1;
          } while (uVar19 != 0);
          bVar2 = 0 < iVar25;
          if (iVar25 < 1) {
            pppppuVar28 = (undefined8 *****)pppppuVar27[1];
            goto LAB_1800d0147;
          }
        }
        pppppuVar28 = (undefined8 *****)*pppppuVar27;
      }
LAB_1800d0147:
      pppppuVar33 = pppppuVar27;
      if (bVar2) {
        pppppuVar33 = pppppuVar17;
      }
      pppppuVar27 = pppppuVar28;
      pppppuVar17 = pppppuVar33;
    } while (pppppuVar28 != (undefined8 *****)0x0);
    if (pppppuVar33 != &local_3180) {
      if (*(int *)(pppppuVar33 + 6) == 0) goto LAB_1800d03ac;
      if (local_3190 != 0) {
        ppppuVar14 = pppppuVar33[5];
        lVar26 = (longlong)local_3198 - (longlong)ppppuVar14;
        do {
          bVar1 = *(byte *)ppppuVar14;
          uVar19 = (uint)*(byte *)((longlong)ppppuVar14 + lVar26);
          if (bVar1 != uVar19) break;
          ppppuVar14 = (undefined8 ****)((longlong)ppppuVar14 + 1);
        } while (uVar19 != 0);
        if ((int)(bVar1 - uVar19) < 1) goto LAB_1800d03ac;
      }
    }
  }
  if (bVar34) goto LAB_1800d03ac;
  pppuVar15 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  *pppuVar15 = rglXMLObject::vftable;
  *pppuVar15 = rglFlora_kind::vftable;
  local_30e0 = pppuVar15 + 1;
  *local_30e0 = rglString_base::vftable;
  pppuVar15[2] = (undefined **)0x0;
  *(undefined4 *)(pppuVar15 + 3) = 0;
  *local_30e0 = rglConstString<64>::vftable;
  pppuVar15[2] = (undefined **)(pppuVar15 + 4);
  *(undefined4 *)(pppuVar15 + 3) = 0;
  *(undefined1 *)(pppuVar15 + 4) = 0;
  pppuVar15[0xe] = (undefined **)0x0;
  pppuVar15[0xf] = (undefined **)0x0;
  pppuVar15[0x10] = (undefined **)0x0;
  pppuVar15[0x11] = (undefined **)0x0;
  *(undefined8 *)((longlong)pppuVar15 + 100) = 0x42480000;
  *(undefined4 *)(pppuVar15 + 0xc) = 0;
  local_31a8 = pppuVar15;
  (*(code *)(*pppuVar15)[1])(pppuVar15,pcVar31);
  *(int *)(pppuVar15 + 0xd) = iVar8;
  local_31a8 = pppuVar15;
  vector_push_back(DAT_180d91df8 + 0x19,&local_31a8);
  pppuVar16 = (undefined ***)crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(undefined1)local_3158);
  pppuVar15 = pppuVar16 + 4;
  FUN_180722e70(pppuVar15,&local_31a0);
  bVar34 = true;
  pppppuVar27 = &local_3180;
  pppppuVar17 = (undefined8 *****)local_3170;
  while (pppppuVar17 != (undefined8 *****)0x0) {
    pppppuVar27 = pppppuVar17;
    if (*(int *)(pppppuVar17 + 6) == 0) {
      bVar34 = false;
LAB_1800d02a0:
      pppppuVar17 = (undefined8 *****)*pppppuVar17;
    }
    else {
      if (*(int *)(pppuVar16 + 6) == 0) {
        bVar34 = true;
      }
      else {
        ppppuVar14 = pppppuVar17[5];
        lVar26 = (longlong)pppuVar16[5] - (longlong)ppppuVar14;
        do {
          bVar1 = *(byte *)ppppuVar14;
          uVar19 = (uint)*(byte *)((longlong)ppppuVar14 + lVar26);
          if (bVar1 != uVar19) break;
          ppppuVar14 = (undefined8 ****)((longlong)ppppuVar14 + 1);
        } while (uVar19 != 0);
        bVar34 = 0 < (int)(bVar1 - uVar19);
      }
      if (!bVar34) goto LAB_1800d02a0;
      pppppuVar17 = (undefined8 *****)pppppuVar17[1];
    }
  }
  pppppuVar17 = pppppuVar27;
  local_31a8 = pppuVar16;
  if (bVar34) {
    if (pppppuVar27 != (undefined8 *****)local_3178) {
      pppppuVar17 = (undefined8 *****)FUN_180772390(pppppuVar27);
      goto LAB_1800d02c1;
    }
  }
  else {
LAB_1800d02c1:
    if (*(int *)(pppuVar16 + 6) == 0) {
LAB_1800d03de:
      *pppuVar15 = rglVarString::vftable;
      local_30d8 = pppuVar15;
      if (pppuVar16[5] != (undefined **)0x0) {
        FUN_18074b280();
      }
      pppuVar16[5] = (undefined **)0x0;
      *(undefined4 *)(pppuVar16 + 7) = 0;
      *pppuVar15 = rglString_base::vftable;
      FUN_18074b280(pppuVar16);
      goto LAB_1800d03ac;
    }
    if (*(int *)(pppppuVar17 + 6) != 0) {
      ppuVar18 = pppuVar16[5];
      lVar26 = (longlong)pppppuVar17[5] - (longlong)ppuVar18;
      do {
        bVar1 = *(byte *)ppuVar18;
        uVar19 = (uint)*(byte *)((longlong)ppuVar18 + lVar26);
        if (bVar1 != uVar19) break;
        ppuVar18 = (undefined **)((longlong)ppuVar18 + 1);
      } while (uVar19 != 0);
      if ((int)(bVar1 - uVar19) < 1) goto LAB_1800d03de;
    }
  }
  if (pppppuVar27 == &local_3180) {
LAB_1800d037d:
    uVar10 = 0;
  }
  else {
    if (*(int *)(pppppuVar27 + 6) != 0) {
      if (*(int *)(pppuVar16 + 6) != 0) {
        ppppuVar14 = pppppuVar27[5];
        lVar26 = (longlong)pppuVar16[5] - (longlong)ppppuVar14;
        do {
          bVar1 = *(byte *)ppppuVar14;
          uVar19 = (uint)*(byte *)((longlong)ppppuVar14 + lVar26);
          if (bVar1 != uVar19) break;
          ppppuVar14 = (undefined8 ****)((longlong)ppppuVar14 + 1);
        } while (uVar19 != 0);
        if ((int)(bVar1 - uVar19) < 1) goto LAB_1800d0337;
      }
      goto LAB_1800d037d;
    }
LAB_1800d0337:
    uVar10 = 1;
  }
  FUN_1807727b0(pppuVar16,pppppuVar27,&local_3180,uVar10);
  local_3160 = local_3160 + 1;
LAB_1800d03ac:
  pcVar32 = "flora_kind";
  do {
    pcVar11 = pcVar32;
    pcVar32 = pcVar11 + 1;
  } while (*pcVar32 != '\0');
  for (pcVar32 = *(char **)(pcVar31 + 0x58); pcVar31 = (char *)0x0, pcVar32 != (char *)0x0;
      pcVar32 = *(char **)(pcVar32 + 0x58)) {
    pcVar24 = *(char **)pcVar32;
    if (pcVar24 == (char *)0x0) {
      pcVar24 = &DAT_180e57a6c;
      pcVar22 = (char *)0x0;
    }
    else {
      pcVar22 = *(char **)(pcVar32 + 0x10);
    }
    if (pcVar22 == pcVar11 + -0x180ae5f47) {
      pcVar22 = pcVar22 + (longlong)pcVar24;
      pcVar31 = pcVar32;
      if (pcVar22 <= pcVar24) break;
      lVar26 = (longlong)"flora_kind" - (longlong)pcVar24;
      while (*pcVar24 == pcVar24[lVar26]) {
        pcVar24 = pcVar24 + 1;
        if (pcVar22 <= pcVar24) goto LAB_1800d0459;
      }
    }
  }
LAB_1800d0459:
  local_31a0 = rglVarString::vftable;
  if (local_3198 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_3198 = (byte *)0x0;
  local_3188 = local_3188 & 0xffffffff00000000;
  local_31a0 = rglString_base::vftable;
  pcVar11 = local_3148;
  if (pcVar31 == (char *)0x0) goto LAB_1800d0496;
  goto LAB_1800cff70;
}



/* flora_find_kind_warn @ 0x1800d0530 */

int flora_find_kind_warn(undefined8 param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  
  iVar9 = 0;
  lVar7 = *(longlong *)(DAT_180d91df8 + 200);
  iVar6 = (int)(*(longlong *)(DAT_180d91df8 + 0xd0) - lVar7 >> 3);
  if (0 < iVar6) {
    do {
      if (iVar9 < 0) {
        lVar7 = *(longlong *)(DAT_180d91df8 + 200);
        iVar2 = 0;
      }
      else {
        lVar8 = *(longlong *)(DAT_180d91df8 + 0xd0) - lVar7 >> 3;
        iVar2 = (int)lVar8 + -1;
        if (iVar9 != lVar8) {
          iVar2 = iVar9;
        }
      }
      lVar8 = *(longlong *)(lVar7 + (longlong)iVar2 * 8);
      iVar2 = *(int *)(lVar8 + 0x18);
      if ((iVar2 == *(int *)(param_2 + 0x10)) && (iVar2 != 0)) {
        pbVar3 = *(byte **)(lVar8 + 0x10);
        lVar8 = *(longlong *)(param_2 + 8) - (longlong)pbVar3;
        do {
          pbVar1 = pbVar3 + lVar8;
          iVar4 = (uint)*pbVar3 - (uint)*pbVar1;
          if (iVar4 != 0) break;
          pbVar3 = pbVar3 + 1;
        } while (*pbVar1 != 0);
LAB_1800d05d3:
        if (iVar4 == 0) {
          return iVar9;
        }
      }
      else {
        iVar4 = *(int *)(param_2 + 0x10);
        if (iVar2 == 0) goto LAB_1800d05d3;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar6);
  }
  puVar5 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar5 = *(undefined1 **)(param_2 + 8);
  }
  FUN_180722320("Could not find flora kind by name: %s",puVar5);
  return -1;
}



/* terrain_load_materials @ 0x180161520 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void terrain_load_materials(undefined8 *param_1)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  undefined8 uVar14;
  byte *_Dst;
  undefined8 *puVar15;
  uint uVar16;
  byte *pbVar17;
  undefined8 *puVar18;
  uint uVar19;
  longlong lVar20;
  uint *puVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined8 *puVar24;
  longlong lVar25;
  char *pcVar26;
  char *pcVar27;
  undefined1 auStack_3188 [32];
  undefined ***local_3168;
  undefined4 local_3158;
  undefined **local_3150;
  undefined1 *local_3148;
  uint local_3140;
  undefined8 local_3138;
  int local_3130;
  undefined **local_3128;
  byte *local_3120;
  int local_3118;
  undefined8 local_3110;
  longlong local_3108;
  longlong local_3100 [3];
  undefined4 local_30e8;
  undefined8 local_30e0;
  undefined1 local_30d8 [16];
  undefined8 local_30c8;
  undefined8 uStack_30c0;
  undefined8 local_30a8;
  undefined4 local_30a0;
  undefined8 *local_3098;
  undefined8 local_3088;
  undefined1 *local_3068;
  undefined1 *local_3060;
  undefined1 **local_3058;
  undefined1 local_3050 [12288];
  undefined1 *local_50;
  code *local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x18016153c;
  local_30e0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3188;
  local_3158 = 0;
  terrain_material_list_clear();
  local_3108 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  local_3130 = 0;
  if (0 < (int)local_3108) {
    do {
      puVar11 = (undefined1 *)0x0;
      if (local_3130 < 0) {
LAB_1801615f2:
        lVar20 = FUN_180724280();
      }
      else {
        lVar20 = *(longlong *)(*DAT_180d91cf0 + 0x888);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar20 >> 5) <=
            (ulonglong)(longlong)local_3130) goto LAB_1801615f2;
        lVar20 = (longlong)local_3130 * 0x20 + lVar20;
      }
      uVar19 = 0;
      local_3150 = rglVarString::vftable;
      local_3138 = 0;
      local_3148 = (undefined1 *)0x0;
      local_3140 = 0;
      local_3158 = 1;
      uVar16 = *(uint *)(lVar20 + 0x10);
      uVar22 = (ulonglong)uVar16;
      puVar12 = puVar11;
      if (*(longlong *)(lVar20 + 8) == 0) {
LAB_180161672:
        uVar19 = (uint)puVar12;
        if (uVar16 != 0) {
          memcpy(puVar11,*(void **)(lVar20 + 8),uVar22);
        }
      }
      else if (uVar16 != 0) {
        iVar7 = uVar16 + 1;
        if (iVar7 < 0x10) {
          iVar7 = 0x10;
        }
        puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
        *puVar11 = 0;
        local_3148 = puVar11;
        puVar12 = (undefined1 *)FUN_18074b310(puVar11);
        local_3138 = CONCAT44(local_3138._4_4_,(int)puVar12);
        goto LAB_180161672;
      }
      if (puVar11 != (undefined1 *)0x0) {
        puVar11[uVar22] = 0;
      }
      local_3138 = CONCAT44(*(undefined4 *)(lVar20 + 0x1c),(undefined4)local_3138);
      if (uVar16 + 0x20 != 0) {
        uVar8 = uVar16 + 0x21;
        local_3140 = uVar16;
        if (puVar11 == (undefined1 *)0x0) {
          if ((int)uVar8 < 0x10) {
            uVar8 = 0x10;
          }
          puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
          *puVar11 = 0;
        }
        else {
          if (uVar8 <= uVar19) goto LAB_1801616fe;
          local_3168 = (undefined ***)CONCAT71(local_3168._1_7_,0x13);
          puVar11 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar11,uVar8,0x10);
        }
        local_3148 = puVar11;
        uVar9 = FUN_18074b310(puVar11);
        local_3138 = CONCAT44(local_3138._4_4_,uVar9);
      }
LAB_1801616fe:
      uVar4 = s_ModuleData_terrain_materials_xml_180ae9688._12_4_;
      uVar3 = s_ModuleData_terrain_materials_xml_180ae9688._8_4_;
      uVar9 = s_ModuleData_terrain_materials_xml_180ae9688._4_4_;
      pcVar27 = puVar11 + uVar22;
      *(undefined4 *)pcVar27 = s_ModuleData_terrain_materials_xml_180ae9688._0_4_;
      *(undefined4 *)(pcVar27 + 4) = uVar9;
      *(undefined4 *)(pcVar27 + 8) = uVar3;
      *(undefined4 *)(pcVar27 + 0xc) = uVar4;
      uVar4 = s_ModuleData_terrain_materials_xml_180ae9688._28_4_;
      uVar3 = s_ModuleData_terrain_materials_xml_180ae9688._24_4_;
      uVar9 = s_ModuleData_terrain_materials_xml_180ae9688._20_4_;
      pcVar27 = puVar11 + uVar22 + 0x10;
      *(undefined4 *)pcVar27 = s_ModuleData_terrain_materials_xml_180ae9688._16_4_;
      *(undefined4 *)(pcVar27 + 4) = uVar9;
      *(undefined4 *)(pcVar27 + 8) = uVar3;
      *(undefined4 *)(pcVar27 + 0xc) = uVar4;
      puVar11[uVar22 + 0x20] = s_ModuleData_terrain_materials_xml_180ae9688[0x20];
      local_3140 = uVar16 + 0x20;
      cVar6 = FUN_18071fdd0(&local_3150);
      puVar11 = local_3148;
      if (cVar6 != '\0') {
        local_30c8 = 0;
        uStack_30c0 = 0;
        local_30a8 = 0;
        local_30a0 = 0;
        local_3098 = (undefined8 *)0x0;
        local_3088 = 0;
        local_3068 = local_3050;
        local_3060 = local_3050;
        local_3058 = &local_50;
        local_50 = &LAB_18005e2c0;
        local_48 = pool_allocator_free;
        local_3100[0] = 0;
        local_3100[1] = 0;
        local_3100[2] = 0;
        local_30e8 = 10;
        puVar12 = &DAT_180a6d643;
        if (local_3148 != (undefined1 *)0x0) {
          puVar12 = local_3148;
        }
        load_and_parse_xml_file(puVar12,&local_30c8,local_3100);
        pcVar27 = "terrain_materials";
        do {
          pcVar26 = pcVar27;
          pcVar27 = pcVar26 + 1;
        } while (*pcVar27 != '\0');
        puVar18 = local_3098;
LAB_1801617f0:
        if (puVar18 != (undefined8 *)0x0) {
          pcVar27 = (char *)*puVar18;
          if (pcVar27 == (char *)0x0) {
            pcVar27 = &DAT_180e57a6c;
            pcVar13 = (char *)0x0;
          }
          else {
            pcVar13 = (char *)puVar18[2];
          }
          if (pcVar13 != pcVar26 + -0x180ae966f) goto LAB_18016186e;
          pcVar13 = pcVar27 + (longlong)pcVar13;
          if (pcVar27 < pcVar13) {
            lVar20 = (longlong)"terrain_materials" - (longlong)pcVar27;
            while (*pcVar27 == pcVar27[lVar20]) {
              pcVar27 = pcVar27 + 1;
              if (pcVar13 <= pcVar27) goto LAB_180161832;
            }
            goto LAB_18016186e;
          }
LAB_180161832:
          pcVar27 = "terrain_material";
          do {
            pcVar26 = pcVar27;
            pcVar27 = pcVar26 + 1;
          } while (*pcVar27 != '\0');
          for (puVar18 = (undefined8 *)puVar18[6]; puVar18 != (undefined8 *)0x0;
              puVar18 = (undefined8 *)puVar18[0xb]) {
            pcVar27 = (char *)*puVar18;
            if (pcVar27 == (char *)0x0) {
              pcVar27 = &DAT_180e57a6c;
              pcVar13 = (char *)0x0;
            }
            else {
              pcVar13 = (char *)puVar18[2];
            }
            if (pcVar13 == pcVar26 + -0x180ae96af) {
              pcVar13 = pcVar13 + (longlong)pcVar27;
              if (pcVar13 <= pcVar27) {
LAB_1801618c0:
                iVar7 = 0;
                uVar14 = crash_write_dump(DAT_180d9d9a8,0x3d8,8,3);
                lVar20 = FUN_18022e290(uVar14);
                FUN_18022e770(lVar20,&local_3150,puVar18);
                local_3128 = rglVarString::vftable;
                local_3110 = 0;
                local_3120 = (byte *)0x0;
                local_3118 = 0;
                if (*(int *)(lVar20 + 0x398) == 0) {
LAB_180161a51:
                  _Dst = local_3120;
                  if (*(longlong *)(lVar20 + 0x390) != 0) {
                    iVar7 = 0;
                    local_3118 = 0;
                    if (local_3120 != (byte *)0x0) {
                      *local_3120 = 0;
                    }
                    local_3110 = local_3110 & 0xffffffff;
                  }
                }
                else {
                  iVar10 = *(int *)(lVar20 + 0x398) + 1;
                  if (iVar10 < 0x10) {
                    iVar10 = 0x10;
                  }
                  _Dst = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
                  *_Dst = 0;
                  uVar22 = (ulonglong)_Dst & 0xffffffffffc00000;
                  if (uVar22 == 0) {
                    uVar16 = 0;
                  }
                  else {
                    lVar25 = ((longlong)_Dst - uVar22 >> 0x10) * 0x50 + 0x80 + uVar22;
                    puVar21 = (uint *)(lVar25 - (ulonglong)*(uint *)(lVar25 + 4));
                    if ((*(byte *)((longlong)puVar21 + 0xe) & 2) == 0) {
                      uVar16 = puVar21[7];
                      if (0x3ffffff < uVar16) {
                        uVar16 = *puVar21 << 0x10;
                      }
                    }
                    else {
                      uVar16 = puVar21[7];
                      if (uVar16 < 0x4000000) {
                        uVar23 = (ulonglong)uVar16;
                      }
                      else {
                        uVar23 = (ulonglong)*puVar21 << 0x10;
                      }
                      if (0x3ffffff < uVar16) {
                        uVar16 = *puVar21 << 0x10;
                      }
                      uVar16 = uVar16 - (int)(((longlong)_Dst -
                                              (((longlong)((longlong)puVar21 + (-0x80 - uVar22)) /
                                               0x50) * 0x10000 + uVar22)) % uVar23);
                    }
                  }
                  local_3110 = CONCAT44(local_3110._4_4_,uVar16);
                  local_3120 = _Dst;
                  if (*(int *)(lVar20 + 0x398) == 0) goto LAB_180161a51;
                  memcpy(_Dst,*(void **)(lVar20 + 0x390),(ulonglong)(*(int *)(lVar20 + 0x398) + 1));
                  local_3118 = *(int *)(lVar20 + 0x398);
                  local_3110 = CONCAT44(*(undefined4 *)(lVar20 + 0x3a4),(undefined4)local_3110);
                  iVar7 = local_3118;
                }
                local_3158 = 3;
                puVar24 = (undefined8 *)param_1[2];
                puVar5 = param_1;
                while (puVar15 = puVar5, puVar5 = puVar24, puVar5 != (undefined8 *)0x0) {
                  if (iVar7 == 0) {
                    bVar2 = false;
                    puVar24 = (undefined8 *)puVar5[1];
                  }
                  else {
                    if (*(int *)(puVar5 + 6) == 0) {
                      bVar2 = true;
                    }
                    else {
                      pbVar17 = _Dst;
                      do {
                        uVar16 = (uint)pbVar17[puVar5[5] - (longlong)_Dst];
                        iVar10 = *pbVar17 - uVar16;
                        if (*pbVar17 != uVar16) break;
                        pbVar17 = pbVar17 + 1;
                      } while (uVar16 != 0);
                      bVar2 = 0 < iVar10;
                      if (iVar10 < 1) {
                        puVar24 = (undefined8 *)puVar5[1];
                        goto LAB_180161acd;
                      }
                    }
                    puVar24 = (undefined8 *)*puVar5;
                  }
LAB_180161acd:
                  if (bVar2) {
                    puVar5 = puVar15;
                  }
                }
                if (puVar15 == param_1) {
LAB_180161b1a:
                  local_3168 = &local_3128;
                  puVar15 = (undefined8 *)tree_map_emplace_str(param_1,local_30d8);
                  puVar15 = (undefined8 *)*puVar15;
                }
                else if (*(int *)(puVar15 + 6) != 0) {
                  if (iVar7 != 0) {
                    pbVar17 = (byte *)puVar15[5];
                    lVar25 = (longlong)_Dst - (longlong)pbVar17;
                    do {
                      bVar1 = *pbVar17;
                      uVar16 = (uint)pbVar17[lVar25];
                      if (bVar1 != uVar16) break;
                      pbVar17 = pbVar17 + 1;
                    } while (uVar16 != 0);
                    if ((int)(bVar1 - uVar16) < 1) goto LAB_180161b36;
                  }
                  goto LAB_180161b1a;
                }
LAB_180161b36:
                puVar15[8] = lVar20;
                local_3128 = rglVarString::vftable;
                local_3158 = 1;
                if (_Dst != (byte *)0x0) {
                  FUN_18074b280(_Dst);
                }
                local_3120 = (byte *)0x0;
                local_3110 = local_3110 & 0xffffffff00000000;
                local_3128 = rglString_base::vftable;
                pcVar27 = "terrain_material";
                do {
                  pcVar26 = pcVar27;
                  pcVar27 = pcVar26 + 1;
                } while (*pcVar27 != '\0');
                puVar18 = (undefined8 *)puVar18[0xb];
                puVar11 = local_3148;
                if (puVar18 != (undefined8 *)0x0) {
                  do {
                    pcVar27 = (char *)*puVar18;
                    if (pcVar27 == (char *)0x0) {
                      pcVar27 = &DAT_180e57a6c;
                      pcVar13 = (char *)0x0;
                    }
                    else {
                      pcVar13 = (char *)puVar18[2];
                    }
                    if (pcVar13 == pcVar26 + -0x180ae96af) {
                      pcVar13 = pcVar13 + (longlong)pcVar27;
                      if (pcVar13 <= pcVar27) goto LAB_1801618c0;
                      lVar20 = (longlong)"terrain_material" - (longlong)pcVar27;
                      while (*pcVar27 == pcVar27[lVar20]) {
                        pcVar27 = pcVar27 + 1;
                        if (pcVar13 <= pcVar27) goto LAB_1801618c0;
                      }
                    }
                    puVar18 = (undefined8 *)puVar18[0xb];
                    if (puVar18 == (undefined8 *)0x0) break;
                  } while( true );
                }
                break;
              }
              lVar20 = (longlong)"terrain_material" - (longlong)pcVar27;
              while (*pcVar27 == pcVar27[lVar20]) {
                pcVar27 = pcVar27 + 1;
                if (pcVar13 <= pcVar27) goto LAB_1801618c0;
              }
            }
          }
        }
        if (local_3100[0] != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3068);
      }
      local_3158 = 0;
      local_3150 = rglVarString::vftable;
      if (puVar11 != (undefined1 *)0x0) {
        FUN_18074b280(puVar11);
      }
      local_3148 = (undefined1 *)0x0;
      local_3138 = local_3138 & 0xffffffff00000000;
      local_3150 = rglString_base::vftable;
      local_3130 = local_3130 + 1;
    } while (local_3130 < (int)local_3108);
  }
  return;
LAB_18016186e:
  puVar18 = (undefined8 *)puVar18[0xb];
  goto LAB_1801617f0;
}



/* terrain_material_list_clear @ 0x180161c90 */

void terrain_material_list_clear(longlong param_1)

{
  longlong *plVar1;
  void *pvVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  for (lVar4 = *(longlong *)(param_1 + 8); lVar4 != param_1; lVar4 = FUN_180772760(lVar4)) {
    pvVar2 = *(void **)(lVar4 + 0x40);
    if (pvVar2 != (void *)0x0) {
      plVar1 = (longlong *)((longlong)pvVar2 + 0x360);
      lVar3 = *plVar1;
      uVar5 = 0;
      if (*(longlong *)((longlong)pvVar2 + 0x368) - lVar3 >> 3 != 0) {
        do {
          if (*(longlong *)(lVar3 + uVar5 * 8) != 0) {
            FUN_18074b280();
          }
          *(undefined8 *)(*plVar1 + uVar5 * 8) = 0;
          uVar5 = uVar5 + 1;
          lVar3 = *plVar1;
        } while (uVar5 < (ulonglong)(*(longlong *)((longlong)pvVar2 + 0x368) - lVar3 >> 3));
      }
      *(longlong *)((longlong)pvVar2 + 0x368) = lVar3;
      *(undefined8 *)((longlong)pvVar2 + 0x3a8) = rglVarString::vftable;
      if (*(longlong *)((longlong)pvVar2 + 0x3b0) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)((longlong)pvVar2 + 0x3b0) = 0;
      *(undefined4 *)((longlong)pvVar2 + 0x3c0) = 0;
      *(undefined8 *)((longlong)pvVar2 + 0x3a8) = rglString_base::vftable;
      *(undefined8 *)((longlong)pvVar2 + 0x388) = rglVarString::vftable;
      if (*(longlong *)((longlong)pvVar2 + 0x390) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)((longlong)pvVar2 + 0x390) = 0;
      *(undefined4 *)((longlong)pvVar2 + 0x3a0) = 0;
      *(undefined8 *)((longlong)pvVar2 + 0x388) = rglString_base::vftable;
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      var_string_pair_destroy((longlong)pvVar2 + 0x1f8);
      _eh_vector_destructor_iterator_(pvVar2,0x48,7,var_string_pair_destroy);
      FUN_18074b280(pvVar2);
    }
    *(undefined8 *)(lVar4 + 0x40) = 0;
  }
  var_string_list_destroy_b(param_1,*(undefined8 *)(param_1 + 0x10));
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return;
}



/* water_sample_flow_direction @ 0x1801cdd30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * water_sample_flow_direction(longlong param_1,float *param_2,undefined8 *param_3,char param_4)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  float fVar6;
  undefined8 local_res8;
  float local_48;
  float fStack_44;
  float local_40;
  float local_38;
  float local_34;
  float local_30;
  
  uVar3 = _DAT_180ae2668;
  lVar5 = *(longlong *)(param_1 + 0x628);
  if ((lVar5 == 0) || (fVar6 = *(float *)(lVar5 + 0x5d0), fVar6 <= 0.0)) {
    *(undefined8 *)param_2 = _DAT_180ae2660;
    *(undefined8 *)(param_2 + 2) = uVar3;
  }
  else {
    local_res8 = *param_3;
    if (param_4 != '\0') {
      puVar4 = (undefined8 *)FUN_180310470(lVar5,&local_48,&local_res8);
      lVar5 = *(longlong *)(param_1 + 0x628);
      local_res8 = *puVar4;
    }
    local_48 = *(float *)(lVar5 + 0x5e4) * (float)local_res8;
    fStack_44 = *(float *)(lVar5 + 0x5e4) * local_res8._4_4_;
    image_bc6_pixel_accessor(*(longlong *)(lVar5 + 0x8107a0) + 0xf0000,&local_38,CONCAT44(fStack_44,local_48),1
                  ,0);
    fVar1 = *(float *)(lVar5 + 0x5d4);
    lVar5 = *(longlong *)(param_1 + 0x628);
    image_bc6_pixel_accessor(*(longlong *)(lVar5 + 0x8107a0) + 0xf0070,&local_48,CONCAT44(fStack_44,local_48),1
                  ,0);
    fVar2 = *(float *)(lVar5 + 0x5d4);
    param_2[3] = 3.4028235e+38;
    fVar6 = DAT_180b26e1c / fVar6;
    *param_2 = (fVar1 * local_38 - fVar2 * local_48) * fVar6;
    param_2[2] = (local_30 - local_40) * fVar6;
    param_2[1] = (fVar1 * local_34 - fVar2 * fStack_44) * fVar6;
  }
  return param_2;
}



/* water_sample_flow_batch @ 0x1801cded0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void water_sample_flow_batch(longlong param_1,longlong param_2,uint param_3,undefined4 *param_4,
                  undefined8 *param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  ulonglong uVar4;
  undefined4 local_res8 [2];
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  lVar3 = *(longlong *)(param_1 + 0x628);
  uVar1 = *(undefined4 *)(param_1 + 0x4314);
  if (lVar3 == 0) {
    if (0 < (int)param_3) {
      lVar3 = 0;
      do {
        param_4[lVar3] = uVar1;
        uVar2 = _UNK_180ae2538;
        lVar3 = lVar3 + 1;
        *param_5 = PTR_180ae2530;
        param_5[1] = uVar2;
        param_5 = param_5 + 2;
      } while (lVar3 < (int)param_3);
    }
  }
  else if (*(char *)(lVar3 + 0x810698) == '\0') {
    if (0 < (int)param_3) {
      lVar3 = 0;
      do {
        param_4[lVar3] = uVar1;
        uVar2 = _UNK_180ae2538;
        lVar3 = lVar3 + 1;
        *param_5 = PTR_180ae2530;
        param_5[1] = uVar2;
        param_5 = param_5 + 2;
      } while (lVar3 < (int)param_3);
      return;
    }
  }
  else if (0 < (int)param_3) {
    uVar4 = (ulonglong)param_3;
    do {
      FUN_1803109d0(lVar3,param_2,&local_28,local_res8,uVar1);
      param_2 = param_2 + 8;
      *(undefined4 *)param_5 = local_28;
      *(undefined4 *)((longlong)param_5 + 4) = uStack_24;
      *(undefined4 *)(param_5 + 1) = uStack_20;
      *(undefined4 *)((longlong)param_5 + 0xc) = uStack_1c;
      param_5 = param_5 + 2;
      *param_4 = local_res8[0];
      uVar4 = uVar4 - 1;
      param_4 = param_4 + 1;
    } while (uVar4 != 0);
    return;
  }
  return;
}



/* water_wave_vertex_displacement @ 0x1801ce010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void water_wave_vertex_displacement(longlong param_1,longlong param_2,int param_3,longlong param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  float local_res8 [8];
  longlong local_68 [2];
  undefined4 **local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 *local_30 [2];
  code *local_20;
  undefined1 *local_18;
  
  local_68[1] = 0xfffffffffffffffe;
  lVar4 = (longlong)param_3;
  local_res8[0] = *(float *)(param_1 + 0x4314);
  local_40 = *(longlong *)(param_1 + 0x628);
  if ((local_40 != 0) && (*(char *)(local_40 + 0x810698) != '\0')) {
    local_58 = local_30;
    local_50 = local_68;
    uStack_38 = local_res8;
    local_20 = FUN_18031ced0;
    local_18 = &LAB_18031cec0;
    local_68[0] = param_2;
    uStack_48 = param_4;
    local_30[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
    *local_30[0] = (undefined4)local_50;
    local_30[0][1] = local_50._4_4_;
    local_30[0][2] = (undefined4)uStack_48;
    local_30[0][3] = uStack_48._4_4_;
    local_30[0][4] = (undefined4)local_40;
    local_30[0][5] = local_40._4_4_;
    local_30[0][6] = (undefined4)uStack_38;
    local_30[0][7] = uStack_38._4_4_;
    FUN_1801f1f90((undefined4)local_50,0,param_3,0x19,0xffffffffffffffff,local_30);
    return;
  }
  lVar5 = 0;
  if (3 < lVar4) {
    puVar3 = (undefined8 *)(param_2 + 0xd6);
    lVar2 = (lVar4 - 4U >> 2) + 1;
    lVar5 = lVar2 * 4;
    do {
      *(float *)((longlong)puVar3 + -0x65) =
           local_res8[0] -
           (*(float *)((longlong)puVar3 + -0xd2) * *(float *)(param_4 + 0x18) +
            *(float *)((longlong)puVar3 + -0xd6) * *(float *)(param_4 + 8) +
            *(float *)((longlong)puVar3 + -0xce) * *(float *)(param_4 + 0x28) +
           *(float *)(param_4 + 0x38));
      uVar1 = _UNK_180ae2538;
      *(undefined **)((longlong)puVar3 + -0x75) = PTR_180ae2530;
      *(undefined8 *)((longlong)puVar3 + -0x6d) = uVar1;
      *(float *)(puVar3 + 2) =
           local_res8[0] -
           (*(float *)((longlong)puVar3 + -0x5d) * *(float *)(param_4 + 0x18) +
            *(float *)((longlong)puVar3 + -0x61) * *(float *)(param_4 + 8) +
            *(float *)((longlong)puVar3 + -0x59) * *(float *)(param_4 + 0x28) +
           *(float *)(param_4 + 0x38));
      uVar1 = _UNK_180ae2538;
      *puVar3 = PTR_180ae2530;
      puVar3[1] = uVar1;
      *(float *)((longlong)puVar3 + 0x85) =
           local_res8[0] -
           (*(float *)(puVar3 + 3) * *(float *)(param_4 + 0x18) +
            *(float *)((longlong)puVar3 + 0x14) * *(float *)(param_4 + 8) +
            *(float *)((longlong)puVar3 + 0x1c) * *(float *)(param_4 + 0x28) +
           *(float *)(param_4 + 0x38));
      uVar1 = _UNK_180ae2538;
      *(undefined **)((longlong)puVar3 + 0x75) = PTR_180ae2530;
      *(undefined8 *)((longlong)puVar3 + 0x7d) = uVar1;
      *(float *)((longlong)puVar3 + 0xfa) =
           local_res8[0] -
           (*(float *)((longlong)puVar3 + 0x8d) * *(float *)(param_4 + 0x18) +
            *(float *)((longlong)puVar3 + 0x89) * *(float *)(param_4 + 8) +
            *(float *)((longlong)puVar3 + 0x91) * *(float *)(param_4 + 0x28) +
           *(float *)(param_4 + 0x38));
      uVar1 = _UNK_180ae2538;
      *(undefined **)((longlong)puVar3 + 0xea) = PTR_180ae2530;
      *(undefined8 *)((longlong)puVar3 + 0xf2) = uVar1;
      puVar3 = (undefined8 *)((longlong)puVar3 + 0x1d4);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  if (lVar5 < lVar4) {
    puVar3 = (undefined8 *)(param_2 + 0x61 + lVar5 * 0x75);
    lVar4 = lVar4 - lVar5;
    do {
      *(float *)(puVar3 + 2) =
           local_res8[0] -
           (*(float *)((longlong)puVar3 + -0x5d) * *(float *)(param_4 + 0x18) +
            *(float *)((longlong)puVar3 + -0x61) * *(float *)(param_4 + 8) +
            *(float *)((longlong)puVar3 + -0x59) * *(float *)(param_4 + 0x28) +
           *(float *)(param_4 + 0x38));
      uVar1 = _UNK_180ae2538;
      *puVar3 = PTR_180ae2530;
      puVar3[1] = uVar1;
      puVar3 = (undefined8 *)((longlong)puVar3 + 0x75);
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
  }
  return;
}



/* scene_flora_load @ 0x1801d1d50 */

void scene_flora_load(longlong *param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong *plVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  longlong *plVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  undefined8 local_res10;
  undefined8 in_stack_fffffffffffffec8;
  undefined4 uVar22;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  undefined8 local_110;
  undefined1 *local_100;
  code *local_f8;
  longlong *local_f0;
  longlong *local_e8;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined2 local_c8;
  undefined1 local_c6;
  undefined4 local_c4;
  undefined1 local_c0;
  undefined8 local_b8;
  longlong local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 local_88;
  
  local_88 = 0xfffffffffffffffe;
  scene_load_walk_area_vertices(*param_1);
  if (*(char *)(param_1[1] + 0x48) == '\0') {
    lVar16 = *param_1;
    lVar3 = *(longlong *)(lVar16 + 0x994d0);
    if (lVar3 == 0) {
      puVar7 = (undefined8 *)scene_compute_bounds(lVar16);
      uVar9 = puVar7[1];
      *(undefined8 *)(lVar16 + 0x71c) = *puVar7;
      *(undefined8 *)(lVar16 + 0x724) = uVar9;
      uVar9 = puVar7[3];
      *(undefined8 *)(lVar16 + 0x72c) = puVar7[2];
      *(undefined8 *)(lVar16 + 0x734) = uVar9;
      uVar9 = puVar7[5];
      *(undefined8 *)(lVar16 + 0x73c) = puVar7[4];
      *(undefined8 *)(lVar16 + 0x744) = uVar9;
      *(undefined4 *)(lVar16 + 0x74c) = *(undefined4 *)(puVar7 + 6);
      lVar16 = *param_1;
      local_110 = (longlong *)
                  CONCAT44(*(float *)(lVar16 + 0x730) - *(float *)(lVar16 + 0x720),
                           *(float *)(lVar16 + 0x72c) - *(float *)(lVar16 + 0x71c));
      plVar8 = local_110;
    }
    else {
      local_res10 = (longlong *)
                    CONCAT44((float)*(int *)(lVar3 + 0x18) * *(float *)(lVar3 + 0x1c),
                             (float)*(int *)(lVar3 + 0x14) * *(float *)(lVar3 + 0x1c));
      plVar8 = local_res10;
    }
    if (*(longlong *)(lVar16 + 0x710) == 0) {
      uVar9 = crash_write_dump(DAT_180d9d9a8,0x2390,8,3);
      uVar9 = FUN_1803fabd0(uVar9);
      *(undefined8 *)(lVar16 + 0x710) = uVar9;
      lVar16 = *param_1;
    }
    lVar3 = *(longlong *)(lVar16 + 0x710);
    cVar1 = *(char *)(lVar16 + 0x2c4c);
    FUN_1803fc030(lVar3);
    local_res10._4_4_ = (float)((ulonglong)plVar8 >> 0x20);
    local_res10._0_4_ = SUB84(plVar8,0);
    if (((float)local_res10 != 0.0) || (local_res10._4_4_ != 0.0)) {
      fVar21 = local_res10._4_4_;
      if (local_res10._4_4_ <= (float)local_res10) {
        fVar21 = (float)local_res10;
      }
      auVar20._0_4_ = (*(float *)(DAT_180d91cf0 + 0x3f0) + DAT_180b26e1c) * DAT_180b27244;
      if (cVar1 == '\0') {
        auVar20._0_4_ = auVar20._0_4_ * DAT_180b26a2c;
      }
      auVar20._0_4_ = fVar21 / auVar20._0_4_;
      iVar12 = (int)auVar20._0_4_;
      if ((iVar12 != -0x80000000) && ((float)iVar12 != auVar20._0_4_)) {
        auVar20._4_4_ = auVar20._0_4_;
        auVar20._8_8_ = 0;
        uVar5 = movmskps((int)DAT_180d91cf0,auVar20);
        auVar20._0_4_ = (float)(int)(iVar12 - (uVar5 & 1));
      }
      uVar5 = (int)auVar20._0_4_;
      if (0x40 < (int)auVar20._0_4_) {
        uVar5 = 0x40;
      }
      auVar20._0_4_ = (float)(int)uVar5;
      auVar18._0_4_ = DAT_180b26e1c / (fVar21 / auVar20._0_4_);
      auVar19._0_4_ = (float)local_res10 * auVar18._0_4_;
      iVar12 = (int)auVar19._0_4_;
      if ((iVar12 != -0x80000000) && ((float)iVar12 != auVar19._0_4_)) {
        auVar19._4_4_ = auVar19._0_4_;
        auVar19._8_8_ = 0;
        uVar5 = movmskps(uVar5,auVar19);
        uVar5 = uVar5 & 1;
        auVar19._0_4_ = (float)(int)(iVar12 - uVar5);
      }
      auVar18._0_4_ = local_res10._4_4_ * auVar18._0_4_;
      iVar12 = (int)auVar18._0_4_;
      if ((iVar12 != -0x80000000) && ((float)iVar12 != auVar18._0_4_)) {
        auVar18._4_4_ = auVar18._0_4_;
        auVar18._8_8_ = 0;
        uVar5 = movmskps(uVar5,auVar18);
        auVar18._0_4_ = (float)(int)(iVar12 - (uVar5 & 1));
      }
      uVar5 = 0x40;
      if ((int)auVar19._0_4_ < 0x40) {
        uVar5 = (int)auVar19._0_4_;
      }
      *(uint *)(lVar3 + 0x2174) = uVar5;
      uVar13 = 0x40;
      if ((int)auVar18._0_4_ < 0x40) {
        uVar13 = (int)auVar18._0_4_;
      }
      *(uint *)(lVar3 + 0x2178) = uVar13;
      if (uVar5 == 0) {
        *(undefined4 *)(lVar3 + 0x2174) = 4;
        uVar5 = 4;
      }
      if (uVar13 == 0) {
        *(undefined4 *)(lVar3 + 0x2178) = 4;
        uVar13 = 4;
      }
      uVar6 = uVar5 & 0x80000003;
      if ((int)uVar6 < 0) {
        uVar6 = (uVar6 - 1 | 0xfffffffc) + 1;
      }
      if (uVar6 != 0) {
        *(uint *)(lVar3 + 0x2174) = (uVar5 - uVar6) + 4;
      }
      uVar5 = uVar13 & 0x80000003;
      if ((int)uVar5 < 0) {
        uVar5 = (uVar5 - 1 | 0xfffffffc) + 1;
      }
      if (uVar5 != 0) {
        *(uint *)(lVar3 + 0x2178) = (uVar13 - uVar5) + 4;
      }
      *(float *)(lVar3 + 0x217c) = fVar21 / auVar20._0_4_;
    }
    plVar8 = (longlong *)*param_1;
    if (*(char *)((longlong)plVar8 + 0x2c4c) == '\0') {
      scene_destroy_environment_deformer(plVar8);
      plVar8 = (longlong *)*param_1;
    }
    uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
    iVar12 = 0;
    if (plVar8[0x1328f] - plVar8[0x1328e] >> 3 != 0) {
      local_118 = 0;
      do {
        plVar10 = *(longlong **)(local_118 + plVar8[0x1328e]);
        lVar3 = plVar8[0xe2];
        local_128 = 0;
        iVar2 = *(int *)(*(longlong *)(lVar3 + 0x2168) + 0x342c);
        lVar16 = 0;
        plVar8 = (longlong *)(lVar3 + 0x2180);
        local_120 = 4;
        local_110 = plVar10;
        plVar17 = plVar10;
        do {
          plVar17 = plVar17 + 1;
          if (iVar2 == local_128) {
            lVar15 = 0;
            iVar14 = (int)(*(longlong *)(*plVar17 + 0x368) - *(longlong *)(*plVar17 + 0x360) >> 3);
            if (0 < iVar14) {
              local_e8 = plVar10 + 5;
              do {
                plVar10 = local_e8;
                uVar9 = crash_write_dump(DAT_180d9d9a8,0x38,8,3);
                plVar10 = (longlong *)FUN_1803fab40(uVar9,iVar12,plVar10);
                piVar4 = *(int **)(*(longlong *)(*plVar17 + 0x360) + lVar15 * 8);
                if ((-1 < *piVar4) &&
                   (*piVar4 < (int)(*(longlong *)(DAT_180d91df8 + 0xd0) -
                                    *(longlong *)(DAT_180d91df8 + 200) >> 3))) {
                  plVar10[1] = (longlong)piVar4;
                  uVar9 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
                  lVar11 = FUN_1803f9710(uVar9,lVar3);
                  *plVar10 = lVar11;
                  *(int *)(lVar11 + 0x50) = *piVar4;
                }
                local_f0 = plVar10;
                if ((ulonglong)(plVar8[1] - *plVar8 >> 3) < 0x100) {
                  vector_push_back(lVar3 + 0x2180 + lVar16,&local_f0);
                }
                lVar15 = lVar15 + 1;
                plVar10 = local_110;
              } while (lVar15 < iVar14);
            }
          }
          uVar22 = (undefined4)((ulonglong)in_stack_fffffffffffffec8 >> 0x20);
          lVar16 = lVar16 + 0x20;
          local_128 = local_128 + 1;
          plVar8 = plVar8 + 4;
          local_120 = local_120 + -1;
        } while (local_120 != 0);
        plVar8 = (longlong *)*param_1;
        iVar12 = iVar12 + 1;
        local_118 = local_118 + 8;
      } while ((ulonglong)(longlong)iVar12 < (ulonglong)(plVar8[0x1328f] - plVar8[0x1328e] >> 3));
    }
    lVar3 = plVar8[0x1328f];
    lVar16 = plVar8[0x1328e];
    if (plVar8[0x1329a] != 0) {
      flora_bin_load(*(longlong *)param_1[2],(char)plVar8[0x8130],plVar8 + 0x8153,plVar8 + 0x814f,
                    CONCAT44(uVar22,*(undefined4 *)(*(longlong *)param_1[2] + 0x3c)),
                    (char)plVar8[0x8130]);
      lVar15 = *param_1;
      lVar11 = *(longlong *)(lVar15 + 0x710);
      FUN_1804078f0(lVar11 + 0x2200,*(undefined8 *)(lVar11 + 0x2208),
                    *(undefined8 *)(lVar15 + 0x40a78),*(undefined8 *)(lVar15 + 0x40a80));
      *(int *)(lVar11 + 0x2388) =
           *(int *)(lVar11 + 0x2388) +
           (int)(*(longlong *)(lVar15 + 0x40a80) - *(longlong *)(lVar15 + 0x40a78) >> 3);
      plVar8 = (longlong *)*param_1;
    }
    if ((*(char *)((longlong)plVar8 + 0x2c4c) != '\0') || ((int)plVar8[0x13263] == 0)) {
      local_100 = &LAB_1801e8510;
      local_f8 = FUN_1801e7cf0;
      puVar7 = &local_110;
      uVar9 = 0xffffffffffffffff;
      local_110 = plVar8;
      FUN_1801f1f90();
      lVar15 = *param_1;
      lVar11 = *(longlong *)(lVar15 + 0x710);
      if (lVar11 == 0) {
        uVar9 = crash_write_dump(DAT_180d9d9a8,0x2390,8,3,uVar9,puVar7);
        lVar11 = FUN_1803fabd0(uVar9,lVar15);
        lVar15 = *param_1;
      }
      FUN_1803fffd0(lVar11,*(undefined8 *)(lVar15 + 0x994d0),lVar3 - lVar16 >> 3 & 0xffffffff);
      plVar8 = (longlong *)*param_1;
    }
    lVar3 = plVar8[0xe2];
    if (lVar3 != 0) {
      *(undefined4 *)(lVar3 + 0x2170) = *(undefined4 *)(*(longlong *)(lVar3 + 0x2168) + 0x342c);
      flora_layer_add_capacity_check(lVar3);
      FUN_1803fdbb0(lVar3);
      vector_clear_pointers(plVar8[0xe2] + 0x2200);
      vector_clear_pointers(plVar8 + 0x814f);
    }
    local_d8 = 0;
    local_d0 = 0;
    local_cc = 0xffffffff;
    local_c8 = 1;
    local_c6 = 0;
    local_c4 = 0xffffffff;
    local_c0 = 1;
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 3;
    local_90 = 0;
    lVar3 = *param_1;
    lVar16 = *(longlong *)(lVar3 + 0x710);
    if (lVar16 == 0) {
      uVar9 = crash_write_dump(DAT_180d9d9a8,0x2390,8,3);
      lVar16 = FUN_1803fabd0(uVar9,lVar3);
    }
    FUN_180401230(lVar16,&local_d8);
    *(int *)(*param_1 + 0x2b9c) = *(int *)(*param_1 + 0x2b9c) + 1;
    if (local_b0 != 0) {
      FUN_18074b280();
    }
  }
  if ((*(char *)(param_1[1] + 0x46) == '\0') &&
     (*(longlong **)(DAT_180d91dd0 + 0x1870) != (longlong *)0x0)) {
    (**(code **)(**(longlong **)(DAT_180d91dd0 + 0x1870) + 0x28))();
  }
  return;
}



/* flora_layer_update @ 0x1801d5280 */

void flora_layer_update(longlong param_1,char param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x710);
  if (lVar1 != 0) {
    *(undefined4 *)(lVar1 + 0x2170) = *(undefined4 *)(*(longlong *)(lVar1 + 0x2168) + 0x342c);
    flora_layer_add_capacity_check(lVar1);
    FUN_1803fdbb0(lVar1);
    if (param_2 != '\0') {
      vector_clear_pointers(*(longlong *)(param_1 + 0x710) + 0x2200);
    }
    vector_clear_pointers(param_1 + 0x40a78);
  }
  return;
}



/* flora_rebuild_mesh @ 0x1801d5300 */

void flora_rebuild_mesh(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  uint uVar2;
  void *pvVar3;
  void *_Src;
  void *_Dst;
  size_t _Size;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  if ((*(longlong *)(param_1 + 0x994d0) != 0) && (*(longlong *)(param_1 + 0x710) != 0)) {
    plVar9 = (longlong *)
             (((longlong)*(int *)(param_1 + 0x342c) + 0x10c) * 0x20 + *(longlong *)(param_1 + 0x710)
             );
    iVar7 = 0;
    lVar4 = *plVar9;
    if (plVar9[1] - lVar4 >> 3 != 0) {
      lVar8 = 0;
      do {
        plVar6 = *(longlong **)(lVar4 + lVar8);
        lVar4 = *plVar6;
        *(undefined1 *)(lVar4 + 0x161) = 1;
        *(longlong *)(lVar4 + 0x168) =
             (*(longlong *)(lVar4 + 0x88) - *(longlong *)(lVar4 + 0x80)) / 0x28;
        lVar4 = *plVar6;
        *(undefined8 *)(lVar4 + 0x88) = *(undefined8 *)(lVar4 + 0x80);
        FUN_180406ce0();
        *(undefined8 *)(lVar4 + 0xb0) = *(undefined8 *)(lVar4 + 0xa8);
        FUN_180406ce0();
        plVar6 = (longlong *)(lVar4 + 0xd0);
        vector_resize_4byte(plVar6,0);
        pvVar3 = *(void **)(lVar4 + 0xd8);
        _Src = (void *)*plVar6;
        uVar2 = *(uint *)(lVar4 + 0xe8);
        _Size = (longlong)pvVar3 - (longlong)_Src;
        lVar5 = (longlong)_Size >> 2;
        if (lVar5 == 0) {
          _Dst = (void *)0x0;
        }
        else {
          _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 4,uVar2 & 0xff,param_4,uVar10,0,0,0,
                                       uVar2);
        }
        pvVar1 = (void *)((longlong)_Dst + lVar5 * 4);
        if (_Src != pvVar3) {
          memmove(_Dst,_Src,_Size);
        }
        lVar5 = *plVar6;
        *plVar6 = (longlong)_Dst;
        *(void **)(lVar4 + 0xd8) = pvVar1;
        *(void **)(lVar4 + 0xe0) = pvVar1;
        *(uint *)(lVar4 + 0xe8) = uVar2;
        if (lVar5 != 0) {
          FUN_18074b280();
        }
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 8;
        lVar4 = *plVar9;
      } while ((ulonglong)(longlong)iVar7 < (ulonglong)(plVar9[1] - lVar4 >> 3));
    }
  }
  return;
}



/* flora_reload @ 0x1801d5510 */

void flora_reload(longlong param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 uVar8;
  ulonglong uVar9;
  longlong *plVar10;
  undefined8 uVar11;
  longlong local_40 [2];
  undefined1 *local_30;
  code *local_28;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  uVar11 = 0xfffffffffffffffe;
  iVar2 = *(int *)(DAT_180d91da8 + 0xe0);
  if (*(int *)(param_1 + 0x718) != iVar2) {
    if ((*(longlong *)(param_1 + 0x994d0) != 0) && (*(longlong *)(param_1 + 0x710) != 0)) {
      FUN_1803fc030();
      (**(code **)(**(longlong **)(param_1 + 0x994d0) + 0x10))
                (*(longlong **)(param_1 + 0x994d0),0,0);
      lVar4 = *(longlong *)(param_1 + 0x99478);
      lVar5 = *(longlong *)(param_1 + 0x99470);
      bVar1 = *(byte *)(param_1 + 0x40980);
      uVar3 = *(undefined4 *)(param_1 + 0x342c);
      if (*(longlong *)(param_1 + 0x710) == 0) {
        uVar6 = crash_write_dump(DAT_180d9d9a8,0x2390,8,3);
        FUN_1803fabd0(uVar6,param_1);
      }
      uVar9 = (ulonglong)bVar1;
      uVar6 = CONCAT44(uVar8,uVar3);
      flora_bin_load();
      lVar7 = *(longlong *)(param_1 + 0x710);
      if (lVar7 == 0) {
        uVar11 = crash_write_dump(DAT_180d9d9a8,0x2390,8,3,uVar6,uVar9,uVar11);
        lVar7 = FUN_1803fabd0(uVar11,param_1);
      }
      FUN_180402ba0(lVar7,param_1 + 0x40a78);
      local_30 = &LAB_1801e7fe0;
      local_28 = FUN_1801e7cf0;
      plVar10 = local_40;
      uVar11 = 0xffffffffffffffff;
      local_40[0] = param_1;
      FUN_1801f1f90();
      lVar7 = *(longlong *)(param_1 + 0x710);
      if (lVar7 == 0) {
        uVar11 = crash_write_dump(DAT_180d9d9a8,0x2390,8,3,uVar11,plVar10);
        lVar7 = FUN_1803fabd0(uVar11,param_1);
      }
      FUN_1803fffd0(lVar7,*(undefined8 *)(param_1 + 0x994d0),lVar4 - lVar5 >> 3 & 0xffffffff);
      flora_layer_update(param_1,1);
      *(int *)(param_1 + 0x2b9c) = *(int *)(param_1 + 0x2b9c) + 1;
      FUN_18043c840(*(undefined8 *)(param_1 + 0x994d0));
      flora_rebuild_mesh(param_1);
    }
    *(int *)(param_1 + 0x718) = iVar2;
  }
  return;
}



/* terrain_set_splat_texture_blending @ 0x1801d67f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void terrain_set_splat_texture_blending(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  undefined8 uVar10;
  longlong *plVar11;
  longlong lVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  char *pcVar15;
  longlong *plVar16;
  undefined7 uVar17;
  float fVar18;
  float fVar19;
  undefined1 auStack_118 [32];
  undefined1 local_f8;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  undefined4 local_c0;
  longlong *local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  undefined4 uStack_7c;
  float local_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_48;
  
  local_b0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  bVar3 = false;
  local_c0 = 0;
  if (*(longlong *)(param_1 + 0x994d0) != 0) {
    uVar17 = (undefined7)((ulonglong)param_4 >> 8);
    if (*(int *)(param_1 + 0x99228) < 1) {
      local_f8 = 0;
      FUN_180345110(*(undefined8 *)(param_1 + 0x40ad0),1,1);
    }
    else {
      load_meta_mesh_resource(param_1,&local_c8,param_1 + 0x99218);
      local_e8 = (longlong **)CONCAT44(local_e8._4_4_,(float)local_e8);
      if ((local_c8 != (longlong *)0x0) &&
         (local_e8 = (longlong **)CONCAT44(local_e8._4_4_,(float)local_e8),
         local_c8[8] - local_c8[7] >> 4 != 0)) {
        ppuVar9 = (undefined **)FUN_1802b6060();
        uVar10 = crash_write_dump(DAT_180d9d9a8,0xe8,8,CONCAT71(uVar17,3));
        local_e8 = (longlong **)&local_a8;
        local_98 = &LAB_1801e7fa0;
        uStack_90 = &LAB_1801e7f90;
        local_a8 = ppuVar9;
        plVar11 = (longlong *)simple_task_construct(uVar10,&local_a8);
        local_d0 = plVar11;
        if (plVar11 != (longlong *)0x0) {
          (**(code **)(*plVar11 + 0x28))(plVar11);
        }
        plVar11[4] = -2;
        uVar10 = DAT_180d8dce8;
        local_e8 = &local_d8;
        local_d8 = plVar11;
        (**(code **)(*plVar11 + 0x28))(plVar11);
        thread_pool_submit_task(uVar10,&local_d8);
        plVar16 = (longlong *)local_c8[7];
        if (plVar16 < (longlong *)local_c8[8]) {
          do {
            *(undefined4 *)(*plVar16 + 0x104) = 0;
            plVar16 = plVar16 + 2;
          } while (plVar16 < (longlong *)local_c8[8]);
        }
        FUN_1802b8050(local_c8,(longlong)local_c8 + 0x214,1);
        local_f8 = 0;
        FUN_180345110(*(undefined8 *)(param_1 + 0x40ad0),1,1);
        uVar10 = *(undefined8 *)(param_1 + 0x40ad0);
        local_e8 = &local_d8;
        local_d8 = local_c8;
        if (local_c8 != (longlong *)0x0) {
          (**(code **)(*local_c8 + 0x28))();
        }
        mesh_scene_instance_setup(uVar10,&local_d8,1);
        FUN_18034ba20(*(undefined8 *)(param_1 + 0x40ad0));
        lVar12 = *(longlong *)(param_1 + 0x40ad0);
        uVar1 = *(uint *)(lVar12 + 0x2d4);
        *(uint *)(lVar12 + 0x2d4) = uVar1 | 0x40000000;
        FUN_18034a790(lVar12,uVar1);
        FUN_18034a920(lVar12,uVar1);
        (**(code **)(*local_c8 + 0x138))(local_c8,1);
        (**(code **)(*plVar11 + 0x38))(plVar11);
      }
      if (local_c8 != (longlong *)0x0) {
        (**(code **)(*local_c8 + 0x38))();
      }
    }
  }
  if (*(int *)(param_1 + 0x99228) < 1) {
    return;
  }
  plVar11 = (longlong *)FUN_180348ef0(*(undefined8 *)(param_1 + 0x40ad0),&local_b8,0,0);
  lVar12 = *plVar11;
  if (local_b8 != (longlong *)0x0) {
    (**(code **)(*local_b8 + 0x38))();
  }
  if (lVar12 != 0) {
    uStack_7c = _UNK_180ae269c;
    fStack_80 = *(float *)(param_1 + 0x99238);
    lVar2 = *(longlong *)(param_1 + 0x994d0);
    fVar19 = (float)*(int *)(lVar2 + 0x18) * *(float *)(lVar2 + 0x1c);
    fVar18 = (float)*(int *)(lVar2 + 0x14) * *(float *)(lVar2 + 0x1c);
    local_a8 = (undefined **)CONCAT44(_UNK_180ae2674 * fVar18,_DAT_180ae2670 * fVar18);
    uStack_a0 = (char *)CONCAT44(_UNK_180ae267c,_UNK_180ae2678 * fVar18);
    local_98 = (undefined1 *)CONCAT44(_UNK_180ae2684 * fVar19,_DAT_180ae2680 * fVar19);
    uStack_90 = (undefined1 *)CONCAT44(_UNK_180ae268c,_UNK_180ae2688 * fVar19);
    local_88 = DAT_180ae2690 * fStack_80;
    fStack_84 = _UNK_180ae2694 * fStack_80;
    fStack_80 = _UNK_180ae2698 * fStack_80;
    local_e8._4_4_ = fVar19 * DAT_180b26c6c;
    local_e8._0_4_ = fVar18 * DAT_180b26c6c;
    uStack_e0 = 0;
    uStack_dc = DAT_180b27598;
    uStack_70 = 0;
    uStack_6c = DAT_180b27598;
    local_78 = (float)local_e8;
    fStack_74 = local_e8._4_4_;
    FUN_180345880(*(undefined8 *)(param_1 + 0x40ad0),&local_a8,1);
    FUN_1802b8050(lVar12,lVar12 + 0x214,1);
  }
  puVar14 = *(undefined8 **)(*(longlong *)(param_1 + 0x40ad0) + 0xf0);
  if (*(longlong *)(*(longlong *)(param_1 + 0x40ad0) + 0xf8) - (longlong)puVar14 >> 3 == 0) {
    lVar12 = 0;
  }
  else {
    lVar12 = (**(code **)(*(longlong *)*puVar14 + 0x188))();
    bVar3 = false;
    if (lVar12 != 0) {
      lVar2 = *(longlong *)(lVar12 + 0x1b8);
      local_a8 = rglConstString<64>::vftable;
      uStack_a0 = (char *)&uStack_90;
      uStack_90 = (undefined1 *)((ulonglong)uStack_90 & 0xffffffffffffff00);
      local_98 = (undefined1 *)CONCAT44((int)((ulonglong)local_98 >> 0x20),0x16);
      strcpy_s((char *)&uStack_90,0x40,"splat_texture_blending");
      bVar3 = true;
      local_c0 = 1;
      uVar13 = shader_parse_flag(*(undefined8 *)(lVar2 + 0x1e8),&local_a8,0);
      if ((*(ulonglong *)(lVar2 + 0x140) & uVar13) != 0) {
        bVar4 = true;
        goto LAB_1801d6c59;
      }
    }
  }
  bVar4 = false;
LAB_1801d6c59:
  if (bVar3) {
    local_c0 = 0;
    local_a8 = rglString_base::vftable;
  }
  if (bVar4) {
    plVar11 = *(longlong **)(lVar12 + 0x1b8);
    local_d8 = plVar11;
    if (plVar11 != (longlong *)0x0) {
      (**(code **)(*plVar11 + 0x28))(plVar11);
    }
    puVar14 = (undefined8 *)material_copy(plVar11,&local_e8);
    plVar16 = (longlong *)*puVar14;
    *puVar14 = 0;
    local_d8 = plVar16;
    local_d0 = plVar11;
    if (plVar11 != (longlong *)0x0) {
      (**(code **)(*plVar11 + 0x38))(plVar11);
    }
    if (local_e8 != (longlong **)0x0) {
      (*(code *)(*local_e8)[7])();
    }
    mesh_set_material(lVar12,&local_d8);
    plVar11 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_e8,param_1 + 0x99240,0);
    lVar12 = *plVar11;
    if (local_e8 != (longlong **)0x0) {
      (*(code *)(*local_e8)[7])();
    }
    if (lVar12 != 0) {
      local_a8 = rglVarString::vftable;
      uStack_90 = (undefined1 *)0x0;
      uStack_a0 = (char *)0x0;
      local_98 = (undefined1 *)((ulonglong)local_98 & 0xffffffff00000000);
      pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1d,0x13);
      *pcVar15 = '\0';
      uStack_a0 = pcVar15;
      uVar8 = FUN_18074b310(pcVar15);
      uVar7 = s_outer_mesh_diffuse_texture_1_180aeea30._12_4_;
      uVar6 = s_outer_mesh_diffuse_texture_1_180aeea30._8_4_;
      uVar5 = s_outer_mesh_diffuse_texture_1_180aeea30._4_4_;
      *(undefined4 *)pcVar15 = s_outer_mesh_diffuse_texture_1_180aeea30._0_4_;
      *(undefined4 *)(pcVar15 + 4) = uVar5;
      *(undefined4 *)(pcVar15 + 8) = uVar6;
      *(undefined4 *)(pcVar15 + 0xc) = uVar7;
      *(undefined8 *)(pcVar15 + 0x10) = s_outer_mesh_diffuse_texture_1_180aeea30._16_8_;
      *(undefined4 *)(pcVar15 + 0x18) = s_outer_mesh_diffuse_texture_1_180aeea30._24_4_;
      pcVar15[0x1c] = s_outer_mesh_diffuse_texture_1_180aeea30[0x1c];
      local_98 = (undefined1 *)CONCAT44(local_98._4_4_,0x1c);
      uStack_90._0_4_ = uVar8;
      material_validate_texture_slot(plVar16,&local_a8,lVar12);
      local_a8 = rglVarString::vftable;
      FUN_18074b280(pcVar15);
      uStack_a0 = (char *)0x0;
      uStack_90 = (undefined1 *)((ulonglong)uStack_90._4_4_ << 0x20);
      local_a8 = rglString_base::vftable;
    }
    plVar11 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_d0,param_1 + 0x99260,0);
    lVar12 = *plVar11;
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    if (lVar12 != 0) {
      local_a8 = rglVarString::vftable;
      uStack_90 = (undefined1 *)0x0;
      uStack_a0 = (char *)0x0;
      local_98 = (undefined1 *)((ulonglong)local_98 & 0xffffffff00000000);
      pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1d,0x13);
      *pcVar15 = '\0';
      uStack_a0 = pcVar15;
      uVar8 = FUN_18074b310(pcVar15);
      uVar7 = s_outer_mesh_diffuse_texture_2_180aeea88._12_4_;
      uVar6 = s_outer_mesh_diffuse_texture_2_180aeea88._8_4_;
      uVar5 = s_outer_mesh_diffuse_texture_2_180aeea88._4_4_;
      *(undefined4 *)pcVar15 = s_outer_mesh_diffuse_texture_2_180aeea88._0_4_;
      *(undefined4 *)(pcVar15 + 4) = uVar5;
      *(undefined4 *)(pcVar15 + 8) = uVar6;
      *(undefined4 *)(pcVar15 + 0xc) = uVar7;
      *(undefined8 *)(pcVar15 + 0x10) = s_outer_mesh_diffuse_texture_2_180aeea88._16_8_;
      *(undefined4 *)(pcVar15 + 0x18) = s_outer_mesh_diffuse_texture_2_180aeea88._24_4_;
      pcVar15[0x1c] = s_outer_mesh_diffuse_texture_2_180aeea88[0x1c];
      local_98 = (undefined1 *)CONCAT44(local_98._4_4_,0x1c);
      uStack_90._0_4_ = uVar8;
      material_validate_texture_slot(plVar16,&local_a8,lVar12);
      local_a8 = rglVarString::vftable;
      FUN_18074b280(pcVar15);
      uStack_a0 = (char *)0x0;
      uStack_90 = (undefined1 *)((ulonglong)uStack_90._4_4_ << 0x20);
      local_a8 = rglString_base::vftable;
    }
    plVar11 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_e8,param_1 + 0x99280,0);
    lVar12 = *plVar11;
    if (local_e8 != (longlong **)0x0) {
      (*(code *)(*local_e8)[7])();
    }
    if (lVar12 != 0) {
      local_a8 = rglVarString::vftable;
      uStack_90 = (undefined1 *)0x0;
      uStack_a0 = (char *)0x0;
      local_98 = (undefined1 *)((ulonglong)local_98 & 0xffffffff00000000);
      pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1d,0x13);
      *pcVar15 = '\0';
      uStack_a0 = pcVar15;
      uVar8 = FUN_18074b310(pcVar15);
      uVar7 = s_outer_mesh_diffuse_texture_3_180aeea68._12_4_;
      uVar6 = s_outer_mesh_diffuse_texture_3_180aeea68._8_4_;
      uVar5 = s_outer_mesh_diffuse_texture_3_180aeea68._4_4_;
      *(undefined4 *)pcVar15 = s_outer_mesh_diffuse_texture_3_180aeea68._0_4_;
      *(undefined4 *)(pcVar15 + 4) = uVar5;
      *(undefined4 *)(pcVar15 + 8) = uVar6;
      *(undefined4 *)(pcVar15 + 0xc) = uVar7;
      *(undefined8 *)(pcVar15 + 0x10) = s_outer_mesh_diffuse_texture_3_180aeea68._16_8_;
      *(undefined4 *)(pcVar15 + 0x18) = s_outer_mesh_diffuse_texture_3_180aeea68._24_4_;
      pcVar15[0x1c] = s_outer_mesh_diffuse_texture_3_180aeea68[0x1c];
      local_98 = (undefined1 *)CONCAT44(local_98._4_4_,0x1c);
      uStack_90._0_4_ = uVar8;
      material_validate_texture_slot(plVar16,&local_a8,lVar12);
      local_a8 = rglVarString::vftable;
      FUN_18074b280(pcVar15);
      uStack_a0 = (char *)0x0;
      uStack_90 = (undefined1 *)((ulonglong)uStack_90._4_4_ << 0x20);
      local_a8 = rglString_base::vftable;
    }
    plVar11 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_d0,param_1 + 0x992a0,0);
    lVar12 = *plVar11;
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    if (lVar12 != 0) {
      local_a8 = rglVarString::vftable;
      uStack_90 = (undefined1 *)0x0;
      uStack_a0 = (char *)0x0;
      local_98 = (undefined1 *)((ulonglong)local_98 & 0xffffffff00000000);
      pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
      *pcVar15 = '\0';
      uStack_a0 = pcVar15;
      uVar8 = FUN_18074b310(pcVar15);
      uVar7 = s_outer_mesh_areamap_texture_180aeeac0._12_4_;
      uVar6 = s_outer_mesh_areamap_texture_180aeeac0._8_4_;
      uVar5 = s_outer_mesh_areamap_texture_180aeeac0._4_4_;
      *(undefined4 *)pcVar15 = s_outer_mesh_areamap_texture_180aeeac0._0_4_;
      *(undefined4 *)(pcVar15 + 4) = uVar5;
      *(undefined4 *)(pcVar15 + 8) = uVar6;
      *(undefined4 *)(pcVar15 + 0xc) = uVar7;
      *(undefined8 *)(pcVar15 + 0x10) = s_outer_mesh_areamap_texture_180aeeac0._16_8_;
      *(undefined2 *)(pcVar15 + 0x18) = s_outer_mesh_areamap_texture_180aeeac0._24_2_;
      pcVar15[0x1a] = s_outer_mesh_areamap_texture_180aeeac0[0x1a];
      local_98 = (undefined1 *)CONCAT44(local_98._4_4_,0x1a);
      uStack_90._0_4_ = uVar8;
      material_validate_texture_slot(plVar16,&local_a8,lVar12);
      local_a8 = rglVarString::vftable;
      FUN_18074b280(pcVar15);
      uStack_a0 = (char *)0x0;
      uStack_90 = (undefined1 *)((ulonglong)uStack_90._4_4_ << 0x20);
      local_a8 = rglString_base::vftable;
    }
    plVar11 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_e8,param_1 + 0x992c0,0);
    lVar12 = *plVar11;
    if (local_e8 != (longlong **)0x0) {
      (*(code *)(*local_e8)[7])();
    }
    if (lVar12 != 0) {
      local_a8 = rglVarString::vftable;
      uStack_90 = (undefined1 *)0x0;
      uStack_a0 = (char *)0x0;
      local_98 = (undefined1 *)((ulonglong)local_98 & 0xffffffff00000000);
      pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
      *pcVar15 = '\0';
      uStack_a0 = pcVar15;
      uVar8 = FUN_18074b310(pcVar15);
      uVar7 = s_splatmap_texture_180aeeaa8._12_4_;
      uVar6 = s_splatmap_texture_180aeeaa8._8_4_;
      uVar5 = s_splatmap_texture_180aeeaa8._4_4_;
      *(undefined4 *)pcVar15 = s_splatmap_texture_180aeeaa8._0_4_;
      *(undefined4 *)(pcVar15 + 4) = uVar5;
      *(undefined4 *)(pcVar15 + 8) = uVar6;
      *(undefined4 *)(pcVar15 + 0xc) = uVar7;
      pcVar15[0x10] = s_splatmap_texture_180aeeaa8[0x10];
      local_98 = (undefined1 *)CONCAT44(local_98._4_4_,0x10);
      uStack_90._0_4_ = uVar8;
      material_validate_texture_slot(plVar16,&local_a8,lVar12);
      local_a8 = rglVarString::vftable;
      FUN_18074b280(pcVar15);
      uStack_a0 = (char *)0x0;
      uStack_90 = (undefined1 *)((ulonglong)uStack_90._4_4_ << 0x20);
      local_a8 = rglString_base::vftable;
    }
    puVar14 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_d0,param_1 + 0x992e0,0);
    uVar10 = *puVar14;
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    if (lVar12 != 0) {
      FUN_1802690f0(plVar16,2,uVar10);
    }
    if (plVar16 != (longlong *)0x0) {
      (**(code **)(*plVar16 + 0x38))(plVar16);
    }
  }
  puVar14 = *(undefined8 **)(*(longlong *)(param_1 + 0x40ad0) + 0xf0);
  if (*(longlong *)(*(longlong *)(param_1 + 0x40ad0) + 0xf8) - (longlong)puVar14 >> 3 != 0) {
    lVar12 = (**(code **)(*(longlong *)*puVar14 + 0x188))();
    if (lVar12 != 0) {
      lVar2 = *(longlong *)(lVar12 + 0x1b8);
      local_a8 = rglConstString<64>::vftable;
      uStack_a0 = (char *)&uStack_90;
      uStack_90 = (undefined1 *)((ulonglong)uStack_90 & 0xffffffffffffff00);
      local_98 = (undefined1 *)CONCAT44((int)((ulonglong)local_98 >> 0x20),0x16);
      strcpy_s((char *)&uStack_90,0x40,"splat_texture_blending");
      uVar13 = shader_parse_flag(*(undefined8 *)(lVar2 + 0x1e8),&local_a8,0);
      if ((uVar13 & *(ulonglong *)(lVar2 + 0x140)) != 0) {
        uVar10 = *(undefined8 *)(param_1 + 0x99308);
        *(undefined8 *)(lVar12 + 0x2a8) = *(undefined8 *)(param_1 + 0x99300);
        *(undefined8 *)(lVar12 + 0x2b0) = uVar10;
        *(undefined4 *)(lVar12 + 0x2b8) = *(undefined4 *)(param_1 + 0x99310);
        *(undefined4 *)(lVar12 + 700) = 0;
        *(undefined4 *)(lVar12 + 0x2c0) = 0;
        *(undefined4 *)(lVar12 + 0x2c4) = 0;
      }
    }
  }
  return;
}



/* scene_create_terrain_renderer @ 0x1801d9250 */

void scene_create_terrain_renderer(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong *)(param_1 + 0x5b8) == 0) {
    puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x2078,8,3);
    *puVar1 = rglRender_system::vftable;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *(undefined4 *)(puVar1 + 4) = 3;
    *puVar1 = rglTerrain_renderer::vftable;
    _eh_vector_constructor_iterator_(puVar1 + 0xe,0x20,0x100,tagged_struct_init,free_if_nonnull);
    puVar1[0x40e] = 0;
    puVar1[0xd] = 0;
    *(undefined8 **)(param_1 + 0x5b8) = puVar1;
    FUN_1801ee000(param_1 + 0x348,puVar1);
  }
  return;
}



/* walk_area_clamp_position @ 0x1801df050 */

undefined8 * walk_area_clamp_position(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  char cVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 local_res10;
  
  uVar7 = scene_load_walk_area_vertices_hard();
  uVar2 = *(undefined4 *)((longlong)param_3 + 4);
  uVar3 = *(undefined4 *)(param_3 + 1);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0xc);
  uVar8 = *param_3;
  *(undefined4 *)param_2 = *(undefined4 *)param_3;
  *(undefined4 *)((longlong)param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 1) = uVar3;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar4;
  local_res10 = uVar8;
  cVar6 = FUN_18073af10(uVar7,param_3);
  if (cVar6 == '\0') {
    FUN_18073b5b0(uVar7,param_3,&local_res10);
    uVar8 = local_res10;
  }
  fVar5 = DAT_180b27760;
  fVar9 = *(float *)(param_2 + 1);
  bVar1 = DAT_180b27760 <= fVar9;
  *param_2 = uVar8;
  if (bVar1) {
    if (DAT_180b274b8 <= fVar9) {
      fVar9 = DAT_180b274b8;
    }
    *(float *)(param_2 + 1) = fVar9;
  }
  else {
    *(float *)(param_2 + 1) = fVar5;
  }
  return param_2;
}



/* walk_area_contains_point @ 0x1801dfee0 */

undefined1 walk_area_contains_point(longlong param_1,float *param_2)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  undefined1 uVar4;
  longlong *plVar5;
  longlong lVar6;
  float fVar7;
  
  plVar5 = (longlong *)scene_load_walk_area_vertices_hard();
  if ((2 < (ulonglong)(plVar5[1] - *plVar5 >> 3)) && (*(char *)(param_1 + 0x2a0a9) != '\0')) {
    uVar2 = scene_load_walk_area_vertices_hard(param_1);
    uVar4 = FUN_18073af10(uVar2,param_2);
    return uVar4;
  }
  plVar5 = (longlong *)scene_load_walk_area_vertices(param_1);
  if ((ulonglong)(plVar5[1] - *plVar5 >> 3) < 3) {
    return 1;
  }
  lVar6 = scene_load_walk_area_vertices(param_1);
  fVar3 = DAT_180b27244;
  fVar1 = *(float *)(lVar6 + 0x38);
  fVar7 = *(float *)(lVar6 + 0x3c) + DAT_180b27244;
  lVar6 = scene_load_walk_area_vertices(param_1);
  if ((((*param_2 < fVar1 + fVar3) && (param_2[1] < fVar7)) &&
      (*(float *)(lVar6 + 0x30) - fVar3 < *param_2)) &&
     (*(float *)(lVar6 + 0x34) - fVar3 < param_2[1])) {
    return 1;
  }
  return 0;
}



/* quad_tree_atlas_deleting_destructor @ 0x1801ee2c0 */

undefined8 *
quad_tree_atlas_deleting_destructor(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = rglQuad_tree_atlas::vftable;
  if (param_1[7] != 0) {
    FUN_180277ed0(param_1[7],0,param_3,param_4,0xfffffffffffffffe);
  }
  if (param_1[8] != 0) {
    FUN_180277ed0(param_1[8],0,param_3,param_4,uVar1);
  }
  if (param_1[9] != 0) {
    FUN_180277ed0(param_1[9],0,param_3,param_4,uVar1);
  }
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  param_1[2] = 0;
  if ((longlong *)param_1[9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[9] + 0x38))();
  }
  if ((longlong *)param_1[8] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[8] + 0x38))();
  }
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[7] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* FUN_18022e290 @ 0x18022e290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * FUN_18022e290(void *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ulonglong _Size;
  longlong lVar7;
  undefined **local_60;
  char (*local_58) [8];
  uint local_50;
  undefined8 local_48;
  
  lVar7 = 7;
  _eh_vector_constructor_iterator_(param_1,0x48,7,FUN_180232c40,var_string_pair_destroy);
  puVar1 = (undefined8 *)((longlong)param_1 + 0x1f8);
  *puVar1 = rglString_base::vftable;
  *(undefined8 *)((longlong)param_1 + 0x200) = 0;
  *(undefined4 *)((longlong)param_1 + 0x208) = 0;
  *puVar1 = rglVarString::vftable;
  *(undefined8 *)((longlong)param_1 + 0x210) = 0;
  *(undefined8 *)((longlong)param_1 + 0x200) = 0;
  *(undefined4 *)((longlong)param_1 + 0x208) = 0;
  *(undefined8 *)((longlong)param_1 + 0x218) = rglString_base::vftable;
  *(undefined8 *)((longlong)param_1 + 0x220) = 0;
  *(undefined4 *)((longlong)param_1 + 0x228) = 0;
  *(undefined8 *)((longlong)param_1 + 0x218) = rglVarString::vftable;
  *(undefined8 *)((longlong)param_1 + 0x230) = 0;
  *(undefined8 *)((longlong)param_1 + 0x220) = 0;
  *(undefined4 *)((longlong)param_1 + 0x228) = 0;
  *(undefined1 *)((longlong)param_1 + 0x238) = 0;
  *(undefined1 *)((longlong)param_1 + 0x248) = 0;
  *(undefined1 *)((longlong)param_1 + 0x254) = 0;
  *(undefined1 *)((longlong)param_1 + 0x260) = 0;
  *(undefined1 *)((longlong)param_1 + 0x26c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x278) = 0;
  *(undefined1 *)((longlong)param_1 + 0x284) = 0;
  *(undefined1 *)((longlong)param_1 + 0x290) = 0;
  *(undefined1 *)((longlong)param_1 + 0x29c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2a8) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2b4) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2c0) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2cc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2f0) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2fc) = 0;
  *(undefined1 *)((longlong)param_1 + 800) = 0;
  *(undefined8 *)((longlong)param_1 + 0x324) = 0;
  *(undefined8 *)((longlong)param_1 + 0x32c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x334) = 0;
  *(undefined8 *)((longlong)param_1 + 0x338) = 0;
  *(undefined8 *)((longlong)param_1 + 0x340) = 0;
  *(undefined1 *)((longlong)param_1 + 0x348) = 0;
  *(undefined8 *)((longlong)param_1 + 0x34c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x354) = 0;
  *(undefined1 *)((longlong)param_1 + 0x35c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x360) = 0;
  *(undefined8 *)((longlong)param_1 + 0x368) = 0;
  *(undefined8 *)((longlong)param_1 + 0x370) = 0;
  *(undefined4 *)((longlong)param_1 + 0x378) = 3;
  puVar2 = (undefined8 *)((longlong)param_1 + 0x388);
  *puVar2 = rglString_base::vftable;
  *(undefined8 *)((longlong)param_1 + 0x390) = 0;
  *(undefined4 *)((longlong)param_1 + 0x398) = 0;
  *puVar2 = rglVarString::vftable;
  *(undefined8 *)((longlong)param_1 + 0x3a0) = 0;
  *(undefined8 *)((longlong)param_1 + 0x390) = 0;
  *(undefined4 *)((longlong)param_1 + 0x398) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3a8) = rglString_base::vftable;
  *(undefined8 *)((longlong)param_1 + 0x3b0) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3b8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3a8) = rglVarString::vftable;
  *(undefined8 *)((longlong)param_1 + 0x3c0) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3b0) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3b8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3c8) = 0;
  uVar5 = FUN_180724280();
  FUN_180722f70(puVar2,uVar5);
  *(undefined1 *)((longlong)param_1 + 0x380) = 1;
  *(undefined8 *)((longlong)param_1 + 0x288) = 0;
  *(undefined1 *)((longlong)param_1 + 0x290) = 0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char (*) [8])0x0;
  local_50 = 0;
  FUN_180722b50(&local_60,7);
  *local_58 = s_default_180aee170;
  local_50 = 7;
  FUN_180232bd0(puVar1,&local_60);
  plVar6 = (longlong *)((longlong)param_1 + 0x28);
  do {
    local_60 = rglVarString::vftable;
    local_48 = 0;
    local_58 = (char (*) [8])0x0;
    local_50 = 0;
    FUN_180722b50(&local_60,4);
    *(undefined4 *)local_58 = _DAT_180aee4e4;
    *(undefined1 *)((longlong)local_58 + 4) = DAT_180aee4e8;
    local_50 = 4;
    if (local_58 != (char (*) [8])0x0) {
      FUN_180722b50(plVar6 + -5,4);
    }
    uVar4 = local_50;
    *(undefined4 *)plVar6[-4] = *(undefined4 *)local_58;
    *(undefined4 *)(plVar6 + -3) = 4;
    if (plVar6[-4] != 0) {
      *(undefined1 *)(plVar6[-4] + 4) = 0;
    }
    *(undefined4 *)((longlong)plVar6 + -0xc) = local_48._4_4_;
    _Size = (ulonglong)local_50;
    if (local_58 != (char (*) [8])0x0) {
      FUN_180722b50(plVar6 + -1,_Size);
    }
    if (uVar4 != 0) {
      memcpy((void *)*plVar6,local_58,_Size);
    }
    *(uint *)(plVar6 + 1) = uVar4;
    if (*plVar6 != 0) {
      *(undefined1 *)(_Size + *plVar6) = 0;
    }
    *(undefined4 *)((longlong)plVar6 + 0x14) = local_48._4_4_;
    *(undefined1 *)(plVar6 + 3) = 0;
    local_60 = rglVarString::vftable;
    if (local_58 != (char (*) [8])0x0) {
      FUN_18074b280();
    }
    plVar6 = plVar6 + 9;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined8 *)((longlong)param_1 + 0x240) = 0;
  *(undefined1 *)((longlong)param_1 + 0x248) = 0;
  *(undefined8 *)((longlong)param_1 + 0x24c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x254) = 0;
  *(undefined4 *)((longlong)param_1 + 600) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x25c) = 0x3f800000;
  *(undefined1 *)((longlong)param_1 + 0x260) = 0;
  *(undefined4 *)((longlong)param_1 + 0x264) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x268) = 0x3f800000;
  *(undefined1 *)((longlong)param_1 + 0x26c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x270) = 0;
  *(undefined1 *)((longlong)param_1 + 0x278) = 0;
  *(undefined8 *)((longlong)param_1 + 0x27c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x284) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2a0) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2a8) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2ac) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2b4) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2b8) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 700) = 0x3f800000;
  *(undefined1 *)((longlong)param_1 + 0x2c0) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2c4) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x2c8) = 0x3f800000;
  *(undefined1 *)((longlong)param_1 + 0x2cc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x294) = 0;
  *(undefined1 *)((longlong)param_1 + 0x29c) = 0;
  uVar3 = _UNK_180b28628;
  uVar5 = _DAT_180b28620;
  *(undefined8 *)((longlong)param_1 + 0x300) = _DAT_180b28620;
  *(undefined8 *)((longlong)param_1 + 0x308) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x310) = uVar5;
  *(undefined8 *)((longlong)param_1 + 0x318) = uVar3;
  *(undefined1 *)((longlong)param_1 + 800) = 0;
  *(undefined1 **)((longlong)param_1 + 0x324) = &DAT_3f8000003f800000;
  *(undefined1 **)((longlong)param_1 + 0x32c) = &DAT_3f8000003f800000;
  *(undefined1 *)((longlong)param_1 + 0x334) = 0;
  *(undefined8 *)((longlong)param_1 + 0x338) = 0;
  *(undefined8 *)((longlong)param_1 + 0x340) = 0;
  *(undefined1 *)((longlong)param_1 + 0x348) = 0;
  *(undefined8 *)((longlong)param_1 + 0x34c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x354) = 0;
  *(undefined1 *)((longlong)param_1 + 0x35c) = 0;
  uVar3 = _DAT_180b283f8;
  uVar5 = _DAT_180b283f0;
  *(undefined8 *)((longlong)param_1 + 0x2d0) = _DAT_180b283f0;
  *(undefined8 *)((longlong)param_1 + 0x2d8) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x2e0) = uVar5;
  *(undefined8 *)((longlong)param_1 + 0x2e8) = uVar3;
  *(undefined1 *)((longlong)param_1 + 0x2f0) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2f4) = 0;
  *(undefined1 *)((longlong)param_1 + 0x2fc) = 0;
  *(undefined1 *)((longlong)param_1 + 0x381) = 0;
  return param_1;
}



/* FUN_1802b6060 @ 0x1802b6060 */

undefined8 FUN_1802b6060(longlong *param_1)

{
  char cVar1;
  
  if (*(code **)(*param_1 + 0xd0) == FUN_1802b9260) {
    cVar1 = (param_1[8] - param_1[7] & 0xfffffffffffffff0U) == 0;
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0xd0))();
  }
  if (cVar1 == '\0') {
    return *(undefined8 *)param_1[7];
  }
  return 0;
}



/* FUN_1802c9160 @ 0x1802c9160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802c9160(longlong param_1,undefined8 *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auStack_1d8 [32];
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  float local_138 [8];
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  ulonglong local_b8;
  
  local_b8 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  fVar1 = *param_3;
  pfVar4 = local_138 + 2;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  lVar5 = 8;
  local_138[5] = param_3[5];
  local_138[6] = param_3[6];
  local_168 = *param_2;
  uStack_1a0 = param_2[1];
  local_158 = param_2[2];
  uStack_190 = param_2[3];
  local_138[0] = fVar1;
  local_148 = param_2[4];
  uStack_180 = param_2[5];
  local_138[1] = fVar2;
  local_138[4] = param_3[4];
  local_108 = local_138[4];
  local_e8 = local_138[4];
  local_c8 = local_138[4];
  local_138[2] = fVar3;
  local_118 = fVar1;
  local_114 = local_138[5];
  local_110 = fVar3;
  local_104 = local_138[5];
  local_100 = fVar3;
  local_f8 = fVar1;
  local_f4 = fVar2;
  local_f0 = local_138[6];
  local_e4 = fVar2;
  local_e0 = local_138[6];
  local_d8 = fVar1;
  local_d4 = local_138[5];
  local_d0 = local_138[6];
  local_c4 = fVar2;
  local_c0 = fVar3;
  fVar6 = DAT_180b27598;
  fVar9 = DAT_180b277e8;
  fVar10 = DAT_180b277e8;
  fVar7 = DAT_180b277e8;
  fVar8 = DAT_180b27598;
  fVar11 = DAT_180b27598;
  do {
    fVar12 = pfVar4[-1];
    fVar13 = pfVar4[-2];
    local_1a8._4_4_ = (float)((ulonglong)local_168 >> 0x20);
    fVar14 = *pfVar4;
    local_1a8._0_4_ = (float)local_168;
    local_198._0_4_ = (float)local_158;
    local_188._0_4_ = (float)local_148;
    local_198._4_4_ = (float)((ulonglong)local_158 >> 0x20);
    local_188._4_4_ = (float)((ulonglong)local_148 >> 0x20);
    local_1b8 = fVar13 * (float)local_1a8 + fVar12 * local_1a8._4_4_ + fVar14 * (float)uStack_1a0;
    fStack_1b4 = fVar13 * (float)local_198 + fVar12 * local_198._4_4_ + fVar14 * (float)uStack_190;
    fStack_1b0 = fVar13 * (float)local_188 + fVar12 * local_188._4_4_ + fVar14 * (float)uStack_180;
    pfVar4[-2] = local_1b8;
    pfVar4[-1] = fStack_1b4;
    *pfVar4 = fStack_1b0;
    pfVar4[1] = 3.4028235e+38;
    if (local_1b8 <= fVar11) {
      fVar11 = local_1b8;
    }
    fVar12 = pfVar4[-1];
    if (fVar12 <= fVar6) {
      fVar6 = fVar12;
    }
    fVar13 = *pfVar4;
    if (fVar13 <= fVar8) {
      fVar8 = fVar13;
    }
    if (fVar9 <= local_1b8) {
      fVar9 = local_1b8;
    }
    if (fVar10 <= fVar12) {
      fVar10 = fVar12;
    }
    if (fVar7 <= fVar13) {
      fVar7 = fVar13;
    }
    pfVar4 = pfVar4 + 4;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  fVar7 = param_3[4] - fVar1;
  uStack_1ac = 0x7f7fffff;
  fVar8 = param_3[5] - fVar2;
  fVar12 = (fVar10 - fVar6) * DAT_180b26c6c;
  fVar11 = (fVar9 - fVar11) * DAT_180b26c6c;
  fVar6 = param_3[6] - fVar3;
  fVar9 = (param_3[4] + fVar1) * DAT_180b26c6c;
  fVar13 = (fVar2 + param_3[5]) * DAT_180b26c6c;
  fVar14 = (fVar3 + param_3[6]) * DAT_180b26c6c;
  fVar10 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6);
  uStack_150._4_4_ = (undefined4)((ulonglong)uStack_190 >> 0x20);
  fVar6 = fVar10 * DAT_180b26c6c;
  fVar1 = *(float *)(param_2 + 4);
  fVar2 = *(float *)((longlong)param_2 + 0x24);
  fVar3 = *(float *)(param_2 + 5);
  *(undefined8 *)(param_1 + 0xc0) = local_168;
  *(undefined8 *)(param_1 + 200) = uStack_1a0;
  uStack_140._4_4_ = (undefined4)((ulonglong)uStack_180 >> 0x20);
  *(float *)(param_1 + 0xd0) = (float)local_198;
  *(float *)(param_1 + 0xd4) = local_198._4_4_;
  *(float *)(param_1 + 0xd8) = (float)uStack_190;
  *(undefined4 *)(param_1 + 0xdc) = uStack_150._4_4_;
  *(float *)(param_1 + 0xe0) = (float)local_188;
  *(float *)(param_1 + 0xe4) = local_188._4_4_;
  *(float *)(param_1 + 0xe8) = (float)uStack_180;
  *(undefined4 *)(param_1 + 0xec) = uStack_140._4_4_;
  *(float *)(param_1 + 0xf0) = fVar9 + fVar6 * fVar1;
  *(float *)(param_1 + 0xf4) = fVar6 * fVar2 + fVar13;
  *(float *)(param_1 + 0xf8) = fVar6 * fVar3 + fVar14;
  *(undefined4 *)(param_1 + 0xfc) = 0x7f7fffff;
  local_1a8 = local_168;
  local_198 = local_158;
  local_188 = local_148;
  uStack_160 = uStack_1a0;
  uStack_150 = uStack_190;
  uStack_140 = uStack_180;
  FUN_1802c8100(param_1);
  *(float *)(param_1 + 0x118) = fVar10;
  *(uint *)(param_1 + 0x104) = (uint)fVar11 ^ DAT_180b28980;
  *(uint *)(param_1 + 0x110) = (uint)fVar12 ^ DAT_180b28980;
  *(float *)(param_1 + 0x108) = fVar11;
  *(float *)(param_1 + 0x10c) = fVar12;
  *(undefined1 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0x3f800000;
  FUN_1802c8100();
  return;
}



/* FUN_180307e90 @ 0x180307e90 */

void FUN_180307e90(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  
  uVar1 = DAT_180b26e1c;
  fVar7 = 0.0;
  if (((*(uint *)(param_2 + 0x60) >> 0x1d & 1) != 0) && (0.0 < *(float *)(param_2 + 100))) {
    fVar7 = DAT_180b274d0 - *(float *)(param_2 + 100);
  }
  plVar4 = *(longlong **)(param_1 + 0x28);
  if (plVar4 != (longlong *)0x0) {
    lVar6 = plVar4[7];
    iVar2 = 0;
    if (plVar4[8] - lVar6 >> 4 != 0) {
      lVar5 = 0;
      do {
        lVar6 = *(longlong *)(lVar5 + lVar6);
        lVar5 = lVar5 + 0x10;
        iVar2 = iVar2 + 1;
        *(undefined4 *)(lVar6 + 0x2a8) = 0;
        *(undefined4 *)(lVar6 + 0x2ac) = 0;
        *(undefined4 *)(lVar6 + 0x2b0) = uVar1;
        *(float *)(lVar6 + 0x2b4) = fVar7;
        lVar6 = plVar4[7];
      } while ((ulonglong)(longlong)iVar2 < (ulonglong)(plVar4[8] - lVar6 >> 4));
      plVar4 = *(longlong **)(param_1 + 0x28);
    }
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)((longlong)plVar4 + 0x244);
    uVar3 = 0x31;
    if ((~(byte)((uint)*(undefined4 *)(param_2 + 0x60) >> 0x1c) & 1) == 0) {
      uVar3 = 1;
    }
                    /* WARNING: Could not recover jumptable at 0x000180307f5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0x138))(plVar4,uVar3);
    return;
  }
  return;
}



/* FUN_180308a60 @ 0x180308a60 */

undefined8 * FUN_180308a60(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  plVar1 = (longlong *)param_1[7];
  param_1[7] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined4 *)(param_1 + 4) = 0xc2c80000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x3f800000;
  *(undefined1 *)(param_1 + 6) = 1;
  return param_1;
}



/* flora_kind_parse @ 0x180308bc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void flora_kind_parse(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  undefined1 auStack_1d8 [32];
  char local_1b8;
  undefined **local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 *local_188;
  undefined8 *local_180;
  undefined8 *local_178;
  undefined **local_168;
  undefined1 *local_160;
  undefined4 local_158;
  undefined1 local_150 [72];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [72];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_190 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  pcVar12 = "name";
  do {
    pcVar13 = pcVar12;
    pcVar12 = pcVar13 + 1;
  } while (*pcVar12 != '\0');
  pcVar12 = (char *)0x0;
  for (puVar4 = *(undefined8 **)(param_2 + 0x40); puVar4 != (undefined8 *)0x0;
      puVar4 = (undefined8 *)puVar4[6]) {
    pcVar6 = (char *)*puVar4;
    if (pcVar6 == (char *)0x0) {
      pcVar6 = &DAT_180e57a6c;
      pcVar7 = pcVar12;
    }
    else {
      pcVar7 = (char *)puVar4[2];
    }
    if (pcVar7 == pcVar13 + -0x180ae5f8f) {
      pcVar7 = pcVar6 + (longlong)pcVar7;
      if (pcVar7 <= pcVar6) {
code_r0x000180308c74:
        (**(code **)(*(longlong *)(param_1 + 8) + 0x10))(param_1 + 8);
        break;
      }
      lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar6;
      while (*pcVar6 == pcVar6[lVar10]) {
        pcVar6 = pcVar6 + 1;
        if (pcVar7 <= pcVar6) goto code_r0x000180308c74;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  pcVar13 = "flags";
  do {
    pcVar6 = pcVar13;
    pcVar13 = pcVar6 + 1;
  } while (*pcVar13 != '\0');
  for (puVar4 = *(undefined8 **)(param_2 + 0x30); pcVar13 = pcVar12, puVar4 != (undefined8 *)0x0;
      puVar4 = (undefined8 *)puVar4[0xb]) {
    pcVar13 = (char *)*puVar4;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar7 = pcVar12;
    }
    else {
      pcVar7 = (char *)puVar4[2];
    }
    if (pcVar7 == pcVar6 + -0x180ae992f) {
      pcVar7 = pcVar7 + (longlong)pcVar13;
      if (pcVar7 <= pcVar13) {
LAB_180308ce5:
        pcVar13 = (char *)puVar4[6];
        break;
      }
      lVar10 = (longlong)"flags" - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar10]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar7 <= pcVar13) goto LAB_180308ce5;
      }
    }
  }
  local_168 = rglConstString<64>::vftable;
  local_160 = local_150;
  local_158 = 0;
  local_150[0] = 0;
  for (; pcVar13 != (char *)0x0; pcVar13 = *(char **)(pcVar13 + 0x58)) {
    local_1b8 = '\0';
    tixml_helper_get_bool_attribute(pcVar13);
    if (local_1b8 != '\0') {
      pcVar6 = "name";
      do {
        pcVar7 = pcVar6;
        pcVar6 = pcVar7 + 1;
      } while (*pcVar6 != '\0');
      for (puVar4 = *(undefined8 **)(pcVar13 + 0x40); puVar4 != (undefined8 *)0x0;
          puVar4 = (undefined8 *)puVar4[6]) {
        pcVar6 = (char *)*puVar4;
        if (pcVar6 == (char *)0x0) {
          pcVar6 = &DAT_180e57a6c;
          pcVar8 = pcVar12;
        }
        else {
          pcVar8 = (char *)puVar4[2];
        }
        if (pcVar8 == pcVar7 + -0x180ae5f8f) {
          pcVar8 = pcVar8 + (longlong)pcVar6;
          if (pcVar8 <= pcVar6) {
LAB_180308db4:
            puVar11 = &DAT_180e57a6c;
            if ((undefined1 *)puVar4[1] != (undefined1 *)0x0) {
              puVar11 = (undefined1 *)puVar4[1];
            }
            (*(code *)local_168[2])(&local_168,puVar11);
            break;
          }
          lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar6;
          while (*pcVar6 == pcVar6[lVar10]) {
            pcVar6 = pcVar6 + 1;
            if (pcVar8 <= pcVar6) goto LAB_180308db4;
          }
        }
      }
      flora_kind_parse_flags(param_1);
    }
  }
  local_168 = rglString_base::vftable;
  puVar1 = (undefined4 *)(param_1 + 100);
  *puVar1 = 0x459c4000;
  if ((*(uint *)(param_1 + 0x60) & 0x20000000) != 0) {
    pcVar13 = "view_distance";
    do {
      pcVar6 = pcVar13;
      pcVar13 = pcVar6 + 1;
    } while (*pcVar13 != '\0');
    for (puVar4 = *(undefined8 **)(param_2 + 0x40); pcVar13 = pcVar12, puVar4 != (undefined8 *)0x0;
        puVar4 = (undefined8 *)puVar4[6]) {
      pcVar13 = (char *)*puVar4;
      if (pcVar13 == (char *)0x0) {
        pcVar13 = &DAT_180e57a6c;
        pcVar7 = pcVar12;
      }
      else {
        pcVar7 = (char *)puVar4[2];
      }
      if (pcVar7 == pcVar6 + -0x180afd02f) {
        pcVar7 = pcVar7 + (longlong)pcVar13;
        if (pcVar7 <= pcVar13) {
LAB_180308e70:
          pcVar13 = &DAT_180e57a6c;
          if ((char *)puVar4[1] != (char *)0x0) {
            pcVar13 = (char *)puVar4[1];
          }
          break;
        }
        lVar10 = (longlong)"view_distance" - (longlong)pcVar13;
        while (*pcVar13 == pcVar13[lVar10]) {
          pcVar13 = pcVar13 + 1;
          if (pcVar7 <= pcVar13) goto LAB_180308e70;
        }
      }
    }
    if (puVar1 == (undefined4 *)0x0) {
LAB_180308ea5:
      if (pcVar13 != (char *)0x0) goto LAB_180308eb7;
    }
    else if (pcVar13 != (char *)0x0) {
      sscanf(pcVar13,"%f");
      goto LAB_180308ea5;
    }
    *puVar1 = 0x42480000;
  }
LAB_180308eb7:
  pcVar13 = "seasonal_kind";
  do {
    pcVar6 = pcVar13;
    pcVar13 = pcVar6 + 1;
  } while (*pcVar13 != '\0');
  for (pcVar13 = *(char **)(param_2 + 0x30); pcVar13 != (char *)0x0;
      pcVar13 = *(char **)(pcVar13 + 0x58)) {
    pcVar7 = *(char **)pcVar13;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar8 = pcVar12;
    }
    else {
      pcVar8 = *(char **)(pcVar13 + 0x10);
    }
    if (pcVar8 == pcVar6 + -0x180afcfff) {
      pcVar8 = pcVar8 + (longlong)pcVar7;
      if (pcVar8 <= pcVar7) goto LAB_180308f20;
      lVar10 = (longlong)"seasonal_kind" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar10]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar8 <= pcVar7) goto LAB_180308f20;
      }
    }
  }
LAB_1803091a8:
  bVar2 = false;
  pcVar13 = pcVar12;
  while( true ) {
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x70) + 8);
    uVar9 = *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x10) - lVar10 >> 3;
    if ((uint)uVar9 <= (uint)pcVar13) break;
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + ((ulonglong)pcVar13 % uVar9) * 8) + 0x28);
    if ((lVar10 != 0) && (1 < *(int *)(lVar10 + 0x58))) {
      bVar2 = true;
    }
    pcVar13 = (char *)(ulonglong)((uint)pcVar13 + 1);
  }
  pcVar13 = pcVar12;
  while( true ) {
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 8);
    uVar9 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x10) - lVar10 >> 3;
    if ((uint)uVar9 <= (uint)pcVar13) break;
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + ((ulonglong)pcVar13 % uVar9) * 8) + 0x28);
    if ((lVar10 != 0) && (1 < *(int *)(lVar10 + 0x58))) {
      bVar2 = true;
    }
    pcVar13 = (char *)(ulonglong)((uint)pcVar13 + 1);
  }
  pcVar13 = pcVar12;
  while( true ) {
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x80) + 8);
    uVar9 = *(longlong *)(*(longlong *)(param_1 + 0x80) + 0x10) - lVar10 >> 3;
    if ((uint)uVar9 <= (uint)pcVar13) break;
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + ((ulonglong)pcVar13 % uVar9) * 8) + 0x28);
    if ((lVar10 != 0) && (1 < *(int *)(lVar10 + 0x58))) {
      bVar2 = true;
    }
    pcVar13 = (char *)(ulonglong)((uint)pcVar13 + 1);
  }
  while( true ) {
    lVar10 = *(longlong *)(*(longlong *)(param_1 + 0x88) + 8);
    uVar9 = *(longlong *)(*(longlong *)(param_1 + 0x88) + 0x10) - lVar10 >> 3;
    if ((uint)uVar9 <= (uint)pcVar12) break;
    lVar10 = *(longlong *)(*(longlong *)(lVar10 + ((ulonglong)pcVar12 % uVar9) * 8) + 0x28);
    if ((lVar10 != 0) && (1 < *(int *)(lVar10 + 0x58))) {
      bVar2 = true;
    }
    pcVar12 = (char *)(ulonglong)((uint)pcVar12 + 1);
  }
  if (!bVar2) {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x900000;
  }
  return;
LAB_180308f20:
  do {
    local_1b0 = rglVarString::vftable;
    local_198 = 0;
    local_1a8 = (char *)0x0;
    local_1a0 = 0;
    pcVar6 = "season";
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (*pcVar6 != '\0');
    for (puVar4 = *(undefined8 **)(pcVar13 + 0x40); puVar4 != (undefined8 *)0x0;
        puVar4 = (undefined8 *)puVar4[6]) {
      pcVar6 = (char *)*puVar4;
      if (pcVar6 == (char *)0x0) {
        pcVar6 = &DAT_180e57a6c;
        pcVar8 = pcVar12;
      }
      else {
        pcVar8 = (char *)puVar4[2];
      }
      if (pcVar8 == pcVar7 + -0x180ae990f) {
        pcVar8 = pcVar8 + (longlong)pcVar6;
        if (pcVar8 <= pcVar6) {
LAB_180308fa4:
          puVar11 = &DAT_180e57a6c;
          if ((undefined1 *)puVar4[1] != (undefined1 *)0x0) {
            puVar11 = (undefined1 *)puVar4[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_1b0,puVar11);
          break;
        }
        lVar10 = (longlong)"season" - (longlong)pcVar6;
        while (*pcVar6 == pcVar6[lVar10]) {
          pcVar6 = pcVar6 + 1;
          if (pcVar8 <= pcVar6) goto LAB_180308fa4;
        }
      }
    }
    puVar4 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x48,8,3);
    *puVar4 = rglFlora_seasonal_kind::vftable;
    local_180 = puVar4 + 1;
    *local_180 = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    *(undefined4 *)(puVar4 + 4) = 3;
    local_178 = puVar4 + 5;
    *local_178 = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    *(undefined4 *)(puVar4 + 8) = 3;
    local_108 = rglConstString<64>::vftable;
    local_100 = local_f0;
    local_f0[0] = '\0';
    local_f8 = local_1a0;
    pcVar6 = "";
    if (local_1a8 != (char *)0x0) {
      pcVar6 = local_1a8;
    }
    local_188 = puVar4;
    strcpy_s(local_f0,0x40,pcVar6);
    iVar3 = season_get_three_season_names(&local_108);
    *(undefined8 **)(param_1 + 0x70 + (longlong)iVar3 * 8) = puVar4;
    local_108 = rglString_base::vftable;
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = local_1a0;
    pcVar6 = "";
    if (local_1a8 != (char *)0x0) {
      pcVar6 = local_1a8;
    }
    strcpy_s(local_90,0x40,pcVar6);
    iVar3 = season_get_three_season_names(&local_a8);
    flora_parse_variations(*(undefined8 *)(param_1 + 0x70 + (longlong)iVar3 * 8));
    local_a8 = rglString_base::vftable;
    pcVar6 = "seasonal_kind";
    do {
      pcVar7 = pcVar6;
      pcVar6 = pcVar7 + 1;
    } while (*pcVar6 != '\0');
    for (pcVar6 = *(char **)(pcVar13 + 0x58); pcVar13 = pcVar12, pcVar6 != (char *)0x0;
        pcVar6 = *(char **)(pcVar6 + 0x58)) {
      pcVar8 = *(char **)pcVar6;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar5 = pcVar12;
      }
      else {
        pcVar5 = *(char **)(pcVar6 + 0x10);
      }
      if (pcVar5 == pcVar7 + -0x180afcfff) {
        pcVar5 = pcVar5 + (longlong)pcVar8;
        pcVar13 = pcVar6;
        if (pcVar5 <= pcVar8) break;
        lVar10 = (longlong)"seasonal_kind" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar10]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar5 <= pcVar8) goto LAB_18030916f;
        }
      }
    }
LAB_18030916f:
    local_1b0 = rglVarString::vftable;
    if (local_1a8 != (char *)0x0) {
      FUN_18074b280();
    }
  } while (pcVar13 != (char *)0x0);
  goto LAB_1803091a8;
}



/* flora_kind_parse_flags @ 0x180309320 */

void flora_kind_parse_flags(longlong param_1,longlong param_2)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  
  iVar2 = *(int *)(param_2 + 0x10);
  if ((iVar2 == 8) && (iVar1 = strcmp(*(char **)(param_2 + 8),"is_grass"), iVar1 == 0)) {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x80000;
    return;
  }
  lVar4 = 0;
  if (iVar2 == 4) {
    lVar5 = lVar4;
    do {
      lVar3 = lVar5 + 1;
      if (*(char *)(*(longlong *)(param_2 + 8) + lVar5) != (&DAT_180afd010)[lVar5])
      goto LAB_1803093a1;
      lVar5 = lVar3;
    } while (lVar3 != 5);
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x200000;
  }
  else {
LAB_1803093a1:
    if (iVar2 == 7) {
      lVar5 = lVar4;
      do {
        lVar3 = lVar5 + 1;
        if (*(char *)(*(longlong *)(param_2 + 8) + lVar5) != "no_lods"[lVar5]) goto LAB_1803093e0;
        lVar5 = lVar3;
      } while (lVar3 != 8);
      *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x100000;
    }
    else {
LAB_1803093e0:
      if ((iVar2 == 0x11) &&
         (iVar1 = strcmp(*(char **)(param_2 + 8),"align_with_ground"), iVar1 == 0)) {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x40000;
      }
      else if ((iVar2 == 0x15) &&
              (iVar1 = strcmp(*(char **)(param_2 + 8),"do_not_use_smooth_lod"), iVar1 == 0)) {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x800000;
      }
      else if ((iVar2 == 0x17) &&
              (iVar1 = strcmp(*(char **)(param_2 + 8),"use_scale_for_grid_size"), iVar1 == 0)) {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x80000000;
      }
      else if ((iVar2 == 0x10) &&
              (iVar1 = strcmp(*(char **)(param_2 + 8),"align_with_slope"), iVar1 == 0)) {
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x2000000;
      }
      else if (iVar2 == 4) {
        do {
          lVar5 = lVar4 + 1;
          if (*(char *)(*(longlong *)(param_2 + 8) + lVar4) != (&DAT_180afd0c4)[lVar4])
          goto LAB_1803094af;
          lVar4 = lVar5;
        } while (lVar5 != 5);
        *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x400000;
      }
      else {
LAB_1803094af:
        if ((iVar2 == 8) && (iVar1 = strcmp(*(char **)(param_2 + 8),"point_up"), iVar1 == 0)) {
          *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x20000;
        }
        else {
          if (iVar2 == 10) {
            iVar1 = strcmp(*(char **)(param_2 + 8),"no_shadows");
            if (iVar1 == 0) {
              *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x10000000;
              return;
            }
            iVar1 = strcmp(*(char **)(param_2 + 8),"fading_out");
            if (iVar1 == 0) {
              *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x20000000;
              return;
            }
          }
          if ((iVar2 == 0x10) &&
             (iVar1 = strcmp(*(char **)(param_2 + 8),"enable_mirroring"), iVar1 == 0)) {
            *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x40000000;
          }
          else {
            _Str1 = *(char **)(param_2 + 8);
            if ((iVar2 == 0x18) && (iVar2 = strcmp(_Str1,"generate_billboard_atlas"), iVar2 == 0)) {
              *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) | 0x8000000;
            }
            else {
              pcVar6 = "";
              if (_Str1 != (char *)0x0) {
                pcVar6 = _Str1;
              }
              log_message_default(DAT_180d91db0,"(Warning) Unknown flora kind flag found: %s\n",pcVar6);
            }
          }
        }
      }
    }
  }
  return;
}



/* flora_parse_variations @ 0x180309750 */

void flora_parse_variations(longlong param_1,undefined8 param_2,longlong param_3)

{
  char *pcVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  void *pvVar6;
  longlong *plVar7;
  char *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong *plVar11;
  longlong *plVar12;
  uint uVar13;
  char *pcVar14;
  char *pcVar15;
  ulonglong uVar16;
  uint uVar17;
  undefined8 *puVar19;
  char *pcVar18;
  
  pcVar14 = "flora_variations";
  do {
    pcVar15 = pcVar14;
    pcVar14 = pcVar15 + 1;
  } while (*pcVar14 != '\0');
  puVar19 = *(undefined8 **)(param_3 + 0x30);
  if (puVar19 != (undefined8 *)0x0) {
    pcVar14 = (char *)0x0;
    do {
      pcVar8 = (char *)*puVar19;
      if (pcVar8 == (char *)0x0) {
        pcVar8 = &DAT_180e57a6c;
        pcVar1 = pcVar14;
      }
      else {
        pcVar1 = (char *)puVar19[2];
      }
      if (pcVar1 == pcVar15 + -0x180afd0ff) {
        pcVar1 = pcVar1 + (longlong)pcVar8;
        if (pcVar1 <= pcVar8) {
LAB_1803097e0:
          pcVar15 = "flora_variation";
          do {
            pcVar8 = pcVar15;
            pcVar15 = pcVar8 + 1;
          } while (*pcVar15 != '\0');
          puVar10 = (undefined8 *)puVar19[6];
          do {
            if (puVar10 == (undefined8 *)0x0) {
              return;
            }
            pcVar15 = (char *)*puVar10;
            if (pcVar15 == (char *)0x0) {
              pcVar15 = &DAT_180e57a6c;
              pcVar1 = pcVar14;
            }
            else {
              pcVar1 = (char *)puVar10[2];
            }
            if (pcVar1 == pcVar8 + -0x180afd14f) {
              pcVar1 = pcVar1 + (longlong)pcVar15;
              pcVar18 = pcVar14;
              if (pcVar1 <= pcVar15) {
LAB_180309860:
                uVar17 = (int)pcVar18 + 1;
                pcVar15 = "flora_variation";
                do {
                  pcVar8 = pcVar15;
                  pcVar15 = pcVar8 + 1;
                } while (*pcVar15 != '\0');
                puVar10 = (undefined8 *)puVar10[0xb];
                if (puVar10 != (undefined8 *)0x0) {
                  do {
                    pcVar15 = (char *)*puVar10;
                    if (pcVar15 == (char *)0x0) {
                      pcVar15 = &DAT_180e57a6c;
                      pcVar1 = pcVar14;
                    }
                    else {
                      pcVar1 = (char *)puVar10[2];
                    }
                    if (pcVar1 == pcVar8 + -0x180afd14f) {
                      pcVar1 = pcVar1 + (longlong)pcVar15;
                      pcVar18 = (char *)(ulonglong)uVar17;
                      if (pcVar1 <= pcVar15) goto LAB_180309860;
                      lVar9 = (longlong)"flora_variation" - (longlong)pcVar15;
                      while (*pcVar15 == pcVar15[lVar9]) {
                        pcVar15 = pcVar15 + 1;
                        if (pcVar1 <= pcVar15) goto LAB_180309860;
                      }
                    }
                    puVar10 = (undefined8 *)puVar10[0xb];
                    if (puVar10 == (undefined8 *)0x0) break;
                  } while( true );
                }
                if ((int)uVar17 < 1) {
                  return;
                }
                lVar9 = *(longlong *)(param_1 + 8);
                pcVar15 = pcVar14;
                if (*(longlong *)(param_1 + 0x10) - lVar9 >> 3 != 0) {
                  do {
                    puVar10 = *(undefined8 **)(pcVar15 + lVar9);
                    if (puVar10 != (undefined8 *)0x0) {
                      plVar12 = (longlong *)puVar10[7];
                      puVar10[7] = 0;
                      if (plVar12 != (longlong *)0x0) {
                        (**(code **)(*plVar12 + 0x38))();
                      }
                      if ((longlong *)puVar10[7] != (longlong *)0x0) {
                        (**(code **)(*(longlong *)puVar10[7] + 0x38))();
                      }
                      if ((longlong *)puVar10[5] != (longlong *)0x0) {
                        (**(code **)(*(longlong *)puVar10[5] + 0x38))();
                      }
                      *puVar10 = rglVarString::vftable;
                      if (puVar10[1] != 0) {
                        FUN_18074b280();
                      }
                      puVar10[1] = 0;
                      *(undefined4 *)(puVar10 + 3) = 0;
                      *puVar10 = rglString_base::vftable;
                      FUN_18074b280(puVar10);
                    }
                    pcVar8 = pcVar15 + *(longlong *)(param_1 + 8);
                    pcVar8[0] = '\0';
                    pcVar8[1] = '\0';
                    pcVar8[2] = '\0';
                    pcVar8[3] = '\0';
                    pcVar8[4] = '\0';
                    pcVar8[5] = '\0';
                    pcVar8[6] = '\0';
                    pcVar8[7] = '\0';
                    uVar13 = (int)pcVar14 + 1;
                    pcVar14 = (char *)(ulonglong)uVar13;
                    lVar9 = *(longlong *)(param_1 + 8);
                    pcVar15 = pcVar15 + 8;
                  } while ((ulonglong)(longlong)(int)uVar13 <
                           (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar9 >> 3));
                }
                *(longlong *)(param_1 + 0x10) = lVar9;
                lVar9 = puVar19[6];
                if ((int)uVar17 < 1) {
                  return;
                }
                uVar16 = (ulonglong)uVar17;
                do {
                  uVar2 = crash_write_dump(DAT_180d9d9a8,0x40,8,3);
                  lVar3 = FUN_180308a60(uVar2);
                  prefab_parse(lVar3,param_2,lVar9);
                  plVar12 = *(longlong **)(param_1 + 0x10);
                  if (plVar12 < *(longlong **)(param_1 + 0x18)) {
                    *(longlong **)(param_1 + 0x10) = plVar12 + 1;
                    *plVar12 = lVar3;
                  }
                  else {
                    plVar11 = *(longlong **)(param_1 + 8);
                    lVar4 = (longlong)plVar12 - (longlong)plVar11 >> 3;
                    if (lVar4 == 0) {
                      lVar4 = 1;
LAB_180309a42:
                      plVar5 = (longlong *)
                               crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(param_1 + 0x20)
                                            );
                      plVar12 = *(longlong **)(param_1 + 0x10);
                      plVar11 = *(longlong **)(param_1 + 8);
                    }
                    else {
                      lVar4 = lVar4 * 2;
                      if (lVar4 != 0) goto LAB_180309a42;
                      plVar5 = (longlong *)0x0;
                    }
                    plVar7 = plVar5;
                    if (plVar11 != plVar12) {
                      pvVar6 = memmove(plVar5,plVar11,(longlong)plVar12 - (longlong)plVar11);
                      plVar7 = (longlong *)
                               ((longlong)pvVar6 + ((longlong)plVar12 - (longlong)plVar11 >> 3) * 8)
                      ;
                    }
                    *plVar7 = lVar3;
                    if (*(longlong *)(param_1 + 8) != 0) {
                      FUN_18074b280();
                    }
                    *(longlong **)(param_1 + 8) = plVar5;
                    *(longlong **)(param_1 + 0x10) = plVar7 + 1;
                    *(longlong **)(param_1 + 0x18) = plVar5 + lVar4;
                  }
                  if (*(char *)(lVar3 + 0x30) != '\0') {
                    plVar12 = *(longlong **)(param_1 + 0x30);
                    if (plVar12 < *(longlong **)(param_1 + 0x38)) {
                      *(longlong **)(param_1 + 0x30) = plVar12 + 1;
                      *plVar12 = lVar3;
                    }
                    else {
                      plVar11 = *(longlong **)(param_1 + 0x28);
                      lVar4 = (longlong)plVar12 - (longlong)plVar11 >> 3;
                      if (lVar4 == 0) {
                        lVar4 = 1;
LAB_180309af5:
                        plVar5 = (longlong *)
                                 crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,
                                               *(undefined1 *)(param_1 + 0x40));
                        plVar12 = *(longlong **)(param_1 + 0x30);
                        plVar11 = *(longlong **)(param_1 + 0x28);
                      }
                      else {
                        lVar4 = lVar4 * 2;
                        if (lVar4 != 0) goto LAB_180309af5;
                        plVar5 = (longlong *)0x0;
                      }
                      plVar7 = plVar5;
                      if (plVar11 != plVar12) {
                        pvVar6 = memmove(plVar5,plVar11,(longlong)plVar12 - (longlong)plVar11);
                        plVar7 = (longlong *)
                                 ((longlong)pvVar6 +
                                 ((longlong)plVar12 - (longlong)plVar11 >> 3) * 8);
                      }
                      *plVar7 = lVar3;
                      if (*(longlong *)(param_1 + 0x28) != 0) {
                        FUN_18074b280();
                      }
                      *(longlong **)(param_1 + 0x28) = plVar5;
                      *(longlong **)(param_1 + 0x30) = plVar7 + 1;
                      *(longlong **)(param_1 + 0x38) = plVar5 + lVar4;
                    }
                  }
                  lVar9 = *(longlong *)(lVar9 + 0x58);
                  uVar16 = uVar16 - 1;
                  if (uVar16 == 0) {
                    return;
                  }
                } while( true );
              }
              lVar9 = (longlong)"flora_variation" - (longlong)pcVar15;
              while (*pcVar15 == pcVar15[lVar9]) {
                pcVar15 = pcVar15 + 1;
                if (pcVar1 <= pcVar15) goto LAB_180309860;
              }
            }
            puVar10 = (undefined8 *)puVar10[0xb];
          } while( true );
        }
        lVar9 = (longlong)"flora_variations" - (longlong)pcVar8;
        while (*pcVar8 == pcVar8[lVar9]) {
          pcVar8 = pcVar8 + 1;
          if (pcVar1 <= pcVar8) goto LAB_1803097e0;
        }
      }
      puVar19 = (undefined8 *)puVar19[0xb];
    } while (puVar19 != (undefined8 *)0x0);
  }
  return;
}



/* FUN_180345110 @ 0x180345110 */

void FUN_180345110(longlong param_1,char param_2,char param_3,char param_4,char param_5)

{
  byte bVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  bVar1 = *(byte *)(param_1 + 0x311);
  iVar4 = 0;
  lVar3 = *(longlong *)(param_1 + 0xf0);
  if (*(longlong *)(param_1 + 0xf8) - lVar3 >> 3 != 0) {
    lVar5 = 0;
    do {
      plVar2 = *(longlong **)(lVar5 + lVar3);
      if ((((bVar1 & 1) == 0) || (plVar2 != (longlong *)0x0)) &&
         ((**(code **)(*plVar2 + 0x1f0))(plVar2,0), *(longlong *)(param_1 + 0x20) != 0)) {
        FUN_1802937a0(plVar2);
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 8;
      lVar3 = *(longlong *)(param_1 + 0xf0);
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar3 >> 3));
  }
  vector_clear_pointers(param_1 + 0xf0);
  vector_clear_pointers(param_1 + 0x1f8);
  if ((param_5 == '\0') &&
     (puVar6 = *(undefined8 **)(param_1 + 0x1d8), puVar6 != *(undefined8 **)(param_1 + 0x1e0))) {
    do {
      FUN_180345110(*puVar6,param_2,param_3,param_4,0);
      puVar6 = puVar6 + 1;
    } while (puVar6 != *(undefined8 **)(param_1 + 0x1e0));
  }
  if (param_4 != '\0') {
    FUN_180343430(param_1);
  }
  if ((*(longlong *)(param_1 + 0x298) != 0) && (FUN_18035b300(), param_2 != '\0')) {
    FUN_180360450(*(undefined8 *)(param_1 + 0x298),0);
    lVar3 = *(longlong *)(param_1 + 0x298);
    if ((*(longlong *)(lVar3 + 0xd0) != 0) &&
       (*(longlong *)(*(longlong *)(lVar3 + 0xd0) + 0x1000) != 0)) {
      FUN_18035b500();
      lVar3 = *(longlong *)(param_1 + 0x298);
    }
    FUN_18035cff0(lVar3,0);
    plVar2 = *(longlong **)(param_1 + 0x298);
    *(undefined8 *)(param_1 + 0x298) = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
  }
  if (param_3 != '\0') {
    FUN_18034d7a0(param_1);
  }
  return;
}



/* road_decal_serialize @ 0x180355390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void road_decal_serialize(longlong *param_1,longlong param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  char *pcVar3;
  longlong lVar4;
  undefined1 *puVar5;
  char *_Src;
  undefined8 *puVar6;
  char *pcVar7;
  char *pcVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint local_res8 [2];
  longlong *local_res18 [2];
  undefined **local_148;
  longlong local_140;
  int local_138;
  undefined8 local_130;
  undefined **local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  undefined4 uStack_cc;
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 uStack_68;
  float local_60;
  float fStack_5c;
  float fStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_40 = 0xfffffffffffffffe;
  _Src = (char *)0x0;
  local_128 = rglVarString::vftable;
  local_110 = 0;
  local_120 = 0;
  local_118 = 0;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = 0;
  local_138 = 0;
  pcVar7 = "material";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar7 = (char *)*puVar6;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar6[2];
    }
    if (pcVar3 == pcVar8 + -0x180ae747f) {
      pcVar3 = pcVar7 + (longlong)pcVar3;
      if (pcVar3 <= pcVar7) {
LAB_180355484:
        puVar5 = &DAT_180e57a6c;
        if ((undefined1 *)puVar6[1] != (undefined1 *)0x0) {
          puVar5 = (undefined1 *)puVar6[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_148,puVar5);
        break;
      }
      lVar4 = (longlong)"material" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar4]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar3 <= pcVar7) goto LAB_180355484;
      }
    }
  }
  if (0 < local_138) {
    pcVar1 = *(code **)(*param_1 + 0x128);
    uVar2 = resource_find_material_warn(DAT_180d91db8,local_res18,&local_148,1);
    (*pcVar1)(param_1,uVar2);
    if (local_res18[0] != (longlong *)0x0) {
      (**(code **)(*local_res18[0] + 0x38))();
    }
  }
  local_res8[0] = 0;
  pcVar7 = "factor";
  do {
    pcVar8 = pcVar7;
    pcVar7 = pcVar8 + 1;
  } while (*pcVar7 != '\0');
  for (puVar6 = *(undefined8 **)(param_2 + 0x40); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)puVar6[6]) {
    pcVar7 = (char *)*puVar6;
    if (pcVar7 == (char *)0x0) {
      pcVar7 = &DAT_180e57a6c;
      pcVar3 = _Src;
    }
    else {
      pcVar3 = (char *)puVar6[2];
    }
    if (pcVar3 == pcVar8 + -0x180afac93) {
      pcVar3 = pcVar3 + (longlong)pcVar7;
      if (pcVar3 <= pcVar7) {
LAB_180355557:
        pcVar7 = &DAT_180e57a6c;
        if ((char *)puVar6[1] != (char *)0x0) {
          pcVar7 = (char *)puVar6[1];
        }
        sscanf(pcVar7,"%u",local_res8);
        fVar11 = (float)(local_res8[0] >> 0x18) * DAT_180b268dc;
        fVar9 = (float)(local_res8[0] >> 8 & 0xff) * DAT_180b268dc;
        fVar10 = (float)(local_res8[0] & 0xff) * DAT_180b268dc;
        *(float *)((longlong)param_1 + 0x284) =
             (float)(local_res8[0] >> 0x10 & 0xff) * DAT_180b268dc;
        *(float *)(param_1 + 0x51) = fVar9;
        *(float *)((longlong)param_1 + 0x28c) = fVar10;
        *(float *)(param_1 + 0x52) = fVar11;
        break;
      }
      lVar4 = (longlong)"factor" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar4]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar3 <= pcVar7) goto LAB_180355557;
      }
    }
  }
  lVar4 = xml_parse_vec4_string(param_2,"argument",&local_90);
  if (lVar4 != 0) {
    (**(code **)(*param_1 + 0x1a0))(param_1,&local_90);
  }
  lVar4 = xml_parse_vec4_string(param_2,"argument2",&local_90);
  if (lVar4 != 0) {
    *(undefined4 *)(param_1 + 0xc) = local_90;
    *(undefined4 *)((longlong)param_1 + 100) = uStack_8c;
    *(undefined4 *)(param_1 + 0xd) = uStack_88;
    *(undefined4 *)((longlong)param_1 + 0x6c) = uStack_84;
  }
  lVar4 = xml_parse_vec2_string(param_2,"boundary_p0",param_1 + 0x11);
  if (lVar4 != 0) {
    xml_parse_vec2_string(param_2,"boundary_p1",param_1 + 0x12);
    xml_parse_vec2_string(param_2,"boundary_p2",param_1 + 0x13);
    xml_parse_vec2_string(param_2,"boundary_p3",param_1 + 0x14);
    xml_parse_vec3_string(param_2,"path_node0",param_1 + 0x15);
    xml_parse_vec3_string(param_2,"path_node1",param_1 + 0x17);
    xml_parse_vec3_string(param_2,"path_node2",param_1 + 0x19);
    pcVar7 = "width";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180aed17b) {
        pcVar3 = pcVar7 + (longlong)pcVar3;
        if (pcVar3 <= pcVar7) {
LAB_180355740:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"width" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_180355740;
        }
      }
    }
    if ((param_1 + 0x1b != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",param_1 + 0x1b);
    }
    pcVar7 = "height";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180aed183) {
        pcVar3 = pcVar3 + (longlong)pcVar7;
        if (pcVar3 <= pcVar7) {
LAB_1803557d0:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"height" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_1803557d0;
        }
      }
    }
    if (((longlong)param_1 + 0xdc != 0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",(longlong)param_1 + 0xdc);
    }
    pcVar7 = "road_start_offset";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180afe53f) {
        pcVar3 = pcVar3 + (longlong)pcVar7;
        if (pcVar3 <= pcVar7) {
LAB_180355860:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"road_start_offset" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_180355860;
        }
      }
    }
    if (((longlong)param_1 + 0xe4 != 0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",(longlong)param_1 + 0xe4);
    }
    pcVar7 = "road_start_phase";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180afe51f) {
        pcVar3 = pcVar3 + (longlong)pcVar7;
        if (pcVar3 <= pcVar7) {
LAB_1803558f0:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"road_start_phase" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_1803558f0;
        }
      }
    }
    if ((param_1 + 0x1c != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",param_1 + 0x1c);
    }
    pcVar7 = "mip_m";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180afe50b) {
        pcVar3 = pcVar3 + (longlong)pcVar7;
        if (pcVar3 <= pcVar7) {
LAB_180355980:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)&DAT_180afe50c - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_180355980;
        }
      }
    }
    if ((param_1 + 0x26 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",param_1 + 0x26);
    }
    pcVar7 = "start_fadeout";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); pcVar7 = _Src, puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180afe59f) {
        pcVar3 = pcVar7 + (longlong)pcVar3;
        if (pcVar3 <= pcVar7) {
LAB_180355a10:
          pcVar7 = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            pcVar7 = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"start_fadeout" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_180355a10;
        }
      }
    }
    if ((param_1 + 0x25 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
      sscanf(pcVar7,"%f",param_1 + 0x25);
    }
    pcVar7 = "end_fadeout";
    do {
      pcVar8 = pcVar7;
      pcVar7 = pcVar8 + 1;
    } while (*pcVar7 != '\0');
    for (puVar6 = *(undefined8 **)(param_2 + 0x40); puVar6 != (undefined8 *)0x0;
        puVar6 = (undefined8 *)puVar6[6]) {
      pcVar7 = (char *)*puVar6;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar3 = _Src;
      }
      else {
        pcVar3 = (char *)puVar6[2];
      }
      if (pcVar3 == pcVar8 + -0x180afe58f) {
        pcVar3 = pcVar3 + (longlong)pcVar7;
        if (pcVar3 <= pcVar7) {
LAB_180355aa0:
          _Src = &DAT_180e57a6c;
          if ((char *)puVar6[1] != (char *)0x0) {
            _Src = (char *)puVar6[1];
          }
          break;
        }
        lVar4 = (longlong)"end_fadeout" - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar4]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar3 <= pcVar7) goto LAB_180355aa0;
        }
      }
    }
    if (((longlong)param_1 + 300 != 0) && (_Src != (char *)0x0)) {
      sscanf(_Src,"%f",(longlong)param_1 + 300);
    }
    xml_parse_matrix4_string(param_2,"path_cumulative_distances",param_1 + 0x1d);
  }
  local_80 = (undefined4)param_1[0x36];
  uStack_7c = *(undefined4 *)((longlong)param_1 + 0x1b4);
  uStack_78 = (undefined4)param_1[0x37];
  uStack_74 = *(undefined4 *)((longlong)param_1 + 0x1bc);
  FUN_1801f11d0(param_1 + 0x30,&local_108);
  matrix3_extract_scale(param_1 + 0x30,&local_f8);
  xml_parse_vec3_string(param_2,"position",&local_80);
  xml_parse_vec3_string(param_2,"rotation",&local_108);
  xml_parse_vec3_string(param_2,"scale",&local_f8);
  local_b8 = CONCAT44(uStack_7c,local_80);
  uStack_b0 = CONCAT44(uStack_74,uStack_78);
  local_70 = _DAT_180ae3850;
  uStack_68 = _UNK_180ae3858;
  local_60 = _DAT_180ae3860;
  fStack_5c = _UNK_180ae3864;
  fStack_58 = _UNK_180ae3868;
  uStack_54 = _UNK_180ae386c;
  local_50 = _DAT_180ae3870;
  uStack_48 = _UNK_180ae3878;
  matrix_rotate_axis_3(&local_70,local_100);
  matrix_rotate_axis_1(&local_70,local_108);
  matrix_rotate_axis_2(&local_70,local_104);
  uStack_dc = uStack_68._4_4_;
  uStack_cc = uStack_54;
  uStack_bc = uStack_48._4_4_;
  local_e8 = (float)local_70 * local_f8;
  fStack_e4 = local_70._4_4_ * local_f8;
  fStack_e0 = (float)uStack_68 * local_f8;
  local_d8 = local_60 * local_f4;
  fStack_d4 = fStack_5c * local_f4;
  fStack_d0 = fStack_58 * local_f4;
  local_c8 = (float)local_50 * local_f0;
  fStack_c4 = local_50._4_4_ * local_f0;
  fStack_c0 = (float)uStack_48 * local_f0;
  (**(code **)(*param_1 + 0x158))(param_1,&local_e8);
  local_148 = rglVarString::vftable;
  if (local_140 != 0) {
    FUN_18074b280();
  }
  return;
}



/* road_decal_deserialize @ 0x180355cb0 */

void road_decal_deserialize(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  int param_5)

{
  char cVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined **ppuVar7;
  longlong *plVar8;
  longlong *plVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar14;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 local_48 [16];
  undefined1 local_38 [32];
  
  puVar3 = PTR_s_decal_component_180a74d48;
  puVar5 = (undefined8 *)xml_out_of_memory(param_2 + 0x60,0x60);
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[4] = 0;
  *(undefined4 *)(puVar5 + 5) = 1;
  puVar5[6] = 0;
  puVar5[8] = 0;
  if (puVar3 != (undefined *)0x0) {
    cVar1 = *puVar3;
    pcVar6 = puVar3;
    while (cVar1 != '\0') {
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
    }
    *puVar5 = puVar3;
    puVar5[2] = (longlong)pcVar6 - (longlong)puVar3;
  }
  if (*(char *)((longlong)param_1 + 0x161) == '\0') {
    plVar9 = param_1 + 0x30;
    if ((undefined **)*param_1 == rglDecal::vftable) {
      ppuVar7 = rglDecal::vftable;
      plVar8 = plVar9;
    }
    else {
      plVar8 = (longlong *)(*(code *)((undefined **)*param_1)[0x2d])(param_1);
      ppuVar7 = (undefined **)*param_1;
    }
    local_58 = (undefined4)plVar8[6];
    uStack_54 = *(undefined4 *)((longlong)plVar8 + 0x34);
    uStack_50 = (undefined4)plVar8[7];
    uStack_4c = *(undefined4 *)((longlong)plVar8 + 0x3c);
    plVar8 = plVar9;
    if (ppuVar7 != rglDecal::vftable) {
      plVar8 = (longlong *)(*(code *)ppuVar7[0x2d])(param_1);
    }
    FUN_1801f11d0(plVar8,local_48);
    if ((undefined **)*param_1 != rglDecal::vftable) {
      plVar9 = (longlong *)(*(code *)((undefined **)*param_1)[0x2d])(param_1);
    }
    matrix3_extract_scale(plVar9,local_38);
    xml_parse_vec3(param_2,puVar5,"position",&local_58);
    xml_parse_vec3(param_2,puVar5,"rotation",local_48);
    xml_parse_vec3(param_2,puVar5,"scale",local_38);
  }
  if (param_1[0x2b] != 0) {
    puVar2 = *(undefined1 **)(param_1[0x2b] + 0x18);
    puVar14 = &DAT_180a6d643;
    if (puVar2 != (undefined1 *)0x0) {
      puVar14 = puVar2;
    }
    FUN_18072ca40(param_2,puVar5,"material",puVar14);
  }
  if (((*(float *)(param_1 + 10) != 0.0) || (*(float *)((longlong)param_1 + 0x54) != 0.0)) ||
     (*(float *)(param_1 + 0xb) != 0.0)) {
    xml_parse_vec4(param_2,puVar5,"argument");
  }
  if (((*(float *)(param_1 + 0xc) != 0.0) || (*(float *)((longlong)param_1 + 100) != 0.0)) ||
     (*(float *)(param_1 + 0xd) != 0.0)) {
    xml_parse_vec4(param_2,puVar5,"argument2");
  }
  if (((DAT_180b26e1c != *(float *)((longlong)param_1 + 0x284)) ||
      (DAT_180b26e1c != *(float *)(param_1 + 0x51))) ||
     (DAT_180b26e1c != *(float *)((longlong)param_1 + 0x28c))) {
    uVar4 = (uint)(longlong)(*(float *)(param_1 + 0x52) * DAT_180b27418);
    uVar13 = 0xff;
    if (uVar4 < 0xff) {
      uVar13 = uVar4;
    }
    uVar10 = (uint)(longlong)(*(float *)((longlong)param_1 + 0x284) * DAT_180b27418);
    uVar4 = 0xff;
    if (uVar10 < 0xff) {
      uVar4 = uVar10;
    }
    uVar11 = (uint)(longlong)(*(float *)(param_1 + 0x51) * DAT_180b27418);
    uVar10 = 0xff;
    if (uVar11 < 0xff) {
      uVar10 = uVar11;
    }
    uVar12 = (uint)(longlong)(*(float *)((longlong)param_1 + 0x28c) * DAT_180b27418);
    uVar11 = 0xff;
    if (uVar12 < 0xff) {
      uVar11 = uVar12;
    }
    FUN_18072b560(param_2,puVar5,"factor",((uVar13 << 8 | uVar4) << 8 | uVar10) << 8 | uVar11);
  }
  if (((*(float *)(param_1 + 0x15) != 0.0) || (*(float *)((longlong)param_1 + 0xac) != 0.0)) ||
     (*(float *)(param_1 + 0x16) != 0.0)) {
    xml_parse_vec2(param_2,puVar5,"boundary_p0",param_1 + 0x11);
    xml_parse_vec2(param_2,puVar5,"boundary_p1",param_1 + 0x12);
    xml_parse_vec2(param_2,puVar5,"boundary_p2",param_1 + 0x13);
    xml_parse_vec2(param_2,puVar5,"boundary_p3",param_1 + 0x14);
    xml_parse_vec3(param_2,puVar5,"path_node0",param_1 + 0x15);
    xml_parse_vec3(param_2,puVar5,"path_node1",param_1 + 0x17);
    xml_parse_vec3(param_2,puVar5,"path_node2",param_1 + 0x19);
    FUN_18072b8b0(param_2,puVar5,"width",(int)param_1[0x1b]);
    FUN_18072b8b0(param_2,puVar5,"height",*(undefined4 *)((longlong)param_1 + 0xdc));
    FUN_18072b8b0(param_2,puVar5,"road_start_phase",(int)param_1[0x1c]);
    FUN_18072b8b0(param_2,puVar5,"road_start_offset",*(undefined4 *)((longlong)param_1 + 0xe4));
    FUN_18072b8b0(param_2,puVar5,"start_fadeout",(int)param_1[0x25]);
    FUN_18072b8b0(param_2,puVar5,"end_fadeout",*(undefined4 *)((longlong)param_1 + 300));
    FUN_18072b8b0(param_2,puVar5,&DAT_180afe50c,(int)param_1[0x26]);
    FUN_18072b8b0(param_2,puVar5,"start_fadeout",(int)param_1[0x25]);
    FUN_18072b8b0(param_2,puVar5,"end_fadeout",*(undefined4 *)((longlong)param_1 + 300));
    xml_parse_matrix4x4(param_2,puVar5,"path_cumulative_distances",param_1 + 0x1d);
  }
  if ((puVar5[6] != 0) || (puVar5[8] != 0)) {
    if (param_5 != 0) {
      FUN_18072cba0(param_2,puVar5,&DAT_180afaf70);
    }
    if (*(longlong *)(param_3 + 0x30) == 0) {
      puVar5[10] = 0;
      *(undefined8 **)(param_3 + 0x30) = puVar5;
    }
    else {
      puVar5[10] = *(undefined8 *)(param_3 + 0x38);
      *(undefined8 **)(*(longlong *)(param_3 + 0x38) + 0x58) = puVar5;
    }
    *(undefined8 **)(param_3 + 0x38) = puVar5;
    puVar5[4] = param_3;
    puVar5[0xb] = 0;
  }
  return;
}



/* FUN_1803bb240 @ 0x1803bb240 */

void FUN_1803bb240(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  uVar5 = 0;
  lVar2 = *(longlong *)(param_1 + 8);
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  else {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar5 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x10);
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}



/* road_river_editor_ui @ 0x1803d8a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void road_river_editor_ui(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 auStack_708 [32];
  longlong *local_6e8;
  undefined8 local_6e0;
  undefined **local_6d8;
  char *local_6d0;
  undefined4 local_6c8;
  char local_6c0 [72];
  undefined **local_678;
  char *local_670;
  undefined4 local_668;
  char local_660 [72];
  undefined **local_618;
  char *local_610;
  undefined4 local_608;
  char local_600 [72];
  undefined **local_5b8;
  char *local_5b0;
  undefined4 local_5a8;
  char local_5a0 [72];
  undefined **local_558;
  char *local_550;
  undefined4 local_548;
  char local_540 [72];
  undefined **local_4f8;
  char *local_4f0;
  undefined4 local_4e8;
  char local_4e0 [72];
  undefined **local_498;
  char *local_490;
  undefined4 local_488;
  char local_480 [72];
  undefined **local_438;
  char *local_430;
  undefined4 local_428;
  char local_420 [72];
  undefined **local_3d8;
  char *local_3d0;
  undefined4 local_3c8;
  char local_3c0 [72];
  undefined **local_378;
  char *local_370;
  undefined4 local_368;
  char local_360 [72];
  undefined **local_318;
  char *local_310;
  undefined4 local_308;
  char local_300 [72];
  undefined **local_2b8;
  char *local_2b0;
  undefined4 local_2a8;
  char local_2a0 [72];
  undefined **local_258;
  char *local_250;
  undefined4 local_248;
  char local_240 [72];
  undefined **local_1f8;
  char *local_1f0;
  undefined4 local_1e8;
  char local_1e0 [72];
  undefined **local_198;
  char *local_190;
  undefined4 local_188;
  char local_180 [72];
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  char local_120 [72];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [72];
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_6e0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_708;
  scene_create_road_entity();
  puVar1 = (undefined8 *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,&local_6e8,
                         param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x110) = *puVar1;
  if (local_6e8 != (longlong *)0x0) {
    (**(code **)(*local_6e8 + 0x38))();
  }
  FUN_1803dad20(param_1);
  if (*(char *)(param_1 + 0xd3) == '\0') {
    if (*(char *)(param_1 + 0xd1) == '\0') {
      local_78 = rglConstString<64>::vftable;
      local_70 = local_60;
      local_60[0] = '\0';
      local_68 = 0x13;
      strcpy_s(local_60,0x40,"River Water Density");
      local_78 = rglString_base::vftable;
      local_d8 = rglConstString<64>::vftable;
      local_d0 = local_c0;
      local_c0[0] = '\0';
      local_c8 = 0x17;
      strcpy_s(local_c0,0x40,"River Water Foam Amount");
      local_d8 = rglString_base::vftable;
      local_138 = rglConstString<64>::vftable;
      local_130 = local_120;
      local_120[0] = '\0';
      local_128 = 0x23;
      strcpy_s(local_120,0x40,"Road Tesselation Distance Threshold");
      local_138 = rglString_base::vftable;
      local_198 = rglConstString<64>::vftable;
      local_190 = local_180;
      local_180[0] = '\0';
      local_188 = 0x12;
      strcpy_s(local_180,0x40,"Road Material Name");
      local_198 = rglString_base::vftable;
      local_1f8 = rglConstString<64>::vftable;
      local_1f0 = local_1e0;
      local_1e0[0] = '\0';
      local_1e8 = 0x13;
      strcpy_s(local_1e0,0x40,"Road Max Turn Angle");
      local_1f8 = rglString_base::vftable;
      local_258 = rglConstString<64>::vftable;
      local_250 = local_240;
      local_240[0] = '\0';
      local_248 = 0x11;
      strcpy_s(local_240,0x40,"Road Texture Tile");
      local_258 = rglString_base::vftable;
      local_2b8 = rglConstString<64>::vftable;
      local_2b0 = local_2a0;
      local_2a0[0] = '\0';
      local_2a8 = 9;
      strcpy_s(local_2a0,0x40,"River Mod");
      local_2b8 = rglString_base::vftable;
      local_318 = rglConstString<64>::vftable;
      local_310 = local_300;
      local_300[0] = '\0';
      local_308 = 0x23;
      strcpy_s(local_300,0x40,"Road Tesselation Distance Threshold");
      local_318 = rglString_base::vftable;
      local_378 = rglConstString<64>::vftable;
      local_370 = local_360;
      local_360[0] = '\0';
      local_368 = 0x22;
      strcpy_s(local_360,0x40,"Road Elevation Offset From Terrain");
      local_378 = rglString_base::vftable;
      local_3d8 = rglConstString<64>::vftable;
      local_3d0 = local_3c0;
      local_3c0[0] = '\0';
      local_3c8 = 0x15;
      strcpy_s(local_3c0,0x40,"Align Terrain to Road");
      local_3d8 = rglString_base::vftable;
      local_438 = rglConstString<64>::vftable;
      local_430 = local_420;
      local_420[0] = '\0';
      local_428 = 0x15;
      strcpy_s(local_420,0x40,"Align Road to Terrain");
      local_438 = rglString_base::vftable;
      local_498 = rglConstString<64>::vftable;
      local_490 = local_480;
      local_480[0] = '\0';
      local_488 = 0x15;
      strcpy_s(local_480,0x40,"Road Mesh Variation 1");
      local_498 = rglString_base::vftable;
      local_4f8 = rglConstString<64>::vftable;
      local_4f0 = local_4e0;
      local_4e0[0] = '\0';
      local_4e8 = 0x15;
      strcpy_s(local_4e0,0x40,"Road Mesh Variation 2");
      local_4f8 = rglString_base::vftable;
      local_558 = rglConstString<64>::vftable;
      local_550 = local_540;
      local_540[0] = '\0';
      local_548 = 0x15;
      strcpy_s(local_540,0x40,"Road Mesh Variation 3");
      local_558 = rglString_base::vftable;
      local_5b8 = rglConstString<64>::vftable;
      local_5b0 = local_5a0;
      local_5a0[0] = '\0';
      local_5a8 = 0x15;
      strcpy_s(local_5a0,0x40,"Mesh 1 Local Rotation");
      local_5b8 = rglString_base::vftable;
      local_618 = rglConstString<64>::vftable;
      local_610 = local_600;
      local_600[0] = '\0';
      local_608 = 0x15;
      strcpy_s(local_600,0x40,"Mesh 2 Local Rotation");
      local_618 = rglString_base::vftable;
      local_678 = rglConstString<64>::vftable;
      local_670 = local_660;
      local_660[0] = '\0';
      local_668 = 0x15;
      strcpy_s(local_660,0x40,"Mesh 3 Local Rotation");
      local_678 = rglString_base::vftable;
      local_6d8 = rglConstString<64>::vftable;
      local_6d0 = local_6c0;
      local_6c0[0] = '\0';
      local_6c8 = 0x1a;
      strcpy_s(local_6c0,0x40,"Mesh Random Variation Seed");
    }
    else {
      local_d8 = rglConstString<64>::vftable;
      local_d0 = local_c0;
      local_c0[0] = '\0';
      local_c8 = 9;
      strcpy_s(local_c0,0x40,"River Mod");
      local_d8 = rglString_base::vftable;
      local_138 = rglConstString<64>::vftable;
      local_130 = local_120;
      local_120[0] = '\0';
      local_128 = 0x13;
      strcpy_s(local_120,0x40,"River Water Density");
      local_138 = rglString_base::vftable;
      local_198 = rglConstString<64>::vftable;
      local_190 = local_180;
      local_180[0] = '\0';
      local_188 = 0x17;
      strcpy_s(local_180,0x40,"River Water Foam Amount");
      local_198 = rglString_base::vftable;
      local_1f8 = rglConstString<64>::vftable;
      local_1f0 = local_1e0;
      local_1e0[0] = '\0';
      local_1e8 = 0x23;
      strcpy_s(local_1e0,0x40,"Road Tesselation Distance Threshold");
      local_1f8 = rglString_base::vftable;
      local_258 = rglConstString<64>::vftable;
      local_250 = local_240;
      local_240[0] = '\0';
      local_248 = 0x12;
      strcpy_s(local_240,0x40,"Road Material Name");
      local_258 = rglString_base::vftable;
      local_2b8 = rglConstString<64>::vftable;
      local_2b0 = local_2a0;
      local_2a0[0] = '\0';
      local_2a8 = 0x13;
      strcpy_s(local_2a0,0x40,"Road Max Turn Angle");
      local_2b8 = rglString_base::vftable;
      local_318 = rglConstString<64>::vftable;
      local_310 = local_300;
      local_300[0] = '\0';
      local_308 = 0x11;
      strcpy_s(local_300,0x40,"Road Texture Tile");
      local_318 = rglString_base::vftable;
      local_378 = rglConstString<64>::vftable;
      local_370 = local_360;
      local_360[0] = '\0';
      local_368 = 0x23;
      strcpy_s(local_360,0x40,"Road Tesselation Distance Threshold");
      local_378 = rglString_base::vftable;
      local_3d8 = rglConstString<64>::vftable;
      local_3d0 = local_3c0;
      local_3c0[0] = '\0';
      local_3c8 = 0x22;
      strcpy_s(local_3c0,0x40,"Road Elevation Offset From Terrain");
      local_3d8 = rglString_base::vftable;
      local_438 = rglConstString<64>::vftable;
      local_430 = local_420;
      local_420[0] = '\0';
      local_428 = 0x15;
      strcpy_s(local_420,0x40,"Align Terrain to Road");
      local_438 = rglString_base::vftable;
      local_498 = rglConstString<64>::vftable;
      local_490 = local_480;
      local_480[0] = '\0';
      local_488 = 0x15;
      strcpy_s(local_480,0x40,"Align Road to Terrain");
      local_498 = rglString_base::vftable;
      local_4f8 = rglConstString<64>::vftable;
      local_4f0 = local_4e0;
      local_4e0[0] = '\0';
      local_4e8 = 0x15;
      strcpy_s(local_4e0,0x40,"Road Mesh Variation 1");
      local_4f8 = rglString_base::vftable;
      local_558 = rglConstString<64>::vftable;
      local_550 = local_540;
      local_540[0] = '\0';
      local_548 = 0x15;
      strcpy_s(local_540,0x40,"Road Mesh Variation 2");
      local_558 = rglString_base::vftable;
      local_5b8 = rglConstString<64>::vftable;
      local_5b0 = local_5a0;
      local_5a0[0] = '\0';
      local_5a8 = 0x15;
      strcpy_s(local_5a0,0x40,"Road Mesh Variation 3");
      local_5b8 = rglString_base::vftable;
      local_618 = rglConstString<64>::vftable;
      local_610 = local_600;
      local_600[0] = '\0';
      local_608 = 0x15;
      strcpy_s(local_600,0x40,"Mesh 1 Local Rotation");
      local_618 = rglString_base::vftable;
      local_678 = rglConstString<64>::vftable;
      local_670 = local_660;
      local_660[0] = '\0';
      local_668 = 0x15;
      strcpy_s(local_660,0x40,"Mesh 2 Local Rotation");
      local_678 = rglString_base::vftable;
      local_6d8 = rglConstString<64>::vftable;
      local_6d0 = local_6c0;
      local_6c0[0] = '\0';
      local_6c8 = 0x15;
      strcpy_s(local_6c0,0x40,"Mesh 3 Local Rotation");
      local_6d8 = rglString_base::vftable;
      local_78 = rglConstString<64>::vftable;
      local_70 = local_60;
      local_60[0] = '\0';
      local_68 = 0x1a;
      strcpy_s(local_60,0x40,"Mesh Random Variation Seed");
    }
  }
  else {
    local_6d8 = rglConstString<64>::vftable;
    local_6d0 = local_6c0;
    local_6c0[0] = '\0';
    local_6c8 = 0x12;
    strcpy_s(local_6c0,0x40,"Road Material Name");
    local_6d8 = rglString_base::vftable;
    local_678 = rglConstString<64>::vftable;
    local_670 = local_660;
    local_660[0] = '\0';
    local_668 = 0x13;
    strcpy_s(local_660,0x40,"Road Max Turn Angle");
    local_678 = rglString_base::vftable;
    local_618 = rglConstString<64>::vftable;
    local_610 = local_600;
    local_600[0] = '\0';
    local_608 = 0x11;
    strcpy_s(local_600,0x40,"Road Texture Tile");
    local_618 = rglString_base::vftable;
    local_5b8 = rglConstString<64>::vftable;
    local_5b0 = local_5a0;
    local_5a0[0] = '\0';
    local_5a8 = 9;
    strcpy_s(local_5a0,0x40,"River Mod");
    local_5b8 = rglString_base::vftable;
    local_558 = rglConstString<64>::vftable;
    local_550 = local_540;
    local_540[0] = '\0';
    local_548 = 0x13;
    strcpy_s(local_540,0x40,"River Water Density");
    local_558 = rglString_base::vftable;
    local_4f8 = rglConstString<64>::vftable;
    local_4f0 = local_4e0;
    local_4e0[0] = '\0';
    local_4e8 = 0x17;
    strcpy_s(local_4e0,0x40,"River Water Foam Amount");
    local_4f8 = rglString_base::vftable;
    local_498 = rglConstString<64>::vftable;
    local_490 = local_480;
    local_480[0] = '\0';
    local_488 = 0x23;
    strcpy_s(local_480,0x40,"Road Tesselation Distance Threshold");
    local_498 = rglString_base::vftable;
    local_438 = rglConstString<64>::vftable;
    local_430 = local_420;
    local_420[0] = '\0';
    local_428 = 0x22;
    strcpy_s(local_420,0x40,"Road Elevation Offset From Terrain");
    local_438 = rglString_base::vftable;
    local_3d8 = rglConstString<64>::vftable;
    local_3d0 = local_3c0;
    local_3c0[0] = '\0';
    local_3c8 = 0x15;
    strcpy_s(local_3c0,0x40,"Align Terrain to Road");
    local_3d8 = rglString_base::vftable;
    local_378 = rglConstString<64>::vftable;
    local_370 = local_360;
    local_360[0] = '\0';
    local_368 = 0x15;
    strcpy_s(local_360,0x40,"Align Road to Terrain");
    local_378 = rglString_base::vftable;
    local_318 = rglConstString<64>::vftable;
    local_310 = local_300;
    local_300[0] = '\0';
    local_308 = 0x15;
    strcpy_s(local_300,0x40,"Road Mesh Variation 1");
    local_318 = rglString_base::vftable;
    local_2b8 = rglConstString<64>::vftable;
    local_2b0 = local_2a0;
    local_2a0[0] = '\0';
    local_2a8 = 0x15;
    strcpy_s(local_2a0,0x40,"Road Mesh Variation 2");
    local_2b8 = rglString_base::vftable;
    local_258 = rglConstString<64>::vftable;
    local_250 = local_240;
    local_240[0] = '\0';
    local_248 = 0x15;
    strcpy_s(local_240,0x40,"Road Mesh Variation 3");
    local_258 = rglString_base::vftable;
    local_1f8 = rglConstString<64>::vftable;
    local_1f0 = local_1e0;
    local_1e0[0] = '\0';
    local_1e8 = 0x15;
    strcpy_s(local_1e0,0x40,"Mesh 1 Local Rotation");
    local_1f8 = rglString_base::vftable;
    local_198 = rglConstString<64>::vftable;
    local_190 = local_180;
    local_180[0] = '\0';
    local_188 = 0x15;
    strcpy_s(local_180,0x40,"Mesh 2 Local Rotation");
    local_198 = rglString_base::vftable;
    local_138 = rglConstString<64>::vftable;
    local_130 = local_120;
    local_120[0] = '\0';
    local_128 = 0x15;
    strcpy_s(local_120,0x40,"Mesh 3 Local Rotation");
    local_138 = rglString_base::vftable;
    local_d8 = rglConstString<64>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = 0x1a;
    strcpy_s(local_c0,0x40,"Mesh Random Variation Seed");
  }
  return;
}



/* road_spline_editor_ui @ 0x1803d9da0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void road_spline_editor_ui(undefined8 param_1)

{
  undefined1 auStack_968 [32];
  undefined4 local_948;
  undefined ***local_940 [2];
  undefined8 local_930;
  undefined **local_928 [11];
  undefined4 local_8d0;
  undefined **local_8c8;
  char *local_8c0;
  undefined4 local_8b8;
  char local_8b0 [72];
  undefined **local_868;
  char *local_860;
  undefined4 local_858;
  char local_850 [72];
  undefined **local_808;
  char *local_800;
  undefined4 local_7f8;
  char local_7f0 [72];
  undefined **local_7a8;
  char *local_7a0;
  undefined4 local_798;
  char local_790 [72];
  undefined **local_748;
  char *local_740;
  undefined4 local_738;
  char local_730 [72];
  undefined **local_6e8;
  char *local_6e0;
  undefined4 local_6d8;
  char local_6d0 [72];
  undefined **local_688;
  char *local_680;
  undefined4 local_678;
  char local_670 [72];
  undefined **local_628;
  char *local_620;
  undefined4 local_618;
  char local_610 [72];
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
  
  local_930 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_968;
  local_948 = 0;
  local_8c8 = rglConstString<64>::vftable;
  local_8c0 = local_8b0;
  local_8b0[0] = '\0';
  local_8b8 = 9;
  strcpy_s(local_8b0,0x40,"Path Name");
  conststring64_construct_from_string(local_928,&local_8c8);
  local_8d0 = 0;
  local_948 = 1;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_8c8 = rglString_base::vftable;
  local_868 = rglConstString<64>::vftable;
  local_860 = local_850;
  local_850[0] = '\0';
  local_858 = 9;
  strcpy_s(local_850,0x40,"River Mod");
  conststring64_construct_from_string(local_928,&local_868);
  local_8d0 = 3;
  local_948 = 2;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_868 = rglString_base::vftable;
  local_808 = rglConstString<64>::vftable;
  local_800 = local_7f0;
  local_7f0[0] = '\0';
  local_7f8 = 8;
  strcpy_s(local_7f0,0x40,"Mesh Mod");
  conststring64_construct_from_string(local_928,&local_808);
  local_8d0 = 3;
  local_948 = 4;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_808 = rglString_base::vftable;
  local_7a8 = rglConstString<64>::vftable;
  local_7a0 = local_790;
  local_790[0] = '\0';
  local_798 = 0x12;
  strcpy_s(local_790,0x40,"Road Material Name");
  conststring64_construct_from_string(local_928,&local_7a8);
  local_8d0 = 10;
  local_948 = 8;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_7a8 = rglString_base::vftable;
  local_748 = rglConstString<64>::vftable;
  local_740 = local_730;
  local_730[0] = '\0';
  local_738 = 0x13;
  strcpy_s(local_730,0x40,"Road Max Turn Angle");
  conststring64_construct_from_string(local_928,&local_748);
  local_8d0 = 1;
  local_948 = 0x10;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_748 = rglString_base::vftable;
  local_6e8 = rglConstString<64>::vftable;
  local_6e0 = local_6d0;
  local_6d0[0] = '\0';
  local_6d8 = 0x14;
  strcpy_s(local_6d0,0x40,"Texture Tile Forward");
  conststring64_construct_from_string(local_928,&local_6e8);
  local_8d0 = 1;
  local_948 = 0x20;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_6e8 = rglString_base::vftable;
  local_688 = rglConstString<64>::vftable;
  local_680 = local_670;
  local_670[0] = '\0';
  local_678 = 0x11;
  strcpy_s(local_670,0x40,"Texture Tile Side");
  conststring64_construct_from_string(local_928,&local_688);
  local_8d0 = 1;
  local_948 = 0x40;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_688 = rglString_base::vftable;
  local_628 = rglConstString<64>::vftable;
  local_620 = local_610;
  local_610[0] = '\0';
  local_618 = 0x23;
  strcpy_s(local_610,0x40,"Road Tesselation Distance Threshold");
  conststring64_construct_from_string(local_928,&local_628);
  local_8d0 = 1;
  local_948 = 0x80;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_628 = rglString_base::vftable;
  local_5c8 = rglConstString<64>::vftable;
  local_5c0 = local_5b0;
  local_5b0[0] = '\0';
  local_5b8 = 10;
  strcpy_s(local_5b0,0x40,"Road Width");
  conststring64_construct_from_string(local_928,&local_5c8);
  local_8d0 = 1;
  local_948 = 0x100;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_5c8 = rglString_base::vftable;
  local_568 = rglConstString<64>::vftable;
  local_560 = local_550;
  local_550[0] = '\0';
  local_558 = 0x15;
  strcpy_s(local_550,0x40,"Align Road to Terrain");
  conststring64_construct_from_string(local_928,&local_568);
  local_8d0 = 3;
  local_948 = 0x200;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_568 = rglString_base::vftable;
  local_508 = rglConstString<64>::vftable;
  local_500 = local_4f0;
  local_4f0[0] = '\0';
  local_4f8 = 0x22;
  strcpy_s(local_4f0,0x40,"Road Elevation Offset From Terrain");
  conststring64_construct_from_string(local_928,&local_508);
  local_8d0 = 1;
  local_948 = 0x400;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_508 = rglString_base::vftable;
  local_4a8 = rglConstString<64>::vftable;
  local_4a0 = local_490;
  local_490[0] = '\0';
  local_498 = 0x15;
  strcpy_s(local_490,0x40,"Align Terrain to Road");
  conststring64_construct_from_string(local_928,&local_4a8);
  local_8d0 = 3;
  local_948 = 0x800;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_4a8 = rglString_base::vftable;
  local_448 = rglConstString<64>::vftable;
  local_440 = local_430;
  local_430[0] = '\0';
  local_438 = 0x10;
  strcpy_s(local_430,0x40,"Flip UV Channels");
  conststring64_construct_from_string(local_928,&local_448);
  local_8d0 = 3;
  local_948 = 0x1000;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_448 = rglString_base::vftable;
  local_3e8 = rglConstString<64>::vftable;
  local_3e0 = local_3d0;
  local_3d0[0] = '\0';
  local_3d8 = 0x13;
  strcpy_s(local_3d0,0x40,"River Water Density");
  conststring64_construct_from_string(local_928,&local_3e8);
  local_8d0 = 1;
  local_948 = 0x2000;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_3e8 = rglString_base::vftable;
  local_388 = rglConstString<64>::vftable;
  local_380 = local_370;
  local_370[0] = '\0';
  local_378 = 0x17;
  strcpy_s(local_370,0x40,"River Water Foam Amount");
  conststring64_construct_from_string(local_928,&local_388);
  local_8d0 = 1;
  local_948 = 0x4000;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_388 = rglString_base::vftable;
  local_328 = rglConstString<64>::vftable;
  local_320 = local_310;
  local_310[0] = '\0';
  local_318 = 0x15;
  strcpy_s(local_310,0x40,"Road Mesh Variation 1");
  conststring64_construct_from_string(local_928,&local_328);
  local_8d0 = 8;
  local_948 = 0x8000;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_328 = rglString_base::vftable;
  local_2c8 = rglConstString<64>::vftable;
  local_2c0 = local_2b0;
  local_2b0[0] = '\0';
  local_2b8 = 0x15;
  strcpy_s(local_2b0,0x40,"Road Mesh Variation 2");
  conststring64_construct_from_string(local_928,&local_2c8);
  local_8d0 = 8;
  local_948 = 0x10000;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_2c8 = rglString_base::vftable;
  local_268 = rglConstString<64>::vftable;
  local_260 = local_250;
  local_250[0] = '\0';
  local_258 = 0x15;
  strcpy_s(local_250,0x40,"Road Mesh Variation 3");
  conststring64_construct_from_string(local_928,&local_268);
  local_8d0 = 8;
  local_948 = 0x20000;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_268 = rglString_base::vftable;
  local_208 = rglConstString<64>::vftable;
  local_200 = local_1f0;
  local_1f0[0] = '\0';
  local_1f8 = 0x15;
  strcpy_s(local_1f0,0x40,"Mesh 1 Local Rotation");
  conststring64_construct_from_string(local_928,&local_208);
  local_8d0 = 1;
  local_948 = 0x40000;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_208 = rglString_base::vftable;
  local_1a8 = rglConstString<64>::vftable;
  local_1a0 = local_190;
  local_190[0] = '\0';
  local_198 = 0x15;
  strcpy_s(local_190,0x40,"Mesh 2 Local Rotation");
  conststring64_construct_from_string(local_928,&local_1a8);
  local_8d0 = 1;
  local_948 = 0x80000;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_1a8 = rglString_base::vftable;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0x15;
  strcpy_s(local_130,0x40,"Mesh 3 Local Rotation");
  conststring64_construct_from_string(local_928,&local_148);
  local_8d0 = 1;
  local_948 = 0x100000;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 0x1a;
  strcpy_s(local_d0,0x40,"Mesh Random Variation Seed");
  conststring64_construct_from_string(local_928,&local_e8);
  local_8d0 = 1;
  local_948 = 0x200000;
  string_map_insert(param_1,local_940,local_928);
  local_948 = 0;
  local_940[0] = local_928;
  local_928[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x21;
  strcpy_s(local_70,0x40,"Create Physics Body Around Spline");
  conststring64_construct_from_string(local_928,&local_88);
  local_8d0 = 0xb;
  local_948 = 0x400000;
  string_map_insert(param_1,local_940,local_928);
  return;
}



/* FUN_1803dad20 @ 0x1803dad20 */

void FUN_1803dad20(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *local_res8;
  
  plVar3 = (longlong *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,&local_res8,
                         param_1 + 0x78,param_4,0xfffffffffffffffe);
  lVar1 = *plVar3;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  lVar2 = *(longlong *)(param_1 + 0x110);
  if (lVar1 != lVar2) {
    *(undefined4 *)(param_1 + 300) = 0xffffffff;
  }
  if ((lVar1 != 0) &&
     ((lVar1 != lVar2 || ((lVar2 != 0 && (*(int *)(param_1 + 300) < *(int *)(lVar2 + 0x70))))))) {
    *(longlong *)(param_1 + 0x110) = lVar1;
    if (*(char *)(param_1 + 0xd3) == '\0') {
      road_entity_create_mesh(param_1);
    }
    else {
      if (((*(longlong *)(param_1 + 0xd8) == 0) && (*(longlong *)(param_1 + 0xe0) == 0)) &&
         (*(longlong *)(param_1 + 0xe8) == 0)) {
        return;
      }
      mesh_dump_index_end(param_1);
    }
    *(undefined4 *)(param_1 + 300) = *(undefined4 *)(*(longlong *)(param_1 + 0x110) + 0x70);
  }
  return;
}



/* FUN_1803dae00 @ 0x1803dae00 */

void FUN_1803dae00(longlong param_1)

{
  if (*(char *)(param_1 + 0xd3) == '\0') {
    road_entity_create_mesh();
  }
  else {
    if (((*(longlong *)(param_1 + 0xd8) == 0) && (*(longlong *)(param_1 + 0xe0) == 0)) &&
       (*(longlong *)(param_1 + 0xe8) == 0)) {
      return;
    }
    mesh_dump_index_end();
  }
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(*(longlong *)(param_1 + 0x110) + 0x70);
  return;
}



/* road_spline_apply_properties @ 0x1803dae60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void road_spline_apply_properties(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  bool bVar7;
  undefined1 auStack_6c8 [32];
  longlong *local_6a8;
  undefined8 local_6a0;
  undefined **local_698;
  char *local_690;
  undefined4 local_688;
  char local_680 [72];
  undefined **local_638;
  char *local_630;
  undefined4 local_628;
  char local_620 [72];
  undefined **local_5d8;
  char *local_5d0;
  undefined4 local_5c8;
  char local_5c0 [72];
  undefined **local_578;
  char *local_570;
  undefined4 local_568;
  char local_560 [72];
  undefined **local_518;
  char *local_510;
  undefined4 local_508;
  char local_500 [72];
  undefined **local_4b8;
  char *local_4b0;
  undefined4 local_4a8;
  char local_4a0 [72];
  undefined **local_458;
  char *local_450;
  undefined4 local_448;
  char local_440 [72];
  undefined **local_3f8;
  char *local_3f0;
  undefined4 local_3e8;
  char local_3e0 [72];
  undefined **local_398;
  char *local_390;
  undefined4 local_388;
  char local_380 [72];
  undefined **local_338;
  char *local_330;
  int local_328;
  char local_320 [72];
  undefined **local_2d8;
  char *local_2d0;
  undefined4 local_2c8;
  char local_2c0 [72];
  undefined **local_278;
  char *local_270;
  undefined4 local_268;
  char local_260 [72];
  undefined **local_218;
  char *local_210;
  undefined4 local_208;
  char local_200 [72];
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
  
  local_6a0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_6c8;
  local_338 = rglConstString<32>::vftable;
  local_330 = local_320;
  local_320[0] = '\0';
  local_328 = 8;
  strcpy_s(local_320,0x20,"Mesh Mod");
  iVar3 = *(int *)(param_2 + 0x10);
  if (iVar3 == local_328) {
    if (iVar3 == 0) {
LAB_1803daf4e:
      if (local_328 != 0) goto LAB_1803daf56;
      bVar7 = true;
    }
    else {
      pcVar4 = *(char **)(param_2 + 8);
      lVar6 = (longlong)local_330 - (longlong)pcVar4;
      do {
        cVar1 = *pcVar4;
        cVar2 = pcVar4[lVar6];
        if (cVar1 != cVar2) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      bVar7 = cVar1 == cVar2;
    }
  }
  else {
    if (iVar3 == 0) goto LAB_1803daf4e;
LAB_1803daf56:
    bVar7 = false;
  }
  local_338 = rglString_base::vftable;
  if (bVar7) {
    if (*(char *)(param_1 + 0xd3) == '\0') {
      if (*(char *)(param_1 + 0xd1) == '\0') {
        local_698 = rglConstString<64>::vftable;
        local_690 = local_680;
        local_680[0] = '\0';
        local_688 = 0x13;
        strcpy_s(local_680,0x40,"River Water Density");
        local_698 = rglString_base::vftable;
        local_3f8 = rglConstString<64>::vftable;
        local_3f0 = local_3e0;
        local_3e0[0] = '\0';
        local_3e8 = 0x17;
        strcpy_s(local_3e0,0x40,"River Water Foam Amount");
        local_3f8 = rglString_base::vftable;
        local_458 = rglConstString<64>::vftable;
        local_450 = local_440;
        local_440[0] = '\0';
        local_448 = 0x23;
        strcpy_s(local_440,0x40,"Road Tesselation Distance Threshold");
        local_458 = rglString_base::vftable;
        local_4b8 = rglConstString<64>::vftable;
        local_4b0 = local_4a0;
        local_4a0[0] = '\0';
        local_4a8 = 0x13;
        strcpy_s(local_4a0,0x40,"Road Max Turn Angle");
        local_4b8 = rglString_base::vftable;
        local_518 = rglConstString<64>::vftable;
        local_510 = local_500;
        local_500[0] = '\0';
        local_508 = 0x11;
        strcpy_s(local_500,0x40,"Road Texture Tile");
        local_518 = rglString_base::vftable;
        local_578 = rglConstString<64>::vftable;
        local_570 = local_560;
        local_560[0] = '\0';
        local_568 = 0x22;
        strcpy_s(local_560,0x40,"Road Elevation Offset From Terrain");
        local_578 = rglString_base::vftable;
        local_5d8 = rglConstString<64>::vftable;
        local_5d0 = local_5c0;
        local_5c0[0] = '\0';
        local_5c8 = 0x15;
        strcpy_s(local_5c0,0x40,"Align Terrain to Road");
        local_5d8 = rglString_base::vftable;
        local_638 = rglConstString<64>::vftable;
        local_630 = local_620;
        local_620[0] = '\0';
        local_628 = 0x15;
        strcpy_s(local_620,0x40,"Align Road to Terrain");
      }
      else {
        local_698 = rglConstString<64>::vftable;
        local_690 = local_680;
        local_680[0] = '\0';
        local_688 = 0x13;
        strcpy_s(local_680,0x40,"River Water Density");
        local_698 = rglString_base::vftable;
        local_3f8 = rglConstString<64>::vftable;
        local_3f0 = local_3e0;
        local_3e0[0] = '\0';
        local_3e8 = 0x17;
        strcpy_s(local_3e0,0x40,"River Water Foam Amount");
        local_3f8 = rglString_base::vftable;
        local_458 = rglConstString<64>::vftable;
        local_450 = local_440;
        local_440[0] = '\0';
        local_448 = 0x23;
        strcpy_s(local_440,0x40,"Road Tesselation Distance Threshold");
        local_458 = rglString_base::vftable;
        local_4b8 = rglConstString<64>::vftable;
        local_4b0 = local_4a0;
        local_4a0[0] = '\0';
        local_4a8 = 0x13;
        strcpy_s(local_4a0,0x40,"Road Max Turn Angle");
        local_4b8 = rglString_base::vftable;
        local_518 = rglConstString<64>::vftable;
        local_510 = local_500;
        local_500[0] = '\0';
        local_508 = 0x11;
        strcpy_s(local_500,0x40,"Road Texture Tile");
        local_518 = rglString_base::vftable;
        local_578 = rglConstString<64>::vftable;
        local_570 = local_560;
        local_560[0] = '\0';
        local_568 = 0x22;
        strcpy_s(local_560,0x40,"Road Elevation Offset From Terrain");
        local_578 = rglString_base::vftable;
        local_5d8 = rglConstString<64>::vftable;
        local_5d0 = local_5c0;
        local_5c0[0] = '\0';
        local_5c8 = 0x15;
        strcpy_s(local_5c0,0x40,"Align Terrain to Road");
        local_5d8 = rglString_base::vftable;
        local_638 = rglConstString<64>::vftable;
        local_630 = local_620;
        local_620[0] = '\0';
        local_628 = 0x15;
        strcpy_s(local_620,0x40,"Align Road to Terrain");
      }
      local_638 = rglString_base::vftable;
      local_698 = rglConstString<64>::vftable;
      local_690 = local_680;
      local_680[0] = '\0';
      local_688 = 9;
      strcpy_s(local_680,0x40,"River Mod");
      local_698 = rglString_base::vftable;
      local_3f8 = rglConstString<64>::vftable;
      local_3f0 = local_3e0;
      local_3e0[0] = '\0';
      local_3e8 = 0x12;
      strcpy_s(local_3e0,0x40,"Road Material Name");
      local_3f8 = rglString_base::vftable;
      local_458 = rglConstString<64>::vftable;
      local_450 = local_440;
      local_440[0] = '\0';
      local_448 = 0x15;
      strcpy_s(local_440,0x40,"Road Mesh Variation 1");
      local_458 = rglString_base::vftable;
      local_4b8 = rglConstString<64>::vftable;
      local_4b0 = local_4a0;
      local_4a0[0] = '\0';
      local_4a8 = 0x15;
      strcpy_s(local_4a0,0x40,"Road Mesh Variation 2");
      local_4b8 = rglString_base::vftable;
      local_518 = rglConstString<64>::vftable;
      local_510 = local_500;
      local_500[0] = '\0';
      local_508 = 0x15;
      strcpy_s(local_500,0x40,"Road Mesh Variation 3");
      local_518 = rglString_base::vftable;
      local_578 = rglConstString<64>::vftable;
      local_570 = local_560;
      local_560[0] = '\0';
      local_568 = 0x15;
      strcpy_s(local_560,0x40,"Mesh 1 Local Rotation");
      local_578 = rglString_base::vftable;
      local_5d8 = rglConstString<64>::vftable;
      local_5d0 = local_5c0;
      local_5c0[0] = '\0';
      local_5c8 = 0x15;
      strcpy_s(local_5c0,0x40,"Mesh 2 Local Rotation");
      local_5d8 = rglString_base::vftable;
      local_638 = rglConstString<64>::vftable;
      local_630 = local_620;
      local_620[0] = '\0';
      local_628 = 0x15;
      strcpy_s(local_620,0x40,"Mesh 3 Local Rotation");
      local_638 = rglString_base::vftable;
      local_398 = rglConstString<64>::vftable;
      local_390 = local_380;
      local_380[0] = '\0';
      local_388 = 0x1a;
      strcpy_s(local_380,0x40,"Mesh Random Variation Seed");
      local_398 = rglString_base::vftable;
      goto LAB_1803dc9cd;
    }
    local_338 = rglConstString<64>::vftable;
    local_330 = local_320;
    local_320[0] = '\0';
    local_328 = 0x12;
    strcpy_s(local_320,0x40,"Road Material Name");
    local_338 = rglString_base::vftable;
    local_2d8 = rglConstString<64>::vftable;
    local_2d0 = local_2c0;
    local_2c0[0] = '\0';
    local_2c8 = 0x13;
    strcpy_s(local_2c0,0x40,"Road Max Turn Angle");
    local_2d8 = rglString_base::vftable;
    local_278 = rglConstString<64>::vftable;
    local_270 = local_260;
    local_260[0] = '\0';
    local_268 = 0x11;
    strcpy_s(local_260,0x40,"Road Texture Tile");
    local_278 = rglString_base::vftable;
    local_218 = rglConstString<64>::vftable;
    local_210 = local_200;
    local_200[0] = '\0';
    local_208 = 9;
    strcpy_s(local_200,0x40,"River Mod");
    local_218 = rglString_base::vftable;
    local_1b8 = rglConstString<64>::vftable;
    local_1b0 = local_1a0;
    local_1a0[0] = '\0';
    local_1a8 = 0x13;
    strcpy_s(local_1a0,0x40,"River Water Density");
    local_1b8 = rglString_base::vftable;
    local_158 = rglConstString<64>::vftable;
    local_150 = local_140;
    local_140[0] = '\0';
    local_148 = 0x17;
    strcpy_s(local_140,0x40,"River Water Foam Amount");
    local_158 = rglString_base::vftable;
    local_f8 = rglConstString<64>::vftable;
    local_f0 = local_e0;
    local_e0[0] = '\0';
    local_e8 = 0x23;
    strcpy_s(local_e0,0x40,"Road Tesselation Distance Threshold");
    local_f8 = rglString_base::vftable;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x22;
    strcpy_s(local_80,0x40,"Road Elevation Offset From Terrain");
    local_98 = rglString_base::vftable;
    local_398 = rglConstString<64>::vftable;
    local_390 = local_380;
    local_380[0] = '\0';
    local_388 = 0x15;
    strcpy_s(local_380,0x40,"Align Terrain to Road");
    local_398 = rglString_base::vftable;
    local_638 = rglConstString<64>::vftable;
    local_630 = local_620;
    local_620[0] = '\0';
    local_628 = 0x15;
    strcpy_s(local_620,0x40,"Align Road to Terrain");
    local_638 = rglString_base::vftable;
    local_5d8 = rglConstString<64>::vftable;
    local_5d0 = local_5c0;
    local_5c0[0] = '\0';
    local_5c8 = 0x15;
    strcpy_s(local_5c0,0x40,"Road Mesh Variation 1");
    local_5d8 = rglString_base::vftable;
    local_578 = rglConstString<64>::vftable;
    local_570 = local_560;
    local_560[0] = '\0';
    local_568 = 0x15;
    strcpy_s(local_560,0x40,"Road Mesh Variation 2");
    local_578 = rglString_base::vftable;
    local_518 = rglConstString<64>::vftable;
    local_510 = local_500;
    local_500[0] = '\0';
    local_508 = 0x15;
    strcpy_s(local_500,0x40,"Road Mesh Variation 3");
    local_518 = rglString_base::vftable;
    local_4b8 = rglConstString<64>::vftable;
    local_4b0 = local_4a0;
    local_4a0[0] = '\0';
    local_4a8 = 0x15;
    strcpy_s(local_4a0,0x40,"Mesh 1 Local Rotation");
    local_4b8 = rglString_base::vftable;
    local_458 = rglConstString<64>::vftable;
    local_450 = local_440;
    local_440[0] = '\0';
    local_448 = 0x15;
    strcpy_s(local_440,0x40,"Mesh 2 Local Rotation");
    local_458 = rglString_base::vftable;
    local_3f8 = rglConstString<64>::vftable;
    local_3f0 = local_3e0;
    local_3e0[0] = '\0';
    local_3e8 = 0x15;
    strcpy_s(local_3e0,0x40,"Mesh 3 Local Rotation");
    local_3f8 = rglString_base::vftable;
    local_698 = rglConstString<64>::vftable;
    local_690 = local_680;
    local_680[0] = '\0';
    local_688 = 0x1a;
    strcpy_s(local_680,0x40,"Mesh Random Variation Seed");
  }
  else {
    local_338 = rglConstString<32>::vftable;
    local_330 = local_320;
    local_320[0] = '\0';
    local_328 = 9;
    strcpy_s(local_320,0x20,"River Mod");
    iVar3 = *(int *)(param_2 + 0x10);
    if (iVar3 == local_328) {
      if (iVar3 == 0) {
LAB_1803dbe2e:
        if (local_328 != 0) goto LAB_1803dbe36;
        bVar7 = true;
      }
      else {
        pcVar4 = *(char **)(param_2 + 8);
        lVar6 = (longlong)local_330 - (longlong)pcVar4;
        do {
          cVar1 = *pcVar4;
          cVar2 = pcVar4[lVar6];
          if (cVar1 != cVar2) break;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        bVar7 = cVar1 == cVar2;
      }
    }
    else {
      if (iVar3 == 0) goto LAB_1803dbe2e;
LAB_1803dbe36:
      bVar7 = false;
    }
    local_338 = rglString_base::vftable;
    if (bVar7) {
      if (*(char *)(param_1 + 0xd1) == '\0') {
        local_698 = rglConstString<64>::vftable;
        local_690 = local_680;
        local_680[0] = '\0';
        local_688 = 0x13;
        strcpy_s(local_680,0x40,"River Water Density");
        local_698 = rglString_base::vftable;
        local_3f8 = rglConstString<64>::vftable;
        local_3f0 = local_3e0;
        local_3e0[0] = '\0';
        local_3e8 = 0x17;
        strcpy_s(local_3e0,0x40,"River Water Foam Amount");
        local_3f8 = rglString_base::vftable;
        local_458 = rglConstString<64>::vftable;
        local_450 = local_440;
        local_440[0] = '\0';
        local_448 = 0x23;
        strcpy_s(local_440,0x40,"Road Tesselation Distance Threshold");
        local_458 = rglString_base::vftable;
        local_4b8 = rglConstString<64>::vftable;
        local_4b0 = local_4a0;
        local_4a0[0] = '\0';
        local_4a8 = 0x12;
        strcpy_s(local_4a0,0x40,"Road Material Name");
        local_4b8 = rglString_base::vftable;
        local_518 = rglConstString<64>::vftable;
        local_510 = local_500;
        local_500[0] = '\0';
        local_508 = 0x13;
        strcpy_s(local_500,0x40,"Road Max Turn Angle");
        local_518 = rglString_base::vftable;
        local_578 = rglConstString<64>::vftable;
        local_570 = local_560;
        local_560[0] = '\0';
        local_568 = 0x11;
        strcpy_s(local_560,0x40,"Road Texture Tile");
        local_578 = rglString_base::vftable;
        local_5d8 = rglConstString<64>::vftable;
        local_5d0 = local_5c0;
        local_5c0[0] = '\0';
        local_5c8 = 0x22;
        strcpy_s(local_5c0,0x40,"Road Elevation Offset From Terrain");
        local_5d8 = rglString_base::vftable;
        local_638 = rglConstString<64>::vftable;
        local_630 = local_620;
        local_620[0] = '\0';
        local_628 = 0x15;
        strcpy_s(local_620,0x40,"Align Terrain to Road");
        local_638 = rglString_base::vftable;
        local_398 = rglConstString<64>::vftable;
        local_390 = local_380;
        local_380[0] = '\0';
        local_388 = 0x15;
        strcpy_s(local_380,0x40,"Align Road to Terrain");
        local_398 = rglString_base::vftable;
        local_98 = rglConstString<64>::vftable;
        local_90 = local_80;
        local_80[0] = '\0';
        local_88 = 0x15;
        strcpy_s(local_80,0x40,"Road Mesh Variation 1");
        local_98 = rglString_base::vftable;
        local_f8 = rglConstString<64>::vftable;
        local_f0 = local_e0;
        local_e0[0] = '\0';
        local_e8 = 0x15;
        strcpy_s(local_e0,0x40,"Road Mesh Variation 2");
        local_f8 = rglString_base::vftable;
        local_158 = rglConstString<64>::vftable;
        local_150 = local_140;
        local_140[0] = '\0';
        local_148 = 0x15;
        strcpy_s(local_140,0x40,"Road Mesh Variation 3");
        local_158 = rglString_base::vftable;
        local_1b8 = rglConstString<64>::vftable;
        local_1b0 = local_1a0;
        local_1a0[0] = '\0';
        local_1a8 = 0x15;
        strcpy_s(local_1a0,0x40,"Mesh 1 Local Rotation");
        local_1b8 = rglString_base::vftable;
        local_218 = rglConstString<64>::vftable;
        local_210 = local_200;
        local_200[0] = '\0';
        local_208 = 0x15;
        strcpy_s(local_200,0x40,"Mesh 2 Local Rotation");
        local_218 = rglString_base::vftable;
        local_278 = rglConstString<64>::vftable;
        local_270 = local_260;
        local_260[0] = '\0';
        local_268 = 0x15;
        strcpy_s(local_260,0x40,"Mesh 3 Local Rotation");
        local_278 = rglString_base::vftable;
        local_2d8 = rglConstString<64>::vftable;
        local_2d0 = local_2c0;
        local_2c0[0] = '\0';
        local_2c8 = 0x1a;
        strcpy_s(local_2c0,0x40,"Mesh Random Variation Seed");
        local_2d8 = rglString_base::vftable;
      }
      else {
        local_698 = rglConstString<64>::vftable;
        local_690 = local_680;
        local_680[0] = '\0';
        local_688 = 0x13;
        strcpy_s(local_680,0x40,"River Water Density");
        local_698 = rglString_base::vftable;
        local_3f8 = rglConstString<64>::vftable;
        local_3f0 = local_3e0;
        local_3e0[0] = '\0';
        local_3e8 = 0x17;
        strcpy_s(local_3e0,0x40,"River Water Foam Amount");
        local_3f8 = rglString_base::vftable;
        local_458 = rglConstString<64>::vftable;
        local_450 = local_440;
        local_440[0] = '\0';
        local_448 = 0x23;
        strcpy_s(local_440,0x40,"Road Tesselation Distance Threshold");
        local_458 = rglString_base::vftable;
        local_4b8 = rglConstString<64>::vftable;
        local_4b0 = local_4a0;
        local_4a0[0] = '\0';
        local_4a8 = 0x12;
        strcpy_s(local_4a0,0x40,"Road Material Name");
        local_4b8 = rglString_base::vftable;
        local_518 = rglConstString<64>::vftable;
        local_510 = local_500;
        local_500[0] = '\0';
        local_508 = 0x13;
        strcpy_s(local_500,0x40,"Road Max Turn Angle");
        local_518 = rglString_base::vftable;
        local_578 = rglConstString<64>::vftable;
        local_570 = local_560;
        local_560[0] = '\0';
        local_568 = 0x11;
        strcpy_s(local_560,0x40,"Road Texture Tile");
        local_578 = rglString_base::vftable;
        local_5d8 = rglConstString<64>::vftable;
        local_5d0 = local_5c0;
        local_5c0[0] = '\0';
        local_5c8 = 0x22;
        strcpy_s(local_5c0,0x40,"Road Elevation Offset From Terrain");
        local_5d8 = rglString_base::vftable;
        local_638 = rglConstString<64>::vftable;
        local_630 = local_620;
        local_620[0] = '\0';
        local_628 = 0x15;
        strcpy_s(local_620,0x40,"Align Terrain to Road");
        local_638 = rglString_base::vftable;
        local_398 = rglConstString<64>::vftable;
        local_390 = local_380;
        local_380[0] = '\0';
        local_388 = 0x15;
        strcpy_s(local_380,0x40,"Align Road to Terrain");
        local_398 = rglString_base::vftable;
        local_98 = rglConstString<64>::vftable;
        local_90 = local_80;
        local_80[0] = '\0';
        local_88 = 0x15;
        strcpy_s(local_80,0x40,"Road Mesh Variation 1");
        local_98 = rglString_base::vftable;
        local_f8 = rglConstString<64>::vftable;
        local_f0 = local_e0;
        local_e0[0] = '\0';
        local_e8 = 0x15;
        strcpy_s(local_e0,0x40,"Road Mesh Variation 2");
        local_f8 = rglString_base::vftable;
        local_158 = rglConstString<64>::vftable;
        local_150 = local_140;
        local_140[0] = '\0';
        local_148 = 0x15;
        strcpy_s(local_140,0x40,"Road Mesh Variation 3");
        local_158 = rglString_base::vftable;
        local_1b8 = rglConstString<64>::vftable;
        local_1b0 = local_1a0;
        local_1a0[0] = '\0';
        local_1a8 = 0x15;
        strcpy_s(local_1a0,0x40,"Mesh 1 Local Rotation");
        local_1b8 = rglString_base::vftable;
        local_218 = rglConstString<64>::vftable;
        local_210 = local_200;
        local_200[0] = '\0';
        local_208 = 0x15;
        strcpy_s(local_200,0x40,"Mesh 2 Local Rotation");
        local_218 = rglString_base::vftable;
        local_278 = rglConstString<64>::vftable;
        local_270 = local_260;
        local_260[0] = '\0';
        local_268 = 0x15;
        strcpy_s(local_260,0x40,"Mesh 3 Local Rotation");
        local_278 = rglString_base::vftable;
        local_2d8 = rglConstString<64>::vftable;
        local_2d0 = local_2c0;
        local_2c0[0] = '\0';
        local_2c8 = 0x1a;
        strcpy_s(local_2c0,0x40,"Mesh Random Variation Seed");
        local_2d8 = rglString_base::vftable;
      }
      goto LAB_1803dc9cd;
    }
    local_698 = rglConstString<64>::vftable;
    local_690 = local_680;
    local_680[0] = '\0';
    local_688 = 0x21;
    strcpy_s(local_680,0x40,"Create Physics Body Around Spline");
  }
  local_698 = rglString_base::vftable;
LAB_1803dc9cd:
  puVar5 = (undefined8 *)
           FUN_18040f1a0(*(longlong *)(*(longlong *)(param_1 + 0x18) + 0x20) + 0x2c58,&local_6a8,
                         param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x110) = *puVar5;
  if (local_6a8 != (longlong *)0x0) {
    (**(code **)(*local_6a8 + 0x38))();
  }
  if (*(longlong *)(param_1 + 0x110) != 0) {
    FUN_1803dae00(param_1);
  }
  return;
}



/* FUN_1803dcbb0 @ 0x1803dcbb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803dcbb0(longlong param_1,longlong param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_268 [32];
  undefined8 *local_248;
  undefined8 local_238;
  uint local_230;
  uint local_22c;
  undefined8 local_228;
  float local_220;
  float local_21c;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  longlong local_1a8 [3];
  undefined4 local_190;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  longlong local_160 [3];
  undefined4 local_148;
  longlong local_138 [3];
  undefined4 local_120;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong local_e8;
  
  local_1b8 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_268;
  local_1f8 = *(undefined8 *)(param_2 + 0x10);
  uStack_1f0 = *(undefined8 *)(param_2 + 0x18);
  local_1d8 = *(undefined8 *)(param_2 + 0x20);
  uStack_1d0 = *(undefined8 *)(param_2 + 0x28);
  local_1c8 = *(undefined8 *)(param_2 + 0x40);
  uStack_1c0 = *(undefined8 *)(param_2 + 0x48);
  local_1e8 = *(undefined8 *)(param_2 + 0x50);
  uStack_1e0 = *(undefined8 *)(param_2 + 0x58);
  fVar19 = (float)*(double *)(param_1 + 0xb0) * *(float *)(param_2 + 0x80);
  fVar18 = (float)*(double *)(param_1 + 0xb0) * *(float *)(param_2 + 0x84);
  uVar5 = (uint)(longlong)(*(float *)(param_2 + 0x6c) * DAT_180b27418);
  uVar12 = 0xff;
  if (uVar5 < 0xff) {
    uVar12 = uVar5;
  }
  uVar9 = (uint)(longlong)(*(float *)(param_2 + 0x60) * DAT_180b27418);
  uVar5 = 0xff;
  if (uVar9 < 0xff) {
    uVar5 = uVar9;
  }
  uVar10 = (uint)(longlong)(*(float *)(param_2 + 100) * DAT_180b27418);
  uVar9 = 0xff;
  if (uVar10 < 0xff) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)(longlong)(*(float *)(param_2 + 0x68) * DAT_180b27418);
  local_230 = 0xff;
  if (uVar10 < 0xff) {
    local_230 = uVar10;
  }
  local_230 = ((uVar12 << 8 | uVar5) << 8 | uVar9) << 8 | local_230;
  uVar5 = (uint)(longlong)(*(float *)(param_2 + 0x7c) * DAT_180b27418);
  uVar12 = 0xff;
  if (uVar5 < 0xff) {
    uVar12 = uVar5;
  }
  uVar9 = (uint)(longlong)(*(float *)(param_2 + 0x70) * DAT_180b27418);
  uVar5 = 0xff;
  if (uVar9 < 0xff) {
    uVar5 = uVar9;
  }
  uVar10 = (uint)(longlong)(*(float *)(param_2 + 0x74) * DAT_180b27418);
  uVar9 = 0xff;
  if (uVar10 < 0xff) {
    uVar9 = uVar10;
  }
  uVar10 = (uint)(longlong)(*(float *)(param_2 + 0x78) * DAT_180b27418);
  local_22c = 0xff;
  if (uVar10 < 0xff) {
    local_22c = uVar10;
  }
  local_22c = ((uVar12 << 8 | uVar5) << 8 | uVar9) << 8 | local_22c;
  uVar14 = *(undefined8 *)(param_2 + 0x88);
  local_220 = (float)*(double *)(param_1 + 0xb8);
  if (*(char *)(param_1 + 0xd4) == '\0') {
    local_228 = (longlong *)CONCAT44(fVar19,local_220);
    local_238 = (longlong *)((ulonglong)(uint)fVar19 << 0x20);
    local_21c = fVar18;
    uVar6 = FUN_1802716a0(uVar14,&local_1f8);
    uVar7 = FUN_1802716a0(uVar14,&local_1d8);
    uVar8 = FUN_1802716a0(uVar14,&local_1e8);
    local_218 = CONCAT44(_UNK_180b28734,_DAT_180b28730);
    uStack_210 = CONCAT44(_UNK_180b2873c,_UNK_180b28738);
    local_248 = &local_218;
    uVar6 = FUN_180271780(uVar14,uVar6,&local_238,&local_230);
    local_248 = &local_218;
    uVar7 = FUN_180271780(uVar14,uVar7,&local_228,&local_230);
    local_248 = &local_218;
    uVar8 = FUN_180271780(uVar14,uVar8,&local_220,&local_22c);
    FUN_180271ab0(uVar14,uVar6,uVar7,uVar8);
    uVar14 = *(undefined8 *)(param_2 + 0x88);
    local_220 = 0.0;
    local_228 = (longlong *)CONCAT44(fVar18,(float)*(double *)(param_1 + 0xb8));
    local_238 = (longlong *)((ulonglong)(uint)fVar19 << 0x20);
    local_21c = fVar18;
    uVar6 = FUN_1802716a0(uVar14,&local_1f8);
    uVar7 = FUN_1802716a0(uVar14,&local_1e8);
    uVar8 = FUN_1802716a0(uVar14,&local_1c8);
    local_218 = CONCAT44(_UNK_180b28734,_DAT_180b28730);
    uStack_210 = CONCAT44(_UNK_180b2873c,_UNK_180b28738);
    local_248 = &local_218;
    uVar6 = FUN_180271780(uVar14,uVar6,&local_238,&local_230);
    puVar13 = &local_22c;
  }
  else {
    local_238 = (longlong *)(ulonglong)(uint)fVar19;
    local_228 = (longlong *)CONCAT44(local_220,fVar19);
    local_21c = 0.0;
    local_220 = fVar18;
    uVar6 = FUN_1802716a0(uVar14,&local_1e8);
    uVar7 = FUN_1802716a0(uVar14,&local_1f8);
    uVar8 = FUN_1802716a0(uVar14,&local_1d8);
    local_218 = CONCAT44(_UNK_180b28734,_DAT_180b28730);
    uStack_210 = CONCAT44(_UNK_180b2873c,_UNK_180b28738);
    local_248 = &local_218;
    uVar6 = FUN_180271780(uVar14,uVar6,&local_220,&local_22c);
    local_248 = &local_218;
    uVar7 = FUN_180271780(uVar14,uVar7,&local_228,&local_230);
    local_248 = &local_218;
    uVar8 = FUN_180271780(uVar14,uVar8,&local_238,&local_230);
    FUN_180271ab0(uVar14,uVar6,uVar7,uVar8);
    uVar14 = *(undefined8 *)(param_2 + 0x88);
    local_21c = 0.0;
    local_228 = (longlong *)CONCAT44((float)*(double *)(param_1 + 0xb8),fVar19);
    local_238 = (longlong *)CONCAT44((float)*(double *)(param_1 + 0xb8),fVar18);
    local_220 = fVar18;
    uVar6 = FUN_1802716a0(uVar14,&local_1c8);
    uVar7 = FUN_1802716a0(uVar14,&local_1f8);
    uVar8 = FUN_1802716a0(uVar14,&local_1e8);
    local_218 = CONCAT44(_UNK_180b28734,_DAT_180b28730);
    uStack_210 = CONCAT44(_UNK_180b2873c,_UNK_180b28738);
    local_248 = &local_218;
    uVar6 = FUN_180271780(uVar14,uVar6,&local_238,&local_22c);
    puVar13 = &local_230;
  }
  local_248 = &local_218;
  uVar7 = FUN_180271780(uVar14,uVar7,&local_228,puVar13);
  local_248 = &local_218;
  uVar8 = FUN_180271780(uVar14,uVar8,&local_220,&local_22c);
  FUN_180271ab0(uVar14,uVar6,uVar7,uVar8);
  uVar4 = local_1c8;
  uVar3 = local_1d8;
  uVar14 = local_1e8;
  fVar18 = *(float *)(param_1 + 0x130);
  if (*(float *)(param_1 + 0x130) <= (float)local_1f8) {
    fVar18 = (float)local_1f8;
  }
  fVar19 = *(float *)(param_1 + 0x134);
  if (*(float *)(param_1 + 0x134) <= local_1f8._4_4_) {
    fVar19 = local_1f8._4_4_;
  }
  fVar15 = (float)uStack_1f0;
  if ((float)uStack_1f0 <= *(float *)(param_1 + 0x138)) {
    fVar15 = *(float *)(param_1 + 0x138);
  }
  fVar20 = *(float *)(param_1 + 0x140);
  if ((float)local_1f8 <= *(float *)(param_1 + 0x140)) {
    fVar20 = (float)local_1f8;
  }
  fVar21 = *(float *)(param_1 + 0x144);
  if (local_1f8._4_4_ <= *(float *)(param_1 + 0x144)) {
    fVar21 = local_1f8._4_4_;
  }
  fVar17 = (float)uStack_1f0;
  if (*(float *)(param_1 + 0x148) <= (float)uStack_1f0) {
    fVar17 = *(float *)(param_1 + 0x148);
  }
  if (fVar18 <= (float)local_1d8) {
    fVar18 = (float)local_1d8;
  }
  if (fVar19 <= local_1d8._4_4_) {
    fVar19 = local_1d8._4_4_;
  }
  fVar16 = (float)uStack_1d0;
  if ((float)uStack_1d0 <= fVar15) {
    fVar16 = fVar15;
  }
  if ((float)local_1d8 <= fVar20) {
    fVar20 = (float)local_1d8;
  }
  if (local_1d8._4_4_ <= fVar21) {
    fVar21 = local_1d8._4_4_;
  }
  if ((float)uStack_1d0 <= fVar17) {
    fVar17 = (float)uStack_1d0;
  }
  if (fVar18 <= (float)local_1e8) {
    fVar18 = (float)local_1e8;
  }
  if (fVar19 <= local_1e8._4_4_) {
    fVar19 = local_1e8._4_4_;
  }
  if (fVar16 <= (float)uStack_1e0) {
    fVar16 = (float)uStack_1e0;
  }
  if ((float)local_1e8 <= fVar20) {
    fVar20 = (float)local_1e8;
  }
  if (local_1e8._4_4_ <= fVar21) {
    fVar21 = local_1e8._4_4_;
  }
  if ((float)uStack_1e0 <= fVar17) {
    fVar17 = (float)uStack_1e0;
  }
  if (fVar18 <= (float)local_1c8) {
    fVar18 = (float)local_1c8;
  }
  *(float *)(param_1 + 0x130) = fVar18;
  if (fVar19 <= local_1c8._4_4_) {
    fVar19 = local_1c8._4_4_;
  }
  *(float *)(param_1 + 0x134) = fVar19;
  if (fVar16 <= (float)uStack_1c0) {
    fVar16 = (float)uStack_1c0;
  }
  *(float *)(param_1 + 0x138) = fVar16;
  if ((float)local_1c8 <= fVar20) {
    fVar20 = (float)local_1c8;
  }
  *(float *)(param_1 + 0x140) = fVar20;
  if (local_1c8._4_4_ <= fVar21) {
    fVar21 = local_1c8._4_4_;
  }
  *(float *)(param_1 + 0x144) = fVar21;
  fVar18 = (float)uStack_1c0;
  if (fVar17 <= (float)uStack_1c0) {
    fVar18 = fVar17;
  }
  *(float *)(param_1 + 0x148) = fVar18;
  local_218 = 0;
  uStack_210 = 0;
  local_208 = 0;
  local_200 = 3;
  local_238 = (longlong *)local_1f8;
  vector_push_back(&local_218,&local_238);
  local_238 = (longlong *)uVar3;
  vector_push_back(&local_218,&local_238);
  local_238 = (longlong *)uVar4;
  vector_push_back(&local_218,&local_238);
  local_238 = (longlong *)uVar14;
  vector_push_back(&local_218,&local_238);
  lVar2 = local_218;
  local_238 = local_138;
  local_138[0] = 0;
  local_138[1] = 0;
  local_138[2] = 0;
  local_120 = 3;
  local_108 = 0;
  uStack_100 = 0;
  local_f8 = 0;
  lVar11 = uStack_210 - local_218;
  FUN_18073ccb0(local_218);
  FUN_18073b930(local_138,&local_218,lVar11 >> 3 & 0xffffffff,0);
  local_228 = local_1a8;
  local_1a8[0] = 0;
  local_1a8[1] = 0;
  local_1a8[2] = 0;
  local_190 = 3;
  local_178 = 0;
  uStack_170 = 0;
  local_168 = 0;
  local_238 = local_160;
  local_160[0] = 0;
  local_160[1] = 0;
  local_160[2] = 0;
  local_148 = 3;
  FUN_1803dd480(local_1a8,local_138);
  vector_push_16byte(local_160,&local_1f8);
  vector_push_16byte(local_160,&local_1d8);
  vector_push_16byte(local_160,&local_1c8);
  vector_push_16byte(local_160,&local_1e8);
  lVar11 = *(longlong *)(param_2 + 0x90);
  uVar1 = *(ulonglong *)(lVar11 + 8);
  if (uVar1 < *(ulonglong *)(lVar11 + 0x10)) {
    *(ulonglong *)(lVar11 + 8) = uVar1 + 0x68;
    FUN_1803dee30(uVar1);
  }
  else {
    FUN_1803deee0(lVar11,local_1a8);
  }
  local_238 = local_160;
  if (local_160[0] != 0) {
    FUN_18074b280();
  }
  local_238 = local_1a8;
  if (local_1a8[0] != 0) {
    FUN_18074b280();
  }
  local_238 = local_138;
  if (local_138[0] != 0) {
    FUN_18074b280();
  }
  if (lVar2 != 0) {
    FUN_18074b280(lVar2);
  }
  return;
}



/* road_entity_create_mesh @ 0x1803dded0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void road_entity_create_mesh(longlong *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  undefined8 *_Dst;
  void *pvVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  longlong *plVar20;
  float *pfVar21;
  undefined1 *puVar22;
  longlong lVar23;
  int iVar24;
  longlong *plVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  ulonglong uVar28;
  uint uVar29;
  longlong lVar30;
  int iVar31;
  double dVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  longlong local_res20;
  ulonglong in_stack_fffffffffffffcf8;
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  float fStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  float fStack_2cc;
  longlong *local_2c8;
  longlong *local_2c0;
  undefined1 local_2b8 [8];
  undefined8 local_2b0;
  longlong *local_2a0;
  char local_298;
  char local_297;
  char local_296;
  float local_290;
  float fStack_28c;
  float fStack_288;
  float fStack_284;
  undefined8 *local_280;
  undefined8 *puStack_278;
  undefined8 *local_270;
  undefined4 local_268;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  float local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  longlong *local_218;
  longlong *plStack_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  float local_104;
  longlong **local_100;
  longlong **local_f8;
  
  lVar30 = _UNK_180b28918;
  local_198 = 0xfffffffffffffffe;
  if (((int)(*(longlong *)(param_1[0x22] + 0xd8) - *(longlong *)(param_1[0x22] + 0xd0) >> 3) != 0)
     && (param_1[0x13] != 0)) {
    param_1[0x26] = _DAT_180b28910;
    param_1[0x27] = lVar30;
    lVar30 = _UNK_180b28858;
    param_1[0x28] = _DAT_180b28850;
    param_1[0x29] = lVar30;
    local_280 = (undefined8 *)0x0;
    puStack_278 = (undefined8 *)0x0;
    puVar26 = (undefined8 *)0x0;
    local_270 = (undefined8 *)0x0;
    local_268 = 3;
    local_res20 = param_1[0x22];
    local_res10 = (longlong **)((ulonglong)local_res10 & 0xffffffff00000000);
    lVar30 = *(longlong *)(local_res20 + 0xd0);
    local_res8 = param_1;
    if (*(longlong *)(local_res20 + 0xd8) - lVar30 >> 3 != 0) {
      local_res18 = (longlong **)0x0;
      puVar27 = (undefined8 *)0x0;
      puVar17 = puVar26;
      do {
        puVar7 = puStack_278;
        puVar1 = *(undefined8 **)((longlong)local_res18 + lVar30);
        if (puStack_278 < puVar26) {
          uVar18 = puVar1[1];
          *puStack_278 = *puVar1;
          puStack_278[1] = uVar18;
          uVar18 = puVar1[3];
          puStack_278[2] = puVar1[2];
          puStack_278[3] = uVar18;
          uVar18 = puVar1[5];
          puStack_278[4] = puVar1[4];
          puStack_278[5] = uVar18;
          uVar18 = puVar1[7];
          puStack_278[6] = puVar1[6];
          puStack_278[7] = uVar18;
          _Dst = puVar27;
          iVar31 = (int)puVar17;
          puVar17 = puStack_278;
        }
        else {
          lVar23 = (longlong)puStack_278 - (longlong)puVar27 >> 6;
          lVar30 = lVar23 * 2;
          if (lVar23 == 0) {
            lVar30 = 1;
          }
          if (lVar30 == 0) {
            _Dst = (undefined8 *)0x0;
          }
          else {
            _Dst = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar30 << 6,
                                 CONCAT71((int7)((ulonglong)puStack_278 >> 8),3));
          }
          puVar17 = _Dst;
          if (puVar27 != puVar7) {
            uVar28 = (longlong)puVar7 - (longlong)puVar27;
            pvVar16 = memmove(_Dst,puVar27,uVar28);
            puVar17 = (undefined8 *)((longlong)pvVar16 + (uVar28 & 0xffffffffffffffc0));
          }
          uVar18 = puVar1[1];
          *puVar17 = *puVar1;
          puVar17[1] = uVar18;
          uVar18 = puVar1[3];
          puVar17[2] = puVar1[2];
          puVar17[3] = uVar18;
          uVar18 = puVar1[5];
          puVar17[4] = puVar1[4];
          puVar17[5] = uVar18;
          uVar4 = *(undefined4 *)((longlong)puVar1 + 0x34);
          uVar5 = *(undefined4 *)(puVar1 + 7);
          uVar6 = *(undefined4 *)((longlong)puVar1 + 0x3c);
          *(undefined4 *)(puVar17 + 6) = *(undefined4 *)(puVar1 + 6);
          *(undefined4 *)((longlong)puVar17 + 0x34) = uVar4;
          *(undefined4 *)(puVar17 + 7) = uVar5;
          *(undefined4 *)((longlong)puVar17 + 0x3c) = uVar6;
          if (puVar27 != (undefined8 *)0x0) {
            FUN_18074b280(puVar27);
          }
          puVar26 = _Dst + lVar30 * 8;
          iVar31 = (int)local_res10._0_4_;
          local_280 = _Dst;
          local_270 = puVar26;
        }
        puStack_278 = puVar17 + 8;
        uVar29 = iVar31 + 1;
        puVar17 = (undefined8 *)(ulonglong)uVar29;
        local_res10 = (longlong **)CONCAT44(local_res10._4_4_,uVar29);
        local_res18 = local_res18 + 1;
        lVar30 = *(longlong *)(local_res20 + 0xd0);
        puVar27 = _Dst;
      } while ((ulonglong)(longlong)(int)uVar29 <
               (ulonglong)(*(longlong *)(local_res20 + 0xd8) - lVar30 >> 3));
    }
    puVar26 = puStack_278;
    plVar25 = local_res8;
    iVar31 = 0;
    local_218 = (longlong *)0x0;
    plStack_210 = (longlong *)0x0;
    local_208 = 0;
    local_200 = 3;
    uVar28 = 10000;
    lVar30 = *(longlong *)(*(longlong *)(local_res8[3] + 0x20) + 0x994d0);
    if (lVar30 != 0) {
      plVar2 = *(longlong **)(lVar30 + 0x40);
      lVar23 = *plVar2;
      plVar20 = plVar2;
      if (lVar23 == 0) {
        plVar20 = plVar2 + 1;
        lVar23 = *plVar20;
        while (lVar23 == 0) {
          plVar20 = plVar20 + 1;
          lVar23 = *plVar20;
        }
      }
      iVar24 = -10000;
      while (lVar23 != plVar2[*(longlong *)(lVar30 + 0x48)]) {
        fVar35 = *(float *)(*(longlong *)(lVar23 + 8) + 0x7c);
        iVar15 = (int)fVar35;
        if (fVar35 <= (float)iVar24) {
          iVar15 = iVar24;
        }
        if (fVar35 < (float)(int)uVar28) {
          uVar28 = (ulonglong)(uint)(int)fVar35;
        }
        lVar23 = *(longlong *)(lVar23 + 0x10);
        while (iVar24 = iVar15, lVar23 == 0) {
          plVar20 = plVar20 + 1;
          lVar23 = *plVar20;
        }
      }
    }
    plVar20 = local_res8 + 0x23;
    if (*plVar20 == 0) {
      uVar18 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,CONCAT71((int7)(uVar28 >> 8),0x16));
      uVar18 = FUN_1802b58b0(uVar18);
      smart_ptr_assign_addref(plVar20,uVar18);
      lVar30 = plVar25[0x24];
      local_res10 = &local_res8;
      local_res8 = (longlong *)*plVar20;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      local_res18 = &local_res8;
      FUN_180349940(lVar30,local_res8,1);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
    }
    uVar18 = *(undefined8 *)(plVar25[3] + 0x20);
    FUN_180345110(plVar25[0x24],1,1,1,in_stack_fffffffffffffcf8 & 0xffffffffffffff00);
    lVar30 = plVar25[0x24];
    local_res10 = &local_res8;
    local_res8 = (longlong *)*plVar20;
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    local_res18 = &local_res8;
    FUN_180349940(lVar30,local_res8,1);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x38))();
    }
    (**(code **)(*(longlong *)*plVar20 + 0xe8))();
    (**(code **)(*(longlong *)(*plVar20 + 0x1f0) + 0x10))((longlong *)(*plVar20 + 0x1f0),"__road__")
    ;
    uVar19 = crash_write_dump(DAT_180d9d9a8,0x300,0x10,3);
    plVar20 = (longlong *)mesh_construct(uVar19,1);
    local_res18 = (longlong **)plVar20;
    if (plVar20 != (longlong *)0x0) {
      (**(code **)(*plVar20 + 0x28))(plVar20);
    }
    (**(code **)(plVar20[2] + 0x10))(plVar20 + 2,"road_mesh");
    local_2c8 = (longlong *)0x0;
    local_2c0 = (longlong *)0x0;
    local_res8 = (longlong *)local_2b8;
    local_2a0 = (longlong *)0x0;
    local_2b0 = 0;
    local_2b8[0] = 0;
    FUN_18026b7e0(&local_2c8,plVar20,0);
    pfVar21 = (float *)FUN_18052efd0(plVar25[0x22],&local_1e8);
    local_248 = *(undefined8 *)(pfVar21 + 4);
    uStack_240 = *(undefined8 *)(pfVar21 + 6);
    local_238 = *(undefined8 *)(pfVar21 + 8);
    uStack_230 = *(undefined8 *)(pfVar21 + 10);
    fStack_2cc = pfVar21[0xf];
    fVar35 = (float)(double)plVar25[0x19];
    local_2d8 = pfVar21[0xc] - fVar35 * *pfVar21;
    fStack_2d4 = pfVar21[0xd] - fVar35 * pfVar21[1];
    fStack_2d0 = pfVar21[0xe] - fVar35 * pfVar21[2];
    local_2e8 = fVar35 * *pfVar21 + pfVar21[0xc];
    fStack_2e4 = pfVar21[0xd] + fVar35 * pfVar21[1];
    fStack_2e0 = pfVar21[0xe] + fVar35 * pfVar21[2];
    fStack_2dc = fStack_2cc;
    if ((char)plVar25[0x1a] != '\0') {
      physics_raycast_single(uVar18,&local_2d8,0x2031b189,&fStack_2d0);
      physics_raycast_single(uVar18,&local_2e8,0x2031b189,&fStack_2e0);
    }
    fStack_2d0 = fStack_2d0 + (float)(double)plVar25[0x18];
    fStack_2e0 = fStack_2e0 + (float)(double)plVar25[0x18];
    dVar32 = cos((double)plVar25[0x14] * _DAT_180b26e98);
    puVar27 = local_280;
    fVar35 = (float)dVar32;
    local_res10 = (longlong **)CONCAT44(local_res10._4_4_,fVar35);
    local_res8 = (longlong *)((ulonglong)local_res8 & 0xffffffff00000000);
    lVar30 = (longlong)puVar26 - (longlong)local_280 >> 6;
    fVar41 = local_2d8;
    fVar43 = fStack_2d4;
    fVar45 = fStack_2d0;
    fVar46 = fStack_2cc;
    fVar48 = local_2e8;
    fVar50 = fStack_2e4;
    fVar52 = fStack_2e0;
    fVar53 = fStack_2dc;
    if (lVar30 != 1) {
      do {
        iVar24 = 0;
        FUN_18052efd0(plVar25[0x22],&local_1e8);
        local_1f8 = local_1a8;
        uStack_1f0 = uStack_1a0;
        local_2e8 = local_1d8;
        fStack_2e4 = fStack_1d4;
        fStack_2e0 = fStack_1d0;
        fStack_2dc = fStack_1cc;
        local_290 = local_1b8;
        fStack_28c = fStack_1b4;
        fStack_288 = fStack_1b0;
        fStack_284 = fStack_1ac;
        if ((char)plVar25[0x1a] != '\0') {
          physics_raycast_single(uVar18,&local_290,0x2031b189,&fStack_288);
        }
        fVar37 = fStack_288 + (float)(double)plVar25[0x18];
        fVar38 = fStack_2e0;
        fVar39 = fStack_2e4;
        fVar40 = local_2e8;
        fVar55 = fStack_28c;
        do {
          iVar24 = iVar24 + 1;
          FUN_18052efd0(plVar25[0x22],&local_1e8,(float)iVar24 * DAT_180b268a0,iVar31);
          local_258 = local_1e8;
          uStack_250 = uStack_1e0;
          local_248 = CONCAT44(fStack_1d4,local_1d8);
          uStack_240 = CONCAT44(fStack_1cc,fStack_1d0);
          local_238 = local_1c8;
          uStack_230 = uStack_1c0;
          local_228 = local_1b8;
          fStack_224 = fStack_1b4;
          fStack_220 = fStack_1b0;
          fStack_21c = fStack_1ac;
          if ((char)plVar25[0x1a] != '\0') {
            physics_raycast_single(uVar18,&local_228,0x2031b189,&fStack_220);
          }
          fVar14 = fStack_21c;
          fVar13 = fStack_220;
          fVar12 = fStack_224;
          fVar11 = local_228;
          fVar8 = (float)local_248;
          fVar9 = local_248._4_4_;
          fVar10 = (float)uStack_240;
          fVar36 = SQRT((local_228 - local_290) * (local_228 - local_290) +
                        (fStack_224 - fVar55) * (fStack_224 - fVar55) +
                        (fStack_220 - fVar37) * (fStack_220 - fVar37));
          dVar32 = (double)fVar36;
          if ((((double)plVar25[0x15] <= dVar32 && dVar32 != (double)plVar25[0x15]) ||
              ((float)local_248 * fVar40 + local_248._4_4_ * fVar39 + (float)uStack_240 * fVar38 <
               fVar35)) ||
             (fVar42 = fVar41, fVar44 = fVar43, fVar33 = fVar45, fVar47 = fVar46, fVar49 = fVar48,
             fVar51 = fVar50, fVar34 = fVar52, fVar54 = fVar53, iVar24 == 999)) {
            fVar35 = (float)(double)plVar25[0x19];
            local_2e8 = local_228 - fVar35 * (float)local_258;
            fStack_2e4 = fStack_224 - fVar35 * local_258._4_4_;
            fStack_2e0 = fStack_220 - fVar35 * (float)uStack_250;
            local_2d8 = fVar35 * (float)local_258 + local_228;
            fStack_2d4 = fStack_224 + fVar35 * local_258._4_4_;
            fStack_2d0 = fStack_220 + fVar35 * (float)uStack_250;
            fVar36 = fVar36 + local_res8._0_4_;
            fStack_2cc = fStack_21c;
            fStack_2dc = fStack_21c;
            if ((char)plVar25[0x1a] != '\0') {
              physics_raycast_single(uVar18,&local_2e8,0x2031b189,&fStack_2e0);
              physics_raycast_single(uVar18,&local_2d8,0x2031b189,&fStack_2d0);
            }
            fVar54 = fStack_2cc;
            fVar51 = fStack_2d4;
            fVar49 = local_2d8;
            fVar47 = fStack_2dc;
            fVar44 = fStack_2e4;
            fVar42 = local_2e8;
            fVar33 = fStack_2e0 + (float)(double)plVar25[0x18];
            fVar34 = fStack_2d0 + (float)(double)plVar25[0x18];
            local_188 = local_290;
            local_17c = fStack_284;
            local_148 = local_2e8;
            fStack_144 = fStack_2e4;
            fStack_13c = fStack_2dc;
            local_138 = local_2d8;
            fStack_134 = fStack_2d4;
            fStack_12c = fStack_2cc;
            local_128 = local_1f8;
            uStack_120 = uStack_1f0;
            local_1f8 = local_1a8;
            uStack_1f0 = uStack_1a0;
            local_118 = local_1a8;
            uStack_110 = uStack_1a0;
            local_108 = local_res8._0_4_;
            local_100 = &local_2c8;
            local_f8 = &local_218;
            fStack_2d0 = fVar34;
            local_184 = fVar55;
            local_180 = fVar37;
            local_178 = fVar41;
            fStack_174 = fVar43;
            fStack_170 = fVar45;
            fStack_16c = fVar46;
            local_168 = fVar48;
            fStack_164 = fVar50;
            fStack_160 = fVar52;
            fStack_15c = fVar53;
            local_158 = fVar11;
            fStack_154 = fVar12;
            fStack_150 = fVar13;
            fStack_14c = fVar14;
            fStack_140 = fVar33;
            fStack_130 = fVar34;
            local_104 = fVar36;
            fStack_2e0 = fVar33;
            FUN_1803dcbb0(plVar25,&local_188);
            local_res8 = (longlong *)CONCAT44(local_res8._4_4_,fVar36);
            fVar37 = fVar13;
            fVar38 = fVar10;
            fVar39 = fVar9;
            fVar40 = fVar8;
            fVar55 = fVar12;
            local_290 = fVar11;
            fStack_28c = fVar12;
            fStack_288 = fVar13;
            fStack_284 = fVar14;
          }
          fVar35 = local_res10._0_4_;
          fVar41 = fVar42;
          fVar43 = fVar44;
          fVar45 = fVar33;
          fVar46 = fVar47;
          fVar48 = fVar49;
          fVar50 = fVar51;
          fVar52 = fVar34;
          fVar53 = fVar54;
        } while (iVar24 < 1000);
        iVar31 = iVar31 + 1;
      } while ((ulonglong)(longlong)iVar31 < lVar30 - 1U);
    }
    FUN_1802710b0(&local_2c8,0,1);
    iVar31 = FUN_180271040(local_2c0);
    if ((10 < iVar31) ||
       ((int)((int)local_2c0[0x11] + ((int)local_2c0[0x11] >> 0x1f & 3U)) >> 2 < iVar31)) {
      puVar22 = &DAT_180a6d643;
      if ((undefined1 *)local_2c8[3] != (undefined1 *)0x0) {
        puVar22 = (undefined1 *)local_2c8[3];
      }
      log_message_masked(DAT_180d91db0,0,0x80000000000,3,
                    "%d invalid position(s) found for mesh %s.You can weld vertices with zero threshold.\n"
                    ,iVar31,puVar22,(int)local_2c0[0xc]);
    }
    local_298 = '\x01';
    if (local_2c0 != (longlong *)0x0) {
      if (local_296 != '\0') {
        mesh_compute_bounds(local_2c8);
      }
      mesh_end_static_edit_operation(local_2b8);
      if (local_298 != '\0') {
        mesh_wait_and_clear_edits(local_2c8);
      }
      if (local_297 != '\0') {
        mesh_wait_and_clear_edits(local_2c8);
      }
      plVar2 = local_2c0;
      local_res8 = local_2c0;
      local_2c0 = (longlong *)0x0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
    }
    lVar30 = plVar25[0x23];
    local_res10 = &local_res8;
    local_res8 = plVar20;
    (**(code **)(*plVar20 + 0x28))(plVar20);
    FUN_1802b6530(lVar30,0,&local_res8,1);
    plVar2 = (longlong *)plVar25[0x23];
    if (*(code **)(*plVar2 + 0x170) == FUN_1802b87a0) {
      FUN_1802b8050(plVar2,(longlong)plVar2 + 0x214,0);
    }
    else {
      (**(code **)(*plVar2 + 0x170))();
    }
    plVar2 = (longlong *)plVar25[0x13];
    if (plVar2 != (longlong *)0x0) {
      plVar25 = (longlong *)plVar25[0x23];
      pcVar3 = *(code **)(*plVar25 + 0x128);
      local_res8 = plVar2;
      (**(code **)(*plVar2 + 0x28))();
      (*pcVar3)(plVar25,&local_res8);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
    }
    if ((local_2c8 != (longlong *)0x0) && (local_2c0 != (longlong *)0x0)) {
      if (local_296 != '\0') {
        mesh_compute_bounds();
      }
      mesh_end_static_edit_operation(local_2b8);
      if (local_298 != '\0') {
        mesh_wait_and_clear_edits(local_2c8);
      }
      if (local_297 != '\0') {
        mesh_wait_and_clear_edits(local_2c8);
      }
      plVar25 = local_2c0;
      local_res8 = local_2c0;
      local_2c0 = (longlong *)0x0;
      if (plVar25 != (longlong *)0x0) {
        (**(code **)(*plVar25 + 0x38))();
      }
    }
    local_res8 = (longlong *)local_2b8;
    mesh_end_static_edit_operation(local_2b8);
    if (local_2a0 != (longlong *)0x0) {
      (**(code **)(*local_2a0 + 0x38))();
    }
    if (local_2c0 != (longlong *)0x0) {
      (**(code **)(*local_2c0 + 0x38))();
    }
    if (local_2c8 != (longlong *)0x0) {
      (**(code **)(*local_2c8 + 0x38))();
    }
    (**(code **)(*plVar20 + 0x38))(plVar20);
    plVar20 = plStack_210;
    for (plVar25 = local_218; local_res8 = plVar25, plVar25 != plVar20; plVar25 = plVar25 + 0xd) {
      local_res10 = (longlong **)(plVar25 + 9);
      if (*local_res10 != (longlong *)0x0) {
        FUN_18074b280();
      }
      if (*plVar25 != 0) {
        local_res8 = plVar25;
        FUN_18074b280();
      }
    }
    if (local_218 != (longlong *)0x0) {
      FUN_18074b280();
    }
    if (puVar27 != (undefined8 *)0x0) {
      FUN_18074b280(puVar27);
    }
  }
  return;
}



/* terrain_snap_editor_ui @ 0x1803e7830 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void terrain_snap_editor_ui(undefined8 param_1)

{
  undefined1 auStack_1e8 [32];
  undefined4 local_1c8;
  undefined ***local_1c0 [2];
  undefined8 local_1b0;
  undefined **local_1a8 [11];
  undefined4 local_150;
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
  
  local_1b0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  local_1c8 = 0;
  local_148 = rglConstString<64>::vftable;
  local_140 = local_130;
  local_130[0] = '\0';
  local_138 = 0x16;
  strcpy_s(local_130,0x40,"Snap Terrain to Entity");
  conststring64_construct_from_string(local_1a8,&local_148);
  local_150 = 0xb;
  local_1c8 = 1;
  string_map_insert(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_148 = rglString_base::vftable;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = 4;
  strcpy_s(local_d0,0x40,"Rise");
  conststring64_construct_from_string(local_1a8,&local_e8);
  local_150 = 3;
  local_1c8 = 2;
  string_map_insert(param_1,local_1c0,local_1a8);
  local_1c8 = 0;
  local_1c0[0] = local_1a8;
  local_1a8[0] = rglString_base::vftable;
  local_e8 = rglString_base::vftable;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 5;
  strcpy_s(local_70,0x40,"Lower");
  conststring64_construct_from_string(local_1a8,&local_88);
  local_150 = 3;
  local_1c8 = 4;
  string_map_insert(param_1,local_1c0,local_1a8);
  return;
}



/* FUN_1803f94d0 @ 0x1803f94d0 */

ulonglong FUN_1803f94d0(longlong param_1,char param_2)

{
  uint uVar1;
  ulonglong uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  
  uVar2 = 0;
  if (param_2 == '\0') {
    plVar3 = *(longlong **)(param_1 + 8);
    uVar4 = *(longlong *)(param_1 + 0x10) - (longlong)plVar3 >> 3;
    if (uVar4 != 0) {
      while (*(longlong *)(*plVar3 + 0x38) == 0) {
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
        plVar3 = plVar3 + 1;
        if (uVar4 <= (ulonglong)(longlong)(int)uVar1) {
          return (ulonglong)(uint3)(uVar1 >> 8) << 8;
        }
      }
LAB_1803f953b:
      return CONCAT71((int7)(uVar2 >> 8),1);
    }
  }
  else {
    plVar3 = *(longlong **)(param_1 + 0x28);
    uVar4 = *(longlong *)(param_1 + 0x30) - (longlong)plVar3 >> 3;
    if (uVar4 != 0) {
      do {
        if (*(longlong *)(*plVar3 + 0x38) != 0) goto LAB_1803f953b;
        uVar1 = (int)uVar2 + 1;
        uVar2 = (ulonglong)uVar1;
        plVar3 = plVar3 + 1;
      } while ((ulonglong)(longlong)(int)uVar1 < uVar4);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



/* FUN_1803f9ad0 @ 0x1803f9ad0 */

void FUN_1803f9ad0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  iVar4 = _Mtx_lock();
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if ((0 < *(int *)(param_1 + 0x54)) && (0 < *(int *)(param_1 + 0x58))) {
    plVar1 = *(longlong **)(param_1 + 0x130);
    puVar6 = (undefined8 *)*plVar1;
    plVar5 = plVar1;
    if (puVar6 == (undefined8 *)0x0) {
      plVar5 = plVar1 + 1;
      puVar6 = (undefined8 *)*plVar5;
      while (puVar6 == (undefined8 *)0x0) {
        plVar5 = plVar5 + 1;
        puVar6 = (undefined8 *)*plVar5;
      }
    }
    puVar2 = (undefined8 *)plVar1[*(longlong *)(param_1 + 0x138)];
    while (puVar6 != puVar2) {
      lVar3 = puVar6[1];
      if (lVar3 != 0) {
        FUN_18019da90(lVar3 + 0x148,*(undefined8 *)(lVar3 + 0x158),param_3,param_4,uVar7,*puVar6,
                      lVar3);
        FUN_18019da90(lVar3 + 0x118,*(undefined8 *)(lVar3 + 0x128));
        FUN_18074b280(lVar3);
      }
      puVar6 = (undefined8 *)puVar6[2];
      while (puVar6 == (undefined8 *)0x0) {
        plVar5 = plVar5 + 1;
        puVar6 = (undefined8 *)*plVar5;
      }
    }
    FUN_1803bb240(param_1 + 0x128);
    FUN_180406f10(*(undefined8 *)(param_1 + 0x158));
    *(undefined8 *)(param_1 + 0x158) = 0;
  }
  *(undefined8 *)(param_1 + 0x54) = 0;
  iVar4 = _Mtx_unlock(param_1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}



/* flora_placed_count_log @ 0x1803fdfe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flora_placed_count_log(undefined8 param_1,longlong param_2,int *param_3,longlong param_4,int param_5,
                  char param_6)

{
  undefined8 *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  bool bVar4;
  int *piVar5;
  char cVar6;
  ushort uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  longlong *plVar12;
  void *_Dst;
  void *pvVar13;
  longlong lVar14;
  uint **ppuVar15;
  float *pfVar16;
  longlong lVar17;
  longlong lVar18;
  undefined4 *puVar19;
  undefined4 *_Dst_00;
  void *pvVar20;
  uint uVar21;
  longlong lVar22;
  longlong lVar23;
  undefined4 *_Src;
  char *pcVar24;
  longlong *plVar25;
  longlong *plVar26;
  size_t _Size;
  longlong *plVar27;
  int iVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  undefined1 *puVar32;
  char cVar33;
  ulonglong uVar34;
  uint uVar35;
  longlong *plVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined1 auVar39 [16];
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined4 uVar55;
  float fVar56;
  float fVar57;
  undefined1 auStack_3f8 [32];
  float *local_3d8;
  float *local_3d0;
  undefined8 local_3c8;
  longlong *local_3c0;
  float local_3b8;
  float local_3b4;
  float local_3b0;
  float local_3ac;
  float local_3a8;
  longlong local_3a0;
  undefined8 local_398;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  float local_358;
  float fStack_354;
  float fStack_350;
  undefined4 uStack_34c;
  int local_348;
  float local_344;
  uint local_340;
  uint local_33c;
  float local_338;
  float local_334;
  float local_330;
  float local_32c;
  int local_328;
  longlong local_320;
  undefined8 local_318;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  longlong local_2e0;
  undefined8 local_2d8;
  undefined8 local_2d0;
  float local_2c8;
  float fStack_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  uint local_2b4;
  float local_2b0;
  float local_2ac;
  float local_2a8;
  int local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float fStack_28c;
  longlong local_280;
  float local_278;
  float fStack_274;
  float fStack_270;
  undefined4 uStack_26c;
  float local_268;
  float local_264;
  undefined4 local_260;
  undefined4 local_25c;
  float local_258;
  float fStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined4 uStack_22c;
  float local_228;
  float fStack_224;
  float fStack_220;
  undefined4 uStack_21c;
  float local_218;
  float fStack_214;
  float fStack_210;
  undefined4 uStack_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  uint uStack_1fc;
  uint local_1f8;
  undefined4 uStack_1f4;
  float fStack_1f0;
  undefined4 uStack_1ec;
  longlong *local_1e8;
  longlong *local_1e0;
  longlong *local_1d8;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined1 local_170;
  uint *local_168;
  undefined8 *local_160;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  uint *local_148;
  undefined8 *local_140;
  undefined8 local_138;
  undefined1 local_130 [16];
  undefined1 local_120 [16];
  undefined1 local_110 [16];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  ulonglong local_e8;
  
  local_138 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_3f8;
  local_348 = param_5;
  local_2d8 = *(longlong *)(param_4 + 0x68);
  iVar9 = *(int *)(local_2d8 + 0x342c);
  iVar28 = *param_3;
  if (iVar28 != 0) {
    local_320 = param_4;
    local_2d0 = param_3;
    local_280 = param_2;
    local_1e8 = (longlong *)scene_load_walk_area_vertices();
    if (iVar28 < 0) {
      iVar28 = 0;
    }
    else {
      lVar23 = *(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3;
      if (iVar28 == lVar23) {
        iVar28 = (int)lVar23 + -1;
      }
    }
    local_3a0 = *(longlong *)(*(longlong *)(DAT_180d91df8 + 200) + (longlong)iVar28 * 8);
    lVar23 = *(longlong *)(local_3a0 + 0x70 + (longlong)iVar9 * 8);
    *(int *)(param_2 + 0x50) = *param_3;
    fVar41 = DAT_180b26c6c;
    local_344 = 0.0;
    local_330 = 0.0;
    local_32c = (float)param_3[3];
    fVar53 = (float)param_3[1];
    if (0.0 < fVar53) {
      uVar8 = param_3[2] ^ 0x41c64e6dU ^ (param_3[2] ^ 0x41c64e6dU) << 0xd;
      uVar8 = uVar8 ^ uVar8 >> 0x11;
      uVar8 = uVar8 ^ uVar8 << 5;
      local_344 = (float)(uVar8 - 1) * _DAT_180b267cc + DAT_180b27340;
      if (0.0 < local_32c) {
        local_344 = local_32c;
      }
      if (0.0 < (float)param_3[4]) {
        local_330 = (float)param_3[4];
      }
      uVar8 = uVar8 ^ uVar8 << 0xd;
      uVar8 = uVar8 ^ uVar8 >> 0x11;
      uVar21 = 0;
      while( true ) {
        if (param_6 == '\0') {
          lVar11 = *(longlong *)(lVar23 + 0x10) - *(longlong *)(lVar23 + 8);
        }
        else {
          lVar11 = *(longlong *)(lVar23 + 0x30) - *(longlong *)(lVar23 + 0x28);
        }
        if ((uint)(lVar11 >> 3) <= uVar21) break;
        uVar21 = uVar21 + 1;
      }
      fVar53 = ((float)((uVar8 << 5 ^ uVar8) - 1) * DAT_180b26790 + DAT_180b26c6c) * fVar53;
    }
    fVar42 = local_344;
    if (param_6 == '\0') {
      lVar11 = *(longlong *)(lVar23 + 0x10) - *(longlong *)(lVar23 + 8);
    }
    else {
      lVar11 = *(longlong *)(lVar23 + 0x30) - *(longlong *)(lVar23 + 0x28);
    }
    lVar11 = lVar11 >> 3;
    plVar27 = (longlong *)(param_2 + 0xf0);
    local_2e0 = lVar11;
    vector_clear_pointers(plVar27);
    iVar9 = (int)lVar11;
    local_318 = (longlong *)(longlong)iVar9;
    plVar12 = (longlong *)*plVar27;
    if ((longlong *)(*(longlong *)(param_2 + 0x100) - (longlong)plVar12 >> 3) < local_318) {
      if (iVar9 == 0) {
        local_3c0 = (longlong *)0x0;
      }
      else {
        local_3c0 = (longlong *)
                    crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)local_318 * 8,
                                  *(undefined1 *)(param_2 + 0x108));
        plVar12 = (longlong *)*plVar27;
      }
      plVar26 = *(longlong **)(param_2 + 0xf8);
      plVar25 = local_3c0;
      if (plVar12 != plVar26) {
        do {
          *plVar25 = *plVar12;
          *plVar12 = 0;
          plVar12 = plVar12 + 1;
          plVar25 = plVar25 + 1;
        } while (plVar12 != plVar26);
        plVar26 = *(longlong **)(param_2 + 0xf8);
        plVar12 = (longlong *)*plVar27;
        if (plVar12 != plVar26) {
          do {
            if ((longlong *)*plVar12 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar12 + 0x38))();
            }
            plVar12 = plVar12 + 1;
          } while (plVar12 != plVar26);
          plVar12 = (longlong *)*plVar27;
        }
      }
      if (plVar12 != (longlong *)0x0) {
        FUN_18074b280(plVar12);
      }
      *plVar27 = (longlong)local_3c0;
      *(longlong **)(param_2 + 0xf8) = plVar25;
      *(longlong **)(param_2 + 0x100) = local_3c0 + (longlong)local_318;
    }
    uVar8 = 0;
    if (0 < iVar9) {
      do {
        lVar14 = 1;
        if (param_6 == '\0') {
          lVar17 = *(longlong *)(lVar23 + 8);
          lVar22 = *(longlong *)(lVar23 + 0x10);
        }
        else {
          lVar17 = *(longlong *)(lVar23 + 0x28);
          lVar22 = *(longlong *)(lVar23 + 0x30);
        }
        plVar12 = *(longlong **)
                   (*(longlong *)
                     (lVar17 + ((ulonglong)uVar8 % (ulonglong)(lVar22 - lVar17 >> 3)) * 8) + 0x28);
        if (plVar12 != (longlong *)0x0) {
          plVar12 = (longlong *)(**(code **)(*plVar12 + 0xb8))();
          plVar12 = (longlong *)*plVar12;
          local_3c0 = plVar12;
          if (plVar12 != (longlong *)0x0) {
            (**(code **)(*plVar12 + 0x28))(plVar12);
          }
          plVar26 = *(longlong **)(param_2 + 0xf8);
          if (plVar26 < *(longlong **)(param_2 + 0x100)) {
            *(longlong **)(param_2 + 0xf8) = plVar26 + 1;
            *plVar26 = (longlong)plVar12;
            local_3c0 = (longlong *)0x0;
          }
          else {
            plVar25 = (longlong *)*plVar27;
            lVar11 = (longlong)plVar26 - (longlong)plVar25 >> 3;
            if ((lVar11 == 0) || (lVar14 = lVar11 * 2, lVar14 != 0)) {
              local_318 = (longlong *)
                          crash_write_memory_dump_core(DAT_180d9d9a8,lVar14 * 8,*(undefined1 *)(param_2 + 0x108));
              plVar26 = *(longlong **)(param_2 + 0xf8);
              plVar25 = (longlong *)*plVar27;
              plVar36 = local_318;
            }
            else {
              local_318 = (longlong *)0x0;
              plVar36 = local_318;
            }
            for (; plVar25 != plVar26; plVar25 = plVar25 + 1) {
              *local_318 = *plVar25;
              *plVar25 = 0;
              local_318 = local_318 + 1;
            }
            *local_318 = (longlong)plVar12;
            local_3c0 = (longlong *)0x0;
            local_318 = local_318 + 1;
            plVar12 = *(longlong **)(param_2 + 0xf8);
            plVar26 = (longlong *)*plVar27;
            if (plVar26 != plVar12) {
              do {
                if ((longlong *)*plVar26 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*plVar26 + 0x38))();
                }
                plVar26 = plVar26 + 1;
              } while (plVar26 != plVar12);
              plVar26 = (longlong *)*plVar27;
            }
            if (plVar26 != (longlong *)0x0) {
              FUN_18074b280(plVar26);
            }
            *plVar27 = (longlong)plVar36;
            *(longlong **)(param_2 + 0xf8) = local_318;
            *(longlong **)(param_2 + 0x100) = plVar36 + lVar14;
            lVar11 = local_2e0;
          }
          if ((longlong *)CONCAT44(fStack_2c4,local_2c8) != (longlong *)0x0) {
            (**(code **)(*(longlong *)CONCAT44(fStack_2c4,local_2c8) + 0x38))();
          }
        }
        uVar8 = uVar8 + 1;
        param_3 = local_2d0;
      } while ((int)uVar8 < (int)lVar11);
    }
    lVar11 = local_280;
    plVar27 = (longlong *)(local_280 + 0x80);
    *(longlong *)(local_280 + 0x88) = *plVar27;
    plVar12 = (longlong *)(local_280 + 0xa8);
    *(longlong *)(local_280 + 0xb0) = *plVar12;
    *(undefined8 *)(local_280 + 0xd8) = *(undefined8 *)(local_280 + 0xd0);
    local_1e0 = plVar27;
    local_1d8 = plVar12;
    FUN_180406c00(plVar27);
    if (((*(uint *)(local_3a0 + 0x60) & 0x400000) != 0) &&
       (FUN_180406c00(plVar12),
       (ulonglong)(*(longlong *)(lVar11 + 0xe0) - *(longlong *)(lVar11 + 0xd0) >> 2) < 0x1000)) {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x4000,*(undefined1 *)(lVar11 + 0xe8));
      pvVar20 = *(void **)(lVar11 + 0xd0);
      pvVar13 = _Dst;
      if (pvVar20 != *(void **)(lVar11 + 0xd8)) {
        _Size = (longlong)*(void **)(lVar11 + 0xd8) - (longlong)pvVar20;
        pvVar13 = memmove(_Dst,pvVar20,_Size);
        pvVar20 = *(void **)(lVar11 + 0xd0);
        pvVar13 = (void *)((longlong)pvVar13 + ((longlong)_Size >> 2) * 4);
      }
      if (pvVar20 != (void *)0x0) {
        FUN_18074b280();
      }
      *(void **)(lVar11 + 0xd0) = _Dst;
      *(void **)(lVar11 + 0xd8) = pvVar13;
      *(longlong *)(lVar11 + 0xe0) = (longlong)_Dst + 0x4000;
    }
    if (DAT_180b268a0 <= fVar53) {
      if (0.0 < (float)param_3[3]) {
        fVar42 = DAT_180b27374;
      }
      local_3b0 = fVar42 / fVar53;
      if ((*(uint *)(local_3a0 + 0x60) >> 0x16 & 1) == 0) {
        if (fVar41 <= local_3b0) {
          if (DAT_180b273b0 <= local_3b0) {
            local_3b0 = DAT_180b273b0;
          }
        }
        else {
          local_3b0 = fVar41;
        }
      }
      else {
        fVar53 = DAT_180b2704c;
        if ((DAT_180b2704c <= local_3b0) && (fVar53 = local_3b0, DAT_180b273b0 <= local_3b0)) {
          fVar53 = DAT_180b273b0;
        }
        local_3b0 = fVar53;
        if ((int)*(uint *)(local_3a0 + 0x60) < 0) {
          fVar42 = DAT_180b26a14;
          if (*(int *)(DAT_180d91da8 + 0xe0) == 0) {
            fVar42 = DAT_180b26ad8;
          }
          local_3b0 = fVar53 * ((float)param_3[10] + (float)param_3[6]) * fVar42;
        }
      }
      local_100 = _DAT_180b27a90;
      uStack_f8 = _UNK_180b27a98;
      local_f0 = 100;
      iVar9 = *(int *)(DAT_180d91da8 + 0xe0);
      if (iVar9 < 0) {
        iVar9 = 0;
      }
      else if (4 < iVar9) {
        iVar9 = 4;
      }
      local_2a4 = *(int *)((longlong)&local_100 + (longlong)iVar9 * 4);
      local_2ac = *(float *)(local_320 + 0x154);
      local_2c0 = *(float *)(local_320 + 0x158) - local_2ac;
      fVar53 = local_3b0 * DAT_180b27474;
      if (fVar53 <= 0.0) {
        fVar53 = fVar53 - DAT_180b26e14;
      }
      uVar21 = (int)fVar53 ^ 0x41c64e6dU ^ param_3[2];
      uVar8 = param_3[2] ^ 0x41c64e6d;
      local_1b0 = *(undefined8 *)(param_3 + 6);
      uStack_1a8 = *(undefined8 *)(param_3 + 8);
      local_1c0 = *(undefined8 *)(param_3 + 10);
      uStack_1b8 = *(undefined8 *)(param_3 + 0xc);
      local_1a0 = *(undefined8 *)(param_3 + 0xe);
      uStack_198 = *(undefined8 *)(param_3 + 0x10);
      local_334 = DAT_180b26e1c - (float)param_3[5];
      if (0.0 <= local_334) {
        if (DAT_180b26e1c <= local_334) {
          local_334 = DAT_180b26e1c;
        }
      }
      else {
        local_334 = 0.0;
      }
      fVar53 = *(float *)(local_2d8 + 0x33dc);
      fVar42 = *(float *)(local_2d8 + 0x33e0);
      fVar54 = fVar53;
      if (0.0 < fVar53) {
        fVar54 = 0.0;
      }
      fVar52 = fVar42;
      if (0.0 < fVar42) {
        fVar52 = 0.0;
      }
      fVar51 = fVar53;
      if (fVar53 < 0.0) {
        fVar51 = 0.0;
      }
      fVar40 = fVar42;
      if (fVar42 < 0.0) {
        fVar40 = 0.0;
      }
      fVar43 = *(float *)(local_2d8 + 0x33e4);
      fVar56 = *(float *)(local_2d8 + 0x33e8);
      local_290 = fVar43;
      if (fVar54 < fVar43) {
        local_290 = fVar54;
      }
      fStack_28c = fVar56;
      if (fVar52 < fVar56) {
        fStack_28c = fVar52;
      }
      fVar54 = fVar43;
      if (fVar43 < fVar51) {
        fVar54 = fVar51;
      }
      fVar52 = fVar56;
      if (fVar56 < fVar40) {
        fVar52 = fVar40;
      }
      local_318 = (longlong *)CONCAT44(fVar52,fVar54);
      lVar11 = (longlong)local_318;
      fVar43 = fVar43 - (fVar43 + fVar53) * fVar41;
      fVar56 = fVar56 - (fVar56 + fVar42) * fVar41;
      local_2bc = fVar56 * fVar56 + fVar43 * fVar43;
      fVar53 = *(float *)(local_3a0 + 100) * fVar41;
      local_338 = 0.0;
      uVar29 = 0;
      while( true ) {
        if (param_6 == '\0') {
          lVar14 = *(longlong *)(lVar23 + 0x10) - *(longlong *)(lVar23 + 8);
        }
        else {
          lVar14 = *(longlong *)(lVar23 + 0x30) - *(longlong *)(lVar23 + 0x28);
        }
        if ((uint)(lVar14 >> 3) <= uVar29) break;
        if (param_6 == '\0') {
          lVar14 = *(longlong *)(lVar23 + 8);
          lVar17 = *(longlong *)(lVar23 + 0x10);
        }
        else {
          lVar14 = *(longlong *)(lVar23 + 0x28);
          lVar17 = *(longlong *)(lVar23 + 0x30);
        }
        local_338 = local_338 +
                    *(float *)(*(longlong *)
                                (lVar14 + ((ulonglong)uVar29 % (ulonglong)(lVar17 - lVar14 >> 3)) *
                                          8) + 0x34);
        uVar29 = uVar29 + 1;
      }
      iVar9 = *(int *)(local_320 + 0x14) << 3;
      iVar28 = *(int *)(local_320 + 0x18) << 3;
      local_2e0 = CONCAT44(local_2e0._4_4_,iVar28);
      local_33c = 0;
      local_3b8 = fVar53;
      local_328 = iVar9;
      if (0 < *(int *)(local_320 + 0x18) << 3) {
        uVar37 = CONCAT44(fStack_28c,local_290);
        lVar14 = local_320;
        fVar42 = DAT_180b26e1c;
        fVar51 = DAT_180b2679c;
        uVar29 = uVar8;
        fVar40 = local_3b0;
        do {
          if (0 < iVar9) {
            fVar43 = fVar42 / (float)iVar9;
            local_2b0 = (float)(int)local_33c * (fVar42 / (float)iVar28);
            local_2a8 = (float)(int)(local_33c + 1) * (fVar42 / (float)iVar28);
            local_340 = local_33c >> 3;
            fVar40 = fVar42 / fVar40;
            uVar10 = 0;
            local_3b4 = fVar40;
            local_3a8 = fVar43;
            do {
              fVar57 = (float)(int)uVar10 * fVar43 * *(float *)(lVar14 + 0x20);
              fVar56 = local_2b0 * *(float *)(lVar14 + 0x24);
              cVar33 = false;
              uVar35 = *(uint *)(local_3a0 + 0x60) & 0x400000;
              if (uVar35 == 0) {
                local_2e8._0_4_ = (float)uVar37;
                fVar40 = fVar57 - fVar54;
                if (fVar57 - fVar54 <= (float)local_2e8 - fVar57) {
                  fVar40 = (float)local_2e8 - fVar57;
                }
                if (fVar40 <= 0.0) {
                  fVar40 = 0.0;
                }
                local_2e8._4_4_ = (float)((ulonglong)uVar37 >> 0x20);
                fVar48 = fVar56 - fVar52;
                if (fVar56 - fVar52 <= local_2e8._4_4_ - fVar56) {
                  fVar48 = local_2e8._4_4_ - fVar56;
                }
                if (fVar48 <= 0.0) {
                  fVar48 = 0.0;
                }
                fVar49 = fVar48;
                if (fVar48 <= fVar40) {
                  fVar49 = fVar40;
                }
                if (0.0 <= fVar49) {
                  fVar49 = 0.0;
                }
                fVar49 = SQRT(fVar48 * fVar48 + fVar40 * fVar40) + fVar49;
                if (fVar49 <= 0.0) {
                  fVar49 = 0.0;
                }
                cVar33 = fVar53 < fVar49;
                fVar40 = local_3b4;
                local_2e8 = uVar37;
              }
              local_2e8 = CONCAT44(local_2e8._4_4_,uVar10 + 1);
              fVar48 = local_2a8 * *(float *)(lVar14 + 0x24);
              uVar30 = uVar10 >> 3;
              lVar17 = *(longlong *)(lVar14 + 0x40);
              puVar1 = (undefined8 *)
                       (lVar17 + ((ulonglong)(longlong)(int)(uVar30 * 1000 + local_340) %
                                 (ulonglong)*(uint *)(lVar14 + 0x48)) * 8);
              for (puVar2 = (uint *)*puVar1; puVar2 != (uint *)0x0; puVar2 = *(uint **)(puVar2 + 4))
              {
                if ((uVar30 == *puVar2) && (local_340 == puVar2[1])) {
                  local_168 = puVar2;
                  local_160 = puVar1;
                  ppuVar15 = &local_168;
                  lVar22 = *(longlong *)(lVar14 + 0x48);
                  goto LAB_1803fea23;
                }
              }
              lVar22 = *(longlong *)(lVar14 + 0x48);
              local_140 = (undefined8 *)(lVar17 + lVar22 * 8);
              local_148 = (uint *)*local_140;
              ppuVar15 = &local_148;
LAB_1803fea23:
              if (*ppuVar15 == *(uint **)(lVar17 + lVar22 * 8)) {
                plVar27 = (longlong *)0x0;
              }
              else {
                plVar27 = *(longlong **)(*ppuVar15 + 2);
              }
              fVar44 = (float)(int)(uVar10 + 1) * fVar43 * *(float *)(lVar14 + 0x20) - fVar57;
              fVar49 = fVar40 * fVar44;
              local_3c0 = plVar27;
              local_3ac = fVar57;
              local_2b8 = fVar56;
              local_29c = fVar44;
              if (((uVar35 == 0) && (cVar6 = FUN_1803f94d0(lVar23,param_6), cVar6 == '\0')) &&
                 (local_2a4 != 100)) {
                fVar49 = fVar49 * (float)local_2a4 * DAT_180b26924;
              }
              uVar8 = uVar8 ^ uVar8 << 0xd;
              uVar8 = uVar8 ^ uVar8 >> 0x11;
              uVar8 = uVar8 ^ uVar8 << 5;
              local_2b4 = uVar8;
              if ((fVar42 <= fVar49) || ((float)(uVar8 - 1) * fVar51 <= fVar49)) {
                if (fVar49 <= fVar42) {
                  fVar49 = fVar42;
                }
                if ((cVar33 == '\0') && (lVar14 = plVar27[(longlong)local_348 + 0xf4], lVar14 != 0))
                {
                  local_2a0 = fVar48 - fVar56;
                  uVar7 = *(ushort *)(lVar14 + 0x5c);
                  local_298 = (float)(int)uVar30;
                  local_294 = (float)(int)local_340;
                  fVar53 = local_298 * *(float *)(local_320 + 0x1c);
                  fVar43 = local_2a0 * fVar41;
                  fVar40 = local_294 * *(float *)(local_320 + 0x1c);
                  if ((undefined **)*plVar27 == rglTerrain_node::vftable) {
                    fVar48 = *(float *)(plVar27[2] + 0x1c) /
                             (float)(1 << ((byte)(int)plVar27[5] & 0x1f));
                  }
                  else {
                    fVar48 = (float)(*(code *)((undefined **)*plVar27)[6])(plVar27);
                    lVar14 = plVar27[(longlong)local_348 + 0xf4];
                  }
                  fVar50 = fVar41 / (float)uVar7;
                  fVar45 = fVar42 / ((float)(int)plVar27[0xe] - fVar42);
                  local_2d8 = CONCAT44((fVar42 / fVar48) * ((fVar43 + fVar56) - fVar40) * fVar45 +
                                       fVar50,(fVar42 / fVar48) *
                                              ((fVar44 * fVar41 + fVar57) - fVar53) * fVar45 +
                                              fVar50);
                  local_3d8 = (float *)CONCAT44(local_3d8._4_4_,1);
                  pfVar16 = (float *)image_bc6_pixel_accessor(lVar14,local_130,local_2d8,0);
                  lVar14 = local_280;
                  uVar10 = (uint)(fVar49 * fVar49);
                  uVar34 = (ulonglong)uVar10;
                  fVar53 = local_3b8;
                  fVar43 = local_3a8;
                  fVar40 = local_3b4;
                  if (*pfVar16 <= 0.0) {
                    if (0 < (int)uVar10) {
                      do {
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar29 = uVar29 ^ uVar29 << 0xd;
                        uVar29 = uVar29 ^ uVar29 >> 0x11;
                        uVar29 = uVar29 ^ uVar29 << 5;
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar34 = uVar34 - 1;
                      } while (uVar34 != 0);
                    }
                  }
                  else if (0 < (int)uVar10) {
                    fStack_270 = 0.0;
                    uStack_26c = 0x7f7fffff;
                    local_318 = (longlong *)uVar34;
                    do {
                      local_308 = 0;
                      uStack_300 = 0;
                      local_2f8 = 0;
                      uStack_2f0 = 0;
                      local_190 = 0;
                      uStack_188 = 0;
                      local_180 = 0;
                      uStack_178 = 0;
                      local_170 = 0;
                      local_388 = _DAT_180ae2670;
                      uStack_380 = _UNK_180ae2678;
                      local_378 = _DAT_180ae2680;
                      uStack_370 = _UNK_180ae2688;
                      local_368 = _DAT_180ae2690;
                      uStack_360 = _UNK_180ae2698;
                      uVar21 = uVar21 ^ uVar21 << 0xd;
                      uVar21 = uVar21 ^ uVar21 >> 0x11;
                      uVar21 = uVar21 ^ uVar21 << 5;
                      fVar56 = (float)(uVar21 - 1) * fVar51 * local_2a0 + fVar56;
                      uVar21 = uVar21 ^ uVar21 << 0xd;
                      uVar21 = uVar21 ^ uVar21 >> 0x11;
                      uVar21 = uVar21 ^ uVar21 << 5;
                      fVar40 = (float)(uVar21 - 1) * fVar51 * local_29c + fVar57;
                      fStack_350 = fStack_270;
                      uStack_34c = uStack_26c;
                      fVar53 = *(float *)(local_320 + 0x1c) * local_298;
                      fVar41 = *(float *)(local_320 + 0x1c) * local_294;
                      local_358 = fVar40;
                      fStack_354 = fVar56;
                      local_278 = fVar40;
                      fStack_274 = fVar56;
                      if ((undefined **)*plVar27 == rglTerrain_node::vftable) {
                        fVar43 = *(float *)(plVar27[2] + 0x1c) /
                                 (float)(1 << ((byte)(int)plVar27[5] & 0x1f));
                      }
                      else {
                        fVar43 = (float)(*(code *)((undefined **)*plVar27)[6])(plVar27);
                      }
                      fVar48 = fVar42 / ((float)(int)plVar27[0xe] - fVar42);
                      auVar47 = ZEXT416((uint)fVar48);
                      local_2d0 = (int *)CONCAT44((fVar42 / fVar43) * (fVar56 - fVar41) * fVar48,
                                                  (fVar42 / fVar43) * (fVar40 - fVar53) * fVar48);
                      piVar5 = local_2d0;
                      local_3d8 = (float *)CONCAT44(local_3d8._4_4_,1);
                      pfVar16 = (float *)image_bc6_pixel_accessor(local_3c0[(longlong)local_348 + 0xe4],
                                                       local_120,local_2d0);
                      uVar8 = 0;
                      uVar29 = uVar29 ^ uVar29 << 0xd;
                      uVar29 = uVar29 ^ uVar29 >> 0x11;
                      uVar29 = uVar29 ^ uVar29 << 5;
                      fVar53 = 0.0;
                      uVar10 = 0;
                      while( true ) {
                        if (param_6 == '\0') {
                          lVar17 = *(longlong *)(lVar23 + 0x10) - *(longlong *)(lVar23 + 8);
                        }
                        else {
                          lVar17 = *(longlong *)(lVar23 + 0x30) - *(longlong *)(lVar23 + 0x28);
                        }
                        if ((uint)(lVar17 >> 3) <= uVar10) break;
                        if (fVar53 < (float)(uVar29 - 1) * fVar51 * local_338) {
                          uVar8 = uVar10;
                        }
                        if (param_6 == '\0') {
                          lVar17 = *(longlong *)(lVar23 + 8);
                          lVar22 = *(longlong *)(lVar23 + 0x10);
                        }
                        else {
                          lVar17 = *(longlong *)(lVar23 + 0x28);
                          lVar22 = *(longlong *)(lVar23 + 0x30);
                        }
                        fVar53 = fVar53 + *(float *)(*(longlong *)
                                                      (lVar17 + ((ulonglong)uVar10 %
                                                                (ulonglong)(lVar22 - lVar17 >> 3)) *
                                                                8) + 0x34);
                        uVar10 = uVar10 + 1;
                      }
                      local_3c8 = (undefined4 *)CONCAT44((int)((ulonglong)local_3c8 >> 0x20),uVar8);
                      uVar37 = CONCAT44(fStack_28c,local_290);
                      if ((*(uint *)(local_3a0 + 0x60) & 0x400000) == 0) {
                        local_308 = lVar11;
                        fVar53 = fVar40 - fVar54;
                        if (fVar40 - fVar54 <= local_290 - fVar40) {
                          fVar53 = local_290 - fVar40;
                        }
                        if (fVar53 <= 0.0) {
                          fVar53 = 0.0;
                        }
                        fVar41 = fVar56 - fVar52;
                        if (fVar56 - fVar52 <= fStack_28c - fVar56) {
                          fVar41 = fStack_28c - fVar56;
                        }
                        if (fVar41 <= 0.0) {
                          fVar41 = 0.0;
                        }
                        fVar43 = fVar41;
                        if (fVar41 <= fVar53) {
                          fVar43 = fVar53;
                        }
                        if (0.0 <= fVar43) {
                          fVar43 = 0.0;
                        }
                        fVar43 = SQRT(fVar41 * fVar41 + fVar53 * fVar53) + fVar43;
                        auVar47 = ZEXT416((uint)fVar43);
                        if (fVar43 <= 0.0) {
                          auVar47 = ZEXT816(0) << 0x20;
                        }
                        local_398 = uVar37;
                        if (auVar47._0_4_ < local_3b8) goto LAB_1803fef74;
                        bVar4 = false;
                      }
                      else {
LAB_1803fef74:
                        bVar4 = true;
                      }
                      if ((*pfVar16 <= local_334) || (!bVar4)) {
LAB_1803ff08d:
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                      }
                      else {
                        fVar53 = DAT_180b26c6c;
                        if (local_32c != 0.0) {
                          local_260 = 0;
                          local_25c = 0x7f7fffff;
                          local_3d0 = &local_1d0;
                          local_3d8 = &local_268;
                          local_268 = fVar40;
                          local_264 = fVar56;
                          FUN_180535070();
                          fVar41 = local_1cc * DAT_180b26ba0 * DAT_180b2720c;
                          fVar43 = local_1d0 * DAT_180b26ba0 * DAT_180b2720c;
                          fVar53 = local_1c8 * DAT_180b26ba0 * DAT_180b2720c;
                          fVar53 = (fVar43 + fVar43 + fVar41 + fVar41 + fVar53 + fVar53) - local_330
                          ;
                          if (0.0 <= fVar53) {
                            if (fVar42 <= fVar53) {
                              fVar53 = fVar42;
                            }
                          }
                          else {
                            fVar53 = 0.0;
                          }
                          uVar21 = uVar21 ^ uVar21 << 0xd;
                          uVar21 = uVar21 ^ uVar21 >> 0x11;
                          uVar21 = uVar21 ^ uVar21 << 5;
                          if (fVar53 < (float)(uVar21 - 1) * fVar51) goto LAB_1803ff08d;
                        }
                        local_3d8 = (float *)CONCAT44(local_3d8._4_4_,1);
                        pfVar16 = (float *)image_bc6_pixel_accessor(local_3c0[0x105],local_110,piVar5,1);
                        fVar41 = local_2c0 * *pfVar16 + local_2ac;
                        uVar8 = *(uint *)(local_3a0 + 0x60);
                        fStack_350 = fVar41;
                        if ((uVar8 >> 0x11 & 1) == 0) {
                          if ((((uVar8 >> 0x19 & 1) == 0) ||
                              (plVar27 = (longlong *)local_3c0[0x104], plVar27 == (longlong *)0x0))
                             || (*plVar27 == 0)) goto LAB_1803ff129;
                          local_3d8 = (float *)CONCAT44(local_3d8._4_4_,1);
                          local_398._0_4_ = uVar8;
                          pfVar16 = (float *)image_bc6_pixel_accessor(plVar27,&local_100,piVar5,1);
                          local_258 = *pfVar16 * DAT_180b2704c - fVar42;
                          fStack_254 = pfVar16[1] * DAT_180b2704c - fVar42;
                          uStack_250 = 0;
                          uStack_24c = 0x7f7fffff;
                          fVar51 = local_258 * local_258 + fStack_254 * fStack_254;
                          if (0.0 <= fVar51) {
                            fVar43 = fVar51;
                            if (DAT_180b26df4 <= fVar51) {
                              fVar43 = DAT_180b26df4;
                            }
                          }
                          else {
                            fVar43 = 0.0;
                          }
                          fVar51 = fVar51 + (fVar42 - fVar43);
                          auVar47 = rsqrtss(ZEXT416((uint)fVar51),ZEXT416((uint)fVar51));
                          fVar57 = auVar47._0_4_;
                          fVar51 = _DAT_180b27fa0 * fVar57 *
                                   (_DAT_180b28510 - fVar51 * fVar57 * fVar57);
                          fVar49 = fVar51 * local_258;
                          fVar48 = fVar51 * fStack_254;
                          fVar42 = SQRT(fVar42 - fVar43) * fVar51;
                          uStack_300 = CONCAT44(0x7f7fffff,fVar42);
                          local_368 = CONCAT44(fVar48,fVar49);
                          uStack_360 = CONCAT44(0x7f7fffff,fVar42);
                          local_248 = fVar48 * (float)uStack_380 - local_388._4_4_ * fVar42;
                          fStack_244 = (float)local_388 * fVar42 - (float)uStack_380 * fVar49;
                          fStack_240 = local_388._4_4_ * fVar49 - (float)local_388 * fVar48;
                          uStack_23c = 0x7f7fffff;
                          local_378 = CONCAT44(fStack_244,local_248);
                          uStack_370 = CONCAT44(0x7f7fffff,fStack_240);
                          fVar51 = local_248 * local_248 + fStack_244 * fStack_244 +
                                   fStack_240 * fStack_240;
                          auVar47 = rsqrtss(ZEXT416((uint)fVar51),ZEXT416((uint)fVar51));
                          fVar43 = auVar47._0_4_;
                          fVar43 = _DAT_180b27fa0 * fVar43 *
                                   (_DAT_180b28510 - fVar51 * fVar43 * fVar43);
                          fVar51 = fVar43 * local_248;
                          local_308 = CONCAT44(fVar48,fVar51);
                          fVar57 = fVar43 * fStack_244;
                          fVar43 = fVar43 * fStack_240;
                          local_218 = fVar57 * fVar42 - fVar43 * fVar48;
                          fStack_214 = fVar43 * fVar49 - fVar42 * fVar51;
                          auVar46._4_4_ = _UNK_180b27fa4;
                          auVar46._0_4_ = fVar48;
                          auVar46._8_4_ = _UNK_180b27fa8;
                          auVar46._12_4_ = _UNK_180b27fac;
                          auVar47._4_12_ = auVar46._4_12_;
                          auVar47._0_4_ = fVar48 * fVar51 - fVar49 * fVar57;
                          uStack_20c = 0x7f7fffff;
                          local_388 = CONCAT44(fStack_214,local_218);
                          uStack_380 = CONCAT44(0x7f7fffff,auVar47._0_4_);
                          uVar8 = *(uint *)(local_3a0 + 0x60);
                          local_398 = CONCAT44(local_398._4_4_,uVar8);
                          fStack_210 = auVar47._0_4_;
                        }
                        else {
                          local_368 = _DAT_180b28730;
                          uStack_360 = _UNK_180b28738;
LAB_1803ff129:
                          local_398 = CONCAT44(local_398._4_4_,uVar8);
                          fVar49 = 0.0;
                          fVar48 = 0.0;
                          local_308 = CONCAT44(local_308._4_4_,(float)local_378);
                          fVar51 = (float)local_378;
                          fVar43 = (float)uStack_370;
                          fVar57 = local_378._4_4_;
                        }
                        if ((uVar8 >> 0x15 & 1) != 0) {
                          fVar41 = fVar41 - ((fStack_354 - fVar56) * fVar48 +
                                            (local_358 - fVar40) * fVar49) / fVar42;
                          fStack_350 = fVar41;
                        }
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        uVar38 = FUN_1809dd4e0(uVar21 - 1,(float)(uVar21 - 1) * DAT_180b267b4);
                        fVar56 = fStack_354;
                        fVar40 = local_358;
                        fVar42 = (float)uVar38;
                        fVar48 = (float)((ulonglong)uVar38 >> 0x20);
                        local_238 = fVar42 * fVar51 + fVar48 * (float)local_388;
                        fStack_234 = fVar42 * fVar57 + fVar48 * local_388._4_4_;
                        fStack_230 = fVar42 * fVar43 + fVar48 * (float)uStack_380;
                        local_228 = fVar48 * (float)local_308 - fVar42 * (float)local_388;
                        fStack_224 = fVar48 * fVar57 - fVar42 * local_388._4_4_;
                        fStack_220 = fVar48 * fVar43 - fVar42 * (float)uStack_380;
                        uStack_22c = 0x7f7fffff;
                        uStack_21c = 0x7f7fffff;
                        uVar21 = uVar21 ^ uVar21 << 0xd;
                        uVar21 = uVar21 ^ uVar21 >> 0x11;
                        uVar21 = uVar21 ^ uVar21 << 5;
                        fVar42 = (float)(int)((float)(uVar21 - 1) * _DAT_180b267b8) * DAT_180b26a2c
                                 + DAT_180b269d0;
                        fVar43 = ((float)local_1c0 - (float)local_1b0) * fVar42 + (float)local_1b0;
                        fVar51 = (local_1c0._4_4_ - local_1b0._4_4_) * fVar42 + local_1b0._4_4_;
                        fVar42 = ((float)uStack_1b8 - (float)uStack_1a8) * fVar42 +
                                 (float)uStack_1a8;
                        if (local_32c <= 0.0) {
                          local_388 = CONCAT44(fStack_234 * fVar43,local_238 * fVar43);
                          local_378 = CONCAT44(fStack_224 * fVar51,local_228 * fVar51);
                          fVar53 = fVar43;
                        }
                        else {
                          fVar57 = fVar53 * DAT_180b26c00 + DAT_180b26d34;
                          fVar53 = fVar57 * fVar43;
                          local_388 = CONCAT44(fStack_234 * fVar53,fVar53 * local_238);
                          fVar51 = fVar57 * fVar51;
                          auVar47 = ZEXT416((uint)fVar51);
                          local_378 = CONCAT44(fStack_224 * fVar51,fVar51 * local_228);
                          fVar42 = fVar57 * fVar42;
                        }
                        local_368 = CONCAT44(local_368._4_4_ * fVar42,(float)local_368 * fVar42);
                        uStack_380 = (ulonglong)(uint)(fStack_230 * fVar53);
                        uStack_370 = (ulonglong)(uint)(fStack_220 * fVar51);
                        uStack_360 = (ulonglong)(uint)((float)uStack_360 * fVar42);
                        uStack_34c = 0x3f800000;
                        FUN_1807377b0(&local_158,&local_388);
                        fVar53 = fStack_14c * fStack_14c + local_158 * local_158;
                        fVar42 = fStack_150 * fStack_150 + fStack_154 * fStack_154;
                        fVar44 = fVar53 + fStack_154 * fStack_154 + fStack_150 * fStack_150;
                        fVar45 = fVar42 + local_158 * local_158 + fStack_14c * fStack_14c;
                        auVar39._0_4_ = ram0x000180b27bc0 + fVar42 + fVar53;
                        auVar39._4_4_ = _UNK_180b27bc4 + fVar53 + fVar42;
                        auVar39._8_4_ = _UNK_180b27bc8 + fVar44;
                        auVar39._12_4_ = _UNK_180b27bcc + fVar45;
                        auVar47 = rsqrtps(auVar47,auVar39);
                        fVar51 = auVar47._0_4_;
                        fVar57 = auVar47._4_4_;
                        fVar48 = auVar47._8_4_;
                        fVar49 = auVar47._12_4_;
                        local_158 = local_158 *
                                    (_DAT_180b28510 - fVar51 * fVar51 * (fVar42 + fVar53)) *
                                    _DAT_180b27fa0 * fVar51;
                        fStack_154 = fStack_154 *
                                     (_UNK_180b28514 - fVar57 * fVar57 * (fVar53 + fVar42)) *
                                     _UNK_180b27fa4 * fVar57;
                        fStack_150 = fStack_150 *
                                     (_UNK_180b28518 - fVar48 * fVar48 * fVar44) *
                                     _UNK_180b27fa8 * fVar48;
                        fStack_14c = fStack_14c *
                                     (_UNK_180b2851c - fVar49 * fVar49 * fVar45) *
                                     _UNK_180b27fac * fVar49;
                        uVar7 = float_to_half();
                        uVar34 = (ulonglong)uVar7 << 0x10;
                        uVar7 = float_to_half();
                        uVar34 = (uVar34 | uVar7) << 0x10;
                        uVar7 = float_to_half();
                        lVar17 = (uVar34 | uVar7) << 0x10;
                        uVar7 = float_to_half();
                        uVar10 = (uint)(longlong)((float)local_1a0 * DAT_180b27418);
                        uVar8 = 0xff;
                        if (uVar10 < 0xff) {
                          uVar8 = uVar10;
                        }
                        uVar35 = (uint)(longlong)(local_1a0._4_4_ * DAT_180b27418);
                        uVar10 = 0xff;
                        if (uVar35 < 0xff) {
                          uVar10 = uVar35;
                        }
                        uVar35 = (uint)(longlong)((float)uStack_198 * DAT_180b27418);
                        uStack_1fc = 0xff;
                        if (uVar35 < 0xff) {
                          uStack_1fc = uVar35;
                        }
                        uStack_1fc = ((uVar8 | 0xffffff00) << 8 | uVar10) << 8 | uStack_1fc;
                        local_208 = fVar40;
                        fStack_204 = fVar56;
                        local_190 = CONCAT44(fVar56,fVar40);
                        uStack_188 = CONCAT44(uStack_1fc,fVar41);
                        uStack_1f4 = (undefined4)((ulonglong)lVar17 >> 0x20);
                        local_1f8 = (uint)lVar17 | (uint)uVar7;
                        uStack_1ec = 0x3f800000;
                        local_180 = CONCAT44(uStack_1f4,(uint)lVar17 | (uint)uVar7);
                        uStack_178 = CONCAT44(0x3f800000,fVar43);
                        local_170 = SUB81(local_3c8,0);
                        local_3c8 = (undefined4 *)CONCAT44(fStack_354,local_358);
                        lVar17 = *local_1e8;
                        iVar9 = 0;
                        lVar22 = 0;
                        iVar28 = (int)(local_1e8[1] - lVar17 >> 3);
                        fVar53 = DAT_180b27598;
                        if (iVar28 < 1) {
                          uVar8 = (uint)local_398;
                        }
                        else {
                          iVar31 = 1;
                          do {
                            lVar18 = (longlong)(iVar31 % iVar28);
                            fVar42 = *(float *)(lVar17 + lVar22 * 8);
                            fVar51 = *(float *)(lVar17 + lVar18 * 8);
                            fVar40 = *(float *)(lVar17 + 4 + lVar22 * 8);
                            fVar56 = *(float *)(lVar17 + 4 + lVar18 * 8);
                            if (0.0 < (fVar40 - fVar56) * (local_358 - fVar42) -
                                      (fVar42 - fVar51) * (fStack_354 - fVar40)) {
                              iVar9 = iVar9 + 1;
                            }
                            else {
                              fVar56 = fVar56 - fVar40;
                              fVar51 = fVar51 - fVar42;
                              fVar57 = fVar51 * fVar51 + fVar56 * fVar56;
                              if (fVar57 == 0.0) {
                                puVar19 = *(undefined4 **)(lVar17 + lVar22 * 8);
                              }
                              else {
                                fVar57 = (fVar51 * (local_358 - fVar42) +
                                         fVar56 * (fStack_354 - fVar40)) / fVar57;
                                if (0.0 <= fVar57) {
                                  if (fVar57 <= DAT_180b26e1c) {
                                    local_2c8 = fVar51 * fVar57 + fVar42;
                                    fStack_2c4 = fVar56 * fVar57 + fVar40;
                                    puVar19 = (undefined4 *)CONCAT44(fStack_2c4,local_2c8);
                                  }
                                  else {
                                    puVar19 = *(undefined4 **)(lVar17 + lVar18 * 8);
                                  }
                                }
                                else {
                                  puVar19 = *(undefined4 **)(lVar17 + lVar22 * 8);
                                }
                              }
                              local_3c8._0_4_ = SUB84(puVar19,0);
                              local_3c8._4_4_ = (float)((ulonglong)puVar19 >> 0x20);
                              fVar42 = SQRT((local_3c8._4_4_ - fStack_354) *
                                            (local_3c8._4_4_ - fStack_354) +
                                            ((float)local_3c8 - local_358) *
                                            ((float)local_3c8 - local_358));
                              local_3c8 = puVar19;
                              if ((0.0 < fVar42) && (fVar42 <= fVar53)) {
                                fVar53 = fVar42;
                              }
                            }
                            iVar31 = iVar31 + 1;
                            lVar22 = lVar22 + 1;
                          } while (lVar22 < iVar28);
                          uVar8 = *(uint *)(local_3a0 + 0x60);
                        }
                        fStack_200 = fVar41;
                        fStack_1f0 = fVar43;
                        if ((uVar8 >> 0x16 & 1) == 0) {
                          if ((iVar9 == iVar28) ||
                             (fVar42 = DAT_180b26e1c, fVar51 = DAT_180b2679c, fVar57 = local_3ac,
                             fVar53 <= local_3b8)) {
                            FUN_1804071c0(lVar14 + 0x80,&local_190);
                            fVar42 = DAT_180b26e1c;
                            fVar51 = DAT_180b2679c;
                            fVar57 = local_3ac;
                          }
                        }
                        else {
                          uVar55 = DAT_180b2716c;
                          if ((0.0 < local_2bc) && (iVar9 != iVar28)) {
                            uVar55 = DAT_180b270fc;
                          }
                          FUN_1804071c0(lVar14 + 0xa8,&local_190);
                          puVar19 = *(undefined4 **)(lVar14 + 0xd8);
                          if (puVar19 < *(undefined4 **)(lVar14 + 0xe0)) {
                            *(undefined4 **)(lVar14 + 0xd8) = puVar19 + 1;
                            *puVar19 = uVar55;
                            fVar42 = DAT_180b26e1c;
                            fVar51 = DAT_180b2679c;
                            fVar57 = local_3ac;
                          }
                          else {
                            _Src = *(undefined4 **)(lVar14 + 0xd0);
                            local_308 = (longlong)puVar19 - (longlong)_Src >> 2;
                            if (local_308 == 0) {
                              local_308 = 1;
LAB_1803ffb08:
                              _Dst_00 = (undefined4 *)
                                        crash_write_memory_dump_core(DAT_180d9d9a8,local_308 * 4,
                                                      *(undefined1 *)(lVar14 + 0xe8));
                              puVar19 = *(undefined4 **)(lVar14 + 0xd8);
                              _Src = *(undefined4 **)(lVar14 + 0xd0);
                            }
                            else {
                              local_308 = local_308 * 2;
                              if (local_308 != 0) goto LAB_1803ffb08;
                              _Dst_00 = (undefined4 *)0x0;
                            }
                            local_3c8 = _Dst_00;
                            if (_Src != puVar19) {
                              pvVar20 = memmove(_Dst_00,_Src,(longlong)puVar19 - (longlong)_Src);
                              _Dst_00 = (undefined4 *)
                                        ((longlong)pvVar20 +
                                        ((longlong)puVar19 - (longlong)_Src >> 2) * 4);
                            }
                            *_Dst_00 = uVar55;
                            if (*(longlong *)(lVar14 + 0xd0) != 0) {
                              FUN_18074b280();
                            }
                            *(undefined4 **)(lVar14 + 0xd0) = local_3c8;
                            *(undefined4 **)(lVar14 + 0xd8) = _Dst_00 + 1;
                            *(undefined4 **)(lVar14 + 0xe0) = local_3c8 + local_308;
                            fVar42 = DAT_180b26e1c;
                            fVar51 = DAT_180b2679c;
                            fVar57 = local_3ac;
                          }
                        }
                      }
                      local_318 = (longlong *)((longlong)local_318 - 1);
                      plVar27 = local_3c0;
                      fVar56 = local_2b8;
                    } while (local_318 != (longlong *)0x0);
                    local_318 = (longlong *)0x0;
                    fVar53 = local_3b8;
                    fVar43 = local_3a8;
                    fVar41 = DAT_180b26c6c;
                    uVar8 = local_2b4;
                    fVar40 = local_3b4;
                  }
                }
                else if (0 < (int)(fVar49 * fVar49)) {
                  uVar34 = (ulonglong)(uint)(int)(fVar49 * fVar49);
                  do {
                    uVar21 = uVar21 ^ uVar21 << 0xd;
                    uVar21 = uVar21 ^ uVar21 >> 0x11;
                    uVar21 = uVar21 ^ uVar21 << 5;
                    uVar21 = uVar21 ^ uVar21 << 0xd;
                    uVar21 = uVar21 ^ uVar21 >> 0x11;
                    uVar21 = uVar21 ^ uVar21 << 5;
                    uVar29 = uVar29 ^ uVar29 << 0xd;
                    uVar29 = uVar29 ^ uVar29 >> 0x11;
                    uVar29 = uVar29 ^ uVar29 << 5;
                    uVar21 = uVar21 ^ uVar21 << 0xd;
                    uVar21 = uVar21 ^ uVar21 >> 0x11;
                    uVar21 = uVar21 ^ uVar21 << 5;
                    uVar21 = uVar21 ^ uVar21 << 0xd;
                    uVar21 = uVar21 ^ uVar21 >> 0x11;
                    uVar21 = uVar21 ^ uVar21 << 5;
                    uVar34 = uVar34 - 1;
                  } while (uVar34 != 0);
                }
              }
              else {
                uVar21 = uVar21 ^ uVar21 << 0xd;
                uVar21 = uVar21 ^ uVar21 >> 0x11;
                uVar21 = uVar21 ^ uVar21 << 5;
                uVar21 = uVar21 ^ uVar21 << 0xd;
                uVar21 = uVar21 ^ uVar21 >> 0x11;
                uVar21 = uVar21 ^ uVar21 << 5;
                uVar29 = uVar29 ^ uVar29 << 0xd;
                uVar29 = uVar29 ^ uVar29 >> 0x11;
                uVar29 = uVar29 ^ uVar29 << 5;
                uVar21 = uVar21 ^ uVar21 << 0xd;
                uVar21 = uVar21 ^ uVar21 >> 0x11;
                uVar21 = uVar21 ^ uVar21 << 5;
                uVar21 = uVar21 ^ uVar21 << 0xd;
                uVar21 = uVar21 ^ uVar21 >> 0x11;
                uVar21 = uVar21 ^ uVar21 << 5;
              }
              lVar14 = local_320;
              uVar10 = (uint)(float)local_2e8;
            } while ((int)(float)local_2e8 < local_328);
            iVar9 = local_328;
            iVar28 = (int)local_2e0;
            fVar40 = local_3b0;
          }
          local_33c = local_33c + 1;
          plVar27 = local_1e0;
        } while ((int)local_33c < iVar28);
      }
      puVar3 = *(undefined1 **)(local_3a0 + 0x10);
      puVar32 = &DAT_180a6d643;
      if ((*(uint *)(local_3a0 + 0x60) & 0x400000) == 0) {
        if (puVar3 != (undefined1 *)0x0) {
          puVar32 = puVar3;
        }
        lVar23 = plVar27[1] - *plVar27;
        pcVar24 = "Placed flora count, %d, %s\n";
      }
      else {
        if (puVar3 != (undefined1 *)0x0) {
          puVar32 = puVar3;
        }
        lVar23 = local_1d8[1] - *local_1d8;
        pcVar24 = "Placed tree count, %d, %s\n";
      }
      log_message_default(DAT_180d91db0,pcVar24,lVar23 / 0x28,puVar32);
    }
  }
  return;
}



/* flora_layer_add_capacity_check @ 0x1804013d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flora_layer_add_capacity_check(longlong param_1)

{
  undefined4 uVar1;
  undefined8 ******ppppppuVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  ushort uVar14;
  longlong lVar15;
  undefined8 *******pppppppuVar16;
  longlong lVar17;
  undefined8 *******pppppppuVar18;
  int *piVar19;
  longlong *plVar20;
  undefined8 *_Dst;
  undefined8 *puVar21;
  undefined4 *_Dst_00;
  void *pvVar22;
  undefined8 *puVar23;
  int iVar24;
  int iVar25;
  undefined8 *_Src;
  undefined1 *puVar26;
  undefined8 ******ppppppuVar27;
  undefined4 *puVar28;
  undefined4 *puVar29;
  longlong *plVar30;
  ulonglong uVar31;
  undefined8 uVar32;
  undefined4 *_Src_00;
  ulonglong *puVar33;
  longlong lVar34;
  longlong lVar35;
  char *pcVar36;
  longlong *plVar37;
  bool bVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  int local_res10;
  longlong local_res18;
  longlong local_res20;
  undefined8 ******local_188;
  undefined8 ******local_180;
  undefined8 ******local_178;
  undefined8 local_170;
  longlong local_168;
  undefined4 local_160;
  undefined8 ******local_158;
  undefined8 ******local_150;
  undefined8 ******local_148;
  undefined8 local_140;
  longlong local_138;
  undefined4 local_130;
  longlong local_128;
  longlong local_120;
  longlong local_118;
  longlong *local_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  float fStack_f0;
  undefined4 uStack_ec;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d8;
  longlong *local_d0;
  longlong *local_c8;
  undefined1 local_a0;
  undefined7 uStack_9f;
  
  local_d8 = 0xfffffffffffffffe;
  local_160 = 3;
  local_188 = &local_188;
  local_180 = &local_188;
  local_178 = (undefined8 *******)0x0;
  local_170 = 0;
  local_168 = 0;
  local_130 = 3;
  local_158 = &local_158;
  local_150 = &local_158;
  local_148 = (undefined8 *******)0x0;
  local_140 = 0;
  local_138 = 0;
  local_res10 = 0;
  local_110 = (longlong *)(param_1 + 0x2200);
  lVar35 = *(longlong *)(param_1 + 0x2200);
  if (*(longlong *)(param_1 + 0x2208) - lVar35 >> 3 != 0) {
    local_res18 = 0;
    do {
      lVar35 = *(longlong *)(lVar35 + local_res18);
      if (*(int *)(lVar35 + 0x58) != 0) {
        pcVar36 = (char *)(lVar35 + 0x40);
        puVar33 = (ulonglong *)(lVar35 + 0x20);
        plVar30 = (longlong *)(param_1 + 0x2180);
        lVar34 = 4;
        do {
          if (*pcVar36 != '\0') {
            ppppppuVar27 = (undefined8 ******)0x0;
            plVar20 = (longlong *)*plVar30;
            uVar31 = plVar30[1] - (longlong)plVar20 >> 3;
            iVar24 = 0;
            if (uVar31 != 0) {
              do {
                ppppppuVar2 = (undefined8 ******)*plVar20;
                if (((*(int *)(ppppppuVar2 + 6) == -1) && (*ppppppuVar2 != (undefined8 *****)0x0))
                   && (*(int *)(*ppppppuVar2 + 10) == *(int *)(lVar35 + 0x58))) {
                  ppppppuVar27 = ppppppuVar2;
                }
                iVar24 = iVar24 + 1;
                plVar20 = plVar20 + 1;
              } while ((ulonglong)(longlong)iVar24 < uVar31);
              if (ppppppuVar27 != (undefined8 ******)0x0) {
                *puVar33 = (ulonglong)*ppppppuVar27;
                lVar15 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_160);
                ppppppuVar2 = (undefined8 ******)*ppppppuVar27;
                *(undefined8 *******)(lVar15 + 0x20) = ppppppuVar2;
                bVar38 = true;
                pppppppuVar18 = &local_188;
                pppppppuVar16 = (undefined8 *******)local_178;
                while (pppppppuVar16 != (undefined8 *******)0x0) {
                  bVar38 = ppppppuVar2 < pppppppuVar16[4];
                  pppppppuVar18 = pppppppuVar16;
                  if (bVar38) {
                    pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
                  }
                  else {
                    pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
                  }
                }
                pppppppuVar16 = pppppppuVar18;
                if (bVar38) {
                  if (pppppppuVar18 != (undefined8 *******)local_180) {
                    pppppppuVar16 = (undefined8 *******)FUN_180772390(pppppppuVar18);
                    goto LAB_1804015f5;
                  }
LAB_1804015ff:
                  if ((pppppppuVar18 == &local_188) ||
                     (*(undefined8 *******)(lVar15 + 0x20) < pppppppuVar18[4])) {
                    uVar32 = 0;
                  }
                  else {
                    uVar32 = 1;
                  }
                  FUN_1807727b0(lVar15,pppppppuVar18,&local_188,uVar32);
                  local_168 = local_168 + 1;
                }
                else {
LAB_1804015f5:
                  if (pppppppuVar16[4] < *(undefined8 *******)(lVar15 + 0x20)) goto LAB_1804015ff;
                  FUN_18074b280(lVar15);
                }
                lVar15 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_130);
                *(undefined8 *******)(lVar15 + 0x20) = ppppppuVar27;
                bVar38 = true;
                pppppppuVar18 = &local_158;
                pppppppuVar16 = (undefined8 *******)local_148;
                while (pppppppuVar16 != (undefined8 *******)0x0) {
                  bVar38 = ppppppuVar27 < pppppppuVar16[4];
                  pppppppuVar18 = pppppppuVar16;
                  if (bVar38) {
                    pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
                  }
                  else {
                    pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
                  }
                }
                pppppppuVar16 = pppppppuVar18;
                if (bVar38) {
                  if (pppppppuVar18 != (undefined8 *******)local_150) {
                    pppppppuVar16 = (undefined8 *******)FUN_180772390(pppppppuVar18);
                    goto LAB_1804016a3;
                  }
LAB_1804016ad:
                  if ((pppppppuVar18 == &local_158) ||
                     (*(undefined8 *******)(lVar15 + 0x20) < pppppppuVar18[4])) {
                    uVar32 = 0;
                  }
                  else {
                    uVar32 = 1;
                  }
                  FUN_1807727b0(lVar15,pppppppuVar18,&local_158,uVar32);
                  local_138 = local_138 + 1;
                }
                else {
LAB_1804016a3:
                  if (pppppppuVar16[4] < *(undefined8 *******)(lVar15 + 0x20)) goto LAB_1804016ad;
                  FUN_18074b280(lVar15);
                }
                *pcVar36 = '\0';
              }
            }
          }
          plVar30 = plVar30 + 4;
          puVar33 = puVar33 + 1;
          pcVar36 = pcVar36 + 1;
          lVar34 = lVar34 + -1;
        } while (lVar34 != 0);
      }
      local_res10 = local_res10 + 1;
      local_res18 = local_res18 + 8;
      lVar35 = *(longlong *)(param_1 + 0x2200);
    } while ((ulonglong)(longlong)local_res10 <
             (ulonglong)(*(longlong *)(param_1 + 0x2208) - lVar35 >> 3));
  }
  plVar30 = (longlong *)(param_1 + 0x2180);
  lVar35 = 4;
  plVar20 = plVar30;
  do {
    iVar24 = 0;
    lVar34 = *plVar20;
    if (plVar20[1] - lVar34 >> 3 != 0) {
      lVar15 = 0;
      do {
        puVar33 = *(ulonglong **)(lVar34 + lVar15);
        if (((int)puVar33[6] == -1) && (*(int *)(*puVar33 + 0x54) == 0)) {
          lVar34 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_160);
          ppppppuVar27 = (undefined8 ******)*puVar33;
          *(undefined8 *******)(lVar34 + 0x20) = ppppppuVar27;
          bVar38 = true;
          pppppppuVar18 = &local_188;
          pppppppuVar16 = (undefined8 *******)local_178;
          while (pppppppuVar16 != (undefined8 *******)0x0) {
            bVar38 = ppppppuVar27 < pppppppuVar16[4];
            pppppppuVar18 = pppppppuVar16;
            if (bVar38) {
              pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
            }
            else {
              pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
            }
          }
          pppppppuVar16 = pppppppuVar18;
          if (bVar38) {
            if (pppppppuVar18 != (undefined8 *******)local_180) {
              pppppppuVar16 = (undefined8 *******)FUN_180772390(pppppppuVar18);
              goto LAB_180401815;
            }
LAB_18040181f:
            if ((pppppppuVar18 == &local_188) ||
               (*(undefined8 *******)(lVar34 + 0x20) < pppppppuVar18[4])) {
              uVar32 = 0;
            }
            else {
              uVar32 = 1;
            }
            FUN_1807727b0(lVar34,pppppppuVar18,&local_188,uVar32);
            local_168 = local_168 + 1;
          }
          else {
LAB_180401815:
            if (pppppppuVar16[4] < *(undefined8 *******)(lVar34 + 0x20)) goto LAB_18040181f;
            FUN_18074b280(lVar34);
          }
          lVar34 = *plVar20;
          lVar17 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_130);
          ppppppuVar27 = *(undefined8 *******)(lVar34 + lVar15);
          *(undefined8 *******)(lVar17 + 0x20) = ppppppuVar27;
          bVar38 = true;
          pppppppuVar18 = &local_158;
          pppppppuVar16 = (undefined8 *******)local_148;
          while (pppppppuVar16 != (undefined8 *******)0x0) {
            bVar38 = ppppppuVar27 < pppppppuVar16[4];
            pppppppuVar18 = pppppppuVar16;
            if (bVar38) {
              pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
            }
            else {
              pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
            }
          }
          pppppppuVar16 = pppppppuVar18;
          if (bVar38) {
            if (pppppppuVar18 != (undefined8 *******)local_150) {
              pppppppuVar16 = (undefined8 *******)FUN_180772390(pppppppuVar18);
              goto LAB_1804018d5;
            }
          }
          else {
LAB_1804018d5:
            if (*(undefined8 *******)(lVar17 + 0x20) <= pppppppuVar16[4]) {
              FUN_18074b280(lVar17);
              goto LAB_18040191d;
            }
          }
          if ((pppppppuVar18 == &local_158) ||
             (*(undefined8 *******)(lVar17 + 0x20) < pppppppuVar18[4])) {
            uVar32 = 0;
          }
          else {
            uVar32 = 1;
          }
          FUN_1807727b0(lVar17,pppppppuVar18,&local_158,uVar32);
          local_138 = local_138 + 1;
        }
LAB_18040191d:
        iVar24 = iVar24 + 1;
        lVar15 = lVar15 + 8;
        lVar34 = *plVar20;
      } while ((ulonglong)(longlong)iVar24 < (ulonglong)(plVar20[1] - lVar34 >> 3));
    }
    plVar37 = local_110;
    plVar20 = plVar20 + 4;
    lVar35 = lVar35 + -1;
  } while (lVar35 != 0);
  iVar24 = 0;
  lVar35 = local_110[1];
  lVar34 = *local_110;
  if (lVar35 - lVar34 >> 3 != 0) {
    lVar15 = 0;
    do {
      lVar35 = *(longlong *)(lVar34 + lVar15);
      pppppppuVar18 = &local_188;
      if ((undefined8 *******)local_178 != (undefined8 *******)0x0) {
        pppppppuVar16 = (undefined8 *******)local_178;
        do {
          if (pppppppuVar16[4] < *(undefined8 *******)(lVar35 + 0x20)) {
            pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
          }
          else {
            pppppppuVar18 = pppppppuVar16;
            pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
          }
        } while (pppppppuVar16 != (undefined8 *******)0x0);
        if ((pppppppuVar18 != &local_188) &&
           (pppppppuVar18[4] <= *(undefined8 *******)(lVar35 + 0x20))) {
          *(undefined8 *)(lVar35 + 0x20) = 0;
          *(undefined4 *)(lVar35 + 0x10) = 0xffffffff;
          *(undefined1 *)(lVar35 + 0x40) = 1;
        }
      }
      iVar24 = iVar24 + 1;
      lVar15 = lVar15 + 8;
      lVar35 = local_110[1];
      lVar34 = *local_110;
    } while ((ulonglong)(longlong)iVar24 < (ulonglong)(lVar35 - lVar34 >> 3));
  }
  iVar24 = 0;
  if (lVar35 - lVar34 >> 3 != 0) {
    lVar15 = 0;
    do {
      lVar35 = *(longlong *)(lVar34 + lVar15);
      pppppppuVar18 = &local_188;
      if ((undefined8 *******)local_178 != (undefined8 *******)0x0) {
        pppppppuVar16 = (undefined8 *******)local_178;
        do {
          if (pppppppuVar16[4] < *(undefined8 *******)(lVar35 + 0x28)) {
            pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
          }
          else {
            pppppppuVar18 = pppppppuVar16;
            pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
          }
        } while (pppppppuVar16 != (undefined8 *******)0x0);
        if ((pppppppuVar18 != &local_188) &&
           (pppppppuVar18[4] <= *(undefined8 *******)(lVar35 + 0x28))) {
          *(undefined8 *)(lVar35 + 0x28) = 0;
          *(undefined4 *)(lVar35 + 0x14) = 0xffffffff;
          *(undefined1 *)(lVar35 + 0x41) = 1;
        }
      }
      iVar24 = iVar24 + 1;
      lVar15 = lVar15 + 8;
      lVar35 = local_110[1];
      lVar34 = *local_110;
    } while ((ulonglong)(longlong)iVar24 < (ulonglong)(lVar35 - lVar34 >> 3));
  }
  iVar24 = 0;
  if (lVar35 - lVar34 >> 3 != 0) {
    lVar15 = 0;
    do {
      lVar35 = *(longlong *)(lVar34 + lVar15);
      pppppppuVar18 = &local_188;
      if ((undefined8 *******)local_178 != (undefined8 *******)0x0) {
        pppppppuVar16 = (undefined8 *******)local_178;
        do {
          if (pppppppuVar16[4] < *(undefined8 *******)(lVar35 + 0x30)) {
            pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
          }
          else {
            pppppppuVar18 = pppppppuVar16;
            pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
          }
        } while (pppppppuVar16 != (undefined8 *******)0x0);
        if ((pppppppuVar18 != &local_188) &&
           (pppppppuVar18[4] <= *(undefined8 *******)(lVar35 + 0x30))) {
          *(undefined8 *)(lVar35 + 0x30) = 0;
          *(undefined4 *)(lVar35 + 0x18) = 0xffffffff;
          *(undefined1 *)(lVar35 + 0x42) = 1;
        }
      }
      iVar24 = iVar24 + 1;
      lVar15 = lVar15 + 8;
      lVar35 = local_110[1];
      lVar34 = *local_110;
    } while ((ulonglong)(longlong)iVar24 < (ulonglong)(lVar35 - lVar34 >> 3));
  }
  iVar24 = 0;
  if (lVar35 - lVar34 >> 3 != 0) {
    lVar35 = 0;
    do {
      lVar34 = *(longlong *)(lVar34 + lVar35);
      pppppppuVar18 = &local_188;
      if ((undefined8 *******)local_178 != (undefined8 *******)0x0) {
        pppppppuVar16 = (undefined8 *******)local_178;
        do {
          if (pppppppuVar16[4] < *(undefined8 *******)(lVar34 + 0x38)) {
            pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
          }
          else {
            pppppppuVar18 = pppppppuVar16;
            pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
          }
        } while (pppppppuVar16 != (undefined8 *******)0x0);
        if ((pppppppuVar18 != &local_188) &&
           (pppppppuVar18[4] <= *(undefined8 *******)(lVar34 + 0x38))) {
          *(undefined8 *)(lVar34 + 0x38) = 0;
          *(undefined4 *)(lVar34 + 0x1c) = 0xffffffff;
          *(undefined1 *)(lVar34 + 0x43) = 1;
        }
      }
      iVar24 = iVar24 + 1;
      lVar35 = lVar35 + 8;
      lVar34 = *local_110;
    } while ((ulonglong)(longlong)iVar24 < (ulonglong)(local_110[1] - lVar34 >> 3));
  }
  lVar35 = 4;
  do {
    iVar24 = 0;
    lVar34 = *plVar30;
    if (plVar30[1] - lVar34 >> 3 != 0) {
      lVar17 = 0;
      lVar15 = lVar34;
      do {
        ppppppuVar27 = *(undefined8 *******)(lVar34 + lVar17);
        if (*(int *)(ppppppuVar27 + 6) == -1) {
          pppppppuVar18 = &local_158;
          pppppppuVar16 = (undefined8 *******)local_148;
          if ((undefined8 *******)local_148 == (undefined8 *******)0x0) {
LAB_180401c11:
            pppppppuVar18 = &local_158;
          }
          else {
            do {
              if (pppppppuVar16[4] < ppppppuVar27) {
                pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
              }
              else {
                pppppppuVar18 = pppppppuVar16;
                pppppppuVar16 = (undefined8 *******)pppppppuVar16[1];
              }
            } while (pppppppuVar16 != (undefined8 *******)0x0);
            lVar34 = lVar15;
            if ((pppppppuVar18 == &local_158) || (ppppppuVar27 < pppppppuVar18[4]))
            goto LAB_180401c11;
          }
          if (pppppppuVar18 != &local_158) {
            (*ppppppuVar27)[0x11] = (*ppppppuVar27)[0x10];
            FUN_180406ce0(*ppppppuVar27 + 0x10);
            lVar34 = *plVar30;
            lVar15 = lVar34;
          }
        }
        iVar24 = iVar24 + 1;
        lVar17 = lVar17 + 8;
      } while ((ulonglong)(longlong)iVar24 < (ulonglong)(plVar30[1] - lVar34 >> 3));
    }
    plVar30 = plVar30 + 4;
    lVar35 = lVar35 + -1;
  } while (lVar35 != 0);
  local_res10 = 0;
  lVar35 = *plVar37;
  if (plVar37[1] - lVar35 >> 3 != 0) {
    local_128 = 0;
    do {
      lVar35 = *(longlong *)(lVar35 + local_128);
      local_120 = lVar35;
      if (*(int *)(lVar35 + 0x58) != 0) {
        pcVar36 = (char *)(lVar35 + 0x40);
        local_res20 = 0x70;
        piVar19 = (int *)(lVar35 + 0x10);
        plVar30 = (longlong *)(param_1 + 0x2188);
        local_118 = 4;
        do {
          if (*pcVar36 != '\0') {
            iVar24 = *(int *)(lVar35 + 0x58);
            if (iVar24 < 0) {
              iVar25 = 0;
            }
            else {
              lVar34 = *(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3
              ;
              iVar25 = (int)lVar34 + -1;
              if (iVar24 != lVar34) {
                iVar25 = iVar24;
              }
            }
            lVar34 = *(longlong *)(*(longlong *)(DAT_180d91df8 + 200) + (longlong)iVar25 * 8);
            plVar20 = (longlong *)0x0;
            iVar25 = 0;
            puVar23 = (undefined8 *)plVar30[-1];
            lVar15 = *plVar30 - (longlong)puVar23;
            uVar31 = lVar15 >> 3;
            if (uVar31 == 0) {
LAB_180401d99:
              if (uVar31 < 0x100) {
                plVar20 = (longlong *)
                          crash_write_dump(DAT_180d9d9a8,0x38,8,CONCAT71((int7)(lVar15 >> 0xb),3));
                local_c8 = plVar20 + 2;
                *local_c8 = (longlong)rglString_base::vftable;
                plVar20[3] = 0;
                *(undefined4 *)(plVar20 + 4) = 0;
                *local_c8 = (longlong)rglVarString::vftable;
                plVar20[5] = 0;
                plVar20[3] = 0;
                *(undefined4 *)(plVar20 + 4) = 0;
                puVar26 = &DAT_180a6d643;
                if (*(undefined1 **)(lVar34 + 0x10) != (undefined1 *)0x0) {
                  puVar26 = *(undefined1 **)(lVar34 + 0x10);
                }
                local_d0 = plVar20;
                (**(code **)(*local_c8 + 0x10))(local_c8,puVar26);
                *(undefined4 *)(plVar20 + 6) = 0xffffffff;
                *plVar20 = 0;
                uVar32 = crash_write_dump(DAT_180d9d9a8,0x170,8,3);
                lVar15 = FUN_1803f9710(uVar32,param_1);
                *plVar20 = lVar15;
                *(int *)(lVar15 + 0x50) = iVar24;
                *(undefined8 *)(*plVar20 + 0x88) = *(undefined8 *)(*plVar20 + 0x80);
                puVar23 = (undefined8 *)*plVar30;
                if (puVar23 < (undefined8 *)plVar30[1]) {
                  *plVar30 = (longlong)(puVar23 + 1);
                  *puVar23 = plVar20;
                  goto LAB_180401f1a;
                }
                _Src = (undefined8 *)plVar30[-1];
                lVar35 = (longlong)puVar23 - (longlong)_Src >> 3;
                if (lVar35 == 0) {
                  lVar35 = 1;
LAB_180401e9e:
                  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar35 * 8,(char)plVar30[2]);
                  puVar23 = (undefined8 *)*plVar30;
                  _Src = (undefined8 *)plVar30[-1];
                }
                else {
                  lVar35 = lVar35 * 2;
                  if (lVar35 != 0) goto LAB_180401e9e;
                  _Dst = (undefined8 *)0x0;
                }
                puVar21 = _Dst;
                if (_Src != puVar23) {
                  pvVar22 = memmove(_Dst,_Src,(longlong)puVar23 - (longlong)_Src);
                  puVar21 = (undefined8 *)
                            ((longlong)pvVar22 + ((longlong)puVar23 - (longlong)_Src >> 3) * 8);
                }
                *puVar21 = plVar20;
                if (plVar30[-1] != 0) {
                  FUN_18074b280();
                }
                plVar30[-1] = (longlong)_Dst;
                *plVar30 = (longlong)(puVar21 + 1);
                plVar30[1] = (longlong)(_Dst + lVar35);
                lVar35 = local_120;
                goto LAB_180401f1a;
              }
              puVar26 = &DAT_180a6d643;
              if (*(undefined1 **)(lVar34 + 0x10) != (undefined1 *)0x0) {
                puVar26 = *(undefined1 **)(lVar34 + 0x10);
              }
              FUN_1807223c0("cannot add more flora to layers: %s",puVar26);
            }
            else {
              do {
                if (plVar20 != (longlong *)0x0) goto LAB_180401f1a;
                plVar37 = (longlong *)*puVar23;
                if ((((int)plVar37[6] == -1) && (*plVar37 != 0)) &&
                   (*(int *)(*plVar37 + 0x50) == iVar24)) {
                  plVar20 = plVar37;
                }
                iVar25 = iVar25 + 1;
                puVar23 = puVar23 + 1;
              } while ((ulonglong)(longlong)iVar25 < uVar31);
              if (plVar20 == (longlong *)0x0) goto LAB_180401d99;
LAB_180401f1a:
              lVar17 = 0x6666666666666667;
              lVar15 = *plVar20;
              puVar28 = (undefined4 *)(lVar35 + 0x90);
              uVar9 = *puVar28;
              uVar10 = *(undefined4 *)(lVar35 + 0x94);
              uVar11 = *(undefined4 *)(lVar35 + 0x98);
              uVar6 = *puVar28;
              uVar7 = *(undefined4 *)(lVar35 + 0x94);
              uVar8 = *(undefined4 *)(lVar35 + 0x98);
              uVar3 = *puVar28;
              uVar4 = *(undefined4 *)(lVar35 + 0x94);
              uVar5 = *(undefined4 *)(lVar35 + 0x98);
              fVar49 = SQRT(*(float *)(lVar35 + 0x60) * *(float *)(lVar35 + 0x60) +
                            *(float *)(lVar35 + 100) * *(float *)(lVar35 + 100) +
                            *(float *)(lVar35 + 0x68) * *(float *)(lVar35 + 0x68));
              FUN_1807377b0(&local_e8);
              fVar41 = local_e8 * local_e8;
              fVar43 = fStack_e4 * fStack_e4;
              fVar45 = fStack_e0 * fStack_e0;
              fVar46 = fStack_dc * fStack_dc;
              auVar39._4_4_ = fVar45;
              auVar39._0_4_ = fVar46;
              auVar39._8_4_ = fVar43;
              auVar39._12_4_ = fVar41;
              fVar42 = fVar41 + fVar46;
              fVar44 = fVar43 + fVar45;
              fVar47 = fVar42 + fVar45 + fVar43;
              fVar48 = fVar44 + fVar46 + fVar41;
              auVar40._4_4_ = _UNK_180b27bc4 + fVar42 + fVar44;
              auVar40._0_4_ = ram0x000180b27bc0 + fVar44 + fVar42;
              auVar40._8_4_ = _UNK_180b27bc8 + fVar47;
              auVar40._12_4_ = _UNK_180b27bcc + fVar48;
              auVar40 = rsqrtps(auVar39,auVar40);
              fVar41 = auVar40._0_4_;
              fVar43 = auVar40._4_4_;
              fVar45 = auVar40._8_4_;
              fVar46 = auVar40._12_4_;
              local_e8 = local_e8 *
                         (_DAT_180b28510 - fVar41 * fVar41 * (fVar44 + fVar42)) *
                         _DAT_180b27fa0 * fVar41;
              fStack_e4 = fStack_e4 *
                          (_UNK_180b28514 - fVar43 * fVar43 * (fVar42 + fVar44)) *
                          _UNK_180b27fa4 * fVar43;
              fStack_e0 = fStack_e0 *
                          (_UNK_180b28518 - fVar45 * fVar45 * fVar47) * _UNK_180b27fa8 * fVar45;
              fStack_dc = fStack_dc *
                          (_UNK_180b2851c - fVar46 * fVar46 * fVar48) * _UNK_180b27fac * fVar46;
              uVar14 = float_to_half();
              uVar31 = (ulonglong)uVar14 << 0x10;
              uVar14 = float_to_half();
              uVar31 = (uVar31 | uVar14) << 0x10;
              uVar14 = float_to_half();
              uVar31 = uVar31 | uVar14;
              uVar14 = float_to_half();
              local_f8._4_4_ = (uint)(((ulonglong)uVar14 << 0x30) >> 0x20) | (uint)(uVar31 >> 0x20);
              uVar13 = local_f8._4_4_;
              uVar1 = *(undefined4 *)(lVar35 + 0x194);
              local_f8._0_4_ = (undefined4)uVar31;
              uVar12 = (undefined4)local_f8;
              uStack_ec = 0x3f800000;
              lVar34 = *(longlong *)(local_res20 + lVar34);
              if (*(char *)(*(longlong *)(param_1 + 0x2168) + 0x40980) == '\0') {
                lVar34 = *(longlong *)(lVar34 + 0x10) - *(longlong *)(lVar34 + 8);
              }
              else {
                lVar34 = *(longlong *)(lVar34 + 0x30) - *(longlong *)(lVar34 + 0x28);
              }
              local_a0 = 0;
              if (*(uint *)(lVar35 + 0x5c) < (uint)(lVar34 >> 3)) {
                local_a0 = (char)*(uint *)(lVar35 + 0x5c);
              }
              puVar28 = *(undefined4 **)(lVar15 + 0x88);
              local_108 = uVar3;
              uStack_104 = uVar4;
              uStack_100 = uVar5;
              uStack_fc = uVar1;
              fStack_f0 = fVar49;
              if (puVar28 < *(undefined4 **)(lVar15 + 0x90)) {
                *(undefined4 **)(lVar15 + 0x88) = puVar28 + 10;
                *puVar28 = uVar6;
                puVar28[1] = uVar7;
                puVar28[2] = uVar8;
                puVar28[3] = uVar1;
                puVar28[4] = (undefined4)local_f8;
                puVar28[5] = local_f8._4_4_;
                puVar28[6] = fVar49;
                puVar28[7] = 0x3f800000;
                *(ulonglong *)(puVar28 + 8) = CONCAT71(uStack_9f,local_a0);
                puVar29 = *(undefined4 **)(lVar15 + 0x88);
              }
              else {
                _Src_00 = *(undefined4 **)(lVar15 + 0x80);
                lVar35 = SUB168(SEXT816(lVar17) * SEXT816((longlong)puVar28 - (longlong)_Src_00),8);
                lVar35 = (lVar35 >> 4) - (lVar35 >> 0x3f);
                if (lVar35 == 0) {
                  lVar35 = 1;
LAB_180402105:
                  _Dst_00 = (undefined4 *)
                            crash_write_memory_dump_core(DAT_180d9d9a8,lVar35 * 0x28,*(undefined1 *)(lVar15 + 0x98)
                                         );
                  puVar28 = *(undefined4 **)(lVar15 + 0x88);
                  _Src_00 = *(undefined4 **)(lVar15 + 0x80);
                  lVar17 = 0x6666666666666667;
                }
                else {
                  lVar35 = lVar35 * 2;
                  if (lVar35 != 0) goto LAB_180402105;
                  _Dst_00 = (undefined4 *)0x0;
                }
                puVar29 = _Dst_00;
                if (_Src_00 != puVar28) {
                  pvVar22 = memmove(_Dst_00,_Src_00,(longlong)puVar28 - (longlong)_Src_00);
                  lVar17 = 0x6666666666666667;
                  puVar29 = (undefined4 *)
                            ((longlong)pvVar22 +
                            (((longlong)puVar28 - (longlong)_Src_00) / 0x28) * 0x28);
                }
                *puVar29 = uVar9;
                puVar29[1] = uVar10;
                puVar29[2] = uVar11;
                puVar29[3] = uVar1;
                puVar29[4] = uVar12;
                puVar29[5] = uVar13;
                puVar29[6] = fVar49;
                puVar29[7] = 0x3f800000;
                *(ulonglong *)(puVar29 + 8) = CONCAT71(uStack_9f,local_a0);
                puVar29 = puVar29 + 10;
                if (*(longlong *)(lVar15 + 0x80) != 0) {
                  FUN_18074b280();
                  lVar17 = 0x6666666666666667;
                }
                *(undefined4 **)(lVar15 + 0x80) = _Dst_00;
                *(undefined4 **)(lVar15 + 0x88) = puVar29;
                *(undefined4 **)(lVar15 + 0x90) = _Dst_00 + lVar35 * 10;
                lVar35 = local_120;
              }
              auVar40 = SEXT816(lVar17) * SEXT816((longlong)puVar29 - *(longlong *)(lVar15 + 0x80));
              *piVar19 = ((int)(auVar40._8_8_ >> 4) - (auVar40._12_4_ >> 0x1f)) + -1;
              *(longlong *)(lVar35 + -0x50 + local_res20) = lVar15;
              FUN_1803f9ad0(lVar15);
            }
            *pcVar36 = '\0';
          }
          plVar30 = plVar30 + 4;
          piVar19 = piVar19 + 1;
          local_res20 = local_res20 + 8;
          pcVar36 = pcVar36 + 1;
          local_118 = local_118 + -1;
        } while (local_118 != 0);
        local_118 = 0;
        plVar37 = local_110;
      }
      local_res10 = local_res10 + 1;
      local_128 = local_128 + 8;
      lVar35 = *plVar37;
    } while ((ulonglong)(longlong)local_res10 < (ulonglong)(plVar37[1] - lVar35 >> 3));
  }
  vector_clear_pointers(plVar37);
  pppppppuVar18 = (undefined8 *******)local_148;
  while (pppppppuVar16 = (undefined8 *******)local_178, pppppppuVar18 != (undefined8 *******)0x0) {
    physx_callback_node_destroy_recursive(&local_158,*pppppppuVar18);
    pppppppuVar16 = (undefined8 *******)pppppppuVar18[1];
    FUN_18074b280(pppppppuVar18);
    pppppppuVar18 = pppppppuVar16;
  }
  while (pppppppuVar16 != (undefined8 *******)0x0) {
    physx_callback_node_destroy_recursive(&local_188,*pppppppuVar16);
    pppppppuVar18 = (undefined8 *******)pppppppuVar16[1];
    FUN_18074b280(pppppppuVar16);
    pppppppuVar16 = pppppppuVar18;
  }
  return;
}



/* FUN_180402ba0 @ 0x180402ba0 */

void FUN_180402ba0(longlong param_1,longlong *param_2)

{
  FUN_1804078f0(param_1 + 0x2200,*(undefined8 *)(param_1 + 0x2208),*param_2,param_2[1]);
  *(int *)(param_1 + 0x2388) = *(int *)(param_1 + 0x2388) + (int)(param_2[1] - *param_2 >> 3);
  return;
}



/* flora_billboard_generation_init @ 0x180402bf0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flora_billboard_generation_init(longlong param_1,longlong param_2,undefined8 *param_3)

{
  int *piVar1;
  code *pcVar2;
  longlong *plVar3;
  bool bVar4;
  bool bVar5;
  undefined2 uVar6;
  float fVar7;
  float fVar8;
  undefined8 *puVar9;
  undefined1 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  char *pcVar16;
  longlong lVar17;
  undefined8 *puVar18;
  longlong lVar19;
  longlong lVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  float *pfVar23;
  int iVar24;
  char *pcVar25;
  undefined8 *puVar26;
  undefined1 *puVar27;
  ulonglong uVar28;
  longlong *plVar29;
  longlong lVar30;
  char cVar31;
  float fVar32;
  undefined8 uVar33;
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined1 auStackY_a08 [32];
  undefined **local_9d8;
  undefined1 *local_9d0;
  uint local_9c8;
  ulonglong local_9c0;
  int local_9b8;
  undefined **local_9b0;
  char *local_9a8;
  uint local_9a0;
  undefined8 local_998;
  undefined **local_990;
  char *local_988;
  uint local_980;
  undefined8 local_978;
  longlong *local_970 [3];
  float local_958;
  float fStack_954;
  float fStack_950;
  undefined4 uStack_94c;
  float local_948;
  float fStack_944;
  float fStack_940;
  undefined4 uStack_93c;
  undefined8 local_938;
  ulonglong uStack_930;
  float local_928;
  undefined4 uStack_924;
  undefined8 uStack_920;
  undefined4 local_918;
  int local_914;
  undefined4 local_910;
  undefined4 local_90c;
  undefined4 local_908;
  undefined8 local_904;
  undefined8 uStack_8fc;
  undefined1 local_8f4;
  undefined8 local_8f3;
  undefined4 local_8e8;
  undefined1 local_8e4;
  undefined4 local_8e0;
  int local_8dc;
  undefined4 local_8d8;
  undefined4 local_8d4;
  undefined4 local_8d0;
  undefined8 local_8cc;
  undefined8 uStack_8c4;
  undefined1 local_8bc;
  undefined8 local_8bb;
  undefined4 local_8b0;
  undefined1 local_8ac;
  float local_8a8;
  float fStack_8a4;
  float fStack_8a0;
  undefined4 uStack_89c;
  float local_898;
  float fStack_894;
  float fStack_890;
  undefined4 uStack_88c;
  float local_888;
  float fStack_884;
  float fStack_880;
  undefined4 uStack_87c;
  float local_878;
  float fStack_874;
  float fStack_870;
  undefined4 uStack_86c;
  longlong local_868;
  longlong lStack_860;
  undefined8 local_858;
  undefined4 local_850;
  longlong *local_848;
  longlong local_840;
  longlong *local_838;
  longlong *local_830;
  longlong *local_828;
  longlong local_820;
  longlong local_818;
  longlong *local_808;
  longlong *local_800;
  longlong *local_7f8;
  undefined1 local_7f0 [16];
  float local_7e0;
  float fStack_7dc;
  ulonglong uStack_7d8;
  undefined1 local_7d0 [16];
  undefined4 local_7c0;
  undefined8 local_7b8;
  undefined4 local_7b0;
  undefined2 local_7ac;
  undefined8 local_7a8;
  undefined8 local_7a0;
  undefined4 local_798;
  undefined1 local_794;
  undefined4 local_790;
  undefined8 local_78c;
  undefined8 local_784;
  undefined2 local_77c;
  undefined8 local_778;
  undefined4 local_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined4 local_758;
  undefined2 local_754;
  undefined8 local_750;
  undefined8 local_748;
  undefined1 local_740;
  undefined8 local_738;
  undefined **local_728;
  longlong local_720;
  undefined4 local_710;
  undefined **local_708;
  longlong local_700;
  undefined4 local_6f0;
  undefined **local_6e8;
  longlong local_6e0;
  undefined4 local_6d0;
  longlong *local_6c8;
  undefined8 local_6c0;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  undefined8 local_6a8;
  undefined8 uStack_6a0;
  undefined8 local_698;
  ulonglong uStack_690;
  undefined8 local_688;
  undefined8 uStack_680;
  undefined4 local_678 [2];
  longlong local_670 [2];
  undefined2 local_660;
  undefined1 local_65e;
  undefined8 local_65c;
  undefined8 local_654;
  undefined8 local_64c;
  undefined8 local_644;
  undefined8 local_63c;
  undefined8 local_634;
  undefined8 local_62c;
  undefined8 local_624;
  undefined8 local_61c;
  undefined4 local_614;
  undefined2 local_610;
  undefined4 local_60e;
  undefined1 local_60a;
  undefined **local_5f8;
  char *local_5f0;
  undefined4 local_5e8;
  char local_5e0 [72];
  undefined **local_598;
  char *local_590;
  int local_588;
  char local_580 [136];
  undefined **local_4f8;
  char *local_4f0;
  int local_4e8;
  char local_4e0 [136];
  undefined8 local_458 [42];
  undefined **local_308 [68];
  ulonglong local_e8;
  
  local_6c0 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStackY_a08;
  lVar17 = 0;
  plVar29 = (longlong *)param_3[4];
  local_820 = param_2;
  local_818 = param_1;
  if (*(code **)(*plVar29 + 0xd0) == FUN_1802b9260) {
    cVar31 = (plVar29[8] - plVar29[7] & 0xfffffffffffffff0U) == 0;
  }
  else {
    cVar31 = (**(code **)(*plVar29 + 0xd0))(plVar29);
  }
  if (cVar31 == '\0') {
    lVar17 = *(longlong *)plVar29[7];
  }
  local_840 = *(longlong *)(lVar17 + 0x1b8);
  pcVar2 = *(code **)(*(longlong *)param_3[2] + 0x1a8);
  if (pcVar2 == FUN_1802bf220) {
    pfVar23 = (float *)((longlong)param_3[2] + 0x214);
  }
  else {
    pfVar23 = (float *)(*pcVar2)();
  }
  fVar37 = SQRT(pfVar23[4] * pfVar23[4] + pfVar23[5] * pfVar23[5]);
  fVar32 = SQRT(*pfVar23 * *pfVar23 + pfVar23[1] * pfVar23[1]);
  if (fVar37 <= fVar32) {
    fVar37 = fVar32;
  }
  fVar37 = fVar37 + fVar37;
  fVar32 = fVar37 * DAT_180b2721c;
  iVar11 = (int)(((pfVar23[6] - pfVar23[2]) / fVar32) * DAT_180b274b0);
  iVar24 = 0x400;
  if (iVar11 < 0x400) {
    iVar24 = iVar11;
  }
  auVar34._0_4_ = (float)iVar24 * DAT_180b26b00;
  iVar24 = (int)auVar34._0_4_;
  if ((iVar24 != -0x80000000) && ((float)iVar24 != auVar34._0_4_)) {
    auVar34._4_4_ = auVar34._0_4_;
    auVar34._8_8_ = 0;
    uVar12 = movmskps(iVar11,auVar34);
    auVar34._0_4_ = (float)(int)(iVar24 + (uVar12 & 1 ^ 1));
  }
  auVar34._0_4_ = auVar34._0_4_ * DAT_180b2716c;
  local_7c0 = 0;
  local_7d0 = ZEXT416(0);
  fVar38 = fVar32 * DAT_180b26c6c;
  _local_7e0 = CONCAT44(fVar37,fVar38);
  uStack_7d8 = (ulonglong)(uint)pfVar23[6];
  local_7f0._4_4_ = (uint)fVar37 ^ DAT_180b28980;
  local_7f0._0_4_ = fVar32 * DAT_180b27648;
  local_7f0._8_4_ = pfVar23[2];
  local_7f0._12_4_ = 0;
  local_9b8 = (int)auVar34._0_4_;
  _eh_vector_constructor_iterator_(local_970,8,2,ptr_holder_init_null,refcounted_release);
  local_910 = 1;
  local_90c = 1;
  local_904 = _DAT_180b281f0;
  uStack_8fc = _UNK_180b281f8;
  local_8f3 = 1;
  local_8f4 = 0;
  local_8e8 = 0xffffffff;
  local_8e4 = 0;
  local_918 = 0x800;
  local_908 = 1;
  local_990 = rglVarString::vftable;
  local_978 = 0;
  local_988 = (char *)0x0;
  local_980 = 0;
  local_914 = (int)auVar34._0_4_;
  pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar16 = '\0';
  local_988 = pcVar16;
  uVar13 = FUN_18074b310(pcVar16);
  uVar6 = DAT_180adf678;
  *(undefined2 *)pcVar16 = DAT_180adf678;
  uVar28 = 1;
  local_980 = 1;
  local_978._0_4_ = uVar13;
  lVar17 = FUN_180404480(uVar6,&local_6e8,*(undefined4 *)(param_3 + 3));
  iVar24 = *(int *)(lVar17 + 0x10);
  uVar12 = 1;
  if (0 < iVar24) {
    uVar12 = iVar24 + 1;
    uVar28 = (ulonglong)uVar12;
    if ((uVar12 != 0) && (uVar13 < iVar24 + 2U)) {
      pcVar16 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar16,iVar24 + 2U,0x10);
      local_988 = pcVar16;
      uVar13 = FUN_18074b310(pcVar16);
      local_978._0_4_ = uVar13;
    }
    memcpy(pcVar16 + 1,*(void **)(lVar17 + 8),(longlong)(*(int *)(lVar17 + 0x10) + 1));
    local_980 = uVar12;
  }
  local_6e8 = rglVarString::vftable;
  if (local_6e0 != 0) {
    FUN_18074b280();
  }
  local_6e0 = 0;
  local_6d0 = 0;
  local_6e8 = rglString_base::vftable;
  iVar24 = uVar12 + 0x1b;
  if (iVar24 != 0) {
    uVar12 = uVar12 + 0x1c;
    if (pcVar16 == (char *)0x0) {
      if ((int)uVar12 < 0x10) {
        uVar12 = 0x10;
      }
      pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
      *pcVar16 = '\0';
      local_988 = pcVar16;
      local_978._0_4_ = FUN_18074b310(pcVar16);
    }
    else if (uVar13 < uVar12) {
      pcVar16 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar16,uVar12,0x10);
      local_988 = pcVar16;
      local_978._0_4_ = FUN_18074b310(pcVar16);
    }
  }
  uVar33 = s___flora_billboard_diffuse___180b08270._8_8_;
  *(undefined8 *)(pcVar16 + uVar28) = s___flora_billboard_diffuse___180b08270._0_8_;
  *(undefined8 *)(pcVar16 + uVar28 + 8) = uVar33;
  *(undefined8 *)(pcVar16 + uVar28 + 0x10) = s___flora_billboard_diffuse___180b08270._16_8_;
  *(undefined4 *)(pcVar16 + uVar28 + 0x18) = s___flora_billboard_diffuse___180b08270._24_4_;
  local_598 = rglConstString<128>::vftable;
  local_590 = local_580;
  local_580[0] = '\0';
  pcVar25 = "";
  if (pcVar16 != (char *)0x0) {
    pcVar25 = pcVar16;
  }
  local_980 = iVar24;
  local_588 = iVar24;
  strcpy_s(local_580,0x80,pcVar25);
  puVar18 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_800,&local_598,&local_918);
  plVar29 = (longlong *)*puVar18;
  *puVar18 = 0;
  local_808 = local_970[0];
  if (local_970[0] != (longlong *)0x0) {
    lVar17 = *local_970[0];
    local_970[0] = plVar29;
    (**(code **)(lVar17 + 0x38))();
    plVar29 = local_970[0];
  }
  local_970[0] = plVar29;
  if (local_800 != (longlong *)0x0) {
    (**(code **)(*local_800 + 0x38))();
  }
  local_598 = rglString_base::vftable;
  local_8d8 = 1;
  local_8d4 = 1;
  local_8cc = _DAT_180b281f0;
  uStack_8c4 = _UNK_180b281f8;
  local_8bb = 1;
  local_8bc = 0;
  local_8b0 = 0xffffffff;
  local_8ac = 0;
  local_8e0 = 0x800;
  local_8dc = local_9b8;
  local_8d0 = 1;
  local_9b0 = rglVarString::vftable;
  local_998 = 0;
  local_9a8 = (char *)0x0;
  local_9a0 = 0;
  pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar16 = '\0';
  local_9a8 = pcVar16;
  uVar13 = FUN_18074b310(pcVar16);
  uVar6 = DAT_180adf678;
  *(undefined2 *)pcVar16 = DAT_180adf678;
  uVar28 = 1;
  local_9a0 = 1;
  local_998._0_4_ = uVar13;
  lVar17 = FUN_180404480(uVar6,&local_728,*(undefined4 *)(param_3 + 3));
  iVar24 = *(int *)(lVar17 + 0x10);
  uVar12 = 1;
  if (0 < iVar24) {
    uVar12 = iVar24 + 1;
    uVar28 = (ulonglong)uVar12;
    if ((uVar12 != 0) && (uVar13 < iVar24 + 2U)) {
      pcVar16 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar16,iVar24 + 2U,0x10);
      local_9a8 = pcVar16;
      uVar13 = FUN_18074b310(pcVar16);
      local_998._0_4_ = uVar13;
    }
    memcpy(pcVar16 + 1,*(void **)(lVar17 + 8),(longlong)(*(int *)(lVar17 + 0x10) + 1));
    local_9a0 = uVar12;
  }
  local_728 = rglVarString::vftable;
  if (local_720 != 0) {
    FUN_18074b280();
  }
  iVar11 = 0;
  lVar17 = 0;
  local_720 = 0;
  local_710 = 0;
  local_728 = rglString_base::vftable;
  iVar24 = uVar12 + 0x1a;
  if (iVar24 != 0) {
    uVar12 = uVar12 + 0x1b;
    if (pcVar16 == (char *)0x0) {
      if ((int)uVar12 < 0x10) {
        uVar12 = 0x10;
      }
      pcVar16 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
      *pcVar16 = '\0';
    }
    else {
      if (uVar12 <= uVar13) goto LAB_180403305;
      pcVar16 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar16,uVar12,0x10);
    }
    local_9a8 = pcVar16;
    local_998._0_4_ = FUN_18074b310(pcVar16);
  }
LAB_180403305:
  uVar33 = s___flora_billboard_normal___180b08250._8_8_;
  pcVar25 = pcVar16 + uVar28;
  *(undefined8 *)pcVar25 = s___flora_billboard_normal___180b08250._0_8_;
  *(undefined8 *)(pcVar25 + 8) = uVar33;
  *(undefined8 *)(pcVar25 + 0x10) = s___flora_billboard_normal___180b08250._16_8_;
  *(undefined2 *)(pcVar25 + 0x18) = s___flora_billboard_normal___180b08250._24_2_;
  pcVar25[0x1a] = s___flora_billboard_normal___180b08250[0x1a];
  local_4f8 = rglConstString<128>::vftable;
  local_4f0 = local_4e0;
  local_4e0[0] = '\0';
  pcVar25 = "";
  if (pcVar16 != (char *)0x0) {
    pcVar25 = pcVar16;
  }
  local_9a0 = iVar24;
  local_4e8 = iVar24;
  strcpy_s(local_4e0,0x80,pcVar25);
  puVar18 = (undefined8 *)render_texture_pool_acquire(DAT_180d91db8,&local_848,&local_4f8,&local_8e0);
  plVar29 = (longlong *)*puVar18;
  *puVar18 = 0;
  local_7f8 = local_970[1];
  if (local_970[1] != (longlong *)0x0) {
    lVar30 = *local_970[1];
    local_970[1] = plVar29;
    (**(code **)(lVar30 + 0x38))();
    plVar29 = local_970[1];
  }
  local_970[1] = plVar29;
  if (local_848 != (longlong *)0x0) {
    (**(code **)(*local_848 + 0x38))();
  }
  local_4f8 = rglString_base::vftable;
  camera_init_defaults(local_458);
  local_6b8 = CONCAT44(_UNK_180ae2674,_DAT_180ae2670);
  uStack_6b0 = CONCAT44(_UNK_180ae267c,_UNK_180ae2678);
  local_6a8 = CONCAT44(_UNK_180ae2684,_DAT_180ae2680);
  uStack_6a0 = CONCAT44(_UNK_180ae268c,_UNK_180ae2688);
  local_698 = _DAT_180ae2690;
  uStack_690 = _UNK_180ae2698;
  local_688 = _DAT_180ae26a0;
  uStack_680 = _UNK_180ae26a8;
  matrix_rotate_axis_1(&local_6b8);
  FUN_1802c9160(local_458,&local_6b8,local_7f0);
  fVar8 = DAT_180b27698;
  fVar7 = DAT_180b27660;
  auVar34._0_4_ = DAT_180b275b4;
  fVar32 = DAT_180b26cf8;
  bVar4 = true;
  lVar30 = lVar17;
  do {
    local_9d8 = rglVarString::vftable;
    local_9c0 = 0;
    local_9d0 = (undefined1 *)0x0;
    local_9c8 = 0;
    puVar27 = &DAT_180a6d643;
    if (*(undefined1 **)(*DAT_180d91cf0 + 0x440) != (undefined1 *)0x0) {
      puVar27 = *(undefined1 **)(*DAT_180d91cf0 + 0x440);
    }
    (*(code *)rglVarString::vftable[2])(&local_9d8,puVar27);
    uVar12 = local_9c8 + 0x10;
    if (uVar12 != 0) {
      uVar13 = local_9c8 + 0x11;
      if (local_9d0 == (undefined1 *)0x0) {
        if ((int)uVar13 < 0x10) {
          uVar13 = 0x10;
        }
        local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
        *local_9d0 = 0;
      }
      else {
        if (uVar13 <= (uint)local_9c0) goto LAB_18040357a;
        local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar13,0x10);
      }
      uVar14 = FUN_18074b310(local_9d0);
      local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
    }
LAB_18040357a:
    uVar33 = s_FloraBillboards__180b08238._8_8_;
    pcVar16 = local_9d0 + local_9c8;
    *(undefined8 *)pcVar16 = s_FloraBillboards__180b08238._0_8_;
    *(undefined8 *)(pcVar16 + 8) = uVar33;
    pcVar16[0x10] = s_FloraBillboards__180b08238[0x10];
    lVar19 = param_3[2];
    local_9c8 = uVar12;
    if (0 < *(int *)(lVar19 + 0x200)) {
      uVar13 = uVar12 + *(int *)(lVar19 + 0x200);
      if (uVar13 != 0) {
        uVar15 = uVar13 + 1;
        if (local_9d0 == (undefined1 *)0x0) {
          if ((int)uVar15 < 0x10) {
            uVar15 = 0x10;
          }
          local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
          *local_9d0 = 0;
        }
        else {
          if (uVar15 <= (uint)local_9c0) goto LAB_180403614;
          local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar15,0x10);
        }
        uVar14 = FUN_18074b310(local_9d0);
        local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
      }
LAB_180403614:
      memcpy(local_9d0 + local_9c8,*(void **)(lVar19 + 0x1f8),
             (longlong)(*(int *)(lVar19 + 0x200) + 1));
      local_9c8 = uVar13;
    }
    uVar12 = local_9c8 + 1;
    if (uVar12 != 0) {
      uVar13 = local_9c8 + 2;
      if (local_9d0 == (undefined1 *)0x0) {
        if ((int)uVar13 < 0x10) {
          uVar13 = 0x10;
        }
        local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
        *local_9d0 = 0;
      }
      else {
        if (uVar13 <= (uint)local_9c0) goto LAB_1804036a3;
        local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar13,0x10);
      }
      uVar14 = FUN_18074b310(local_9d0);
      local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
    }
LAB_1804036a3:
    uVar28 = (ulonglong)local_9c8;
    *(undefined2 *)(local_9d0 + uVar28) = DAT_180adf678;
    local_9c8 = uVar12;
    lVar19 = FUN_180404480(local_9d0 + uVar28,&local_708,*(undefined4 *)(param_3 + 3));
    if (0 < *(int *)(lVar19 + 0x10)) {
      uVar12 = local_9c8 + *(int *)(lVar19 + 0x10);
      if (uVar12 != 0) {
        uVar13 = uVar12 + 1;
        if (local_9d0 == (undefined1 *)0x0) {
          if ((int)uVar13 < 0x10) {
            uVar13 = 0x10;
          }
          local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
          *local_9d0 = 0;
        }
        else {
          if (uVar13 <= (uint)local_9c0) goto LAB_180403743;
          local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar13,0x10);
        }
        uVar14 = FUN_18074b310(local_9d0);
        local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
      }
LAB_180403743:
      memcpy(local_9d0 + local_9c8,*(void **)(lVar19 + 8),(longlong)(*(int *)(lVar19 + 0x10) + 1));
      local_9c8 = uVar12;
    }
    local_708 = rglVarString::vftable;
    if (local_700 != 0) {
      FUN_18074b280();
    }
    local_700 = 0;
    local_6f0 = 0;
    local_708 = rglString_base::vftable;
    if (lVar30 == 0) {
      iVar24 = local_9c8 + 0x23;
      if (iVar24 != 0) {
        uVar12 = local_9c8 + 0x24;
        if (local_9d0 == (undefined1 *)0x0) {
          if ((int)uVar12 < 0x10) {
            uVar12 = 0x10;
          }
          local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
          *local_9d0 = 0;
        }
        else {
          if (uVar12 <= (uint)local_9c0) goto LAB_180403810;
          local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar12,0x10);
        }
        uVar14 = FUN_18074b310(local_9d0);
        local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
      }
LAB_180403810:
      uVar33 = s___flora_billboard_diffuse___gen__180b08348._8_8_;
      pcVar16 = local_9d0 + local_9c8;
      *(undefined8 *)pcVar16 = s___flora_billboard_diffuse___gen__180b08348._0_8_;
      *(undefined8 *)(pcVar16 + 8) = uVar33;
      uVar33 = s___flora_billboard_diffuse___gen__180b08348._24_8_;
      *(undefined8 *)(pcVar16 + 0x10) = s___flora_billboard_diffuse___gen__180b08348._16_8_;
      *(undefined8 *)(pcVar16 + 0x18) = uVar33;
      *(undefined4 *)(pcVar16 + 0x20) = s___flora_billboard_diffuse___gen__180b08348._32_4_;
      lVar19 = 0xb8;
      local_9c8 = iVar24;
    }
    else {
      iVar24 = local_9c8 + 0x22;
      if (iVar24 != 0) {
        uVar12 = local_9c8 + 0x23;
        if (local_9d0 == (undefined1 *)0x0) {
          if ((int)uVar12 < 0x10) {
            uVar12 = 0x10;
          }
          local_9d0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar12,0x13);
          *local_9d0 = 0;
        }
        else {
          if (uVar12 <= (uint)local_9c0) goto LAB_1804038ac;
          local_9d0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_9d0,uVar12,0x10);
        }
        uVar14 = FUN_18074b310(local_9d0);
        local_9c0 = CONCAT44(local_9c0._4_4_,uVar14);
      }
LAB_1804038ac:
      uVar33 = s___flora_billboard_normal___gen_t_180b08320._8_8_;
      pcVar16 = local_9d0 + local_9c8;
      *(undefined8 *)pcVar16 = s___flora_billboard_normal___gen_t_180b08320._0_8_;
      *(undefined8 *)(pcVar16 + 8) = uVar33;
      uVar33 = s___flora_billboard_normal___gen_t_180b08320._24_8_;
      *(undefined8 *)(pcVar16 + 0x10) = s___flora_billboard_normal___gen_t_180b08320._16_8_;
      *(undefined8 *)(pcVar16 + 0x18) = uVar33;
      *(undefined2 *)(pcVar16 + 0x20) = s___flora_billboard_normal___gen_t_180b08320._32_2_;
      pcVar16[0x22] = s___flora_billboard_normal___gen_t_180b08320[0x22];
      lVar19 = 200;
      local_9c8 = iVar24;
    }
    lVar20 = path_expand_base(local_308,&local_9d8);
    puVar27 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar20 + 8) != (undefined1 *)0x0) {
      puVar27 = *(undefined1 **)(lVar20 + 8);
    }
    (*(code *)local_9d8[2])(&local_9d8,puVar27);
    local_308[0] = rglString_base::vftable;
    local_670[0] = 0;
    local_670[1] = 0;
    local_660 = 0;
    local_65e = 3;
    local_60e = 0;
    local_61c = 0;
    local_614 = 0;
    local_610 = 0;
    local_60a = 0;
    local_65c = 0;
    local_654 = 0;
    local_64c = 0;
    local_644 = 0;
    local_63c = 0;
    local_634 = 0;
    local_62c = 0;
    local_624 = 0;
    local_678[0] = 0;
    if ((*(char *)(param_3 + 5) == '\0') &&
       (cVar31 = FUN_1802e4f90(&local_9d8,local_678), lVar20 = local_840, cVar31 != '\0')) {
      gpu_device_create_texture_from_image(DAT_180d91cf8,local_670,1);
      FUN_180279c60(*(undefined8 *)(lVar19 + lVar20));
      if (lVar30 == 0) {
        puVar21 = (undefined4 *)*param_3;
      }
      else {
        puVar21 = (undefined4 *)param_3[1];
      }
      *puVar21 = 1;
      if (local_660._1_1_ == '\0') {
        if (((char)local_660 == '\0') && (local_670[0] != 0)) {
          FUN_18074b280();
        }
        local_670[0] = 0;
        local_670[1] = 0;
        local_660 = local_660 & 0xff00;
      }
      local_9d8 = rglVarString::vftable;
      if (local_9d0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
    }
    else {
      puVar21 = (undefined4 *)alloc_frame_render_context();
      plVar29 = local_970[lVar30];
      if (plVar29 != (longlong *)0x0) {
        local_838 = plVar29;
        (**(code **)(*plVar29 + 0x28))(plVar29);
      }
      local_838 = *(longlong **)(puVar21 + 0x39a6);
      *(longlong **)(puVar21 + 0x39a6) = plVar29;
      if (local_838 != (longlong *)0x0) {
        (**(code **)(*local_838 + 0x38))();
      }
      local_830 = *(longlong **)(puVar21 + 0x39ac);
      *(undefined8 *)(puVar21 + 0x39ac) = 0;
      if (local_830 != (longlong *)0x0) {
        (**(code **)(*local_830 + 0x38))();
      }
      local_5f8 = rglConstString<64>::vftable;
      local_5f0 = local_5e0;
      local_5e0[0] = '\0';
      local_5e8 = 0x1a;
      strcpy_s(local_5e0,0x40,"flora_billboard_generation");
      puVar21[0x214c] = local_5e8;
      pcVar16 = "";
      if (local_5f0 != (char *)0x0) {
        pcVar16 = local_5f0;
      }
      strcpy_s(*(char **)(puVar21 + 0x214a),0x40,pcVar16);
      local_5f8 = rglString_base::vftable;
      *puVar21 = 1;
      *(undefined8 *)(puVar21 + 0x5b0c) = 0;
      puVar21[0x5b10] = 0;
      puVar21[0x5b11] = 0x3f800000;
      puVar21[1] = 0x210083;
      puVar21[0x3a91] = 0xfffffff9;
      if (lVar30 == 0) {
        puVar21[0x5b42] = 0xff00ff;
        puVar21[0x5b0e] = 0x45000000;
        puVar21[0x5b0f] = (float)local_9b8;
        if (*(code **)(puVar21 + 0x398a) != (code *)0x0) {
          (**(code **)(puVar21 + 0x398a))(puVar21 + 0x3986,0,0);
        }
        *(undefined1 **)(puVar21 + 0x398a) = &LAB_1800fdfa0;
        *(code **)(puVar21 + 0x398c) = invoke_indirect;
        *(code **)(puVar21 + 0x3986) = FUN_1804029d0;
        puVar18 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,3);
        *(undefined8 **)(puVar21 + 0x3996) = puVar18;
        uVar33 = param_3[1];
        *puVar18 = *param_3;
        puVar18[1] = uVar33;
        uVar33 = param_3[3];
        puVar18[2] = param_3[2];
        puVar18[3] = uVar33;
        uVar33 = param_3[5];
        puVar18[4] = param_3[4];
        puVar18[5] = uVar33;
        lVar19 = DAT_180d91d18;
        puVar21[6] = *(undefined4 *)(DAT_180d91d18 + 0x1470);
        plVar29 = *(longlong **)(lVar19 + 0x1468);
        if (plVar29 != (longlong *)0x0) {
          local_828 = plVar29;
          (**(code **)(*plVar29 + 0x28))(plVar29);
        }
        local_828 = *(longlong **)(puVar21 + 4);
        *(longlong **)(puVar21 + 4) = plVar29;
        if (local_828 != (longlong *)0x0) {
          (**(code **)(*local_828 + 0x38))();
        }
        puVar21[2] = *(undefined4 *)(lVar19 + 0x1460);
      }
      else {
        puVar21[0x5b42] = 0xff7f7fff;
        if (lVar30 == 1) {
          puVar21[0x5b0e] = 0x45000000;
          puVar21[0x5b0f] = (float)local_9b8;
          if (*(code **)(puVar21 + 0x398a) != (code *)0x0) {
            (**(code **)(puVar21 + 0x398a))(puVar21 + 0x3986,0,0);
          }
          *(undefined1 **)(puVar21 + 0x398a) = &LAB_1800fdfa0;
          *(code **)(puVar21 + 0x398c) = invoke_indirect;
          *(code **)(puVar21 + 0x3986) = FUN_180402a60;
          puVar18 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,3);
          *(undefined8 **)(puVar21 + 0x3996) = puVar18;
          uVar33 = param_3[1];
          *puVar18 = *param_3;
          puVar18[1] = uVar33;
          uVar33 = param_3[3];
          puVar18[2] = param_3[2];
          puVar18[3] = uVar33;
          uVar33 = param_3[5];
          puVar18[4] = param_3[4];
          puVar18[5] = uVar33;
          refcounted_ptr_copy_assign(puVar21 + 2,DAT_180d91d18 + 0x1478);
        }
      }
      lVar19 = 2;
      puVar18 = (undefined8 *)(puVar21 + 0xc);
      puVar9 = local_458;
      do {
        puVar26 = puVar9;
        puVar22 = puVar18;
        uVar33 = puVar26[1];
        *puVar22 = *puVar26;
        puVar22[1] = uVar33;
        uVar33 = puVar26[3];
        puVar22[2] = puVar26[2];
        puVar22[3] = uVar33;
        uVar33 = puVar26[5];
        puVar22[4] = puVar26[4];
        puVar22[5] = uVar33;
        uVar33 = puVar26[7];
        puVar22[6] = puVar26[6];
        puVar22[7] = uVar33;
        uVar33 = puVar26[9];
        puVar22[8] = puVar26[8];
        puVar22[9] = uVar33;
        uVar33 = puVar26[0xb];
        puVar22[10] = puVar26[10];
        puVar22[0xb] = uVar33;
        uVar33 = puVar26[0xd];
        puVar22[0xc] = puVar26[0xc];
        puVar22[0xd] = uVar33;
        uVar33 = puVar26[0xf];
        puVar22[0xe] = puVar26[0xe];
        puVar22[0xf] = uVar33;
        lVar19 = lVar19 + -1;
        puVar18 = puVar22 + 0x10;
        puVar9 = puVar26 + 0x10;
      } while (lVar19 != 0);
      uVar33 = puVar26[0x11];
      puVar22[0x10] = puVar26[0x10];
      puVar22[0x11] = uVar33;
      uVar33 = puVar26[0x13];
      puVar22[0x12] = puVar26[0x12];
      puVar22[0x13] = uVar33;
      uVar33 = puVar26[0x15];
      puVar22[0x14] = puVar26[0x14];
      puVar22[0x15] = uVar33;
      uVar33 = puVar26[0x17];
      puVar22[0x16] = puVar26[0x16];
      puVar22[0x17] = uVar33;
      uVar33 = puVar26[0x19];
      puVar22[0x18] = puVar26[0x18];
      puVar22[0x19] = uVar33;
      FUN_180289a90();
      *(undefined1 *)(puVar21 + 0x71c) = 1;
      if ((((puVar21[0x5d47] == 0) && (puVar21[0x14b6] == 0)) && (puVar21[0xba6] == 0)) &&
         (puVar21[0xa84] == 0)) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      if (((*(int *)(DAT_180d91d18 + 0x12d8) == 0x12) || ((*(byte *)(puVar21 + 0x6fa) & 0x20) == 0))
         || (((*(longlong *)(puVar21 + 0x3a72) == 0 ||
              ((*(uint *)(*(longlong *)(puVar21 + 0x3a72) + 0x9c) & 0x8000101e) == 0)) &&
             (((*(char *)(puVar21 + 0x5d49) == '\0' && (!bVar5)) && (puVar21[0x6fb] == 0)))))) {
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
      *(undefined1 *)((longlong)puVar21 + 0x1c71) = uVar10;
      iVar24 = iVar11;
      if (puVar21[2] != -1) {
        iVar24 = puVar21[6];
      }
      *(byte *)((longlong)puVar21 + 0x1c72) = (byte)iVar24 & 1;
      uVar14 = FUN_18028a760(puVar21);
      puVar21[0x71d] = uVar14;
      local_938 = _DAT_180ae2690;
      uStack_920 = _UNK_180ae26a8;
      fStack_870 = _UNK_180ae2688 * fVar8 + _UNK_180ae2678 * auVar34._0_4_;
      fVar35 = _UNK_180ae2684 * fVar8 + _UNK_180ae2674 * auVar34._0_4_;
      local_878 = _DAT_180ae2680 * fVar8 - _DAT_180ae2670 * DAT_180b267d0;
      fVar36 = _UNK_180ae2674 * fVar8;
      fStack_940 = _UNK_180ae2688 * auVar34._0_4_ - _UNK_180ae2678 * fVar8;
      fStack_944 = _UNK_180ae2684 * auVar34._0_4_ - fVar36;
      local_948 = _DAT_180ae2680 * auVar34._0_4_ - _DAT_180ae2670 * fVar8;
      uStack_86c = 0x7f7fffff;
      uStack_89c = 0x7f7fffff;
      uStack_930 = _UNK_180ae2698 & 0xffffffff;
      uStack_924 = (undefined4)((ulonglong)_DAT_180ae26a0 >> 0x20);
      _local_928 = CONCAT44(uStack_924,fVar37 * DAT_180b26c6c - fVar38);
      uStack_88c = 0x7f7fffff;
      uStack_87c = 0x7f7fffff;
      lVar19 = 8;
      local_958 = local_878;
      fStack_954 = fVar35;
      fStack_950 = fStack_870;
      local_8a8 = local_948;
      fStack_8a4 = fStack_944;
      fStack_8a0 = fStack_940;
      fStack_874 = fVar35;
      do {
        uStack_93c = 0;
        uStack_94c = 0;
        local_7b8 = 0;
        local_7ac = 0xff00;
        local_7a8 = 0;
        local_7a0 = 0xffffffffffffffff;
        local_798 = 0xffffffff;
        local_794 = 0xff;
        local_790 = 0xffffffff;
        local_78c = 0;
        local_784 = 0;
        local_77c = 0x400;
        local_778 = 0;
        local_770 = 0;
        local_768 = 0;
        uStack_760 = 0;
        local_758 = 0;
        local_754 = 0;
        local_750 = 0;
        local_748 = 0;
        local_740 = 0;
        local_738 = 0;
        local_7b0 = 6;
        cVar31 = (**(code **)(*(longlong *)param_3[2] + 0x1d8))
                           ((longlong *)param_3[2],puVar21,fVar35,fVar36);
        if ((bVar4) && (cVar31 != '\0')) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        fStack_890 = fStack_940 * fVar7 + fStack_950 * fVar32;
        fStack_894 = fStack_944 * fVar7 + fStack_954 * fVar32;
        fVar35 = local_958 * fVar32 - local_948 * fVar32;
        fVar36 = fStack_954 * fVar7;
        fStack_940 = fStack_940 * fVar32 - fStack_950 * fVar7;
        fStack_944 = fStack_944 * fVar32 - fVar36;
        local_948 = local_948 * fVar32 - local_958 * fVar7;
        uStack_94c = 0;
        uStack_93c = 0;
        uStack_930 = uStack_930 & 0xffffffff;
        uStack_920 = CONCAT44(0x3f800000,(undefined4)uStack_920);
        _local_928 = CONCAT44(uStack_924,local_928 + fVar37);
        lVar19 = lVar19 + -1;
        local_958 = fVar35;
        fStack_954 = fStack_894;
        fStack_950 = fStack_890;
        local_898 = fVar35;
        local_888 = local_948;
        fStack_884 = fStack_944;
        fStack_880 = fStack_940;
      } while (lVar19 != 0);
      LOCK();
      piVar1 = (int *)(local_820 + 0x16a60);
      iVar24 = *piVar1;
      *piVar1 = *piVar1 + 1;
      UNLOCK();
      *(undefined4 **)(local_820 + 60000 + (longlong)iVar24 * 8) = puVar21;
      uVar33 = *(undefined8 *)(local_820 + 0xea54);
      *(undefined8 *)(puVar21 + 0x3a93) = *(undefined8 *)(local_820 + 0xea4c);
      *(undefined8 *)(puVar21 + 0x3a95) = uVar33;
      if (local_660._1_1_ == '\0') {
        if (((char)local_660 == '\0') && (local_670[0] != 0)) {
          FUN_18074b280();
        }
        local_670[0] = 0;
        local_670[1] = 0;
        local_660 = local_660 & 0xff00;
      }
      local_9d8 = rglVarString::vftable;
      if (local_9d0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
    }
    local_9c0 = local_9c0 & 0xffffffff00000000;
    local_9d0 = (undefined1 *)0x0;
    local_9d8 = rglString_base::vftable;
    lVar30 = lVar30 + 1;
    if (1 < lVar30) {
      local_868 = 0;
      lStack_860 = 0;
      local_858 = 0;
      local_850 = 3;
      (**(code **)(*(longlong *)param_3[2] + 200))((longlong *)param_3[2],0,&local_868);
      lVar30 = local_818;
      if (lStack_860 - local_868 >> 3 != 0) {
        do {
          uVar14 = *(undefined4 *)(*(longlong *)(lVar30 + 0x2168) + 0xc0);
          plVar29 = (longlong *)(*(longlong *)(*(longlong *)(local_868 + lVar17) + 0x1b8) + 0xb8);
          lVar19 = 0x10;
          do {
            plVar3 = (longlong *)*plVar29;
            if (plVar3 != (longlong *)0x0) {
              local_6c8 = plVar3;
              uVar33 = (**(code **)(*plVar3 + 0x28))(plVar3);
              resource_prepare_for_render(uVar33,plVar3,uVar14);
              (**(code **)(*plVar3 + 0x38))(plVar3);
            }
            plVar29 = plVar29 + 1;
            lVar19 = lVar19 + -1;
          } while (lVar19 != 0);
          iVar11 = iVar11 + 1;
          lVar17 = lVar17 + 8;
        } while ((ulonglong)(longlong)iVar11 < (ulonglong)(lStack_860 - local_868 >> 3));
      }
      if (local_868 != 0) {
        FUN_18074b280();
      }
      local_9b0 = rglVarString::vftable;
      if (local_9a8 != (char *)0x0) {
        FUN_18074b280();
      }
      local_9a8 = (char *)0x0;
      local_998 = (ulonglong)local_998._4_4_ << 0x20;
      local_9b0 = rglString_base::vftable;
      local_990 = rglVarString::vftable;
      if (local_988 != (char *)0x0) {
        FUN_18074b280();
      }
      local_988 = (char *)0x0;
      local_978 = (ulonglong)local_978._4_4_ << 0x20;
      local_990 = rglString_base::vftable;
      _eh_vector_destructor_iterator_(local_970,8,2,refcounted_release);
      return;
    }
  } while( true );
}



/* FUN_180404480 @ 0x180404480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 *
FUN_180404480(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar4 = (int)param_3;
  if (iVar4 == 0) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,6,param_3,param_4,0,0xfffffffffffffffe);
    pcVar1 = (char *)param_2[1];
    *(undefined4 *)pcVar1 = s_summer_180ae9fc8._0_4_;
    *(undefined2 *)(pcVar1 + 4) = s_summer_180ae9fc8._4_2_;
    pcVar1[6] = s_summer_180ae9fc8[6];
    *(undefined4 *)(param_2 + 2) = 6;
  }
  else if (iVar4 == 1) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,4,0,param_4,0,0xfffffffffffffffe);
    puVar2 = (undefined4 *)param_2[1];
    *puVar2 = _DAT_180ae9fb8;
    *(undefined1 *)(puVar2 + 1) = DAT_180ae9fbc;
    *(undefined4 *)(param_2 + 2) = 4;
  }
  else if (iVar4 == 2) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,6,0,param_4,0,0xfffffffffffffffe);
    pcVar1 = (char *)param_2[1];
    *(undefined4 *)pcVar1 = s_winter_180ae9fc0._0_4_;
    *(undefined2 *)(pcVar1 + 4) = s_winter_180ae9fc0._4_2_;
    pcVar1[6] = s_winter_180ae9fc0[6];
    *(undefined4 *)(param_2 + 2) = 6;
  }
  else if (iVar4 == 3) {
    *param_2 = rglString_base::vftable;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    *param_2 = rglVarString::vftable;
    param_2[3] = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    FUN_180722b50(param_2,6,1,param_4,0,0xfffffffffffffffe);
    pcVar1 = (char *)param_2[1];
    *(undefined4 *)pcVar1 = s_spring_180ae9fb0._0_4_;
    *(undefined2 *)(pcVar1 + 4) = s_spring_180ae9fb0._4_2_;
    pcVar1[6] = s_spring_180ae9fb0[6];
    *(undefined4 *)(param_2 + 2) = 6;
  }
  else {
    uVar3 = FUN_180724280();
    FUN_180722e70(param_2,uVar3);
  }
  return param_2;
}



/* flora_billboard_textures_setup @ 0x180404650 */

void flora_billboard_textures_setup(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  longlong lVar6;
  char cVar7;
  int local_res8 [2];
  undefined8 uVar8;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 *local_50;
  undefined1 *local_48;
  
  uVar8 = 0xfffffffffffffffe;
  local_res8[0] = (int)(*(longlong *)(param_1 + 0x20b8) - *(longlong *)(param_1 + 0x20b0) >> 3);
  if (0 < local_res8[0]) {
    iVar5 = 0;
    lVar6 = 0;
    do {
      lVar1 = *(longlong *)(lVar6 + *(longlong *)(param_1 + 0x20b0));
      plVar3 = *(longlong **)(lVar1 + 0x20);
      if (*(code **)(*plVar3 + 0xd0) == FUN_1802b9260) {
        cVar7 = (plVar3[8] - plVar3[7] & 0xfffffffffffffff0U) == 0;
      }
      else {
        cVar7 = (**(code **)(*plVar3 + 0xd0))();
      }
      if (cVar7 == '\0') {
        lVar4 = *(longlong *)plVar3[7];
      }
      else {
        lVar4 = 0;
      }
      lVar4 = *(longlong *)(lVar4 + 0x1b8);
      if (*(longlong *)(lVar4 + 0xb8) == 0) {
        uVar2 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3,uVar8);
        plVar3 = (longlong *)FUN_180277160(uVar2,1);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        (**(code **)(plVar3[2] + 0x10))(plVar3 + 2,"__flora_billboard_diffuse__");
        FUN_1802690f0(lVar4,0,plVar3);
        (**(code **)(*plVar3 + 0x38))(plVar3);
      }
      if (*(longlong *)(lVar4 + 200) == 0) {
        uVar2 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3,uVar8);
        plVar3 = (longlong *)FUN_180277160(uVar2,1);
        if (plVar3 != (longlong *)0x0) {
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        (**(code **)(plVar3[2] + 0x10))(plVar3 + 2,"__flora_billboard_normal__");
        FUN_1802690f0(lVar4,2,plVar3);
        (**(code **)(*plVar3 + 0x38))(plVar3);
      }
      flora_billboard_generation_init(param_1,param_2,lVar1);
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 8;
    } while (iVar5 < local_res8[0]);
    local_60 = local_res8;
    local_50 = &LAB_180407e30;
    local_48 = &LAB_180407e20;
    uStack_68 = (undefined4)param_1;
    uStack_64 = (undefined4)((ulonglong)param_1 >> 0x20);
    uStack_58 = uStack_68;
    uStack_54 = uStack_64;
    render_thread_run_blocking(&local_60);
  }
  return;
}



/* flora_layer_properties_parse @ 0x180405a40 */

void flora_layer_properties_parse(int *param_1,longlong param_2,float param_3)

{
  int iVar1;
  longlong *plVar2;
  ulonglong uVar3;
  char *pcVar4;
  longlong lVar5;
  undefined1 *puVar6;
  char *pcVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined4 uVar12;
  undefined4 extraout_XMM0_Da;
  float local_res18 [2];
  undefined4 local_res20 [2];
  int local_b8 [2];
  undefined **local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  int local_90;
  int local_8c;
  int local_88 [2];
  undefined8 local_80;
  undefined1 local_78 [8];
  int local_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int local_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  
  local_80 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  local_b0 = rglVarString::vftable;
  local_98 = 0;
  local_a8 = (undefined1 *)0x0;
  local_a0 = 0;
  local_res20[0] = 0;
  pcVar10 = "name";
  do {
    pcVar7 = pcVar10;
    pcVar10 = pcVar7 + 1;
  } while (*pcVar10 != '\0');
  for (puVar9 = *(undefined8 **)(param_2 + 0x40); local_res18[0] = param_3,
      puVar9 != (undefined8 *)0x0; puVar9 = (undefined8 *)puVar9[6]) {
    pcVar10 = (char *)*puVar9;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_180e57a6c;
      pcVar4 = pcVar11;
    }
    else {
      pcVar4 = (char *)puVar9[2];
    }
    if (pcVar4 == pcVar7 + -0x180ae5f8f) {
      pcVar4 = pcVar10 + (longlong)pcVar4;
      if (pcVar4 <= pcVar10) {
LAB_180405b14:
        puVar6 = &DAT_180e57a6c;
        if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
          puVar6 = (undefined1 *)puVar9[1];
        }
        uVar12 = (*(code *)rglVarString::vftable[2])(&local_b0,puVar6);
        lVar5 = DAT_180d91df8;
        if (*(int *)(DAT_180d91cf0 + 0x20) == 1) {
          plVar2 = (longlong *)tree_map_find_by_string(DAT_180d91df8,local_78,&local_b0);
          uVar12 = extraout_XMM0_Da;
          if (*plVar2 == lVar5) break;
        }
        iVar1 = flora_find_kind_warn(uVar12,&local_b0);
        if ((iVar1 < 0) ||
           ((int)(*(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3) <=
            iVar1)) {
          puVar6 = &DAT_180a6d643;
          if (local_a8 != (undefined1 *)0x0) {
            puVar6 = local_a8;
          }
          FUN_1807223c0("Flora with name %s does not exist. Replaced with debug flora for checking old flora places"
                        ,puVar6);
          iVar1 = 0;
        }
        *param_1 = iVar1;
        break;
      }
      lVar5 = (longlong)&DAT_180ae5f90 - (longlong)pcVar10;
      while (*pcVar10 == pcVar10[lVar5]) {
        pcVar10 = pcVar10 + 1;
        if (pcVar4 <= pcVar10) goto LAB_180405b14;
      }
    }
  }
  pcVar10 = "index";
  do {
    pcVar7 = pcVar10;
    pcVar10 = pcVar7 + 1;
  } while (*pcVar10 != '\0');
  puVar9 = *(undefined8 **)(param_2 + 0x40);
  uVar8 = 0xffffffffffffffff;
  do {
    if (puVar9 == (undefined8 *)0x0) goto LAB_180405c5b;
    pcVar10 = (char *)*puVar9;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_180e57a6c;
      pcVar4 = pcVar11;
    }
    else {
      pcVar4 = (char *)puVar9[2];
    }
    if (pcVar4 == pcVar7 + -0x180af27bf) {
      pcVar4 = pcVar4 + (longlong)pcVar10;
      if (pcVar4 <= pcVar10) {
LAB_180405c15:
        pcVar10 = &DAT_180e57a6c;
        if ((char *)puVar9[1] != (char *)0x0) {
          pcVar10 = (char *)puVar9[1];
        }
        uVar3 = 0xffffffffffffffff;
        do {
          uVar3 = uVar3 + 1;
        } while (pcVar10[uVar3] != '\0');
        if (((uVar3 < 3) || (*pcVar10 != '0')) || (pcVar7 = "%X", (pcVar10[1] + 0xa8U & 0xdf) != 0))
        {
          pcVar7 = "%u";
        }
        sscanf(pcVar10,pcVar7,local_res20);
LAB_180405c5b:
        pcVar10 = "density";
        do {
          pcVar7 = pcVar10;
          pcVar10 = pcVar7 + 1;
        } while (*pcVar10 != '\0');
        for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar10 = (char *)*puVar9;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar9[2];
          }
          if (pcVar4 == pcVar7 + -0x180b083a7) {
            pcVar4 = pcVar10 + (longlong)pcVar4;
            if (pcVar4 <= pcVar10) {
LAB_180405cc0:
              pcVar10 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar10 = (char *)puVar9[1];
              }
              sscanf(pcVar10,"%f",local_res18);
              if (0.0 <= local_res18[0]) {
                if (DAT_180b274a8 <= local_res18[0]) {
                  local_res18[0] = DAT_180b274a8;
                }
              }
              else {
                local_res18[0] = 0.0;
              }
              param_1[1] = (int)local_res18[0];
              break;
            }
            lVar5 = (longlong)"density" - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar5]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar4 <= pcVar10) goto LAB_180405cc0;
            }
          }
        }
        pcVar10 = "seed_index";
        do {
          pcVar7 = pcVar10;
          pcVar10 = pcVar7 + 1;
        } while (*pcVar10 != '\0');
        for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar10 = (char *)*puVar9;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar9[2];
          }
          if (pcVar4 == pcVar7 + -0x180b08397) {
            pcVar4 = pcVar4 + (longlong)pcVar10;
            if (pcVar4 <= pcVar10) {
LAB_180405d84:
              pcVar10 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar10 = (char *)puVar9[1];
              }
              do {
                uVar8 = uVar8 + 1;
              } while (pcVar10[uVar8] != '\0');
              if (((uVar8 < 3) || (*pcVar10 != '0')) ||
                 (pcVar7 = "%X", (pcVar10[1] + 0xa8U & 0xdf) != 0)) {
                pcVar7 = "%u";
              }
              sscanf(pcVar10,pcVar7,local_b8);
              param_1[2] = local_b8[0];
              break;
            }
            lVar5 = (longlong)"seed_index" - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar5]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar4 <= pcVar10) goto LAB_180405d84;
            }
          }
        }
        pcVar10 = "colony_radius";
        do {
          pcVar7 = pcVar10;
          pcVar10 = pcVar7 + 1;
        } while (*pcVar10 != '\0');
        for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar10 = (char *)*puVar9;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar9[2];
          }
          if (pcVar4 == pcVar7 + -0x180b08387) {
            pcVar4 = pcVar10 + (longlong)pcVar4;
            if (pcVar4 <= pcVar10) {
LAB_180405e36:
              pcVar10 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar10 = (char *)puVar9[1];
              }
              sscanf(pcVar10,"%f",&local_90);
              param_1[3] = local_90;
              break;
            }
            lVar5 = (longlong)"colony_radius" - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar5]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar4 <= pcVar10) goto LAB_180405e36;
            }
          }
        }
        pcVar10 = "colony_threshold";
        do {
          pcVar7 = pcVar10;
          pcVar10 = pcVar7 + 1;
        } while (*pcVar10 != '\0');
        for (puVar9 = *(undefined8 **)(param_2 + 0x40); puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar10 = (char *)*puVar9;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar9[2];
          }
          if (pcVar4 == pcVar7 + -0x180b0836f) {
            pcVar4 = pcVar4 + (longlong)pcVar10;
            if (pcVar4 <= pcVar10) {
LAB_180405ed4:
              pcVar10 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar10 = (char *)puVar9[1];
              }
              sscanf(pcVar10,"%f",&local_8c);
              param_1[4] = local_8c;
              break;
            }
            lVar5 = (longlong)"colony_threshold" - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar5]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar4 <= pcVar10) goto LAB_180405ed4;
            }
          }
        }
        lVar5 = xml_parse_vec3_string(param_2,"size_min",&local_70);
        if (lVar5 != 0) {
          param_1[6] = local_70;
          param_1[7] = iStack_6c;
          param_1[8] = iStack_68;
          param_1[9] = iStack_64;
        }
        lVar5 = xml_parse_vec3_string(param_2,"size_max",&local_60);
        if (lVar5 != 0) {
          param_1[10] = local_60;
          param_1[0xb] = iStack_5c;
          param_1[0xc] = iStack_58;
          param_1[0xd] = iStack_54;
        }
        lVar5 = xml_parse_vec3_string(param_2,"albedo_multiplier",&local_50);
        if (lVar5 != 0) {
          param_1[0xe] = local_50;
          param_1[0xf] = iStack_4c;
          param_1[0x10] = iStack_48;
          param_1[0x11] = iStack_44;
        }
        pcVar10 = "weight_offset";
        do {
          pcVar7 = pcVar10;
          pcVar10 = pcVar7 + 1;
        } while (*pcVar10 != '\0');
        puVar9 = *(undefined8 **)(param_2 + 0x40);
        do {
          if (puVar9 == (undefined8 *)0x0) {
LAB_180405ff9:
            local_b0 = rglVarString::vftable;
            if (local_a8 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            return;
          }
          pcVar10 = (char *)*puVar9;
          if (pcVar10 == (char *)0x0) {
            pcVar10 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar9[2];
          }
          if (pcVar4 == pcVar7 + -0x180b083af) {
            pcVar4 = pcVar4 + (longlong)pcVar10;
            if (pcVar4 <= pcVar10) {
LAB_180405fd0:
              pcVar10 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar10 = (char *)puVar9[1];
              }
              sscanf(pcVar10,"%f",local_88);
              param_1[5] = local_88[0];
              goto LAB_180405ff9;
            }
            lVar5 = (longlong)"weight_offset" - (longlong)pcVar10;
            while (*pcVar10 == pcVar10[lVar5]) {
              pcVar10 = pcVar10 + 1;
              if (pcVar4 <= pcVar10) goto LAB_180405fd0;
            }
          }
          puVar9 = (undefined8 *)puVar9[6];
        } while( true );
      }
      lVar5 = (longlong)"index" - (longlong)pcVar10;
      while (*pcVar10 == pcVar10[lVar5]) {
        pcVar10 = pcVar10 + 1;
        if (pcVar4 <= pcVar10) goto LAB_180405c15;
      }
    }
    puVar9 = (undefined8 *)puVar9[6];
  } while( true );
}



/* FUN_180406ce0 @ 0x180406ce0 */

void FUN_180406ce0(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *pvVar1;
  void *pvVar2;
  void *_Src;
  longlong lVar3;
  longlong lVar4;
  void *_Dst;
  size_t _Size;
  
  pvVar2 = (void *)param_1[1];
  _Src = (void *)*param_1;
  _Dst = (void *)0x0;
  lVar3 = param_1[4];
  _Size = (longlong)pvVar2 - (longlong)_Src;
  lVar4 = (longlong)_Size / 0x28;
  if (lVar4 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 0x28,0xe,param_4,0xfffffffffffffffe,0,0,0,0xe
                                 ,lVar3);
  }
  pvVar1 = (void *)((longlong)_Dst + lVar4 * 0x28);
  if (_Src != pvVar2) {
    memmove(_Dst,_Src,_Size);
  }
  lVar4 = *param_1;
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)pvVar1;
  param_1[2] = (longlong)pvVar1;
  param_1[4] = lVar3;
  if (lVar4 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_18040f1a0 @ 0x18040f1a0 */

longlong * FUN_18040f1a0(longlong *param_1,longlong *param_2,longlong param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  byte *pbVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  
  iVar10 = 0;
  lVar4 = *param_1;
  uVar8 = param_1[1] - lVar4 >> 3;
  if (uVar8 != 0) {
    iVar2 = *(int *)(param_3 + 0x10);
    lVar11 = 0;
    do {
      iVar3 = *(int *)(*(longlong *)(lVar11 + lVar4) + 0x88);
      iVar7 = iVar2;
      if (iVar3 == iVar2) {
        if (iVar3 != 0) {
          pbVar6 = *(byte **)(*(longlong *)(lVar11 + lVar4) + 0x80);
          lVar9 = *(longlong *)(param_3 + 8) - (longlong)pbVar6;
          do {
            pbVar1 = pbVar6 + lVar9;
            iVar7 = (uint)*pbVar6 - (uint)*pbVar1;
            if (iVar7 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar1 != 0);
        }
LAB_18040f22f:
        if (iVar7 == 0) {
          plVar5 = *(longlong **)(lVar4 + (longlong)iVar10 * 8);
          *param_2 = (longlong)plVar5;
          if (plVar5 == (longlong *)0x0) {
            return param_2;
          }
          (**(code **)(*plVar5 + 0x28))();
          return param_2;
        }
      }
      else if (iVar3 == 0) goto LAB_18040f22f;
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 8;
    } while ((ulonglong)(longlong)iVar10 < uVar8);
  }
  *param_2 = 0;
  return param_2;
}



/* terrain_properties_parse @ 0x18041e910 */

void terrain_properties_parse(longlong param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  char *pcVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  
  pcVar10 = "terrain";
  do {
    pcVar11 = pcVar10;
    pcVar10 = pcVar11 + 1;
  } while (*pcVar10 != '\0');
  puVar7 = *(undefined8 **)(param_3 + 0x30);
  if (puVar7 == (undefined8 *)0x0) {
LAB_18041ea47:
    *(undefined1 *)(param_1 + 0x11c) = 0;
    return;
  }
  pcVar10 = (char *)0x0;
LAB_18041e973:
  pcVar3 = (char *)*puVar7;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_180e57a6c;
    pcVar2 = pcVar10;
  }
  else {
    pcVar2 = (char *)puVar7[2];
  }
  if (pcVar2 == pcVar11 + -0x180b02a97) {
    pcVar2 = pcVar2 + (longlong)pcVar3;
    if (pcVar2 <= pcVar3) {
LAB_18041e9b4:
      tixml_helper_get_bool_attribute(puVar7,"enabled",param_1 + 0x11c);
      if (*(char *)(param_1 + 0x11c) != '\0') {
        xml_format_hex_uint(puVar7,"node_dimension_x",param_1 + 0x148);
        xml_format_hex_uint(puVar7,"node_dimension_y",param_1 + 0x14c);
        pcVar11 = "node_size";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08ad7) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ea97:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"node_size" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ea97;
            }
          }
        }
        if ((param_1 + 0x150 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x150);
        }
        pcVar11 = "lod_multiplier";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08ac7) {
            pcVar2 = pcVar11 + (longlong)pcVar2;
            if (pcVar2 <= pcVar11) {
LAB_18041eb30:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"lod_multiplier" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041eb30;
            }
          }
        }
        if ((param_1 + 0x270 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x270);
        }
        xml_format_hex_uint(puVar7,"colormap_detail_level",param_1 + 0x160);
        pcVar11 = "ao_intensity";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b37) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ebe0:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"ao_intensity" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ebe0;
            }
          }
        }
        if ((param_1 + 0x164 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x164);
        }
        pcVar11 = "max_height";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b27) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ec70:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"max_height" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ec70;
            }
          }
        }
        if ((param_1 + 0x16c != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x16c);
        }
        pcVar11 = "min_height";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b17) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ed00:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"min_height" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ed00;
            }
          }
        }
        if ((param_1 + 0x168 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x168);
        }
        pcVar11 = "vista_normalmap";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08baf) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041eda0:
              puVar6 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar6 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(param_1 + 0x170) + 0x10))(param_1 + 0x170,puVar6);
              break;
            }
            lVar5 = (longlong)"vista_normalmap" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041eda0;
            }
          }
        }
        pcVar11 = "vista_diffuse_name";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b97) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ee25:
              puVar6 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar6 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(param_1 + 400) + 0x10))(param_1 + 400,puVar6);
              break;
            }
            lVar5 = (longlong)"vista_diffuse_name" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ee25;
            }
          }
        }
        pcVar11 = "vista_diffuse_winter_name";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b77) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041eea5:
              puVar6 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar6 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(param_1 + 0x210) + 0x10))(param_1 + 0x210,puVar6);
              break;
            }
            lVar5 = (longlong)"vista_diffuse_winter_name" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041eea5;
            }
          }
        }
        pcVar11 = "vista_diffuse_fall_name";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08b5f) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041ef25:
              puVar6 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar6 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(param_1 + 0x230) + 0x10))(param_1 + 0x230,puVar6);
              break;
            }
            lVar5 = (longlong)"vista_diffuse_fall_name" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041ef25;
            }
          }
        }
        pcVar11 = "vista_diffuse_blend_type";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08c17) {
            pcVar2 = pcVar11 + (longlong)pcVar2;
            if (pcVar2 <= pcVar11) {
LAB_18041efb0:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"vista_diffuse_blend_type" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041efb0;
            }
          }
        }
        if ((param_1 + 0x264 != 0) && (pcVar11 != (char *)0x0)) {
          uVar1 = 0xffffffffffffffff;
          do {
            uVar1 = uVar1 + 1;
          } while (pcVar11[uVar1] != '\0');
          if (((uVar1 < 3) || (*pcVar11 != '0')) ||
             (pcVar3 = "%X", (pcVar11[1] + 0xa8U & 0xdf) != 0)) {
            pcVar3 = "%u";
          }
          sscanf(pcVar11,pcVar3,param_1 + 0x264);
        }
        pcVar11 = "vista_diffuse_blend_amount";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08bf7) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041f071:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"vista_diffuse_blend_amount" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041f071;
            }
          }
        }
        if ((param_1 + 0x268 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x268);
        }
        pcVar11 = "vista_layer_detail_distance";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08bd7) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041f110:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"vista_layer_detail_distance" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041f110;
            }
          }
        }
        if ((param_1 + 0x250 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x250);
        }
        pcVar11 = "vista_albedo_multiplier";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; pcVar11 = pcVar10, puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08bbf) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041f1a0:
              pcVar11 = &DAT_180e57a6c;
              if ((char *)puVar9[1] != (char *)0x0) {
                pcVar11 = (char *)puVar9[1];
              }
              break;
            }
            lVar5 = (longlong)"vista_albedo_multiplier" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041f1a0;
            }
          }
        }
        if ((param_1 + 0x254 != 0) && (pcVar11 != (char *)0x0)) {
          sscanf(pcVar11,"%f",param_1 + 0x254);
        }
        pcVar11 = "vista_detail_albedo_name";
        do {
          pcVar3 = pcVar11;
          pcVar11 = pcVar3 + 1;
        } while (*pcVar11 != '\0');
        for (puVar9 = (undefined8 *)puVar7[8]; puVar9 != (undefined8 *)0x0;
            puVar9 = (undefined8 *)puVar9[6]) {
          pcVar11 = (char *)*puVar9;
          if (pcVar11 == (char *)0x0) {
            pcVar11 = &DAT_180e57a6c;
            pcVar2 = pcVar10;
          }
          else {
            pcVar2 = (char *)puVar9[2];
          }
          if (pcVar2 == pcVar3 + -0x180b08c87) {
            pcVar2 = pcVar2 + (longlong)pcVar11;
            if (pcVar2 <= pcVar11) {
LAB_18041f244:
              puVar6 = &DAT_180e57a6c;
              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                puVar6 = (undefined1 *)puVar9[1];
              }
              (**(code **)(*(longlong *)(param_1 + 0x1b0) + 0x10))(param_1 + 0x1b0,puVar6);
              break;
            }
            lVar5 = (longlong)"vista_detail_albedo_name" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar5]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar2 <= pcVar11) goto LAB_18041f244;
            }
          }
        }
        lVar5 = xml_find_attribute(puVar7,"vista_detail_normal_name");
        if (lVar5 != 0) {
          puVar6 = &DAT_180e57a6c;
          if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
            puVar6 = *(undefined1 **)(lVar5 + 8);
          }
          (**(code **)(*(longlong *)(param_1 + 0x1d0) + 0x10))(param_1 + 0x1d0,puVar6);
        }
        lVar5 = xml_find_attribute(puVar7,"vista_detail_tile");
        if (lVar5 != 0) {
          pcVar10 = &DAT_180e57a6c;
          if (*(char **)(lVar5 + 8) != (char *)0x0) {
            pcVar10 = *(char **)(lVar5 + 8);
          }
        }
        if ((param_1 + 600 != 0) && (pcVar10 != (char *)0x0)) {
          sscanf(pcVar10,"%f",param_1 + 600);
        }
        xml_format_float(puVar7,"vista_blend_start",param_1 + 0x25c);
        xml_format_float(puVar7,"vista_blend_end",param_1 + 0x260);
        lVar5 = xml_find_attribute(puVar7,"vista_tileset");
        if (lVar5 != 0) {
          puVar6 = &DAT_180e57a6c;
          if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
            puVar6 = *(undefined1 **)(lVar5 + 8);
          }
          (**(code **)(*(longlong *)(param_1 + 0x1f0) + 0x10))(param_1 + 0x1f0,puVar6);
        }
        xml_format_hex_uint(puVar7,"terrain_render_version",param_1 + 0x120);
        tixml_helper_get_bool_attribute(puVar7,"use_dynamic_weather_effects",param_1 + 0x124);
        lVar5 = xml_find_attribute(puVar7,"dynamic_flowmap_texture_name");
        if (lVar5 != 0) {
          puVar6 = &DAT_180e57a6c;
          if (*(undefined1 **)(lVar5 + 8) != (undefined1 *)0x0) {
            puVar6 = *(undefined1 **)(lVar5 + 8);
          }
          (**(code **)(*(longlong *)(param_1 + 0x128) + 0x10))(param_1 + 0x128,puVar6);
        }
        FUN_180421250(param_1,param_2);
        terrain_outer_mesh_parse(param_1,puVar7);
        terrain_layers_version_parse(param_1,puVar7,param_2);
        terrain_nodes_parse(param_1,puVar7);
      }
      terrain_floras_parse();
      iVar8 = *(int *)(param_2 + 0x10) + -1;
      uVar1 = (ulonglong)iVar8;
      if (-1 < iVar8) {
        uVar4 = uVar1;
        do {
          if (*(char *)(*(longlong *)(param_2 + 8) + uVar1) == '/') {
            if ((int)uVar4 != -1) goto LAB_18041f46c;
            break;
          }
          uVar4 = (ulonglong)((int)uVar4 - 1);
          uVar1 = uVar1 - 1;
        } while (-1 < (longlong)uVar1);
      }
      if (-1 < iVar8) {
        lVar5 = (longlong)iVar8;
        do {
          if (*(char *)(*(longlong *)(param_2 + 8) + lVar5) == '/') break;
          lVar5 = lVar5 + -1;
        } while (-1 < lVar5);
      }
LAB_18041f46c:
      FUN_180722f70(param_1,param_2);
      return;
    }
    lVar5 = (longlong)"terrain" - (longlong)pcVar3;
    while (*pcVar3 == pcVar3[lVar5]) {
      pcVar3 = pcVar3 + 1;
      if (pcVar2 <= pcVar3) goto LAB_18041e9b4;
    }
  }
  puVar7 = (undefined8 *)puVar7[0xb];
  if (puVar7 == (undefined8 *)0x0) goto LAB_18041ea47;
  goto LAB_18041e973;
}



/* terrain_outer_mesh_parse @ 0x18041f960 */

void terrain_outer_mesh_parse(longlong param_1,longlong param_2)

{
  char cVar1;
  float fVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  undefined **local_60;
  char *local_58;
  int local_50;
  undefined8 local_48;
  
  fVar2 = DAT_180b26e1c;
  uVar12 = 0xfffffffffffffffe;
  pcVar11 = (char *)0x0;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar10 = "outer_mesh";
  do {
    pcVar5 = pcVar10;
    pcVar10 = pcVar5 + 1;
  } while (*pcVar10 != '\0');
  puVar8 = *(undefined8 **)(param_2 + 0x30);
  do {
    if (puVar8 == (undefined8 *)0x0) goto LAB_1804200b3;
    pcVar10 = (char *)*puVar8;
    if (pcVar10 == (char *)0x0) {
      pcVar10 = &DAT_180e57a6c;
      pcVar4 = pcVar11;
    }
    else {
      pcVar4 = (char *)puVar8[2];
    }
    if (pcVar4 == pcVar5 + -0x180af731f) {
      pcVar4 = pcVar4 + (longlong)pcVar10;
      if (pcVar4 <= pcVar10) {
LAB_18041fa20:
        pcVar10 = "variable";
        cVar1 = s_variable_180afe230[0];
        while (cVar1 != '\0') {
          pcVar10 = pcVar10 + 1;
          cVar1 = *pcVar10;
        }
        for (puVar8 = (undefined8 *)puVar8[6]; puVar8 != (undefined8 *)0x0;
            puVar8 = (undefined8 *)puVar8[0xb]) {
          pcVar5 = (char *)*puVar8;
          if (pcVar5 == (char *)0x0) {
            pcVar5 = &DAT_180e57a6c;
            pcVar4 = pcVar11;
          }
          else {
            pcVar4 = (char *)puVar8[2];
          }
          if (pcVar4 == pcVar10 + -0x180afe230) {
            pcVar4 = pcVar5 + (longlong)pcVar4;
            if (pcVar4 <= pcVar5) {
LAB_18041faa5:
              do {
                pcVar10 = "name";
                do {
                  pcVar5 = pcVar10;
                  pcVar10 = pcVar5 + 1;
                } while (*pcVar10 != '\0');
                for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                    puVar9 = (undefined8 *)puVar9[6]) {
                  pcVar10 = (char *)*puVar9;
                  if (pcVar10 == (char *)0x0) {
                    pcVar10 = &DAT_180e57a6c;
                    pcVar4 = pcVar11;
                  }
                  else {
                    pcVar4 = (char *)puVar9[2];
                  }
                  if (pcVar4 == pcVar5 + -0x180ae5f8f) {
                    pcVar4 = pcVar4 + (longlong)pcVar10;
                    if (pcVar4 <= pcVar10) {
LAB_18041fb07:
                      puVar7 = &DAT_180e57a6c;
                      if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                        puVar7 = (undefined1 *)puVar9[1];
                      }
                      (*(code *)local_60[2])(&local_60,puVar7,pcVar4,puVar9,uVar12);
                      break;
                    }
                    lVar6 = (longlong)&DAT_180ae5f90 - (longlong)pcVar10;
                    while (*pcVar10 == pcVar10[lVar6]) {
                      pcVar10 = pcVar10 + 1;
                      if (pcVar4 <= pcVar10) goto LAB_18041fb07;
                    }
                  }
                }
                if (local_50 == 0xf) {
                  iVar3 = strcmp(local_58,"outer_mesh_name");
                  if (iVar3 == 0) {
                    pcVar10 = "value";
                    do {
                      pcVar5 = pcVar10;
                      pcVar10 = pcVar5 + 1;
                    } while (*pcVar10 != '\0');
                    for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                        puVar9 = (undefined8 *)puVar9[6]) {
                      pcVar10 = (char *)*puVar9;
                      if (pcVar10 == (char *)0x0) {
                        pcVar10 = &DAT_180e57a6c;
                        pcVar4 = pcVar11;
                      }
                      else {
                        pcVar4 = (char *)puVar9[2];
                      }
                      if (pcVar4 == pcVar5 + -0x180ae972b) {
                        pcVar4 = pcVar4 + (longlong)pcVar10;
                        if (pcVar4 <= pcVar10) {
LAB_18041fba6:
                          puVar7 = &DAT_180e57a6c;
                          if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                            puVar7 = (undefined1 *)puVar9[1];
                          }
                          (**(code **)(*(longlong *)(param_1 + 0x20) + 0x10))(param_1 + 0x20,puVar7)
                          ;
                          break;
                        }
                        lVar6 = (longlong)"value" - (longlong)pcVar10;
                        while (*pcVar10 == pcVar10[lVar6]) {
                          pcVar10 = pcVar10 + 1;
                          if (pcVar4 <= pcVar10) goto LAB_18041fba6;
                        }
                      }
                    }
                  }
                }
                else if (local_50 == 0x15) {
                  iVar3 = strcmp(local_58,"diffuse1_texture_name");
                  if (iVar3 == 0) {
                    pcVar10 = "value";
                    do {
                      pcVar5 = pcVar10;
                      pcVar10 = pcVar5 + 1;
                    } while (*pcVar10 != '\0');
                    for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                        puVar9 = (undefined8 *)puVar9[6]) {
                      pcVar10 = (char *)*puVar9;
                      if (pcVar10 == (char *)0x0) {
                        pcVar10 = &DAT_180e57a6c;
                        pcVar4 = pcVar11;
                      }
                      else {
                        pcVar4 = (char *)puVar9[2];
                      }
                      if (pcVar4 == pcVar5 + -0x180ae972b) {
                        pcVar4 = pcVar4 + (longlong)pcVar10;
                        if (pcVar4 <= pcVar10) {
LAB_18041fc41:
                          puVar7 = &DAT_180e57a6c;
                          if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                            puVar7 = (undefined1 *)puVar9[1];
                          }
                          (**(code **)(*(longlong *)(param_1 + 0x48) + 0x10))(param_1 + 0x48,puVar7)
                          ;
                          break;
                        }
                        lVar6 = (longlong)"value" - (longlong)pcVar10;
                        while (*pcVar10 == pcVar10[lVar6]) {
                          pcVar10 = pcVar10 + 1;
                          if (pcVar4 <= pcVar10) goto LAB_18041fc41;
                        }
                      }
                    }
                  }
                  else {
                    iVar3 = strcmp(local_58,"diffuse2_texture_name");
                    if (iVar3 == 0) {
                      pcVar10 = "value";
                      do {
                        pcVar5 = pcVar10;
                        pcVar10 = pcVar5 + 1;
                      } while (*pcVar10 != '\0');
                      for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                          puVar9 = (undefined8 *)puVar9[6]) {
                        pcVar10 = (char *)*puVar9;
                        if (pcVar10 == (char *)0x0) {
                          pcVar10 = &DAT_180e57a6c;
                          pcVar4 = pcVar11;
                        }
                        else {
                          pcVar4 = (char *)puVar9[2];
                        }
                        if (pcVar4 == pcVar5 + -0x180ae972b) {
                          pcVar4 = pcVar4 + (longlong)pcVar10;
                          if (pcVar4 <= pcVar10) {
LAB_18041fcd1:
                            puVar7 = &DAT_180e57a6c;
                            if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                              puVar7 = (undefined1 *)puVar9[1];
                            }
                            (**(code **)(*(longlong *)(param_1 + 0x68) + 0x10))
                                      (param_1 + 0x68,puVar7);
                            break;
                          }
                          lVar6 = (longlong)"value" - (longlong)pcVar10;
                          while (*pcVar10 == pcVar10[lVar6]) {
                            pcVar10 = pcVar10 + 1;
                            if (pcVar4 <= pcVar10) goto LAB_18041fcd1;
                          }
                        }
                      }
                    }
                    else {
                      iVar3 = strcmp(local_58,"diffuse3_texture_name");
                      if (iVar3 == 0) {
                        pcVar10 = "value";
                        do {
                          pcVar5 = pcVar10;
                          pcVar10 = pcVar5 + 1;
                        } while (*pcVar10 != '\0');
                        for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                            puVar9 = (undefined8 *)puVar9[6]) {
                          pcVar10 = (char *)*puVar9;
                          if (pcVar10 == (char *)0x0) {
                            pcVar10 = &DAT_180e57a6c;
                            pcVar4 = pcVar11;
                          }
                          else {
                            pcVar4 = (char *)puVar9[2];
                          }
                          if (pcVar4 == pcVar5 + -0x180ae972b) {
                            pcVar4 = pcVar4 + (longlong)pcVar10;
                            if (pcVar4 <= pcVar10) {
LAB_18041fd61:
                              puVar7 = &DAT_180e57a6c;
                              if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                                puVar7 = (undefined1 *)puVar9[1];
                              }
                              (**(code **)(*(longlong *)(param_1 + 0x88) + 0x10))
                                        (param_1 + 0x88,puVar7);
                              break;
                            }
                            lVar6 = (longlong)"value" - (longlong)pcVar10;
                            while (*pcVar10 == pcVar10[lVar6]) {
                              pcVar10 = pcVar10 + 1;
                              if (pcVar4 <= pcVar10) goto LAB_18041fd61;
                            }
                          }
                        }
                      }
                      else {
                        iVar3 = strcmp(local_58,"splatmap_texture_name");
                        if (iVar3 == 0) {
                          pcVar10 = "value";
                          do {
                            pcVar5 = pcVar10;
                            pcVar10 = pcVar5 + 1;
                          } while (*pcVar10 != '\0');
                          for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                              puVar9 = (undefined8 *)puVar9[6]) {
                            pcVar10 = (char *)*puVar9;
                            if (pcVar10 == (char *)0x0) {
                              pcVar10 = &DAT_180e57a6c;
                              pcVar4 = pcVar11;
                            }
                            else {
                              pcVar4 = (char *)puVar9[2];
                            }
                            if (pcVar4 == pcVar5 + -0x180ae972b) {
                              pcVar4 = pcVar4 + (longlong)pcVar10;
                              if (pcVar4 <= pcVar10) {
LAB_18041fdf7:
                                puVar7 = &DAT_180e57a6c;
                                if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                                  puVar7 = (undefined1 *)puVar9[1];
                                }
                                (**(code **)(*(longlong *)(param_1 + 200) + 0x10))
                                          (param_1 + 200,puVar7);
                                break;
                              }
                              lVar6 = (longlong)"value" - (longlong)pcVar10;
                              while (*pcVar10 == pcVar10[lVar6]) {
                                pcVar10 = pcVar10 + 1;
                                if (pcVar4 <= pcVar10) goto LAB_18041fdf7;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
                else if (local_50 == 0x14) {
                  iVar3 = strcmp(local_58,"areamap_texture_name");
                  if (iVar3 == 0) {
                    pcVar10 = "value";
                    do {
                      pcVar5 = pcVar10;
                      pcVar10 = pcVar5 + 1;
                    } while (*pcVar10 != '\0');
                    for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                        puVar9 = (undefined8 *)puVar9[6]) {
                      pcVar10 = (char *)*puVar9;
                      if (pcVar10 == (char *)0x0) {
                        pcVar10 = &DAT_180e57a6c;
                        pcVar4 = pcVar11;
                      }
                      else {
                        pcVar4 = (char *)puVar9[2];
                      }
                      if (pcVar4 == pcVar5 + -0x180ae972b) {
                        pcVar4 = pcVar4 + (longlong)pcVar10;
                        if (pcVar4 <= pcVar10) {
LAB_18041fe97:
                          puVar7 = &DAT_180e57a6c;
                          if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                            puVar7 = (undefined1 *)puVar9[1];
                          }
                          (**(code **)(*(longlong *)(param_1 + 0xa8) + 0x10))(param_1 + 0xa8,puVar7)
                          ;
                          break;
                        }
                        lVar6 = (longlong)"value" - (longlong)pcVar10;
                        while (*pcVar10 == pcVar10[lVar6]) {
                          pcVar10 = pcVar10 + 1;
                          if (pcVar4 <= pcVar10) goto LAB_18041fe97;
                        }
                      }
                    }
                  }
                  else {
                    iVar3 = strcmp(local_58,"splatmap_normal_name");
                    if (iVar3 == 0) {
                      pcVar10 = "value";
                      do {
                        pcVar5 = pcVar10;
                        pcVar10 = pcVar5 + 1;
                      } while (*pcVar10 != '\0');
                      for (puVar9 = (undefined8 *)puVar8[8]; puVar9 != (undefined8 *)0x0;
                          puVar9 = (undefined8 *)puVar9[6]) {
                        pcVar10 = (char *)*puVar9;
                        if (pcVar10 == (char *)0x0) {
                          pcVar10 = &DAT_180e57a6c;
                          pcVar4 = pcVar11;
                        }
                        else {
                          pcVar4 = (char *)puVar9[2];
                        }
                        if (pcVar4 == pcVar5 + -0x180ae972b) {
                          pcVar4 = pcVar10 + (longlong)pcVar4;
                          if (pcVar4 <= pcVar10) {
LAB_18041ff31:
                            puVar7 = &DAT_180e57a6c;
                            if ((undefined1 *)puVar9[1] != (undefined1 *)0x0) {
                              puVar7 = (undefined1 *)puVar9[1];
                            }
                            (**(code **)(*(longlong *)(param_1 + 0xe8) + 0x10))
                                      (param_1 + 0xe8,puVar7);
                            break;
                          }
                          lVar6 = (longlong)"value" - (longlong)pcVar10;
                          while (*pcVar10 == pcVar10[lVar6]) {
                            pcVar10 = pcVar10 + 1;
                            if (pcVar4 <= pcVar10) goto LAB_18041ff31;
                          }
                        }
                      }
                    }
                  }
                }
                else if (local_50 == 0x21) {
                  iVar3 = strcmp(local_58,"horizon_mesh_diffuse_1_multiplier");
                  if (iVar3 == 0) {
                    lVar6 = param_1 + 0x108;
                  }
                  else {
                    iVar3 = strcmp(local_58,"horizon_mesh_diffuse_2_multiplier");
                    if (iVar3 == 0) {
                      lVar6 = param_1 + 0x10c;
                    }
                    else {
                      iVar3 = strcmp(local_58,"horizon_mesh_diffuse_3_multiplier");
                      if (iVar3 != 0) goto LAB_180420049;
                      lVar6 = param_1 + 0x110;
                    }
                  }
LAB_18042003e:
                  xml_format_float(puVar8,"value",lVar6);
                }
                else if (local_50 == 0x24) {
                  iVar3 = strcmp(local_58,"horizon_mesh_areamap_tile_multiplier");
                  if (iVar3 == 0) {
                    lVar6 = param_1 + 0x114;
                    goto LAB_18042003e;
                  }
                }
                else if (local_50 == 0x13) {
                  iVar3 = strcmp(local_58,"horizon_mesh_height");
                  if ((iVar3 == 0) &&
                     (xml_format_float(puVar8,"value",param_1 + 0x40),
                     *(float *)(param_1 + 0x40) <= fVar2 && fVar2 != *(float *)(param_1 + 0x40))) {
                    *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
                  }
                }
                else if ((local_50 == 0x1a) &&
                        (iVar3 = strcmp(local_58,"horizon_mesh_areamap_power"), iVar3 == 0)) {
                  lVar6 = param_1 + 0x118;
                  goto LAB_18042003e;
                }
LAB_180420049:
                pcVar10 = "variable";
                cVar1 = s_variable_180afe230[0];
                while (cVar1 != '\0') {
                  pcVar10 = pcVar10 + 1;
                  cVar1 = *pcVar10;
                }
                while( true ) {
                  do {
                    puVar8 = (undefined8 *)puVar8[0xb];
                    if (puVar8 == (undefined8 *)0x0) goto LAB_1804200b3;
                    pcVar5 = (char *)*puVar8;
                    if (pcVar5 == (char *)0x0) {
                      pcVar5 = &DAT_180e57a6c;
                      pcVar4 = pcVar11;
                    }
                    else {
                      pcVar4 = (char *)puVar8[2];
                    }
                  } while (pcVar4 != pcVar10 + -0x180afe230);
                  pcVar4 = pcVar4 + (longlong)pcVar5;
                  if (pcVar4 <= pcVar5) break;
                  lVar6 = (longlong)"variable" - (longlong)pcVar5;
                  while (*pcVar5 == pcVar5[lVar6]) {
                    pcVar5 = pcVar5 + 1;
                    if (pcVar4 <= pcVar5) goto LAB_18041faa5;
                  }
                }
              } while( true );
            }
            lVar6 = (longlong)"variable" - (longlong)pcVar5;
            while (*pcVar5 == pcVar5[lVar6]) {
              pcVar5 = pcVar5 + 1;
              if (pcVar4 <= pcVar5) goto LAB_18041faa5;
            }
          }
        }
LAB_1804200b3:
        local_60 = rglVarString::vftable;
        if (local_58 != (char *)0x0) {
          FUN_18074b280();
        }
        return;
      }
      lVar6 = (longlong)"outer_mesh" - (longlong)pcVar10;
      while (*pcVar10 == pcVar10[lVar6]) {
        pcVar10 = pcVar10 + 1;
        if (pcVar4 <= pcVar10) goto LAB_18041fa20;
      }
    }
    puVar8 = (undefined8 *)puVar8[0xb];
  } while( true );
}



/* terrain_layers_version_parse @ 0x180420100 */

void terrain_layers_version_parse(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  char *pcVar2;
  ulonglong uVar3;
  char *pcVar4;
  longlong lVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  int local_res8 [2];
  
  pcVar9 = "layers";
  do {
    pcVar6 = pcVar9;
    pcVar9 = pcVar6 + 1;
  } while (*pcVar9 != '\0');
  pcVar8 = (char *)0x0;
  for (pcVar9 = *(char **)(param_2 + 0x30); pcVar7 = pcVar8, pcVar9 != (char *)0x0;
      pcVar9 = *(char **)(pcVar9 + 0x58)) {
    pcVar2 = *(char **)pcVar9;
    if (pcVar2 == (char *)0x0) {
      pcVar2 = &DAT_180e57a6c;
      pcVar4 = pcVar8;
    }
    else {
      pcVar4 = *(char **)(pcVar9 + 0x10);
    }
    if (pcVar4 == pcVar6 + -0x180b08ebb) {
      pcVar4 = pcVar4 + (longlong)pcVar2;
      pcVar7 = pcVar9;
      if (pcVar4 <= pcVar2) break;
      lVar5 = (longlong)"layers" - (longlong)pcVar2;
      while (*pcVar2 == pcVar2[lVar5]) {
        pcVar2 = pcVar2 + 1;
        if (pcVar4 <= pcVar2) goto LAB_180420186;
      }
    }
  }
LAB_180420186:
  local_res8[0] = 0;
  pcVar9 = "version";
  do {
    pcVar6 = pcVar9;
    pcVar9 = pcVar6 + 1;
  } while (*pcVar9 != '\0');
  puVar1 = *(undefined8 **)(pcVar7 + 0x40);
  do {
    if (puVar1 == (undefined8 *)0x0) goto LAB_180420242;
    pcVar9 = (char *)*puVar1;
    if (pcVar9 == (char *)0x0) {
      pcVar9 = &DAT_180e57a6c;
      pcVar2 = pcVar8;
    }
    else {
      pcVar2 = (char *)puVar1[2];
    }
    if (pcVar2 == pcVar6 + -0x180ae39ff) {
      pcVar2 = pcVar2 + (longlong)pcVar9;
      if (pcVar2 <= pcVar9) {
LAB_1804201f1:
        pcVar9 = &DAT_180e57a6c;
        if ((char *)puVar1[1] != (char *)0x0) {
          pcVar9 = (char *)puVar1[1];
        }
        uVar3 = 0xffffffffffffffff;
        do {
          uVar3 = uVar3 + 1;
        } while (pcVar9[uVar3] != '\0');
        if (((uVar3 < 3) || (*pcVar9 != '0')) || (pcVar6 = "%X", (pcVar9[1] + 0xa8U & 0xdf) != 0)) {
          pcVar6 = "%u";
        }
        sscanf(pcVar9,pcVar6,local_res8);
LAB_180420242:
        *(int *)(param_1 + 0x26c) = local_res8[0];
        if (local_res8[0] == 1) {
          terrain_layer_count_check(param_1,pcVar7,param_3);
        }
        else {
          FUN_180722320(
                       "Invalid terrain layer system version(%d), check if the file or executable is not corrupt"
                       );
        }
        return;
      }
      lVar5 = (longlong)"version" - (longlong)pcVar9;
      while (*pcVar9 == pcVar9[lVar5]) {
        pcVar9 = pcVar9 + 1;
        if (pcVar2 <= pcVar9) goto LAB_1804201f1;
      }
    }
    puVar1 = (undefined8 *)puVar1[6];
  } while( true );
}



/* terrain_nodes_parse @ 0x180420290 */

/* WARNING: Removing unreachable block (ram,0x000180420561) */
/* WARNING: Removing unreachable block (ram,0x000180420574) */
/* WARNING: Removing unreachable block (ram,0x000180420580) */
/* WARNING: Removing unreachable block (ram,0x00018042058d) */

void terrain_nodes_parse(longlong param_1,longlong param_2)

{
  uint *puVar1;
  char cVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  char *pcVar6;
  ulonglong uVar7;
  void *_Dst;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  undefined1 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  char *pcVar16;
  int local_68 [2];
  undefined8 local_60;
  undefined **local_58;
  char *local_50;
  int local_48;
  undefined8 local_40;
  
  local_60 = 0xfffffffffffffffe;
  pcVar16 = "nodes";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar15 = *(undefined8 **)(param_2 + 0x30); puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[0xb]) {
    pcVar16 = (char *)*puVar15;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar15[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08e53) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) goto LAB_180420325;
      lVar10 = (longlong)"nodes" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420325;
      }
    }
  }
  puVar15 = (undefined8 *)0x0;
LAB_180420325:
  local_58 = rglVarString::vftable;
  local_40 = 0;
  local_50 = (char *)0x0;
  local_48 = 0;
  pcVar16 = "node";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  puVar15 = (undefined8 *)puVar15[6];
  do {
    if (puVar15 == (undefined8 *)0x0) {
LAB_1804211fd:
      local_58 = rglVarString::vftable;
      if (local_50 != (char *)0x0) {
        FUN_18074b280();
      }
      return;
    }
    pcVar16 = (char *)*puVar15;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar15[2];
    }
    if (pcVar6 == pcVar11 + -0x180af21bf) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) break;
      lVar10 = (longlong)&DAT_180af21c0 - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_1804203c0;
      }
    }
    puVar15 = (undefined8 *)puVar15[0xb];
  } while( true );
LAB_1804203c0:
  pcVar16 = "idx";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  puVar14 = (undefined8 *)puVar15[8];
LAB_180420401:
  if (puVar14 == (undefined8 *)0x0) goto LAB_1804204a5;
  pcVar16 = (char *)*puVar14;
  if (pcVar16 == (char *)0x0) {
    pcVar6 = (char *)0x0;
    pcVar16 = &DAT_180e57a6c;
  }
  else {
    pcVar6 = (char *)puVar14[2];
  }
  if (pcVar6 != pcVar11 + -0x180b08f17) {
LAB_1804204df:
    puVar14 = (undefined8 *)puVar14[6];
    goto LAB_180420401;
  }
  pcVar6 = pcVar16 + (longlong)pcVar6;
  if (pcVar16 < pcVar6) {
    lVar10 = (longlong)&DAT_180b08f18 - (longlong)pcVar16;
    while (*pcVar16 == pcVar16[lVar10]) {
      pcVar16 = pcVar16 + 1;
      if (pcVar6 <= pcVar16) goto LAB_180420457;
    }
    goto LAB_1804204df;
  }
LAB_180420457:
  pcVar16 = &DAT_180e57a6c;
  if ((char *)puVar14[1] != (char *)0x0) {
    pcVar16 = (char *)puVar14[1];
  }
  uVar7 = 0xffffffffffffffff;
  do {
    uVar7 = uVar7 + 1;
  } while (pcVar16[uVar7] != '\0');
  if (((uVar7 < 3) || (*pcVar16 != '0')) || (pcVar11 = "%X", (pcVar16[1] + 0xa8U & 0xdf) != 0)) {
    pcVar11 = "%u";
  }
  sscanf(pcVar16,pcVar11);
LAB_1804204a5:
  pcVar16 = "idy";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[6]) {
    pcVar16 = (char *)*puVar14;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar14[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08f13) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) {
LAB_180420511:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar14[1] != (char *)0x0) {
          pcVar16 = (char *)puVar14[1];
        }
        uVar7 = 0xffffffffffffffff;
        do {
          uVar7 = uVar7 + 1;
        } while (pcVar16[uVar7] != '\0');
        if (((uVar7 < 3) || (*pcVar16 != '0')) || (pcVar11 = "%X", (pcVar16[1] + 0xa8U & 0xdf) != 0)
           ) {
          pcVar11 = "%u";
        }
        sscanf(pcVar16,pcVar11);
        break;
      }
      lVar10 = (longlong)&DAT_180b08f14 - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420511;
      }
    }
  }
  _Dst = *(void **)(param_1 + 0x298);
  if (_Dst == (void *)0x0) {
    _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x6c00,4,3);
    memset(_Dst,0,0x6c00);
    lVar10 = 0x100;
    pvVar13 = _Dst;
    do {
      FUN_180430140(pvVar13);
      pvVar13 = (void *)((longlong)pvVar13 + 0x6c);
      lVar10 = lVar10 + -1;
    } while (lVar10 != 0);
    *(void **)(param_1 + 0x298) = _Dst;
  }
  tixml_helper_get_bool_attribute(puVar15,"occluders_enabled",(longlong)_Dst + 0x68);
  if (*(int *)(param_1 + 0x26c) == 0) {
    puVar1 = (uint *)((longlong)_Dst + 0x4c);
    pcVar16 = "layer_is_used_mask";
    do {
      pcVar11 = pcVar16;
      pcVar16 = pcVar11 + 1;
    } while (*pcVar16 != '\0');
    for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
        puVar14 = (undefined8 *)puVar14[6]) {
      pcVar16 = (char *)*puVar14;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar14[2];
      }
      if (pcVar6 == pcVar11 + -0x180b08ee7) {
        pcVar6 = pcVar16 + (longlong)pcVar6;
        if (pcVar6 <= pcVar16) {
LAB_180420690:
          pcVar16 = &DAT_180e57a6c;
          if ((char *)puVar14[1] != (char *)0x0) {
            pcVar16 = (char *)puVar14[1];
          }
          goto LAB_1804206af;
        }
        lVar10 = (longlong)"layer_is_used_mask" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar6 <= pcVar16) goto LAB_180420690;
        }
      }
    }
    pcVar16 = (char *)0x0;
LAB_1804206af:
    if ((puVar1 != (uint *)0x0) && (pcVar16 != (char *)0x0)) {
      sscanf(pcVar16,"%u",puVar1);
    }
    *puVar1 = *puVar1 >> 1;
    uVar3 = *puVar1;
    *(uint *)((longlong)_Dst + 0x50) = uVar3;
    *(uint *)((longlong)_Dst + 0x54) = uVar3;
    *(uint *)((longlong)_Dst + 0x58) = uVar3;
  }
  else {
    pcVar16 = "layer_is_used_mask_summer";
    do {
      pcVar11 = pcVar16;
      pcVar16 = pcVar11 + 1;
    } while (*pcVar16 != '\0');
    for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
        puVar14 = (undefined8 *)puVar14[6]) {
      pcVar16 = (char *)*puVar14;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar14[2];
      }
      if (pcVar6 == pcVar11 + -0x180b08f77) {
        pcVar6 = pcVar6 + (longlong)pcVar16;
        if (pcVar6 <= pcVar16) {
LAB_180420740:
          pcVar16 = &DAT_180e57a6c;
          if ((char *)puVar14[1] != (char *)0x0) {
            pcVar16 = (char *)puVar14[1];
          }
          goto LAB_18042075f;
        }
        lVar10 = (longlong)"layer_is_used_mask_summer" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar6 <= pcVar16) goto LAB_180420740;
        }
      }
    }
    pcVar16 = (char *)0x0;
LAB_18042075f:
    if (((longlong)_Dst + 0x4c != 0) && (pcVar16 != (char *)0x0)) {
      sscanf(pcVar16,"%u",(longlong)_Dst + 0x4c);
    }
    pcVar16 = "layer_is_used_mask_fall";
    do {
      pcVar11 = pcVar16;
      pcVar16 = pcVar11 + 1;
    } while (*pcVar16 != '\0');
    for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
        puVar14 = (undefined8 *)puVar14[6]) {
      pcVar16 = (char *)*puVar14;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar14[2];
      }
      if (pcVar6 == pcVar11 + -0x180b08f5f) {
        pcVar6 = pcVar6 + (longlong)pcVar16;
        if (pcVar6 <= pcVar16) {
LAB_1804207d0:
          pcVar16 = &DAT_180e57a6c;
          if ((char *)puVar14[1] != (char *)0x0) {
            pcVar16 = (char *)puVar14[1];
          }
          goto LAB_1804207ef;
        }
        lVar10 = (longlong)"layer_is_used_mask_fall" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar6 <= pcVar16) goto LAB_1804207d0;
        }
      }
    }
    pcVar16 = (char *)0x0;
LAB_1804207ef:
    if (((longlong)_Dst + 0x50 != 0) && (pcVar16 != (char *)0x0)) {
      sscanf(pcVar16,"%u",(longlong)_Dst + 0x50);
    }
    pcVar16 = "layer_is_used_mask_winter";
    do {
      pcVar11 = pcVar16;
      pcVar16 = pcVar11 + 1;
    } while (*pcVar16 != '\0');
    for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
        puVar14 = (undefined8 *)puVar14[6]) {
      pcVar16 = (char *)*puVar14;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar14[2];
      }
      if (pcVar6 == pcVar11 + -0x180b08f3f) {
        pcVar6 = pcVar6 + (longlong)pcVar16;
        if (pcVar6 <= pcVar16) {
LAB_180420860:
          pcVar16 = &DAT_180e57a6c;
          if ((char *)puVar14[1] != (char *)0x0) {
            pcVar16 = (char *)puVar14[1];
          }
          goto LAB_18042087f;
        }
        lVar10 = (longlong)"layer_is_used_mask_winter" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar6 <= pcVar16) goto LAB_180420860;
        }
      }
    }
    pcVar16 = (char *)0x0;
LAB_18042087f:
    if (((longlong)_Dst + 0x54 != 0) && (pcVar16 != (char *)0x0)) {
      sscanf(pcVar16,"%u",(longlong)_Dst + 0x54);
    }
    pcVar16 = "layer_is_used_mask_spring";
    do {
      pcVar11 = pcVar16;
      pcVar16 = pcVar11 + 1;
    } while (*pcVar16 != '\0');
    for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
        puVar14 = (undefined8 *)puVar14[6]) {
      pcVar16 = (char *)*puVar14;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar14[2];
      }
      if (pcVar6 == pcVar11 + -0x180b08f1f) {
        pcVar6 = pcVar6 + (longlong)pcVar16;
        if (pcVar6 <= pcVar16) {
LAB_1804208f0:
          pcVar16 = &DAT_180e57a6c;
          if ((char *)puVar14[1] != (char *)0x0) {
            pcVar16 = (char *)puVar14[1];
          }
          goto LAB_18042090f;
        }
        lVar10 = (longlong)"layer_is_used_mask_spring" - (longlong)pcVar16;
        while (*pcVar16 == pcVar16[lVar10]) {
          pcVar16 = pcVar16 + 1;
          if (pcVar6 <= pcVar16) goto LAB_1804208f0;
        }
      }
    }
    pcVar16 = (char *)0x0;
LAB_18042090f:
    if (((longlong)_Dst + 0x58 != 0) && (pcVar16 != (char *)0x0)) {
      sscanf(pcVar16,"%u",(longlong)_Dst + 0x58);
    }
  }
  pcVar16 = "height_complexity";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[6]) {
    pcVar16 = (char *)*puVar14;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar14[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08fcf) {
      pcVar6 = pcVar16 + (longlong)pcVar6;
      if (pcVar6 <= pcVar16) {
LAB_180420980:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar14[1] != (char *)0x0) {
          pcVar16 = (char *)puVar14[1];
        }
        goto LAB_18042099f;
      }
      lVar10 = (longlong)"height_complexity" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420980;
      }
    }
  }
  pcVar16 = (char *)0x0;
LAB_18042099f:
  if (((longlong)_Dst + 0x5c != 0) && (pcVar16 != (char *)0x0)) {
    sscanf(pcVar16,"%f",(longlong)_Dst + 0x5c);
  }
  pcVar16 = "min_height";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[6]) {
    pcVar16 = (char *)*puVar14;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar14[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08b17) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) {
LAB_180420a20:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar14[1] != (char *)0x0) {
          pcVar16 = (char *)puVar14[1];
        }
        goto LAB_180420a3f;
      }
      lVar10 = (longlong)"min_height" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420a20;
      }
    }
  }
  pcVar16 = (char *)0x0;
LAB_180420a3f:
  if (((longlong)_Dst + 0x60 != 0) && (pcVar16 != (char *)0x0)) {
    sscanf(pcVar16,"%f",(longlong)_Dst + 0x60);
  }
  pcVar16 = "max_height";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar14 = (undefined8 *)puVar15[8]; puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[6]) {
    pcVar16 = (char *)*puVar14;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar14[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08b27) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) {
LAB_180420ac0:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar14[1] != (char *)0x0) {
          pcVar16 = (char *)puVar14[1];
        }
        goto LAB_180420ad8;
      }
      lVar10 = (longlong)"max_height" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420ac0;
      }
    }
  }
  pcVar16 = (char *)0x0;
LAB_180420ad8:
  if (((longlong)_Dst + 100 != 0) && (pcVar16 != (char *)0x0)) {
    sscanf(pcVar16,"%f",(longlong)_Dst + 100);
  }
  pcVar16 = "texture_levels";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  for (puVar14 = (undefined8 *)puVar15[6]; puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[0xb]) {
    pcVar16 = (char *)*puVar14;
    if (pcVar16 == (char *)0x0) {
      pcVar6 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar6 = (char *)puVar14[2];
    }
    if (pcVar6 == pcVar11 + -0x180b08fbf) {
      pcVar6 = pcVar6 + (longlong)pcVar16;
      if (pcVar6 <= pcVar16) {
LAB_180420b45:
        pcVar16 = "variable";
        cVar2 = s_variable_180afe230[0];
        while (cVar2 != '\0') {
          pcVar16 = pcVar16 + 1;
          cVar2 = *pcVar16;
        }
        for (puVar14 = (undefined8 *)puVar14[6]; puVar14 != (undefined8 *)0x0;
            puVar14 = (undefined8 *)puVar14[0xb]) {
          pcVar11 = (char *)*puVar14;
          if (pcVar11 == (char *)0x0) {
            pcVar6 = (char *)0x0;
            pcVar11 = &DAT_180e57a6c;
          }
          else {
            pcVar6 = (char *)puVar14[2];
          }
          if (pcVar6 == pcVar16 + -0x180afe230) {
            pcVar6 = pcVar6 + (longlong)pcVar11;
            if (pcVar6 <= pcVar11) {
LAB_180420bc0:
              bVar4 = false;
LAB_180420bd0:
              pcVar16 = "name";
              do {
                pcVar11 = pcVar16;
                pcVar16 = pcVar11 + 1;
              } while (*pcVar16 != '\0');
              for (puVar8 = (undefined8 *)puVar14[8]; puVar8 != (undefined8 *)0x0;
                  puVar8 = (undefined8 *)puVar8[6]) {
                pcVar16 = (char *)*puVar8;
                if (pcVar16 == (char *)0x0) {
                  pcVar6 = (char *)0x0;
                  pcVar16 = &DAT_180e57a6c;
                }
                else {
                  pcVar6 = (char *)puVar8[2];
                }
                if (pcVar6 == pcVar11 + -0x180ae5f8f) {
                  pcVar6 = pcVar16 + (longlong)pcVar6;
                  if (pcVar6 <= pcVar16) {
LAB_180420c36:
                    puVar12 = &DAT_180e57a6c;
                    if ((undefined1 *)puVar8[1] != (undefined1 *)0x0) {
                      puVar12 = (undefined1 *)puVar8[1];
                    }
                    (*(code *)local_58[2])(&local_58,puVar12);
                    break;
                  }
                  lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar16;
                  while (*pcVar16 == pcVar16[lVar10]) {
                    pcVar16 = pcVar16 + 1;
                    if (pcVar6 <= pcVar16) goto LAB_180420c36;
                  }
                }
              }
              if (local_48 == 0xf) {
                iVar5 = strcmp(local_50,"heightmap_level");
                if (iVar5 == 0) {
                  pvVar13 = (void *)((longlong)_Dst + 4);
                  pcVar16 = "value";
                  do {
                    pcVar11 = pcVar16;
                    pcVar16 = pcVar11 + 1;
                  } while (*pcVar16 != '\0');
                  for (puVar8 = (undefined8 *)puVar14[8]; puVar8 != (undefined8 *)0x0;
                      puVar8 = (undefined8 *)puVar8[6]) {
                    pcVar16 = (char *)*puVar8;
                    if (pcVar16 == (char *)0x0) {
                      pcVar6 = (char *)0x0;
                      pcVar16 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar6 = (char *)puVar8[2];
                    }
                    if (pcVar6 == pcVar11 + -0x180ae972b) {
                      pcVar6 = pcVar6 + (longlong)pcVar16;
                      if (pcVar6 <= pcVar16) {
LAB_180420ce0:
                        pcVar16 = &DAT_180e57a6c;
                        if ((char *)puVar8[1] != (char *)0x0) {
                          pcVar16 = (char *)puVar8[1];
                        }
                        goto LAB_180420cff;
                      }
                      lVar10 = (longlong)"value" - (longlong)pcVar16;
                      while (*pcVar16 == pcVar16[lVar10]) {
                        pcVar16 = pcVar16 + 1;
                        if (pcVar6 <= pcVar16) goto LAB_180420ce0;
                      }
                    }
                  }
                  pcVar16 = (char *)0x0;
LAB_180420cff:
                  if ((pvVar13 != (void *)0x0) && (pcVar16 != (char *)0x0)) {
                    uVar7 = 0xffffffffffffffff;
                    do {
                      uVar7 = uVar7 + 1;
                    } while (pcVar16[uVar7] != '\0');
LAB_180420d19:
                    if (((uVar7 < 3) || (*pcVar16 != '0')) || ((pcVar16[1] + 0xa8U & 0xdf) != 0)) {
LAB_180420d3d:
                      pcVar11 = "%u";
                    }
                    else {
                      pcVar11 = "%X";
                    }
LAB_180420d44:
                    sscanf(pcVar16,pcVar11,pvVar13);
                  }
                }
                else {
                  iVar5 = strcmp(local_50,"normalmap_level");
                  if (iVar5 == 0) {
                    pvVar13 = (void *)((longlong)_Dst + 8);
                    pcVar16 = "value";
                    do {
                      pcVar11 = pcVar16;
                      pcVar16 = pcVar11 + 1;
                    } while (*pcVar16 != '\0');
                    for (puVar8 = (undefined8 *)puVar14[8]; puVar8 != (undefined8 *)0x0;
                        puVar8 = (undefined8 *)puVar8[6]) {
                      pcVar16 = (char *)*puVar8;
                      if (pcVar16 == (char *)0x0) {
                        pcVar6 = (char *)0x0;
                        pcVar16 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar6 = (char *)puVar8[2];
                      }
                      if (pcVar6 == pcVar11 + -0x180ae972b) {
                        pcVar6 = pcVar6 + (longlong)pcVar16;
                        if (pcVar6 <= pcVar16) {
LAB_180420e10:
                          pcVar16 = &DAT_180e57a6c;
                          if ((char *)puVar8[1] != (char *)0x0) {
                            pcVar16 = (char *)puVar8[1];
                          }
                          goto LAB_180420e2f;
                        }
                        lVar10 = (longlong)"value" - (longlong)pcVar16;
                        while (*pcVar16 == pcVar16[lVar10]) {
                          pcVar16 = pcVar16 + 1;
                          if (pcVar6 <= pcVar16) goto LAB_180420e10;
                        }
                      }
                    }
                    pcVar16 = (char *)0x0;
LAB_180420e2f:
                    if ((pvVar13 != (void *)0x0) && (pcVar16 != (char *)0x0)) {
                      uVar7 = 0xffffffffffffffff;
                      do {
                        uVar7 = uVar7 + 1;
                      } while (pcVar16[uVar7] != '\0');
                      goto LAB_180420d19;
                    }
                  }
                }
              }
              else if (local_48 == 0x13) {
                iVar5 = strcmp(local_50,"min_heightmap_level");
                if (iVar5 == 0) {
                  pcVar16 = "value";
                  do {
                    pcVar11 = pcVar16;
                    pcVar16 = pcVar11 + 1;
                  } while (*pcVar16 != '\0');
                  for (puVar8 = (undefined8 *)puVar14[8]; puVar8 != (undefined8 *)0x0;
                      puVar8 = (undefined8 *)puVar8[6]) {
                    pcVar16 = (char *)*puVar8;
                    if (pcVar16 == (char *)0x0) {
                      pcVar6 = (char *)0x0;
                      pcVar16 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar6 = (char *)puVar8[2];
                    }
                    if (pcVar6 == pcVar11 + -0x180ae972b) {
                      pcVar6 = pcVar6 + (longlong)pcVar16;
                      if (pcVar6 <= pcVar16) {
LAB_180420ee0:
                        pcVar16 = &DAT_180e57a6c;
                        if ((char *)puVar8[1] != (char *)0x0) {
                          pcVar16 = (char *)puVar8[1];
                        }
                        goto LAB_180420eff;
                      }
                      lVar10 = (longlong)"value" - (longlong)pcVar16;
                      while (*pcVar16 == pcVar16[lVar10]) {
                        pcVar16 = pcVar16 + 1;
                        if (pcVar6 <= pcVar16) goto LAB_180420ee0;
                      }
                    }
                  }
                  pcVar16 = (char *)0x0;
LAB_180420eff:
                  if ((_Dst != (void *)0x0) && (pcVar16 != (char *)0x0)) {
                    uVar7 = 0xffffffffffffffff;
                    do {
                      uVar7 = uVar7 + 1;
                    } while (pcVar16[uVar7] != '\0');
                    pvVar13 = _Dst;
                    if (((uVar7 < 3) || (*pcVar16 != '0')) || ((pcVar16[1] + 0xa8U & 0xdf) != 0))
                    goto LAB_180420d3d;
                    pcVar11 = "%X";
                    goto LAB_180420d44;
                  }
                }
              }
              else if ((local_48 == 0x10) &&
                      (iVar5 = strcmp(local_50,"weightmap_levels"), iVar5 == 0)) {
                bVar4 = true;
                puVar8 = (undefined8 *)string_linked_list_find_len(puVar14,"variable",0);
                lVar10 = 0x10;
                do {
                  local_68[0] = -1;
                  lVar9 = xml_find_attribute(puVar8,"layer");
                  if (lVar9 != 0) {
                    pcVar16 = &DAT_180e57a6c;
                    if (*(char **)(lVar9 + 8) != (char *)0x0) {
                      pcVar16 = *(char **)(lVar9 + 8);
                    }
                    uVar7 = 0xffffffffffffffff;
                    do {
                      uVar7 = uVar7 + 1;
                    } while (pcVar16[uVar7] != '\0');
                    if (((uVar7 < 3) || (*pcVar16 != '0')) ||
                       (pcVar11 = "%X", (pcVar16[1] + 0xa8U & 0xdf) != 0)) {
                      pcVar11 = "%u";
                    }
                    sscanf(pcVar16,pcVar11,local_68);
                  }
                  xml_format_hex_uint(puVar8,"value",
                                (void *)((longlong)_Dst + ((longlong)local_68[0] + 3) * 4));
                  pcVar16 = "variable";
                  cVar2 = s_variable_180afe230[0];
                  while (cVar2 != '\0') {
                    pcVar16 = pcVar16 + 1;
                    cVar2 = *pcVar16;
                  }
                  for (puVar8 = (undefined8 *)puVar8[0xb]; puVar8 != (undefined8 *)0x0;
                      puVar8 = (undefined8 *)puVar8[0xb]) {
                    pcVar11 = (char *)*puVar8;
                    if (pcVar11 == (char *)0x0) {
                      pcVar6 = (char *)0x0;
                      pcVar11 = &DAT_180e57a6c;
                    }
                    else {
                      pcVar6 = (char *)puVar8[2];
                    }
                    if (pcVar6 == pcVar16 + -0x180afe230) {
                      pcVar6 = pcVar6 + (longlong)pcVar11;
                      if (pcVar6 <= pcVar11) goto LAB_180421094;
                      lVar9 = (longlong)"variable" - (longlong)pcVar11;
                      while (*pcVar11 == pcVar11[lVar9]) {
                        pcVar11 = pcVar11 + 1;
                        if (pcVar6 <= pcVar11) goto LAB_180421094;
                      }
                    }
                  }
                  puVar8 = (undefined8 *)0x0;
LAB_180421094:
                  lVar10 = lVar10 + -1;
                } while (lVar10 != 0);
              }
              pcVar16 = "variable";
              cVar2 = s_variable_180afe230[0];
              while (cVar2 != '\0') {
                pcVar16 = pcVar16 + 1;
                cVar2 = *pcVar16;
              }
              puVar14 = (undefined8 *)puVar14[0xb];
              if (puVar14 != (undefined8 *)0x0) {
                do {
                  pcVar11 = (char *)*puVar14;
                  if (pcVar11 == (char *)0x0) {
                    pcVar6 = (char *)0x0;
                    pcVar11 = &DAT_180e57a6c;
                  }
                  else {
                    pcVar6 = (char *)puVar14[2];
                  }
                  if (pcVar6 == pcVar16 + -0x180afe230) {
                    pcVar6 = pcVar11 + (longlong)pcVar6;
                    if (pcVar6 <= pcVar11) goto LAB_180420bd0;
                    lVar10 = (longlong)"variable" - (longlong)pcVar11;
                    while (*pcVar11 == pcVar11[lVar10]) {
                      pcVar11 = pcVar11 + 1;
                      if (pcVar6 <= pcVar11) goto LAB_180420bd0;
                    }
                  }
                  puVar14 = (undefined8 *)puVar14[0xb];
                  if (puVar14 == (undefined8 *)0x0) break;
                } while( true );
              }
              if ((bVar4) && (*(char *)(param_1 + 0x44) == '\0')) goto LAB_18042117e;
              break;
            }
            lVar10 = (longlong)"variable" - (longlong)pcVar11;
            while (*pcVar11 == pcVar11[lVar10]) {
              pcVar11 = pcVar11 + 1;
              if (pcVar6 <= pcVar11) goto LAB_180420bc0;
            }
          }
        }
        *(undefined4 *)((longlong)_Dst + 0xc) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x10) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x14) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x18) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x1c) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x20) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x24) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x28) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x2c) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x30) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x34) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x38) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x3c) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x40) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x44) = *(undefined4 *)((longlong)_Dst + 4);
        *(undefined4 *)((longlong)_Dst + 0x48) = *(undefined4 *)((longlong)_Dst + 4);
        break;
      }
      lVar10 = (longlong)"texture_levels" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar10]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar6 <= pcVar16) goto LAB_180420b45;
      }
    }
  }
LAB_18042117e:
  pcVar16 = "node";
  do {
    pcVar11 = pcVar16;
    pcVar16 = pcVar11 + 1;
  } while (*pcVar16 != '\0');
  while( true ) {
    do {
      puVar15 = (undefined8 *)puVar15[0xb];
      if (puVar15 == (undefined8 *)0x0) goto LAB_1804211fd;
      pcVar16 = (char *)*puVar15;
      if (pcVar16 == (char *)0x0) {
        pcVar6 = (char *)0x0;
        pcVar16 = &DAT_180e57a6c;
      }
      else {
        pcVar6 = (char *)puVar15[2];
      }
    } while (pcVar6 != pcVar11 + -0x180af21bf);
    pcVar6 = pcVar6 + (longlong)pcVar16;
    if (pcVar6 <= pcVar16) break;
    lVar10 = (longlong)&DAT_180af21c0 - (longlong)pcVar16;
    while (*pcVar16 == pcVar16[lVar10]) {
      pcVar16 = pcVar16 + 1;
      if (pcVar6 <= pcVar16) goto LAB_1804203c0;
    }
  }
  goto LAB_1804203c0;
}



/* terrain_floras_parse @ 0x180421440 */

void terrain_floras_parse(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  undefined1 param_5)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 ****ppppuVar9;
  undefined8 ****ppppuVar10;
  undefined8 *puVar11;
  char *pcVar12;
  char *pcVar13;
  LPCSTR lpText;
  char *pcVar14;
  longlong lVar15;
  longlong *plVar16;
  undefined8 *puVar17;
  char *pcVar18;
  char *pcVar19;
  int iVar20;
  undefined8 ****ppppuVar21;
  undefined8 ***local_1a8;
  undefined8 ***local_1a0;
  undefined8 ***local_198;
  undefined8 local_190;
  longlong local_188;
  undefined4 local_180;
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  undefined8 local_160;
  undefined **local_158;
  char *local_150;
  undefined4 local_148;
  ulonglong local_140;
  undefined **local_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined **local_118;
  undefined8 local_110;
  undefined4 local_108;
  ulonglong local_100;
  undefined8 ***local_f8;
  undefined8 **local_f0;
  longlong local_e8;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 **local_c8;
  longlong local_c0;
  undefined4 local_b0;
  int local_a8;
  undefined **local_a0;
  LPCSTR local_98;
  undefined4 local_88;
  undefined **local_80;
  longlong local_78;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [16];
  undefined1 local_48 [16];
  
  local_60 = 0xfffffffffffffffe;
  pcVar19 = "floras";
  do {
    pcVar18 = pcVar19;
    pcVar19 = pcVar18 + 1;
  } while (*pcVar19 != '\0');
  puVar17 = *(undefined8 **)(param_2 + 0x30);
  pcVar19 = (char *)0x0;
  do {
    pcVar12 = pcVar19;
    if (puVar17 == (undefined8 *)0x0) goto LAB_180421550;
    pcVar12 = (char *)*puVar17;
    if (pcVar12 == (char *)0x0) {
      pcVar12 = &DAT_180e57a6c;
      pcVar14 = pcVar19;
    }
    else {
      pcVar14 = (char *)puVar17[2];
    }
    if (pcVar14 == pcVar18 + -0x180b0828b) {
      pcVar14 = pcVar12 + (longlong)pcVar14;
      if (pcVar14 <= pcVar12) {
LAB_1804214e6:
        pcVar18 = "flora";
        do {
          pcVar14 = pcVar18;
          pcVar18 = pcVar14 + 1;
        } while (*pcVar18 != '\0');
        for (pcVar18 = (char *)puVar17[6]; pcVar12 = pcVar19, pcVar18 != (char *)0x0;
            pcVar18 = *(char **)(pcVar18 + 0x58)) {
          pcVar13 = *(char **)pcVar18;
          if (pcVar13 == (char *)0x0) {
            pcVar13 = &DAT_180e57a6c;
            pcVar6 = pcVar19;
          }
          else {
            pcVar6 = *(char **)(pcVar18 + 0x10);
          }
          if (pcVar6 == pcVar14 + -0x180af8173) {
            pcVar6 = pcVar6 + (longlong)pcVar13;
            pcVar12 = pcVar18;
            if (pcVar6 <= pcVar13) break;
            lVar15 = (longlong)"flora" - (longlong)pcVar13;
            while (*pcVar13 == pcVar13[lVar15]) {
              pcVar13 = pcVar13 + 1;
              if (pcVar6 <= pcVar13) goto LAB_180421550;
            }
          }
        }
LAB_180421550:
        local_138 = rglVarString::vftable;
        local_120 = 0;
        local_130 = 0;
        local_128 = 0;
        local_180 = 3;
        local_1a8 = &local_1a8;
        local_1a0 = &local_1a8;
        local_198 = (undefined8 ****)0x0;
        local_190 = 0;
        local_188 = 0;
        do {
          if (pcVar12 == (char *)0x0) {
            var_string_list_destroy_b(&local_1a8,local_198);
            return;
          }
          pcVar19 = (char *)0x0;
          uVar7 = crash_write_dump(DAT_180d9d9a8,0x198,8,3);
          plVar8 = (longlong *)FUN_18045d2e0(uVar7);
          if (plVar8 != (longlong *)0x0) {
            (**(code **)(*plVar8 + 0x28))(plVar8);
          }
          flora_placement_parse(plVar8,pcVar12,param_4,param_5);
          if ((int)plVar8[0xb] == 0) {
            iVar20 = 0;
            ppppuVar9 = (undefined8 ****)local_198;
            if ((undefined8 ****)local_198 == (undefined8 ****)0x0) {
LAB_1804217f4:
              if (DAT_180d8dcc2 == '\0') {
                local_158 = rglVarString::vftable;
                local_140 = 0;
                local_150 = (char *)0x0;
                local_148 = 0;
                pcVar18 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x33,0x13);
                *pcVar18 = '\0';
                local_150 = pcVar18;
                uVar4 = FUN_18074b310(pcVar18);
                uVar7 = s_An_invalid_flora_type_is_found_o_180b09050._8_8_;
                local_140 = CONCAT44(local_140._4_4_,uVar4);
                *(undefined8 *)pcVar18 = s_An_invalid_flora_type_is_found_o_180b09050._0_8_;
                *(undefined8 *)(pcVar18 + 8) = uVar7;
                uVar3 = s_An_invalid_flora_type_is_found_o_180b09050._28_4_;
                uVar2 = s_An_invalid_flora_type_is_found_o_180b09050._24_4_;
                uVar4 = s_An_invalid_flora_type_is_found_o_180b09050._20_4_;
                *(undefined4 *)(pcVar18 + 0x10) =
                     s_An_invalid_flora_type_is_found_o_180b09050._16_4_;
                *(undefined4 *)(pcVar18 + 0x14) = uVar4;
                *(undefined4 *)(pcVar18 + 0x18) = uVar2;
                *(undefined4 *)(pcVar18 + 0x1c) = uVar3;
                uVar3 = s_An_invalid_flora_type_is_found_o_180b09050._44_4_;
                uVar2 = s_An_invalid_flora_type_is_found_o_180b09050._40_4_;
                uVar4 = s_An_invalid_flora_type_is_found_o_180b09050._36_4_;
                *(undefined4 *)(pcVar18 + 0x20) =
                     s_An_invalid_flora_type_is_found_o_180b09050._32_4_;
                *(undefined4 *)(pcVar18 + 0x24) = uVar4;
                *(undefined4 *)(pcVar18 + 0x28) = uVar2;
                *(undefined4 *)(pcVar18 + 0x2c) = uVar3;
                *(undefined2 *)(pcVar18 + 0x30) =
                     s_An_invalid_flora_type_is_found_o_180b09050._48_2_;
                pcVar18[0x32] = s_An_invalid_flora_type_is_found_o_180b09050[0x32];
                local_148 = 0x32;
                local_118 = rglVarString::vftable;
                local_100 = 0;
                local_110 = 0;
                local_108 = 0;
                uVar7 = FUN_180723070(&local_158,&local_80,&local_118);
                local_178 = rglVarString::vftable;
                local_160 = 0;
                local_170 = (char *)0x0;
                local_168 = 0;
                pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
                *pcVar14 = '\0';
                local_170 = pcVar14;
                uVar4 = FUN_18074b310(pcVar14);
                *(undefined8 *)pcVar14 = s___Delete_it__180af2e10._0_8_;
                *(undefined4 *)(pcVar14 + 8) = s___Delete_it__180af2e10._8_4_;
                pcVar14[0xc] = s___Delete_it__180af2e10[0xc];
                local_168 = 0xc;
                local_160._0_4_ = uVar4;
                FUN_180723070(uVar7,&local_a0,&local_178);
                local_178 = rglVarString::vftable;
                FUN_18074b280(pcVar14);
                local_170 = (char *)0x0;
                local_160 = (ulonglong)local_160._4_4_ << 0x20;
                local_178 = rglString_base::vftable;
                local_80 = rglVarString::vftable;
                if (local_78 != 0) {
                  FUN_18074b280();
                }
                local_78 = 0;
                local_68 = 0;
                local_80 = rglString_base::vftable;
                local_110 = 0;
                local_100 = local_100 & 0xffffffff00000000;
                local_118 = rglString_base::vftable;
                local_158 = rglVarString::vftable;
                FUN_18074b280(pcVar18);
                local_150 = (char *)0x0;
                local_140 = local_140 & 0xffffffff00000000;
                local_158 = rglString_base::vftable;
                lpText = "";
                if (local_98 != (LPCSTR)0x0) {
                  lpText = local_98;
                }
                if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
                  iVar5 = MessageBoxA((HWND)0x0,lpText,"Invalid Flora",0x40004);
                  switch(iVar5) {
                  case 1:
                    break;
                  default:
                    iVar20 = 1;
                    break;
                  case 4:
                    iVar20 = 2;
                    break;
                  case 5:
                    iVar20 = 3;
                    break;
                  case 6:
                    iVar20 = 4;
                    break;
                  case 7:
                    goto switchD_180421a82_caseD_7;
                  }
                }
                else {
                  if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
                    log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd,
                                  "Messagebox [%s] message: %s\n","Invalid Flora",lpText);
                  }
switchD_180421a82_caseD_7:
                  iVar20 = 5;
                }
                FUN_180722e70(&local_c8,&local_138);
                local_a8 = iVar20;
                FUN_180423af0(&local_1a8,local_48,&local_c8);
                local_f8 = &local_c8;
                local_c8 = (undefined8 **)rglVarString::vftable;
                if (local_c0 != 0) {
                  FUN_18074b280();
                }
                local_c0 = 0;
                local_b0 = 0;
                local_c8 = (undefined8 **)rglString_base::vftable;
                local_a0 = rglVarString::vftable;
                if (local_98 != (LPCSTR)0x0) {
                  FUN_18074b280();
                }
                local_98 = (LPCSTR)0x0;
                local_88 = 0;
                local_a0 = rglString_base::vftable;
                if (iVar20 != 4) goto LAB_180421be4;
              }
              else {
                FUN_180722e70(&local_f0,&local_138);
                local_d0 = 4;
                FUN_180423af0(&local_1a8,local_58,&local_f0);
                local_f8 = &local_f0;
                local_f0 = (undefined8 **)rglVarString::vftable;
                if (local_e8 != 0) {
                  FUN_18074b280();
                }
                local_e8 = 0;
                local_d8 = 0;
                local_f0 = (undefined8 **)rglString_base::vftable;
              }
              pcVar18 = "flora";
              do {
                pcVar14 = pcVar18;
                pcVar18 = pcVar14 + 1;
              } while (*pcVar18 != '\0');
              for (pcVar12 = *(char **)(pcVar12 + 0x58); pcVar12 != (char *)0x0;
                  pcVar12 = *(char **)(pcVar12 + 0x58)) {
                pcVar18 = *(char **)pcVar12;
                if (pcVar18 == (char *)0x0) {
                  pcVar18 = &DAT_180e57a6c;
                  pcVar13 = pcVar19;
                }
                else {
                  pcVar13 = *(char **)(pcVar12 + 0x10);
                }
                if (pcVar13 == pcVar14 + -0x180af8173) {
                  pcVar13 = pcVar13 + (longlong)pcVar18;
                  if (pcVar13 <= pcVar18) goto LAB_180421d56;
                  lVar15 = (longlong)"flora" - (longlong)pcVar18;
                  while (*pcVar18 == pcVar18[lVar15]) {
                    pcVar18 = pcVar18 + 1;
                    if (pcVar13 <= pcVar18) goto LAB_180421d56;
                  }
                }
              }
            }
            else {
              do {
                ppppuVar10 = ppppuVar9;
                ppppuVar9 = (undefined8 ****)ppppuVar10[1];
              } while ((undefined8 ****)ppppuVar10[1] != (undefined8 ****)0x0);
              if ((ppppuVar10 == &local_1a8) ||
                 (ppppuVar9 = (undefined8 ****)local_198, *(int *)(ppppuVar10 + 6) != 0))
              goto LAB_1804217f4;
              do {
                ppppuVar10 = ppppuVar9;
                ppppuVar9 = (undefined8 ****)ppppuVar10[1];
              } while ((undefined8 ****)ppppuVar10[1] != (undefined8 ****)0x0);
              if ((ppppuVar10 == &local_1a8) || (*(int *)(ppppuVar10 + 6) != 0)) {
                if ((ppppuVar10 != (undefined8 ****)local_1a8) && (ppppuVar10 != &local_1a8)) {
                  FUN_180772760();
                }
                ppppuVar9 = (undefined8 ****)local_198;
                ppppuVar21 = &local_1a8;
                if ((undefined8 ****)local_198 != (undefined8 ****)0x0) {
                  do {
                    ppppuVar10 = ppppuVar9;
                    if (*(int *)(ppppuVar10 + 6) != 0) {
                      ppppuVar9 = (undefined8 ****)ppppuVar10[1];
                    }
                    else {
                      ppppuVar9 = (undefined8 ****)*ppppuVar10;
                    }
                  } while (ppppuVar9 != (undefined8 ****)0x0);
                  ppppuVar21 = ppppuVar10;
                  if (*(int *)(ppppuVar10 + 6) == 0) goto LAB_18042176d;
                }
                if (ppppuVar21 == (undefined8 ****)local_1a0) {
                  if ((ppppuVar21 == &local_1a8) ||
                     (pcVar18 = (char *)0x1, *(int *)(ppppuVar21 + 6) != 0)) {
                    pcVar18 = pcVar19;
                  }
                  ppppuVar10 = (undefined8 ****)
                               crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(undefined1)local_180);
                  local_f8 = ppppuVar10 + 4;
                  FUN_180722e70(local_f8,&local_138);
                  *(undefined4 *)(ppppuVar10 + 8) = 0;
                  FUN_1807727b0(ppppuVar10,ppppuVar21,&local_1a8,pcVar18);
                  local_188 = local_188 + 1;
                }
                else {
                  ppppuVar10 = (undefined8 ****)FUN_180772390(ppppuVar21);
                }
              }
LAB_18042176d:
              if (*(int *)(ppppuVar10 + 8) != 4) goto LAB_180421be4;
              pcVar18 = "flora";
              do {
                pcVar14 = pcVar18;
                pcVar18 = pcVar14 + 1;
              } while (*pcVar18 != '\0');
              for (pcVar12 = *(char **)(pcVar12 + 0x58); pcVar12 != (char *)0x0;
                  pcVar12 = *(char **)(pcVar12 + 0x58)) {
                pcVar18 = *(char **)pcVar12;
                if (pcVar18 == (char *)0x0) {
                  pcVar18 = &DAT_180e57a6c;
                  pcVar13 = pcVar19;
                }
                else {
                  pcVar13 = *(char **)(pcVar12 + 0x10);
                }
                if (pcVar13 == pcVar14 + -0x180af8173) {
                  pcVar13 = pcVar13 + (longlong)pcVar18;
                  if (pcVar13 <= pcVar18) goto LAB_180421d56;
                  lVar15 = (longlong)"flora" - (longlong)pcVar18;
                  while (*pcVar18 == pcVar18[lVar15]) {
                    pcVar18 = pcVar18 + 1;
                    if (pcVar13 <= pcVar18) goto LAB_180421d56;
                  }
                }
              }
            }
          }
          else {
LAB_180421be4:
            puVar17 = (undefined8 *)param_3[1];
            if (puVar17 < (undefined8 *)param_3[2]) {
              param_3[1] = (longlong)(puVar17 + 1);
              *puVar17 = plVar8;
              (**(code **)(*plVar8 + 0x28))(plVar8);
            }
            else {
              puVar11 = (undefined8 *)*param_3;
              lVar15 = (longlong)puVar17 - (longlong)puVar11 >> 3;
              if (lVar15 == 0) {
                lVar15 = 1;
LAB_180421c35:
                pcVar19 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 8,(char)param_3[3]);
                puVar17 = (undefined8 *)param_3[1];
                puVar11 = (undefined8 *)*param_3;
                pcVar18 = pcVar19;
              }
              else {
                lVar15 = lVar15 * 2;
                pcVar18 = pcVar19;
                if (lVar15 != 0) goto LAB_180421c35;
              }
              for (; puVar11 != puVar17; puVar11 = puVar11 + 1) {
                *(undefined8 *)pcVar19 = *puVar11;
                *puVar11 = 0;
                pcVar19 = pcVar19 + 8;
              }
              *(longlong **)pcVar19 = plVar8;
              (**(code **)(*plVar8 + 0x28))(plVar8);
              plVar1 = (longlong *)param_3[1];
              plVar16 = (longlong *)*param_3;
              if (plVar16 != plVar1) {
                do {
                  if ((longlong *)*plVar16 != (longlong *)0x0) {
                    (**(code **)(*(longlong *)*plVar16 + 0x38))();
                  }
                  plVar16 = plVar16 + 1;
                } while (plVar16 != plVar1);
                plVar16 = (longlong *)*param_3;
              }
              if (plVar16 != (longlong *)0x0) {
                FUN_18074b280(plVar16);
              }
              *param_3 = (longlong)pcVar18;
              param_3[1] = (longlong)(pcVar19 + 8);
              param_3[2] = (longlong)(pcVar18 + lVar15 * 8);
            }
            pcVar19 = "flora";
            do {
              pcVar18 = pcVar19;
              pcVar19 = pcVar18 + 1;
            } while (*pcVar19 != '\0');
            for (pcVar12 = *(char **)(pcVar12 + 0x58); pcVar12 != (char *)0x0;
                pcVar12 = *(char **)(pcVar12 + 0x58)) {
              pcVar19 = *(char **)pcVar12;
              if (pcVar19 == (char *)0x0) {
                pcVar14 = (char *)0x0;
                pcVar19 = &DAT_180e57a6c;
              }
              else {
                pcVar14 = *(char **)(pcVar12 + 0x10);
              }
              if (pcVar14 == pcVar18 + -0x180af8173) {
                pcVar14 = pcVar14 + (longlong)pcVar19;
                if (pcVar14 <= pcVar19) goto LAB_180421d56;
                lVar15 = (longlong)"flora" - (longlong)pcVar19;
                while (*pcVar19 == pcVar19[lVar15]) {
                  pcVar19 = pcVar19 + 1;
                  if (pcVar14 <= pcVar19) goto LAB_180421d56;
                }
              }
            }
          }
          pcVar12 = (char *)0x0;
LAB_180421d56:
          (**(code **)(*plVar8 + 0x38))(plVar8);
        } while( true );
      }
      lVar15 = (longlong)"floras" - (longlong)pcVar12;
      while (*pcVar12 == pcVar12[lVar15]) {
        pcVar12 = pcVar12 + 1;
        if (pcVar14 <= pcVar12) goto LAB_1804214e6;
      }
    }
    puVar17 = (undefined8 *)puVar17[0xb];
  } while( true );
}



/* terrain_flora_validate @ 0x180421df0 */

void terrain_flora_validate(undefined8 param_1,longlong param_2,longlong *param_3,undefined4 param_4,
                  undefined1 param_5)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  char *pcVar10;
  undefined1 *_Dst;
  char *pcVar11;
  longlong *****ppppplVar12;
  byte *pbVar13;
  longlong *****ppppplVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  longlong ****pppplVar19;
  LPCSTR lpText;
  int iVar20;
  undefined8 *puVar21;
  int iVar22;
  longlong *plVar23;
  longlong *plVar24;
  undefined8 *puVar25;
  longlong *****ppppplVar26;
  longlong *****ppppplVar27;
  longlong lVar28;
  undefined **local_188;
  byte *local_180;
  int local_178;
  undefined8 local_170;
  longlong ****local_168;
  longlong ****local_160;
  longlong ****local_158;
  undefined8 local_150;
  longlong local_148;
  undefined4 local_140;
  undefined **local_138;
  undefined1 *local_130;
  int local_128;
  undefined8 local_120;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined **local_f8;
  char *local_f0;
  undefined4 local_e8;
  ulonglong local_e0;
  longlong ****local_d8;
  undefined **local_d0;
  LPCSTR local_c8;
  undefined4 local_b8;
  longlong ***local_b0;
  longlong local_a8;
  undefined4 local_98;
  int local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_70;
  undefined8 local_68;
  longlong *local_60;
  undefined1 local_58 [24];
  
  local_68 = 0xfffffffffffffffe;
  plVar7 = (longlong *)0x0;
  local_140 = 3;
  local_168 = (longlong ****)&local_168;
  local_160 = (longlong ****)&local_168;
  local_158 = (longlong ****)0x0;
  local_150 = 0;
  local_148 = 0;
  uVar17 = **(uint **)(param_2 + 8);
  *(uint **)(param_2 + 8) = *(uint **)(param_2 + 8) + 1;
  uVar17 = uVar17 & 0x7fffffff;
  plVar9 = (longlong *)*param_3;
  if ((ulonglong)(param_3[2] - (longlong)plVar9 >> 3) < (ulonglong)uVar17) {
    if (uVar17 != 0) {
      plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(ulonglong)uVar17 * 8,(char)param_3[3]);
      plVar9 = (longlong *)*param_3;
    }
    plVar24 = (longlong *)param_3[1];
    plVar23 = plVar7;
    if (plVar9 != plVar24) {
      do {
        *plVar23 = *plVar9;
        *plVar9 = 0;
        plVar9 = plVar9 + 1;
        plVar23 = plVar23 + 1;
      } while (plVar9 != plVar24);
      plVar24 = (longlong *)param_3[1];
      plVar9 = (longlong *)*param_3;
      if (plVar9 != plVar24) {
        do {
          if ((longlong *)*plVar9 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar9 + 0x38))();
          }
          plVar9 = plVar9 + 1;
        } while (plVar9 != plVar24);
        plVar9 = (longlong *)*param_3;
      }
    }
    if (plVar9 != (longlong *)0x0) {
      FUN_18074b280(plVar9);
    }
    *param_3 = (longlong)plVar7;
    param_3[1] = (longlong)plVar23;
    param_3[2] = (longlong)(plVar7 + uVar17);
  }
  iVar22 = 0;
  ppppplVar12 = (longlong *****)local_158;
  if (uVar17 != 0) {
    do {
      uVar8 = crash_write_dump(DAT_180d9d9a8,0x198,8,0xe);
      plVar9 = (longlong *)FUN_18045d2e0(uVar8);
      local_60 = plVar9;
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x28))(plVar9);
      }
      local_188 = rglVarString::vftable;
      local_170 = 0;
      local_180 = (byte *)0x0;
      local_178 = 0;
      FUN_18045de10(plVar9,param_2,&local_188,param_4,param_5);
      if ((int)plVar9[0xb] == -1) {
        ppppplVar12 = &local_168;
        ppppplVar27 = (longlong *****)local_158;
        if ((longlong *****)local_158 == (longlong *****)0x0) {
LAB_1804220ba:
          ppppplVar12 = &local_168;
        }
        else {
          do {
            if (local_178 == 0) {
              bVar2 = false;
              ppppplVar14 = (longlong *****)ppppplVar27[1];
            }
            else {
              if (*(int *)(ppppplVar27 + 6) == 0) {
                bVar2 = true;
              }
              else {
                pbVar13 = local_180;
                do {
                  uVar18 = (uint)pbVar13[(longlong)ppppplVar27[5] - (longlong)local_180];
                  iVar20 = *pbVar13 - uVar18;
                  if (*pbVar13 != uVar18) break;
                  pbVar13 = pbVar13 + 1;
                } while (uVar18 != 0);
                bVar2 = 0 < iVar20;
                if (iVar20 < 1) {
                  ppppplVar14 = (longlong *****)ppppplVar27[1];
                  goto LAB_18042206c;
                }
              }
              ppppplVar14 = (longlong *****)*ppppplVar27;
            }
LAB_18042206c:
            if (bVar2) {
              ppppplVar27 = ppppplVar12;
            }
            ppppplVar12 = ppppplVar27;
            ppppplVar27 = ppppplVar14;
          } while (ppppplVar14 != (longlong *****)0x0);
          if (ppppplVar12 == &local_168) goto LAB_1804220ba;
          if (*(int *)(ppppplVar12 + 6) != 0) {
            if (local_178 != 0) {
              pppplVar19 = ppppplVar12[5];
              lVar28 = (longlong)local_180 - (longlong)pppplVar19;
              do {
                bVar1 = *(byte *)pppplVar19;
                uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                if (bVar1 != uVar18) break;
                pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
              } while (uVar18 != 0);
              if ((int)(bVar1 - uVar18) < 1) goto LAB_1804220bf;
            }
            goto LAB_1804220ba;
          }
        }
LAB_1804220bf:
        if (ppppplVar12 != &local_168) {
          ppppplVar27 = &local_168;
          ppppplVar12 = (longlong *****)local_158;
          while (ppppplVar14 = ppppplVar27, ppppplVar12 != (longlong *****)0x0) {
            if (local_178 == 0) {
              bVar2 = false;
              ppppplVar26 = (longlong *****)ppppplVar12[1];
            }
            else {
              if (*(int *)(ppppplVar12 + 6) == 0) {
                bVar2 = true;
              }
              else {
                pbVar13 = local_180;
                do {
                  uVar18 = (uint)pbVar13[(longlong)ppppplVar12[5] - (longlong)local_180];
                  iVar20 = *pbVar13 - uVar18;
                  if (*pbVar13 != uVar18) break;
                  pbVar13 = pbVar13 + 1;
                } while (uVar18 != 0);
                bVar2 = 0 < iVar20;
                if (iVar20 < 1) {
                  ppppplVar26 = (longlong *****)ppppplVar12[1];
                  goto LAB_1804224f9;
                }
              }
              ppppplVar26 = (longlong *****)*ppppplVar12;
            }
LAB_1804224f9:
            ppppplVar27 = ppppplVar12;
            ppppplVar12 = ppppplVar26;
            if (bVar2) {
              ppppplVar27 = ppppplVar14;
            }
          }
          if (ppppplVar14 != &local_168) {
            if (*(int *)(ppppplVar14 + 6) != 0) {
              if (local_178 != 0) {
                pppplVar19 = ppppplVar14[5];
                lVar28 = (longlong)local_180 - (longlong)pppplVar19;
                do {
                  bVar1 = *(byte *)pppplVar19;
                  uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                  if (bVar1 != uVar18) break;
                  pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
                } while (uVar18 != 0);
                if ((int)(bVar1 - uVar18) < 1) goto LAB_180422823;
              }
              goto LAB_18042254b;
            }
            goto LAB_180422823;
          }
LAB_18042254b:
          if ((ppppplVar14 == (longlong *****)local_168) || (ppppplVar14 == &local_168)) {
            if ((local_148 == 0) || (local_178 == 0)) goto LAB_1804226c3;
            ppppplVar14 = (longlong *****)local_168;
            if (*(int *)(local_168 + 6) != 0) {
              pbVar13 = local_180;
              do {
                bVar1 = *pbVar13;
                uVar18 = (uint)pbVar13[(longlong)local_168[5] - (longlong)local_180];
                if (bVar1 != uVar18) break;
                pbVar13 = pbVar13 + 1;
              } while (uVar18 != 0);
              if ((int)(bVar1 - uVar18) < 1) goto LAB_1804226c3;
            }
LAB_18042263b:
            bVar2 = false;
            ppppplVar12 = ppppplVar14;
LAB_18042263d:
            if (ppppplVar12 == (longlong *****)0x0) goto LAB_1804226c3;
            if ((bVar2) || (ppppplVar12 == &local_168)) {
LAB_18042267f:
              uVar5 = 0;
            }
            else {
              if (*(int *)(ppppplVar12 + 6) != 0) {
                pppplVar19 = ppppplVar12[5];
                lVar28 = (longlong)local_180 - (longlong)pppplVar19;
                do {
                  bVar1 = *(byte *)pppplVar19;
                  uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                  if (bVar1 != uVar18) break;
                  pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
                } while (uVar18 != 0);
                if (0 < (int)(bVar1 - uVar18)) goto LAB_18042267f;
              }
              uVar5 = 1;
            }
            ppppplVar14 = (longlong *****)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(undefined1)local_140);
            local_d8 = (longlong ****)(ppppplVar14 + 4);
            FUN_180722e70(local_d8,&local_188);
            *(undefined4 *)(ppppplVar14 + 8) = 0;
LAB_18042280b:
            FUN_1807727b0(ppppplVar14,ppppplVar12,&local_168,uVar5);
            local_148 = local_148 + 1;
          }
          else {
            ppppplVar12 = (longlong *****)FUN_180772760(ppppplVar14);
            if (local_178 != 0) {
              if (*(int *)(ppppplVar14 + 6) != 0) {
                pbVar13 = local_180;
                do {
                  bVar1 = *pbVar13;
                  uVar18 = (uint)pbVar13[(longlong)ppppplVar14[5] - (longlong)local_180];
                  if (bVar1 != uVar18) break;
                  pbVar13 = pbVar13 + 1;
                } while (uVar18 != 0);
                if ((int)(bVar1 - uVar18) < 1) goto LAB_1804226c3;
              }
              if (*(int *)(ppppplVar12 + 6) != 0) {
                pppplVar19 = ppppplVar12[5];
                lVar28 = (longlong)local_180 - (longlong)pppplVar19;
                do {
                  bVar1 = *(byte *)pppplVar19;
                  uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                  if (bVar1 != uVar18) break;
                  pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
                } while (uVar18 != 0);
                if (0 < (int)(bVar1 - uVar18)) {
                  if (*ppppplVar14 == (longlong ****)0x0) goto LAB_18042263b;
                  bVar2 = true;
                  goto LAB_18042263d;
                }
              }
            }
LAB_1804226c3:
            bVar2 = true;
            ppppplVar12 = &local_168;
            ppppplVar27 = (longlong *****)local_158;
            while (ppppplVar27 != (longlong *****)0x0) {
              ppppplVar12 = ppppplVar27;
              if (*(int *)(ppppplVar27 + 6) == 0) {
                bVar2 = false;
LAB_1804226f0:
                ppppplVar27 = (longlong *****)*ppppplVar27;
              }
              else {
                if (local_178 == 0) {
                  bVar2 = true;
                }
                else {
                  pppplVar19 = ppppplVar27[5];
                  lVar28 = (longlong)local_180 - (longlong)pppplVar19;
                  do {
                    bVar1 = *(byte *)pppplVar19;
                    uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                    if (bVar1 != uVar18) break;
                    pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
                  } while (uVar18 != 0);
                  bVar2 = 0 < (int)(bVar1 - uVar18);
                }
                if (!bVar2) goto LAB_1804226f0;
                ppppplVar27 = (longlong *****)ppppplVar27[1];
              }
            }
            ppppplVar14 = ppppplVar12;
            if (bVar2) {
              if (ppppplVar12 != (longlong *****)local_160) {
                ppppplVar14 = (longlong *****)FUN_180772390(ppppplVar12);
                goto LAB_18042271b;
              }
LAB_18042274f:
              if (ppppplVar12 == &local_168) {
LAB_1804227cd:
                uVar5 = 0;
              }
              else {
                if (*(int *)(ppppplVar12 + 6) != 0) {
                  if (local_178 != 0) {
                    pppplVar19 = ppppplVar12[5];
                    lVar28 = (longlong)local_180 - (longlong)pppplVar19;
                    do {
                      bVar1 = *(byte *)pppplVar19;
                      uVar18 = (uint)*(byte *)((longlong)pppplVar19 + lVar28);
                      if (bVar1 != uVar18) break;
                      pppplVar19 = (longlong ****)((longlong)pppplVar19 + 1);
                    } while (uVar18 != 0);
                    if ((int)(bVar1 - uVar18) < 1) goto LAB_180422786;
                  }
                  goto LAB_1804227cd;
                }
LAB_180422786:
                uVar5 = 1;
              }
              ppppplVar14 = (longlong *****)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(undefined1)local_140);
              local_d8 = (longlong ****)(ppppplVar14 + 4);
              FUN_180722e70(local_d8,&local_188);
              *(undefined4 *)(ppppplVar14 + 8) = 0;
              goto LAB_18042280b;
            }
LAB_18042271b:
            if (local_178 != 0) {
              if (*(int *)(ppppplVar14 + 6) != 0) {
                pbVar13 = local_180;
                do {
                  bVar1 = *pbVar13;
                  uVar18 = (uint)pbVar13[(longlong)ppppplVar14[5] - (longlong)local_180];
                  if (bVar1 != uVar18) break;
                  pbVar13 = pbVar13 + 1;
                } while (uVar18 != 0);
                if ((int)(bVar1 - uVar18) < 1) goto LAB_180422823;
              }
              goto LAB_18042274f;
            }
          }
LAB_180422823:
          if (*(int *)(ppppplVar14 + 8) != 4) goto LAB_180422852;
          local_188 = rglVarString::vftable;
          if (local_180 != (byte *)0x0) {
            FUN_18074b280();
          }
          goto LAB_180422964;
        }
        _Dst = (undefined1 *)0x0;
        local_f8 = rglVarString::vftable;
        local_e0 = 0;
        local_f0 = (char *)0x0;
        local_e8 = 0;
        pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x33,0x13);
        *pcVar10 = '\0';
        local_f0 = pcVar10;
        uVar5 = FUN_18074b310(pcVar10);
        uVar8 = s_An_invalid_flora_type_is_found_o_180b09050._8_8_;
        local_e0 = CONCAT44(local_e0._4_4_,uVar5);
        *(undefined8 *)pcVar10 = s_An_invalid_flora_type_is_found_o_180b09050._0_8_;
        *(undefined8 *)(pcVar10 + 8) = uVar8;
        uVar4 = s_An_invalid_flora_type_is_found_o_180b09050._28_4_;
        uVar3 = s_An_invalid_flora_type_is_found_o_180b09050._24_4_;
        uVar5 = s_An_invalid_flora_type_is_found_o_180b09050._20_4_;
        *(undefined4 *)(pcVar10 + 0x10) = s_An_invalid_flora_type_is_found_o_180b09050._16_4_;
        *(undefined4 *)(pcVar10 + 0x14) = uVar5;
        *(undefined4 *)(pcVar10 + 0x18) = uVar3;
        *(undefined4 *)(pcVar10 + 0x1c) = uVar4;
        uVar4 = s_An_invalid_flora_type_is_found_o_180b09050._44_4_;
        uVar3 = s_An_invalid_flora_type_is_found_o_180b09050._40_4_;
        uVar5 = s_An_invalid_flora_type_is_found_o_180b09050._36_4_;
        *(undefined4 *)(pcVar10 + 0x20) = s_An_invalid_flora_type_is_found_o_180b09050._32_4_;
        *(undefined4 *)(pcVar10 + 0x24) = uVar5;
        *(undefined4 *)(pcVar10 + 0x28) = uVar3;
        *(undefined4 *)(pcVar10 + 0x2c) = uVar4;
        *(undefined2 *)(pcVar10 + 0x30) = s_An_invalid_flora_type_is_found_o_180b09050._48_2_;
        pcVar10[0x32] = s_An_invalid_flora_type_is_found_o_180b09050[0x32];
        local_e8 = 0x32;
        iVar20 = 0;
        local_138 = rglVarString::vftable;
        local_120 = 0;
        local_130 = (undefined1 *)0x0;
        local_128 = 0;
        if (local_178 == 0) {
LAB_1804221e7:
          if (local_180 != (byte *)0x0) {
            local_128 = 0;
            if (_Dst != (undefined1 *)0x0) {
              *_Dst = 0;
            }
            local_120 = local_120 & 0xffffffff;
          }
        }
        else {
          iVar6 = local_178 + 1;
          if (iVar6 < 0x10) {
            iVar6 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
          *_Dst = 0;
          local_130 = _Dst;
          uVar5 = FUN_18074b310(_Dst);
          local_120 = CONCAT44(local_120._4_4_,uVar5);
          if (local_178 == 0) goto LAB_1804221e7;
          memcpy(_Dst,local_180,(ulonglong)(local_178 + 1));
          local_128 = local_178;
          local_120 = CONCAT44(local_170._4_4_,(undefined4)local_120);
        }
        uVar8 = FUN_180723070(&local_f8,&local_88,&local_138);
        local_118 = rglVarString::vftable;
        local_100 = 0;
        local_110 = (char *)0x0;
        local_108 = 0;
        pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *pcVar11 = '\0';
        local_110 = pcVar11;
        uVar5 = FUN_18074b310(pcVar11);
        *(undefined8 *)pcVar11 = s___Delete_it__180af2e10._0_8_;
        *(undefined4 *)(pcVar11 + 8) = s___Delete_it__180af2e10._8_4_;
        pcVar11[0xc] = s___Delete_it__180af2e10[0xc];
        local_108 = 0xc;
        local_100._0_4_ = uVar5;
        FUN_180723070(uVar8,&local_d0,&local_118);
        local_118 = rglVarString::vftable;
        FUN_18074b280(pcVar11);
        local_110 = (char *)0x0;
        local_100 = (ulonglong)local_100._4_4_ << 0x20;
        local_118 = rglString_base::vftable;
        local_88 = rglVarString::vftable;
        if (local_80 != 0) {
          FUN_18074b280();
        }
        local_80 = 0;
        local_70 = 0;
        local_88 = rglString_base::vftable;
        local_138 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_130 = (undefined1 *)0x0;
        local_120 = local_120 & 0xffffffff00000000;
        local_138 = rglString_base::vftable;
        local_f8 = rglVarString::vftable;
        FUN_18074b280(pcVar10);
        local_f0 = (char *)0x0;
        local_e0 = local_e0 & 0xffffffff00000000;
        local_f8 = rglString_base::vftable;
        lpText = "";
        if (local_c8 != (LPCSTR)0x0) {
          lpText = local_c8;
        }
        if ((DAT_180d8dce0 == '\0') && (DAT_180d8dcc2 == '\0')) {
          iVar6 = MessageBoxA((HWND)0x0,lpText,"Invalid Flora",0x40004);
          switch(iVar6) {
          case 1:
            break;
          default:
            iVar20 = 1;
            break;
          case 4:
            iVar20 = 2;
            break;
          case 5:
            iVar20 = 3;
            break;
          case 6:
            iVar20 = 4;
            break;
          case 7:
            goto switchD_18042236c_caseD_7;
          }
        }
        else {
          if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
            log_message_masked(DAT_180d91db0,3,0xffffffff00000000,0xd,"Messagebox [%s] message: %s\n",
                          "Invalid Flora",lpText);
          }
switchD_18042236c_caseD_7:
          iVar20 = 5;
        }
        FUN_180722e70(&local_b0,&local_188);
        local_90 = iVar20;
        FUN_180423af0(&local_168,local_58,&local_b0);
        local_d8 = &local_b0;
        local_b0 = (longlong ***)rglVarString::vftable;
        if (local_a8 != 0) {
          FUN_18074b280();
        }
        local_a8 = 0;
        local_98 = 0;
        local_b0 = (longlong ***)rglString_base::vftable;
        local_d0 = rglVarString::vftable;
        if (iVar20 != 4) {
          if (local_c8 != (LPCSTR)0x0) {
            FUN_18074b280();
          }
          local_c8 = (LPCSTR)0x0;
          local_b8 = 0;
          local_d0 = rglString_base::vftable;
          goto LAB_180422852;
        }
        if (local_c8 != (LPCSTR)0x0) {
          FUN_18074b280();
        }
        local_c8 = (LPCSTR)0x0;
        local_b8 = 0;
        local_d0 = rglString_base::vftable;
        local_188 = rglVarString::vftable;
        if (local_180 != (byte *)0x0) {
          FUN_18074b280();
        }
        local_180 = (byte *)0x0;
        local_170 = local_170 & 0xffffffff00000000;
        local_188 = rglString_base::vftable;
        (**(code **)(*plVar9 + 0x38))(plVar9);
      }
      else {
LAB_180422852:
        puVar15 = (undefined8 *)0x0;
        puVar21 = (undefined8 *)param_3[1];
        if (puVar21 < (undefined8 *)param_3[2]) {
          param_3[1] = (longlong)(puVar21 + 1);
          *puVar21 = plVar9;
          (**(code **)(*plVar9 + 0x28))(plVar9);
        }
        else {
          puVar16 = (undefined8 *)*param_3;
          lVar28 = (longlong)puVar21 - (longlong)puVar16 >> 3;
          if (lVar28 == 0) {
            lVar28 = 1;
LAB_18042289d:
            puVar15 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar28 * 8,(char)param_3[3]);
            puVar21 = (undefined8 *)param_3[1];
            puVar16 = (undefined8 *)*param_3;
            puVar25 = puVar15;
          }
          else {
            lVar28 = lVar28 * 2;
            puVar25 = puVar15;
            if (lVar28 != 0) goto LAB_18042289d;
          }
          for (; puVar16 != puVar21; puVar16 = puVar16 + 1) {
            *puVar15 = *puVar16;
            *puVar16 = 0;
            puVar15 = puVar15 + 1;
          }
          *puVar15 = plVar9;
          (**(code **)(*plVar9 + 0x28))(plVar9);
          plVar7 = (longlong *)param_3[1];
          plVar24 = (longlong *)*param_3;
          if (plVar24 != plVar7) {
            do {
              if ((longlong *)*plVar24 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar24 + 0x38))();
              }
              plVar24 = plVar24 + 1;
            } while (plVar24 != plVar7);
            plVar24 = (longlong *)*param_3;
          }
          if (plVar24 != (longlong *)0x0) {
            FUN_18074b280(plVar24);
          }
          *param_3 = (longlong)puVar25;
          param_3[1] = (longlong)(puVar15 + 1);
          param_3[2] = (longlong)(puVar25 + lVar28);
        }
        local_188 = rglVarString::vftable;
        if (local_180 != (byte *)0x0) {
          FUN_18074b280();
        }
LAB_180422964:
        local_170 = local_170 & 0xffffffff00000000;
        local_180 = (byte *)0x0;
        local_188 = rglString_base::vftable;
        (**(code **)(*plVar9 + 0x38))(plVar9);
      }
      iVar22 = iVar22 + 1;
      ppppplVar12 = (longlong *****)local_158;
    } while (iVar22 < (int)uVar17);
  }
  while (ppppplVar12 != (longlong *****)0x0) {
    var_string_list_destroy_b(&local_168,*ppppplVar12);
    ppppplVar27 = (longlong *****)ppppplVar12[1];
    ppppplVar12[4] = (longlong ****)rglVarString::vftable;
    if (ppppplVar12[5] != (longlong ****)0x0) {
      FUN_18074b280();
    }
    ppppplVar12[5] = (longlong ****)0x0;
    *(undefined4 *)(ppppplVar12 + 7) = 0;
    ppppplVar12[4] = (longlong ****)rglString_base::vftable;
    FUN_18074b280(ppppplVar12);
    ppppplVar12 = ppppplVar27;
  }
  s___Delete_it__180af2e10[0] = (char)s___Delete_it__180af2e10._0_8_;
  s___Delete_it__180af2e10[1] = SUB81(s___Delete_it__180af2e10._0_8_,1);
  s___Delete_it__180af2e10[2] = SUB81(s___Delete_it__180af2e10._0_8_,2);
  s___Delete_it__180af2e10[3] = SUB81(s___Delete_it__180af2e10._0_8_,3);
  s___Delete_it__180af2e10[4] = SUB81(s___Delete_it__180af2e10._0_8_,4);
  s___Delete_it__180af2e10[5] = SUB81(s___Delete_it__180af2e10._0_8_,5);
  s___Delete_it__180af2e10[6] = SUB81(s___Delete_it__180af2e10._0_8_,6);
  s___Delete_it__180af2e10[7] = SUB81(s___Delete_it__180af2e10._0_8_,7);
  s___Delete_it__180af2e10[8] = (char)s___Delete_it__180af2e10._8_4_;
  s___Delete_it__180af2e10[9] = SUB41(s___Delete_it__180af2e10._8_4_,1);
  s___Delete_it__180af2e10[10] = SUB41(s___Delete_it__180af2e10._8_4_,2);
  s___Delete_it__180af2e10[0xb] = SUB41(s___Delete_it__180af2e10._8_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._0_8_;
  s_An_invalid_flora_type_is_found_o_180b09050[1] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[2] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[3] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[4] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,4);
  s_An_invalid_flora_type_is_found_o_180b09050[5] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,5);
  s_An_invalid_flora_type_is_found_o_180b09050[6] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,6);
  s_An_invalid_flora_type_is_found_o_180b09050[7] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._0_8_,7);
  s_An_invalid_flora_type_is_found_o_180b09050[8] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._8_8_;
  s_An_invalid_flora_type_is_found_o_180b09050[9] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[10] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0xb] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0xc] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,4);
  s_An_invalid_flora_type_is_found_o_180b09050[0xd] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,5);
  s_An_invalid_flora_type_is_found_o_180b09050[0xe] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,6);
  s_An_invalid_flora_type_is_found_o_180b09050[0xf] =
       SUB81(s_An_invalid_flora_type_is_found_o_180b09050._8_8_,7);
  s_An_invalid_flora_type_is_found_o_180b09050[0x10] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._16_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x11] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._16_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x12] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._16_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x13] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._16_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x14] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._20_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x15] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._20_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x16] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._20_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x17] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._20_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x18] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._24_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x19] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._24_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x1a] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._24_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x1b] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._24_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x1c] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._28_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x1d] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._28_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x1e] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._28_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x1f] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._28_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x20] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._32_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x21] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._32_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x22] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._32_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x23] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._32_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x24] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._36_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x25] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._36_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x26] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._36_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x27] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._36_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x28] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._40_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x29] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._40_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x2a] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._40_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x2b] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._40_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x2c] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._44_4_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x2d] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._44_4_,1);
  s_An_invalid_flora_type_is_found_o_180b09050[0x2e] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._44_4_,2);
  s_An_invalid_flora_type_is_found_o_180b09050[0x2f] =
       SUB41(s_An_invalid_flora_type_is_found_o_180b09050._44_4_,3);
  s_An_invalid_flora_type_is_found_o_180b09050[0x30] =
       (char)s_An_invalid_flora_type_is_found_o_180b09050._48_2_;
  s_An_invalid_flora_type_is_found_o_180b09050[0x31] =
       SUB21(s_An_invalid_flora_type_is_found_o_180b09050._48_2_,1);
  return;
}



/* flora_bin_load @ 0x180422a50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void flora_bin_load(undefined8 param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  undefined4 param_5)

{
  BOOL BVar1;
  longlong lVar2;
  longlong lVar3;
  HANDLE hFile;
  undefined8 *_Dst;
  void *pvVar4;
  undefined8 *puVar5;
  char *_Src;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  DWORD DVar12;
  undefined1 *puVar13;
  size_t _Size;
  bool bVar14;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_978 [32];
  DWORD local_938;
  uint local_934;
  longlong local_930;
  longlong lStack_928;
  ulonglong local_920;
  undefined2 local_918;
  undefined1 local_916;
  DWORD local_910;
  int local_90c;
  DWORD local_908;
  DWORD local_904;
  uint local_900;
  DWORD local_8fc;
  DWORD local_8f8;
  uint local_8f4;
  DWORD local_8f0;
  DWORD local_8ec;
  uint local_8e8;
  DWORD local_8e4;
  HANDLE local_8e0;
  undefined8 *local_8d0;
  undefined8 *puStack_8c8;
  undefined8 *local_8c0;
  undefined4 local_8b8;
  undefined8 local_8b0;
  undefined8 local_8a8;
  undefined **local_898;
  LPCSTR local_890;
  undefined4 local_888;
  CHAR local_880 [264];
  undefined **local_778;
  char *local_770;
  undefined4 local_768;
  char local_760 [264];
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined8 uStack_620;
  undefined8 local_618;
  undefined8 uStack_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  undefined8 uStack_5e0;
  undefined4 local_5d8;
  undefined4 uStack_5d4;
  undefined4 uStack_5d0;
  undefined4 uStack_5cc;
  undefined4 local_5c8;
  undefined4 uStack_5c4;
  undefined4 uStack_5c0;
  undefined4 uStack_5bc;
  undefined **local_5b8 [68];
  char local_398 [288];
  WCHAR local_278 [280];
  ulonglong local_48;
  
  local_8a8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_978;
  local_930 = 0;
  lStack_928 = 0;
  puVar9 = (undefined8 *)0x0;
  local_920 = 0;
  local_918 = 0;
  local_916 = 3;
  puVar13 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar13 = *(undefined1 **)(param_3 + 8);
  }
  local_8b0 = param_4;
  vsnprintf_format_buffer(local_398,"%s/flora.bin",puVar13);
  local_8e0 = (HANDLE)0xffffffffffffffff;
  local_778 = rglConstString<256>::vftable;
  local_770 = local_760;
  local_760[0] = '\0';
  lVar3 = -1;
  do {
    lVar2 = lVar3 + 1;
    lVar10 = lVar3 + 1;
    lVar3 = lVar2;
  } while (local_398[lVar10] != '\0');
  local_768 = (undefined4)lVar2;
  strcpy_s(local_760,0x100,local_398);
  lVar3 = path_expand_base(local_5b8,&local_778);
  local_898 = rglConstString<256>::vftable;
  local_890 = local_880;
  local_880[0] = '\0';
  local_888 = *(undefined4 *)(lVar3 + 0x10);
  _Src = "";
  if (*(char **)(lVar3 + 8) != (char *)0x0) {
    _Src = *(char **)(lVar3 + 8);
  }
  strcpy_s(local_880,0x100,_Src);
  local_5b8[0] = rglString_base::vftable;
  local_778 = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_890,-1,local_278,0x118);
  hFile = CreateFileW(local_278,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
  local_8e0 = hFile;
  if (hFile == (HANDLE)0xffffffffffffffff) {
    GetLastError();
  }
  else {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + 1;
    UNLOCK();
  }
  local_898 = rglString_base::vftable;
  local_8d0 = (undefined8 *)0x0;
  puStack_8c8 = (undefined8 *)0x0;
  local_8c0 = (undefined8 *)0x0;
  local_8b8 = 3;
  if (hFile != (HANDLE)0xffffffffffffffff) {
    local_90c = 0;
    puVar6 = puVar9;
    do {
      DVar12 = 0x1000000;
      if (4U - (longlong)puVar6 < 0x1000000) {
        DVar12 = (DWORD)(4U - (longlong)puVar6);
      }
      local_910 = 0;
      BVar1 = ReadFile(hFile,(undefined1 *)((longlong)&local_90c + (longlong)puVar6),DVar12,
                       &local_910,(LPOVERLAPPED)0x0);
    } while (((BVar1 != 0) && (local_910 != 0)) &&
            (puVar6 = (undefined8 *)((longlong)puVar6 + (ulonglong)local_910),
            puVar6 < &DAT_00000004));
    if (local_90c == 0x31524c46) {
      local_934 = 0;
      puVar6 = puVar9;
      do {
        DVar12 = 0x1000000;
        if (4U - (longlong)puVar6 < 0x1000000) {
          DVar12 = (DWORD)(4U - (longlong)puVar6);
        }
        local_908 = 0;
        BVar1 = ReadFile(hFile,(undefined1 *)((longlong)&local_934 + (longlong)puVar6),DVar12,
                         &local_908,(LPOVERLAPPED)0x0);
      } while (((BVar1 != 0) && (local_908 != 0)) &&
              (puVar6 = (undefined8 *)((longlong)puVar6 + (ulonglong)local_908),
              puVar6 < &DAT_00000004));
      local_938 = 0;
      puVar6 = local_8d0;
      if (local_934 != 0) {
        do {
          puVar5 = puStack_8c8;
          uVar7 = 0;
          do {
            DVar12 = 0x1000000;
            if (0x98 - uVar7 < 0x1000000) {
              DVar12 = (DWORD)(0x98 - uVar7);
            }
            local_904 = 0;
            BVar1 = ReadFile(hFile,(LPVOID)((longlong)&local_658 + uVar7),DVar12,&local_904,
                             (LPOVERLAPPED)0x0);
          } while (((BVar1 != 0) && (local_904 != 0)) && (uVar7 = uVar7 + local_904, uVar7 < 0x98));
          if (puVar5 < puVar9) {
            *puVar5 = local_658;
            puVar5[1] = uStack_650;
            puVar5[2] = local_648;
            puVar5[3] = uStack_640;
            puVar5[4] = local_638;
            puVar5[5] = uStack_630;
            puVar5[6] = local_628;
            puVar5[7] = uStack_620;
            puVar5[8] = local_618;
            puVar5[9] = uStack_610;
            puVar5[10] = local_608;
            puVar5[0xb] = uStack_600;
            puVar5[0xc] = local_5f8;
            puVar5[0xd] = uStack_5f0;
            puVar5[0xe] = local_5e8;
            puVar5[0xf] = uStack_5e0;
            *(undefined4 *)(puVar5 + 0x10) = local_5d8;
            *(undefined4 *)((longlong)puVar5 + 0x84) = uStack_5d4;
            *(undefined4 *)(puVar5 + 0x11) = uStack_5d0;
            *(undefined4 *)((longlong)puVar5 + 0x8c) = uStack_5cc;
            puVar5[0x12] = CONCAT44(uStack_5c4,local_5c8);
            puVar5[0x13] = CONCAT44(uStack_5bc,uStack_5c0);
            _Dst = puVar6;
          }
          else {
            _Size = (longlong)puVar5 - (longlong)puVar6;
            lVar3 = (longlong)_Size / 0xa0;
            if (lVar3 == 0) {
              lVar10 = 1;
LAB_180422e4a:
              _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar10 * 0xa0,3);
            }
            else {
              lVar10 = lVar3 * 2;
              if (lVar10 != 0) goto LAB_180422e4a;
              _Dst = (undefined8 *)0x0;
            }
            bVar14 = puVar6 != puVar5;
            puVar5 = _Dst;
            if (bVar14) {
              pvVar4 = memmove(_Dst,puVar6,_Size);
              puVar5 = (undefined8 *)((longlong)pvVar4 + lVar3 * 0xa0);
            }
            *puVar5 = local_658;
            puVar5[1] = uStack_650;
            puVar5[2] = local_648;
            puVar5[3] = uStack_640;
            puVar5[4] = local_638;
            puVar5[5] = uStack_630;
            puVar5[6] = local_628;
            puVar5[7] = uStack_620;
            puVar5[8] = local_618;
            puVar5[9] = uStack_610;
            puVar5[10] = local_608;
            puVar5[0xb] = uStack_600;
            puVar5[0xc] = local_5f8;
            puVar5[0xd] = uStack_5f0;
            puVar5[0xe] = local_5e8;
            puVar5[0xf] = uStack_5e0;
            *(undefined4 *)(puVar5 + 0x10) = local_5d8;
            *(undefined4 *)((longlong)puVar5 + 0x84) = uStack_5d4;
            *(undefined4 *)(puVar5 + 0x11) = uStack_5d0;
            *(undefined4 *)((longlong)puVar5 + 0x8c) = uStack_5cc;
            *(undefined4 *)(puVar5 + 0x12) = local_5c8;
            *(undefined4 *)((longlong)puVar5 + 0x94) = uStack_5c4;
            *(undefined4 *)(puVar5 + 0x13) = uStack_5c0;
            *(undefined4 *)((longlong)puVar5 + 0x9c) = uStack_5bc;
            if (puVar6 != (undefined8 *)0x0) {
              FUN_18074b280(puVar6);
            }
            puVar9 = _Dst + lVar10 * 0x14;
            local_8d0 = _Dst;
            local_8c0 = puVar9;
          }
          puStack_8c8 = puVar5 + 0x14;
          local_938 = local_938 + 1;
          param_4 = local_8b0;
          puVar6 = _Dst;
        } while (local_938 < local_934);
      }
      uVar8 = 0;
      local_900 = 0;
      uVar7 = uVar8;
      do {
        DVar12 = 0x1000000;
        if (4 - uVar7 < 0x1000000) {
          DVar12 = (DWORD)(4 - uVar7);
        }
        local_938 = 0;
        BVar1 = ReadFile(hFile,(LPVOID)((longlong)&local_900 + uVar7),DVar12,&local_938,
                         (LPOVERLAPPED)0x0);
      } while (((BVar1 != 0) && (local_938 != 0)) && (uVar7 = uVar7 + local_938, uVar7 < 4));
      if (local_900 != 0) {
        uVar11 = (ulonglong)local_900;
        rgl_buffer_allocate(&local_930,local_900);
        lVar3 = lStack_928;
        uVar7 = uVar8;
        if (uVar11 != 0) {
          do {
            DVar12 = 0x1000000;
            if (uVar11 - uVar7 < 0x1000000) {
              DVar12 = (DWORD)(uVar11 - uVar7);
            }
            local_8fc = 0;
            BVar1 = ReadFile(hFile,(LPVOID)(lVar3 + uVar7),DVar12,&local_8fc,(LPOVERLAPPED)0x0);
          } while (((BVar1 != 0) && (local_8fc != 0)) && (uVar7 = uVar7 + local_8fc, uVar7 < uVar11)
                  );
        }
      }
      lVar3 = local_930;
      lStack_928 = local_930;
      uVar7 = uVar8;
      do {
        DVar12 = 0x1000000;
        if (4 - uVar7 < 0x1000000) {
          DVar12 = (DWORD)(4 - uVar7);
        }
        local_8f8 = 0;
        BVar1 = ReadFile(hFile,(LPVOID)((longlong)&local_8f4 + uVar7),DVar12,&local_8f8,
                         (LPOVERLAPPED)0x0);
      } while (((BVar1 != 0) && (local_8f8 != 0)) && (uVar7 = uVar7 + local_8f8, uVar7 < 4));
      uVar7 = (ulonglong)local_8f4;
      lVar10 = lVar3;
      if (local_920 < uVar7) {
        rgl_buffer_allocate(&local_930,local_8f4);
        uVar7 = (ulonglong)local_8f4;
        lVar3 = lStack_928;
        lVar10 = local_930;
      }
      if ((int)uVar7 != 0) {
        if ((local_920 - lVar3) + lVar10 <= uVar7) {
          rgl_buffer_allocate(&local_930,uVar7 + (lVar3 - lVar10));
          lVar3 = lStack_928;
        }
        if (uVar7 != 0) {
          do {
            DVar12 = 0x1000000;
            if (uVar7 - uVar8 < 0x1000000) {
              DVar12 = (DWORD)(uVar7 - uVar8);
            }
            local_8f0 = 0;
            BVar1 = ReadFile(hFile,(LPVOID)(lVar3 + uVar8),DVar12,&local_8f0,(LPOVERLAPPED)0x0);
          } while (((BVar1 != 0) && (local_8f0 != 0)) && (uVar8 = uVar8 + local_8f0, uVar8 < uVar7))
          ;
        }
      }
    }
    else {
      puVar6 = puVar9;
      if (local_90c != 0x32524c46) goto LAB_180423262;
      do {
        DVar12 = 0x1000000;
        if (4U - (longlong)puVar6 < 0x1000000) {
          DVar12 = (DWORD)(4U - (longlong)puVar6);
        }
        local_8ec = 0;
        BVar1 = ReadFile(hFile,(undefined1 *)((longlong)&local_8e8 + (longlong)puVar6),DVar12,
                         &local_8ec,(LPOVERLAPPED)0x0);
      } while (((BVar1 != 0) && (local_8ec != 0)) &&
              (puVar6 = (undefined8 *)((longlong)puVar6 + (ulonglong)local_8ec),
              puVar6 < &DAT_00000004));
      if ((local_8e8 != 0) && (rgl_buffer_allocate(&local_930,local_8e8), local_8e8 != 0)) {
        puVar6 = (undefined8 *)(ulonglong)local_8e8;
        if ((undefined8 *)((local_920 - lStack_928) + local_930) <= puVar6) {
          rgl_buffer_allocate(&local_930,(undefined1 *)((longlong)puVar6 + (lStack_928 - local_930)));
        }
        lVar3 = lStack_928;
        if (puVar6 != (undefined8 *)0x0) {
          do {
            DVar12 = 0x1000000;
            if ((ulonglong)((longlong)puVar6 - (longlong)puVar9) < 0x1000000) {
              DVar12 = (DWORD)((longlong)puVar6 - (longlong)puVar9);
            }
            local_8e4 = 0;
            BVar1 = ReadFile(hFile,(undefined1 *)(lVar3 + (longlong)puVar9),DVar12,&local_8e4,
                             (LPOVERLAPPED)0x0);
          } while (((BVar1 != 0) && (local_8e4 != 0)) &&
                  (puVar9 = (undefined8 *)((longlong)puVar9 + (ulonglong)local_8e4), puVar9 < puVar6
                  ));
        }
      }
    }
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_8e0);
    hFile = (HANDLE)0xffffffffffffffff;
    local_8e0 = (HANDLE)0xffffffffffffffff;
    terrain_flora_validate(extraout_XMM0_Da,&local_930,param_4,param_5);
  }
LAB_180423262:
  if (local_8d0 != (undefined8 *)0x0) {
    FUN_18074b280();
  }
  if (hFile != (HANDLE)0xffffffffffffffff) {
    LOCK();
    DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
    UNLOCK();
    CloseHandle(local_8e0);
    local_8e0 = (HANDLE)0xffffffffffffffff;
  }
  if (((char)local_918 == '\0') && (local_930 != 0)) {
    FUN_18074b280();
  }
  return;
}



/* terrain_layer_count_check @ 0x1804232f0 */

void terrain_layer_count_check(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 *_Src;
  char *pcVar1;
  undefined8 *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  size_t _Size;
  bool bVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined4 uVar17;
  
  uVar14 = 0xfffffffffffffffe;
  pcVar11 = "layer";
  do {
    pcVar10 = pcVar11;
    pcVar11 = pcVar10 + 1;
  } while (*pcVar11 != '\0');
  puVar6 = *(undefined8 **)(param_2 + 0x30);
  lVar9 = param_3;
LAB_18042333c:
  if (puVar6 == (undefined8 *)0x0) {
    iVar8 = 0;
  }
  else {
    pcVar11 = (char *)*puVar6;
    if (pcVar11 == (char *)0x0) {
      pcVar1 = (char *)0x0;
      pcVar11 = &DAT_180e57a6c;
    }
    else {
      pcVar1 = (char *)puVar6[2];
    }
    if (pcVar1 != pcVar10 + -0x180b08ff7) goto LAB_1804233be;
    pcVar1 = pcVar11 + (longlong)pcVar1;
    if (pcVar11 < pcVar1) {
      lVar9 = (longlong)"layer" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar9]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar1 <= pcVar11) goto LAB_180423381;
      }
      goto LAB_1804233be;
    }
LAB_180423381:
    iVar8 = 0;
LAB_180423390:
    iVar8 = iVar8 + 1;
    pcVar11 = "layer";
    do {
      pcVar10 = pcVar11;
      pcVar11 = pcVar10 + 1;
    } while (*pcVar11 != '\0');
    puVar6 = (undefined8 *)puVar6[0xb];
    if (puVar6 != (undefined8 *)0x0) {
      do {
        pcVar11 = (char *)*puVar6;
        if (pcVar11 == (char *)0x0) {
          pcVar5 = (char *)0x0;
          pcVar11 = &DAT_180e57a6c;
        }
        else {
          pcVar5 = (char *)puVar6[2];
        }
        if (pcVar5 == pcVar10 + -0x180b08ff7) {
          pcVar1 = pcVar5 + (longlong)pcVar11;
          if (pcVar1 <= pcVar11) goto LAB_180423390;
          lVar9 = (longlong)"layer" - (longlong)pcVar11;
          while (*pcVar11 == pcVar11[lVar9]) {
            pcVar11 = pcVar11 + 1;
            if (pcVar1 <= pcVar11) goto LAB_180423390;
          }
        }
        puVar6 = (undefined8 *)puVar6[0xb];
        if (puVar6 == (undefined8 *)0x0) break;
      } while( true );
    }
    if (0x10 < iVar8) {
      iVar8 = 0x10;
      FUN_180722320("Scene has more %d terrain layers!",0x10,lVar9,pcVar1,0xfffffffffffffffe);
    }
  }
  vector_resize_zero_8byte((longlong *)(param_1 + 0x278),(longlong)iVar8);
  puVar15 = (undefined8 *)0x0;
  puVar3 = (undefined8 *)0x0;
  puVar6 = (undefined8 *)0x0;
  puVar16 = (undefined8 *)0x0;
  uVar17 = 3;
  pcVar11 = "layer";
  do {
    pcVar10 = pcVar11;
    pcVar11 = pcVar10 + 1;
  } while (*pcVar11 != '\0');
  pcVar10 = pcVar10 + -0x180b08ff7;
  for (puVar7 = *(undefined8 **)(param_2 + 0x30); puVar7 != (undefined8 *)0x0;
      puVar7 = (undefined8 *)puVar7[0xb]) {
    pcVar11 = (char *)*puVar7;
    if (pcVar11 == (char *)0x0) {
      pcVar1 = (char *)0x0;
      pcVar11 = &DAT_180e57a6c;
    }
    else {
      pcVar1 = (char *)puVar7[2];
    }
    if (pcVar1 == pcVar10) {
      pcVar1 = pcVar1 + (longlong)pcVar11;
      if (pcVar1 <= pcVar11) goto LAB_1804234bd;
      lVar9 = (longlong)"layer" - (longlong)pcVar11;
      while (*pcVar11 == pcVar11[lVar9]) {
        pcVar11 = pcVar11 + 1;
        if (pcVar1 <= pcVar11) goto LAB_1804234bd;
      }
    }
  }
  puVar7 = (undefined8 *)0x0;
LAB_1804234bd:
  iVar12 = 0;
  _Src = (undefined8 *)0x0;
  do {
    if ((puVar7 == (undefined8 *)0x0) || (iVar8 <= iVar12)) {
      iVar8 = (int)((longlong)puVar3 - (longlong)_Src >> 3);
      if (0 < iVar8) {
        lVar9 = 0;
        do {
          uVar14 = _Src[lVar9];
          lVar4 = crash_write_dump(DAT_180d9d9a8,0x48,8,3);
          *(undefined8 *)(lVar4 + 0x28) = rglString_base::vftable;
          *(undefined8 *)(lVar4 + 0x30) = 0;
          *(undefined4 *)(lVar4 + 0x38) = 0;
          *(undefined8 *)(lVar4 + 0x28) = rglVarString::vftable;
          *(undefined8 *)(lVar4 + 0x40) = 0;
          *(undefined8 *)(lVar4 + 0x30) = 0;
          *(undefined4 *)(lVar4 + 0x38) = 0;
          FUN_180232160(lVar4);
          FUN_180231ef0(lVar4,param_3,uVar14);
          *(longlong *)(*(longlong *)(param_1 + 0x278) + lVar9 * 8) = lVar4;
          lVar9 = lVar9 + 1;
        } while (lVar9 < iVar8);
      }
      if (_Src != (undefined8 *)0x0) {
        FUN_18074b280(_Src);
      }
      return;
    }
    if (puVar3 < puVar6) {
      *puVar3 = puVar7;
      _Dst = _Src;
    }
    else {
      _Size = (longlong)puVar3 - (longlong)_Src;
      lVar9 = (longlong)_Size >> 3;
      if (lVar9 == 0) {
        lVar4 = 1;
LAB_180423519:
        _Dst = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,3,pcVar10,uVar14,puVar15,puVar3,puVar16,uVar17)
        ;
      }
      else {
        lVar4 = lVar9 * 2;
        if (lVar4 != 0) goto LAB_180423519;
        _Dst = (undefined8 *)0x0;
      }
      bVar13 = _Src != puVar3;
      puVar3 = _Dst;
      if (bVar13) {
        pvVar2 = memmove(_Dst,_Src,_Size);
        puVar3 = (undefined8 *)((longlong)pvVar2 + lVar9 * 8);
      }
      *puVar3 = puVar7;
      if (_Src != (undefined8 *)0x0) {
        FUN_18074b280(_Src);
      }
      puVar6 = _Dst + lVar4;
      puVar15 = _Dst;
      puVar16 = puVar6;
    }
    puVar3 = puVar3 + 1;
    pcVar11 = "layer";
    do {
      pcVar10 = pcVar11;
      pcVar11 = pcVar10 + 1;
    } while (*pcVar11 != '\0');
    pcVar10 = pcVar10 + -0x180b08ff7;
    for (puVar7 = (undefined8 *)puVar7[0xb]; puVar7 != (undefined8 *)0x0;
        puVar7 = (undefined8 *)puVar7[0xb]) {
      pcVar11 = (char *)*puVar7;
      if (pcVar11 == (char *)0x0) {
        pcVar1 = (char *)0x0;
        pcVar11 = &DAT_180e57a6c;
      }
      else {
        pcVar1 = (char *)puVar7[2];
      }
      if (pcVar1 == pcVar10) {
        pcVar1 = pcVar1 + (longlong)pcVar11;
        if (pcVar1 <= pcVar11) goto LAB_1804235ed;
        lVar9 = (longlong)"layer" - (longlong)pcVar11;
        while (*pcVar11 == pcVar11[lVar9]) {
          pcVar11 = pcVar11 + 1;
          if (pcVar1 <= pcVar11) goto LAB_1804235ed;
        }
      }
    }
    puVar7 = (undefined8 *)0x0;
LAB_1804235ed:
    iVar12 = iVar12 + 1;
    _Src = _Dst;
  } while( true );
LAB_1804233be:
  puVar6 = (undefined8 *)puVar6[0xb];
  goto LAB_18042333c;
}



/* FUN_180423af0 @ 0x180423af0 */

longlong * FUN_180423af0(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  byte *pbVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 *local_res8;
  undefined8 *local_res10;
  
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  local_res8 = (undefined8 *)(lVar3 + 0x20);
  *local_res8 = rglString_base::vftable;
  uVar7 = 0;
  *(undefined8 *)(lVar3 + 0x28) = 0;
  *(undefined4 *)(lVar3 + 0x30) = 0;
  *local_res8 = rglVarString::vftable;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  *(undefined8 *)(lVar3 + 0x28) = 0;
  *(undefined4 *)(lVar3 + 0x30) = 0;
  *(undefined4 *)(lVar3 + 0x30) = *(undefined4 *)(param_3 + 0x10);
  *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(param_3 + 8);
  *(undefined4 *)(lVar3 + 0x3c) = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(lVar3 + 0x38) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  *(undefined8 *)(param_3 + 0x18) = 0;
  *(undefined4 *)(lVar3 + 0x40) = *(undefined4 *)(param_3 + 0x20);
  local_res10 = local_res8;
  lVar4 = string_map_find_node(param_1,&local_res8,local_res8);
  if ((char)local_res8 == '\0') {
    var_string_destroy();
    *param_2 = lVar4;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if (lVar4 == param_1) goto LAB_180423bed;
  if (*(int *)(lVar4 + 0x30) != 0) {
    if (*(int *)(lVar3 + 0x30) == 0) goto LAB_180423bed;
    pbVar5 = *(byte **)(lVar4 + 0x28);
    lVar6 = *(longlong *)(lVar3 + 0x28) - (longlong)pbVar5;
    do {
      bVar1 = *pbVar5;
      uVar2 = (uint)pbVar5[lVar6];
      if (bVar1 != uVar2) break;
      pbVar5 = pbVar5 + 1;
    } while (uVar2 != 0);
    if (0 < (int)(bVar1 - uVar2)) goto LAB_180423bed;
  }
  uVar7 = 1;
LAB_180423bed:
  FUN_1807727b0(lVar3,lVar4,param_1,uVar7);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}



/* terrain_normalmap_load @ 0x18042d450 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void terrain_normalmap_load(longlong param_1,longlong param_2,ulonglong param_3,undefined4 param_4)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *_Dst;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  longlong local_f0;
  undefined **local_e8;
  undefined1 *local_e0;
  uint local_d8;
  uint local_d0;
  undefined **local_c8;
  undefined1 *local_c0;
  int local_b8;
  ulonglong local_b0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined2 local_98;
  ulonglong local_58;
  
  local_a0 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = param_4;
  local_f0 = param_2;
  if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0x99464) == 0) {
    terrain_layer_textures_load();
  }
  else {
    terrain_heightmap_layer_load(param_1,&local_98,param_3,param_3 & 0xffffffff);
  }
  local_f8 = param_4;
  FID_conflict_sprintf_s(&local_98,0x40,(wchar_t *)"node_%d_%d_normalmap.dds",param_3 & 0xffffffff);
  FUN_180722e70(&local_e8,param_2);
  uVar8 = local_d8 + 1;
  if (uVar8 != 0) {
    uVar9 = local_d8 + 2;
    if (local_e0 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      local_e0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *local_e0 = 0;
    }
    else {
      if (uVar9 <= local_d0) goto LAB_18042d557;
      local_f8 = CONCAT31(local_f8._1_3_,0x13);
      local_e0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_e0,uVar9);
    }
    local_d0 = FUN_18074b310(local_e0);
  }
LAB_18042d557:
  *(undefined2 *)(local_e0 + local_d8) = DAT_180ae0560;
  lVar1 = -1;
  do {
    lVar7 = lVar1;
    lVar1 = lVar7 + 1;
  } while (*(char *)((longlong)&local_98 + lVar7 + 1) != '\0');
  iVar6 = (int)(lVar7 + 1);
  local_d8 = uVar8;
  if (iVar6 < 1) goto LAB_18042d609;
  uVar9 = uVar8 + iVar6;
  if (uVar9 != 0) {
    uVar3 = uVar9 + 1;
    if (local_e0 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      local_e0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_e0 = 0;
    }
    else {
      if (uVar3 <= local_d0) goto LAB_18042d5ef;
      local_f8 = CONCAT31(local_f8._1_3_,0x13);
      local_e0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_e0,uVar3);
    }
    local_d0 = FUN_18074b310(local_e0);
  }
LAB_18042d5ef:
  memcpy(local_e0 + local_d8,&local_98,(longlong)((int)lVar7 + 2));
  local_d8 = uVar9;
LAB_18042d609:
  cVar2 = FUN_18071fdd0(&local_e8);
  _Dst = (undefined1 *)0x0;
  if (cVar2 == '\0') {
    if ((0 < *(int *)(param_2 + 0x10)) && (*(char *)(*(longlong *)(param_1 + 0x10) + 0x30) != '\0'))
    {
      *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x30) = 0;
      FUN_1807223c0("Cannot find terrain texture !");
    }
  }
  else {
    local_c8 = rglVarString::vftable;
    local_b0 = 0;
    local_c0 = (undefined1 *)0x0;
    local_b8 = 0;
    lVar1 = -1;
    do {
      lVar7 = lVar1;
      lVar1 = lVar7 + 1;
    } while (*(char *)((longlong)&local_98 + lVar7 + 1) != '\0');
    iVar6 = (int)(lVar7 + 1);
    if (iVar6 == 0) {
      local_b8 = 0;
    }
    else {
      uVar9 = (int)lVar7 + 2;
      uVar8 = uVar9;
      if ((int)uVar9 < 0x10) {
        uVar8 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *_Dst = 0;
      local_c0 = _Dst;
      uVar4 = FUN_18074b310(_Dst);
      local_b0 = CONCAT44(local_b0._4_4_,uVar4);
      memcpy(_Dst,&local_98,(ulonglong)uVar9);
      local_b8 = iVar6;
    }
    uVar5 = texture_format_unknown_warn();
    FUN_18042ff40(param_1,uVar5);
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x38))();
    }
    local_c8 = rglVarString::vftable;
    if (_Dst != (undefined1 *)0x0) {
      FUN_18074b280(_Dst);
    }
    local_c0 = (undefined1 *)0x0;
    local_b0 = local_b0 & 0xffffffff00000000;
    local_c8 = rglString_base::vftable;
  }
  local_e8 = rglVarString::vftable;
  if (local_e0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* terrain_heightmap_layer_load @ 0x18042e790 */

void terrain_heightmap_layer_load(longlong param_1,wchar_t *param_2,undefined8 param_3,ulonglong param_4,
                  undefined4 param_5,longlong param_6)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined1 *_Dst;
  byte bVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar11;
  uint uVar12;
  uint uVar13;
  longlong *local_98;
  undefined **local_78;
  undefined1 *local_70;
  uint local_68;
  uint local_60;
  undefined4 local_5c;
  undefined **local_58;
  undefined1 *local_50;
  uint local_48;
  undefined8 local_40;
  longlong lVar10;
  
  FID_conflict_sprintf_s(param_2,0x40,(wchar_t *)"node_%d_%d_heightmap.dds",param_4,param_5);
  FUN_180722e70(&local_78,param_6);
  uVar12 = local_68 + 1;
  if (uVar12 != 0) {
    uVar13 = local_68 + 2;
    if (local_70 == (undefined1 *)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_70 = 0;
    }
    else {
      if (uVar13 <= local_60) goto LAB_18042e85c;
      local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar13,0x10,0x13);
    }
    local_60 = FUN_18074b310(local_70);
  }
LAB_18042e85c:
  *(undefined2 *)(local_70 + local_68) = DAT_180ae0560;
  local_68 = uVar12;
  if (param_2 == (wchar_t *)0x0) goto LAB_18042e904;
  lVar8 = -1;
  do {
    lVar9 = lVar8;
    lVar8 = lVar9 + 1;
  } while (*(char *)((longlong)param_2 + lVar8) != '\0');
  if ((int)lVar8 < 1) goto LAB_18042e904;
  uVar13 = uVar12 + (int)lVar8;
  if (uVar13 != 0) {
    uVar3 = uVar13 + 1;
    if (local_70 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_70 = 0;
    }
    else {
      if (uVar3 <= local_60) goto LAB_18042e8ec;
      local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar3,0x10,0x13);
    }
    local_60 = FUN_18074b310(local_70);
  }
LAB_18042e8ec:
  memcpy(local_70 + local_68,param_2,(longlong)((int)lVar9 + 2));
  local_68 = uVar13;
LAB_18042e904:
  cVar2 = FUN_18071fdd0(&local_78);
  iVar11 = 0;
  if (cVar2 != '\0') {
    FUN_180722ca0(&local_58,param_2);
    texture_format_unknown_warn();
    local_58 = rglVarString::vftable;
    if (local_50 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_50 = (undefined1 *)0x0;
    local_40 = (ulonglong)local_40._4_4_ << 0x20;
    local_58 = rglString_base::vftable;
    if (local_98 != (longlong *)0x0) {
      (**(code **)(*local_98 + 0x28))();
      (**(code **)(*local_98 + 0x28))(local_98);
    }
    plVar1 = *(longlong **)(param_1 + 0x1c0);
    *(longlong **)(param_1 + 0x1c0) = local_98;
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    if (local_98 != (longlong *)0x0) {
      (**(code **)(*local_98 + 0x38))();
      (**(code **)(*local_98 + 0x38))();
    }
  }
  local_78 = rglVarString::vftable;
  if (local_70 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  lVar8 = 0x80;
  do {
    local_60 = 0;
    local_70 = (undefined1 *)0x0;
    local_78 = rglString_base::vftable;
    bVar7 = (byte)iVar11;
    if ((((((*(uint *)(param_1 + 0x878) >> (bVar7 & 0x1f) & 1) != 0) ||
          ((*(uint *)(param_1 + 0x87c) >> (bVar7 & 0x1f) & 1) != 0)) ||
         ((*(uint *)(param_1 + 0x880) >> (bVar7 & 0x1f) & 1) != 0)) ||
        ((*(uint *)(param_1 + 0x884) >> (bVar7 & 0x1f) & 1) != 0)) &&
       ((iVar11 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78) &&
        (*(char *)(*(longlong *)(lVar8 + *(longlong *)(param_1 + 0x10)) + 0x150) == '\0')))) {
      FID_conflict_sprintf_s
                (param_2,0x40,(wchar_t *)"node_%d_%d_layer%d.dds",param_4 & 0xffffffff,param_5,
                 iVar11);
      FUN_180722e70(&local_78,param_6);
      uVar12 = local_68 + 1;
      if (uVar12 != 0) {
        uVar13 = local_68 + 2;
        if (local_70 == (undefined1 *)0x0) {
          if ((int)uVar13 < 0x10) {
            uVar13 = 0x10;
          }
          local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
          *local_70 = 0;
        }
        else {
          if (uVar13 <= local_60) goto LAB_18042eaf4;
          local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar13,0x10,0x13);
        }
        local_60 = FUN_18074b310(local_70);
      }
LAB_18042eaf4:
      *(undefined2 *)(local_70 + local_68) = DAT_180ae0560;
      local_68 = uVar12;
      if (param_2 != (wchar_t *)0x0) {
        lVar9 = -1;
        do {
          lVar10 = lVar9;
          lVar9 = lVar10 + 1;
        } while (*(char *)((longlong)param_2 + lVar9) != '\0');
        if (0 < (int)lVar9) {
          uVar13 = uVar12 + (int)lVar9;
          if (uVar13 != 0) {
            uVar3 = uVar13 + 1;
            if (local_70 == (undefined1 *)0x0) {
              if ((int)uVar3 < 0x10) {
                uVar3 = 0x10;
              }
              local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
              *local_70 = 0;
            }
            else {
              if (uVar3 <= local_60) goto LAB_18042eb9a;
              local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar3,0x10,0x13);
            }
            local_60 = FUN_18074b310(local_70);
          }
LAB_18042eb9a:
          memcpy(local_70 + local_68,param_2,(longlong)((int)lVar10 + 2));
          local_68 = uVar13;
        }
      }
      cVar2 = FUN_18071fdd0(&local_78);
      if (cVar2 == '\0') {
        if ((0 < *(int *)(param_6 + 0x10)) &&
           (*(char *)(*(longlong *)(param_1 + 0x10) + 0x30) != '\0')) {
          *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x30) = 0;
          FUN_1807223c0("Cannot find terrain texture : %s !",param_2);
        }
      }
      else {
        puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
        _Dst = (undefined1 *)0x0;
        *puVar6 = 0;
        puVar6[1] = 0;
        *(undefined2 *)(puVar6 + 2) = 0;
        *(undefined1 *)((longlong)puVar6 + 0x12) = 3;
        *(undefined4 *)((longlong)puVar6 + 0x62) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x54) = 0;
        *(undefined4 *)((longlong)puVar6 + 0x5c) = 0;
        *(undefined2 *)(puVar6 + 0xc) = 0;
        *(undefined1 *)((longlong)puVar6 + 0x66) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x14) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x24) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x34) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x3c) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x44) = 0;
        *(undefined8 *)((longlong)puVar6 + 0x4c) = 0;
        local_58 = rglVarString::vftable;
        local_40 = 0;
        local_50 = (undefined1 *)0x0;
        local_48 = 0;
        if (local_68 == 0) {
LAB_18042ecae:
          if (local_70 != (undefined1 *)0x0) {
            local_48 = 0;
            if (_Dst != (undefined1 *)0x0) {
              *_Dst = 0;
            }
            local_40 = local_40 & 0xffffffff;
          }
        }
        else {
          iVar4 = local_68 + 1;
          if (iVar4 < 0x10) {
            iVar4 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
          *_Dst = 0;
          local_50 = _Dst;
          uVar5 = FUN_18074b310(_Dst);
          local_40 = CONCAT44(local_40._4_4_,uVar5);
          if (local_68 == 0) goto LAB_18042ecae;
          memcpy(_Dst,local_70,(ulonglong)(local_68 + 1));
          local_48 = local_68;
          local_40 = CONCAT44(local_5c,(undefined4)local_40);
        }
        resource_load_image(&local_58,puVar6);
        local_58 = rglVarString::vftable;
        if (local_50 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_50 = (undefined1 *)0x0;
        local_40 = local_40 & 0xffffffff00000000;
        local_58 = rglString_base::vftable;
        *(undefined4 *)((longlong)puVar6 + 0x54) = 0xc;
        FUN_18042fd60(param_1,iVar11,puVar6);
      }
      local_78 = rglVarString::vftable;
      if (local_70 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
    }
    iVar11 = iVar11 + 1;
    lVar8 = lVar8 + 8;
    if (0xf < iVar11) {
      return;
    }
  } while( true );
}



/* terrain_layer_textures_load @ 0x18042ed90 */

void terrain_layer_textures_load(longlong param_1,wchar_t *param_2,undefined8 param_3,ulonglong param_4,
                  undefined4 param_5,longlong param_6)

{
  uint uVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *_Dst;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  longlong lVar12;
  ulonglong uVar14;
  int iVar15;
  undefined **local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined8 local_90;
  longlong *local_88;
  longlong *local_80;
  longlong *local_78;
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined8 local_50;
  longlong **local_48;
  longlong lVar13;
  
  local_50 = 0xfffffffffffffffe;
  iVar15 = 0;
  uVar14 = param_4;
  do {
    puVar11 = (undefined1 *)0x0;
    if ((iVar15 == 0) ||
       (((*(uint *)(param_1 + 0x878 +
                   (longlong)*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0x342c)
                   * 4) >> ((byte)(iVar15 + -1) & 0x1f) & 1) != 0 &&
        (iVar15 + -1 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78))))) {
      FID_conflict_sprintf_s(param_2,0x40,(wchar_t *)"node_%d_%d_layer%d.dds",uVar14,param_5,iVar15)
      ;
      uVar5 = 0;
      local_a8 = rglVarString::vftable;
      local_90 = 0;
      local_a0 = (undefined1 *)0x0;
      local_98 = 0;
      _Dst = puVar11;
      puVar9 = puVar11;
      if (*(int *)(param_6 + 0x10) == 0) {
LAB_18042eec6:
        uVar6 = (uint)puVar9;
        if (*(longlong *)(param_6 + 8) != 0) {
          local_98 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          local_90 = local_90 & 0xffffffff;
        }
      }
      else {
        iVar4 = *(int *)(param_6 + 0x10) + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *_Dst = 0;
        local_a0 = _Dst;
        puVar9 = (undefined1 *)FUN_18074b310(_Dst);
        uVar6 = (uint)puVar9;
        local_90 = CONCAT44(local_90._4_4_,uVar6);
        if (*(int *)(param_6 + 0x10) == 0) goto LAB_18042eec6;
        memcpy(_Dst,*(void **)(param_6 + 8),(ulonglong)(*(int *)(param_6 + 0x10) + 1));
        uVar5 = *(uint *)(param_6 + 0x10);
        puVar11 = (undefined1 *)(ulonglong)uVar5;
        local_90 = CONCAT44(*(undefined4 *)(param_6 + 0x1c),(undefined4)local_90);
        local_98 = uVar5;
      }
      uVar1 = uVar5 + 1;
      if (uVar1 != 0) {
        uVar5 = uVar5 + 2;
        if (_Dst == (undefined1 *)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *_Dst = 0;
        }
        else {
          if (uVar5 <= uVar6) goto LAB_18042ef54;
          _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar5,0x10,0x13);
        }
        local_a0 = _Dst;
        uVar6 = FUN_18074b310(_Dst);
        local_90 = CONCAT44(local_90._4_4_,uVar6);
      }
LAB_18042ef54:
      *(undefined2 *)(puVar11 + (longlong)_Dst) = DAT_180ae0560;
      local_98 = uVar1;
      if (param_2 != (wchar_t *)0x0) {
        lVar12 = -1;
        do {
          lVar13 = lVar12;
          lVar12 = lVar13 + 1;
        } while (*(char *)((longlong)param_2 + lVar12) != '\0');
        if (0 < (int)lVar12) {
          uVar5 = (int)lVar12 + uVar1;
          if (uVar5 != 0) {
            uVar7 = uVar5 + 1;
            if (_Dst == (undefined1 *)0x0) {
              if ((int)uVar7 < 0x10) {
                uVar7 = 0x10;
              }
              _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
              *_Dst = 0;
            }
            else {
              if (uVar7 <= uVar6) goto LAB_18042eff1;
              _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar7,0x10,0x13);
            }
            local_a0 = _Dst;
            uVar8 = FUN_18074b310(_Dst);
            local_90 = CONCAT44(local_90._4_4_,uVar8);
          }
LAB_18042eff1:
          memcpy(_Dst + uVar1,param_2,(longlong)((int)lVar13 + 2));
          local_98 = uVar5;
        }
      }
      cVar3 = FUN_18071fdd0(&local_a8);
      if (cVar3 == '\0') {
        if ((0 < *(int *)(param_6 + 0x10)) &&
           (*(char *)(*(longlong *)(param_1 + 0x10) + 0x30) != '\0')) {
          *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x30) = 0;
          FUN_1807223c0("Cannot find terrain textures !");
        }
      }
      else if (iVar15 == 0) {
        FUN_180722ca0(&local_70,param_2);
        texture_format_unknown_warn();
        local_70 = rglVarString::vftable;
        if (local_68 != 0) {
          FUN_18074b280();
        }
        local_68 = 0;
        local_58 = 0;
        local_70 = rglString_base::vftable;
        local_88 = local_80;
        if (local_80 != (longlong *)0x0) {
          (**(code **)(*local_80 + 0x28))();
        }
        plVar2 = local_88;
        local_48 = &local_88;
        local_78 = local_88;
        if (local_88 != (longlong *)0x0) {
          (**(code **)(*local_88 + 0x28))(local_88);
        }
        local_78 = *(longlong **)(param_1 + 0x1c0);
        *(longlong **)(param_1 + 0x1c0) = plVar2;
        if (local_78 != (longlong *)0x0) {
          (**(code **)(*local_78 + 0x38))();
        }
        if (local_88 != (longlong *)0x0) {
          (**(code **)(*local_88 + 0x38))();
        }
        if (local_80 != (longlong *)0x0) {
          (**(code **)(*local_80 + 0x38))();
        }
      }
      else {
        puVar10 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
        *puVar10 = 0;
        puVar10[1] = 0;
        *(undefined2 *)(puVar10 + 2) = 0;
        *(undefined1 *)((longlong)puVar10 + 0x12) = 3;
        *(undefined4 *)((longlong)puVar10 + 0x62) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x54) = 0;
        *(undefined4 *)((longlong)puVar10 + 0x5c) = 0;
        *(undefined2 *)(puVar10 + 0xc) = 0;
        *(undefined1 *)((longlong)puVar10 + 0x66) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x14) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x1c) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x24) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x2c) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x34) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x3c) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x44) = 0;
        *(undefined8 *)((longlong)puVar10 + 0x4c) = 0;
        resource_load_image(&local_a8,puVar10);
        *(undefined4 *)((longlong)puVar10 + 0x54) = 0xc;
        FUN_18042fd60(param_1,iVar15 + -1,puVar10);
      }
      local_a8 = rglVarString::vftable;
      if (local_a0 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_a0 = (undefined1 *)0x0;
      local_90 = local_90 & 0xffffffff00000000;
      local_a8 = rglString_base::vftable;
      uVar14 = param_4 & 0xffffffff;
    }
    iVar15 = iVar15 + 1;
    if (0xf < iVar15) {
      return;
    }
  } while( true );
}



/* FUN_18042fd60 @ 0x18042fd60 */

void FUN_18042fd60(longlong param_1,int param_2,longlong param_3)

{
  byte bVar1;
  void *_Dst;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  
  lVar6 = (longlong)param_2;
  *(longlong *)(param_1 + 0x720 + lVar6 * 8) = param_3;
  if (param_3 != 0) {
    puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
    *puVar3 = 0;
    puVar3[1] = 0;
    *(undefined2 *)(puVar3 + 2) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x12) = 3;
    *(undefined8 *)((longlong)puVar3 + 0x54) = 0;
    *(undefined1 *)((longlong)puVar3 + 0x66) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x14) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x1c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x24) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x2c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x34) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x3c) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x44) = 0;
    *(undefined8 *)((longlong)puVar3 + 0x4c) = 0;
    *(undefined8 **)(param_1 + 0x7a0 + lVar6 * 8) = puVar3;
    *(undefined2 *)(puVar3 + 0xc) = 1;
    *(undefined4 *)((longlong)puVar3 + 0x5c) = 0x80008;
    *(undefined4 *)((longlong)puVar3 + 0x62) = 0x1020001;
    *(undefined4 *)((longlong)puVar3 + 0x54) = 0xc;
    FUN_1802e4d30(puVar3);
    puVar3 = *(undefined8 **)(param_1 + 0x7a0 + lVar6 * 8);
    if (puVar3 != (undefined8 *)0x0) {
      _Dst = (void *)*puVar3;
      lVar2 = **(longlong **)(param_1 + 0x720 + lVar6 * 8);
      memset(_Dst,0,(longlong)
                    (int)((uint)*(ushort *)((longlong)puVar3 + 0x5e) *
                         (uint)*(ushort *)((longlong)puVar3 + 0x5c)));
      lVar4 = *(longlong *)(param_1 + 0x720 + lVar6 * 8);
      iVar8 = 0;
      if (*(short *)(lVar4 + 0x5e) != 0) {
        do {
          if (*(short *)(lVar4 + 0x5c) != 0) {
            iVar7 = 0;
            do {
              lVar5 = (longlong)
                      (int)((int)(((float)iVar8 / (float)*(ushort *)(lVar4 + 0x5e)) *
                                 (float)*(ushort *)((longlong)puVar3 + 0x5e)) *
                            (uint)*(ushort *)((longlong)puVar3 + 0x5c) +
                           (int)(((float)iVar7 / (float)*(ushort *)(lVar4 + 0x5c)) *
                                (float)*(ushort *)((longlong)puVar3 + 0x5c)));
              bVar1 = *(byte *)((int)(iVar7 + (uint)*(ushort *)(lVar4 + 0x5c) * iVar8) + lVar2);
              if (*(byte *)(lVar5 + (longlong)_Dst) < bVar1) {
                *(byte *)(lVar5 + (longlong)_Dst) = bVar1;
              }
              lVar4 = *(longlong *)(param_1 + 0x720 + lVar6 * 8);
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)(uint)*(ushort *)(lVar4 + 0x5c));
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(lVar4 + 0x5e));
      }
    }
  }
  return;
}



/* FUN_18042ff40 @ 0x18042ff40 */

void FUN_18042ff40(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  
  local_res8 = (longlong *)*param_2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  plVar1 = local_res8;
  local_res18 = &local_res8;
  local_res10 = local_res8;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))(local_res8);
  }
  local_res10 = *(longlong **)(param_1 + 0x138);
  *(longlong **)(param_1 + 0x138) = plVar1;
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x38))();
  }
  return;
}



/* FUN_180430140 @ 0x180430140 */

undefined4 * FUN_180430140(undefined4 *param_1)

{
  param_1[0x13] = 1;
  param_1[0x14] = 1;
  param_1[0x15] = 1;
  param_1[0x16] = 1;
  *(undefined8 *)(param_1 + 1) = 0;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x17) = 0x3dcccccd;
  param_1[0x19] = 0x358637bd;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  return param_1;
}



/* terrain_node_data_validate @ 0x180430180 */

void terrain_node_data_validate(longlong param_1,longlong param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 param_5,longlong param_6,longlong *param_7,int param_8)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  void *_Dst;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  longlong lVar10;
  uint uVar11;
  uint *puVar12;
  void *pvVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  size_t _Size;
  void *pvVar19;
  uint local_res8;
  
  pvVar19 = (void *)0x0;
  iVar2 = *(int *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *param_3;
  *(undefined4 *)(param_1 + 0x28) = param_3[1];
  *(undefined4 *)(param_1 + 0x2c) = param_3[2];
  if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78)) {
    puVar8 = (undefined4 *)(param_1 + 0x30);
    pvVar13 = pvVar19;
    do {
      uVar11 = (int)pvVar13 + 1;
      pvVar13 = (void *)(ulonglong)uVar11;
      *puVar8 = *(undefined4 *)((longlong)param_3 + (-0x24 - param_1) + (longlong)puVar8);
      puVar8 = puVar8 + 1;
    } while ((int)uVar11 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78));
  }
  *(undefined4 *)(param_1 + 0x878) = param_3[0x13];
  *(undefined4 *)(param_1 + 0x87c) = param_3[0x14];
  *(undefined4 *)(param_1 + 0x880) = param_3[0x15];
  *(undefined4 *)(param_1 + 0x884) = param_3[0x16];
  iVar14 = (1 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + 1;
  *(undefined4 *)(param_1 + 0x74) = param_3[0x17];
  *(undefined4 *)(param_1 + 0x78) = param_3[0x18];
  uVar3 = param_3[0x19];
  *(int *)(param_1 + 0x70) = iVar14;
  *(undefined4 *)(param_1 + 0x7c) = uVar3;
  if (*(longlong *)(param_1 + 0x888) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x888) = 0;
  if (*(longlong *)(param_1 + 0x890) != 0) {
    FUN_18074b280();
  }
  lVar16 = (longlong)(iVar14 * iVar14);
  *(undefined8 *)(param_1 + 0x890) = 0;
  pvVar13 = pvVar19;
  if (lVar16 != 0) {
    pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 8,0x23);
  }
  *(void **)(param_1 + 0x890) = pvVar13;
  if (param_8 == 0x3252475a) {
    pvVar13 = pvVar19;
    if (lVar16 != 0) {
      pvVar13 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar16 * 4,0x23);
    }
    *(void **)(param_1 + 0x888) = pvVar13;
    iVar15 = *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x70);
    iVar14 = *(int *)param_7[1];
    piVar7 = (int *)param_7[1] + 1;
    param_7[1] = (longlong)piVar7;
    if (iVar14 == iVar15) {
      memcpy(*(void **)(param_1 + 0x888),piVar7,(longlong)(iVar15 * 4));
      param_7[1] = param_7[1] + (longlong)(iVar15 * 4);
    }
    else {
      if (0 < iVar2) {
        FUN_180722320("Invalid height map data for node %d, %d",param_4,param_5);
      }
      if (0 < iVar15) {
        puVar8 = *(undefined4 **)(param_1 + 0x888);
        for (lVar16 = (longlong)iVar15; lVar16 != 0; lVar16 = lVar16 + -1) {
          *puVar8 = 0;
          puVar8 = puVar8 + 1;
        }
      }
    }
  }
  uVar11 = *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x70);
  bVar6 = false;
  if ((param_8 + 0xcdadb8a6U & 0xfcffffff) == 0) {
    _Size = (size_t)(int)uVar11;
    local_res8 = 0;
    lVar16 = DAT_180d95e88;
    pvVar13 = pvVar19;
    do {
      puVar12 = (uint *)param_7[1];
      uVar4 = *puVar12;
      param_7[1] = (longlong)(puVar12 + 1);
      uVar5 = puVar12[1];
      uVar17 = (ulonglong)(int)uVar5;
      puVar12 = puVar12 + 2;
      param_7[1] = (longlong)puVar12;
      if (uVar4 == (uint)pvVar13) {
        if (uVar5 == uVar11) {
          _Dst = pvVar19;
          if (_Size != 0) {
            _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,_Size,
                                         CONCAT71((int7)((ulonglong)pvVar13 >> 8),3));
            puVar12 = (uint *)param_7[1];
            lVar16 = DAT_180d95e88;
          }
          memcpy(_Dst,puVar12,_Size);
          param_7[1] = param_7[1] + _Size;
          pvVar13 = pvVar19;
          if (0 < (longlong)_Size) {
            do {
              cVar1 = *(char *)((longlong)pvVar13 + (longlong)_Dst);
              if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0x99464) == 0) {
                if (cVar1 == '\0') {
                  if (*(int *)(lVar16 + 0x40) < 1) {
                    *(undefined8 *)(*(longlong *)(param_1 + 0x890) + (longlong)pvVar13 * 8) =
                         *(undefined8 *)(lVar16 + 0x28);
                  }
                  else {
                    *(undefined8 *)(*(longlong *)(param_1 + 0x890) + (longlong)pvVar13 * 8) =
                         *(undefined8 *)(lVar16 + 0x38);
                  }
                }
                else {
                  lVar10 = *(longlong *)(param_6 + -8 + (longlong)cVar1 * 8);
LAB_18043046a:
                  *(undefined8 *)(*(longlong *)(param_1 + 0x890) + (longlong)pvVar13 * 8) =
                       *(undefined8 *)(lVar10 + 0x130);
                }
              }
              else if ((int)cVar1 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78)) {
                lVar10 = *(longlong *)(param_6 + (longlong)cVar1 * 8);
                goto LAB_18043046a;
              }
              pvVar13 = (void *)((longlong)pvVar13 + 1);
            } while ((longlong)pvVar13 < (longlong)_Size);
          }
          bVar6 = true;
          if (_Dst != (void *)0x0) {
            FUN_18074b280(_Dst);
            lVar16 = DAT_180d95e88;
          }
        }
        else {
          FUN_180722320("Invalid material data for node %d, %d",param_4,param_5);
          lVar16 = DAT_180d95e88;
        }
      }
      else {
        uVar4 = (uint)pvVar13;
        if ((ulonglong)((param_7[2] - (longlong)puVar12) + *param_7) <= uVar17) {
          rgl_buffer_allocate(param_7,(longlong)puVar12 + (uVar17 - *param_7));
          puVar12 = (uint *)param_7[1];
          lVar16 = DAT_180d95e88;
          uVar4 = local_res8;
        }
        local_res8 = uVar4;
        param_7[1] = (longlong)puVar12 + uVar17;
      }
      local_res8 = local_res8 + 1;
      pvVar13 = (void *)(ulonglong)local_res8;
    } while ((int)local_res8 < 4);
    if ((!bVar6) && (0 < (longlong)_Size)) {
      do {
        if (*(int *)(lVar16 + 0x40) < 1) {
          uVar9 = *(undefined8 *)(lVar16 + 0x28);
        }
        else {
          uVar9 = *(undefined8 *)(lVar16 + 0x38);
        }
        *(undefined8 *)(*(longlong *)(param_1 + 0x890) + (longlong)pvVar19 * 8) = uVar9;
        pvVar19 = (void *)((longlong)pvVar19 + 1);
      } while ((longlong)pvVar19 < (longlong)_Size);
    }
    iVar2 = *(int *)(param_1 + 0x70);
    if (((param_8 + 0xccadb8a6U & 0xfcffffff) == 0) && (param_8 != 0x3652475a)) {
      uVar17 = (ulonglong)*(int *)param_7[1];
      piVar7 = (int *)param_7[1] + 1;
      param_7[1] = (longlong)piVar7;
      if ((ulonglong)((param_7[2] - (longlong)piVar7) + *param_7) <= uVar17) {
        rgl_buffer_allocate(param_7,(uVar17 - *param_7) + (longlong)piVar7);
        piVar7 = (int *)param_7[1];
      }
      param_7[1] = (longlong)piVar7 + uVar17;
    }
    else if (param_8 == 0x3252475a) {
      lVar16 = *param_7;
      iVar14 = *(int *)param_7[1];
      lVar10 = (longlong)iVar14;
      piVar7 = (int *)param_7[1] + 1;
      param_7[1] = (longlong)piVar7;
      uVar17 = (param_7[2] - (longlong)piVar7) + lVar16;
      uVar18 = lVar10 * 4;
      if (iVar14 == iVar2 * iVar2) {
        if (uVar17 <= uVar18) {
          rgl_buffer_allocate(param_7,(uVar18 - lVar16) + (longlong)piVar7);
          piVar7 = (int *)param_7[1];
        }
        param_7[1] = (longlong)(piVar7 + lVar10);
      }
      else {
        if (uVar17 <= uVar18) {
          rgl_buffer_allocate(param_7,(uVar18 - lVar16) + (longlong)piVar7);
          piVar7 = (int *)param_7[1];
        }
        param_7[1] = (longlong)(piVar7 + lVar10);
        if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x31) != '\0') {
          FUN_180722320("Invalid ambient occlusion data for node %d, %d",param_4,param_5);
          *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x31) = 0;
        }
      }
      goto LAB_1804306b4;
    }
  }
  if (((param_8 + 0xccadb8a6U & 0xfcffffff) == 0) && (param_8 != 0x3652475a)) {
    FUN_18042dfd0(param_1);
    return;
  }
  if (param_8 != 0x3252475a) {
    return;
  }
LAB_1804306b4:
  FUN_18042d770(param_1);
  return;
}



/* terrain_node_files_load @ 0x1804306e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void terrain_node_files_load(longlong param_1,longlong param_2,undefined4 *param_3,undefined4 param_4,
                  undefined4 param_5,longlong param_6)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined8 uVar10;
  size_t _Count;
  char *_DstBuf;
  int iVar11;
  longlong lVar12;
  size_t sVar13;
  undefined1 *puVar14;
  undefined1 auStack_1c8 [32];
  undefined4 local_1a8;
  undefined1 *local_1a0;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  int local_188;
  int local_184;
  int local_180 [2];
  longlong local_178;
  undefined1 local_168 [288];
  ulonglong local_48;
  
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  iVar11 = *(int *)(param_2 + 0x10);
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0x24) = *param_3;
  iVar3 = param_3[1];
  *(int *)(param_1 + 0x28) = iVar3;
  *(undefined4 *)(param_1 + 0x2c) = param_3[2];
  if (0 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78)) {
    puVar8 = (undefined4 *)(param_1 + 0x30);
    uVar4 = uVar5;
    do {
      uVar9 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar9;
      *puVar8 = *(undefined4 *)((longlong)param_3 + (-0x24 - param_1) + (longlong)puVar8);
      puVar8 = puVar8 + 1;
    } while ((int)uVar9 < *(int *)(*(longlong *)(param_1 + 0x10) + 0x78));
    iVar3 = *(int *)(param_1 + 0x28);
  }
  if (iVar3 < 2) {
    iVar3 = 2;
  }
  else if (10 < iVar3) {
    iVar3 = 10;
  }
  *(int *)(param_1 + 0x28) = iVar3;
  *(undefined4 *)(param_1 + 0x878) = param_3[0x13];
  *(undefined4 *)(param_1 + 0x87c) = param_3[0x14];
  *(undefined4 *)(param_1 + 0x880) = param_3[0x15];
  *(undefined4 *)(param_1 + 0x884) = param_3[0x16];
  *(undefined4 *)(param_1 + 0x74) = param_3[0x17];
  *(undefined4 *)(param_1 + 0x78) = param_3[0x18];
  *(undefined4 *)(param_1 + 0x7c) = param_3[0x19];
  iVar3 = (1 << ((byte)*(undefined4 *)(param_1 + 0x28) & 0x1f)) + 1;
  *(int *)(param_1 + 0x70) = iVar3;
  lVar12 = (longlong)(iVar3 * iVar3);
  uVar4 = uVar5;
  local_198 = iVar11;
  local_178 = param_2;
  if (iVar3 * iVar3 != 0) {
    uVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 4,3);
  }
  *(ulonglong *)(param_1 + 0x888) = uVar4;
  if (lVar12 != 0) {
    uVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8,3);
  }
  uVar10 = DAT_180d9d9a8;
  *(ulonglong *)(param_1 + 0x890) = uVar5;
  puVar6 = (undefined8 *)crash_write_dump(uVar10,0x18,8,3);
  local_1a8 = param_5;
  *puVar6 = 0;
  puVar6[1] = 0;
  iVar3 = *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x70);
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(param_2 + 8);
  }
  vsnprintf_format_buffer(local_168,"%s/node_%d_%d.hmap",puVar14,param_4);
  FUN_180729d70(puVar6,local_168,&DAT_180ae4190);
  bVar2 = false;
  if (0 < iVar11) {
    if ((FILE *)puVar6[1] == (FILE *)0x0) {
      FUN_180722320("Could not find heightmap data for node %d, %d!",param_4,param_5);
    }
    else {
      fread(&local_194,4,1,(FILE *)puVar6[1]);
      bVar2 = false;
      if (local_194 == 0x33525453) {
        fread(&local_190,4,1,(FILE *)puVar6[1]);
        if (local_190 == iVar3) {
          fread(*(void **)(param_1 + 0x888),4,(longlong)iVar3,(FILE *)puVar6[1]);
          bVar2 = true;
        }
      }
      if ((FILE *)puVar6[1] != (FILE *)0x0) {
        fclose((FILE *)puVar6[1]);
        puVar6[1] = 0;
        LOCK();
        DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
        UNLOCK();
      }
    }
  }
  if ((FILE *)puVar6[1] != (FILE *)0x0) {
    fclose((FILE *)puVar6[1]);
    puVar6[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  FUN_18074b280(puVar6);
  if (!bVar2) {
    if (0 < iVar11) {
      FUN_180722320("Invalid .hmap file for node %d, %d",param_4,param_5);
    }
    if (0 < iVar3) {
      puVar8 = *(undefined4 **)(param_1 + 0x888);
      for (lVar12 = (longlong)iVar3; lVar12 != 0; lVar12 = lVar12 + -1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
    }
  }
  puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  *puVar6 = 0;
  puVar6[1] = 0;
  iVar11 = *(int *)(param_1 + 0x70) * *(int *)(param_1 + 0x70);
  lVar12 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68);
  if (*(int *)(lVar12 + 0x99464) == 0) {
    local_1a8 = param_5;
    puVar14 = &DAT_180a6d643;
    if (*(undefined1 **)(local_178 + 8) != (undefined1 *)0x0) {
      puVar14 = *(undefined1 **)(local_178 + 8);
    }
    vsnprintf_format_buffer(local_168,"%s/node_%d_%d.hmat",puVar14,param_4);
  }
  else {
    lVar12 = season_get_names(*(undefined4 *)(lVar12 + 0x342c));
    local_1a0 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar12 + 8) != (undefined1 *)0x0) {
      local_1a0 = *(undefined1 **)(lVar12 + 8);
    }
    local_1a8 = param_5;
    puVar14 = &DAT_180a6d643;
    if (*(undefined1 **)(local_178 + 8) != (undefined1 *)0x0) {
      puVar14 = *(undefined1 **)(local_178 + 8);
    }
    vsnprintf_format_buffer(local_168,"%s/node_%d_%d_%s.hmat",puVar14,param_4);
  }
  FUN_180729d70(puVar6,local_168,&DAT_180ae4190);
  bVar2 = false;
  _Count = (size_t)iVar11;
  if (0 < local_198) {
    if ((FILE *)puVar6[1] == (FILE *)0x0) {
      FUN_180722320("Could not find materialmap data for node %d, %d!",param_4,param_5);
    }
    else {
      fread(&local_18c,4,1,(FILE *)puVar6[1]);
      if (local_18c == 0x32454144) {
        fread(&local_188,4,1,(FILE *)puVar6[1]);
        if (local_188 == iVar11) {
          if (iVar11 == 0) {
            _DstBuf = (char *)0x0;
          }
          else {
            _DstBuf = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,_Count,3);
          }
          fread(_DstBuf,1,_Count,(FILE *)puVar6[1]);
          if (0 < iVar11) {
            lVar12 = 0;
            sVar13 = _Count;
            do {
              cVar1 = *_DstBuf;
              if (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x10) + 0x68) + 0x99464) == 0) {
                if (cVar1 != '\0') {
                  lVar7 = *(longlong *)(param_6 + (longlong)cVar1 * 8 + -8);
                  goto LAB_180430b6b;
                }
                if (*(int *)(DAT_180d95e88 + 0x40) < 1) {
                  *(undefined8 *)(lVar12 + *(longlong *)(param_1 + 0x890)) =
                       *(undefined8 *)(DAT_180d95e88 + 0x28);
                }
                else {
                  *(undefined8 *)(lVar12 + *(longlong *)(param_1 + 0x890)) =
                       *(undefined8 *)(DAT_180d95e88 + 0x38);
                }
              }
              else {
                lVar7 = *(longlong *)(param_6 + (longlong)cVar1 * 8);
LAB_180430b6b:
                *(undefined8 *)(lVar12 + *(longlong *)(param_1 + 0x890)) =
                     *(undefined8 *)(lVar7 + 0x130);
              }
              _DstBuf = _DstBuf + 1;
              lVar12 = lVar12 + 8;
              sVar13 = sVar13 - 1;
            } while (sVar13 != 0);
          }
          bVar2 = true;
        }
        else {
          FUN_180722320("Invalid .hmap file for node %d, %d",param_4,param_5);
        }
      }
      if ((FILE *)puVar6[1] != (FILE *)0x0) {
        fclose((FILE *)puVar6[1]);
        puVar6[1] = 0;
        LOCK();
        DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
        UNLOCK();
      }
    }
  }
  if ((FILE *)puVar6[1] != (FILE *)0x0) {
    fclose((FILE *)puVar6[1]);
    puVar6[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  FUN_18074b280();
  if ((!bVar2) && (0 < (longlong)_Count)) {
    lVar12 = 0;
    do {
      if (*(int *)(DAT_180d95e88 + 0x40) < 1) {
        uVar10 = *(undefined8 *)(DAT_180d95e88 + 0x28);
      }
      else {
        uVar10 = *(undefined8 *)(DAT_180d95e88 + 0x38);
      }
      *(undefined8 *)(*(longlong *)(param_1 + 0x890) + lVar12 * 8) = uVar10;
      lVar12 = lVar12 + 1;
    } while (lVar12 < (longlong)_Count);
  }
  puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  lVar12 = local_178;
  local_1a8 = param_5;
  *puVar6 = 0;
  puVar6[1] = 0;
  iVar11 = *(int *)(param_1 + 0x70);
  puVar14 = &DAT_180a6d643;
  if (*(undefined1 **)(local_178 + 8) != (undefined1 *)0x0) {
    puVar14 = *(undefined1 **)(local_178 + 8);
  }
  vsnprintf_format_buffer(local_168,"%s/node_%d_%d.ao",puVar14,param_4);
  FUN_180729d70(puVar6,local_168,&DAT_180ae4190);
  iVar3 = local_198;
  if ((local_198 < 1) || ((FILE *)puVar6[1] == (FILE *)0x0)) {
    *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x31) = 0;
    if ((0 < local_198) && (*(char *)(*(longlong *)(param_1 + 0x10) + 0x31) != '\0')) {
      FUN_1807223c0("Could not find ambient occlusion data for terrain.",param_4,param_5);
    }
  }
  else {
    fread(&local_184,4,1,(FILE *)puVar6[1]);
    if (local_184 == 0x33525542) {
      fread(local_180,4,1,(FILE *)puVar6[1]);
      if (local_180[0] == iVar11 * iVar11) {
        _fseeki64((FILE *)puVar6[1],(longlong)local_180[0] << 2,1);
      }
      else if (*(char *)(*(longlong *)(param_1 + 0x10) + 0x31) != '\0') {
        FUN_180722320("Invalid .ao file for node %d, %d",param_4,param_5);
        *(undefined1 *)(*(longlong *)(param_1 + 0x10) + 0x31) = 0;
      }
    }
    if ((FILE *)puVar6[1] != (FILE *)0x0) {
      fclose((FILE *)puVar6[1]);
      puVar6[1] = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
    }
  }
  if ((FILE *)puVar6[1] != (FILE *)0x0) {
    fclose((FILE *)puVar6[1]);
    puVar6[1] = 0;
    LOCK();
    DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
    UNLOCK();
  }
  FUN_18074b280(puVar6);
  if (0 < iVar3) {
    terrain_normalmap_load(param_1,lVar12,param_4,param_5);
  }
  lVar12 = *(longlong *)(param_1 + 0x10);
  uVar10 = *(undefined8 *)(lVar12 + 400);
  *(undefined8 *)(param_1 + 0x830) = *(undefined8 *)(lVar12 + 0x188);
  *(undefined8 *)(param_1 + 0x838) = uVar10;
  uVar10 = *(undefined8 *)(lVar12 + 0x1a0);
  *(undefined8 *)(param_1 + 0x840) = *(undefined8 *)(lVar12 + 0x198);
  *(undefined8 *)(param_1 + 0x848) = uVar10;
  uVar10 = *(undefined8 *)(lVar12 + 0x1b0);
  *(undefined8 *)(param_1 + 0x850) = *(undefined8 *)(lVar12 + 0x1a8);
  *(undefined8 *)(param_1 + 0x858) = uVar10;
  uVar10 = *(undefined8 *)(lVar12 + 0x1c0);
  *(undefined8 *)(param_1 + 0x860) = *(undefined8 *)(lVar12 + 0x1b8);
  *(undefined8 *)(param_1 + 0x868) = uVar10;
  *(undefined8 *)(param_1 + 0x870) = *(undefined8 *)(lVar12 + 0x1c8);
  return;
}



/* FUN_18043cfd0 @ 0x18043cfd0 */

void FUN_18043cfd0(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  (**(code **)(*param_1 + 0x78))();
  plVar1 = (longlong *)param_1[8];
  lVar4 = *plVar1;
  plVar3 = plVar1;
  if (lVar4 == 0) {
    lVar4 = plVar1[1];
    plVar2 = plVar1;
    while (plVar3 = plVar2 + 1, lVar4 == 0) {
      lVar4 = plVar2[2];
      plVar2 = plVar3;
    }
  }
  lVar5 = plVar1[param_1[9]];
  if (lVar4 != lVar5) {
    do {
      FUN_180454680(*(longlong *)(lVar4 + 8) + 0x80,*(undefined4 *)(param_1[0xd] + 0x342c));
      lVar4 = *(longlong *)(lVar4 + 0x10);
      while (lVar4 == 0) {
        plVar1 = plVar3 + 1;
        plVar3 = plVar3 + 1;
        lVar4 = *plVar1;
      }
    } while (lVar4 != lVar5);
  }
  terrain_shader_generate(param_1 + 0x38d,param_1);
  if ((*(char *)(param_1[0xd] + 0x2c4d) != '\0') && (DAT_180d8dcc6 == '\0')) {
    if ((*(int *)(param_1[0xd] + 0x99318) == 0) || (param_1[0x3a] == 0)) {
      terrain_blend_layer_indices_setup(param_1 + 0x38d);
    }
    else {
      FUN_180467ea0(param_1 + 0x38d);
    }
  }
  *(undefined1 *)(param_1 + 0x2e) = 1;
  LOCK();
  *(undefined4 *)(param_1 + 2) = 0;
  UNLOCK();
  FUN_180444da0(param_1);
  terrain_shader_cache_load(param_1);
  return;
}



/* terrain_vista_textures_load @ 0x18043d0e0 */

void terrain_vista_textures_load(undefined **param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined4 local_res8;
  undefined4 uStackX_c;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  undefined8 local_98;
  undefined4 *puStack_90;
  undefined4 local_80;
  undefined **local_78;
  undefined1 *local_70;
  uint local_68;
  uint local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  code *local_40;
  
  puVar8 = param_1[0xd];
  iVar1 = *(int *)(puVar8 + 0x342c);
  FUN_180722e70(&local_78,puVar8 + 0x99388);
  if (iVar1 != 2) {
    if ((iVar1 != 1) || (*(int *)(puVar8 + 0x99438) < 1)) goto LAB_18043d29e;
    uVar2 = *(uint *)(puVar8 + 0x99438);
    if ((*(longlong *)(puVar8 + 0x99430) != 0) && (uVar2 != 0)) {
      uVar5 = uVar2 + 1;
      if (local_70 == (undefined1 *)0x0) {
        if ((int)uVar5 < 0x10) {
          uVar5 = 0x10;
        }
        local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
        *local_70 = 0;
      }
      else {
        if (uVar5 <= local_60) goto LAB_18043d272;
        local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar5,0x10,0x13);
      }
      local_60 = FUN_18074b310(local_70);
    }
LAB_18043d272:
    if (uVar2 != 0) {
      memcpy(local_70,*(void **)(puVar8 + 0x99430),(ulonglong)uVar2);
    }
    if (local_70 != (undefined1 *)0x0) {
      local_70[uVar2] = 0;
    }
    local_5c = *(undefined4 *)(puVar8 + 0x99444);
    local_68 = uVar2;
    goto LAB_18043d29e;
  }
  if (*(int *)(puVar8 + 0x99418) < 1) goto LAB_18043d29e;
  uVar2 = *(uint *)(puVar8 + 0x99418);
  if ((*(longlong *)(puVar8 + 0x99410) != 0) && (uVar2 != 0)) {
    uVar5 = uVar2 + 1;
    if (local_70 == (undefined1 *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_70 = 0;
    }
    else {
      if (uVar5 <= local_60) goto LAB_18043d1b6;
      local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar5,0x10,0x13);
    }
    local_60 = FUN_18074b310(local_70);
  }
LAB_18043d1b6:
  if (uVar2 != 0) {
    memcpy(local_70,*(void **)(puVar8 + 0x99410),(ulonglong)uVar2);
  }
  if (local_70 != (undefined1 *)0x0) {
    local_70[uVar2] = 0;
  }
  local_5c = *(undefined4 *)(puVar8 + 0x99424);
  local_68 = uVar2;
LAB_18043d29e:
  if (0 < (int)local_68) {
    puVar6 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_res8,&local_78,0);
    param_1[0x35] = (undefined *)*puVar6;
    if ((longlong *)CONCAT44(uStackX_c,local_res8) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(uStackX_c,local_res8) + 0x38))();
    }
    if (param_1[0x35] == (undefined *)0x0) {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1[0xd] + 0x7a8) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1[0xd] + 0x7a8);
      }
      puVar9 = &DAT_180a6d643;
      if (local_70 != (undefined1 *)0x0) {
        puVar9 = local_70;
      }
      FUN_1807223c0("Vista diffuse (%s) for scene (%s) is not found.",puVar9,puVar10);
    }
  }
  if (*(int *)(puVar8 + 0x99378) < 1) {
    param_1[0x34] = (undefined *)0x0;
  }
  else {
    puVar6 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_res10,puVar8 + 0x99368,0);
    param_1[0x34] = (undefined *)*puVar6;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
    if (param_1[0x34] == (undefined *)0x0) {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1[0xd] + 0x7a8) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1[0xd] + 0x7a8);
      }
      puVar9 = &DAT_180a6d643;
      if (*(undefined1 **)(puVar8 + 0x99370) != (undefined1 *)0x0) {
        puVar9 = *(undefined1 **)(puVar8 + 0x99370);
      }
      FUN_1807223c0("Vista normalmap (%s) for scene (%s) is not found.",puVar9,puVar10);
    }
  }
  if (*(int *)(puVar8 + 0x993b8) < 1) {
    param_1[0x32] = (undefined *)0x0;
  }
  else {
    puVar6 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_res18,puVar8 + 0x993a8,0);
    param_1[0x32] = (undefined *)*puVar6;
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x38))();
    }
    if (param_1[0x32] == (undefined *)0x0) {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1[0xd] + 0x7a8) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1[0xd] + 0x7a8);
      }
      puVar9 = &DAT_180a6d643;
      if (*(undefined1 **)(puVar8 + 0x993b0) != (undefined1 *)0x0) {
        puVar9 = *(undefined1 **)(puVar8 + 0x993b0);
      }
      FUN_1807223c0("Vista detail albedo (%s) for scene (%s) is not found.",puVar9,puVar10);
    }
  }
  if (*(int *)(puVar8 + 0x993d8) < 1) {
    param_1[0x31] = (undefined *)0x0;
  }
  else {
    puVar6 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,&local_res20,puVar8 + 0x993c8,0);
    param_1[0x31] = (undefined *)*puVar6;
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
    if (param_1[0x31] == (undefined *)0x0) {
      puVar10 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1[0xd] + 0x7a8) != (undefined1 *)0x0) {
        puVar10 = *(undefined1 **)(param_1[0xd] + 0x7a8);
      }
      puVar9 = &DAT_180a6d643;
      if (*(undefined1 **)(puVar8 + 0x993d0) != (undefined1 *)0x0) {
        puVar9 = *(undefined1 **)(puVar8 + 0x993d0);
      }
      FUN_1807223c0("Vista normalmap (%s) for scene (%s) is not found.",puVar9,puVar10);
    }
  }
  puVar3 = param_1[0xd];
  *(undefined4 *)((longlong)param_1 + 0x1b4) = *(undefined4 *)(puVar3 + 0x99460);
  *(undefined4 *)(param_1 + 0x36) = *(undefined4 *)(puVar3 + 0x9945c);
  *(undefined4 *)(param_1 + 0x37) = *(undefined4 *)(puVar3 + 0x99448);
  *(undefined4 *)((longlong)param_1 + 0x1bc) = *(undefined4 *)(puVar3 + 0x9944c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(puVar3 + 0x99450);
  *(undefined4 *)((longlong)param_1 + 0x1c4) = *(undefined4 *)(puVar3 + 0x99454);
  *(undefined4 *)(param_1 + 0x39) = *(undefined4 *)(puVar3 + 0x99458);
  if (0 < *(int *)(puVar8 + 0x993f8)) {
    uVar4 = *DAT_180d91cf0;
    uVar7 = FUN_180722e70(&local_98,puVar3 + 0x2ab0);
    local_res8 = module_find_index_by_name(uVar4,uVar7);
    local_98 = rglVarString::vftable;
    if (puStack_90 != (undefined4 *)0x0) {
      FUN_18074b280();
    }
    puStack_90 = (undefined4 *)0x0;
    local_80 = 0;
    local_98 = rglString_base::vftable;
    puVar8 = (undefined *)FUN_18019ba90(DAT_180d95e58,local_res8,param_1[0xd] + 0x7a0);
    param_1[0x33] = puVar8;
    if (puVar8 == (undefined *)0x0) {
      local_res10 = &local_58;
      puStack_90 = &local_res8;
      local_48 = &LAB_1804466d0;
      local_40 = FUN_180446690;
      local_98._0_4_ = SUB84(param_1,0);
      local_98._4_4_ = (undefined4)((ulonglong)param_1 >> 0x20);
      local_58._0_4_ = (undefined4)local_98;
      local_58._4_4_ = local_98._4_4_;
      local_98 = param_1;
      uStack_50 = puStack_90;
      render_thread_run_blocking(&local_58);
    }
  }
  local_78 = rglVarString::vftable;
  if (local_70 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180442eb0 @ 0x180442eb0 */

undefined4 FUN_180442eb0(longlong param_1)

{
  undefined4 uVar1;
  
  terrain_shader_generate(param_1 + 0x1c68,param_1);
  if ((*(char *)(*(longlong *)(param_1 + 0x68) + 0x2c4d) != '\0') && (DAT_180d8dcc6 == '\0')) {
    if ((*(int *)(*(longlong *)(param_1 + 0x68) + 0x99318) == 0) ||
       (*(longlong *)(param_1 + 0x1d0) == 0)) {
      terrain_blend_layer_indices_setup(param_1 + 0x1c68);
    }
    else {
      FUN_180467ea0(param_1 + 0x1c68);
    }
  }
  *(undefined1 *)(param_1 + 0x170) = 1;
  LOCK();
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0;
  UNLOCK();
  return uVar1;
}



/* FUN_180442ff0 @ 0x180442ff0 */

void FUN_180442ff0(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  
  plVar1 = *(longlong **)(param_1 + 0x40);
  lVar4 = *plVar1;
  plVar3 = plVar1;
  if (lVar4 == 0) {
    lVar4 = plVar1[1];
    while (plVar3 = plVar3 + 1, lVar4 == 0) {
      lVar4 = plVar3[1];
    }
  }
  lVar2 = plVar1[*(longlong *)(param_1 + 0x48)];
  while (lVar4 != lVar2) {
    *(undefined8 *)(*(longlong *)(lVar4 + 8) + 0x670) = *(undefined8 *)(param_1 + 0x70);
    lVar4 = *(longlong *)(lVar4 + 0x10);
    while (lVar4 == 0) {
      plVar1 = plVar3 + 1;
      plVar3 = plVar3 + 1;
      lVar4 = *plVar1;
    }
  }
  terrain_shader_cache_load(param_1);
  FUN_1801f4800();
  if (DAT_180d8dcc6 == '\0') {
    plVar1 = *(longlong **)(param_1 + 0x40);
    lVar4 = *plVar1;
    plVar3 = plVar1;
    if (lVar4 == 0) {
      lVar4 = plVar1[1];
      while (plVar3 = plVar3 + 1, lVar4 == 0) {
        lVar4 = plVar3[1];
      }
    }
    lVar2 = plVar1[*(longlong *)(param_1 + 0x48)];
    while (lVar4 != lVar2) {
      low_quality_layer_textures_setup(*(longlong *)(lVar4 + 8) + 0x80,*(undefined8 *)(param_1 + 0x70));
      lVar4 = *(longlong *)(lVar4 + 0x10);
      while (lVar4 == 0) {
        plVar1 = plVar3 + 1;
        plVar3 = plVar3 + 1;
        lVar4 = *plVar1;
      }
    }
  }
  return;
}



/* terrain_shader_cache_load @ 0x180443130 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void terrain_shader_cache_load(longlong param_1)

{
  char *pcVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *pvVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined8 *puVar11;
  undefined1 *_DstBuf;
  size_t sVar12;
  undefined1 *puVar13;
  ulonglong _Size;
  uint uVar14;
  size_t _ElementSize;
  bool bVar15;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar16;
  undefined1 auStack_188 [32];
  undefined1 local_168;
  undefined **local_158;
  undefined1 *local_150;
  uint local_148;
  undefined8 local_140;
  void *local_138;
  longlong lStack_130;
  undefined8 local_128;
  undefined2 local_120;
  undefined1 local_11e;
  undefined **local_118;
  undefined8 local_110;
  undefined4 local_108;
  ulonglong local_100;
  undefined **local_f8;
  longlong local_f0;
  undefined8 local_d8;
  undefined **local_d0;
  char *local_c8;
  undefined4 local_c0;
  char local_b8 [16];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [16];
  undefined **local_80;
  char *local_78;
  undefined4 local_70;
  char local_68 [16];
  undefined **local_58;
  char *local_50;
  undefined4 local_48;
  char local_40 [16];
  ulonglong local_30;
  
  local_d8 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  FUN_180722e70(&local_f8,*(longlong *)(param_1 + 0x70) + 0x2d0);
  cVar7 = FUN_18071fce0(&local_f8);
  uVar16 = extraout_XMM0_Da;
  if (cVar7 == '\0') {
    uVar16 = FUN_18071fbf0(&local_f8);
  }
  shader_compile_all(uVar16,*(undefined8 *)(param_1 + 0x70));
  _DstBuf = (undefined1 *)0x0;
  local_158 = rglVarString::vftable;
  uVar14 = 0;
  local_140 = 0;
  local_150 = (undefined1 *)0x0;
  local_148 = 0;
  lVar3 = *(longlong *)(param_1 + 0x70);
  uVar2 = *(uint *)(lVar3 + 0x2e0);
  _Size = (ulonglong)uVar2;
  puVar10 = _DstBuf;
  uVar8 = 0;
  if (*(longlong *)(lVar3 + 0x2d8) == 0) {
LAB_18044322c:
    uVar14 = uVar8;
    if (uVar2 != 0) {
      memcpy(puVar10,*(void **)(lVar3 + 0x2d8),_Size);
    }
  }
  else if (uVar2 != 0) {
    uVar8 = uVar2 + 1;
    if ((int)(uVar2 + 1) < 0x10) {
      uVar8 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
    *puVar10 = 0;
    local_150 = puVar10;
    uVar8 = FUN_18074b310(puVar10);
    local_140 = CONCAT44(local_140._4_4_,uVar8);
    goto LAB_18044322c;
  }
  if (puVar10 != (undefined1 *)0x0) {
    puVar10[_Size] = 0;
  }
  local_140 = CONCAT44(*(undefined4 *)(lVar3 + 0x2ec),(undefined4)local_140);
  if (uVar2 + 0x1f != 0) {
    uVar8 = uVar2 + 0x20;
    local_148 = uVar2;
    if (puVar10 == (undefined1 *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *puVar10 = 0;
    }
    else {
      if (uVar8 <= uVar14) goto LAB_1804432be;
      local_168 = 0x13;
      puVar10 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar10,uVar8,0x10);
    }
    local_150 = puVar10;
    uVar16 = FUN_18074b310(puVar10);
    local_140 = CONCAT44(local_140._4_4_,uVar16);
  }
LAB_1804432be:
  uVar5 = s_terrain_shaders_header_data_bin_180b09d30._12_4_;
  uVar4 = s_terrain_shaders_header_data_bin_180b09d30._8_4_;
  uVar16 = s_terrain_shaders_header_data_bin_180b09d30._4_4_;
  pcVar1 = puVar10 + _Size;
  *(undefined4 *)pcVar1 = s_terrain_shaders_header_data_bin_180b09d30._0_4_;
  *(undefined4 *)(pcVar1 + 4) = uVar16;
  *(undefined4 *)(pcVar1 + 8) = uVar4;
  *(undefined4 *)(pcVar1 + 0xc) = uVar5;
  uVar5 = s_terrain_shaders_header_data_bin_180b09d30._28_4_;
  uVar4 = s_terrain_shaders_header_data_bin_180b09d30._24_4_;
  uVar16 = s_terrain_shaders_header_data_bin_180b09d30._20_4_;
  pcVar1 = puVar10 + _Size + 0x10;
  *(undefined4 *)pcVar1 = s_terrain_shaders_header_data_bin_180b09d30._16_4_;
  *(undefined4 *)(pcVar1 + 4) = uVar16;
  *(undefined4 *)(pcVar1 + 8) = uVar4;
  *(undefined4 *)(pcVar1 + 0xc) = uVar5;
  bVar15 = false;
  local_118 = rglVarString::vftable;
  local_100 = 0;
  local_110 = 0;
  local_108 = 0;
  local_148 = uVar2 + 0x1f;
  cVar7 = FUN_18071fdd0(&local_158);
  puVar10 = local_150;
  if (cVar7 != '\0') {
    local_138 = (void *)0x0;
    lStack_130 = 0;
    local_128 = 0;
    local_120 = 0;
    local_11e = 3;
    FUN_1804236d0(*(longlong *)(param_1 + 0x68) + 0x991f8,&local_138,param_1 + 0x188);
    puVar11 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
    puVar10 = local_150;
    puVar13 = &DAT_180a6d643;
    if (local_150 != (undefined1 *)0x0) {
      puVar13 = local_150;
    }
    *puVar11 = 0;
    *(undefined1 *)(puVar11 + 2) = 0;
    FUN_180729d70(puVar11,puVar13,&DAT_180ae4190);
    iVar9 = FUN_180729f20(puVar11);
    _ElementSize = (size_t)iVar9;
    if (iVar9 != 0) {
      _DstBuf = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,_ElementSize,3);
    }
    fread(_DstBuf,_ElementSize,1,(FILE *)puVar11[1]);
    if ((FILE *)puVar11[1] != (FILE *)0x0) {
      fclose((FILE *)puVar11[1]);
      puVar11[1] = 0;
      LOCK();
      DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
      UNLOCK();
      puVar10 = local_150;
      if ((FILE *)puVar11[1] != (FILE *)0x0) {
        fclose((FILE *)puVar11[1]);
        puVar11[1] = 0;
        LOCK();
        DAT_180d9d9f0 = DAT_180d9d9f0 + -1;
        UNLOCK();
        puVar10 = local_150;
      }
    }
    FUN_18074b280(puVar11);
    pvVar6 = local_138;
    sVar12 = lStack_130 - (longlong)local_138;
    if (local_138 == (void *)0x0) {
      sVar12 = 0;
    }
    if (sVar12 == _ElementSize) {
      iVar9 = memcmp(local_138,_DstBuf,_ElementSize);
      bVar15 = iVar9 == 0;
    }
    if (_DstBuf != (undefined1 *)0x0) {
      FUN_18074b280(_DstBuf);
    }
    if (((char)local_120 == '\0') && (pvVar6 != (void *)0x0)) {
      FUN_18074b280(pvVar6);
      local_138 = (void *)0x0;
      local_128 = 0;
      lStack_130 = 0;
    }
    if (bVar15) goto LAB_180443614;
  }
  FUN_180722640("Terrain shader cache is old.");
  local_d0 = rglConstString<16>::vftable;
  local_c8 = local_b8;
  local_b8[0] = '\0';
  local_c0 = 5;
  strcpy_s(local_b8,0x10,".sacx");
  remove_all_files_with_extension(&local_f8,&local_d0);
  local_d0 = rglString_base::vftable;
  local_a8 = rglConstString<16>::vftable;
  local_a0 = local_90;
  local_90[0] = '\0';
  local_98 = 4;
  strcpy_s(local_90,0x10,".txt");
  remove_all_files_with_extension(&local_f8,&local_a8);
  local_a8 = rglString_base::vftable;
  local_80 = rglConstString<16>::vftable;
  local_78 = local_68;
  local_68[0] = '\0';
  local_70 = 5;
  strcpy_s(local_68,0x10,".sack");
  remove_all_files_with_extension(&local_f8,&local_80);
  local_80 = rglString_base::vftable;
  local_58 = rglConstString<16>::vftable;
  local_50 = local_40;
  local_40[0] = '\0';
  local_48 = 4;
  strcpy_s(local_40,0x10,".bin");
  remove_all_files_with_extension(&local_f8,&local_58);
  local_58 = rglString_base::vftable;
  uVar16 = FUN_1804436a0(param_1);
  shader_write_mapping_file(uVar16,*(undefined8 *)(param_1 + 0x70));
LAB_180443614:
  local_110 = 0;
  local_100 = local_100 & 0xffffffff00000000;
  local_118 = rglString_base::vftable;
  local_158 = rglVarString::vftable;
  if (puVar10 != (undefined1 *)0x0) {
    FUN_18074b280(puVar10);
  }
  local_150 = (undefined1 *)0x0;
  local_140 = local_140 & 0xffffffff00000000;
  local_158 = rglString_base::vftable;
  local_f8 = rglVarString::vftable;
  if (local_f0 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180445b00 @ 0x180445b00 */

void FUN_180445b00(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      FUN_180445b00(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if (param_2[6] != 0) {
        FUN_18074b280();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}



/* terrain_bake @ 0x180458490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 terrain_bake(longlong param_1,longlong param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong *plVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  bool bVar11;
  undefined8 *puVar12;
  undefined1 uVar13;
  int iVar14;
  undefined4 uVar15;
  undefined4 *puVar16;
  int *piVar17;
  longlong lVar18;
  int **ppiVar19;
  undefined8 *puVar20;
  longlong *plVar21;
  undefined8 *puVar22;
  int *piVar23;
  undefined8 *puVar24;
  byte bVar25;
  longlong lVar26;
  longlong lVar27;
  int iVar28;
  int iVar29;
  ulonglong uVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_4c8 [32];
  undefined8 *local_4a8;
  undefined4 local_498;
  int local_494;
  int local_490;
  undefined4 local_48c;
  undefined8 local_488;
  float fStack_480;
  undefined4 uStack_47c;
  undefined8 local_478;
  float fStack_470;
  undefined4 uStack_46c;
  longlong *local_468;
  float local_460;
  float fStack_45c;
  float fStack_458;
  undefined4 uStack_454;
  longlong *local_450;
  longlong *local_448;
  longlong *local_440;
  longlong *local_438;
  longlong *local_430;
  longlong *local_428;
  longlong *local_420;
  longlong *local_418;
  longlong local_410;
  longlong *local_408;
  longlong *local_400;
  longlong *local_3f8;
  undefined8 local_3e8;
  undefined4 local_3e0;
  undefined2 local_3dc;
  undefined8 local_3d8;
  undefined8 local_3d0;
  undefined4 local_3c8;
  undefined1 local_3c4;
  undefined4 local_3c0;
  undefined8 local_3bc;
  undefined8 local_3b4;
  undefined2 local_3ac;
  undefined8 local_3a8;
  undefined4 local_3a0;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined4 local_388;
  undefined2 local_384;
  undefined8 local_380;
  undefined8 local_378;
  undefined1 local_370;
  undefined8 local_368;
  int *local_358;
  undefined8 *local_350;
  int *local_348;
  longlong *local_340;
  int *local_338;
  undefined8 *local_330;
  int *local_328;
  longlong local_320;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined1 local_2f8 [16];
  float local_2e8;
  float fStack_2e4;
  float fStack_2e0;
  undefined4 uStack_2dc;
  float local_2d8;
  float fStack_2d4;
  float fStack_2d0;
  undefined4 uStack_2cc;
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  undefined4 uStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  undefined4 uStack_2ac;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  float local_290;
  float fStack_28c;
  float fStack_288;
  undefined4 uStack_284;
  float local_280;
  float fStack_27c;
  float fStack_278;
  undefined4 uStack_274;
  float local_270;
  float fStack_26c;
  float fStack_268;
  undefined4 uStack_264;
  float local_260;
  float fStack_25c;
  float fStack_258;
  undefined4 uStack_254;
  float local_250;
  float fStack_24c;
  float fStack_248;
  undefined4 uStack_244;
  undefined8 local_238 [24];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  float local_148;
  float fStack_144;
  float fStack_140;
  undefined4 uStack_13c;
  undefined1 local_138;
  uint local_134;
  float local_130;
  float local_12c;
  uint local_128;
  undefined4 local_124;
  float local_120;
  ulonglong local_e8;
  
  local_298 = 0xfffffffffffffffe;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_4c8;
  iVar14 = *(int *)(*(longlong *)(param_1 + 0x68) + 0x10);
  if (iVar14 == 0) {
LAB_1804585ba:
    local_494 = 1;
    local_48c = 2;
    local_498 = 2;
  }
  else {
    if (iVar14 != 2) {
      if (iVar14 == 4) {
        local_494 = 5;
        local_48c = 6;
        local_498 = 4;
        local_490 = 1;
        goto LAB_1804585cf;
      }
      if (iVar14 == 6) {
        local_494 = 7;
        local_48c = 9;
        local_490 = 2;
        local_498 = 5;
        goto LAB_1804585cf;
      }
      if (iVar14 != 8) goto LAB_1804585cf;
      goto LAB_1804585ba;
    }
    local_494 = 3;
    local_48c = 4;
    local_498 = 3;
  }
  local_490 = 0;
LAB_1804585cf:
  iVar28 = local_490;
  local_478 = param_2;
  local_410 = param_3;
  FUN_1804445c0(*(undefined8 *)(param_1 + 0x68),local_490);
  log_message_default(DAT_180d91db0,"Bake Terrain\n");
  puVar16 = (undefined4 *)alloc_frame_render_context();
  *puVar16 = 1;
  *(undefined8 *)(puVar16 + 0x5b0c) = 0;
  puVar16[0x5b10] = 0;
  puVar16[0x5b11] = 0x3f800000;
  puVar16[1] = 0x210001;
  puVar16[0x5b42] = 0xffffffff;
  *(undefined1 *)((longlong)puVar16 + 0xea49) = 0;
  *(undefined1 *)((longlong)puVar16 + 0x16c4f) = 1;
  local_488 = puVar16;
  set_object_name(puVar16);
  local_318 = _DAT_180ae2670;
  uStack_310 = _UNK_180ae2678;
  local_308 = _DAT_180ae2680;
  uStack_300 = _UNK_180ae2688;
  local_2f8 = _DAT_180ae2690;
  lVar26 = *(longlong *)(param_1 + 0x68);
  local_12c = *(float *)(lVar26 + 0x24) * DAT_180b26c6c;
  local_130 = *(float *)(lVar26 + 0x20) * DAT_180b26c6c;
  iVar14 = *(int *)(lVar26 + 0x14);
  iVar29 = 0;
  fVar31 = DAT_180b277d4;
  fVar32 = DAT_180b27584;
  if (0 < iVar14) {
    lVar26 = *(longlong *)(param_1 + 0x68);
    do {
      iVar28 = 0;
      if (0 < *(int *)(lVar26 + 0x18)) {
        lVar27 = *(longlong *)(lVar26 + 0x40);
        plVar21 = (longlong *)(lVar27 + *(longlong *)(lVar26 + 0x48) * 8);
        uVar30 = (ulonglong)(iVar29 * 1000);
        do {
          puVar22 = (undefined8 *)(lVar27 + (uVar30 % (ulonglong)*(uint *)(lVar26 + 0x48)) * 8);
          piVar23 = (int *)*puVar22;
          for (piVar17 = piVar23; piVar17 != (int *)0x0; piVar17 = *(int **)(piVar17 + 4)) {
            if ((iVar29 == *piVar17) && (iVar28 == piVar17[1])) {
              local_358 = piVar17;
              local_350 = puVar22;
              ppiVar19 = &local_358;
              goto LAB_180458760;
            }
          }
          local_348 = (int *)*plVar21;
          local_340 = plVar21;
          ppiVar19 = &local_348;
LAB_180458760:
          piVar17 = (int *)*plVar21;
          if (*ppiVar19 == piVar17) {
            lVar18 = 0;
          }
          else {
            lVar18 = *(longlong *)(*ppiVar19 + 2);
          }
          fVar1 = *(float *)(lVar18 + 0x78);
          if (fVar32 <= *(float *)(lVar18 + 0x78)) {
            fVar1 = fVar32;
          }
          for (; fVar32 = fVar1, piVar23 != (int *)0x0; piVar23 = *(int **)(piVar23 + 4)) {
            if ((iVar29 == *piVar23) && (iVar28 == piVar23[1])) {
              local_338 = piVar23;
              local_330 = puVar22;
              ppiVar19 = &local_338;
              goto LAB_1804587c5;
            }
            fVar1 = fVar32;
          }
          local_328 = piVar17;
          local_320 = lVar27 + *(longlong *)(lVar26 + 0x48) * 8;
          ppiVar19 = &local_328;
LAB_1804587c5:
          if (*ppiVar19 == piVar17) {
            lVar18 = 0;
          }
          else {
            lVar18 = *(longlong *)(*ppiVar19 + 2);
          }
          fVar1 = *(float *)(lVar18 + 0x7c);
          if (*(float *)(lVar18 + 0x7c) <= fVar31) {
            fVar1 = fVar31;
          }
          fVar31 = fVar1;
          iVar28 = iVar28 + 1;
          uVar30 = uVar30 + 1;
        } while (iVar28 < *(int *)(lVar26 + 0x18));
        iVar14 = *(int *)(lVar26 + 0x14);
      }
      iVar29 = iVar29 + 1;
      puVar16 = local_488;
      param_2 = local_478;
      iVar28 = local_490;
    } while (iVar29 < iVar14);
  }
  lVar26 = 2;
  fStack_2e0 = fVar32 - DAT_180b26e1c;
  uStack_2dc = (undefined4)((ulonglong)_UNK_180ae26a8 >> 0x20);
  local_2e8 = local_130;
  fStack_2e4 = local_12c;
  matrix_rotate_axis_1(&local_318,DAT_180b27104);
  camera_init_defaults(local_238);
  local_178 = local_318;
  uStack_170 = uStack_310;
  local_168 = local_308;
  uStack_160 = uStack_300;
  local_158 = local_2f8._0_8_;
  uStack_150 = local_2f8._8_8_;
  local_148 = local_2e8;
  fStack_144 = fStack_2e4;
  fStack_140 = fStack_2e0;
  uStack_13c = uStack_2dc;
  FUN_1802c8100(local_238);
  local_128 = (uint)local_12c ^ DAT_180b28980;
  local_134 = (uint)local_130 ^ DAT_180b28980;
  local_138 = 0;
  local_124 = DAT_180b268a0;
  local_120 = (fVar31 - fVar32) +
              (float)*(int *)(*(longlong *)(param_1 + 0x68) + 0x14) *
              *(float *)(*(longlong *)(param_1 + 0x68) + 0x1c) * DAT_180b26924;
  FUN_1802c8100(local_238);
  puVar22 = (undefined8 *)(puVar16 + 0xc);
  puVar12 = local_238;
  do {
    puVar24 = puVar12;
    puVar20 = puVar22;
    uVar10 = puVar24[1];
    *puVar20 = *puVar24;
    puVar20[1] = uVar10;
    uVar10 = puVar24[3];
    puVar20[2] = puVar24[2];
    puVar20[3] = uVar10;
    uVar10 = puVar24[5];
    puVar20[4] = puVar24[4];
    puVar20[5] = uVar10;
    uVar10 = puVar24[7];
    puVar20[6] = puVar24[6];
    puVar20[7] = uVar10;
    uVar10 = puVar24[9];
    puVar20[8] = puVar24[8];
    puVar20[9] = uVar10;
    uVar10 = puVar24[0xb];
    puVar20[10] = puVar24[10];
    puVar20[0xb] = uVar10;
    uVar10 = puVar24[0xd];
    puVar20[0xc] = puVar24[0xc];
    puVar20[0xd] = uVar10;
    uVar10 = puVar24[0xf];
    puVar20[0xe] = puVar24[0xe];
    puVar20[0xf] = uVar10;
    lVar26 = lVar26 + -1;
    puVar22 = puVar20 + 0x10;
    puVar12 = puVar24 + 0x10;
  } while (lVar26 != 0);
  uVar10 = puVar24[0x11];
  puVar20[0x10] = puVar24[0x10];
  puVar20[0x11] = uVar10;
  uVar10 = puVar24[0x13];
  puVar20[0x12] = puVar24[0x12];
  puVar20[0x13] = uVar10;
  uVar10 = puVar24[0x15];
  puVar20[0x14] = puVar24[0x14];
  puVar20[0x15] = uVar10;
  uVar15 = *(undefined4 *)((longlong)puVar24 + 0xb4);
  uVar8 = *(undefined4 *)(puVar24 + 0x17);
  uVar9 = *(undefined4 *)((longlong)puVar24 + 0xbc);
  *(undefined4 *)(puVar20 + 0x16) = *(undefined4 *)(puVar24 + 0x16);
  *(undefined4 *)((longlong)puVar20 + 0xb4) = uVar15;
  *(undefined4 *)(puVar20 + 0x17) = uVar8;
  *(undefined4 *)((longlong)puVar20 + 0xbc) = uVar9;
  uVar10 = puVar24[0x19];
  puVar20[0x18] = puVar24[0x18];
  puVar20[0x19] = uVar10;
  FUN_180289a90(puVar16);
  iVar14 = local_494;
  if (local_494 == 1) {
    plVar21 = *(longlong **)(*(longlong *)(param_1 + 0x68) + 0x160);
    if (plVar21 != (longlong *)0x0) {
      local_450 = plVar21;
      (**(code **)(*plVar21 + 0x28))(plVar21);
    }
    local_450 = *(longlong **)(puVar16 + 0x39a6);
    *(longlong **)(puVar16 + 0x39a6) = plVar21;
    if (local_450 != (longlong *)0x0) {
      (**(code **)(*local_450 + 0x38))();
    }
    puVar16[0x5b0e] =
         (float)*(ushort *)(*(longlong *)(*(longlong *)(param_1 + 0x68) + 0x160) + 0x32c);
    lVar26 = *(longlong *)(*(longlong *)(param_1 + 0x68) + 0x160);
  }
  else {
    plVar21 = *(longlong **)(*(longlong *)(param_1 + 0x68) + 0x168);
    if (plVar21 != (longlong *)0x0) {
      local_448 = plVar21;
      (**(code **)(*plVar21 + 0x28))(plVar21);
    }
    local_448 = *(longlong **)(puVar16 + 0x39a6);
    *(longlong **)(puVar16 + 0x39a6) = plVar21;
    if (local_448 != (longlong *)0x0) {
      (**(code **)(*local_448 + 0x38))();
    }
    lVar26 = *(longlong *)(param_1 + 0x68);
    if ((*(longlong *)(lVar26 + 0x1a8) == 0) && (*(longlong *)(lVar26 + 0x198) == 0)) {
      local_468 = *(longlong **)(lVar26 + 0x138 + (longlong)iVar28 * 8);
      if (local_468 != (longlong *)0x0) {
        (**(code **)(*local_468 + 0x28))();
      }
      vector_push_back_pointer_move(puVar16 + 0x39ae,&local_468);
      if (local_468 != (longlong *)0x0) {
        (**(code **)(*local_468 + 0x38))();
      }
    }
    puVar16[0x5b0e] =
         (float)*(ushort *)(*(longlong *)(*(longlong *)(param_1 + 0x68) + 0x168) + 0x32c);
    lVar26 = *(longlong *)(*(longlong *)(param_1 + 0x68) + 0x168);
  }
  puVar16[0x5b0f] = (float)*(ushort *)(lVar26 + 0x32e);
  bVar25 = 0;
  puVar16[0x215e] = 0;
  *(undefined1 *)(puVar16 + 0x71c) = 1;
  if ((((puVar16[0x5d47] == 0) && (puVar16[0x14b6] == 0)) && (puVar16[0xba6] == 0)) &&
     (puVar16[0xa84] == 0)) {
    bVar11 = false;
  }
  else {
    bVar11 = true;
  }
  if (((*(int *)(DAT_180d91d18 + 0x12d8) == 0x12) || ((*(byte *)(puVar16 + 0x6fa) & 0x20) == 0)) ||
     (((*(longlong *)(puVar16 + 0x3a72) == 0 ||
       ((*(uint *)(*(longlong *)(puVar16 + 0x3a72) + 0x9c) & 0x8000101e) == 0)) &&
      (((*(char *)(puVar16 + 0x5d49) == '\0' && (!bVar11)) && (puVar16[0x6fb] == 0)))))) {
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
  }
  *(undefined1 *)((longlong)puVar16 + 0x1c71) = uVar13;
  if (puVar16[2] != -1) {
    bVar25 = (byte)puVar16[6];
  }
  *(byte *)((longlong)puVar16 + 0x1c72) = bVar25 & 1;
  uVar15 = FUN_18028a760(puVar16);
  puVar16[0x71d] = uVar15;
  (**(code **)(**(longlong **)(param_1 + 0x68) + 0x18))(*(longlong **)(param_1 + 0x68),&local_148,1)
  ;
  local_3e8 = 0;
  local_3e0 = 0xffffffff;
  local_3dc = 0xff00;
  local_3d8 = 0;
  local_3d0 = 0xffffffffffffffff;
  local_3c8 = 0xffffffff;
  local_3c4 = 0xff;
  local_3c0 = 0xffffffff;
  local_3bc = 0;
  local_3b4 = 0;
  local_3ac = 0x400;
  local_3a8 = 0;
  local_398 = 0;
  uStack_390 = 0;
  local_388 = 0;
  local_384 = 0;
  local_380 = 0;
  local_378 = 0;
  local_370 = 0;
  local_368 = 0;
  local_3a0 = local_498;
  lVar26 = *(longlong *)(param_1 + 0x68);
  if (*(longlong *)(*(longlong *)(lVar26 + 0x68) + 0x5e0) == 0) {
    plVar7 = *(longlong **)(lVar26 + 0x40);
    lVar27 = *plVar7;
    plVar21 = plVar7;
    if (lVar27 == 0) {
      plVar21 = plVar7 + 1;
      lVar27 = *plVar21;
      while (lVar27 == 0) {
        plVar21 = plVar21 + 1;
        lVar27 = *plVar21;
      }
    }
    lVar26 = plVar7[*(longlong *)(lVar26 + 0x48)];
    iVar14 = local_494;
    while (local_494 = iVar14, lVar27 != lVar26) {
      lVar18 = *(longlong *)(lVar27 + 8);
      if (lVar18 != 0) {
        fVar31 = *(float *)(lVar18 + 0xf4);
        fVar32 = *(float *)(lVar18 + 0xf0);
        fVar1 = *(float *)(lVar18 + 0xf8);
        fStack_470 = fVar32 * *(float *)(lVar18 + 0x88) + *(float *)(lVar18 + 0x98) * fVar31 +
                     *(float *)(lVar18 + 0xa8) * fVar1 + *(float *)(lVar18 + 0xb8);
        fVar2 = *(float *)(lVar18 + 0x94);
        fVar3 = *(float *)(lVar18 + 0x84);
        fStack_28c = fVar3 * fVar32 + fVar2 * fVar31 + *(float *)(lVar18 + 0xa4) * fVar1 +
                     *(float *)(lVar18 + 0xb4);
        fVar4 = *(float *)(lVar18 + 0x90);
        fVar5 = *(float *)(lVar18 + 0x80);
        fVar6 = *(float *)(lVar18 + 0xa0);
        local_290 = fVar5 * fVar32 + fVar4 * fVar31 + fVar6 * fVar1 + *(float *)(lVar18 + 0xb0);
        uStack_284 = 0x7f7fffff;
        local_478 = CONCAT44(fStack_28c,local_290);
        uStack_46c = 0x7f7fffff;
        uStack_244 = 0x7f7fffff;
        fVar31 = *(float *)(lVar18 + 0xc4);
        fVar32 = *(float *)(lVar18 + 0xc0);
        fVar1 = *(float *)(lVar18 + 200);
        fStack_2d0 = *(float *)(lVar18 + 0x88) * fVar32 + *(float *)(lVar18 + 0x98) * fVar31 +
                     *(float *)(lVar18 + 0xa8) * fVar1;
        fStack_2d4 = fVar3 * fVar32 + fVar2 * fVar31 + *(float *)(lVar18 + 0xa4) * fVar1;
        local_2d8 = fVar5 * fVar32 + fVar4 * fVar31 + fVar6 * fVar1;
        fVar31 = *(float *)(lVar18 + 0xd4);
        fVar32 = *(float *)(lVar18 + 0xd0);
        fVar1 = *(float *)(lVar18 + 0xd8);
        fStack_480 = fVar32 * *(float *)(lVar18 + 0x88) + fVar31 * *(float *)(lVar18 + 0x98) +
                     fVar1 * *(float *)(lVar18 + 0xa8);
        fStack_2c4 = fVar32 * fVar3 + fVar31 * fVar2 + fVar1 * *(float *)(lVar18 + 0xa4);
        local_2c8 = fVar32 * fVar5 + fVar31 * fVar4 + fVar1 * fVar6;
        local_488 = (undefined4 *)CONCAT44(fStack_2c4,local_2c8);
        uStack_47c = 0x7f7fffff;
        uStack_264 = 0x7f7fffff;
        fVar31 = *(float *)(lVar18 + 0xe4);
        fVar32 = *(float *)(lVar18 + 0xe0);
        fVar1 = *(float *)(lVar18 + 0xe8);
        fStack_458 = fVar32 * *(float *)(lVar18 + 0x88) + fVar31 * *(float *)(lVar18 + 0x98) +
                     fVar1 * *(float *)(lVar18 + 0xa8);
        fStack_45c = fVar32 * fVar3 + fVar31 * fVar2 + fVar1 * *(float *)(lVar18 + 0xa4);
        local_460 = fVar32 * fVar5 + fVar31 * fVar4 + fVar1 * fVar6;
        uStack_454 = 0x7f7fffff;
        uStack_254 = 0x7f7fffff;
        uStack_274 = 0x7f7fffff;
        local_2a8 = CONCAT44(fStack_28c,local_290);
        uStack_2cc = 0;
        uStack_2bc = 0;
        uStack_2ac = 0;
        uStack_2a0 = CONCAT44(0x3f800000,fStack_470);
        local_4a8 = &local_3e8;
        fStack_2c0 = fStack_480;
        local_2b8 = local_460;
        fStack_2b4 = fStack_45c;
        fStack_2b0 = fStack_458;
        fStack_288 = fStack_470;
        local_280 = local_2d8;
        fStack_27c = fStack_2d4;
        fStack_278 = fStack_2d0;
        local_270 = local_2c8;
        fStack_26c = fStack_2c4;
        fStack_268 = fStack_480;
        local_260 = local_460;
        fStack_25c = fStack_45c;
        fStack_258 = fStack_458;
        local_250 = local_290;
        fStack_24c = fStack_28c;
        fStack_248 = fStack_470;
        FUN_18045b1a0(param_1,puVar16,&local_2d8);
      }
      lVar27 = *(longlong *)(lVar27 + 0x10);
      while (iVar14 = local_494, lVar27 == 0) {
        plVar21 = plVar21 + 1;
        lVar27 = *plVar21;
      }
    }
  }
  if (param_2 == -0x3ab0) {
    *(undefined1 *)(puVar16 + 0x5b43) = 0;
  }
  else {
    FUN_1801f14d0(puVar16 + 0x5b44);
    *(undefined1 *)(puVar16 + 0x5b43) = 1;
  }
  *(undefined1 *)(puVar16 + 0x5d2d) = 0;
  local_440 = *(longlong **)(puVar16 + 0x5d1a);
  *(undefined8 *)(puVar16 + 0x5d1a) = 0;
  if (local_440 != (longlong *)0x0) {
    (**(code **)(*local_440 + 0x38))();
  }
  local_438 = *(longlong **)(puVar16 + 0x5d1c);
  *(undefined8 *)(puVar16 + 0x5d1c) = 0;
  if (local_438 != (longlong *)0x0) {
    (**(code **)(*local_438 + 0x38))();
  }
  local_430 = *(longlong **)(puVar16 + 0x5bc0);
  *(undefined8 *)(puVar16 + 0x5bc0) = 0;
  if (local_430 != (longlong *)0x0) {
    (**(code **)(*local_430 + 0x38))();
  }
  local_428 = *(longlong **)(puVar16 + 0x5d14);
  *(undefined8 *)(puVar16 + 0x5d14) = 0;
  if (local_428 != (longlong *)0x0) {
    (**(code **)(*local_428 + 0x38))();
  }
  local_420 = *(longlong **)(puVar16 + 0x5d16);
  *(undefined8 *)(puVar16 + 0x5d16) = 0;
  if (local_420 != (longlong *)0x0) {
    (**(code **)(*local_420 + 0x38))();
  }
  local_418 = *(longlong **)(puVar16 + 0x5d18);
  *(undefined8 *)(puVar16 + 0x5d18) = 0;
  if (local_418 != (longlong *)0x0) {
    (**(code **)(*local_418 + 0x38))();
  }
  lVar27 = local_410;
  lVar26 = *(longlong *)(local_410 + 0x8580);
  if (((*(longlong *)(lVar26 + 0x5b0) == 0) ||
      (*(char *)(*(longlong *)(lVar26 + 0x5b0) + 0x2ba0) == '\0')) && (0 < *(int *)(lVar26 + 0x588))
     ) {
    plVar21 = *(longlong **)(lVar26 + 0x598);
  }
  else {
    plVar21 = (longlong *)resource_get_no_static_shadow_texture();
  }
  if (plVar21 != (longlong *)0x0) {
    local_408 = plVar21;
    (**(code **)(*plVar21 + 0x28))(plVar21);
  }
  local_408 = *(longlong **)(puVar16 + 0x5b48);
  *(longlong **)(puVar16 + 0x5b48) = plVar21;
  if (local_408 != (longlong *)0x0) {
    (**(code **)(*local_408 + 0x38))();
  }
  *(undefined1 *)(puVar16 + 0x5b43) = 1;
  puVar16[0x3a91] = 9999;
  if (*(code **)(puVar16 + 0x398a) != (code *)0x0) {
    (**(code **)(puVar16 + 0x398a))(puVar16 + 0x3986,0,0);
  }
  *(undefined1 **)(puVar16 + 0x398a) = &LAB_1800fdfa0;
  *(code **)(puVar16 + 0x398c) = invoke_indirect;
  *(code **)(puVar16 + 0x3986) = FUN_180458330;
  puVar22 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x10,8,3);
  *puVar22 = 0;
  puVar22[1] = 0;
  *puVar22 = *(undefined8 *)(param_1 + 0x68);
  *(int *)(puVar22 + 1) = iVar14;
  *(undefined4 *)((longlong)puVar22 + 0xc) = local_48c;
  *(undefined8 **)(puVar16 + 0x3996) = puVar22;
  *(byte *)(puVar16 + 0x6fa) = *(byte *)(puVar16 + 0x6fa) & 0xdf;
  plVar21 = *(longlong **)(*(longlong *)(param_1 + 0x68) + 0x160);
  if (plVar21 != (longlong *)0x0) {
    local_400 = plVar21;
    (**(code **)(*plVar21 + 0x28))(plVar21);
  }
  local_400 = *(longlong **)(param_2 + 0x4208);
  *(longlong **)(param_2 + 0x4208) = plVar21;
  if (local_400 != (longlong *)0x0) {
    (**(code **)(*local_400 + 0x38))();
  }
  plVar21 = *(longlong **)(*(longlong *)(param_1 + 0x68) + 0x168);
  if (plVar21 != (longlong *)0x0) {
    local_3f8 = plVar21;
    (**(code **)(*plVar21 + 0x28))(plVar21);
  }
  local_3f8 = *(longlong **)(param_2 + 0x4210);
  *(longlong **)(param_2 + 0x4210) = plVar21;
  if (local_3f8 != (longlong *)0x0) {
    (**(code **)(*local_3f8 + 0x38))();
  }
  LOCK();
  *(int *)(*(longlong *)(param_1 + 0x68) + 0x10) = iVar14;
  UNLOCK();
  LOCK();
  piVar17 = (int *)(lVar27 + 0x16a60);
  iVar14 = *piVar17;
  *piVar17 = *piVar17 + 1;
  UNLOCK();
  *(undefined4 **)(lVar27 + 60000 + (longlong)iVar14 * 8) = puVar16;
  uVar10 = *(undefined8 *)(lVar27 + 0xea54);
  *(undefined8 *)(puVar16 + 0x3a93) = *(undefined8 *)(lVar27 + 0xea4c);
  *(undefined8 *)(puVar16 + 0x3a95) = uVar10;
  lVar26 = *(longlong *)(param_1 + 0x68);
  *(undefined1 *)(lVar26 + 0x170) = 0;
  return CONCAT71((int7)((ulonglong)lVar26 >> 8),1);
}



/* FUN_18045d2e0 @ 0x18045d2e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_18045d2e0(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglFlora_entity::vftable;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x1b) = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  uVar2 = _UNK_180b28628;
  uVar1 = _DAT_180b28620;
  *(undefined8 *)((longlong)param_1 + 0xdc) = _DAT_180b28620;
  *(undefined8 *)((longlong)param_1 + 0xe4) = uVar2;
  *(undefined8 *)((longlong)param_1 + 0xec) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0xf4) = uVar2;
  *(undefined8 *)((longlong)param_1 + 0xfc) = uVar1;
  *(undefined8 *)((longlong)param_1 + 0x104) = uVar2;
  *(undefined8 *)((longlong)param_1 + 0x18c) = 0;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x10c) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x114) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x11c) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x124) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 300) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x134) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x13c) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x144) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x14c) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x154) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x15c) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x164) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x16c) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x174) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)((longlong)param_1 + 0x17c) = _DAT_180ae2660;
  *(undefined8 *)((longlong)param_1 + 0x184) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x194) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb) = 0xffffffff;
  param_1[2] = 0xffffffffffffffff;
  param_1[3] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 8) = 0x1010101;
  return param_1;
}



/* FUN_18045d480 @ 0x18045d480 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_18045d480(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  undefined4 extraout_XMM0_Da;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float local_38;
  float local_34;
  float local_30;
  
  pfVar5 = (float *)(param_1 + 0x60);
  cVar4 = triangle_box_overlap_test();
  if (cVar4 == '\0') {
    matrix3_extract_scale(extraout_XMM0_Da,&local_38);
    fVar1 = *pfVar5;
    fVar2 = pfVar5[1];
    fVar3 = pfVar5[2];
    fVar6 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
    auVar9 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
    fVar10 = auVar9._0_4_;
    fVar10 = _DAT_180b27fa0 * fVar10 * (_DAT_180b28510 - fVar6 * fVar10 * fVar10);
    *pfVar5 = fVar1 * fVar10;
    fVar6 = _DAT_180b27fa0;
    pfVar5[1] = fVar2 * fVar10;
    pfVar5[2] = fVar3 * fVar10;
    fVar10 = _DAT_180b27fa0;
    fVar1 = *(float *)(param_1 + 0x74);
    fVar2 = *(float *)(param_1 + 0x70);
    fVar3 = *(float *)(param_1 + 0x78);
    fVar7 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
    auVar9 = rsqrtss(ZEXT416((uint)fVar7),ZEXT416((uint)fVar7));
    fVar8 = auVar9._0_4_;
    fVar6 = fVar6 * fVar8 * (_DAT_180b28510 - fVar7 * fVar8 * fVar8);
    *(float *)(param_1 + 0x70) = fVar2 * fVar6;
    *(float *)(param_1 + 0x74) = fVar1 * fVar6;
    *(float *)(param_1 + 0x78) = fVar3 * fVar6;
    fVar1 = *(float *)(param_1 + 0x80);
    fVar2 = *(float *)(param_1 + 0x84);
    fVar3 = *(float *)(param_1 + 0x88);
    fVar6 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
    auVar9 = rsqrtss(ZEXT416((uint)fVar6),ZEXT416((uint)fVar6));
    fVar7 = auVar9._0_4_;
    fVar6 = fVar10 * fVar7 * (_DAT_180b28510 - fVar6 * fVar7 * fVar7);
    *(float *)(param_1 + 0x80) = fVar1 * fVar6;
    *(float *)(param_1 + 0x84) = fVar2 * fVar6;
    *(float *)(param_1 + 0x88) = fVar3 * fVar6;
    matrix3_orthonormalize();
    *pfVar5 = local_38 * *pfVar5;
    pfVar5[1] = local_38 * pfVar5[1];
    pfVar5[2] = local_38 * pfVar5[2];
    pfVar5[4] = local_34 * pfVar5[4];
    pfVar5[5] = local_34 * pfVar5[5];
    pfVar5[6] = local_34 * pfVar5[6];
    pfVar5[8] = local_30 * pfVar5[8];
    pfVar5[9] = local_30 * pfVar5[9];
    pfVar5[10] = local_30 * pfVar5[10];
  }
  return;
}



/* flora_placement_parse @ 0x18045d6c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void flora_placement_parse(longlong param_1,longlong param_2,int param_3,char param_4)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined8 *puVar15;
  char *pcVar16;
  char *pcVar17;
  undefined1 auStack_118 [32];
  undefined1 *local_f8;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined **local_e0;
  longlong local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  char *pcStack_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_80;
  float local_7c;
  float local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined1 local_50 [4];
  undefined1 local_4c [4];
  ulonglong local_48;
  
  local_70 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_e0 = rglVarString::vftable;
  local_c8 = 0;
  local_d8 = 0;
  local_d0 = 0;
  pcVar16 = "name";
  do {
    pcVar17 = pcVar16;
    pcVar16 = pcVar17 + 1;
  } while (*pcVar16 != '\0');
  for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[6]) {
    pcVar16 = (char *)*puVar15;
    if (pcVar16 == (char *)0x0) {
      pcVar16 = &DAT_180e57a6c;
      pcVar7 = (char *)0x0;
    }
    else {
      pcVar7 = (char *)puVar15[2];
    }
    if (pcVar7 == pcVar17 + -0x180ae5f8f) {
      pcVar7 = pcVar16 + (longlong)pcVar7;
      if (pcVar7 <= pcVar16) {
LAB_18045d794:
        puVar13 = &DAT_180e57a6c;
        if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)puVar15[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_e0,puVar13);
        break;
      }
      lVar12 = (longlong)&DAT_180ae5f90 - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar12]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar7 <= pcVar16) goto LAB_18045d794;
      }
    }
  }
  puVar1 = (uint *)(param_1 + 0x5c);
  pcVar16 = "variation";
  do {
    pcVar17 = pcVar16;
    pcVar16 = pcVar17 + 1;
  } while (*pcVar16 != '\0');
  for (puVar15 = *(undefined8 **)(param_2 + 0x40); pcVar16 = (char *)0x0,
      puVar15 != (undefined8 *)0x0; puVar15 = (undefined8 *)puVar15[6]) {
    pcVar16 = (char *)*puVar15;
    if (pcVar16 == (char *)0x0) {
      pcVar16 = &DAT_180e57a6c;
      pcVar7 = (char *)0x0;
    }
    else {
      pcVar7 = (char *)puVar15[2];
    }
    if (pcVar7 == pcVar17 + -0x180af44bf) {
      pcVar7 = pcVar7 + (longlong)pcVar16;
      if (pcVar7 <= pcVar16) {
LAB_18045d816:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar15[1] != (char *)0x0) {
          pcVar16 = (char *)puVar15[1];
        }
        break;
      }
      lVar12 = (longlong)"variation" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar12]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar7 <= pcVar16) goto LAB_18045d816;
      }
    }
  }
  if (puVar1 == (uint *)0x0) {
LAB_18045d84b:
    if (pcVar16 != (char *)0x0) goto LAB_18045d8f1;
  }
  else if (pcVar16 != (char *)0x0) {
    sscanf(pcVar16,"%u",puVar1);
    goto LAB_18045d84b;
  }
  pcVar16 = "id";
  do {
    pcVar17 = pcVar16;
    pcVar16 = pcVar17 + 1;
  } while (*pcVar16 != '\0');
  for (puVar15 = *(undefined8 **)(param_2 + 0x40); puVar15 != (undefined8 *)0x0;
      puVar15 = (undefined8 *)puVar15[6]) {
    pcVar16 = (char *)*puVar15;
    if (pcVar16 == (char *)0x0) {
      pcVar7 = (char *)0x0;
      pcVar16 = &DAT_180e57a6c;
    }
    else {
      pcVar7 = (char *)puVar15[2];
    }
    if (pcVar7 == pcVar17 + -0x180aedd9f) {
      pcVar7 = pcVar7 + (longlong)pcVar16;
      if (pcVar7 <= pcVar16) {
LAB_18045d8b0:
        pcVar16 = &DAT_180e57a6c;
        if ((char *)puVar15[1] != (char *)0x0) {
          pcVar16 = (char *)puVar15[1];
        }
        goto LAB_18045d8c8;
      }
      lVar12 = (longlong)&DAT_180aedda0 - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar12]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar7 <= pcVar16) goto LAB_18045d8b0;
      }
    }
  }
  pcVar16 = (char *)0x0;
LAB_18045d8c8:
  if (puVar1 == (uint *)0x0) {
LAB_18045d8e4:
    if (pcVar16 != (char *)0x0) goto LAB_18045d8f1;
  }
  else if (pcVar16 != (char *)0x0) {
    sscanf(pcVar16,"%u",puVar1);
    goto LAB_18045d8e4;
  }
  *puVar1 = 0;
LAB_18045d8f1:
  pcVar16 = (char *)0x0;
  xml_parse_vec3_string(param_2,"position",&local_68);
  xml_parse_vec3_string(param_2,"rotation",&local_90);
  xml_parse_vec3_string(param_2,"scale",&local_80);
  pcVar17 = "color";
  do {
    pcVar7 = pcVar17;
    pcVar17 = pcVar7 + 1;
  } while (*pcVar17 != '\0');
  puVar15 = *(undefined8 **)(param_2 + 0x40);
  do {
    iVar14 = 0;
    if (puVar15 == (undefined8 *)0x0) goto LAB_18045da8e;
    pcVar17 = (char *)*puVar15;
    if (pcVar17 == (char *)0x0) {
      pcVar17 = &DAT_180e57a6c;
      pcVar8 = pcVar16;
    }
    else {
      pcVar8 = (char *)puVar15[2];
    }
    if (pcVar8 == pcVar7 + -0x180aff827) {
      pcVar8 = pcVar8 + (longlong)pcVar17;
      if (pcVar8 <= pcVar17) {
LAB_18045d994:
        puVar13 = &DAT_180e57a6c;
        if ((undefined1 *)puVar15[1] != (undefined1 *)0x0) {
          puVar13 = (undefined1 *)puVar15[1];
        }
        FUN_180722ca0(&local_c0,puVar13);
        cVar2 = *pcStack_b8;
        while (cVar2 != '\0') {
          pcVar17 = strchr(",;:/",(int)pcVar16[(longlong)pcStack_b8]);
          if (pcVar17 != (char *)0x0) {
            pcVar16[(longlong)pcStack_b8] = ' ';
          }
          pcVar16 = pcVar16 + 1;
          cVar2 = pcVar16[(longlong)pcStack_b8];
        }
        pcVar16 = "";
        if (pcStack_b8 != (char *)0x0) {
          pcVar16 = pcStack_b8;
        }
        local_f0 = local_4c;
        local_f8 = local_50;
        sscanf(pcVar16,"%u%u%u%u ",local_58,local_54);
        local_e8 = CONCAT31(CONCAT21(CONCAT11(local_58[0],local_54[0]),local_50[0]),local_4c[0]);
        *(undefined4 *)(param_1 + 0x194) = local_e8;
        local_c0 = rglVarString::vftable;
        if (pcStack_b8 != (char *)0x0) {
          FUN_18074b280();
        }
        pcStack_b8 = (char *)0x0;
        uStack_a8 = 0;
        local_c0 = rglString_base::vftable;
LAB_18045da8e:
        uVar6 = flora_find_kind_warn();
        *(undefined4 *)(param_1 + 0x58) = uVar6;
        uVar5 = _UNK_180ae2678;
        *(undefined8 *)(param_1 + 0x60) = _DAT_180ae2670;
        *(undefined8 *)(param_1 + 0x68) = uVar5;
        uVar5 = _UNK_180ae2688;
        *(undefined8 *)(param_1 + 0x70) = _DAT_180ae2680;
        *(undefined8 *)(param_1 + 0x78) = uVar5;
        uVar5 = _UNK_180ae2698;
        *(undefined8 *)(param_1 + 0x80) = _DAT_180ae2690;
        *(undefined8 *)(param_1 + 0x88) = uVar5;
        *(undefined8 *)(param_1 + 0x90) = local_68;
        *(undefined8 *)(param_1 + 0x98) = uStack_60;
        local_c0 = _DAT_180ae3850;
        pcStack_b8 = (char *)_UNK_180ae3858;
        local_b0 = _DAT_180ae3860;
        uStack_ac = _UNK_180ae3864;
        uStack_a8 = _UNK_180ae3868;
        uStack_a4 = _UNK_180ae386c;
        local_a0 = _DAT_180ae3870;
        uStack_98 = _UNK_180ae3878;
        matrix_rotate_axis_3(&local_c0,local_88);
        matrix_rotate_axis_1(&local_c0,local_90);
        matrix_rotate_axis_2(&local_c0,local_8c);
        *(undefined ***)(param_1 + 0x60) = local_c0;
        *(char **)(param_1 + 0x68) = pcStack_b8;
        *(ulonglong *)(param_1 + 0x70) = CONCAT44(uStack_ac,local_b0);
        *(ulonglong *)(param_1 + 0x78) = CONCAT44(uStack_a4,uStack_a8);
        *(undefined8 *)(param_1 + 0x80) = local_a0;
        *(undefined8 *)(param_1 + 0x88) = uStack_98;
        *(float *)(param_1 + 0x60) = local_80 * *(float *)(param_1 + 0x60);
        *(float *)(param_1 + 100) = local_80 * *(float *)(param_1 + 100);
        *(float *)(param_1 + 0x68) = local_80 * *(float *)(param_1 + 0x68);
        *(float *)(param_1 + 0x70) = local_7c * *(float *)(param_1 + 0x70);
        *(float *)(param_1 + 0x74) = local_7c * *(float *)(param_1 + 0x74);
        *(float *)(param_1 + 0x78) = local_7c * *(float *)(param_1 + 0x78);
        *(float *)(param_1 + 0x80) = local_78 * *(float *)(param_1 + 0x80);
        *(float *)(param_1 + 0x84) = local_78 * *(float *)(param_1 + 0x84);
        *(float *)(param_1 + 0x88) = local_78 * *(float *)(param_1 + 0x88);
        FUN_18045d480(param_1);
        iVar3 = *(int *)(param_1 + 0x58);
        if ((-1 < iVar3) &&
           (lVar12 = *(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3,
           iVar14 = iVar3, iVar3 == lVar12)) {
          iVar14 = (int)lVar12 + -1;
        }
        lVar12 = *(longlong *)
                  (*(longlong *)(*(longlong *)(DAT_180d91df8 + 200) + (longlong)iVar14 * 8) + 0x70 +
                  (longlong)param_3 * 8);
        if (param_4 == '\0') {
          lVar10 = *(longlong *)(lVar12 + 0x10) - *(longlong *)(lVar12 + 8);
        }
        else {
          lVar10 = *(longlong *)(lVar12 + 0x30) - *(longlong *)(lVar12 + 0x28);
        }
        uVar4 = (ulonglong)*puVar1 % (lVar10 >> 3 & 0xffffffffU);
        uVar11 = (uint)uVar4;
        *puVar1 = uVar11;
        uVar9 = (uint)(lVar10 >> 3);
        if ((0 < (int)uVar9) && (uVar11 < uVar9)) {
          if (param_4 == '\0') {
            lVar10 = *(longlong *)(lVar12 + 8);
            lVar12 = *(longlong *)(lVar12 + 0x10);
          }
          else {
            lVar10 = *(longlong *)(lVar12 + 0x28);
            lVar12 = *(longlong *)(lVar12 + 0x30);
          }
          if (*(longlong *)
               (*(longlong *)(lVar10 + (uVar4 % (ulonglong)(lVar12 - lVar10 >> 3)) * 8) + 0x38) != 0
             ) {
            smart_ptr_assign_addref(param_1 + 0xa0);
          }
        }
        FUN_18045dcf0(param_1,param_3,param_4);
        local_e0 = rglVarString::vftable;
        if (local_d8 != 0) {
          FUN_18074b280();
        }
        return;
      }
      lVar12 = (longlong)"color" - (longlong)pcVar17;
      while (*pcVar17 == pcVar17[lVar12]) {
        pcVar17 = pcVar17 + 1;
        if (pcVar8 <= pcVar17) goto LAB_18045d994;
      }
    }
    puVar15 = (undefined8 *)puVar15[6];
  } while( true );
}



/* FUN_18045dcf0 @ 0x18045dcf0 */

void FUN_18045dcf0(longlong param_1,int param_2,char param_3)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  
  iVar10 = *(int *)(param_1 + 0x58);
  if (iVar10 < 0) {
    iVar10 = 0;
  }
  else {
    lVar7 = *(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3;
    if (iVar10 == lVar7) {
      iVar10 = (int)lVar7 + -1;
    }
  }
  lVar7 = *(longlong *)
           (*(longlong *)(*(longlong *)(DAT_180d91df8 + 200) + (longlong)iVar10 * 8) + 0x70 +
           (longlong)param_2 * 8);
  if (param_3 == '\0') {
    lVar8 = *(longlong *)(lVar7 + 0x10) - *(longlong *)(lVar7 + 8);
  }
  else {
    lVar8 = *(longlong *)(lVar7 + 0x30) - *(longlong *)(lVar7 + 0x28);
  }
  if (param_3 == '\0') {
    lVar9 = *(longlong *)(lVar7 + 8);
    lVar7 = *(longlong *)(lVar7 + 0x10);
  }
  else {
    lVar9 = *(longlong *)(lVar7 + 0x28);
    lVar7 = *(longlong *)(lVar7 + 0x30);
  }
  plVar1 = *(longlong **)
            (*(longlong *)
              (lVar9 + (((ulonglong)*(uint *)(param_1 + 0x5c) % (lVar8 >> 3 & 0xffffffffU)) %
                       (ulonglong)(lVar7 - lVar9 >> 3)) * 8) + 0x28);
  if (plVar1 == (longlong *)0x0) {
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined8 *)(param_1 + 0xa8) = 0;
    *(undefined8 *)(param_1 + 0xb0) = 0;
    *(undefined8 *)(param_1 + 0xb8) = 0;
    *(undefined8 *)(param_1 + 0xc0) = 0;
    *(undefined8 *)(param_1 + 200) = 0;
    *(undefined8 *)(param_1 + 0xd0) = 0;
  }
  else {
    if (*(code **)(*plVar1 + 0x1a8) == FUN_1802bf220) {
      puVar6 = (undefined8 *)((longlong)plVar1 + 0x214);
    }
    else {
      puVar6 = (undefined8 *)(**(code **)(*plVar1 + 0x1a8))();
    }
    uVar5 = puVar6[1];
    *(undefined8 *)(param_1 + 0xa8) = *puVar6;
    *(undefined8 *)(param_1 + 0xb0) = uVar5;
    uVar2 = *(undefined4 *)((longlong)puVar6 + 0x14);
    uVar3 = *(undefined4 *)(puVar6 + 3);
    uVar4 = *(undefined4 *)((longlong)puVar6 + 0x1c);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(puVar6 + 2);
    *(undefined4 *)(param_1 + 0xbc) = uVar2;
    *(undefined4 *)(param_1 + 0xc0) = uVar3;
    *(undefined4 *)(param_1 + 0xc4) = uVar4;
    uVar2 = *(undefined4 *)((longlong)puVar6 + 0x24);
    uVar3 = *(undefined4 *)(puVar6 + 5);
    uVar4 = *(undefined4 *)((longlong)puVar6 + 0x2c);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(puVar6 + 4);
    *(undefined4 *)(param_1 + 0xcc) = uVar2;
    *(undefined4 *)(param_1 + 0xd0) = uVar3;
    *(undefined4 *)(param_1 + 0xd4) = uVar4;
    *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(puVar6 + 6);
  }
  FUN_180737070(param_1 + 0xdc,param_1 + 0xa8,param_1 + 0x60);
  return;
}



/* FUN_18045de10 @ 0x18045de10 */

longlong FUN_18045de10(longlong param_1,longlong param_2,longlong *param_3,int param_4,char param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  ulonglong uVar5;
  float fVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  undefined1 *puVar14;
  longlong lVar15;
  uint uVar16;
  uint uVar17;
  
  uVar16 = **(uint **)(param_2 + 8);
  puVar10 = *(uint **)(param_2 + 8) + 1;
  *(uint **)(param_2 + 8) = puVar10;
  if (uVar16 != 0) {
    (**(code **)(*param_3 + 0x18))(param_3,puVar10,uVar16);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + (ulonglong)uVar16;
    puVar10 = *(uint **)(param_2 + 8);
  }
  uVar16 = 0;
  *(uint *)(param_1 + 0x5c) = *puVar10;
  lVar15 = *(longlong *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(lVar15 + 4);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(lVar15 + 8);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(lVar15 + 0xc);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(lVar15 + 0x10);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(lVar15 + 0x14);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(lVar15 + 0x18);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(lVar15 + 0x1c);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(lVar15 + 0x20);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(lVar15 + 0x24);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(lVar15 + 0x28);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(lVar15 + 0x2c);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(lVar15 + 0x30);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(lVar15 + 0x34);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(lVar15 + 0x38);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(lVar15 + 0x3c);
  *(longlong *)(param_2 + 8) = lVar15 + 0x44;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
  FUN_18045d480(param_1);
  fVar6 = DAT_180b27418;
  pfVar4 = *(float **)(param_2 + 8);
  fVar1 = pfVar4[3];
  fVar2 = pfVar4[1];
  *(float **)(param_2 + 8) = pfVar4 + 4;
  fVar3 = *pfVar4;
  uVar7 = (uint)(longlong)(fVar1 * fVar6);
  uVar8 = 0xff;
  if (uVar7 < 0xff) {
    uVar8 = uVar7;
  }
  uVar9 = (uint)(longlong)(fVar3 * fVar6);
  uVar7 = 0xff;
  if (uVar9 < 0xff) {
    uVar7 = uVar9;
  }
  uVar13 = (uint)(longlong)(fVar2 * fVar6);
  uVar9 = 0xff;
  if (uVar13 < 0xff) {
    uVar9 = uVar13;
  }
  uVar17 = (uint)(longlong)(pfVar4[2] * fVar6);
  uVar13 = 0xff;
  if (uVar17 < 0xff) {
    uVar13 = uVar17;
  }
  *(uint *)(param_1 + 0x194) = ((uVar8 << 8 | uVar7) << 8 | uVar9) << 8 | uVar13;
  uVar8 = flora_find_kind_warn((longlong)(fVar3 * fVar6),param_3);
  *(uint *)(param_1 + 0x58) = uVar8;
  if ((uVar8 == 0xffffffff) ||
     (lVar15 = *(longlong *)(DAT_180d91df8 + 200),
     (uint)(*(longlong *)(DAT_180d91df8 + 0xd0) - lVar15 >> 3) <= uVar8)) {
    puVar14 = &DAT_180a6d643;
    if ((undefined1 *)param_3[1] != (undefined1 *)0x0) {
      puVar14 = (undefined1 *)param_3[1];
    }
    FUN_1807223c0("Flora with name %s does not exist. Replaced with debug flora for checking old flora places"
                  ,puVar14);
    lVar11 = DAT_180d91df8;
    uVar8 = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  else {
    lVar11 = DAT_180d91df8;
    if ((int)uVar8 < 0) goto LAB_18045e01a;
  }
  lVar15 = *(longlong *)(lVar11 + 200);
  lVar11 = *(longlong *)(lVar11 + 0xd0) - lVar15 >> 3;
  uVar16 = (int)lVar11 - 1;
  if ((int)uVar8 != lVar11) {
    uVar16 = uVar8;
  }
LAB_18045e01a:
  lVar15 = *(longlong *)(lVar15 + (longlong)(int)uVar16 * 8);
  lVar11 = *(longlong *)(lVar15 + 0x70 + (longlong)param_4 * 8);
  if (param_5 == '\0') {
    lVar12 = *(longlong *)(lVar11 + 0x10) - *(longlong *)(lVar11 + 8);
  }
  else {
    lVar12 = *(longlong *)(lVar11 + 0x30) - *(longlong *)(lVar11 + 0x28);
  }
  if (0 < (int)(lVar12 >> 3)) {
    uVar5 = (ulonglong)*(uint *)(param_1 + 0x5c) % (lVar12 >> 3 & 0xffffffffU);
    *(int *)(param_1 + 0x5c) = (int)uVar5;
    if (param_5 == '\0') {
      lVar11 = *(longlong *)
                (*(longlong *)(lVar11 + 8) +
                (uVar5 % (ulonglong)(*(longlong *)(lVar11 + 0x10) - *(longlong *)(lVar11 + 8) >> 3))
                * 8);
    }
    else {
      lVar11 = *(longlong *)
                (*(longlong *)(lVar11 + 0x28) +
                (uVar5 % (ulonglong)
                         (*(longlong *)(lVar11 + 0x30) - *(longlong *)(lVar11 + 0x28) >> 3)) * 8);
    }
    if (*(longlong *)(lVar11 + 0x38) != 0) {
      smart_ptr_assign_addref(param_1 + 0xa0);
    }
  }
  FUN_18045dcf0(param_1,param_4,param_5);
  return lVar15;
}



/* terrain_shader_generate @ 0x180463930 */

void terrain_shader_generate(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  void *_Src;
  undefined8 *puVar4;
  char *pcVar5;
  undefined8 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  longlong lVar9;
  uint *puVar10;
  int iVar11;
  longlong lVar12;
  undefined1 *puVar13;
  undefined **local_110;
  undefined1 *local_108;
  int local_100;
  undefined8 local_f8;
  undefined **local_f0;
  void *local_e8;
  int local_e0;
  ulonglong local_d8;
  undefined **local_d0;
  void *local_c8;
  int local_c0;
  ulonglong local_b8;
  undefined **local_b0;
  void *local_a8;
  int local_a0;
  ulonglong local_98;
  undefined **local_90;
  undefined8 local_88;
  undefined4 local_80;
  ulonglong local_78;
  undefined **local_70;
  longlong local_68;
  undefined4 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  undefined8 local_30;
  
  local_30 = 0xfffffffffffffffe;
  *(longlong *)(param_1 + 400) = param_2;
  FUN_180468c00(param_1,*(undefined4 *)(*(longlong *)(param_2 + 0x68) + 0x342c),param_3,param_4,0);
  terrain_shader_generator_clear(param_1);
  iVar11 = 0;
  puVar1 = (undefined8 *)(param_1 + 0x150);
  puVar10 = &DAT_180a76170;
  do {
    for (puVar4 = *(undefined8 **)(param_1 + 0x158); puVar4 != puVar1;
        puVar4 = (undefined8 *)FUN_180772760(puVar4)) {
      if (((*puVar10 & 0xfffffffc) == 0) && (*puVar10 != 1)) {
        FUN_1804670a0(param_1,*(undefined4 *)(puVar4 + 4),iVar11);
      }
    }
    iVar11 = iVar11 + 1;
    puVar10 = puVar10 + 1;
  } while (iVar11 < 6);
  iVar11 = 0;
  if (0 < *(int *)(param_2 + 0x78)) {
    lVar12 = 0x80;
    do {
      iVar8 = 0;
      lVar9 = *(longlong *)(lVar12 + *(longlong *)(param_1 + 400));
      if ((*(char *)(lVar9 + 0x152) != '\0') && (*(char *)(lVar9 + 0x150) == '\0')) {
        puVar4 = *(undefined8 **)(param_1 + 0x160);
        puVar6 = puVar1;
        if (puVar4 != (undefined8 *)0x0) {
          do {
            if (*(int *)(puVar4 + 4) < iVar11) {
              puVar4 = (undefined8 *)*puVar4;
            }
            else {
              puVar6 = puVar4;
              puVar4 = (undefined8 *)puVar4[1];
            }
          } while (puVar4 != (undefined8 *)0x0);
          if ((puVar6 != puVar1) && (*(int *)(puVar6 + 4) <= iVar11)) {
            puVar10 = &DAT_180a76170;
            do {
              if (((*puVar10 & 0xfffffffc) != 0) || (*puVar10 == 1)) {
                FUN_1804670a0(param_1,iVar11,iVar8);
              }
              iVar8 = iVar8 + 1;
              puVar10 = puVar10 + 1;
            } while (iVar8 < 6);
            goto LAB_180463a96;
          }
        }
        do {
          FUN_1804670a0(param_1,iVar11,iVar8);
          iVar8 = iVar8 + 1;
        } while (iVar8 < 6);
      }
LAB_180463a96:
      iVar11 = iVar11 + 1;
      lVar12 = lVar12 + 8;
    } while (iVar11 < *(int *)(param_2 + 0x78));
  }
  FUN_180467320(param_1);
  if (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 400) + 0x68) + 0x5e0) == 0) {
    FUN_180463270(param_1);
  }
  local_110 = rglVarString::vftable;
  local_f8 = 0;
  local_108 = (undefined1 *)0x0;
  local_100 = 0;
  terrain_shader_emit_texture_decls(param_1,&local_110);
  local_b0 = rglVarString::vftable;
  local_98 = 0;
  local_a8 = (void *)0x0;
  local_a0 = 0;
  terrain_shader_emit_sample_function(param_1,param_2,&local_b0);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = (void *)0x0;
  local_c0 = 0;
  terrain_shader_emit_case(param_1,&local_d0);
  local_f0 = rglVarString::vftable;
  local_d8 = 0;
  local_e8 = (void *)0x0;
  local_e0 = 0;
  terrain_shader_emit_materialmap_size(param_1,&local_f0);
  (**(code **)(**(longlong **)(param_1 + 0x188) + 0x10))
            (*(longlong **)(param_1 + 0x188),&DAT_180a6d643);
  lVar12 = *(longlong *)(param_1 + 0x188);
  if (0 < local_100) {
    iVar11 = *(int *)(lVar12 + 0x10) + local_100;
    FUN_180722b50(lVar12,iVar11);
    memcpy((void *)((ulonglong)*(uint *)(lVar12 + 0x10) + *(longlong *)(lVar12 + 8)),local_108,
           (longlong)(local_100 + 1));
    *(int *)(lVar12 + 0x10) = iVar11;
    lVar12 = *(longlong *)(param_1 + 0x188);
  }
  iVar8 = *(int *)(lVar12 + 0x10) + 2;
  FUN_180722b50(lVar12,iVar8);
  iVar11 = local_a0;
  _Src = local_a8;
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(lVar12 + 0x10) + *(longlong *)(lVar12 + 8));
  *puVar7 = DAT_180b0b230;
  *(undefined1 *)(puVar7 + 1) = DAT_180b0b232;
  *(int *)(lVar12 + 0x10) = iVar8;
  lVar12 = *(longlong *)(param_1 + 0x188);
  if (0 < local_a0) {
    iVar8 = *(int *)(lVar12 + 0x10) + local_a0;
    FUN_180722b50(lVar12,iVar8);
    memcpy((void *)((ulonglong)*(uint *)(lVar12 + 0x10) + *(longlong *)(lVar12 + 8)),_Src,
           (longlong)(iVar11 + 1));
    *(int *)(lVar12 + 0x10) = iVar8;
    lVar12 = *(longlong *)(param_1 + 0x188);
  }
  iVar11 = *(int *)(lVar12 + 0x10) + 2;
  FUN_180722b50(lVar12,iVar11);
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(lVar12 + 0x10) + *(longlong *)(lVar12 + 8));
  *puVar7 = DAT_180b0b230;
  *(undefined1 *)(puVar7 + 1) = DAT_180b0b232;
  *(int *)(lVar12 + 0x10) = iVar11;
  lVar12 = *(longlong *)(param_1 + 0x188);
  if (0 < local_c0) {
    iVar11 = *(int *)(lVar12 + 0x10) + local_c0;
    FUN_180722b50(lVar12,iVar11);
    memcpy((void *)((ulonglong)*(uint *)(lVar12 + 0x10) + *(longlong *)(lVar12 + 8)),local_c8,
           (longlong)(local_c0 + 1));
    *(int *)(lVar12 + 0x10) = iVar11;
    lVar12 = *(longlong *)(param_1 + 0x188);
  }
  iVar11 = *(int *)(lVar12 + 0x10) + 2;
  FUN_180722b50(lVar12,iVar11);
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(lVar12 + 0x10) + *(longlong *)(lVar12 + 8));
  *puVar7 = DAT_180b0b230;
  *(undefined1 *)(puVar7 + 1) = DAT_180b0b232;
  *(int *)(lVar12 + 0x10) = iVar11;
  lVar12 = *(longlong *)(param_1 + 0x188);
  if (0 < local_e0) {
    iVar11 = *(int *)(lVar12 + 0x10) + local_e0;
    FUN_180722b50(lVar12,iVar11);
    memcpy((void *)((ulonglong)*(uint *)(lVar12 + 0x10) + *(longlong *)(lVar12 + 8)),local_e8,
           (longlong)(local_e0 + 1));
    *(int *)(lVar12 + 0x10) = iVar11;
    lVar12 = *(longlong *)(param_1 + 0x188);
  }
  iVar11 = *(int *)(lVar12 + 0x10) + 2;
  FUN_180722b50(lVar12,iVar11);
  puVar7 = (undefined2 *)((ulonglong)*(uint *)(lVar12 + 0x10) + *(longlong *)(lVar12 + 8));
  *puVar7 = DAT_180b0b230;
  *(undefined1 *)(puVar7 + 1) = DAT_180b0b232;
  *(int *)(lVar12 + 0x10) = iVar11;
  if (*(char *)(param_1 + 0x1e8) != '\0') {
    lVar12 = *(longlong *)(param_1 + 0x188);
    pcVar5 = *(char **)(lVar12 + 8);
    if (*pcVar5 != '\0') {
      lVar9 = 0;
      do {
        pcVar5 = strchr("\\",(int)pcVar5[lVar9]);
        if (pcVar5 != (char *)0x0) {
          *(undefined1 *)(lVar9 + *(longlong *)(lVar12 + 8)) = 0x20;
        }
        lVar9 = lVar9 + 1;
        pcVar5 = *(char **)(lVar12 + 8);
      } while (pcVar5[lVar9] != '\0');
    }
  }
  FUN_1804647b0(param_1);
  if (0x40 < (ulonglong)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 4)) {
    FUN_180722320(
                 "Too much different(count=%d) textures(with respect to their widths, heights and compressions) given to terrain layers."
                 );
  }
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = 0;
  local_80 = 0;
  if (DAT_180d8dcc6 == '\0') {
    FUN_180466330(param_1,param_2);
  }
  lVar12 = get_engine_module_path();
  bVar3 = false;
  pcVar5 = "";
  if (*(char **)(lVar12 + 8) != (char *)0x0) {
    pcVar5 = *(char **)(lVar12 + 8);
  }
  pcVar5 = strstr(pcVar5,"GenerateTerrainShaderHeaders");
  if (pcVar5 == (char *)0x0) {
    lVar12 = get_engine_module_path();
    bVar3 = true;
    pcVar5 = "";
    if (*(char **)(lVar12 + 8) != (char *)0x0) {
      pcVar5 = *(char **)(lVar12 + 8);
    }
    pcVar5 = strstr(pcVar5,"CompileTerrainShaders");
    if (pcVar5 == (char *)0x0) {
      bVar2 = false;
      goto LAB_180463e95;
    }
  }
  bVar2 = true;
LAB_180463e95:
  if (bVar3) {
    local_70 = rglVarString::vftable;
    if (local_68 != 0) {
      FUN_18074b280();
    }
    local_68 = 0;
    local_58 = 0;
    local_70 = rglString_base::vftable;
  }
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  local_38 = 0;
  local_48 = 0;
  local_50 = rglString_base::vftable;
  if (bVar2) {
    log_message_default(DAT_180d91db0,"rglTerrain_shader_generator::generate()\n");
    puVar13 = &DAT_180a6d643;
    if (local_108 != (undefined1 *)0x0) {
      puVar13 = local_108;
    }
    log_message_default(DAT_180d91db0,&DAT_180ae08bc,puVar13);
  }
  local_88 = 0;
  local_78 = local_78 & 0xffffffff00000000;
  local_90 = rglString_base::vftable;
  local_f0 = rglVarString::vftable;
  if (local_e8 != (void *)0x0) {
    FUN_18074b280();
  }
  local_e8 = (void *)0x0;
  local_d8 = local_d8 & 0xffffffff00000000;
  local_f0 = rglString_base::vftable;
  local_d0 = rglVarString::vftable;
  if (local_c8 != (void *)0x0) {
    FUN_18074b280();
  }
  local_c8 = (void *)0x0;
  local_b8 = local_b8 & 0xffffffff00000000;
  local_d0 = rglString_base::vftable;
  local_b0 = rglVarString::vftable;
  if (_Src != (void *)0x0) {
    FUN_18074b280(_Src);
  }
  local_a8 = (void *)0x0;
  local_98 = local_98 & 0xffffffff00000000;
  local_b0 = rglString_base::vftable;
  local_110 = rglVarString::vftable;
  if (local_108 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* terrain_shader_generator_clear @ 0x180463ff0 */

void terrain_shader_generator_clear(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  
  log_message_default(DAT_180d91db0,"rglTerrain_shader_generator::clear\n");
  FUN_180445b00(param_1,*(undefined8 *)(param_1 + 0x10));
  *(longlong *)param_1 = param_1;
  lVar1 = param_1 + 0x30;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(longlong *)(param_1 + 8) = param_1;
  puVar5 = *(undefined8 **)(param_1 + 0x40);
  while (puVar5 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(lVar1,*puVar5);
    puVar3 = (undefined8 *)puVar5[1];
    FUN_18074b280(puVar5);
    puVar5 = puVar3;
  }
  lVar2 = param_1 + 0x60;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x38) = lVar1;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  puVar5 = *(undefined8 **)(param_1 + 0x70);
  while (puVar5 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(lVar2,*puVar5);
    puVar3 = (undefined8 *)puVar5[1];
    FUN_18074b280(puVar5);
    puVar5 = puVar3;
  }
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(param_1 + 0x68) = lVar2;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_1 + 0xf0);
  vector_destruct_elements_0x20(param_1 + 0x110);
  lVar1 = param_1 + 0x90;
  puVar5 = *(undefined8 **)(param_1 + 0xa0);
  while (puVar5 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(lVar1,*puVar5);
    puVar3 = (undefined8 *)puVar5[1];
    FUN_18074b280(puVar5);
    puVar5 = puVar3;
  }
  lVar2 = param_1 + 0xc0;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x98) = lVar1;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  puVar5 = *(undefined8 **)(param_1 + 0xd0);
  while (puVar5 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(lVar2,*puVar5);
    puVar3 = (undefined8 *)puVar5[1];
    FUN_18074b280(puVar5);
    puVar5 = puVar3;
  }
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(param_1 + 200) = lVar2;
  *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x130);
  puVar4 = *(undefined1 **)(*(longlong *)(param_1 + 0x188) + 8);
  *(undefined4 *)(*(longlong *)(param_1 + 0x188) + 0x10) = 0;
  if (puVar4 != (undefined1 *)0x0) {
    *puVar4 = 0;
  }
  if (*(longlong *)(param_1 + 400) == 0) {
    return;
  }
  vector_clear_pointers(*(longlong *)(param_1 + 400) + 0x100);
  return;
}



/* terrain_shader_emit_case @ 0x1804641d0 */

void terrain_shader_emit_case(longlong param_1,longlong param_2)

{
  undefined1 *puVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined8 *puVar9;
  char *pcVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  
  iVar14 = *(int *)(param_2 + 0x10);
  FUN_180722b50(param_2,iVar14 + 0x50);
  uVar3 = s_float_get_terrain_materialmap_te_180b0b1b0._8_8_;
  pcVar10 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar10 = s_float_get_terrain_materialmap_te_180b0b1b0._0_8_;
  *(undefined8 *)(pcVar10 + 8) = uVar3;
  uVar3 = s_float_get_terrain_materialmap_te_180b0b1b0._24_8_;
  *(undefined8 *)(pcVar10 + 0x10) = s_float_get_terrain_materialmap_te_180b0b1b0._16_8_;
  *(undefined8 *)(pcVar10 + 0x18) = uVar3;
  uVar3 = s_float_get_terrain_materialmap_te_180b0b1b0._40_8_;
  *(undefined8 *)(pcVar10 + 0x20) = s_float_get_terrain_materialmap_te_180b0b1b0._32_8_;
  *(undefined8 *)(pcVar10 + 0x28) = uVar3;
  uVar6 = s_float_get_terrain_materialmap_te_180b0b1b0._60_4_;
  uVar5 = s_float_get_terrain_materialmap_te_180b0b1b0._56_4_;
  uVar4 = s_float_get_terrain_materialmap_te_180b0b1b0._52_4_;
  *(undefined4 *)(pcVar10 + 0x30) = s_float_get_terrain_materialmap_te_180b0b1b0._48_4_;
  *(undefined4 *)(pcVar10 + 0x34) = uVar4;
  *(undefined4 *)(pcVar10 + 0x38) = uVar5;
  *(undefined4 *)(pcVar10 + 0x3c) = uVar6;
  uVar6 = s_float_get_terrain_materialmap_te_180b0b1b0._76_4_;
  uVar5 = s_float_get_terrain_materialmap_te_180b0b1b0._72_4_;
  uVar4 = s_float_get_terrain_materialmap_te_180b0b1b0._68_4_;
  *(undefined4 *)(pcVar10 + 0x40) = s_float_get_terrain_materialmap_te_180b0b1b0._64_4_;
  *(undefined4 *)(pcVar10 + 0x44) = uVar4;
  *(undefined4 *)(pcVar10 + 0x48) = uVar5;
  *(undefined4 *)(pcVar10 + 0x4c) = uVar6;
  pcVar10[0x50] = s_float_get_terrain_materialmap_te_180b0b1b0[0x50];
  *(int *)(param_2 + 0x10) = iVar14 + 0x50;
  FUN_180722b50(param_2,iVar14 + 0x53);
  *(undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180b0b2c8
  ;
  *(int *)(param_2 + 0x10) = iVar14 + 0x53;
  FUN_180722b50(param_2,iVar14 + 0x6d);
  uVar6 = s_int_texture_index____1___180b0b2d0._12_4_;
  uVar5 = s_int_texture_index____1___180b0b2d0._8_4_;
  uVar4 = s_int_texture_index____1___180b0b2d0._4_4_;
  pcVar10 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar10 = s_int_texture_index____1___180b0b2d0._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar4;
  *(undefined4 *)(pcVar10 + 8) = uVar5;
  *(undefined4 *)(pcVar10 + 0xc) = uVar6;
  *(undefined8 *)(pcVar10 + 0x10) = s_int_texture_index____1___180b0b2d0._16_8_;
  *(undefined2 *)(pcVar10 + 0x18) = s_int_texture_index____1___180b0b2d0._24_2_;
  pcVar10[0x1a] = s_int_texture_index____1___180b0b2d0[0x1a];
  *(int *)(param_2 + 0x10) = iVar14 + 0x6d;
  FUN_180722b50(param_2,iVar14 + 0x84);
  uVar6 = s_int_slot_index____1___180b0b2f0._12_4_;
  uVar5 = s_int_slot_index____1___180b0b2f0._8_4_;
  uVar4 = s_int_slot_index____1___180b0b2f0._4_4_;
  pcVar10 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar10 = s_int_slot_index____1___180b0b2f0._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar4;
  *(undefined4 *)(pcVar10 + 8) = uVar5;
  *(undefined4 *)(pcVar10 + 0xc) = uVar6;
  *(undefined8 *)(pcVar10 + 0x10) = s_int_slot_index____1___180b0b2f0._16_8_;
  *(int *)(param_2 + 0x10) = iVar14 + 0x84;
  FUN_180722b50(param_2,iVar14 + 0x9a);
  uVar6 = s_if_layer_index___2___180b0b308._12_4_;
  uVar5 = s_if_layer_index___2___180b0b308._8_4_;
  uVar4 = s_if_layer_index___2___180b0b308._4_4_;
  pcVar10 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar10 = s_if_layer_index___2___180b0b308._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar4;
  *(undefined4 *)(pcVar10 + 8) = uVar5;
  *(undefined4 *)(pcVar10 + 0xc) = uVar6;
  *(undefined4 *)(pcVar10 + 0x10) = s_if_layer_index___2___180b0b308._16_4_;
  *(undefined2 *)(pcVar10 + 0x14) = s_if_layer_index___2___180b0b308._20_2_;
  pcVar10[0x16] = s_if_layer_index___2___180b0b308[0x16];
  *(int *)(param_2 + 0x10) = iVar14 + 0x9a;
  FUN_180722b50(param_2,iVar14 + 0x9e);
  puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180b0b234;
  *(undefined1 *)(puVar7 + 1) = DAT_180b0b238;
  *(int *)(param_2 + 0x10) = iVar14 + 0x9e;
  FUN_180722b50(param_2,iVar14 + 0xdd);
  uVar3 = s_texture_index___layer_weightmap__180b0b240._8_8_;
  pcVar10 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar10 = s_texture_index___layer_weightmap__180b0b240._0_8_;
  *(undefined8 *)(pcVar10 + 8) = uVar3;
  uVar3 = s_texture_index___layer_weightmap__180b0b240._24_8_;
  *(undefined8 *)(pcVar10 + 0x10) = s_texture_index___layer_weightmap__180b0b240._16_8_;
  *(undefined8 *)(pcVar10 + 0x18) = uVar3;
  uVar6 = s_texture_index___layer_weightmap__180b0b240._44_4_;
  uVar5 = s_texture_index___layer_weightmap__180b0b240._40_4_;
  uVar4 = s_texture_index___layer_weightmap__180b0b240._36_4_;
  *(undefined4 *)(pcVar10 + 0x20) = s_texture_index___layer_weightmap__180b0b240._32_4_;
  *(undefined4 *)(pcVar10 + 0x24) = uVar4;
  *(undefined4 *)(pcVar10 + 0x28) = uVar5;
  *(undefined4 *)(pcVar10 + 0x2c) = uVar6;
  uVar6 = s_texture_index___layer_weightmap__180b0b240._60_4_;
  uVar5 = s_texture_index___layer_weightmap__180b0b240._56_4_;
  uVar4 = s_texture_index___layer_weightmap__180b0b240._52_4_;
  *(undefined4 *)(pcVar10 + 0x30) = s_texture_index___layer_weightmap__180b0b240._48_4_;
  *(undefined4 *)(pcVar10 + 0x34) = uVar4;
  *(undefined4 *)(pcVar10 + 0x38) = uVar5;
  *(undefined4 *)(pcVar10 + 0x3c) = uVar6;
  *(int *)(param_2 + 0x10) = iVar14 + 0xdd;
  FUN_180722b50(param_2,iVar14 + 0x119);
  uVar3 = s_slot_index___layer_weightmap_ind_180b0b280._8_8_;
  pcVar10 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar10 = s_slot_index___layer_weightmap_ind_180b0b280._0_8_;
  *(undefined8 *)(pcVar10 + 8) = uVar3;
  uVar3 = s_slot_index___layer_weightmap_ind_180b0b280._24_8_;
  *(undefined8 *)(pcVar10 + 0x10) = s_slot_index___layer_weightmap_ind_180b0b280._16_8_;
  *(undefined8 *)(pcVar10 + 0x18) = uVar3;
  uVar6 = s_slot_index___layer_weightmap_ind_180b0b280._44_4_;
  uVar5 = s_slot_index___layer_weightmap_ind_180b0b280._40_4_;
  uVar4 = s_slot_index___layer_weightmap_ind_180b0b280._36_4_;
  *(undefined4 *)(pcVar10 + 0x20) = s_slot_index___layer_weightmap_ind_180b0b280._32_4_;
  *(undefined4 *)(pcVar10 + 0x24) = uVar4;
  *(undefined4 *)(pcVar10 + 0x28) = uVar5;
  *(undefined4 *)(pcVar10 + 0x2c) = uVar6;
  *(undefined8 *)(pcVar10 + 0x30) = s_slot_index___layer_weightmap_ind_180b0b280._48_8_;
  *(undefined4 *)(pcVar10 + 0x38) = s_slot_index___layer_weightmap_ind_180b0b280._56_4_;
  pcVar10[0x3c] = s_slot_index___layer_weightmap_ind_180b0b280[0x3c];
  *(int *)(param_2 + 0x10) = iVar14 + 0x119;
  FUN_180722b50(param_2,iVar14 + 0x11d);
  puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180b0b2c0;
  *(undefined1 *)(puVar7 + 1) = DAT_180b0b2c4;
  *(int *)(param_2 + 0x10) = iVar14 + 0x11d;
  FUN_180722b50(param_2,iVar14 + 0x124);
  *(char (*) [8])((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) =
       s_else__180b0b3c8;
  *(int *)(param_2 + 0x10) = iVar14 + 0x124;
  FUN_180722b50(param_2,iVar14 + 0x128);
  puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180b0b234;
  *(undefined1 *)(puVar7 + 1) = DAT_180b0b238;
  *(int *)(param_2 + 0x10) = iVar14 + 0x128;
  FUN_180722b50(param_2,iVar14 + 0x167);
  uVar3 = s_texture_index___layer_weightmap__180b0b3d0._8_8_;
  pcVar10 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar10 = s_texture_index___layer_weightmap__180b0b3d0._0_8_;
  *(undefined8 *)(pcVar10 + 8) = uVar3;
  uVar3 = s_texture_index___layer_weightmap__180b0b3d0._24_8_;
  *(undefined8 *)(pcVar10 + 0x10) = s_texture_index___layer_weightmap__180b0b3d0._16_8_;
  *(undefined8 *)(pcVar10 + 0x18) = uVar3;
  uVar6 = s_texture_index___layer_weightmap__180b0b3d0._44_4_;
  uVar5 = s_texture_index___layer_weightmap__180b0b3d0._40_4_;
  uVar4 = s_texture_index___layer_weightmap__180b0b3d0._36_4_;
  *(undefined4 *)(pcVar10 + 0x20) = s_texture_index___layer_weightmap__180b0b3d0._32_4_;
  *(undefined4 *)(pcVar10 + 0x24) = uVar4;
  *(undefined4 *)(pcVar10 + 0x28) = uVar5;
  *(undefined4 *)(pcVar10 + 0x2c) = uVar6;
  uVar6 = s_texture_index___layer_weightmap__180b0b3d0._60_4_;
  uVar5 = s_texture_index___layer_weightmap__180b0b3d0._56_4_;
  uVar4 = s_texture_index___layer_weightmap__180b0b3d0._52_4_;
  *(undefined4 *)(pcVar10 + 0x30) = s_texture_index___layer_weightmap__180b0b3d0._48_4_;
  *(undefined4 *)(pcVar10 + 0x34) = uVar4;
  *(undefined4 *)(pcVar10 + 0x38) = uVar5;
  *(undefined4 *)(pcVar10 + 0x3c) = uVar6;
  *(int *)(param_2 + 0x10) = iVar14 + 0x167;
  FUN_180722b50(param_2,iVar14 + 0x1a3);
  uVar3 = s_slot_index___layer_weightmap_ind_180b0b410._8_8_;
  pcVar10 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar10 = s_slot_index___layer_weightmap_ind_180b0b410._0_8_;
  *(undefined8 *)(pcVar10 + 8) = uVar3;
  uVar3 = s_slot_index___layer_weightmap_ind_180b0b410._24_8_;
  *(undefined8 *)(pcVar10 + 0x10) = s_slot_index___layer_weightmap_ind_180b0b410._16_8_;
  *(undefined8 *)(pcVar10 + 0x18) = uVar3;
  uVar6 = s_slot_index___layer_weightmap_ind_180b0b410._44_4_;
  uVar5 = s_slot_index___layer_weightmap_ind_180b0b410._40_4_;
  uVar4 = s_slot_index___layer_weightmap_ind_180b0b410._36_4_;
  *(undefined4 *)(pcVar10 + 0x20) = s_slot_index___layer_weightmap_ind_180b0b410._32_4_;
  *(undefined4 *)(pcVar10 + 0x24) = uVar4;
  *(undefined4 *)(pcVar10 + 0x28) = uVar5;
  *(undefined4 *)(pcVar10 + 0x2c) = uVar6;
  *(undefined8 *)(pcVar10 + 0x30) = s_slot_index___layer_weightmap_ind_180b0b410._48_8_;
  *(undefined4 *)(pcVar10 + 0x38) = s_slot_index___layer_weightmap_ind_180b0b410._56_4_;
  pcVar10[0x3c] = s_slot_index___layer_weightmap_ind_180b0b410[0x3c];
  *(int *)(param_2 + 0x10) = iVar14 + 0x1a3;
  FUN_180722b50(param_2,iVar14 + 0x1a7);
  puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar7 = DAT_180b0b2c0;
  *(undefined1 *)(puVar7 + 1) = DAT_180b0b2c4;
  *(int *)(param_2 + 0x10) = iVar14 + 0x1a7;
  FUN_180722b50(param_2,iVar14 + 0x1ba);
  uVar6 = s_float_value___0___180b0b450._12_4_;
  uVar5 = s_float_value___0___180b0b450._8_4_;
  uVar4 = s_float_value___0___180b0b450._4_4_;
  uVar12 = 0;
  pcVar10 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar10 = s_float_value___0___180b0b450._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar4;
  *(undefined4 *)(pcVar10 + 8) = uVar5;
  *(undefined4 *)(pcVar10 + 0xc) = uVar6;
  *(undefined4 *)(pcVar10 + 0x10) = s_float_value___0___180b0b450._16_4_;
  *(int *)(param_2 + 0x10) = iVar14 + 0x1ba;
  bVar2 = false;
  lVar11 = *(longlong *)(param_1 + 0x110);
  if (*(longlong *)(param_1 + 0x118) - lVar11 >> 5 != 0) {
    uVar16 = uVar12;
    uVar18 = uVar12;
    do {
      pcVar10 = *(char **)(uVar16 + 8 + lVar11);
      pcVar8 = "";
      if (pcVar10 != (char *)0x0) {
        pcVar8 = pcVar10;
      }
      pcVar10 = strstr(pcVar8,"R8");
      lVar11 = *(longlong *)(param_1 + 0x110);
      uVar16 = uVar16 + 0x20;
      if (pcVar10 != (char *)0x0) {
        bVar2 = true;
      }
      uVar17 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar17;
    } while ((ulonglong)(longlong)(int)uVar17 <
             (ulonglong)(*(longlong *)(param_1 + 0x118) - lVar11 >> 5));
    if (bVar2) {
      iVar14 = *(int *)(param_2 + 0x10);
      iVar13 = iVar14 + 0x24;
      FUN_180722b50(param_2,iVar13);
      uVar6 = s__forcecase__switch_texture_index_180b0b320._12_4_;
      uVar5 = s__forcecase__switch_texture_index_180b0b320._8_4_;
      uVar4 = s__forcecase__switch_texture_index_180b0b320._4_4_;
      pcVar10 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *(undefined4 *)pcVar10 = s__forcecase__switch_texture_index_180b0b320._0_4_;
      *(undefined4 *)(pcVar10 + 4) = uVar4;
      *(undefined4 *)(pcVar10 + 8) = uVar5;
      *(undefined4 *)(pcVar10 + 0xc) = uVar6;
      uVar6 = s__forcecase__switch_texture_index_180b0b320._28_4_;
      uVar5 = s__forcecase__switch_texture_index_180b0b320._24_4_;
      uVar4 = s__forcecase__switch_texture_index_180b0b320._20_4_;
      *(undefined4 *)(pcVar10 + 0x10) = s__forcecase__switch_texture_index_180b0b320._16_4_;
      *(undefined4 *)(pcVar10 + 0x14) = uVar4;
      *(undefined4 *)(pcVar10 + 0x18) = uVar5;
      *(undefined4 *)(pcVar10 + 0x1c) = uVar6;
      *(undefined4 *)(pcVar10 + 0x20) = s__forcecase__switch_texture_index_180b0b320._32_4_;
      pcVar10[0x24] = s__forcecase__switch_texture_index_180b0b320[0x24];
      *(int *)(param_2 + 0x10) = iVar13;
      iVar14 = iVar14 + 0x28;
      FUN_180722b50(param_2,iVar14);
      puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *puVar7 = DAT_180b0b234;
      *(undefined1 *)(puVar7 + 1) = DAT_180b0b238;
      *(int *)(param_2 + 0x10) = iVar14;
      lVar11 = *(longlong *)(param_1 + 0x110);
      uVar16 = uVar12;
      if (*(longlong *)(param_1 + 0x118) - lVar11 >> 5 != 0) {
        do {
          pcVar10 = *(char **)(uVar16 + 8 + lVar11);
          pcVar8 = "";
          if (pcVar10 != (char *)0x0) {
            pcVar8 = pcVar10;
          }
          pcVar10 = strstr(pcVar8,"R8");
          if (pcVar10 == (char *)0x0) {
            iVar14 = *(int *)(param_2 + 0x10);
          }
          else {
            FUN_180723470(param_2,"\t\tcase %d:\\\n",uVar12);
            puVar1 = *(undefined1 **)(uVar16 + 8 + *(longlong *)(param_1 + 0x110));
            puVar15 = &DAT_180a6d643;
            if (puVar1 != (undefined1 *)0x0) {
              puVar15 = puVar1;
            }
            FUN_180723470(param_2,
                          "\t\t\tvalue = %s.SampleLevel(linear_clamp_sampler, float3(texcoord, slot_index), 0).r;\\\n"
                          ,puVar15);
            iVar14 = *(int *)(param_2 + 0x10) + 0xb;
            FUN_180722b50(param_2,iVar14);
            puVar9 = (undefined8 *)
                     ((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
            *puVar9 = DAT_180b0b3b8;
            *(undefined4 *)(puVar9 + 1) = DAT_180b0b3c0;
            *(int *)(param_2 + 0x10) = iVar14;
          }
          lVar11 = *(longlong *)(param_1 + 0x110);
          uVar17 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar17;
          uVar16 = uVar16 + 0x20;
        } while ((ulonglong)(longlong)(int)uVar17 <
                 (ulonglong)(*(longlong *)(param_1 + 0x118) - lVar11 >> 5));
      }
      FUN_180722b50(param_2,iVar14 + 4);
      puVar7 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
      *puVar7 = DAT_180b0b2c0;
      *(undefined1 *)(puVar7 + 1) = DAT_180b0b2c4;
      *(int *)(param_2 + 0x10) = iVar14 + 4;
    }
  }
  iVar14 = *(int *)(param_2 + 0x10);
  iVar13 = iVar14 + 0x10;
  FUN_180722b50(param_2,iVar13);
  uVar6 = s_return_value___180b0b488._12_4_;
  uVar5 = s_return_value___180b0b488._8_4_;
  uVar4 = s_return_value___180b0b488._4_4_;
  pcVar10 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined4 *)pcVar10 = s_return_value___180b0b488._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar4;
  *(undefined4 *)(pcVar10 + 8) = uVar5;
  *(undefined4 *)(pcVar10 + 0xc) = uVar6;
  pcVar10[0x10] = s_return_value___180b0b488[0x10];
  *(int *)(param_2 + 0x10) = iVar13;
  iVar14 = iVar14 + 0x13;
  FUN_180722b50(param_2,iVar14);
  *(undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180b0b49c
  ;
  *(int *)(param_2 + 0x10) = iVar14;
  return;
}



/* terrain_shader_emit_sample_function @ 0x180464dc0 */

void terrain_shader_emit_sample_function(longlong param_1,longlong param_2,longlong param_3)

{
  IMAGE_DOS_HEADER *pIVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  IMAGE_DOS_HEADER *pIVar10;
  IMAGE_DOS_HEADER *pIVar11;
  undefined8 *puVar12;
  IMAGE_DOS_HEADER *pIVar13;
  undefined1 *puVar14;
  undefined1 *_Dst;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  IMAGE_DOS_HEADER *pIVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  char *pcVar21;
  IMAGE_DOS_HEADER *pIVar22;
  undefined1 *puVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  bool bVar31;
  undefined1 *puVar32;
  uint *puVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  uint uVar36;
  int iVar37;
  undefined **local_1b8;
  undefined1 *local_1b0;
  uint local_1a8;
  ulonglong local_1a0;
  undefined **local_198;
  undefined1 *local_190;
  uint local_188;
  ulonglong local_180;
  int local_178;
  undefined **local_170;
  undefined4 *local_168;
  undefined4 local_160;
  ulonglong local_158;
  undefined **local_150;
  undefined4 *local_148;
  undefined4 local_140;
  undefined8 local_138;
  undefined **local_130;
  char *local_128;
  undefined4 local_120;
  ulonglong local_118;
  undefined **local_110;
  undefined1 *local_108;
  undefined4 local_100;
  undefined8 local_f8;
  undefined **local_f0;
  undefined1 *local_e8;
  undefined4 local_e0;
  undefined8 local_d8;
  longlong local_d0;
  undefined **local_c8;
  undefined1 *local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  uint local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  longlong local_98;
  ulonglong local_90;
  undefined8 *local_88;
  undefined **local_80;
  longlong local_78;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [8];
  undefined1 local_50 [16];
  
  local_60 = 0xfffffffffffffffe;
  local_178 = 0;
  local_d0 = 0;
  do {
    lVar30 = local_d0;
    uVar36 = 0;
    local_150 = rglVarString::vftable;
    local_138 = 0;
    local_148 = (undefined4 *)0x0;
    local_140 = 0;
    local_148 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)local_148 = 0;
    uVar7 = FUN_18074b310(local_148);
    local_138 = CONCAT44(local_138._4_4_,uVar7);
    *local_148 = DAT_180b0b4a0;
    *(undefined2 *)(local_148 + 1) = DAT_180b0b4a4;
    *(undefined1 *)((longlong)local_148 + 6) = DAT_180b0b4a6;
    local_140 = 6;
    local_130 = rglVarString::vftable;
    local_118 = 0;
    local_128 = (char *)0x0;
    local_120 = 0;
    local_128 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *local_128 = '\0';
    uVar8 = FUN_18074b310(local_128);
    uVar9 = s_float4_0_0_0_0__180b0b4a8._12_4_;
    uVar4 = s_float4_0_0_0_0__180b0b4a8._8_4_;
    uVar7 = s_float4_0_0_0_0__180b0b4a8._4_4_;
    local_118 = CONCAT44(local_118._4_4_,uVar8);
    *(undefined4 *)local_128 = s_float4_0_0_0_0__180b0b4a8._0_4_;
    *(undefined4 *)(local_128 + 4) = uVar7;
    *(undefined4 *)(local_128 + 8) = uVar4;
    *(undefined4 *)(local_128 + 0xc) = uVar9;
    local_120 = 0xf;
    local_170 = rglVarString::vftable;
    local_158 = 0;
    local_168 = (undefined4 *)0x0;
    local_160 = 0;
    local_168 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *(undefined1 *)local_168 = 0;
    uVar7 = FUN_18074b310(local_168);
    local_158 = CONCAT44(local_158._4_4_,uVar7);
    *local_168 = DAT_180b0b464;
    *(undefined1 *)(local_168 + 1) = DAT_180b0b468;
    local_160 = 4;
    iVar28 = (&DAT_180a76170)[lVar30];
    if (iVar28 == 2) {
      (*(code *)local_150[2])(&local_150,"float3");
      (*(code *)local_170[2])(&local_170,&DAT_180b0b474);
      pcVar21 = "float3(0,0,0)";
LAB_180464fd3:
      (*(code *)local_130[2])(&local_130,pcVar21);
    }
    else if (iVar28 == 6) {
      (*(code *)local_150[2])(&local_150,"float");
      (*(code *)local_170[2])(&local_170,&DAT_180adeae4);
      pcVar21 = "0";
      goto LAB_180464fd3;
    }
    local_1b8 = rglVarString::vftable;
    local_1a0 = 0;
    local_1b0 = (undefined1 *)0x0;
    local_1a8 = 0;
    local_98 = lVar30 * 0x98;
    puVar12 = &DAT_180d04fb8 + lVar30 * 0x13;
    puVar14 = &DAT_180a6d643;
    if ((undefined1 *)*puVar12 != (undefined1 *)0x0) {
      puVar14 = (undefined1 *)*puVar12;
    }
    puVar19 = (undefined4 *)&DAT_180a6d643;
    if (local_148 != (undefined4 *)0x0) {
      puVar19 = local_148;
    }
    local_88 = puVar12;
    FUN_180723470(&local_1b8,
                  "%s %s(float2 tex_coord, const uint array_index, float2 dx, float2 dy)\\\n",
                  puVar19,puVar14);
    uVar24 = local_1a8 + 3;
    if (uVar24 != 0) {
      uVar25 = local_1a8 + 4;
      if (local_1b0 == (undefined1 *)0x0) {
        if ((int)uVar25 < 0x10) {
          uVar25 = 0x10;
        }
        local_1b0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar25,0x13);
        *local_1b0 = 0;
      }
      else {
        if (uVar25 <= (uint)local_1a0) goto LAB_1804650d3;
        local_1b0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_1b0,uVar25,0x10,0x13);
      }
      uVar7 = FUN_18074b310(local_1b0);
      local_1a0 = CONCAT44(local_1a0._4_4_,uVar7);
    }
LAB_1804650d3:
    *(undefined4 *)(local_1b0 + local_1a8) = DAT_180b0b2c8;
    local_1a8 = uVar24;
    FUN_180723470(&local_1b8,"\tfloat4 value = float4(0,0,0,0);\\\n");
    uVar24 = local_1a8;
    if (0 < *(int *)(param_2 + 0x78)) {
      uVar25 = local_1a8 + 0x16;
      if (uVar25 != 0) {
        uVar26 = local_1a8 + 0x17;
        if (local_1b0 == (undefined1 *)0x0) {
          if ((int)uVar26 < 0x10) {
            uVar26 = 0x10;
          }
          local_1b0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar26,0x13);
          *local_1b0 = 0;
        }
        else {
          if (uVar26 <= (uint)local_1a0) goto LAB_180465177;
          local_1b0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_1b0,uVar26,0x10,0x13);
        }
        uVar7 = FUN_18074b310(local_1b0);
        local_1a0 = CONCAT44(local_1a0._4_4_,uVar7);
      }
LAB_180465177:
      uVar9 = s_switch_array_index___180b0b620._12_4_;
      uVar4 = s_switch_array_index___180b0b620._8_4_;
      uVar7 = s_switch_array_index___180b0b620._4_4_;
      pcVar21 = local_1b0 + local_1a8;
      *(undefined4 *)pcVar21 = s_switch_array_index___180b0b620._0_4_;
      *(undefined4 *)(pcVar21 + 4) = uVar7;
      *(undefined4 *)(pcVar21 + 8) = uVar4;
      *(undefined4 *)(pcVar21 + 0xc) = uVar9;
      *(undefined4 *)(pcVar21 + 0x10) = s_switch_array_index___180b0b620._16_4_;
      *(undefined2 *)(pcVar21 + 0x14) = s_switch_array_index___180b0b620._20_2_;
      pcVar21[0x16] = s_switch_array_index___180b0b620[0x16];
      uVar26 = uVar24 + 0x1a;
      local_1a8 = uVar25;
      if (uVar26 != 0) {
        uVar24 = uVar24 + 0x1b;
        if (local_1b0 == (undefined1 *)0x0) {
          if ((int)uVar24 < 0x10) {
            uVar24 = 0x10;
          }
          local_1b0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar24,0x13);
          *local_1b0 = 0;
        }
        else {
          if (uVar24 <= (uint)local_1a0) goto LAB_18046521b;
          local_1b0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_1b0,uVar24,0x10,0x13);
        }
        uVar7 = FUN_18074b310(local_1b0);
        local_1a0 = CONCAT44(local_1a0._4_4_,uVar7);
      }
LAB_18046521b:
      *(undefined4 *)(local_1b0 + local_1a8) = DAT_180b0b234;
      *(undefined1 *)((longlong)(local_1b0 + local_1a8) + 4) = DAT_180b0b238;
      local_1a8 = uVar26;
      if (0 < *(int *)(param_2 + 0x78)) {
        pIVar1 = (IMAGE_DOS_HEADER *)(param_1 + 0x30);
        local_a4 = iVar28;
        do {
          local_a8 = uVar36;
          FUN_180723470(&local_1b8,"\t\tcase %d:\\\n",uVar36);
          pIVar22 = *(IMAGE_DOS_HEADER **)(param_1 + 0x40);
          pIVar10 = pIVar1;
          pIVar18 = pIVar22;
          if (pIVar22 == (IMAGE_DOS_HEADER *)0x0) {
LAB_1804652d4:
            pIVar11 = pIVar1;
          }
          else {
            do {
              if ((*(int *)(pIVar18->e_res_4_ + 2) < (int)uVar36) ||
                 ((*(int *)(pIVar18->e_res_4_ + 2) <= (int)uVar36 &&
                  (iVar37._0_2_ = pIVar18->e_oemid, iVar37._2_2_ = pIVar18->e_oeminfo,
                  iVar37 < iVar28)))) {
                bVar31 = true;
                pIVar13 = *(IMAGE_DOS_HEADER **)pIVar18;
              }
              else {
                bVar31 = false;
                pIVar13 = *(IMAGE_DOS_HEADER **)&pIVar18->e_cparhdr;
              }
              pIVar11 = pIVar18;
              if (bVar31) {
                pIVar11 = pIVar10;
              }
              pIVar10 = pIVar11;
              pIVar18 = pIVar13;
            } while (pIVar13 != (IMAGE_DOS_HEADER *)0x0);
            if (((pIVar11 == pIVar1) || ((int)uVar36 < *(int *)(pIVar11->e_res_4_ + 2))) ||
               (((int)uVar36 <= *(int *)(pIVar11->e_res_4_ + 2) &&
                (iVar27._0_2_ = pIVar11->e_oemid, iVar27._2_2_ = pIVar11->e_oeminfo, iVar28 < iVar27
                )))) goto LAB_1804652d4;
          }
          if (pIVar11 != pIVar1) {
            lVar30 = *(longlong *)
                      (*(longlong *)(param_2 + 0x80 + (longlong)(int)uVar36 * 8) + 8 +
                      (longlong)(int)(&DAT_180a76170)[local_d0] * 8);
            pIVar18 = pIVar1;
            pIVar10 = &IMAGE_DOS_HEADER_180000000;
            while (pIVar11 = pIVar22, pIVar13 = pIVar18, pIVar11 != (IMAGE_DOS_HEADER *)0x0) {
              if ((*(int *)(pIVar11->e_res_4_ + 2) < (int)uVar36) ||
                 ((*(int *)(pIVar11->e_res_4_ + 2) <= (int)uVar36 &&
                  (iVar3._0_2_ = pIVar11->e_oemid, iVar3._2_2_ = pIVar11->e_oeminfo, iVar3 < iVar28)
                  ))) {
                bVar31 = true;
                pIVar22 = *(IMAGE_DOS_HEADER **)pIVar11;
              }
              else {
                bVar31 = false;
                pIVar22 = *(IMAGE_DOS_HEADER **)&pIVar11->e_cparhdr;
              }
              pIVar18 = pIVar11;
              pIVar10 = pIVar11;
              if (bVar31) {
                pIVar18 = pIVar13;
                pIVar10 = pIVar13;
              }
            }
            if (((pIVar13 == pIVar1) || ((int)uVar36 < *(int *)(pIVar13->e_res_4_ + 2))) ||
               (((int)uVar36 <= *(int *)(pIVar13->e_res_4_ + 2) &&
                (iVar2._0_2_ = pIVar13->e_oemid, iVar2._2_2_ = pIVar13->e_oeminfo, iVar28 < iVar2)))
               ) {
              puVar12 = (undefined8 *)FUN_180469320(pIVar1,local_58,pIVar10,pIVar13,&local_a8);
              pIVar13 = (IMAGE_DOS_HEADER *)*puVar12;
            }
            local_90 = *(ulonglong *)pIVar13->e_res2_10_;
            iVar37 = *(int *)(*(longlong *)(param_1 + 0xf0) + (longlong)(int)local_90 * 0x10);
            lVar29 = (longlong)(int)local_90 * 0x20 + *(longlong *)(param_1 + 0x110);
            _Dst = (undefined1 *)0x0;
            local_110 = rglVarString::vftable;
            local_f8 = 0;
            puVar14 = (undefined1 *)0x0;
            local_108 = (undefined1 *)0x0;
            local_100 = 0;
            if (*(int *)(lVar29 + 0x10) == 0) {
LAB_18046541f:
              if (*(longlong *)(lVar29 + 8) != 0) {
                local_100 = 0;
                if (puVar14 != (undefined1 *)0x0) {
                  *puVar14 = 0;
                }
                local_f8 = local_f8 & 0xffffffff;
              }
            }
            else {
              iVar27 = *(int *)(lVar29 + 0x10) + 1;
              if (iVar27 < 0x10) {
                iVar27 = 0x10;
              }
              puVar14 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar27,0x13);
              *puVar14 = 0;
              local_108 = puVar14;
              uVar7 = FUN_18074b310(puVar14);
              local_f8 = CONCAT44(local_f8._4_4_,uVar7);
              if (*(int *)(lVar29 + 0x10) == 0) goto LAB_18046541f;
              memcpy(puVar14,*(void **)(lVar29 + 8),(ulonglong)(*(int *)(lVar29 + 0x10) + 1));
              local_100 = *(undefined4 *)(lVar29 + 0x10);
              local_f8 = CONCAT44(*(undefined4 *)(lVar29 + 0x1c),(undefined4)local_f8);
            }
            lVar29 = local_98;
            local_c8 = rglVarString::vftable;
            local_b0 = 0;
            local_c0 = (undefined1 *)0x0;
            local_b8 = 0;
            if (*(int *)(&DAT_180d05350 + local_98) == 0) {
LAB_1804654e9:
              if ((*(longlong *)(&DAT_180d05348 + lVar29) != 0) &&
                 (local_b8 = 0, _Dst != (undefined1 *)0x0)) {
                *_Dst = 0;
              }
            }
            else {
              iVar27 = *(int *)(&DAT_180d05350 + local_98) + 1;
              if (iVar27 < 0x10) {
                iVar27 = 0x10;
              }
              _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar27,0x13);
              *_Dst = 0;
              local_c0 = _Dst;
              uVar7 = FUN_18074b310(_Dst);
              local_b0 = CONCAT44(local_b0._4_4_,uVar7);
              if (*(int *)(&DAT_180d05350 + lVar29) < 1) goto LAB_1804654e9;
              puVar23 = &DAT_180a6d643;
              if (*(undefined1 **)(&DAT_180d05348 + lVar29) != (undefined1 *)0x0) {
                puVar23 = *(undefined1 **)(&DAT_180d05348 + lVar29);
              }
              memcpy(_Dst,puVar23,(longlong)(*(int *)(&DAT_180d05350 + lVar29) + 1));
              local_b8 = *(undefined4 *)(&DAT_180d05350 + lVar29);
            }
            puVar23 = &DAT_180a6d643;
            if (_Dst != (undefined1 *)0x0) {
              puVar23 = _Dst;
            }
            puVar32 = &DAT_180a6d643;
            if (puVar14 != (undefined1 *)0x0) {
              puVar32 = puVar14;
            }
            FUN_180723470(&local_1b8,
                          "\t\t\tvalue = %s.SampleGrad(%s, float3(tex_coord, %d), dx, dy);\\\n",
                          puVar32,puVar23,local_90 >> 0x20);
            uVar24 = local_1a8;
            if (iVar28 == 2) {
              if (iVar37 == 0x15) {
                uVar25 = local_1a8 + 0x34;
                if (uVar25 != 0) {
                  uVar26 = local_1a8 + 0x35;
                  if (local_1b0 == (undefined1 *)0x0) {
                    if ((int)uVar26 < 0x10) {
                      uVar26 = 0x10;
                    }
                    local_1b0 = (undefined1 *)
                                crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar26,0x13);
                    *local_1b0 = 0;
                  }
                  else {
                    if (uVar26 <= (uint)local_1a0) goto LAB_1804655b6;
                    local_1b0 = (undefined1 *)
                                crash_handle_exception(DAT_180d9d9a8,local_1b0,uVar26,0x10,0x13);
                  }
                  uVar7 = FUN_18074b310(local_1b0);
                  local_1a0 = CONCAT44(local_1a0._4_4_,uVar7);
                }
LAB_1804655b6:
                uVar6 = s_value_xy___2_0f___value_rg___flo_180b0b4b8._8_8_;
                pcVar21 = local_1b0 + local_1a8;
                *(undefined8 *)pcVar21 = s_value_xy___2_0f___value_rg___flo_180b0b4b8._0_8_;
                *(undefined8 *)(pcVar21 + 8) = uVar6;
                uVar9 = s_value_xy___2_0f___value_rg___flo_180b0b4b8._28_4_;
                uVar4 = s_value_xy___2_0f___value_rg___flo_180b0b4b8._24_4_;
                uVar7 = s_value_xy___2_0f___value_rg___flo_180b0b4b8._20_4_;
                *(undefined4 *)(pcVar21 + 0x10) =
                     s_value_xy___2_0f___value_rg___flo_180b0b4b8._16_4_;
                *(undefined4 *)(pcVar21 + 0x14) = uVar7;
                *(undefined4 *)(pcVar21 + 0x18) = uVar4;
                *(undefined4 *)(pcVar21 + 0x1c) = uVar9;
                uVar9 = s_value_xy___2_0f___value_rg___flo_180b0b4b8._44_4_;
                uVar4 = s_value_xy___2_0f___value_rg___flo_180b0b4b8._40_4_;
                uVar7 = s_value_xy___2_0f___value_rg___flo_180b0b4b8._36_4_;
                *(undefined4 *)(pcVar21 + 0x20) =
                     s_value_xy___2_0f___value_rg___flo_180b0b4b8._32_4_;
                *(undefined4 *)(pcVar21 + 0x24) = uVar7;
                *(undefined4 *)(pcVar21 + 0x28) = uVar4;
                *(undefined4 *)(pcVar21 + 0x2c) = uVar9;
                *(undefined4 *)(pcVar21 + 0x30) =
                     s_value_xy___2_0f___value_rg___flo_180b0b4b8._48_4_;
                pcVar21[0x34] = s_value_xy___2_0f___value_rg___flo_180b0b4b8[0x34];
                local_1a8 = uVar25;
                if (uVar24 + 0x71 != 0) {
                  uVar26 = uVar24 + 0x72;
                  if (local_1b0 == (undefined1 *)0x0) {
                    if ((int)uVar26 < 0x10) {
                      uVar26 = 0x10;
                    }
                    local_1b0 = (undefined1 *)
                                crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar26,0x13);
                    *local_1b0 = 0;
                  }
                  else {
                    if (uVar26 <= (uint)local_1a0) goto LAB_18046565d;
                    local_1b0 = (undefined1 *)
                                crash_handle_exception(DAT_180d9d9a8,local_1b0,uVar26,0x10,0x13);
                  }
                  uVar7 = FUN_18074b310(local_1b0);
                  local_1a0 = CONCAT44(local_1a0._4_4_,uVar7);
                }
LAB_18046565d:
                uVar6 = s_value_z___sqrt_saturate_1_0f___d_180b0b4f0._8_8_;
                pcVar21 = local_1b0 + local_1a8;
                *(undefined8 *)pcVar21 = s_value_z___sqrt_saturate_1_0f___d_180b0b4f0._0_8_;
                *(undefined8 *)(pcVar21 + 8) = uVar6;
                uVar6 = s_value_z___sqrt_saturate_1_0f___d_180b0b4f0._24_8_;
                *(undefined8 *)(pcVar21 + 0x10) =
                     s_value_z___sqrt_saturate_1_0f___d_180b0b4f0._16_8_;
                *(undefined8 *)(pcVar21 + 0x18) = uVar6;
                uVar9 = s_value_z___sqrt_saturate_1_0f___d_180b0b4f0._44_4_;
                uVar4 = s_value_z___sqrt_saturate_1_0f___d_180b0b4f0._40_4_;
                uVar7 = s_value_z___sqrt_saturate_1_0f___d_180b0b4f0._36_4_;
                *(undefined4 *)(pcVar21 + 0x20) =
                     s_value_z___sqrt_saturate_1_0f___d_180b0b4f0._32_4_;
                *(undefined4 *)(pcVar21 + 0x24) = uVar7;
                *(undefined4 *)(pcVar21 + 0x28) = uVar4;
                *(undefined4 *)(pcVar21 + 0x2c) = uVar9;
                *(undefined8 *)(pcVar21 + 0x30) =
                     s_value_z___sqrt_saturate_1_0f___d_180b0b4f0._48_8_;
                *(undefined4 *)(pcVar21 + 0x38) =
                     s_value_z___sqrt_saturate_1_0f___d_180b0b4f0._56_4_;
                *(undefined2 *)(pcVar21 + 0x3c) =
                     s_value_z___sqrt_saturate_1_0f___d_180b0b4f0._60_2_;
                local_1a8 = uVar24 + 0x71;
              }
              else if ((iVar37 == 0x13) && ((*(byte *)(lVar30 + 0x2e0) & 1) != 0)) {
                uVar25 = local_1a8 + 0x34;
                if (uVar25 != 0) {
                  uVar26 = local_1a8 + 0x35;
                  if (local_1b0 == (undefined1 *)0x0) {
                    if ((int)uVar26 < 0x10) {
                      uVar26 = 0x10;
                    }
                    local_1b0 = (undefined1 *)
                                crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar26,0x13);
                    *local_1b0 = 0;
                  }
                  else {
                    if (uVar26 <= (uint)local_1a0) goto LAB_180465733;
                    local_1b0 = (undefined1 *)
                                crash_handle_exception(DAT_180d9d9a8,local_1b0,uVar26,0x10,0x13);
                  }
                  uVar7 = FUN_18074b310(local_1b0);
                  local_1a0 = CONCAT44(local_1a0._4_4_,uVar7);
                }
LAB_180465733:
                uVar6 = s_value_xy___2_0f___value_ag___flo_180b0b530._8_8_;
                pcVar21 = local_1b0 + local_1a8;
                *(undefined8 *)pcVar21 = s_value_xy___2_0f___value_ag___flo_180b0b530._0_8_;
                *(undefined8 *)(pcVar21 + 8) = uVar6;
                uVar9 = s_value_xy___2_0f___value_ag___flo_180b0b530._28_4_;
                uVar4 = s_value_xy___2_0f___value_ag___flo_180b0b530._24_4_;
                uVar7 = s_value_xy___2_0f___value_ag___flo_180b0b530._20_4_;
                *(undefined4 *)(pcVar21 + 0x10) =
                     s_value_xy___2_0f___value_ag___flo_180b0b530._16_4_;
                *(undefined4 *)(pcVar21 + 0x14) = uVar7;
                *(undefined4 *)(pcVar21 + 0x18) = uVar4;
                *(undefined4 *)(pcVar21 + 0x1c) = uVar9;
                uVar9 = s_value_xy___2_0f___value_ag___flo_180b0b530._44_4_;
                uVar4 = s_value_xy___2_0f___value_ag___flo_180b0b530._40_4_;
                uVar7 = s_value_xy___2_0f___value_ag___flo_180b0b530._36_4_;
                *(undefined4 *)(pcVar21 + 0x20) =
                     s_value_xy___2_0f___value_ag___flo_180b0b530._32_4_;
                *(undefined4 *)(pcVar21 + 0x24) = uVar7;
                *(undefined4 *)(pcVar21 + 0x28) = uVar4;
                *(undefined4 *)(pcVar21 + 0x2c) = uVar9;
                *(undefined4 *)(pcVar21 + 0x30) =
                     s_value_xy___2_0f___value_ag___flo_180b0b530._48_4_;
                pcVar21[0x34] = s_value_xy___2_0f___value_ag___flo_180b0b530[0x34];
                local_1a8 = uVar25;
                if (uVar24 + 0x70 != 0) {
                  uVar26 = uVar24 + 0x71;
                  if (local_1b0 == (undefined1 *)0x0) {
                    if ((int)uVar26 < 0x10) {
                      uVar26 = 0x10;
                    }
                    local_1b0 = (undefined1 *)
                                crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar26,0x13);
                    *local_1b0 = 0;
                  }
                  else {
                    if (uVar26 <= (uint)local_1a0) goto LAB_1804657da;
                    local_1b0 = (undefined1 *)
                                crash_handle_exception(DAT_180d9d9a8,local_1b0,uVar26,0x10,0x13);
                  }
                  uVar7 = FUN_18074b310(local_1b0);
                  local_1a0 = CONCAT44(local_1a0._4_4_,uVar7);
                }
LAB_1804657da:
                uVar6 = s_value_z___sqrt_saturate_1_0f___d_180b0b568._8_8_;
                pcVar21 = local_1b0 + local_1a8;
                *(undefined8 *)pcVar21 = s_value_z___sqrt_saturate_1_0f___d_180b0b568._0_8_;
                *(undefined8 *)(pcVar21 + 8) = uVar6;
                uVar6 = s_value_z___sqrt_saturate_1_0f___d_180b0b568._24_8_;
                *(undefined8 *)(pcVar21 + 0x10) =
                     s_value_z___sqrt_saturate_1_0f___d_180b0b568._16_8_;
                *(undefined8 *)(pcVar21 + 0x18) = uVar6;
                uVar9 = s_value_z___sqrt_saturate_1_0f___d_180b0b568._44_4_;
                uVar4 = s_value_z___sqrt_saturate_1_0f___d_180b0b568._40_4_;
                uVar7 = s_value_z___sqrt_saturate_1_0f___d_180b0b568._36_4_;
                *(undefined4 *)(pcVar21 + 0x20) =
                     s_value_z___sqrt_saturate_1_0f___d_180b0b568._32_4_;
                *(undefined4 *)(pcVar21 + 0x24) = uVar7;
                *(undefined4 *)(pcVar21 + 0x28) = uVar4;
                *(undefined4 *)(pcVar21 + 0x2c) = uVar9;
                *(undefined8 *)(pcVar21 + 0x30) =
                     s_value_z___sqrt_saturate_1_0f___d_180b0b568._48_8_;
                *(undefined4 *)(pcVar21 + 0x38) =
                     s_value_z___sqrt_saturate_1_0f___d_180b0b568._56_4_;
                pcVar21[0x3c] = s_value_z___sqrt_saturate_1_0f___d_180b0b568[0x3c];
                local_1a8 = uVar24 + 0x70;
              }
              else {
                uVar24 = local_1a8 + 0x3b;
                if (uVar24 != 0) {
                  uVar25 = local_1a8 + 0x3c;
                  if (local_1b0 == (undefined1 *)0x0) {
                    if ((int)uVar25 < 0x10) {
                      uVar25 = 0x10;
                    }
                    local_1b0 = (undefined1 *)
                                crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar25,0x13);
                    *local_1b0 = 0;
                  }
                  else {
                    if (uVar25 <= (uint)local_1a0) goto LAB_18046589b;
                    local_1b0 = (undefined1 *)
                                crash_handle_exception(DAT_180d9d9a8,local_1b0,uVar25,0x10,0x13);
                  }
                  uVar7 = FUN_18074b310(local_1b0);
                  local_1a0 = CONCAT44(local_1a0._4_4_,uVar7);
                }
LAB_18046589b:
                uVar6 = s_value_xyz___2_0f___value_xyz___f_180b0b6e0._8_8_;
                pcVar21 = local_1b0 + local_1a8;
                *(undefined8 *)pcVar21 = s_value_xyz___2_0f___value_xyz___f_180b0b6e0._0_8_;
                *(undefined8 *)(pcVar21 + 8) = uVar6;
                uVar6 = s_value_xyz___2_0f___value_xyz___f_180b0b6e0._24_8_;
                *(undefined8 *)(pcVar21 + 0x10) =
                     s_value_xyz___2_0f___value_xyz___f_180b0b6e0._16_8_;
                *(undefined8 *)(pcVar21 + 0x18) = uVar6;
                uVar9 = s_value_xyz___2_0f___value_xyz___f_180b0b6e0._44_4_;
                uVar4 = s_value_xyz___2_0f___value_xyz___f_180b0b6e0._40_4_;
                uVar7 = s_value_xyz___2_0f___value_xyz___f_180b0b6e0._36_4_;
                *(undefined4 *)(pcVar21 + 0x20) =
                     s_value_xyz___2_0f___value_xyz___f_180b0b6e0._32_4_;
                *(undefined4 *)(pcVar21 + 0x24) = uVar7;
                *(undefined4 *)(pcVar21 + 0x28) = uVar4;
                *(undefined4 *)(pcVar21 + 0x2c) = uVar9;
                *(undefined8 *)(pcVar21 + 0x30) =
                     s_value_xyz___2_0f___value_xyz___f_180b0b6e0._48_8_;
                *(undefined4 *)(pcVar21 + 0x38) =
                     s_value_xyz___2_0f___value_xyz___f_180b0b6e0._56_4_;
                local_1a8 = uVar24;
              }
            }
            local_c8 = rglVarString::vftable;
            if (_Dst != (undefined1 *)0x0) {
              FUN_18074b280(_Dst);
            }
            local_c0 = (undefined1 *)0x0;
            local_b0 = local_b0 & 0xffffffff00000000;
            local_c8 = rglString_base::vftable;
            local_110 = rglVarString::vftable;
            if (puVar14 != (undefined1 *)0x0) {
              FUN_18074b280(puVar14);
            }
            local_108 = (undefined1 *)0x0;
            local_f8 = local_f8 & 0xffffffff00000000;
            local_110 = rglString_base::vftable;
          }
          FUN_180723470(&local_1b8,&DAT_180b0b3b8);
          uVar36 = uVar36 + 1;
          puVar12 = local_88;
        } while ((int)uVar36 < *(int *)(param_2 + 0x78));
      }
      uVar36 = local_1a8 + 4;
      if (uVar36 != 0) {
        uVar24 = local_1a8 + 5;
        if (local_1b0 == (undefined1 *)0x0) {
          if ((int)uVar24 < 0x10) {
            uVar24 = 0x10;
          }
          local_1b0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar24,0x13);
          *local_1b0 = 0;
        }
        else {
          if (uVar24 <= (uint)local_1a0) goto LAB_1804659e0;
          local_1b0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_1b0,uVar24,0x10,0x13);
        }
        uVar7 = FUN_18074b310(local_1b0);
        local_1a0 = CONCAT44(local_1a0._4_4_,uVar7);
      }
LAB_1804659e0:
      *(undefined4 *)(local_1b0 + local_1a8) = DAT_180b0b2c0;
      *(undefined1 *)((longlong)(local_1b0 + local_1a8) + 4) = DAT_180b0b2c4;
      local_1a8 = uVar36;
    }
    iVar37 = 0;
    uVar36 = 0;
    puVar19 = (undefined4 *)&DAT_180a6d643;
    if (local_168 != (undefined4 *)0x0) {
      puVar19 = local_168;
    }
    FUN_180723470(&local_1b8,"\treturn value.%s;\\\n",puVar19);
    iVar27 = local_1a8 + 3;
    if (iVar27 != 0) {
      uVar24 = local_1a8 + 4;
      if (local_1b0 == (undefined1 *)0x0) {
        if ((int)uVar24 < 0x10) {
          uVar24 = 0x10;
        }
        local_1b0 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar24,0x13);
        *local_1b0 = 0;
        uVar34 = (ulonglong)local_1b0 & 0xffffffffffc00000;
        uVar24 = uVar36;
        if (uVar34 != 0) {
          lVar30 = uVar34 + 0x80 + ((longlong)local_1b0 - uVar34 >> 0x10) * 0x50;
          puVar33 = (uint *)(lVar30 - (ulonglong)*(uint *)(lVar30 + 4));
          if ((*(byte *)((longlong)puVar33 + 0xe) & 2) == 0) {
            uVar24 = puVar33[7];
            if (0x3ffffff < puVar33[7]) {
              uVar24 = *puVar33 << 0x10;
            }
          }
          else {
            uVar24 = puVar33[7];
            if (uVar24 < 0x4000000) {
              uVar35 = (ulonglong)uVar24;
            }
            else {
              uVar35 = (ulonglong)*puVar33 << 0x10;
            }
            if (0x3ffffff < uVar24) {
              uVar24 = *puVar33 << 0x10;
            }
            uVar24 = uVar24 - (int)(((longlong)local_1b0 -
                                    (((longlong)((longlong)puVar33 + (-0x80 - uVar34)) / 0x50) *
                                     0x10000 + uVar34)) % uVar35);
          }
        }
        local_1a0 = CONCAT44(local_1a0._4_4_,uVar24);
      }
      else if ((uint)local_1a0 < uVar24) {
        local_1b0 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_1b0,uVar24,0x10,0x13);
        uVar7 = FUN_18074b310(local_1b0);
        local_1a0 = CONCAT44(local_1a0._4_4_,uVar7);
      }
    }
    *(undefined4 *)(local_1b0 + local_1a8) = DAT_180b0b49c;
    local_1a8 = iVar27;
    if (iVar27 < 1) {
      iVar27 = *(int *)(param_3 + 0x10);
    }
    else {
      iVar27 = iVar27 + *(int *)(param_3 + 0x10);
      FUN_180722b50(param_3,iVar27);
      memcpy((void *)((ulonglong)*(uint *)(param_3 + 0x10) + *(longlong *)(param_3 + 8)),local_1b0,
             (longlong)(int)(local_1a8 + 1));
      *(int *)(param_3 + 0x10) = iVar27;
    }
    FUN_180722b50(param_3,iVar27 + 4);
    puVar19 = (undefined4 *)((ulonglong)*(uint *)(param_3 + 0x10) + *(longlong *)(param_3 + 8));
    *puVar19 = DAT_180b0b734;
    *(undefined1 *)(puVar19 + 1) = DAT_180b0b738;
    *(int *)(param_3 + 0x10) = iVar27 + 4;
    local_1b8 = rglVarString::vftable;
    if (local_1b0 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_1b0 = (undefined1 *)0x0;
    local_1a0 = local_1a0 & 0xffffffff00000000;
    local_1b8 = rglString_base::vftable;
    local_198 = rglVarString::vftable;
    local_180 = 0;
    local_190 = (undefined1 *)0x0;
    local_188 = 0;
    puVar14 = &DAT_180a6d643;
    if ((undefined1 *)*puVar12 != (undefined1 *)0x0) {
      puVar14 = (undefined1 *)*puVar12;
    }
    FUN_180723470(&local_198,"float2 %s_width_height(const uint array_index)\\\n",puVar14);
    uVar24 = local_188 + 3;
    if (uVar24 != 0) {
      uVar25 = local_188 + 4;
      if (local_190 == (undefined1 *)0x0) {
        if ((int)uVar25 < 0x10) {
          uVar25 = 0x10;
        }
        local_190 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar25,0x13);
        *local_190 = 0;
        uVar34 = (ulonglong)local_190 & 0xffffffffffc00000;
        if (uVar34 != 0) {
          lVar30 = uVar34 + 0x80 + ((longlong)local_190 - uVar34 >> 0x10) * 0x50;
          puVar33 = (uint *)(lVar30 - (ulonglong)*(uint *)(lVar30 + 4));
          if ((*(byte *)((longlong)puVar33 + 0xe) & 2) == 0) {
            uVar36 = puVar33[7];
            if (0x3ffffff < uVar36) {
              uVar36 = *puVar33 << 0x10;
            }
          }
          else {
            uVar36 = puVar33[7];
            if (uVar36 < 0x4000000) {
              uVar35 = (ulonglong)uVar36;
            }
            else {
              uVar35 = (ulonglong)*puVar33 << 0x10;
            }
            if (0x3ffffff < uVar36) {
              uVar36 = *puVar33 << 0x10;
            }
            uVar36 = uVar36 - (int)(((longlong)local_190 -
                                    (((longlong)((longlong)puVar33 + (-0x80 - uVar34)) / 0x50) *
                                     0x10000 + uVar34)) % uVar35);
          }
        }
        local_180 = CONCAT44(local_180._4_4_,uVar36);
      }
      else if ((uint)local_180 < uVar25) {
        local_190 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_190,uVar25,0x10,0x13);
        uVar7 = FUN_18074b310(local_190);
        local_180 = CONCAT44(local_180._4_4_,uVar7);
      }
    }
    *(undefined4 *)(local_190 + local_188) = DAT_180b0b2c8;
    local_188 = uVar24;
    FUN_180723470(&local_198,"\tfloat2 value = float2(0,0);\\\n");
    uVar36 = local_188;
    if (0 < *(int *)(param_2 + 0x78)) {
      uVar24 = local_188 + 0x16;
      if (uVar24 != 0) {
        uVar25 = local_188 + 0x17;
        if (local_190 == (undefined1 *)0x0) {
          if ((int)uVar25 < 0x10) {
            uVar25 = 0x10;
          }
          local_190 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar25,0x13);
          *local_190 = 0;
        }
        else {
          if (uVar25 <= (uint)local_180) goto LAB_180465e2b;
          local_190 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_190,uVar25,0x10,0x13);
        }
        uVar7 = FUN_18074b310(local_190);
        local_180 = CONCAT44(local_180._4_4_,uVar7);
      }
LAB_180465e2b:
      uVar9 = s_switch_array_index___180b0b620._12_4_;
      uVar4 = s_switch_array_index___180b0b620._8_4_;
      uVar7 = s_switch_array_index___180b0b620._4_4_;
      pcVar21 = local_190 + local_188;
      *(undefined4 *)pcVar21 = s_switch_array_index___180b0b620._0_4_;
      *(undefined4 *)(pcVar21 + 4) = uVar7;
      *(undefined4 *)(pcVar21 + 8) = uVar4;
      *(undefined4 *)(pcVar21 + 0xc) = uVar9;
      *(undefined4 *)(pcVar21 + 0x10) = s_switch_array_index___180b0b620._16_4_;
      *(undefined2 *)(pcVar21 + 0x14) = s_switch_array_index___180b0b620._20_2_;
      pcVar21[0x16] = s_switch_array_index___180b0b620[0x16];
      uVar25 = uVar36 + 0x1a;
      local_188 = uVar24;
      if (uVar25 != 0) {
        uVar36 = uVar36 + 0x1b;
        if (local_190 == (undefined1 *)0x0) {
          if ((int)uVar36 < 0x10) {
            uVar36 = 0x10;
          }
          local_190 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar36,0x13);
          *local_190 = 0;
        }
        else {
          if (uVar36 <= (uint)local_180) goto LAB_180465ec7;
          local_190 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_190,uVar36,0x10,0x13);
        }
        uVar7 = FUN_18074b310(local_190);
        local_180 = CONCAT44(local_180._4_4_,uVar7);
      }
LAB_180465ec7:
      *(undefined4 *)(local_190 + local_188) = DAT_180b0b234;
      *(undefined1 *)((longlong)(local_190 + local_188) + 4) = DAT_180b0b238;
      local_188 = uVar25;
      if (0 < *(int *)(param_2 + 0x78)) {
        puVar12 = (undefined8 *)(param_1 + 0x30);
        local_9c = iVar28;
        do {
          local_a0 = iVar37;
          FUN_180723470(&local_198,"\t\tcase %d:\\\n",iVar37);
          puVar5 = *(undefined8 **)(param_1 + 0x40);
          puVar15 = puVar12;
          puVar17 = puVar5;
          if (puVar5 == (undefined8 *)0x0) {
LAB_180465f74:
            puVar16 = puVar12;
          }
          else {
            do {
              if ((*(int *)(puVar17 + 4) < iVar37) ||
                 ((*(int *)(puVar17 + 4) <= iVar37 && (*(int *)((longlong)puVar17 + 0x24) < iVar28))
                 )) {
                bVar31 = true;
                puVar20 = (undefined8 *)*puVar17;
              }
              else {
                bVar31 = false;
                puVar20 = (undefined8 *)puVar17[1];
              }
              puVar16 = puVar17;
              if (bVar31) {
                puVar16 = puVar15;
              }
              puVar15 = puVar16;
              puVar17 = puVar20;
            } while (puVar20 != (undefined8 *)0x0);
            if (((puVar16 == puVar12) || (iVar37 < *(int *)(puVar16 + 4))) ||
               ((iVar37 <= *(int *)(puVar16 + 4) && (iVar28 < *(int *)((longlong)puVar16 + 0x24)))))
            goto LAB_180465f74;
          }
          puVar15 = puVar12;
          if (puVar16 != puVar12) {
            while (puVar17 = puVar15, puVar5 != (undefined8 *)0x0) {
              if ((*(int *)(puVar5 + 4) < iVar37) ||
                 ((*(int *)(puVar5 + 4) <= iVar37 && (*(int *)((longlong)puVar5 + 0x24) < iVar28))))
              {
                bVar31 = true;
                puVar20 = (undefined8 *)*puVar5;
              }
              else {
                bVar31 = false;
                puVar20 = (undefined8 *)puVar5[1];
              }
              puVar15 = puVar5;
              puVar5 = puVar20;
              if (bVar31) {
                puVar15 = puVar17;
              }
            }
            if (((puVar17 == puVar12) || (iVar37 < *(int *)(puVar17 + 4))) ||
               ((iVar37 <= *(int *)(puVar17 + 4) && (iVar28 < *(int *)((longlong)puVar17 + 0x24)))))
            {
              puVar17 = (undefined8 *)FUN_180469320(puVar12,local_50);
              puVar17 = (undefined8 *)*puVar17;
            }
            lVar30 = (longlong)*(int *)(puVar17 + 5);
            uVar7 = *(undefined4 *)(*(longlong *)(param_1 + 0xf0) + 4 + lVar30 * 0x10);
            uVar4 = *(undefined4 *)(*(longlong *)(param_1 + 0xf0) + 8 + lVar30 * 0x10);
            lVar30 = lVar30 * 0x20 + *(longlong *)(param_1 + 0x110);
            puVar14 = (undefined1 *)0x0;
            local_f0 = rglVarString::vftable;
            local_d8 = 0;
            local_e8 = (undefined1 *)0x0;
            local_e0 = 0;
            if (*(int *)(lVar30 + 0x10) == 0) {
LAB_1804660a9:
              uVar9 = 0;
              if (*(longlong *)(lVar30 + 8) != 0) {
                local_e0 = 0;
                if (puVar14 != (undefined1 *)0x0) {
                  *puVar14 = 0;
                }
                goto LAB_1804660bb;
              }
            }
            else {
              iVar27 = *(int *)(lVar30 + 0x10) + 1;
              if (iVar27 < 0x10) {
                iVar27 = 0x10;
              }
              puVar14 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar27,0x13);
              *puVar14 = 0;
              local_e8 = puVar14;
              uVar9 = FUN_18074b310(puVar14);
              local_d8 = CONCAT44(local_d8._4_4_,uVar9);
              if (*(int *)(lVar30 + 0x10) == 0) goto LAB_1804660a9;
              memcpy(puVar14,*(void **)(lVar30 + 8),(ulonglong)(*(int *)(lVar30 + 0x10) + 1));
              local_e0 = *(undefined4 *)(lVar30 + 0x10);
              uVar9 = *(undefined4 *)(lVar30 + 0x1c);
LAB_1804660bb:
              local_d8 = CONCAT44(uVar9,(undefined4)local_d8);
            }
            FUN_180722d50(&local_80,&PTR_vftable_180d05340 + (longlong)local_178 * 0x13);
            FUN_180723470(&local_198,"\t\t\tvalue = float2(%d,%d);\\\n",uVar7,uVar4);
            local_80 = rglVarString::vftable;
            if (local_78 != 0) {
              FUN_18074b280();
            }
            local_78 = 0;
            local_68 = 0;
            local_80 = rglString_base::vftable;
            local_f0 = rglVarString::vftable;
            if (puVar14 != (undefined1 *)0x0) {
              FUN_18074b280(puVar14);
            }
            local_e8 = (undefined1 *)0x0;
            local_d8 = local_d8 & 0xffffffff00000000;
            local_f0 = rglString_base::vftable;
          }
          FUN_180723470(&local_198,&DAT_180b0b3b8);
          iVar37 = iVar37 + 1;
        } while (iVar37 < *(int *)(param_2 + 0x78));
      }
      uVar36 = local_188 + 4;
      FUN_180722b50(&local_198,uVar36);
      *(undefined4 *)(local_190 + local_188) = DAT_180b0b2c0;
      *(undefined1 *)((longlong)(local_190 + local_188) + 4) = DAT_180b0b2c4;
      local_188 = uVar36;
    }
    puVar19 = (undefined4 *)&DAT_180a6d643;
    if (local_168 != (undefined4 *)0x0) {
      puVar19 = local_168;
    }
    FUN_180723470(&local_198,"\treturn value;\\\n",puVar19);
    iVar28 = local_188 + 3;
    FUN_180722b50(&local_198,iVar28);
    *(undefined4 *)(local_190 + local_188) = DAT_180b0b49c;
    local_188 = iVar28;
    if (iVar28 < 1) {
      iVar28 = *(int *)(param_3 + 0x10);
    }
    else {
      iVar28 = iVar28 + *(int *)(param_3 + 0x10);
      FUN_180722b50(param_3,iVar28);
      memcpy((void *)((ulonglong)*(uint *)(param_3 + 0x10) + *(longlong *)(param_3 + 8)),local_190,
             (longlong)(int)(local_188 + 1));
      *(int *)(param_3 + 0x10) = iVar28;
    }
    FUN_180722b50(param_3,iVar28 + 4);
    puVar19 = (undefined4 *)((ulonglong)*(uint *)(param_3 + 0x10) + *(longlong *)(param_3 + 8));
    *puVar19 = DAT_180b0b734;
    *(undefined1 *)(puVar19 + 1) = DAT_180b0b738;
    *(int *)(param_3 + 0x10) = iVar28 + 4;
    local_198 = rglVarString::vftable;
    if (local_190 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_190 = (undefined1 *)0x0;
    local_180 = local_180 & 0xffffffff00000000;
    local_198 = rglString_base::vftable;
    local_170 = rglVarString::vftable;
    if (local_168 != (undefined4 *)0x0) {
      FUN_18074b280();
    }
    local_168 = (undefined4 *)0x0;
    local_158 = local_158 & 0xffffffff00000000;
    local_170 = rglString_base::vftable;
    local_130 = rglVarString::vftable;
    if (local_128 != (char *)0x0) {
      FUN_18074b280();
    }
    local_128 = (char *)0x0;
    local_118 = local_118 & 0xffffffff00000000;
    local_130 = rglString_base::vftable;
    local_150 = rglVarString::vftable;
    if (local_148 != (undefined4 *)0x0) {
      FUN_18074b280();
    }
    local_178 = local_178 + 1;
    local_d0 = local_d0 + 1;
    if (5 < local_178) {
      return;
    }
  } while( true );
}



/* FUN_180466330 @ 0x180466330 */

void FUN_180466330(longlong param_1,undefined8 param_2)

{
  code *pcVar1;
  longlong *plVar2;
  bool bVar3;
  longlong *plVar4;
  longlong *plVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong *plVar9;
  char cVar10;
  undefined8 uVar11;
  longlong *local_50;
  longlong *plStack_48;
  undefined8 local_40;
  undefined4 local_38;
  
  uVar11 = 0xfffffffffffffffe;
  local_50 = (longlong *)0x0;
  plStack_48 = (longlong *)0x0;
  local_40 = 0;
  local_38 = 3;
  iVar6 = 0;
  if (*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 4 != 0) {
    do {
      terrain_shader_key_format(param_1,iVar6,0,param_2,0xffffffff,&local_50,uVar11);
      iVar6 = iVar6 + 1;
    } while ((ulonglong)(longlong)iVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 4));
  }
  uVar11 = DAT_180d8dce8;
  uVar8 = (longlong)plStack_48 - (longlong)local_50 >> 3;
  plVar9 = local_50;
  do {
    bVar3 = false;
    uVar7 = 0;
    plVar2 = plStack_48;
    plVar5 = plVar9;
    if (uVar8 == 0) break;
    do {
      plVar2 = plVar9 + uVar7;
      plVar5 = (longlong *)*plVar2;
      pcVar1 = *(code **)(*plVar5 + 0x70);
      if (pcVar1 == task_cancel_flag_get) {
        cVar10 = (char)plVar5[3] != '\0';
        plVar9 = local_50;
      }
      else {
        cVar10 = (*pcVar1)();
      }
      if (cVar10 == '\0') {
        bVar3 = true;
        plVar5 = (longlong *)find_current_thread_context(uVar11);
        cVar10 = (**(code **)(*plVar5 + 0x20))(plVar5,0);
        if (cVar10 == '\0') {
          plVar2 = (longlong *)*plVar2;
          pcVar1 = *(code **)(*plVar2 + 0x88);
          if (pcVar1 == concurrent_task_wait_wrapper) {
            concurrent_task_wait(plVar2 + 5);
          }
          else {
            (*pcVar1)();
          }
        }
      }
      uVar7 = (ulonglong)((int)uVar7 + 1);
    } while (uVar7 < uVar8);
    plVar2 = plStack_48;
    plVar5 = plVar9;
  } while (bVar3);
  for (; plVar4 = plStack_48, plVar9 != plStack_48; plVar9 = plVar9 + 1) {
    plStack_48 = plVar2;
    if ((longlong *)*plVar9 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar9 + 0x38))();
    }
    plVar2 = plStack_48;
    plStack_48 = plVar4;
  }
  if (plVar5 != (longlong *)0x0) {
    plStack_48 = plVar2;
    FUN_18074b280(plVar5);
  }
  return;
}



/* terrain_shader_key_format @ 0x1804664d0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void terrain_shader_key_format(longlong *******param_1,int param_2,byte param_3,longlong param_4,uint param_5,
                  longlong ******param_6)

{
  longlong ******pppppplVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  undefined1 auVar4 [16];
  byte bVar5;
  longlong ***ppplVar6;
  longlong ****pppplVar7;
  uint uVar8;
  uint uVar9;
  longlong *******ppppppplVar10;
  longlong ****pppplVar11;
  undefined8 uVar12;
  longlong ******pppppplVar13;
  longlong ******pppppplVar14;
  longlong *****ppppplVar15;
  longlong *****ppppplVar16;
  longlong *******ppppppplVar17;
  int iVar18;
  longlong ****pppplVar19;
  int iVar20;
  char *pcVar21;
  uint uVar22;
  longlong *******ppppppplVar23;
  uint uVar24;
  uint uVar25;
  uint *puVar26;
  longlong lVar27;
  ulonglong uVar28;
  longlong lVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  undefined1 auStack_288 [32];
  int local_268;
  uint local_260;
  undefined8 local_258;
  byte local_248;
  longlong ******local_240;
  longlong ******local_238;
  undefined **local_230;
  char *local_228;
  uint local_220;
  undefined8 local_218;
  longlong ******local_210;
  uint local_208;
  longlong ******local_200;
  longlong ******local_1f8 [2];
  uint local_1e8;
  uint local_1e4;
  longlong ****local_1e0;
  longlong ***local_1d8;
  longlong ***ppplStack_1d0;
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  longlong ******local_1b0;
  int local_1a8;
  int local_1a0;
  undefined4 uStack_19c;
  longlong ****pppplStack_198;
  undefined8 uStack_190;
  uint uStack_188;
  undefined4 uStack_184;
  longlong ******local_180;
  longlong local_178;
  longlong ******local_170;
  undefined1 local_168 [16];
  longlong *****local_158;
  longlong **pplStack_150;
  undefined8 local_148;
  longlong ****local_138;
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_120 [128];
  undefined4 local_a0;
  longlong *****local_98;
  longlong *****local_90;
  ulonglong local_58;
  
  local_148 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  uVar24 = (uint)param_3;
  local_238 = param_6;
  auVar4 = *(undefined1 (*) [16])(param_1[0x1e] + (longlong)param_2 * 2);
  uVar22 = auVar4._8_4_;
  ppppppplVar23 = (longlong *******)(auVar4._0_8_ >> 0x20);
  local_248 = param_3;
  local_240 = (longlong ******)param_1;
  local_210 = (longlong ******)ppppppplVar23;
  local_208 = uVar22;
  local_1a8 = param_2;
  local_178 = param_4;
  local_168 = auVar4;
  ppppppplVar10 = (longlong *******)FUN_180468ea0(auVar4._8_8_,local_168);
  uVar9 = auVar4._4_4_;
  uVar8 = 1;
  if (1 < (int)uVar9) {
    uVar8 = uVar9;
  }
  local_1f8[0] = (longlong ******)CONCAT44(local_1f8[0]._4_4_,uVar8);
  uVar8 = 1;
  if (1 < (int)uVar22) {
    uVar8 = uVar22;
  }
  uVar30 = (ulonglong)uVar8;
  local_200 = (longlong ******)CONCAT44(local_200._4_4_,uVar8);
  iVar20 = -1;
  if (uVar8 != 0) {
    do {
      iVar20 = iVar20 + 1;
      uVar22 = (uint)uVar30;
      uVar30 = uVar30 >> 1;
    } while (1 < uVar22);
  }
  iVar18 = -1;
  for (; uVar9 != 0; uVar9 = uVar9 >> 1) {
    iVar18 = iVar18 + 1;
  }
  if (iVar20 < iVar18) {
    iVar20 = iVar18;
  }
  uVar22 = iVar20 + 1;
  if (local_168._0_4_ == 0xc) {
    uVar22 = 1;
  }
  uVar9 = 0x7fffffff;
  pppppplVar13 = *ppppppplVar10;
  uVar28 = (longlong)ppppppplVar10[1] - (longlong)pppppplVar13 >> 4;
  uVar31 = 0;
  uVar30 = uVar31;
  if (uVar28 != 0) {
    do {
      if ((*pppppplVar13 != (longlong *****)0x0) &&
         (bVar5 = *(byte *)((longlong)*pppppplVar13 + 0x335), bVar5 < uVar9)) {
        uVar9 = (uint)bVar5;
      }
      uVar25 = (int)uVar30 + 1;
      pppppplVar13 = pppppplVar13 + 2;
      uVar30 = (ulonglong)uVar25;
    } while ((ulonglong)(longlong)(int)uVar25 < uVar28);
  }
  if (uVar22 <= uVar9) {
    uVar9 = uVar22;
  }
  local_180 = (longlong ******)CONCAT44(local_180._4_4_,uVar9);
  local_158 = &local_1e0;
  local_1e0 = (longlong ****)0x0;
  local_1d8 = (longlong ***)0x0;
  ppplStack_1d0 = (longlong ***)0x0;
  local_1c8 = 3;
  local_1c0 = 0;
  local_1b0 = (longlong ******)0x0;
  local_1b8 = 0xffffffff;
  uVar30 = (longlong)ppppppplVar10[1] - (longlong)*ppppppplVar10 >> 4;
  uVar28 = (ulonglong)param_5;
  if (param_5 == 0xffffffff) {
    uVar28 = uVar30 & 0xffffffff;
  }
  local_170 = (longlong ******)ppppppplVar10;
  if (0 < (int)uVar28) {
    uVar32 = uVar28;
    uVar33 = uVar31;
    do {
      pppplVar11 = (longlong ****)0x0;
      pppplStack_198 = (longlong ****)0x0;
      uStack_190 = (longlong ***)0x0;
      uVar22 = uStack_188 >> 8;
      uStack_188 = uStack_188 & 0xffffff00;
      if ((longlong)uVar33 < (longlong)(int)uVar30) {
        local_158 = *(longlong ******)((longlong)*ppppppplVar10 + uVar31);
        pplStack_150 = (longlong **)((longlong *)((longlong)*ppppppplVar10 + uVar31))[1];
        if ((longlong ***)pplStack_150 == (longlong ***)0x0) {
          if (local_158 == (longlong *****)0x0) goto LAB_1804666fe;
          local_1a0 = uVar24 * 2 + 1;
          uStack_188 = CONCAT31((int3)uVar22,
                                (uint)*(ushort *)((longlong)local_158 + 0x32c) !=
                                (uint)ppppppplVar23);
          pppplStack_198 = (longlong ****)local_158;
        }
        else {
          local_1a0 = 2;
          uStack_190 = (longlong ***)pplStack_150;
        }
      }
      else {
LAB_1804666fe:
        local_1a0 = 0;
      }
      if (local_1d8 < ppplStack_1d0) {
        *local_1d8 = (longlong **)CONCAT44(uStack_19c,local_1a0);
        local_1d8[1] = (longlong **)pppplStack_198;
        local_1d8[2] = (longlong **)uStack_190;
        local_1d8[3] = (longlong **)CONCAT44(uStack_184,uStack_188);
        pppplVar19 = (longlong ****)local_1d8;
      }
      else {
        lVar29 = (longlong)local_1d8 - (longlong)local_1e0 >> 5;
        if (lVar29 == 0) {
          lVar29 = 1;
LAB_18046674a:
          pppplVar11 = (longlong ****)crash_write_memory_dump_core(DAT_180d9d9a8,lVar29 << 5,(undefined1)local_1c8)
          ;
        }
        else {
          lVar29 = lVar29 * 2;
          if (lVar29 != 0) goto LAB_18046674a;
        }
        pppplVar19 = pppplVar11;
        pppplVar7 = local_1e0;
        for (lVar27 = (longlong)local_1d8 - (longlong)local_1e0 >> 5; 0 < lVar27;
            lVar27 = lVar27 + -1) {
          ppplVar6 = pppplVar7[1];
          *pppplVar19 = *pppplVar7;
          pppplVar19[1] = ppplVar6;
          ppplVar6 = pppplVar7[3];
          pppplVar19[2] = pppplVar7[2];
          pppplVar19[3] = ppplVar6;
          pppplVar7 = pppplVar7 + 4;
          pppplVar19 = pppplVar19 + 4;
        }
        *pppplVar19 = (longlong ***)CONCAT44(uStack_19c,local_1a0);
        pppplVar19[1] = (longlong ***)pppplStack_198;
        *(undefined4 *)(pppplVar19 + 2) = (undefined4)uStack_190;
        *(undefined4 *)((longlong)pppplVar19 + 0x14) = uStack_190._4_4_;
        *(uint *)(pppplVar19 + 3) = uStack_188;
        *(undefined4 *)((longlong)pppplVar19 + 0x1c) = uStack_184;
        if (local_1e0 != (longlong ****)0x0) {
          FUN_18074b280();
        }
        ppplStack_1d0 = (longlong ***)(pppplVar11 + lVar29 * 4);
        uVar24 = (uint)local_248;
        ppppppplVar23 = (longlong *******)local_210;
        ppppppplVar10 = (longlong *******)local_170;
        local_1e0 = pppplVar11;
      }
      local_1d8 = (longlong ***)(pppplVar19 + 4);
      uVar33 = uVar33 + 1;
      uVar31 = uVar31 + 0x10;
      uVar32 = uVar32 - 1;
    } while (uVar32 != 0);
    param_1 = (longlong *******)local_240;
    uVar9 = (uint)local_180;
    uVar8 = (uint)local_200;
  }
  if ((*(longlong *)(local_178 + 0x198) != 0) && (local_168._0_4_ == 0xc)) goto LAB_18046705a;
  uVar12 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
  pppppplVar13 = (longlong ******)FUN_180277160(uVar12,0);
  local_158 = (longlong *****)pppppplVar13;
  if (pppppplVar13 != (longlong ******)0x0) {
    (*(code *)(*pppppplVar13)[5])(pppppplVar13);
  }
  uVar22 = 0;
  local_230 = rglVarString::vftable;
  local_218 = 0;
  local_228 = (char *)0x0;
  local_220 = 0;
  local_228 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *local_228 = '\0';
  uVar12 = s_terrain_layer_array__180b0b6b8._8_8_;
  uVar30 = (ulonglong)local_228 & 0xffffffffffc00000;
  if (uVar30 != 0) {
    lVar29 = uVar30 + 0x80 + ((longlong)local_228 - uVar30 >> 0x10) * 0x50;
    puVar26 = (uint *)(lVar29 - (ulonglong)*(uint *)(lVar29 + 4));
    if ((*(byte *)((longlong)puVar26 + 0xe) & 2) == 0) {
      uVar22 = puVar26[7];
      if (0x3ffffff < uVar22) {
        uVar22 = *puVar26 << 0x10;
      }
    }
    else {
      uVar22 = puVar26[7];
      if (uVar22 < 0x4000000) {
        uVar31 = (ulonglong)uVar22;
      }
      else {
        uVar31 = (ulonglong)*puVar26 << 0x10;
      }
      if (0x3ffffff < uVar22) {
        uVar22 = *puVar26 << 0x10;
      }
      uVar22 = uVar22 - (int)(((longlong)local_228 -
                              (((longlong)((longlong)puVar26 + (-0x80 - uVar30)) / 0x50) * 0x10000 +
                              uVar30)) % uVar31);
    }
  }
  *(undefined8 *)local_228 = s_terrain_layer_array__180b0b6b8._0_8_;
  *(undefined8 *)(local_228 + 8) = uVar12;
  *(undefined4 *)(local_228 + 0x10) = s_terrain_layer_array__180b0b6b8._16_4_;
  local_228[0x14] = s_terrain_layer_array__180b0b6b8[0x14];
  local_220 = 0x14;
  local_218._0_4_ = uVar22;
  local_258 = render_texture_format_name(local_168._0_4_);
  local_268 = (int)uVar28;
  local_260 = uVar9;
  FUN_180723470(&local_230,"%d_%d_%d_%d_%s_",(ulonglong)ppppppplVar23 & 0xffffffff,local_208);
  ppppplVar15 = param_1[0x32][0xd];
  if (0 < *(int *)(ppppplVar15 + 0xf6)) {
    uVar22 = local_220 + *(int *)(ppppplVar15 + 0xf6);
    if (uVar22 != 0) {
      uVar24 = uVar22 + 1;
      if (local_228 == (char *)0x0) {
        if ((int)uVar24 < 0x10) {
          uVar24 = 0x10;
        }
        local_228 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar24,0x13);
        *local_228 = '\0';
        uVar30 = (ulonglong)local_228 & 0xffffffffffc00000;
        if (uVar30 == 0) {
          local_218._0_4_ = 0;
        }
        else {
          lVar29 = uVar30 + 0x80 + ((longlong)local_228 - uVar30 >> 0x10) * 0x50;
          puVar26 = (uint *)(lVar29 - (ulonglong)*(uint *)(lVar29 + 4));
          if ((*(byte *)((longlong)puVar26 + 0xe) & 2) == 0) {
            local_218._0_4_ = puVar26[7];
            if (0x3ffffff < (uint)local_218) {
              local_218._0_4_ = *puVar26 << 0x10;
            }
          }
          else {
            local_218._0_4_ = puVar26[7];
            if ((uint)local_218 < 0x4000000) {
              uVar31 = (ulonglong)(uint)local_218;
            }
            else {
              uVar31 = (ulonglong)*puVar26 << 0x10;
            }
            if (0x3ffffff < (uint)local_218) {
              local_218._0_4_ = *puVar26 << 0x10;
            }
            local_218._0_4_ =
                 (uint)local_218 -
                 (int)(((longlong)local_228 -
                       (((longlong)((longlong)puVar26 + (-0x80 - uVar30)) / 0x50) * 0x10000 + uVar30
                       )) % uVar31);
          }
        }
      }
      else if ((uint)local_218 < uVar24) {
        local_268 = CONCAT31(local_268._1_3_,0x13);
        local_228 = (char *)crash_handle_exception(DAT_180d9d9a8,local_228,uVar24,0x10);
        local_218._0_4_ = FUN_18074b310(local_228);
      }
    }
    memcpy(local_228 + local_220,ppppplVar15[0xf5],(longlong)(*(int *)(ppppplVar15 + 0xf6) + 1));
    param_1 = (longlong *******)local_240;
    local_220 = uVar22;
  }
  pcVar21 = "";
  if (local_228 != (char *)0x0) {
    pcVar21 = local_228;
  }
  (*(code *)pppppplVar13[2][2])(pppppplVar13 + 2,pcVar21);
  *(short *)((longlong)pppppplVar13 + 0x32c) = (short)ppppppplVar23;
  *(short *)((longlong)pppppplVar13 + 0x32e) = (short)local_208;
  *(char *)((longlong)pppppplVar13 + 0x335) = (char)uVar9;
  *(uint *)((longlong)pppppplVar13 + 0x35c) = uVar9;
  *(undefined4 *)((longlong)pppppplVar13 + 0x324) = local_168._0_4_;
  *(short *)((longlong)pppppplVar13 + 0x332) = (short)uVar28;
  local_1e4 = 1;
  local_1e8 = local_248 ^ 1;
  local_1c0 = CONCAT44(uVar8,(int)local_1f8[0]);
  local_1b8 = *(undefined4 *)((longlong)param_1[0x32][0xd] + 0xc4);
  local_1b0 = (longlong ******)param_1;
  if (local_248 == 0) {
    ppppppplVar23 = (longlong *******)crash_write_dump(DAT_180d9d9a8,0x110,8,3);
    local_210 = (longlong ******)ppppppplVar23;
    concurrent_task_base_init(ppppppplVar23);
    *ppppppplVar23 = (longlong ******)rglTexture_array_load_task::vftable;
    ppppppplVar23[0x19] = (longlong ******)0x0;
    local_240 = (longlong ******)(ppppppplVar23 + 0x1b);
    *local_240 = (longlong *****)0x0;
    ppppppplVar23[0x1c] = (longlong ******)0x0;
    ppppppplVar23[0x1d] = (longlong ******)0x0;
    *(undefined4 *)(ppppppplVar23 + 0x1e) = 3;
    ppppppplVar23[0x1f] = (longlong ******)0x0;
    ppppppplVar23[0x21] = (longlong ******)0x0;
    *(undefined4 *)(ppppppplVar23 + 0x20) = 0xffffffff;
    local_170 = (longlong ******)(ppppppplVar23 + 0x1a);
    smart_ptr_assign_addref(ppppppplVar23 + 0x19,pppppplVar13);
    FUN_180279ed0(ppppppplVar23 + 0x1a,&local_1e8);
    ppppppplVar23[4] = (longlong ******)0xfffffffffffffffc;
    local_180 = (longlong ******)ppppppplVar23;
    (*(code *)(*ppppppplVar23)[5])(ppppppplVar23);
    ppppppplVar23[4] = (longlong ******)0xfffffffffffffffc;
    uVar12 = DAT_180d8dce8;
    local_210 = (longlong ******)&local_240;
    local_240 = (longlong ******)ppppppplVar23;
    (*(code *)(*ppppppplVar23)[5])(ppppppplVar23);
    thread_pool_submit_task(uVar12,&local_240);
    uVar12 = DAT_180d8dce8;
    local_210 = (longlong ******)local_1f8;
    local_1f8[0] = (longlong ******)ppppppplVar23;
    (*(code *)(*ppppppplVar23)[5])(ppppppplVar23);
    worker_thread_run_loop(uVar12,local_1f8,0);
    local_200 = (longlong ******)ppppppplVar23;
    (*(code *)(*ppppppplVar23)[5])(ppppppplVar23);
    vector_push_back_pointer_move(local_238,&local_200);
    if ((longlong *******)local_200 != (longlong *******)0x0) {
      (*(code *)(*local_200)[7])();
    }
    (*(code *)(*ppppppplVar23)[7])(ppppppplVar23);
  }
  else {
    pppppplVar14 = (longlong ******)crash_write_dump(DAT_180d9d9a8,0x40,8,3);
    pppplVar11 = local_1e0;
    pppppplVar1 = pppppplVar14 + 1;
    ppppplVar15 = (longlong *****)0x0;
    *pppppplVar1 = (longlong *****)0x0;
    pppppplVar14[2] = (longlong *****)0x0;
    pppppplVar14[3] = (longlong *****)0x0;
    *(uint *)(pppppplVar14 + 4) = 3;
    pppppplVar14[5] = (longlong *****)0x0;
    pppppplVar14[7] = (longlong *****)0x0;
    *(uint *)(pppppplVar14 + 6) = 0xffffffff;
    local_210 = pppppplVar1;
    if (pppppplVar1 != (longlong ******)&local_1e0) {
      uVar30 = (longlong)local_1d8 - (longlong)local_1e0 >> 5;
      ppppplVar16 = *pppppplVar1;
      if ((ulonglong)((longlong)pppppplVar14[3] - (longlong)ppppplVar16 >> 5) < uVar30) {
        local_238 = pppppplVar14;
        if (uVar30 != 0) {
          ppppplVar15 = (longlong *****)
                        crash_write_memory_dump_core(DAT_180d9d9a8,uVar30 << 5,*(undefined1 *)(pppppplVar14 + 4));
        }
        if (0 < (longlong)uVar30) {
          ppppplVar16 = ppppplVar15;
          uVar28 = uVar30;
          do {
            puVar2 = (undefined8 *)
                     ((longlong)ppppplVar16 + ((longlong)pppplVar11 - (longlong)ppppplVar15));
            pppplVar7 = (longlong ****)puVar2[1];
            *ppppplVar16 = (longlong ****)*puVar2;
            ppppplVar16[1] = pppplVar7;
            puVar2 = (undefined8 *)
                     ((longlong)ppppplVar16 + ((longlong)pppplVar11 - (longlong)ppppplVar15) + 0x10)
            ;
            pppplVar7 = (longlong ****)puVar2[1];
            ppppplVar16[2] = (longlong ****)*puVar2;
            ppppplVar16[3] = pppplVar7;
            uVar28 = uVar28 - 1;
            ppppplVar16 = ppppplVar16 + 4;
          } while (0 < (longlong)uVar28);
        }
        if (*pppppplVar1 != (longlong *****)0x0) {
          FUN_18074b280();
        }
        *pppppplVar1 = ppppplVar15;
        ppppplVar15 = ppppplVar15 + uVar30 * 4;
        pppppplVar14[3] = ppppplVar15;
      }
      else {
        ppppplVar15 = pppppplVar14[2];
        uVar28 = (longlong)ppppplVar15 - (longlong)ppppplVar16 >> 5;
        if (uVar30 <= uVar28) {
          for (; 0 < (longlong)uVar30; uVar30 = uVar30 - 1) {
            pppplVar7 = (longlong ****)pppplVar11[1];
            *ppppplVar16 = (longlong ****)*pppplVar11;
            ppppplVar16[1] = pppplVar7;
            pppplVar7 = (longlong ****)pppplVar11[3];
            ppppplVar16[2] = (longlong ****)pppplVar11[2];
            ppppplVar16[3] = pppplVar7;
            ppppplVar16 = ppppplVar16 + 4;
            pppplVar11 = pppplVar11 + 4;
          }
          pppppplVar14[2] = ppppplVar16;
          goto LAB_180466d83;
        }
        lVar29 = uVar28 * 4;
        if (0 < (longlong)uVar28) {
          do {
            pppplVar7 = (longlong ****)pppplVar11[1];
            *ppppplVar16 = (longlong ****)*pppplVar11;
            ppppplVar16[1] = pppplVar7;
            pppplVar7 = (longlong ****)pppplVar11[3];
            ppppplVar16[2] = (longlong ****)pppplVar11[2];
            ppppplVar16[3] = pppplVar7;
            uVar28 = uVar28 - 1;
            ppppplVar16 = ppppplVar16 + 4;
            pppplVar11 = pppplVar11 + 4;
          } while (0 < (longlong)uVar28);
          ppppplVar15 = pppppplVar14[2];
        }
        lVar27 = (longlong)local_1d8 - (longlong)(local_1e0 + lVar29) >> 5;
        if (0 < lVar27) {
          lVar29 = (longlong)(local_1e0 + lVar29) - (longlong)ppppplVar15;
          do {
            puVar2 = (undefined8 *)((longlong)ppppplVar15 + lVar29);
            pppplVar11 = (longlong ****)puVar2[1];
            *ppppplVar15 = (longlong ****)*puVar2;
            ppppplVar15[1] = pppplVar11;
            puVar2 = (undefined8 *)((longlong)(ppppplVar15 + 2) + lVar29);
            pppplVar11 = (longlong ****)puVar2[1];
            ppppplVar15[2] = (longlong ****)*puVar2;
            ppppplVar15[3] = pppplVar11;
            lVar27 = lVar27 + -1;
            ppppplVar15 = ppppplVar15 + 4;
          } while (0 < lVar27);
        }
      }
      pppppplVar14[2] = ppppplVar15;
    }
LAB_180466d83:
    *(uint *)pppppplVar14 = local_1e8;
    *(uint *)((longlong)pppppplVar14 + 4) = local_1e4;
    *(uint *)(pppppplVar14 + 5) = (uint)local_1c0;
    *(uint *)((longlong)pppppplVar14 + 0x2c) = local_1c0._4_4_;
    pppppplVar14[7] = (longlong *****)local_1b0;
    local_238 = (longlong ******)&local_138;
    local_138 = (longlong ****)rglConstString<128>::vftable;
    local_130 = local_120;
    local_128 = 0;
    local_120[0] = 0;
    local_a0 = 1;
    local_98 = (longlong *****)pppppplVar13;
    local_90 = (longlong *****)pppppplVar14;
    uVar12 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    ppppppplVar17 = (longlong *******)rgl_render_thread_task_ctor(uVar12,&local_138);
    ppppppplVar23 = ppppppplVar17;
    ppppppplVar10 = &local_240;
    local_210 = (longlong ******)ppppppplVar17;
    uVar12 = DAT_180d8dce8;
    if (ppppppplVar17 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar17)[5])(ppppppplVar17);
      uVar12 = DAT_180d8dce8;
      local_240 = (longlong ******)ppppppplVar17;
      local_238 = (longlong ******)&local_240;
      (*(code *)(*ppppppplVar17)[5])(ppppppplVar17);
      ppppppplVar23 = (longlong *******)local_240;
      ppppppplVar10 = (longlong *******)local_238;
    }
    local_238 = (longlong ******)ppppppplVar10;
    local_240 = (longlong ******)ppppppplVar23;
    dispatch_render_queue_task(uVar12,&local_240);
    if (ppppppplVar17 != (longlong *******)0x0) {
      (*(code *)(*ppppppplVar17)[7])(ppppppplVar17);
    }
    local_138 = (longlong ****)rglString_base::vftable;
  }
  lVar29 = local_178;
  uVar30 = (ulonglong)local_1a8;
  if ((ulonglong)(*(longlong *)(local_178 + 0x108) - *(longlong *)(local_178 + 0x100) >> 3) <=
      uVar30) {
    local_238 = (longlong ******)0x0;
    FUN_180468e10(local_178 + 0x100,(longlong)(local_1a8 + 1),&local_238);
  }
  plVar3 = (longlong *)(*(longlong *)(lVar29 + 0x100) + uVar30 * 8);
  local_238 = pppppplVar13;
  (*(code *)(*pppppplVar13)[5])(pppppplVar13);
  local_238 = (longlong ******)*plVar3;
  *plVar3 = (longlong)pppppplVar13;
  if (local_238 != (longlong ******)0x0) {
    (*(code *)(*local_238)[7])();
  }
  local_230 = rglVarString::vftable;
  if (local_228 != (char *)0x0) {
    FUN_18074b280();
  }
  local_228 = (char *)0x0;
  local_218 = (ulonglong)local_218._4_4_ << 0x20;
  local_230 = rglString_base::vftable;
  (*(code *)(*pppppplVar13)[7])(pppppplVar13);
LAB_18046705a:
  local_158 = &local_1e0;
  if (local_1e0 != (longlong ****)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1804670a0 @ 0x1804670a0 */

void FUN_1804670a0(longlong param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  ushort uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int *piVar11;
  longlong *plVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  int iVar17;
  undefined8 *puVar18;
  int iVar19;
  int local_res8;
  int local_resc;
  int local_res10;
  undefined8 local_res20;
  int local_68;
  uint local_64;
  uint local_60;
  int local_5c;
  ulonglong local_58;
  undefined8 local_50;
  undefined1 local_48 [16];
  
  uVar13 = 0;
  local_50 = 0;
  local_resc = (&DAT_180a76170)[param_3];
  lVar3 = *(longlong *)(param_1 + 400);
  lVar4 = *(longlong *)(lVar3 + 0x80 + (longlong)param_2 * 8);
  uVar5 = *(ulonglong *)(lVar4 + 8 + (longlong)local_resc * 8);
  if ((local_resc == 1) && (*(int *)(lVar4 + 0x110) == 0)) {
    return;
  }
  if (uVar5 == 0) {
    return;
  }
  puVar1 = (undefined8 *)(param_1 + 0x90);
  puVar6 = *(undefined8 **)(param_1 + 0xa0);
  puVar18 = puVar1;
  if (*(undefined8 **)(param_1 + 0xa0) != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar6[4] < uVar5) {
        puVar7 = (undefined8 *)*puVar6;
      }
      else {
        puVar7 = (undefined8 *)puVar6[1];
        puVar18 = puVar6;
      }
      puVar6 = puVar7;
    } while (puVar7 != (undefined8 *)0x0);
    if ((puVar18 != puVar1) && ((ulonglong)puVar18[4] <= uVar5)) goto LAB_180467145;
  }
  puVar18 = puVar1;
LAB_180467145:
  local_res10 = param_2;
  local_58 = uVar5;
  if ((puVar18 == puVar1) || (*(int *)(*(longlong *)(lVar3 + 0x68) + 0x99318) != 0)) {
    uVar2 = *(ushort *)(uVar5 + 0x32c);
    uVar14 = (uint)uVar2;
    local_60 = (uint)*(ushort *)(uVar5 + 0x32e);
    local_64 = (uint)uVar2;
    if ((lVar3 != 0) &&
       (((local_64 = uVar14, *(char *)(lVar3 + 0x1e58) != '\0' && (uVar2 == 0x800)) &&
        (*(ushort *)(uVar5 + 0x32e) == 0x800)))) {
      local_64 = 0x400;
      local_60 = 0x400;
    }
    local_68 = *(int *)(uVar5 + 0x324);
    local_5c = 0;
    uVar9 = FUN_180468ea0(param_1,&local_68);
    FUN_1802c6a20(uVar9,&local_58);
    uVar16 = *(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 4;
    uVar10 = uVar13;
    uVar15 = uVar13;
    if (uVar16 != 0) {
      do {
        piVar11 = (int *)(uVar10 * 0x10 + *(longlong *)(param_1 + 0xf0));
        if (((*piVar11 == local_68) && (piVar11[1] == local_64)) &&
           ((piVar11[2] == local_60 && (piVar11[3] == local_5c)))) goto LAB_180467248;
        uVar14 = (int)uVar15 + 1;
        uVar10 = (longlong)(int)uVar14;
        uVar15 = (ulonglong)uVar14;
      } while ((ulonglong)(longlong)(int)uVar14 < uVar16);
    }
    vector_push_16byte(param_1 + 0xf0,&local_68);
LAB_180467248:
    plVar12 = (longlong *)FUN_180468ea0(param_1,&local_68);
    iVar17 = (int)(plVar12[1] - *plVar12 >> 4) + -1;
    uVar15 = *(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 4;
    uVar10 = uVar13;
    if (uVar15 != 0) {
      do {
        iVar19 = (int)uVar10;
        piVar11 = (int *)(uVar13 * 0x10 + *(longlong *)(param_1 + 0xf0));
        if (((*piVar11 == local_68) && (piVar11[1] == local_64)) &&
           ((piVar11[2] == local_60 && (piVar11[3] == local_5c)))) goto LAB_1804672bf;
        uVar13 = (ulonglong)(int)(iVar19 + 1U);
        uVar10 = (ulonglong)(iVar19 + 1U);
      } while (uVar13 < uVar15);
    }
    iVar19 = -1;
LAB_1804672bf:
    local_res8 = local_res10;
    local_res20 = CONCAT44(iVar17,iVar19);
    piVar11 = (int *)FUN_180468fe0(param_1 + 0x30,&local_res8);
    *piVar11 = iVar19;
    piVar11[1] = iVar17;
    local_50 = local_res20;
    local_58 = uVar5;
    FUN_180469070(puVar1,local_48,&local_58);
  }
  else {
    uVar9 = puVar18[5];
    local_res8 = param_2;
    puVar8 = (undefined4 *)FUN_180468fe0(param_1 + 0x30,&local_res8);
    local_res20._4_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
    *puVar8 = (int)uVar9;
    puVar8[1] = local_res20._4_4_;
  }
  return;
}



/* terrain_shader_emit_texture_decls @ 0x180467a80 */

void terrain_shader_emit_texture_decls(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  void *_Src;
  undefined1 *_Dst;
  undefined1 *puVar4;
  char *pcVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar9;
  undefined1 *puVar10;
  int iVar11;
  undefined **ppuVar12;
  uint uVar13;
  int iVar14;
  longlong local_res8;
  undefined4 uVar15;
  undefined **local_90;
  undefined1 *local_88;
  int local_80;
  undefined8 local_78;
  undefined **local_70;
  void *local_68;
  int local_60;
  ulonglong local_58;
  undefined **local_50;
  undefined1 *local_48;
  int local_40;
  ulonglong local_38;
  longlong lVar8;
  
  if (*(char *)(param_1 + 0x1e8) == '\0') {
    FUN_180723470(param_2,"Texture2D NodeNormalMap : register(t%d);\\\n",0x5d);
    FUN_180723470(param_2,"Texture2D NodeHeightMap : register(t%d);\\\n",0x5e);
    uVar9 = 0x5f;
    pcVar5 = "Texture2D VistaDiffuse : register(t%d);\\\n";
  }
  else {
    FUN_180723470(param_2,"#define NodeNormalMap (Texture2D_table[indices.t_terrain_%d])\\\n",0);
    FUN_180723470(param_2,"#define NodeHeightMap (Texture2D_table[indices.t_terrain_%d])\\\n",1);
    uVar9 = 2;
    pcVar5 = "#define VistaDiffuse (Texture2D_table[indices.t_terrain_%d])\\\n";
  }
  FUN_180723470(param_2,pcVar5,uVar9);
  iVar14 = 0;
  lVar7 = *(longlong *)(param_1 + 0xf0);
  if (*(longlong *)(param_1 + 0xf8) - lVar7 >> 4 != 0) {
    local_res8 = 0;
    do {
      uVar13 = 0x10;
      _Dst = (undefined1 *)0x0;
      ppuVar12 = rglVarString::vftable;
      _Src = (void *)render_texture_format_name(*(undefined4 *)(lVar7 + local_res8));
      local_38 = 0;
      local_48 = (undefined1 *)0x0;
      local_40 = 0;
      local_50 = ppuVar12;
      if (_Src != (void *)0x0) {
        lVar7 = -1;
        do {
          lVar8 = lVar7;
          lVar7 = lVar8 + 1;
        } while (*(char *)((longlong)_Src + lVar7) != '\0');
        if ((int)lVar7 == 0) {
          local_40 = 0;
        }
        else {
          uVar6 = (int)lVar8 + 2;
          uVar2 = uVar6;
          if ((int)uVar6 < 0x10) {
            uVar2 = uVar13;
          }
          _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
          *_Dst = 0;
          local_48 = _Dst;
          uVar3 = FUN_18074b310(_Dst);
          local_38 = CONCAT44(local_38._4_4_,uVar3);
          memcpy(_Dst,_Src,(ulonglong)uVar6);
          local_40 = (int)lVar7;
        }
      }
      lVar7 = *(longlong *)(param_1 + 0xf0);
      uVar3 = *(undefined4 *)(local_res8 + 8 + lVar7);
      uVar15 = *(undefined4 *)(local_res8 + 0xc + lVar7);
      local_90 = rglVarString::vftable;
      local_78 = 0;
      local_88 = (undefined1 *)0x0;
      local_80 = 0;
      puVar4 = &DAT_180a6d643;
      if (_Dst != (undefined1 *)0x0) {
        puVar4 = _Dst;
      }
      FUN_180723470(&local_90,"texturelist%d_%d_%d_%s_%d",iVar14,
                    *(undefined4 *)(local_res8 + 4 + lVar7),uVar3,puVar4,uVar15);
      local_70 = rglVarString::vftable;
      local_58 = 0;
      local_68 = (void *)0x0;
      local_60 = 0;
      if (*(char *)(param_1 + 0x1e8) == '\0') {
        iVar11 = iVar14 + 0x60;
        pcVar5 = "Texture2DArray %s : register(t%d); \\\n";
      }
      else {
        iVar11 = iVar14 + 3;
        pcVar5 = "#define %s (Texture2DArray_table[indices.t_terrain_%d])\\\n";
      }
      puVar10 = &DAT_180a6d643;
      if (local_88 != (undefined1 *)0x0) {
        puVar10 = local_88;
      }
      FUN_180723470(&local_70,pcVar5,puVar10,iVar11,uVar3,puVar4,uVar15);
      if (0 < local_60) {
        iVar11 = *(int *)(param_2 + 0x10) + local_60;
        FUN_180722b50(param_2,iVar11);
        memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),local_68,
               (longlong)(local_60 + 1));
        *(int *)(param_2 + 0x10) = iVar11;
      }
      puVar1 = *(undefined8 **)(param_1 + 0x118);
      if (puVar1 < *(undefined8 **)(param_1 + 0x120)) {
        *(undefined8 **)(param_1 + 0x118) = puVar1 + 4;
        *puVar1 = rglString_base::vftable;
        puVar1[1] = 0;
        *(undefined4 *)(puVar1 + 2) = 0;
        *puVar1 = rglVarString::vftable;
        puVar1[3] = 0;
        puVar1[1] = 0;
        *(undefined4 *)(puVar1 + 2) = 0;
        FUN_180722b50(puVar1,local_80);
        if (local_80 == 0) {
          if (local_88 != (undefined1 *)0x0) {
            *(undefined4 *)(puVar1 + 2) = 0;
            if ((undefined1 *)puVar1[1] != (undefined1 *)0x0) {
              *(undefined1 *)puVar1[1] = 0;
            }
            *(undefined4 *)((longlong)puVar1 + 0x1c) = 0;
          }
        }
        else {
          memcpy((void *)puVar1[1],local_88,(ulonglong)(local_80 + 1));
          *(int *)(puVar1 + 2) = local_80;
          *(undefined4 *)((longlong)puVar1 + 0x1c) = local_78._4_4_;
        }
      }
      else {
        var_string_vector_push_back_b(param_1 + 0x110,&local_90);
      }
      local_70 = rglVarString::vftable;
      if (local_68 != (void *)0x0) {
        FUN_18074b280();
      }
      local_68 = (void *)0x0;
      local_58 = local_58 & 0xffffffff00000000;
      local_70 = rglString_base::vftable;
      local_90 = rglVarString::vftable;
      if (local_88 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_88 = (undefined1 *)0x0;
      local_78 = local_78 & 0xffffffff00000000;
      local_90 = rglString_base::vftable;
      local_50 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_48 = (undefined1 *)0x0;
      local_38 = local_38 & 0xffffffff00000000;
      local_50 = rglString_base::vftable;
      iVar14 = iVar14 + 1;
      local_res8 = local_res8 + 0x10;
      lVar7 = *(longlong *)(param_1 + 0xf0);
    } while ((ulonglong)(longlong)iVar14 < (ulonglong)(*(longlong *)(param_1 + 0xf8) - lVar7 >> 4));
  }
  return;
}



/* FUN_180467ea0 @ 0x180467ea0 */

void FUN_180467ea0(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  int *piVar3;
  longlong *plVar4;
  int iVar5;
  uint uVar6;
  longlong *plVar7;
  int iVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  lVar1 = *(longlong *)(param_1 + 400);
  iVar8 = 0x800;
  if (*(char *)(lVar1 + 0x1e58) != '\0') {
    iVar8 = 0x400;
  }
  plVar9 = (longlong *)0x0;
  plVar4 = (longlong *)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 4);
  plVar2 = plVar9;
  plVar7 = plVar9;
  if (plVar4 != (longlong *)0x0) {
    do {
      iVar5 = (int)plVar7;
      piVar3 = (int *)((longlong)plVar2 * 0x10 + *(longlong *)(param_1 + 0xf0));
      if ((((*piVar3 == 0xf) && (piVar3[1] == iVar8)) && (piVar3[2] == iVar8)) && (piVar3[3] == 0))
      goto LAB_180467f2a;
      uVar6 = iVar5 + 1;
      plVar2 = (longlong *)(longlong)(int)uVar6;
      plVar7 = (longlong *)(ulonglong)uVar6;
    } while ((longlong *)(longlong)(int)uVar6 < plVar4);
  }
  iVar5 = -1;
LAB_180467f2a:
  plVar2 = plVar9;
  if (iVar5 != -1) {
    plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x100) + (longlong)iVar5 * 8);
  }
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar7 = *(longlong **)(lVar1 + 0x1d8);
  *(longlong **)(lVar1 + 0x1d8) = plVar2;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))();
  }
  plVar10 = (longlong *)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 4);
  plVar7 = plVar9;
  plVar4 = plVar9;
  plVar2 = plVar9;
  if (plVar10 != (longlong *)0x0) {
    do {
      piVar3 = (int *)((longlong)plVar4 * 0x10 + *(longlong *)(param_1 + 0xf0));
      if (((*piVar3 == 0x15) && (piVar3[1] == iVar8)) && ((piVar3[2] == iVar8 && (piVar3[3] == 0))))
      {
        plVar2 = (longlong *)0x0;
        if ((int)plVar7 != -1) {
          plVar2 = *(longlong **)
                    (*(longlong *)(*(longlong *)(param_1 + 400) + 0x100) + (longlong)plVar4 * 8);
        }
        break;
      }
      uVar6 = (int)plVar7 + 1;
      plVar7 = (longlong *)(ulonglong)uVar6;
      plVar4 = (longlong *)(longlong)(int)uVar6;
    } while (plVar4 < plVar10);
  }
  lVar1 = *(longlong *)(param_1 + 400);
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar7 = *(longlong **)(lVar1 + 0x1e0);
  *(longlong **)(lVar1 + 0x1e0) = plVar2;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))();
  }
  plVar4 = (longlong *)(*(longlong *)(param_1 + 0xf8) - *(longlong *)(param_1 + 0xf0) >> 4);
  plVar2 = plVar9;
  plVar7 = plVar9;
  if (plVar4 != (longlong *)0x0) {
    do {
      piVar3 = (int *)((longlong)plVar7 * 0x10 + *(longlong *)(param_1 + 0xf0));
      if (((*piVar3 == 0x14) && (piVar3[1] == iVar8)) && ((piVar3[2] == iVar8 && (piVar3[3] == 0))))
      {
        if ((int)plVar2 != -1) {
          plVar9 = *(longlong **)
                    (*(longlong *)(*(longlong *)(param_1 + 400) + 0x100) + (longlong)plVar7 * 8);
        }
        break;
      }
      uVar6 = (int)plVar2 + 1;
      plVar2 = (longlong *)(ulonglong)uVar6;
      plVar7 = (longlong *)(longlong)(int)uVar6;
    } while (plVar7 < plVar4);
  }
  lVar1 = *(longlong *)(param_1 + 400);
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x28))(plVar9);
  }
  plVar2 = *(longlong **)(lVar1 + 0x1e8);
  *(longlong **)(lVar1 + 0x1e8) = plVar9;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return;
}



/* terrain_blend_layer_indices_setup @ 0x1804680c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void terrain_blend_layer_indices_setup(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  longlong lVar5;
  ulonglong uVar6;
  char cVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  undefined1 **ppuVar18;
  int *piVar19;
  ulonglong uVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_3a8 [32];
  longlong *local_388;
  longlong **local_380;
  uint local_378 [2];
  longlong local_370;
  longlong *local_368;
  longlong local_358;
  longlong *plStack_350;
  undefined4 local_348;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 local_33c;
  longlong local_338;
  longlong **local_328;
  longlong *plStack_320;
  longlong *local_318;
  undefined1 local_310 [8];
  longlong *local_308;
  ulonglong local_300;
  undefined8 local_2f8;
  undefined4 local_2f0;
  undefined4 local_2ec;
  undefined4 local_2e8;
  undefined4 local_2e4;
  longlong local_2e0;
  void *local_2d8;
  uint *local_2d0;
  undefined4 *puStack_2c8;
  undefined4 *local_2c0;
  longlong lStack_2b8;
  undefined4 *local_2b0;
  undefined4 *puStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  longlong *local_290 [2];
  code *local_280;
  undefined1 *local_278 [2];
  int local_268 [2];
  undefined8 auStack_260 [31];
  undefined4 local_168 [2];
  undefined8 local_160 [31];
  ulonglong local_68;
  
  local_278[1] = (undefined1 *)0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_3a8;
  fVar23 = (float)(*(int *)(*(longlong *)(param_1 + 400) + 0x18) << 8);
  fVar22 = (float)(*(int *)(*(longlong *)(param_1 + 400) + 0x14) << 8);
  local_33c = 0;
  local_338 = param_1;
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
  *plVar8 = 0;
  plVar8[1] = 0;
  *(undefined2 *)(plVar8 + 2) = 0;
  *(undefined1 *)((longlong)plVar8 + 0x12) = 3;
  *(undefined4 *)((longlong)plVar8 + 0x62) = 0;
  *(undefined8 *)((longlong)plVar8 + 0x54) = 0;
  *(undefined4 *)((longlong)plVar8 + 0x5c) = 0;
  *(undefined2 *)(plVar8 + 0xc) = 0;
  *(undefined1 *)((longlong)plVar8 + 0x66) = 0;
  *(undefined8 *)((longlong)plVar8 + 0x14) = 0;
  *(undefined8 *)((longlong)plVar8 + 0x1c) = 0;
  *(undefined8 *)((longlong)plVar8 + 0x24) = 0;
  *(undefined8 *)((longlong)plVar8 + 0x2c) = 0;
  *(undefined8 *)((longlong)plVar8 + 0x34) = 0;
  *(undefined8 *)((longlong)plVar8 + 0x3c) = 0;
  *(undefined8 *)((longlong)plVar8 + 0x44) = 0;
  *(undefined8 *)((longlong)plVar8 + 0x4c) = 0;
  *(short *)((longlong)plVar8 + 0x5c) = (short)(int)fVar22;
  *(short *)((longlong)plVar8 + 0x5e) = (short)(int)fVar23;
  *(undefined8 *)((longlong)plVar8 + 0x54) = 0x2d;
  *(undefined4 *)(plVar8 + 0xc) = 0x10001;
  *(undefined2 *)((longlong)plVar8 + 100) = 0x102;
  local_318 = plVar8;
  FUN_1802e4d30(plVar8);
  local_2d8 = (void *)*plVar8;
  fVar23 = fVar23 * fVar22;
  lVar9 = 0;
  if ((DAT_180b27578 <= fVar23) && (fVar23 = fVar23 - DAT_180b27578, fVar23 < DAT_180b27578)) {
    lVar9 = -0x8000000000000000;
  }
  memset(local_2d8,0xff,(longlong)fVar23 + lVar9);
  local_2f0 = DAT_180b26e1c;
  local_2ec = DAT_180b2704c;
  local_2e4 = 3;
  local_300 = 1;
  local_308 = &DAT_180cea000;
  local_2f8 = 0;
  local_2e8 = 0;
  lVar9 = *(longlong *)(param_1 + 400);
  if (local_310 != (undefined1 *)(lVar9 + 0x38)) {
    FUN_1803bb240(local_310);
    plStack_350 = *(longlong **)(lVar9 + 0x40);
    plStack_320 = plStack_350 + *(longlong *)(lVar9 + 0x48);
    local_328 = (longlong **)*plStack_320;
    local_358 = *plStack_350;
    if (local_358 == 0) {
      plStack_350 = plStack_350 + 1;
      lVar9 = *plStack_350;
      while (lVar9 == 0) {
        plStack_350 = plStack_350 + 1;
        lVar9 = *plStack_350;
      }
      local_358 = *plStack_350;
    }
    FUN_180469610(local_310,&local_358,&local_328);
  }
  local_370 = *local_308;
  local_368 = local_308;
  if (local_370 == 0) {
    local_368 = local_308 + 1;
    lVar9 = *local_368;
    while (lVar9 == 0) {
      local_368 = local_368 + 1;
      lVar9 = *local_368;
    }
    local_370 = *local_368;
  }
  lVar9 = local_308[local_300];
  plVar14 = local_368;
  lVar3 = (longlong)param_4;
  local_2e0 = lVar9;
  if (local_370 != lVar9) {
    do {
      local_358 = lVar3;
      lVar10 = local_370;
      lVar3 = *(longlong *)(local_370 + 8);
      if (lVar3 != 0) {
        local_344 = *(undefined4 *)(lVar3 + 0x18);
        local_340 = *(undefined4 *)(lVar3 + 0x1c);
        puVar17 = local_168;
        lVar9 = 0x10;
        do {
          FUN_180469180(puVar17);
          puVar17 = puVar17 + 4;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
        local_378[0] = 0;
        iVar21 = -1;
        piVar19 = local_268;
        lVar9 = 0x10;
        do {
          FUN_180469180(piVar19);
          lVar5 = local_338;
          piVar19 = piVar19 + 4;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
        lVar9 = param_1 + 0x150;
        lVar12 = *(longlong *)(param_1 + 0x158);
        while (lVar12 != lVar9) {
          iVar2 = *(int *)(lVar12 + 0x20);
          if ((((*(uint *)(lVar3 + 0x878 + local_358 * 4) >> ((byte)iVar2 & 0x1f) & 1) != 0) &&
              (lVar10 = *(longlong *)
                         (*(longlong *)
                           (*(longlong *)
                             (*(longlong *)(*(longlong *)(lVar5 + 400) + 0x68) + 0x99470) +
                           (longlong)iVar2 * 8) + 8 + local_358 * 8),
              *(char *)(lVar10 + 0x382) != '\0')) &&
             (cVar7 = FUN_180230b20(lVar10,0), cVar7 != '\0')) {
            uVar13 = *(undefined8 *)(lVar3 + 0x720 + (longlong)iVar2 * 8);
            lVar10 = (longlong)(int)local_378[0];
            local_378[0] = local_378[0] + 1;
            local_268[lVar10 * 4] = iVar2;
            auStack_260[lVar10 * 2] = uVar13;
            if (iVar21 == -1) {
              puVar1 = (undefined8 *)(lVar5 + 0x30);
              puVar11 = puVar1;
              puVar15 = *(undefined8 **)(lVar5 + 0x40);
              if (*(undefined8 **)(lVar5 + 0x40) == (undefined8 *)0x0) {
LAB_1804684a2:
                puVar11 = puVar1;
              }
              else {
                do {
                  if ((*(int *)(puVar15 + 4) < iVar2) ||
                     ((*(int *)(puVar15 + 4) <= iVar2 && (*(int *)((longlong)puVar15 + 0x24) < 0))))
                  {
                    bVar4 = true;
                    puVar16 = (undefined8 *)*puVar15;
                  }
                  else {
                    bVar4 = false;
                    puVar16 = (undefined8 *)puVar15[1];
                  }
                  if (bVar4) {
                    puVar15 = puVar11;
                  }
                  puVar11 = puVar15;
                  puVar15 = puVar16;
                } while (puVar16 != (undefined8 *)0x0);
                if (((puVar11 == puVar1) || (iVar2 < *(int *)(puVar11 + 4))) ||
                   ((iVar2 <= *(int *)(puVar11 + 4) && (0 < *(int *)((longlong)puVar11 + 0x24)))))
                goto LAB_1804684a2;
              }
              iVar21 = *(int *)(puVar11 + 5);
            }
            else {
              puVar1 = *(undefined8 **)(lVar5 + 0x40);
              while (puVar1 != (undefined8 *)0x0) {
                if ((*(int *)(puVar1 + 4) < iVar2) ||
                   ((*(int *)(puVar1 + 4) <= iVar2 && (*(int *)((longlong)puVar1 + 0x24) < 0)))) {
                  puVar1 = (undefined8 *)*puVar1;
                }
                else {
                  puVar1 = (undefined8 *)puVar1[1];
                }
              }
            }
          }
          lVar12 = FUN_180772760(lVar12);
          param_1 = local_338;
          plVar14 = local_368;
          lVar10 = local_370;
        }
        uVar20 = (ulonglong)local_378[0];
        lVar9 = local_2e0;
        if (local_378[0] != 0) {
          if (0 < (int)local_378[0]) {
            puVar17 = local_168;
            ppuVar18 = local_278 + (longlong)(int)local_378[0] * 2;
            do {
              *puVar17 = *(undefined4 *)ppuVar18;
              *(undefined1 **)(puVar17 + 2) = ppuVar18[1];
              ppuVar18 = ppuVar18 + -2;
              puVar17 = puVar17 + 4;
              uVar20 = uVar20 - 1;
            } while (uVar20 != 0);
          }
          local_348 = 0x3b800000;
          local_328 = local_290;
          local_2d0 = local_378;
          puStack_2c8 = local_168;
          local_2c0 = &local_348;
          local_2b0 = &local_344;
          puStack_2a8 = &local_340;
          local_2a0 = &local_2d8;
          uStack_298 = &local_33c;
          local_280 = FUN_180469da0;
          local_278[0] = &LAB_180469d90;
          lStack_2b8 = param_1;
          local_290[0] = (longlong *)crash_write_dump(DAT_180d9d9a8,0x40,8,DAT_180d0090c);
          *local_290[0] = (longlong)local_2d0;
          local_290[0][1] = (longlong)puStack_2c8;
          local_290[0][2] = (longlong)local_2c0;
          local_290[0][3] = lStack_2b8;
          local_290[0][4] = (longlong)local_2b0;
          local_290[0][5] = (longlong)puStack_2a8;
          *(undefined4 *)(local_290[0] + 6) = (undefined4)local_2a0;
          *(undefined4 *)((longlong)local_290[0] + 0x34) = local_2a0._4_4_;
          *(undefined4 *)(local_290[0] + 7) = (undefined4)uStack_298;
          *(undefined4 *)((longlong)local_290[0] + 0x3c) = uStack_298._4_4_;
          local_380 = local_290;
          local_388 = (longlong *)0xffffffffffffffff;
          FUN_1801f1f90();
          lVar9 = local_2e0;
        }
      }
      local_370 = *(longlong *)(lVar10 + 0x10);
      while (local_370 == 0) {
        plVar14 = plVar14 + 1;
        local_368 = plVar14;
        local_370 = *plVar14;
      }
      plVar8 = local_318;
      lVar3 = local_358;
    } while (local_370 != lVar9);
  }
  uVar20 = 0;
  uVar13 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
  plVar14 = (longlong *)FUN_180277160(uVar13,0);
  (**(code **)(plVar14[2] + 0x10))(plVar14 + 2,"terrain_mesh_blend_layer_indices");
  local_380 = (longlong **)
              CONCAT44(local_380._4_4_,
                       *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 400) + 0x68) + 0xc4));
  local_388 = plVar14;
  gpu_device_create_texture_from_image(DAT_180d91cf8,plVar8,0,0);
  FUN_180279c60(plVar14);
  lVar9 = *(longlong *)(param_1 + 400);
  local_318 = plVar14;
  (**(code **)(*plVar14 + 0x28))(plVar14);
  local_318 = *(longlong **)(lVar9 + 0x1d0);
  *(longlong **)(lVar9 + 0x1d0) = plVar14;
  if (local_318 != (longlong *)0x0) {
    (**(code **)(*local_318 + 0x38))();
  }
  if (*(char *)((longlong)plVar8 + 0x11) == '\0') {
    if (((char)plVar8[2] == '\0') && (*plVar8 != 0)) {
      FUN_18074b280();
    }
    *plVar8 = 0;
    plVar8[1] = 0;
    *(undefined1 *)(plVar8 + 2) = 0;
  }
  FUN_18074b280(plVar8);
  uVar6 = local_300;
  plVar8 = local_308;
  if (local_300 != 0) {
    do {
      lVar9 = plVar8[uVar20];
      while (lVar9 != 0) {
        lVar3 = *(longlong *)(lVar9 + 0x10);
        FUN_18074b280(lVar9);
        lVar9 = lVar3;
      }
      plVar8[uVar20] = 0;
      uVar20 = uVar20 + 1;
    } while (uVar20 < uVar6);
  }
  local_2f8 = 0;
  if ((1 < local_300) && (local_308 != (longlong *)0x0)) {
    FUN_18074b280(local_308);
  }
  FUN_180467ea0(local_338);
  return;
}



/* terrain_shader_emit_materialmap_size @ 0x1804689d0 */

void terrain_shader_emit_materialmap_size(longlong param_1,undefined8 param_2)

{
  ushort uVar1;
  longlong lVar2;
  float fVar3;
  int *piVar4;
  int **ppiVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  longlong *plVar11;
  ulonglong uVar12;
  int iVar13;
  float fVar14;
  ulonglong local_res20;
  int *local_68;
  longlong local_60;
  int *local_58;
  longlong local_50;
  
  lVar9 = *(longlong *)(*(longlong *)(param_1 + 400) + 0x14);
  iVar7 = (int)lVar9;
  iVar10 = (int)((ulonglong)lVar9 >> 0x20);
  FUN_180723470(param_2,"static const float pl_layer_materialmap_size[%d][16] = {",iVar7 * iVar10);
  fVar3 = DAT_180b26e1c;
  iVar13 = 0;
  if (iVar10 != 0 && -1 < lVar9) {
    local_res20 = 0;
    do {
      iVar8 = 0;
      if (0 < iVar7) {
        uVar12 = local_res20;
        do {
          lVar9 = *(longlong *)(param_1 + 400);
          lVar2 = *(longlong *)(lVar9 + 0x40);
          uVar6 = uVar12 % (ulonglong)*(uint *)(lVar9 + 0x48);
          for (piVar4 = *(int **)(lVar2 + uVar6 * 8); piVar4 != (int *)0x0;
              piVar4 = *(int **)(piVar4 + 4)) {
            if ((iVar8 == *piVar4) && (iVar13 == piVar4[1])) goto LAB_180468abb;
          }
          piVar4 = (int *)0x0;
LAB_180468abb:
          lVar9 = *(longlong *)(lVar9 + 0x48);
          if (piVar4 == (int *)0x0) {
            local_58 = *(int **)(lVar2 + lVar9 * 8);
            ppiVar5 = &local_58;
            local_50 = lVar2 + lVar9 * 8;
          }
          else {
            local_68 = piVar4;
            ppiVar5 = &local_68;
            local_60 = lVar2 + uVar6 * 8;
          }
          if (*ppiVar5 == *(int **)(lVar2 + lVar9 * 8)) {
            lVar9 = 0;
          }
          else {
            lVar9 = *(longlong *)(*ppiVar5 + 2);
          }
          FUN_180723470(param_2,&DAT_180b0b9bc);
          plVar11 = (longlong *)(lVar9 + 0x728);
          lVar9 = 0xf;
          do {
            if ((*plVar11 == 0) || (uVar1 = *(ushort *)(*plVar11 + 0x5c), uVar1 == 0)) {
              fVar14 = 0.0;
            }
            else {
              fVar14 = fVar3 / (float)uVar1;
            }
            FUN_180723470(param_2,&DAT_180b0b9c0,(double)fVar14);
            plVar11 = plVar11 + 1;
            lVar9 = lVar9 + -1;
          } while (lVar9 != 0);
          FUN_180723470(param_2);
          if ((iVar8 != iVar7 + -1) || (iVar13 != iVar10 + -1)) {
            FUN_180723470(param_2);
          }
          iVar8 = iVar8 + 1;
          uVar12 = uVar12 + 1000;
        } while (iVar8 < iVar7);
      }
      local_res20 = local_res20 + 1;
      iVar13 = iVar13 + 1;
    } while (iVar13 < iVar10);
  }
  FUN_180723470(param_2,&DAT_180b0b9c8);
  return;
}



/* FUN_180468e10 @ 0x180468e10 */

void FUN_180468e10(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong *plVar4;
  
  plVar1 = (longlong *)param_1[1];
  lVar2 = *param_1;
  uVar3 = (longlong)plVar1 - lVar2 >> 3;
  if (uVar3 < param_2) {
    FUN_180469190(param_1,param_2 - uVar3);
    return;
  }
  plVar4 = (longlong *)(param_2 * 8 + lVar2);
  if (plVar4 != plVar1) {
    do {
      if ((longlong *)*plVar4 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar4 + 0x38))();
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != plVar1);
    lVar2 = *param_1;
  }
  param_1[1] = lVar2 + param_2 * 8;
  return;
}



/* FUN_180468ea0 @ 0x180468ea0 */

undefined8 * FUN_180468ea0(undefined8 *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  char cVar7;
  char local_res8;
  undefined7 uStackX_9;
  
  puVar4 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    uVar1 = *param_2;
    puVar5 = (undefined8 *)param_1[2];
    do {
      uVar2 = *(uint *)(puVar5 + 4);
      if ((uVar2 < uVar1) ||
         ((uVar2 == uVar1 && (*(int *)((longlong)puVar5 + 0x24) < (int)param_2[1])))) {
LAB_180468f18:
        puVar6 = (undefined8 *)*puVar5;
        bVar3 = true;
      }
      else {
        if (uVar2 <= uVar1) {
          if ((*(int *)((longlong)puVar5 + 0x24) <= (int)param_2[1]) &&
             (*(int *)(puVar5 + 5) < (int)param_2[2])) goto LAB_180468f18;
          if (uVar2 <= uVar1) {
            if ((*(int *)((longlong)puVar5 + 0x24) <= (int)param_2[1]) &&
               (((*(int *)((longlong)puVar5 + 0x24) < (int)param_2[1] ||
                 (*(int *)(puVar5 + 5) <= (int)param_2[2])) &&
                (*(int *)((longlong)puVar5 + 0x2c) < (int)param_2[3])))) goto LAB_180468f18;
          }
        }
        puVar6 = (undefined8 *)puVar5[1];
        bVar3 = false;
      }
      if (bVar3) {
        puVar5 = puVar4;
      }
      puVar4 = puVar5;
      puVar5 = puVar6;
    } while (puVar6 != (undefined8 *)0x0);
  }
  if (puVar4 != param_1) {
    uVar1 = *param_2;
    uVar2 = *(uint *)(puVar4 + 4);
    if (((uVar2 <= uVar1) &&
        ((uVar1 != uVar2 || (*(int *)((longlong)puVar4 + 0x24) <= (int)param_2[1])))) &&
       ((uVar2 < uVar1 ||
        (((uVar2 == uVar1 && (*(int *)((longlong)puVar4 + 0x24) < (int)param_2[1])) ||
         (*(int *)(puVar4 + 5) <= (int)param_2[2])))))) {
      if (uVar2 < uVar1) goto LAB_180468fcf;
      if ((*(int *)((longlong)puVar4 + 0x24) < (int)param_2[1]) ||
         (((*(int *)((longlong)puVar4 + 0x24) <= (int)param_2[1] &&
           (*(int *)(puVar4 + 5) < (int)param_2[2])) ||
          (*(int *)((longlong)puVar4 + 0x2c) <= (int)param_2[3])))) goto LAB_180468fcf;
    }
  }
  puVar4 = (undefined8 *)FUN_180469920(param_1,puVar4,&local_res8,param_2);
  cVar7 = local_res8;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_180469e90(param_1,&local_res8,param_2);
    if (local_res8 == '\0') goto LAB_180468fcf;
    cVar7 = '\0';
  }
  FUN_180469800(param_1,&local_res8,puVar4,cVar7,param_2);
  puVar4 = (undefined8 *)CONCAT71(uStackX_9,local_res8);
LAB_180468fcf:
  return puVar4 + 6;
}



/* FUN_180469180 @ 0x180469180 */

undefined4 * FUN_180469180(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  return param_1;
}



/* FUN_180535070 @ 0x180535070 */

void FUN_180535070(float param_1,undefined8 param_2,undefined8 param_3,int param_4,
                  undefined8 param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_a8;
  float local_a4;
  float local_a0;
  
  fVar3 = DAT_180b276e0;
  fVar2 = DAT_180b2704c;
  fVar9 = DAT_180b26e1c;
  fVar1 = DAT_180b26cb0;
  fVar11 = DAT_180b26cac;
  fVar10 = 0.0;
  iVar4 = 3;
  param_6[1] = 0.0;
  param_6[2] = 0.0;
  *param_6 = 0.0;
  fVar8 = fVar9;
  do {
    FUN_180534960(fVar8 * param_1,param_5,&local_a8);
    if (param_4 != 0) {
      fVar5 = local_a4 + local_a8 + local_a0;
      fVar6 = fVar2;
      if (fVar5 < 0.0) {
        fVar6 = fVar3;
      }
      fVar5 = fVar5 + fVar6;
      local_a8 = local_a8 * fVar5;
      local_a4 = local_a4 * fVar5;
      local_a0 = local_a0 * fVar5;
    }
    iVar4 = iVar4 + -1;
    fVar10 = fVar10 + fVar8;
    fVar6 = local_a8 * fVar8 + *param_6;
    fVar7 = local_a0 * fVar8;
    fVar5 = local_a4 * fVar8 + param_6[1];
    fVar8 = fVar8 * fVar11;
    fVar7 = fVar7 + param_6[2];
    *param_6 = fVar6;
    param_6[1] = fVar5;
    param_6[2] = fVar7;
    fVar11 = fVar1;
  } while (-1 < iVar4);
  fVar9 = fVar9 / fVar10;
  param_6[2] = fVar9 * fVar7;
  param_6[1] = fVar9 * fVar5;
  *param_6 = fVar9 * fVar6;
  return;
}



