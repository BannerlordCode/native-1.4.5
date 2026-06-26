/* Subsystem: imgui — grouped by name-prefix + call-graph affinity. */

/* imgui_render @ 0x1800a2ad0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void imgui_render(longlong *param_1,int param_2,int param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_178 [48];
  longlong **local_148;
  int local_140;
  int local_13c;
  longlong *local_138;
  longlong *local_130;
  longlong *local_128;
  longlong *local_120 [2];
  undefined4 local_110;
  undefined4 local_10c;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  longlong *local_f0;
  undefined4 local_e8;
  undefined1 local_e4;
  int local_e0;
  int local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined4 local_bc;
  longlong *local_b8;
  undefined4 local_b0;
  undefined1 local_ac;
  longlong *local_a0;
  longlong *local_98;
  longlong *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  longlong *local_70;
  longlong *local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [16];
  ulonglong local_38;
  
  local_78 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  lVar3 = *param_1;
  DAT_180d95e30 = lVar3;
  *(float *)(lVar3 + 0x10) = (float)param_2;
  *(float *)(lVar3 + 0x14) = (float)param_3;
  *(undefined4 *)(lVar3 + 0x18) = 0x3c888889;
  *(undefined1 *)(lVar3 + 200) = 0;
  *(undefined4 *)(lVar3 + 0x3c) = 0xf;
  *(undefined4 *)(lVar3 + 0x40) = 0xcb;
  *(undefined4 *)(lVar3 + 0x44) = 0xcd;
  *(undefined4 *)(lVar3 + 0x48) = 200;
  *(undefined4 *)(lVar3 + 0x4c) = 0xd0;
  *(undefined4 *)(lVar3 + 0x58) = 199;
  *(undefined4 *)(lVar3 + 0x5c) = 0xcf;
  *(undefined4 *)(lVar3 + 100) = 0xd3;
  *(undefined4 *)(lVar3 + 0x68) = 0xe;
  *(undefined4 *)(lVar3 + 0x70) = 0x1c;
  *(undefined4 *)(lVar3 + 0x74) = 1;
  *(undefined4 *)(lVar3 + 0x78) = 0x1e;
  *(undefined4 *)(lVar3 + 0x7c) = 0x2e;
  *(undefined4 *)(lVar3 + 0x80) = 0x2f;
  *(undefined4 *)(lVar3 + 0x84) = 0x2d;
  *(undefined4 *)(lVar3 + 0x88) = 0x15;
  *(undefined4 *)(lVar3 + 0x8c) = 0x2c;
  *(uint *)(lVar3 + 8) = *(uint *)(lVar3 + 8) | 0x40;
  *(undefined8 *)(lVar3 + 0x110) = param_4;
  *(undefined1 **)(lVar3 + 0x100) = &LAB_1800a4290;
  *(code **)(lVar3 + 0xf8) = imgui_get_resource_path;
  uVar5 = crash_write_dump(DAT_180d9d9a8,0xa0,8,3);
  plVar6 = (longlong *)mesh_vertex_buffer_data_ctor(uVar5);
  local_70 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  *(undefined4 *)(plVar6 + 2) = 0x1fffe0;
  *(undefined2 *)((longlong)plVar6 + 0x14) = 0x100;
  plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
  local_60 = rglConstString<16>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 5;
  local_148 = (longlong **)plVar7;
  strcpy_s(local_48,0x10,"Imgui");
  *plVar7 = (longlong)ftlObject::vftable;
  *plVar7 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar7 + 1) = 0;
  *plVar7 = (longlong)rglMesh_vertex_buffer_gpu_holder::vftable;
  LOCK();
  *(undefined1 *)(plVar7 + 2) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)plVar7 + 0x14) = 0;
  UNLOCK();
  plVar7[3] = 0;
  plVar7[4] = 0;
  local_a0 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  local_a0 = (longlong *)param_1[2];
  param_1[2] = (longlong)plVar7;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_60 = rglString_base::vftable;
  lVar4 = param_1[2];
  local_148 = &local_130;
  local_130 = plVar6;
  (**(code **)(*plVar6 + 0x28))(plVar6);
  FUN_1802949e0(lVar4,&local_130);
  plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *plVar7 = (longlong)ftlObject::vftable;
  *plVar7 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar7 + 1) = 0;
  *plVar7 = (longlong)rglMesh_index_buffer_data::vftable;
  plVar7[4] = 0;
  plVar7[2] = 0;
  *(byte *)(plVar7 + 5) = *(byte *)(plVar7 + 5) | 1;
  local_148 = (longlong **)plVar7;
  local_68 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  *(undefined4 *)(plVar7 + 2) = 0x7fff80;
  *(undefined1 *)(plVar7 + 3) = 1;
  *(undefined4 *)((longlong)plVar7 + 0x14) = 4;
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  *plVar8 = (longlong)ftlObject::vftable;
  *plVar8 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar8 + 1) = 0;
  *plVar8 = (longlong)rglMesh_index_buffer_gpu_holder::vftable;
  LOCK();
  *(undefined4 *)(plVar8 + 2) = 0;
  UNLOCK();
  plVar8[3] = 0;
  local_148 = (longlong **)plVar8;
  local_98 = plVar8;
  (**(code **)(*plVar8 + 0x28))(plVar8);
  local_98 = (longlong *)param_1[3];
  param_1[3] = (longlong)plVar8;
  if (local_98 != (longlong *)0x0) {
    (**(code **)(*local_98 + 0x38))();
  }
  lVar4 = param_1[3];
  local_148 = &local_128;
  local_128 = plVar7;
  (**(code **)(*plVar7 + 0x28))(plVar7);
  FUN_180294cd0(lVar4,&local_128);
  uVar5 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
  plVar8 = (longlong *)FUN_180277160(uVar5,1);
  if (plVar8 != (longlong *)0x0) {
    local_90 = plVar8;
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  local_90 = (longlong *)param_1[0xc];
  param_1[0xc] = (longlong)plVar8;
  if (local_90 != (longlong *)0x0) {
    (**(code **)(*local_90 + 0x38))();
  }
  uVar5 = FUN_1802d63a0(*(undefined8 *)(lVar3 + 0xa0),&local_88,&local_140,&local_13c);
  gpu_buffer_create_non_pooled(uVar5,local_120,local_88,local_140 * local_13c);
  plVar8 = local_120[0];
  local_110 = 1;
  local_10c = 1;
  local_100 = 0;
  local_f8 = 0;
  local_f4 = 1;
  local_80 = 0;
  local_f0 = (longlong *)0x0;
  local_e8 = 0xffffffff;
  local_e4 = 0;
  local_108 = 0x800000001;
  local_138 = local_120[0];
  if (local_120[0] != (longlong *)0x0) {
    (**(code **)(*local_120[0] + 0x28))(local_120[0]);
  }
  local_f0 = plVar8;
  local_138 = (longlong *)param_1[0xc];
  local_148 = (longlong **)&local_e0;
  local_e0 = local_140;
  local_dc = local_13c;
  local_d8 = 1;
  local_d4 = 1;
  local_d0 = 1;
  local_cc = 8;
  local_c4 = 0;
  local_bc = 1;
  local_b8 = plVar8;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  local_b0 = 0xffffffff;
  local_ac = 0;
  gpu_device_create_data_texture(DAT_180d91cf8,&local_e0,local_138);
  *(longlong *)(*(longlong *)(lVar3 + 0xa0) + 8) = param_1[0xc];
  fVar10 = DAT_180b26e1c;
  fVar1 = *(float *)(DAT_180d95e30 + 0x14);
  fVar2 = *(float *)(DAT_180d95e30 + 0x10);
  fVar9 = DAT_180b26e1c / fVar2;
  *(float *)(param_1 + 4) = fVar9 + fVar9;
  *(undefined8 *)((longlong)param_1 + 0x24) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2c) = 0;
  fVar10 = fVar10 / fVar1;
  *(float *)((longlong)param_1 + 0x34) = fVar10 * DAT_180b276e0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0xbf000000;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0;
  *(uint *)(param_1 + 10) = (uint)(fVar9 * fVar2) ^ DAT_180b28980;
  *(float *)((longlong)param_1 + 0x54) = fVar10 * fVar1;
  *(undefined4 *)(param_1 + 0xb) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x5c) = 0x3f800000;
  *(undefined2 *)(param_1 + 0x14) = 1;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0x4000301;
  *(undefined2 *)((longlong)param_1 + 0x7a) = 0;
  param_1[0x15] = param_1[0xd];
  param_1[0x16] = param_1[0xe];
  param_1[0x17] = param_1[0xf];
  param_1[0x18] = param_1[0x10];
  param_1[0x19] = param_1[0x11];
  param_1[0x1a] = param_1[0x12];
  param_1[0x1b] = param_1[0x13];
  param_1[0x1c] = param_1[0x14];
  imgui_set_show_flags(param_1);
  imgui_show_debug_window();
  imgui_end_frame_finalize();
  *(undefined1 *)(param_1 + 1) = 1;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x38))(plVar8);
  }
  if (local_120[0] != (longlong *)0x0) {
    (**(code **)(*local_120[0] + 0x38))();
  }
  (**(code **)(*plVar7 + 0x38))(plVar7);
  (**(code **)(*plVar6 + 0x38))(plVar6);
  return;
}



/* imgui_set_show_flags @ 0x1800a3100 */

/* WARNING: Removing unreachable block (ram,0x0001800a3310) */
/* WARNING: Removing unreachable block (ram,0x0001800a33a9) */

void imgui_set_show_flags(longlong param_1)

{
  longlong lVar1;
  undefined6 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined ***local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined ***local_res20;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_164;
  undefined **local_150;
  longlong local_148;
  undefined4 local_140;
  ulonglong local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  longlong *local_120;
  longlong *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 local_100;
  longlong *local_f8;
  undefined **local_f0;
  longlong local_e8;
  undefined4 local_e0;
  ulonglong local_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  longlong *local_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined2 uStack_aa;
  longlong *local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  longlong *local_88;
  undefined1 local_80 [32];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong *local_50;
  undefined8 local_48;
  
  local_48 = 0xfffffffffffffffe;
  local_res8 = (undefined ***)((ulonglong)local_res8 & 0xffffffffffffff00);
  local_b8 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  find_shader_warn(param_1,&local_res10,"show_imgui");
  local_f8 = (longlong *)0x0;
  local_res20 = &local_f0;
  local_f0 = rglVarString::vftable;
  local_d8 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_c0 = (longlong *)0x0;
  local_118 = local_res10;
  uStack_108 = CONCAT26(uStack_aa,CONCAT24(uStack_ac,uStack_b0));
  local_110 = local_b8;
  local_100 = 2;
  local_d0 = (undefined4)DAT_180a6f210;
  uStack_cc = DAT_180a6f210._4_4_;
  uStack_c8 = (undefined4)DAT_180a6f218;
  uStack_c4 = DAT_180a6f218._4_4_;
  find_shader_warn(local_res20,&local_res18,"cubemap_imgui");
  uVar3 = uStack_b0;
  uVar5 = local_b8;
  local_150 = rglVarString::vftable;
  local_138 = 0;
  local_148 = 0;
  local_140 = 0;
  local_120 = (longlong *)0x0;
  uVar2 = CONCAT24(uStack_ac,uStack_b0);
  local_130 = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  uStack_128 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  lVar1 = local_res10[0x2b7];
  local_res20 = (undefined ***)&local_a8;
  local_a8 = local_118;
  local_a0 = (undefined4)local_110;
  uStack_9c = local_110._4_4_;
  uStack_98 = (undefined4)uStack_108;
  uStack_94 = uStack_108._4_4_;
  local_90 = local_100;
  local_88 = local_f8;
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x28))();
  }
  FUN_180722e70(local_80,&local_f0);
  local_60 = local_d0;
  uStack_5c = uStack_cc;
  uStack_58 = uStack_c8;
  uStack_54 = uStack_c4;
  local_50 = local_c0;
  if (local_c0 != (longlong *)0x0) {
    (**(code **)(*local_c0 + 0x28))();
  }
  uVar4 = render_find_shader_from_sack(lVar1,0,&local_a8,&local_res8);
  *(undefined8 *)(param_1 + 0x68) = uVar4;
  lVar1 = local_res18[0x2b7];
  local_res20 = (undefined ***)&local_a8;
  local_170 = (undefined4)uVar5;
  uStack_16c = (undefined4)((ulonglong)uVar5 >> 0x20);
  uStack_164 = (undefined4)(CONCAT26(uStack_aa,uVar2) >> 0x20);
  local_88 = (longlong *)0x0;
  local_90 = 2;
  uStack_94 = uStack_164;
  uStack_98 = uVar3;
  uStack_9c = uStack_16c;
  local_a0 = local_170;
  FUN_180722e70(local_80,&local_150);
  local_60 = (undefined4)local_130;
  uStack_5c = local_130._4_4_;
  uStack_58 = (undefined4)uStack_128;
  uStack_54 = uStack_128._4_4_;
  local_50 = local_120;
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x28))();
  }
  uVar5 = render_find_shader_from_sack(lVar1,0,&local_a8,&local_res8);
  *(undefined8 *)(param_1 + 0xa8) = uVar5;
  if (local_120 != (longlong *)0x0) {
    (**(code **)(*local_120 + 0x38))();
  }
  local_res8 = &local_150;
  local_150 = rglVarString::vftable;
  if (local_148 != 0) {
    FUN_18074b280();
  }
  local_138 = local_138 & 0xffffffff00000000;
  local_148 = 0;
  local_150 = rglString_base::vftable;
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))();
  }
  if (local_c0 != (longlong *)0x0) {
    (**(code **)(*local_c0 + 0x38))();
  }
  local_res8 = &local_f0;
  local_f0 = rglVarString::vftable;
  if (local_e8 != 0) {
    FUN_18074b280();
  }
  local_e8 = 0;
  local_d8 = local_d8 & 0xffffffff00000000;
  local_f0 = rglString_base::vftable;
  if (local_f8 != (longlong *)0x0) {
    (**(code **)(*local_f8 + 0x38))();
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x38))();
  }
  return;
}



/* imgui_window @ 0x180130ae0 */

undefined4 imgui_window(longlong param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) != -1) {
    iVar1 = strcmp("_IMWINDOW",(char *)(param_1 + 0x18));
    if (iVar1 == 0) {
      return 1;
    }
  }
  return 0;
}



/* FUN_180130b50 @ 0x180130b50 */

undefined4 * FUN_180130b50(undefined4 *param_1)

{
  *param_1 = 0x7f7fffff;
  param_1[1] = 0x7f7fffff;
  param_1[2] = 0xff7fffff;
  param_1[3] = 0xff7fffff;
  return param_1;
}



/* FUN_180130b70 @ 0x180130b70 */

undefined4 * FUN_180130b70(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = uVar1;
  return param_1;
}



/* FUN_180130ba0 @ 0x180130ba0 */

float * FUN_180130ba0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[3];
  fVar2 = param_1[1];
  *param_2 = param_1[2] - *param_1;
  param_2[1] = fVar1 - fVar2;
  return param_2;
}



/* FUN_180130c10 @ 0x180130c10 */

undefined1 FUN_180130c10(float *param_1,float *param_2)

{
  if ((((param_2[1] <= param_1[3] && param_1[3] != param_2[1]) && (param_1[1] < param_2[3])) &&
      (*param_2 <= param_1[2] && param_1[2] != *param_2)) && (*param_1 < param_2[2])) {
    return 1;
  }
  return 0;
}



/* FUN_180130d00 @ 0x180130d00 */

void FUN_180130d00(longlong param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x3c);
  iVar1 = iVar2;
  if (*(int *)(param_1 + 0x48) < iVar2) {
    iVar1 = *(int *)(param_1 + 0x48);
  }
  *(int *)(param_1 + 0x48) = iVar1;
  iVar1 = iVar2;
  if (*(int *)(param_1 + 0x4c) < iVar2) {
    iVar1 = *(int *)(param_1 + 0x4c);
  }
  *(int *)(param_1 + 0x4c) = iVar1;
  if (*(int *)(param_1 + 0x50) < iVar2) {
    iVar2 = *(int *)(param_1 + 0x50);
  }
  *(int *)(param_1 + 0x50) = iVar2;
  return;
}



/* FUN_180130d30 @ 0x180130d30 */

void FUN_180130d30(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)(param_1 + 0x57) = 0;
  return;
}



/* FUN_180130d50 @ 0x180130d50 */

float * FUN_180130d50(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *(float *)(param_1 + 0x44);
  fVar2 = *(float *)(param_1 + 0x40);
  fVar3 = *(float *)(param_1 + 0x4c);
  fVar4 = *(float *)(param_1 + 0x48);
  *param_2 = fVar2;
  param_2[1] = fVar1;
  param_2[3] = fVar1 + fVar3;
  param_2[2] = fVar2 + fVar4;
  return param_2;
}



/* FUN_180130d90 @ 0x180130d90 */

float FUN_180130d90(longlong param_1)

{
  if ((*(byte *)(param_1 + 0xc) & 1) != 0) {
    return 0.0;
  }
  return *(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(param_1 + 0x2d8) *
         *(float *)(param_1 + 0x2dc) +
         *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660);
}



/* FUN_180130dd0 @ 0x180130dd0 */

float FUN_180130dd0(longlong param_1)

{
  if ((*(uint *)(param_1 + 0xc) & 0x400) != 0) {
    return *(float *)(DAT_180d95e30 + 0x19fc) * *(float *)(param_1 + 0x2d8) *
           *(float *)(param_1 + 0x2dc) + *(float *)(param_1 + 0x184) +
           *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660);
  }
  return 0.0;
}



/* FUN_180130ed0 @ 0x180130ed0 */

void FUN_180130ed0(void *param_1,void *param_2)

{
  undefined8 *puVar1;
  float fVar2;
  float *pfVar3;
  undefined8 uVar4;
  char cVar5;
  uint uVar6;
  void *pvVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 local_res18;
  float local_res20;
  float local_res24;
  undefined8 local_d8;
  undefined8 uStack_d0;
  
  lVar12 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar11 = *(longlong *)(lVar12 + 0x1af8);
  if (*(char *)(lVar11 + 0xb4) != '\0') {
    return;
  }
  if (param_2 == (void *)0x0) {
    lVar10 = -1;
    do {
      lVar10 = lVar10 + 1;
    } while (*(char *)((longlong)param_1 + lVar10) != '\0');
    param_2 = (void *)(lVar10 + (longlong)param_1);
  }
  fVar17 = *(float *)(lVar11 + 0x1b0);
  fVar2 = *(float *)(lVar11 + 0x100);
  fVar22 = *(float *)(lVar11 + 0x128) + *(float *)(lVar11 + 0x104);
  if ((longlong)param_2 - (longlong)param_1 < 0x7d1) {
    if (0.0 <= fVar17) goto LAB_18013130e;
  }
  else {
    if (0.0 > fVar17) {
      local_d8 = *(undefined8 *)(lVar11 + 0x228);
      uStack_d0 = *(undefined8 *)(lVar11 + 0x230);
      fVar17 = *(float *)(lVar12 + 0x19f8);
      fVar21 = 0.0;
      local_res20 = 0.0;
      local_res24 = 0.0;
      if (fVar22 <= *(float *)(lVar11 + 0x234)) {
        local_res18 = CONCAT44(fVar22,fVar2);
        iVar13 = 0;
        fVar18 = fVar22;
        if (*(char *)(lVar12 + 0x2e38) == '\0') {
          local_res18 = CONCAT44(fVar22,fVar2);
          iVar14 = (int)((*(float *)(lVar11 + 0x22c) - fVar22) / fVar17);
          iVar8 = iVar13;
          if (0 < iVar14) {
            for (; (param_1 < param_2 && (iVar8 < iVar14)); iVar8 = iVar8 + 1) {
              param_1 = memchr(param_1,10,(longlong)param_2 - (longlong)param_1);
              if (param_1 == (void *)0x0) {
                param_1 = param_2;
              }
              param_1 = (void *)((longlong)param_1 + 1);
            }
            fVar18 = (float)iVar8 * fVar17 + fVar22;
            local_res18 = CONCAT44(fVar18,(undefined4)local_res18);
          }
        }
        if (param_1 < param_2) {
          fVar23 = fVar2 + DAT_180b27598;
          fVar20 = fVar18;
          fVar19 = fVar18;
          do {
            fVar20 = fVar20 + fVar17;
            lVar11 = *(longlong *)(lVar12 + 0x1af8);
            if (((((fVar20 < *(float *)(lVar11 + 0x22c) || fVar20 == *(float *)(lVar11 + 0x22c)) ||
                  (*(float *)(lVar11 + 0x234) <= fVar18)) ||
                 (fVar23 < *(float *)(lVar11 + 0x228) || fVar23 == *(float *)(lVar11 + 0x228))) ||
                (*(float *)(lVar11 + 0x230) <= fVar2)) && (*(char *)(lVar12 + 0x2e38) == '\0'))
            break;
            pvVar7 = memchr(param_1,10,(longlong)param_2 - (longlong)param_1);
            pfVar3 = *(float **)(lVar12 + 0x19f0);
            fVar16 = *(float *)(lVar12 + 0x19f8);
            if (pvVar7 == (void *)0x0) {
              pvVar7 = param_2;
            }
            if (param_1 == pvVar7) {
              fVar16 = 0.0;
            }
            else {
              FUN_1802d90d0(pfVar3,&local_d8,fVar16,DAT_180b27598,DAT_180b27698,param_1,pvVar7,0);
              fVar15 = (float)local_d8;
              if (0.0 < (float)local_d8) {
                fVar15 = (float)local_d8 - fVar16 / *pfVar3;
              }
              fVar16 = (float)(int)(fVar15 + DAT_180b26db4);
              local_d8 = CONCAT44(local_d8._4_4_,fVar16);
            }
            if (fVar21 < fVar16) {
              fVar21 = fVar16;
              local_res20 = fVar16;
            }
            imgui_render_text(local_res18,param_1,pvVar7,0);
            fVar19 = fVar19 + fVar17;
            param_1 = (void *)((longlong)pvVar7 + 1);
            fVar18 = fVar18 + fVar17;
            local_res18 = CONCAT44(fVar19,(undefined4)local_res18);
            lVar12 = DAT_180d95e30;
          } while (param_1 < param_2);
          for (; param_1 < param_2; param_1 = (void *)((longlong)param_1 + 1)) {
            param_1 = memchr(param_1,10,(longlong)param_2 - (longlong)param_1);
            if (param_1 == (void *)0x0) {
              param_1 = param_2;
            }
            iVar13 = iVar13 + 1;
          }
          fVar18 = fVar19 + (float)iVar13 * fVar17;
        }
        local_res24 = fVar18 - fVar22;
      }
      fVar17 = fVar22 + local_res24;
      fVar21 = fVar2 + fVar21;
      update_window_scroll(&local_res20,0);
      lVar11 = *(longlong *)(lVar12 + 0x1af8);
      *(undefined8 *)(lVar11 + 0x144) = 0;
      *(float *)(lVar11 + 0x14c) = fVar2;
      *(float *)(lVar11 + 0x150) = fVar22;
      *(float *)(lVar11 + 0x154) = fVar21;
      *(float *)(lVar11 + 0x158) = fVar17;
      lVar10 = *(longlong *)(lVar12 + 0x1af8);
      local_d8 = CONCAT44(fVar22,fVar2);
      uStack_d0 = CONCAT44(fVar17,fVar21);
      if ((((fVar17 < *(float *)(lVar10 + 0x22c) || fVar17 == *(float *)(lVar10 + 0x22c)) ||
           (*(float *)(lVar10 + 0x234) <= fVar22)) ||
          ((fVar21 < *(float *)(lVar10 + 0x228) || fVar21 == *(float *)(lVar10 + 0x228) ||
           (*(float *)(lVar10 + 0x230) <= fVar2)))) && (*(char *)(lVar12 + 0x2e38) == '\0')) {
        return;
      }
      cVar5 = imgui_is_rect_visible(&local_d8,&uStack_d0,1);
      if (cVar5 == '\0') {
        return;
      }
      *(uint *)(lVar11 + 0x148) = *(uint *)(lVar11 + 0x148) | 1;
      return;
    }
LAB_18013130e:
    if (0.0 <= fVar17) {
      if (fVar17 == 0.0) {
        lVar10 = *(longlong *)(lVar11 + 0x210);
        fVar17 = *(float *)(lVar11 + 0x278) - *(float *)(lVar11 + 0x40);
        if (lVar10 != 0) {
          iVar13 = *(int *)(lVar10 + 0xc) + 1;
          iVar8 = *(int *)(lVar10 + 0xc);
          if (-1 < iVar13) {
            iVar8 = iVar13;
          }
          fVar17 = ((*(float *)(lVar10 + 0x18) - *(float *)(lVar10 + 0x14)) *
                    *(float *)((longlong)iVar8 * 0x1c + *(longlong *)(lVar10 + 0x38)) +
                   *(float *)(lVar10 + 0x14)) - *(float *)(lVar11 + 0x70);
        }
        fVar21 = (fVar17 + *(float *)(lVar11 + 0x40)) - fVar2;
        if (fVar21 <= DAT_180b26e1c) {
          fVar21 = DAT_180b26e1c;
        }
      }
      else {
        if (0.0 < fVar17) {
          fVar17 = (*(float *)(lVar11 + 0x40) - *(float *)(lVar11 + 0x8c)) + fVar17;
        }
        fVar21 = fVar17 - fVar2;
        if (fVar17 - fVar2 <= DAT_180b26e1c) {
          fVar21 = DAT_180b26e1c;
        }
      }
      goto LAB_1801313b0;
    }
  }
  fVar21 = 0.0;
LAB_1801313b0:
  pfVar3 = *(float **)(lVar12 + 0x19f0);
  fVar17 = *(float *)(lVar12 + 0x19f8);
  if (param_1 == param_2) {
    fVar18 = 0.0;
    local_res24 = fVar17;
  }
  else {
    FUN_1802d90d0(pfVar3,&local_res20,fVar17,DAT_180b27598,fVar21,param_1,param_2,0);
    if (0.0 < local_res20) {
      local_res20 = local_res20 - fVar17 / *pfVar3;
    }
    fVar18 = (float)(int)(local_res20 + DAT_180b26db4);
  }
  local_res18 = CONCAT44(local_res24,fVar18);
  fVar17 = local_res24 + fVar22;
  fVar18 = fVar18 + fVar2;
  update_window_scroll(&local_res18,0);
  lVar11 = *(longlong *)(lVar12 + 0x1af8);
  *(undefined8 *)(lVar11 + 0x144) = 0;
  *(float *)(lVar11 + 0x14c) = fVar2;
  *(float *)(lVar11 + 0x150) = fVar22;
  *(float *)(lVar11 + 0x154) = fVar18;
  *(float *)(lVar11 + 0x158) = fVar17;
  lVar10 = *(longlong *)(lVar12 + 0x1af8);
  local_d8 = CONCAT44(fVar22,fVar2);
  uStack_d0 = CONCAT44(fVar17,fVar18);
  if ((((*(float *)(lVar10 + 0x22c) <= fVar17 && fVar17 != *(float *)(lVar10 + 0x22c)) &&
       (fVar22 < *(float *)(lVar10 + 0x234))) &&
      ((*(float *)(lVar10 + 0x228) <= fVar18 && fVar18 != *(float *)(lVar10 + 0x228) &&
       (fVar2 < *(float *)(lVar10 + 0x230))))) || (*(char *)(lVar12 + 0x2e38) != '\0')) {
    cVar5 = imgui_is_rect_visible(&local_d8,&uStack_d0,1);
    uVar4 = local_d8;
    if (cVar5 != '\0') {
      *(uint *)(lVar11 + 0x148) = *(uint *)(lVar11 + 0x148) | 1;
    }
    local_res18 = local_d8;
    if (param_2 == (void *)0x0) {
      lVar11 = -1;
      do {
        lVar11 = lVar11 + 1;
      } while (*(char *)((longlong)param_1 + lVar11) != '\0');
      param_2 = (void *)(lVar11 + (longlong)param_1);
    }
    if (param_1 != param_2) {
      local_d8 = *(undefined8 *)(lVar12 + 0x16c8);
      lVar11 = *(longlong *)(*(longlong *)(lVar12 + 0x1af8) + 0x2e8);
      uStack_d0 = CONCAT44(*(float *)(lVar12 + 0x16d4) * *(float *)(lVar12 + 0x1628),
                           *(undefined4 *)(lVar12 + 0x16d0));
      uVar6 = color_pack_u32(&local_d8);
      fVar17 = *(float *)(lVar12 + 0x19f8);
      lVar10 = *(longlong *)(lVar12 + 0x19f0);
      if ((uVar6 & 0xff000000) != 0) {
        pvVar7 = param_2;
        if (param_2 == (void *)0x0) {
          lVar9 = -1;
          do {
            lVar9 = lVar9 + 1;
          } while (*(char *)((longlong)param_1 + lVar9) != '\0');
          pvVar7 = (void *)(lVar9 + (longlong)param_1);
        }
        if (param_1 != pvVar7) {
          if (lVar10 == 0) {
            lVar10 = *(longlong *)(*(longlong *)(lVar11 + 0x38) + 8);
          }
          if (fVar17 == 0.0) {
            fVar17 = *(float *)(*(longlong *)(lVar11 + 0x38) + 0x10);
          }
          puVar1 = (undefined8 *)
                   (*(longlong *)(lVar11 + 0x68) + -0x10 + (longlong)*(int *)(lVar11 + 0x60) * 0x10)
          ;
          local_d8 = *puVar1;
          uStack_d0 = puVar1[1];
          FUN_1802d9320(lVar10,lVar11,fVar17,uVar4,uVar6,&local_d8,param_1,pvVar7,fVar21,0);
        }
      }
      if (*(char *)(lVar12 + 0x2e38) != '\0') {
        imgui_format_indented_text(&local_res18,param_1,param_2);
      }
    }
  }
  return;
}



/* FUN_180131670 @ 0x180131670 */

void FUN_180131670(char *param_1,va_list param_2)

{
  char *_DstBuf;
  longlong lVar1;
  int iVar2;
  
  lVar1 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  if (*(char *)(*(longlong *)(lVar1 + 0x1af8) + 0xb4) == '\0') {
    _DstBuf = (char *)(lVar1 + 0x3054);
    iVar2 = vsnprintf(_DstBuf,0xc01,param_1,param_2);
    if (_DstBuf != (char *)0x0) {
      if ((iVar2 == -1) || (0xc00 < iVar2)) {
        iVar2 = 0xc00;
      }
      _DstBuf[iVar2] = '\0';
    }
    FUN_180130ed0(_DstBuf,lVar1 + 0x3054 + (longlong)iVar2);
  }
  return;
}



/* FUN_1801317a0 @ 0x1801317a0 */

ulonglong FUN_1801317a0(float *param_1,int param_2,char *param_3,undefined1 *param_4,uint param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  bool bVar4;
  longlong lVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  undefined1 uVar10;
  byte bVar11;
  float fVar12;
  
  lVar5 = DAT_180d95e30;
  uVar9 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar9 + 0xb1) = 1;
  lVar1 = *(longlong *)(lVar5 + 0x1af8);
  if ((param_5 >> 8 & 1) != 0) {
    if (param_3 != (char *)0x0) {
      *param_3 = '\0';
    }
    if (param_4 != (undefined1 *)0x0) {
      *param_4 = 0;
    }
    iVar8 = *(int *)(lVar5 + 0x1b2c);
    if (iVar8 == param_2) {
      uVar9 = CONCAT71((int7)(uVar9 >> 8),iVar8 != 0);
      *(bool *)(lVar5 + 0x1b3c) = iVar8 != 0;
      if (iVar8 != 0) {
        *(undefined4 *)(lVar5 + 0x1b38) = 0;
        *(undefined1 *)(lVar5 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar5 + 0x1b2c) = 0;
      *(undefined4 *)(lVar5 + 0x1b44) = 0;
      *(undefined1 *)(lVar5 + 0x1b3d) = 0;
      *(undefined8 *)(lVar5 + 0x1b50) = 0;
    }
    return uVar9 & 0xffffffffffffff00;
  }
  uVar2 = *(undefined8 *)(lVar5 + 0x1b00);
  uVar3 = param_5 | 2;
  if ((param_5 & 0x1e) != 0) {
    uVar3 = param_5;
  }
  if (((uVar3 & 0x20) == 0) || (*(longlong *)(lVar5 + 0x1b08) != *(longlong *)(lVar1 + 0x3a0))) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
    *(longlong *)(lVar5 + 0x1b00) = lVar1;
  }
  bVar11 = 0;
  cVar6 = request_item_focus();
  if (cVar6 == '\0') {
LAB_1801318d4:
    if (((*(char *)(lVar5 + 0x1dd0) != '\0') && ((uVar3 >> 0xc & 1) != 0)) &&
       ((*(byte *)(lVar5 + 0x1dd4) & 4) == 0)) {
      cVar7 = is_item_hovered(0x20);
      if (cVar7 != '\0') {
        *(int *)(lVar5 + 0x1b18) = param_2;
        cVar6 = '\x01';
        *(undefined1 *)(lVar5 + 0x1b1c) = 0;
        if ((param_2 != 0) && (*(int *)(lVar5 + 0x1b20) != param_2)) {
          *(undefined8 *)(lVar5 + 0x1b24) = 0;
        }
        fVar12 = *(float *)(lVar5 + 0x1b24) + DAT_180b26854;
        iVar8 = imgui_calc_scroll_lines(fVar12,fVar12 - *(float *)(lVar5 + 0x18),DAT_180b26924,DAT_180b26cec);
        if (iVar8 != 0) {
          bVar11 = 1;
          imgui_focus_window(lVar1);
        }
      }
    }
  }
  else if (*(char *)(lVar5 + 0x1dd0) != '\0') {
    if ((*(int *)(lVar5 + 0x1dec) == param_2) && ((*(byte *)(lVar5 + 0x1dd4) & 2) == 0)) {
      cVar6 = '\0';
    }
    goto LAB_1801318d4;
  }
  if (bVar4) {
    *(undefined8 *)(lVar5 + 0x1b00) = uVar2;
  }
  if (cVar6 == '\0') goto LAB_180131b01;
  if ((((uVar3 & 0x40) != 0) && (*(int *)(lVar5 + 0x1b20) != param_2)) &&
     (*(int *)(lVar5 + 0x1b20) != 0)) {
    cVar6 = '\0';
    goto LAB_180131b01;
  }
  if (((uVar3 >> 10 & 1) == 0) ||
     (((*(char *)(lVar5 + 0x134) == '\0' && (*(char *)(lVar5 + 0x135) == '\0')) &&
      (*(char *)(lVar5 + 0x136) == '\0')))) {
    if (((uVar3 & 2) != 0) && (*(char *)(lVar5 + 0x410) != '\0')) {
      set_active_id(param_2);
      if ((uVar3 >> 0xd & 1) == 0) {
        set_hovered_window();
      }
      imgui_focus_window(lVar1);
    }
    if ((((uVar3 & 4) != 0) && (*(char *)(lVar5 + 0x410) != '\0')) ||
       (((uVar3 & 0x10) != 0 && (*(char *)(lVar5 + 0x415) != '\0')))) {
      bVar11 = 1;
      if ((uVar3 >> 0xb & 1) == 0) {
        set_active_id(param_2);
      }
      else {
        *(bool *)(lVar5 + 0x1b3c) = *(int *)(lVar5 + 0x1b2c) != 0;
        if (*(int *)(lVar5 + 0x1b2c) != 0) {
          *(undefined4 *)(lVar5 + 0x1b38) = 0;
          *(undefined1 *)(lVar5 + 0x1b3e) = 0;
        }
        *(undefined4 *)(lVar5 + 0x1b2c) = 0;
        *(undefined4 *)(lVar5 + 0x1b44) = 0;
        *(undefined1 *)(lVar5 + 0x1b3d) = 0;
        *(undefined8 *)(lVar5 + 0x1b50) = 0;
      }
      imgui_focus_window(lVar1);
    }
    if (((uVar3 & 8) != 0) && (*(char *)(lVar5 + 0x41a) != '\0')) {
      if (((uVar3 & 1) == 0) ||
         (*(float *)(lVar5 + 0x438) <= *(float *)(lVar5 + 0x90) &&
          *(float *)(lVar5 + 0x90) != *(float *)(lVar5 + 0x438))) {
        bVar11 = 1;
      }
      *(bool *)(lVar5 + 0x1b3c) = *(int *)(lVar5 + 0x1b2c) != 0;
      if (*(int *)(lVar5 + 0x1b2c) != 0) {
        *(undefined4 *)(lVar5 + 0x1b38) = 0;
        *(undefined1 *)(lVar5 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar5 + 0x1b2c) = 0;
      *(undefined4 *)(lVar5 + 0x1b44) = 0;
      *(undefined1 *)(lVar5 + 0x1b3d) = 0;
      *(undefined8 *)(lVar5 + 0x1b50) = 0;
    }
    if ((((uVar3 & 1) == 0) || (*(int *)(lVar5 + 0x1b2c) != param_2)) ||
       (*(float *)(lVar5 + 0x424) <= 0.0)) goto LAB_180131af5;
    cVar7 = imgui_item_in_scroll_view(0);
    if (cVar7 == '\0') goto LAB_180131af5;
    bVar11 = 1;
  }
  else {
LAB_180131af5:
    if (bVar11 == 0) goto LAB_180131b01;
  }
  *(undefined1 *)(lVar5 + 0x1d06) = 1;
LAB_180131b01:
  if ((((*(int *)(lVar5 + 0x1ca0) == param_2) && (*(char *)(lVar5 + 0x1d06) == '\0')) &&
      (*(char *)(lVar5 + 0x1d07) != '\0')) &&
     (((iVar8 = *(int *)(lVar5 + 0x1b2c), iVar8 == 0 || (iVar8 == param_2)) ||
      (iVar8 == *(int *)(lVar1 + 0x84))))) {
    cVar6 = '\x01';
  }
  if (*(int *)(lVar5 + 0x1ca8) == param_2) {
    iVar8 = *(int *)(lVar5 + 0x1ca4);
    fVar12 = (float)imgui_apply_nav_scroll(0);
    cVar7 = 0.0 < fVar12;
    if ((iVar8 == param_2) || ((bool)cVar7)) {
      bVar11 = 1;
    }
    if (((iVar8 == param_2) || ((bool)cVar7)) || (*(int *)(lVar5 + 0x1b2c) == param_2)) {
      *(int *)(lVar5 + 0x1ca4) = param_2;
      set_active_id(param_2);
      if (((iVar8 == param_2) || (cVar7 != '\0')) && ((uVar3 >> 0xd & 1) == 0)) {
        set_hovered_window();
      }
      *(undefined4 *)(lVar5 + 0x1b44) = 0xf;
    }
  }
  uVar10 = 0;
  if (*(int *)(lVar5 + 0x1b2c) == param_2) {
    if (*(int *)(lVar5 + 0x1b60) == 1) {
      if (*(char *)(lVar5 + 0x1b3c) != '\0') {
        fVar12 = param_1[1];
        *(float *)(lVar5 + 0x1b48) = *(float *)(lVar5 + 0x118) - *param_1;
        *(float *)(lVar5 + 0x1b4c) = *(float *)(lVar5 + 0x11c) - fVar12;
      }
      if (*(char *)(lVar5 + 0x120) == '\0') {
        if (((cVar6 != '\0') && ((uVar3 & 2) != 0)) &&
           ((((uVar3 & 1) == 0 ||
             (*(float *)(lVar5 + 0x438) <= *(float *)(lVar5 + 0x90) &&
              *(float *)(lVar5 + 0x90) != *(float *)(lVar5 + 0x438))) &&
            (*(char *)(lVar5 + 0x1dd0) == '\0')))) {
          bVar11 = 1;
        }
        *(bool *)(lVar5 + 0x1b3c) = *(int *)(lVar5 + 0x1b2c) != 0;
        if (*(int *)(lVar5 + 0x1b2c) != 0) {
          *(undefined4 *)(lVar5 + 0x1b38) = 0;
          *(undefined1 *)(lVar5 + 0x1b3e) = 0;
        }
        *(undefined4 *)(lVar5 + 0x1b2c) = 0;
        *(undefined4 *)(lVar5 + 0x1b44) = 0;
        *(undefined1 *)(lVar5 + 0x1b3d) = 0;
        *(undefined8 *)(lVar5 + 0x1b50) = 0;
        uVar10 = 0;
      }
      else {
        uVar10 = 1;
      }
      if ((uVar3 >> 0xd & 1) == 0) {
        *(undefined1 *)(lVar5 + 0x1d06) = 1;
      }
    }
    else if ((*(int *)(lVar5 + 0x1b60) == 2) && (*(int *)(lVar5 + 0x1ca8) != param_2)) {
      *(bool *)(lVar5 + 0x1b3c) = *(int *)(lVar5 + 0x1b2c) != 0;
      if (*(int *)(lVar5 + 0x1b2c) != 0) {
        *(undefined4 *)(lVar5 + 0x1b38) = 0;
        *(undefined1 *)(lVar5 + 0x1b3e) = 0;
      }
      *(undefined4 *)(lVar5 + 0x1b2c) = 0;
      *(undefined4 *)(lVar5 + 0x1b44) = 0;
      *(undefined1 *)(lVar5 + 0x1b3d) = 0;
      *(undefined8 *)(lVar5 + 0x1b50) = 0;
    }
  }
  if (param_3 != (char *)0x0) {
    *param_3 = cVar6;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = uVar10;
  }
  return (ulonglong)bVar11;
}



/* FUN_180131d20 @ 0x180131d20 */

ulonglong FUN_180131d20(char *param_1,undefined8 *param_2,uint param_3)

{
  uint *puVar1;
  float fVar2;
  float *pfVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  uint uVar9;
  char *pcVar10;
  longlong lVar11;
  float fVar12;
  float local_res20;
  float local_res24;
  undefined8 in_stack_ffffffffffffff48;
  undefined8 uVar13;
  undefined4 uVar14;
  char local_98 [8];
  float local_90;
  float local_8c;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float local_70;
  float fStack_6c;
  
  lVar4 = DAT_180d95e30;
  uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  uVar8 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar8 + 0xb1) = 1;
  lVar11 = *(longlong *)(lVar4 + 0x1af8);
  if (*(char *)(lVar11 + 0xb4) == '\0') {
    iVar6 = imgui_hash_str(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar11 + 0x220) + -4 +
                           (longlong)*(int *)(lVar11 + 0x218) * 4));
    if (*(int *)(lVar4 + 0x1b2c) == iVar6) {
      *(int *)(lVar4 + 0x1b34) = iVar6;
    }
    if (*(int *)(lVar4 + 0x1b30) == iVar6) {
      *(undefined1 *)(lVar4 + 0x1b3f) = 1;
    }
    pcVar10 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar10 != '\0') {
        if (((*pcVar10 == '#') && (pcVar10[1] == '#')) ||
           (pcVar10 = pcVar10 + 1, pcVar10 == (char *)0xffffffffffffffff)) break;
      }
    }
    pfVar3 = *(float **)(lVar4 + 0x19f0);
    fVar2 = *(float *)(lVar4 + 0x19f8);
    if (param_1 == pcVar10) {
      local_90 = 0.0;
      local_8c = fVar2;
    }
    else {
      uVar13 = CONCAT44(uVar14,DAT_180b27698);
      FUN_1802d90d0(pfVar3,&local_res20,fVar2,DAT_180b27598,uVar13,param_1,pcVar10,0);
      uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
      fVar12 = local_res20;
      if (0.0 < local_res20) {
        fVar12 = local_res20 - fVar2 / *pfVar3;
      }
      local_90 = (float)(int)(fVar12 + DAT_180b26db4);
      local_8c = local_res24;
    }
    fVar2 = *(float *)(lVar11 + 0x100);
    fVar12 = *(float *)(lVar11 + 0x104);
    if ((param_3 >> 9 & 1) != 0) {
      if (*(float *)(lVar4 + 0x1660) < *(float *)(lVar11 + 0x128)) {
        fVar12 = fVar12 + (*(float *)(lVar11 + 0x128) - *(float *)(lVar4 + 0x1660));
      }
    }
    resolve_cursor_pos(&local_res20,*param_2,
                  *(float *)(lVar4 + 0x165c) + *(float *)(lVar4 + 0x165c) + local_90,
                  *(float *)(lVar4 + 0x1660) + *(float *)(lVar4 + 0x1660) + local_8c);
    local_70 = local_res20 + fVar2;
    fStack_6c = local_res24 + fVar12;
    local_78 = fVar2;
    fStack_74 = fVar12;
    update_window_scroll(&local_res20);
    uVar8 = update_widget_hit_test(&local_78,iVar6,0);
    if ((char)uVar8 != '\0') {
      uVar9 = param_3 | 1;
      if ((*(uint *)(lVar11 + 0x1a8) & 2) == 0) {
        uVar9 = param_3;
      }
      uVar13 = CONCAT44(uVar14,uVar9);
      bVar5 = FUN_1801317a0(&local_78,iVar6,&local_res20,local_98,uVar13);
      uVar14 = (undefined4)((ulonglong)uVar13 >> 0x20);
      if (bVar5 != 0) {
        *(undefined1 *)(lVar4 + 0x1b3e) = 1;
        puVar1 = (uint *)(*(longlong *)(lVar4 + 0x1af8) + 0x148);
        *puVar1 = *puVar1 | 4;
      }
      if ((local_98[0] == '\0') || (local_res20._0_1_ == '\0')) {
        lVar11 = (ulonglong)(local_res20._0_1_ != '\0') + 0x15;
      }
      else {
        lVar11 = 0x17;
      }
      pfVar3 = (float *)(lVar4 + 0x1628 + (lVar11 + 10) * 0x10);
      local_88 = *pfVar3;
      fStack_84 = pfVar3[1];
      fStack_80 = pfVar3[2];
      fStack_7c = pfVar3[3] * *(float *)(lVar4 + 0x1628);
      uVar7 = color_pack_u32(&local_88);
      if (iVar6 == *(int *)(lVar4 + 0x1ca0)) {
        imgui_render_frame_ex(&local_78,1,lVar4);
      }
      imgui_render_frame(CONCAT44(fStack_74,local_78),CONCAT44(fStack_6c,local_70),uVar7,1,
                    CONCAT44(uVar14,*(undefined4 *)(lVar4 + 0x1664)));
      lVar11 = DAT_180d95e30;
      local_88 = local_70 - *(float *)(lVar4 + 0x165c);
      fStack_84 = fStack_6c - *(float *)(lVar4 + 0x1660);
      local_res20 = *(float *)(lVar4 + 0x165c) + local_78;
      local_res24 = *(float *)(lVar4 + 0x1660) + fStack_74;
      for (pcVar10 = param_1;
          ((pcVar10 != (char *)0xffffffffffffffff && (*pcVar10 != '\0')) &&
          ((*pcVar10 != '#' || (pcVar10[1] != '#')))); pcVar10 = pcVar10 + 1) {
      }
      if (((int)pcVar10 != (int)param_1) &&
         (imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8),&local_res20,
                        &local_88,param_1,pcVar10,&local_90,lVar4 + 0x16a4,&local_78),
         *(char *)(lVar11 + 0x2e38) != '\0')) {
        imgui_format_indented_text(&local_res20,param_1,pcVar10);
      }
      return (ulonglong)bVar5;
    }
  }
  return uVar8 & 0xffffffffffffff00;
}



/* FUN_180132100 @ 0x180132100 */

ulonglong FUN_180132100(undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  byte bVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  undefined4 local_res20 [2];
  char local_78 [8];
  undefined8 local_70;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  
  lVar2 = DAT_180d95e30;
  uVar7 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar7 + 0xb1) = 1;
  lVar8 = *(longlong *)(lVar2 + 0x1af8);
  if (*(char *)(lVar8 + 0xb4) == '\0') {
    local_res20[0] = param_4;
    local_70 = param_3;
    iVar5 = imgui_hash_str(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar8 + 0x220) + -4 +
                           (longlong)*(int *)(lVar8 + 0x218) * 4));
    if (*(int *)(lVar2 + 0x1b2c) == iVar5) {
      *(int *)(lVar2 + 0x1b34) = iVar5;
    }
    if (*(int *)(lVar2 + 0x1b30) == iVar5) {
      *(undefined1 *)(lVar2 + 0x1b3f) = 1;
    }
    fVar9 = *(float *)(lVar2 + 0x1660);
    local_58 = *(float *)(lVar8 + 0x100);
    fStack_54 = *(float *)(lVar8 + 0x104);
    fVar3 = local_70._4_4_;
    fVar10 = (float)local_70;
    local_50 = local_58 + (float)local_70;
    fStack_4c = fStack_54 + local_70._4_4_;
    if (local_70._4_4_ < fVar9 + fVar9 + *(float *)(lVar2 + 0x19f8)) {
      fVar9 = 0.0;
    }
    local_68 = local_50 - local_58;
    fStack_64 = fStack_4c - fStack_54;
    update_window_scroll(&local_68,fVar9);
    uVar7 = update_widget_hit_test(&local_58,iVar5,0);
    if ((char)uVar7 != '\0') {
      bVar4 = FUN_1801317a0(&local_58,iVar5,local_res20,local_78,5);
      if ((local_78[0] == '\0') || ((char)local_res20[0] == '\0')) {
        lVar8 = (ulonglong)((char)local_res20[0] != '\0') + 0x15;
      }
      else {
        lVar8 = 0x17;
      }
      pfVar1 = (float *)(lVar2 + 0x1628 + (lVar8 + 10) * 0x10);
      local_68 = *pfVar1;
      fStack_64 = pfVar1[1];
      fStack_60 = pfVar1[2];
      fStack_5c = pfVar1[3] * *(float *)(lVar2 + 0x1628);
      uVar6 = color_pack_u32(&local_68);
      if (iVar5 == *(int *)(lVar2 + 0x1ca0)) {
        imgui_render_frame_ex(&local_58,1,lVar2);
      }
      imgui_render_frame(CONCAT44(fStack_54,local_58),CONCAT44(fStack_4c,local_50),uVar6,1,
                    *(undefined4 *)(lVar2 + 0x1664));
      fVar10 = (fVar10 - *(float *)(lVar2 + 0x19f8)) * DAT_180b26c6c;
      fVar9 = (fVar3 - *(float *)(lVar2 + 0x19f8)) * DAT_180b26c6c;
      if (fVar10 <= 0.0) {
        fVar10 = 0.0;
      }
      if (fVar9 <= 0.0) {
        fVar9 = 0.0;
      }
      imgui_render_quad(CONCAT44(fVar9 + fStack_54,fVar10 + local_58),param_2,DAT_180b26e1c);
      return (ulonglong)bVar4;
    }
  }
  return uVar7 & 0xffffffffffffff00;
}



/* FUN_180132370 @ 0x180132370 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_180132370(undefined4 param_1,float *param_2,float param_3)

{
  float *pfVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  undefined1 uVar5;
  uint uVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_res10;
  float local_res14;
  char local_res18 [8];
  float local_res20;
  float local_res24;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  
  lVar9 = DAT_180d95e30;
  fStack_90 = *param_2 + param_3;
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  fStack_8c = param_2[1] + param_3;
  local_98 = *param_2 - param_3;
  fStack_94 = param_2[1] - param_3;
  cVar4 = update_widget_hit_test(&local_98,param_1,0);
  uVar5 = FUN_1801317a0(&local_98,param_1,local_res18,&local_res10,0);
  fVar11 = DAT_180b26c6c;
  if (cVar4 != '\0') {
    fVar12 = (local_98 + fStack_90) * DAT_180b26c6c;
    fVar14 = (fStack_94 + fStack_8c) * DAT_180b26c6c;
    local_res20 = fVar12;
    local_res24 = fVar14;
    if (local_res18[0] != '\0') {
      lVar3 = *(longlong *)(lVar2 + 0x2e8);
      lVar8 = 0x200;
      if (local_res10._0_1_ != '\0') {
        lVar8 = 0x210;
      }
      pfVar1 = (float *)(lVar8 + 0x1628 + lVar9);
      local_98 = *pfVar1;
      fStack_94 = pfVar1[1];
      fStack_90 = pfVar1[2];
      fStack_8c = pfVar1[3] * *(float *)(lVar9 + 0x1628);
      uVar6 = color_pack_u32(&local_98);
      if ((uVar6 & 0xff000000) != 0) {
        fVar10 = param_3;
        if (param_3 <= DAT_180b2704c) {
          fVar10 = DAT_180b2704c;
        }
        FUN_1802d5600(lVar3,&local_res20,fVar10,0,DAT_180b271d0,8);
        FUN_1802d4f30(lVar3,*(undefined8 *)(lVar3 + 0x88),*(undefined4 *)(lVar3 + 0x80),uVar6);
        lVar9 = DAT_180d95e30;
        *(undefined4 *)(lVar3 + 0x80) = 0;
      }
    }
    fVar10 = DAT_180b26e1c;
    local_98 = *(float *)(lVar9 + 0x16c8);
    fStack_94 = *(float *)(lVar9 + 0x16cc);
    fStack_90 = *(float *)(lVar9 + 0x16d0);
    fVar15 = param_3 * _DAT_180b26cf4 - DAT_180b26e1c;
    fStack_8c = *(float *)(lVar9 + 0x16d4) * *(float *)(lVar9 + 0x1628);
    uVar7 = color_pack_u32(&local_98);
    fVar12 = fVar12 - fVar11;
    fVar14 = fVar14 - fVar11;
    fVar13 = fVar12 + fVar15;
    fVar12 = fVar12 - fVar15;
    fVar11 = fVar14 - fVar15;
    fVar14 = fVar14 + fVar15;
    local_res10 = fVar12;
    local_res14 = fVar11;
    local_res20 = fVar13;
    local_res24 = fVar14;
    FUN_1802d5ac0(*(undefined8 *)(lVar2 + 0x2e8),&local_res20,&local_res10,uVar7,fVar10);
    local_res10 = fVar12;
    local_res14 = fVar14;
    local_res20 = fVar13;
    local_res24 = fVar11;
    FUN_1802d5ac0(*(undefined8 *)(lVar2 + 0x2e8),&local_res20,&local_res10,uVar7,fVar10);
  }
  return uVar5;
}



/* FUN_180132630 @ 0x180132630 */

undefined1 FUN_180132630(undefined4 param_1,float *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  undefined8 uVar13;
  float *pfVar14;
  char cVar15;
  char cVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_res10;
  float local_res14;
  float local_res18;
  float local_res1c;
  ulonglong local_res20;
  undefined8 local_e8;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined1 uStack_a0;
  undefined7 uStack_9f;
  undefined8 local_98;
  longlong lStack_90;
  
  lVar6 = DAT_180d95e30;
  lVar4 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  local_e0 = *(float *)(DAT_180d95e30 + 0x165c) + *(float *)(DAT_180d95e30 + 0x165c) +
             *(float *)(DAT_180d95e30 + 0x19f8) + *param_2;
  local_e8 = *(undefined8 *)param_2;
  local_dc = *(float *)(DAT_180d95e30 + 0x19f8) + param_2[1] +
             *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660);
  update_widget_hit_test(&local_e8,param_1,0);
  uVar8 = FUN_1801317a0(&local_e8,param_1,&local_res10,&local_res18,0);
  fVar18 = DAT_180b26c6c;
  pfVar14 = (float *)&local_res20;
  if (param_3 == 0) {
    local_res20 = 0;
  }
  else {
    local_res20 = (ulonglong)
                  (uint)(DAT_180b26c6c - (float)(int)(*(float *)(lVar6 + 0x1674) * DAT_180b26c6c));
  }
  if ((local_res18._0_1_ == '\0') || (local_res10._0_1_ == '\0')) {
    lVar11 = (ulonglong)(local_res10._0_1_ != '\0') + 0x15;
  }
  else {
    lVar11 = 0x17;
  }
  puVar2 = (undefined4 *)(lVar6 + 0x1628 + (lVar11 + 10) * 0x10);
  local_d8 = *puVar2;
  uStack_d4 = puVar2[1];
  uStack_d0 = puVar2[2];
  fStack_cc = (float)puVar2[3] * *(float *)(lVar6 + 0x1628);
  cVar16 = local_res18._0_1_;
  cVar15 = local_res10._0_1_;
  local_res10 = (float)color_pack_u32(&local_d8);
  fVar19 = DAT_180b26e1c;
  iVar17 = 8;
  fVar21 = local_e8._4_4_;
  fVar20 = (float)local_e8;
  lVar11 = lVar6;
  if ((cVar15 != '\0') || (cVar16 != '\0')) {
    lVar5 = *(longlong *)(lVar4 + 0x2e8);
    local_res18 = (local_e0 + (float)local_e8) * fVar18 + *pfVar14;
    local_res1c = ((local_dc + local_e8._4_4_) * fVar18 + pfVar14[1]) - fVar18;
    if (((uint)local_res10 & 0xff000000) != 0) {
      FUN_1802d5600(lVar5,&local_res18,*(float *)(lVar6 + 0x19f8) * fVar18 + DAT_180b26e1c,0,
                    DAT_180b271d0,8);
      FUN_1802d4f30(lVar5,*(undefined8 *)(lVar5 + 0x88),*(undefined4 *)(lVar5 + 0x80),local_res10);
      lVar11 = DAT_180d95e30;
      *(undefined4 *)(lVar5 + 0x80) = 0;
    }
  }
  if (param_3 == 0) {
    uVar13 = 3;
    if (*(char *)(lVar4 + 0xb2) != '\0') {
      uVar13 = 1;
    }
    imgui_render_quad(CONCAT44(fVar21 + *(float *)(lVar6 + 0x1660),fVar20 + *(float *)(lVar6 + 0x165c)),
                  uVar13,fVar19);
  }
  else {
    local_d8 = *(undefined4 *)(lVar11 + 0x16c8);
    uStack_d4 = *(undefined4 *)(lVar11 + 0x16cc);
    uStack_d0 = *(undefined4 *)(lVar11 + 0x16d0);
    fStack_cc = *(float *)(lVar11 + 0x16d4) * *(float *)(lVar11 + 0x1628);
    uVar9 = color_pack_u32(&local_d8);
    fVar18 = *(float *)(lVar6 + 0x19f8);
    fVar20 = fVar20 + *(float *)(lVar6 + 0x165c);
    fVar21 = fVar21 + *(float *)(lVar6 + 0x1660);
    uVar13 = *(undefined8 *)(lVar4 + 0x2e8);
    fVar19 = fVar18 * DAT_180b26b48;
    local_res10 = fVar18 * DAT_180b26cec + fVar20;
    local_res18 = fVar18 * DAT_180b26a2c + fVar20;
    local_res14 = fVar19 + fVar21;
    local_res1c = fVar18 * DAT_180b26a90 + fVar21;
    FUN_1802d5cf0(uVar13,&local_res18,&local_res10,uVar9,0,0xf);
    FUN_1802d9f90(uVar13,CONCAT44(fVar18 * DAT_180b26d5c + fVar21,fVar18 * DAT_180b26c00 + fVar20),
                  CONCAT44(fVar18 * DAT_180b26c00,fVar19));
  }
  if ((((*(int *)(DAT_180d95e30 + 0x1b2c) != 0) &&
       (*(int *)(DAT_180d95e30 + 0x1b2c) == *(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x144))
       ) && (*(char *)(DAT_180d95e30 + 0x120) != '\0')) &&
     (fVar18 = *(float *)(DAT_180d95e30 + 0x38) * *(float *)(DAT_180d95e30 + 0x38),
     fVar18 < *(float *)(DAT_180d95e30 + 0x474) || fVar18 == *(float *)(DAT_180d95e30 + 0x474))) {
    if (param_3 != 0) {
      lVar5 = *(longlong *)(param_3 + 8);
      lVar11 = param_3;
      while (lVar7 = lVar5, lVar7 != 0) {
        lVar11 = lVar7;
        lVar5 = *(longlong *)(lVar7 + 8);
      }
      if ((*(longlong *)(lVar11 + 0x80) != param_3) || (*(longlong *)(lVar11 + 0x78) != 0)) {
        if ((*(float *)(lVar6 + 0x44c) <= *(float *)(lVar6 + 0x19f8) * DAT_180b27088) &&
           (*(float *)(lVar6 + 0x450) <= *(float *)(lVar6 + 0x19f8) * DAT_180b26f2c)) {
          return uVar8;
        }
        lVar4 = *(longlong *)(lVar6 + 0x2df8);
        local_98 = 0;
        uStack_b0 = 0;
        uStack_c0 = 0;
        iVar12 = *(int *)(lVar4 + 0x14);
        local_b8 = 0;
        uStack_a0 = 0;
        iVar10 = *(int *)(lVar4 + 0x10);
        local_a8 = 0xffffffff;
        uStack_a4 = 0x3f000000;
        local_c8 = 2;
        lStack_90 = param_3;
        if (iVar10 == iVar12) {
          if (iVar12 != 0) {
            iVar17 = iVar12 + iVar12 / 2;
          }
          iVar12 = iVar10 + 1;
          if (iVar10 + 1 < iVar17) {
            iVar12 = iVar17;
          }
          vector_reserve_64(lVar4 + 0x10,iVar12);
          iVar10 = *(int *)(lVar4 + 0x10);
        }
        lVar6 = *(longlong *)(lVar4 + 0x18);
        lVar11 = (longlong)iVar10 * 0x40;
        *(undefined8 *)(lVar11 + lVar6) = CONCAT44(uStack_c4,local_c8);
        ((undefined8 *)(lVar11 + lVar6))[1] = uStack_c0;
        puVar1 = (undefined8 *)(lVar11 + 0x10 + lVar6);
        *puVar1 = local_b8;
        puVar1[1] = uStack_b0;
        puVar1 = (undefined8 *)(lVar11 + 0x20 + lVar6);
        *puVar1 = CONCAT44(uStack_a4,local_a8);
        puVar1[1] = CONCAT71(uStack_9f,uStack_a0);
        puVar1 = (undefined8 *)(lVar11 + 0x30 + lVar6);
        *puVar1 = local_98;
        puVar1[1] = lStack_90;
        *(int *)(lVar4 + 0x10) = *(int *)(lVar4 + 0x10) + 1;
        return uVar8;
      }
    }
    uVar9 = *(undefined4 *)(lVar6 + 0x1b48);
    uVar3 = *(undefined4 *)(lVar6 + 0x1b4c);
    focus_window(lVar4);
    *(undefined4 *)(lVar6 + 0x1b48) = uVar9;
    *(undefined4 *)(lVar6 + 0x1b4c) = uVar3;
  }
  return uVar8;
}



/* imgui_scrollbar @ 0x180132b70 */

void imgui_scrollbar(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  float fVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  char *pcVar11;
  char cVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  char local_res8 [8];
  char local_res10 [8];
  float local_res18;
  float local_res20;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  
  lVar6 = DAT_180d95e30;
  pcVar11 = "#SCROLLY";
  lVar3 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if (param_1 == 0) {
    pcVar11 = "#SCROLLX";
  }
  iVar8 = imgui_hash_str(pcVar11,0,
                        *(undefined4 *)
                         (*(longlong *)(lVar3 + 0x220) + -4 + (longlong)*(int *)(lVar3 + 0x218) * 4)
                       );
  if (*(int *)(lVar6 + 0x1b2c) == iVar8) {
    *(int *)(lVar6 + 0x1b34) = iVar8;
  }
  if (*(int *)(lVar6 + 0x1b30) == iVar8) {
    *(undefined1 *)(lVar6 + 0x1b3f) = 1;
  }
  if (param_1 == 0) {
    cVar12 = *(char *)(lVar3 + 0xad);
  }
  else {
    cVar12 = *(char *)(lVar3 + 0xac);
  }
  if (cVar12 == '\0') {
    fVar22 = 0.0;
  }
  else {
    fVar22 = *(float *)(lVar6 + 0x168c);
  }
  fVar19 = *(float *)(lVar3 + 0x7c);
  local_res18 = *(float *)(lVar3 + 0x40) + *(float *)(lVar3 + 0x48);
  local_res20 = *(float *)(lVar3 + 0x44) + *(float *)(lVar3 + 0x4c);
  if (param_1 == 0) {
    local_f8 = *(float *)(lVar3 + 0x40) + fVar19;
    fVar16 = local_res20 - *(float *)(lVar6 + 0x168c);
    fStack_ec = local_res20 - fVar19;
    fStack_f0 = (local_res18 - fVar22) - fVar19;
  }
  else {
    uVar15 = (ulonglong)*(uint *)(lVar3 + 0xc);
    fVar16 = *(float *)(lVar3 + 0x44) + fVar19;
    local_f8 = local_res18 - *(float *)(lVar6 + 0x168c);
    fStack_f0 = local_res18 - fVar19;
    fStack_ec = (local_res20 - fVar22) - fVar19;
    if ((*(uint *)(lVar3 + 0xc) >> 10 & 1) == 0) {
      fVar19 = 0.0;
    }
    else {
      fStack_f4 = fVar16;
      fVar19 = (float)FUN_180130dd0(lVar3);
    }
    if ((uVar15 & 1) == 0) {
      fVar17 = *(float *)(lVar6 + 0x19fc) * *(float *)(lVar3 + 0x2d8) * *(float *)(lVar3 + 0x2dc) +
               *(float *)(lVar6 + 0x1660) + *(float *)(lVar6 + 0x1660);
    }
    else {
      fVar17 = 0.0;
    }
    fVar16 = fVar17 + fVar19 + fVar16;
  }
  fVar21 = fStack_ec;
  fVar17 = fStack_f0;
  fVar19 = local_f8;
  fVar18 = fStack_f0 - local_f8;
  if ((0.0 < fVar18) && (fVar20 = fStack_ec - fVar16, 0.0 < fVar20)) {
    if (param_1 == 0) {
      uVar14 = 0xc;
      if (cVar12 != '\0') {
        uVar14 = 4;
      }
    }
    else {
      uVar14 = 2;
      if ((*(uint *)(lVar3 + 0xc) & 0x401) != 1) {
        uVar14 = 0;
      }
      uVar9 = 8;
      if (cVar12 != '\0') {
        uVar9 = 0;
      }
      uVar14 = uVar14 | uVar9;
    }
    local_e8 = *(undefined4 *)(lVar6 + 0x17a8);
    uStack_e4 = *(undefined4 *)(lVar6 + 0x17ac);
    uStack_e0 = *(undefined4 *)(lVar6 + 0x17b0);
    fStack_dc = *(float *)(lVar6 + 0x17b4) * *(float *)(lVar6 + 0x1628);
    fStack_f4 = fVar16;
    uVar10 = color_pack_u32(&local_e8);
    FUN_1802d5cf0(*(undefined8 *)(lVar3 + 0x2e8),&local_f8,&fStack_f0,uVar10,
                  *(undefined4 *)(lVar3 + 0x78),uVar14);
    fVar5 = DAT_180b26e1c;
    fVar20 = (float)(int)((fVar20 - DAT_180b2704c) * DAT_180b26c6c);
    if (0.0 <= fVar20) {
      if (DAT_180b270fc <= fVar20) {
        fVar20 = DAT_180b270fc;
      }
    }
    else {
      fVar20 = 0.0;
    }
    fVar18 = (float)(int)((fVar18 - DAT_180b2704c) * DAT_180b26c6c);
    if (0.0 <= fVar18) {
      if (DAT_180b270fc <= fVar18) {
        fVar18 = DAT_180b270fc;
      }
    }
    else {
      fVar18 = 0.0;
    }
    fStack_f4 = fVar16 - (float)((uint)fVar20 ^ DAT_180b28980);
    local_f8 = fVar19 - (float)((uint)fVar18 ^ DAT_180b28980);
    fStack_f0 = (float)((uint)fVar18 ^ DAT_180b28980) + fVar17;
    fStack_ec = fVar21 + (float)((uint)fVar20 ^ DAT_180b28980);
    if (param_1 == 0) {
      fVar19 = *(float *)(lVar3 + 0x8c);
      fVar21 = fStack_f0 - local_f8;
      fVar16 = *(float *)(lVar3 + 0x50);
      fVar17 = *(float *)(lVar3 + 0x60);
    }
    else {
      fVar19 = *(float *)(lVar3 + 0x90);
      fVar16 = *(float *)(lVar3 + 0x54);
      fVar21 = fStack_ec - fStack_f4;
      fVar17 = *(float *)(lVar3 + 100);
    }
    fVar16 = fVar16 - fVar22;
    fVar22 = fVar17;
    if (fVar17 <= fVar16) {
      fVar22 = fVar16;
    }
    if (fVar22 <= DAT_180b26e1c) {
      fVar22 = DAT_180b26e1c;
    }
    fVar18 = (fVar16 / fVar22) * fVar21;
    fVar22 = *(float *)(lVar6 + 0x1694);
    if ((*(float *)(lVar6 + 0x1694) <= fVar18) && (fVar22 = fVar18, fVar21 <= fVar18)) {
      fVar22 = fVar21;
    }
    iVar2 = *(int *)(lVar6 + 0x1b2c);
    local_res8[0] = '\0';
    fVar25 = DAT_180b26e1c / fVar21;
    local_res10[0] = '\0';
    fVar23 = fVar22 * fVar25;
    FUN_1801317a0(&local_f8,iVar8,local_res10,local_res8,0x2000);
    fVar20 = fStack_f4;
    fVar18 = local_f8;
    lVar7 = DAT_180d95e30;
    fVar24 = fVar17 - fVar16;
    if (fVar17 - fVar16 <= fVar5) {
      fVar24 = fVar5;
    }
    fVar19 = (fVar5 / fVar24) * fVar19;
    if (0.0 <= fVar19) {
      if (fVar5 <= fVar19) {
        fVar19 = fVar5;
      }
    }
    else {
      fVar19 = 0.0;
    }
    fVar19 = fVar19 * (fVar21 - fVar22) * fVar25;
    if (local_res8[0] == '\0') {
      lVar13 = (ulonglong)(local_res10[0] != '\0') + 0xf;
    }
    else {
      if (fVar23 < fVar5) {
        if (param_1 == 0) {
          fVar16 = *(float *)(lVar6 + 0x118);
          lVar13 = 0x2dc4;
          fVar17 = local_f8;
        }
        else {
          fVar16 = *(float *)(lVar6 + 0x11c);
          lVar13 = 0x2dc8;
          fVar17 = fStack_f4;
        }
        fVar16 = (fVar16 - fVar17) * fVar25;
        if (0.0 <= fVar16) {
          if (fVar5 <= fVar16) {
            fVar16 = fVar5;
          }
        }
        else {
          fVar16 = 0.0;
        }
        *(int *)(DAT_180d95e30 + 0x1b18) = iVar8;
        *(undefined1 *)(lVar7 + 0x1b1c) = 0;
        if ((iVar8 != 0) && (*(int *)(lVar7 + 0x1b20) != iVar8)) {
          *(undefined8 *)(lVar7 + 0x1b24) = 0;
        }
        fVar17 = DAT_180b26c6c;
        bVar4 = false;
        if (iVar2 != iVar8) {
          if ((fVar16 < fVar19) || (fVar19 + fVar23 < fVar16)) {
            bVar4 = true;
            *(undefined4 *)(lVar6 + lVar13) = 0;
            fVar17 = DAT_180b26c6c;
          }
          else {
            *(float *)(lVar6 + lVar13) = (fVar16 - fVar19) - fVar23 * DAT_180b26c6c;
            bVar4 = false;
          }
        }
        fVar19 = ((fVar16 - *(float *)(lVar6 + lVar13)) - fVar23 * fVar17) / (fVar5 - fVar23);
        if (0.0 <= fVar19) {
          if (fVar5 <= fVar19) {
            fVar19 = fVar5;
          }
        }
        else {
          fVar19 = 0.0;
        }
        fVar19 = (float)(int)(fVar19 * fVar24 + fVar17);
        if (param_1 == 0) {
          *(float *)(lVar3 + 0x8c) = fVar19;
        }
        else {
          *(float *)(lVar3 + 0x90) = fVar19;
        }
        fVar19 = (fVar5 / fVar24) * fVar19;
        if (0.0 <= fVar19) {
          if (fVar5 <= fVar19) {
            fVar19 = fVar5;
          }
        }
        else {
          fVar19 = 0.0;
        }
        fVar19 = fVar19 * (fVar21 - fVar22) * fVar25;
        if (bVar4) {
          *(float *)(lVar6 + lVar13) = (fVar16 - fVar19) - fVar23 * fVar17;
        }
      }
      lVar13 = 0x11;
    }
    puVar1 = (undefined4 *)(lVar7 + 0x1628 + (lVar13 + 10) * 0x10);
    local_e8 = *puVar1;
    uStack_e4 = puVar1[1];
    uStack_e0 = puVar1[2];
    fStack_dc = (float)puVar1[3] * *(float *)(lVar7 + 0x1628);
    uVar10 = color_pack_u32(&local_e8);
    if (param_1 == 0) {
      local_f8 = (fStack_f0 - fVar18) * fVar19 + fVar18;
      fStack_f0 = fVar22 + local_f8;
      fStack_f4 = fVar20;
      if (local_res18 <= fStack_f0) {
        fStack_f0 = local_res18;
      }
    }
    else {
      fStack_f4 = (fStack_ec - fVar20) * fVar19 + fVar20;
      fStack_ec = fVar22 + fStack_f4;
      local_f8 = fVar18;
      if (local_res20 <= fStack_ec) {
        fStack_ec = local_res20;
      }
    }
    FUN_1802d5cf0(*(undefined8 *)(lVar3 + 0x2e8),&local_f8,&fStack_f0,uVar10,
                  *(undefined4 *)(lVar6 + 0x1690),0xf);
  }
  return;
}



/* imgui_image @ 0x1801332d0 */

ulonglong imgui_image(longlong param_1,float *param_2,undefined8 param_3,undefined8 param_4,
                       char param_5,float *param_6,float *param_7)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  undefined8 in_stack_ffffffffffffff18;
  char local_d8 [8];
  undefined8 local_d0;
  undefined4 uStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  
  lVar5 = DAT_180d95e30;
  uVar11 = (uint)((ulonglong)in_stack_ffffffffffffff18 >> 0x20);
  uVar12 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar12 + 0xb1) = 1;
  lVar3 = *(longlong *)(lVar5 + 0x1af8);
  if (*(char *)(lVar3 + 0xb4) == '\0') {
    imgui_push_id_int();
    iVar8 = imgui_hash_str("#image",0,
                          *(undefined4 *)
                           (*(longlong *)(lVar3 + 0x220) + -4 +
                           (longlong)*(int *)(lVar3 + 0x218) * 4));
    lVar6 = DAT_180d95e30;
    if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar8) {
      *(int *)(DAT_180d95e30 + 0x1b34) = iVar8;
    }
    if (*(int *)(lVar6 + 0x1b30) == iVar8) {
      *(undefined1 *)(lVar6 + 0x1b3f) = 1;
    }
    piVar1 = (int *)(*(longlong *)(lVar6 + 0x1af8) + 0x218);
    *piVar1 = *piVar1 + -1;
    local_c0 = *(float *)(lVar3 + 0x100);
    fStack_bc = *(float *)(lVar3 + 0x104);
    fVar14 = (float)*(undefined8 *)(lVar5 + 0x165c);
    local_b0 = local_c0 + fVar14;
    local_d0._4_4_ = (float)((ulonglong)*(undefined8 *)(lVar5 + 0x165c) >> 0x20);
    fVar15 = local_d0._4_4_;
    local_ac = fStack_bc + local_d0._4_4_;
    local_a8 = local_b0 + *param_2;
    fStack_b8 = local_c0 + *param_2 + fVar14 * DAT_180b2704c;
    fStack_b4 = param_2[1] + fStack_bc + local_d0._4_4_ * DAT_180b2704c;
    local_a4 = local_ac + param_2[1];
    local_d0 = CONCAT44(fStack_b4 - fStack_bc,fStack_b8 - local_c0);
    update_window_scroll(&local_d0,0);
    uVar12 = update_widget_hit_test(&local_c0,iVar8,0);
    if ((char)uVar12 != '\0') {
      lVar13 = (ulonglong)uVar11 << 0x20;
      bVar7 = FUN_1801317a0(&local_c0,iVar8,&param_5,local_d8,lVar13);
      uVar10 = (undefined4)((ulonglong)lVar13 >> 0x20);
      if ((local_d8[0] == '\0') || (param_5 == '\0')) {
        lVar13 = (ulonglong)(param_5 != '\0') + 0x15;
      }
      else {
        lVar13 = 0x17;
      }
      puVar2 = (undefined8 *)(lVar6 + 0x1628 + (lVar13 + 10) * 0x10);
      local_d0 = *puVar2;
      uStack_c8 = *(undefined4 *)(puVar2 + 1);
      fStack_c4 = *(float *)((longlong)puVar2 + 0xc) * *(float *)(lVar6 + 0x1628);
      uVar9 = color_pack_u32(&local_d0);
      if (iVar8 == *(int *)(lVar6 + 0x1ca0)) {
        imgui_render_frame_ex(&local_c0,1,lVar6);
      }
      if (fVar14 <= fVar15) {
        fVar15 = fVar14;
      }
      if (0.0 <= fVar15) {
        fVar14 = *(float *)(lVar5 + 0x1664);
        if (fVar15 <= *(float *)(lVar5 + 0x1664)) {
          fVar14 = fVar15;
        }
      }
      else {
        fVar14 = 0.0;
      }
      uVar12 = CONCAT44(uVar10,fVar14);
      imgui_render_frame(CONCAT44(fStack_bc,local_c0),CONCAT44(fStack_b4,fStack_b8),uVar9,1,uVar12);
      if (0.0 < param_6[3]) {
        local_c0 = *param_6;
        fStack_bc = param_6[1];
        fStack_b8 = param_6[2];
        fStack_b4 = param_6[3] * *(float *)(DAT_180d95e30 + 0x1628);
        uVar10 = color_pack_u32(&local_c0);
        FUN_1802d5cf0(*(undefined8 *)(lVar3 + 0x2e8),&local_b0,&local_a8,uVar10,
                      uVar12 & 0xffffffff00000000,0xf);
      }
      lVar3 = *(longlong *)(lVar3 + 0x2e8);
      local_c0 = *param_7;
      fStack_bc = param_7[1];
      fStack_b8 = param_7[2];
      fStack_b4 = param_7[3] * *(float *)(DAT_180d95e30 + 0x1628);
      uVar11 = color_pack_u32(&local_c0);
      if ((uVar11 & 0xff000000) != 0) {
        if ((*(int *)(lVar3 + 0x70) == 0) ||
           (param_1 !=
            *(longlong *)(*(longlong *)(lVar3 + 0x78) + -8 + (longlong)*(int *)(lVar3 + 0x70) * 8)))
        {
          bVar4 = true;
          FUN_1802d3a50(lVar3,param_1);
        }
        else {
          bVar4 = false;
        }
        FUN_1802d3fc0(lVar3,6,4);
        FUN_1802d4070(lVar3,&local_b0,&local_a8,param_3,param_4,uVar11);
        if (bVar4) {
          *(int *)(lVar3 + 0x70) = *(int *)(lVar3 + 0x70) + -1;
          FUN_1802d3830(lVar3);
        }
      }
      return (ulonglong)bVar7;
    }
  }
  return uVar12 & 0xffffffffffffff00;
}



/* FUN_1801336a0 @ 0x1801336a0 */

ulonglong FUN_1801336a0(char *param_1,char *param_2)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined8 uVar6;
  longlong lVar7;
  byte bVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  char *pcVar13;
  undefined *puVar14;
  longlong lVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_res18;
  float local_res1c;
  char local_res20 [8];
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  float fStack_e0;
  float fStack_dc;
  
  lVar7 = DAT_180d95e30;
  uVar12 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar12 + 0xb1) = 1;
  lVar15 = *(longlong *)(lVar7 + 0x1af8);
  if (*(char *)(lVar15 + 0xb4) == '\0') {
    iVar9 = imgui_hash_str(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar15 + 0x220) + -4 +
                           (longlong)*(int *)(lVar15 + 0x218) * 4));
    if (*(int *)(lVar7 + 0x1b2c) == iVar9) {
      *(int *)(lVar7 + 0x1b34) = iVar9;
    }
    if (*(int *)(lVar7 + 0x1b30) == iVar9) {
      *(undefined1 *)(lVar7 + 0x1b3f) = 1;
    }
    pcVar13 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar13 != '\0') {
        if (((*pcVar13 == '#') && (pcVar13[1] == '#')) ||
           (pcVar13 = pcVar13 + 1, pcVar13 == (char *)0xffffffffffffffff)) break;
      }
    }
    pfVar5 = *(float **)(lVar7 + 0x19f0);
    fVar19 = *(float *)(lVar7 + 0x19f8);
    if (param_1 == pcVar13) {
      fVar20 = 0.0;
    }
    else {
      FUN_1802d90d0(pfVar5,&local_res18,fVar19,DAT_180b27598,DAT_180b27698,param_1,pcVar13,0);
      if (0.0 < local_res18) {
        local_res18 = local_res18 - fVar19 / *pfVar5;
      }
      fVar20 = (float)(int)(local_res18 + DAT_180b26db4);
      fVar19 = local_res1c;
    }
    fVar2 = *(float *)(lVar15 + 0x100);
    fVar3 = *(float *)(lVar15 + 0x104);
    uVar6 = *(undefined8 *)(lVar15 + 0x100);
    fVar17 = *(float *)(lVar7 + 0x1660) + *(float *)(lVar7 + 0x1660) + fVar19;
    fVar22 = fVar3 + fVar17;
    fVar17 = fVar2 + fVar17;
    local_res18 = fVar17 - fVar2;
    fVar23 = fVar22 - fVar3;
    local_res1c = fVar23;
    fStack_e0 = fVar17;
    fStack_dc = fVar22;
    update_window_scroll(&local_res18);
    local_108 = fVar2;
    fStack_104 = fVar3;
    fStack_100 = fVar17;
    fStack_fc = fVar22;
    if (0.0 < fVar20) {
      imgui_set_window_scroll_target(0);
    }
    fVar4 = *(float *)(lVar15 + 0x100);
    fVar21 = *(float *)(lVar7 + 0x1660) + *(float *)(lVar15 + 0x104);
    fVar18 = fVar4 + fVar20;
    fVar19 = fVar19 + fVar21;
    local_f8 = fVar4;
    fStack_f4 = fVar21;
    local_f0 = fVar18;
    local_ec = fVar19;
    if (0.0 < fVar20) {
      local_res18 = fVar18 - fVar4;
      local_res1c = fVar23;
      update_window_scroll(&local_res18);
      local_108 = fVar4;
      if (fVar2 <= fVar4) {
        local_108 = fVar2;
      }
      fStack_104 = fVar3;
      if (fVar21 <= fVar3) {
        fStack_104 = fVar21;
      }
      fStack_100 = fVar18;
      if (fVar18 <= fVar17) {
        fStack_100 = fVar17;
      }
      fStack_fc = fVar19;
      if (fVar19 <= fVar22) {
        fStack_fc = fVar22;
      }
    }
    uVar12 = update_widget_hit_test(&local_108,iVar9,0);
    if ((char)uVar12 != '\0') {
      bVar8 = FUN_1801317a0(&local_108,iVar9,&local_res18,local_res20,0);
      if (bVar8 != 0) {
        *param_2 = *param_2 == '\0';
        *(undefined1 *)(lVar7 + 0x1b3e) = 1;
        puVar1 = (uint *)(*(longlong *)(lVar7 + 0x1af8) + 0x148);
        *puVar1 = *puVar1 | 4;
      }
      lVar15 = lVar7;
      if (iVar9 == *(int *)(lVar7 + 0x1ca0)) {
        imgui_render_frame_ex(&local_108,1,lVar7);
        lVar15 = DAT_180d95e30;
      }
      uVar11 = *(undefined4 *)(lVar7 + 0x1664);
      if ((local_res20[0] == '\0') || (local_res18._0_1_ == '\0')) {
        lVar16 = (ulonglong)(local_res18._0_1_ != '\0') + 7;
      }
      else {
        lVar16 = 9;
      }
      pfVar5 = (float *)(lVar15 + 0x1628 + (lVar16 + 10) * 0x10);
      local_108 = *pfVar5;
      fStack_104 = pfVar5[1];
      fStack_100 = pfVar5[2];
      fStack_fc = pfVar5[3] * *(float *)(lVar15 + 0x1628);
      uVar10 = color_pack_u32(&local_108);
      imgui_render_frame(uVar6,CONCAT44(fStack_dc,fStack_e0),uVar10,1,uVar11);
      if (*param_2 != '\0') {
        fVar17 = fVar17 - fVar2;
        fVar19 = fVar17;
        if (fVar23 <= fVar17) {
          fVar19 = fVar23;
        }
        local_e8 = *(undefined4 *)(DAT_180d95e30 + 0x17e8);
        uStack_e4 = *(undefined4 *)(DAT_180d95e30 + 0x17ec);
        fStack_e0 = *(float *)(DAT_180d95e30 + 0x17f0);
        fVar22 = (float)(int)(fVar19 * DAT_180b26aa8);
        if ((float)(int)(fVar19 * DAT_180b26aa8) <= DAT_180b26e1c) {
          fVar22 = DAT_180b26e1c;
        }
        fStack_dc = *(float *)(DAT_180d95e30 + 0x17f4) * *(float *)(DAT_180d95e30 + 0x1628);
        uVar11 = color_pack_u32(&local_e8);
        imgui_render_triangle(CONCAT44(fVar22 + fVar3,fVar22 + fVar2),uVar11,fVar17 - (fVar22 + fVar22));
      }
      if (*(char *)(lVar7 + 0x2e38) != '\0') {
        puVar14 = &DAT_180ae90d4;
        if (*param_2 != '\0') {
          puVar14 = &DAT_180ae90c4;
        }
        imgui_format_indented_text(&local_f8,puVar14,0);
      }
      if (0.0 < fVar20) {
        imgui_render_text(CONCAT44(fStack_f4,local_f8),param_1,0,1);
      }
      return (ulonglong)bVar8;
    }
  }
  return uVar12 & 0xffffffffffffff00;
}



/* FUN_180133b90 @ 0x180133b90 */

ulonglong FUN_180133b90(char *param_1,char param_2)

{
  uint *puVar1;
  longlong lVar2;
  float *pfVar3;
  longlong lVar4;
  undefined4 uVar5;
  longlong lVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  ulonglong uVar11;
  longlong lVar12;
  char *pcVar13;
  undefined *puVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_res18;
  float local_res1c;
  float local_res20;
  float local_res24;
  undefined4 uVar26;
  undefined8 in_stack_fffffffffffffee0;
  char *pcVar27;
  undefined8 uVar28;
  undefined4 uVar29;
  float local_100;
  float local_fc;
  float local_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float local_dc;
  
  lVar6 = DAT_180d95e30;
  uVar29 = (undefined4)((ulonglong)in_stack_fffffffffffffee0 >> 0x20);
  uVar11 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar11 + 0xb1) = 1;
  lVar2 = *(longlong *)(lVar6 + 0x1af8);
  if (*(char *)(lVar2 + 0xb4) == '\0') {
    iVar8 = imgui_hash_str(param_1,0,
                          *(undefined4 *)
                           (*(longlong *)(lVar2 + 0x220) + -4 +
                           (longlong)*(int *)(lVar2 + 0x218) * 4));
    if (*(int *)(lVar6 + 0x1b2c) == iVar8) {
      *(int *)(lVar6 + 0x1b34) = iVar8;
    }
    if (*(int *)(lVar6 + 0x1b30) == iVar8) {
      *(undefined1 *)(lVar6 + 0x1b3f) = 1;
    }
    pcVar13 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar13 != '\0') {
        if (((*pcVar13 == '#') && (pcVar13[1] == '#')) ||
           (pcVar13 = pcVar13 + 1, pcVar13 == (char *)0xffffffffffffffff)) break;
      }
    }
    pfVar3 = *(float **)(lVar6 + 0x19f0);
    fVar21 = *(float *)(lVar6 + 0x19f8);
    if (param_1 == pcVar13) {
      fVar23 = 0.0;
    }
    else {
      pcVar27 = param_1;
      FUN_1802d90d0(pfVar3,&local_res18,fVar21,DAT_180b27598,DAT_180b27698,param_1,pcVar13,0);
      uVar29 = (undefined4)((ulonglong)pcVar27 >> 0x20);
      if (0.0 < local_res18) {
        local_res18 = local_res18 - fVar21 / *pfVar3;
      }
      fVar23 = (float)(int)(local_res18 + DAT_180b26db4);
      fVar21 = local_res1c;
    }
    fVar22 = *(float *)(lVar2 + 0x100);
    fVar25 = *(float *)(lVar2 + 0x104);
    fVar16 = (*(float *)(lVar6 + 0x1660) + *(float *)(lVar6 + 0x1660) + fVar21) - DAT_180b26e1c;
    fVar18 = fVar22 + fVar16;
    fVar16 = fVar25 + fVar16;
    fVar17 = fVar18 - fVar22;
    fVar24 = fVar16 - fVar25;
    local_res18 = fVar18;
    local_res20 = fVar17;
    local_res24 = fVar24;
    update_window_scroll(&local_res20);
    local_f8 = fVar22;
    fStack_f4 = fVar25;
    fStack_f0 = fVar18;
    fStack_ec = fVar16;
    if (0.0 < fVar23) {
      imgui_set_window_scroll_target();
    }
    fVar18 = *(float *)(lVar2 + 0x100);
    fVar20 = *(float *)(lVar6 + 0x1660) + *(float *)(lVar2 + 0x104);
    fVar19 = fVar18 + fVar23;
    fVar21 = fVar20 + fVar21;
    local_e8 = fVar18;
    fStack_e4 = fVar20;
    local_e0 = fVar19;
    local_dc = fVar21;
    if (0.0 < fVar23) {
      local_res20 = fVar19 - fVar18;
      local_res24 = fVar24;
      update_window_scroll(&local_res20);
      if (fVar18 < fVar22) {
        local_f8 = fVar18;
      }
      if (fVar20 < fVar25) {
        fStack_f4 = fVar20;
      }
      if (local_res18 < fVar19) {
        fStack_f0 = fVar19;
      }
      if (fVar16 < fVar21) {
        fStack_ec = fVar21;
      }
    }
    fVar18 = local_res18;
    uVar11 = update_widget_hit_test(&local_f8,iVar8,0);
    fVar21 = DAT_180b26c6c;
    if ((char)uVar11 != '\0') {
      uVar26 = 0;
      fVar19 = fVar24 * DAT_180b26c6c;
      fVar18 = (float)(int)((fVar22 + fVar18) * DAT_180b26c6c) + DAT_180b26c6c;
      fVar22 = (float)(int)((fVar25 + fVar16) * DAT_180b26c6c) + DAT_180b26c6c;
      local_100 = fVar18;
      local_fc = fVar22;
      bVar7 = FUN_1801317a0(&local_f8,iVar8,&local_res18,&local_res20,0);
      if (bVar7 != 0) {
        *(undefined1 *)(lVar6 + 0x1b3e) = 1;
        puVar1 = (uint *)(*(longlong *)(lVar6 + 0x1af8) + 0x148);
        *puVar1 = *puVar1 | 4;
      }
      lVar15 = lVar6;
      if (iVar8 == *(int *)(lVar6 + 0x1ca0)) {
        imgui_render_frame_ex(&local_f8,1,lVar6);
        lVar15 = DAT_180d95e30;
      }
      lVar4 = *(longlong *)(lVar2 + 0x2e8);
      if ((local_res20._0_1_ == '\0') || (local_res18._0_1_ == '\0')) {
        lVar12 = (ulonglong)(local_res18._0_1_ != '\0') + 7;
      }
      else {
        lVar12 = 9;
      }
      pfVar3 = (float *)(lVar15 + 0x1628 + (lVar12 + 10) * 0x10);
      local_f8 = *pfVar3;
      fStack_f4 = pfVar3[1];
      fStack_f0 = pfVar3[2];
      fStack_ec = pfVar3[3] * *(float *)(lVar15 + 0x1628);
      uVar9 = color_pack_u32(&local_f8);
      uVar5 = DAT_180b271d8;
      if ((uVar9 & 0xff000000) != 0) {
        uVar28 = CONCAT44(uVar29,0xf);
        uVar26 = DAT_180b271d8;
        FUN_1802d5600(lVar4,&local_100,fVar19,0,DAT_180b271d8,uVar28);
        uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
        FUN_1802d4f30(lVar4,*(undefined8 *)(lVar4 + 0x88),*(undefined4 *)(lVar4 + 0x80),uVar9);
        lVar15 = DAT_180d95e30;
        *(undefined4 *)(lVar4 + 0x80) = 0;
      }
      fVar25 = DAT_180b26e1c;
      if (param_2 != '\0') {
        local_f8 = *(float *)(lVar15 + 0x17e8);
        fStack_f4 = *(float *)(lVar15 + 0x17ec);
        fStack_f0 = *(float *)(lVar15 + 0x17f0);
        lVar4 = *(longlong *)(lVar2 + 0x2e8);
        fStack_ec = *(float *)(lVar15 + 0x17f4) * *(float *)(lVar15 + 0x1628);
        uVar9 = color_pack_u32(&local_f8);
        fVar25 = DAT_180b26e1c;
        if ((uVar9 & 0xff000000) != 0) {
          if (fVar17 <= fVar24) {
            fVar24 = fVar17;
          }
          uVar28 = CONCAT44(uVar29,0xf);
          fVar16 = (float)(int)(fVar24 * DAT_180b26aa8);
          if ((float)(int)(fVar24 * DAT_180b26aa8) <= DAT_180b26e1c) {
            fVar16 = DAT_180b26e1c;
          }
          uVar26 = uVar5;
          FUN_1802d5600(lVar4,&local_100,fVar19 - fVar16,0,uVar5,uVar28);
          uVar29 = (undefined4)((ulonglong)uVar28 >> 0x20);
          FUN_1802d4f30(lVar4,*(undefined8 *)(lVar4 + 0x88),*(undefined4 *)(lVar4 + 0x80),uVar9);
          lVar15 = DAT_180d95e30;
          *(undefined4 *)(lVar4 + 0x80) = 0;
        }
      }
      fVar24 = *(float *)(lVar6 + 0x1668);
      if (0.0 < fVar24) {
        local_f8 = *(float *)(lVar15 + 0x1728);
        fStack_f4 = *(float *)(lVar15 + 0x172c);
        fStack_f0 = *(float *)(lVar15 + 0x1730);
        local_res18 = fVar18 + fVar25;
        local_res1c = fVar22 + fVar25;
        fStack_ec = *(float *)(lVar15 + 0x1734) * *(float *)(lVar15 + 0x1628);
        uVar10 = color_pack_u32(&local_f8);
        uVar28 = CONCAT44(uVar29,fVar24);
        FUN_1802d5f10(*(undefined8 *)(lVar2 + 0x2e8),&local_res18,fVar19,uVar10,uVar26,uVar28);
        uVar26 = (undefined4)((ulonglong)uVar28 >> 0x20);
        lVar2 = *(longlong *)(lVar2 + 0x2e8);
        uVar29 = *(undefined4 *)(lVar6 + 0x1668);
        local_f8 = *(float *)(DAT_180d95e30 + 0x1718);
        fStack_f4 = *(float *)(DAT_180d95e30 + 0x171c);
        fStack_f0 = *(float *)(DAT_180d95e30 + 0x1720);
        fStack_ec = *(float *)(DAT_180d95e30 + 0x1724) * *(float *)(DAT_180d95e30 + 0x1628);
        uVar9 = color_pack_u32(&local_f8);
        if ((uVar9 & 0xff000000) != 0) {
          FUN_1802d5600(lVar2,&local_100,fVar19 - fVar21,0,uVar5,CONCAT44(uVar26,0xf));
          FUN_1802d41c0(lVar2,*(undefined8 *)(lVar2 + 0x88),*(undefined4 *)(lVar2 + 0x80),uVar9,1,
                        uVar29);
          *(undefined4 *)(lVar2 + 0x80) = 0;
        }
      }
      if (*(char *)(lVar6 + 0x2e38) != '\0') {
        puVar14 = &DAT_180ae90e0;
        if (param_2 != '\0') {
          puVar14 = &DAT_180ae90d0;
        }
        imgui_format_indented_text(&local_e8,puVar14,0);
      }
      if (0.0 < fVar23) {
        imgui_render_text(CONCAT44(fStack_e4,local_e8),param_1,0,1);
      }
      return (ulonglong)bVar7;
    }
  }
  return uVar11 & 0xffffffffffffff00;
}



/* imgui_format_percentage @ 0x180134260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void imgui_format_percentage(float param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  float *pfVar5;
  char *pcVar6;
  longlong lVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_128 [32];
  char *local_108;
  float *local_100;
  undefined4 *local_f8;
  float *local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  char local_b8 [32];
  ulonglong local_98;
  
  lVar3 = DAT_180d95e30;
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar1 = *(longlong *)(lVar3 + 0x1af8);
  if (*(char *)(lVar1 + 0xb4) == '\0') {
    fVar10 = *(float *)(lVar1 + 0x100);
    fVar11 = *(float *)(lVar1 + 0x104);
    uVar8 = FUN_180150120();
    pfVar5 = (float *)resolve_cursor_pos(&local_d0,*param_2,uVar8,
                                    *(float *)(lVar3 + 0x1660) + *(float *)(lVar3 + 0x1660) +
                                    *(float *)(lVar3 + 0x19f8));
    fVar9 = fVar10 + *pfVar5;
    fVar12 = fVar11 + pfVar5[1];
    local_e8 = fVar9 - fVar10;
    local_e4 = fVar12 - fVar11;
    update_window_scroll(&local_e8);
    lVar7 = *(longlong *)(lVar3 + 0x1af8);
    *(undefined8 *)(lVar7 + 0x144) = 0;
    *(float *)(lVar7 + 0x14c) = fVar10;
    *(float *)(lVar7 + 0x150) = fVar11;
    *(float *)(lVar7 + 0x154) = fVar9;
    *(float *)(lVar7 + 0x158) = fVar12;
    lVar2 = *(longlong *)(lVar3 + 0x1af8);
    if (((((*(float *)(lVar2 + 0x22c) <= fVar12 && fVar12 != *(float *)(lVar2 + 0x22c)) &&
          (fVar11 < *(float *)(lVar2 + 0x234))) &&
         (*(float *)(lVar2 + 0x228) <= fVar9 && fVar9 != *(float *)(lVar2 + 0x228))) &&
        (fVar10 < *(float *)(lVar2 + 0x230))) || (*(char *)(lVar3 + 0x2e38) != '\0')) {
      local_e0 = fVar10;
      fStack_dc = fVar11;
      fStack_d8 = fVar9;
      fStack_d4 = fVar12;
      cVar4 = imgui_is_rect_visible(&local_e0,&fStack_d8,1);
      if (cVar4 != '\0') {
        *(uint *)(lVar7 + 0x148) = *(uint *)(lVar7 + 0x148) | 1;
      }
      if (0.0 <= param_1) {
        if (DAT_180b26e1c <= param_1) {
          param_1 = DAT_180b26e1c;
        }
      }
      else {
        param_1 = 0.0;
      }
      local_d0 = *(float *)(lVar3 + 0x1738);
      fStack_cc = *(float *)(lVar3 + 0x173c);
      uStack_c8 = *(undefined4 *)(lVar3 + 0x1740);
      fStack_c4 = *(float *)(lVar3 + 0x1744) * *(float *)(lVar3 + 0x1628);
      uVar8 = color_pack_u32(&local_d0);
      local_108._0_4_ = *(undefined4 *)(lVar3 + 0x1664);
      imgui_render_frame(CONCAT44(fStack_dc,local_e0),CONCAT44(fStack_d4,fStack_d8),uVar8,1);
      fStack_d4 = (float)(*(uint *)(lVar3 + 0x1668) ^ DAT_180b28980);
      fVar10 = fVar10 - fStack_d4;
      fVar9 = fVar9 + fStack_d4;
      fVar11 = fVar11 - fStack_d4;
      fStack_d4 = fVar12 + fStack_d4;
      local_d0 = *(float *)(DAT_180d95e30 + 0x1968);
      fStack_cc = *(float *)(DAT_180d95e30 + 0x196c);
      uStack_c8 = *(undefined4 *)(DAT_180d95e30 + 0x1970);
      fStack_c4 = *(float *)(DAT_180d95e30 + 0x1974) * *(float *)(DAT_180d95e30 + 0x1628);
      local_e0 = fVar10;
      fStack_dc = fVar11;
      fStack_d8 = fVar9;
      if (param_1 != 0.0) {
        uVar8 = color_pack_u32(&local_d0);
        local_108._0_4_ = *(undefined4 *)(lVar3 + 0x1664);
        FUN_1802da000(*(undefined8 *)(lVar1 + 0x2e8),&local_e0,uVar8,param_1);
      }
      str_format_v(local_b8,0x20,"%.0f%%",(double)(param_1 * DAT_180b273b0 + DAT_180b26924));
      lVar1 = DAT_180d95e30;
      local_100 = (float *)local_b8;
      local_f0 = (float *)0x0;
      pfVar5 = *(float **)(DAT_180d95e30 + 0x19f0);
      fVar12 = *(float *)(DAT_180d95e30 + 0x19f8);
      local_f8 = (undefined4 *)0x0;
      local_108 = (char *)CONCAT44(local_108._4_4_,DAT_180b27698);
      FUN_1802d90d0(pfVar5,&local_e8,fVar12,DAT_180b27598);
      if (0.0 < local_e8) {
        local_e8 = local_e8 - fVar12 / *pfVar5;
      }
      fStack_cc = local_e4;
      local_d0 = (float)(int)(local_e8 + DAT_180b26db4);
      if (0.0 < local_d0) {
        fVar12 = (fVar9 - fVar10) * param_1 + fVar10 + *(float *)(lVar3 + 0x166c);
        local_bc = DAT_180b26c6c;
        local_c0 = 0;
        local_e8 = fVar10;
        if ((fVar10 <= fVar12) &&
           (local_e8 = (fVar9 - local_d0) - *(float *)(lVar3 + 0x1674), fVar12 <= local_e8)) {
          local_e8 = fVar12;
        }
        pcVar6 = local_b8;
        if (&stack0x00000000 != (undefined1 *)0xb7) {
          do {
            if ((*pcVar6 == '\0') || ((*pcVar6 == '#' && (pcVar6[1] == '#')))) break;
            pcVar6 = pcVar6 + 1;
          } while (pcVar6 != (char *)0xffffffffffffffff);
        }
        if ((int)pcVar6 != (int)local_b8) {
          local_f0 = &local_e0;
          local_f8 = &local_c0;
          local_100 = &local_d0;
          local_108 = pcVar6;
          local_e4 = fVar11;
          imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(lVar1 + 0x1af8) + 0x2e8),&local_e8,&fStack_d8,
                        local_b8);
          if (*(char *)(lVar1 + 0x2e38) != '\0') {
            imgui_format_indented_text(&local_e8,local_b8,pcVar6);
          }
        }
      }
    }
  }
  return;
}



/* FUN_180134710 @ 0x180134710 */

void FUN_180134710(float *param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  float fVar7;
  float fVar8;
  float local_res10;
  float local_res14;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  lVar5 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar6 = *(longlong *)(lVar5 + 0x1af8);
  if (*(char *)(lVar6 + 0xb4) == '\0') {
    fVar1 = *(float *)(lVar6 + 0x100);
    fVar8 = fVar1 + *param_1;
    fVar2 = *(float *)(lVar6 + 0x104);
    fVar7 = fVar2 + param_1[1];
    local_res10 = fVar8 - fVar1;
    local_res14 = fVar7 - fVar2;
    update_window_scroll(&local_res10,0);
    lVar6 = *(longlong *)(lVar5 + 0x1af8);
    *(undefined8 *)(lVar6 + 0x144) = 0;
    *(float *)(lVar6 + 0x14c) = fVar1;
    *(float *)(lVar6 + 0x150) = fVar2;
    *(float *)(lVar6 + 0x154) = fVar8;
    *(float *)(lVar6 + 0x158) = fVar7;
    lVar3 = *(longlong *)(lVar5 + 0x1af8);
    if ((((((*(float *)(lVar3 + 0x22c) <= fVar7 && fVar7 != *(float *)(lVar3 + 0x22c)) &&
           (fVar2 < *(float *)(lVar3 + 0x234))) &&
          (*(float *)(lVar3 + 0x228) <= fVar8 && fVar8 != *(float *)(lVar3 + 0x228))) &&
         (fVar1 < *(float *)(lVar3 + 0x230))) || (*(char *)(lVar5 + 0x2e38) != '\0')) &&
       (local_48 = fVar1, fStack_44 = fVar2, fStack_40 = fVar8, fStack_3c = fVar7,
       cVar4 = imgui_is_rect_visible(&local_48,&fStack_40,1), cVar4 != '\0')) {
      *(uint *)(lVar6 + 0x148) = *(uint *)(lVar6 + 0x148) | 1;
    }
  }
  return;
}



/* imgui_separator @ 0x1801348b0 */

void imgui_separator(void)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  longlong lVar5;
  char cVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_res8;
  float local_res10;
  float local_res14;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  float fStack_5c;
  
  lVar5 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar10 = *(longlong *)(lVar5 + 0x1af8);
  if (*(char *)(lVar10 + 0xb4) == '\0') {
    if (*(int *)(lVar10 + 0x1a0) == 0) {
      *(undefined1 *)(lVar10 + 0xb1) = 1;
      fVar15 = DAT_180b26e1c;
      lVar10 = *(longlong *)(lVar5 + 0x1af8);
      if (*(char *)(lVar10 + 0xb4) == '\0') {
        pfVar1 = (float *)(lVar10 + 0x100);
        fVar2 = *pfVar1;
        fVar17 = *(float *)(lVar10 + 0x104);
        fVar13 = *pfVar1;
        uVar4 = *(undefined4 *)(lVar10 + 0x104);
        fVar3 = *pfVar1;
        uVar7 = *(undefined4 *)(lVar10 + 0x104);
        fVar18 = fVar17 + *(float *)(lVar10 + 0x124);
        fVar16 = fVar2 + DAT_180b26e1c;
        local_res8 = (ulonglong)(uint)(fVar16 - fVar2);
        lVar8 = lVar5;
        fVar12 = fVar16;
        fVar14 = fVar18;
        update_window_scroll(&local_res8,0);
        lVar9 = *(longlong *)(lVar8 + 0x1af8);
        *(undefined8 *)(lVar9 + 0x144) = 0;
        *(float *)(lVar9 + 0x14c) = fVar3;
        *(undefined4 *)(lVar9 + 0x150) = uVar7;
        *(float *)(lVar9 + 0x154) = fVar12;
        *(float *)(lVar9 + 0x158) = fVar14;
        lVar11 = *(longlong *)(lVar8 + 0x1af8);
        if ((((*(float *)(lVar11 + 0x22c) <= fVar18 && fVar18 != *(float *)(lVar11 + 0x22c)) &&
             (fVar17 < *(float *)(lVar11 + 0x234))) &&
            ((*(float *)(lVar11 + 0x228) <= fVar16 && fVar16 != *(float *)(lVar11 + 0x228) &&
             (fVar2 < *(float *)(lVar11 + 0x230))))) || (*(char *)(lVar8 + 0x2e38) != '\0')) {
          local_78 = fVar13;
          fStack_74 = (float)uVar4;
          fStack_70 = fVar12;
          fStack_6c = fVar14;
          cVar6 = imgui_is_rect_visible(&local_78,&fStack_70,1);
          if (cVar6 != '\0') {
            *(uint *)(lVar9 + 0x148) = *(uint *)(lVar9 + 0x148) | 1;
          }
          local_78 = *(float *)(lVar8 + 0x1878);
          fStack_74 = *(float *)(lVar8 + 0x187c);
          fStack_70 = *(float *)(lVar8 + 0x1880);
          fStack_6c = *(float *)(lVar8 + 0x1884) * *(float *)(lVar8 + 0x1628);
          local_res8 = CONCAT44(fVar18,fVar2);
          local_res10 = fVar2;
          local_res14 = fVar17;
          uVar7 = color_pack_u32(&local_78);
          FUN_1802d5ac0(*(undefined8 *)(lVar10 + 0x2e8),&local_res10,&local_res8,uVar7,fVar15);
          if (*(char *)(lVar5 + 0x2e38) != '\0') {
            imgui_log_vfprintf(&DAT_180ae90e4);
          }
        }
      }
    }
    else {
      lVar9 = lVar5;
      if (*(longlong *)(lVar10 + 0x210) != 0) {
        end_overlay_draw();
        lVar9 = DAT_180d95e30;
      }
      fVar2 = DAT_180b26e1c;
      fVar15 = *(float *)(lVar10 + 0x40);
      fVar17 = fVar15 + *(float *)(lVar10 + 0x48);
      if (*(int *)(lVar10 + 0x1e8) != 0) {
        fVar15 = fVar15 + *(float *)(lVar10 + 0x204);
      }
      fVar3 = *(float *)(lVar10 + 0x104);
      local_res8 = 0;
      fVar14 = fVar3 + DAT_180b26e1c;
      fVar13 = fVar17;
      fVar12 = fVar14;
      update_window_scroll(&local_res8,0);
      lVar11 = *(longlong *)(lVar9 + 0x1af8);
      *(undefined8 *)(lVar11 + 0x144) = 0;
      *(float *)(lVar11 + 0x14c) = fVar15;
      *(float *)(lVar11 + 0x150) = fVar3;
      *(float *)(lVar11 + 0x154) = fVar13;
      *(float *)(lVar11 + 0x158) = fVar12;
      lVar8 = *(longlong *)(lVar9 + 0x1af8);
      local_78 = fVar15;
      fStack_74 = fVar3;
      fStack_70 = fVar13;
      fStack_6c = fVar12;
      if (((((*(float *)(lVar8 + 0x22c) <= fVar14 && fVar14 != *(float *)(lVar8 + 0x22c)) &&
            (fVar3 < *(float *)(lVar8 + 0x234))) &&
           (*(float *)(lVar8 + 0x228) <= fVar17 && fVar17 != *(float *)(lVar8 + 0x228))) &&
          (fVar15 < *(float *)(lVar8 + 0x230))) || (*(char *)(lVar9 + 0x2e38) != '\0')) {
        cVar6 = imgui_is_rect_visible(&local_78,&fStack_70,1);
        if (cVar6 != '\0') {
          *(uint *)(lVar11 + 0x148) = *(uint *)(lVar11 + 0x148) | 1;
        }
        local_68 = *(undefined4 *)(lVar9 + 0x1878);
        uStack_64 = *(undefined4 *)(lVar9 + 0x187c);
        uStack_60 = *(undefined4 *)(lVar9 + 0x1880);
        fStack_5c = *(float *)(lVar9 + 0x1884) * *(float *)(lVar9 + 0x1628);
        local_res8 = CONCAT44(fVar3,fVar17);
        uVar7 = color_pack_u32(&local_68);
        FUN_1802d5ac0(*(undefined8 *)(lVar10 + 0x2e8),&local_78,&local_res8,uVar7,fVar2);
        if (*(char *)(lVar5 + 0x2e38) != '\0') {
          imgui_format_indented_text(&local_78,"--------------------------------",0);
        }
        if (*(longlong *)(lVar10 + 0x210) != 0) {
          imgui_columns_update_clip_rect();
          *(undefined4 *)(*(longlong *)(lVar10 + 0x210) + 0x1c) = *(undefined4 *)(lVar10 + 0x104);
        }
      }
      else if (*(longlong *)(lVar10 + 0x210) != 0) {
        imgui_columns_update_clip_rect();
      }
    }
  }
  return;
}



/* FUN_180134c60 @ 0x180134c60 */

ulonglong FUN_180134c60(undefined8 *param_1,ulonglong param_2,int param_3,float *param_4,
                       float *param_5,float param_6,float param_7,byte param_8,char param_9)

{
  uint *puVar1;
  undefined8 *puVar2;
  float fVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  float *pfVar11;
  longlong lVar12;
  int iVar13;
  float fVar14;
  undefined8 local_68;
  undefined4 local_60;
  float local_5c;
  undefined8 local_58;
  float fStack_50;
  float fStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar6 = DAT_180d95e30;
  lVar5 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  uVar4 = *(uint *)(lVar5 + 0x1a8);
  *(uint *)(lVar5 + 0x1a8) = uVar4 | 0x18;
  uVar10 = update_widget_hit_test(param_1,param_2,0);
  *(uint *)(lVar5 + 0x1a8) = uVar4;
  if ((char)uVar10 != '\0') {
    if (param_3 != 1) {
      local_68 = 0x40800000;
      fVar14 = DAT_180b2716c;
    }
    else {
      local_5c = DAT_180b2716c;
      local_60 = 0;
      fVar14 = 0.0;
    }
    local_58._0_4_ = (float)*param_1;
    fStack_50 = (float)param_1[1];
    local_58._0_4_ = (float)local_58 - fVar14;
    iVar13 = (int)param_2;
    pfVar11 = (float *)((longlong)&local_68 + 4);
    if (param_3 == 1) {
      pfVar11 = &local_5c;
    }
    local_58._4_4_ = (float)((ulonglong)*param_1 >> 0x20);
    fStack_4c = (float)((ulonglong)param_1[1] >> 0x20);
    local_58._4_4_ = local_58._4_4_ - *pfVar11;
    _fStack_50 = CONCAT44(fStack_4c + *pfVar11,fStack_50 + fVar14);
    FUN_1801317a0(&local_58,param_2 & 0xffffffff,&param_9,&param_8,0x60);
    bVar7 = param_8;
    if (*(int *)(lVar6 + 0x1b2c) != iVar13) {
      iVar8 = *(int *)(*(longlong *)(lVar6 + 0x1af8) + 0x144);
      if (*(int *)(lVar6 + 0x1b18) == iVar8) {
        *(undefined1 *)(lVar6 + 0x1b1c) = 1;
        iVar8 = *(int *)(*(longlong *)(lVar6 + 0x1af8) + 0x144);
      }
      if (*(int *)(lVar6 + 0x1b2c) == iVar8) {
        *(undefined1 *)(lVar6 + 0x1b3d) = 1;
      }
    }
    fVar14 = DAT_180b269b0;
    if ((param_8 != 0) ||
       (((*(int *)(lVar6 + 0x1b18) == iVar13 && (*(int *)(lVar6 + 0x1b20) == iVar13)) &&
        (DAT_180b269b0 < *(float *)(lVar6 + 0x1b24) || DAT_180b269b0 == *(float *)(lVar6 + 0x1b24)))
       )) {
      *(uint *)(lVar6 + 0x1dcc) = (param_3 != 1) + 3;
    }
    local_48 = *param_1;
    uStack_40 = param_1[1];
    if (param_8 == 0) {
      if ((param_9 == '\0') ||
         (lVar12 = 0x1c,
         *(float *)(lVar6 + 0x1b24) <= fVar14 && fVar14 != *(float *)(lVar6 + 0x1b24))) {
        lVar12 = 0x1b;
      }
    }
    else {
      if (param_3 == 1) {
        local_58._4_4_ = (*(float *)(lVar6 + 0x11c) - *(float *)(lVar6 + 0x1b4c)) - local_58._4_4_;
      }
      else {
        local_58._4_4_ = (*(float *)(lVar6 + 0x118) - *(float *)(lVar6 + 0x1b48)) - (float)local_58;
      }
      param_6 = *param_4 - param_6;
      if (param_6 <= 0.0) {
        param_6 = 0.0;
      }
      fVar14 = (float)((uint)param_6 ^ DAT_180b28980);
      if ((float)((uint)param_6 ^ DAT_180b28980) <= local_58._4_4_) {
        fVar14 = local_58._4_4_;
      }
      param_7 = *param_5 - param_7;
      if (param_7 <= 0.0) {
        param_7 = 0.0;
      }
      if (param_7 <= fVar14) {
        fVar14 = param_7;
      }
      if (fVar14 != 0.0) {
        *param_4 = *param_4 + fVar14;
        *param_5 = *param_5 - fVar14;
        if (param_3 == 0) {
          local_68 = (ulonglong)(uint)fVar14;
        }
        else {
          local_5c = fVar14;
          fVar14 = 0.0;
          local_60 = 0;
        }
        *(undefined1 *)(lVar6 + 0x1b3e) = 1;
        pfVar11 = &local_5c;
        if (param_3 == 0) {
          pfVar11 = (float *)((longlong)&local_68 + 4);
        }
        local_48._4_4_ = (float)((ulonglong)local_48 >> 0x20);
        uStack_40._4_4_ = (float)((ulonglong)uStack_40 >> 0x20);
        local_48 = CONCAT44(local_48._4_4_ + *pfVar11,(float)local_48 + fVar14);
        fVar3 = *pfVar11;
        puVar1 = (uint *)(*(longlong *)(lVar6 + 0x1af8) + 0x148);
        *puVar1 = *puVar1 | 4;
        uStack_40 = CONCAT44(uStack_40._4_4_ + fVar3,(float)uStack_40 + fVar14);
      }
      lVar12 = 0x1d;
    }
    puVar2 = (undefined8 *)(lVar6 + 0x1628 + (lVar12 + 10) * 0x10);
    local_58 = *puVar2;
    _fStack_50 = CONCAT44(*(float *)((longlong)puVar2 + 0xc) * *(float *)(lVar6 + 0x1628),
                          *(undefined4 *)(puVar2 + 1));
    uVar9 = color_pack_u32(&local_58);
    FUN_1802d5cf0(*(undefined8 *)(lVar5 + 0x2e8),&local_48,&uStack_40,uVar9,
                  *(undefined4 *)(lVar6 + 0x1664),0xf);
    uVar10 = (ulonglong)bVar7;
  }
  return uVar10;
}



/* FUN_180134f90 @ 0x180134f90 */

float FUN_180134f90(int param_1)

{
  if (param_1 < 1) {
    return DAT_180b27598;
  }
  return ((*(float *)(DAT_180d95e30 + 0x1670) + *(float *)(DAT_180d95e30 + 0x19f8)) * (float)param_1
         - *(float *)(DAT_180d95e30 + 0x1670)) +
         *(float *)(DAT_180d95e30 + 0x1630) + *(float *)(DAT_180d95e30 + 0x1630);
}



/* imgui_combo @ 0x180134fe0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 imgui_combo(char *param_1,float *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  byte *pbVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char *pcVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 uVar18;
  uint uVar19;
  uint uVar20;
  float *pfVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStack_178 [32];
  float *local_158;
  char *local_150;
  char *local_148;
  undefined8 local_140;
  char local_138;
  char local_137 [3];
  float local_134;
  float fStack_130;
  float local_128;
  float fStack_124;
  undefined8 local_120;
  undefined4 uStack_118;
  float fStack_114;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined8 local_f8;
  undefined8 local_f0;
  char *local_e8;
  byte local_e0;
  byte local_df [15];
  ulonglong local_d0;
  
  lVar5 = DAT_180d95e30;
  local_d0 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_128 = *(float *)(DAT_180d95e30 + 0x1be0);
  *(undefined4 *)(DAT_180d95e30 + 0x1be0) = 0;
  *(undefined1 *)(*(longlong *)(lVar5 + 0x1af8) + 0xb1) = 1;
  lVar17 = *(longlong *)(lVar5 + 0x1af8);
  if (*(char *)(lVar17 + 0xb4) == '\0') {
    local_110 = param_2;
    local_e8 = param_1;
    iVar11 = imgui_hash_str(param_1,0,
                           *(undefined4 *)
                            (*(longlong *)(lVar17 + 0x220) + -4 +
                            (longlong)*(int *)(lVar17 + 0x218) * 4));
    if (*(int *)(lVar5 + 0x1b2c) == iVar11) {
      *(int *)(lVar5 + 0x1b34) = iVar11;
    }
    if (*(int *)(lVar5 + 0x1b30) == iVar11) {
      *(undefined1 *)(lVar5 + 0x1b3f) = 1;
    }
    local_134 = (float)(param_3 & 0x20);
    if (local_134 == 0.0) {
      fVar26 = *(float *)(lVar5 + 0x1660) + *(float *)(lVar5 + 0x1660) + *(float *)(lVar5 + 0x19f8);
    }
    else {
      fVar26 = 0.0;
    }
    pcVar14 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar14 != '\0') {
        if (((*pcVar14 == '#') && (pcVar14[1] == '#')) ||
           (pcVar14 = pcVar14 + 1, pcVar14 == (char *)0xffffffffffffffff)) break;
      }
    }
    pfVar21 = *(float **)(lVar5 + 0x19f0);
    fVar25 = *(float *)(lVar5 + 0x19f8);
    if (param_1 == pcVar14) {
      fVar23 = 0.0;
    }
    else {
      local_140 = 0;
      local_158 = (float *)CONCAT44(local_158._4_4_,DAT_180b27698);
      local_150 = param_1;
      local_148 = pcVar14;
      FUN_1802d90d0(pfVar21,&local_120,fVar25,DAT_180b27598);
      fVar23 = (float)local_120;
      if (0.0 < (float)local_120) {
        fVar23 = (float)local_120 - fVar25 / *pfVar21;
      }
      fVar23 = (float)(int)(fVar23 + DAT_180b26db4);
      fVar25 = local_120._4_4_;
    }
    uVar20 = param_3 & 0x40;
    fVar24 = fVar26;
    if (uVar20 == 0) {
      fVar24 = (float)FUN_180150120();
    }
    local_108 = *(float *)(lVar17 + 0x100);
    fStack_104 = *(float *)(lVar17 + 0x104);
    local_f8 = *(undefined8 *)(lVar17 + 0x100);
    fStack_fc = *(float *)(lVar5 + 0x1660) + *(float *)(lVar5 + 0x1660) + fVar25 + fStack_104;
    local_f0 = CONCAT44(fStack_fc,local_108 + fVar24);
    if (fVar23 <= 0.0) {
      fStack_100 = 0.0;
    }
    else {
      fStack_100 = fVar23 + *(float *)(lVar5 + 0x1674);
    }
    fStack_100 = local_108 + fVar24 + fStack_100;
    local_120 = CONCAT44(fStack_fc - fStack_104,fStack_100 - local_108);
    update_window_scroll(&local_120);
    cVar10 = update_widget_hit_test(&local_108,iVar11,&local_f8);
    if (cVar10 != '\0') {
      local_158 = (float *)((ulonglong)local_158 & 0xffffffff00000000);
      local_137[0] = FUN_1801317a0(&local_f8,iVar11,&local_138,local_137);
      uVar8 = local_f0;
      uVar18 = local_f8;
      if ((*(int *)(lVar5 + 0x1bc0) < *(int *)(lVar5 + 0x1bb0)) &&
         (*(int *)(*(longlong *)(lVar5 + 0x1bb8) + (longlong)*(int *)(lVar5 + 0x1bc0) * 0x30) ==
          iVar11)) {
        bVar3 = true;
      }
      else {
        bVar3 = false;
      }
      fVar25 = (float)local_f0;
      uVar9 = local_f0._4_4_;
      lVar15 = 0x110;
      if (local_138 != '\0') {
        lVar15 = 0x120;
      }
      fVar6 = (float)local_f8;
      fVar7 = local_f8._4_4_;
      fVar27 = (float)local_f0 - fVar26;
      local_108 = (float)local_f8;
      puVar1 = (undefined4 *)(lVar15 + 0x1628 + lVar5);
      local_120._0_4_ = (float)*puVar1;
      local_120._4_4_ = (float)puVar1[1];
      uStack_118 = puVar1[2];
      fStack_104 = local_f8._4_4_;
      fStack_114 = (float)puVar1[3] * *(float *)(lVar5 + 0x1628);
      fStack_fc = (float)local_f0._4_4_;
      fStack_100 = fVar27;
      uVar12 = color_pack_u32(&local_120);
      local_120 = CONCAT44(local_120._4_4_,uVar12);
      lVar15 = lVar5;
      if (iVar11 == *(int *)(lVar5 + 0x1ca0)) {
        imgui_render_frame_ex(&local_f8,1);
        lVar15 = DAT_180d95e30;
        uVar12 = (float)local_120;
      }
      if (uVar20 == 0) {
        local_150 = (char *)CONCAT44(local_150._4_4_,5);
        local_158 = (float *)CONCAT44(local_158._4_4_,*(undefined4 *)(lVar5 + 0x1664));
        local_120 = CONCAT44(uVar9,fVar27);
        FUN_1802d5cf0(*(undefined8 *)(lVar17 + 0x2e8),&local_f8,&local_120,uVar12);
        lVar15 = DAT_180d95e30;
      }
      if (local_134 == 0.0) {
        uVar12 = *(undefined4 *)(lVar5 + 0x1664);
        uVar22 = 10;
        if (fVar24 <= fVar26) {
          uVar22 = 0xf;
        }
        if ((bVar3) || (lVar16 = 0x1f0, local_138 != '\0')) {
          lVar16 = 0x200;
        }
        puVar2 = (undefined8 *)(lVar15 + 0x1628 + lVar16);
        local_120 = *puVar2;
        uStack_118 = *(undefined4 *)(puVar2 + 1);
        fStack_114 = *(float *)((longlong)puVar2 + 0xc) * *(float *)(lVar15 + 0x1628);
        fStack_130 = fVar7;
        local_134 = fVar27;
        uVar13 = color_pack_u32(&local_120);
        local_150 = (char *)CONCAT44(local_150._4_4_,uVar22);
        local_158 = (float *)CONCAT44(local_158._4_4_,uVar12);
        FUN_1802d5cf0(*(undefined8 *)(lVar17 + 0x2e8),&local_134,&local_f0,uVar13);
        imgui_render_quad(CONCAT44(fVar7 + *(float *)(lVar5 + 0x1660),
                               fVar27 + *(float *)(lVar5 + 0x1660)),3,DAT_180b26e1c);
      }
      local_f8 = uVar18;
      local_f0 = uVar8;
      imgui_render_frame_border(uVar18,uVar8,*(undefined4 *)(lVar5 + 0x1664));
      lVar15 = DAT_180d95e30;
      if ((local_110 != (float *)0x0) && (uVar20 == 0)) {
        local_120 = 0;
        local_134 = fVar6 + *(float *)(lVar5 + 0x165c);
        fStack_130 = fVar7 + *(float *)(lVar5 + 0x1660);
        pfVar21 = local_110;
        if (local_110 != (float *)0xffffffffffffffff) {
          while (*(char *)pfVar21 != '\0') {
            if (((*(char *)pfVar21 == '#') && (*(char *)((longlong)pfVar21 + 1) == '#')) ||
               (pfVar21 = (float *)((longlong)pfVar21 + 1), pfVar21 == (float *)0xffffffffffffffff))
            break;
          }
        }
        if ((int)pfVar21 != (int)local_110) {
          local_148 = (char *)&local_120;
          local_140 = 0;
          local_150 = (char *)0x0;
          local_158 = pfVar21;
          imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8),&local_134,
                        &fStack_100,local_110);
          if (*(char *)(lVar15 + 0x2e38) != '\0') {
            imgui_format_indented_text(&local_134,local_110,pfVar21);
          }
        }
      }
      if (0.0 < fVar23) {
        imgui_render_text(CONCAT44(fVar7 + *(float *)(lVar5 + 0x1660),
                               fVar25 + *(float *)(lVar5 + 0x1674)),local_e8,0,1);
      }
      if ((local_137[0] == '\0') && (*(int *)(lVar5 + 0x1ca4) != iVar11)) {
        if (!bVar3) {
          return 0;
        }
      }
      else if (!bVar3) {
        if (*(int *)(lVar17 + 0x16c) == 0) {
          *(int *)(lVar17 + 0x3c8) = iVar11;
        }
        imgui_open_popup_ex(iVar11);
      }
      if (local_128 == 0.0) {
        uVar20 = param_3 | 4;
        if ((param_3 & 0x1e) != 0) {
          uVar20 = param_3;
        }
        if ((uVar20 & 4) == 0) {
          if ((uVar20 & 2) == 0) {
            uVar18 = 0xffffffff;
            if ((uVar20 & 8) != 0) {
              uVar18 = 0x14;
            }
          }
          else {
            uVar18 = 4;
          }
        }
        else {
          uVar18 = 8;
        }
        fStack_fc = (float)FUN_180134f90(uVar18);
        lVar17 = DAT_180d95e30;
        *(undefined4 *)(DAT_180d95e30 + 0x1be0) = 1;
        *(undefined8 *)(lVar17 + 0x1c28) = 0;
        *(undefined8 *)(lVar17 + 0x1c30) = 0;
        fStack_104 = 0.0;
        fStack_100 = 3.4028235e+38;
        *(float *)(lVar17 + 0x1c18) = fVar24;
        *(undefined4 *)(lVar17 + 0x1c1c) = 0;
        *(undefined4 *)(lVar17 + 0x1c20) = 0x7f7fffff;
        *(float *)(lVar17 + 0x1c24) = fStack_fc;
        local_108 = fVar24;
      }
      else {
        fVar26 = *(float *)(lVar5 + 0x1c18);
        if (*(float *)(lVar5 + 0x1c18) <= fVar24) {
          fVar26 = fVar24;
        }
        *(float *)(lVar5 + 0x1be0) = local_128;
        *(float *)(lVar5 + 0x1c18) = fVar26;
        uVar20 = param_3;
      }
      str_format_v(&local_e0,0x10,"##Combo_%02d",*(undefined4 *)(lVar5 + 0x1bc0));
      uVar19 = 0xffffffff;
      pbVar4 = local_df;
      while (local_e0 != 0) {
        if (((local_e0 == 0x23) && (*pbVar4 == 0x23)) && (pbVar4[1] == 0x23)) {
          uVar19 = 0xffffffff;
        }
        uVar19 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar19 & 0xff) ^ (ulonglong)local_e0) * 4)
                 ^ uVar19 >> 8;
        local_e0 = *pbVar4;
        pbVar4 = pbVar4 + 1;
      }
      lVar17 = map_find_u64(DAT_180d95e30 + 0x1ae0,~uVar19);
      if ((lVar17 != 0) && (*(char *)(lVar17 + 0xb0) != '\0')) {
        if (*(char *)(lVar17 + 0xb2) == '\0') {
          if (((*(char *)(lVar17 + 0xb6) == '\0') || (*(int *)(lVar17 + 0xdc) != 0)) ||
             (*(int *)(lVar17 + 0xd8) < 1)) {
            fVar26 = *(float *)(lVar17 + 0x68);
            if (fVar26 == 0.0) {
              fVar26 = (*(float *)(lVar17 + 0x118) - *(float *)(lVar17 + 0x40)) +
                       *(float *)(lVar17 + 0x8c);
            }
            fVar25 = *(float *)(lVar17 + 0x6c);
            if (fVar25 == 0.0) {
              fVar25 = (*(float *)(lVar17 + 0x11c) - *(float *)(lVar17 + 0x44)) +
                       *(float *)(lVar17 + 0x90);
            }
            local_128 = (float)(int)fVar26 + *(float *)(lVar17 + 0x70);
            fStack_124 = (float)(int)fVar25 + *(float *)(lVar17 + 0x74);
          }
          else {
            local_128 = *(float *)(lVar17 + 0x60);
            fStack_124 = *(float *)(lVar17 + 100);
          }
        }
        else {
          local_128 = *(float *)(lVar17 + 0x60);
          fStack_124 = *(float *)(lVar17 + 100);
        }
        if ((*(uint *)(lVar17 + 0xc) & 0x2000000) == 0) {
          pfVar21 = (float *)imgui_calc_window_size(&local_134,lVar17,&local_128);
        }
        else {
          local_134 = local_128;
          pfVar21 = &local_134;
          fStack_130 = fStack_124;
        }
        imgui_calc_window_content_size(&local_e8,lVar17,*(undefined8 *)pfVar21);
        if ((uVar20 & 1) != 0) {
          *(undefined4 *)(lVar17 + 0xd4) = 0;
        }
        imgui_get_window_child_rect(&local_108,lVar17);
        local_150 = (char *)&local_f8;
        local_148 = (char *)CONCAT44(local_148._4_4_,1);
        local_158 = &local_108;
        local_110 = (float *)CONCAT44(uVar9,fVar6);
        imgui_find_best_popup_pos(&local_128,&local_110,&local_e8,lVar17 + 0xd4);
        lVar17 = DAT_180d95e30;
        *(ulonglong *)(DAT_180d95e30 + 0x1bf4) = CONCAT44(fStack_124,local_128);
        *(undefined8 *)(lVar17 + 0x1bfc) = 0;
        *(undefined4 *)(lVar17 + 0x1bd0) = 1;
        *(undefined1 *)(lVar17 + 0x1c14) = 1;
      }
      local_110 = (float *)CONCAT44(*(undefined4 *)(lVar5 + 0x1630),*(undefined4 *)(lVar5 + 0x165c))
      ;
      imgui_push_style_var_vec2(1,&local_110);
      cVar10 = imgui_render_window_buttons(&local_e0,0,0x4000143);
      imgui_pop_style_vars(1);
      if (cVar10 != '\0') {
        return 1;
      }
      FUN_180151b40();
    }
  }
  return 0;
}



/* imgui_render_unknown_item @ 0x1801359d0 */

undefined8
imgui_render_unknown_item(undefined8 param_1,int *param_2,code *param_3,undefined8 param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined8 uVar4;
  char *pcVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 local_res10;
  code *local_res18;
  char *local_48;
  undefined8 local_40;
  
  uVar6 = 0;
  iVar2 = *param_2;
  local_res10 = 0;
  local_res18 = param_3;
  if ((-1 < iVar2) && (iVar2 < param_5)) {
    (*param_3)(param_4,iVar2,&local_res10);
  }
  uVar4 = imgui_combo(param_1,local_res10,0);
  if ((char)uVar4 != '\0') {
    uVar4 = 0;
    if (0 < param_5) {
      local_40 = 0;
      uVar8 = uVar6;
      do {
        imgui_push_id_int(uVar6);
        iVar2 = *param_2;
        iVar7 = (int)uVar8;
        cVar3 = (*local_res18)(param_4,uVar8,&local_48);
        pcVar5 = "*Unknown item*";
        if (cVar3 != '\0') {
          pcVar5 = local_48;
        }
        local_48 = pcVar5;
        cVar3 = imgui_selectable_ex(pcVar5,iVar7 == iVar2,0,&local_40);
        if (cVar3 != '\0') {
          uVar4 = 1;
          *param_2 = iVar7;
        }
        if (iVar7 == iVar2) {
          imgui_update_window_drag();
        }
        uVar8 = (ulonglong)(iVar7 + 1U);
        uVar6 = uVar6 + 1;
        piVar1 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
        *piVar1 = *piVar1 + -1;
      } while ((int)(iVar7 + 1U) < param_5);
    }
    FUN_180151b40();
    return uVar4;
  }
  return uVar4;
}



/* FUN_180135e80 @ 0x180135e80 */

void FUN_180135e80(undefined8 param_1,undefined4 param_2)

{
  int in_stack_00000058;
  
                    /* WARNING: Could not recover jumptable at 0x000180135e9d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((ulonglong)*(uint *)(&LAB_180135f74 + (longlong)in_stack_00000058 * 4) + 0x180000000))
            (0x180000000,param_2,
             (code *)((ulonglong)*(uint *)(&LAB_180135f74 + (longlong)in_stack_00000058 * 4) +
                     0x180000000));
  return;
}



/* imgui_format_text @ 0x180135f90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong imgui_format_text(char *param_1,undefined8 param_2,float *param_3,undefined8 param_4,
                       undefined8 param_5)

{
  longlong *plVar1;
  uint *puVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  float *pfVar6;
  bool bVar7;
  longlong lVar8;
  char cVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  char *pcVar15;
  ulonglong uVar16;
  longlong lVar17;
  char *pcVar18;
  longlong lVar19;
  char *pcVar20;
  char *pcVar21;
  int iVar22;
  float fVar23;
  float fVar24;
  undefined1 auStack_168 [32];
  float *local_148;
  char *local_140;
  float *local_138;
  undefined8 local_130;
  undefined4 local_128;
  float *local_120;
  undefined4 local_118;
  byte local_108;
  float local_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  char local_c8 [64];
  ulonglong local_88;
  
  lVar8 = DAT_180d95e30;
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  uVar16 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  *(undefined1 *)(uVar16 + 0xb1) = 1;
  lVar5 = *(longlong *)(lVar8 + 0x1af8);
  if (*(char *)(lVar5 + 0xb4) != '\0') {
    return uVar16 & 0xffffffffffffff00;
  }
  iVar12 = imgui_hash_str(param_1,0,
                         *(undefined4 *)
                          (*(longlong *)(lVar5 + 0x220) + -4 + (longlong)*(int *)(lVar5 + 0x218) * 4
                          ));
  if (*(int *)(lVar8 + 0x1b2c) == iVar12) {
    *(int *)(lVar8 + 0x1b34) = iVar12;
  }
  if (*(int *)(lVar8 + 0x1b30) == iVar12) {
    *(undefined1 *)(lVar8 + 0x1b3f) = 1;
  }
  local_e8 = (float)FUN_180150120();
  pcVar15 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar15 != '\0') {
      if (((*pcVar15 == '#') && (pcVar15[1] == '#')) ||
         (pcVar15 = pcVar15 + 1, pcVar15 == (char *)0xffffffffffffffff)) break;
    }
  }
  pfVar6 = *(float **)(lVar8 + 0x19f0);
  fVar3 = *(float *)(lVar8 + 0x19f8);
  if (param_1 == pcVar15) {
    fVar24 = 0.0;
    fStack_dc = fVar3;
  }
  else {
    local_130 = 0;
    local_148 = (float *)CONCAT44(local_148._4_4_,DAT_180b27698);
    local_140 = param_1;
    local_138 = (float *)pcVar15;
    FUN_1802d90d0(pfVar6,&local_e0,fVar3,DAT_180b27598);
    if (0.0 < local_e0) {
      local_e0 = local_e0 - fVar3 / *pfVar6;
    }
    fVar24 = (float)(int)(local_e0 + DAT_180b26db4);
  }
  local_100 = *(float *)(lVar5 + 0x100);
  fStack_fc = *(float *)(lVar5 + 0x104);
  local_e8 = local_e8 + local_100;
  fStack_f4 = *(float *)(lVar8 + 0x1660) + *(float *)(lVar8 + 0x1660) + fStack_dc + fStack_fc;
  if (fVar24 <= 0.0) {
    fStack_f8 = 0.0;
  }
  else {
    fStack_f8 = fVar24 + *(float *)(lVar8 + 0x1674);
  }
  fStack_f8 = fStack_f8 + local_e8;
  local_f0 = local_100;
  fStack_ec = fStack_fc;
  fStack_e4 = fStack_f4;
  cVar9 = update_widget_hit_test(&local_100,iVar12,&local_f0);
  if (cVar9 == '\0') {
    fStack_dc = fStack_f4 - fStack_fc;
    local_e0 = fStack_f8 - local_100;
    uVar16 = update_window_scroll(&local_e0,*(undefined4 *)(lVar8 + 0x1660));
    return uVar16 & 0xffffffffffffff00;
  }
  cVar9 = register_focusable_item(lVar5,iVar12,1);
  cVar10 = request_item_focus(&local_f0,iVar12);
  if ((((cVar9 != '\0') || ((cVar10 != '\0' && (*(char *)(lVar8 + 0x410) != '\0')))) ||
      (*(int *)(lVar8 + 0x1ca4) == iVar12)) ||
     ((*(int *)(lVar8 + 0x1cb0) == iVar12 && (*(int *)(lVar8 + 0x2da0) != iVar12)))) {
    set_active_id(iVar12,lVar5);
    set_hovered_window();
    imgui_focus_window(lVar5);
    *(undefined4 *)(lVar8 + 0x1b44) = 0xc;
    if ((cVar9 != '\0') ||
       ((*(char *)(lVar8 + 0x134) != '\0' || (*(int *)(lVar8 + 0x1cb0) == iVar12)))) {
      *(undefined4 *)(lVar8 + 0x2da0) = 0;
      goto LAB_180136639;
    }
  }
  if ((*(int *)(lVar8 + 0x1b2c) != iVar12) || (*(int *)(lVar8 + 0x2da0) != iVar12)) {
    fStack_dc = fStack_f4 - fStack_fc;
    local_e0 = fStack_f8 - local_100;
    update_window_scroll(&local_e0,*(undefined4 *)(lVar8 + 0x1660));
    if (*(int *)(lVar8 + 0x1b2c) == iVar12) {
      lVar17 = 9;
    }
    else {
      lVar17 = (ulonglong)(*(int *)(lVar8 + 0x1b18) == iVar12) + 7;
    }
    pfVar6 = (float *)(lVar8 + 0x1628 + (lVar17 + 10) * 0x10);
    local_100 = *pfVar6;
    fStack_fc = pfVar6[1];
    fStack_f8 = pfVar6[2];
    fStack_f4 = pfVar6[3] * *(float *)(lVar8 + 0x1628);
    uVar13 = color_pack_u32(&local_100);
    if (iVar12 == *(int *)(lVar8 + 0x1ca0)) {
      imgui_render_frame_ex(&local_f0,1,lVar8);
    }
    local_148 = (float *)CONCAT44(local_148._4_4_,*(undefined4 *)(lVar8 + 0x1664));
    imgui_render_frame(CONCAT44(fStack_ec,local_f0),CONCAT44(fStack_e4,local_e8),uVar13,1);
    fVar3 = DAT_180b26e1c;
    local_120 = &local_100;
    local_118 = 4;
    local_128 = 0;
    local_130 = CONCAT44(local_130._4_4_,DAT_180b26e1c);
    local_138 = (float *)&DAT_180ae0228;
    local_140 = (char *)param_5;
    local_100 = _DAT_180b28b50;
    fStack_fc = (float)_UNK_180b28b54;
    fStack_f8 = _UNK_180b28b58;
    fStack_f4 = (float)_UNK_180b28b5c;
    local_148 = (float *)param_4;
    bVar11 = FUN_180135e80(&local_f0,iVar12,4,param_3);
    lVar17 = DAT_180d95e30;
    if (bVar11 != 0) {
      plVar1 = (longlong *)(DAT_180d95e30 + 0x1af8);
      *(undefined1 *)(DAT_180d95e30 + 0x1b3e) = 1;
      puVar2 = (uint *)(*plVar1 + 0x148);
      *puVar2 = *puVar2 | 4;
    }
    lVar19 = 0x1d0;
    if (*(int *)(lVar8 + 0x1b2c) == iVar12) {
      lVar19 = 0x1e0;
    }
    pfVar6 = (float *)(lVar19 + 0x1628 + lVar17);
    local_e0 = *pfVar6;
    fStack_dc = pfVar6[1];
    fStack_d8 = pfVar6[2];
    fStack_d4 = pfVar6[3] * *(float *)(lVar17 + 0x1628);
    local_108 = bVar11;
    uVar13 = color_pack_u32(&local_e0);
    local_140 = (char *)CONCAT44(local_140._4_4_,0xf);
    local_148 = (float *)CONCAT44(local_148._4_4_,*(undefined4 *)(lVar8 + 0x1698));
    FUN_1802d5cf0(*(undefined8 *)(lVar5 + 0x2e8),&local_100,&fStack_f8,uVar13);
    iVar12 = str_format_v(local_c8,0x40,&DAT_180ae0228,(double)*param_3);
    lVar5 = DAT_180d95e30;
    pcVar15 = local_c8 + iVar12;
    local_e0 = 0.5;
    fStack_dc = 0.5;
    if (pcVar15 == (char *)0x0) {
      pcVar15 = (char *)0xffffffffffffffff;
    }
    pcVar20 = local_c8;
    if (local_c8 < pcVar15) {
      while (*pcVar20 != '\0') {
        if (((*pcVar20 == '#') && (pcVar20[1] == '#')) ||
           (pcVar20 = pcVar20 + 1, pcVar15 <= pcVar20)) break;
      }
    }
    fVar23 = fStack_ec;
    if ((int)pcVar20 != (int)local_c8) {
      local_138 = &local_e0;
      local_130 = 0;
      local_140 = (char *)0x0;
      local_148 = (float *)pcVar20;
      imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x2e8),&local_f0,
                    &local_e8,local_c8);
      fVar23 = fStack_ec;
      lVar17 = DAT_180d95e30;
      if (*(char *)(lVar5 + 0x2e38) != '\0') {
        lVar5 = *(longlong *)(DAT_180d95e30 + 0x1af8);
        if ((pcVar20 == (char *)0x0) && (pcVar20 = local_c8, &stack0x00000000 != (undefined1 *)0xc7)
           ) {
          do {
            if ((*pcVar20 == '\0') || ((*pcVar20 == '#' && (pcVar20[1] == '#')))) break;
            pcVar20 = pcVar20 + 1;
          } while (pcVar20 != (char *)0xffffffffffffffff);
        }
        fVar4 = *(float *)(lVar5 + 0x138);
        pcVar15 = local_c8;
        iVar12 = *(int *)(lVar5 + 0x13c);
        *(float *)(lVar5 + 0x138) = fStack_ec;
        iVar14 = *(int *)(lVar17 + 0x2e58);
        bVar7 = fVar4 + fVar3 < fStack_ec;
        iVar22 = iVar12;
        if (iVar12 < iVar14) {
          *(int *)(lVar17 + 0x2e58) = iVar12;
          iVar22 = *(int *)(lVar5 + 0x13c);
          iVar14 = iVar12;
        }
        while( true ) {
          pcVar18 = memchr(pcVar15,10,(longlong)pcVar20 - (longlong)pcVar15);
          pcVar21 = pcVar20;
          if (pcVar18 != (char *)0x0) {
            pcVar21 = pcVar18;
          }
          if ((pcVar21 != pcVar20) || (pcVar15 != pcVar21)) {
            if ((bVar7) || (pcVar15 != local_c8)) {
              local_148 = (float *)pcVar15;
              imgui_log_vfprintf("\r\n%*s%.*s",(iVar22 - iVar14) * 4,&DAT_180a6d643);
            }
            else {
              imgui_log_vfprintf(" %.*s",(int)pcVar21 - (int)pcVar15,pcVar15);
            }
          }
          bVar11 = local_108;
          if (pcVar21 == pcVar20) break;
          pcVar15 = pcVar21 + 1;
        }
      }
    }
    if (0.0 < fVar24) {
      imgui_render_text(CONCAT44(fVar23 + *(float *)(lVar8 + 0x1660),
                             local_e8 + *(float *)(lVar8 + 0x1674)),param_1,0,1);
    }
    return (ulonglong)bVar11;
  }
LAB_180136639:
  *(int *)(lVar5 + 0x3f0) = *(int *)(lVar5 + 0x3f0) + -1;
  *(int *)(lVar5 + 0x3f4) = *(int *)(lVar5 + 0x3f4) + -1;
  local_140 = "%.3f";
  local_148 = param_3;
  uVar16 = FUN_180136820(&local_f0,iVar12,param_1);
  return uVar16;
}



/* FUN_180136710 @ 0x180136710 */

int FUN_180136710(char *param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  bool bVar5;
  
  do {
    cVar1 = '\0';
    if (*param_1 == '\0') {
LAB_180136734:
      if (cVar1 == '%') {
        cVar1 = param_1[1];
        while ((param_1 = param_1 + 1, '/' < cVar1 && (cVar1 < ':'))) {
          cVar1 = param_1[1];
        }
        iVar4 = 0x7fffffff;
        if (cVar1 == '.') {
          cVar1 = param_1[1];
          pcVar3 = param_1 + 1;
          iVar2 = 0;
          bVar5 = cVar1 == '-';
          if (bVar5) {
            cVar1 = param_1[2];
            pcVar3 = param_1 + 2;
          }
          param_1 = pcVar3;
          if (cVar1 == '+') {
            cVar1 = pcVar3[1];
            param_1 = pcVar3 + 1;
          }
          while (('/' < cVar1 && (cVar1 < ':'))) {
            iVar2 = (int)cVar1 + (iVar2 * 5 + -0x18) * 2;
            cVar1 = param_1[1];
            param_1 = param_1 + 1;
          }
          iVar4 = -iVar2;
          if (!bVar5) {
            iVar4 = iVar2;
          }
          if ((iVar4 < 0) || (99 < iVar4)) {
            iVar4 = 3;
          }
        }
        if ((*param_1 + 0xbbU & 0xdf) == 0) {
          iVar4 = -1;
        }
        if (((*param_1 + 0xb9U & 0xdf) == 0) && (iVar4 == 0x7fffffff)) {
          iVar4 = -1;
        }
        if (iVar4 == 0x7fffffff) {
          iVar4 = 3;
        }
        return iVar4;
      }
      return 3;
    }
    bVar5 = false;
    if (*param_1 == '%') {
      if (param_1[1] != '%') {
        cVar1 = *param_1;
        goto LAB_180136734;
      }
      bVar5 = true;
    }
    pcVar3 = param_1 + 1;
    if (!bVar5) {
      pcVar3 = param_1;
    }
    param_1 = pcVar3 + 1;
  } while( true );
}



/* FUN_180136820 @ 0x180136820 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180136820(float *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                       float *param_5,char *param_6)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  char *pcVar5;
  ulonglong uVar6;
  size_t _Count;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  bool bVar10;
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  float local_78;
  float local_74;
  char local_70 [31];
  char acStack_51 [33];
  ulonglong local_30;
  
  lVar2 = DAT_180d95e30;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_b8;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  set_active_id(*(undefined4 *)(lVar2 + 0x2da0),*(undefined8 *)(lVar2 + 0x1af8));
  *(undefined4 *)(lVar2 + 0x1b18) = 0;
  *(undefined1 *)(lVar2 + 0x1b1c) = 0;
  *(undefined4 *)(lVar2 + 0x1b44) = 0xc;
  cVar1 = *param_6;
  pcVar7 = param_6;
  while (cVar1 != '\0') {
    bVar10 = false;
    if (cVar1 == '%') {
      if (pcVar7[1] != '%') break;
      bVar10 = true;
    }
    pcVar5 = pcVar7 + 1;
    if (!bVar10) {
      pcVar5 = pcVar7;
    }
    pcVar7 = pcVar5 + 1;
    cVar1 = pcVar5[1];
  }
  if ((*pcVar7 == '%') &&
     (pcVar5 = (char *)FUN_1801366b0(pcVar7), param_6 = pcVar7, *pcVar5 != '\0')) {
    iVar9 = ((int)pcVar5 - (int)pcVar7) + 1;
    iVar4 = 0x20;
    if (iVar9 < 0x20) {
      iVar4 = iVar9;
    }
    _Count = (size_t)iVar4;
    if (_Count != 0) {
      strncpy(acStack_51 + 1,pcVar7,_Count);
      acStack_51[_Count] = '\0';
    }
    param_6 = acStack_51 + 1;
  }
  str_format_v(local_70,0x20,param_6,(double)*param_5);
  for (pcVar7 = local_70; (cVar1 = *pcVar7, cVar1 == ' ' || (cVar1 == '\t')); pcVar7 = pcVar7 + 1) {
  }
  pcVar5 = pcVar7;
  pcVar8 = pcVar7;
  if (cVar1 != '\0') {
    do {
      pcVar8 = pcVar8 + 1;
    } while (*pcVar8 != '\0');
    do {
      pcVar5 = pcVar8;
      if (pcVar5 <= pcVar7) break;
      pcVar8 = pcVar5 + -1;
    } while ((pcVar5[-1] == ' ') || (pcVar5[-1] == '\t'));
  }
  if (pcVar7 != local_70) {
    memmove(local_70,pcVar7,(longlong)pcVar5 - (longlong)pcVar7);
  }
  local_78 = param_1[2] - *param_1;
  local_74 = param_1[3] - param_1[1];
  local_88 = 0;
  local_90 = 0;
  local_98 = CONCAT44(local_98._4_4_,0x20010);
  pcVar5[(longlong)(local_70 + -(longlong)pcVar7)] = '\0';
  uVar6 = imgui_scrollbar_y(param_3,local_70,0x20,&local_78);
  if (*(int *)(lVar2 + 0x2da0) == 0) {
    *(undefined4 *)(lVar2 + 0x2da0) = *(undefined4 *)(lVar2 + 0x1b2c);
    lVar3 = DAT_180d95e30;
    *(int *)(DAT_180d95e30 + 0x1b18) = param_2;
    *(undefined1 *)(lVar3 + 0x1b1c) = 0;
    if ((param_2 != 0) && (*(int *)(lVar3 + 0x1b20) != param_2)) {
      *(undefined8 *)(lVar3 + 0x1b24) = 0;
    }
  }
  if ((char)uVar6 == '\0') {
    uVar6 = uVar6 & 0xffffffffffffff00;
  }
  else {
    local_98 = 0;
    uVar6 = FUN_180135b00(local_70,*(undefined8 *)(lVar2 + 0x1ec8),4,param_5);
  }
  return uVar6;
}



/* FUN_180136aa0 @ 0x180136aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_180136aa0(char *param_1,uint param_2,double *param_3,double *param_4,double *param_5,
                       undefined *param_6,uint param_7)

{
  int *piVar1;
  double dVar2;
  longlong lVar3;
  char cVar4;
  byte bVar5;
  double *pdVar6;
  char *pcVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_e8 [32];
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined1 local_98 [64];
  ulonglong local_58;
  
  lVar3 = DAT_180d95e30;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  if (*(char *)(*(ulonglong *)(lVar3 + 0x1af8) + 0xb4) != '\0') {
    return *(ulonglong *)(lVar3 + 0x1af8) & 0xffffffffffffff00;
  }
  if (param_6 == (undefined *)0x0) {
    param_6 = (&PTR_DAT_180a6eb18)[(longlong)(int)param_2 * 3];
  }
  if (param_2 < 2) {
    str_format_v(local_98,0x40,param_6,*(float *)param_3);
  }
  else if (param_2 - 2 < 2) {
    str_format_v(local_98,0x40,param_6,*param_3);
  }
  else {
    if (param_2 == 4) {
      dVar2 = (double)*(float *)param_3;
    }
    else {
      if (param_2 != 5) goto LAB_180136ba4;
      dVar2 = *param_3;
    }
    str_format_v(local_98,0x40,param_6,dVar2);
  }
LAB_180136ba4:
  bVar5 = 0;
  uVar8 = param_7 | 1;
  if ((param_7 & 0x20002) != 0) {
    uVar8 = param_7;
  }
  if (param_4 == (double *)0x0) {
    local_a8 = 0;
    local_b8 = 0;
    local_c0 = 0;
    local_c8 = (undefined *)(CONCAT44(local_c8._4_4_,uVar8) | 0x10);
    cVar4 = imgui_scrollbar_y(param_1,local_98,0x40,&local_a8);
    if (cVar4 != '\0') {
      local_c8 = param_6;
      bVar5 = FUN_180135b00(local_98,*(undefined8 *)(lVar3 + 0x1ec8),param_2,param_3);
    }
  }
  else {
    fVar11 = *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660) +
             *(float *)(DAT_180d95e30 + 0x19f8);
    imgui_push_window_state();
    imgui_push_id(param_1);
    fVar10 = *(float *)(lVar3 + 0x1674);
    fVar9 = (float)FUN_180150120();
    fVar9 = fVar9 - (fVar11 + fVar11 + fVar10 + fVar10);
    if (fVar9 <= DAT_180b26e1c) {
      fVar9 = DAT_180b26e1c;
    }
    imgui_set_column_width(fVar9);
    local_a8 = 0;
    local_b8 = 0;
    local_c0 = 0;
    local_c8 = (undefined *)(CONCAT44(local_c8._4_4_,uVar8) | 0x10);
    cVar4 = imgui_scrollbar_y(&DAT_180a6d643,local_98,0x40,&local_a8);
    if (cVar4 != '\0') {
      local_c8 = param_6;
      bVar5 = FUN_180135b00(local_98,*(undefined8 *)(lVar3 + 0x1ec8),param_2,param_3);
    }
    imgui_pop_column_widths();
    uVar8 = (uVar8 & 0x4000 | 0x2040) >> 6;
    imgui_set_window_scroll_target(0,*(undefined4 *)(lVar3 + 0x1674));
    local_a8 = CONCAT44(fVar11,fVar11);
    cVar4 = FUN_180131d20(&DAT_180ae914c,&local_a8,uVar8);
    if (cVar4 != '\0') {
      if ((*(char *)(lVar3 + 0x134) == '\0') || (pdVar6 = param_5, param_5 == (double *)0x0)) {
        pdVar6 = param_4;
      }
      switch(param_2) {
      case 0:
      case 1:
        *(int *)param_3 = (int)*(float *)param_3 - (int)*(float *)pdVar6;
        break;
      case 2:
      case 3:
        *param_3 = (double)((longlong)*param_3 - (longlong)*pdVar6);
        break;
      case 4:
        *(float *)param_3 = *(float *)param_3 - *(float *)pdVar6;
        break;
      case 5:
        *param_3 = *param_3 - *pdVar6;
      }
      bVar5 = 1;
    }
    imgui_set_window_scroll_target(0,*(undefined4 *)(lVar3 + 0x1674));
    local_a8 = CONCAT44(fVar11,fVar11);
    cVar4 = FUN_180131d20(&DAT_180ae9158,&local_a8,uVar8);
    if (cVar4 != '\0') {
      if ((*(char *)(lVar3 + 0x134) == '\0') || (param_5 == (double *)0x0)) {
        param_5 = param_4;
      }
      switch(param_2) {
      case 0:
      case 1:
        *(int *)param_3 = (int)*(float *)param_3 + (int)*(float *)param_5;
        break;
      case 2:
      case 3:
        *param_3 = (double)((longlong)*param_3 + (longlong)*param_5);
        break;
      case 4:
        *(float *)param_3 = *(float *)param_3 + *(float *)param_5;
        break;
      case 5:
        *param_3 = *param_3 + *param_5;
      }
      bVar5 = 1;
    }
    imgui_set_window_scroll_target(0,*(undefined4 *)(lVar3 + 0x1674));
    pcVar7 = param_1;
    if (param_1 != (char *)0xffffffffffffffff) {
      while (*pcVar7 != '\0') {
        if (((*pcVar7 == '#') && (pcVar7[1] == '#')) ||
           (pcVar7 = pcVar7 + 1, pcVar7 == (char *)0xffffffffffffffff)) break;
      }
    }
    FUN_180130ed0(param_1);
    piVar1 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
    *piVar1 = *piVar1 + -1;
    imgui_pop_window_state();
  }
  return (ulonglong)bVar5;
}



/* FUN_180136ee0 @ 0x180136ee0 */

ulonglong FUN_180136ee0(char *param_1,undefined8 param_2,longlong param_3,int param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  int *piVar7;
  char *pcVar8;
  int iVar9;
  longlong lVar10;
  byte bVar11;
  undefined4 uVar12;
  
  lVar4 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  uVar2 = *(ulonglong *)(lVar4 + 0x1af8);
  if (*(char *)(uVar2 + 0xb4) != '\0') {
    return uVar2 & 0xffffffffffffff00;
  }
  bVar11 = 0;
  imgui_push_window_state();
  imgui_push_id(param_1);
  imgui_push_column_widths(param_4);
  iVar9 = 0;
  lVar10 = DAT_180d95e30;
  if (0 < param_4) {
    do {
      FUN_180150d50(iVar9);
      bVar5 = FUN_180136aa0(&DAT_180ae9148,4,param_3,0,0,param_7,0);
      bVar11 = bVar11 | bVar5;
      imgui_set_window_scroll_target(0,*(undefined4 *)(lVar4 + 0x1674));
      lVar10 = DAT_180d95e30;
      piVar7 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
      *piVar7 = *piVar7 + -1;
      *(undefined1 *)(*(longlong *)(lVar10 + 0x1af8) + 0xb1) = 1;
      lVar3 = *(longlong *)(lVar10 + 0x1af8);
      iVar1 = *(int *)(lVar3 + 0x1c8);
      iVar6 = iVar1 + -1;
      *(int *)(lVar3 + 0x1c8) = iVar6;
      if (iVar6 == 0) {
        uVar12 = *(undefined4 *)(lVar3 + 0x284);
      }
      else {
        uVar12 = *(undefined4 *)(*(longlong *)(lVar3 + 0x1d0) + -8 + (longlong)iVar1 * 4);
      }
      param_3 = param_3 + 4;
      *(undefined4 *)(lVar3 + 0x1ac) = uVar12;
      iVar9 = iVar9 + 1;
    } while (iVar9 < param_4);
  }
  piVar7 = (int *)(*(longlong *)(lVar10 + 0x1af8) + 0x218);
  *piVar7 = *piVar7 + -1;
  pcVar8 = param_1;
  if (param_1 != (char *)0xffffffffffffffff) {
    while (*pcVar8 != '\0') {
      if (((*pcVar8 == '#') && (pcVar8[1] == '#')) ||
         (pcVar8 = pcVar8 + 1, pcVar8 == (char *)0xffffffffffffffff)) break;
    }
  }
  FUN_180130ed0(param_1);
  imgui_pop_window_state();
  return (ulonglong)bVar11;
}



/* FUN_1801377b0 @ 0x1801377b0 */

void FUN_1801377b0(undefined8 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_38 [12];
  undefined4 local_2c;
  
  if (*(char *)(param_2 + 4) != '\0') {
    FUN_180137210(local_38,param_1,0);
    param_4 = local_2c;
  }
  uVar1 = FUN_180137650(param_1,param_3,param_4);
  *param_2 = uVar1;
  param_2[1] = uVar1;
  param_2[2] = uVar1;
  *(undefined1 *)((longlong)param_2 + 0xf) = 0;
  return;
}



/* FUN_180137810 @ 0x180137810 */

void FUN_180137810(undefined8 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_38 [12];
  undefined4 local_2c;
  
  if (*(char *)(param_2 + 4) != '\0') {
    FUN_180137210(local_38,param_1,0);
    param_4 = local_2c;
  }
  if (param_2[1] == param_2[2]) {
    param_2[1] = *param_2;
  }
  uVar1 = FUN_180137650(param_1,param_3,param_4);
  param_2[2] = uVar1;
  *param_2 = uVar1;
  return;
}



/* FUN_180137b10 @ 0x180137b10 */

void FUN_180137b10(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar2 = param_2[1];
  iVar3 = param_2[2];
  if (iVar2 != iVar3) {
    if (iVar1 < iVar2) {
      param_2[1] = iVar1;
      iVar2 = iVar1;
    }
    if (iVar1 < iVar3) {
      param_2[2] = iVar1;
      iVar3 = iVar1;
    }
    if (iVar2 == iVar3) {
      *param_2 = iVar2;
    }
  }
  if (iVar1 < *param_2) {
    *param_2 = iVar1;
  }
  if (iVar2 != iVar3) {
    if (iVar2 < iVar3) {
      FUN_180137a80(param_1,param_2,iVar2,iVar3 - iVar2);
      param_2[2] = param_2[1];
      *param_2 = param_2[1];
      *(undefined1 *)((longlong)param_2 + 0xf) = 0;
      return;
    }
    FUN_180137a80(param_1,param_2,iVar3,iVar2 - iVar3);
    param_2[1] = param_2[2];
    *param_2 = param_2[2];
    *(undefined1 *)((longlong)param_2 + 0xf) = 0;
  }
  return;
}



/* FUN_180137c00 @ 0x180137c00 */

undefined8 FUN_180137c00(longlong param_1,int *param_2,undefined8 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  iVar4 = param_2[1];
  iVar5 = param_2[2];
  if (iVar4 != iVar5) {
    if (iVar1 < iVar4) {
      param_2[1] = iVar1;
      iVar4 = iVar1;
    }
    if (iVar1 < iVar5) {
      param_2[2] = iVar1;
      iVar5 = iVar1;
    }
    if (iVar4 == iVar5) {
      *param_2 = iVar4;
    }
  }
  if (iVar1 < *param_2) {
    *param_2 = iVar1;
  }
  FUN_180137b10(param_1,param_2);
  cVar2 = FUN_180137510(param_1,*param_2,param_3,param_4);
  if (cVar2 == '\0') {
    if (*(short *)((longlong)param_2 + 0xe16) != 0) {
      *(short *)((longlong)param_2 + 0xe16) = *(short *)((longlong)param_2 + 0xe16) + -1;
    }
    uVar3 = 0;
  }
  else {
    textedit_redo_create(param_2,*param_2,param_4);
    *param_2 = *param_2 + param_4;
    uVar3 = 1;
    *(undefined1 *)((longlong)param_2 + 0xf) = 0;
  }
  return uVar3;
}



/* FUN_180137cc0 @ 0x180137cc0 */

void FUN_180137cc0(longlong param_1,int *param_2,uint param_3)

{
  undefined2 *puVar1;
  short sVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined2 local_res18 [4];
  undefined1 local_58 [16];
  int local_48;
  int local_44;
  float local_40 [5];
  uint local_2c;
  
LAB_180137cf0:
  if ((int)param_3 < 0x30001) {
    if (param_3 == 0x30000) {
      FUN_180137a40(param_1,param_2);
      iVar7 = param_2[2];
      if (param_2[1] == iVar7) {
        iVar7 = *param_2;
        param_2[2] = iVar7;
        param_2[1] = iVar7;
      }
      if (0 < iVar7) {
        iVar7 = iVar7 + -1;
        param_2[2] = iVar7;
      }
      *param_2 = iVar7;
      goto LAB_180138651;
    }
    switch(param_3) {
    case 0x10000:
      iVar7 = param_2[1];
      iVar12 = param_2[2];
      bVar13 = SBORROW4(iVar7,iVar12);
      iVar11 = iVar7 - iVar12;
      if (iVar7 == iVar12) {
        if (0 < *param_2) {
          *param_2 = *param_2 + -1;
        }
        goto LAB_180138651;
      }
      break;
    case 0x10001:
      if (param_2[1] == param_2[2]) {
        *param_2 = *param_2 + 1;
        FUN_180137a40(param_1,param_2);
      }
      else {
        FUN_180137bb0(param_1,param_2);
        FUN_180137a40(param_1);
      }
      goto LAB_180138651;
    case 0x10002:
      goto switchD_180137d19_caseD_10002;
    case 0x10003:
      goto switchD_180137d19_caseD_10003;
    case 0x10004:
      iVar7 = param_2[1];
      iVar12 = param_2[2];
      iVar11 = *(int *)(param_1 + 0x3c);
      if (iVar7 != iVar12) {
        if (iVar11 < iVar7) {
          param_2[1] = iVar11;
          iVar7 = iVar11;
        }
        if (iVar11 < iVar12) {
          param_2[2] = iVar11;
          iVar12 = iVar11;
        }
        if (iVar7 == iVar12) {
          *param_2 = iVar7;
        }
      }
      iVar5 = *param_2;
      if (iVar11 < *param_2) {
        *param_2 = iVar11;
        iVar5 = iVar11;
      }
      if (iVar7 != iVar12) {
        iVar5 = iVar7;
        if (iVar12 < iVar7) {
          param_2[1] = iVar12;
          iVar5 = iVar12;
        }
        *param_2 = iVar5;
        param_2[2] = iVar5;
        *(undefined1 *)((longlong)param_2 + 0xf) = 0;
      }
      if ((char)param_2[4] == '\0') {
        while ((0 < iVar5 &&
               (*(short *)(*(longlong *)(param_1 + 0x10) + -2 + (longlong)iVar5 * 2) != 10))) {
          iVar5 = iVar5 + -1;
          *param_2 = iVar5;
        }
      }
      else {
        *param_2 = 0;
      }
      goto LAB_180138651;
    case 0x10005:
      iVar7 = param_2[1];
      iVar12 = param_2[2];
      iVar11 = *(int *)(param_1 + 0x3c);
      if (iVar7 != iVar12) {
        if (iVar11 < iVar7) {
          param_2[1] = iVar11;
          iVar7 = iVar11;
        }
        if (iVar11 < iVar12) {
          param_2[2] = iVar11;
          iVar12 = iVar11;
        }
        if (iVar7 == iVar12) {
          *param_2 = iVar7;
        }
      }
      iVar5 = *param_2;
      if (iVar11 < *param_2) {
        *param_2 = iVar11;
        iVar5 = iVar11;
      }
      if (iVar7 != iVar12) {
        iVar5 = iVar7;
        if (iVar12 < iVar7) {
          param_2[1] = iVar12;
          iVar5 = iVar12;
        }
        *param_2 = iVar5;
        param_2[2] = iVar5;
        *(undefined1 *)((longlong)param_2 + 0xf) = 0;
      }
      if ((char)param_2[4] == '\0') {
        while ((iVar5 < iVar11 &&
               (*(short *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar5 * 2) != 10))) {
          iVar5 = iVar5 + 1;
          *param_2 = iVar5;
        }
      }
      else {
        *param_2 = iVar11;
      }
      goto LAB_180138651;
    case 0x10006:
      param_2[1] = 0;
      param_2[2] = 0;
      *param_2 = 0;
      *(undefined1 *)((longlong)param_2 + 0xf) = 0;
      return;
    case 0x10007:
      iVar7 = *(int *)(param_1 + 0x3c);
      param_2[1] = 0;
      param_2[2] = 0;
      *(undefined1 *)((longlong)param_2 + 0xf) = 0;
      *param_2 = iVar7;
      return;
    case 0x10008:
      goto switchD_180137d19_caseD_10008;
    case 0x10009:
      goto switchD_180137d19_caseD_10009;
    case 0x1000a:
      textedit_record_apply(param_1,param_2);
      goto LAB_180138651;
    case 0x1000b:
      if ((short)param_2[0x386] != 99) {
        piVar9 = param_2 + (longlong)*(short *)((longlong)param_2 + 0xe16) * 4 + 6;
        local_58 = *(undefined1 (*) [16])(param_2 + (longlong)(short)param_2[0x386] * 4 + 6);
        iVar7 = local_58._0_4_;
        uVar10 = local_58._0_8_;
        iVar12 = local_58._8_4_;
        piVar9[3] = -1;
        *piVar9 = iVar7;
        piVar9[2] = local_58._4_4_;
        piVar9[1] = iVar12;
        if (iVar12 != 0) {
          iVar11 = 0;
          if (param_2[0x388] < param_2[0x387] + iVar12) {
            piVar9[1] = 0;
            piVar9[2] = 0;
          }
          else {
            piVar9[3] = param_2[0x387];
            param_2[0x387] = param_2[0x387] + iVar12;
            if (0 < piVar9[1]) {
              do {
                iVar5 = *piVar9 + iVar11;
                iVar6 = piVar9[3] + iVar11;
                iVar11 = iVar11 + 1;
                *(undefined2 *)((longlong)param_2 + (longlong)iVar6 * 2 + 0x648) =
                     *(undefined2 *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar5 * 2);
              } while (iVar11 < piVar9[1]);
            }
          }
          FUN_180137480(param_1,uVar10 & 0xffffffff,iVar12);
        }
        uVar3 = local_58._4_4_;
        if (local_58._4_4_ != 0) {
          FUN_180137510(param_1,uVar10 & 0xffffffff,
                        (longlong)param_2 + ((longlong)(int)local_58._12_4_ + 0x318) * 2 + 0x18,
                        local_58._4_4_);
          param_2[0x388] = param_2[0x388] + uVar3;
        }
        *param_2 = iVar7 + uVar3;
        *(short *)((longlong)param_2 + 0xe16) = *(short *)((longlong)param_2 + 0xe16) + 1;
        *(short *)(param_2 + 0x386) = (short)param_2[0x386] + 1;
      }
      goto LAB_180138651;
    case 0x1000c:
      iVar7 = param_2[1];
      iVar12 = param_2[2];
      bVar13 = SBORROW4(iVar7,iVar12);
      iVar11 = iVar7 - iVar12;
      if (iVar7 == iVar12) {
        iVar7 = FUN_180137300(param_1,*param_2);
        *param_2 = iVar7;
        FUN_180137a40(param_1,param_2);
        return;
      }
      break;
    case 0x1000d:
      if (param_2[1] != param_2[2]) {
        FUN_180137bb0(param_1,param_2);
        return;
      }
      iVar7 = FUN_1801373c0(param_1,*param_2);
      *param_2 = iVar7;
      FUN_180137a40(param_1,param_2);
      return;
    default:
      goto switchD_180137d19_default;
    }
    if (bVar13 == iVar11 < 0) {
      param_2[1] = iVar12;
      iVar7 = iVar12;
    }
    *param_2 = iVar7;
    param_2[2] = iVar7;
    goto LAB_180138651;
  }
  switch(param_3) {
  case 0x30001:
    iVar7 = param_2[2];
    if (param_2[1] == iVar7) {
      iVar7 = *param_2;
      param_2[1] = iVar7;
    }
    else {
      *param_2 = iVar7;
    }
    param_2[2] = iVar7 + 1;
    FUN_180137a40(param_1,param_2);
    *param_2 = param_2[2];
    goto LAB_180138651;
  case 0x30002:
switchD_180137d19_caseD_10002:
    if ((char)param_2[4] == '\0') {
      iVar7 = param_2[2];
      iVar12 = param_2[1];
      if ((param_3 >> 0x11 & 1) == 0) {
        if (iVar12 != iVar7) {
          if (iVar7 < iVar12) {
            param_2[1] = iVar7;
            iVar12 = iVar7;
          }
          *param_2 = iVar12;
          *(undefined1 *)((longlong)param_2 + 0xf) = 0;
          goto LAB_18013820c;
        }
      }
      else if (iVar12 == iVar7) {
        iVar12 = *param_2;
        param_2[1] = iVar12;
LAB_18013820c:
        param_2[2] = iVar12;
      }
      else {
        *param_2 = iVar7;
      }
      FUN_180137a40(param_1,param_2);
      FUN_180137880(local_58,param_1,*param_2,(char)param_2[4]);
      if (local_44 == local_58._12_4_) {
        return;
      }
      if (*(char *)((longlong)param_2 + 0xf) == '\0') {
        fVar16 = (float)local_58._0_4_;
      }
      else {
        fVar16 = (float)param_2[5];
      }
      *param_2 = local_44;
      FUN_180137210(local_40,param_1,local_44);
      uVar10 = (ulonglong)local_2c;
      iVar7 = 0;
      fVar15 = DAT_180b27698;
      if ((int)local_2c < 1) goto LAB_180138196;
      goto LAB_180138280;
    }
    param_3 = param_3 & 0x20000 | 0x10000;
    goto LAB_180137cf0;
  case 0x30003:
switchD_180137d19_caseD_10003:
    if ((char)param_2[4] != '\0') goto code_r0x000180137d42;
    iVar7 = param_2[2];
    if ((param_3 >> 0x11 & 1) == 0) {
      if (param_2[1] != iVar7) {
        FUN_180137bb0(param_1,param_2);
      }
    }
    else if (param_2[1] == iVar7) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
    }
    else {
      *param_2 = iVar7;
    }
    FUN_180137a40(param_1,param_2);
    FUN_180137880(local_58,param_1,*param_2,(char)param_2[4]);
    if (local_48 == 0) {
      return;
    }
    if (*(char *)((longlong)param_2 + 0xf) == '\0') {
      fVar16 = (float)local_58._0_4_;
    }
    else {
      fVar16 = (float)param_2[5];
    }
    iVar12 = local_58._12_4_ + local_48;
    *param_2 = iVar12;
    FUN_180137210(local_40,param_1,iVar12);
    uVar10 = (ulonglong)local_2c;
    iVar7 = 0;
    fVar15 = DAT_180b27698;
    if (0 < (int)local_2c) {
      do {
        fVar14 = (float)FUN_1801371a0(param_1,iVar12,iVar7);
        if ((fVar14 == fVar15) || (fVar16 < local_40[0] + fVar14)) break;
        *param_2 = *param_2 + 1;
        iVar7 = iVar7 + 1;
        local_40[0] = local_40[0] + fVar14;
      } while (iVar7 < (int)uVar10);
    }
    goto LAB_180138196;
  case 0x30004:
    FUN_180137a40(param_1,param_2);
    iVar7 = param_2[2];
    if (param_2[1] == iVar7) {
      iVar7 = *param_2;
      param_2[2] = iVar7;
      param_2[1] = iVar7;
    }
    else {
      *param_2 = iVar7;
    }
    if ((char)param_2[4] == '\0') {
      while ((0 < iVar7 &&
             (*(short *)(*(longlong *)(param_1 + 0x10) + -2 + (longlong)iVar7 * 2) != 10))) {
        iVar7 = iVar7 + -1;
        *param_2 = iVar7;
      }
      param_2[2] = iVar7;
    }
    else {
      *param_2 = 0;
      param_2[2] = 0;
    }
    goto LAB_180138651;
  case 0x30005:
    iVar12 = param_2[1];
    iVar7 = param_2[2];
    iVar11 = *(int *)(param_1 + 0x3c);
    if (iVar12 != iVar7) {
      if (iVar11 < iVar12) {
        param_2[1] = iVar11;
        iVar12 = iVar11;
      }
      if (iVar11 < iVar7) {
        param_2[2] = iVar11;
        iVar7 = iVar11;
      }
      if (iVar12 == iVar7) {
        *param_2 = iVar12;
      }
    }
    iVar5 = *param_2;
    if (iVar11 < *param_2) {
      *param_2 = iVar11;
      iVar5 = iVar11;
    }
    if (iVar12 == iVar7) {
      param_2[2] = iVar5;
      param_2[1] = iVar5;
      iVar7 = iVar5;
    }
    else {
      *param_2 = iVar7;
    }
    if ((char)param_2[4] == '\0') {
      while ((iVar7 < iVar11 &&
             (*(short *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar7 * 2) != 10))) {
        iVar7 = iVar7 + 1;
        *param_2 = iVar7;
      }
      param_2[2] = iVar7;
    }
    else {
      *param_2 = iVar11;
      param_2[2] = iVar11;
    }
    goto LAB_180138651;
  case 0x30006:
    if (param_2[1] == param_2[2]) {
      param_2[1] = *param_2;
    }
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)((longlong)param_2 + 0xf) = 0;
    return;
  case 0x30007:
    if (param_2[1] == param_2[2]) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
      iVar7 = *(int *)(param_1 + 0x3c);
      param_2[2] = iVar7;
      *param_2 = iVar7;
    }
    else {
      *param_2 = param_2[2];
      iVar7 = *(int *)(param_1 + 0x3c);
      param_2[2] = iVar7;
      *param_2 = iVar7;
    }
    goto LAB_180138651;
  case 0x30008:
switchD_180137d19_caseD_10008:
    if (param_2[1] == param_2[2]) {
      if (*param_2 < *(int *)(param_1 + 0x3c)) {
        FUN_180137a80(param_1,param_2,*param_2,1);
      }
      goto LAB_180138651;
    }
    break;
  case 0x30009:
switchD_180137d19_caseD_10009:
    if (param_2[1] == param_2[2]) {
      iVar7 = *(int *)(param_1 + 0x3c);
      iVar12 = *param_2;
      if (iVar7 < *param_2) {
        *param_2 = iVar7;
        iVar12 = iVar7;
      }
      if (0 < iVar12) {
        FUN_180137a80(param_1,param_2,iVar12 + -1,1);
        *param_2 = *param_2 + -1;
      }
      goto LAB_180138651;
    }
    break;
  default:
switchD_180137d19_default:
    if (0xffff < (int)param_3) {
      param_3 = 0;
    }
    if ((int)param_3 < 1) {
      return;
    }
    local_res18[0] = (undefined2)param_3;
    if ((param_3 == 10) && ((char)param_2[4] != '\0')) {
      return;
    }
    if (((char)param_2[3] != '\0') && (param_2[1] == param_2[2])) {
      iVar7 = *param_2;
      if (iVar7 < *(int *)(param_1 + 0x3c)) {
        piVar9 = param_2 + 6;
        *(undefined2 *)(param_2 + 0x386) = 99;
        param_2[0x388] = 999;
        if (*(short *)((longlong)param_2 + 0xe16) == 99) {
          textedit_undo_discard(piVar9);
        }
        if (999 < param_2[0x387] + 1) {
          do {
            textedit_undo_discard(piVar9);
          } while (0x3e6 < param_2[0x387]);
        }
        sVar2 = *(short *)((longlong)param_2 + 0xe16);
        *(short *)((longlong)param_2 + 0xe16) = sVar2 + 1;
        piVar8 = piVar9 + (longlong)sVar2 * 4;
        if (piVar8 != (int *)0x0) {
          *piVar8 = iVar7;
          piVar8[1] = 1;
          piVar8[2] = 1;
          piVar8[3] = param_2[0x387];
          param_2[0x387] = param_2[0x387] + 1;
          puVar1 = (undefined2 *)((longlong)piVar9 + ((longlong)piVar8[3] + 0x318) * 2);
          if (puVar1 != (undefined2 *)0x0) {
            *puVar1 = *(undefined2 *)(*(longlong *)(param_1 + 0x10) + (longlong)iVar7 * 2);
          }
        }
        FUN_180137480(param_1,*param_2,1);
        cVar4 = FUN_180137510(param_1,*param_2,local_res18,1);
        if (cVar4 == '\0') {
          return;
        }
LAB_18013864f:
        *param_2 = *param_2 + 1;
LAB_180138651:
        *(undefined1 *)((longlong)param_2 + 0xf) = 0;
        return;
      }
    }
    FUN_180137b10(param_1,param_2);
    cVar4 = FUN_180137510(param_1,*param_2,local_res18,1);
    if (cVar4 == '\0') {
      return;
    }
    textedit_redo_create(param_2,*param_2,1);
    goto LAB_18013864f;
  case 0x3000c:
    if (param_2[1] == param_2[2]) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
    }
    iVar7 = FUN_180137300(param_1);
    goto LAB_1801382cb;
  case 0x3000d:
    if (param_2[1] == param_2[2]) {
      param_2[2] = *param_2;
      param_2[1] = *param_2;
    }
    iVar7 = FUN_1801373c0(param_1);
LAB_1801382cb:
    *param_2 = iVar7;
    param_2[2] = iVar7;
    FUN_180137a40(param_1,param_2);
    return;
  }
  FUN_180137b10(param_1,param_2);
  goto LAB_180138651;
code_r0x000180137d42:
  param_3 = param_3 & 0x20000 | 0x10001;
  goto LAB_180137cf0;
  while( true ) {
    *param_2 = *param_2 + 1;
    iVar7 = iVar7 + 1;
    local_40[0] = local_40[0] + fVar14;
    if ((int)uVar10 <= iVar7) break;
LAB_180138280:
    fVar14 = (float)FUN_1801371a0(param_1,local_44,iVar7);
    if ((fVar14 == fVar15) || (fVar16 < local_40[0] + fVar14)) break;
  }
LAB_180138196:
  iVar7 = param_2[2];
  iVar12 = param_2[1];
  iVar11 = *(int *)(param_1 + 0x3c);
  if (iVar12 != iVar7) {
    if (iVar11 < iVar12) {
      param_2[1] = iVar11;
      iVar12 = iVar11;
    }
    if (iVar11 < iVar7) {
      param_2[2] = iVar11;
      iVar7 = iVar11;
    }
    if (iVar12 == iVar7) {
      *param_2 = iVar12;
    }
  }
  iVar7 = *param_2;
  if (iVar11 < *param_2) {
    *param_2 = iVar11;
    iVar7 = iVar11;
  }
  param_2[5] = (int)fVar16;
  *(undefined1 *)((longlong)param_2 + 0xf) = 1;
  if ((param_3 >> 0x11 & 1) != 0) {
    param_2[2] = iVar7;
  }
  return;
}



/* imgui_scrollbar_y @ 0x180138d70 */

ulonglong imgui_scrollbar_y(undefined8 param_1,char *param_2,int param_3,undefined8 *param_4,
                       uint param_5,code *param_6,undefined8 param_7)

{
  short *psVar1;
  int *piVar2;
  float *pfVar3;
  uint *puVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  longlong lVar17;
  float fVar18;
  char cVar19;
  char cVar20;
  float fVar21;
  int iVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  int iVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined8 uVar29;
  ulonglong uVar30;
  longlong lVar31;
  char *pcVar32;
  char *pcVar33;
  undefined2 *puVar34;
  char *pcVar35;
  longlong *plVar36;
  short *psVar37;
  float *pfVar38;
  uint uVar39;
  int iVar41;
  uint uVar42;
  size_t _Count;
  short *psVar43;
  short *psVar44;
  longlong lVar45;
  uint uVar46;
  uint uVar47;
  ulonglong uVar48;
  byte bVar49;
  byte bVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  char *local_res10;
  undefined8 in_stack_fffffffffffffd58;
  undefined2 **ppuVar60;
  undefined8 uVar61;
  ulonglong in_stack_fffffffffffffd60;
  undefined8 in_stack_fffffffffffffd68;
  byte local_278;
  char local_274;
  byte local_268;
  byte local_267;
  uint local_264;
  char local_260;
  short *local_258;
  float local_250;
  float local_24c;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  undefined8 local_238;
  float local_230;
  float fStack_22c;
  float fStack_228;
  float fStack_224;
  uint local_220;
  float local_218;
  float local_214;
  undefined2 *local_210;
  char *local_208;
  undefined4 uStack_200;
  float fStack_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  float local_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  uint local_1d0 [2];
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  undefined2 *local_1b8;
  longlong local_1b0;
  float local_1a8 [2];
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  undefined4 local_190;
  uint local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 local_17c;
  longlong local_178;
  int local_170;
  undefined4 local_16c;
  char local_168;
  undefined3 local_167;
  int iStack_164;
  int iStack_160;
  undefined1 uStack_15c;
  undefined2 local_15b;
  undefined1 local_159;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  undefined4 local_148;
  uint local_144;
  undefined8 local_140;
  undefined8 local_138;
  char *local_130;
  float local_128;
  int local_124;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  float fStack_104;
  undefined1 local_100 [16];
  undefined1 local_f0 [184];
  short *psVar40;
  
  lVar45 = DAT_180d95e30;
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd58 >> 0x20);
  uVar30 = *(ulonglong *)(DAT_180d95e30 + 0x1af8);
  local_1b0 = DAT_180d95e30;
  *(undefined1 *)(uVar30 + 0xb1) = 1;
  psVar40 = *(short **)(lVar45 + 0x1af8);
  if ((char)psVar40[0x5a] != '\0') {
LAB_180138f74:
    return uVar30 & 0xffffffffffffff00;
  }
  uVar46 = param_5 >> 0x14;
  local_278 = ~(byte)(param_5 >> 0xe) & 1;
  uVar42 = param_5 >> 0xf & 0xffffff01;
  local_264 = CONCAT11((char)(param_5 >> 0x18),~(byte)(param_5 >> 0x10)) & 0xffffff01;
  local_240 = (float)(param_5 >> 0x12 & 0xffffff01);
  local_220 = uVar42;
  local_1e8 = psVar40;
  if ((uVar46 & 1) != 0) {
    imgui_push_window_state();
  }
  fVar21 = (float)update_item_id_state_hash(psVar40,param_1,0);
  local_208 = (char *)CONCAT44(local_208._4_4_,DAT_180b27698);
  ppuVar60 = (undefined2 **)CONCAT44(uVar23,DAT_180b27698);
  local_248 = fVar21;
  imgui_calc_text_pixel_width(local_1a8,param_1,0,1,ppuVar60);
  FUN_180150120();
  resolve_cursor_pos(&local_218,*param_4);
  local_230 = *(float *)(psVar40 + 0x80);
  fStack_224 = local_214 + *(float *)(psVar40 + 0x82);
  fStack_228 = local_230 + local_218;
  fStack_22c = *(float *)(psVar40 + 0x82);
  if (local_1a8[0] <= 0.0) {
    local_150 = 0.0;
  }
  else {
    local_150 = local_1a8[0] + *(float *)(lVar45 + 0x1674);
  }
  local_150 = fStack_228 + local_150;
  local_258 = psVar40;
  local_158 = local_230;
  local_154 = fStack_22c;
  local_14c = fStack_224;
  if ((uVar46 & 1) == 0) {
    uVar23 = *(undefined4 *)(lVar45 + 0x1660);
    uVar29 = FUN_180130ba0(&local_158,&local_1b8);
    update_window_scroll(uVar29,uVar23);
    uVar30 = update_widget_hit_test(&local_158,fVar21,&local_230);
    if ((char)uVar30 == '\0') goto LAB_180138f74;
  }
  else {
    update_widget_hit_test(&local_158,fVar21,&local_230);
    uVar29 = FUN_180130ba0(&local_230,&local_1b8);
    cVar19 = imgui_begin_styled_window(fVar21,uVar29,0);
    lVar31 = DAT_180d95e30;
    if (cVar19 == '\0') {
      imgui_finalize_child_window_size();
      uVar30 = imgui_pop_window_state();
      goto LAB_180138f74;
    }
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    local_258 = *(short **)(lVar31 + 0x1af8);
    *(uint *)(local_258 + 0xbc) = *(uint *)(local_258 + 0xbc) | *(uint *)(local_258 + 0xb8);
    local_218 = local_218 - *(float *)(local_258 + 0x52);
  }
  cVar19 = request_item_focus(&local_230,fVar21);
  if (cVar19 != '\0') {
    *(undefined4 *)(lVar45 + 0x1dcc) = 1;
  }
  if ((char)uVar42 != '\0') {
    lVar31 = FUN_1802d8f00(*(undefined8 *)(lVar45 + 0x19f0),0x2a);
    *(undefined4 *)(lVar45 + 0x2d30) = **(undefined4 **)(lVar45 + 0x19f0);
    *(undefined4 *)(lVar45 + 0x2d34) = *(undefined4 *)(*(longlong *)(lVar45 + 0x19f0) + 4);
    *(undefined8 *)(lVar45 + 0x2d38) = *(undefined8 *)(*(longlong *)(lVar45 + 0x19f0) + 8);
    *(undefined4 *)(lVar45 + 0x2d90) = *(undefined4 *)(*(longlong *)(lVar45 + 0x19f0) + 0x60);
    *(undefined4 *)(lVar45 + 0x2d94) = *(undefined4 *)(*(longlong *)(lVar45 + 0x19f0) + 100);
    *(undefined8 *)(lVar45 + 0x2d88) = *(undefined8 *)(*(longlong *)(lVar45 + 0x19f0) + 0x58);
    *(longlong *)(lVar45 + 0x2d70) = lVar31;
    *(undefined4 *)(lVar45 + 0x2d78) = *(undefined4 *)(lVar31 + 4);
    imgui_push_font((undefined4 *)(lVar45 + 0x2d30));
  }
  psVar40 = local_1e8;
  cVar20 = register_focusable_item(local_1e8,fVar21,(param_5 & 0x440) == 0);
  if ((cVar20 == '\0') || (*(int *)(psVar40 + 0x1f8) != *(int *)(psVar40 + 0x1fc))) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  if ((cVar20 == '\0') || (bVar14 = true, bVar9)) {
    bVar14 = false;
  }
  if ((cVar19 == '\0') || (*(char *)(lVar45 + 0x410) == '\0')) {
    bVar13 = false;
  }
  else {
    bVar13 = true;
  }
  if (((((uVar46 & 1) == 0) || (*(int *)(lVar45 + 0x1b2c) != 0)) ||
      (*(float *)(lVar45 + 0x1ea8) != fVar21)) ||
     (iVar22 = push_id_hash(local_258,"#SCROLLY",0), *(int *)(lVar45 + 0x1b30) != iVar22)) {
    bVar10 = false;
  }
  else {
    bVar10 = true;
  }
  fVar51 = *(float *)(lVar45 + 0x1b2c);
  if ((fVar51 == fVar21) ||
     ((*(float *)(lVar45 + 0x1cb0) != fVar21 &&
      ((*(float *)(lVar45 + 0x1ca4) != fVar21 || (*(int *)(lVar45 + 0x1cc0) != 3)))))) {
    bVar15 = false;
  }
  else {
    bVar15 = true;
  }
  bVar16 = false;
  if (((fVar51 == local_248) || (((param_5 & 0x10) == 0 && (!bVar15)))) || ((uVar46 & 1) != 0)) {
    bVar12 = false;
    bVar11 = false;
  }
  else {
    bVar12 = true;
    bVar11 = true;
  }
  if ((((cVar20 != '\0') || (bVar13)) || (bVar10)) || (bVar15)) {
    if (fVar51 != local_248) {
      iVar22 = *(int *)(lVar45 + 0x1ee4);
      lVar31 = -1;
      do {
        lVar31 = lVar31 + 1;
      } while (param_2[lVar31] != '\0');
      iVar41 = *(int *)(lVar45 + 0x1eb4);
      iVar25 = param_3 + 1;
      if (iVar41 < iVar25) {
        if (iVar41 == 0) {
          iVar41 = 8;
        }
        else {
          iVar41 = iVar41 / 2 + iVar41;
        }
        iVar6 = iVar25;
        if (iVar25 < iVar41) {
          iVar6 = iVar41;
        }
        vector_reserve_word((int *)(lVar45 + 0x1eb0),iVar6);
      }
      iVar41 = (int)lVar31 + 1;
      *(int *)(lVar45 + 0x1eb0) = iVar25;
      vector_resize_bytes(lVar45 + 0x1ec0,iVar41);
      memcpy(*(void **)(lVar45 + 0x1ec8),param_2,(longlong)iVar41);
      ppuVar60 = &local_210;
      local_210 = (undefined2 *)0x0;
      iVar41 = utf8_to_utf16(*(undefined8 *)(lVar45 + 0x1eb8),param_3,param_2,0,ppuVar60);
      *(uint *)(lVar45 + 0x1ee0) = (uint)local_210 - (int)param_2;
      *(int *)(lVar45 + 0x1ee4) = iVar41;
      *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
      if ((*(float *)(lVar45 + 0x1ea8) == local_248) && (iVar22 == iVar41)) {
        FUN_180130d00();
      }
      else {
        *(float *)(lVar45 + 0x1ea8) = local_248;
        *(undefined4 *)(lVar45 + 0x1eec) = 0;
        textedit_state_init(lVar45 + 0x1ef0,uVar46 & 1 ^ 1);
        if (((uVar46 & 1) == 0) && (bVar11 = bVar12, bVar9)) {
          bVar11 = true;
        }
      }
      if ((param_5 >> 0xd & 1) != 0) {
        *(undefined1 *)(lVar45 + 0x1efc) = 1;
      }
      if (((uVar46 & 1) == 0) && ((bVar14 || ((bVar13 && (*(char *)(lVar45 + 0x134) != '\0')))))) {
        bVar11 = true;
      }
    }
    psVar40 = local_1e8;
    set_active_id(local_248,local_1e8);
    set_hovered_window(local_248,psVar40);
    imgui_focus_window();
    if (((uVar46 & 1) == 0) && (-1 < (char)param_5)) {
      *(uint *)(lVar45 + 0x1b44) = *(uint *)(lVar45 + 0x1b44) | 0xc;
    }
  }
  else if (*(char *)(lVar45 + 0x410) != '\0') {
    bVar16 = true;
  }
  local_268 = 0;
  local_267 = 0;
  local_250 = 0.0;
  if (*(float *)(lVar45 + 0x1b2c) == local_248) {
    if ((local_278 == 0) && (*(char *)(lVar45 + 0x1b3c) == '\0')) {
      iVar22 = *(int *)(lVar45 + 0x1eb4);
      iVar41 = param_3 + 1;
      if (iVar22 < iVar41) {
        if (iVar22 == 0) {
          iVar22 = 8;
        }
        else {
          iVar22 = iVar22 / 2 + iVar22;
        }
        iVar25 = iVar41;
        if (iVar41 < iVar22) {
          iVar25 = iVar22;
        }
        vector_reserve_word(lVar45 + 0x1eb0,iVar25);
      }
      ppuVar60 = &local_1b8;
      *(int *)(lVar45 + 0x1eb0) = iVar41;
      local_1b8 = (undefined2 *)0x0;
      uVar23 = utf8_to_utf16(*(undefined8 *)(lVar45 + 0x1eb8),iVar41,param_2,0,ppuVar60);
      *(undefined4 *)(lVar45 + 0x1ee4) = uVar23;
      *(int *)(lVar45 + 0x1ee0) = (int)local_1b8 - (int)param_2;
      FUN_180130d00();
    }
    lVar31 = lVar45 + 0x1ea8;
    local_250 = *(float *)(lVar45 + 0x1ee0);
    *(uint *)(lVar45 + 0x2d1c) = param_5;
    *(code **)(lVar45 + 0x2d20) = param_6;
    *(undefined8 *)(lVar45 + 0x2d28) = param_7;
    *(int *)(lVar45 + 0x1ee8) = param_3;
    *(undefined4 *)(lVar45 + 0x3050) = 1;
    *(bool *)(lVar45 + 0x1b3d) = *(char *)(lVar45 + 0x120) == '\0';
    if ((uVar46 & 1) == 0) {
      fVar21 = *(float *)(lVar45 + 0x19f8) * DAT_180b26c6c;
    }
    else {
      fVar21 = (*(float *)(lVar45 + 0x11c) - *(float *)(local_258 + 0x82)) -
               *(float *)(lVar45 + 0x1660);
    }
    cVar20 = *(char *)(lVar45 + 0xc9);
    if (bVar11) {
LAB_180139629:
      FUN_180130d30();
      *(undefined1 *)(lVar45 + 0x2d19) = 1;
    }
    else {
      if (cVar19 != '\0') {
        if (cVar20 == '\0') {
          if (*(char *)(lVar45 + 0x415) != '\0') goto LAB_180139629;
        }
        else if (*(char *)(lVar45 + 0x415) != '\0') {
          FUN_180137cc0(lVar31,lVar45 + 0x1ef0,0x1000c,fVar21);
          *(undefined1 *)(lVar45 + 0x2d18) = 1;
          *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
          FUN_180137cc0(lVar31,lVar45 + 0x1ef0,0x3000d);
          *(undefined1 *)(lVar45 + 0x2d18) = 1;
          *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
          goto LAB_18013964d;
        }
      }
      if ((*(char *)(lVar45 + 0x410) == '\0') || (*(char *)(lVar45 + 0x2d19) != '\0')) {
        if (((*(char *)(lVar45 + 0x120) != '\0') && (*(char *)(lVar45 + 0x2d19) == '\0')) &&
           ((*(float *)(lVar45 + 0x3ac) != 0.0 || (*(float *)(lVar45 + 0x3b0) != 0.0)))) {
          FUN_180137810(lVar31,lVar45 + 0x1ef0);
          *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
          *(undefined1 *)(lVar45 + 0x2d18) = 1;
        }
      }
      else if (cVar19 != '\0') {
        FUN_1801377b0(lVar31,lVar45 + 0x1ef0);
        *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
      }
    }
LAB_18013964d:
    if ((*(char *)(lVar45 + 0x2d19) != '\0') && (*(char *)(lVar45 + 0x120) == '\0')) {
      *(undefined1 *)(lVar45 + 0x2d19) = 0;
    }
    piVar2 = (int *)(lVar45 + 0x1530);
    if (0 < *piVar2) {
      if ((((*(char *)(lVar45 + 0x134) == '\0') || (*(char *)(lVar45 + 0x136) != '\0')) &&
          ((cVar20 == '\0' || (*(char *)(lVar45 + 0x137) == '\0')))) &&
         (((uVar30 = 0, local_278 != 0 && (!bVar15)) && (uVar48 = uVar30, 0 < *piVar2)))) {
        do {
          local_1d0[0] = (uint)*(ushort *)(uVar48 + *(longlong *)(lVar45 + 0x1538));
          cVar19 = input_text_filter_char(local_1d0,param_5,param_6,param_7);
          if (cVar19 != '\0') {
            FUN_180137cc0(lVar31,lVar45 + 0x1ef0,local_1d0[0]);
            *(undefined1 *)(lVar45 + 0x2d18) = 1;
            *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
          }
          uVar42 = (int)uVar30 + 1;
          uVar30 = (ulonglong)uVar42;
          uVar48 = uVar48 + 2;
        } while ((int)uVar42 < *piVar2);
      }
      iVar22 = *(int *)(lVar45 + 0x1534);
      if (iVar22 < 0) {
        iVar22 = iVar22 / 2 + iVar22;
        iVar41 = 0;
        if (0 < iVar22) {
          iVar41 = iVar22;
        }
        vector_reserve_word(piVar2,iVar41);
      }
      *piVar2 = 0;
    }
  }
  uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
  uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
  bVar9 = false;
  bVar14 = false;
  if (((*(float *)(lVar45 + 0x1b2c) != local_248) || (*(char *)(lVar45 + 0x1b3c) != '\0')) ||
     (bVar16)) {
LAB_180139fc7:
    bVar9 = false;
LAB_180139b4d:
    pfVar38 = (float *)(lVar45 + 0x1ea8);
  }
  else {
    local_260 = *(char *)(lVar45 + 0xc9);
    cVar19 = *(char *)(lVar45 + 0x135);
    cVar20 = *(char *)(lVar45 + 0x134);
    uVar42 = -(uint)(cVar19 != '\0') & 0x20000;
    if (local_260 == '\0') {
      if ((cVar20 != '\0') && (*(char *)(lVar45 + 0x137) == '\0')) goto LAB_1801397ff;
LAB_1801397bd:
      bVar9 = false;
    }
    else {
      if ((*(char *)(lVar45 + 0x137) != '\0') && (cVar20 == '\0')) {
        bVar9 = true;
      }
      if (!bVar9) goto LAB_1801397bd;
LAB_1801397ff:
      if ((*(char *)(lVar45 + 0x136) != '\0') || (cVar19 != '\0')) goto LAB_1801397bd;
      bVar9 = true;
    }
    if ((((local_260 == '\0') || (*(char *)(lVar45 + 0x137) == '\0')) || (cVar19 == '\0')) ||
       ((cVar20 = *(char *)(lVar45 + 0x134), cVar20 != '\0' || (*(char *)(lVar45 + 0x136) != '\0')))
       ) {
      bVar14 = false;
    }
    else {
      bVar14 = true;
    }
    local_274 = cVar20;
    if (((local_260 == '\0') ||
        (local_274 = *(char *)(lVar45 + 0x136), *(char *)(lVar45 + 0x137) == '\0')) ||
       ((cVar20 != '\0' || (local_274 != '\0')))) {
      bVar50 = 0;
      bVar49 = bVar50;
      if ((((cVar20 == '\0') || (cVar19 != '\0')) || (bVar49 = 0, *(char *)(lVar45 + 0x136) != '\0')
          ) || (*(char *)(lVar45 + 0x137) != '\0')) goto LAB_180139838;
      bVar13 = true;
LAB_18013987c:
      bVar10 = false;
    }
    else {
      bVar49 = 1;
LAB_180139838:
      bVar13 = false;
      bVar50 = bVar49;
      if (((*(char *)(lVar45 + 0x135) == '\0') || (cVar20 != '\0')) ||
         ((*(char *)(lVar45 + 0x136) != '\0' || (*(char *)(lVar45 + 0x137) != '\0'))))
      goto LAB_18013987c;
      bVar10 = true;
    }
    if ((((((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x84))) &&
          (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x84),1), cVar19 != '\0')) ||
         (((bVar10 && (-1 < *(int *)(DAT_180d95e30 + 100))) &&
          (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 100),1), cVar19 != '\0')))) &&
        ((local_278 != 0 && ((char)local_220 == '\0')))) &&
       (((uVar46 & 1) == 0 || (*(int *)(lVar45 + 0x1ef4) != *(int *)(lVar45 + 0x1ef8))))) {
      bVar15 = true;
    }
    else {
      bVar15 = false;
    }
    if (((((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x7c))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x7c),1), cVar19 != '\0')) ||
        (((bVar13 && (-1 < *(int *)(DAT_180d95e30 + 0x60))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x60),1), cVar19 != '\0')))) &&
       (((char)local_220 == '\0' &&
        (((uVar46 & 1) == 0 || (*(int *)(lVar45 + 0x1ef4) != *(int *)(lVar45 + 0x1ef8))))))) {
      bVar13 = true;
    }
    else {
      bVar13 = false;
    }
    if (((((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x80))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x80),1), cVar19 != '\0')) ||
        (((bVar10 && (-1 < *(int *)(DAT_180d95e30 + 0x60))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x60),1), cVar19 != '\0')))) &&
       (local_278 != 0)) {
      bVar10 = true;
    }
    else {
      bVar10 = false;
    }
    if (((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x8c))) &&
       ((cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x8c),1), cVar19 != '\0' &&
        ((local_278 != 0 && ((char)local_264 != '\0')))))) {
      bVar49 = 1;
    }
    else {
      bVar49 = 0;
    }
    if (((((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x88))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x88),1), cVar19 != '\0')) ||
        (((bVar14 && (-1 < *(int *)(DAT_180d95e30 + 0x8c))) &&
         (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x8c),1), cVar19 != '\0')))) &&
       ((local_278 != 0 && ((char)local_264 != '\0')))) {
      bVar14 = true;
    }
    else {
      bVar14 = false;
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x40)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x40),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 == '\0') goto LAB_180139a99;
      if (bVar50 == 0) {
        uVar47 = 0x10000;
        if (local_274 != '\0') {
          uVar47 = 0x1000c;
        }
      }
      else {
        uVar47 = 0x10004;
      }
      uVar42 = uVar47 | uVar42;
LAB_180139a6d:
      FUN_180137cc0(lVar45 + 0x1ea8,lVar45 + 0x1ef0,uVar42);
      *(undefined1 *)(lVar45 + 0x2d18) = 1;
      *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
LAB_180139b48:
      bVar9 = false;
LAB_180139b4b:
      bVar14 = false;
      goto LAB_180139b4d;
    }
LAB_180139a99:
    if (-1 < *(int *)(DAT_180d95e30 + 0x44)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x44),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 != '\0') {
        if (bVar50 == 0) {
          uVar47 = 0x10001;
          if (local_274 != '\0') {
            uVar47 = 0x1000d;
          }
          uVar42 = uVar47 | uVar42;
        }
        else {
          uVar42 = uVar42 | 0x10005;
        }
        goto LAB_180139a6d;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x48)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x48),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if ((cVar19 == '\0') || ((uVar46 & 1) == 0)) goto LAB_180139c9e;
      if (*(char *)(lVar45 + 0x134) == '\0') {
        uVar42 = (uint)bVar50 * 4 + 0x10002 | uVar42;
        goto LAB_180139a6d;
      }
      fVar21 = *(float *)(local_258 + 0x48) - *(float *)(lVar45 + 0x19f8);
      if (fVar21 <= 0.0) {
        fVar21 = 0.0;
      }
LAB_180139b37:
      imgui_set_scroll_y(local_258,fVar21);
      goto LAB_180139b48;
    }
LAB_180139c9e:
    if (-1 < *(int *)(DAT_180d95e30 + 0x4c)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x4c),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if ((cVar19 != '\0') && ((uVar46 & 1) != 0)) {
        if (*(char *)(lVar45 + 0x134) == '\0') {
          uVar42 = (uint)bVar50 * 4 + 0x10003 | uVar42;
          goto LAB_180139a6d;
        }
        fVar51 = (float)imgui_get_scroll_max_y();
        fVar21 = *(float *)(lVar45 + 0x19f8) + *(float *)(local_258 + 0x48);
        if (fVar51 <= fVar21) {
          fVar21 = fVar51;
        }
        goto LAB_180139b37;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x58)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x58),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 != '\0') {
        uVar47 = 0x10006;
        if (*(char *)(lVar45 + 0x134) == '\0') {
          uVar47 = 0x10004;
        }
        uVar42 = uVar47 | uVar42;
        goto LAB_180139a6d;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x5c)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x5c),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 != '\0') {
        uVar47 = 0x10007;
        if (*(char *)(lVar45 + 0x134) == '\0') {
          uVar47 = 0x10005;
        }
        uVar42 = uVar47 | uVar42;
        goto LAB_180139a6d;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 100)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 100),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if ((cVar19 == '\0') || (local_278 == 0)) goto LAB_180139dcb;
      uVar42 = uVar42 | 0x10008;
LAB_180139d9e:
      FUN_180137cc0(lVar45 + 0x1ea8,lVar45 + 0x1ef0,uVar42);
      *(undefined1 *)(lVar45 + 0x2d18) = 1;
      *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
      goto LAB_180139b48;
    }
LAB_180139dcb:
    if (-1 < *(int *)(DAT_180d95e30 + 0x68)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x68),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if ((cVar19 != '\0') && (local_278 != 0)) {
        if (*(int *)(lVar45 + 0x1ef4) == *(int *)(lVar45 + 0x1ef8)) {
          if (local_274 == '\0') {
            if ((((local_260 == '\0') || (*(char *)(lVar45 + 0x137) == '\0')) ||
                (*(char *)(lVar45 + 0x136) != '\0')) || (*(char *)(lVar45 + 0x134) != '\0'))
            goto LAB_180139e7b;
            uVar29 = 0x30004;
          }
          else {
            uVar29 = 0x3000c;
          }
          FUN_180137cc0(lVar45 + 0x1ea8,lVar45 + 0x1ef0,uVar29);
          uVar42 = uVar42 | 0x10009;
          *(undefined1 *)(lVar45 + 0x2d18) = 1;
          *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
        }
        else {
LAB_180139e7b:
          uVar42 = uVar42 | 0x10009;
        }
        goto LAB_180139d9e;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x70)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x70),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 == '\0') goto LAB_180139f2d;
      if ((uVar46 & 1) != 0) {
        if ((param_5 >> 0xb & 1) == 0) {
          if (*(char *)(lVar45 + 0x134) == '\0') goto LAB_180139eed;
        }
        else if (*(char *)(lVar45 + 0x134) != '\0') {
LAB_180139eed:
          if (local_278 != 0) {
            local_264 = 10;
            cVar19 = input_text_filter_char(&local_264,param_5,param_6,param_7);
            uVar42 = local_264;
            if (cVar19 != '\0') goto LAB_180139a6d;
          }
          goto LAB_180139b48;
        }
      }
      bVar9 = true;
      bVar16 = true;
      local_267 = 1;
      goto LAB_180139b4b;
    }
LAB_180139f2d:
    if (((param_5 >> 10 & 1) != 0) && (-1 < *(int *)(DAT_180d95e30 + 0x3c))) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x3c),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if ((((cVar19 != '\0') &&
           ((*(char *)(lVar45 + 0x134) == '\0' && (*(char *)(lVar45 + 0x135) == '\0')))) &&
          (*(char *)(lVar45 + 0x136) == '\0')) && (local_278 != 0)) {
        local_210 = (undefined2 *)CONCAT44(local_210._4_4_,9);
        cVar19 = input_text_filter_char(&local_210,param_5,param_6,param_7);
        if (cVar19 != '\0') {
          uVar42 = (uint)local_210;
          goto LAB_180139a6d;
        }
        goto LAB_180139b48;
      }
    }
    if (-1 < *(int *)(DAT_180d95e30 + 0x74)) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x74),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 != '\0') {
        bVar14 = true;
        bVar16 = true;
        goto LAB_180139fc7;
      }
    }
    uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
    uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
    if ((bVar49 != 0) || (bVar14)) {
      FUN_180137cc0(lVar45 + 0x1ea8,lVar45 + 0x1ef0,(bVar49 ^ 1) + 0x1000a);
      *(undefined4 *)(lVar45 + 0x1ef8) = *(undefined4 *)(lVar45 + 0x1ef0);
      *(undefined4 *)(lVar45 + 0x1ef4) = *(undefined4 *)(lVar45 + 0x1ef0);
      *(undefined1 *)(lVar45 + 0x2d18) = 1;
      *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
      goto LAB_180139b48;
    }
    if ((bVar9) && (-1 < *(int *)(DAT_180d95e30 + 0x78))) {
      cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x78),1);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      if (cVar19 != '\0') {
        FUN_180130d30();
        *(undefined1 *)(lVar45 + 0x2d18) = 1;
        goto LAB_180139b48;
      }
    }
    uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
    uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
    if ((bVar15) || (bVar13)) {
      if (*(longlong *)(lVar45 + 0x100) != 0) {
        iVar22 = *(int *)(lVar45 + 0x1ef8);
        iVar41 = *(int *)(lVar45 + 0x1ef4);
        if (iVar41 == iVar22) {
          iVar25 = 0;
        }
        else {
          iVar25 = iVar22;
          if (iVar41 < iVar22) {
            iVar25 = iVar41;
          }
        }
        iVar6 = iVar22;
        if (iVar22 <= iVar41) {
          iVar6 = iVar41;
        }
        if (iVar41 == iVar22) {
          iVar6 = *(int *)(lVar45 + 0x1ee4);
        }
        vector_resize_bytes(lVar45 + 0x1ed0,(iVar6 - iVar25) * 4 + 1);
        utf16_to_utf8(*(undefined8 *)(lVar45 + 0x1ed8),*(undefined4 *)(lVar45 + 0x1ed0),
                      *(longlong *)(lVar45 + 0x1eb8) + (longlong)iVar25 * 2,
                      *(longlong *)(lVar45 + 0x1eb8) + (longlong)iVar6 * 2);
        if (*(code **)(DAT_180d95e30 + 0x100) != (code *)0x0) {
          (**(code **)(DAT_180d95e30 + 0x100))
                    (*(undefined8 *)(DAT_180d95e30 + 0x108),*(undefined8 *)(lVar45 + 0x1ed8));
        }
      }
      if (bVar15) {
        if (*(int *)(lVar45 + 0x1ef4) == *(int *)(lVar45 + 0x1ef8)) {
          FUN_180130d30();
        }
        *(undefined1 *)(lVar45 + 0x2d18) = 1;
        if (*(int *)(lVar45 + 0x1ef4) != *(int *)(lVar45 + 0x1ef8)) {
          FUN_180137b10(lVar45 + 0x1ea8,lVar45 + 0x1ef0);
          *(undefined1 *)(lVar45 + 0x1eff) = 0;
        }
      }
      goto LAB_180139b48;
    }
    if (!bVar10) goto LAB_180139b48;
    pcVar33 = (char *)get_clipboard_text();
    uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
    uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
    if (pcVar33 == (char *)0x0) goto LAB_180139b48;
    lVar31 = -1;
    do {
      lVar31 = lVar31 + 1;
    } while (pcVar33[lVar31] != '\0');
    puVar34 = (undefined2 *)pool_alloc_refcounted();
    uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
    uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
    iVar22 = 0;
    cVar19 = *pcVar33;
    local_210 = puVar34;
    while (cVar19 != '\0') {
      iVar41 = utf8_decode_char(&local_264,pcVar33,0);
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      pcVar33 = pcVar33 + iVar41;
      lVar45 = local_1b0;
      if (local_264 == 0) break;
      if ((local_264 < 0x10000) &&
         (cVar19 = input_text_filter_char(&local_264,param_5,param_6,param_7), cVar19 != '\0')) {
        iVar22 = iVar22 + 1;
        *puVar34 = (undefined2)local_264;
        puVar34 = puVar34 + 1;
      }
      uVar28 = (undefined4)((ulonglong)ppuVar60 >> 0x20);
      uVar23 = (undefined4)((ulonglong)in_stack_fffffffffffffd68 >> 0x20);
      lVar45 = local_1b0;
      cVar19 = *pcVar33;
    }
    pfVar38 = (float *)(lVar45 + 0x1ea8);
    local_210[iVar22] = 0;
    if (0 < iVar22) {
      FUN_180137c00(pfVar38,lVar45 + 0x1ef0,local_210,iVar22);
      *(undefined1 *)(lVar45 + 0x2d18) = 1;
    }
    pool_free_refcounted();
    bVar14 = false;
    bVar9 = false;
  }
  pcVar33 = (char *)0x0;
  fVar21 = *(float *)(lVar45 + 0x1b2c);
  local_res10 = param_2;
  if (fVar21 == local_248) {
    pcVar32 = pcVar33;
    if (bVar14) {
      if (local_278 != 0) {
        pcVar32 = param_2;
        do {
          cVar19 = *pcVar32;
          cVar20 = pcVar32[(longlong)*(char **)(lVar45 + 0x1ec8) - (longlong)param_2];
          if (cVar19 != cVar20) break;
          pcVar32 = pcVar32 + 1;
        } while (cVar20 != '\0');
        pcVar32 = (char *)0x0;
        if (cVar19 != cVar20) {
          pcVar32 = (char *)(ulonglong)(*(int *)(lVar45 + 0x1ec0) - 1);
          pcVar33 = *(char **)(lVar45 + 0x1ec8);
        }
      }
      fVar21 = SUB84(pcVar32,0);
      fVar51 = local_240;
      if ((bVar9) && ((param_5 & 0x20) != 0)) goto LAB_18013a297;
    }
    else {
LAB_18013a297:
      fVar21 = SUB84(pcVar32,0);
      if (local_278 != 0) {
        vector_resize_bytes(lVar45 + 0x1ed0,*(int *)(lVar45 + 0x1eb0) * 4 + 1);
        utf16_to_utf8(*(undefined8 *)(lVar45 + 0x1ed8),*(undefined4 *)(lVar45 + 0x1ed0),
                      *(undefined8 *)(lVar45 + 0x1eb8),0);
      }
      fVar51 = local_240;
      if ((param_5 & 0x1c0) != 0) {
        uVar26 = 0x15;
        if ((((param_5 & 0x40) == 0) || (*(int *)(DAT_180d95e30 + 0x3c) < 0)) ||
           (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x3c),1), cVar19 == '\0')) {
          if ((char)param_5 < '\0') {
            if ((*(int *)(DAT_180d95e30 + 0x48) < 0) ||
               (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x48),1), cVar19 == '\0')) {
              if ((*(int *)(DAT_180d95e30 + 0x4c) < 0) ||
                 (cVar19 = imgui_column_needs_scroll(*(int *)(DAT_180d95e30 + 0x4c),1), cVar19 == '\0'))
              goto LAB_18013a357;
              uVar24 = 0x80;
              uVar26 = 4;
            }
            else {
              uVar24 = 0x80;
              uVar26 = 3;
            }
          }
          else {
LAB_18013a357:
            uVar24 = 0x100;
            fVar51 = local_240;
            if ((param_5 & 0x100) == 0) goto LAB_18013a500;
          }
        }
        else {
          uVar24 = 0x40;
          uVar26 = 0;
        }
        local_188 = param_7;
        local_178 = *(longlong *)(lVar45 + 0x1ed8);
        local_170 = *(int *)(lVar45 + 0x1ee0);
        local_16c = *(undefined4 *)(lVar45 + 0x1ee8);
        lVar31 = *(longlong *)(lVar45 + 0x1eb8);
        local_180 = 0;
        local_167 = 0;
        iStack_164 = 0;
        iStack_160 = 0;
        uStack_15c = 0;
        local_15b = 0;
        local_159 = 0;
        local_18c = param_5;
        local_168 = '\0';
        local_190 = uVar24;
        local_17c = uVar26;
        iVar22 = utf16_count_utf8_bytes(lVar31,lVar31 + (longlong)*(int *)(lVar45 + 0x1ef0) * 2);
        iStack_164 = iVar22;
        iVar41 = utf16_count_utf8_bytes(lVar31,lVar31 + (longlong)*(int *)(lVar45 + 0x1ef4) * 2);
        iStack_160 = iVar41;
        iVar25 = utf16_count_utf8_bytes(lVar31,lVar31 + (longlong)*(int *)(lVar45 + 0x1ef8) * 2);
        uStack_15c = (undefined1)iVar25;
        local_15b = (undefined2)((uint)iVar25 >> 8);
        local_159 = (undefined1)((uint)iVar25 >> 0x18);
        (*param_6)(&local_190);
        if (iStack_164 != iVar22) {
          uVar26 = utf8_count_chars(local_178,iStack_164 + local_178);
          *(undefined4 *)(lVar45 + 0x1ef0) = uVar26;
          *(undefined1 *)(lVar45 + 0x2d18) = 1;
        }
        if (iStack_160 != iVar41) {
          uVar26 = utf8_count_chars(local_178,local_178 + iStack_160);
          *(undefined4 *)(lVar45 + 0x1ef4) = uVar26;
        }
        iVar22 = CONCAT13(local_159,CONCAT21(local_15b,uStack_15c));
        if (iVar22 != iVar25) {
          uVar26 = utf8_count_chars(local_178,local_178 + iVar22);
          *(undefined4 *)(lVar45 + 0x1ef8) = uVar26;
        }
        fVar51 = local_240;
        if (local_168 != '\0') {
          if (((int)local_250 < local_170) && (SUB41(local_240,0) != '\0')) {
            iVar22 = *(int *)(lVar45 + 0x1eb4);
            iVar41 = (local_170 - (int)local_250) + *(int *)(lVar45 + 0x1eb0);
            if (iVar22 < iVar41) {
              if (iVar22 == 0) {
                iVar22 = 8;
              }
              else {
                iVar22 = iVar22 / 2 + iVar22;
              }
              iVar25 = iVar41;
              if (iVar41 < iVar22) {
                iVar25 = iVar22;
              }
              vector_reserve_word(lVar45 + 0x1eb0,iVar25);
            }
            *(int *)(lVar45 + 0x1eb0) = iVar41;
          }
          uVar28 = 0;
          uVar26 = utf8_to_utf16(*(undefined8 *)(lVar45 + 0x1eb8),*(undefined4 *)(lVar45 + 0x1eb0),
                                 local_178,0,0);
          *(undefined4 *)(lVar45 + 0x1ee4) = uVar26;
          *(int *)(lVar45 + 0x1ee0) = local_170;
          *(undefined4 *)(lVar45 + 0x2d14) = 0xbe99999a;
        }
      }
LAB_18013a500:
      if (local_278 != 0) {
        pcVar32 = *(char **)(lVar45 + 0x1ed8);
        pcVar35 = pcVar32;
        do {
          cVar19 = *pcVar35;
          cVar20 = pcVar35[(longlong)param_2 - (longlong)pcVar32];
          if (cVar19 != cVar20) break;
          pcVar35 = pcVar35 + 1;
        } while (cVar20 != '\0');
        if (cVar19 != cVar20) {
          fVar21 = *(float *)(lVar45 + 0x1ee0);
          pcVar33 = pcVar32;
        }
      }
    }
    if (pcVar33 != (char *)0x0) {
      if ((local_250 != fVar21) && (SUB41(fVar51,0) != '\0')) {
        local_144 = param_5;
        local_138 = 0;
        local_120 = 0;
        uStack_118 = 0;
        local_124 = (int)fVar21 + 1;
        if ((int)fVar21 + 1 <= param_3) {
          local_124 = param_3;
        }
        local_140 = param_7;
        local_148 = 0x40000;
        local_130 = param_2;
        local_128 = fVar21;
        (*param_6)(&local_148);
        local_res10 = local_130;
        param_3 = local_124;
        fVar21 = (float)(local_124 + -1);
        if ((int)local_128 < local_124 + -1) {
          fVar21 = local_128;
        }
      }
      if ((int)fVar21 + 1 < param_3) {
        param_3 = (int)fVar21 + 1;
      }
      _Count = (size_t)param_3;
      if (_Count != 0) {
        strncpy(local_res10,*(char **)(lVar45 + 0x1ed8),_Count);
        local_res10[_Count - 1] = '\0';
      }
      local_268 = 1;
    }
    *(undefined4 *)(lVar45 + 0x2d1c) = 0;
    *(undefined8 *)(lVar45 + 0x2d20) = 0;
    *(undefined8 *)(lVar45 + 0x2d28) = 0;
    fVar21 = *(float *)(lVar45 + 0x1b2c);
  }
  psVar40 = (short *)0x0;
  if (bVar16) {
    if (fVar21 == local_248) {
      set_active_id(0,0);
      fVar21 = *(float *)(lVar45 + 0x1b2c);
      goto LAB_18013a5c9;
    }
  }
  else {
LAB_18013a5c9:
    if ((fVar21 == local_248) && (local_278 != 0)) {
      local_res10 = *(char **)(lVar45 + 0x1ed8);
    }
  }
  fVar58 = DAT_180b2704c;
  fVar51 = DAT_180b26e1c;
  if ((uVar46 & 1) == 0) {
    if (((local_248 == *(float *)(DAT_180d95e30 + 0x1ca0)) &&
        (*(char *)(DAT_180d95e30 + 0x1d06) == '\0')) &&
       (lVar31 = *(longlong *)(DAT_180d95e30 + 0x1af8), *(char *)(lVar31 + 0x17c) == '\0')) {
      local_1f8 = CONCAT44(fStack_22c,local_230);
      uStack_1f0 = CONCAT44(fStack_224,fStack_228);
      pfVar3 = (float *)(lVar31 + 0x228);
      uVar26 = *(undefined4 *)(DAT_180d95e30 + 0x1664);
      FUN_180130cc0(&local_1f8,pfVar3);
      local_250 = 4.0;
      local_24c = 4.0;
      FUN_180130c80(&local_1f8,&local_250);
      if ((float)local_1f8 < *pfVar3) {
        cVar19 = '\0';
LAB_18013a6a4:
        FUN_1802d3920(*(undefined8 *)(lVar31 + 0x2e8),local_1f8,uStack_1f0,0);
      }
      else {
        cVar19 = FUN_180130be0(pfVar3,&local_1f8);
        if (cVar19 == '\0') goto LAB_18013a6a4;
      }
      uVar29 = *(undefined8 *)(lVar31 + 0x2e8);
      uVar42 = imgui_get_color_u32(0x2e,fVar51);
      local_250 = (float)uStack_1f0 - fVar51;
      local_24c = uStack_1f0._4_4_ - fVar51;
      local_240 = (float)local_1f8 + fVar51;
      local_23c = local_1f8._4_4_ + fVar51;
      if ((uVar42 & 0xff000000) != 0) {
        in_stack_fffffffffffffd60 = CONCAT44((int)(in_stack_fffffffffffffd60 >> 0x20),0xf);
        uVar61 = CONCAT44(uVar28,uVar26);
        FUN_1802d5c20(uVar29,&local_240,&local_250,uVar42,uVar61,in_stack_fffffffffffffd60,
                      CONCAT44(uVar23,fVar58));
        uVar28 = (undefined4)((ulonglong)uVar61 >> 0x20);
      }
      if (cVar19 == '\0') {
        piVar2 = (int *)(*(longlong *)(lVar31 + 0x2e8) + 0x60);
        *piVar2 = *piVar2 + -1;
        FUN_1802d3730();
      }
    }
    uVar23 = *(undefined4 *)(lVar45 + 0x1664);
    local_1e0 = *(float *)(DAT_180d95e30 + 0x1738);
    fStack_1dc = *(float *)(DAT_180d95e30 + 0x173c);
    fStack_1d8 = *(float *)(DAT_180d95e30 + 0x1740);
    fStack_1d4 = *(float *)(DAT_180d95e30 + 0x1744) * *(float *)(DAT_180d95e30 + 0x1628);
    uVar26 = color_pack_u32(&local_1e0);
    imgui_render_frame(CONCAT44(fStack_22c,local_230),CONCAT44(fStack_224,fStack_228),uVar26,1,
                  CONCAT44(uVar28,uVar23));
    fVar21 = *(float *)(lVar45 + 0x1b2c);
  }
  fVar55 = local_248;
  psVar44 = local_258;
  local_1c8 = local_230;
  local_1c4 = fStack_22c;
  local_1c0 = local_230 + local_218;
  local_1bc = local_214 + fStack_22c;
  if ((uVar46 & 1) == 0) {
    plVar36 = &local_238;
    local_238 = CONCAT44(fStack_22c + *(float *)(lVar45 + 0x1660),
                         local_230 + *(float *)(lVar45 + 0x165c));
  }
  else {
    plVar36 = &local_1b0;
    local_1b0 = *(longlong *)(local_258 + 0x80);
  }
  local_238 = *plVar36;
  fVar59 = 0.0;
  fVar57 = 0.0;
  if ((*pfVar38 == local_248) && ((uVar46 & 1) != 0)) {
    fVar21 = *(float *)(lVar45 + 0x1b2c);
    fVar27 = (float)push_id_hash(local_258,"#SCROLLY",0);
    if (fVar21 != fVar27) goto LAB_18013a85f;
    bVar9 = true;
  }
  else {
LAB_18013a85f:
    bVar9 = false;
  }
  if ((fVar21 == fVar55) || (bVar9)) {
    fVar21 = 0.0;
    psVar7 = *(short **)(lVar45 + 0x1eb8);
    uVar47 = 0xfffffc19;
    iVar22 = *(int *)(lVar45 + 0x1ef4);
    uVar42 = 0xffffffff;
    fVar55 = 0.0;
    psVar44 = psVar7 + *(int *)(lVar45 + 0x1ef0);
    iVar41 = *(int *)(lVar45 + 0x1ef8);
    *(float *)(lVar45 + 0x2d14) = *(float *)(lVar45 + 0x18) + *(float *)(lVar45 + 0x2d14);
    if (iVar22 == iVar41) {
      iVar22 = 1;
      psVar43 = psVar40;
    }
    else {
      if (iVar22 < iVar41) {
        iVar41 = iVar22;
      }
      iVar22 = 2;
      uVar47 = 0xffffffff;
      psVar43 = psVar7 + iVar41;
    }
    uVar39 = 0;
    iVar22 = iVar22 + (uVar46 & 1);
    sVar5 = *psVar7;
    psVar37 = psVar7;
    while (sVar5 != 0) {
      if (sVar5 == 10) {
        uVar39 = (int)psVar40 + 1;
        psVar40 = (short *)(ulonglong)uVar39;
        if ((((uVar42 == 0xffffffff) && (psVar44 <= psVar37)) &&
            (iVar22 = iVar22 + -1, uVar42 = uVar39, iVar22 < 1)) ||
           (((uVar47 == 0xffffffff && (psVar43 <= psVar37)) &&
            (iVar22 = iVar22 + -1, uVar47 = uVar39, iVar22 < 1)))) break;
      }
      uVar39 = (uint)psVar40;
      psVar1 = psVar37 + 1;
      psVar37 = psVar37 + 1;
      sVar5 = *psVar1;
    }
    uVar39 = uVar39 + 1;
    uVar8 = uVar39;
    if (uVar42 != 0xffffffff) {
      uVar8 = uVar42;
    }
    psVar40 = psVar44;
    uVar42 = uVar39;
    if (uVar47 != 0xffffffff) {
      uVar42 = uVar47;
    }
    do {
      psVar37 = psVar40;
      if (psVar37 <= psVar7) break;
      psVar40 = psVar37 + -1;
    } while (psVar37[-1] != 10);
    in_stack_fffffffffffffd60 = in_stack_fffffffffffffd60 & 0xffffffffffffff00;
    uVar30 = 0;
    pfVar38 = (float *)FUN_1801370c0(&local_1b0,psVar37,psVar44,0,0,in_stack_fffffffffffffd60);
    fVar52 = *(float *)(lVar45 + 0x19f8);
    fVar27 = *pfVar38;
    fVar56 = (float)(int)uVar8 * fVar52;
    local_250 = fVar27;
    psVar40 = psVar43;
    if (-1 < (int)uVar42) {
      do {
        psVar44 = psVar40;
        if (psVar44 <= psVar7) break;
        psVar40 = psVar44 + -1;
      } while (psVar44[-1] != 10);
      uVar30 = 0;
      pfVar38 = (float *)FUN_1801370c0(&local_1f8,psVar44,psVar43,0,0,
                                       in_stack_fffffffffffffd60 & 0xffffffffffffff00);
      fVar52 = *(float *)(lVar45 + 0x19f8);
      fVar21 = *pfVar38;
      fVar55 = (float)(int)uVar42 * fVar52;
    }
    psVar40 = local_258;
    uVar23 = (undefined4)(uVar30 >> 0x20);
    if ((uVar46 & 1) != 0) {
      fVar57 = (float)(int)uVar39 * fVar52;
      fVar59 = local_218;
    }
    if (*(char *)(lVar45 + 0x2d18) != '\0') {
      if ((param_5 & 0x1000) == 0) {
        if (*(float *)(lVar45 + 0x1eec) <= fVar27) {
          if (*(float *)(lVar45 + 0x1eec) <= fVar27 - local_218) {
            *(float *)(lVar45 + 0x1eec) =
                 (float)(int)(local_218 * DAT_180b26b00 + (fVar27 - local_218));
          }
        }
        else {
          fVar52 = fVar27 - local_218 * DAT_180b26b00;
          if (fVar52 <= 0.0) {
            fVar52 = 0.0;
          }
          *(float *)(lVar45 + 0x1eec) = (float)(int)fVar52;
        }
      }
      else {
        *(undefined4 *)(lVar45 + 0x1eec) = 0;
      }
      if ((uVar46 & 1) != 0) {
        fVar52 = *(float *)(local_258 + 0x48);
        fVar53 = fVar56 - *(float *)(lVar45 + 0x19f8);
        if (fVar52 <= fVar53) {
          fVar53 = fVar56 - local_214;
          if (fVar56 - local_214 <= fVar52) {
            fVar53 = fVar52;
          }
        }
        else if (fVar53 <= 0.0) {
          fVar53 = 0.0;
        }
        *(float *)(local_258 + 0x48) = fVar53;
        fVar52 = (fVar52 - fVar53) + *(float *)(local_258 + 0x82);
        *(float *)(local_258 + 0x82) = fVar52;
        local_238 = CONCAT44(fVar52,(float)local_238);
      }
    }
    iVar22 = *(int *)(lVar45 + 0x1ef8);
    iVar41 = *(int *)(lVar45 + 0x1ef4);
    fVar52 = *(float *)(lVar45 + 0x1eec);
    *(undefined1 *)(lVar45 + 0x2d18) = 0;
    fVar53 = DAT_180b26c6c;
    if (iVar41 != iVar22) {
      iVar25 = iVar22;
      if (iVar41 < iVar22) {
        iVar25 = iVar41;
        iVar41 = iVar22;
      }
      psVar44 = psVar7 + iVar25;
      psVar7 = psVar7 + iVar41;
      if ((uVar46 & 1) != 0) {
        fVar58 = 0.0;
        local_208 = (char *)((ulonglong)local_208 & 0xffffffff00000000);
      }
      local_110 = *(undefined4 *)(DAT_180d95e30 + 0x1988);
      uStack_10c = *(undefined4 *)(DAT_180d95e30 + 0x198c);
      uStack_108 = *(undefined4 *)(DAT_180d95e30 + 0x1990);
      fStack_104 = *(float *)(DAT_180d95e30 + 0x1994) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar28 = color_pack_u32(&local_110);
      fVar53 = DAT_180b26c6c;
      uVar23 = (undefined4)(uVar30 >> 0x20);
      fVar55 = local_238._4_4_ + fVar55;
      local_258 = psVar44;
      if (psVar44 < psVar7) {
        fVar54 = *(float *)(lVar45 + 0x19f8);
        fVar18 = local_208._0_4_;
        fVar21 = (float)local_238 + fVar21;
        do {
          uVar23 = (undefined4)(uVar30 >> 0x20);
          fVar27 = local_250;
          fVar51 = DAT_180b26e1c;
          if (local_1bc + fVar54 < fVar55) break;
          if (local_1c4 <= fVar55) {
            uVar30 = 0;
            FUN_1801370c0(&local_240,psVar44,psVar7,&local_258,0,1);
            if (local_240 <= 0.0) {
              lVar31 = *(longlong *)(lVar45 + 0x19f0);
              if (*(int *)(lVar31 + 0x20) < 0x21) {
                fVar51 = *(float *)(lVar31 + 0x48);
              }
              else {
                fVar51 = *(float *)(*(longlong *)(lVar31 + 0x28) + 0x80);
              }
              local_240 = (float)(int)(fVar51 * fVar53);
            }
            local_198 = local_240 + (fVar21 - fVar52);
            local_194 = fVar58 + fVar55;
            local_19c = (fVar18 - *(float *)(lVar45 + 0x19f8)) + fVar55;
            local_1a0 = fVar21 - fVar52;
            FUN_180130b70(&local_208,&local_1c8);
            FUN_180130cc0(&local_1a0,&local_208);
            FUN_180130b70(local_100,&local_1c8);
            cVar19 = FUN_180130c10(&local_1a0,local_100);
            psVar44 = local_258;
            if (cVar19 != '\0') {
              uVar30 = uVar30 & 0xffffffff00000000;
              FUN_1802d5cf0(*(undefined8 *)(psVar40 + 0x174),&local_1a0,&local_198,uVar28,uVar30,0xf
                           );
              psVar44 = local_258;
            }
          }
          else {
            do {
              if (psVar7 <= psVar44) break;
              sVar5 = *psVar44;
              local_258 = psVar44 + 1;
              psVar44 = local_258;
            } while (sVar5 != 10);
          }
          uVar23 = (undefined4)(uVar30 >> 0x20);
          fVar54 = *(float *)(lVar45 + 0x19f8);
          fVar55 = fVar55 + fVar54;
          fVar27 = local_250;
          fVar51 = DAT_180b26e1c;
          fVar21 = (float)local_238;
        } while (psVar44 < psVar7);
      }
    }
    iVar22 = *(int *)(lVar45 + 0x1ee0);
    if (((uVar46 & 1) != 0) || (iVar22 < 0x200000)) {
      uVar29 = *(undefined8 *)(psVar40 + 0x174);
      local_208 = *(char **)(DAT_180d95e30 + 0x16c8);
      uStack_200 = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
      fStack_1fc = *(float *)(DAT_180d95e30 + 0x16d4) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar28 = color_pack_u32(&local_208);
      local_250 = (float)local_238 - fVar52;
      pfVar38 = &local_1c8;
      if ((uVar46 & 1) != 0) {
        pfVar38 = (float *)0x0;
      }
      local_24c = local_238._4_4_;
      uVar61 = CONCAT44(uVar23,uVar28);
      FUN_1802d5f90(uVar29,*(undefined8 *)(lVar45 + 0x19f0),pfVar38,&local_250,uVar61,local_res10,
                    local_res10 + iVar22,0,pfVar38);
      uVar23 = (undefined4)((ulonglong)uVar61 >> 0x20);
    }
    if (((*(char *)(lVar45 + 0xca) == '\0') || (*(float *)(lVar45 + 0x2d14) <= 0.0)) ||
       (fVar21 = fmodf(*(float *)(lVar45 + 0x2d14),DAT_180b26eb8), fVar21 <= DAT_180b26d34)) {
      bVar9 = true;
    }
    else {
      bVar9 = false;
    }
    fVar56 = local_238._4_4_ + fVar56;
    fVar52 = ((float)local_238 + fVar27) - fVar52;
    fStack_1d4 = fVar56 - DAT_180b26f2c;
    fStack_1dc = (fVar56 - *(float *)(lVar45 + 0x19f8)) + fVar53;
    fStack_1d8 = fVar52 + fVar51;
    local_1e0 = fVar52;
    if (bVar9) {
      FUN_180130b70(local_f0,&local_1c8);
      cVar19 = FUN_180130c10(&local_1e0,local_f0);
      if (cVar19 != '\0') {
        uVar29 = *(undefined8 *)(psVar40 + 0x174);
        local_208 = *(char **)(DAT_180d95e30 + 0x16c8);
        uStack_200 = *(undefined4 *)(DAT_180d95e30 + 0x16d0);
        fStack_1fc = *(float *)(DAT_180d95e30 + 0x16d4) * *(float *)(DAT_180d95e30 + 0x1628);
        uVar28 = color_pack_u32(&local_208);
        local_248 = local_1e0;
        local_244 = fStack_1d4;
        FUN_1802d5ac0(uVar29,&local_1e0,&local_248,uVar28,CONCAT44(uVar23,fVar51));
      }
    }
    if (local_278 != 0) {
      *(float *)(lVar45 + 0x2de4) = fVar56 - *(float *)(lVar45 + 0x19f8);
      *(float *)(lVar45 + 0x2de0) = fVar52 - fVar51;
      *(undefined8 *)(lVar45 + 0x2df0) = *(undefined8 *)(local_1e8 + 0x14);
    }
  }
  else {
    local_208 = (char *)0x0;
    if ((uVar46 & 1) == 0) {
      lVar31 = -1;
      do {
        lVar17 = lVar31 + 1;
        lVar31 = lVar31 + 1;
      } while (local_res10[lVar17] != '\0');
      local_208 = local_res10 + lVar31;
      if (0x1fffff < (longlong)local_208 - (longlong)local_res10) goto LAB_18013b09c;
    }
    else {
      iVar22 = FUN_180137080(local_res10,&local_208);
      fVar57 = (float)iVar22 * *(float *)(lVar45 + 0x19f8);
      fVar59 = local_218;
    }
    uVar29 = *(undefined8 *)(psVar44 + 0x174);
    local_1e0 = *(float *)(DAT_180d95e30 + 0x16c8);
    fStack_1dc = *(float *)(DAT_180d95e30 + 0x16cc);
    fStack_1d8 = *(float *)(DAT_180d95e30 + 0x16d0);
    fStack_1d4 = *(float *)(DAT_180d95e30 + 0x16d4) * *(float *)(DAT_180d95e30 + 0x1628);
    color_pack_u32(&local_1e0);
    FUN_1802d5f90(uVar29,*(undefined8 *)(lVar45 + 0x19f0));
  }
  if ((uVar46 & 1) != 0) {
    local_1e8 = (short *)CONCAT44(fVar57 + *(float *)(lVar45 + 0x19f8),fVar59);
    FUN_180134710(&local_1e8);
    imgui_finalize_child_window_size();
    imgui_pop_window_state();
  }
LAB_18013b09c:
  cVar19 = '\0';
  if ((char)local_220 != '\0') {
    imgui_pop_font();
    cVar19 = (char)local_220;
  }
  if ((*(char *)(lVar45 + 0x2e38) != '\0') && (cVar19 == '\0')) {
    imgui_format_indented_text(&local_238,local_res10,0);
  }
  if (0.0 < local_1a8[0]) {
    imgui_render_text(CONCAT44(fStack_22c + *(float *)(lVar45 + 0x1660),
                           fStack_228 + *(float *)(lVar45 + 0x1674)),param_1,0,1);
  }
  if (local_268 != 0) {
    plVar36 = (longlong *)(DAT_180d95e30 + 0x1af8);
    *(undefined1 *)(DAT_180d95e30 + 0x1b3e) = 1;
    puVar4 = (uint *)(*plVar36 + 0x148);
    *puVar4 = *puVar4 | 4;
  }
  if ((param_5 & 0x20) != 0) {
    local_268 = local_267;
  }
  return (ulonglong)local_268;
}



/* imgui_format_range @ 0x18013c860 */

void imgui_format_range(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                  int param_5,int param_6,char *param_7,float param_8,float param_9,
                  undefined8 param_10)

{
  float *pfVar1;
  longlong lVar2;
  undefined8 uVar3;
  bool bVar4;
  undefined8 uVar5;
  char cVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 in_stack_fffffffffffffe88;
  undefined4 uVar26;
  double dVar25;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float local_144;
  int local_140;
  float local_13c;
  float local_138;
  float local_134;
  longlong local_130;
  float local_128;
  float local_124;
  undefined8 local_120;
  longlong local_118;
  undefined8 local_110;
  float local_108;
  float fStack_104;
  undefined1 local_f8 [16];
  
  lVar12 = DAT_180d95e30;
  local_130 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  fVar21 = DAT_180b27598;
  local_118 = *(longlong *)(lVar12 + 0x1af8);
  if (*(char *)(local_118 + 0xb4) == '\0') {
    pcVar8 = param_2;
    if (param_2 != (char *)0xffffffffffffffff) {
      while (*pcVar8 != '\0') {
        if (((*pcVar8 == '#') && (pcVar8[1] == '#')) ||
           (pcVar8 = pcVar8 + 1, pcVar8 == (char *)0xffffffffffffffff)) break;
      }
    }
    pfVar1 = *(float **)(lVar12 + 0x19f0);
    iVar9 = 0;
    fVar18 = *(float *)(lVar12 + 0x19f8);
    local_res18 = param_3;
    local_res20 = param_4;
    if (param_2 == pcVar8) {
      fVar16 = 0.0;
    }
    else {
      in_stack_fffffffffffffe88 =
           CONCAT44((int)((ulonglong)in_stack_fffffffffffffe88 >> 0x20),DAT_180b27698);
      FUN_1802d90d0(pfVar1,&local_res18,fVar18,DAT_180b27598,in_stack_fffffffffffffe88,param_2,
                    pcVar8,0);
      fVar16 = (float)local_res18;
      if (0.0 < (float)local_res18) {
        fVar16 = (float)local_res18 - fVar18 / *pfVar1;
      }
      fVar16 = (float)(int)(fVar16 + DAT_180b26db4);
      fVar18 = local_res18._4_4_;
    }
    lVar15 = local_118;
    local_134 = fVar16;
    if ((float)param_10 == 0.0) {
      param_10._0_4_ = (float)FUN_180150120();
    }
    if (param_10._4_4_ == 0.0) {
      param_10._4_4_ = *(float *)(lVar12 + 0x1660) + *(float *)(lVar12 + 0x1660) + fVar18;
    }
    pfVar1 = (float *)(lVar15 + 0x100);
    fVar18 = *pfVar1;
    fVar19 = *(float *)(lVar15 + 0x104);
    fVar23 = *pfVar1;
    uVar26 = *(undefined4 *)(lVar15 + 0x104);
    uVar3 = *(undefined8 *)pfVar1;
    uVar11 = *(undefined8 *)pfVar1;
    local_108 = fVar18 + (float)param_10;
    param_10._4_4_ = fVar19 + param_10._4_4_;
    local_f8 = ZEXT416((uint)fVar18);
    fVar22 = fVar18 + *(float *)(lVar12 + 0x165c);
    fVar24 = local_108 - *(float *)(lVar12 + 0x165c);
    local_144 = fVar19 + *(float *)(lVar12 + 0x1660);
    local_148 = param_10._4_4_ - *(float *)(lVar12 + 0x1660);
    local_res18 = CONCAT44(local_res18._4_4_,fVar24);
    local_120 = CONCAT44(local_148,fVar24);
    if (fVar16 <= 0.0) {
      fVar16 = 0.0;
    }
    else {
      fVar16 = fVar16 + *(float *)(lVar12 + 0x1674);
    }
    fVar16 = local_108 + fVar16;
    fStack_154 = param_10._4_4_ - fVar19;
    local_158 = fVar16 - fVar18;
    local_138 = fVar19;
    local_128 = fVar22;
    local_124 = local_144;
    fStack_104 = param_10._4_4_;
    update_window_scroll(&local_158,*(undefined4 *)(lVar12 + 0x1660));
    lVar15 = *(longlong *)(lVar12 + 0x1af8);
    *(undefined8 *)(lVar15 + 0x144) = 0;
    *(float *)(lVar15 + 0x14c) = fVar23;
    *(undefined4 *)(lVar15 + 0x150) = uVar26;
    *(float *)(lVar15 + 0x154) = fVar16;
    *(float *)(lVar15 + 0x158) = param_10._4_4_;
    lVar2 = *(longlong *)(lVar12 + 0x1af8);
    if ((((*(float *)(lVar2 + 0x22c) <= param_10._4_4_ &&
           param_10._4_4_ != *(float *)(lVar2 + 0x22c)) && (fVar19 < *(float *)(lVar2 + 0x234))) &&
        ((*(float *)(lVar2 + 0x228) <= fVar16 && fVar16 != *(float *)(lVar2 + 0x228) &&
         (fVar18 < *(float *)(lVar2 + 0x230))))) || (*(char *)(lVar12 + 0x2e38) != '\0')) {
      local_158 = fVar23;
      fStack_154 = (float)uVar26;
      fStack_150 = fVar16;
      fStack_14c = param_10._4_4_;
      cVar6 = imgui_is_rect_visible(&local_158,&fStack_150,1);
      if (cVar6 != '\0') {
        *(uint *)(lVar15 + 0x148) = *(uint *)(lVar15 + 0x148) | 1;
      }
      if (((*(int *)(lVar12 + 0x1b18) == 0) || (*(char *)(lVar12 + 0x1b1c) != '\0')) &&
         (((lVar15 = *(longlong *)(lVar12 + 0x1af8), *(longlong *)(lVar12 + 0x1b00) == lVar15 &&
           ((((*(int *)(lVar12 + 0x1b2c) == 0 || (*(char *)(lVar12 + 0x1b3d) != '\0')) &&
             (cVar6 = imgui_is_rect_visible(&local_128,&local_120), cVar6 != '\0')) &&
            ((*(char *)(lVar12 + 0x1d07) == '\0' && (cVar6 = is_window_hovered(lVar15,0), cVar6 != '\0')
             ))))) && ((*(byte *)(lVar15 + 0x1a8) & 4) == 0)))) {
        *(undefined4 *)(lVar12 + 0x1b18) = 0;
        bVar4 = true;
        *(undefined1 *)(lVar12 + 0x1b1c) = 0;
      }
      else {
        bVar4 = false;
      }
      uVar5 = local_res20;
      uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
      lVar15 = lVar12;
      if ((param_8 == fVar21) || (param_9 == fVar21)) {
        fVar16 = DAT_180b277e8;
        fVar23 = fVar21;
        if (0 < param_5) {
          do {
            fVar17 = (float)imgui_plot_get_value(uVar5,iVar9);
            uVar26 = (undefined4)((ulonglong)in_stack_fffffffffffffe88 >> 0x20);
            if (fVar17 <= fVar23) {
              fVar23 = fVar17;
            }
            if (fVar16 < fVar17) {
              fVar16 = fVar17;
            }
            iVar9 = iVar9 + 1;
            lVar12 = DAT_180d95e30;
            lVar15 = local_130;
          } while (iVar9 < param_5);
        }
        if (param_8 == fVar21) {
          param_8 = fVar23;
        }
        if (param_9 == fVar21) {
          param_9 = fVar16;
        }
      }
      local_158 = *(float *)(lVar12 + 0x1738);
      fStack_154 = *(float *)(lVar12 + 0x173c);
      fStack_150 = *(float *)(lVar12 + 0x1740);
      fStack_14c = *(float *)(lVar12 + 0x1744) * *(float *)(lVar12 + 0x1628);
      uVar7 = color_pack_u32(&local_158);
      dVar25 = (double)CONCAT44(uVar26,*(undefined4 *)(lVar15 + 0x1664));
      local_110 = uVar3;
      imgui_render_frame(uVar11,CONCAT44(fStack_104,local_108),uVar7,1,dVar25);
      lVar12 = DAT_180d95e30;
      if (0 < param_5) {
        local_140 = -1;
        iVar9 = param_5;
        if ((int)(float)param_10 < param_5) {
          iVar9 = (int)(float)param_10;
        }
        uVar13 = iVar9 - 1;
        uVar14 = (ulonglong)uVar13;
        uVar11 = local_res20;
        if (bVar4) {
          fVar21 = (*(float *)(lVar15 + 0x118) - fVar22) / (fVar24 - fVar22);
          if (0.0 <= fVar21) {
            if (DAT_180b26e04 <= fVar21) {
              fVar21 = DAT_180b26e04;
            }
          }
          else {
            fVar21 = 0.0;
          }
          iVar9 = (int)((float)(param_5 + -1) * fVar21);
          local_140 = iVar9;
          fVar21 = (float)imgui_plot_get_value(local_res20,
                                        (longlong)(iVar9 + param_6) % (longlong)param_5 & 0xffffffff
                                       );
          uVar11 = local_res20;
          fVar18 = (float)imgui_plot_get_value(local_res20,
                                        (longlong)(iVar9 + param_6 + 1) % (longlong)param_5 &
                                        0xffffffff);
          dVar25 = (double)fVar18;
          imgui_set_tooltip_v("%d: %8.4g\n%d: %8.4g",iVar9,(double)fVar21,iVar9 + 1,dVar25);
        }
        fVar21 = DAT_180b26e1c;
        fVar18 = DAT_180b26e1c / (float)(int)uVar13;
        if (param_8 == param_9) {
          fVar16 = 0.0;
        }
        else {
          fVar16 = DAT_180b26e1c / (param_9 - param_8);
        }
        fVar23 = 0.0;
        fVar19 = (float)imgui_plot_get_value(uVar11,(longlong)param_6 % (longlong)param_5 & 0xffffffff);
        lVar12 = DAT_180d95e30;
        fVar19 = (fVar19 - param_8) * fVar16;
        if (0.0 <= fVar19) {
          if (fVar21 <= fVar19) {
            fVar19 = fVar21;
          }
        }
        else {
          fVar19 = 0.0;
        }
        local_13c = 0.0;
        fVar19 = fVar21 - fVar19;
        local_158 = *(float *)(DAT_180d95e30 + 0x1948);
        fStack_154 = *(float *)(DAT_180d95e30 + 0x194c);
        fStack_150 = *(float *)(DAT_180d95e30 + 0x1950);
        fVar24 = *(float *)(DAT_180d95e30 + 0x1628);
        fStack_14c = *(float *)(DAT_180d95e30 + 0x1954) * fVar24;
        local_128 = (float)color_pack_u32(&local_158);
        local_158 = *(float *)(lVar12 + 0x1958);
        fStack_154 = *(float *)(lVar12 + 0x195c);
        fStack_150 = *(float *)(lVar12 + 0x1960);
        fStack_14c = *(float *)(lVar12 + 0x1964) * fVar24;
        fVar17 = (float)color_pack_u32(&local_158);
        fVar24 = local_128;
        iVar9 = local_140;
        if (0 < (int)uVar13) {
          local_148 = local_148 - local_144;
          local_res18 = CONCAT44(local_res18._4_4_,(float)local_res18 - fVar22);
          do {
            uVar26 = (undefined4)((ulonglong)dVar25 >> 0x20);
            fVar20 = (float)(param_5 + -1) * fVar23;
            fVar23 = fVar23 + fVar18;
            iVar10 = (int)(fVar20 + DAT_180b26c6c);
            fVar20 = (float)imgui_plot_get_value(local_res20,
                                          (longlong)(iVar10 + param_6 + 1) % (longlong)param_5 &
                                          0xffffffff);
            fVar20 = (fVar20 - param_8) * fVar16;
            if (0.0 <= fVar20) {
              if (fVar21 <= fVar20) {
                fVar20 = fVar21;
              }
            }
            else {
              fVar20 = 0.0;
            }
            local_124 = local_148 * fVar19;
            dVar25 = (double)CONCAT44(uVar26,fVar21);
            fVar19 = fVar21 - fVar20;
            local_124 = local_124 + local_144;
            fVar20 = fVar24;
            if (iVar9 == iVar10) {
              fVar20 = fVar17;
            }
            local_128 = (float)local_res18 * local_13c + fVar22;
            fStack_154 = local_148 * fVar19 + local_144;
            local_158 = (float)local_res18 * fVar23 + fVar22;
            FUN_1802d5ac0(*(undefined8 *)(local_118 + 0x2e8),&local_128,&local_158,fVar20,dVar25);
            uVar14 = uVar14 - 1;
            lVar12 = DAT_180d95e30;
            lVar15 = local_130;
            local_13c = fVar23;
          } while (uVar14 != 0);
        }
        fVar19 = local_138;
        fVar18 = (float)local_f8._0_4_;
      }
      if (param_7 != (char *)0x0) {
        local_130 = 0x3f000000;
        local_res18 = CONCAT44(fVar19 + *(float *)(lVar15 + 0x1660),fVar18);
        pcVar8 = param_7;
        if (param_7 != (char *)0xffffffffffffffff) {
          while (*pcVar8 != '\0') {
            if (((*pcVar8 == '#') && (pcVar8[1] == '#')) ||
               (pcVar8 = pcVar8 + 1, pcVar8 == (char *)0xffffffffffffffff)) break;
          }
        }
        if (((int)pcVar8 != (int)param_7) &&
           (imgui_render_text_clipped(*(undefined8 *)(*(longlong *)(lVar12 + 0x1af8) + 0x2e8),&local_res18,
                          &local_108,param_7,pcVar8,0,&local_130,0),
           *(char *)(lVar12 + 0x2e38) != '\0')) {
          imgui_format_indented_text(&local_res18,param_7,pcVar8);
        }
      }
      if (0.0 < local_134) {
        imgui_render_text(CONCAT44(local_144,local_108 + *(float *)(lVar15 + 0x1674)),param_2,0,1);
      }
    }
  }
  return;
}



/* imgui_get_ini_filename @ 0x180143760 */

undefined8 * imgui_get_ini_filename(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  param_1[1] = 0;
  param_1[0x16] = 0;
  param_1[0x22] = 0;
  *(undefined8 *)((longlong)param_1 + 0x3a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x3ac) = 0;
  lVar4 = (longlong)param_1 + 0x3b4;
  lVar3 = 5;
  lVar2 = 5;
  do {
    pointer_init_null(lVar4);
    lVar4 = lVar4 + 8;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  lVar4 = (longlong)param_1 + 0x444;
  do {
    pointer_init_null(lVar4);
    lVar4 = lVar4 + 8;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  param_1[0x2a5] = 0;
  param_1[0x2a6] = 0;
  memset(param_1,0,0x1538);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0xbf800000;
  *(undefined4 *)(param_1 + 2) = 0x3c888889;
  *(undefined4 *)((longlong)param_1 + 0x14) = 0x40a00000;
  param_1[3] = "imgui.ini";
  param_1[4] = "imgui_log.txt";
  *(undefined4 *)(param_1 + 5) = 0x3e99999a;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x40c00000;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 100) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x7c) = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11) = 0x3e800000;
  *(undefined4 *)((longlong)param_1 + 0x8c) = 0x3d4ccccd;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  param_1[0x15] = 0;
  *(undefined1 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x16) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0xb4) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xbc) = 0x10000;
  *(undefined4 *)(param_1 + 0x18) = 0x1010000;
  *(undefined1 *)((longlong)param_1 + 0xc4) = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = imgui_clipboard_get_text;
  param_1[0x1f] = imgui_clipboard_set_text;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x114) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x3ac) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x76) = 0xff7fffff;
  *(undefined4 *)(param_1 + 6) = 0x40c00000;
  *(undefined4 *)(param_1 + 0x86) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x41c) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x434) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x84) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x87) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x424) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x43c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x85) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x42c) = 0xbf800000;
  puVar1 = param_1 + 0x90;
  lVar4 = 0x200;
  do {
    *(undefined4 *)(puVar1 + 0x100) = 0xbf800000;
    *(undefined4 *)puVar1 = 0xbf800000;
    puVar1 = (undefined8 *)((longlong)puVar1 + 4);
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  *(undefined4 *)(param_1 + 0x290) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1484) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x291) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x148c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x292) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x1494) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x293) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x149c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x294) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14a4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x295) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14ac) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x296) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14b4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x297) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14bc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x298) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14c4) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x299) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x14cc) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x29a) = 0xbf800000;
  return param_1;
}



/* imgui_handle_move @ 0x180145ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * imgui_handle_move(undefined8 *param_1,longlong param_2,byte *param_3)

{
  byte bVar1;
  byte *pbVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 *puVar8;
  uint uVar9;
  
  *(undefined8 *)((longlong)param_1 + 0x14) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined1 *)((longlong)param_1 + 0x24) = 1;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *(undefined8 *)((longlong)param_1 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa4) = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  FUN_180143130(param_1 + 0x20,param_2,param_3,param_2,0xfffffffffffffffe);
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  *(undefined4 *)(param_1 + 0x45) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x22c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x46) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x234) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x47) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x23c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x48) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x244) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x49) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x24c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4a) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x254) = 0xff7fffff;
  *(undefined4 *)(param_1 + 0x4b) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x25c) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4c) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x264) = 0xff7fffff;
  param_1[0x4d] = 0;
  *(undefined4 *)(param_1 + 0x4e) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x274) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x4f) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x27c) = 0xff7fffff;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  imgui_widget_state_init(param_1 + 0x5e,param_2 + 0x1a00);
  puVar8 = param_1 + 0x7a;
  lVar7 = 2;
  do {
    FUN_180130b50(puVar8);
    puVar8 = puVar8 + 2;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined4 *)(param_1 + 0x84) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x424) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x85) = 0xff7fffff;
  *(undefined4 *)((longlong)param_1 + 0x42c) = 0xff7fffff;
  uVar5 = str_dup(param_3);
  *param_1 = uVar5;
  uVar9 = 0xffffffff;
  bVar1 = *param_3;
  pbVar2 = param_3;
  while (bVar1 != 0) {
    pbVar6 = pbVar2 + 1;
    if (((bVar1 == 0x23) && (*pbVar6 == 0x23)) && (pbVar2[2] == 0x23)) {
      uVar9 = 0xffffffff;
    }
    uVar9 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar9 & 0xff) ^ (ulonglong)bVar1) * 4) ^
            uVar9 >> 8;
    pbVar2 = pbVar6;
    bVar1 = *pbVar6;
  }
  *(uint *)(param_1 + 1) = ~uVar9;
  vector_push_dword(param_1 + 0x43);
  *(undefined8 *)((longlong)param_1 + 0xc) = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 7) = 0x7f7fffff;
  param_1[8] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (param_3[lVar7] != 0);
  *(int *)(param_1 + 0x10) = (int)lVar7 + 1;
  iVar4 = imgui_hash_str("#MOVE",0,
                        *(undefined4 *)(param_1[0x44] + -4 + (longlong)*(int *)(param_1 + 0x43) * 4)
                       );
  lVar7 = DAT_180d95e30;
  if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar4) {
    *(int *)(DAT_180d95e30 + 0x1b34) = iVar4;
  }
  if (*(int *)(lVar7 + 0x1b30) == iVar4) {
    *(undefined1 *)(lVar7 + 0x1b3f) = 1;
  }
  *(int *)((longlong)param_1 + 0x84) = iVar4;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x13) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 0x3f000000;
  param_1[0x14] = 0x3f000000;
  param_1[0x15] = 0;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((longlong)param_1 + 0xb4) = 0;
  *(undefined4 *)((longlong)param_1 + 0xb6) = 0;
  *(undefined4 *)((longlong)param_1 + 0xba) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)((longlong)param_1 + 0xc4) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)((longlong)param_1 + 0xd4) = 0xffffffff;
  param_1[0x1b] = 0;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0xf;
  *(undefined4 *)(param_1 + 0x1d) = 0xf;
  *(undefined4 *)((longlong)param_1 + 0xe4) = 0xf;
  *(undefined4 *)(param_1 + 0x1c) = 0xf;
  *(undefined4 *)(param_1 + 0x1f) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0xfc) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x1e) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_1 + 0xf4) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x284) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2dc) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5b) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  param_1[0x5d] = param_1 + 0x5e;
  param_1[0x66] = *param_1;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = 0;
  uVar3 = _UNK_180b28b58;
  uVar5 = _DAT_180b28b50;
  param_1[0x7c] = _DAT_180b28b50;
  param_1[0x7d] = uVar3;
  param_1[0x7a] = uVar5;
  param_1[0x7b] = uVar3;
  param_1[0x78] = 0;
  param_1[0x7e] = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_1 + 0x3fc) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x7f) = 0x7fffffff;
  *(undefined4 *)((longlong)param_1 + 0x404) = 0x7fffffff;
  *(undefined4 *)(param_1 + 0x80) = 0x7fffffff;
  param_1[0x82] = 0;
  param_1[0x81] = 0;
  param_1[0x83] = 0;
  *(undefined2 *)(param_1 + 0x86) = 0xffff;
  *(byte *)((longlong)param_1 + 0x432) = *(byte *)((longlong)param_1 + 0x432) & 0xf8;
  return param_1;
}



/* imgui_render_overlay @ 0x180147220 */

undefined8 imgui_render_overlay(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 local_res8 [8];
  longlong local_res10;
  undefined1 *local_res18;
  longlong local_res20;
  
  lVar1 = DAT_180d95e30;
  lVar2 = 0;
  if (*(longlong *)(param_1 + 0x80) == 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
    }
    local_res10 = mem_alloc(0xa8,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
    local_res18 = local_res8;
    local_res20 = local_res10;
    if (local_res10 != 0) {
      lVar2 = imgui_widget_state_init(local_res10,lVar1 + 0x1a00);
    }
    *(longlong *)(param_1 + 0x80) = lVar2;
    *(char **)(lVar2 + 0x40) = "##Overlay";
  }
  if (*(int *)(param_1 + 0x58) != *(int *)(lVar1 + 0x1a90)) {
    FUN_1802d32e0(*(undefined8 *)(param_1 + 0x80));
    FUN_1802d3a50(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(*(longlong *)(lVar1 + 0xa0) + 8));
    FUN_1802d3920(*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 8),
                  CONCAT44(*(float *)(param_1 + 0xc) + *(float *)(param_1 + 0x14),
                           *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10)),0);
    *(uint *)(*(longlong *)(param_1 + 0x80) + 0x30) =
         -(uint)(*(char *)(lVar1 + 0x16c1) != '\0') & 2 | (uint)(*(char *)(lVar1 + 0x16c0) != '\0');
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(lVar1 + 0x1a90);
  }
  return *(undefined8 *)(param_1 + 0x80);
}



/* imgui_show_debug_window @ 0x1801481e0 */

void imgui_show_debug_window(undefined8 param_1,undefined8 param_2)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  float *pfVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 local_res8;
  
  lVar2 = DAT_180d95e30;
  if ((*(char *)(DAT_180d95e30 + 0xcb) != '\0') && ((*(byte *)(DAT_180d95e30 + 0xc) & 2) == 0)) {
    *(undefined1 *)(DAT_180d95e30 + 0xcb) = 0;
  }
  if (((*(uint *)(lVar2 + 8) >> 10 & 1) != 0) && ((*(uint *)(lVar2 + 0xc) & 0x1400) != 0x1400)) {
    *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) & 0xfffffbff;
  }
  uVar9 = 0;
  if (*(char *)(lVar2 + 0x2e00) == '\0') {
    if (*(longlong *)(lVar2 + 0x20) != 0) {
      local_res8 = 0;
      lVar4 = file_read_all(*(longlong *)(lVar2 + 0x20),param_2,&local_res8);
      if (lVar4 != 0) {
        imgui_window_get_label(lVar4,local_res8);
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar4,DAT_180d95e38);
      }
    }
    *(undefined1 *)(lVar2 + 0x2e00) = 1;
  }
  if ((0.0 < *(float *)(lVar2 + 0x2e04)) &&
     (fVar14 = *(float *)(lVar2 + 0x2e04) - *(float *)(lVar2 + 0x18),
     *(float *)(lVar2 + 0x2e04) = fVar14, fVar14 <= 0.0)) {
    if (*(longlong *)(lVar2 + 0x20) == 0) {
      *(undefined1 *)(lVar2 + 0x390) = 1;
    }
    else {
      imgui_save_settings_to_file();
    }
    *(undefined4 *)(lVar2 + 0x2e04) = 0;
  }
  *(int *)(lVar2 + 0x1a90) = *(int *)(lVar2 + 0x1a90) + 1;
  *(undefined1 *)(lVar2 + 1) = 1;
  *(undefined4 *)(lVar2 + 0x2dcc) = 0;
  *(undefined4 *)(lVar2 + 0x1af0) = 0;
  *(undefined4 *)(lVar2 + 0x19e8) = *(undefined4 *)(lVar2 + 8);
  *(double *)(lVar2 + 0x1a88) = (double)*(float *)(lVar2 + 0x18) + *(double *)(lVar2 + 0x1a88);
  imgui_update_window_list();
  lVar4 = DAT_180d95e30;
  **(undefined1 **)(lVar2 + 0xa0) = 1;
  pfVar5 = *(float **)(lVar4 + 0xb0);
  if (pfVar5 == (float *)0x0) {
    pfVar5 = (float *)**(undefined8 **)(*(longlong *)(lVar4 + 0xa0) + 0x48);
  }
  lVar8 = *(longlong *)(lVar4 + 0x1af8);
  *(float **)(lVar4 + 0x19f0) = pfVar5;
  fVar14 = *(float *)(lVar4 + 0xa8) * *pfVar5 * pfVar5[1];
  *(float *)(lVar4 + 0x19fc) = fVar14;
  if (lVar8 == 0) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = fVar14 * *(float *)(lVar8 + 0x2d8) * *(float *)(lVar8 + 0x2dc);
  }
  *(float *)(lVar4 + 0x19f8) = fVar14;
  fVar15 = 0.0;
  fVar16 = 0.0;
  *(undefined8 *)(lVar4 + 0x1a00) = *(undefined8 *)(*(longlong *)(pfVar5 + 0x16) + 0x38);
  *(float *)(lVar4 + 0x1a10) = fVar14;
  *(float **)(lVar4 + 0x1a08) = pfVar5;
  uVar13 = *(uint *)(lVar2 + 0x1c68);
  if (0 < (int)uVar13) {
    plVar11 = *(longlong **)(lVar2 + 0x1c70);
    uVar10 = (ulonglong)uVar13;
    fVar14 = fVar15;
    fVar17 = fVar16;
    do {
      lVar8 = *plVar11;
      plVar11 = plVar11 + 1;
      fVar15 = *(float *)(lVar8 + 0x10) + *(float *)(lVar8 + 8);
      fVar16 = *(float *)(lVar8 + 0x14) + *(float *)(lVar8 + 0xc);
      if (fVar15 <= fVar14) {
        fVar15 = fVar14;
      }
      if (fVar16 <= fVar17) {
        fVar16 = fVar17;
      }
      uVar10 = uVar10 - 1;
      fVar14 = fVar15;
      fVar17 = fVar16;
    } while (uVar10 != 0);
  }
  *(undefined4 *)(lVar2 + 0x1a14) = *(undefined4 *)(lVar2 + 0x16c4);
  *(undefined4 *)(lVar2 + 0x1a18) = 0;
  *(undefined4 *)(lVar2 + 0x1a1c) = 0;
  *(float *)(lVar2 + 0x1a20) = fVar15;
  *(float *)(lVar2 + 0x1a24) = fVar16;
  uVar10 = uVar9;
  uVar12 = uVar9;
  if (0 < (int)uVar13) {
    do {
      uVar13 = (int)uVar12 + 1;
      lVar8 = *(longlong *)(uVar10 + *(longlong *)(lVar2 + 0x1c70));
      *(undefined8 *)(lVar8 + 0x20) = 0;
      *(undefined8 *)(lVar8 + 0xac) = 0;
      *(undefined8 *)(lVar8 + 0xa4) = *(undefined8 *)(lVar8 + 0xac);
      *(undefined1 *)(lVar8 + 0x88) = 0;
      *(undefined8 *)(lVar8 + 0x90) = 0;
      *(undefined8 *)(lVar8 + 0x9c) = 0;
      *(undefined4 *)(lVar8 + 0x98) = 0;
      uVar10 = uVar10 + 8;
      uVar12 = (ulonglong)uVar13;
    } while ((int)uVar13 < *(int *)(lVar2 + 0x1c68));
  }
  if ((*(char *)(lVar2 + 0x1dd0) != '\0') &&
     (iVar3 = *(int *)(lVar2 + 0x1dec), iVar3 == *(int *)(lVar2 + 0x1b2c))) {
    if (*(int *)(lVar4 + 0x1b2c) == iVar3) {
      *(int *)(lVar4 + 0x1b34) = iVar3;
    }
    if (*(int *)(lVar4 + 0x1b30) == iVar3) {
      *(undefined1 *)(lVar4 + 0x1b3f) = 1;
    }
  }
  iVar3 = *(int *)(lVar2 + 0x1b18);
  if (*(int *)(lVar2 + 0x1b20) == 0) {
    *(undefined4 *)(lVar2 + 0x1b24) = 0;
  }
  else if ((iVar3 == 0) || (*(int *)(lVar2 + 0x1b2c) != iVar3)) goto LAB_1801484e2;
  *(undefined4 *)(lVar2 + 0x1b28) = 0;
LAB_1801484e2:
  fVar14 = *(float *)(lVar2 + 0x18);
  iVar6 = *(int *)(lVar2 + 0x1b2c);
  if ((iVar3 != 0) &&
     (*(float *)(lVar2 + 0x1b24) = fVar14 + *(float *)(lVar2 + 0x1b24), iVar6 != iVar3)) {
    *(float *)(lVar2 + 0x1b28) = fVar14 + *(float *)(lVar2 + 0x1b28);
  }
  *(int *)(lVar2 + 0x1b20) = iVar3;
  *(undefined4 *)(lVar2 + 0x1b18) = 0;
  *(undefined1 *)(lVar2 + 0x1b1c) = 0;
  if (((*(int *)(lVar2 + 0x1b34) != iVar6) && (*(int *)(lVar2 + 0x1b30) == iVar6)) && (iVar6 != 0))
  {
    *(bool *)(lVar4 + 0x1b3c) = *(int *)(lVar4 + 0x1b2c) != 0;
    if (*(int *)(lVar4 + 0x1b2c) != 0) {
      *(undefined4 *)(lVar4 + 0x1b38) = 0;
      *(undefined1 *)(lVar4 + 0x1b3e) = 0;
    }
    *(undefined4 *)(lVar4 + 0x1b2c) = 0;
    *(undefined4 *)(lVar4 + 0x1b44) = 0;
    *(undefined1 *)(lVar4 + 0x1b3d) = 0;
    *(undefined8 *)(lVar4 + 0x1b50) = 0;
    iVar6 = *(int *)(lVar2 + 0x1b2c);
    fVar14 = *(float *)(lVar2 + 0x18);
  }
  if (iVar6 != 0) {
    *(float *)(lVar2 + 0x1b38) = fVar14 + *(float *)(lVar2 + 0x1b38);
  }
  *(undefined8 *)(lVar2 + 7000) = *(undefined8 *)(lVar2 + 0x1b50);
  *(undefined1 *)(lVar2 + 0x1b40) = *(undefined1 *)(lVar2 + 0x1b3e);
  *(float *)(lVar2 + 0x1b68) = fVar14 + *(float *)(lVar2 + 0x1b68);
  *(int *)(lVar2 + 0x1b30) = iVar6;
  *(undefined4 *)(lVar2 + 0x1b34) = 0;
  *(undefined1 *)(lVar2 + 0x1b3f) = 0;
  *(undefined1 *)(lVar2 + 0x1b3c) = 0;
  if ((*(int *)(lVar2 + 0x2da0) != 0) && (iVar6 != *(int *)(lVar2 + 0x2da0))) {
    *(undefined4 *)(lVar2 + 0x2da0) = 0;
  }
  *(undefined4 *)(lVar2 + 0x1e40) = *(undefined4 *)(lVar2 + 0x1e3c);
  *(undefined8 *)(lVar2 + 0x1e38) = 0x7f7fffff;
  *(undefined1 *)(lVar2 + 0x1dd1) = 0;
  memcpy((void *)(lVar2 + 0xc88),(void *)(lVar2 + 0x488),0x800);
  fVar14 = DAT_180b27698;
  pcVar7 = (char *)(lVar2 + 0x139);
  pfVar5 = (float *)(lVar2 + 0x48c);
  lVar4 = 0x80;
  do {
    fVar15 = fVar14;
    if (pcVar7[-1] != '\0') {
      if (0.0 <= pfVar5[-1]) {
        fVar15 = pfVar5[-1] + *(float *)(lVar2 + 0x18);
      }
      else {
        fVar15 = 0.0;
      }
    }
    pfVar5[-1] = fVar15;
    fVar15 = fVar14;
    if (*pcVar7 != '\0') {
      if (0.0 <= *pfVar5) {
        fVar15 = *pfVar5 + *(float *)(lVar2 + 0x18);
      }
      else {
        fVar15 = 0.0;
      }
    }
    *pfVar5 = fVar15;
    fVar15 = fVar14;
    if (pcVar7[1] != '\0') {
      if (0.0 <= pfVar5[1]) {
        fVar15 = pfVar5[1] + *(float *)(lVar2 + 0x18);
      }
      else {
        fVar15 = 0.0;
      }
    }
    pfVar5[1] = fVar15;
    fVar15 = fVar14;
    if (pcVar7[2] != '\0') {
      if (0.0 <= pfVar5[2]) {
        fVar15 = pfVar5[2] + *(float *)(lVar2 + 0x18);
      }
      else {
        fVar15 = 0.0;
      }
    }
    pfVar5[2] = fVar15;
    pcVar7 = pcVar7 + 4;
    pfVar5 = pfVar5 + 4;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  imgui_update_nav_and_input();
  update_input_smoothing();
  *(float *)(lVar2 + 0x3044) =
       (*(float *)(lVar2 + 0x18) -
       *(float *)(lVar2 + 0x2e60 + (longlong)*(int *)(lVar2 + 0x3040) * 4)) +
       *(float *)(lVar2 + 0x3044);
  *(float *)(lVar2 + 0x2e60 + (longlong)*(int *)(lVar2 + 0x3040) * 4) = *(float *)(lVar2 + 0x18);
  *(int *)(lVar2 + 0x3040) = (*(int *)(lVar2 + 0x3040) + 1) % 0x78;
  fVar14 = DAT_180b27598;
  if (0.0 < *(float *)(lVar2 + 0x3044)) {
    fVar14 = DAT_180b273c8 / *(float *)(lVar2 + 0x3044);
  }
  *(float *)(lVar2 + 0x394) = fVar14;
  imgui_dock_node_update();
  update_modal_windows();
  update_moving_window();
  lVar4 = DAT_180d95e30;
  if (0 < *(int *)(DAT_180d95e30 + 0x1bb0)) {
    lVar8 = (longlong)*(int *)(DAT_180d95e30 + 0x1bb0) + -1;
    plVar11 = (longlong *)(*(longlong *)(DAT_180d95e30 + 0x1bb8) + 8 + lVar8 * 0x30);
    do {
      if ((*plVar11 != 0) && ((*(uint *)(*plVar11 + 0xc) & 0x8000000) != 0)) goto LAB_1801487ed;
      plVar11 = plVar11 + -6;
      lVar8 = lVar8 + -1;
    } while (-1 < lVar8);
  }
  if ((*(longlong *)(lVar2 + 0x1cd8) == 0) || (*(float *)(lVar2 + 0x1cf4) <= 0.0)) {
    fVar14 = *(float *)(lVar2 + 0x1dc8) - *(float *)(lVar2 + 0x18) * DAT_180b27244;
    if (fVar14 <= 0.0) {
      fVar14 = 0.0;
    }
  }
  else {
LAB_1801487ed:
    fVar14 = *(float *)(lVar2 + 0x18) * DAT_180b271e0 + *(float *)(lVar2 + 0x1dc8);
    if (DAT_180b26e1c <= fVar14) {
      fVar14 = DAT_180b26e1c;
    }
  }
  *(float *)(lVar2 + 0x1dc8) = fVar14;
  *(undefined4 *)(lVar2 + 0x1dcc) = 0;
  *(undefined8 *)(lVar2 + 0x304c) = 0xffffffffffffffff;
  *(undefined4 *)(lVar2 + 0x3048) = 0xffffffff;
  *(undefined4 *)(lVar2 + 0x2de0) = 0x3f800000;
  *(undefined4 *)(lVar2 + 0x2de4) = 0x3f800000;
  *(undefined8 *)(lVar2 + 0x2df0) = 0;
  update_window_scroll_zoom();
  if (((((*(int *)(lVar2 + 0x1b2c) == 0) && (lVar8 = *(longlong *)(lVar2 + 0x1c98), lVar8 != 0)) &&
       (*(char *)(lVar8 + 0xaf) != '\0')) &&
      (((*(uint *)(lVar8 + 0xc) & 0x40000) == 0 && (*(char *)(lVar2 + 0x134) == '\0')))) &&
     ((-1 < *(int *)(lVar4 + 0x3c) &&
      (*(float *)(lVar4 + 0x488 + (longlong)*(int *)(lVar4 + 0x3c) * 4) == 0.0)))) {
    if ((*(int *)(lVar2 + 0x1ca0) == 0) || (*(int *)(lVar2 + 0x1d00) == 0x7fffffff)) {
      *(uint *)(lVar8 + 0x404) = -(uint)(*(char *)(lVar2 + 0x135) != '\0');
    }
    else {
      iVar3 = 2;
      if (*(char *)(lVar2 + 0x135) != '\0') {
        iVar3 = 0;
      }
      *(int *)(lVar8 + 0x404) = iVar3 + *(int *)(lVar2 + 0x1d00);
    }
  }
  *(undefined4 *)(lVar2 + 0x1d00) = 0x7fffffff;
  uVar10 = uVar9;
  uVar12 = uVar9;
  if (*(int *)(lVar2 + 0x1aa0) != 0) {
    do {
      uVar13 = (int)uVar10 + 1;
      lVar8 = *(longlong *)(uVar12 + *(longlong *)(lVar2 + 0x1aa8));
      *(undefined1 *)(lVar8 + 0xb0) = *(undefined1 *)(lVar8 + 0xaf);
      *(undefined2 *)(lVar8 + 0xb8) = 0;
      *(undefined1 *)(lVar8 + 0xaf) = 0;
      *(undefined1 *)(lVar8 + 0xb1) = 0;
      uVar10 = (ulonglong)uVar13;
      uVar12 = uVar12 + 8;
    } while (uVar13 != *(uint *)(lVar2 + 0x1aa0));
  }
  if (((*(longlong *)(lVar2 + 0x1c98) != 0) &&
      (*(char *)(*(longlong *)(lVar2 + 0x1c98) + 0xb0) == '\0')) && (0 < *(int *)(lVar4 + 0x1ab0)))
  {
    lVar8 = (longlong)*(int *)(lVar4 + 0x1ab0) + -1;
    plVar11 = (longlong *)(*(longlong *)(lVar4 + 0x1ab8) + lVar8 * 8);
    do {
      lVar4 = *plVar11;
      if (((lVar4 != 0) && (*(char *)(lVar4 + 0xb0) != '\0')) &&
         ((*(uint *)(lVar4 + 0xc) >> 0x18 & 1) == 0 && (*(uint *)(lVar4 + 0xc) & 0x40200) != 0x40200
         )) {
        if (*(longlong *)(lVar4 + 0x3c0) != 0) {
          lVar4 = *(longlong *)(lVar4 + 0x3c0);
        }
        imgui_focus_window(lVar4);
        break;
      }
      plVar11 = plVar11 + -1;
      lVar8 = lVar8 + -1;
    } while (-1 < lVar8);
  }
  iVar3 = *(int *)(lVar2 + 0x1ad4);
  if (iVar3 < 0) {
    uVar13 = iVar3 / 2 + iVar3;
    uVar10 = uVar9;
    if (0 < (int)uVar13) {
      uVar10 = (ulonglong)uVar13;
    }
    vector_reserve_qword(lVar2 + 0x1ad0,uVar10);
  }
  *(undefined4 *)(lVar2 + 0x1ad0) = 0;
  iVar3 = *(int *)(lVar2 + 0x1bc4);
  if (iVar3 < 0) {
    uVar13 = iVar3 / 2 + iVar3;
    uVar10 = uVar9;
    if (0 < (int)uVar13) {
      uVar10 = (ulonglong)uVar13;
    }
    vector_reserve_48(lVar2 + 0x1bc0,uVar10);
  }
  *(undefined4 *)(lVar2 + 0x1bc0) = 0;
  imgui_close_popups_to_owner(*(undefined8 *)(lVar2 + 0x1c98));
  piVar1 = *(int **)(lVar2 + 0x2df8);
  if ((*(byte *)(lVar2 + 8) & 0x40) != 0) {
    uVar10 = uVar9;
    uVar12 = uVar9;
    if (0 < piVar1[4]) {
      do {
        if (*(int *)(uVar12 + *(longlong *)(piVar1 + 6)) == 1) {
          imgui_dock_process_request(lVar2,(longlong)(int)uVar10 * 0x40 + *(longlong *)(piVar1 + 6));
        }
        uVar13 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar13;
        uVar12 = uVar12 + 0x40;
      } while ((int)uVar13 < piVar1[4]);
    }
    iVar3 = piVar1[5];
    if (iVar3 < 0) {
      uVar13 = iVar3 / 2 + iVar3;
      uVar10 = uVar9;
      if (0 < (int)uVar13) {
        uVar10 = (ulonglong)uVar13;
      }
      vector_reserve_64(piVar1 + 4,uVar10);
    }
    piVar1[4] = 0;
    uVar10 = uVar9;
    if (0 < *piVar1) {
      do {
        lVar4 = *(longlong *)(uVar9 + 8 + *(longlong *)(piVar1 + 2));
        if (((lVar4 != 0) && ((*(byte *)(lVar4 + 0xa0) & 0x10) == 0)) &&
           (*(longlong *)(lVar4 + 8) == 0)) {
          imgui_dock_node_render();
        }
        uVar13 = (int)uVar10 + 1;
        uVar9 = uVar9 + 0x10;
        uVar10 = (ulonglong)uVar13;
      } while ((int)uVar13 < *piVar1);
    }
  }
  lVar4 = DAT_180d95e30;
  *(undefined4 *)(DAT_180d95e30 + 0x1c04) = 0x43c80000;
  *(undefined4 *)(lVar4 + 0x1c08) = 0x43c80000;
  *(undefined4 *)(lVar4 + 0x1bd4) = 4;
  imgui_render_window_buttons("Debug##Default",0,0);
  *(undefined1 *)(lVar2 + 2) = 1;
  return;
}



/* imgui_render_window_docking @ 0x180148b50 */

void imgui_render_window_docking(undefined1 *param_1)

{
  int *piVar1;
  byte bVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  char *pcVar10;
  ulonglong uVar11;
  undefined8 *local_res8;
  undefined8 *local_res10;
  undefined8 **local_res18;
  undefined8 *local_res20;
  char *local_78;
  ulonglong local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  undefined8 local_50;
  
  puVar6 = (undefined8 *)0x0;
  local_50 = 0;
  local_78 = "Window";
  uVar8 = 0xffffffff;
  pbVar9 = (byte *)0x180ae9221;
  uVar11 = 0x57;
  do {
    if ((((char)uVar11 == '#') && (*pbVar9 == 0x23)) && (pbVar9[1] == 0x23)) {
      uVar8 = 0xffffffff;
    }
    uVar8 = *(uint *)(&DAT_180a6ecb0 + (uVar8 & 0xff ^ uVar11) * 4) ^ uVar8 >> 8;
    bVar2 = *pbVar9;
    uVar11 = (ulonglong)bVar2;
    pbVar9 = pbVar9 + 1;
  } while (bVar2 != 0);
  local_70 = (ulonglong)~uVar8;
  local_68 = imgui_settings_find_or_add;
  local_60 = imgui_format_window_settings;
  local_58 = imgui_save_window_settings;
  vector_push_back_48(param_1 + 0x2e18,&local_78,pbVar9,0,0xfffffffffffffffe);
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  local_res10 = (undefined8 *)mem_alloc(0xf0,DAT_180d95e38);
  local_res18 = &local_res8;
  local_res8 = puVar6;
  local_res20 = local_res10;
  if (local_res10 != (undefined8 *)0x0) {
    local_res8 = (undefined8 *)imgui_struct_init(local_res10);
  }
  *(undefined4 *)local_res8 = 0x11111111;
  *(undefined4 *)(local_res8 + 10) = 0;
  vector_push_back_qword(param_1 + 0x1c68,&local_res8);
  *(undefined8 *)(param_1 + 0x1610) = **(undefined8 **)(param_1 + 0x1c70);
  piVar1 = (int *)(param_1 + 0x1618);
  uVar3 = **(undefined8 **)(param_1 + 0x1c70);
  iVar4 = *(int *)(param_1 + 0x161c);
  iVar5 = *piVar1;
  if (iVar5 == iVar4) {
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    iVar7 = iVar5 + 1;
    if (iVar5 + 1 < iVar4) {
      iVar7 = iVar4;
    }
    vector_reserve_qword(piVar1,iVar7);
    iVar5 = *piVar1;
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x1620) + (longlong)iVar5 * 8) = uVar3;
  *piVar1 = *piVar1 + 1;
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  local_res10 = (undefined8 *)mem_alloc(0x38,DAT_180d95e38);
  local_res18 = &local_res8;
  if (local_res10 != (undefined8 *)0x0) {
    *local_res10 = 0;
    local_res10[1] = 0;
    local_res10[2] = 0;
    local_res10[3] = 0;
    local_res10[4] = 0;
    local_res10[5] = 0;
    *(undefined1 *)(local_res10 + 6) = 0;
    puVar6 = local_res10;
  }
  *(undefined8 **)(param_1 + 0x2df8) = puVar6;
  local_50 = 0;
  local_78 = "Docking";
  uVar8 = 0xffffffff;
  pcVar10 = "Docking";
  uVar11 = 0x44;
  do {
    pcVar10 = pcVar10 + 1;
    if ((((char)uVar11 == '#') && (*pcVar10 == 0x23)) && (pcVar10[1] == 0x23)) {
      uVar8 = 0xffffffff;
    }
    uVar8 = *(uint *)(&DAT_180a6ecb0 + (uVar8 & 0xff ^ uVar11) * 4) ^ uVar8 >> 8;
    uVar11 = (ulonglong)(byte)*pcVar10;
  } while (*pcVar10 != 0);
  local_70 = (ulonglong)~uVar8;
  local_68 = (code *)&LAB_18015eb00;
  local_60 = imgui_debug_dump_dock_node;
  local_58 = imgui_debug_print_dock_node;
  local_res20 = local_res10;
  vector_push_back_48(param_1 + 0x2e18,&local_78);
  *param_1 = 1;
  return;
}



/* imgui_format_window_id @ 0x18014ae50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 imgui_format_window_id(longlong param_1,int param_2,float *param_3,char param_4,uint param_5)

{
  undefined4 uVar1;
  uint uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  uint uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auStack_188 [32];
  longlong local_168;
  int local_160;
  float local_158;
  float local_154;
  undefined1 local_148 [256];
  ulonglong local_48;
  
  lVar5 = DAT_180d95e30;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  puVar3 = *(undefined8 **)(DAT_180d95e30 + 0x1af8);
  uVar2 = *(uint *)((longlong)puVar3 + 0xc);
  imgui_get_content_region_min(&local_158);
  fVar10 = (float)(int)*param_3;
  fVar8 = (float)(int)param_3[1];
  if (fVar8 == 0.0) {
    uVar7 = 2;
  }
  else {
    uVar7 = 0;
  }
  fVar11 = fVar10;
  if ((fVar10 <= 0.0) && (fVar11 = fVar10 + local_158, fVar10 + local_158 <= DAT_180b2716c)) {
    fVar11 = DAT_180b2716c;
  }
  fVar9 = fVar8;
  if ((fVar8 <= 0.0) && (fVar9 = fVar8 + local_154, fVar8 + local_154 <= DAT_180b2716c)) {
    fVar9 = DAT_180b2716c;
  }
  *(float *)(lVar5 + 0x1c04) = fVar11;
  *(float *)(lVar5 + 0x1c08) = fVar9;
  *(undefined4 *)(lVar5 + 0x1bd4) = 1;
  if (param_1 == 0) {
    local_168 = CONCAT44(local_168._4_4_,param_2);
    str_format_v(local_148,0x100,"%s/%08X",*puVar3);
  }
  else {
    local_168 = param_1;
    local_160 = param_2;
    str_format_v(local_148,0x100,"%s/%s_%08X",*puVar3);
  }
  uVar1 = *(undefined4 *)(lVar5 + 0x1650);
  if (param_4 == '\0') {
    *(undefined4 *)(lVar5 + 0x1650) = 0;
  }
  uVar6 = imgui_render_window_buttons(local_148,0,param_5 | uVar2 & 4 | 0x1200103);
  lVar4 = *(longlong *)(lVar5 + 0x1af8);
  *(undefined4 *)(lVar5 + 0x1650) = uVar1;
  *(int *)(lVar4 + 0x88) = param_2;
  *(uint *)(lVar4 + 0xd0) = uVar7 | fVar10 == 0.0;
  if (*(short *)(lVar4 + 0xb8) == 1) {
    puVar3[0x20] = *(undefined8 *)(lVar4 + 0x40);
  }
  if (((*(int *)(lVar5 + 0x1ca4) == param_2) && ((param_5 & 0x800000) == 0)) &&
     ((*(int *)(lVar4 + 0x174) != 0 || (*(char *)(lVar4 + 0x17d) != '\0')))) {
    imgui_focus_window(lVar4);
    imgui_close_menu_sub(lVar4,0);
    set_active_id(param_2 + 1,lVar4);
    *(undefined4 *)(lVar5 + 0x1b60) = 2;
  }
  return uVar6;
}



/* imgui_render_window_buttons @ 0x18014c430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool imgui_render_window_buttons(char *param_1,undefined1 *param_2,uint param_3)

{
  char cVar1;
  undefined2 uVar2;
  bool bVar3;
  longlong lVar4;
  undefined1 *puVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char *pcVar11;
  longlong lVar12;
  undefined8 uVar13;
  longlong *plVar14;
  float *pfVar15;
  float *pfVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined1 uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int *piVar24;
  undefined8 *puVar25;
  int iVar26;
  undefined4 *puVar27;
  byte bVar28;
  uint uVar29;
  longlong lVar30;
  bool bVar31;
  ulonglong uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 auStack_278 [32];
  float *local_258;
  float *local_250;
  float *local_248;
  longlong *local_238;
  char local_230;
  char local_22f;
  char local_22e;
  undefined8 local_228;
  char local_220;
  char local_21f [7];
  float local_218;
  float fStack_214;
  uint local_210;
  undefined8 local_208;
  int local_200;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  undefined8 local_1d8;
  float local_1d0;
  float local_1cc;
  undefined8 local_1c8;
  undefined4 uStack_1c0;
  float fStack_1bc;
  int local_1b8;
  undefined8 local_1b0;
  undefined4 uStack_1a8;
  float fStack_1a4;
  undefined8 local_1a0;
  float local_198;
  float local_194;
  float local_190;
  float fStack_18c;
  float local_188;
  float local_184;
  float local_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_170;
  float local_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  longlong local_158;
  undefined1 *local_150;
  uint local_148;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  uint local_120;
  float local_118;
  float fStack_114;
  undefined4 uStack_110;
  float fStack_10c;
  float local_108;
  float local_104;
  char *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  
  lVar4 = DAT_180d95e30;
  local_e8 = DAT_180cfa388 ^ (ulonglong)auStack_278;
  local_150 = param_2;
  local_100 = param_1;
  local_238 = (longlong *)imgui_compute_window_id();
  iVar23 = *(int *)(lVar4 + 0x1ad0);
  local_22f = local_238 == (longlong *)0x0;
  if (local_238 == (longlong *)0x0) {
    if (*(int *)(lVar4 + 0x1bd4) == 0) {
      local_228 = 0;
      puVar18 = &local_228;
    }
    else {
      puVar18 = &local_1b0;
      local_1b0 = *(longlong *)(lVar4 + 0x1c04);
    }
    local_238 = (longlong *)imgui_create_window(param_1,*puVar18,param_3);
  }
  local_200 = (int)local_238[0x50];
  uVar8 = *(uint *)((longlong)local_238 + 0xdc);
  uVar29 = param_3 | 6;
  if ((param_3 & 0xc0200) != 0xc0200) {
    uVar29 = param_3;
  }
  iVar26 = *(int *)(lVar4 + 0x1a90);
  local_22e = local_200 < iVar26 + -1;
  if ((uVar29 >> 0x1a & 1) != 0) {
    piVar24 = (int *)((longlong)*(int *)(lVar4 + 0x1bc0) * 0x30 + *(longlong *)(lVar4 + 0x1bb8));
    local_22e = (bool)local_22e ||
                (local_238 != *(longlong **)(piVar24 + 2) || (int)local_238[0x18] != *piVar24);
  }
  if (((bool)local_22e) || (0 < (int)uVar8)) {
    cVar6 = '\x01';
  }
  else {
    cVar6 = '\0';
  }
  *(char *)((longlong)local_238 + 0xb5) = cVar6;
  local_210 = uVar8;
  local_1b8 = iVar26;
  if (cVar6 != '\0') {
    imgui_set_window_flag_bits(local_238,8,1);
  }
  if (local_200 == iVar26) {
    uVar29 = *(uint *)((longlong)local_238 + 0xc);
  }
  else {
    *(undefined4 *)(local_238 + 2) = *(undefined4 *)((longlong)local_238 + 0xc);
    *(uint *)((longlong)local_238 + 0xc) = uVar29;
    *(int *)(local_238 + 0x50) = iVar26;
    *(undefined2 *)((longlong)local_238 + 0xba) = 0;
    uVar2 = *(undefined2 *)(lVar4 + 0x1af0);
    *(int *)(lVar4 + 0x1af0) = *(int *)(lVar4 + 0x1af0) + 1;
    *(undefined2 *)((longlong)local_238 + 0xbc) = uVar2;
  }
  if (*(int *)(lVar4 + 0x1bf0) != 0) {
    imgui_window_set_dock_id(local_238,*(undefined4 *)(lVar4 + 0x1c40));
  }
  if ((local_200 != iVar26) &&
     ((((int)local_238[0x83] != 0 || (local_238[0x81] != 0)) ||
      ((*(char *)(lVar4 + 0xc2) != '\0' && (((uVar29 & 0x1200001) == 0 && (iVar23 != 0)))))))) {
    imgui_window_dock_into(local_238,param_2);
    uVar29 = *(uint *)((longlong)local_238 + 0xc);
  }
  if ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0) {
    if (*(int *)(lVar4 + 0x1ad0) == 0) {
      lVar12 = 0;
    }
    else {
      lVar12 = *(longlong *)
                (*(longlong *)(lVar4 + 0x1ad8) + -8 + (longlong)*(int *)(lVar4 + 0x1ad0) * 8);
    }
  }
  else {
    lVar12 = *(longlong *)(local_238[0x81] + 0x68);
  }
  if (local_200 == iVar26) {
    local_158 = local_238[0x73];
  }
  else {
    local_158 = 0;
    if ((uVar29 & 0x5000000) != 0) {
      local_158 = lVar12;
    }
  }
  vector_push_qword(lVar4 + 0x1ad0,&local_238);
  *(undefined8 *)(lVar4 + 0x1af8) = 0;
  imgui_save_window_state_sizes(local_238,1);
  if ((uVar29 >> 0x1a & 1) != 0) {
    puVar27 = (undefined4 *)
              ((longlong)*(int *)(lVar4 + 0x1bc0) * 0x30 + *(longlong *)(lVar4 + 0x1bb8));
    *(longlong **)(puVar27 + 2) = local_238;
    vector_push_back_48_v2((int *)(lVar4 + 0x1bc0),puVar27);
    *(undefined4 *)(local_238 + 0x18) = *puVar27;
  }
  if ((0 < (int)uVar8) && ((uVar29 >> 0x18 & 1) == 0)) {
    *(undefined4 *)(local_238 + 0x79) = 0;
  }
  bVar31 = false;
  bVar3 = false;
  local_230 = '\0';
  if (*(uint *)(lVar4 + 0x1bd0) != 0) {
    uVar8 = *(uint *)(local_238 + 0x1c) & *(uint *)(lVar4 + 0x1bd0);
    local_230 = uVar8 != 0;
    if ((uVar8 == 0) ||
       (*(float *)(lVar4 + 0x1bfc) * *(float *)(lVar4 + 0x1bfc) +
        *(float *)(lVar4 + 0x1c00) * *(float *)(lVar4 + 0x1c00) <= DAT_180b26804)) {
      imgui_set_window_pos(local_238,lVar4 + 0x1bf4);
    }
    else {
      local_238[0x1e] = *(longlong *)(lVar4 + 0x1bf4);
      local_238[0x1f] = *(longlong *)(lVar4 + 0x1bfc);
      *(uint *)(local_238 + 0x1c) = *(uint *)(local_238 + 0x1c) & 0xfffffff1;
    }
  }
  if (*(uint *)(lVar4 + 0x1bd4) != 0) {
    uVar8 = *(uint *)((longlong)local_238 + 0xe4) & *(uint *)(lVar4 + 0x1bd4);
    if ((uVar8 == 0) || (*(float *)(lVar4 + 0x1c04) <= 0.0)) {
      bVar31 = false;
    }
    else {
      bVar31 = true;
    }
    if ((uVar8 == 0) || (*(float *)(lVar4 + 0x1c08) <= 0.0)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    imgui_set_window_size();
  }
  if (*(int *)(lVar4 + 0x1bd8) == 0) {
    if (local_200 != local_1b8) {
      local_238[0xd] = 0;
    }
  }
  else {
    local_238[0xd] = *(longlong *)(lVar4 + 0x1c0c);
    if (*(float *)((longlong)local_238 + 0x6c) != 0.0) {
      fVar33 = (float)FUN_180130dd0();
      fVar34 = (float)FUN_180130d90(local_238);
      *(float *)((longlong)local_238 + 0x6c) =
           fVar33 + fVar34 + *(float *)((longlong)local_238 + 0x6c);
    }
  }
  iVar26 = local_1b8;
  iVar23 = local_200;
  uVar13 = *(undefined8 *)(lVar4 + 0x1c4c);
  *(undefined8 *)((longlong)local_238 + 0x14) = *(undefined8 *)(lVar4 + 0x1c44);
  *(undefined8 *)((longlong)local_238 + 0x1c) = uVar13;
  *(undefined4 *)((longlong)local_238 + 0x24) = *(undefined4 *)(lVar4 + 0x1c54);
  if (*(uint *)(lVar4 + 0x1bdc) != 0) {
    if ((*(uint *)(lVar4 + 0x1bdc) & *(uint *)(local_238 + 0x1d)) != 0) {
      *(undefined1 *)((longlong)local_238 + 0xb2) = *(undefined1 *)(lVar4 + 0x1c15);
      *(uint *)(local_238 + 0x1d) = *(uint *)(local_238 + 0x1d) & 0xfffffff1;
    }
  }
  if (*(int *)(lVar4 + 0x1be4) != 0) {
    imgui_focus_window();
  }
  if (*(char *)((longlong)local_238 + 0xb5) != '\0') {
    imgui_set_window_flag_bits(local_238,8);
  }
  if (iVar23 == iVar26) {
    imgui_set_nav_window(local_238,local_238[5]);
    set_current_window(local_238);
    lVar12 = local_158;
    goto LAB_18014f88f;
  }
  local_188 = (float)(uVar29 & 0x3000000);
  imgui_link_window_parent(local_238,uVar29,local_158);
  local_f8 = _DAT_180b28890;
  uStack_f0 = _UNK_180b28898;
  *(undefined1 *)((longlong)local_238 + 0xaf) = 1;
  *(bool *)((longlong)local_238 + 0xb7) = local_150 != (undefined1 *)0x0;
  FUN_180130b70(&local_1f8,&local_f8);
  local_238[0x45] = CONCAT44(fStack_1f4,local_1f8);
  local_238[0x46] = CONCAT44(fStack_1ec,fStack_1f0);
  vector_resize(local_238 + 0x43,1);
  cVar6 = local_22f;
  if (((((local_238[5] != 0) && (*(longlong **)(local_238[5] + 0x78) == local_238)) ||
       ((*(byte *)((longlong)local_238 + 0x432) & 1) != 0)) ||
      ((*(longlong *)(lVar4 + 0x1ce8) != 0 &&
       ((*(uint *)((longlong)local_238 + 0xc) & 0x80000) == 0)))) && (local_22f == '\0')) {
    pcVar11 = local_100;
    do {
      cVar1 = *pcVar11;
      cVar7 = pcVar11[*local_238 - (longlong)local_100];
      if (cVar1 != cVar7) break;
      pcVar11 = pcVar11 + 1;
    } while (cVar7 != '\0');
    if (cVar1 != cVar7) {
      local_228 = (longlong)(int)local_238[0x10];
      lVar12 = str_assign(*local_238,&local_228,local_100);
      *local_238 = lVar12;
      *(float *)(local_238 + 0x10) = (float)local_228;
    }
  }
  if (*(char *)((longlong)local_238 + 0xb2) == '\0') {
    if (((*(char *)((longlong)local_238 + 0xb6) == '\0') ||
        (*(int *)((longlong)local_238 + 0xdc) != 0)) || ((int)local_238[0x1b] < 1)) {
      fVar33 = *(float *)(local_238 + 0xd);
      if (fVar33 == 0.0) {
        fVar33 = (*(float *)(local_238 + 0x23) - *(float *)(local_238 + 8)) +
                 *(float *)((longlong)local_238 + 0x8c);
      }
      fVar34 = *(float *)((longlong)local_238 + 0x6c);
      if (fVar34 == 0.0) {
        fVar34 = (*(float *)((longlong)local_238 + 0x11c) - *(float *)((longlong)local_238 + 0x44))
                 + *(float *)(local_238 + 0x12);
      }
      fVar33 = (float)(int)fVar33 + *(float *)(local_238 + 0xe);
      fVar34 = (float)(int)fVar34 + *(float *)((longlong)local_238 + 0x74);
    }
    else {
      fVar33 = *(float *)(local_238 + 0xc);
      fVar34 = *(float *)((longlong)local_238 + 100);
    }
  }
  else {
    fVar33 = *(float *)(local_238 + 0xc);
    fVar34 = *(float *)((longlong)local_238 + 100);
  }
  *(float *)(local_238 + 0xc) = fVar33;
  *(float *)((longlong)local_238 + 100) = fVar34;
  if (0 < (int)local_238[0x1b]) {
    *(int *)(local_238 + 0x1b) = (int)local_238[0x1b] + -1;
  }
  if (0 < *(int *)((longlong)local_238 + 0xdc)) {
    *(int *)((longlong)local_238 + 0xdc) = *(int *)((longlong)local_238 + 0xdc) + -1;
  }
  if ((cVar6 != '\0') && ((!bVar31 || (!bVar3)))) {
    *(undefined4 *)((longlong)local_238 + 0xdc) = 1;
  }
  if (((local_22e != '\0') && ((uVar29 & 0x6000000) != 0)) &&
     (*(undefined4 *)((longlong)local_238 + 0xdc) = 1, (uVar29 & 0x40) != 0)) {
    if (!bVar31) {
      *(undefined4 *)(local_238 + 10) = 0;
      *(undefined4 *)(local_238 + 9) = 0;
    }
    if (!bVar3) {
      *(undefined4 *)((longlong)local_238 + 0x54) = 0;
      *(undefined4 *)((longlong)local_238 + 0x4c) = 0;
    }
    local_238[0xc] = 0;
  }
  imgui_update_window_host(local_238);
  imgui_set_nav_window(local_238,local_238[5]);
  fVar33 = DAT_180b26e1c;
  fVar34 = DAT_180b26e1c;
  if ((*(uint *)(lVar4 + 8) & 0x8000) != 0) {
    fVar34 = *(float *)(local_238[5] + 0x18);
  }
  *(float *)((longlong)local_238 + 0x2dc) = fVar34;
  set_current_window(local_238);
  uVar8 = *(uint *)((longlong)local_238 + 0xc);
  uVar32 = (ulonglong)uVar8;
  local_1a0 = CONCAT44(local_1a0._4_4_,uVar8);
  if ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0) {
    if ((uVar8 >> 0x18 & 1) == 0) {
      if (((uVar8 & 0x6000000) == 0) || ((uVar8 >> 0x1b & 1) != 0)) {
        uVar9 = *(undefined4 *)(lVar4 + 0x1638);
      }
      else {
        uVar9 = *(undefined4 *)(lVar4 + 0x1658);
      }
      *(undefined4 *)((longlong)local_238 + 0x7c) = uVar9;
    }
    else {
      *(undefined4 *)((longlong)local_238 + 0x7c) = *(undefined4 *)(lVar4 + 0x1650);
    }
  }
  else {
    *(undefined4 *)((longlong)local_238 + 0x7c) = 0;
  }
  if ((((*(byte *)((longlong)local_238 + 0x432) & 1) == 0) && ((uVar8 & 0x5010000) == 0x1000000)) &&
     (*(float *)((longlong)local_238 + 0x7c) == 0.0)) {
    if ((uVar8 >> 10 & 1) == 0) {
      *(undefined4 *)(local_238 + 0xe) = 0;
      *(undefined4 *)((longlong)local_238 + 0x74) = 0;
    }
    else {
      uVar9 = *(undefined4 *)(lVar4 + 0x1630);
      *(undefined4 *)(local_238 + 0xe) = 0;
      *(undefined4 *)((longlong)local_238 + 0x74) = uVar9;
    }
  }
  else {
    local_238[0xe] = *(longlong *)(lVar4 + 0x162c);
  }
  fVar34 = *(float *)(local_238 + 0xe);
  if (*(float *)(local_238 + 0xe) <= *(float *)(lVar4 + 0x166c)) {
    fVar34 = *(float *)(lVar4 + 0x166c);
  }
  if (fVar34 <= *(float *)(lVar4 + 0x1c58)) {
    fVar34 = *(float *)(lVar4 + 0x1c58);
  }
  *(float *)(local_238 + 0x30) = fVar34;
  *(undefined4 *)((longlong)local_238 + 0x184) = *(undefined4 *)(lVar4 + 0x1c5c);
  if (((uVar8 & 0x21) == 0) && ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0)) {
    imgui_window_calc_rect(local_238,&local_f8);
    if ((((*(longlong **)(lVar4 + 0x1b00) == local_238) && (*(int *)(lVar4 + 0x1b18) == 0)) &&
        (*(int *)(lVar4 + 0x1b20) == 0)) &&
       ((cVar6 = imgui_is_rect_visible(&local_f8,&uStack_f0,1), cVar6 != '\0' &&
        (*(char *)(lVar4 + 0x415) != '\0')))) {
      *(undefined1 *)((longlong)local_238 + 0xb3) = 1;
    }
    if (*(char *)((longlong)local_238 + 0xb3) != '\0') {
      *(bool *)((longlong)local_238 + 0xb2) = *(char *)((longlong)local_238 + 0xb2) == '\0';
      if (((*(uint *)((longlong)local_238 + 0xc) & 0x100) == 0) &&
         (*(float *)(DAT_180d95e30 + 0x2e04) <= 0.0)) {
        *(undefined4 *)(DAT_180d95e30 + 0x2e04) = *(undefined4 *)(DAT_180d95e30 + 0x1c);
      }
      imgui_focus_window(local_238);
    }
  }
  else {
    *(undefined1 *)((longlong)local_238 + 0xb2) = 0;
  }
  plVar14 = local_238;
  lVar12 = DAT_180d95e30;
  fVar40 = DAT_180b27598;
  fVar34 = DAT_180b2716c;
  *(undefined1 *)((longlong)local_238 + 0xb3) = 0;
  if ((*(uint *)((longlong)local_238 + 0xc) >> 0x19 & 1) == 0) {
    local_208 = *(undefined8 *)(lVar12 + 0x163c);
    if ((*(uint *)((longlong)local_238 + 0xc) & 0x14000000) != 0) {
      local_228 = 0x4080000040800000;
      puVar18 = (undefined8 *)vec2_min(&local_1d8,&local_208,&local_228);
      local_208 = *puVar18;
    }
    fVar37 = *(float *)(plVar14[5] + 0x14);
    fVar36 = *(float *)(plVar14[5] + 0x10);
    if (*(char *)((longlong)plVar14 + 0xae) != '\0') {
      fVar37 = fVar40;
      fVar36 = fVar40;
    }
    iVar23 = *(int *)((longlong)plVar14 + 0x3c);
    if ((-1 < iVar23) && (iVar23 < *(int *)(lVar12 + 0x1600))) {
      fVar36 = *(float *)(*(longlong *)(lVar12 + 0x1608) + 0x18 + (longlong)iVar23 * 0x24);
      fVar37 = *(float *)(*(longlong *)(lVar12 + 0x1608) + 0x1c + (longlong)iVar23 * 0x24);
    }
    local_228 = CONCAT44(fVar37 - (*(float *)(lVar12 + 0x16b8) + *(float *)(lVar12 + 0x16b8)),
                         fVar36 - (*(float *)(lVar12 + 0x16b4) + *(float *)(lVar12 + 0x16b4)));
    puVar18 = (undefined8 *)vec2_max(&local_1d8,&local_208,&local_228);
    vec2_clamp(&local_218,plVar14 + 0xc,&local_208,*puVar18);
    imgui_calc_window_content_size(&local_170,plVar14,CONCAT44(fStack_214,local_218));
    if (((local_170 < *(float *)(plVar14 + 0xc)) && ((*(uint *)((longlong)plVar14 + 0xc) & 8) == 0))
       && ((*(uint *)((longlong)plVar14 + 0xc) >> 0xb & 1) != 0)) {
      fStack_214 = fStack_214 + *(float *)(lVar12 + 0x168c);
    }
    lVar17 = DAT_180d95e30;
    fVar37 = local_218;
    fVar36 = fStack_214;
    if ((local_16c < *(float *)((longlong)plVar14 + 100)) &&
       ((*(byte *)((longlong)plVar14 + 0xc) & 8) == 0)) {
      local_218 = local_218 + *(float *)(lVar12 + 0x168c);
      fVar37 = local_218;
    }
  }
  else {
    lVar17 = lVar12;
    fVar37 = *(float *)(local_238 + 0xc);
    fVar36 = *(float *)((longlong)local_238 + 100);
  }
  local_228 = CONCAT44(fVar36,fVar37);
  fVar38 = fVar40;
  fVar35 = fVar40;
  if (((uVar8 & 0x40) == 0) || (*(char *)((longlong)local_238 + 0xb2) != '\0')) {
    if ((0 < *(int *)((longlong)local_238 + 0xc4)) || (0 < (int)local_238[0x19])) {
      if ((!bVar31) && (0 < *(int *)((longlong)local_238 + 0xc4))) {
        fVar35 = fVar37;
        if ((*(char *)((longlong)local_238 + 0xcc) != '\0') &&
           (fVar35 = *(float *)(local_238 + 10), *(float *)(local_238 + 10) <= fVar37)) {
          fVar35 = fVar37;
        }
        *(float *)(local_238 + 10) = fVar35;
      }
      if ((!bVar3) && (0 < (int)local_238[0x19])) {
        fVar38 = fVar36;
        if ((*(char *)((longlong)local_238 + 0xcc) != '\0') &&
           (fVar38 = *(float *)((longlong)local_238 + 0x54),
           *(float *)((longlong)local_238 + 0x54) <= fVar36)) {
          fVar38 = fVar36;
        }
        *(float *)((longlong)local_238 + 0x54) = fVar38;
      }
      if (((*(char *)((longlong)local_238 + 0xb2) == '\0') &&
          ((*(uint *)((longlong)local_238 + 0xc) & 0x100) == 0)) &&
         (*(float *)(lVar17 + 0x2e04) <= 0.0)) {
        *(undefined4 *)(lVar17 + 0x2e04) = *(undefined4 *)(lVar17 + 0x1c);
      }
    }
  }
  else {
    if (!bVar31) {
      *(float *)(local_238 + 10) = fVar37;
      fVar35 = fVar37;
    }
    if (!bVar3) {
      *(float *)((longlong)local_238 + 0x54) = fVar36;
      fVar38 = fVar36;
    }
  }
  puVar27 = (undefined4 *)imgui_calc_window_content_size(&local_1d8,local_238,local_238[10]);
  uVar9 = puVar27[1];
  *(undefined4 *)(local_238 + 10) = *puVar27;
  *(undefined4 *)((longlong)local_238 + 0x54) = uVar9;
  if ((*(char *)((longlong)local_238 + 0xb2) == '\0') || ((uVar8 >> 0x18 & 1) != 0)) {
    plVar14 = &local_1b0;
    local_1b0 = local_238[10];
  }
  else {
    uVar13 = imgui_window_calc_rect(local_238,&local_f8);
    plVar14 = (longlong *)FUN_180130ba0(uVar13,&local_1d8);
  }
  lVar12 = local_158;
  cVar1 = local_22e;
  cVar6 = local_230;
  local_238[9] = *plVar14;
  if (*(char *)((longlong)local_238 + 0xb2) == '\0') {
    if (fVar35 == fVar40) {
      fVar36 = *(float *)(local_238 + 0xb);
    }
    else {
      fVar36 = *(float *)(local_238 + 10);
    }
    if (fVar38 == fVar40) {
      fVar37 = *(float *)((longlong)local_238 + 0x5c);
    }
    else {
      fVar37 = *(float *)((longlong)local_238 + 0x54);
    }
    if (((uVar8 >> 0xe & 1) != 0) ||
       ((fVar37 < *(float *)((longlong)local_238 + 100) && ((uVar8 & 8) == 0)))) {
      cVar7 = '\x01';
    }
    else {
      cVar7 = '\0';
    }
    *(char *)((longlong)local_238 + 0xad) = cVar7;
    if ((uVar8 >> 0xf & 1) == 0) {
      if (cVar7 == '\0') {
        fVar35 = 0.0;
      }
      else {
        fVar35 = *(float *)(lVar4 + 0x168c);
      }
      if ((fVar36 - fVar35 < *(float *)(local_238 + 0xc)) && ((uVar8 & 0x808) == 0x800))
      goto LAB_18014d18f;
      cVar7 = '\0';
    }
    else {
LAB_18014d18f:
      cVar7 = '\x01';
    }
    *(char *)((longlong)local_238 + 0xac) = cVar7;
    if ((cVar7 != '\0') && (*(char *)((longlong)local_238 + 0xad) == '\0')) {
      if ((*(float *)((longlong)local_238 + 100) <= fVar37 - *(float *)(lVar4 + 0x168c)) ||
         ((uVar8 & 8) != 0)) {
        uVar20 = 0;
      }
      else {
        uVar20 = 1;
      }
      *(undefined1 *)((longlong)local_238 + 0xad) = uVar20;
    }
    if (*(char *)((longlong)local_238 + 0xac) == '\0') {
      uVar9 = 0;
    }
    else {
      uVar9 = *(undefined4 *)(lVar4 + 0x168c);
    }
    if (*(char *)((longlong)local_238 + 0xad) == '\0') {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined4 *)(lVar4 + 0x168c);
    }
    *(undefined4 *)((longlong)local_238 + 0xa4) = uVar10;
    *(undefined4 *)(local_238 + 0x15) = uVar9;
  }
  local_148 = 0xffffffff;
  if (((local_22e != '\0') &&
      (*(undefined4 *)((longlong)local_238 + 0xd4) = 0xffffffff, (uVar8 >> 0x1a & 1) != 0)) &&
     (local_230 == '\0')) {
    uVar9 = *(undefined4 *)
             (*(longlong *)(lVar4 + 0x1bc8) + -0xc + (longlong)*(int *)(lVar4 + 0x1bc0) * 0x30);
    *(undefined4 *)(local_238 + 8) =
         *(undefined4 *)
          (*(longlong *)(lVar4 + 0x1bc8) + -0x10 + (longlong)*(int *)(lVar4 + 0x1bc0) * 0x30);
    *(undefined4 *)((longlong)local_238 + 0x44) = uVar9;
  }
  uVar29 = uVar8 & 0x1000000;
  local_120 = uVar29;
  if (uVar29 != 0) {
    *(undefined2 *)((longlong)local_238 + 0xba) = *(undefined2 *)(local_158 + 0x188);
    vector_push_qword((undefined2 *)(local_158 + 0x188),&local_238);
    if ((((uVar8 >> 0x1a & 1) == 0) && (cVar6 == '\0')) && (local_188 != 3.761582e-37)) {
      local_238[8] = *(longlong *)(lVar12 + 0x100);
    }
  }
  if ((*(float *)(local_238 + 0x1e) == fVar40) || (*(int *)((longlong)local_238 + 0xdc) != 0)) {
    if ((uVar8 >> 0x1c & 1) == 0) {
      if (((((uVar8 >> 0x1a & 1) != 0) && (local_230 == '\0')) && (0 < (int)local_210)) ||
         (((cVar6 = local_230, (uVar8 >> 0x19 & 1) != 0 && (local_230 == '\0')) &&
          (local_188 != 3.761582e-37)))) {
        puVar27 = (undefined4 *)imgui_compute_auto_fit_rect(&local_1d8,local_238);
        uVar9 = puVar27[1];
        *(undefined4 *)(local_238 + 8) = *puVar27;
        *(undefined4 *)((longlong)local_238 + 0x44) = uVar9;
        cVar6 = local_230;
      }
    }
    else {
      puVar27 = (undefined4 *)imgui_compute_auto_fit_rect(&local_1d8,local_238);
      uVar9 = puVar27[1];
      *(undefined4 *)(local_238 + 8) = *puVar27;
      *(undefined4 *)((longlong)local_238 + 0x44) = uVar9;
    }
  }
  else {
    fVar37 = *(float *)(local_238 + 0x1e) -
             *(float *)(local_238 + 0x1f) * *(float *)(local_238 + 10);
    fVar36 = *(float *)((longlong)local_238 + 0xf4) -
             *(float *)((longlong)local_238 + 0x54) * *(float *)((longlong)local_238 + 0xfc);
    if (fVar37 <= *(float *)(lVar4 + 0x16b4)) {
      fVar37 = *(float *)(lVar4 + 0x16b4);
    }
    if (fVar36 <= *(float *)(lVar4 + 0x16b8)) {
      fVar36 = *(float *)(lVar4 + 0x16b8);
    }
    local_208 = CONCAT44(fVar36,fVar37);
    imgui_set_window_pos(local_238,&local_208,0);
  }
  if (*(int *)((longlong)local_238 + 0x3c) < 0) {
LAB_18014d4b7:
    if (*(char *)((longlong)local_238 + 0xae) != '\0') goto LAB_18014d4c5;
  }
  else {
    if (*(char *)((longlong)local_238 + 0xae) == '\0') {
      if (*(char *)(local_238[5] + 0x77) == '\0') {
        pfVar15 = (float *)rect_from_pos_size(local_238[5],&local_f8);
        pfVar16 = (float *)FUN_180130d50(local_238,&local_1f8);
        if (((*pfVar16 <= *pfVar15 && *pfVar15 != *pfVar16) ||
            (pfVar16[1] <= pfVar15[1] && pfVar15[1] != pfVar16[1])) ||
           ((pfVar15[2] < pfVar16[2] || (pfVar15[3] < pfVar16[3])))) {
          local_258 = (float *)CONCAT44(local_258._4_4_,4);
          lVar12 = imgui_get_or_create_window(local_238,(int)local_238[1],local_238 + 8,local_238 + 9);
          local_238[5] = lVar12;
          imgui_set_nav_window(local_238,lVar12);
          fVar36 = fVar33;
          if ((*(uint *)(lVar4 + 8) & 0x8000) != 0) {
            fVar36 = *(float *)(local_238[5] + 0x18);
          }
          *(float *)((longlong)local_238 + 0x2dc) = fVar36;
          set_current_window(local_238);
        }
      }
      goto LAB_18014d4b7;
    }
LAB_18014d4c5:
    if (*(char *)(local_238[5] + 0x49) != '\0') {
      local_238[8] = *(longlong *)(local_238[5] + 8);
    }
    if (*(char *)(local_238[5] + 0x4a) != '\0') {
      lVar12 = *(longlong *)(local_238[5] + 0x10);
      local_238[10] = lVar12;
      local_238[9] = lVar12;
    }
    uVar21 = *(uint *)(local_238[5] + 4) & 0xffffffdc;
    uVar22 = uVar21 | 0x20;
    if ((uVar8 & 0x2000000) == 0) {
      uVar22 = uVar21;
    }
    if ((*(char *)(lVar4 + 0xc5) != '\0') || ((uVar8 & 0x16000000) != 0)) {
      uVar22 = uVar22 | 2;
    }
    if ((*(char *)(lVar4 + 0xc6) != '\0') || ((uVar8 & 0x16000000) != 0)) {
      uVar22 = uVar22 | 1;
    }
    iVar23 = (int)local_238[3];
    if ((iVar23 == 0) && (iVar23 = 0x11111111, *(char *)(lVar4 + 199) != '\0')) {
      iVar23 = 0;
    }
    *(int *)(local_238[5] + 0x28) = iVar23;
    uVar21 = *(uint *)((longlong)local_238 + 0x1c);
    if (uVar21 != 0) {
      uVar22 = uVar22 & ~uVar21 | *(uint *)(local_238 + 4) & uVar21;
    }
    *(uint *)(local_238[5] + 4) = uVar22 | 0x10;
  }
  rect_from_pos_size(local_238[5],&local_168);
  if ((((cVar6 == '\0') && (uVar29 == 0)) && (*(int *)((longlong)local_238 + 0xc4) < 1)) &&
     ((int)local_238[0x19] < 1)) {
    vec2_max(&local_218,lVar4 + 0x16ac,lVar4 + 0x16b4);
    if (*(char *)((longlong)local_238 + 0xae) == '\0') {
      if (0.0 < (float)uStack_160 - (float)local_168) {
        if (0.0 < uStack_160._4_4_ - local_168._4_4_) {
          pfVar15 = (float *)&local_168;
          goto LAB_18014d6d7;
        }
      }
    }
    else if (0 < *(int *)(lVar4 + 0x1600)) {
      if (*(short *)(local_238[5] + 0x74) == -1) {
        local_208 = CONCAT44(*(float *)(lVar4 + 0x16b0) +
                             *(float *)(**(longlong **)(lVar4 + 0x1c70) + 0xc),
                             *(float *)(**(longlong **)(lVar4 + 0x1c70) + 8) +
                             *(float *)(lVar4 + 0x16ac));
        imgui_set_window_pos(local_238,&local_208,1);
      }
      else {
        lVar17 = (longlong)*(short *)(local_238[5] + 0x74);
        pfVar15 = &local_198;
        lVar12 = *(longlong *)(lVar4 + 0x1608);
        local_198 = *(float *)(lVar12 + 0x10 + lVar17 * 0x24);
        local_194 = *(float *)(lVar12 + 0x14 + lVar17 * 0x24);
        local_190 = local_198 + *(float *)(lVar12 + 0x18 + lVar17 * 0x24);
        fStack_18c = local_194 + *(float *)(lVar12 + 0x1c + lVar17 * 0x24);
LAB_18014d6d7:
        imgui_clamp_window_to_rect(local_238,pfVar15,&local_218);
      }
    }
  }
  *(float *)(local_238 + 8) = (float)(int)*(float *)(local_238 + 8);
  *(float *)((longlong)local_238 + 0x44) = (float)(int)*(float *)((longlong)local_238 + 0x44);
  if (uVar29 == 0) {
    if ((uVar8 & 0xc000000) == 0x4000000) {
      uVar9 = *(undefined4 *)(lVar4 + 0x1654);
    }
    else {
      uVar9 = *(undefined4 *)(lVar4 + 0x1634);
    }
  }
  else {
    uVar9 = *(undefined4 *)(lVar4 + 0x164c);
  }
  uVar22 = 0;
  *(undefined4 *)(local_238 + 0xf) = uVar9;
  if (*(char *)((longlong)local_238 + 0xae) != '\0') {
    *(undefined4 *)(local_238 + 0xf) = 0;
  }
  if (((int)local_238[0x80] == 0x7fffffff) || (iVar23 = (int)local_238[0x7e], iVar23 == -1)) {
    iVar23 = 0x7fffffff;
  }
  else {
    iVar23 = ((int)local_238[0x80] + 1 + iVar23) % (iVar23 + 1);
  }
  *(int *)(local_238 + 0x7f) = iVar23;
  if ((*(int *)((longlong)local_238 + 0x404) == 0x7fffffff) ||
     (iVar23 = *(int *)((longlong)local_238 + 0x3f4), iVar23 == -1)) {
    iVar23 = 0x7fffffff;
  }
  else {
    iVar23 = (*(int *)((longlong)local_238 + 0x404) + 1 + iVar23) % (iVar23 + 1);
  }
  *(int *)((longlong)local_238 + 0x3fc) = iVar23;
  puVar18 = &local_1d8;
  *(undefined4 *)((longlong)local_238 + 0x3f4) = 0xffffffff;
  *(undefined4 *)(local_238 + 0x7e) = 0xffffffff;
  *(undefined4 *)((longlong)local_238 + 0x404) = 0x7fffffff;
  *(undefined4 *)(local_238 + 0x80) = 0x7fffffff;
  puVar27 = (undefined4 *)imgui_calc_inner_visible_rect(puVar18,local_238,1);
  plVar14 = local_238;
  local_210 = (uint)puVar18 & 0xffffff00;
  uVar9 = puVar27[1];
  *(undefined4 *)((longlong)local_238 + 0x8c) = *puVar27;
  *(undefined4 *)(local_238 + 0x12) = uVar9;
  *(undefined4 *)((longlong)local_238 + 0x94) = 0x7f7fffff;
  *(undefined4 *)(local_238 + 0x13) = 0x7f7fffff;
  lVar12 = DAT_180d95e30;
  if ((cVar1 != '\0') && ((uVar8 >> 0xc & 1) == 0)) {
    if ((uVar8 >> 0x1a & 1) == 0) {
      if (((*(byte *)((longlong)local_238 + 0x432) & 1) != 0) || (uVar29 == 0)) {
        local_210 = (uint)((uVar8 >> 0x19 & 1) == 0);
      }
    }
    else {
      uVar8 = local_210 >> 8;
      local_210 = CONCAT31((int3)uVar8,1);
    }
  }
  local_f8 = 0;
  uStack_f0 = 0;
  fVar37 = *(float *)(lVar4 + 0x19f8) * DAT_180b26ef4;
  fVar36 = *(float *)(lVar4 + 0x19f8) * DAT_180b26ad8 + *(float *)(local_238 + 0xf) + fVar33;
  if (fVar36 <= fVar37) {
    fVar36 = fVar37;
  }
  local_1b0 = (ulonglong)(*(char *)(lVar4 + 0xcb) != '\0') + 1;
  fVar36 = (float)(int)fVar36;
  if ((((*(char *)((longlong)local_238 + 0xb2) == '\0') &&
       ((*(byte *)((longlong)local_238 + 0xc) & 0x42) == 0)) &&
      (*(int *)((longlong)local_238 + 0xc4) < 1)) &&
     (((int)local_238[0x19] < 1 && ((char)local_238[0x16] != '\0')))) {
    fVar35 = *(float *)(DAT_180d95e30 + 0x19f8) * DAT_180b26ef4;
    fVar37 = *(float *)(local_238 + 0xf) + fVar33 +
             *(float *)(DAT_180d95e30 + 0x19f8) * DAT_180b26ad8;
    local_170 = (float)(-(uint)(*(char *)(DAT_180d95e30 + 0xcb) != '\0') & 4);
    if (fVar37 <= fVar35) {
      fVar37 = fVar35;
    }
    fVar35 = (float)(int)((float)(int)fVar37 * DAT_180b26d1c);
    fVar37 = fVar34;
    if (*(char *)(DAT_180d95e30 + 0xcb) == '\0') {
      fVar37 = 0.0;
    }
    local_208 = 0x7f7fffff7f7fffff;
    local_218 = 3.4028235e+38;
    fStack_214 = 3.4028235e+38;
    imgui_push_id("#RESIZE");
    lVar17 = local_228;
    uVar8 = DAT_180b28980;
    lVar30 = 0;
    pfVar15 = (float *)&DAT_180d009d8;
    do {
      local_228 = CONCAT44(*(float *)((longlong)plVar14 + 0x4c) +
                           *(float *)((longlong)plVar14 + 0x44),
                           *(float *)(plVar14 + 8) + *(float *)(plVar14 + 9));
      vec2_lerp(&local_140,plVar14 + 8,&local_228,pfVar15 + -2);
      local_1e0 = fVar35 * *pfVar15 + local_140;
      local_1dc = fVar35 * pfVar15[1] + local_13c;
      fVar39 = local_140 - fVar37 * *pfVar15;
      fVar38 = local_13c - fVar37 * pfVar15[1];
      local_1e8 = fVar39;
      if (local_1e0 < fVar39) {
        local_1e8 = local_1e0;
        local_1e0 = fVar39;
      }
      local_1e4 = fVar38;
      if (local_1dc < fVar38) {
        local_1e4 = local_1dc;
        local_1dc = fVar38;
      }
      uVar9 = update_item_id_state_crc(plVar14,(longlong)(int)uVar22);
      local_258 = (float *)CONCAT44(local_258._4_4_,0x2020);
      FUN_1801317a0(&local_1e8,uVar9,&local_230,&local_22f);
      if (((local_230 == '\0') && (local_22f == '\0')) ||
         (*(uint *)(lVar12 + 0x1dcc) = (~uVar22 & 1) + 5, local_22f == '\0')) {
LAB_18014dc0f:
        if (uVar22 == 0) goto LAB_18014db48;
        if (local_22f != '\0') goto LAB_18014db50;
        if (local_230 != '\0') goto LAB_18014dc23;
      }
      else {
        if ((*(char *)(lVar12 + 0x415) == '\0') || (uVar22 != 0)) {
          local_138 = *pfVar15 * (float)((uint)fVar35 ^ uVar8);
          local_134 = pfVar15[1] * (float)((uint)fVar35 ^ uVar8);
          local_130 = fVar37 * *pfVar15;
          local_12c = fVar37 * pfVar15[1];
          pfVar16 = (float *)vec2_lerp(&local_108,&local_130,&local_138,pfVar15 + -2);
          local_124 = (*(float *)(lVar12 + 0x11c) - *(float *)(lVar12 + 0x1b4c)) + pfVar16[1];
          local_128 = (*(float *)(lVar12 + 0x118) - *(float *)(lVar12 + 0x1b48)) + *pfVar16;
          local_258 = &local_218;
          imgui_calc_resize_handle_rect(plVar14,&local_128,pfVar15 + -2,&local_208);
          goto LAB_18014dc0f;
        }
        pfVar16 = (float *)imgui_calc_window_content_size(&local_1c8,plVar14,lVar17);
        local_218 = *pfVar16;
        fStack_214 = pfVar16[1];
        set_active_id(0,0);
LAB_18014db48:
        if (local_22f == '\0') {
LAB_18014dc23:
          cVar6 = (local_230 != '\0') + '\x1e';
        }
        else {
LAB_18014db50:
          cVar6 = ' ';
        }
        uVar9 = imgui_get_color_u32(cVar6);
        *(undefined4 *)((longlong)&local_f8 + lVar30 * 4) = uVar9;
      }
      fVar39 = local_170;
      fVar38 = DAT_180b269b0;
      uVar22 = uVar22 + 1;
      lVar30 = lVar30 + 1;
      pfVar15 = pfVar15 + 6;
    } while (lVar30 < local_1b0);
    uVar32 = local_1a0 & 0xffffffff;
    uVar8 = 0;
    if (local_170 != 0.0) {
      do {
        local_258._0_4_ = fVar34;
        imgui_get_resize_border_rect(&local_1f8,plVar14,uVar8,fVar35);
        uVar9 = update_item_id_state_crc(plVar14,(longlong)(int)(uVar8 + 4));
        local_258 = (float *)CONCAT44(local_258._4_4_,0x20);
        FUN_1801317a0(&local_1f8,uVar9,local_21f,&local_220);
        if ((((local_21f[0] != '\0') && (fVar38 < *(float *)(lVar12 + 0x1b24))) ||
            (local_220 != '\0')) &&
           (*(uint *)(lVar12 + 0x1dcc) = (uVar8 & 1) + 3, local_220 != '\0')) {
          local_1a0 = plVar14[8];
          local_228 = 0;
          if (uVar8 == 0) {
LAB_18014dd13:
            local_1a0 = CONCAT44((*(float *)(lVar12 + 0x11c) - *(float *)(lVar12 + 0x1b4c)) + fVar34
                                 ,(int)local_1a0);
          }
          else if (uVar8 == 1) {
            local_228 = 0x3f800000;
LAB_18014dd52:
            local_1a0._4_4_ = (undefined4)(local_1a0 >> 0x20);
            local_1a0 = CONCAT44(local_1a0._4_4_,
                                 (*(float *)(lVar12 + 0x118) - *(float *)(lVar12 + 0x1b48)) + fVar34
                                );
          }
          else {
            if (uVar8 == 2) {
              local_228 = 0x3f80000000000000;
              goto LAB_18014dd13;
            }
            if (uVar8 == 3) goto LAB_18014dd52;
          }
          local_258 = &local_218;
          local_148 = uVar8;
          imgui_calc_resize_handle_rect(plVar14,&local_1a0,&local_228,&local_208);
        }
        uVar8 = uVar8 + 1;
      } while ((int)uVar8 < (int)fVar39);
    }
    piVar24 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
    *piVar24 = *piVar24 + -1;
    if ((*(longlong *)(lVar12 + 0x1cd8) != 0) &&
       (*(longlong **)(*(longlong *)(lVar12 + 0x1cd8) + 0x3a0) == plVar14)) {
      iVar23 = *(int *)(lVar12 + 0x1cc0);
      fVar37 = 0.0;
      fVar34 = 0.0;
      if (iVar23 == 3) {
        if (*(char *)(lVar12 + 0x135) == '\0') goto LAB_18014dee5;
        local_258 = (float *)((ulonglong)local_258 & 0xffffffff00000000);
        pfVar15 = (float *)imgui_get_nav_axis_delta(&local_1c8,1,0,0);
        fVar34 = *pfVar15;
        fVar37 = pfVar15[1];
        iVar23 = *(int *)(lVar12 + 0x1cc0);
      }
      if (iVar23 == 4) {
        local_258 = (float *)((ulonglong)local_258 & 0xffffffff00000000);
        pfVar15 = (float *)imgui_get_nav_axis_delta(&local_118,2,0,0);
        fVar34 = *pfVar15;
        fVar37 = pfVar15[1];
      }
      if ((fVar34 != 0.0) || (fVar37 != 0.0)) {
        fVar35 = *(float *)(lVar12 + 0xbc);
        if (*(float *)(lVar12 + 0xb8) <= *(float *)(lVar12 + 0xbc)) {
          fVar35 = *(float *)(lVar12 + 0xb8);
        }
        *(undefined1 *)(lVar12 + 0x1cf8) = 0;
        *(undefined1 *)(lVar12 + 0x1d07) = 1;
        fVar35 = (float)(int)(fVar35 * *(float *)(lVar12 + 0x18) * _DAT_180b2745c);
        uVar9 = imgui_get_color_u32(0x20);
        local_f8 = CONCAT44(local_f8._4_4_,uVar9);
        pfVar15 = (float *)imgui_calc_window_content_size(&local_1d8,plVar14,
                                         CONCAT44(fVar37 * fVar35 +
                                                  *(float *)((longlong)plVar14 + 0x54),
                                                  fVar34 * fVar35 + *(float *)(plVar14 + 10)));
        local_218 = *pfVar15;
        fStack_214 = pfVar15[1];
      }
    }
LAB_18014dee5:
    lVar12 = DAT_180d95e30;
    if ((local_218 != fVar40) &&
       ((local_218 != *(float *)(plVar14 + 10) ||
        (fStack_214 != *(float *)((longlong)plVar14 + 0x54))))) {
      *(float *)(plVar14 + 10) = local_218;
      *(float *)((longlong)plVar14 + 0x54) = fStack_214;
      if (((*(uint *)((longlong)plVar14 + 0xc) & 0x100) == 0) &&
         (*(float *)(lVar12 + 0x2e04) <= 0.0)) {
        *(undefined4 *)(lVar12 + 0x2e04) = *(undefined4 *)(lVar12 + 0x1c);
      }
    }
    lVar12 = DAT_180d95e30;
    if ((float)local_208 != fVar40) {
      *(float *)(plVar14 + 8) = (float)(int)(float)local_208;
      *(float *)((longlong)plVar14 + 0x44) = (float)(int)local_208._4_4_;
      if (((*(uint *)((longlong)plVar14 + 0xc) & 0x100) == 0) &&
         (*(float *)(lVar12 + 0x2e04) <= 0.0)) {
        *(undefined4 *)(lVar12 + 0x2e04) = *(undefined4 *)(lVar12 + 0x1c);
      }
    }
    plVar14[9] = plVar14[10];
  }
  uVar29 = (uint)uVar32;
  pfVar15 = (float *)&DAT_180d009d8;
  if (*(char *)((longlong)local_238 + 0xae) != '\0') {
    if (*(char *)(local_238[5] + 0x49) == '\0') {
      *(longlong *)(local_238[5] + 8) = local_238[8];
    }
    if (*(char *)(local_238[5] + 0x4a) == '\0') {
      *(longlong *)(local_238[5] + 0x10) = local_238[9];
    }
    puVar18 = (undefined8 *)rect_from_pos_size(local_238[5]);
    local_168 = *puVar18;
    uStack_160 = puVar18[1];
  }
  *(undefined8 *)((longlong)local_238 + 0x34) = *(undefined8 *)(local_238[5] + 8);
  if ((*(float *)(local_238 + 9) <= 0.0) || ((uVar32 & 0x2000040) != 0)) {
    fVar34 = *(float *)(lVar4 + 0x19f8) * DAT_180b27294;
  }
  else {
    fVar34 = *(float *)(local_238 + 9) * DAT_180b26cc8;
  }
  *(float *)((longlong)local_238 + 0x284) = (float)(int)fVar34;
  FUN_1802d32e0(local_238[0x5d]);
  *(uint *)(local_238[0x5d] + 0x30) =
       -(uint)(*(char *)(lVar4 + 0x16c1) != '\0') & 2 | (uint)(*(char *)(lVar4 + 0x16c0) != '\0');
  lVar12 = local_238[0x5d];
  local_1c8 = *(undefined8 *)(*(longlong *)(*(longlong *)(lVar4 + 0x19f0) + 0x58) + 8);
  vector_push_qword(lVar12 + 0x70,&local_1c8);
  FUN_1802d3830(lVar12);
  if (((uVar29 & 0x5000000) == 0x1000000) && (local_188 != 3.761582e-37)) {
    puVar18 = (undefined8 *)(local_158 + 0x228);
    puVar25 = (undefined8 *)(local_158 + 0x230);
  }
  else {
    puVar18 = &local_168;
    puVar25 = &uStack_160;
  }
  begin_overlay_draw(puVar18,puVar25);
  if ((((uVar29 >> 0x1b & 1) == 0) || (plVar14 = (longlong *)imgui_find_topmost_modal_popup(), local_238 != plVar14))
     || (0 < *(int *)((longlong)local_238 + 0xdc))) {
    bVar28 = 0;
  }
  else {
    bVar28 = 1;
  }
  lVar12 = *(longlong *)(lVar4 + 0x1ce0);
  if ((lVar12 == 0) ||
     ((local_238 != *(longlong **)(lVar12 + 0x3a0) &&
      (((plVar14 = *(longlong **)(lVar4 + 0x1ce8), plVar14 == (longlong *)0x0 ||
        (local_238 != plVar14)) || (plVar14[5] == *(longlong *)(lVar12 + 0x28))))))) {
    bVar31 = false;
  }
  else {
    bVar31 = true;
  }
  if ((bVar28 != 0) || (bVar31)) {
    pfVar16 = (float *)(DAT_180d95e30 + 0x1628 + ((ulonglong)bVar28 + 0x3a) * 0x10);
    local_1f8 = *pfVar16;
    fStack_1f4 = pfVar16[1];
    fStack_1f0 = pfVar16[2];
    fStack_1ec = pfVar16[3] * *(float *)(lVar4 + 0x1dc8) * *(float *)(DAT_180d95e30 + 0x1628);
    uVar9 = color_pack_u32(&local_1f8);
    local_250 = (float *)CONCAT44(local_250._4_4_,0xf);
    local_258 = (float *)((ulonglong)local_258 & 0xffffffff00000000);
    FUN_1802d5cf0(local_238[0x5d],&local_168,&uStack_160,uVar9);
    if ((bVar31) && (local_238 == *(longlong **)(lVar4 + 0x1ce0))) {
      FUN_180130d50(local_238,&local_1d8);
      FUN_180130c40(&local_1d8);
      if ((float)local_1d8 <= (float)local_168) {
        if (((local_1d8._4_4_ <= local_168._4_4_) && ((float)uStack_160 <= local_1d0)) &&
           (uStack_160._4_4_ <= local_1cc)) goto LAB_18014e2ad;
      }
      lVar12 = local_238[0x5d];
      uVar9 = *(undefined4 *)(lVar4 + 0x1634);
      local_1f8 = *(float *)(DAT_180d95e30 + 0x19b8);
      fStack_1f4 = *(float *)(DAT_180d95e30 + 0x19bc);
      fStack_1f0 = *(float *)(DAT_180d95e30 + 0x19c0);
      fStack_1ec = *(float *)(DAT_180d95e30 + 0x19c4) *
                   *(float *)(lVar4 + 0x1cf4) * DAT_180b26b00 * *(float *)(DAT_180d95e30 + 0x1628);
      uVar10 = color_pack_u32(&local_1f8);
      local_250 = (float *)CONCAT44(local_250._4_4_,0xf);
      local_258 = (float *)CONCAT44(local_258._4_4_,uVar9);
      FUN_1802d5cf0(lVar12,&local_1d8,&local_1d0,uVar10);
    }
  }
LAB_18014e2ad:
  uVar8 = local_210;
  lVar12 = *(longlong *)(lVar4 + 0x1cd8);
  fVar34 = *(float *)(local_238 + 0xf);
  fVar40 = *(float *)((longlong)local_238 + 0x7c);
  if (lVar12 == 0) {
    lVar12 = *(longlong *)(lVar4 + 0x1c98);
  }
  if (((char)local_210 == '\0') &&
     ((lVar12 == 0 ||
      ((local_238[0x76] != *(longlong *)(lVar12 + 0x3b0) &&
       ((local_238[0x81] == 0 || (local_238[0x81] != *(longlong *)(lVar12 + 0x408))))))))) {
    bVar28 = 0;
  }
  else {
    bVar28 = 1;
  }
  imgui_window_calc_rect(local_238,&local_180);
  plVar14 = local_238;
  fVar37 = DAT_180b26c6c;
  if (*(char *)((longlong)local_238 + 0xb2) == '\0') {
    local_1a0 = CONCAT44(local_1a0._4_4_,uVar29) & 0xffffffff00000080;
    if ((uVar32 & 0x80) == 0) {
      bVar31 = false;
      if (((*(char *)(lVar4 + 0x1dd0) != '\0') &&
          (*(int *)(lVar4 + 0x1a90) - *(int *)(lVar4 + 0x1e44) < 2)) &&
         ((*(char *)(lVar4 + 0xc3) != '\0' &&
          (((*(int *)(lVar4 + 0x1df4) != -1 &&
            (iVar23 = strcmp("_IMWINDOW",(char *)(lVar4 + 0x1df8)), iVar23 == 0)) &&
           (bVar31 = false, (longlong *)**(undefined8 **)(lVar4 + 0x1de0) == plVar14)))))) {
        bVar31 = true;
      }
      if ((uVar32 & 0x6000000) == 0) {
        lVar12 = 0xc0;
        if (local_120 != 0) {
          lVar12 = 0xd0;
        }
      }
      else {
        lVar12 = 0xe0;
      }
      pfVar16 = (float *)(lVar12 + 0x1628 + DAT_180d95e30);
      local_1f8 = *pfVar16;
      fStack_1f4 = pfVar16[1];
      fStack_1f0 = pfVar16[2];
      fStack_1ec = pfVar16[3] * *(float *)(DAT_180d95e30 + 0x1628);
      uVar8 = color_pack_u32(&local_1f8);
      if (*(char *)((longlong)local_238 + 0xae) == '\0') {
        fVar35 = fVar33;
        if (*(int *)(lVar4 + 0x1be8) != 0) {
          fVar35 = *(float *)(lVar4 + 0x1c38);
        }
        if (bVar31) {
          fVar35 = fVar35 * fVar37;
        }
        if (fVar35 != fVar33) {
          if (0.0 <= fVar35) {
            if (fVar33 <= fVar35) {
              fVar35 = fVar33;
            }
          }
          else {
            fVar35 = 0.0;
          }
          uVar8 = (int)(fVar35 * DAT_180b27410 + fVar37) << 0x18 | uVar8 & 0xffffff;
        }
      }
      else {
        uVar8 = uVar8 | 0xff000000;
        if (bVar31) {
          *(float *)(local_238[5] + 0x6c) = *(float *)(local_238[5] + 0x6c) * fVar37;
        }
      }
      local_124 = *(float *)((longlong)local_238 + 0x4c) + *(float *)((longlong)local_238 + 0x44);
      local_128 = *(float *)(local_238 + 9) + *(float *)(local_238 + 8);
      lVar12 = local_238[0x5d];
      local_12c = (float)FUN_180130d90(local_238);
      local_12c = local_12c + *(float *)((longlong)local_238 + 0x44);
      local_130 = *(float *)(local_238 + 8);
      uVar9 = 0xc;
      if ((uVar32 & 1) != 0) {
        uVar9 = 0xf;
      }
      local_250 = (float *)CONCAT44(local_250._4_4_,uVar9);
      local_258 = (float *)CONCAT44(local_258._4_4_,fVar34);
      FUN_1802d5cf0(lVar12,&local_130,&local_128,uVar8);
    }
    bVar31 = false;
    *(undefined4 *)(lVar4 + 0x1be8) = 0;
    if (((uVar32 & 1) == 0) && ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0)) {
      pfVar16 = (float *)(DAT_180d95e30 + 0x1628 + ((ulonglong)bVar28 + 0x14) * 0x10);
      local_1f8 = *pfVar16;
      fStack_1f4 = pfVar16[1];
      fStack_1f0 = pfVar16[2];
      fStack_1ec = pfVar16[3] * *(float *)(DAT_180d95e30 + 0x1628);
      uVar9 = color_pack_u32(&local_1f8);
      local_250 = (float *)CONCAT44(local_250._4_4_,3);
      local_258 = (float *)CONCAT44(local_258._4_4_,fVar34);
      FUN_1802d5cf0(local_238[0x5d],&local_180,&fStack_178,uVar9);
    }
    if ((uVar29 >> 10 & 1) != 0) {
      FUN_180130e20(local_238,&local_198);
      uVar13 = FUN_180130d50(local_238,&local_1d8);
      FUN_180130cc0(&local_198,uVar13);
      lVar12 = local_238[0x5d];
      fVar35 = fVar34;
      if ((uVar32 & 1) == 0) {
        fVar35 = 0.0;
      }
      local_1f8 = *(float *)(DAT_180d95e30 + 0x1798);
      fStack_1f4 = *(float *)(DAT_180d95e30 + 0x179c);
      fStack_1f0 = *(float *)(DAT_180d95e30 + 0x17a0);
      fStack_1ec = *(float *)(DAT_180d95e30 + 0x17a4) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar9 = color_pack_u32(&local_1f8);
      local_250 = (float *)CONCAT44(local_250._4_4_,3);
      local_258 = (float *)CONCAT44(local_258._4_4_,fVar35);
      FUN_1802d5cf0(lVar12,&local_198,&local_190,uVar9);
      fVar35 = *(float *)(lVar4 + 0x1668);
      if ((0.0 < fVar35) &&
         (fStack_18c <
          *(float *)((longlong)local_238 + 0x4c) + *(float *)((longlong)local_238 + 0x44))) {
        lVar12 = local_238[0x5d];
        local_1f8 = *(float *)(DAT_180d95e30 + 0x1718);
        fStack_1f4 = *(float *)(DAT_180d95e30 + 0x171c);
        fStack_1f0 = *(float *)(DAT_180d95e30 + 0x1720);
        fStack_1ec = *(float *)(DAT_180d95e30 + 0x1724) * *(float *)(DAT_180d95e30 + 0x1628);
        uVar9 = color_pack_u32(&local_1f8);
        local_1d8 = CONCAT44(fStack_18c,local_190);
        local_134 = fStack_18c;
        local_138 = local_198;
        local_258 = (float *)CONCAT44(local_258._4_4_,fVar35);
        FUN_1802d5ac0(lVar12,&local_138,&local_1d8,uVar9);
      }
    }
    lVar12 = local_238[0x81];
    if ((lVar12 != 0) && ((*(byte *)(lVar12 + 0xa0) & 0x40) != 0)) {
      local_1f8 = *(float *)(lVar12 + 0x38);
      fStack_1f4 = *(float *)(lVar12 + 0x3c);
      local_228 = *(longlong *)(lVar12 + 0x38);
      fVar35 = (float)(int)(*(float *)(lVar4 + 0x19f8) * DAT_180b26cec);
      fStack_1ec = (float)(int)(*(float *)(lVar4 + 0x19f8) * DAT_180b26c84);
      fStack_1f0 = local_1f8 + fStack_1ec;
      fStack_1ec = fStack_1f4 + fStack_1ec;
      uVar9 = update_item_id_state_hash(local_238,"#UNHIDE",0);
      local_258._0_4_ = 4.48416e-44;
      cVar6 = FUN_1801317a0(&local_1f8,uVar9,local_21f,&local_220);
      if (cVar6 != '\0') {
        *(byte *)(local_238[0x81] + 0xa1) = *(byte *)(local_238[0x81] + 0xa1) | 0x10;
      }
      if (((local_220 == '\0') || (local_21f[0] == '\0')) &&
         (((*(byte *)(local_238[0x81] + 0xa0) & 8) == 0 || (local_21f[0] != '\0')))) {
        lVar12 = (ulonglong)(local_21f[0] != '\0') + 0x15;
      }
      else {
        lVar12 = 0x17;
      }
      puVar18 = (undefined8 *)(DAT_180d95e30 + 0x1628 + (lVar12 + 10) * 0x10);
      local_1c8 = *puVar18;
      uStack_1c0 = *(undefined4 *)(puVar18 + 1);
      fStack_1bc = *(float *)((longlong)puVar18 + 0xc) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar9 = color_pack_u32(&local_1c8);
      local_258 = (float *)CONCAT44(local_258._4_4_,uVar9);
      local_13c = local_228._4_4_ + fVar35;
      local_140 = (float)local_228;
      local_208 = CONCAT44(local_228._4_4_,(float)local_228 + fVar35);
      FUN_1802d5e80(local_238[0x5d],&local_228,&local_208,&local_140);
    }
    if (*(char *)((longlong)local_238 + 0xac) != '\0') {
      imgui_scrollbar(0);
    }
    if (*(char *)((longlong)local_238 + 0xad) != '\0') {
      imgui_scrollbar(1);
    }
    if ((uVar32 & 2) == 0) {
      lVar12 = 0;
      do {
        fVar35 = *(float *)(local_238 + 8);
        fVar38 = *(float *)((longlong)local_238 + 0x44);
        fVar35 = ((fVar35 + *(float *)(local_238 + 9)) - fVar35) * pfVar15[-2] + fVar35;
        fVar38 = ((fVar38 + *(float *)((longlong)local_238 + 0x4c)) - fVar38) * pfVar15[-1] + fVar38
        ;
        if (bVar31) {
          local_170 = fVar40;
          local_16c = fVar36;
          fVar39 = fVar40;
        }
        else {
          local_218 = fVar36;
          fStack_214 = fVar40;
          fVar39 = fVar36;
        }
        pfVar16 = &fStack_214;
        if (bVar31) {
          pfVar16 = &local_16c;
        }
        local_188 = fVar39 * *pfVar15 + fVar35;
        local_184 = *pfVar16 * pfVar15[1] + fVar38;
        vector_push_qword(local_238[0x5d] + 0x80,&local_188);
        if (bVar31) {
          local_108 = fVar36;
          local_104 = fVar40;
          fVar39 = fVar36;
        }
        else {
          local_1e8 = fVar40;
          local_1e4 = fVar36;
          fVar39 = fVar40;
        }
        pfVar16 = &local_1e4;
        if (bVar31) {
          pfVar16 = &local_104;
        }
        local_118 = fVar39 * *pfVar15 + fVar35;
        fStack_114 = *pfVar16 * pfVar15[1] + fVar38;
        vector_push_qword(local_238[0x5d] + 0x80,&local_118);
        local_258 = (float *)CONCAT44(local_258._4_4_,pfVar15[3]);
        local_1c8 = CONCAT44((fVar40 + fVar34) * pfVar15[1] + fVar38,
                             (fVar40 + fVar34) * *pfVar15 + fVar35);
        FUN_1802d54d0(local_238[0x5d],&local_1c8);
        lVar17 = local_238[0x5d];
        FUN_1802d4f30(lVar17,*(undefined8 *)(lVar17 + 0x88),*(undefined4 *)(lVar17 + 0x80),
                      *(undefined4 *)((longlong)&local_f8 + lVar12 * 4));
        bVar31 = (bool)(bVar31 ^ 1);
        *(undefined4 *)(lVar17 + 0x80) = 0;
        lVar12 = lVar12 + 1;
        pfVar15 = pfVar15 + 6;
      } while (lVar12 < local_1b0);
    }
    if ((0.0 < fVar40) && ((int)local_1a0 == 0)) {
      lVar12 = local_238[0x5d];
      local_f8 = *(undefined8 *)(DAT_180d95e30 + 0x1718);
      uStack_f0 = CONCAT44(*(float *)(DAT_180d95e30 + 0x1724) * *(float *)(DAT_180d95e30 + 0x1628),
                           *(undefined4 *)(DAT_180d95e30 + 0x1720));
      uVar8 = color_pack_u32(&local_f8);
      if ((uVar8 & 0xff000000) != 0) {
        local_258 = (float *)CONCAT44(local_258._4_4_,0xf);
        local_1c8 = CONCAT44(*(float *)((longlong)local_238 + 0x44) + fVar37,
                             *(float *)(local_238 + 8) + fVar37);
        fVar35 = DAT_180b26c64;
        if ((*(byte *)(lVar12 + 0x30) & 1) != 0) {
          fVar35 = fVar37;
        }
        local_1b0 = CONCAT44((*(float *)((longlong)local_238 + 0x44) +
                             *(float *)((longlong)local_238 + 0x4c)) - fVar35,
                             (*(float *)(local_238 + 8) + *(float *)(local_238 + 9)) - fVar35);
        FUN_1802d5780(lVar12,&local_1c8,&local_1b0,fVar34);
        FUN_180130b10(lVar12,uVar8,1,fVar40);
      }
    }
    if (local_148 != 0xffffffff) {
      local_258 = (float *)((ulonglong)local_258 & 0xffffffff00000000);
      imgui_get_resize_border_rect(&local_1c8,local_238,local_148,fVar36);
      lVar12 = local_238[0x5d];
      local_1b0 = *(longlong *)(DAT_180d95e30 + 0x1898);
      uStack_1a8 = *(undefined4 *)(DAT_180d95e30 + 0x18a0);
      fStack_1a4 = *(float *)(DAT_180d95e30 + 0x18a4) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar9 = color_pack_u32(&local_1b0);
      if (fVar40 <= fVar33) {
        fVar40 = fVar33;
      }
      local_258 = (float *)CONCAT44(local_258._4_4_,fVar40);
      FUN_1802d5ac0(lVar12,&local_1c8,&uStack_1c0,uVar9);
    }
    fVar34 = *(float *)(lVar4 + 0x1668);
    uVar8 = local_210;
    if (((0.0 < fVar34) && ((uVar32 & 1) == 0)) &&
       ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0)) {
      lVar12 = local_238[0x5d];
      local_118 = *(float *)(DAT_180d95e30 + 0x1718);
      fStack_114 = *(float *)(DAT_180d95e30 + 0x171c);
      uStack_110 = *(undefined4 *)(DAT_180d95e30 + 0x1720);
      fStack_10c = *(float *)(DAT_180d95e30 + 0x1724) * *(float *)(DAT_180d95e30 + 0x1628);
      uVar9 = color_pack_u32(&local_118);
      local_258 = (float *)CONCAT44(local_258._4_4_,fVar34);
      local_1b0 = CONCAT44(fStack_174 - fVar33,fStack_178 - *(float *)(lVar4 + 0x1638));
      local_1c8 = CONCAT44(fStack_174 - fVar33,local_180 + *(float *)(lVar4 + 0x1638));
      FUN_1802d5ac0(lVar12,&local_1c8,&local_1b0,uVar9);
      uVar8 = local_210;
    }
  }
  else {
    uVar9 = *(undefined4 *)(lVar4 + 0x1668);
    *(undefined4 *)(lVar4 + 0x1668) = *(undefined4 *)((longlong)local_238 + 0x7c);
    if ((bVar28 == 0) || (lVar12 = 0x150, *(char *)(lVar4 + 0x1d06) != '\0')) {
      lVar12 = 0x160;
    }
    puVar18 = (undefined8 *)(lVar12 + 0x1628 + DAT_180d95e30);
    local_f8 = *puVar18;
    uStack_f0 = CONCAT44(*(float *)((longlong)puVar18 + 0xc) * *(float *)(DAT_180d95e30 + 0x1628),
                         *(undefined4 *)(puVar18 + 1));
    uVar10 = color_pack_u32(&local_f8);
    local_258 = (float *)CONCAT44(local_258._4_4_,fVar34);
    imgui_render_frame(CONCAT44(fStack_17c,local_180),CONCAT44(fStack_174,fStack_178),uVar10,1);
    *(undefined4 *)(lVar4 + 0x1668) = uVar9;
  }
  pfVar15 = (float *)(lVar4 + 0x1668);
  local_238[0xb] = local_238[10];
  *(float *)(local_238 + 0x4e) =
       (*(float *)(local_238 + 8) - *(float *)((longlong)local_238 + 0x8c)) +
       *(float *)(local_238 + 0xe);
  fVar36 = (float)FUN_180130d90(local_238);
  fVar33 = *(float *)((longlong)local_238 + 0x44);
  fVar34 = *(float *)(local_238 + 0x12);
  fVar40 = *(float *)((longlong)local_238 + 0x74);
  fVar35 = (float)FUN_180130dd0();
  *(float *)((longlong)local_238 + 0x274) = fVar35 + fVar36 + (fVar33 - fVar34) + fVar40;
  fVar33 = *(float *)(local_238 + 0xd);
  if (fVar33 == 0.0) {
    fVar33 = *(float *)(local_238 + 9) - *(float *)((longlong)local_238 + 0xa4);
  }
  *(float *)(local_238 + 0x4f) =
       ((*(float *)(local_238 + 8) - *(float *)((longlong)local_238 + 0x8c)) -
       *(float *)(local_238 + 0xe)) + fVar33;
  fVar33 = *(float *)((longlong)local_238 + 0x6c);
  if (fVar33 == 0.0) {
    fVar33 = *(float *)((longlong)local_238 + 0x4c) - *(float *)(local_238 + 0x15);
  }
  *(float *)((longlong)local_238 + 0x27c) =
       ((*(float *)((longlong)local_238 + 0x44) - *(float *)(local_238 + 0x12)) -
       *(float *)((longlong)local_238 + 0x74)) + fVar33;
  *(float *)((longlong)local_238 + 0x204) =
       *(float *)(local_238 + 0xe) - *(float *)((longlong)local_238 + 0x8c);
  uVar10 = 0;
  *(undefined4 *)(local_238 + 0x41) = 0;
  *(undefined4 *)((longlong)local_238 + 0x20c) = 0;
  FUN_180130dd0(local_238);
  FUN_180130d90(local_238);
  uVar13 = set_int_pair(&local_1d8,
                         *(float *)((longlong)local_238 + 0x20c) +
                         *(float *)((longlong)local_238 + 0x204));
  puVar27 = (undefined4 *)vec2_add(&local_1b0,local_238 + 8,uVar13);
  uVar9 = puVar27[1];
  *(undefined4 *)(local_238 + 0x22) = *puVar27;
  *(undefined4 *)((longlong)local_238 + 0x114) = uVar9;
  local_238[0x20] = local_238[0x22];
  local_238[0x21] = local_238[0x22];
  local_238[0x23] = local_238[0x22];
  puVar27 = (undefined4 *)set_int_pair(&local_1d8);
  uVar9 = puVar27[1];
  *(undefined4 *)((longlong)local_238 + 300) = *puVar27;
  *(undefined4 *)(local_238 + 0x26) = uVar9;
  local_238[0x24] = *(longlong *)((longlong)local_238 + 300);
  *(undefined4 *)((longlong)local_238 + 0x134) = 0;
  *(undefined4 *)(local_238 + 0x25) = 0;
  *(undefined1 *)((longlong)local_238 + 0x17c) = 0;
  fVar33 = (float)imgui_get_window_scroll_max_y(local_238);
  *(bool *)((longlong)local_238 + 0x17d) = 0.0 < fVar33;
  *(int *)((longlong)local_238 + 0x174) = (int)local_238[0x2f];
  *(undefined4 *)(local_238 + 0x2f) = 0;
  *(undefined1 *)((longlong)local_238 + 0x17e) = 0;
  *(float *)(local_238 + 0x27) = *(float *)((longlong)local_238 + 0x104) - DAT_180b274e4;
  vector_clear(local_238 + 0x31,0);
  lVar12 = local_158;
  *(undefined4 *)(local_238 + 0x34) = 1;
  if (local_158 == 0) {
    uVar9 = 1;
  }
  else {
    uVar9 = *(undefined4 *)(local_158 + 0x1a0);
  }
  *(undefined4 *)((longlong)local_238 + 0x1a4) = uVar9;
  if (local_158 != 0) {
    uVar10 = *(undefined4 *)(local_158 + 0x1a8);
  }
  *(undefined4 *)(local_238 + 0x35) = uVar10;
  *(undefined4 *)((longlong)local_238 + 0x1ac) = *(undefined4 *)((longlong)local_238 + 0x284);
  *(undefined4 *)(local_238 + 0x36) = 0xbf800000;
  vector_resize(local_238 + 0x37,0);
  vector_clear_v2(local_238 + 0x39,0);
  vector_clear_v2(local_238 + 0x3b,0);
  local_238[0x42] = 0;
  *(undefined4 *)((longlong)local_238 + 0x13c) = 0;
  *(undefined4 *)(local_238 + 0x28) = 0;
  local_238[0x33] = (longlong)(local_238 + 0x57);
  vector_resize_48(local_238 + 0x3d,0);
  imgui_plot_init(local_238 + 0x51,3);
  if ((local_120 != 0) && ((int)local_238[0x35] != *(int *)(lVar12 + 0x1a8))) {
    *(int *)(local_238 + 0x35) = *(int *)(lVar12 + 0x1a8);
    vector_push_dword(local_238 + 0x37,local_238 + 0x35);
  }
  if (0 < *(int *)((longlong)local_238 + 0xc4)) {
    *(int *)((longlong)local_238 + 0xc4) = *(int *)((longlong)local_238 + 0xc4) + -1;
  }
  if (0 < (int)local_238[0x19]) {
    *(int *)(local_238 + 0x19) = (int)local_238[0x19] + -1;
  }
  if ((char)uVar8 != '\0') {
    imgui_focus_window(local_238);
    imgui_close_menu_sub(local_238,0);
  }
  puVar5 = local_150;
  if ((((local_150 != (undefined1 *)0x0) &&
       (lVar17 = local_238[5], *(char *)(lVar17 + 0x48) != '\0')) &&
      (lVar30 = imgui_get_first_window_id(), lVar17 != lVar30)) &&
     (((*(byte *)((longlong)local_238 + 0x432) & 1) == 0 ||
      ((*(byte *)((longlong)local_238 + 0x432) & 2) != 0)))) {
    *(undefined1 *)(lVar17 + 0x48) = 0;
    *(undefined1 *)(lVar4 + 0x1cf8) = 0;
    *puVar5 = 0;
  }
  if (((uVar32 & 1) == 0) && ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0)) {
    uVar8 = *(uint *)(local_238 + 0x35);
    *(uint *)(local_238 + 0x35) = uVar8 | 0x10;
    *(undefined4 *)((longlong)local_238 + 0x16c) = 1;
    *(undefined4 *)(local_238 + 0x2e) = 2;
    if ((uVar32 & 0x20) == 0) {
      plVar14 = local_238 + 8;
      uVar9 = update_item_id_state_hash(local_238,"#COLLAPSE",0);
      cVar6 = FUN_180132630(uVar9,plVar14,0);
      if (cVar6 != '\0') {
        *(undefined1 *)((longlong)local_238 + 0xb3) = 1;
      }
    }
    if (local_150 != (undefined1 *)0x0) {
      fVar33 = *(float *)(lVar4 + 0x19f8) * fVar37;
      uVar13 = set_int_pair(&local_1d8,
                             ((*(float *)(local_238 + 9) + *(float *)(local_238 + 8)) -
                             *(float *)(lVar4 + 0x165c)) - fVar33,
                             *(float *)((longlong)local_238 + 0x44) + *(float *)(lVar4 + 0x1660) +
                             fVar33);
      uVar9 = update_item_id_state_hash(local_238,"#CLOSE",0);
      cVar6 = FUN_180132370(uVar9,uVar13);
      if (cVar6 != '\0') {
        *local_150 = 0;
      }
    }
    uVar9 = DAT_180b27698;
    *(undefined4 *)((longlong)local_238 + 0x16c) = 0;
    *(undefined4 *)(local_238 + 0x2e) = 1;
    *(uint *)(local_238 + 0x35) = uVar8;
    if ((uVar32 & 0x100000) == 0) {
      fVar33 = 0.0;
    }
    else {
      local_258 = (float *)CONCAT44(local_258._4_4_,uVar9);
      pfVar16 = (float *)imgui_calc_text_pixel_width(&local_1d8,&DAT_180ae0188,0,0);
      fVar33 = *pfVar16;
    }
    uVar13 = set_int_pair(&local_1d8);
    local_258 = (float *)CONCAT44(local_258._4_4_,uVar9);
    uVar19 = imgui_calc_text_pixel_width(&local_1b0,local_100,0,1);
    vec2_add(&local_228,uVar19,uVar13);
    puVar5 = local_150;
    local_1e8 = local_180;
    local_1e4 = fStack_17c;
    local_1e0 = fStack_178;
    local_1dc = fStack_174;
    if ((uVar32 & 0x20) == 0) {
      fVar34 = *(float *)(lVar4 + 0x165c);
      fVar40 = fVar34 + *(float *)(lVar4 + 0x19f8) + *(float *)(lVar4 + 0x1674);
    }
    else {
      fVar34 = *(float *)(lVar4 + 0x165c);
      fVar40 = fVar34;
    }
    if (local_150 != (undefined1 *)0x0) {
      fVar34 = fVar34 + *(float *)(lVar4 + 0x19f8) + *(float *)(lVar4 + 0x1674);
    }
    if (0.0 < *(float *)(lVar4 + 0x1644)) {
      fVar34 = (float)math_lerp_f();
    }
    local_1e8 = local_1e8 + fVar40;
    local_1e0 = local_1e0 - fVar34;
    local_198 = local_1e8;
    local_194 = local_1e4;
    fStack_18c = local_1dc;
    if (puVar5 == (undefined1 *)0x0) {
      local_190 = *(float *)(lVar4 + 0x165c);
    }
    else {
      local_190 = local_1e0;
      local_190 = (float)FUN_180130bd0(&local_180);
      local_190 = local_190 - DAT_180b270fc;
    }
    local_248 = &local_198;
    local_258 = (float *)&local_228;
    local_190 = (*(float *)(local_238 + 9) + *(float *)(local_238 + 8)) - local_190;
    local_250 = (float *)(lVar4 + 0x1644);
    imgui_render_text_ex(&local_1e8,&local_1e0,local_100,0);
    if ((uVar32 & 0x100000) != 0) {
      uVar13 = set_int_pair(&local_1c8,DAT_180b2704c - fVar33);
      FUN_180130bc0(&local_1e8);
      math_max_f();
      uVar19 = set_int_pair(&local_118);
      vec2_add(&local_1d8,uVar19,uVar13);
      set_int_pair(&local_1b0);
      pfVar16 = (float *)set_int_pair(&local_1c8);
      uVar13 = vec2_add(&local_118,&local_1e0,&local_1b0);
      uVar19 = vec2_add(&local_108,&local_1d8,&local_1b0);
      local_248 = &local_198;
      local_258 = (float *)0x0;
      local_250 = pfVar16;
      imgui_render_text_ex(uVar19,uVar13,&DAT_180ae0188,0);
    }
  }
  *(undefined2 *)((longlong)local_238 + 0x26a) = 0;
  *(undefined2 *)(local_238 + 0x4d) = 0;
  plVar14 = (longlong *)FUN_180130d50(local_238,&local_f8);
  lVar17 = plVar14[1];
  local_238[0x47] = *plVar14;
  local_238[0x48] = lVar17;
  if ((*(byte *)((longlong)local_238 + 0x432) & 1) != 0) {
    fVar33 = (float)FUN_180130d90();
    *(float *)((longlong)local_238 + 0x23c) = fVar33 + *(float *)((longlong)local_238 + 0x23c);
  }
  FUN_180130cc0(local_238 + 0x47,local_238 + 0x45);
  *(float *)(local_238 + 0x49) = local_180 + *(float *)((longlong)local_238 + 0x7c);
  if ((uVar29 & 0x401) == 1) {
    pfVar15 = (float *)((longlong)local_238 + 0x7c);
  }
  fVar33 = *pfVar15;
  fVar34 = (float)FUN_180130dd0();
  *(float *)((longlong)local_238 + 0x24c) = fVar34 + fStack_174 + fVar33;
  *(float *)(local_238 + 0x4a) =
       ((*(float *)(local_238 + 9) + *(float *)(local_238 + 8)) -
       *(float *)((longlong)local_238 + 0xa4)) - *(float *)((longlong)local_238 + 0x7c);
  *(float *)((longlong)local_238 + 0x254) =
       ((*(float *)((longlong)local_238 + 0x4c) + *(float *)((longlong)local_238 + 0x44)) -
       *(float *)(local_238 + 0x15)) - *(float *)((longlong)local_238 + 0x7c);
  fVar33 = (float)math_max_f();
  *(float *)(local_238 + 0x4b) = (float)(int)(fVar33 + *(float *)(local_238 + 0x49) + fVar37);
  *(float *)((longlong)local_238 + 0x25c) =
       (float)(int)(*(float *)((longlong)local_238 + 0x24c) + fVar37);
  fVar33 = *(float *)(local_238 + 0x4a);
  fVar34 = (float)math_max_f();
  *(float *)(local_238 + 0x4c) = (float)(int)((fVar33 + fVar37) - fVar34);
  *(float *)((longlong)local_238 + 0x264) =
       (float)(int)(*(float *)((longlong)local_238 + 0x254) + fVar37);
  if ((*(byte *)(lVar4 + 8) & 0x40) != 0) {
    if ((*(int *)(lVar4 + 0x1b2c) == *(int *)((longlong)local_238 + 0x84)) &&
       (((*(char *)(lVar4 + 0xc1) == '\0' || (*(char *)(lVar4 + 0x135) != '\0')) &&
        ((*(uint *)(local_238[0x74] + 0xc) & 0x200004) == 0)))) {
      imgui_window_update_viewport();
    }
    if ((((*(char *)(lVar4 + 0x1dd0) != '\0') && ((uVar29 >> 0x15 & 1) == 0)) &&
        ((*(longlong *)(lVar4 + 0x1b78) == 0 ||
         (*(longlong **)(*(longlong *)(lVar4 + 0x1b78) + 0x3a0) != local_238)))) &&
       ((local_238 == (longlong *)local_238[0x74] &&
        ((*(uint *)((longlong)local_238 + 0xc) & 0x20000000) == 0)))) {
      imgui_window_show();
    }
  }
  if ((*(byte *)((longlong)local_238 + 0x432) & 1) == 0) {
    *(undefined4 *)((longlong)local_238 + 0x144) = *(undefined4 *)((longlong)local_238 + 0x84);
    cVar6 = imgui_is_rect_visible(&local_180,&fStack_178,0);
    *(uint *)(local_238 + 0x29) = (uint)(cVar6 != '\0');
    *(ulonglong *)((longlong)local_238 + 0x14c) = CONCAT44(fStack_17c,local_180);
    *(ulonglong *)((longlong)local_238 + 0x154) = CONCAT44(fStack_174,fStack_178);
    iVar23 = local_200;
    iVar26 = local_1b8;
  }
  else {
    *(int *)((longlong)local_238 + 0x144) = (int)local_238[1];
    *(undefined4 *)(local_238 + 0x29) = *(undefined4 *)((longlong)local_238 + 0x41c);
    *(longlong *)((longlong)local_238 + 0x14c) = local_238[0x84];
    *(longlong *)((longlong)local_238 + 0x154) = local_238[0x85];
    iVar23 = local_200;
    iVar26 = local_1b8;
  }
LAB_18014f88f:
  if ((uVar29 >> 0x1d & 1) == 0) {
    begin_overlay_draw(local_238 + 0x4b,local_238 + 0x4c,1);
  }
  if (iVar23 != iVar26) {
    *(undefined1 *)((longlong)local_238 + 0xb1) = 0;
  }
  *(short *)(local_238 + 0x17) = (short)local_238[0x17] + 1;
  imgui_struct_init_small(lVar4 + 0x1bd0);
  if (((*(byte *)((longlong)local_238 + 0x432) & 1) != 0) &&
     ((*(byte *)((longlong)local_238 + 0x432) & 2) == 0)) {
    *(undefined4 *)(local_238 + 0x1b) = 1;
  }
  if ((uVar29 >> 0x18 & 1) != 0) {
    if (((((uVar29 & 0x40) == 0) && (*(int *)((longlong)local_238 + 0xc4) < 1)) &&
        ((int)local_238[0x19] < 1)) &&
       ((*(float *)(local_238 + 0x48) < *(float *)(local_238 + 0x47) ||
         *(float *)(local_238 + 0x48) == *(float *)(local_238 + 0x47) ||
        (*(float *)((longlong)local_238 + 0x244) < *(float *)((longlong)local_238 + 0x23c) ||
         *(float *)((longlong)local_238 + 0x244) == *(float *)((longlong)local_238 + 0x23c))))) {
      *(undefined4 *)(local_238 + 0x1b) = 1;
    }
    if ((lVar12 != 0) && ((*(char *)(lVar12 + 0xb2) != '\0' || (*(char *)(lVar12 + 0xb6) != '\0'))))
    {
      *(undefined4 *)(local_238 + 0x1b) = 1;
    }
  }
  if (*(float *)(lVar4 + 0x1628) <= 0.0) {
    *(undefined4 *)(local_238 + 0x1b) = 1;
  }
  if (((int)local_238[0x1b] < 1) && (*(int *)((longlong)local_238 + 0xdc) < 1)) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  *(char *)((longlong)local_238 + 0xb6) = cVar6;
  if (((((*(char *)((longlong)local_238 + 0xb2) == '\0') &&
        (*(char *)((longlong)local_238 + 0xaf) != '\0')) && (cVar6 == '\0')) ||
      ((0 < *(int *)((longlong)local_238 + 0xc4) || (0 < (int)local_238[0x19])))) ||
     (0 < *(int *)((longlong)local_238 + 0xdc))) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  *(char *)((longlong)local_238 + 0xb4) = cVar6;
  return cVar6 == '\0';
}



/* imgui_render_tooltip @ 0x180151290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void imgui_render_tooltip(void)

{
  float fVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_48 [32];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  lVar2 = DAT_180d95e30;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  if (*(char *)(DAT_180d95e30 + 0x1dd1) != '\0') {
    fVar3 = *(float *)(DAT_180d95e30 + 0x16bc) * DAT_180b27294;
    fVar5 = *(float *)(DAT_180d95e30 + 0x16bc) * DAT_180b2721c;
    fVar4 = *(float *)(DAT_180d95e30 + 0x118);
    fVar1 = *(float *)(DAT_180d95e30 + 0x11c);
    *(undefined8 *)(DAT_180d95e30 + 0x1bfc) = 0;
    *(undefined4 *)(lVar2 + 0x1bd0) = 1;
    *(float *)(lVar2 + 0x1bf4) = fVar3 + fVar4;
    *(undefined1 *)(lVar2 + 0x1c14) = 1;
    *(float *)(lVar2 + 0x1bf8) = fVar5 + fVar1;
    fVar4 = *(float *)(lVar2 + 0x1714) * DAT_180b26cac;
    *(undefined4 *)(lVar2 + 0x1be8) = 1;
    *(float *)(lVar2 + 0x1c38) = fVar4;
    imgui_begin_tooltip(0,1);
    return;
  }
  str_format_v(local_28,0x10,"##Tooltip_%02d",*(undefined4 *)(DAT_180d95e30 + 0x2dcc));
  imgui_render_window_buttons(local_28,0,0x22c0347);
  return;
}



/* imgui_begin_tooltip @ 0x180151390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void imgui_begin_tooltip(undefined8 param_1,char param_2)

{
  int *piVar1;
  byte *pbVar2;
  longlong lVar3;
  longlong lVar4;
  uint uVar5;
  undefined1 auStack_48 [32];
  byte local_28;
  byte local_27 [15];
  ulonglong local_18;
  
  lVar3 = DAT_180d95e30;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  str_format_v(&local_28,0x10,"##Tooltip_%02d",*(undefined4 *)(DAT_180d95e30 + 0x2dcc));
  if (param_2 != '\0') {
    uVar5 = 0xffffffff;
    pbVar2 = local_27;
    while (local_28 != 0) {
      if (((local_28 == 0x23) && (*pbVar2 == 0x23)) && (pbVar2[1] == 0x23)) {
        uVar5 = 0xffffffff;
      }
      uVar5 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar5 & 0xff) ^ (ulonglong)local_28) * 4) ^
              uVar5 >> 8;
      local_28 = *pbVar2;
      pbVar2 = pbVar2 + 1;
    }
    lVar4 = map_find_u64(DAT_180d95e30 + 0x1ae0,~uVar5);
    if ((lVar4 != 0) && (*(char *)(lVar4 + 0xaf) != '\0')) {
      *(undefined1 *)(lVar4 + 0xb6) = 1;
      *(undefined4 *)(lVar4 + 0xd8) = 1;
      piVar1 = (int *)(lVar3 + 0x2dcc);
      *piVar1 = *piVar1 + 1;
      str_format_v(&local_28,0x10,"##Tooltip_%02d",*(undefined4 *)(lVar3 + 0x2dcc));
    }
  }
  imgui_render_window_buttons(&local_28,0,0x22c0347);
  return;
}



/* imgui_render_popup_menu @ 0x180151960 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong imgui_render_popup_menu(uint param_1,uint param_2)

{
  longlong lVar1;
  byte bVar2;
  char *pcVar3;
  ulonglong uVar4;
  undefined1 auStack_48 [32];
  undefined1 local_28 [16];
  undefined4 local_18;
  ulonglong local_10;
  
  lVar1 = DAT_180d95e30;
  local_10 = DAT_180cfa388 ^ (ulonglong)auStack_48;
  uVar4 = (ulonglong)*(int *)(DAT_180d95e30 + 0x1bc0);
  if ((*(int *)(DAT_180d95e30 + 0x1bc0) < *(int *)(DAT_180d95e30 + 0x1bb0)) &&
     (*(uint *)(*(longlong *)(DAT_180d95e30 + 0x1bb8) + uVar4 * 0x30) == param_1)) {
    if ((param_2 >> 0x1c & 1) == 0) {
      uVar4 = (ulonglong)param_1;
      pcVar3 = "##Popup_%08x";
    }
    else {
      pcVar3 = "##Menu_%02d";
    }
    str_format_v(local_28,0x14,pcVar3,uVar4);
    bVar2 = imgui_render_window_buttons(local_28,0,param_2 | 0x4000000);
    if (bVar2 == 0) {
      FUN_180151b40();
    }
    return (ulonglong)bVar2;
  }
  local_18 = CONCAT31(local_18._1_3_,1);
  *(undefined8 *)(DAT_180d95e30 + 0x1bec) = 0;
  *(undefined8 *)(lVar1 + 0x1be4) = 0;
  *(undefined8 *)(lVar1 + 0x1bdc) = 0;
  *(undefined8 *)(lVar1 + 0x1bd4) = 0;
  *(undefined4 *)(lVar1 + 0x1bd0) = 0;
  *(undefined8 *)(lVar1 + 0x1c44) = 0;
  *(undefined8 *)(lVar1 + 0x1c4c) = 0;
  *(undefined4 *)(lVar1 + 0x1c54) = local_18;
  return (ulonglong)local_18._1_3_ << 8;
}



/* imgui_render_window_list @ 0x180156890 */

void imgui_render_window_list(void)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  char *_Str1;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_res8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar3 = DAT_180d95e30;
  if (DAT_180b26a90 < *(float *)(DAT_180d95e30 + 0x1cf0) ||
      DAT_180b26a90 == *(float *)(DAT_180d95e30 + 0x1cf0)) {
    if (*(longlong *)(DAT_180d95e30 + 0x1ce8) == 0) {
      uVar5 = imgui_compute_window_id("###NavWindowingList");
      *(undefined8 *)(lVar3 + 0x1ce8) = uVar5;
    }
    lVar9 = **(longlong **)(lVar3 + 0x1c70);
    fVar13 = *(float *)(lVar9 + 0x14);
    fVar11 = *(float *)(lVar9 + 0x10) * DAT_180b26ad8;
    *(undefined4 *)(lVar3 + 0x1be0) = 1;
    fVar13 = fVar13 * DAT_180b26ad8;
    *(undefined8 *)(lVar3 + 0x1c28) = 0;
    *(undefined8 *)(lVar3 + 0x1c30) = 0;
    *(float *)(lVar3 + 0x1c18) = fVar11;
    *(float *)(lVar3 + 0x1c1c) = fVar13;
    *(undefined4 *)(lVar3 + 0x1c20) = 0x7f7fffff;
    *(undefined4 *)(lVar3 + 0x1c24) = 0x7f7fffff;
    fVar12 = *(float *)(lVar9 + 0x14) * DAT_180b26c6c;
    fVar14 = *(float *)(lVar9 + 0x10) * DAT_180b26c6c;
    fVar13 = *(float *)(lVar9 + 0xc);
    uStack_2c = 0x7f7fffff;
    local_38 = 1;
    fVar11 = *(float *)(lVar9 + 8);
    *(undefined4 *)(lVar3 + 0x1bfc) = 0x3f000000;
    *(float *)(lVar3 + 0x1bf8) = fVar12 + fVar13;
    *(undefined4 *)(lVar3 + 0x1c00) = 0x3f000000;
    *(undefined4 *)(lVar3 + 0x1bd0) = 1;
    *(float *)(lVar3 + 0x1bf4) = fVar14 + fVar11;
    *(undefined1 *)(lVar3 + 0x1c14) = 1;
    fVar13 = *(float *)(lVar3 + 0x162c);
    fVar11 = *(float *)(lVar3 + 0x1630);
    uStack_34 = *(undefined4 *)(lVar3 + 0x162c);
    uStack_30 = *(undefined4 *)(lVar3 + 0x1630);
    vector_push_back_12(lVar3 + 0x1b90,&local_38);
    *(float *)(lVar3 + 0x162c) = fVar13 + fVar13;
    *(float *)(lVar3 + 0x1630) = fVar11 + fVar11;
    imgui_render_window_buttons("###NavWindowingList",0,0xc1347);
    iVar4 = *(int *)(lVar3 + 0x1ab0) + -1;
    lVar9 = (longlong)iVar4;
    if (-1 < iVar4) {
      do {
        puVar2 = *(undefined8 **)(*(longlong *)(lVar3 + 0x1ab8) + lVar9 * 8);
        if (((*(char *)((longlong)puVar2 + 0xaf) != '\0') && (puVar2 == (undefined8 *)puVar2[0x75]))
           && (uVar1 = *(uint *)((longlong)puVar2 + 0xc), (uVar1 >> 0x13 & 1) == 0)) {
          _Str1 = (char *)*puVar2;
          pcVar6 = _Str1;
          if (_Str1 == (char *)0xffffffffffffffff) {
LAB_180156aa1:
            if ((uVar1 >> 0x1a & 1) == 0) {
              if (((uVar1 >> 10 & 1) == 0) || (iVar4 = strcmp(_Str1,"##MainMenuBar"), iVar4 != 0)) {
                _Str1 = "(Dock node)";
                if (puVar2[0x82] == 0) {
                  _Str1 = "(Untitled)";
                }
              }
              else {
                _Str1 = "(Main menu bar)";
              }
            }
            else {
              _Str1 = "(Popup)";
            }
          }
          else {
            do {
              if ((*pcVar6 == '\0') || ((*pcVar6 == '#' && (pcVar6[1] == '#')))) break;
              pcVar6 = pcVar6 + 1;
            } while (pcVar6 != (char *)0xffffffffffffffff);
            if (_Str1 == pcVar6) goto LAB_180156aa1;
          }
          local_res8 = 0;
          imgui_selectable_ex(_Str1,*(undefined8 **)(lVar3 + 0x1cd8) == puVar2,0,&local_res8);
        }
        lVar9 = lVar9 + -1;
      } while (-1 < lVar9);
    }
    imgui_end_window();
    lVar9 = DAT_180d95e30;
    lVar7 = (longlong)*(int *)(DAT_180d95e30 + 0x1b90);
    lVar3 = *(longlong *)(DAT_180d95e30 + 0x1b98);
    lVar8 = (longlong)*(int *)(lVar3 + -0xc + lVar7 * 0xc);
    uVar10 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar8 * 0xc);
    if (*(int *)(&DAT_180a6eba0 + lVar8 * 0xc) == 4) {
      if (*(int *)(&DAT_180a6eba4 + lVar8 * 0xc) == 1) {
        *(undefined4 *)(uVar10 + 0x1628 + DAT_180d95e30) = *(undefined4 *)(lVar3 + -8 + lVar7 * 0xc)
        ;
        *(int *)(lVar9 + 0x1b90) = *(int *)(lVar9 + 0x1b90) + -1;
        return;
      }
      if (*(int *)(&DAT_180a6eba4 + lVar8 * 0xc) == 2) {
        *(undefined4 *)(uVar10 + 0x1628 + DAT_180d95e30) = *(undefined4 *)(lVar3 + -8 + lVar7 * 0xc)
        ;
        *(undefined4 *)(uVar10 + 0x162c + lVar9) = *(undefined4 *)(lVar3 + -4 + lVar7 * 0xc);
      }
    }
    *(int *)(lVar9 + 0x1b90) = *(int *)(lVar9 + 0x1b90) + -1;
  }
  return;
}



/* imgui_columns @ 0x1801570c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_columns(char *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  undefined8 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  char *pcVar17;
  ulonglong uVar18;
  longlong lVar19;
  int iVar20;
  int iVar21;
  ulonglong uVar22;
  uint uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  
  lVar10 = DAT_180d95e30;
  uVar22 = 0;
  iVar13 = param_2;
  if (param_1 != (char *)0x0) {
    iVar13 = 0;
  }
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar8 = *(longlong *)(lVar10 + 0x1af8);
  FUN_180150d50(iVar13 + 0x11223347);
  pcVar17 = "columns";
  if (param_1 != (char *)0x0) {
    pcVar17 = param_1;
  }
  iVar13 = imgui_hash_str(pcVar17,0,
                         *(undefined4 *)
                          (*(longlong *)(lVar8 + 0x220) + -4 + (longlong)*(int *)(lVar8 + 0x218) * 4
                          ));
  lVar16 = DAT_180d95e30;
  if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar13) {
    *(int *)(DAT_180d95e30 + 0x1b34) = iVar13;
  }
  if (*(int *)(lVar16 + 0x1b30) == iVar13) {
    *(undefined1 *)(lVar16 + 0x1b3f) = 1;
  }
  piVar1 = (int *)(*(longlong *)(lVar16 + 0x1af8) + 0x218);
  *piVar1 = *piVar1 + -1;
  lVar16 = imgui_columns_storage_get_or_create(lVar8);
  *(undefined4 *)(lVar16 + 0xc) = 0;
  *(int *)(lVar16 + 0x10) = param_2;
  *(undefined4 *)(lVar16 + 4) = param_3;
  fVar25 = *(float *)(lVar8 + 0x68);
  *(longlong *)(lVar8 + 0x210) = lVar16;
  fVar6 = DAT_180b26e1c;
  if (fVar25 == 0.0) {
    fVar25 = *(float *)(lVar8 + 0x260) - *(float *)(lVar8 + 0x40);
  }
  fVar24 = *(float *)(lVar8 + 0x204) - *(float *)(lVar10 + 0x166c);
  *(float *)(lVar16 + 0x14) = fVar24;
  fVar24 = fVar24 + fVar6;
  fVar25 = fVar25 - *(float *)(lVar8 + 0x8c);
  if (fVar25 <= fVar24) {
    fVar25 = fVar24;
  }
  *(float *)(lVar16 + 0x18) = fVar25;
  *(undefined4 *)(lVar16 + 0x24) = *(undefined4 *)(lVar8 + 0x104);
  *(undefined4 *)(lVar16 + 0x28) = *(undefined4 *)(lVar8 + 0x118);
  uVar4 = *(undefined4 *)(lVar8 + 0x104);
  *(undefined4 *)(lVar16 + 0x20) = uVar4;
  *(undefined4 *)(lVar16 + 0x1c) = uVar4;
  *(undefined4 *)(lVar8 + 0x20c) = 0;
  *(float *)(lVar8 + 0x100) = (float)(int)(*(float *)(lVar8 + 0x40) + *(float *)(lVar8 + 0x204));
  iVar13 = *(int *)(lVar16 + 0x30);
  if ((iVar13 != 0) && (iVar13 != param_2 + 1)) {
    iVar13 = *(int *)(lVar16 + 0x34);
    if (iVar13 < 0) {
      uVar14 = iVar13 / 2 + iVar13;
      uVar18 = uVar22;
      if (0 < (int)uVar14) {
        uVar18 = (ulonglong)uVar14;
      }
      vector_reserve_28(lVar16 + 0x30,uVar18);
    }
    *(undefined4 *)(lVar16 + 0x30) = 0;
    iVar13 = 0;
  }
  *(bool *)(lVar16 + 8) = iVar13 == 0;
  if (iVar13 == 0) {
    iVar13 = param_2 + 1;
    vector_reserve_28(lVar16 + 0x30,iVar13);
    if (0 < iVar13) {
      iVar21 = *(int *)(lVar16 + 0x30);
      uVar18 = uVar22;
      do {
        lVar10 = _DAT_180b28b50;
        iVar15 = *(int *)(lVar16 + 0x34);
        uStack_58 = (undefined4)((ulonglong)_DAT_180b28b50 >> 0x20);
        uStack_54 = (undefined4)_UNK_180b28b58;
        uStack_50 = (undefined4)((ulonglong)_UNK_180b28b58 >> 0x20);
        iVar20 = (int)uVar18;
        if (iVar21 == iVar15) {
          if (iVar15 == 0) {
            iVar15 = 8;
          }
          else {
            iVar15 = iVar15 / 2 + iVar15;
          }
          iVar11 = iVar21 + 1;
          if (iVar21 + 1 < iVar15) {
            iVar11 = iVar15;
          }
          vector_reserve_28(lVar16 + 0x30,iVar11);
          iVar21 = *(int *)(lVar16 + 0x30);
        }
        lVar9 = *(longlong *)(lVar16 + 0x38);
        uVar14 = iVar20 + 1;
        uVar18 = (ulonglong)uVar14;
        lVar19 = (longlong)iVar21 * 0x1c;
        *(ulonglong *)(lVar19 + lVar9) = (ulonglong)(uint)((float)iVar20 * (fVar6 / (float)param_2))
        ;
        ((ulonglong *)(lVar19 + lVar9))[1] = lVar10 << 0x20;
        *(ulonglong *)(lVar19 + 0x10 + lVar9) = CONCAT44(uStack_54,uStack_58);
        *(undefined4 *)(lVar19 + 0x18 + lVar9) = uStack_50;
        *(int *)(lVar16 + 0x30) = *(int *)(lVar16 + 0x30) + 1;
        iVar21 = *(int *)(lVar16 + 0x30);
      } while ((int)uVar14 < iVar13);
    }
  }
  lVar10 = DAT_180d95e30;
  fVar7 = DAT_180b277e8;
  fVar24 = DAT_180b27598;
  fVar25 = DAT_180b26c6c;
  uVar18 = uVar22;
  if (0 < param_2) {
    do {
      iVar21 = (int)uVar22;
      lVar9 = *(longlong *)(lVar16 + 0x38);
      lVar19 = *(longlong *)(*(longlong *)(lVar10 + 0x1af8) + 0x210);
      iVar13 = iVar21;
      if (iVar21 < 0) {
        iVar13 = *(int *)(lVar19 + 0xc);
      }
      fVar27 = *(float *)(lVar19 + 0x14);
      uVar23 = iVar21 + 1;
      fVar26 = *(float *)(lVar19 + 0x18) - fVar27;
      fVar28 = *(float *)(lVar8 + 0x40) + fVar25;
      uVar14 = uVar23;
      if ((int)uVar23 < 0) {
        uVar14 = *(uint *)(lVar19 + 0xc);
      }
      uVar22 = (ulonglong)uVar23;
      fVar5 = *(float *)((longlong)(int)uVar14 * 0x1c + *(longlong *)(lVar19 + 0x38));
      pfVar2 = (float *)(uVar18 + 0xc + lVar9);
      *pfVar2 = (float)(int)((fVar26 * *(float *)((longlong)iVar13 * 0x1c +
                                                 *(longlong *)(lVar19 + 0x38)) + fVar27 + fVar28) -
                            fVar6);
      pfVar2[1] = fVar7;
      pfVar2[2] = (float)(int)((fVar26 * fVar5 + fVar27 + fVar28) - fVar6);
      pfVar2[3] = fVar24;
      fVar27 = *(float *)(uVar18 + 0x10 + lVar9);
      if (fVar27 <= *(float *)(lVar8 + 0x22c)) {
        fVar27 = *(float *)(lVar8 + 0x22c);
      }
      fVar26 = *(float *)(uVar18 + 0xc + lVar9);
      fVar28 = *(float *)(lVar8 + 0x228);
      if (*(float *)(lVar8 + 0x228) <= fVar26) {
        fVar28 = fVar26;
      }
      *(float *)(uVar18 + 0x10 + lVar9) = fVar27;
      *(float *)(uVar18 + 0xc + lVar9) = fVar28;
      fVar27 = *(float *)(uVar18 + 0x14 + lVar9);
      fVar26 = *(float *)(uVar18 + 0x18 + lVar9);
      if (*(float *)(lVar8 + 0x230) <= fVar27) {
        fVar27 = *(float *)(lVar8 + 0x230);
      }
      if (*(float *)(lVar8 + 0x234) <= fVar26) {
        fVar26 = *(float *)(lVar8 + 0x234);
      }
      *(float *)(uVar18 + 0x14 + lVar9) = fVar27;
      *(float *)(uVar18 + 0x18 + lVar9) = fVar26;
      uVar18 = uVar18 + 0x1c;
    } while ((int)uVar23 < param_2);
  }
  FUN_1802d3ad0(*(undefined8 *)(lVar8 + 0x2e8),*(undefined4 *)(lVar16 + 0x10));
  lVar8 = DAT_180d95e30;
  lVar10 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x210);
  lVar16 = (longlong)*(int *)(lVar10 + 0xc) * 0x1c + *(longlong *)(lVar10 + 0x38);
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar10 = *(longlong *)(lVar8 + 0x1af8);
  FUN_1802d3920(*(undefined8 *)(lVar10 + 0x2e8),*(undefined8 *)(lVar16 + 0xc),
                *(undefined8 *)(lVar16 + 0x14),0);
  lVar8 = DAT_180d95e30;
  puVar3 = (undefined8 *)
           (*(longlong *)(*(longlong *)(lVar10 + 0x2e8) + 0x68) + -0x10 +
           (longlong)*(int *)(*(longlong *)(lVar10 + 0x2e8) + 0x60) * 0x10);
  uVar12 = puVar3[1];
  *(undefined8 *)(lVar10 + 0x228) = *puVar3;
  *(undefined8 *)(lVar10 + 0x230) = uVar12;
  lVar10 = *(longlong *)(*(longlong *)(lVar8 + 0x1af8) + 0x210);
  fVar25 = *(float *)(lVar10 + 0x18);
  fVar6 = *(float *)(lVar10 + 0x14);
  fVar24 = *(float *)(((longlong)*(int *)(lVar10 + 0xc) + 1) * 0x1c + *(longlong *)(lVar10 + 0x38));
  fVar7 = *(float *)((longlong)*(int *)(lVar10 + 0xc) * 0x1c + *(longlong *)(lVar10 + 0x38));
  *(undefined1 *)(*(longlong *)(lVar8 + 0x1af8) + 0xb1) = 1;
  lVar10 = *(longlong *)(lVar8 + 0x1af8);
  fVar25 = (fVar24 - fVar7) * (fVar25 - fVar6) * DAT_180b26cc8;
  if (fVar25 == 0.0) {
    fVar25 = *(float *)(lVar10 + 0x284);
  }
  *(float *)(lVar10 + 0x1ac) = fVar25;
  vector_push_dword(lVar10 + 0x1c8);
  return;
}



/* imgui_window_update @ 0x180157ce0 */

longlong imgui_window_update(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = DAT_180d95e30;
  strncpy((char *)(DAT_180d95e30 + 0x1df8),"_IMWINDOW",0x21);
  *(undefined1 *)(lVar2 + 0x1e18) = 0;
  vector_resize_byte(lVar2 + 0x1e48,0);
  puVar1 = (undefined8 *)(lVar2 + 0x1e58);
  *puVar1 = 0;
  *(undefined8 **)(lVar2 + 0x1de0) = puVar1;
  *puVar1 = *param_2;
  *(undefined4 *)(lVar2 + 0x1de8) = 8;
  *(undefined4 *)(lVar2 + 0x1df4) = *(undefined4 *)(lVar2 + 0x1a90);
  iVar3 = *(int *)(lVar2 + 0x1a90);
  if ((*(int *)(lVar2 + 0x1e44) != iVar3) && (iVar3 = iVar3 + -1, *(int *)(lVar2 + 0x1e44) != iVar3)
     ) {
    return (ulonglong)(uint3)((uint)iVar3 >> 8) << 8;
  }
  return CONCAT71((uint7)(uint3)((uint)iVar3 >> 8),1);
}



/* imgui_window_ctor @ 0x180157da0 */

longlong imgui_window_ctor(void)

{
  longlong lVar1;
  int iVar2;
  float fVar3;
  
  lVar1 = DAT_180d95e30;
  if (*(int *)(DAT_180d95e30 + 0x1df4) != -1) {
    iVar2 = strcmp("_IMWINDOW",(char *)(DAT_180d95e30 + 0x1df8));
    if (iVar2 == 0) {
      iVar2 = *(int *)(lVar1 + 0x1e30);
      fVar3 = (*(float *)(lVar1 + 0x1e28) - *(float *)(lVar1 + 0x1e20)) *
              (*(float *)(lVar1 + 0x1e2c) - *(float *)(lVar1 + 0x1e24));
      if (fVar3 < *(float *)(lVar1 + 0x1e38)) {
        *(float *)(lVar1 + 0x1e38) = fVar3;
        *(undefined4 *)(lVar1 + 0x1e34) = 0xc00;
        *(int *)(lVar1 + 0x1e3c) = iVar2;
      }
      *(bool *)(lVar1 + 0x1e19) = *(int *)(lVar1 + 0x1e40) == iVar2;
      *(undefined4 *)(lVar1 + 0x1e44) = *(undefined4 *)(lVar1 + 0x1a90);
      if ((*(int *)(lVar1 + 0x1e40) == iVar2) &&
         (*(char *)((longlong)*(int *)(lVar1 + 0x1ddc) + 0x120 + lVar1) == '\0')) {
        *(undefined1 *)(lVar1 + 0x1e1a) = 1;
        return lVar1 + 0x1de0;
      }
      *(undefined1 *)(lVar1 + 0x1e1a) = 0;
      return lVar1 + 0x1de0;
    }
  }
  return 0;
}



/* imgui_dock_node_label @ 0x180158c90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void imgui_dock_node_label(longlong param_1,longlong param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined8 uVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  longlong lVar13;
  short *psVar14;
  undefined1 auStack_68 [32];
  byte local_48;
  byte local_47 [23];
  ulonglong local_30;
  
  if (0 < param_3) {
    local_30 = DAT_180cfa388 ^ (ulonglong)auStack_68;
    psVar14 = (short *)(param_2 + 0x12);
    lVar13 = (longlong)param_3;
    do {
      if (*(int *)(psVar14 + -9) != 0) {
        puVar7 = (undefined4 *)imgui_dock_node_create();
        if (*(int *)(psVar14 + -7) == 0) {
          lVar8 = 0;
        }
        else {
          lVar8 = map_find_u64(*(undefined8 *)(param_1 + 0x2df8));
        }
        *(longlong *)(puVar7 + 2) = lVar8;
        sVar2 = psVar14[1];
        puVar7[0xe] = (float)(int)*psVar14;
        puVar7[0xf] = (float)(int)sVar2;
        sVar2 = psVar14[3];
        puVar7[0x10] = (float)(int)psVar14[2];
        puVar7[0x11] = (float)(int)sVar2;
        sVar2 = psVar14[5];
        puVar7[0x12] = (float)(int)psVar14[4];
        puVar7[0x13] = (float)(int)sVar2;
        if (lVar8 != 0) {
          if (*(longlong *)(lVar8 + 0x10) == 0) {
            *(undefined4 **)(lVar8 + 0x10) = puVar7;
          }
          else if ((lVar8 != 0) && (*(longlong *)(lVar8 + 0x18) == 0)) {
            *(undefined4 **)(lVar8 + 0x18) = puVar7;
          }
        }
        puVar7[0x26] = *(undefined4 *)(psVar14 + -5);
        puVar7[0x14] = (int)(char)psVar14[-3];
        bVar1 = *(byte *)(puVar7 + 0x28);
        bVar10 = -((char)psVar14[-2] != '\0') & 0x10;
        *(byte *)(puVar7 + 0x28) = bVar10 | bVar1 & 0xef;
        bVar11 = -(*(char *)((longlong)psVar14 + -3) != '\0') & 0x20;
        *(byte *)(puVar7 + 0x28) = bVar11 | bVar10 | bVar1 & 0xcf;
        *(byte *)(puVar7 + 0x28) =
             -((char)psVar14[-1] != '\0') & 0x40U | bVar11 | bVar10 | bVar1 & 0x8f;
        puVar6 = *(undefined4 **)(puVar7 + 2);
        puVar4 = puVar7;
        while (puVar3 = puVar6, puVar3 != (undefined4 *)0x0) {
          puVar4 = puVar3;
          puVar6 = *(undefined4 **)(puVar3 + 2);
        }
        str_format_v(&local_48,0x14,"##DockNode_%02X",*puVar4);
        uVar12 = 0xffffffff;
        pbVar5 = local_47;
        bVar1 = local_48;
        while (bVar1 != 0) {
          if (((bVar1 == 0x23) && (*pbVar5 == 0x23)) && (pbVar5[1] == 0x23)) {
            uVar12 = 0xffffffff;
          }
          uVar12 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar12 & 0xff) ^ (ulonglong)bVar1) * 4) ^
                   uVar12 >> 8;
          bVar1 = *pbVar5;
          pbVar5 = pbVar5 + 1;
        }
        uVar9 = map_find_u64(DAT_180d95e30 + 0x1ae0,~uVar12);
        *(undefined8 *)(puVar7 + 0x1a) = uVar9;
      }
      psVar14 = psVar14 + 0x10;
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  return;
}



/* imgui_dock_node_render @ 0x180159e70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180159f01) */

void imgui_dock_node_render(undefined4 *param_1)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  bool bVar6;
  longlong lVar7;
  char cVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  byte bVar14;
  longlong *plVar15;
  undefined2 uVar16;
  longlong lVar17;
  undefined4 *puVar18;
  undefined2 uVar19;
  int iVar20;
  ulonglong uVar21;
  uint uVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_f8 [32];
  undefined4 local_d8;
  undefined4 local_d0;
  char local_c8;
  char local_c7;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  undefined4 *local_a8;
  undefined8 uStack_a0;
  uint local_98;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  float fStack_7c;
  undefined1 local_78 [24];
  ulonglong local_60;
  
  lVar7 = DAT_180d95e30;
  local_60 = DAT_180cfa388 ^ (ulonglong)auStack_f8;
  puVar18 = (undefined4 *)0x0;
  param_1[0x22] = *(undefined4 *)(DAT_180d95e30 + 0x1a90);
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  lVar11 = lVar7;
  if (*(longlong *)(param_1 + 2) == 0) {
    FUN_180159b90();
    uStack_a0 = (undefined4 *)0x0;
    if (0 < (int)param_1[8]) {
      uStack_a0 = param_1;
    }
    local_98 = (uint)(0 < (int)param_1[8]);
    local_a8 = puVar18;
    if ((*(byte *)(param_1 + 0x28) & 0x20) != 0) {
      local_a8 = param_1;
    }
    if (*(longlong *)(param_1 + 4) != 0) {
      imgui_dock_tree_find_selected(*(longlong *)(param_1 + 4),&local_a8);
    }
    if (*(longlong *)(param_1 + 6) != 0) {
      imgui_dock_tree_find_selected(*(longlong *)(param_1 + 6),&local_a8);
    }
    *(undefined4 **)(param_1 + 0x1e) = local_a8;
    puVar10 = puVar18;
    if (local_98 == 1) {
      puVar10 = uStack_a0;
    }
    *(undefined4 **)(param_1 + 0x20) = puVar10;
    if (param_1[0x25] == 0) {
      lVar11 = DAT_180d95e30;
      if (uStack_a0 == (undefined4 *)0x0) goto LAB_180159fe6;
      param_1[0x25] = *uStack_a0;
    }
    lVar11 = DAT_180d95e30;
    if (uStack_a0 != (undefined4 *)0x0) {
      iVar20 = 1;
      lVar11 = **(longlong **)(uStack_a0 + 10);
      uVar9 = *(undefined4 *)(lVar11 + 0x18);
      uVar3 = *(undefined4 *)(lVar11 + 0x1c);
      uVar4 = *(undefined4 *)(lVar11 + 0x20);
      param_1[0x15] = *(undefined4 *)(lVar11 + 0x14);
      param_1[0x16] = uVar9;
      param_1[0x17] = uVar3;
      param_1[0x18] = uVar4;
      param_1[0x19] = *(undefined4 *)(lVar11 + 0x24);
      lVar11 = DAT_180d95e30;
      if (1 < (int)uStack_a0[8]) {
        lVar17 = 1;
        plVar15 = *(longlong **)(uStack_a0 + 10);
        do {
          plVar15 = plVar15 + 1;
          if (*(char *)(*plVar15 + 0x24) == '\0') {
            lVar11 = (*(longlong **)(uStack_a0 + 10))[iVar20];
            uVar9 = *(undefined4 *)(lVar11 + 0x18);
            uVar3 = *(undefined4 *)(lVar11 + 0x1c);
            uVar4 = *(undefined4 *)(lVar11 + 0x20);
            param_1[0x15] = *(undefined4 *)(lVar11 + 0x14);
            param_1[0x16] = uVar9;
            param_1[0x17] = uVar3;
            param_1[0x18] = uVar4;
            param_1[0x19] = *(undefined4 *)(lVar11 + 0x24);
            lVar11 = DAT_180d95e30;
            break;
          }
          iVar20 = iVar20 + 1;
          lVar17 = lVar17 + 1;
        } while (lVar17 < (int)uStack_a0[8]);
      }
    }
  }
LAB_180159fe6:
  iVar20 = param_1[8];
  if ((((iVar20 < 2) && (*(longlong *)(param_1 + 2) == 0)) && (*(longlong *)(param_1 + 4) == 0)) &&
     (((*(byte *)(param_1 + 0x28) & 0x10) == 0 && (*(char *)(lVar7 + 0xc2) == '\0')))) {
    if (iVar20 == 1) {
      lVar11 = *(longlong *)(param_1 + 0x1a);
      lVar17 = **(longlong **)(param_1 + 10);
      *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(lVar17 + 0x40);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar17 + 0x50);
      if ((lVar11 != 0) && (*(longlong *)(lVar7 + 0x1c98) == lVar11)) {
        imgui_focus_window(lVar17);
        lVar11 = *(longlong *)(param_1 + 0x1a);
      }
      if (lVar11 != 0) {
        lVar11 = *(longlong *)(lVar11 + 0x28);
        *(longlong *)(lVar17 + 0x28) = lVar11;
        *(undefined4 *)(lVar17 + 0x30) = *(undefined4 *)(*(longlong *)(param_1 + 0x1a) + 0x30);
        if (*(char *)(*(longlong *)(param_1 + 0x1a) + 0xae) != '\0') {
          *(longlong *)(lVar11 + 0x78) = lVar17;
          *(undefined1 *)(lVar17 + 0xae) = 1;
        }
      }
    }
    lVar11 = *(longlong *)(param_1 + 0x1a);
    if (lVar11 != 0) {
      if (*(undefined4 **)(lVar11 + 0x410) == param_1) {
        *(undefined8 *)(lVar11 + 0x410) = 0;
      }
      *(undefined8 *)(param_1 + 0x1a) = 0;
    }
    if (param_1[8] == 1) {
      *(undefined8 *)(param_1 + 0x1c) = **(undefined8 **)(param_1 + 10);
      *(byte *)(**(longlong **)(param_1 + 10) + 0x432) =
           *(byte *)(**(longlong **)(param_1 + 10) + 0x432) & 0xfe;
    }
    if (*(longlong *)(param_1 + 0xc) != 0) {
      owned_buffer_struct_destroy();
      *(undefined8 *)(param_1 + 0xc) = 0;
    }
    *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) & 0xfc;
    param_1[0x27] = 0;
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0x7c;
    param_1[0x23] = *(undefined4 *)(lVar7 + 0x1a90);
    if ((*(byte *)((longlong)param_1 + 0xa1) & 8) == 0) {
      return;
    }
    if (param_1[8] != 1) {
      return;
    }
    imgui_dock_node_set_host(param_1,**(undefined8 **)(param_1 + 10));
    return;
  }
  bVar2 = *(byte *)(param_1 + 0x28);
  bVar14 = bVar2 & 0x7f;
  local_c7 = '\0';
  *(byte *)(param_1 + 0x28) = bVar14;
  if ((bVar2 & 0x10) == 0) {
    *(byte *)((longlong)param_1 + 0xa1) = 0 < iVar20 | *(byte *)((longlong)param_1 + 0xa1) & 0xfe;
    puVar10 = puVar18;
    puVar23 = puVar18;
    if (0 < iVar20) {
      do {
        uVar22 = (int)puVar23 + 1;
        lVar17 = *(longlong *)((longlong)puVar10 + *(longlong *)(param_1 + 10));
        *(byte *)(lVar17 + 0x432) = 1 < (int)param_1[8] | *(byte *)(lVar17 + 0x432) & 0xfe;
        bVar14 = *(char *)(lVar17 + 0xb7) << 7 | *(byte *)(param_1 + 0x28);
        *(byte *)(param_1 + 0x28) = bVar14;
        puVar10 = puVar10 + 2;
        puVar23 = (undefined4 *)(ulonglong)uVar22;
      } while ((int)uVar22 < (int)param_1[8]);
    }
    if (*(longlong *)(param_1 + 2) == 0) {
      if ((bVar14 & 4) != 0) {
        if (((bVar14 & 1) == 0) || ((int)param_1[8] < 1)) {
          if (*(longlong *)(param_1 + 0x1a) == 0) {
            *(undefined8 *)(lVar11 + 0x1bf4) = *(undefined8 *)(param_1 + 0xe);
            *(undefined8 *)(lVar11 + 0x1bfc) = 0;
            *(undefined4 *)(lVar11 + 0x1bd0) = 1;
            *(undefined1 *)(lVar11 + 0x1c14) = 1;
            *(undefined8 *)(lVar11 + 0x1c04) = *(undefined8 *)(param_1 + 0x10);
            *(undefined4 *)(lVar11 + 0x1bd4) = 1;
          }
        }
        else {
          lVar17 = **(longlong **)(param_1 + 10);
          *(undefined8 *)(lVar11 + 0x1bf4) = *(undefined8 *)(lVar17 + 0x40);
          *(undefined8 *)(lVar11 + 0x1bfc) = 0;
          *(undefined4 *)(lVar11 + 0x1bd0) = 1;
          *(undefined1 *)(lVar11 + 0x1c14) = 1;
          *(undefined8 *)(lVar11 + 0x1c04) = *(undefined8 *)(lVar17 + 0x50);
          *(undefined4 *)(lVar11 + 0x1bd4) = 1;
          *(undefined1 *)(lVar11 + 0x1c15) = *(undefined1 *)(lVar17 + 0xb2);
          *(undefined4 *)(lVar11 + 0x1bdc) = 1;
        }
        if (((*(byte *)(param_1 + 0x28) & 2) != 0) && (0 < (int)param_1[8])) {
          uVar9 = *(undefined4 *)(**(longlong **)(param_1 + 10) + 0x30);
          *(undefined4 *)(lVar11 + 0x1bec) = 1;
          *(undefined4 *)(lVar11 + 0x1c3c) = uVar9;
        }
        uVar9 = param_1[0x16];
        uVar3 = param_1[0x17];
        uVar4 = param_1[0x18];
        *(undefined4 *)(lVar11 + 0x1c44) = param_1[0x15];
        *(undefined4 *)(lVar11 + 0x1c48) = uVar9;
        *(undefined4 *)(lVar11 + 0x1c4c) = uVar3;
        *(undefined4 *)(lVar11 + 0x1c50) = uVar4;
        *(undefined4 *)(lVar11 + 0x1c54) = param_1[0x19];
        str_format_v(local_78,0x14,"##DockNode_%02X",*param_1);
        lVar11 = DAT_180d95e30;
        local_b8 = 1.4013e-45;
        fStack_b4 = *(float *)(DAT_180d95e30 + 0x162c);
        fStack_b0 = *(float *)(DAT_180d95e30 + 0x1630);
        vector_push_back_12(DAT_180d95e30 + 0x1b90,&local_b8);
        *(undefined8 *)(lVar11 + 0x162c) = 0;
        imgui_render_window_buttons(local_78,0,0x20081139);
        lVar11 = DAT_180d95e30;
        lVar12 = (longlong)*(int *)(DAT_180d95e30 + 0x1b90);
        lVar17 = *(longlong *)(DAT_180d95e30 + 0x1b98);
        lVar13 = (longlong)*(int *)(lVar17 + -0xc + lVar12 * 0xc);
        uVar21 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar13 * 0xc);
        if (*(int *)(&DAT_180a6eba0 + lVar13 * 0xc) == 4) {
          if (*(int *)(&DAT_180a6eba4 + lVar13 * 0xc) == 1) {
            *(undefined4 *)(uVar21 + 0x1628 + DAT_180d95e30) =
                 *(undefined4 *)(lVar17 + -8 + lVar12 * 0xc);
          }
          else if (*(int *)(&DAT_180a6eba4 + lVar13 * 0xc) == 2) {
            *(undefined4 *)(uVar21 + 0x1628 + DAT_180d95e30) =
                 *(undefined4 *)(lVar17 + -8 + lVar12 * 0xc);
            *(undefined4 *)(uVar21 + 0x162c + lVar11) = *(undefined4 *)(lVar17 + -4 + lVar12 * 0xc);
          }
        }
        *(int *)(lVar11 + 0x1b90) = *(int *)(lVar11 + 0x1b90) + -1;
        puVar18 = *(undefined4 **)(lVar7 + 0x1af8);
        *(undefined4 **)(param_1 + 0x1a) = puVar18;
        local_c7 = '\x01';
        *(undefined8 *)(puVar18 + 0x40) = *(undefined8 *)(puVar18 + 0x10);
        *(undefined4 **)(puVar18 + 0x104) = param_1;
        *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(puVar18 + 0x10);
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(puVar18 + 0x12);
      }
    }
    else {
      puVar18 = *(undefined4 **)(*(longlong *)(param_1 + 2) + 0x68);
      *(undefined4 **)(param_1 + 0x1a) = puVar18;
    }
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xfc;
    if (((*(byte *)((longlong)param_1 + 0xa1) & 8) != 0) && (*(longlong *)(param_1 + 0x1a) != 0)) {
      imgui_dock_node_set_host(param_1);
    }
  }
  else {
    puVar18 = *(undefined4 **)(param_1 + 0x1a);
    *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) | 1;
  }
  if (*(longlong *)(param_1 + 2) == 0) {
    if (*(longlong *)(lVar7 + 0x1c98) != 0) {
      lVar17 = *(longlong *)(*(longlong *)(lVar7 + 0x1c98) + 0x3a8);
      puVar10 = *(undefined4 **)(lVar17 + 0x408);
      if ((puVar10 != (undefined4 *)0x0) && (*(undefined4 **)(lVar17 + 0x398) == puVar18)) {
        param_1[0x25] = *puVar10;
      }
    }
    if ((puVar18 == (undefined4 *)0x0) || ((*(byte *)(param_1 + 1) & 0x40) == 0))
    goto LAB_18015a501;
    local_c8 = '\x01';
    FUN_1802d3ad0(*(undefined8 *)(puVar18 + 0xba),2);
    lVar11 = DAT_180d95e30;
    puVar24 = *(undefined8 **)(puVar18 + 0xba);
    if (*(int *)(puVar24 + 0x12) != 1) {
      uVar5 = puVar24[1];
      puVar1 = (undefined8 *)((longlong)*(int *)(puVar24 + 0x12) * 0x20 + puVar24[0x14]);
      *puVar1 = *puVar24;
      puVar1[1] = uVar5;
      uVar5 = puVar24[3];
      puVar1 = (undefined8 *)((longlong)*(int *)(puVar24 + 0x12) * 0x20 + 0x10 + puVar24[0x14]);
      *puVar1 = puVar24[2];
      puVar1[1] = uVar5;
      lVar17 = puVar24[0x14];
      *(undefined4 *)(puVar24 + 0x12) = 1;
      uVar5 = *(undefined8 *)(lVar17 + 0x28);
      *puVar24 = *(undefined8 *)(lVar17 + 0x20);
      puVar24[1] = uVar5;
      uVar5 = *(undefined8 *)(lVar17 + 0x38);
      puVar24[2] = *(undefined8 *)(lVar17 + 0x30);
      puVar24[3] = uVar5;
      puVar24[0xb] = puVar24[3] + (longlong)*(int *)(puVar24 + 2) * 4;
    }
  }
  else {
LAB_18015a501:
    local_c8 = '\0';
  }
  lVar17 = *(longlong *)(param_1 + 0x1e);
  if (((((*(longlong *)(param_1 + 2) == 0) && (puVar18 != (undefined4 *)0x0)) &&
       ((*(byte *)(param_1 + 1) & 0x40) != 0)) &&
      ((lVar17 != 0 && (*(longlong *)(lVar17 + 0x10) == 0)))) && (*(int *)(lVar17 + 0x20) == 0)) {
    puVar24 = (undefined8 *)(lVar11 + 0x1de0);
    bVar6 = true;
    if (*(char *)(lVar11 + 0x1dd0) == '\0') {
      puVar24 = (undefined8 *)0x0;
    }
    if (((puVar24 == (undefined8 *)0x0) || (*(int *)((longlong)puVar24 + 0x14) == -1)) ||
       ((iVar20 = strcmp("_IMWINDOW",(char *)(puVar24 + 3)), iVar20 != 0 ||
        (cVar8 = imgui_dock_check_compatible(puVar18,*(undefined8 *)*puVar24), cVar8 == '\0')))) {
      fVar28 = *(float *)(lVar17 + 0x38) - DAT_180b2771c;
      fVar27 = *(float *)(lVar17 + 0x3c) - DAT_180b2771c;
      fVar26 = (*(float *)(lVar17 + 0x38) + *(float *)(lVar17 + 0x40)) - DAT_180b2716c;
      fVar25 = (*(float *)(lVar17 + 0x3c) + *(float *)(lVar17 + 0x44)) - DAT_180b2716c;
      if ((fVar28 <= fVar26) && (fVar27 <= fVar25)) {
        lVar12 = *(longlong *)(puVar18 + 0xe6);
        uVar16 = (undefined2)(int)(fVar25 - fVar27);
        uVar19 = (undefined2)(int)(fVar26 - fVar28);
        puVar18[0x9a] = CONCAT22(uVar16,uVar19);
        puVar18[0x9b] =
             CONCAT22((short)(int)(fVar27 - (float)puVar18[0x11]),
                      (short)(int)(fVar28 - (float)puVar18[0x10]));
        *(uint *)(lVar12 + 0x268) = CONCAT22(uVar16,uVar19);
        local_b8 = (float)CONCAT22((short)(int)(fVar27 - *(float *)(lVar12 + 0x44)),
                                   (short)(int)(fVar28 - *(float *)(lVar12 + 0x40)));
        *(float *)(lVar12 + 0x26c) = local_b8;
      }
    }
  }
  else {
    bVar6 = false;
  }
  if (*(longlong *)(param_1 + 2) == 0) {
    if (puVar18 == (undefined4 *)0x0) goto LAB_18015a742;
    imgui_dock_node_apply_sizes(param_1,*(undefined8 *)(puVar18 + 0x10),*(undefined8 *)(puVar18 + 0x12));
    imgui_render_splitter(param_1);
    lVar11 = DAT_180d95e30;
  }
  if ((((puVar18 != (undefined4 *)0x0) && (*(longlong *)(param_1 + 4) == 0)) && (param_1[8] == 0))
     && (((*(byte *)(param_1 + 0x28) & 4) != 0 && ((*(byte *)(param_1 + 1) & 0x40) == 0)))) {
    local_88 = *(undefined4 *)(lVar11 + 0x1938);
    uStack_84 = *(undefined4 *)(lVar11 + 0x193c);
    uStack_80 = *(undefined4 *)(lVar11 + 0x1940);
    fStack_b4 = (float)param_1[0xf] + (float)param_1[0x11];
    fStack_7c = *(float *)(lVar11 + 0x1944) * *(float *)(lVar11 + 0x1628);
    local_b8 = (float)param_1[0xe] + (float)param_1[0x10];
    uVar9 = color_pack_u32(&local_88);
    local_d0 = 0xf;
    local_d8 = 0;
    FUN_1802d5cf0(*(undefined8 *)(puVar18 + 0xba),param_1 + 0xe,&local_b8,uVar9);
    lVar11 = DAT_180d95e30;
  }
LAB_18015a742:
  if ((local_c8 != '\0') && ((*(byte *)(param_1 + 0x28) & 4) != 0)) {
    FUN_1802d3f40(*(undefined8 *)(puVar18 + 0xba),0);
    local_88 = *(undefined4 *)(lVar11 + 0x16e8);
    uStack_84 = *(undefined4 *)(lVar11 + 0x16ec);
    uStack_80 = *(undefined4 *)(lVar11 + 0x16f0);
    fStack_7c = *(float *)(lVar11 + 0x16f4) * *(float *)(lVar11 + 0x1628);
    if (bVar6) {
      local_a8 = *(undefined4 **)(lVar17 + 0x38);
      fStack_b4 = (float)param_1[0xf];
      local_b8 = (float)param_1[0xe];
      fStack_ac = fStack_b4 + (float)param_1[0x11];
      fStack_b0 = local_b8 + (float)param_1[0x10];
      uStack_a0 = (undefined4 *)
                  CONCAT44(*(float *)(lVar17 + 0x3c) + *(float *)(lVar17 + 0x44),
                           *(float *)(lVar17 + 0x38) + *(float *)(lVar17 + 0x40));
      uVar9 = color_pack_u32(&local_88);
      local_d8 = 0;
      FUN_1802da630(*(undefined8 *)(puVar18 + 0xba),&local_b8,&local_a8,uVar9);
    }
    else {
      local_b8 = (float)param_1[0xe] + (float)param_1[0x10];
      fStack_b4 = (float)param_1[0xf] + (float)param_1[0x11];
      uVar9 = color_pack_u32(&local_88);
      local_d0 = 0xf;
      local_d8 = 0;
      FUN_1802d5cf0(*(undefined8 *)(puVar18 + 0xba),param_1 + 0xe,&local_b8,uVar9);
    }
    FUN_1802d3d40(*(undefined8 *)(puVar18 + 0xba));
  }
  if ((puVar18 == (undefined4 *)0x0) || ((int)param_1[8] < 1)) {
    *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) & 0xfd;
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xf7;
    param_1[0x27] = 0;
    if (0 < (int)param_1[8]) {
      param_1[0x26] = *(undefined4 *)(**(longlong **)(param_1 + 10) + 8);
    }
  }
  else {
    imgui_render_tab_list_menu(param_1,puVar18);
    if (*(int *)(*(longlong *)(param_1 + 0xc) + 0x14) != 0) {
      param_1[0x26] = *(int *)(*(longlong *)(param_1 + 0xc) + 0x14);
    }
  }
  if ((((puVar18 != (undefined4 *)0x0) && ((*(byte *)(param_1 + 0x28) & 4) != 0)) &&
      (*(longlong *)(param_1 + 2) == 0)) &&
     ((*(longlong *)(lVar7 + 0x1b78) == 0 ||
      (*(undefined4 **)(*(longlong *)(lVar7 + 0x1b78) + 0x3a0) != puVar18)))) {
    imgui_window_show(puVar18);
  }
  param_1[0x23] = *(undefined4 *)(lVar7 + 0x1a90);
  if (puVar18 != (undefined4 *)0x0) {
    if (*(longlong *)(param_1 + 4) != 0) {
      imgui_dock_node_render();
    }
    if (*(longlong *)(param_1 + 6) != 0) {
      imgui_dock_node_render();
    }
    if (local_c7 != '\0') {
      imgui_end_window();
    }
  }
  return;
}



/* imgui_render_tab_list_menu @ 0x18015aa10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_render_tab_list_menu(int *param_1,longlong param_2)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 uVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  longlong lVar14;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  longlong lVar21;
  int *piVar22;
  uint uVar23;
  longlong lVar24;
  longlong lVar25;
  bool bVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float local_res8;
  float local_resc;
  longlong local_res10;
  undefined8 local_res18;
  undefined1 local_res20;
  undefined8 in_stack_fffffffffffffea8;
  undefined8 uVar32;
  int local_148;
  float local_138;
  float local_134;
  float local_130;
  float fStack_12c;
  undefined1 local_128 [4];
  int local_124;
  int *local_120;
  int local_118;
  int local_114;
  longlong local_110;
  undefined1 *local_108;
  undefined4 uStack_100;
  float fStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  float fStack_ec;
  undefined4 uStack_e8;
  int *local_e0;
  undefined8 local_d8;
  int *piVar15;
  
  lVar24 = DAT_180d95e30;
  local_d8 = 0xfffffffffffffffe;
  local_110 = DAT_180d95e30;
  local_114 = param_1[0x23] + 1;
  local_118 = *(int *)(DAT_180d95e30 + 0x1a90);
  if ((*(byte *)((longlong)param_1 + 0xa1) & 2) != 0) {
    local_res8 = (float)CONCAT31(local_res8._1_3_,1);
    if (local_114 == local_118) goto LAB_18015aab2;
  }
  local_res8 = (float)((uint)local_res8 & 0xffffff00);
LAB_18015aab2:
  piVar17 = (int *)0x0;
  if ((param_1[0x27] == 0) || (local_124 = 1, local_114 != local_118)) {
    local_124 = 0;
  }
  *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) & 0xfd;
  param_1[0x27] = 0;
  bVar26 = false;
  piVar22 = *(int **)(param_1 + 2);
  local_120 = param_1;
  while (piVar16 = piVar22, piVar16 != (int *)0x0) {
    local_120 = piVar16;
    piVar22 = *(int **)(piVar16 + 2);
  }
  if (*(longlong *)(lVar24 + 0x1cd8) == 0) {
    if (((*(longlong *)(lVar24 + 0x1c98) != 0) &&
        (*(longlong *)(*(longlong *)(lVar24 + 0x1c98) + 0x3b0) == *(longlong *)(param_2 + 0x3a0)))
       && (bVar26 = false, local_120[0x25] == *param_1)) {
      bVar26 = true;
    }
  }
  else {
    bVar26 = *(int **)(*(longlong *)(lVar24 + 0x1cd8) + 0x408) == param_1;
  }
  bVar5 = *(byte *)(param_1 + 0x28);
  if ((bVar5 & 0x40) == 0) {
    local_res20 = *(undefined1 *)(param_2 + 0xb4);
    if ((bVar5 & 0x10) == 0) {
      *(undefined1 *)(param_2 + 0xb4) = 0;
      *(undefined4 *)(param_2 + 0x16c) = 1;
      *(undefined4 *)(param_2 + 0x170) = 2;
    }
    local_res10 = param_2;
    FUN_180150d50(*param_1);
    piVar22 = *(int **)(param_1 + 0xc);
    local_e0 = piVar22;
    if (piVar22 == (int *)0x0) {
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      local_res18 = (int *)mem_alloc(0x60,DAT_180d95e38);
      local_108 = local_128;
      piVar22 = piVar17;
      if (local_res18 != (int *)0x0) {
        local_res18[0] = 0;
        local_res18[1] = 0;
        local_res18[2] = 0;
        local_res18[3] = 0;
        local_res18[10] = 0x7f7fffff;
        local_res18[0xb] = 0x7f7fffff;
        local_res18[0xc] = -0x800001;
        local_res18[0xd] = -0x800001;
        local_res18[4] = 0;
        local_res18[5] = 0;
        local_res18[6] = 0;
        local_res18[7] = 0;
        local_res18[8] = -1;
        local_res18[9] = -1;
        local_res18[0xe] = 0;
        local_res18[0xf] = 0;
        local_res18[0x10] = 0;
        local_res18[0x11] = 0;
        local_res18[0x12] = 0;
        local_res18[0x13] = 0;
        local_res18[0x14] = 0;
        local_res18[0x15] = 0;
        local_res18[0x16] = -0x10000;
        piVar22 = local_res18;
      }
      *(int **)(param_1 + 0xc) = piVar22;
    }
    lVar14 = DAT_180d95e30;
    uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
    local_148 = 0;
    iVar11 = local_148;
    local_148 = 0;
    iVar13 = iVar11;
    if (*(int *)(DAT_180d95e30 + 0x1bc0) < *(int *)(DAT_180d95e30 + 0x1bb0)) {
      iVar8 = imgui_hash_str("#TabListMenu",0,
                            *(undefined4 *)
                             (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4 +
                             (longlong)*(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4))
      ;
      uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
      if (*(int *)(lVar14 + 0x1b2c) == iVar8) {
        *(int *)(lVar14 + 0x1b34) = iVar8;
      }
      if (*(int *)(lVar14 + 0x1b30) == iVar8) {
        *(undefined1 *)(lVar14 + 0x1b3f) = 1;
      }
      iVar13 = local_148;
      if (*(int *)(*(longlong *)(lVar14 + 0x1bb8) + (longlong)*(int *)(lVar14 + 0x1bc0) * 0x30) ==
          iVar8) {
        fVar29 = (float)param_1[0xf];
        *(int *)(lVar14 + 0x1bf4) = param_1[0xe];
        *(float *)(lVar14 + 0x1bf8) =
             *(float *)(lVar14 + 0x1660) + *(float *)(lVar14 + 0x1660) + *(float *)(lVar14 + 0x19f8)
             + fVar29;
        *(undefined8 *)(lVar14 + 0x1bfc) = 0;
        *(undefined4 *)(lVar14 + 0x1bd0) = 1;
        *(undefined1 *)(lVar14 + 0x1c14) = 1;
        cVar7 = imgui_begin_popup("#TabListMenu");
        uVar9 = DAT_180b27698;
        uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
        if (cVar7 != '\0') {
          bVar26 = true;
          if (*piVar22 == 1) {
            cVar7 = imgui_arrow_selectable("Hide tab bar");
            if (cVar7 != '\0') {
              *(byte *)((longlong)param_1 + 0xa1) = *(byte *)((longlong)param_1 + 0xa1) | 0x10;
              iVar11 = local_148;
            }
          }
          else {
            param_2 = local_res10;
            if (0 < *piVar22) {
              local_res18 = (int *)0x0;
              piVar16 = piVar17;
              piVar19 = piVar17;
              do {
                lVar24 = *(longlong *)(piVar22 + 2);
                cVar7 = imgui_selectable_ex(**(undefined8 **)((longlong)piVar16 + lVar24 + 8),
                                      *(int *)((longlong)piVar16 + lVar24) == piVar22[5],0,
                                      &local_res18);
                if (cVar7 != '\0') {
                  local_148 = *(int *)((longlong)piVar16 + lVar24);
                  piVar22[6] = local_148;
                }
                imgui_set_window_scroll_target(0,uVar9);
                FUN_180131640(&DAT_180ae9354);
                uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffea8 >> 0x20);
                uVar12 = (int)piVar19 + 1;
                piVar19 = (int *)(ulonglong)uVar12;
                piVar16 = piVar16 + 10;
                param_2 = local_res10;
                lVar24 = local_110;
                iVar11 = local_148;
              } while ((int)uVar12 < *piVar22);
            }
          }
          local_148 = iVar11;
          FUN_180151b40();
          iVar13 = local_148;
        }
      }
    }
    local_148 = iVar13;
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xf7;
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | bVar26 << 3;
    if (bVar26 != false) {
      param_1[0x24] = *(int *)(lVar24 + 0x1a90);
    }
    fVar29 = (float)param_1[0xe];
    local_110 = CONCAT44(local_110._4_4_,fVar29);
    fVar31 = fVar29 + (float)param_1[0x10];
    fVar28 = (float)param_1[0xf];
    fVar30 = *(float *)(lVar24 + 0x1660) + *(float *)(lVar24 + 0x1660) + *(float *)(lVar24 + 0x19f8)
             + fVar28;
    if (*(char *)(param_2 + 0xb2) == '\0') {
      lVar14 = (ulonglong)(bVar26 != false) + 10;
    }
    else {
      lVar14 = 0xc;
    }
    puVar3 = (undefined8 *)(DAT_180d95e30 + 0x1628 + (lVar14 + 10) * 0x10);
    local_108 = (undefined1 *)*puVar3;
    uStack_100 = *(undefined4 *)(puVar3 + 1);
    fStack_fc = *(float *)((longlong)puVar3 + 0xc) * *(float *)(DAT_180d95e30 + 0x1628);
    local_138 = fVar29;
    local_134 = fVar28;
    local_130 = fVar31;
    fStack_12c = fVar30;
    uVar9 = color_pack_u32(&local_108);
    uVar32 = CONCAT44(uVar10,*(undefined4 *)(param_2 + 0x78));
    FUN_1802d5cf0(*(undefined8 *)(param_2 + 0x2e8),&local_138,&local_130,uVar9,uVar32,3);
    uVar9 = (undefined4)((ulonglong)uVar32 >> 0x20);
    local_f8 = *(undefined4 *)(DAT_180d95e30 + 0x1718);
    uStack_f4 = *(undefined4 *)(DAT_180d95e30 + 0x171c);
    uStack_f0 = *(undefined4 *)(DAT_180d95e30 + 0x1720);
    fStack_ec = *(float *)(DAT_180d95e30 + 0x1724) * *(float *)(DAT_180d95e30 + 0x1628);
    local_108 = (undefined1 *)CONCAT44(fStack_12c,local_130);
    local_res18 = (int *)CONCAT44(fVar30,fVar29);
    uVar10 = color_pack_u32(&local_f8);
    FUN_1802d5ac0(*(undefined8 *)(param_2 + 0x2e8),&local_res18,&local_108,uVar10,
                  CONCAT44(uVar9,*(undefined4 *)(lVar24 + 0x1638)));
    iVar11 = imgui_hash_str("#COLLAPSE",0,
                           *(undefined4 *)
                            (*(longlong *)(param_2 + 0x220) + -4 +
                            (longlong)*(int *)(param_2 + 0x218) * 4));
    lVar14 = DAT_180d95e30;
    if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar11) {
      *(int *)(DAT_180d95e30 + 0x1b34) = iVar11;
    }
    if (*(int *)(lVar14 + 0x1b30) == iVar11) {
      *(undefined1 *)(lVar14 + 0x1b3f) = 1;
    }
    cVar7 = FUN_180132630(iVar11,&local_138,param_1);
    lVar14 = DAT_180d95e30;
    if (cVar7 != '\0') {
      iVar11 = imgui_hash_str("#TabListMenu",0,
                             *(undefined4 *)
                              (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4 +
                              (longlong)*(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4)
                            );
      if (*(int *)(lVar14 + 0x1b2c) == iVar11) {
        *(int *)(lVar14 + 0x1b34) = iVar11;
      }
      if (*(int *)(lVar14 + 0x1b30) == iVar11) {
        *(undefined1 *)(lVar14 + 0x1b3f) = 1;
      }
      imgui_open_popup_ex(iVar11);
    }
    if ((*(int *)(DAT_180d95e30 + 0x1b2c) != 0) &&
       (*(int *)(DAT_180d95e30 + 0x1b2c) == *(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x144))
       ) {
      local_148 = piVar22[5];
    }
    iVar11 = *piVar22;
    local_res18 = (int *)CONCAT44(local_res18._4_4_,iVar11);
    piVar16 = piVar17;
    piVar19 = piVar17;
    iVar13 = iVar11;
    if (0 < param_1[8]) {
      do {
        lVar14 = *(longlong *)((longlong)piVar16 + *(longlong *)(param_1 + 10));
        if ((*(longlong *)(lVar24 + 0x1c98) != 0) &&
           (*(longlong *)(*(longlong *)(lVar24 + 0x1c98) + 0x3a8) == lVar14)) {
          piVar22[5] = *(int *)(lVar14 + 8);
        }
        if ((*(int *)(lVar14 + 8) != 0) && (0 < *piVar22)) {
          piVar15 = piVar17;
          piVar18 = *(int **)(piVar22 + 2);
          do {
            if (*piVar18 == *(int *)(lVar14 + 8)) {
              if (*(int **)(piVar22 + 2) + (longlong)(int)piVar15 * 10 != (int *)0x0)
              goto LAB_18015b130;
              break;
            }
            uVar12 = (int)piVar15 + 1;
            piVar15 = (int *)(ulonglong)uVar12;
            piVar18 = piVar18 + 10;
          } while ((int)uVar12 < *piVar22);
        }
        imgui_listbox_add_item(piVar22,0x400000,lVar14);
LAB_18015b130:
        uVar12 = (int)piVar19 + 1;
        piVar16 = piVar16 + 2;
        piVar19 = (int *)(ulonglong)uVar12;
      } while ((int)uVar12 < param_1[8]);
      iVar11 = *piVar22;
      iVar13 = (int)local_res18;
    }
    iVar8 = iVar11 + -1;
    if (-1 < iVar8) {
      lVar14 = (longlong)iVar8 * 0x28;
      do {
        uVar12 = *(uint *)(lVar14 + 4 + *(longlong *)(piVar22 + 2));
        if ((uVar12 >> 0x16 & 1) == 0) break;
        *(uint *)(lVar14 + 4 + *(longlong *)(piVar22 + 2)) = uVar12 & 0xffbfffff;
        lVar14 = lVar14 + -0x28;
        iVar20 = iVar8 + -1;
        iVar11 = iVar8;
        iVar8 = iVar20;
      } while (-1 < iVar20);
    }
    if (iVar11 + 1 < *piVar22) {
      qsort((void *)(*(longlong *)(piVar22 + 2) + (longlong)iVar11 * 0x28),
            (longlong)(*piVar22 - iVar11),0x28,(_PtFuncCompare *)&LAB_18015a9c0);
    }
    if (((local_e0 == (int *)0x0) && (iVar11 = param_1[0x26], iVar11 != 0)) && (0 < *piVar22)) {
      piVar16 = piVar17;
      piVar19 = *(int **)(piVar22 + 2);
      do {
        if (*piVar19 == iVar11) {
          if (*(int **)(piVar22 + 2) + (longlong)(int)piVar16 * 10 != (int *)0x0) {
            piVar22[6] = iVar11;
            piVar22[5] = iVar11;
            goto LAB_18015b210;
          }
          break;
        }
        uVar12 = (int)piVar16 + 1;
        piVar16 = (int *)(ulonglong)uVar12;
        piVar19 = piVar19 + 10;
      } while ((int)uVar12 < *piVar22);
    }
    if (iVar13 < *piVar22) {
      iVar11 = *(int *)(*(longlong *)
                         (*(longlong *)(piVar22 + 2) + -0x20 + (longlong)*piVar22 * 0x28) + 8);
      piVar22[6] = iVar11;
      piVar22[5] = iVar11;
    }
LAB_18015b210:
    local_138 = (float)param_1[0xe];
    local_134 = (float)param_1[0xf];
    local_130 = local_138 + (float)param_1[0x10];
    fVar27 = *(float *)(DAT_180d95e30 + 0x19f8);
    fStack_12c = *(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660) + fVar27 +
                 local_134;
    if ((*(byte *)((longlong)param_1 + 0xa1) & 1) != 0) {
      local_138 = fVar27 + *(float *)(DAT_180d95e30 + 0x165c) + local_138;
    }
    if ((char)*(byte *)(param_1 + 0x28) < '\0') {
      local_130 = local_130 - (fVar27 + *(float *)(DAT_180d95e30 + 0x165c) + DAT_180b26e1c);
    }
    uVar12 = (*(byte *)(param_1 + 0x28) & 0x10) << 0x11;
    uVar23 = uVar12 | 0x90000b;
    if ((*(char *)(param_2 + 0xb2) == '\0') && (bVar26 != false)) {
      uVar23 = uVar12 | 0xd0000b;
    }
    imgui_begin_listbox(piVar22,&local_138,uVar23,param_1);
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
    piVar16 = piVar17;
    piVar19 = piVar17;
    if (0 < param_1[8]) {
      do {
        puVar3 = *(undefined8 **)((longlong)piVar19 + *(longlong *)(param_1 + 10));
        if ((((local_res8._0_1_ == '\0') && (local_124 != *(int *)(puVar3 + 1))) ||
            ((*(char *)((longlong)puVar3 + 0xb7) == '\0' ||
             ((*(uint *)((longlong)puVar3 + 0xc) & 0x100000) != 0)))) &&
           ((*(int *)(lVar24 + 0x1a90) <= *(int *)(puVar3 + 0x50) + 1 || (local_114 != local_118))))
        {
          uVar23 = *(uint *)((longlong)puVar3 + 0xc) >> 0x14 & 1;
          local_res18 = (int *)CONCAT71(local_res18._1_7_,1);
          uVar12 = uVar23 | 0x100004;
          if ((piVar22[0x13] & 4U) == 0) {
            uVar12 = uVar23 | 0x100000;
          }
          piVar15 = (int *)&local_res18;
          if (*(char *)((longlong)puVar3 + 0xb7) == '\0') {
            piVar15 = piVar17;
          }
          imgui_selectable_list_render(piVar22,*puVar3,piVar15,uVar12,puVar3);
          if ((char)local_res18 == '\0') {
            param_1[0x27] = *(int *)(puVar3 + 1);
          }
          if (piVar22[7] == *(int *)(puVar3 + 1)) {
            *(undefined8 **)(param_1 + 0x1c) = puVar3;
          }
          *(undefined4 *)((longlong)puVar3 + 0x41c) = *(undefined4 *)(local_res10 + 0x148);
          uVar10 = *(undefined4 *)(local_res10 + 0x150);
          uVar9 = *(undefined4 *)(local_res10 + 0x154);
          uVar6 = *(undefined4 *)(local_res10 + 0x158);
          *(undefined4 *)(puVar3 + 0x84) = *(undefined4 *)(local_res10 + 0x14c);
          *(undefined4 *)((longlong)puVar3 + 0x424) = uVar10;
          *(undefined4 *)(puVar3 + 0x85) = uVar9;
          *(undefined4 *)((longlong)puVar3 + 0x42c) = uVar6;
          if (((*(longlong *)(lVar24 + 0x1c98) != 0) &&
              (*(undefined8 **)(*(longlong *)(lVar24 + 0x1c98) + 0x3a8) == puVar3)) &&
             ((*(byte *)((longlong)puVar3 + 0x174) & 2) == 0)) {
            *(undefined4 *)(local_res10 + 0x3cc) = *(undefined4 *)(puVar3 + 1);
          }
        }
        uVar12 = (int)piVar16 + 1;
        piVar16 = (int *)(ulonglong)uVar12;
        piVar19 = piVar19 + 2;
      } while ((int)uVar12 < param_1[8]);
    }
    lVar14 = *(longlong *)(param_1 + 0x1c);
    if ((lVar14 != 0) && ((bVar26 != false || (*(longlong *)(local_120 + 0x1c) == 0)))) {
      *(longlong *)(local_120 + 0x1c) = lVar14;
      lVar14 = *(longlong *)(param_1 + 0x1c);
    }
    lVar21 = DAT_180d95e30;
    lVar25 = local_res10;
    if (lVar14 != 0) {
      if (*(char *)(lVar14 + 0xb7) == '\0') {
        *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
        lVar14 = *(longlong *)(lVar21 + 0x1af8);
        puVar1 = (uint *)(lVar14 + 0x1a8);
        *puVar1 = *puVar1 | 4;
        vector_push_dword(lVar14 + 0x1b8);
        lVar14 = DAT_180d95e30;
        uVar10 = *(undefined4 *)(lVar24 + 0x16c8);
        uVar9 = *(undefined4 *)(lVar24 + 0x16cc);
        uVar6 = *(undefined4 *)(lVar24 + 0x16d0);
        fVar29 = *(float *)(lVar24 + 0x16d4) * DAT_180b26c6c;
        local_f8 = 0;
        uStack_f4 = *(undefined4 *)(DAT_180d95e30 + 0x16c8);
        uStack_f0 = *(undefined4 *)(DAT_180d95e30 + 0x16cc);
        fStack_ec = *(float *)(DAT_180d95e30 + 0x16d0);
        uStack_e8 = *(undefined4 *)(DAT_180d95e30 + 0x16d4);
        vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_f8);
        *(undefined4 *)(lVar14 + 0x16c8) = uVar10;
        *(undefined4 *)(lVar14 + 0x16cc) = uVar9;
        *(undefined4 *)(lVar14 + 0x16d0) = uVar6;
        *(float *)(lVar14 + 0x16d4) = fVar29;
        fVar29 = (float)local_110;
      }
      lVar25 = local_res10;
      fVar27 = *(float *)(lVar24 + 0x19f8) * DAT_180b26c6c;
      local_res8 = fVar31 - (fVar27 + *(float *)(lVar24 + 0x165c));
      local_resc = fVar27 + *(float *)(lVar24 + 0x1660) + fVar28;
      iVar11 = imgui_hash_str("#CLOSE",0,
                             *(undefined4 *)
                              (*(longlong *)(local_res10 + 0x220) + -4 +
                              (longlong)*(int *)(local_res10 + 0x218) * 4));
      lVar14 = DAT_180d95e30;
      if (*(int *)(DAT_180d95e30 + 0x1b2c) == iVar11) {
        *(int *)(DAT_180d95e30 + 0x1b34) = iVar11;
      }
      if (*(int *)(lVar14 + 0x1b30) == iVar11) {
        *(undefined1 *)(lVar14 + 0x1b3f) = 1;
      }
      cVar7 = FUN_180132370(iVar11,&local_res8,fVar27 + DAT_180b26e1c);
      if (((cVar7 != '\0') && (piVar22[7] != 0)) && (0 < *piVar22)) {
        piVar16 = piVar17;
        piVar19 = *(int **)(piVar22 + 2);
        do {
          if (*piVar19 == piVar22[7]) {
            piVar16 = *(int **)(piVar22 + 2) + (longlong)(int)piVar16 * 10;
            if (piVar16 != (int *)0x0) {
              param_1[0x27] = *piVar16;
              if (piVar22[7] == *piVar16) {
                if ((*(byte *)(piVar16 + 1) & 1) == 0) {
                  piVar16[4] = -1;
                  piVar22[5] = 0;
                  piVar22[6] = 0;
                }
              }
              else if ((*(byte *)(piVar16 + 1) & 1) != 0) {
                piVar22[6] = *piVar16;
              }
            }
            break;
          }
          uVar12 = (int)piVar16 + 1;
          piVar16 = (int *)(ulonglong)uVar12;
          piVar19 = piVar19 + 10;
        } while ((int)uVar12 < *piVar22);
      }
      lVar21 = DAT_180d95e30;
      if (*(char *)(*(longlong *)(param_1 + 0x1c) + 0xb7) == '\0') {
        puVar2 = (undefined4 *)
                 (*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x10 +
                 (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14);
        uVar10 = puVar2[1];
        uVar9 = puVar2[2];
        uVar6 = puVar2[3];
        puVar4 = (undefined4 *)
                 (DAT_180d95e30 + 0x16c8 +
                 (longlong)
                 *(int *)(*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x14 +
                         (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14) * 0x10);
        *puVar4 = *puVar2;
        puVar4[1] = uVar10;
        puVar4[2] = uVar9;
        puVar4[3] = uVar6;
        *(int *)(lVar21 + 0x1b80) = *(int *)(lVar21 + 0x1b80) + -1;
        *(undefined1 *)(*(longlong *)(lVar21 + 0x1af8) + 0xb1) = 1;
        lVar14 = *(longlong *)(lVar21 + 0x1af8);
        iVar11 = *(int *)(lVar14 + 0x1b8);
        iVar13 = iVar11 + -1;
        *(int *)(lVar14 + 0x1b8) = iVar13;
        if (iVar13 == 0) {
          *(undefined4 *)(lVar14 + 0x1a8) = 0;
        }
        else {
          *(undefined4 *)(lVar14 + 0x1a8) =
               *(undefined4 *)(*(longlong *)(lVar14 + 0x1c0) + -8 + (longlong)iVar11 * 4);
        }
      }
    }
    if ((*(longlong *)(lVar24 + 0x1b00) == lVar25) && (*(int *)(lVar24 + 0x1b18) == 0)) {
      lVar24 = *(longlong *)(lVar21 + 0x1af8);
      fVar27 = *(float *)(lVar24 + 0x228);
      if (*(float *)(lVar24 + 0x228) <= fVar29) {
        fVar27 = fVar29;
      }
      fVar29 = *(float *)(lVar24 + 0x22c);
      if (*(float *)(lVar24 + 0x22c) <= fVar28) {
        fVar29 = fVar28;
      }
      fVar28 = *(float *)(lVar24 + 0x230);
      if (fVar31 <= *(float *)(lVar24 + 0x230)) {
        fVar28 = fVar31;
      }
      fVar31 = *(float *)(lVar24 + 0x234);
      if (fVar30 <= *(float *)(lVar24 + 0x234)) {
        fVar31 = fVar30;
      }
      if ((((fVar27 - *(float *)(lVar21 + 0x167c) <= *(float *)(lVar21 + 0x118)) &&
           (fVar29 - *(float *)(lVar21 + 0x1680) <= *(float *)(lVar21 + 0x11c))) &&
          (*(float *)(lVar21 + 0x118) < fVar28 + *(float *)(lVar21 + 0x167c))) &&
         (*(float *)(lVar21 + 0x11c) < fVar31 + *(float *)(lVar21 + 0x1680))) {
        lVar24 = *(longlong *)(lVar21 + 0x1c80);
        if (((fVar29 < *(float *)(lVar24 + 0xc) + *(float *)(lVar24 + 0x14)) &&
            (*(float *)(lVar24 + 0xc) < fVar31)) &&
           ((((fVar27 < *(float *)(lVar24 + 8) + *(float *)(lVar24 + 0x10) &&
              ((*(float *)(lVar24 + 8) < fVar28 && (*(float *)(lVar21 + 0x424) == 0.0)))) &&
             (local_148 = piVar22[5], local_148 != 0)) && (0 < *piVar22)))) {
          piVar16 = piVar17;
          piVar19 = *(int **)(piVar22 + 2);
          do {
            if (*piVar19 == local_148) {
              piVar16 = *(int **)(piVar22 + 2) + (longlong)(int)piVar16 * 10;
              if (piVar16 != (int *)0x0) {
                focus_window(*(undefined8 *)(piVar16 + 2));
              }
              break;
            }
            uVar12 = (int)piVar16 + 1;
            piVar16 = (int *)(ulonglong)uVar12;
            piVar19 = piVar19 + 10;
          } while ((int)uVar12 < *piVar22);
        }
      }
    }
    iVar11 = piVar22[6];
    if (piVar22[6] == 0) {
      iVar11 = local_148;
    }
    if ((iVar11 != 0) && (0 < *piVar22)) {
      piVar16 = *(int **)(piVar22 + 2);
      do {
        if (*piVar16 == iVar11) {
          piVar17 = *(int **)(piVar22 + 2) + (longlong)(int)piVar17 * 10;
          if (piVar17 != (int *)0x0) {
            imgui_focus_window(*(undefined8 *)(piVar17 + 2));
            lVar24 = *(longlong *)(piVar17 + 2);
            if (((*(uint *)(lVar24 + 0xc) >> 0x12 & 1) == 0) &&
               (((*(uint *)(lVar24 + 0xc) & 0x5000000) != 0x1000000 ||
                (*(int *)(lVar24 + 0x3c8) == 0)))) {
              *(undefined4 *)(lVar21 + 0x1ca0) = 0;
              *(undefined4 *)
               (*(longlong *)(lVar21 + 0x1c98) + 0x3c8 + (longlong)*(int *)(lVar21 + 0x1cfc) * 4) =
                   0;
              *(undefined2 *)(lVar21 + 0x1d09) = 1;
              *(undefined4 *)(lVar21 + 0x1d0c) = 0;
              uVar6 = _UNK_180b28b5c;
              uVar9 = _UNK_180b28b58;
              uVar10 = _UNK_180b28b54;
              *(undefined4 *)(lVar21 + 0x1d10) = _DAT_180b28b50;
              *(undefined4 *)(lVar21 + 0x1d14) = uVar10;
              *(undefined4 *)(lVar21 + 0x1d18) = uVar9;
              *(undefined4 *)(lVar21 + 0x1d1c) = uVar6;
              *(undefined1 *)(lVar21 + 0x1d08) = 1;
            }
            else {
              *(undefined4 *)(lVar21 + 0x1ca0) = *(undefined4 *)(lVar24 + 0x3c8);
            }
          }
          break;
        }
        uVar12 = (int)piVar17 + 1;
        piVar17 = (int *)(ulonglong)uVar12;
        piVar16 = piVar16 + 10;
      } while ((int)uVar12 < *piVar22);
    }
    imgui_end_listbox();
    piVar17 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
    *piVar17 = *piVar17 + -1;
    if ((*(byte *)(param_1 + 0x28) & 0x10) == 0) {
      *(undefined4 *)(lVar25 + 0x16c) = 0;
      *(undefined4 *)(lVar25 + 0x170) = 1;
      *(undefined1 *)(lVar25 + 0xb4) = local_res20;
    }
  }
  else {
    if (0 < param_1[8]) {
      piVar17 = (int *)**(undefined8 **)(param_1 + 10);
    }
    *(int **)(param_1 + 0x1c) = piVar17;
    *(byte *)(param_1 + 0x28) = bVar5 & 0xf7 | bVar26 << 3;
    if (bVar26 != false) {
      param_1[0x24] = *(int *)(lVar24 + 0x1a90);
    }
    if (piVar17 != (int *)0x0) {
      if ((bVar26 != false) || (*(longlong *)(local_120 + 0x1c) == 0)) {
        *(int **)(local_120 + 0x1c) = piVar17;
      }
      if (*(longlong *)(param_1 + 0xc) != 0) {
        *(undefined4 *)(*(longlong *)(param_1 + 0xc) + 0x1c) =
             *(undefined4 *)(*(longlong *)(param_1 + 0x1c) + 8);
      }
    }
  }
  return;
}



/* imgui_render_splitter @ 0x18015d430 */

void imgui_render_splitter(undefined4 *param_1)

{
  byte *pbVar1;
  int *piVar2;
  float fVar3;
  int iVar4;
  longlong lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char cVar9;
  undefined4 uVar10;
  int iVar11;
  ulonglong uVar12;
  longlong *plVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  undefined4 extraout_XMM0_Da;
  float fVar18;
  float fVar19;
  undefined4 *local_res8;
  float local_res10 [2];
  float *in_stack_fffffffffffffee8;
  undefined4 uVar20;
  float local_e0 [2];
  undefined8 local_d8;
  float local_d0 [4];
  float local_c0;
  float local_bc;
  float local_b8 [4];
  undefined4 uStack_a8;
  float fStack_a4;
  uint local_a0 [2];
  longlong *local_98;
  uint local_90 [2];
  longlong *local_88 [10];
  
  lVar5 = *(longlong *)(param_1 + 4);
  lVar16 = DAT_180d95e30;
  while( true ) {
    if (lVar5 == 0) {
      DAT_180d95e30 = lVar16;
      return;
    }
    uVar20 = (undefined4)((ulonglong)in_stack_fffffffffffffee8 >> 0x20);
    puVar6 = *(undefined4 **)(param_1 + 4);
    puVar7 = *(undefined4 **)(param_1 + 6);
    DAT_180d95e30 = lVar16;
    if ((*(byte *)(puVar6 + 0x28) & 4) != 0) {
      if ((*(byte *)(puVar7 + 0x28) & 4) != 0) {
        iVar4 = param_1[0x14];
        uVar15 = (ulonglong)iVar4;
        local_e0[0] = (float)puVar6[0xe];
        local_e0[1] = (float)puVar6[0xf];
        local_d8 = *(undefined8 *)(puVar7 + 0xe);
        lVar5 = uVar15 * 4;
        local_e0[uVar15] = (float)puVar6[uVar15 + 0x10] + local_e0[uVar15];
        uVar12 = uVar15 ^ 1;
        *(float *)((longlong)&local_d8 + uVar12 * 4) =
             (float)puVar7[uVar12 + 0x10] + *(float *)((longlong)&local_d8 + uVar12 * 4);
        if ((*(byte *)(param_1 + 1) & 0x20) == 0) {
          FUN_180150d50(*param_1);
          _eh_vector_constructor_iterator_(local_a0,0x10,2,vector_init,vector_element_dtor);
          fVar3 = *(float *)(lVar5 + 0x163c + lVar16);
          fVar19 = fVar3 + *(float *)(lVar5 + 0x38 + *(longlong *)(param_1 + 4));
          fVar18 = (*(float *)(lVar5 + 0x40 + *(longlong *)(param_1 + 6)) +
                   *(float *)(lVar5 + 0x38 + *(longlong *)(param_1 + 6))) - fVar3;
          iVar11 = imgui_update_item_hover_state("##Splitter");
          if (*(int *)(lVar16 + 0x1b2c) == iVar11) {
            lVar5 = *(longlong *)(puVar6 + 4);
            local_res8 = puVar6;
            if (lVar5 == 0) {
              vector_push_back_qword(local_a0,&local_res8);
            }
            else {
              if (((*(byte *)(lVar5 + 0xa0) & 4) != 0) &&
                 ((puVar6[0x14] != iVar4 || ((*(byte *)(*(longlong *)(puVar6 + 6) + 0xa0) & 4) == 0)
                  ))) {
                imgui_dock_node_collect(lVar5,iVar4,1,local_a0);
              }
              if ((*(byte *)(*(longlong *)(puVar6 + 6) + 0xa0) & 4) != 0) {
                imgui_dock_node_collect(*(longlong *)(puVar6 + 6),iVar4,1,local_a0);
              }
            }
            lVar5 = *(longlong *)(puVar7 + 4);
            local_res8 = puVar7;
            if (lVar5 == 0) {
              vector_push_back_qword(local_90,&local_res8);
            }
            else {
              if ((*(byte *)(lVar5 + 0xa0) & 4) != 0) {
                imgui_dock_node_collect(lVar5,iVar4,0,local_90);
              }
              if (((*(byte *)(*(longlong *)(puVar7 + 6) + 0xa0) & 4) != 0) &&
                 ((puVar7[0x14] != iVar4 || ((*(byte *)(*(longlong *)(puVar7 + 4) + 0xa0) & 4) == 0)
                  ))) {
                imgui_dock_node_collect(*(longlong *)(puVar7 + 6),iVar4,0,local_90);
              }
            }
            if (0 < (int)local_a0[0]) {
              uVar12 = (ulonglong)local_a0[0];
              plVar13 = local_98;
              do {
                lVar5 = *plVar13;
                local_d0[0] = *(float *)(lVar5 + 0x38);
                local_d0[1] = *(float *)(lVar5 + 0x3c);
                local_d0[2] = *(float *)(lVar5 + 0x38) + *(float *)(lVar5 + 0x40);
                local_d0[3] = *(float *)(lVar5 + 0x3c) + *(float *)(lVar5 + 0x44);
                if (fVar19 <= fVar3 + local_d0[uVar15]) {
                  fVar19 = fVar3 + local_d0[uVar15];
                }
                plVar13 = plVar13 + 1;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
            if (0 < (int)local_90[0]) {
              uVar12 = (ulonglong)local_90[0];
              plVar13 = local_88[0];
              do {
                lVar5 = *plVar13;
                local_c0 = *(float *)(lVar5 + 0x38);
                local_bc = *(float *)(lVar5 + 0x3c);
                local_b8[0] = *(float *)(lVar5 + 0x38) + *(float *)(lVar5 + 0x40);
                local_b8[1] = *(float *)(lVar5 + 0x3c) + *(float *)(lVar5 + 0x44);
                if (local_b8[uVar15] - fVar3 <= fVar18) {
                  fVar18 = local_b8[uVar15] - fVar3;
                }
                plVar13 = plVar13 + 1;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
          }
          lVar5 = DAT_180d95e30;
          local_res8 = (undefined4 *)CONCAT44(local_res8._4_4_,puVar6[uVar15 + 0x10]);
          local_res10[0] = (float)puVar7[uVar15 + 0x10];
          fVar3 = (float)puVar6[uVar15 + 0xe];
          iVar11 = imgui_hash_str((local_res10[0] + (float)puVar7[uVar15 + 0xe]) - fVar18,0,
                                 *(undefined4 *)
                                  (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4
                                  + (longlong)
                                    *(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4));
          if (*(int *)(lVar5 + 0x1b2c) == iVar11) {
            *(int *)(lVar5 + 0x1b34) = iVar11;
          }
          if (*(int *)(lVar5 + 0x1b30) == iVar11) {
            *(undefined1 *)(lVar5 + 0x1b3f) = 1;
          }
          in_stack_fffffffffffffee8 = local_res10;
          cVar9 = FUN_180134c60(local_e0,iVar11,iVar4,&local_res8,in_stack_fffffffffffffee8,
                                fVar19 - fVar3,extraout_XMM0_Da);
          lVar5 = DAT_180d95e30;
          if (((cVar9 != '\0') && (0 < (int)local_a0[0])) && (0 < (int)local_90[0])) {
            puVar6[uVar15 + 0x12] = local_res8._0_4_;
            puVar6[uVar15 + 0x10] = local_res8._0_4_;
            puVar7[uVar15 + 0xe] =
                 (float)puVar7[uVar15 + 0xe] - (local_res10[0] - (float)puVar7[uVar15 + 0x10]);
            puVar7[uVar15 + 0x12] = local_res10[0];
            puVar7[uVar15 + 0x10] = local_res10[0];
            lVar16 = 0;
            do {
              iVar11 = 0;
              if (0 < (int)local_a0[lVar16 * 4]) {
                lVar17 = 0;
                do {
                  lVar14 = *(longlong *)(lVar17 + *(longlong *)(local_90 + lVar16 * 4 + -2));
                  puVar8 = *(undefined4 **)(lVar14 + 8);
                  while (puVar8 != param_1) {
                    plVar13 = (longlong *)(lVar14 + 8);
                    lVar14 = *plVar13;
                    if (*(int *)(lVar14 + 0x50) == iVar4) {
                      pbVar1 = (byte *)(*(longlong *)(lVar14 + 0x10 + lVar16 * 8) + 0xa1);
                      *pbVar1 = *pbVar1 | 4;
                      lVar14 = *plVar13;
                    }
                    puVar8 = *(undefined4 **)(lVar14 + 8);
                  }
                  iVar11 = iVar11 + 1;
                  lVar17 = lVar17 + 8;
                } while (iVar11 < (int)local_a0[lVar16 * 4]);
              }
              iVar11 = 0;
              if (0 < (int)local_90[lVar16 * 4]) {
                lVar17 = 0;
                do {
                  lVar14 = *(longlong *)(lVar17 + (longlong)local_88[lVar16 * 2]);
                  puVar8 = *(undefined4 **)(lVar14 + 8);
                  while (puVar8 != param_1) {
                    plVar13 = (longlong *)(lVar14 + 8);
                    lVar14 = *plVar13;
                    if (*(int *)(lVar14 + 0x50) == iVar4) {
                      pbVar1 = (byte *)(*(longlong *)(lVar14 + 0x18 + lVar16 * 8) + 0xa1);
                      *pbVar1 = *pbVar1 | 4;
                      lVar14 = *plVar13;
                    }
                    puVar8 = *(undefined4 **)(lVar14 + 8);
                  }
                  iVar11 = iVar11 + 1;
                  lVar17 = lVar17 + 8;
                } while (iVar11 < (int)local_90[lVar16 * 4]);
              }
              lVar16 = lVar16 + 2;
            } while (lVar16 < 2);
            imgui_dock_node_apply_sizes(puVar6,*(undefined8 *)(puVar6 + 0xe),*(undefined8 *)(puVar6 + 0x10));
            imgui_dock_node_apply_sizes(puVar7,*(undefined8 *)(puVar7 + 0xe),*(undefined8 *)(puVar7 + 0x10));
            if (*(float *)(lVar5 + 0x2e04) <= 0.0) {
              *(undefined4 *)(lVar5 + 0x2e04) = *(undefined4 *)(lVar5 + 0x1c);
            }
          }
          piVar2 = (int *)(*(longlong *)(lVar5 + 0x1af8) + 0x218);
          *piVar2 = *piVar2 + -1;
          _eh_vector_destructor_iterator_(local_a0,0x10,2,vector_element_dtor);
        }
        else {
          local_b8[2] = *(float *)(lVar16 + 0x1878);
          local_b8[3] = *(float *)(lVar16 + 0x187c);
          uStack_a8 = *(undefined4 *)(lVar16 + 0x1880);
          fStack_a4 = *(float *)(lVar16 + 0x1884) * *(float *)(lVar16 + 0x1628);
          uVar10 = color_pack_u32(local_b8 + 2);
          in_stack_fffffffffffffee8 = (float *)CONCAT44(uVar20,*(undefined4 *)(lVar16 + 0x1664));
          FUN_1802d5cf0(*(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8),local_e0,&local_d8,
                        uVar10,in_stack_fffffffffffffee8,0xf);
        }
      }
      if ((*(byte *)(puVar6 + 0x28) & 4) != 0) {
        imgui_render_splitter(puVar6);
      }
    }
    if ((*(byte *)(puVar7 + 0x28) & 4) == 0) break;
    lVar5 = *(longlong *)(puVar7 + 4);
    param_1 = puVar7;
    lVar16 = DAT_180d95e30;
  }
  return;
}



/* imgui_window_show @ 0x18015e600 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void imgui_window_show(longlong param_1)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  bool bVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  char *pcVar16;
  undefined1 uVar17;
  undefined1 auStack_2f8 [32];
  undefined1 local_2d8;
  undefined1 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined4 local_2b8;
  undefined4 uStack_2b4;
  longlong lStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 local_278;
  char local_268 [168];
  char acStack_1c0 [376];
  ulonglong local_48;
  
  lVar15 = DAT_180d95e30;
  local_278 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2f8;
  if (*(char *)(DAT_180d95e30 + 0x1dd0) == '\0') {
    return;
  }
  iVar10 = *(int *)(param_1 + 8);
  local_2c8 = *(undefined8 *)(param_1 + 0x40);
  uStack_2c0 = CONCAT44(*(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x4c),
                        *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x48));
  lVar12 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if (*(longlong *)(DAT_180d95e30 + 0x1b10) == 0) {
    return;
  }
  if (*(longlong *)(lVar12 + 0x3a0) != *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1b10) + 0x3a0))
  {
    return;
  }
  uVar17 = 1;
  cVar9 = imgui_is_rect_visible(&local_2c8,&uStack_2c0);
  if (cVar9 == '\0') {
    return;
  }
  if (iVar10 == *(int *)(lVar15 + 0x1dec)) {
    return;
  }
  if (*(char *)(lVar12 + 0xb4) != '\0') {
    return;
  }
  *(undefined8 *)(lVar15 + 0x1e20) = local_2c8;
  *(undefined8 *)(lVar15 + 0x1e28) = uStack_2c0;
  *(int *)(lVar15 + 0x1e30) = iVar10;
  *(undefined1 *)(lVar15 + 0x1dd1) = uVar17;
  if ((*(int *)(lVar15 + 0x1df4) == -1) ||
     (iVar10 = strcmp("_IMWINDOW",(char *)(lVar15 + 0x1df8)), iVar10 != 0)) goto LAB_18015ea14;
  uVar4 = **(undefined8 **)(lVar15 + 0x1de0);
  cVar9 = imgui_dock_check_compatible(param_1,uVar4);
  if ((cVar9 == '\0') || (lVar12 = imgui_window_ctor(), lVar12 == 0)) goto LAB_18015ea14;
  bVar5 = false;
  lVar12 = 0;
  if (*(longlong *)(param_1 + 0x410) == 0) {
    lVar13 = *(longlong *)(param_1 + 0x408);
    if (lVar13 != 0) goto LAB_18015e78c;
    bVar8 = true;
LAB_18015e7ab:
    bVar5 = bVar8;
    local_2c8 = *(undefined8 *)(param_1 + 0x40);
    uStack_2c0 = CONCAT44(*(float *)(param_1 + 0x44) +
                          *(float *)(lVar15 + 0x1660) + *(float *)(lVar15 + 0x1660) +
                          *(float *)(lVar15 + 0x19f8),
                          *(float *)(param_1 + 0x40) + *(float *)(param_1 + 0x48));
  }
  else {
    lVar13 = imgui_dock_node_pick_at_point(*(longlong *)(param_1 + 0x410),*(undefined8 *)(lVar15 + 0x118));
LAB_18015e78c:
    lVar12 = lVar13;
    bVar8 = false;
    if ((lVar13 == 0) || (lVar13 = *(longlong *)(lVar13 + 0x30), lVar13 == 0)) goto LAB_18015e7ab;
    local_2c8 = *(undefined8 *)(lVar13 + 0x28);
    uStack_2c0 = *(undefined8 *)(lVar13 + 0x30);
  }
  if ((*(char *)(lVar15 + 0xc1) == '\0') &&
     (cVar9 = imgui_is_rect_visible(&local_2c8,&uStack_2c0,1), cVar9 == '\0')) {
    uVar17 = 0;
  }
  else {
    uVar17 = 1;
  }
  if (((*(char *)(lVar15 + 0x1e19) != '\0') || (*(char *)(lVar15 + 0x1e1a) != '\0')) &&
     ((lVar12 != 0 || (bVar5)))) {
    imgui_dock_node_init(acStack_1c0 + 0x68);
    imgui_dock_node_init(local_268);
    pcVar1 = acStack_1c0 + 0x68;
    pcVar16 = pcVar1;
    if ((lVar12 != 0) &&
       ((lVar13 = *(longlong *)(lVar12 + 8), lVar7 = lVar12, lVar13 != 0 ||
        ((*(byte *)(lVar12 + 0xa0) & 0x20) != 0)))) {
      while (lVar6 = lVar13, lVar6 != 0) {
        lVar7 = lVar6;
        lVar13 = *(longlong *)(lVar6 + 8);
      }
      if (lVar7 != 0) {
        local_2d0 = 1;
        local_2d8 = uVar17;
        cVar9 = imgui_dock_predict_target(param_1,lVar7,uVar4,local_268);
        pcVar16 = local_268;
        if (cVar9 == '\0') {
          pcVar16 = pcVar1;
        }
      }
    }
    local_2d0 = 0;
    local_2d8 = uVar17;
    imgui_dock_predict_target(param_1,lVar12,uVar4,acStack_1c0 + 0x68);
    if (pcVar16 == local_268) {
      acStack_1c0[0x110] = 0;
    }
    imgui_dock_render_preview(param_1,lVar12,uVar4,acStack_1c0 + 0x68);
    imgui_dock_render_preview(param_1,lVar12,uVar4,local_268);
    if ((pcVar16[0xa8] != '\0') && (*(char *)(lVar15 + 0x1e1a) != '\0')) {
      uStack_294 = *(undefined4 *)(pcVar16 + 0xbc);
      local_298 = *(undefined4 *)(pcVar16 + 0xb8);
      local_2a8 = *(undefined8 *)(pcVar16 + 0xb0);
      local_2b8 = 1;
      uStack_290 = CONCAT31(uStack_290._1_3_,pcVar16 == local_268);
      lVar15 = *(longlong *)(lVar15 + 0x2df8);
      iVar10 = *(int *)(lVar15 + 0x10);
      iVar11 = *(int *)(lVar15 + 0x14);
      lStack_2b0 = param_1;
      uStack_2a0 = uVar4;
      if (iVar10 == iVar11) {
        if (iVar11 == 0) {
          iVar11 = 8;
        }
        else {
          iVar11 = iVar11 / 2 + iVar11;
        }
        iVar14 = iVar10 + 1;
        if (iVar10 + 1 < iVar11) {
          iVar14 = iVar11;
        }
        vector_reserve_64(lVar15 + 0x10,iVar14);
        iVar10 = *(int *)(lVar15 + 0x10);
      }
      lVar13 = (longlong)iVar10 * 0x40;
      lVar12 = *(longlong *)(lVar15 + 0x18);
      *(undefined8 *)(lVar13 + lVar12) = CONCAT44(uStack_2b4,local_2b8);
      ((undefined8 *)(lVar13 + lVar12))[1] = lStack_2b0;
      puVar2 = (undefined8 *)(lVar13 + 0x10 + lVar12);
      *puVar2 = local_2a8;
      puVar2[1] = uStack_2a0;
      puVar3 = (undefined4 *)(lVar13 + 0x20 + lVar12);
      *puVar3 = local_298;
      puVar3[1] = uStack_294;
      puVar3[2] = uStack_290;
      puVar3[3] = uStack_28c;
      puVar2 = (undefined8 *)(lVar13 + 0x30 + lVar12);
      *puVar2 = 0;
      puVar2[1] = 0;
      *(int *)(lVar15 + 0x10) = *(int *)(lVar15 + 0x10) + 1;
    }
    FUN_180159530(local_268);
    FUN_180159530(acStack_1c0 + 0x68);
    lVar15 = DAT_180d95e30;
  }
LAB_18015ea14:
  *(undefined1 *)(lVar15 + 0x1dd1) = 0;
  return;
}



/* imgui_debug_dump_dock_node @ 0x18015eb30 */

void imgui_debug_dump_dock_node(longlong param_1,undefined8 param_2,undefined8 param_3,char *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  int *piVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  char local_res20 [8];
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined1 uStack_2c;
  char cStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined4 uStack_26;
  undefined2 uStack_22;
  undefined2 uStack_20;
  undefined4 uStack_1e;
  undefined2 uStack_1a;
  
  uVar6 = 0;
  local_res20[0] = '\0';
  local_44 = 0;
  local_40 = 0;
  local_48 = 0;
  uStack_26 = 0;
  uStack_22 = 0;
  uStack_20 = 0;
  uStack_1e = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  local_38 = 0;
  uStack_29 = 0;
  uStack_28 = 0;
  uStack_2a = 0;
  uStack_2c = 0xff;
  cStack_2b = '\0';
  for (; (*param_4 == ' ' || (*param_4 == '\t')); param_4 = param_4 + 1) {
  }
  iVar7 = 8;
  iVar3 = strncmp(param_4,"DockNode",8);
  if (iVar3 == 0) {
    for (param_4 = param_4 + 8; (*param_4 == ' ' || (*param_4 == '\t')); param_4 = param_4 + 1) {
    }
  }
  else {
    iVar3 = strncmp(param_4,"DockSpace",9);
    if (iVar3 != 0) {
      return;
    }
    for (param_4 = param_4 + 9; (*param_4 == ' ' || (*param_4 == '\t')); param_4 = param_4 + 1) {
    }
    uStack_2a = 1;
  }
  iVar3 = sscanf(param_4,"ID=0x%08X%n",&local_38,&local_48);
  if (iVar3 != 1) {
    return;
  }
  param_4 = param_4 + local_48;
  iVar3 = sscanf(param_4," Parent=0x%08X%n",&iStack_34,&local_48);
  if (iVar3 == 1) {
    param_4 = param_4 + local_48;
    if (iStack_34 == 0) {
      return;
    }
  }
  else if (iStack_34 == 0) {
    iVar3 = sscanf(param_4," Pos=%i,%i%n",&local_44,&local_40,&local_48);
    if (iVar3 != 2) {
      return;
    }
    lVar4 = (longlong)local_48;
    local_3c = CONCAT22((undefined2)local_40,(short)local_44);
    piVar5 = &local_48;
    uStack_26 = local_3c;
    iVar3 = sscanf(param_4 + lVar4," Size=%i,%i%n",&local_44,&local_40,piVar5);
    if (iVar3 != 2) {
      return;
    }
    param_4 = param_4 + lVar4 + local_48;
    uStack_22 = (undefined2)local_44;
    local_3c = CONCAT22((undefined2)local_40,uStack_22);
    uStack_20 = (undefined2)local_40;
    goto LAB_18015ec84;
  }
  piVar5 = &local_48;
  iVar3 = sscanf(param_4," SizeRef=%i,%i%n",&local_44,&local_40,piVar5);
  if (iVar3 == 2) {
    param_4 = param_4 + local_48;
    local_3c = CONCAT22((undefined2)local_40,(short)local_44);
    uStack_1e = local_3c;
  }
LAB_18015ec84:
  iVar3 = sscanf(param_4," Split=%c%n",local_res20,&local_48,piVar5);
  if (iVar3 == 1) {
    param_4 = param_4 + local_48;
    if (local_res20[0] == 'X') {
      uStack_2c = 0;
    }
    else if (local_res20[0] == 'Y') {
      uStack_2c = 1;
    }
  }
  iVar3 = sscanf(param_4," CentralNode=%d%n",&local_44,&local_48,piVar5);
  if (iVar3 == 1) {
    param_4 = param_4 + local_48;
    uStack_29 = local_44 != 0;
  }
  iVar3 = sscanf(param_4," HiddenTabBar=%d%n",&local_44,&local_48,piVar5);
  if (iVar3 == 1) {
    param_4 = param_4 + local_48;
    uStack_28 = local_44 != 0;
  }
  sscanf(param_4," SelectedTab=0x%08X%n",&uStack_30,&local_48);
  lVar4 = *(longlong *)(param_1 + 0x2df8);
  if ((iStack_34 != 0) && (0 < *(int *)(lVar4 + 0x20))) {
    piVar5 = *(int **)(lVar4 + 0x28);
    uVar8 = uVar6;
    do {
      if (*piVar5 == iStack_34) {
        piVar5 = *(int **)(lVar4 + 0x28) + (longlong)(int)uVar8 * 8;
        if (piVar5 != (int *)0x0) {
          cStack_2b = *(char *)((longlong)piVar5 + 0xd) + '\x01';
        }
        break;
      }
      uVar8 = (ulonglong)((int)uVar8 + 1);
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 8;
    } while ((longlong)uVar6 < (longlong)*(int *)(lVar4 + 0x20));
  }
  iVar3 = *(int *)(lVar4 + 0x20);
  iVar9 = *(int *)(lVar4 + 0x24);
  if (iVar3 == iVar9) {
    if (iVar9 != 0) {
      iVar7 = iVar9 + iVar9 / 2;
    }
    iVar9 = iVar3 + 1;
    if (iVar3 + 1 < iVar7) {
      iVar9 = iVar7;
    }
    vector_reserve_32(lVar4 + 0x20,iVar9);
    iVar3 = *(int *)(lVar4 + 0x20);
  }
  lVar2 = *(longlong *)(lVar4 + 0x28);
  puVar1 = (undefined8 *)((longlong)iVar3 * 0x20 + lVar2);
  *puVar1 = CONCAT44(iStack_34,local_38);
  puVar1[1] = CONCAT17(uStack_29,
                       CONCAT16(uStack_2a,CONCAT15(cStack_2b,CONCAT14(uStack_2c,uStack_30))));
  puVar1 = (undefined8 *)((longlong)iVar3 * 0x20 + 0x10 + lVar2);
  *puVar1 = CONCAT26(uStack_22,CONCAT42(uStack_26,CONCAT11(uStack_27,uStack_28)));
  puVar1[1] = CONCAT26(uStack_1a,CONCAT42(uStack_1e,uStack_20));
  *(int *)(lVar4 + 0x20) = *(int *)(lVar4 + 0x20) + 1;
  return;
}



/* imgui_debug_print_dock_node @ 0x18015eff0 */

void imgui_debug_print_dock_node(longlong param_1,undefined8 *param_2,undefined8 param_3)

{
  char cVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *puVar11;
  
  piVar2 = *(int **)(param_1 + 0x2df8);
  if ((*(byte *)(param_1 + 8) & 0x40) != 0) {
    iVar4 = piVar2[9];
    if (iVar4 < 0) {
      iVar4 = iVar4 / 2 + iVar4;
      iVar6 = 0;
      if (0 < iVar4) {
        iVar6 = iVar4;
      }
      vector_reserve_32(piVar2 + 8,iVar6);
    }
    piVar2[8] = 0;
    vector_reserve_32(piVar2 + 8,*piVar2);
    iVar4 = 0;
    if (0 < *piVar2) {
      lVar7 = 0;
      do {
        lVar3 = *(longlong *)(lVar7 + 8 + *(longlong *)(piVar2 + 2));
        if ((lVar3 != 0) && (*(longlong *)(lVar3 + 8) == 0)) {
          imgui_debug_collect_dock_nodes(piVar2,lVar3,0);
        }
        iVar4 = iVar4 + 1;
        lVar7 = lVar7 + 0x10;
      } while (iVar4 < *piVar2);
    }
    lVar7 = (longlong)piVar2[8];
    iVar4 = 0;
    if (0 < lVar7) {
      pcVar5 = (char *)(*(longlong *)(piVar2 + 10) + 0xd);
      do {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 0x20;
        if (iVar4 <= cVar1) {
          iVar4 = (int)cVar1;
        }
        lVar7 = lVar7 + -1;
      } while (lVar7 != 0);
    }
    str_append_fmt(param_3,"[%s][Data]\n",*param_2);
    iVar6 = 0;
    if (0 < piVar2[8]) {
      lVar7 = 0;
      do {
        lVar3 = *(longlong *)(piVar2 + 10);
        pcVar5 = "DockNode ";
        puVar11 = &DAT_180a6d643;
        iVar8 = (int)*(char *)(lVar7 + 0xd + lVar3);
        iVar10 = (iVar4 - iVar8) * 2;
        if (*(char *)(lVar7 + 0xe + lVar3) != '\0') {
          pcVar5 = "DockSpace";
        }
        str_append_fmt(param_3,"%*s%s%*s",iVar8 * 2,&DAT_180a6d643,pcVar5,iVar10,&DAT_180a6d643);
        uVar9 = (undefined4)((ulonglong)pcVar5 >> 0x20);
        str_append_fmt(param_3," ID=0x%08X",*(undefined4 *)(lVar7 + lVar3));
        iVar8 = *(int *)(lVar7 + 4 + lVar3);
        if (iVar8 == 0) {
          str_append_fmt(param_3," Pos=%d,%d Size=%d,%d",(int)*(short *)(lVar7 + 0x12 + lVar3),
                        (int)*(short *)(lVar7 + 0x14 + lVar3),
                        CONCAT44(uVar9,(int)*(short *)(lVar7 + 0x16 + lVar3)),
                        (int)*(short *)(lVar7 + 0x18 + lVar3),puVar11);
        }
        else {
          str_append_fmt(param_3," Parent=0x%08X SizeRef=%d,%d",iVar8,
                        (int)*(short *)(lVar7 + 0x1a + lVar3),
                        CONCAT44(uVar9,(int)*(short *)(lVar7 + 0x1c + lVar3)),iVar10,puVar11);
        }
        cVar1 = *(char *)(lVar7 + 0xc + lVar3);
        if (cVar1 != -1) {
          str_append_fmt(param_3," Split=%c",(cVar1 != '\0') + 'X');
        }
        if (*(char *)(lVar7 + 0xf + lVar3) != '\0') {
          str_append_fmt(param_3," CentralNode=1");
        }
        if (*(char *)(lVar7 + 0x10 + lVar3) != '\0') {
          str_append_fmt(param_3," HiddenTabBar=1");
        }
        if (*(int *)(lVar7 + 8 + lVar3) != 0) {
          str_append_fmt(param_3," SelectedTab=0x%08X");
        }
        str_append_fmt(param_3,&DAT_180ade7e8);
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 0x20;
      } while (iVar6 < piVar2[8]);
    }
    str_append_fmt(param_3,&DAT_180ade7e8);
  }
  return;
}



/* imgui_format_indented_text @ 0x18015f310 */

void imgui_format_indented_text(longlong param_1,char *param_2,char *param_3)

{
  longlong lVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char *_Buf;
  int iVar8;
  
  lVar3 = DAT_180d95e30;
  lVar1 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if ((param_3 == (char *)0x0) && (param_3 = param_2, param_2 != (char *)0xffffffffffffffff)) {
    while (*param_3 != '\0') {
      if (((*param_3 == '#') && (param_3[1] == '#')) ||
         (param_3 = param_3 + 1, param_3 == (char *)0xffffffffffffffff)) break;
    }
  }
  if ((param_1 == 0) || (*(float *)(param_1 + 4) <= *(float *)(lVar1 + 0x138) + DAT_180b26e1c)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (param_1 != 0) {
    *(undefined4 *)(lVar1 + 0x138) = *(undefined4 *)(param_1 + 4);
  }
  iVar4 = *(int *)(lVar3 + 0x2e58);
  iVar8 = *(int *)(lVar1 + 0x13c);
  iVar6 = iVar8;
  if (iVar8 < iVar4) {
    *(int *)(lVar3 + 0x2e58) = iVar8;
    iVar6 = *(int *)(lVar1 + 0x13c);
    iVar4 = iVar8;
  }
  _Buf = param_2;
  while( true ) {
    pcVar5 = memchr(_Buf,10,(longlong)param_3 - (longlong)_Buf);
    pcVar7 = param_3;
    if (pcVar5 != (char *)0x0) {
      pcVar7 = pcVar5;
    }
    if ((pcVar7 != param_3) || (_Buf != pcVar7)) {
      iVar8 = (int)pcVar7 - (int)_Buf;
      if ((bVar2) || (_Buf != param_2)) {
        imgui_log_vfprintf("\r\n%*s%.*s",(iVar6 - iVar4) * 4,&DAT_180a6d643,iVar8,_Buf);
      }
      else {
        imgui_log_vfprintf(" %.*s",iVar8,_Buf);
      }
    }
    if (pcVar7 == param_3) break;
    _Buf = pcVar7 + 1;
  }
  return;
}



/* imgui_window_get_label @ 0x18015f630 */

void imgui_window_get_label(void *param_1,size_t param_2)

{
  char *pcVar1;
  byte bVar2;
  char *pcVar3;
  longlong lVar4;
  uint uVar5;
  char *_Dst;
  undefined1 *puVar6;
  char *pcVar7;
  longlong lVar8;
  int iVar9;
  uint *puVar10;
  char *_Buf;
  longlong lVar11;
  char *pcVar12;
  byte *pbVar13;
  
  lVar4 = DAT_180d95e30;
  if (param_2 == 0) {
    param_2 = 0xffffffffffffffff;
    do {
      param_2 = param_2 + 1;
    } while (*(char *)((longlong)param_1 + param_2) != '\0');
  }
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  _Dst = (char *)mem_alloc(param_2 + 1,DAT_180d95e38);
  pcVar1 = _Dst + param_2;
  memcpy(_Dst,param_1,param_2);
  lVar8 = 0;
  *pcVar1 = '\0';
  lVar11 = 0;
  pcVar12 = _Dst;
  do {
    if (pcVar1 <= pcVar12) {
      if ((_Dst != (char *)0x0) && (DAT_180d95e30 != 0)) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
      }
      pool_allocator_free(_Dst,DAT_180d95e38);
      lVar8 = *(longlong *)(lVar4 + 0x2df8);
      *(undefined1 *)(lVar4 + 0x2e00) = 1;
      imgui_dock_node_sync_tabs(lVar4);
      imgui_dock_node_label(lVar4,*(undefined8 *)(lVar8 + 0x28),*(undefined4 *)(lVar8 + 0x20));
      return;
    }
    for (; (*pcVar12 == '\n' || (pcVar3 = pcVar12, *pcVar12 == '\r')); pcVar12 = pcVar12 + 1) {
    }
    for (; ((pcVar3 < pcVar1 && (*pcVar3 != '\n')) && (*pcVar3 != '\r')); pcVar3 = pcVar3 + 1) {
    }
    *pcVar3 = '\0';
    if (*pcVar12 != ';') {
      if (((*pcVar12 == '[') && (pcVar12 < pcVar3)) && (pcVar7 = pcVar3 + -1, pcVar3[-1] == ']')) {
        _Buf = pcVar12 + 1;
        *pcVar7 = '\0';
        puVar6 = memchr(_Buf,0x5d,(longlong)pcVar7 - (longlong)_Buf);
        if ((puVar6 == (undefined1 *)0x0) ||
           (pcVar7 = memchr(puVar6 + 1,0x5b,(longlong)pcVar7 - (longlong)(puVar6 + 1)),
           pcVar7 == (char *)0x0)) {
          _Buf = "Window";
        }
        else {
          *puVar6 = 0;
          pcVar12 = pcVar7;
        }
        uVar5 = 0xffffffff;
        bVar2 = *_Buf;
        while (bVar2 != 0) {
          pbVar13 = (byte *)(_Buf + 1);
          if (((bVar2 == 0x23) && (*pbVar13 == 0x23)) && (_Buf[2] == 0x23)) {
            uVar5 = 0xffffffff;
          }
          uVar5 = *(uint *)(&DAT_180a6ecb0 + ((ulonglong)(uVar5 & 0xff) ^ (ulonglong)bVar2) * 4) ^
                  uVar5 >> 8;
          _Buf = (char *)pbVar13;
          bVar2 = *pbVar13;
        }
        iVar9 = 0;
        if (0 < *(int *)(DAT_180d95e30 + 0x2e18)) {
          puVar10 = (uint *)(*(longlong *)(DAT_180d95e30 + 0x2e20) + 8);
          do {
            if (*puVar10 == ~uVar5) {
              lVar11 = (longlong)iVar9 * 0x30 + *(longlong *)(DAT_180d95e30 + 0x2e20);
              if (lVar11 == 0) goto LAB_18015f801;
              lVar8 = (**(code **)(lVar11 + 0x10))(lVar4,lVar11,pcVar12 + 1);
              goto LAB_18015f842;
            }
            iVar9 = iVar9 + 1;
            puVar10 = puVar10 + 0xc;
          } while (iVar9 < *(int *)(DAT_180d95e30 + 0x2e18));
        }
        lVar11 = 0;
LAB_18015f801:
        lVar8 = 0;
      }
      else if ((lVar11 != 0) && (lVar8 != 0)) {
        (**(code **)(lVar11 + 0x18))(lVar4,lVar11,lVar8,pcVar12);
      }
    }
LAB_18015f842:
    pcVar12 = pcVar3 + 1;
  } while( true );
}



/* imgui_format_window_settings @ 0x18015fb20 */

void imgui_format_window_settings(undefined8 param_1,undefined8 param_2,longlong param_3,char *param_4)

{
  int iVar1;
  float fVar2;
  undefined4 local_res18 [4];
  float local_18;
  float local_14;
  int local_10 [2];
  
  iVar1 = sscanf(param_4,"Pos=%f,%f",&local_18,&local_14);
  if (iVar1 == 2) {
    *(float *)(param_3 + 0xc) = local_18;
    *(float *)(param_3 + 0x10) = local_14;
    return;
  }
  iVar1 = sscanf(param_4,"Size=%f,%f",&local_18,&local_14);
  if (iVar1 == 2) {
    if (local_18 <= *(float *)(DAT_180d95e30 + 0x163c)) {
      local_18 = *(float *)(DAT_180d95e30 + 0x163c);
    }
    fVar2 = *(float *)(DAT_180d95e30 + 0x1640);
    if (*(float *)(DAT_180d95e30 + 0x1640) <= local_14) {
      fVar2 = local_14;
    }
    *(float *)(param_3 + 0x14) = local_18;
    *(float *)(param_3 + 0x18) = fVar2;
    return;
  }
  iVar1 = sscanf(param_4,"ViewportId=0x%08X",local_res18);
  if (iVar1 == 1) {
    *(undefined4 *)(param_3 + 0x24) = local_res18[0];
    return;
  }
  iVar1 = sscanf(param_4,"ViewportPos=%f,%f",&local_18,&local_14);
  if (iVar1 == 2) {
    *(float *)(param_3 + 0x1c) = local_18;
    *(float *)(param_3 + 0x20) = local_14;
    return;
  }
  iVar1 = sscanf(param_4,"Collapsed=%d",local_10);
  if (iVar1 == 1) {
    *(bool *)(param_3 + 0x32) = local_10[0] != 0;
    return;
  }
  iVar1 = sscanf(param_4,"DockId=0x%X,%d",local_res18,local_10);
  if (iVar1 == 2) {
    *(undefined4 *)(param_3 + 0x28) = local_res18[0];
    *(undefined2 *)(param_3 + 0x30) = (undefined2)local_10[0];
    return;
  }
  iVar1 = sscanf(param_4,"DockId=0x%X",local_res18);
  if (iVar1 == 1) {
    *(undefined4 *)(param_3 + 0x28) = local_res18[0];
    *(undefined2 *)(param_3 + 0x30) = 0xffff;
    return;
  }
  iVar1 = sscanf(param_4,"ClassId=0x%X",local_res18);
  if (iVar1 == 1) {
    *(undefined4 *)(param_3 + 0x2c) = local_res18[0];
  }
  return;
}



/* imgui_save_window_settings @ 0x18015fd10 */

void imgui_save_window_settings(longlong param_1,undefined8 *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  short sVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int *piVar6;
  ulonglong uVar7;
  char *pcVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  char *_Str;
  ulonglong uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  
  uVar12 = 0;
  iVar9 = 0;
  uVar13 = uVar12;
  uVar15 = uVar12;
  if (*(int *)(param_1 + 0x1aa0) != 0) {
    do {
      puVar4 = *(undefined8 **)(uVar13 + *(longlong *)(param_1 + 0x1aa8));
      if ((*(uint *)((longlong)puVar4 + 0xc) & 0x100) == 0) {
        if (*(int *)(puVar4 + 0x5c) == -1) {
          uVar7 = uVar12;
          if (*(int *)(DAT_180d95e30 + 0x2e28) != 0) {
            piVar6 = (int *)(*(longlong *)(DAT_180d95e30 + 0x2e30) + 8);
            uVar10 = uVar12;
            uVar11 = uVar12;
            do {
              if (*piVar6 == *(int *)(puVar4 + 1)) {
                uVar7 = (longlong)(int)uVar11 * 0x38 + *(longlong *)(DAT_180d95e30 + 0x2e30);
                break;
              }
              uVar11 = (ulonglong)((int)uVar11 + 1);
              uVar10 = uVar10 + 1;
              piVar6 = piVar6 + 0xe;
            } while (uVar10 != (longlong)*(int *)(DAT_180d95e30 + 0x2e28));
          }
        }
        else {
          uVar7 = (longlong)*(int *)(puVar4 + 0x5c) * 0x38 + *(longlong *)(param_1 + 0x2e30);
        }
        if (uVar7 == 0) {
          uVar7 = imgui_settings_add_window(*puVar4);
          *(int *)(puVar4 + 0x5c) =
               (int)((longlong)(uVar7 - *(longlong *)(param_1 + 0x2e30)) / 0x38);
        }
        fVar1 = *(float *)(puVar4 + 8);
        fVar2 = *(float *)((longlong)puVar4 + 0x34);
        *(float *)(uVar7 + 0x10) = *(float *)((longlong)puVar4 + 0x44) - *(float *)(puVar4 + 7);
        *(float *)(uVar7 + 0xc) = fVar1 - fVar2;
        *(undefined8 *)(uVar7 + 0x14) = puVar4[10];
        *(undefined4 *)(uVar7 + 0x24) = *(undefined4 *)(puVar4 + 6);
        *(undefined8 *)(uVar7 + 0x1c) = *(undefined8 *)((longlong)puVar4 + 0x34);
        *(undefined4 *)(uVar7 + 0x28) = *(undefined4 *)(puVar4 + 0x83);
        *(undefined4 *)(uVar7 + 0x2c) = *(undefined4 *)((longlong)puVar4 + 0x14);
        *(undefined2 *)(uVar7 + 0x30) = *(undefined2 *)(puVar4 + 0x86);
        *(undefined1 *)(uVar7 + 0x32) = *(undefined1 *)((longlong)puVar4 + 0xb2);
      }
      uVar14 = (int)uVar15 + 1;
      uVar13 = uVar13 + 8;
      uVar15 = (ulonglong)uVar14;
    } while (uVar14 != *(uint *)(param_1 + 0x1aa0));
  }
  if (*(longlong *)(param_3 + 2) != 0) {
    iVar9 = *param_3 + -1;
  }
  vector_reserve_bytes(param_3,*(int *)(param_1 + 0x2e28) * 0x60 + iVar9);
  uVar13 = uVar12;
  if (*(int *)(param_1 + 0x2e28) != 0) {
    do {
      lVar5 = *(longlong *)(param_1 + 0x2e30);
      _Str = *(char **)(uVar13 + lVar5);
      pcVar8 = strstr(_Str,"###");
      if (pcVar8 != (char *)0x0) {
        _Str = pcVar8;
      }
      str_append_fmt(param_3,"[%s][%s]\n",*param_2,_Str);
      iVar9 = *(int *)(uVar13 + 0x24 + lVar5);
      if ((iVar9 != 0) && (iVar9 != 0x11111111)) {
        str_append_fmt(param_3,"ViewportPos=%d,%d\n",(int)*(float *)(uVar13 + 0x1c + lVar5),
                      (int)*(float *)(uVar13 + 0x20 + lVar5));
        str_append_fmt(param_3,"ViewportId=0x%08X\n",*(undefined4 *)(uVar13 + 0x24 + lVar5));
      }
      fVar1 = *(float *)(uVar13 + 0xc + lVar5);
      if (((fVar1 != 0.0) || (*(float *)(uVar13 + 0x10 + lVar5) != 0.0)) ||
         (*(int *)(uVar13 + 0x24 + lVar5) == 0x11111111)) {
        str_append_fmt(param_3,"Pos=%d,%d\n",(int)fVar1,(int)*(float *)(uVar13 + 0x10 + lVar5));
      }
      fVar1 = *(float *)(uVar13 + 0x14 + lVar5);
      if ((fVar1 != 0.0) || (*(float *)(uVar13 + 0x18 + lVar5) != 0.0)) {
        str_append_fmt(param_3,"Size=%d,%d\n",(int)fVar1,(int)*(float *)(uVar13 + 0x18 + lVar5));
      }
      str_append_fmt(param_3,"Collapsed=%d\n",*(undefined1 *)(uVar13 + 0x32 + lVar5));
      iVar9 = *(int *)(uVar13 + 0x28 + lVar5);
      if (iVar9 != 0) {
        sVar3 = *(short *)(uVar13 + 0x30 + lVar5);
        if (sVar3 == -1) {
          str_append_fmt(param_3,"DockId=0x%08X\n");
        }
        else {
          str_append_fmt(param_3,"DockId=0x%08X,%d\n",iVar9,(int)sVar3);
        }
        if (*(int *)(uVar13 + 0x2c + lVar5) != 0) {
          str_append_fmt(param_3,"ClassId=0x%08X\n");
        }
      }
      str_append_fmt(param_3,&DAT_180ade7e8);
      uVar14 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar14;
      uVar13 = uVar13 + 0x38;
    } while (uVar14 != *(uint *)(param_1 + 0x2e28));
  }
  return;
}



/* imgui_console_handle_command @ 0x18018fd20 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_console_handle_command(longlong ***param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 param_5)

{
  int *piVar1;
  undefined8 *puVar2;
  uint uVar3;
  longlong ***ppplVar4;
  code *pcVar5;
  float fVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  longlong ****pppplVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  char *_Str;
  undefined1 *puVar16;
  void *_Src;
  longlong ***ppplVar17;
  longlong lVar18;
  longlong lVar19;
  ulonglong uVar20;
  int iVar21;
  longlong **pplVar22;
  longlong *_Src_00;
  longlong ****local_res8;
  longlong ****local_res10;
  undefined8 *local_res18;
  undefined8 *local_res20;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined **local_c8;
  longlong local_c0;
  int local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_90;
  longlong ****local_88;
  undefined8 local_80;
  longlong ****local_78;
  
  local_80 = 0xfffffffffffffffe;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar9 = FUN_180724280();
  FUN_180722e70(&local_c8,uVar9);
  lVar18 = DAT_180d95e30;
  cVar7 = *(char *)(param_1 + 0xc);
  *(undefined4 *)(DAT_180d95e30 + 0x1c04) = 0x44200000;
  *(undefined4 *)(lVar18 + 0x1c08) = 0x43f00000;
  *(undefined4 *)(lVar18 + 0x1bd4) = 4;
  puVar15 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar15 = *(undefined1 **)(param_2 + 8);
  }
  cVar7 = imgui_render_window_buttons(puVar15,&DAT_180d8dce2,-(uint)(cVar7 != '\0') & 0x2020);
  lVar18 = DAT_180d95e30;
  iVar21 = 0;
  if (cVar7 == '\0') {
    imgui_end_window();
  }
  else {
    local_res8 = (longlong ****)
                 ((ulonglong)
                  ((uint)(*(float *)(DAT_180d95e30 + 0x1660) + *(float *)(DAT_180d95e30 + 0x1660) +
                          *(float *)(DAT_180d95e30 + 0x19f8) + *(float *)(DAT_180d95e30 + 0x1670)) ^
                  DAT_180b28980) << 0x20);
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    iVar8 = imgui_hash_str("scrollRegion",0,
                          *(undefined4 *)
                           (*(longlong *)(*(longlong *)(lVar18 + 0x1af8) + 0x220) + -4 +
                           (longlong)*(int *)(*(longlong *)(lVar18 + 0x1af8) + 0x218) * 4));
    if (*(int *)(lVar18 + 0x1b2c) == iVar8) {
      *(int *)(lVar18 + 0x1b34) = iVar8;
    }
    if (*(int *)(lVar18 + 0x1b30) == iVar8) {
      *(undefined1 *)(lVar18 + 0x1b3f) = 1;
    }
    imgui_format_window_id("scrollRegion",iVar8,&local_res8,1,0x800);
    lVar18 = DAT_180d95e30;
    iVar8 = imgui_hash_str("window_context",0,
                          *(undefined4 *)
                           (*(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x220) + -4 +
                           (longlong)*(int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218) * 4));
    if (*(int *)(lVar18 + 0x1b2c) == iVar8) {
      *(int *)(lVar18 + 0x1b34) = iVar8;
    }
    if (*(int *)(lVar18 + 0x1b30) == iVar8) {
      *(undefined1 *)(lVar18 + 0x1b3f) = 1;
    }
    if ((*(char *)(lVar18 + 0x41b) != '\0') && (cVar7 = imgui_is_window_hovered(), cVar7 != '\0')) {
      imgui_open_popup_ex(iVar8);
    }
    cVar7 = imgui_render_popup_menu(iVar8,0x141);
    if (cVar7 != '\0') {
      local_res8 = (longlong ****)0x0;
      cVar7 = imgui_selectable_ex("Clear",0,0,&local_res8);
      if (cVar7 != '\0') {
        ppplVar4 = (longlong ***)param_1[1];
        ppplVar17 = (longlong ***)*param_1;
        local_res8 = (longlong ****)ppplVar17;
        if (ppplVar17 != ppplVar4) {
          do {
            pppplVar13 = (longlong ****)(ppplVar17 + 1);
            *pppplVar13 = (longlong ***)rglVarString::vftable;
            local_res10 = pppplVar13;
            if (ppplVar17[2] != (longlong **)0x0) {
              local_res8 = (longlong ****)ppplVar17;
              FUN_18074b280();
            }
            ppplVar17[2] = (longlong **)0x0;
            *(undefined4 *)(ppplVar17 + 4) = 0;
            *pppplVar13 = (longlong ***)rglString_base::vftable;
            local_res8 = (longlong ****)(ppplVar17 + 5);
            ppplVar17 = (longlong ***)local_res8;
          } while (local_res8 != (longlong ****)ppplVar4);
          ppplVar17 = (longlong ***)*param_1;
          param_3 = local_res18;
        }
        param_1[1] = (longlong **)ppplVar17;
        *(undefined1 *)((longlong)param_1 + 0x72) = 1;
      }
      FUN_180151b40();
    }
    lVar18 = DAT_180d95e30;
    local_d8._4_4_ = *(undefined4 *)(DAT_180d95e30 + 0x166c);
    uStack_d0 = *(undefined4 *)(DAT_180d95e30 + 0x1670);
    local_d8._0_4_ = 0xd;
    vector_push_back_12(DAT_180d95e30 + 0x1b90,&local_d8);
    *(undefined4 *)(lVar18 + 0x166c) = 0x40800000;
    *(undefined4 *)(lVar18 + 0x1670) = 0x3f800000;
    fVar6 = DAT_180b26c6c;
    pplVar22 = *param_1;
    lVar18 = (longlong)param_1[1] - (longlong)pplVar22 >> 0x3f;
    if (((longlong)param_1[1] - (longlong)pplVar22) / 0x28 + lVar18 != lVar18) {
      uStack_cc = 0x3f800000;
      lVar18 = 0;
      do {
        local_d8._0_4_ = 0x3f800000;
        local_d8._4_4_ = 0x3f800000;
        uStack_d0 = 0x3f800000;
        if (*(int *)(lVar18 + (longlong)pplVar22) == 4) {
LAB_1801900a4:
          local_d8._4_4_ = 0x3ecccccd;
          uStack_d0 = 0x3ecccccd;
        }
        else {
          pcVar10 = *(char **)(lVar18 + 0x10 + (longlong)pplVar22);
          _Str = "";
          if (pcVar10 != (char *)0x0) {
            _Str = pcVar10;
          }
          pcVar10 = strstr(_Str,"Unknown command.");
          if (pcVar10 != (char *)0x0) goto LAB_1801900a4;
          iVar8 = *(int *)(lVar18 + (longlong)pplVar22);
          if (iVar8 == 3) {
            local_d8._4_4_ = 0x3f47ae14;
            uStack_d0 = 0x3f147ae1;
          }
          else if (iVar8 == 2) {
            local_d8._0_4_ = 0x3f47ae14;
            local_d8._4_4_ = 0x3f47ae14;
          }
          else if (iVar8 == 1) {
            local_d8._0_4_ = 0x3ecccccd;
            local_d8._4_4_ = 0x3f47ae14;
            uStack_d0 = 0;
          }
        }
        lVar19 = DAT_180d95e30;
        if (*(char *)((longlong)param_1 + 0x72) != '\0') {
          *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
          lVar11 = *(longlong *)(lVar19 + 0x1af8);
          *(undefined1 *)(lVar11 + 0xb1) = 1;
          lVar19 = *(longlong *)(lVar19 + 0x1af8);
          *(float *)(lVar19 + 0x98) =
               (float)(int)((*(float *)(lVar11 + 0x10c) - *(float *)(lVar11 + 0x44)) +
                            *(float *)(lVar11 + 0x130) * fVar6 + *(float *)(lVar19 + 0x90));
          *(undefined4 *)(lVar19 + 0xa0) = 0x3f000000;
          *(undefined1 *)((longlong)param_1 + 0x72) = 0;
        }
        lVar19 = DAT_180d95e30;
        local_a8 = 0;
        uStack_a4 = (undefined4)*(undefined8 *)(DAT_180d95e30 + 0x16c8);
        uStack_a0 = (undefined4)((ulonglong)*(undefined8 *)(DAT_180d95e30 + 0x16c8) >> 0x20);
        uStack_9c = (undefined4)*(undefined8 *)(DAT_180d95e30 + 0x16d0);
        uStack_98 = (undefined4)((ulonglong)*(undefined8 *)(DAT_180d95e30 + 0x16d0) >> 0x20);
        vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_a8);
        *(ulonglong *)(lVar19 + 0x16c8) = CONCAT44(local_d8._4_4_,(undefined4)local_d8);
        *(ulonglong *)(lVar19 + 0x16d0) = CONCAT44(uStack_cc,uStack_d0);
        puVar15 = *(undefined1 **)(lVar18 + 0x10 + (longlong)pplVar22);
        puVar16 = &DAT_180a6d643;
        if (puVar15 != (undefined1 *)0x0) {
          puVar16 = puVar15;
        }
        FUN_180130ed0(puVar16,0);
        lVar19 = DAT_180d95e30;
        puVar14 = (undefined8 *)
                  (*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x10 +
                  (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14);
        uVar9 = puVar14[1];
        puVar2 = (undefined8 *)
                 (DAT_180d95e30 + 0x16c8 +
                 (longlong)
                 *(int *)(*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x14 +
                         (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14) * 0x10);
        *puVar2 = *puVar14;
        puVar2[1] = uVar9;
        *(int *)(lVar19 + 0x1b80) = *(int *)(lVar19 + 0x1b80) + -1;
        iVar21 = iVar21 + 1;
        lVar18 = lVar18 + 0x28;
        pplVar22 = *param_1;
        param_3 = local_res18;
      } while ((ulonglong)(longlong)iVar21 <
               (ulonglong)(((longlong)param_1[1] - (longlong)pplVar22) / 0x28));
    }
    lVar19 = DAT_180d95e30;
    lVar11 = (longlong)*(int *)(DAT_180d95e30 + 0x1b90);
    lVar18 = *(longlong *)(DAT_180d95e30 + 0x1b98);
    lVar12 = (longlong)*(int *)(lVar18 + -0xc + lVar11 * 0xc);
    uVar20 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar12 * 0xc);
    if (*(int *)(&DAT_180a6eba0 + lVar12 * 0xc) == 4) {
      if (*(int *)(&DAT_180a6eba4 + lVar12 * 0xc) == 1) {
        *(undefined4 *)(uVar20 + 0x1628 + DAT_180d95e30) =
             *(undefined4 *)(lVar18 + -8 + lVar11 * 0xc);
      }
      else if (*(int *)(&DAT_180a6eba4 + lVar12 * 0xc) == 2) {
        *(undefined4 *)(uVar20 + 0x1628 + DAT_180d95e30) =
             *(undefined4 *)(lVar18 + -8 + lVar11 * 0xc);
        *(undefined4 *)(uVar20 + 0x162c + lVar19) = *(undefined4 *)(lVar18 + -4 + lVar11 * 0xc);
      }
    }
    piVar1 = (int *)(lVar19 + 0x1b90);
    *piVar1 = *piVar1 + -1;
    imgui_finalize_child_window_size();
    local_res8 = (longlong ****)0x0;
    cVar7 = imgui_scrollbar_y("Input",(longlong)param_1 + 0x74,0x400,&local_res8,0x3e0,&LAB_180190ce0,
                          param_1);
    lVar18 = DAT_180d95e30;
    if (cVar7 != '\0') {
      *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
      lVar19 = *(longlong *)(lVar18 + 0x1af8);
      *(undefined4 *)(lVar19 + 0x400) = *(undefined4 *)(lVar19 + 0x3f0);
      *(undefined4 *)(lVar19 + 0x404) = 0x7fffffff;
      *(undefined1 *)((longlong)param_1 + 0x71) = 1;
      if ((*(char *)(param_1 + 0xc) == '\0') || (*(int *)((longlong)param_1 + 100) == -1)) {
        lVar18 = FUN_180722ca0(&local_a8,(longlong)param_1 + 0x74);
        if (local_c0 != 0) {
          FUN_18074b280();
        }
        local_b8 = *(int *)(lVar18 + 0x10);
        local_c0 = *(longlong *)(lVar18 + 8);
        local_b0 = *(undefined8 *)(lVar18 + 0x18);
        *(undefined4 *)(lVar18 + 0x10) = 0;
        *(undefined8 *)(lVar18 + 8) = 0;
        *(undefined8 *)(lVar18 + 0x18) = 0;
        local_a8 = 0x80b24490;
        uStack_a4 = 1;
        if (CONCAT44(uStack_9c,uStack_a0) != 0) {
          FUN_18074b280();
        }
        uStack_a0 = 0;
        uStack_9c = 0;
        local_90 = 0;
        local_a8 = 0x80a6d680;
        uStack_a4 = 1;
        *(undefined1 *)((longlong)param_1 + 0x72) = 1;
        *(undefined1 *)((longlong)param_1 + 0x74) = 0;
        lVar18 = DAT_180d95e30;
      }
      else {
        _Src_00 = (longlong *)&DAT_180a6d643;
        if (param_1[4][(longlong)*(int *)((longlong)param_1 + 100) * 4 + 1] != (longlong *)0x0) {
          _Src_00 = param_1[4][(longlong)*(int *)((longlong)param_1 + 100) * 4 + 1];
        }
        lVar19 = -1;
        do {
          lVar11 = lVar19;
          lVar19 = lVar11 + 1;
        } while (*(char *)((longlong)_Src_00 + lVar19) != '\0');
        memcpy((void *)((longlong)param_1 + 0x74),_Src_00,lVar11 + 2);
      }
      *(undefined1 *)(param_1 + 0xc) = 0;
      *(undefined4 *)((longlong)param_1 + 100) = 0xffffffff;
    }
    if (*(int *)(param_1 + 0xd) != -1) {
      *(undefined1 *)(*(longlong *)(lVar18 + 0x1af8) + 0xb1) = 1;
      lVar19 = *(longlong *)(lVar18 + 0x1af8);
      *(undefined4 *)(lVar19 + 0x400) = *(undefined4 *)(lVar19 + 0x3f0);
      *(undefined4 *)(lVar19 + 0x404) = 0x7fffffff;
      *(undefined1 *)(param_1 + 0xc) = 0;
    }
    *param_3 = *(undefined8 *)(*(longlong *)(lVar18 + 0x1af8) + 0x14c);
    if ((((*(longlong *)(lVar18 + 0x1c98) != 0) &&
         (*(longlong *)(*(longlong *)(lVar18 + 0x1c98) + 0x3a8) ==
          *(longlong *)(*(longlong *)(lVar18 + 0x1af8) + 0x3a8))) &&
        (*(int *)(lVar18 + 0x1b2c) == 0)) && (*(float *)(lVar18 + 0x424) != 0.0)) {
      *(undefined1 *)(*(longlong *)(lVar18 + 0x1af8) + 0xb1) = 1;
      lVar19 = *(longlong *)(lVar18 + 0x1af8);
      *(undefined4 *)(lVar19 + 0x400) = *(undefined4 *)(lVar19 + 0x3f0);
      *(undefined4 *)(lVar19 + 0x404) = 0x7fffffff;
    }
    *local_res20 = CONCAT44((*(float *)(lVar18 + 0x19f8) + *(float *)(lVar18 + 0x1670)) *
                            DAT_180b271e0 + *(float *)(lVar18 + 0x1660) * DAT_180b2725c,
                            (*(float *)(*(longlong *)(lVar18 + 0x1af8) + 0x154) -
                            *(float *)(*(longlong *)(lVar18 + 0x1af8) + 0x14c)) - _DAT_180b27380);
    *(float *)((longlong)param_3 + 4) =
         (*(float *)(*(longlong *)(lVar18 + 0x1af8) + 0x158) -
         *(float *)(*(longlong *)(lVar18 + 0x1af8) + 0x150)) + *(float *)((longlong)param_3 + 4);
    *(bool *)param_5 =
         *(longlong *)(lVar18 + 0x1c98) == *(longlong *)(*(longlong *)(lVar18 + 0x1af8) + 0x3a8);
    imgui_end_window();
    iVar21 = _Mtx_unlock(&DAT_180da0610);
    if (iVar21 != 0) {
      std::_Throw_C_error(iVar21);
    }
    if (local_b8 != 0) {
      pppplVar13 = (longlong ****)crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
      local_res10 = (longlong ****)&local_a8;
      local_res8 = pppplVar13;
      puVar14 = (undefined8 *)FUN_180722e70(&local_a8,&local_c8);
      local_88 = (longlong ****)puVar14;
      concurrent_task_base_init(pppplVar13);
      *pppplVar13 = (longlong ***)
                    `private:_void___cdecl_rglCommand_line_imgui::draw_window(rglVarString_const&___ptr64,ImVec2&___ptr64,ImVec2&___ptr64,bool&___ptr64)___ptr64'
                    ::__l2::rglExecute_command_task::vftable;
      local_res10 = pppplVar13 + 0x1a;
      *local_res10 = (longlong ***)rglString_base::vftable;
      pppplVar13[0x1b] = (longlong ***)0x0;
      *(undefined4 *)(pppplVar13 + 0x1c) = 0;
      *local_res10 = (longlong ***)rglVarString::vftable;
      pppplVar13[0x1d] = (longlong ***)0x0;
      pppplVar13[0x1b] = (longlong ***)0x0;
      *(undefined4 *)(pppplVar13 + 0x1c) = 0;
      uVar3 = *(uint *)(puVar14 + 2);
      uVar20 = (ulonglong)uVar3;
      _Src = (void *)0x0;
      if (puVar14[1] != 0) {
        FUN_180722b50(local_res10,uVar20);
        _Src = (void *)puVar14[1];
      }
      if (uVar3 != 0) {
        memcpy(pppplVar13[0x1b],_Src,uVar20);
      }
      *(uint *)(pppplVar13 + 0x1c) = uVar3;
      if (pppplVar13[0x1b] != (longlong ***)0x0) {
        *(undefined1 *)(uVar20 + (longlong)pppplVar13[0x1b]) = 0;
      }
      *(undefined4 *)((longlong)pppplVar13 + 0xec) = *(undefined4 *)((longlong)puVar14 + 0x1c);
      pppplVar13[0x19] = param_1;
      *puVar14 = rglVarString::vftable;
      if (puVar14[1] != 0) {
        FUN_18074b280();
      }
      puVar14[1] = 0;
      *(undefined4 *)(puVar14 + 3) = 0;
      *puVar14 = rglString_base::vftable;
      local_88 = pppplVar13;
      (*(code *)(*pppplVar13)[5])(pppplVar13);
      lVar18 = DAT_180d8dce8;
      local_res10 = (longlong ****)&local_res8;
      local_res8 = pppplVar13;
      (*(code *)(*pppplVar13)[5])(pppplVar13);
      local_78 = (longlong ****)&local_res8;
      puVar14 = (undefined8 *)**(undefined8 **)(lVar18 + 8);
      pcVar5 = *(code **)*puVar14;
      local_d8 = &local_res10;
      local_res10 = local_res8;
      if (local_res8 != (longlong ****)0x0) {
        (*(code *)(*local_res8)[5])();
      }
      (*pcVar5)(puVar14,&local_res10);
      if (local_res8 != (longlong ****)0x0) {
        (*(code *)(*local_res8)[7])();
      }
      (*(code *)(*pppplVar13)[7])(pppplVar13);
    }
    iVar21 = _Mtx_lock(&DAT_180da0610);
    if (iVar21 != 0) {
      std::_Throw_C_error(iVar21);
    }
  }
  local_c8 = rglVarString::vftable;
  if (local_c0 != 0) {
    FUN_18074b280();
  }
  return;
}



/* imgui_render_input_popup @ 0x1801908e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void imgui_render_input_popup(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined1 *puVar9;
  longlong lVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
  char cVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 *puVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined4 uVar21;
  ulonglong uVar22;
  undefined8 local_res8;
  undefined4 local_68;
  undefined8 local_64;
  undefined8 uStack_5c;
  
  imgui_push_style_var(2,0);
  lVar19 = DAT_180d95e30;
  uVar20 = 0;
  uVar21 = 0;
  *(undefined8 *)(DAT_180d95e30 + 0x1bf4) = *param_2;
  *(undefined8 *)(lVar19 + 0x1bfc) = 0;
  *(undefined4 *)(lVar19 + 0x1bd0) = 1;
  *(undefined1 *)(lVar19 + 0x1c14) = 1;
  *(undefined8 *)(lVar19 + 0x1c04) = *param_3;
  *(undefined4 *)(lVar19 + 0x1bd4) = 1;
  imgui_render_window_buttons("input_popup",0,0x907);
  lVar19 = DAT_180d95e30;
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  lVar19 = *(longlong *)(lVar19 + 0x1af8);
  puVar1 = (uint *)(lVar19 + 0x1a8);
  *puVar1 = *puVar1 | 1;
  vector_push_dword(lVar19 + 0x1b8);
  lVar19 = DAT_180d95e30;
  uVar13 = _DAT_180b283f8;
  uVar11 = _DAT_180b283f0;
  if (*(char *)(param_1 + 0x74) == '\0') {
    local_64 = *(undefined8 *)(DAT_180d95e30 + 0x1718);
    uStack_5c = *(undefined8 *)(DAT_180d95e30 + 0x1720);
    local_68 = 5;
    vector_push_back_20(DAT_180d95e30 + 0x1b80,&local_68);
    *(undefined8 *)(lVar19 + 0x1718) = uVar11;
    *(undefined8 *)(lVar19 + 0x1720) = uVar13;
    FUN_180131640("- History -");
    lVar19 = DAT_180d95e30;
    puVar3 = (undefined8 *)
             (*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x10 +
             (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14);
    uVar11 = puVar3[1];
    puVar4 = (undefined8 *)
             (DAT_180d95e30 + 0x16c8 +
             (longlong)
             *(int *)(*(longlong *)(DAT_180d95e30 + 0x1b88) + -0x14 +
                     (longlong)*(int *)(DAT_180d95e30 + 0x1b80) * 0x14) * 0x10);
    *puVar4 = *puVar3;
    puVar4[1] = uVar11;
    *(int *)(lVar19 + 0x1b80) = *(int *)(lVar19 + 0x1b80) + -1;
  }
  fVar12 = DAT_180b26c6c;
  if (*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 5 != 0) {
    local_res8 = 0;
    uVar22 = uVar20;
    do {
      uVar13 = _UNK_180b28208;
      uVar11 = _DAT_180b28200;
      iVar8 = *(int *)(param_1 + 100);
      iVar15 = (int)uVar20;
      if (iVar8 == iVar15) {
        local_64 = *(undefined8 *)(lVar19 + 0x1718);
        uStack_5c = *(undefined8 *)(lVar19 + 0x1720);
        local_68 = 5;
        vector_push_back_20(lVar19 + 0x1b80,&local_68);
        *(undefined8 *)(lVar19 + 0x1718) = uVar11;
        *(undefined8 *)(lVar19 + 0x1720) = uVar13;
      }
      FUN_180150d50(uVar20);
      puVar9 = *(undefined1 **)(*(longlong *)(param_1 + 0x20) + 8 + uVar22);
      puVar18 = &DAT_180a6d643;
      if (puVar9 != (undefined1 *)0x0) {
        puVar18 = puVar9;
      }
      cVar14 = imgui_selectable_ex(puVar18,iVar8 == iVar15,0,&local_res8);
      if (cVar14 != '\0') {
        *(int *)(param_1 + 0x68) = iVar15;
      }
      lVar19 = DAT_180d95e30;
      piVar2 = (int *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x218);
      *piVar2 = *piVar2 + -1;
      if (iVar8 == iVar15) {
        if (*(char *)(param_1 + 0x70) != '\0') {
          *(undefined1 *)(*(longlong *)(lVar19 + 0x1af8) + 0xb1) = 1;
          lVar10 = *(longlong *)(lVar19 + 0x1af8);
          fVar5 = *(float *)(lVar10 + 0x130);
          fVar6 = *(float *)(lVar10 + 0x10c);
          fVar7 = *(float *)(lVar10 + 0x44);
          *(undefined1 *)(lVar10 + 0xb1) = 1;
          lVar10 = *(longlong *)(lVar19 + 0x1af8);
          *(undefined4 *)(lVar10 + 0xa0) = 0x3f000000;
          *(float *)(lVar10 + 0x98) =
               (float)(int)((fVar6 - fVar7) + fVar5 * fVar12 + *(float *)(lVar10 + 0x90));
          *(undefined1 *)(param_1 + 0x70) = 0;
        }
        puVar3 = (undefined8 *)
                 (*(longlong *)(lVar19 + 0x1b88) + -0x10 +
                 (longlong)*(int *)(lVar19 + 0x1b80) * 0x14);
        uVar11 = puVar3[1];
        puVar4 = (undefined8 *)
                 (lVar19 + 0x16c8 +
                 (longlong)
                 *(int *)(*(longlong *)(lVar19 + 0x1b88) + -0x14 +
                         (longlong)*(int *)(lVar19 + 0x1b80) * 0x14) * 0x10);
        *puVar4 = *puVar3;
        puVar4[1] = uVar11;
        *(int *)(lVar19 + 0x1b80) = *(int *)(lVar19 + 0x1b80) + -1;
      }
      uVar20 = (ulonglong)(iVar15 + 1U);
      uVar22 = uVar22 + 0x20;
    } while ((ulonglong)(longlong)(int)(iVar15 + 1U) <
             (ulonglong)(*(longlong *)(param_1 + 0x28) - *(longlong *)(param_1 + 0x20) >> 5));
  }
  *(bool *)param_4 =
       *(longlong *)(lVar19 + 0x1c98) == *(longlong *)(*(longlong *)(lVar19 + 0x1af8) + 0x3a8);
  *(undefined1 *)(*(longlong *)(lVar19 + 0x1af8) + 0xb1) = 1;
  lVar19 = *(longlong *)(lVar19 + 0x1af8);
  iVar8 = *(int *)(lVar19 + 0x1b8);
  iVar15 = iVar8 + -1;
  *(int *)(lVar19 + 0x1b8) = iVar15;
  if (iVar15 != 0) {
    uVar21 = *(undefined4 *)(*(longlong *)(lVar19 + 0x1c0) + -8 + (longlong)iVar8 * 4);
  }
  *(undefined4 *)(lVar19 + 0x1a8) = uVar21;
  imgui_end_window();
  lVar10 = DAT_180d95e30;
  lVar16 = (longlong)*(int *)(DAT_180d95e30 + 0x1b90);
  lVar19 = *(longlong *)(DAT_180d95e30 + 0x1b98);
  lVar17 = (longlong)*(int *)(lVar19 + -0xc + lVar16 * 0xc);
  uVar20 = (ulonglong)*(uint *)(&DAT_180a6eba8 + lVar17 * 0xc);
  if (*(int *)(&DAT_180a6eba0 + lVar17 * 0xc) == 4) {
    if (*(int *)(&DAT_180a6eba4 + lVar17 * 0xc) == 1) {
      *(undefined4 *)(uVar20 + 0x1628 + DAT_180d95e30) = *(undefined4 *)(lVar19 + -8 + lVar16 * 0xc)
      ;
      *(int *)(lVar10 + 0x1b90) = *(int *)(lVar10 + 0x1b90) + -1;
      return;
    }
    if (*(int *)(&DAT_180a6eba4 + lVar17 * 0xc) == 2) {
      *(undefined4 *)(uVar20 + 0x1628 + DAT_180d95e30) = *(undefined4 *)(lVar19 + -8 + lVar16 * 0xc)
      ;
      *(undefined4 *)(uVar20 + 0x162c + lVar10) = *(undefined4 *)(lVar19 + -4 + lVar16 * 0xc);
    }
  }
  *(int *)(lVar10 + 0x1b90) = *(int *)(lVar10 + 0x1b90) + -1;
  return;
}



/* FUN_1802333f0 @ 0x1802333f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802333f0(longlong param_1)

{
  float fVar1;
  double dVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  double dVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  float *pfVar11;
  longlong lVar12;
  undefined1 *puVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  int iVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_res8;
  float local_resc;
  float local_res10;
  float local_res14;
  undefined8 local_res18;
  undefined8 *puVar28;
  undefined4 uVar30;
  undefined8 uVar29;
  undefined *local_158;
  undefined *puStack_150;
  undefined **local_148;
  undefined1 *local_140;
  undefined4 local_138;
  ulonglong local_130;
  undefined **local_128;
  longlong local_120;
  undefined4 local_118;
  ulonglong local_110;
  longlong local_108;
  longlong local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  
  local_f8 = 0xfffffffffffffffe;
  plVar3 = (longlong *)*DAT_180d91de0;
  iVar8 = _Mtx_lock(&DAT_180da0610);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  uVar7 = DAT_180d95e30;
  dVar6 = DAT_180b27018;
  local_res18 = DAT_180d95e30;
  DAT_180d95e30 = *plVar3;
  fVar26 = *(float *)(DAT_180d91dd0 + 0x17fc) * DAT_180b26ad8;
  fVar27 = *(float *)(DAT_180d91dd0 + 0x1800) * DAT_180b26aa8;
  if (DAT_180d8dce0 == '\0') {
    dVar19 = DAT_180b27018 / *(double *)(DAT_180d91cf0 + 0x270);
  }
  else {
    dVar19 = DAT_180b27198 / *(double *)(DAT_180d91cf0 + 0xf8);
  }
  fVar20 = (float)dVar19;
  dVar2 = *(double *)(DAT_180d91d18 + 0x1560);
  fVar24 = (float)dVar2;
  local_res8 = fVar20;
  local_res10 = fVar24;
  vector_push_uint(param_1 + 0x68,&local_res8);
  vector_push_uint(param_1 + 0x88,&local_res10);
  lVar5 = DAT_180d95e30;
  lVar16 = *(longlong *)(param_1 + 0x70);
  lVar4 = *(longlong *)(param_1 + 0x68);
  *(undefined4 *)(DAT_180d95e30 + 0x1c38) = 0x3f19999a;
  *(undefined4 *)(lVar5 + 0x1be8) = 1;
  fVar23 = DAT_180b2704c;
  *(float *)(lVar5 + 0x1bf4) = fVar26 * DAT_180b2716c + DAT_180b2704c;
  *(undefined4 *)(lVar5 + 0x1bf8) = 0xc0400000;
  *(undefined8 *)(lVar5 + 0x1bfc) = 0;
  *(undefined4 *)(lVar5 + 0x1bd0) = 1;
  *(undefined1 *)(lVar5 + 0x1c14) = 1;
  iVar8 = (int)(lVar16 - lVar4 >> 2);
  fVar21 = DAT_180b273a4;
  if (0x14 < iVar8) {
    fVar21 = fVar27 + DAT_180b2721c;
  }
  *(float *)(lVar5 + 0x1c04) = fVar26;
  *(float *)(lVar5 + 0x1c08) = fVar21;
  *(undefined4 *)(lVar5 + 0x1bd4) = 1;
  imgui_render_window_buttons("Benchmark",0,0x207);
  iVar18 = iVar8 + -1;
  *(double *)(param_1 + 0xb8) =
       ((double)iVar18 * *(double *)(param_1 + 0xb8) + (double)fVar20) * (dVar6 / (double)iVar8);
  *(double *)(param_1 + 0xc0) =
       ((double)iVar18 * *(double *)(param_1 + 0xc0) + (double)fVar24) * (dVar6 / (double)iVar8);
  puVar13 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar13 = *(undefined1 **)(param_1 + 8);
  }
  FUN_180131640(&DAT_180af30dc,puVar13);
  puVar13 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x48) != (undefined1 *)0x0) {
    puVar13 = *(undefined1 **)(param_1 + 0x48);
  }
  FUN_180131640(&DAT_180af30dc,puVar13);
  puVar13 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x28) != (undefined1 *)0x0) {
    puVar13 = *(undefined1 **)(param_1 + 0x28);
  }
  FUN_180131640(&DAT_180af30dc,puVar13);
  local_158 = _DAT_180b285c0;
  puStack_150 = (undefined *)_UNK_180b285c8;
  FUN_180131700(&local_158,&DAT_180ae914c);
  imgui_set_window_scroll_target();
  FUN_180131640("CPU FPS: %d",(int)dVar19);
  imgui_set_window_scroll_target();
  fVar21 = DAT_180b27474;
  FUN_180131640(" ms: %f",(double)(DAT_180b27474 / fVar20));
  imgui_set_window_scroll_target();
  FUN_180131640(" Average: %.2f",*(undefined8 *)(param_1 + 0xb8));
  local_158 = _DAT_180b285d0;
  puStack_150 = (undefined *)_UNK_180b285d8;
  FUN_180131700(&local_158,&DAT_180ae914c);
  imgui_set_window_scroll_target();
  FUN_180131640("GPU FPS: %d",(int)dVar2);
  imgui_set_window_scroll_target();
  FUN_180131640(" ms: %f",(double)(fVar21 / fVar24));
  imgui_set_window_scroll_target();
  FUN_180131640(" Average: %.2f",*(undefined8 *)(param_1 + 0xc0));
  if (0x14 < iVar8) {
    local_158 = &DAT_180aea13c;
    puStack_150 = &DAT_180aea138;
    iVar9 = 0;
    if (99 < iVar8) {
      iVar9 = iVar8 + -100;
    }
    lVar16 = (longlong)iVar9;
    lVar4 = *(longlong *)(param_1 + 0x68);
    local_108 = lVar4 + lVar16 * 4;
    lVar5 = *(longlong *)(param_1 + 0x88);
    local_100 = lVar5 + lVar16 * 4;
    local_f0 = _DAT_180b28200;
    uStack_e8 = _UNK_180b28208;
    local_e0 = _DAT_180b28240;
    uStack_d8 = _UNK_180b28248;
    fVar21 = fVar20;
    if (*(float *)(param_1 + 200) <= fVar20) {
      fVar21 = *(float *)(param_1 + 200);
    }
    *(float *)(param_1 + 200) = fVar21;
    fVar21 = *(float *)(param_1 + 0xd0);
    if (fVar24 <= *(float *)(param_1 + 0xd0)) {
      fVar21 = fVar24;
    }
    *(float *)(param_1 + 0xd0) = fVar21;
    if (fVar20 <= *(float *)(param_1 + 0xcc)) {
      fVar20 = *(float *)(param_1 + 0xcc);
    }
    *(float *)(param_1 + 0xcc) = fVar20;
    fVar20 = *(float *)(param_1 + 0xd4);
    if (*(float *)(param_1 + 0xd4) <= fVar24) {
      fVar20 = fVar24;
    }
    *(float *)(param_1 + 0xd4) = fVar20;
    lVar15 = (longlong)iVar18;
    fVar21 = DAT_180b26734;
    fVar20 = DAT_180b27598;
    if (lVar16 < lVar15) {
      if (3 < lVar15 - lVar16) {
        pfVar11 = (float *)(lVar4 + 8 + lVar16 * 4);
        lVar12 = lVar5 - lVar4;
        lVar14 = ((lVar15 - lVar16) - 4U >> 2) + 1;
        lVar16 = lVar16 + lVar14 * 4;
        do {
          fVar24 = *(float *)(lVar12 + -8 + (longlong)pfVar11);
          fVar25 = pfVar11[-2];
          fVar22 = fVar25;
          if (fVar25 <= fVar24) {
            fVar22 = fVar24;
          }
          if (fVar22 <= fVar21) {
            fVar22 = fVar21;
          }
          if (fVar24 <= fVar25) {
            fVar25 = fVar24;
          }
          if (fVar20 <= fVar25) {
            fVar25 = fVar20;
          }
          fVar24 = *(float *)((longlong)pfVar11 + lVar12 + -4);
          fVar20 = pfVar11[-1];
          fVar21 = fVar24;
          if (fVar24 <= fVar20) {
            fVar21 = fVar20;
          }
          if (fVar22 < fVar21) {
            fVar22 = fVar21;
          }
          if (fVar20 <= fVar24) {
            fVar24 = fVar20;
          }
          if (fVar24 < fVar25) {
            fVar25 = fVar24;
          }
          fVar24 = *(float *)(lVar12 + (longlong)pfVar11);
          fVar20 = *pfVar11;
          fVar21 = fVar24;
          if (fVar24 <= fVar20) {
            fVar21 = fVar20;
          }
          if (fVar22 < fVar21) {
            fVar22 = fVar21;
          }
          if (fVar20 <= fVar24) {
            fVar24 = fVar20;
          }
          if (fVar24 < fVar25) {
            fVar25 = fVar24;
          }
          fVar1 = *(float *)(lVar12 + 4 + (longlong)pfVar11);
          fVar20 = pfVar11[1];
          fVar24 = fVar1;
          if (fVar1 <= fVar20) {
            fVar24 = fVar20;
          }
          fVar21 = fVar22;
          if (fVar22 < fVar24) {
            fVar21 = fVar24;
          }
          if (fVar20 <= fVar1) {
            fVar1 = fVar20;
          }
          fVar20 = fVar25;
          if (fVar1 < fVar25) {
            fVar20 = fVar1;
          }
          pfVar11 = pfVar11 + 4;
          lVar14 = lVar14 + -1;
        } while (lVar14 != 0);
      }
      if (lVar16 < lVar15) {
        pfVar11 = (float *)(lVar5 + lVar16 * 4);
        lVar15 = lVar15 - lVar16;
        fVar24 = fVar21;
        do {
          fVar25 = *pfVar11;
          fVar22 = *(float *)((longlong)pfVar11 + (lVar4 - lVar5));
          fVar21 = fVar22;
          if (fVar22 <= fVar25) {
            fVar21 = fVar25;
          }
          if (fVar21 <= fVar24) {
            fVar21 = fVar24;
          }
          if (fVar25 <= fVar22) {
            fVar22 = fVar25;
          }
          if (fVar22 < fVar20) {
            fVar20 = fVar22;
          }
          pfVar11 = pfVar11 + 1;
          lVar15 = lVar15 + -1;
          fVar24 = fVar21;
        } while (lVar15 != 0);
      }
    }
    fVar26 = fVar26 - DAT_180b272e0;
    fVar27 = fVar27 - DAT_180b273a8;
    fVar24 = fVar21 + fVar23;
    fVar23 = fVar20 - fVar23;
    iVar9 = 100;
    if (iVar8 < 100) {
      iVar9 = iVar18;
    }
    uVar17 = CONCAT44(fVar27,fVar26);
    puVar28 = &local_f0;
    gui_draw_name_value_list(uVar17,fVar20,2,&local_158,puVar28,&LAB_180233f60,&local_108,iVar9,fVar23,fVar24,
                  uVar17);
    lVar4 = DAT_180d95e30;
    uVar30 = (undefined4)((ulonglong)puVar28 >> 0x20);
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    lVar16 = *(longlong *)(lVar4 + 0x1af8);
    fVar25 = *(float *)(lVar16 + 0x104) - DAT_180b271b8;
    *(undefined1 *)(lVar16 + 0xb1) = 1;
    fVar20 = *(float *)(*(longlong *)(lVar4 + 0x1af8) + 0x100);
    local_128 = rglVarString::vftable;
    local_110 = 0;
    local_120 = 0;
    local_118 = 0;
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (undefined1 *)0x0;
    local_138 = 0;
    FUN_180723470(&local_128,&DAT_180adebe8,(int)fVar21 + 2);
    fVar21 = fVar23;
    if (fVar23 <= 0.0) {
      fVar21 = 0.0;
    }
    FUN_180723470(&local_148,&DAT_180adebe8,(int)fVar21);
    lVar16 = DAT_180d95e30;
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
    local_158 = _DAT_180b27fb0;
    puStack_150 = (undefined *)_UNK_180b27fb8;
    uVar10 = color_pack_u32(&local_158);
    local_resc = (fVar25 - fVar27) - DAT_180b271e0;
    fVar26 = fVar20 + fVar26;
    fVar21 = fVar26 - DAT_180b2721c;
    local_res8 = fVar21;
    FUN_1802d60c0(uVar17,&local_res8,uVar10);
    lVar16 = DAT_180d95e30;
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
    puVar13 = &DAT_180a6d643;
    if (local_140 != (undefined1 *)0x0) {
      puVar13 = local_140;
    }
    local_158 = _DAT_180b27fb0;
    puStack_150 = (undefined *)_UNK_180b27fb8;
    uVar10 = color_pack_u32(&local_158);
    local_resc = fVar25 - DAT_180b271e0;
    local_res8 = fVar21;
    FUN_1802d60c0(uVar17,&local_res8,uVar10,puVar13);
    lVar16 = DAT_180d95e30;
    fVar21 = DAT_180b26e1c;
    if ((DAT_180b27310 < fVar24) && (fVar23 < DAT_180b27310)) {
      fVar22 = fVar25 - (DAT_180b27310 / fVar24) * fVar27;
      *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
      uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
      local_158 = _DAT_180b283f0;
      puStack_150 = (undefined *)_DAT_180b283f8;
      local_res10 = fVar20;
      local_res14 = fVar22;
      uVar10 = color_pack_u32(&local_158);
      uVar29 = CONCAT44(uVar30,fVar21);
      local_res8 = fVar26;
      local_resc = fVar22;
      FUN_1802d5ac0(uVar17,&local_res10,&local_res8,uVar10,uVar29);
      uVar30 = (undefined4)((ulonglong)uVar29 >> 0x20);
    }
    lVar16 = DAT_180d95e30;
    if ((DAT_180b27354 < fVar24) && (fVar23 < DAT_180b27354)) {
      fVar22 = fVar25 - (DAT_180b27354 / fVar24) * fVar27;
      *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
      uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
      local_158 = _DAT_180b283f0;
      puStack_150 = (undefined *)_DAT_180b283f8;
      local_res10 = fVar20;
      local_res14 = fVar22;
      uVar10 = color_pack_u32(&local_158);
      uVar29 = CONCAT44(uVar30,fVar21);
      local_res8 = fVar26;
      local_resc = fVar22;
      FUN_1802d5ac0(uVar17,&local_res10,&local_res8,uVar10,uVar29);
      uVar30 = (undefined4)((ulonglong)uVar29 >> 0x20);
    }
    lVar16 = DAT_180d95e30;
    if ((DAT_180b273c8 < fVar24) && (fVar23 < DAT_180b273c8)) {
      fVar23 = fVar25 - (fVar21 / fVar24) * DAT_180b273c8 * fVar27;
      *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
      uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
      local_158 = _DAT_180b283f0;
      puStack_150 = (undefined *)_DAT_180b283f8;
      local_res10 = fVar20;
      local_res14 = fVar23;
      uVar10 = color_pack_u32(&local_158);
      uVar29 = CONCAT44(uVar30,fVar21);
      local_res8 = fVar26;
      local_resc = fVar23;
      FUN_1802d5ac0(uVar17,&local_res10,&local_res8,uVar10,uVar29);
      lVar16 = DAT_180d95e30;
      uVar30 = (undefined4)((ulonglong)uVar29 >> 0x20);
      if (DAT_180b27408 < fVar24) {
        fVar25 = fVar25 - (fVar21 / fVar24) * DAT_180b27408 * fVar27;
        *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
        uVar17 = *(undefined8 *)(*(longlong *)(lVar16 + 0x1af8) + 0x2e8);
        local_158 = _DAT_180b283f0;
        puStack_150 = (undefined *)_DAT_180b283f8;
        local_res10 = fVar20;
        local_res14 = fVar25;
        uVar10 = color_pack_u32(&local_158);
        local_res8 = fVar26;
        local_resc = fVar25;
        FUN_1802d5ac0(uVar17,&local_res10,&local_res8,uVar10,CONCAT44(uVar30,fVar21));
      }
    }
    local_148 = rglVarString::vftable;
    if (local_140 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_140 = (undefined1 *)0x0;
    local_130 = local_130 & 0xffffffff00000000;
    local_148 = rglString_base::vftable;
    local_128 = rglVarString::vftable;
    if (local_120 != 0) {
      FUN_18074b280();
    }
    local_120 = 0;
    local_110 = local_110 & 0xffffffff00000000;
    local_128 = rglString_base::vftable;
  }
  imgui_end_window();
  DAT_180d95e30 = uVar7;
  iVar8 = _Mtx_unlock(&DAT_180da0610);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  return;
}



/* FUN_180233f70 @ 0x180233f70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_180233f70(longlong param_1)

{
  float fVar1;
  longlong lVar2;
  undefined4 *puVar3;
  float fVar4;
  undefined8 uVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_res8;
  float local_res10;
  float local_res14;
  undefined8 local_res18;
  undefined4 uVar18;
  undefined8 uVar17;
  undefined1 *puVar19;
  longlong *plVar20;
  undefined4 uVar21;
  float fVar22;
  longlong local_110;
  longlong local_108;
  undefined *local_100;
  undefined *local_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  
  plVar20 = (longlong *)*DAT_180d91de0;
  iVar7 = _Mtx_lock(&DAT_180da0610);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  uVar5 = DAT_180d95e30;
  local_res18 = DAT_180d95e30;
  lVar2 = *plVar20;
  fVar16 = *(float *)(DAT_180d91dd0 + 0x17fc) * DAT_180b26c6c;
  fVar15 = *(float *)(DAT_180d91dd0 + 0x1800) * DAT_180b26c6c;
  puVar3 = (undefined4 *)**(undefined8 **)(lVar2 + 0x1c70);
  fVar12 = (float)puVar3[5] * DAT_180b26c6c;
  fVar11 = (float)puVar3[3];
  DAT_180d95e30 = lVar2;
  *(float *)(lVar2 + 0x1bf4) = (float)puVar3[4] * DAT_180b26c6c + (float)puVar3[2];
  *(float *)(lVar2 + 0x1bf8) = fVar12 + fVar11;
  *(undefined4 *)(lVar2 + 0x1bfc) = 0x3f000000;
  *(undefined4 *)(lVar2 + 0x1c00) = 0x3f000000;
  *(undefined4 *)(lVar2 + 0x1bd0) = 1;
  *(undefined1 *)(lVar2 + 0x1c14) = 1;
  uVar18 = *puVar3;
  *(undefined4 *)(lVar2 + 0x1bec) = 1;
  *(undefined4 *)(lVar2 + 0x1c3c) = uVar18;
  fVar11 = fVar15 + DAT_180b27294;
  *(float *)(lVar2 + 0x1c04) = fVar16;
  *(float *)(lVar2 + 0x1c08) = fVar11;
  *(undefined4 *)(lVar2 + 0x1bd4) = 1;
  *(undefined4 *)(lVar2 + 0x1c38) = 0x3f19999a;
  *(undefined4 *)(lVar2 + 0x1be8) = 1;
  imgui_render_window_buttons("Benchmark Summary",0,7);
  local_100 = &DAT_180aea13c;
  local_f8 = &DAT_180aea138;
  local_110 = *(longlong *)(param_1 + 0x68) + 0x50;
  local_108 = *(longlong *)(param_1 + 0x88) + 0x50;
  local_e0 = _DAT_180b28200;
  uStack_d8 = _UNK_180b28208;
  local_d0 = _DAT_180b28240;
  uStack_cc = _UNK_180b28244;
  uStack_c8 = _UNK_180b28248;
  uStack_c4 = _UNK_180b2824c;
  puVar19 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar19 = *(undefined1 **)(param_1 + 8);
  }
  FUN_180131640(&DAT_180af30dc,puVar19);
  puVar19 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x48) != (undefined1 *)0x0) {
    puVar19 = *(undefined1 **)(param_1 + 0x48);
  }
  FUN_180131640(&DAT_180af30dc,puVar19);
  puVar19 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 0x28) != (undefined1 *)0x0) {
    puVar19 = *(undefined1 **)(param_1 + 0x28);
  }
  FUN_180131640(&DAT_180af30dc,puVar19);
  local_f0 = _DAT_180b285c0;
  uStack_e8 = _UNK_180b285c8;
  FUN_180131700(&local_f0,&DAT_180ae914c);
  imgui_set_window_scroll_target();
  FUN_180131640("CPU Average FPS: %f",*(undefined8 *)(param_1 + 0xb8));
  imgui_set_window_scroll_target();
  FUN_180131640("- Max FPS: %d",(int)*(float *)(param_1 + 0xcc));
  imgui_set_window_scroll_target();
  imgui_set_window_scroll_target();
  FUN_180131640("- Min FPS: %d",(int)*(float *)(param_1 + 200));
  imgui_set_window_scroll_target();
  FUN_180131640("- Average of the lowest 1%% fps values: %f",*(undefined8 *)(param_1 + 0xa8));
  local_f0 = _DAT_180b285d0;
  uStack_e8 = _UNK_180b285d8;
  FUN_180131700(&local_f0,&DAT_180ae914c);
  imgui_set_window_scroll_target();
  FUN_180131640("GPU Average FPS: %f",*(undefined8 *)(param_1 + 0xc0));
  imgui_set_window_scroll_target();
  FUN_180131640("- Max FPS: %d",(int)*(float *)(param_1 + 0xd4));
  imgui_set_window_scroll_target();
  FUN_180131640("- Min FPS: %d",(int)*(float *)(param_1 + 0xd0));
  imgui_set_window_scroll_target();
  FUN_180131640("- Average of the lowest 1%% fps values: %f",*(undefined8 *)(param_1 + 0xb0));
  imgui_set_window_scroll_target();
  FUN_1801336a0("Write to File",param_1 + 0xda);
  imgui_set_window_scroll_target();
  local_res8 = 0;
  cVar6 = FUN_180131d20(&DAT_180af31b8,&local_res8,0);
  if (cVar6 != '\0') {
    *(undefined1 *)(param_1 + 0xd8) = 1;
  }
  fVar11 = DAT_180b271b8;
  fVar12 = *(float *)(param_1 + 0xcc);
  if (*(float *)(param_1 + 0xcc) <= *(float *)(param_1 + 0xd4)) {
    fVar12 = *(float *)(param_1 + 0xd4);
  }
  fVar12 = fVar12 + DAT_180b271b8;
  fVar16 = fVar16 - _DAT_180b2729c;
  fVar15 = fVar15 - DAT_180b273a4;
  iVar7 = (int)(*(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x68) >> 2) + -0x14;
  uVar10 = CONCAT44(fVar15,fVar16);
  uVar21 = 0;
  plVar20 = &local_110;
  puVar19 = &LAB_180233f60;
  uVar18 = (undefined4)((ulonglong)&local_e0 >> 0x20);
  fVar22 = fVar12;
  gui_draw_name_value_list();
  lVar2 = DAT_180d95e30;
  fVar13 = DAT_180b27310;
  if (DAT_180b27310 < fVar12) {
    *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    fVar11 = *(float *)(*(longlong *)(lVar2 + 0x1af8) + 0x104) - fVar11;
    *(undefined1 *)(*(longlong *)(lVar2 + 0x1af8) + 0xb1) = 1;
    fVar4 = DAT_180b26e1c;
    fVar1 = *(float *)(*(longlong *)(lVar2 + 0x1af8) + 0x100);
    fVar14 = DAT_180b26e1c / fVar12;
    fVar13 = fVar11 - fVar14 * fVar13 * fVar15;
    *(undefined1 *)(*(longlong *)(lVar2 + 0x1af8) + 0xb1) = 1;
    uVar9 = *(undefined8 *)(*(longlong *)(lVar2 + 0x1af8) + 0x2e8);
    local_f0 = _DAT_180b283f0;
    uStack_e8 = _DAT_180b283f8;
    local_res10 = fVar1;
    local_res14 = fVar13;
    uVar8 = color_pack_u32(&local_f0);
    fVar16 = fVar1 + fVar16;
    local_res8 = CONCAT44(fVar13,fVar16);
    uVar17 = CONCAT44(uVar18,fVar4);
    FUN_1802d5ac0(uVar9,&local_res10,&local_res8,uVar8,uVar17,puVar19,plVar20,iVar7,uVar21,fVar22,
                  uVar10);
    lVar2 = DAT_180d95e30;
    uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
    if (DAT_180b27354 < fVar12) {
      fVar13 = fVar11 - fVar14 * DAT_180b27354 * fVar15;
      *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
      uVar9 = *(undefined8 *)(*(longlong *)(lVar2 + 0x1af8) + 0x2e8);
      local_f0 = _DAT_180b283f0;
      uStack_e8 = _DAT_180b283f8;
      local_res10 = fVar1;
      local_res14 = fVar13;
      uVar8 = color_pack_u32(&local_f0);
      local_res8 = CONCAT44(fVar13,fVar16);
      uVar17 = CONCAT44(uVar18,fVar4);
      FUN_1802d5ac0(uVar9,&local_res10,&local_res8,uVar8,uVar17,puVar19,plVar20,iVar7,uVar21,fVar22,
                    uVar10);
      lVar2 = DAT_180d95e30;
      uVar18 = (undefined4)((ulonglong)uVar17 >> 0x20);
      if (DAT_180b273c8 < fVar12) {
        fVar13 = fVar11 - fVar14 * DAT_180b273c8 * fVar15;
        *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
        uVar10 = *(undefined8 *)(*(longlong *)(lVar2 + 0x1af8) + 0x2e8);
        local_f0 = _DAT_180b283f0;
        uStack_e8 = _DAT_180b283f8;
        local_res10 = fVar1;
        local_res14 = fVar13;
        uVar21 = color_pack_u32(&local_f0);
        local_res8 = CONCAT44(fVar13,fVar16);
        uVar9 = CONCAT44(uVar18,fVar4);
        FUN_1802d5ac0(uVar10,&local_res10,&local_res8,uVar21,uVar9);
        lVar2 = DAT_180d95e30;
        uVar18 = (undefined4)((ulonglong)uVar9 >> 0x20);
        if (DAT_180b27408 < fVar12) {
          fVar11 = fVar11 - fVar14 * DAT_180b27408 * fVar15;
          *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
          uVar10 = *(undefined8 *)(*(longlong *)(lVar2 + 0x1af8) + 0x2e8);
          local_f0 = _DAT_180b283f0;
          uStack_e8 = _DAT_180b283f8;
          local_res10 = fVar1;
          local_res14 = fVar11;
          uVar21 = color_pack_u32(&local_f0);
          local_res8 = CONCAT44(fVar11,fVar16);
          FUN_1802d5ac0(uVar10,&local_res10,&local_res8,uVar21,CONCAT44(uVar18,fVar4));
        }
      }
    }
  }
  imgui_end_window();
  DAT_180d95e30 = uVar5;
  iVar7 = _Mtx_unlock(&DAT_180da0610);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  return;
}



/* FUN_18023b3d0 @ 0x18023b3d0 */

void FUN_18023b3d0(undefined8 param_1,longlong param_2,longlong param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  code *pcVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int local_50 [4];
  longlong *local_40;
  
  iVar1 = *(int *)(param_2 + 0x184);
  uVar7 = 0;
  iVar2 = *(int *)(param_2 + 0x188);
  if (0 < (longlong)iVar2) {
    puVar10 = (undefined4 *)((ulonglong)*(byte *)(param_2 + 0x181) * 0x1c0 + 0x1e8 + DAT_180d91cf8);
    puVar9 = (undefined4 *)(param_2 + 0xc);
    uVar8 = uVar7;
    do {
      if (*(longlong *)(param_3 + uVar7 * 8) != 0) {
        if (*(char *)(param_2 + 0x180) == '\x01') {
          lVar4 = *(longlong *)(puVar9 + 1);
          plVar5 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          pcVar6 = *(code **)(*plVar5 + 0x78);
          *(undefined4 *)(lVar4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
          (*pcVar6)(plVar5,*(undefined8 *)(lVar4 + 0x10),0);
        }
        else {
          iVar3 = puVar10[-0x40];
          FUN_180238e10(DAT_180d95ed8,local_50,*puVar9,*(char *)(param_2 + 0x180),iVar1,1,1);
          FUN_1802e1770(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),local_40,local_50[0] * iVar3,
                        *(undefined8 *)(*(longlong *)(param_3 + uVar7 * 8) + 0x10),iVar3 * iVar1,0);
          FUN_18023b880(param_2,local_50,uVar8,*puVar10,iVar3);
          if (local_40 != (longlong *)0x0) {
            (**(code **)(*local_40 + 0x38))();
          }
        }
      }
      uVar8 = (ulonglong)((int)uVar8 + 1);
      uVar7 = uVar7 + 1;
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 6;
    } while ((longlong)uVar7 < (longlong)iVar2);
  }
  return;
}



/* FUN_18023b6c0 @ 0x18023b6c0 */

void FUN_18023b6c0(undefined8 param_1,int *param_2,longlong *param_3)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined1 local_20 [16];
  longlong *local_10;
  
  uVar5 = DAT_180d95ed8;
  if ((char)param_2[8] == '\x01') {
    lVar2 = *(longlong *)(param_2 + 6);
    plVar3 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    pcVar4 = *(code **)(*plVar3 + 0x78);
    *(undefined4 *)(lVar2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar4)(plVar3,*(undefined8 *)(lVar2 + 0x10),0);
  }
  else {
    FUN_180239100(DAT_180d95ed8,param_2 + 2);
    iVar1 = (*(byte *)(param_2 + 1) & 1) * 2 + 2;
    uVar5 = FUN_180238e10(uVar5,local_20,(*(byte *)(param_2 + 1) & 1) + 0xe,(char)param_2[8],
                          *param_2,1,1);
    FUN_18023a520(param_2 + 2,uVar5);
    if (local_10 != (longlong *)0x0) {
      (**(code **)(*local_10 + 0x38))();
    }
    FUN_1802e1770(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_2 + 6),
                  param_2[2] * iVar1,*(undefined8 *)(*param_3 + 0x10),*param_2 * iVar1,0);
  }
  return;
}



/* FUN_1802d2db0 @ 0x1802d2db0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802d2db0(longlong param_1)

{
  float fVar1;
  float fVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  float fVar20;
  
  uVar12 = _DAT_180b283f8;
  uVar6 = _UNK_180b28308;
  uVar5 = _DAT_180b28300;
  uVar18 = _UNK_180b282ec;
  uVar17 = _UNK_180b282e8;
  fVar16 = _UNK_180b282e4;
  fVar2 = _DAT_180b282e0;
  uVar11 = _UNK_180b28158;
  uVar10 = _DAT_180b28150;
  uVar4 = _UNK_180b27f98;
  uVar3 = _DAT_180b27f90;
  uVar9 = _UNK_180b27eac;
  uVar8 = _UNK_180b27ea8;
  fVar7 = _UNK_180b27ea4;
  fVar1 = _DAT_180b27ea0;
  fVar19 = DAT_180b26d34;
  if (param_1 == 0) {
    param_1 = DAT_180d95e30 + 0x1628;
  }
  fVar20 = _DAT_180b282e0 - _DAT_180b27ea0;
  *(undefined8 *)(param_1 + 0xa0) = _DAT_180b283f0;
  *(undefined8 *)(param_1 + 0xa8) = uVar12;
  uVar12 = _UNK_180b281a8;
  *(undefined8 *)(param_1 + 0xc0) = _DAT_180b281a0;
  *(undefined8 *)(param_1 + 200) = uVar12;
  uVar12 = _UNK_180b281b8;
  *(undefined8 *)(param_1 + 0xe0) = _DAT_180b281b0;
  *(undefined8 *)(param_1 + 0xe8) = uVar12;
  *(undefined8 *)(param_1 + 0xb0) = uVar5;
  *(undefined8 *)(param_1 + 0xb8) = uVar6;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  uVar5 = _UNK_180b27f28;
  *(undefined8 *)(param_1 + 0x120) = _DAT_180b27f20;
  *(undefined8 *)(param_1 + 0x128) = uVar5;
  uVar6 = _UNK_180b28288;
  uVar5 = _DAT_180b28280;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  uVar13 = _UNK_180b28008;
  uVar12 = _DAT_180b28000;
  *(undefined8 *)(param_1 + 0x140) = uVar5;
  *(undefined8 *)(param_1 + 0x148) = uVar6;
  uVar6 = _UNK_180b27fe8;
  uVar5 = _DAT_180b27fe0;
  *(undefined8 *)(param_1 + 0x110) = uVar12;
  *(undefined8 *)(param_1 + 0x118) = uVar13;
  uVar13 = _UNK_180b28078;
  uVar12 = _DAT_180b28070;
  *(undefined8 *)(param_1 + 0x160) = uVar5;
  *(undefined8 *)(param_1 + 0x168) = uVar6;
  uVar6 = _UNK_180b27ff8;
  uVar5 = _DAT_180b27ff0;
  *(undefined8 *)(param_1 + 0x130) = uVar12;
  *(undefined8 *)(param_1 + 0x138) = uVar13;
  uVar13 = _UNK_180b28298;
  uVar12 = _DAT_180b28290;
  *(undefined8 *)(param_1 + 0x180) = uVar5;
  *(undefined8 *)(param_1 + 0x188) = uVar6;
  uVar15 = _UNK_180b282d8;
  uVar14 = _DAT_180b282d0;
  *(undefined8 *)(param_1 + 0x170) = uVar12;
  *(undefined8 *)(param_1 + 0x178) = uVar13;
  uVar6 = _UNK_180b282b8;
  uVar5 = _DAT_180b282b0;
  *(undefined8 *)(param_1 + 0x1a0) = uVar14;
  *(undefined8 *)(param_1 + 0x1a8) = uVar15;
  uVar15 = _UNK_180b283a8;
  uVar14 = _DAT_180b283a0;
  *(undefined8 *)(param_1 + 400) = uVar5;
  *(undefined8 *)(param_1 + 0x198) = uVar6;
  uVar13 = _UNK_180b28338;
  uVar12 = _DAT_180b28330;
  *(undefined8 *)(param_1 + 0x1c0) = uVar14;
  *(undefined8 *)(param_1 + 0x1c8) = uVar15;
  *(undefined8 *)(param_1 + 0x1e0) = uVar14;
  *(undefined8 *)(param_1 + 0x1e8) = uVar15;
  *(undefined8 *)(param_1 + 0x200) = uVar14;
  *(undefined8 *)(param_1 + 0x208) = uVar15;
  *(undefined8 *)(param_1 + 0x240) = uVar14;
  *(undefined8 *)(param_1 + 0x248) = uVar15;
  uVar6 = _UNK_180b28128;
  uVar5 = _DAT_180b28120;
  *(undefined8 *)(param_1 + 0x1b0) = uVar12;
  *(undefined8 *)(param_1 + 0x1b8) = uVar13;
  uVar13 = _UNK_180b28388;
  uVar12 = _DAT_180b28380;
  *(undefined8 *)(param_1 + 0x260) = uVar5;
  *(undefined8 *)(param_1 + 0x268) = uVar6;
  uVar6 = _UNK_180b27e68;
  uVar5 = _DAT_180b27e60;
  *(undefined8 *)(param_1 + 0x1d0) = uVar12;
  *(undefined8 *)(param_1 + 0x1d8) = uVar13;
  uVar13 = _UNK_180b27f28;
  uVar12 = _DAT_180b27f20;
  *(undefined8 *)(param_1 + 0x280) = uVar5;
  *(undefined8 *)(param_1 + 0x288) = uVar6;
  uVar6 = _UNK_180b281e8;
  uVar5 = _DAT_180b281e0;
  *(undefined8 *)(param_1 + 0x1f0) = uVar12;
  *(undefined8 *)(param_1 + 0x1f8) = uVar13;
  uVar13 = _UNK_180b28398;
  uVar12 = _DAT_180b28390;
  *(undefined8 *)(param_1 + 0xf0) = uVar3;
  *(undefined8 *)(param_1 + 0xf8) = uVar4;
  *(undefined8 *)(param_1 + 0x250) = uVar3;
  *(undefined8 *)(param_1 + 600) = uVar4;
  *(undefined8 *)(param_1 + 0x2a0) = uVar5;
  *(undefined8 *)(param_1 + 0x2a8) = uVar6;
  *(undefined8 *)(param_1 + 0x210) = uVar12;
  *(undefined8 *)(param_1 + 0x218) = uVar13;
  uVar3 = _UNK_180b28368;
  *(undefined8 *)(param_1 + 0x270) = _DAT_180b28360;
  *(undefined8 *)(param_1 + 0x278) = uVar3;
  uVar4 = _UNK_180b28078;
  uVar3 = _DAT_180b28070;
  *(undefined8 *)(param_1 + 0x230) = uVar10;
  *(undefined8 *)(param_1 + 0x238) = uVar11;
  *(undefined8 *)(param_1 + 0x290) = uVar3;
  *(undefined8 *)(param_1 + 0x298) = uVar4;
  *(float *)(param_1 + 0x220) = fVar1;
  *(float *)(param_1 + 0x224) = fVar7;
  *(undefined4 *)(param_1 + 0x228) = uVar8;
  *(undefined4 *)(param_1 + 0x22c) = uVar9;
  *(float *)(param_1 + 0x150) = fVar2;
  *(float *)(param_1 + 0x154) = fVar16;
  *(undefined4 *)(param_1 + 0x158) = uVar17;
  *(undefined4 *)(param_1 + 0x15c) = uVar18;
  *(undefined8 *)(param_1 + 0x2c0) = uVar10;
  *(undefined8 *)(param_1 + 0x2c8) = uVar11;
  fVar2 = DAT_180b26cac;
  *(float *)(param_1 + 0x2b0) = fVar20 * fVar19 + fVar1;
  *(float *)(param_1 + 0x2b4) = (fVar16 - fVar7) * fVar19 + fVar7;
  *(float *)(param_1 + 0x2b8) =
       (*(float *)(param_1 + 0x158) - *(float *)(param_1 + 0x228)) * fVar19 +
       *(float *)(param_1 + 0x228);
  *(float *)(param_1 + 700) =
       (*(float *)(param_1 + 0x15c) - *(float *)(param_1 + 0x22c)) * fVar19 +
       *(float *)(param_1 + 0x22c);
  *(float *)(param_1 + 0x2d0) =
       (*(float *)(param_1 + 0x150) - *(float *)(param_1 + 0x240)) * fVar2 +
       *(float *)(param_1 + 0x240);
  *(float *)(param_1 + 0x2d4) =
       (*(float *)(param_1 + 0x154) - *(float *)(param_1 + 0x244)) * fVar2 +
       *(float *)(param_1 + 0x244);
  *(float *)(param_1 + 0x2d8) =
       (*(float *)(param_1 + 0x158) - *(float *)(param_1 + 0x248)) * fVar2 +
       *(float *)(param_1 + 0x248);
  *(float *)(param_1 + 0x2dc) =
       (*(float *)(param_1 + 0x15c) - *(float *)(param_1 + 0x24c)) * fVar2 +
       *(float *)(param_1 + 0x24c);
  fVar1 = DAT_180b26c00;
  *(float *)(param_1 + 0x2e0) =
       (*(float *)(param_1 + 0x140) - *(float *)(param_1 + 0x2b0)) * fVar19 +
       *(float *)(param_1 + 0x2b0);
  *(float *)(param_1 + 0x2e4) =
       (*(float *)(param_1 + 0x144) - *(float *)(param_1 + 0x2b4)) * fVar19 +
       *(float *)(param_1 + 0x2b4);
  *(float *)(param_1 + 0x2e8) =
       (*(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x2b8)) * fVar19 +
       *(float *)(param_1 + 0x2b8);
  *(float *)(param_1 + 0x2ec) =
       (*(float *)(param_1 + 0x14c) - *(float *)(param_1 + 700)) * fVar19 +
       *(float *)(param_1 + 700);
  *(float *)(param_1 + 0x2f0) =
       (*(float *)(param_1 + 0x140) - *(float *)(param_1 + 0x2d0)) * fVar1 +
       *(float *)(param_1 + 0x2d0);
  *(float *)(param_1 + 0x2f4) =
       (*(float *)(param_1 + 0x144) - *(float *)(param_1 + 0x2d4)) * fVar1 +
       *(float *)(param_1 + 0x2d4);
  *(float *)(param_1 + 0x2f8) =
       (*(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x2d8)) * fVar1 +
       *(float *)(param_1 + 0x2d8);
  *(float *)(param_1 + 0x2fc) =
       (*(float *)(param_1 + 0x14c) - *(float *)(param_1 + 0x2dc)) * fVar1 +
       *(float *)(param_1 + 0x2dc);
  uVar3 = _UNK_180b282a8;
  fVar19 = *(float *)(param_1 + 0x24c) * DAT_180b26cec;
  *(undefined8 *)(param_1 + 0x310) = _DAT_180b282a0;
  *(undefined8 *)(param_1 + 0x318) = uVar3;
  uVar3 = _UNK_180b28348;
  uVar11 = _UNK_180b282c8;
  uVar10 = _DAT_180b282c0;
  *(undefined8 *)(param_1 + 800) = _DAT_180b28340;
  *(undefined8 *)(param_1 + 0x328) = uVar3;
  uVar4 = ram0x000180b28238;
  uVar3 = s_fff_333__180b28230._0_8_;
  *(undefined8 *)(param_1 + 0x330) = uVar10;
  *(undefined8 *)(param_1 + 0x338) = uVar11;
  uVar11 = _UNK_180b28228;
  uVar10 = _DAT_180b28220;
  *(undefined8 *)(param_1 + 0x340) = uVar3;
  *(undefined8 *)(param_1 + 0x348) = uVar4;
  uVar4 = _UNK_180b27ef8;
  uVar3 = _DAT_180b27ef0;
  *(undefined8 *)(param_1 + 0x350) = uVar10;
  *(undefined8 *)(param_1 + 0x358) = uVar11;
  uVar11 = _UNK_180b28188;
  uVar10 = _DAT_180b28180;
  *(undefined8 *)(param_1 + 0x360) = uVar3;
  *(undefined8 *)(param_1 + 0x368) = uVar4;
  uVar4 = _UNK_180b283a8;
  uVar3 = _DAT_180b283a0;
  *(undefined8 *)(param_1 + 0x370) = uVar10;
  *(undefined8 *)(param_1 + 0x378) = uVar11;
  uVar11 = _UNK_180b280d8;
  uVar10 = _DAT_180b280d0;
  *(undefined8 *)(param_1 + 0x380) = uVar3;
  *(undefined8 *)(param_1 + 0x388) = uVar4;
  uVar4 = _UNK_180b27e18;
  uVar3 = _DAT_180b27e10;
  *(undefined8 *)(param_1 + 0x390) = uVar10;
  *(undefined8 *)(param_1 + 0x398) = uVar11;
  uVar11 = _UNK_180b27ee8;
  uVar10 = _DAT_180b27ee0;
  *(undefined8 *)(param_1 + 0x3a0) = uVar3;
  *(undefined8 *)(param_1 + 0x3a8) = uVar4;
  *(undefined4 *)(param_1 + 0x300) = *(undefined4 *)(param_1 + 0x240);
  *(undefined4 *)(param_1 + 0x304) = *(undefined4 *)(param_1 + 0x244);
  *(undefined4 *)(param_1 + 0x308) = *(undefined4 *)(param_1 + 0x248);
  *(float *)(param_1 + 0x30c) = fVar19;
  *(undefined8 *)(param_1 + 0x3b0) = uVar10;
  *(undefined8 *)(param_1 + 0x3b8) = uVar11;
  return;
}



/* FUN_1802d32e0 @ 0x1802d32e0 */

void FUN_1802d32e0(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar1 = param_1[1];
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    vector_reserve_48(param_1,iVar2);
  }
  *param_1 = 0;
  iVar1 = param_1[5];
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    vector_reserve_dword(param_1 + 4,iVar2);
  }
  param_1[4] = 0;
  vector_resize_20(param_1 + 8,0);
  param_1[0xc] = 3;
  param_1[0x12] = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  iVar1 = param_1[0x19];
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    vector_reserve_16(param_1 + 0x18,iVar2);
  }
  param_1[0x18] = 0;
  iVar1 = param_1[0x1d];
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    iVar2 = iVar3;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    vector_reserve_qword(param_1 + 0x1c,iVar2);
  }
  param_1[0x1c] = 0;
  iVar1 = param_1[0x21];
  if (iVar1 < 0) {
    iVar1 = iVar1 / 2 + iVar1;
    if (0 < iVar1) {
      iVar3 = iVar1;
    }
    vector_reserve_qword(param_1 + 0x20,iVar3);
  }
  param_1[0x20] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 1;
  return;
}



/* FUN_1802d33f0 @ 0x1802d33f0 */

void FUN_1802d33f0(undefined8 *param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar7;
  
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[1];
  uVar7 = 0;
  if (lVar2 != 0) {
    *param_1 = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[1] = 0;
  }
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[3];
  if (lVar2 != 0) {
    param_1[2] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[3] = 0;
  }
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[5];
  if (lVar2 != 0) {
    param_1[4] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[5] = 0;
  }
  *(undefined4 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[0xd];
  if (lVar2 != 0) {
    param_1[0xc] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[0xd] = 0;
  }
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[0xf];
  if (lVar2 != 0) {
    param_1[0xe] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[0xf] = 0;
  }
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[0x11];
  if (lVar2 != 0) {
    param_1[0x10] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[0x11] = 0;
  }
  *(undefined4 *)(param_1 + 0x12) = 0;
  *(undefined4 *)((longlong)param_1 + 0x94) = 1;
  uVar8 = uVar7;
  if (0 < *(int *)(param_1 + 0x13)) {
    do {
      if (uVar8 == 0) {
        puVar3 = (undefined8 *)param_1[0x14];
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[3] = 0;
      }
      lVar5 = DAT_180d95e30;
      lVar2 = param_1[0x14];
      lVar9 = uVar8 * 0x20;
      lVar4 = *(longlong *)(lVar2 + 8 + lVar9);
      if (lVar4 != 0) {
        *(undefined8 *)(lVar2 + lVar9) = 0;
        if (lVar5 != 0) {
          piVar1 = (int *)(lVar5 + 0x3a8);
          *piVar1 = *piVar1 + -1;
        }
        pool_allocator_free(lVar4,DAT_180d95e38);
        *(undefined8 *)(lVar2 + 8 + lVar9) = 0;
      }
      lVar5 = DAT_180d95e30;
      lVar2 = param_1[0x14];
      lVar4 = *(longlong *)(lVar2 + 0x18 + lVar9);
      if (lVar4 != 0) {
        *(undefined8 *)(lVar2 + 0x10 + lVar9) = 0;
        if (lVar5 != 0) {
          piVar1 = (int *)(lVar5 + 0x3a8);
          *piVar1 = *piVar1 + -1;
        }
        pool_allocator_free(lVar4,DAT_180d95e38);
        *(undefined8 *)(lVar2 + 0x18 + lVar9) = 0;
      }
      uVar6 = (int)uVar7 + 1;
      uVar7 = (ulonglong)uVar6;
      uVar8 = uVar8 + 1;
    } while ((int)uVar6 < *(int *)(param_1 + 0x13));
  }
  lVar4 = DAT_180d95e30;
  lVar2 = param_1[0x14];
  if (lVar2 != 0) {
    param_1[0x13] = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    param_1[0x14] = 0;
  }
  return;
}



/* FUN_1802d3730 @ 0x1802d3730 */

void FUN_1802d3730(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  if (param_1[0x18] == 0) {
    plVar6 = (longlong *)(*(longlong *)(param_1 + 0xe) + 0x18);
  }
  else {
    plVar6 = (longlong *)((longlong)(param_1[0x18] + -1) * 0x10 + *(longlong *)(param_1 + 0x1a));
  }
  iVar2 = *(int *)((longlong)plVar6 + 4);
  lVar5 = plVar6[1];
  iVar3 = *(int *)((longlong)plVar6 + 0xc);
  lVar4 = plVar6[1];
  iVar1 = *param_1;
  piVar9 = (int *)0x0;
  piVar7 = piVar9;
  if (0 < iVar1) {
    piVar7 = (int *)((longlong)(iVar1 + -1) * 0x30 + *(longlong *)(param_1 + 2));
  }
  if (((piVar7 == (int *)0x0) ||
      ((*piVar7 != 0 &&
       ((*(longlong *)(piVar7 + 1) != *plVar6 || (*(longlong *)(piVar7 + 3) != lVar4)))))) ||
     (*(longlong *)(piVar7 + 8) != 0)) {
    FUN_1802d3660(param_1);
    return;
  }
  piVar8 = piVar7 + -0xc;
  if (iVar1 < 2) {
    piVar8 = piVar9;
  }
  if ((((*piVar7 == 0) && (piVar8 != (int *)0x0)) && (*(longlong *)(piVar8 + 1) == *plVar6)) &&
     (*(longlong *)(piVar8 + 3) == lVar4)) {
    if (param_1[0x1c] != 0) {
      piVar9 = *(int **)(*(longlong *)(param_1 + 0x1e) + -8 + (longlong)param_1[0x1c] * 8);
    }
    if ((*(int **)(piVar8 + 6) == piVar9) && (*(longlong *)(piVar8 + 8) == 0)) {
      *param_1 = iVar1 + -1;
      return;
    }
  }
  piVar7[1] = (int)*plVar6;
  piVar7[2] = iVar2;
  piVar7[3] = (int)lVar5;
  piVar7[4] = iVar3;
  return;
}



/* FUN_1802d3830 @ 0x1802d3830 */

void FUN_1802d3830(int *param_1)

{
  int iVar1;
  longlong *plVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = (int *)0x0;
  if (param_1[0x1c] != 0) {
    piVar5 = *(int **)(*(longlong *)(param_1 + 0x1e) + -8 + (longlong)param_1[0x1c] * 8);
  }
  iVar1 = *param_1;
  if (iVar1 != 0) {
    piVar4 = (int *)(*(longlong *)(param_1 + 2) + -0x30 + (longlong)iVar1 * 0x30);
    if ((piVar4 != (int *)0x0) &&
       (((*piVar4 == 0 || (*(int **)(piVar4 + 6) == piVar5)) && (*(longlong *)(piVar4 + 8) == 0))))
    {
      piVar3 = piVar4 + -0xc;
      if (iVar1 < 2) {
        piVar3 = (int *)0x0;
      }
      if (((*piVar4 == 0) && (piVar3 != (int *)0x0)) && (*(int **)(piVar3 + 6) == piVar5)) {
        if (param_1[0x18] == 0) {
          plVar2 = (longlong *)(*(longlong *)(param_1 + 0xe) + 0x18);
        }
        else {
          plVar2 = (longlong *)
                   ((longlong)(param_1[0x18] + -1) * 0x10 + *(longlong *)(param_1 + 0x1a));
        }
        if (((*(longlong *)(piVar3 + 1) == *plVar2) && (*(longlong *)(piVar3 + 3) == plVar2[1])) &&
           (*(longlong *)(piVar3 + 8) == 0)) {
          *param_1 = iVar1 + -1;
          return;
        }
      }
      *(int **)(piVar4 + 6) = piVar5;
      return;
    }
  }
  FUN_1802d3660(param_1);
  return;
}



/* FUN_1802d3920 @ 0x1802d3920 */

void FUN_1802d3920(longlong param_1,undefined8 param_2,undefined8 param_3,char param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float local_res8;
  float fStackX_c;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  local_res8 = (float)param_2;
  fStackX_c = (float)((ulonglong)param_2 >> 0x20);
  local_28 = (float)param_3;
  fStack_24 = (float)((ulonglong)param_3 >> 0x20);
  local_18 = local_res8;
  fStack_14 = fStackX_c;
  fStack_10 = local_28;
  fStack_c = fStack_24;
  if ((param_4 != '\0') && (*(int *)(param_1 + 0x60) != 0)) {
    pfVar1 = (float *)(*(longlong *)(param_1 + 0x68) + -0x10 +
                      (longlong)*(int *)(param_1 + 0x60) * 0x10);
    if (local_res8 < *pfVar1) {
      local_18 = *pfVar1;
    }
    if (fStackX_c < pfVar1[1]) {
      fStack_14 = pfVar1[1];
    }
    if (pfVar1[2] < local_28) {
      fStack_10 = pfVar1[2];
    }
    if (pfVar1[3] < fStack_24) {
      fStack_c = pfVar1[3];
    }
  }
  if (fStack_10 <= local_18) {
    fStack_10 = local_18;
  }
  if (fStack_c <= fStack_14) {
    fStack_c = fStack_14;
  }
  iVar4 = *(int *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 100);
  if (iVar4 == iVar3) {
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    iVar2 = iVar4 + 1;
    if (iVar4 + 1 < iVar3) {
      iVar2 = iVar3;
    }
    vector_reserve_16(param_1 + 0x60,iVar2);
    iVar4 = *(int *)(param_1 + 0x60);
  }
  pfVar1 = (float *)(*(longlong *)(param_1 + 0x68) + (longlong)iVar4 * 0x10);
  *pfVar1 = local_18;
  pfVar1[1] = fStack_14;
  pfVar1[2] = fStack_10;
  pfVar1[3] = fStack_c;
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
  FUN_1802d3730(param_1);
  return;
}



/* FUN_1802d3a50 @ 0x1802d3a50 */

void FUN_1802d3a50(longlong param_1,undefined8 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x70);
  iVar2 = *(int *)(param_1 + 0x74);
  if (iVar3 == iVar2) {
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    iVar1 = iVar3 + 1;
    if (iVar3 + 1 < iVar2) {
      iVar1 = iVar2;
    }
    vector_reserve_qword(param_1 + 0x70,iVar1);
    iVar3 = *(int *)(param_1 + 0x70);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x78) + (longlong)iVar3 * 8) = param_2;
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
  FUN_1802d3830(param_1);
  return;
}



/* FUN_1802d3ad0 @ 0x1802d3ad0 */

void FUN_1802d3ad0(longlong param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  uint *puVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  void *_Dst;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  undefined4 *puVar15;
  int *piVar16;
  int iVar17;
  undefined1 local_res10 [8];
  undefined1 *local_res18;
  undefined8 *local_res20;
  undefined4 uStack_5c;
  
  iVar3 = *(int *)(param_1 + 0x98);
  if (iVar3 < param_2) {
    iVar17 = *(int *)(param_1 + 0x9c);
    if (iVar17 < param_2) {
      if (iVar17 == 0) {
        iVar10 = 8;
      }
      else {
        iVar10 = iVar17 / 2 + iVar17;
      }
      iVar13 = param_2;
      if (param_2 < iVar10) {
        iVar13 = iVar10;
      }
      if (iVar17 < iVar13) {
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
        }
        _Dst = (void *)mem_alloc((longlong)iVar13 << 5,DAT_180d95e38,param_3,param_4,
                                     0xfffffffffffffffe);
        if (*(void **)(param_1 + 0xa0) != (void *)0x0) {
          memcpy(_Dst,*(void **)(param_1 + 0xa0),(longlong)*(int *)(param_1 + 0x98) << 5);
          lVar12 = *(longlong *)(param_1 + 0xa0);
          if ((lVar12 != 0) && (DAT_180d95e30 != 0)) {
            *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
          }
          pool_allocator_free(lVar12,DAT_180d95e38);
        }
        *(void **)(param_1 + 0xa0) = _Dst;
        *(int *)(param_1 + 0x9c) = iVar13;
      }
    }
    *(int *)(param_1 + 0x98) = param_2;
  }
  *(int *)(param_1 + 0x94) = param_2;
  puVar4 = *(undefined8 **)(param_1 + 0xa0);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  if (1 < (longlong)param_2) {
    lVar12 = 1;
    lVar14 = 0x20;
    do {
      iVar17 = 0;
      if (lVar12 < iVar3) {
        puVar15 = (undefined4 *)(*(longlong *)(param_1 + 0xa0) + lVar14);
        iVar10 = puVar15[1];
        if (iVar10 < 0) {
          iVar10 = iVar10 / 2 + iVar10;
          iVar13 = 0;
          if (0 < iVar10) {
            iVar13 = iVar10;
          }
          vector_reserve_48(puVar15,iVar13);
        }
        *puVar15 = 0;
        lVar5 = *(longlong *)(param_1 + 0xa0);
        iVar10 = *(int *)(lVar5 + 0x14 + lVar14);
        if (iVar10 < 0) {
          iVar10 = iVar10 / 2 + iVar10;
          iVar13 = 0;
          if (0 < iVar10) {
            iVar13 = iVar10;
          }
          vector_reserve_dword(lVar5 + 0x10 + lVar14,iVar13);
        }
        *(undefined4 *)(lVar5 + 0x10 + lVar14) = 0;
      }
      else {
        local_res20 = (undefined8 *)(*(longlong *)(param_1 + 0xa0) + lVar14);
        local_res18 = local_res10;
        if (local_res20 != (undefined8 *)0x0) {
          local_res20[2] = 0;
          local_res20[3] = 0;
          *local_res20 = 0;
          local_res20[1] = 0;
          local_res20[2] = 0;
          local_res20[3] = 0;
        }
      }
      piVar16 = (int *)(*(longlong *)(param_1 + 0xa0) + lVar14);
      if (*piVar16 == 0) {
        puVar2 = (uint *)(*(longlong *)(param_1 + 0x68) + -0x10 +
                         (longlong)*(int *)(param_1 + 0x60) * 0x10);
        uVar8 = *puVar2;
        lVar5 = *(longlong *)(puVar2 + 1);
        uVar9 = puVar2[3];
        uVar6 = *(undefined8 *)
                 (*(longlong *)(param_1 + 0x78) + -8 + (longlong)*(int *)(param_1 + 0x70) * 8);
        if (piVar16[1] == 0) {
          vector_reserve_48(piVar16,8);
          iVar17 = *piVar16;
        }
        lVar11 = (longlong)iVar17;
        lVar7 = *(longlong *)(piVar16 + 2);
        plVar1 = (longlong *)(lVar7 + lVar11 * 0x30);
        *plVar1 = (ulonglong)uVar8 << 0x20;
        plVar1[1] = lVar5;
        puVar4 = (undefined8 *)(lVar7 + 0x10 + lVar11 * 0x30);
        *puVar4 = CONCAT44(uStack_5c,uVar9);
        puVar4[1] = uVar6;
        puVar15 = (undefined4 *)(lVar7 + 0x20 + lVar11 * 0x30);
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = 0;
        puVar15[3] = 0;
        *piVar16 = *piVar16 + 1;
      }
      lVar12 = lVar12 + 1;
      lVar14 = lVar14 + 0x20;
    } while (lVar12 < param_2);
  }
  return;
}



/* FUN_1802d3d40 @ 0x1802d3d40 */

void FUN_1802d3d40(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  void *_Dst;
  
  if (1 < param_1[0x25]) {
    FUN_1802d3f40(param_1,0);
    iVar4 = *param_1;
    if ((iVar4 != 0) &&
       (iVar5 = iVar4 + -1, *(int *)(*(longlong *)(param_1 + 2) + (longlong)iVar5 * 0x30) == 0)) {
      *param_1 = iVar5;
      iVar4 = iVar5;
    }
    iVar6 = 0;
    iVar8 = 1;
    iVar5 = 0;
    lVar10 = 0x20;
    lVar9 = lVar10;
    if (1 < param_1[0x25]) {
      do {
        piVar3 = (int *)(*(longlong *)(param_1 + 0x28) + lVar9);
        iVar4 = *piVar3;
        if ((iVar4 != 0) &&
           (*(int *)(*(longlong *)(piVar3 + 2) + -0x30 + (longlong)iVar4 * 0x30) == 0)) {
          *piVar3 = iVar4 + -1;
          iVar4 = iVar4 + -1;
        }
        iVar5 = iVar5 + piVar3[4];
        iVar6 = iVar6 + iVar4;
        iVar8 = iVar8 + 1;
        lVar9 = lVar9 + 0x20;
      } while (iVar8 < param_1[0x25]);
      iVar4 = *param_1;
    }
    iVar2 = param_1[1];
    iVar4 = iVar4 + iVar6;
    iVar8 = 8;
    if (iVar2 < iVar4) {
      if (iVar2 == 0) {
        iVar2 = 8;
      }
      else {
        iVar2 = iVar2 / 2 + iVar2;
      }
      iVar1 = iVar4;
      if (iVar4 < iVar2) {
        iVar1 = iVar2;
      }
      vector_reserve_48(param_1,iVar1);
    }
    *param_1 = iVar4;
    iVar4 = param_1[5];
    iVar2 = param_1[4] + iVar5;
    if (iVar4 < iVar2) {
      if (iVar4 != 0) {
        iVar8 = iVar4 + iVar4 / 2;
      }
      iVar4 = iVar2;
      if (iVar2 < iVar8) {
        iVar4 = iVar8;
      }
      vector_reserve_dword(param_1 + 4,iVar4);
    }
    param_1[4] = iVar2;
    iVar4 = 1;
    _Dst = (void *)(((longlong)*param_1 - (longlong)iVar6) * 0x30 + *(longlong *)(param_1 + 2));
    *(longlong *)(param_1 + 0x16) =
         *(longlong *)(param_1 + 6) + ((longlong)iVar2 - (longlong)iVar5) * 4;
    if (1 < param_1[0x25]) {
      do {
        piVar3 = (int *)(*(longlong *)(param_1 + 0x28) + lVar10);
        if (*piVar3 != 0) {
          sVar7 = (longlong)*piVar3 * 0x30;
          memcpy(_Dst,*(void **)(piVar3 + 2),sVar7);
          _Dst = (void *)((longlong)_Dst + sVar7);
        }
        if (piVar3[4] != 0) {
          sVar7 = (longlong)piVar3[4] * 4;
          memcpy(*(void **)(param_1 + 0x16),*(void **)(piVar3 + 6),sVar7);
          *(size_t *)(param_1 + 0x16) = *(longlong *)(param_1 + 0x16) + sVar7;
        }
        iVar4 = iVar4 + 1;
        lVar10 = lVar10 + 0x20;
      } while (iVar4 < param_1[0x25]);
    }
    FUN_1802d3730(param_1);
    param_1[0x25] = 1;
  }
  return;
}



/* FUN_1802d3f40 @ 0x1802d3f40 */

void FUN_1802d3f40(undefined8 *param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (*(int *)(param_1 + 0x12) != param_2) {
    uVar2 = param_1[1];
    puVar1 = (undefined8 *)((longlong)*(int *)(param_1 + 0x12) * 0x20 + param_1[0x14]);
    *puVar1 = *param_1;
    puVar1[1] = uVar2;
    uVar2 = param_1[3];
    puVar1 = (undefined8 *)((longlong)*(int *)(param_1 + 0x12) * 0x20 + 0x10 + param_1[0x14]);
    *puVar1 = param_1[2];
    puVar1[1] = uVar2;
    *(int *)(param_1 + 0x12) = param_2;
    puVar1 = (undefined8 *)((longlong)param_2 * 0x20 + param_1[0x14]);
    uVar2 = puVar1[1];
    *param_1 = *puVar1;
    param_1[1] = uVar2;
    puVar1 = (undefined8 *)((longlong)param_2 * 0x20 + 0x10 + param_1[0x14]);
    uVar2 = puVar1[1];
    param_1[2] = *puVar1;
    param_1[3] = uVar2;
    param_1[0xb] = param_1[3] + (longlong)*(int *)(param_1 + 2) * 4;
  }
  return;
}



/* FUN_1802d3fc0 @ 0x1802d3fc0 */

void FUN_1802d3fc0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = (int *)(*(longlong *)(param_1 + 2) + -0x30 + (longlong)*param_1 * 0x30);
  *piVar1 = *piVar1 + param_2;
  iVar4 = param_1[8];
  vector_resize_20(param_1 + 8,iVar4 + param_3);
  iVar2 = param_1[4];
  *(longlong *)(param_1 + 0x14) = *(longlong *)(param_1 + 10) + (longlong)iVar4 * 0x14;
  param_2 = iVar2 + param_2;
  iVar4 = param_1[5];
  if (iVar4 < param_2) {
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    iVar3 = param_2;
    if (param_2 < iVar4) {
      iVar3 = iVar4;
    }
    vector_reserve_dword(param_1 + 4,iVar3);
  }
  param_1[4] = param_2;
  *(longlong *)(param_1 + 0x16) = *(longlong *)(param_1 + 6) + (longlong)iVar2 * 4;
  return;
}



/* FUN_1802d4070 @ 0x1802d4070 */

void FUN_1802d4070(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  
  uVar1 = *(undefined4 *)((longlong)param_4 + 4);
  uVar2 = *(undefined4 *)param_3;
  uVar3 = *(undefined4 *)((longlong)param_2 + 4);
  uVar4 = *(undefined4 *)param_4;
  iVar9 = *(int *)(param_1 + 0x48);
  uVar5 = *(undefined4 *)param_5;
  uVar6 = *(undefined4 *)((longlong)param_5 + 4);
  uVar7 = *(undefined4 *)param_2;
  uVar8 = *(undefined4 *)((longlong)param_3 + 4);
  **(int **)(param_1 + 0x58) = iVar9;
  *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar9 + 1;
  *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar9 + 2;
  *(int *)(*(longlong *)(param_1 + 0x58) + 0xc) = iVar9;
  *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = iVar9 + 2;
  *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = iVar9 + 3;
  **(undefined8 **)(param_1 + 0x50) = *param_2;
  *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 8) = *param_4;
  *(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_6;
  lVar10 = *(longlong *)(param_1 + 0x50);
  *(undefined4 *)(lVar10 + 0x14) = uVar2;
  *(undefined4 *)(lVar10 + 0x18) = uVar3;
  lVar10 = *(longlong *)(param_1 + 0x50);
  *(undefined4 *)(lVar10 + 0x1c) = uVar5;
  *(undefined4 *)(lVar10 + 0x20) = uVar1;
  *(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0x24) = param_6;
  *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x28) = *param_3;
  *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x30) = *param_5;
  *(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0x38) = param_6;
  lVar10 = *(longlong *)(param_1 + 0x50);
  *(undefined4 *)(lVar10 + 0x3c) = uVar7;
  *(undefined4 *)(lVar10 + 0x40) = uVar8;
  lVar10 = *(longlong *)(param_1 + 0x50);
  *(undefined4 *)(lVar10 + 0x44) = uVar4;
  *(undefined4 *)(lVar10 + 0x48) = uVar6;
  *(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0x4c) = param_6;
  *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x50;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 4;
  *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x18;
  return;
}



/* FUN_1802d41c0 @ 0x1802d41c0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1802d41c0(longlong param_1,float *param_2,uint param_3,float param_4,char param_5,
                  float param_6)

{
  int iVar1;
  longlong lVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  float *pfVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  longlong lVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  undefined1 *puVar20;
  int iVar21;
  uint uVar22;
  longlong lVar24;
  longlong lVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 auStack_118 [16];
  undefined8 uStack_108;
  float afStack_100 [2];
  float local_f8 [2];
  undefined8 local_f0;
  undefined8 local_e8;
  float local_e0 [2];
  ulonglong local_d8;
  int local_d0;
  ulonglong local_c8;
  ulonglong uVar23;
  
  fVar8 = DAT_180b26e1c;
  local_c8 = DAT_180cfa388 ^ (ulonglong)local_f8;
  lVar24 = (longlong)(int)param_3;
  puVar20 = auStack_118;
  if (1 < (int)param_3) {
    uVar22 = param_3 - 1;
    if (param_5 != '\0') {
      uVar22 = param_3;
    }
    uVar4 = **(undefined4 **)(param_1 + 0x38);
    uVar5 = (*(undefined4 **)(param_1 + 0x38))[1];
    lVar25 = (longlong)(int)uVar22;
    bVar7 = DAT_180b26e1c < param_6;
    local_f8[0]._0_1_ = bVar7;
    local_e8 = lVar25;
    local_e0[0] = param_4;
    if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
      FUN_1802d3fc0(param_1,uVar22 * 6,uVar22 * 4);
      puVar20 = auStack_118;
      if (0 < lVar25) {
        param_6 = param_6 * DAT_180b26c6c;
        uVar22 = 0;
        lVar24 = 0;
        do {
          uVar22 = uVar22 + 1;
          lVar2 = lVar24 * 2;
          pfVar16 = param_2 + lVar24 * 2;
          lVar24 = lVar24 + 1;
          lVar15 = 0;
          if (uVar22 != param_3) {
            lVar15 = lVar24;
          }
          fVar29 = param_2[lVar15 * 2] - param_2[lVar2];
          fVar32 = param_2[lVar15 * 2 + 1] - pfVar16[1];
          fVar27 = fVar32 * fVar32 + fVar29 * fVar29;
          if (0.0 < fVar27) {
            fVar27 = fVar8 / SQRT(fVar27);
            fVar29 = fVar29 * fVar27;
            fVar32 = fVar32 * fVar27;
          }
          fVar32 = fVar32 * param_6;
          fVar29 = fVar29 * param_6;
          **(float **)(param_1 + 0x50) = param_2[lVar2] + fVar32;
          *(float *)(*(longlong *)(param_1 + 0x50) + 4) = pfVar16[1] - fVar29;
          lVar2 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar2 + 8) = uVar4;
          *(undefined4 *)(lVar2 + 0xc) = uVar5;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_4;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x14) = fVar32 + param_2[lVar15 * 2];
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x18) = param_2[lVar15 * 2 + 1] - fVar29;
          lVar2 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar2 + 0x1c) = uVar4;
          *(undefined4 *)(lVar2 + 0x20) = uVar5;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x24) = param_4;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x28) = param_2[lVar15 * 2] - fVar32;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x2c) = fVar29 + param_2[lVar15 * 2 + 1];
          lVar2 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar2 + 0x30) = uVar4;
          *(undefined4 *)(lVar2 + 0x34) = uVar5;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x38) = param_4;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x3c) = *pfVar16 - fVar32;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x40) = fVar29 + pfVar16[1];
          lVar2 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar2 + 0x44) = uVar4;
          *(undefined4 *)(lVar2 + 0x48) = uVar5;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x4c) = param_4;
          *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x50;
          **(undefined4 **)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
          *(int *)(*(longlong *)(param_1 + 0x58) + 4) = *(int *)(param_1 + 0x48) + 1;
          *(int *)(*(longlong *)(param_1 + 0x58) + 8) = *(int *)(param_1 + 0x48) + 2;
          *(undefined4 *)(*(longlong *)(param_1 + 0x58) + 0xc) = *(undefined4 *)(param_1 + 0x48);
          *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = *(int *)(param_1 + 0x48) + 2;
          *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = *(int *)(param_1 + 0x48) + 3;
          *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x18;
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 4;
          puVar20 = auStack_118;
        } while (lVar24 < lVar25);
      }
    }
    else {
      local_e0[1] = (float)((uint)param_4 & 0xffffff);
      local_d0 = (bVar7 + 3) * param_3;
      iVar17 = 0x12;
      if (!bVar7) {
        iVar17 = 0xc;
      }
      FUN_1802d3fc0(param_1,iVar17 * uVar22,local_d0);
      fVar9 = DAT_180b273b0;
      fVar32 = DAT_180b26c6c;
      fVar29 = DAT_180b26b00;
      fVar27 = DAT_180b267e8;
      uVar13 = (longlong)(int)(((uint)bVar7 * 2 + 3) * param_3) * 8;
      uVar10 = uVar13 + 0xf;
      if (uVar10 <= uVar13) {
        uVar10 = 0xffffffffffffff0;
      }
      uVar13 = 0;
      lVar25 = -(uVar10 & 0xfffffffffffffff0);
      uVar22 = 0;
      pfVar3 = (float *)((longlong)local_f8 + lVar25);
      pfVar16 = pfVar3 + lVar24 * 2;
      uVar10 = uVar13;
      if (3 < local_e8) {
        lVar2 = local_e8 + -3;
        uVar19 = 2;
        uVar11 = uVar13;
        uVar23 = uVar13;
        do {
          pfVar12 = param_2 + uVar11 * 2;
          uVar10 = uVar13;
          if (uVar19 - 1 != param_3) {
            uVar10 = uVar11 + 1;
          }
          fVar28 = param_2[uVar10 * 2] - *pfVar12;
          fVar30 = param_2[uVar10 * 2 + 1] - pfVar12[1];
          fVar26 = fVar30 * fVar30 + fVar28 * fVar28;
          if (0.0 < fVar26) {
            fVar26 = fVar8 / SQRT(fVar26);
            fVar28 = fVar28 * fVar26;
            fVar30 = fVar30 * fVar26;
          }
          pfVar3[uVar11 * 2] = fVar30;
          pfVar3[uVar11 * 2 + 1] = (float)((uint)fVar28 ^ DAT_180b28980);
          uVar10 = uVar13;
          if (uVar19 != param_3) {
            uVar10 = uVar11 + 2;
          }
          fVar28 = param_2[uVar10 * 2] - pfVar12[2];
          fVar30 = param_2[uVar10 * 2 + 1] - pfVar12[3];
          fVar26 = fVar30 * fVar30 + fVar28 * fVar28;
          if (0.0 < fVar26) {
            fVar26 = fVar8 / SQRT(fVar26);
            fVar28 = fVar28 * fVar26;
            fVar30 = fVar30 * fVar26;
          }
          pfVar3[uVar11 * 2 + 2] = fVar30;
          local_f0 = uVar11 + 3;
          pfVar3[uVar11 * 2 + 3] = (float)((uint)fVar28 ^ DAT_180b28980);
          uVar10 = uVar13;
          if (uVar19 + 1 != param_3) {
            uVar10 = local_f0;
          }
          fVar28 = param_2[uVar10 * 2] - param_2[uVar11 * 2 + 4];
          fVar30 = param_2[uVar10 * 2 + 1] - pfVar12[5];
          fVar26 = fVar30 * fVar30 + fVar28 * fVar28;
          if (0.0 < fVar26) {
            fVar26 = fVar8 / SQRT(fVar26);
            fVar28 = fVar28 * fVar26;
            fVar30 = fVar30 * fVar26;
          }
          *(float *)((longlong)&local_e8 + uVar11 * 8 + lVar25) = fVar30;
          uVar10 = uVar11 + 4;
          pfVar3[uVar11 * 2 + 5] = (float)((uint)fVar28 ^ DAT_180b28980);
          uVar14 = uVar13;
          if (uVar19 + 2 != param_3) {
            uVar14 = uVar10;
          }
          fVar28 = param_2[uVar14 * 2] - param_2[local_f0 * 2];
          fVar30 = param_2[uVar14 * 2 + 1] - pfVar12[7];
          fVar26 = fVar30 * fVar30 + fVar28 * fVar28;
          if (0.0 < fVar26) {
            fVar26 = fVar8 / SQRT(fVar26);
            fVar28 = fVar28 * fVar26;
            fVar30 = fVar30 * fVar26;
          }
          uVar22 = (int)uVar23 + 4;
          uVar23 = (ulonglong)uVar22;
          pfVar3[local_f0 * 2] = fVar30;
          uVar19 = uVar19 + 4;
          pfVar3[uVar11 * 2 + 7] = (float)((uint)fVar28 ^ DAT_180b28980);
          uVar11 = uVar10;
        } while ((longlong)uVar10 < lVar2);
        local_f0 = CONCAT44(local_f0._4_4_,uVar22);
        param_4 = local_e0[0];
      }
      lVar2 = local_e8;
      while ((longlong)uVar10 < lVar2) {
        uVar22 = uVar22 + 1;
        uVar11 = uVar13;
        if (uVar22 != param_3) {
          uVar11 = uVar10 + 1;
        }
        fVar28 = param_2[uVar11 * 2] - param_2[uVar10 * 2];
        fVar30 = param_2[uVar11 * 2 + 1] - param_2[uVar10 * 2 + 1];
        fVar26 = fVar30 * fVar30 + fVar28 * fVar28;
        if (0.0 < fVar26) {
          fVar26 = fVar8 / SQRT(fVar26);
          fVar28 = fVar28 * fVar26;
          fVar30 = fVar30 * fVar26;
        }
        pfVar3[uVar10 * 2] = fVar30;
        *(uint *)((longlong)local_f8 + uVar10 * 8 + lVar25 + 4) = (uint)fVar28 ^ DAT_180b28980;
        uVar10 = uVar10 + 1;
      }
      if (param_5 == '\0') {
        *(undefined8 *)((longlong)afStack_100 + lVar24 * 8 + lVar25) =
             *(undefined8 *)((longlong)&uStack_108 + lVar24 * 8 + lVar25);
      }
      if (local_f8[0]._0_1_ == '\0') {
        if (param_5 == '\0') {
          fVar26 = *(float *)((longlong)local_f8 + lVar25 + 4);
          fVar28 = param_2[1];
          lVar15 = (longlong)(int)(param_3 * 2);
          *pfVar16 = *pfVar3 + *param_2;
          pfVar16[1] = fVar26 + fVar28;
          fVar26 = *param_2;
          fVar28 = *pfVar3;
          pfVar16[3] = param_2[1] - *(float *)((longlong)local_f8 + lVar25 + 4);
          pfVar16[2] = fVar26 - fVar28;
          fVar26 = param_2[lVar24 * 2 + -1];
          fVar28 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4);
          pfVar16[lVar15 * 2 + -4] =
               param_2[lVar24 * 2 + -2] + *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          pfVar16[lVar15 * 2 + -3] = fVar26 + fVar28;
          fVar26 = param_2[lVar24 * 2 + -1];
          fVar28 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4);
          pfVar16[lVar15 * 2 + -2] =
               param_2[lVar24 * 2 + -2] - *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          pfVar16[lVar15 * 2 + -1] = fVar26 - fVar28;
        }
        if (0 < lVar2) {
          uVar22 = 1;
          uVar10 = uVar13;
          iVar17 = *(int *)(param_1 + 0x48);
          do {
            uVar11 = uVar10 + 1;
            local_d8 = uVar11;
            if (uVar22 == param_3) {
              iVar21 = *(int *)(param_1 + 0x48);
              uVar11 = uVar13;
            }
            else {
              iVar21 = iVar17 + 3;
            }
            fVar28 = *(float *)((longlong)local_f8 + uVar10 * 8 + lVar25 + 4) +
                     pfVar3[uVar11 * 2 + 1];
            fVar26 = pfVar3[uVar10 * 2] + pfVar3[uVar11 * 2];
            fVar31 = fVar28 * fVar32;
            fVar30 = fVar26 * fVar32;
            fVar26 = (fVar28 * fVar28 + fVar26 * fVar26) * fVar29;
            if (fVar27 < fVar26) {
              fVar26 = fVar8 / SQRT(fVar26);
              if (fVar9 <= fVar26) {
                fVar26 = fVar9;
              }
              fVar30 = fVar30 * fVar26;
              fVar31 = fVar31 * fVar26;
            }
            pfVar12 = pfVar16 + uVar11 * 4;
            uVar22 = uVar22 + 1;
            *pfVar12 = fVar30 + param_2[uVar11 * 2];
            pfVar12[1] = fVar31 + param_2[uVar11 * 2 + 1];
            pfVar12[2] = param_2[uVar11 * 2] - fVar30;
            pfVar12[3] = param_2[uVar11 * 2 + 1] - fVar31;
            **(int **)(param_1 + 0x58) = iVar21;
            *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar17;
            *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar17 + 2;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0xc) = iVar17 + 2;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = iVar21 + 2;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = iVar21;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x18) = iVar21 + 1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x1c) = iVar17 + 1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x20) = iVar17;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x24) = iVar17;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x28) = iVar21;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x2c) = iVar21 + 1;
            *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x30;
            uVar10 = local_d8;
            iVar17 = iVar21;
            param_4 = local_e0[0];
          } while ((longlong)local_d8 < local_e8);
        }
        if (0 < lVar24) {
          do {
            uVar6 = *(undefined8 *)param_2;
            param_2 = param_2 + 2;
            uVar13 = uVar13 + 1;
            **(undefined8 **)(param_1 + 0x50) = uVar6;
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 8) = uVar4;
            *(undefined4 *)(lVar2 + 0xc) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_4;
            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x14) = *(undefined8 *)pfVar16;
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 0x1c) = uVar4;
            *(undefined4 *)(lVar2 + 0x20) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x24) = local_e0[1];
            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x28) = *(undefined8 *)(pfVar16 + 2);
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 0x30) = uVar4;
            *(undefined4 *)(lVar2 + 0x34) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x38) = local_e0[1];
            *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x3c;
            pfVar16 = pfVar16 + 4;
          } while ((longlong)uVar13 < lVar24);
          *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + local_d0;
          puVar20 = auStack_118 + lVar25;
          goto LAB_1802d4ec3;
        }
      }
      else {
        fVar26 = (param_6 - fVar8) * DAT_180b26c6c;
        fVar28 = fVar26 + fVar8;
        if (param_5 == '\0') {
          lVar15 = (longlong)(int)(param_3 * 4);
          fVar30 = *pfVar3;
          fVar31 = *param_2;
          pfVar16[1] = fVar28 * *(float *)((longlong)local_f8 + lVar25 + 4) + param_2[1];
          *pfVar16 = fVar28 * fVar30 + fVar31;
          fVar30 = *pfVar3;
          fVar31 = *param_2;
          pfVar16[3] = fVar26 * *(float *)((longlong)local_f8 + lVar25 + 4) + param_2[1];
          pfVar16[2] = fVar26 * fVar30 + fVar31;
          fVar30 = *(float *)((longlong)local_f8 + lVar25 + 4);
          fVar31 = param_2[1];
          pfVar16[4] = *param_2 - fVar26 * *pfVar3;
          pfVar16[5] = fVar31 - fVar26 * fVar30;
          fVar30 = *(float *)((longlong)local_f8 + lVar25 + 4);
          fVar31 = param_2[1];
          pfVar16[6] = *param_2 - fVar28 * *pfVar3;
          pfVar16[7] = fVar31 - fVar28 * fVar30;
          fVar30 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          fVar31 = param_2[lVar24 * 2 + -2];
          pfVar16[lVar15 * 2 + -7] =
               fVar28 * *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4) +
               param_2[lVar24 * 2 + -1];
          pfVar16[lVar15 * 2 + -8] = fVar28 * fVar30 + fVar31;
          fVar30 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          fVar31 = param_2[lVar24 * 2 + -2];
          pfVar16[lVar15 * 2 + -5] =
               fVar26 * *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4) +
               param_2[lVar24 * 2 + -1];
          pfVar16[lVar15 * 2 + -6] = fVar26 * fVar30 + fVar31;
          fVar30 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4);
          fVar31 = param_2[lVar24 * 2 + -1];
          pfVar16[lVar15 * 2 + -4] =
               param_2[lVar24 * 2 + -2] -
               fVar26 * *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          pfVar16[lVar15 * 2 + -3] = fVar31 - fVar26 * fVar30;
          fVar30 = *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25 + 4);
          fVar31 = param_2[lVar24 * 2 + -1];
          pfVar16[lVar15 * 2 + -2] =
               param_2[lVar24 * 2 + -2] -
               fVar28 * *(float *)((longlong)afStack_100 + lVar24 * 8 + lVar25);
          pfVar16[lVar15 * 2 + -1] = fVar31 - fVar28 * fVar30;
        }
        lVar15 = local_e8;
        local_f0._0_4_ = *(int *)(param_1 + 0x48);
        if (0 < lVar2) {
          uVar22 = 1;
          uVar10 = uVar13;
          iVar17 = *(int *)(param_1 + 0x48);
          do {
            uVar11 = uVar10 + 1;
            local_d8 = uVar11;
            if (uVar22 == param_3) {
              iVar21 = *(int *)(param_1 + 0x48);
              uVar11 = uVar13;
            }
            else {
              iVar21 = iVar17 + 4;
            }
            fVar31 = pfVar3[uVar11 * 2 + 1] +
                     *(float *)((longlong)local_f8 + uVar10 * 8 + lVar25 + 4);
            fVar30 = pfVar3[uVar10 * 2] + pfVar3[uVar11 * 2];
            local_e8 = CONCAT44(local_e8._4_4_,iVar21);
            fVar34 = fVar31 * fVar32;
            fVar33 = fVar30 * fVar32;
            fVar30 = (fVar31 * fVar31 + fVar30 * fVar30) * fVar29;
            if (fVar27 < fVar30) {
              fVar30 = fVar8 / SQRT(fVar30);
              if (fVar9 <= fVar30) {
                fVar30 = fVar9;
              }
              fVar33 = fVar33 * fVar30;
              fVar34 = fVar34 * fVar30;
            }
            iVar1 = iVar21 + 1;
            pfVar12 = pfVar16 + uVar11 * 8;
            iVar21 = iVar21 + 2;
            local_f0._0_4_ = iVar17;
            *pfVar12 = fVar28 * fVar33 + param_2[uVar11 * 2];
            pfVar12[1] = fVar28 * fVar34 + param_2[uVar11 * 2 + 1];
            pfVar12[2] = fVar33 * fVar26 + param_2[uVar11 * 2];
            pfVar12[3] = fVar34 * fVar26 + param_2[uVar11 * 2 + 1];
            pfVar12[4] = param_2[uVar11 * 2] - fVar33 * fVar26;
            pfVar12[5] = param_2[uVar11 * 2 + 1] - fVar34 * fVar26;
            pfVar12[6] = param_2[uVar11 * 2] - fVar28 * fVar33;
            iVar18 = iVar17 + 2;
            pfVar12[7] = param_2[uVar11 * 2 + 1] - fVar28 * fVar34;
            **(int **)(param_1 + 0x58) = iVar1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar17 + 1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar18;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0xc) = iVar18;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = iVar21;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = iVar1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x18) = iVar1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x1c) = iVar17 + 1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x20) = (int)local_f0;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x24) = (int)local_f0;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x28) = (int)local_e8;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x2c) = iVar1;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x30) = iVar21;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x34) = iVar18;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x38) = (int)local_f0 + 3;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x3c) = (int)local_f0 + 3;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x40) = (int)local_e8 + 3;
            *(int *)(*(longlong *)(param_1 + 0x58) + 0x44) = iVar21;
            *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x48;
            local_f0._0_4_ = (int)local_e8;
            uVar22 = uVar22 + 1;
            uVar10 = local_d8;
            iVar17 = (int)local_e8;
            param_4 = local_e0[0];
          } while ((longlong)local_d8 < lVar15);
        }
        if (0 < lVar24) {
          pfVar16 = pfVar16 + 4;
          do {
            uVar13 = uVar13 + 1;
            **(undefined8 **)(param_1 + 0x50) = *(undefined8 *)(pfVar16 + -4);
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 8) = uVar4;
            *(undefined4 *)(lVar2 + 0xc) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x10) = local_e0[1];
            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x14) = *(undefined8 *)(pfVar16 + -2);
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 0x1c) = uVar4;
            *(undefined4 *)(lVar2 + 0x20) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x24) = param_4;
            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x28) = *(undefined8 *)pfVar16;
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 0x30) = uVar4;
            *(undefined4 *)(lVar2 + 0x34) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x38) = param_4;
            *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x3c) = *(undefined8 *)(pfVar16 + 2);
            lVar2 = *(longlong *)(param_1 + 0x50);
            *(undefined4 *)(lVar2 + 0x44) = uVar4;
            *(undefined4 *)(lVar2 + 0x48) = uVar5;
            *(float *)(*(longlong *)(param_1 + 0x50) + 0x4c) = local_e0[1];
            *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x50;
            pfVar16 = pfVar16 + 8;
          } while ((longlong)uVar13 < lVar24);
        }
      }
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + local_d0;
      puVar20 = auStack_118 + lVar25;
    }
  }
LAB_1802d4ec3:
  *(undefined8 *)(puVar20 + -8) = 0x1802d4ecf;
  return;
}



/* FUN_1802d4f30 @ 0x1802d4f30 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_1802d4f30(longlong param_1,undefined8 *param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined1 *puVar14;
  longlong lVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auStack_a8 [20];
  float fStack_94;
  uint uStack_90;
  float afStack_8c [3];
  ulonglong local_80 [11];
  
  local_80[0] = DAT_180cfa388 ^ (ulonglong)(afStack_8c + 1);
  lVar15 = (longlong)param_3;
  puVar14 = auStack_a8;
  if (2 < param_3) {
    uVar2 = **(undefined4 **)(param_1 + 0x38);
    uVar3 = (*(undefined4 **)(param_1 + 0x38))[1];
    if ((*(byte *)(param_1 + 0x30) & 2) == 0) {
      FUN_1802d3fc0(param_1,(param_3 + -2) * 3,param_3);
      if (0 < param_3) {
        do {
          uVar4 = *param_2;
          param_2 = param_2 + 1;
          **(undefined8 **)(param_1 + 0x50) = uVar4;
          lVar13 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar13 + 8) = uVar2;
          *(undefined4 *)(lVar13 + 0xc) = uVar3;
          *(uint *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_4;
          *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x14;
          lVar15 = lVar15 + -1;
        } while (lVar15 != 0);
      }
      iVar18 = 2;
      if (2 < param_3) {
        do {
          **(undefined4 **)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x48);
          *(int *)(*(longlong *)(param_1 + 0x58) + 4) = *(int *)(param_1 + 0x48) + -1 + iVar18;
          iVar17 = *(int *)(param_1 + 0x48) + iVar18;
          iVar18 = iVar18 + 1;
          *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar17;
          *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0xc;
        } while (iVar18 < param_3);
      }
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + param_3;
      puVar14 = auStack_a8;
    }
    else {
      afStack_8c[1] = (float)(param_4 & 0xffffff);
      afStack_8c[2] = (float)(param_3 * 2);
      FUN_1802d3fc0(param_1,param_3 * 9 + -6,afStack_8c[2]);
      iVar18 = *(int *)(param_1 + 0x48);
      iVar17 = 2;
      if (2 < param_3) {
        do {
          iVar19 = iVar18 + iVar17 * 2;
          iVar17 = iVar17 + 1;
          **(int **)(param_1 + 0x58) = iVar18;
          *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar19 + -2;
          *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar19;
          *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0xc;
        } while (iVar17 < param_3);
      }
      fVar10 = DAT_180b273b0;
      fVar9 = DAT_180b26e1c;
      fVar8 = DAT_180b26c6c;
      fVar7 = DAT_180b26b00;
      fVar6 = DAT_180b267e8;
      uVar12 = lVar15 * 8 + 0xf;
      if (uVar12 <= (ulonglong)(lVar15 * 8)) {
        uVar12 = 0xffffffffffffff0;
      }
      iVar17 = param_3 + -1;
      lVar15 = -(uVar12 & 0xfffffffffffffff0);
      iVar19 = 0;
      if (3 < param_3) {
        lVar5 = lVar15 - (longlong)param_2;
        lVar13 = (longlong)iVar17 * 8;
        pfVar11 = (float *)((longlong)param_2 + 0xc);
        do {
          fVar21 = pfVar11[-3] - *(float *)(lVar13 + (longlong)param_2);
          fVar22 = pfVar11[-2] - *(float *)(lVar13 + 4 + (longlong)param_2);
          fVar20 = fVar22 * fVar22 + fVar21 * fVar21;
          if (0.0 < fVar20) {
            fVar20 = DAT_180b26e1c / SQRT(fVar20);
            fVar21 = fVar21 * fVar20;
            fVar22 = fVar22 * fVar20;
          }
          *(float *)((longlong)afStack_8c + lVar13 + lVar15 + 4U) = fVar22;
          *(uint *)((longlong)local_80 + lVar13 + lVar15 + -4) = (uint)fVar21 ^ DAT_180b28980;
          fVar22 = pfVar11[-1] - pfVar11[-3];
          fVar21 = *pfVar11 - pfVar11[-2];
          fVar20 = fVar21 * fVar21 + fVar22 * fVar22;
          if (0.0 < fVar20) {
            fVar20 = DAT_180b26e1c / SQRT(fVar20);
            fVar22 = fVar22 * fVar20;
            fVar21 = fVar21 * fVar20;
          }
          *(float *)((longlong)&fStack_94 + lVar5 + (longlong)pfVar11) = fVar21;
          *(uint *)((longlong)&uStack_90 + lVar5 + (longlong)pfVar11) = (uint)fVar22 ^ DAT_180b28980
          ;
          fVar21 = pfVar11[1] - pfVar11[-1];
          fVar22 = pfVar11[2] - *pfVar11;
          fVar20 = fVar22 * fVar22 + fVar21 * fVar21;
          if (0.0 < fVar20) {
            fVar20 = DAT_180b26e1c / SQRT(fVar20);
            fVar21 = fVar21 * fVar20;
            fVar22 = fVar22 * fVar20;
          }
          *(float *)((longlong)afStack_8c + lVar5 + (longlong)pfVar11) = fVar22;
          *(uint *)((longlong)afStack_8c + lVar5 + 4U + (longlong)pfVar11) =
               (uint)fVar21 ^ DAT_180b28980;
          fVar21 = pfVar11[3] - pfVar11[1];
          fVar22 = pfVar11[4] - pfVar11[2];
          fVar20 = fVar22 * fVar22 + fVar21 * fVar21;
          if (0.0 < fVar20) {
            fVar20 = DAT_180b26e1c / SQRT(fVar20);
            fVar21 = fVar21 * fVar20;
            fVar22 = fVar22 * fVar20;
          }
          *(float *)((longlong)afStack_8c + lVar5 + 8U + (longlong)pfVar11) = fVar22;
          iVar17 = iVar19 + 3;
          lVar13 = (0xc - (longlong)param_2) + (longlong)pfVar11;
          *(uint *)((longlong)local_80 + lVar5 + (longlong)pfVar11) = (uint)fVar21 ^ DAT_180b28980;
          iVar19 = iVar19 + 4;
          pfVar11 = pfVar11 + 8;
        } while (iVar19 < param_3 + -3);
      }
      if (iVar19 < param_3) {
        pfVar11 = (float *)(param_2 + iVar19);
        uVar12 = (ulonglong)(uint)(param_3 - iVar19);
        lVar13 = (longlong)iVar17 * 8;
        do {
          fVar21 = *pfVar11 - *(float *)(lVar13 + (longlong)param_2);
          fVar22 = pfVar11[1] - *(float *)(lVar13 + 4 + (longlong)param_2);
          fVar20 = fVar22 * fVar22 + fVar21 * fVar21;
          if (0.0 < fVar20) {
            fVar20 = DAT_180b26e1c / SQRT(fVar20);
            fVar21 = fVar21 * fVar20;
            fVar22 = fVar22 * fVar20;
          }
          *(float *)((longlong)afStack_8c + lVar13 + lVar15 + 4U) = fVar22;
          *(uint *)((longlong)local_80 + lVar13 + lVar15 + -4) = (uint)fVar21 ^ DAT_180b28980;
          lVar13 = (longlong)pfVar11 - (longlong)param_2;
          pfVar11 = pfVar11 + 2;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      if (0 < param_3) {
        pfVar11 = (float *)((longlong)param_2 + 4);
        lVar13 = (longlong)(param_3 + -1) * 8;
        iVar17 = param_3 + -1;
        iVar19 = 0;
        do {
          fVar21 = *(float *)((longlong)pfVar11 +
                             (longlong)afStack_8c + (lVar15 - (longlong)param_2) + 4U) +
                   *(float *)((longlong)local_80 + lVar13 + lVar15 + -4);
          fVar20 = *(float *)((longlong)pfVar11 +
                             (longlong)afStack_8c + (lVar15 - (longlong)param_2)) +
                   *(float *)((longlong)afStack_8c + lVar13 + lVar15 + 4U);
          fVar23 = fVar21 * fVar8;
          fVar22 = fVar20 * fVar8;
          fVar20 = (fVar21 * fVar21 + fVar20 * fVar20) * fVar7;
          if (fVar6 < fVar20) {
            fVar20 = fVar9 / SQRT(fVar20);
            if (fVar10 <= fVar20) {
              fVar20 = fVar10;
            }
            fVar22 = fVar22 * fVar20;
            fVar23 = fVar23 * fVar20;
          }
          iVar1 = iVar19 * 2 + iVar18;
          **(float **)(param_1 + 0x50) = pfVar11[-1] - fVar22 * fVar8;
          *(float *)(*(longlong *)(param_1 + 0x50) + 4) = *pfVar11 - fVar23 * fVar8;
          lVar13 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar13 + 8) = uVar2;
          *(undefined4 *)(lVar13 + 0xc) = uVar3;
          *(uint *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_4;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x14) = fVar22 * fVar8 + pfVar11[-1];
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x18) = fVar23 * fVar8 + *pfVar11;
          lVar13 = *(longlong *)(param_1 + 0x50);
          *(undefined4 *)(lVar13 + 0x1c) = uVar2;
          *(undefined4 *)(lVar13 + 0x20) = uVar3;
          *(float *)(*(longlong *)(param_1 + 0x50) + 0x24) = afStack_8c[1];
          *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x28;
          **(int **)(param_1 + 0x58) = iVar1;
          *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar17 * 2 + iVar18;
          iVar17 = iVar18 + 1 + iVar17 * 2;
          *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar17;
          *(int *)(*(longlong *)(param_1 + 0x58) + 0xc) = iVar17;
          *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = iVar18 + 1 + iVar19 * 2;
          iVar16 = iVar19 + 1;
          *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = iVar1;
          lVar13 = (-4 - (longlong)param_2) + (longlong)pfVar11;
          *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x18;
          pfVar11 = pfVar11 + 2;
          iVar17 = iVar19;
          iVar19 = iVar16;
        } while (iVar16 < param_3);
      }
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + (int)afStack_8c[2];
      puVar14 = auStack_a8 + lVar15;
    }
  }
  *(undefined8 *)(puVar14 + -8) = 0x1802d5491;
  return;
}



/* FUN_1802d54d0 @ 0x1802d54d0 */

void FUN_1802d54d0(longlong param_1,float *param_2,float param_3,int param_4,int param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if ((param_3 == 0.0) || (param_5 < param_4)) {
    vector_push_qword(param_1 + 0x80);
  }
  else {
    piVar1 = (int *)(param_1 + 0x80);
    vector_reserve_qword(piVar1,param_5 + 1 + (*piVar1 - param_4));
    iVar8 = *piVar1;
    do {
      iVar6 = *(int *)(param_1 + 0x84);
      fVar2 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x28 + (longlong)(param_4 % 0xc) * 8);
      fVar3 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x2c + (longlong)(param_4 % 0xc) * 8);
      fVar4 = *param_2;
      fVar5 = param_2[1];
      if (iVar8 == iVar6) {
        if (iVar6 == 0) {
          iVar6 = 8;
        }
        else {
          iVar6 = iVar6 / 2 + iVar6;
        }
        iVar7 = iVar8 + 1;
        if (iVar8 + 1 < iVar6) {
          iVar7 = iVar6;
        }
        vector_reserve_qword(piVar1,iVar7);
        iVar8 = *piVar1;
      }
      param_4 = param_4 + 1;
      *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8) =
           CONCAT44(param_3 * fVar3 + fVar5,param_3 * fVar2 + fVar4);
      *piVar1 = *piVar1 + 1;
      iVar8 = *piVar1;
    } while (param_4 <= param_5);
  }
  return;
}



/* FUN_1802d5600 @ 0x1802d5600 */

void FUN_1802d5600(longlong param_1,float *param_2,float param_3,undefined8 param_4,
                  undefined8 param_5,int param_6)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  piVar1 = (int *)(param_1 + 0x80);
  if (param_3 == 0.0) {
    vector_push_qword();
  }
  else {
    vector_reserve_qword(piVar1,param_6 + 1 + *piVar1);
    iVar6 = 0;
    if (-1 < param_6) {
      iVar7 = *piVar1;
      do {
        uVar8 = FUN_1809dd4e0();
        iVar4 = *(int *)(param_1 + 0x84);
        fVar2 = *param_2;
        fVar3 = param_2[1];
        if (iVar7 == iVar4) {
          if (iVar4 == 0) {
            iVar4 = 8;
          }
          else {
            iVar4 = iVar4 / 2 + iVar4;
          }
          iVar5 = iVar7 + 1;
          if (iVar7 + 1 < iVar4) {
            iVar5 = iVar4;
          }
          vector_reserve_qword(piVar1,iVar5);
          iVar7 = *piVar1;
        }
        iVar6 = iVar6 + 1;
        *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar7 * 8) =
             CONCAT44((float)uVar8 * param_3 + fVar3,
                      (float)((ulonglong)uVar8 >> 0x20) * param_3 + fVar2);
        *piVar1 = *piVar1 + 1;
        iVar7 = *piVar1;
      } while (iVar6 <= param_6);
    }
  }
  return;
}



/* FUN_1802d5780 @ 0x1802d5780 */

void FUN_1802d5780(longlong param_1,float *param_2,float *param_3,float param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_res10;
  float fStackX_14;
  
  bVar1 = (byte)param_5;
  fVar7 = DAT_180b26c6c;
  if ((bVar1 & 3) != 3 && (bVar1 & 0xc) != 0xc) {
    fVar7 = DAT_180b26e1c;
  }
  fVar7 = (float)((uint)(*param_3 - *param_2) & DAT_180b28950) * fVar7 - DAT_180b26e1c;
  if (fVar7 <= param_4) {
    param_4 = fVar7;
  }
  fVar7 = DAT_180b26c6c;
  if ((bVar1 & 5) != 5 && (bVar1 & 10) != 10) {
    fVar7 = DAT_180b26e1c;
  }
  fVar7 = (float)((uint)(param_3[1] - param_2[1]) & DAT_180b28950) * fVar7 - DAT_180b26e1c;
  if (param_4 <= fVar7) {
    fVar7 = param_4;
  }
  if ((fVar7 <= 0.0) || (param_5 == 0)) {
    piVar5 = (int *)(param_1 + 0x80);
    vector_push_qword(piVar5);
    local_res10 = *param_3;
    iVar6 = 8;
    fStackX_14 = param_2[1];
    iVar3 = *piVar5;
    iVar2 = *(int *)(param_1 + 0x84);
    if (iVar3 == iVar2) {
      if (iVar2 == 0) {
        iVar2 = 8;
      }
      else {
        iVar2 = iVar2 / 2 + iVar2;
      }
      iVar4 = iVar3 + 1;
      if (iVar3 + 1 < iVar2) {
        iVar4 = iVar2;
      }
      vector_reserve_qword(piVar5,iVar4);
      iVar3 = *piVar5;
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar3 * 8) =
         CONCAT44(fStackX_14,local_res10);
    *piVar5 = *piVar5 + 1;
    vector_push_qword(piVar5,param_3);
    local_res10 = *param_2;
    fStackX_14 = param_3[1];
    iVar3 = *piVar5;
    iVar2 = *(int *)(param_1 + 0x84);
    if (iVar3 == iVar2) {
      if (iVar2 != 0) {
        iVar6 = iVar2 + iVar2 / 2;
      }
      iVar2 = iVar3 + 1;
      if (iVar3 + 1 < iVar6) {
        iVar2 = iVar6;
      }
      vector_reserve_qword(piVar5,iVar2);
      iVar3 = *piVar5;
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar3 * 8) =
         CONCAT44(fStackX_14,local_res10);
    *piVar5 = *piVar5 + 1;
  }
  else {
    fVar8 = fVar7;
    if ((param_5 & 1) == 0) {
      fVar8 = 0.0;
    }
    fVar10 = fVar7;
    if ((param_5 & 2) == 0) {
      fVar10 = 0.0;
    }
    fVar9 = fVar7;
    if ((param_5 & 8) == 0) {
      fVar9 = 0.0;
    }
    if ((param_5 & 4) == 0) {
      fVar7 = 0.0;
    }
    local_res10 = *param_2 + fVar8;
    fStackX_14 = param_2[1] + fVar8;
    FUN_1802d54d0(param_1,&local_res10,fVar8,6,9);
    fStackX_14 = fVar10 + param_2[1];
    local_res10 = *param_3 - fVar10;
    FUN_1802d54d0(param_1,&local_res10,fVar10,9,0xc);
    local_res10 = *param_3 - fVar9;
    fStackX_14 = param_3[1] - fVar9;
    FUN_1802d54d0(param_1,&local_res10,fVar9,0,3);
    local_res10 = fVar7 + *param_2;
    fStackX_14 = param_3[1] - fVar7;
    FUN_1802d54d0(param_1,&local_res10,fVar7,3,6);
  }
  return;
}



/* FUN_1802d5ac0 @ 0x1802d5ac0 */

void FUN_1802d5ac0(longlong param_1,float *param_2,float *param_3,uint param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = DAT_180b26c6c;
  if ((param_4 & 0xff000000) != 0) {
    piVar1 = (int *)(param_1 + 0x80);
    iVar4 = *(int *)(param_1 + 0x84);
    iVar6 = 8;
    fVar7 = *param_2 + DAT_180b26c6c;
    fVar8 = param_2[1] + DAT_180b26c6c;
    iVar5 = *piVar1;
    if (iVar5 == iVar4) {
      if (iVar4 == 0) {
        iVar4 = 8;
      }
      else {
        iVar4 = iVar4 / 2 + iVar4;
      }
      iVar2 = iVar5 + 1;
      if (iVar5 + 1 < iVar4) {
        iVar2 = iVar4;
      }
      vector_reserve_qword(piVar1,iVar2);
      iVar5 = *piVar1;
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar5 * 8) = CONCAT44(fVar8,fVar7);
    *piVar1 = *piVar1 + 1;
    fVar7 = *param_3;
    fVar8 = param_3[1];
    iVar4 = *piVar1;
    iVar5 = *(int *)(param_1 + 0x84);
    if (iVar4 == iVar5) {
      if (iVar5 != 0) {
        iVar6 = iVar5 + iVar5 / 2;
      }
      iVar5 = iVar4 + 1;
      if (iVar4 + 1 < iVar6) {
        iVar5 = iVar6;
      }
      vector_reserve_qword(piVar1,iVar5);
      iVar4 = *piVar1;
    }
    *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar4 * 8) =
         CONCAT44(fVar8 + fVar3,fVar7 + fVar3);
    *piVar1 = *piVar1 + 1;
    FUN_1802d41c0(param_1,*(undefined8 *)(param_1 + 0x88),*piVar1,param_4,0,param_5);
    *piVar1 = 0;
  }
  return;
}



/* FUN_1802d5c20 @ 0x1802d5c20 */

void FUN_1802d5c20(longlong param_1,float *param_2,float *param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  float local_res8;
  float local_resc;
  float local_18;
  float local_14;
  
  local_18 = *param_2 + DAT_180b26c6c;
  local_14 = param_2[1] + DAT_180b26c6c;
  local_res8 = DAT_180b26c64;
  if ((*(byte *)(param_1 + 0x30) & 1) != 0) {
    local_res8 = DAT_180b26c6c;
  }
  local_resc = param_3[1] - local_res8;
  local_res8 = *param_3 - local_res8;
  FUN_1802d5780(DAT_180b26c6c,&local_18,&local_res8,param_5,param_6);
  FUN_1802d41c0(param_1,*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),param_4,1,
                param_7);
  *(undefined4 *)(param_1 + 0x80) = 0;
  return;
}



/* FUN_1802d5cf0 @ 0x1802d5cf0 */

void FUN_1802d5cf0(longlong param_1,undefined8 *param_2,undefined8 *param_3,uint param_4,
                  float param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  longlong lVar8;
  
  if ((param_4 & 0xff000000) != 0) {
    if (param_5 <= 0.0) {
      FUN_1802d3fc0(0,6,4);
      iVar7 = *(int *)(param_1 + 0x48);
      uVar1 = *(undefined4 *)param_3;
      uVar2 = *(undefined4 *)((longlong)param_2 + 4);
      uVar3 = *(undefined4 *)param_2;
      uVar4 = (*(undefined4 **)(param_1 + 0x38))[1];
      uVar5 = **(undefined4 **)(param_1 + 0x38);
      uVar6 = *(undefined4 *)((longlong)param_3 + 4);
      **(int **)(param_1 + 0x58) = iVar7;
      *(int *)(*(longlong *)(param_1 + 0x58) + 4) = iVar7 + 1;
      *(int *)(*(longlong *)(param_1 + 0x58) + 8) = iVar7 + 2;
      *(int *)(*(longlong *)(param_1 + 0x58) + 0xc) = iVar7;
      *(int *)(*(longlong *)(param_1 + 0x58) + 0x10) = iVar7 + 2;
      *(int *)(*(longlong *)(param_1 + 0x58) + 0x14) = iVar7 + 3;
      **(undefined8 **)(param_1 + 0x50) = *param_2;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 8) = uVar5;
      *(undefined4 *)(lVar8 + 0xc) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x50) + 0x10) = param_4;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 0x14) = uVar1;
      *(undefined4 *)(lVar8 + 0x18) = uVar2;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 0x1c) = uVar5;
      *(undefined4 *)(lVar8 + 0x20) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x50) + 0x24) = param_4;
      *(undefined8 *)(*(longlong *)(param_1 + 0x50) + 0x28) = *param_3;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 0x30) = uVar5;
      *(undefined4 *)(lVar8 + 0x34) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x50) + 0x38) = param_4;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 0x3c) = uVar3;
      *(undefined4 *)(lVar8 + 0x40) = uVar6;
      lVar8 = *(longlong *)(param_1 + 0x50);
      *(undefined4 *)(lVar8 + 0x44) = uVar5;
      *(undefined4 *)(lVar8 + 0x48) = uVar4;
      *(uint *)(*(longlong *)(param_1 + 0x50) + 0x4c) = param_4;
      *(longlong *)(param_1 + 0x50) = *(longlong *)(param_1 + 0x50) + 0x50;
      *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 4;
      *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x18;
    }
    else {
      FUN_1802d5780();
      FUN_1802d4f30(param_1,*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),param_4,
                    param_6);
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
  }
  return;
}



/* FUN_1802d5e80 @ 0x1802d5e80 */

void FUN_1802d5e80(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  uint param_5)

{
  if ((param_5 & 0xff000000) != 0) {
    vector_push_qword(param_1 + 0x80);
    vector_push_qword(param_1 + 0x80,param_3);
    vector_push_qword(param_1 + 0x80,param_4);
    FUN_1802d4f30(param_1,*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),param_5);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  return;
}



/* FUN_1802d61c0 @ 0x1802d61c0 */

void FUN_1802d61c0(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  
  uVar6 = 0;
  uVar5 = uVar6;
  uVar8 = uVar6;
  if (0 < *(int *)(param_1 + 0x60)) {
    do {
      lVar2 = *(longlong *)(uVar8 + *(longlong *)(param_1 + 0x68));
      if ((lVar2 != 0) && (*(char *)(uVar8 + 0xc + *(longlong *)(param_1 + 0x68)) != '\0')) {
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar2,DAT_180d95e38);
        *(undefined8 *)(uVar8 + *(longlong *)(param_1 + 0x68)) = 0;
      }
      uVar7 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar7;
      uVar8 = uVar8 + 0x88;
    } while ((int)uVar7 < *(int *)(param_1 + 0x60));
  }
  uVar5 = uVar6;
  uVar8 = uVar6;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x48) + uVar5);
      uVar3 = *(ulonglong *)(lVar2 + 0x50);
      if ((*(ulonglong *)(param_1 + 0x68) <= uVar3) &&
         (uVar3 < (longlong)*(int *)(param_1 + 0x60) * 0x88 + *(ulonglong *)(param_1 + 0x68))) {
        *(undefined8 *)(lVar2 + 0x50) = 0;
        *(undefined2 *)(*(longlong *)(*(longlong *)(param_1 + 0x48) + uVar5) + 0x4e) = 0;
      }
      uVar7 = (int)uVar8 + 1;
      uVar5 = uVar5 + 8;
      uVar8 = (ulonglong)uVar7;
    } while ((int)uVar7 < *(int *)(param_1 + 0x40));
  }
  lVar4 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_1 + 0x68);
  if (lVar2 != 0) {
    *(undefined8 *)(param_1 + 0x60) = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  lVar4 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_1 + 0x58);
  if (lVar2 != 0) {
    *(undefined8 *)(param_1 + 0x50) = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  FUN_1802d6150(param_1);
  uVar5 = uVar6;
  if (0 < *(int *)(param_1 + 0x40)) {
    do {
      lVar2 = *(longlong *)(uVar5 + *(longlong *)(param_1 + 0x48));
      if (lVar2 != 0) {
        FUN_1802d8860(lVar2);
        if (DAT_180d95e30 != 0) {
          *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
        }
        pool_allocator_free(lVar2,DAT_180d95e38);
      }
      uVar7 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar7;
      uVar5 = uVar5 + 8;
    } while ((int)uVar7 < *(int *)(param_1 + 0x40));
  }
  lVar4 = DAT_180d95e30;
  lVar2 = *(longlong *)(param_1 + 0x48);
  if (lVar2 != 0) {
    *(undefined8 *)(param_1 + 0x40) = 0;
    if (lVar4 != 0) {
      piVar1 = (int *)(lVar4 + 0x3a8);
      *piVar1 = *piVar1 + -1;
    }
    pool_allocator_free(lVar2,DAT_180d95e38);
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  return;
}



/* FUN_1802d63a0 @ 0x1802d63a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001802d6530) */

void FUN_1802d63a0(longlong param_1,undefined8 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  longlong lVar5;
  uint *puVar6;
  int iVar7;
  undefined1 auStack_198 [32];
  undefined2 *local_178;
  undefined8 local_168;
  longlong lStack_160;
  longlong local_158;
  undefined8 uStack_150;
  undefined1 local_148;
  uint7 uStack_147;
  undefined8 uStack_140;
  longlong local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  uint uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  char acStack_114 [4];
  char acStack_110 [4];
  char acStack_10c [4];
  char local_108 [4];
  char acStack_104 [4];
  ulonglong uStack_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined8 local_e8;
  undefined8 local_d8;
  undefined4 uStack_d0;
  uint uStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  uint local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  uint uStack_a4;
  undefined8 uStack_a0;
  undefined4 local_98;
  uint uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_84;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 uStack_64;
  undefined8 local_58;
  ulonglong local_48;
  
  uVar4 = local_b8;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  if (*(longlong *)(param_1 + 0x20) == 0) {
    if (*(longlong *)(param_1 + 0x18) == 0) {
      if (*(int *)(param_1 + 0x60) == 0) {
        uStack_7c = 0;
        uStack_78 = 0;
        uStack_6c = 0;
        uStack_68 = 0;
        uStack_ac = 0;
        uStack_a8 = 0;
        uStack_84 = 0;
        uStack_74 = 0;
        uStack_70 = 0;
        uStack_64 = 0;
        local_d8 = 0;
        uStack_d0 = 0;
        uStack_cc = CONCAT31(uStack_cc._1_3_,1);
        lStack_160 = (ulonglong)uStack_cc << 0x20;
        local_168 = 0;
        local_b8 = local_b8 & 0xffffff00;
        uStack_b4 = 0;
        uStack_b0 = 0;
        uStack_140 = 0;
        local_98 = 0;
        uStack_90 = uStack_90 & 0xffffff00;
        uStack_8c = 0;
        local_c8 = 0;
        local_128 = 0;
        uStack_124 = DAT_180b27598;
        uStack_120 = uStack_90;
        uStack_11c = 0;
        uStack_c0 = 3;
        uStack_bc = 1;
        local_118 = DAT_180b26e1c;
        uStack_a0 = 0;
        local_138 = (ulonglong)uStack_a4 << 0x20;
        local_58 = 0;
        uStack_130 = 0;
        local_f8 = 0;
        uStack_f4 = 0;
        uStack_f0 = 0;
        local_e8 = 0;
        uStack_150 = 0x100000001;
        _local_148 = CONCAT71((uint7)(uint3)(uVar4 >> 8),1);
        _local_108 = CONCAT44(s_ProggyClean_ttf__13px_180afb5b8._16_4_,
                              s_ProggyClean_ttf__13px_180afb5b8._12_4_);
        uStack_100 = (ulonglong)(ushort)s_ProggyClean_ttf__13px_180afb5b8._20_2_;
        acStack_10c = (char  [4])s_ProggyClean_ttf__13px_180afb5b8._8_4_;
        acStack_110 = (char  [4])s_ProggyClean_ttf__13px_180afb5b8._4_4_;
        acStack_114 = (char  [4])s_ProggyClean_ttf__13px_180afb5b8._0_4_;
        local_158 = (ulonglong)DAT_180b27278 << 0x20;
        local_178 = &DAT_180afb5e0;
        lVar5 = FUN_1802d69b0(param_1,&DAT_180a6fb60,param_3,&local_168);
        *(undefined4 *)(lVar5 + 0xc) = 0x3f800000;
      }
      FUN_1802d6ce0(param_1);
    }
    pbVar3 = *(byte **)(param_1 + 0x18);
    if (pbVar3 != (byte *)0x0) {
      iVar7 = *(int *)(param_1 + 0x28);
      iVar2 = *(int *)(param_1 + 0x2c);
      if (DAT_180d95e30 != 0) {
        *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
      }
      puVar6 = (uint *)mem_alloc((longlong)iVar2 * (longlong)iVar7 * 4,DAT_180d95e38);
      *(uint **)(param_1 + 0x20) = puVar6;
      for (iVar7 = *(int *)(param_1 + 0x2c) * *(int *)(param_1 + 0x28); 0 < iVar7;
          iVar7 = iVar7 + -1) {
        bVar1 = *pbVar3;
        pbVar3 = pbVar3 + 1;
        *puVar6 = (uint)bVar1 << 0x18 | 0xffffff;
        puVar6 = puVar6 + 1;
      }
    }
  }
  *param_2 = *(undefined8 *)(param_1 + 0x20);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x28);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = *(undefined4 *)(param_1 + 0x2c);
  }
  return;
}



/* FUN_1802d8800 @ 0x1802d8800 */

longlong FUN_1802d8800(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 4) = 0x3f800000;
  *(undefined2 *)(param_1 + 0x4c) = 0x3f;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_1802d8900(param_1);
  return param_1;
}



/* FUN_1802d8f00 @ 0x1802d8f00 */

longlong FUN_1802d8f00(longlong param_1,ushort param_2)

{
  ushort uVar1;
  
  if (((int)(uint)param_2 < *(int *)(param_1 + 0x30)) &&
     (uVar1 = *(ushort *)(*(longlong *)(param_1 + 0x38) + (ulonglong)param_2 * 2), uVar1 != 0xffff))
  {
    return *(longlong *)(param_1 + 0x18) + (ulonglong)uVar1 * 0x28;
  }
  return *(longlong *)(param_1 + 0x40);
}



/* FUN_1802d90d0 @ 0x1802d90d0 */

float * FUN_1802d90d0(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                     char *param_6,char *param_7,undefined8 *param_8)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  longlong lVar8;
  char *pcVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pcVar9 = param_7;
  if (param_7 == (char *)0x0) {
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (param_6[lVar8] != '\0');
    pcVar9 = param_6 + lVar8;
  }
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  fVar11 = param_3 / *param_1;
  bVar2 = 0.0 < param_5;
  pcVar4 = (char *)0x0;
  fVar10 = 0.0;
  pcVar6 = param_6;
joined_r0x0001802d9168:
  do {
    pcVar5 = pcVar6;
    fVar12 = fVar10;
    pcVar7 = pcVar5;
    if (pcVar9 <= pcVar5) goto LAB_1802d92a0;
    if (bVar2) {
      if ((pcVar4 == (char *)0x0) && (pcVar4 = (char *)FUN_1802d8f40(param_1), pcVar4 == pcVar5)) {
        pcVar4 = pcVar4 + 1;
      }
      if (pcVar4 <= pcVar5) {
        if (*param_2 <= fVar12 && fVar12 != *param_2) {
          *param_2 = fVar12;
        }
        fVar12 = 0.0;
        pcVar4 = (char *)0x0;
        param_2[1] = param_3 + param_2[1];
        while ((cVar1 = *pcVar5, cVar1 == ' ' || (cVar1 == '\t'))) {
          pcVar5 = pcVar5 + 1;
          pcVar7 = pcVar5;
          if (pcVar9 <= pcVar5) goto LAB_1802d92a0;
        }
        fVar10 = fVar12;
        pcVar6 = pcVar5 + 1;
        if (cVar1 != '\n') {
          pcVar6 = pcVar5;
        }
        goto joined_r0x0001802d9168;
      }
    }
    param_5 = (float)(int)*pcVar5;
    if ((uint)param_5 < 0x80) {
      pcVar6 = pcVar5 + 1;
    }
    else {
      iVar3 = utf8_decode_char(&param_5,pcVar5,pcVar9);
      pcVar6 = pcVar5 + iVar3;
      pcVar7 = pcVar6;
      if (param_5 == 0.0) goto LAB_1802d92a0;
    }
    if ((uint)param_5 < 0x20) {
      if (param_5 == 1.4013e-44) {
        if (fVar12 <= *param_2) {
          fVar12 = *param_2;
        }
        *param_2 = fVar12;
        param_2[1] = param_3 + param_2[1];
        fVar10 = 0.0;
        goto joined_r0x0001802d9168;
      }
      fVar10 = fVar12;
      if (param_5 == 1.82169e-44) goto joined_r0x0001802d9168;
    }
    if ((int)param_5 < (int)param_1[8]) {
      fVar10 = *(float *)(*(longlong *)(param_1 + 10) + (ulonglong)(uint)param_5 * 4);
    }
    else {
      fVar10 = param_1[0x12];
    }
    fVar10 = fVar10 * fVar11 + fVar12;
    pcVar7 = pcVar5;
    if (param_4 <= fVar10) {
LAB_1802d92a0:
      if (*param_2 <= fVar12 && fVar12 != *param_2) {
        *param_2 = fVar12;
      }
      if ((0.0 < fVar12) || (param_2[1] == 0.0)) {
        param_2[1] = param_3 + param_2[1];
      }
      if (param_8 != (undefined8 *)0x0) {
        *param_8 = pcVar7;
      }
      return param_2;
    }
  } while( true );
}



/* FUN_1802d9320 @ 0x1802d9320 */

void FUN_1802d9320(float *param_1,int *param_2,float param_3,undefined8 param_4,float param_5,
                  float *param_6,char *param_7,char *param_8,float param_9,char param_10)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  uint uVar10;
  void *pvVar11;
  char *pcVar12;
  char *pcVar13;
  char *_Buf;
  ulonglong uVar14;
  float *pfVar15;
  longlong lVar16;
  char *pcVar17;
  char *_Buf_00;
  int iVar18;
  int *piVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float local_res8;
  float fStackX_c;
  
  pfVar8 = param_6;
  pcVar17 = param_8;
  if (param_8 == (char *)0x0) {
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while (param_7[lVar16] != '\0');
    pcVar17 = param_7 + lVar16;
  }
  local_res8 = (float)param_4;
  fVar32 = param_6[3];
  fStackX_c = (float)((ulonglong)param_4 >> 0x20);
  fVar28 = (float)(int)local_res8 + param_1[2];
  fVar20 = (float)(int)fStackX_c + param_1[3];
  if (fVar20 <= fVar32) {
    fVar29 = param_6[1];
    param_3 = param_3 / *param_1;
    fVar25 = *param_1 * param_3;
    param_8._0_1_ = 0.0 < param_9;
    pcVar13 = (char *)0x0;
    _Buf = param_7;
    if ((fVar20 + fVar25 < fVar29) && (!(bool)(char)param_8)) {
      do {
        if (pcVar17 <= _Buf) break;
        pvVar11 = memchr(_Buf,10,(longlong)pcVar17 - (longlong)_Buf);
        _Buf = pcVar17;
        if (pvVar11 != (void *)0x0) {
          _Buf = (char *)((longlong)pvVar11 + 1);
        }
        fVar20 = fVar20 + fVar25;
      } while (fVar25 + fVar20 < fVar29);
    }
    _Buf_00 = pcVar17;
    if ((10000 < (longlong)pcVar17 - (longlong)_Buf) &&
       (pcVar12 = _Buf, fVar29 = fVar20, (char)param_8 == '\0')) {
      while ((_Buf_00 = pcVar12, fVar29 < fVar32 && (_Buf_00 < pcVar17))) {
        pvVar11 = memchr(_Buf_00,10,(longlong)pcVar17 - (longlong)_Buf_00);
        pcVar12 = pcVar17;
        if (pvVar11 != (void *)0x0) {
          pcVar12 = (char *)((longlong)pvVar11 + 1);
        }
        fVar29 = fVar29 + fVar25;
      }
    }
    if (_Buf != _Buf_00) {
      iVar6 = param_2[4];
      iVar18 = (int)_Buf_00 - (int)_Buf;
      iVar7 = iVar18 * 6;
      FUN_1802d3fc0(param_2,iVar7,iVar18 * 4);
      local_res8 = (float)param_2[0x12];
      pfVar15 = *(float **)(param_2 + 0x14);
      piVar19 = *(int **)(param_2 + 0x16);
      if (_Buf < _Buf_00) {
        iVar18 = (int)local_res8 + 2;
        fVar32 = fVar28;
        do {
          if ((char)param_8 == '\0') {
LAB_1802d95e8:
            param_6._0_4_ = (uint)*_Buf;
            if ((uint)param_6 < 0x80) {
              _Buf = _Buf + 1;
            }
            else {
              iVar9 = utf8_decode_char(&param_6,_Buf,_Buf_00);
              _Buf = _Buf + iVar9;
              if ((uint)param_6 == 0) break;
            }
            if ((uint)param_6 < 0x20) {
              if ((uint)param_6 == 10) {
                fVar20 = fVar20 + fVar25;
                fVar32 = fVar28;
                if (pfVar8[3] <= fVar20 && fVar20 != pfVar8[3]) break;
              }
              else if ((uint)param_6 != 0xd) goto LAB_1802d9654;
            }
            else {
LAB_1802d9654:
              fVar29 = 0.0;
              if ((int)((uint)param_6 & 0xffff) < (int)param_1[0xc]) {
                uVar5 = *(ushort *)
                         (*(longlong *)(param_1 + 0xe) + (ulonglong)((uint)param_6 & 0xffff) * 2);
                if (uVar5 == 0xffff) {
                  lVar16 = *(longlong *)(param_1 + 0x10);
                }
                else {
                  lVar16 = *(longlong *)(param_1 + 6) + (ulonglong)uVar5 * 0x28;
                }
              }
              else {
                lVar16 = *(longlong *)(param_1 + 0x10);
              }
              if (((lVar16 != 0) &&
                  (fVar29 = param_3 * *(float *)(lVar16 + 4), (uint)param_6 != 0x20)) &&
                 ((uint)param_6 != 9)) {
                fVar2 = pfVar8[2];
                fVar24 = param_3 * *(float *)(lVar16 + 8) + fVar32;
                fVar21 = param_3 * *(float *)(lVar16 + 0x10) + fVar32;
                fVar23 = param_3 * *(float *)(lVar16 + 0xc) + fVar20;
                fVar22 = param_3 * *(float *)(lVar16 + 0x14) + fVar20;
                if ((fVar24 <= fVar2) && (fVar3 = *pfVar8, fVar3 <= fVar21)) {
                  fVar30 = *(float *)(lVar16 + 0x18);
                  fVar31 = *(float *)(lVar16 + 0x1c);
                  fVar26 = *(float *)(lVar16 + 0x20);
                  fVar27 = *(float *)(lVar16 + 0x24);
                  if (param_10 != '\0') {
                    if (fVar24 < fVar3) {
                      fVar30 = fVar30 + (DAT_180b26e1c - (fVar21 - fVar3) / (fVar21 - fVar24)) *
                                        (fVar26 - fVar30);
                      fVar24 = fVar3;
                    }
                    fVar3 = pfVar8[1];
                    if (fVar23 < fVar3) {
                      fVar31 = fVar31 + (DAT_180b26e1c - (fVar22 - fVar3) / (fVar22 - fVar23)) *
                                        (fVar27 - fVar31);
                      fVar23 = fVar3;
                    }
                    if (fVar2 < fVar21) {
                      fVar26 = ((fVar2 - fVar24) / (fVar21 - fVar24)) * (fVar26 - fVar30) + fVar30;
                      fVar21 = fVar2;
                    }
                    fVar2 = pfVar8[3];
                    if (fVar2 < fVar22) {
                      fVar27 = ((fVar2 - fVar23) / (fVar22 - fVar23)) * (fVar27 - fVar31) + fVar31;
                      fVar22 = fVar2;
                    }
                    if (fVar22 <= fVar23) goto LAB_1802d98c3;
                  }
                  piVar19[1] = iVar18 + -1;
                  piVar19[5] = iVar18 + 1;
                  *piVar19 = (int)local_res8;
                  piVar19[2] = iVar18;
                  piVar19[3] = (int)local_res8;
                  local_res8 = (float)((int)local_res8 + 4);
                  piVar19[4] = iVar18;
                  iVar18 = iVar18 + 4;
                  pfVar15[4] = param_5;
                  pfVar15[9] = param_5;
                  pfVar15[0xe] = param_5;
                  pfVar15[0x13] = param_5;
                  *pfVar15 = fVar24;
                  pfVar15[1] = fVar23;
                  pfVar15[2] = fVar30;
                  pfVar15[3] = fVar31;
                  pfVar15[5] = fVar21;
                  pfVar15[6] = fVar23;
                  pfVar15[7] = fVar26;
                  pfVar15[8] = fVar31;
                  pfVar15[10] = fVar21;
                  pfVar15[0xb] = fVar22;
                  pfVar15[0xc] = fVar26;
                  pfVar15[0xd] = fVar27;
                  pfVar15[0xf] = fVar24;
                  pfVar15[0x10] = fVar22;
                  pfVar15[0x11] = fVar30;
                  pfVar15[0x12] = fVar27;
                  pfVar15 = pfVar15 + 0x14;
                  piVar19 = piVar19 + 6;
                }
              }
LAB_1802d98c3:
              fVar32 = fVar32 + fVar29;
            }
          }
          else {
            if ((pcVar13 == (char *)0x0) &&
               (pcVar13 = (char *)FUN_1802d8f40(param_1), pcVar13 == _Buf)) {
              pcVar13 = pcVar13 + 1;
            }
            if (_Buf < pcVar13) goto LAB_1802d95e8;
            pcVar13 = (char *)0x0;
            fVar20 = fVar20 + fVar25;
            while( true ) {
              if (_Buf_00 <= _Buf) goto LAB_1802d990b;
              cVar4 = *_Buf;
              if ((cVar4 != ' ') && (cVar4 != '\t')) break;
              _Buf = _Buf + 1;
            }
            fVar32 = fVar28;
            if (cVar4 == '\n') {
              _Buf = _Buf + 1;
            }
          }
        } while (_Buf < _Buf_00);
      }
LAB_1802d990b:
      vector_resize_20(param_2 + 8,((longlong)pfVar15 - *(longlong *)(param_2 + 10)) / 0x14);
      iVar18 = param_2[5];
      uVar14 = (longlong)piVar19 - *(longlong *)(param_2 + 6) >> 2;
      iVar9 = (int)uVar14;
      if (iVar18 < iVar9) {
        if (iVar18 == 0) {
          uVar10 = 8;
        }
        else {
          uVar10 = iVar18 / 2 + iVar18;
        }
        uVar14 = uVar14 & 0xffffffff;
        if (iVar9 < (int)uVar10) {
          uVar14 = (ulonglong)uVar10;
        }
        vector_reserve_dword(param_2 + 4,uVar14);
      }
      param_2[4] = iVar9;
      piVar1 = (int *)(*(longlong *)(param_2 + 2) + -0x30 + (longlong)*param_2 * 0x30);
      *piVar1 = *piVar1 + (iVar9 - (iVar6 + iVar7));
      *(float **)(param_2 + 0x14) = pfVar15;
      *(int **)(param_2 + 0x16) = piVar19;
      param_2[0x12] = param_2[8];
    }
  }
  return;
}



/* FUN_1802d9a00 @ 0x1802d9a00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1802d9a00(undefined8 param_1,float param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  longlong lVar4;
  float *pfVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_148 [32];
  float *local_128;
  undefined4 local_120;
  undefined8 local_118;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  ulonglong local_c0;
  
  lVar4 = DAT_180d95e30;
  local_c0 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  lVar6 = (longlong)(int)param_3;
  if (param_3 != 0xffffffff) {
    pfVar5 = &local_e0;
    lVar7 = 4;
    lVar9 = *(longlong *)(DAT_180d95e30 + 0xa0);
    local_118 = param_1;
    do {
      pointer_init_null(pfVar5);
      pfVar5 = pfVar5 + 2;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    if ((param_3 < 8) && ((*(byte *)(lVar9 + 4) & 2) == 0)) {
      fVar14 = local_118._4_4_ - *(float *)(&DAT_180d037e4 + lVar6 * 0x18);
      fVar15 = (float)local_118 - *(float *)(&DAT_180d037e0 + lVar6 * 0x18);
      lVar7 = (longlong)*(int *)(lVar9 + 0x70) * 0x20 + *(longlong *)(lVar9 + 0x58);
      fVar1 = *(float *)(&DAT_180d037d8 + lVar6 * 0x18);
      fVar2 = *(float *)(&DAT_180d037dc + lVar6 * 0x18);
      local_118 = CONCAT44(fVar14,fVar15);
      fVar11 = (float)*(ushort *)(lVar7 + 8) + *(float *)(&DAT_180d037d0 + lVar6 * 0x18);
      local_e0 = fVar11 * *(float *)(lVar9 + 0x30);
      fVar10 = (float)*(ushort *)(lVar7 + 10) + *(float *)(&DAT_180d037d4 + lVar6 * 0x18);
      local_dc = fVar10 * *(float *)(lVar9 + 0x34);
      local_d4 = (fVar2 + fVar10) * *(float *)(lVar9 + 0x34);
      local_d8 = (fVar11 + fVar1) * *(float *)(lVar9 + 0x30);
      local_d0 = (fVar11 + _DAT_180b273c0) * *(float *)(lVar9 + 0x30);
      local_cc = fVar10 * *(float *)(lVar9 + 0x34);
      local_c8 = (fVar11 + _DAT_180b273c0 + fVar1) * *(float *)(lVar9 + 0x30);
      local_c4 = (fVar2 + fVar10) * *(float *)(lVar9 + 0x34);
      lVar6 = *(longlong *)(lVar9 + 8);
      iVar8 = 0;
      if (0 < *(int *)(lVar4 + 0x1c68)) {
        lVar9 = 0;
        fVar10 = fVar1 + DAT_180b2704c;
        fVar11 = fVar2 + DAT_180b2704c;
        do {
          lVar7 = *(longlong *)(lVar9 + *(longlong *)(lVar4 + 0x1c70));
          if ((((fVar14 < *(float *)(lVar7 + 0xc) + *(float *)(lVar7 + 0x14)) &&
               (*(float *)(lVar7 + 0xc) < fVar11 * param_2 + fVar14)) &&
              (fVar15 < *(float *)(lVar7 + 8) + *(float *)(lVar7 + 0x10))) &&
             (*(float *)(lVar7 + 8) < fVar10 * param_2 + fVar15)) {
            lVar7 = imgui_render_overlay();
            FUN_1802d3a50(lVar7,lVar6);
            fVar13 = fVar2 * param_2;
            local_108 = fVar15 + param_2;
            fVar12 = fVar1 * param_2;
            local_10c = fVar13 + fVar14;
            local_110 = local_108 + fVar12;
            local_104 = fVar14;
            if ((*(int *)(lVar7 + 0x70) == 0) ||
               (lVar6 != *(longlong *)
                          (*(longlong *)(lVar7 + 0x78) + -8 + (longlong)*(int *)(lVar7 + 0x70) * 8))
               ) {
              bVar3 = true;
              FUN_1802d3a50(lVar7,lVar6);
            }
            else {
              bVar3 = false;
            }
            FUN_1802d3fc0(lVar7,6,4);
            local_128 = &local_c8;
            local_120 = 0x30000000;
            FUN_1802d4070(lVar7,&local_108,&local_110,&local_d0);
            if (bVar3) {
              *(int *)(lVar7 + 0x70) = *(int *)(lVar7 + 0x70) + -1;
              FUN_1802d3830(lVar7);
            }
            local_fc = fVar14 + fVar13;
            local_f8 = param_2 + param_2 + fVar15;
            local_100 = local_f8 + fVar12;
            local_f4 = fVar14;
            if ((*(int *)(lVar7 + 0x70) == 0) ||
               (lVar6 != *(longlong *)
                          (*(longlong *)(lVar7 + 0x78) + -8 + (longlong)*(int *)(lVar7 + 0x70) * 8))
               ) {
              bVar3 = true;
              FUN_1802d3a50(lVar7,lVar6);
            }
            else {
              bVar3 = false;
            }
            FUN_1802d3fc0(lVar7,6,4);
            local_128 = &local_c8;
            local_120 = 0x30000000;
            FUN_1802d4070(lVar7,&local_f8,&local_100,&local_d0);
            if (bVar3) {
              *(int *)(lVar7 + 0x70) = *(int *)(lVar7 + 0x70) + -1;
              FUN_1802d3830(lVar7);
            }
            fVar12 = fVar12 + fVar15;
            fVar13 = fVar13 + fVar14;
            local_f0 = fVar12;
            local_ec = fVar13;
            if ((*(int *)(lVar7 + 0x70) == 0) ||
               (lVar6 != *(longlong *)
                          (*(longlong *)(lVar7 + 0x78) + -8 + (longlong)*(int *)(lVar7 + 0x70) * 8))
               ) {
              bVar3 = true;
              FUN_1802d3a50(lVar7,lVar6);
            }
            else {
              bVar3 = false;
            }
            FUN_1802d3fc0(lVar7,6,4);
            local_128 = &local_c8;
            local_120 = 0xff000000;
            FUN_1802d4070(lVar7,&local_118,&local_f0,&local_d0);
            if (bVar3) {
              *(int *)(lVar7 + 0x70) = *(int *)(lVar7 + 0x70) + -1;
              FUN_1802d3830(lVar7);
            }
            local_e8 = fVar12;
            local_e4 = fVar13;
            if ((*(int *)(lVar7 + 0x70) == 0) ||
               (lVar6 != *(longlong *)
                          (*(longlong *)(lVar7 + 0x78) + -8 + (longlong)*(int *)(lVar7 + 0x70) * 8))
               ) {
              bVar3 = true;
              FUN_1802d3a50(lVar7,lVar6);
            }
            else {
              bVar3 = false;
            }
            FUN_1802d3fc0(lVar7,6,4);
            local_128 = &local_d8;
            local_120 = 0xffffffff;
            FUN_1802d4070(lVar7,&local_118,&local_e8,&local_e0);
            if (bVar3) {
              *(int *)(lVar7 + 0x70) = *(int *)(lVar7 + 0x70) + -1;
              FUN_1802d3830(lVar7);
            }
            *(int *)(lVar7 + 0x70) = *(int *)(lVar7 + 0x70) + -1;
            FUN_1802d3830(lVar7);
          }
          iVar8 = iVar8 + 1;
          lVar9 = lVar9 + 8;
        } while (iVar8 < *(int *)(lVar4 + 0x1c68));
      }
    }
  }
  return;
}



/* FUN_1802da000 @ 0x1802da000 */

void FUN_1802da000(longlong param_1,float *param_2,undefined4 param_3,float param_4,float param_5)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_res10;
  float fStackX_14;
  float local_res20;
  float local_d8;
  float local_d4;
  float local_d0;
  float fStack_cc;
  
  fVar6 = DAT_180b26f54;
  fVar13 = DAT_180b26e1c;
  fVar2 = *param_2;
  fVar11 = param_2[2] - fVar2;
  fVar3 = param_2[1];
  fVar15 = param_4;
  if (param_4 <= 0.0) {
    fVar15 = 0.0;
  }
  if (0.0 <= param_4) {
    param_4 = 0.0;
  }
  fVar4 = param_2[3];
  fVar15 = fVar15 * fVar11 + fVar2;
  local_res10 = param_4 * fVar11 + fVar2;
  local_res20 = fVar15;
  local_d8 = fVar15;
  local_d4 = fVar4;
  local_d0 = local_res10;
  fStack_cc = fVar3;
  if (param_5 == 0.0) {
    FUN_1802d5cf0(param_1,&local_d0,&local_d8,param_3,0,0xf);
  }
  else {
    fVar10 = (fVar4 - fVar3) * DAT_180b26c6c;
    if (fVar11 * DAT_180b26c6c <= fVar10) {
      fVar10 = fVar11 * DAT_180b26c6c;
    }
    fVar10 = fVar10 - DAT_180b26e1c;
    if (0.0 <= fVar10) {
      if (fVar10 <= param_5) {
        param_5 = fVar10;
      }
    }
    else {
      param_5 = 0.0;
    }
    fVar12 = DAT_180b26e1c / param_5;
    fVar10 = DAT_180b26e1c - (local_res10 - fVar2) * fVar12;
    fVar11 = DAT_180b26f54;
    if (0.0 < fVar10) {
      if (fVar10 < DAT_180b26e1c) {
        fVar11 = acosf(fVar10);
      }
      else {
        fVar11 = 0.0;
      }
    }
    fVar10 = fVar13 - (fVar15 - fVar2) * fVar12;
    fVar15 = fVar6;
    if (0.0 < fVar10) {
      if (fVar10 < fVar13) {
        fVar15 = acosf(fVar10);
      }
      else {
        fVar15 = 0.0;
      }
    }
    fVar10 = DAT_180b27104;
    iVar9 = 8;
    fVar14 = fVar2 + param_5;
    if (fVar2 + param_5 <= local_res10) {
      fVar14 = local_res10;
    }
    local_d0 = fVar14;
    if (fVar11 == fVar15) {
      piVar1 = (int *)(param_1 + 0x80);
      iVar8 = *piVar1;
      iVar7 = *(int *)(param_1 + 0x84);
      fStack_cc = fVar4;
      if (iVar8 == iVar7) {
        if (iVar7 == 0) {
          iVar7 = 8;
        }
        else {
          iVar7 = iVar7 / 2 + iVar7;
        }
        iVar5 = iVar8 + 1;
        if (iVar8 + 1 < iVar7) {
          iVar5 = iVar7;
        }
        vector_reserve_qword(piVar1,iVar5);
        iVar8 = *piVar1;
      }
      *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8) =
           CONCAT44(fStack_cc,local_d0);
      *piVar1 = *piVar1 + 1;
      iVar8 = *piVar1;
      iVar7 = *(int *)(param_1 + 0x84);
      local_d0 = fVar14;
      fStack_cc = fVar3;
      if (iVar8 == iVar7) {
        if (iVar7 == 0) {
          iVar7 = 8;
        }
        else {
          iVar7 = iVar7 / 2 + iVar7;
        }
        iVar5 = iVar8 + 1;
        if (iVar8 + 1 < iVar7) {
          iVar5 = iVar7;
        }
        vector_reserve_qword(piVar1,iVar5);
        iVar8 = *piVar1;
      }
      *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8) =
           CONCAT44(fStack_cc,local_d0);
      *piVar1 = *piVar1 + 1;
    }
    else if ((fVar11 == 0.0) && (fVar15 == fVar6)) {
      fStack_cc = fVar4 - param_5;
      FUN_1802d54d0(param_1,&local_d0,param_5,3,6);
      fStack_cc = fVar3 + param_5;
      local_d0 = fVar14;
      FUN_1802d54d0(param_1,&local_d0,param_5,6,9);
    }
    else {
      fStack_cc = fVar4 - param_5;
      FUN_1802d5600(param_1,&local_d0,param_5,DAT_180b27104 - fVar15,DAT_180b27104 - fVar11,3);
      fStack_cc = fVar3 + param_5;
      local_d0 = fVar14;
      FUN_1802d5600(param_1,&local_d0,param_5,fVar11 + fVar10,fVar15 + fVar10,3);
    }
    fVar2 = local_res20;
    if (param_5 + *param_2 < local_res20) {
      fVar15 = param_2[2];
      fVar10 = fVar13 - (fVar15 - local_res20) * fVar12;
      fVar11 = fVar6;
      if (0.0 < fVar10) {
        if (fVar10 < fVar13) {
          fVar11 = acosf(fVar10);
        }
        else {
          fVar11 = 0.0;
        }
      }
      fVar12 = fVar13 - (fVar15 - local_res10) * fVar12;
      fVar10 = fVar6;
      if (0.0 < fVar12) {
        if (fVar12 < fVar13) {
          fVar10 = acosf(fVar12);
        }
        else {
          fVar10 = 0.0;
        }
      }
      fVar13 = fVar15 - param_5;
      if (fVar2 <= fVar15 - param_5) {
        fVar13 = fVar2;
      }
      local_res10 = fVar13;
      if (fVar11 == fVar10) {
        piVar1 = (int *)(param_1 + 0x80);
        iVar8 = *piVar1;
        iVar7 = *(int *)(param_1 + 0x84);
        fStackX_14 = fVar3;
        if (iVar8 == iVar7) {
          if (iVar7 == 0) {
            iVar7 = 8;
          }
          else {
            iVar7 = iVar7 / 2 + iVar7;
          }
          iVar5 = iVar8 + 1;
          if (iVar8 + 1 < iVar7) {
            iVar5 = iVar7;
          }
          vector_reserve_qword(piVar1,iVar5);
          iVar8 = *piVar1;
        }
        *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8) =
             CONCAT44(fStackX_14,local_res10);
        *piVar1 = *piVar1 + 1;
        iVar8 = *piVar1;
        iVar7 = *(int *)(param_1 + 0x84);
        local_res10 = fVar13;
        fStackX_14 = fVar4;
        if (iVar8 == iVar7) {
          if (iVar7 != 0) {
            iVar9 = iVar7 + iVar7 / 2;
          }
          iVar7 = iVar8 + 1;
          if (iVar8 + 1 < iVar9) {
            iVar7 = iVar9;
          }
          vector_reserve_qword(piVar1,iVar7);
          iVar8 = *piVar1;
        }
        *(ulonglong *)(*(longlong *)(param_1 + 0x88) + (longlong)iVar8 * 8) =
             CONCAT44(fStackX_14,local_res10);
        *piVar1 = *piVar1 + 1;
      }
      else if ((fVar11 == 0.0) && (fVar10 == fVar6)) {
        fStackX_14 = fVar3 + param_5;
        FUN_1802d54d0(param_1,&local_res10,param_5,9,0xc);
        fStackX_14 = fVar4 - param_5;
        local_res10 = fVar13;
        FUN_1802d54d0(param_1,&local_res10,param_5,0,3);
      }
      else {
        fStackX_14 = fVar3 + param_5;
        FUN_1802d5600(param_1,&local_res10,param_5,(uint)fVar10 ^ DAT_180b28980,
                      (uint)fVar11 ^ DAT_180b28980,3);
        fStackX_14 = fVar4 - param_5;
        local_res10 = fVar13;
        FUN_1802d5600(param_1,&local_res10,param_5,fVar11,fVar10,3);
      }
    }
    FUN_1802d4f30(param_1,*(undefined8 *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x80),param_3);
    *(undefined4 *)(param_1 + 0x80) = 0;
  }
  return;
}



/* FUN_1802db7e0 @ 0x1802db7e0 */

undefined1
FUN_1802db7e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,float param_4,
             undefined8 param_5,undefined1 *param_6,undefined4 *param_7,undefined4 *param_8,
             undefined4 *param_9)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  undefined8 local_res18;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  lVar5 = DAT_180d95e30;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  fVar1 = *(float *)(DAT_180d95e30 + 0x168c);
  *(undefined1 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
  local_res18 = (ulonglong)(uint)param_4 << 0x20;
  iVar8 = imgui_hash_str(param_1,0,
                        *(undefined4 *)
                         (*(longlong *)(*(longlong *)(lVar5 + 0x1af8) + 0x220) + -4 +
                         (longlong)*(int *)(*(longlong *)(lVar5 + 0x1af8) + 0x218) * 4));
  if (*(int *)(lVar5 + 0x1b2c) == iVar8) {
    *(int *)(lVar5 + 0x1b34) = iVar8;
  }
  if (*(int *)(lVar5 + 0x1b30) == iVar8) {
    *(undefined1 *)(lVar5 + 0x1b3f) = 1;
  }
  imgui_format_window_id(param_1,iVar8,&local_res18,0,0x800);
  fVar10 = *(float *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x48) - fVar1;
  if (fVar10 < 0.0) {
    fVar10 = 0.0;
  }
  param_4 = param_4 - fVar1;
  local_68 = CONCAT44(*(undefined4 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x8c),fVar10);
  if (param_4 <= 0.0) {
    param_4 = 0.0;
  }
  local_60 = *(undefined8 *)(*(longlong *)(DAT_180d95e30 + 0x1af8) + 0x198);
  local_res18 = CONCAT44(param_4,DAT_180b274a8 - fVar1);
  uVar6 = imgui_scrollbar_y(param_1,param_2,0x800,&local_res18,0x100100,gui_cursor,&local_68);
  lVar5 = DAT_180d95e30;
  if (param_6 == (undefined1 *)0x0) goto LAB_1802dba9b;
  lVar2 = *(longlong *)(DAT_180d95e30 + 0x1af8);
  if ((*(char *)(DAT_180d95e30 + 0x1d07) == '\0') || (*(char *)(DAT_180d95e30 + 0x1d06) != '\0')) {
    if ((*(byte *)(lVar2 + 0x148) & 1) == 0) goto LAB_1802db9bf;
    lVar3 = *(longlong *)(lVar2 + 0x3a0);
    if (*(longlong *)(DAT_180d95e30 + 0x1b08) == lVar3) {
      iVar8 = *(int *)(DAT_180d95e30 + 0x1b2c);
      if ((((iVar8 == 0) || (iVar8 == *(int *)(lVar2 + 0x144))) ||
          (*(char *)(DAT_180d95e30 + 0x1b3d) != '\0')) || (iVar8 == *(int *)(lVar2 + 0x84))) {
        if ((((*(longlong *)(DAT_180d95e30 + 0x1c98) != 0) &&
             (lVar4 = *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1c98) + 0x3a0), lVar4 != 0)) &&
            ((*(char *)(lVar4 + 0xb0) != '\0' && (lVar4 != lVar3)))) &&
           (((*(uint *)(lVar4 + 0xc) >> 0x1b & 1) != 0 ||
            ((*(uint *)(lVar4 + 0xc) >> 0x1a & 1) != 0)))) goto LAB_1802db9bf;
        if (*(longlong *)(lVar2 + 0x28) != *(longlong *)(DAT_180d95e30 + 0x1c80)) {
          if (*(longlong *)(DAT_180d95e30 + 0x1b78) == 0) goto LAB_1802db9bf;
          if (lVar3 != *(longlong *)(*(longlong *)(DAT_180d95e30 + 0x1b78) + 0x3a0)) {
            uVar7 = 0;
            goto LAB_1802dba98;
          }
        }
        if ((*(byte *)(lVar2 + 0x1a8) & 4) == 0) {
          if (*(int *)(lVar2 + 0x144) != *(int *)(lVar2 + 8)) {
            bVar9 = *(int *)(lVar2 + 0x144) == *(int *)(lVar2 + 0x84);
            goto LAB_1802dba87;
          }
          goto LAB_1802dba89;
        }
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
      }
    }
    else {
      uVar7 = 0;
    }
  }
  else if ((*(int *)(DAT_180d95e30 + 0x1ca0) == 0) ||
          (*(int *)(DAT_180d95e30 + 0x1ca0) != *(int *)(lVar2 + 0x144))) {
LAB_1802db9bf:
    uVar7 = 0;
  }
  else {
    bVar9 = *(int *)(lVar2 + 0x144) == *(int *)(lVar2 + 8);
LAB_1802dba87:
    if (bVar9) {
LAB_1802dba89:
      if (*(char *)(lVar2 + 0xb1) != '\0') {
        uVar7 = 0;
        goto LAB_1802dba98;
      }
    }
    uVar7 = 1;
  }
LAB_1802dba98:
  *param_6 = uVar7;
LAB_1802dba9b:
  if (local_50._4_1_ != '\0') {
    *(undefined1 *)(*(longlong *)(lVar5 + 0x1af8) + 0xb1) = 1;
    lVar5 = *(longlong *)(lVar5 + 0x1af8);
    *(undefined4 *)(lVar5 + 0x94) = (undefined4)local_48;
    *(undefined4 *)(lVar5 + 0x9c) = 0;
  }
  imgui_finalize_child_window_size();
  if (param_7 != (undefined4 *)0x0) {
    *param_7 = local_48._4_4_;
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = (undefined4)local_40;
  }
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = local_40._4_4_;
  }
  return uVar6;
}



/* FUN_1804c6fd0 @ 0x1804c6fd0 */

void FUN_1804c6fd0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined8 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9,undefined4 param_10)

{
  undefined8 local_18;
  undefined4 local_10;
  
  local_10 = param_10;
  local_18 = param_2;
  imgui_format_range(param_6,param_1,param_3,&local_18,param_3,param_4,param_5,param_6,param_7,
                CONCAT44(param_9,param_8));
  return;
}



/* FUN_1804c7050 @ 0x1804c7050 */

void FUN_1804c7050(undefined8 param_1)

{
  undefined4 local_res10;
  undefined4 local_res14;
  
  local_res10 = DAT_180b27698;
  local_res14 = 0;
  imgui_format_percentage(param_1,&local_res10);
  return;
}



/* FUN_1804c7140 @ 0x1804c7140 */

void FUN_1804c7140(undefined8 param_1,undefined8 param_2,char *param_3)

{
  char cVar1;
  longlong lVar2;
  char *pcVar4;
  int iVar5;
  longlong lVar3;
  
  iVar5 = 0;
  cVar1 = *param_3;
  pcVar4 = param_3;
  while (cVar1 != '\0') {
    lVar2 = -1;
    do {
      lVar3 = lVar2;
      lVar2 = lVar3 + 1;
    } while (pcVar4[lVar2] != '\0');
    iVar5 = iVar5 + 1;
    pcVar4 = pcVar4 + lVar3 + 2;
    cVar1 = *pcVar4;
  }
  imgui_render_unknown_item(param_1,param_2,&LAB_180135980,param_3,iVar5);
  return;
}



/* FUN_1804c73c0 @ 0x1804c73c0 */

void FUN_1804c73c0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_res18 [2];
  undefined4 local_res20 [2];
  
  local_res18[0] = param_4;
  local_res20[0] = param_3;
  imgui_format_text(param_1,param_2,param_2,local_res20,local_res18);
  return;
}



/* FUN_1804c7950 @ 0x1804c7950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4 FUN_1804c7950(undefined8 param_1,void *param_2,undefined1 *param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 auStack_1b8 [32];
  undefined4 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined **local_178;
  undefined1 *local_170;
  int local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  char local_148 [256];
  ulonglong local_48;
  
  local_150 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1b8;
  memset(local_148,0,0x100);
  if (param_2 != (void *)0x0) {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(char *)((longlong)param_2 + lVar6) != '\0');
    iVar3 = (int)lVar6;
    if (0x100 < iVar3) {
      iVar3 = 0x100;
    }
    memcpy(local_148,param_2,(longlong)iVar3);
  }
  local_158 = 0;
  local_188 = 0;
  local_190 = 0;
  local_198 = 0;
  uVar2 = imgui_scrollbar_y(param_1,local_148,0x100,&local_158);
  *param_3 = uVar2;
  pcVar1 = *(code **)(*DAT_180d9da28 + 0x70);
  local_178 = rglVarString::vftable;
  local_160 = 0;
  local_170 = (undefined1 *)0x0;
  local_168 = 0;
  lVar6 = -1;
  do {
    lVar8 = lVar6;
    lVar6 = lVar8 + 1;
  } while (local_148[lVar8 + 1] != '\0');
  iVar3 = (int)(lVar8 + 1);
  if (iVar3 == 0) {
    local_168 = 0;
  }
  else {
    uVar7 = (int)lVar8 + 2;
    uVar4 = uVar7;
    if ((int)uVar7 < 0x10) {
      uVar4 = 0x10;
    }
    local_170 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
    *local_170 = 0;
    uVar5 = FUN_18074b310(local_170);
    local_160 = CONCAT44(local_160._4_4_,uVar5);
    memcpy(local_170,local_148,(ulonglong)uVar7);
    local_168 = iVar3;
  }
  uVar5 = (*pcVar1)(DAT_180d9da28,&local_178);
  local_178 = rglVarString::vftable;
  if (local_170 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return uVar5;
}



