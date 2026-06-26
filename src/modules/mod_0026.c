// Module: mod_0026
// Purpose: Register and query shader/post-processing material flags and macros.
// Description: Contains helpers for registering shader keywords, testing material
// shader flags (self-illumination, water surface, skybox, alpha-test, albedo,
// postfx), building and parsing shader identifiers, caching shader flags, and
// maintaining deferred shader object lists.
#include "../TaleWorlds.Native.h"

// Function: shader_register_flag_thunk
// Purpose: Forward a flag registration call to the internal helper.
// Description: Thunk that calls FUN_18021ba00 using the object pointer at
// param_1 plus a default sentinel argument.

void shader_register_flag_thunk(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18021ba00(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: shader_register_flag_thunk_2
// Purpose: Forward a flag registration call to the internal helper.
// Description: Identical to shader_register_flag_thunk; compiler-generated
// duplicate entry point.

void shader_register_flag_thunk_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18021ba00(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: shader_register_materials
// Purpose: Register all shader flags required by a material.
// Description: Copies material technique definitions and emits per-technique
// shader keyword strings based on material state.

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void shader_register_materials(undefined8 *******param_1,longlong *param_2)

{
  longlong *plVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  char cVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined8 *******pppppppuVar14;
  char *pcVar15;
  ulonglong uVar16;
  undefined8 *******pppppppuVar17;
  undefined8 *******pppppppuVar18;
  undefined8 *******_Dst;
  void *pvVar19;
  longlong lVar20;
  char *_Str;
  uint *puVar21;
  longlong lVar22;
  ulonglong *puVar23;
  undefined8 ******ppppppuVar24;
  longlong lVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  byte bVar30;
  size_t sVar31;
  uint uVar32;
  ulonglong uVar33;
  undefined8 *******local_res8;
  char local_res10;
  char local_res18;
  char local_res20;
  undefined8 *******in_stack_fffffffffffffde0;
  undefined8 *******local_208;
  undefined8 local_200;
  char local_1f8;
  char local_1f7;
  char local_1f6;
  undefined8 *******local_1f0;
  undefined8 *******pppppppuStack_1e8;
  undefined8 *******local_1e0;
  ulonglong local_1d8;
  undefined8 *******local_1d0;
  undefined8 *******pppppppuStack_1c8;
  undefined8 local_1c0;
  ulonglong local_1b8;
  undefined8 *******local_1b0;
  undefined8 *******pppppppuStack_1a8;
  undefined8 *******local_1a0;
  uint local_198;
  uint local_190;
  uint local_18c;
  ulonglong local_188;
  longlong local_180;
  undefined8 *******local_178;
  undefined8 *******local_170;
  undefined8 *******local_168;
  undefined4 local_160;
  longlong local_158;
  longlong lStack_150;
  undefined8 local_148;
  undefined4 local_140;
  longlong local_138;
  longlong lStack_130;
  undefined8 local_128;
  undefined4 local_120;
  longlong local_118;
  longlong lStack_110;
  undefined8 local_108;
  undefined4 local_100;
  longlong local_f8;
  longlong lStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  longlong local_d8 [3];
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  
  local_b8 = 0xfffffffffffffffe;
  plVar1 = (longlong *)param_2[1];
  lVar22 = (plVar1[1] - *plVar1) / 6 + (plVar1[1] - *plVar1 >> 0x3f);
  _Dst = (undefined8 *******)0x0;
  uVar32 = 0;
  lVar22 = (lVar22 >> 3) - (lVar22 >> 0x3f);
  local_160 = (undefined4)plVar1[3];
  pppppppuVar14 = _Dst;
  local_res8 = param_1;
  if (lVar22 != 0) {
    pppppppuVar14 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 0x30);
  }
  local_168 = pppppppuVar14 + lVar22 * 6;
  lVar22 = plVar1[1];
  local_178 = pppppppuVar14;
  local_170 = pppppppuVar14;
  uVar29 = _DAT_180b27b70;
  uVar28 = _UNK_180b27b78;
  uVar27 = _DAT_180b27c70;
  uVar33 = _UNK_180b27c78;
  uVar5 = _DAT_180b28600;
  uVar6 = _UNK_180b28608;
  uVar7 = _DAT_180b28610;
  uVar8 = _UNK_180b28618;
  for (lVar25 = *plVar1; _DAT_180b27b70 = uVar29, _UNK_180b27b78 = uVar28, _DAT_180b27c70 = uVar27,
      _UNK_180b27c78 = uVar33, _DAT_180b28600 = uVar5, _UNK_180b28608 = uVar6,
      _DAT_180b28610 = uVar7, _UNK_180b28618 = uVar8, lVar25 != lVar22; lVar25 = lVar25 + 0x30) {
    local_res8 = pppppppuVar14;
    FUN_180722e70(pppppppuVar14,lVar25);
    pppppppuVar14[4] = *(undefined8 *******)(lVar25 + 0x20);
    *(undefined1 *)(pppppppuVar14 + 5) = *(undefined1 *)(lVar25 + 0x28);
    pppppppuVar14 = pppppppuVar14 + 6;
    uVar29 = _DAT_180b27b70;
    uVar28 = _UNK_180b27b78;
    uVar27 = _DAT_180b27c70;
    uVar33 = _UNK_180b27c78;
    uVar5 = _DAT_180b28600;
    uVar6 = _UNK_180b28608;
    uVar7 = _DAT_180b28610;
    uVar8 = _UNK_180b28618;
  }
  lVar22 = *param_2;
  lVar25 = *(longlong *)(lVar22 + 0x1e8);
  uVar26 = *(ulonglong *)(lVar22 + 0x140);
  uVar16 = *(ulonglong *)(lVar25 + 0x1608);
  lVar20 = lVar22;
  local_180 = lVar25;
  local_170 = pppppppuVar14;
  if (uVar16 == 0xffffffffffffffff) {
    FUN_18027dae0(lVar25);
    uVar16 = *(ulonglong *)(lVar25 + 0x1608);
    lVar20 = *param_2;
  }
  uVar26 = uVar26 & ~uVar16;
  uVar16 = param_2[2];
  local_188 = uVar26;
  if (((uVar16 != 0) && (*(int *)(*(longlong *)(lVar20 + 0x1e8) + 0x20) == 0xd)) &&
     (iVar11 = strcmp(*(char **)(*(longlong *)(lVar20 + 0x1e8) + 0x18),"water_surface"), iVar11 == 0
     )) {
    uVar26 = uVar26 & ~uVar16;
    local_188 = uVar26;
  }
  local_d8[0] = 0;
  local_d8[1] = 0;
  local_d8[2] = 0;
  local_c0 = 3;
  local_118 = 0;
  lStack_110 = 0;
  local_108 = 0;
  local_100 = 3;
  local_138 = 0;
  lStack_130 = 0;
  local_128 = 0;
  local_120 = 3;
  local_158 = 0;
  lStack_150 = 0;
  local_148 = 0;
  local_140 = 3;
  local_f8 = 0;
  lStack_f0 = 0;
  local_e8 = 0;
  local_e0 = 3;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 3;
  lVar25 = *param_2;
  cVar10 = material_get_shader_name(lVar25);
  if (cVar10 == '\0') {
    lVar20 = *(longlong *)(lVar25 + 200);
    uVar32 = 0;
    if (lVar20 != 0) {
      if ((*(byte *)(lVar20 + 0x2e0) & 1) == 0) {
        uVar32 = 0;
        if (*(int *)(lVar20 + 0x324) == 0x15) {
          uVar32 = 0x40000;
        }
      }
      else {
        uVar32 = 0x10000;
      }
    }
    lVar25 = *(longlong *)(lVar25 + 0xd0);
    if (lVar25 != 0) {
      if ((*(byte *)(lVar25 + 0x2e0) & 1) == 0) {
        if (*(int *)(lVar25 + 0x324) == 0x15) {
          uVar32 = uVar32 | 0x80000;
        }
      }
      else {
        uVar32 = uVar32 | 0x20000;
      }
    }
  }
  pcVar15 = *(char **)(*(longlong *)(*param_2 + 0x1e8) + 0x18);
  _Str = "";
  if (pcVar15 != (char *)0x0) {
    _Str = pcVar15;
  }
  pcVar15 = strstr(_Str,"particle_shading");
  if ((pcVar15 != (char *)0x0) || (local_res18 = '\0', *(char *)((longlong)param_2 + 0x19) != '\0'))
  {
    local_res18 = '\x01';
  }
  local_res20 = (char)param_2[3];
  if ((local_res20 != '\0') ||
     (local_res8 = (undefined8 *******)((ulonglong)local_res8 & 0xffffffffffffff00),
     local_res18 != '\0')) {
    local_res8 = (undefined8 *******)CONCAT71(local_res8._1_7_,1);
  }
  lVar25 = *param_2;
  uVar13 = *(uint *)(*(longlong *)(lVar25 + 0x1e8) + 0x1c4);
  if ((0xc < uVar13) || (local_res10 = '\x01', (0x1966U >> (uVar13 & 0x1f) & 1) == 0)) {
    local_res10 = '\0';
  }
  local_18c = *(uint *)(lVar25 + 0x138) >> 5 & 0xffffff01;
  local_1f8 = *(char *)(lVar25 + 0x13c);
  if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
    local_1f0 = (undefined8 *******)rglVarString::vftable;
    local_1d8 = 0;
    pppppppuStack_1e8 = (undefined8 *******)0x0;
    local_1e0 = (undefined8 *******)((ulonglong)local_1e0 & 0xffffffff00000000);
    pppppppuVar14 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
    *(char *)pppppppuVar14 = '\0';
    pppppppuStack_1e8 = pppppppuVar14;
    uVar12 = FUN_18074b310(pppppppuVar14);
    uVar9 = s_disable_vertex_color_alpha_180af0ad0._8_8_;
    local_1d8 = CONCAT44(local_1d8._4_4_,uVar12);
    *pppppppuVar14 = (undefined8 ******)s_disable_vertex_color_alpha_180af0ad0._0_8_;
    *(undefined8 *)((longlong)pppppppuVar14 + 8) = uVar9;
    *(undefined8 *)((longlong)pppppppuVar14 + 0x10) = s_disable_vertex_color_alpha_180af0ad0._16_8_;
    *(undefined2 *)((longlong)pppppppuVar14 + 0x18) = s_disable_vertex_color_alpha_180af0ad0._24_2_;
    *(char *)((longlong)pppppppuVar14 + 0x1a) = s_disable_vertex_color_alpha_180af0ad0[0x1a];
    local_1e0 = (undefined8 *******)CONCAT44(local_1e0._4_4_,0x1a);
    if (local_170 < local_168) {
      FUN_18021f0b0(local_170,&local_1f0,FUN_180048580);
      local_170 = local_170 + 6;
    }
    else {
      FUN_18021c3e0(&local_178,&local_1f0);
      pppppppuVar14 = pppppppuStack_1e8;
    }
    local_1f0 = (undefined8 *******)rglVarString::vftable;
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    pppppppuStack_1e8 = (undefined8 *******)0x0;
    local_1d8 = local_1d8 & 0xffffffff00000000;
    local_1f0 = (undefined8 *******)rglString_base::vftable;
    local_1d0 = (undefined8 *******)rglVarString::vftable;
    local_1b8 = 0;
    pppppppuStack_1c8 = (undefined8 *******)0x0;
    local_1c0 = (undefined8 *******)((ulonglong)local_1c0._4_4_ << 0x20);
    pppppppuVar14 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c);
    *(char *)pppppppuVar14 = '\0';
    pppppppuStack_1c8 = pppppppuVar14;
    uVar12 = FUN_18074b310(pppppppuVar14);
    uVar9 = s_use_mapped_cloth_simulation_180af0b30._8_8_;
    local_1b8 = CONCAT44(local_1b8._4_4_,uVar12);
    *pppppppuVar14 = (undefined8 ******)s_use_mapped_cloth_simulation_180af0b30._0_8_;
    *(undefined8 *)((longlong)pppppppuVar14 + 8) = uVar9;
    *(undefined8 *)((longlong)pppppppuVar14 + 0x10) = s_use_mapped_cloth_simulation_180af0b30._16_8_
    ;
    *(undefined4 *)((longlong)pppppppuVar14 + 0x18) = s_use_mapped_cloth_simulation_180af0b30._24_4_
    ;
    local_1c0 = (undefined8 *******)CONCAT44(local_1c0._4_4_,0x1b);
    if (local_170 < local_168) {
      FUN_18021f0b0();
      local_170 = local_170 + 6;
    }
    else {
      FUN_18021c3e0(&local_178,&local_1d0);
      pppppppuVar14 = pppppppuStack_1c8;
    }
    local_1d0 = (undefined8 *******)rglVarString::vftable;
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    pppppppuStack_1c8 = (undefined8 *******)0x0;
    local_1b8 = local_1b8 & 0xffffffff00000000;
    local_1d0 = (undefined8 *******)rglString_base::vftable;
    lVar25 = *param_2;
  }
  if ((*(longlong *)(lVar25 + 0xb8) != 0) &&
     ((*(uint *)(*(longlong *)(lVar25 + 0xb8) + 0x328) >> 0xf & 1) == 0)) {
    lVar20 = *(longlong *)(lVar25 + 0x1e8);
    uVar16 = *(ulonglong *)(lVar20 + 0x15d0);
    if (uVar16 == 0xffffffffffffffff) {
      FUN_18027dae0(lVar20);
      uVar16 = *(ulonglong *)(lVar20 + 0x15d0);
      lVar25 = *param_2;
    }
    local_188 = uVar26 | uVar16;
  }
  bVar30 = (byte)(*(uint *)(lVar25 + 0x138) >> 0x13) & 1;
  cVar10 = FUN_180269160(lVar25);
  if ((cVar10 == '\0') || (bVar30 != 0)) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  lVar25 = *param_2;
  cVar10 = *(char *)(lVar25 + 0x13c);
  if (((cVar10 == '\x06') || (cVar10 == '\0')) || (bVar30 != 0)) {
    uVar13 = *(uint *)(lVar25 + 0x138);
    if ((uVar13 & 4) != 0) goto LAB_1801ff3f4;
    uVar12 = 1;
  }
  else {
    uVar13 = *(uint *)(lVar25 + 0x138);
LAB_1801ff3f4:
    uVar12 = 0;
  }
  if (((uVar13 & 0x2000010c) == 0) &&
     (((cVar10 == '\x06' || (cVar10 == '\0')) || ((uVar13 >> 0x12 & 1) != 0)))) {
    local_1f6 = '\x01';
  }
  else {
    local_1f6 = '\0';
  }
  if (bVar3) {
LAB_1801ff453:
    if ((*(uint *)(lVar25 + 0x138) & 0x40000) != 0) goto LAB_1801ff463;
    bVar3 = false;
  }
  else {
    pcVar15 = "";
    if (*(char **)(lVar22 + 0x2e0) != (char *)0x0) {
      pcVar15 = *(char **)(lVar22 + 0x2e0);
    }
    pcVar15 = strstr(pcVar15,"decal");
    lVar25 = *param_2;
    if (pcVar15 != (char *)0x0) goto LAB_1801ff453;
LAB_1801ff463:
    bVar3 = true;
  }
  if ((*(char *)(lVar25 + 0x13c) == '\x01') && ((*(uint *)(lVar25 + 0x138) & 0x80000) != 0)) {
    local_1f7 = '\x01';
    bVar3 = false;
    uVar12 = 1;
  }
  else {
    local_1f7 = '\0';
  }
  if (local_res18 == '\0') {
    uVar12 = 1;
  }
  local_200 = (undefined8 *******)CONCAT44(local_200._4_4_,uVar12);
  local_190 = 0;
  if ((char)param_2[5] != '\0') {
    if (*(int *)(DAT_180d91da8 + 0x700) == 2) {
      local_190 = 0x400;
    }
    else {
      local_190 = 0;
      if (*(int *)(DAT_180d91da8 + 0x700) == 0) {
        local_190 = 0x200;
      }
    }
  }
  uVar13 = local_190;
  bVar4 = false;
  local_res18 = '\0';
  pcVar15 = "";
  if (*(char **)(lVar25 + 0x2e0) != (char *)0x0) {
    pcVar15 = *(char **)(lVar25 + 0x2e0);
  }
  pcVar15 = strstr(pcVar15,"bridge_plank");
  if (pcVar15 == (char *)0x0) {
    pcVar15 = "";
    if (*(char **)(*param_2 + 0x18) != (char *)0x0) {
      pcVar15 = *(char **)(*param_2 + 0x18);
    }
    pcVar15 = strstr(pcVar15,"bw_oar_wood_a");
    if ((pcVar15 == (char *)0x0) && (*(char *)((longlong)param_2 + 0x2c) == '\0'))
    goto LAB_1801ff538;
  }
  bVar4 = true;
  local_res18 = '\x01';
LAB_1801ff538:
  if (bVar3) {
    local_1f0 = (undefined8 *******)0x0;
    pppppppuStack_1e8 = (undefined8 *******)0x0;
    local_1e0 = (undefined8 *******)0x0;
    local_1d8 = CONCAT44(local_1d8._4_4_,3);
    if (*(char *)((longlong)param_2 + 0x29) != '\0') {
      local_208 = (undefined8 *******)CONCAT44(local_208._4_4_,8);
      vector_push_uint(&local_1f0,&local_208);
    }
    if ((char)param_2[5] == '\0') {
      local_208._0_4_ = 0x400;
      vector_push_uint(&local_1f0,&local_208);
      local_208 = (undefined8 *******)CONCAT44(local_208._4_4_,0x200);
      vector_push_uint(&local_1f0,&local_208);
    }
    local_208._0_4_ = 0x20;
    vector_push_uint(&local_1f0,&local_208);
    local_208._0_4_ = 0x10;
    vector_push_uint(&local_1f0,&local_208);
    local_208._0_4_ = 0x80000000;
    vector_push_uint(&local_1f0,&local_208);
    local_208._0_4_ = 0x200000;
    vector_push_uint(&local_1f0,&local_208);
    if (bVar4) {
      local_208._0_4_ = 0x20000000;
      vector_push_uint(&local_1f0,&local_208);
    }
    if ((char)local_res8 != '\0') {
      local_208._0_4_ = 0x8000;
      vector_push_uint(&local_1f0,&local_208);
    }
    if (local_res20 != '\0') {
      local_208._0_4_ = 2;
      vector_push_uint(&local_1f0,&local_208);
      local_208._0_4_ = 0x80;
      vector_push_uint(&local_1f0,&local_208);
    }
    if ((local_1f8 == '\x06') && (*(char *)((longlong)param_2 + 0x2a) != '\0')) {
      local_208._0_4_ = 0x100000;
      vector_push_uint(&local_1f0,&local_208);
    }
    if (local_res10 != '\0') {
      local_208._0_4_ = 0x40000000;
      vector_push_uint(&local_1f0,&local_208);
    }
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_208._0_4_ = 0x100;
      vector_push_uint(&local_1f0,&local_208);
    }
    local_208 = (undefined8 *******)CONCAT44(local_208._4_4_,0x2000);
    vector_push_uint(&local_1f0,&local_208);
    uVar2 = uVar13 | uVar32 | 0x400000;
    if ((char)local_18c == '\0') {
      uVar2 = uVar13 | uVar32;
    }
    FUN_1802099c0(*(undefined8 *)(*param_2 + 0x1e8),uVar2,local_d8,&local_1f0,
                  *(undefined8 *)(*param_2 + 0x1e8));
    local_1b0 = (undefined8 *******)0x0;
    pppppppuStack_1a8 = (undefined8 *******)0x0;
    local_1a0 = (undefined8 *******)0x0;
    local_198 = 3;
    material_set_tableau_flags();
    pppppppuVar18 = pppppppuStack_1a8;
    pppppppuVar14 = local_1b0;
    local_208 = &local_1d0;
    uVar26 = (longlong)pppppppuStack_1a8 - (longlong)local_1b0;
    lVar22 = (longlong)uVar26 >> 3;
    local_1b8 = CONCAT44(local_1b8._4_4_,local_198);
    pppppppuVar17 = _Dst;
    if (7 < uVar26) {
      pppppppuVar17 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,local_198 & 0xff);
    }
    local_1c0 = pppppppuVar17 + lVar22;
    local_1d0 = pppppppuVar17;
    if (pppppppuVar14 != pppppppuVar18) {
      pppppppuStack_1c8 = pppppppuVar17;
      pvVar19 = memmove(pppppppuVar17,pppppppuVar14,uVar26);
      pppppppuVar17 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
    }
    in_stack_fffffffffffffde0 = &local_1d0;
    pppppppuStack_1c8 = pppppppuVar17;
    material_set_cloth_simulation();
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    if (local_1f0 != (undefined8 *******)0x0) {
      FUN_18074b280();
    }
  }
  if ((char)local_200 == '\0') {
    cVar10 = (char)local_18c;
  }
  else {
    local_1d0 = (undefined8 *******)0x0;
    pppppppuStack_1c8 = (undefined8 *******)0x0;
    local_1c0 = (undefined8 *******)0x0;
    local_1b8 = CONCAT44(local_1b8._4_4_,3);
    if (*(char *)((longlong)param_2 + 0x29) != '\0') {
      local_200 = (undefined8 *******)CONCAT44(local_200._4_4_,8);
      vector_push_uint(&local_1d0,&local_200);
    }
    if ((char)param_2[5] == '\0') {
      local_200._0_4_ = 0x400;
      vector_push_uint(&local_1d0,&local_200);
      local_200 = (undefined8 *******)CONCAT44(local_200._4_4_,0x200);
      vector_push_uint(&local_1d0,&local_200);
    }
    local_200._0_4_ = 0x800000;
    vector_push_uint(&local_1d0,&local_200);
    if (local_res18 != '\0') {
      local_200._0_4_ = 0x20000000;
      vector_push_uint(&local_1d0,&local_200);
    }
    if ((*(char *)((longlong)param_2 + 0x2b) != '\0') && ((char)param_2[5] == '\0')) {
      local_200._0_4_ = 0x1000000;
      vector_push_uint(&local_1d0,&local_200);
    }
    if ((char)local_res8 != '\0') {
      local_200._0_4_ = 0x8000;
      vector_push_uint(&local_1d0,&local_200);
    }
    if (local_res20 != '\0') {
      local_200._0_4_ = 2;
      vector_push_uint(&local_1d0,&local_200);
      local_200._0_4_ = 0x80;
      vector_push_uint(&local_1d0,&local_200);
    }
    if ((local_1f8 == '\x06') && (*(char *)((longlong)param_2 + 0x2a) != '\0')) {
      local_200._0_4_ = 0x100000;
      vector_push_uint(&local_1d0,&local_200);
    }
    if (local_res10 != '\0') {
      local_200._0_4_ = 0x40000000;
      vector_push_uint(&local_1d0,&local_200);
    }
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_200._0_4_ = 0x100;
      vector_push_uint(&local_1d0,&local_200);
    }
    cVar10 = (char)local_18c;
    uVar13 = local_190 | uVar32 | 0x400000;
    if (cVar10 == '\0') {
      uVar13 = local_190 | uVar32;
    }
    uVar32 = uVar13 | 4;
    if (local_1f7 == '\0') {
      uVar32 = uVar13;
    }
    FUN_1802099c0(*(undefined8 *)(*param_2 + 0x1e8),uVar32,&local_118,&local_1d0,
                  *(undefined8 *)(*param_2 + 0x1e8));
    uVar26 = lStack_110 - local_118 >> 2;
    pppppppuVar14 = _Dst;
    if (0xf < uVar26) {
      puVar23 = (ulonglong *)(local_118 + 0x20);
      do {
        puVar23[-4] = uVar27 & puVar23[-4];
        puVar23[-3] = uVar33 & puVar23[-3];
        puVar23[-2] = uVar27 & puVar23[-2];
        puVar23[-1] = uVar33 & puVar23[-1];
        *puVar23 = uVar27 & *puVar23;
        puVar23[1] = uVar33 & puVar23[1];
        puVar23[2] = uVar27 & puVar23[2];
        puVar23[3] = uVar33 & puVar23[3];
        uVar32 = (int)pppppppuVar14 + 0x10;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar23 = puVar23 + 8;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar26 - ((uint)uVar26 & 0xf));
    }
    if ((ulonglong)(longlong)(int)pppppppuVar14 < uVar26) {
      puVar21 = (uint *)(local_118 + (longlong)(int)pppppppuVar14 * 4);
      do {
        *puVar21 = *puVar21 & 0x20ffc78f;
        uVar32 = (int)pppppppuVar14 + 1;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar21 = puVar21 + 1;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar26);
    }
    local_1b0 = (undefined8 *******)0x0;
    pppppppuStack_1a8 = (undefined8 *******)0x0;
    local_1a0 = (undefined8 *******)0x0;
    local_198 = 3;
    material_set_tableau_flags(pppppppuVar14,*param_2,local_188,&local_1b0,&local_178,
                  (ulonglong)in_stack_fffffffffffffde0 & 0xffffffffffffff00);
    pppppppuVar18 = pppppppuStack_1a8;
    pppppppuVar14 = local_1b0;
    local_200 = &local_1f0;
    uVar27 = (longlong)pppppppuStack_1a8 - (longlong)local_1b0;
    lVar22 = (longlong)uVar27 >> 3;
    local_1d8 = CONCAT44(local_1d8._4_4_,local_198);
    pppppppuVar17 = _Dst;
    if (7 < uVar27) {
      pppppppuVar17 = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,local_198 & 0xff);
    }
    local_1e0 = pppppppuVar17 + lVar22;
    local_1f0 = pppppppuVar17;
    if (pppppppuVar14 != pppppppuVar18) {
      pppppppuStack_1e8 = pppppppuVar17;
      pvVar19 = memmove(pppppppuVar17,pppppppuVar14,uVar27);
      pppppppuVar17 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
    }
    pppppppuStack_1e8 = pppppppuVar17;
    material_set_cloth_simulation();
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    if (local_1d0 != (undefined8 *******)0x0) {
      FUN_18074b280();
    }
  }
  if (local_1f6 != '\0') {
    local_1f0 = (undefined8 *******)0x0;
    pppppppuStack_1e8 = (undefined8 *******)0x0;
    local_1e0 = (undefined8 *******)0x0;
    local_1d8 = CONCAT44(local_1d8._4_4_,3);
    if ((char)param_2[5] == '\0') {
      local_200 = (undefined8 *******)CONCAT44(local_200._4_4_,0x400);
      vector_push_uint(&local_1f0,&local_200);
    }
    if ((char)local_res8 != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x8000);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (local_res20 != '\0') {
      local_res8._0_4_ = 2;
      vector_push_uint(&local_1f0,&local_res8);
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x80);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (local_res10 != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x40000000);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (local_res18 != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x20000000);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x100);
      vector_push_uint(&local_1f0,&local_res8);
    }
    uVar32 = local_190 | 0x400000;
    if (cVar10 == '\0') {
      uVar32 = local_190;
    }
    FUN_1802099c0(*(undefined8 *)(*param_2 + 0x1e8),uVar32,&local_138,&local_1f0,
                  *(undefined8 *)(*param_2 + 0x1e8));
    uVar27 = lStack_130 - local_138 >> 2;
    pppppppuVar14 = _Dst;
    if (0xf < uVar27) {
      puVar23 = (ulonglong *)(local_138 + 0x20);
      do {
        puVar23[-4] = puVar23[-4] & uVar5;
        puVar23[-3] = puVar23[-3] & uVar6;
        puVar23[-2] = uVar5 & puVar23[-2];
        puVar23[-1] = uVar6 & puVar23[-1];
        *puVar23 = *puVar23 & uVar5;
        puVar23[1] = puVar23[1] & uVar6;
        puVar23[2] = uVar5 & puVar23[2];
        puVar23[3] = uVar6 & puVar23[3];
        uVar32 = (int)pppppppuVar14 + 0x10;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar23 = puVar23 + 8;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar27 - ((uint)uVar27 & 0xf));
    }
    if ((ulonglong)(longlong)(int)pppppppuVar14 < uVar27) {
      puVar21 = (uint *)(local_138 + (longlong)(int)pppppppuVar14 * 4);
      do {
        *puVar21 = *puVar21 & 0x60008182;
        uVar32 = (int)pppppppuVar14 + 1;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar21 = puVar21 + 1;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar27);
    }
    lVar22 = *param_2;
    cVar10 = FUN_1802697e0(lVar22);
    if ((cVar10 == '\0') && (*(char *)(lVar22 + 0x394) == '\t')) {
      uVar32 = *(uint *)(lVar22 + 0x390);
      if ((uVar32 >> 0x1e & 1) == 0) {
        if ((uVar32 >> 0x1c & 1) == 0) {
          bVar30 = (byte)(uVar32 >> 0x18);
          if ((int)uVar32 < 0) {
            if ((uVar32 >> 0x1b & 1) == 0) {
              bVar30 = bVar30 & 1 | 0xc;
            }
            else {
              bVar30 = bVar30 & 1 | 0xe;
            }
          }
          else if ((uVar32 >> 0x19 & 1) == 0) {
            bVar30 = bVar30 & 1;
          }
          else if ((uVar32 >> 0x1b & 1) == 0) {
            bVar30 = bVar30 & 1 | 2;
          }
          else {
            bVar30 = ((uVar32 >> 0x18 & 1) != 0) + 7;
          }
        }
        else {
          bVar30 = 4;
        }
      }
      else {
        bVar30 = 9;
      }
      *(byte *)(lVar22 + 0x394) = bVar30;
    }
    local_1d0 = (undefined8 *******)0x0;
    pppppppuStack_1c8 = (undefined8 *******)0x0;
    local_1c0 = (undefined8 *******)0x0;
    local_1b8 = CONCAT44(local_1b8._4_4_,3);
    material_set_tableau_flags();
    pppppppuVar14 = local_1d0;
    local_res8 = &local_1b0;
    sVar31 = (longlong)pppppppuStack_1c8 - (longlong)local_1d0;
    lVar22 = (longlong)sVar31 >> 3;
    local_198 = (uint)local_1b8;
    pppppppuVar18 = _Dst;
    if (lVar22 != 0) {
      pppppppuVar18 =
           (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,(uint)local_1b8 & 0xff);
    }
    local_1a0 = pppppppuVar18 + lVar22;
    local_1b0 = pppppppuVar18;
    if (pppppppuVar14 != pppppppuStack_1c8) {
      pppppppuStack_1a8 = pppppppuVar18;
      pvVar19 = memmove(pppppppuVar18,pppppppuVar14,sVar31);
      pppppppuVar18 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
    }
    pppppppuVar17 = &local_1b0;
    pppppppuStack_1a8 = pppppppuVar18;
    material_set_cloth_simulation();
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_res8 = &local_1b0;
      local_198 = (uint)local_1b8;
      pppppppuVar18 = _Dst;
      if (lVar22 != 0) {
        pppppppuVar18 =
             (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,(uint)local_1b8 & 0xff);
      }
      local_1a0 = pppppppuVar18 + lVar22;
      local_1b0 = pppppppuVar18;
      if (pppppppuVar14 != pppppppuStack_1c8) {
        pppppppuStack_1a8 = pppppppuVar18;
        pvVar19 = memmove(pppppppuVar18,pppppppuVar14,sVar31);
        pppppppuVar18 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
      }
      pppppppuVar17 = &local_1b0;
      pppppppuStack_1a8 = pppppppuVar18;
      material_set_cloth_simulation();
    }
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    if (local_1f0 != (undefined8 *******)0x0) {
      FUN_18074b280();
    }
    local_1f0 = (undefined8 *******)0x0;
    pppppppuStack_1e8 = (undefined8 *******)0x0;
    local_1e0 = (undefined8 *******)0x0;
    local_1d8 = CONCAT44(local_1d8._4_4_,3);
    if ((char)param_2[5] == '\0') {
      local_res8._0_4_ = 0x400;
      vector_push_uint(&local_1f0,&local_res8);
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x200);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x100);
      vector_push_uint(&local_1f0,&local_res8);
    }
    if (local_res18 != '\0') {
      local_res8 = (undefined8 *******)CONCAT44(local_res8._4_4_,0x20000000);
      vector_push_uint(&local_1f0,&local_res8);
    }
    FUN_1802099c0(*(undefined8 *)(*param_2 + 0x1e8),local_190,&local_158,&local_1f0,
                  *(undefined8 *)(*param_2 + 0x1e8));
    uVar27 = lStack_150 - local_158 >> 2;
    pppppppuVar14 = _Dst;
    if (0xf < uVar27) {
      puVar23 = (ulonglong *)(local_158 + 0x20);
      do {
        puVar23[-4] = uVar29 & puVar23[-4];
        puVar23[-3] = uVar28 & puVar23[-3];
        puVar23[-2] = uVar29 & puVar23[-2];
        puVar23[-1] = uVar28 & puVar23[-1];
        *puVar23 = uVar29 & *puVar23;
        puVar23[1] = uVar28 & puVar23[1];
        puVar23[2] = puVar23[2] & uVar29;
        puVar23[3] = puVar23[3] & uVar28;
        uVar32 = (int)pppppppuVar14 + 0x10;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar23 = puVar23 + 8;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar27 - ((uint)uVar27 & 0xf));
    }
    if ((ulonglong)(longlong)(int)pppppppuVar14 < uVar27) {
      puVar21 = (uint *)(local_158 + (longlong)(int)pppppppuVar14 * 4);
      do {
        *puVar21 = *puVar21 & 0x208782;
        uVar32 = (int)pppppppuVar14 + 1;
        pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
        puVar21 = puVar21 + 1;
      } while ((ulonglong)(longlong)(int)uVar32 < uVar27);
    }
    local_1d0 = (undefined8 *******)0x0;
    pppppppuStack_1c8 = (undefined8 *******)0x0;
    local_1c0 = (undefined8 *******)0x0;
    local_1b8 = CONCAT44(local_1b8._4_4_,3);
    material_set_tableau_flags(pppppppuVar14,*param_2,local_188,&local_1d0,&local_178,
                  (ulonglong)pppppppuVar17 & 0xffffffffffffff00);
    pppppppuVar18 = pppppppuStack_1c8;
    pppppppuVar14 = local_1d0;
    uVar29 = *(ulonglong *)(*param_2 + 0x398);
    if (uVar29 != 0) {
      uVar28 = (longlong)pppppppuStack_1c8 - (longlong)local_1d0 >> 3;
      pppppppuVar17 = _Dst;
      if (7 < uVar28) {
        uVar27 = ~uVar29 & _DAT_180b28ba0;
        uVar33 = ~uVar29 & _UNK_180b28ba8;
        ppppppuVar24 = local_1d0 + 4;
        do {
          ppppppuVar24[-4] = (undefined8 *****)(uVar27 & (ulonglong)ppppppuVar24[-4]);
          ppppppuVar24[-3] = (undefined8 *****)(uVar33 & (ulonglong)ppppppuVar24[-3]);
          ppppppuVar24[-2] = (undefined8 *****)(uVar27 & (ulonglong)ppppppuVar24[-2]);
          ppppppuVar24[-1] = (undefined8 *****)(uVar33 & (ulonglong)ppppppuVar24[-1]);
          *ppppppuVar24 = (undefined8 *****)(uVar27 & (ulonglong)*ppppppuVar24);
          ppppppuVar24[1] = (undefined8 *****)(uVar33 & (ulonglong)ppppppuVar24[1]);
          ppppppuVar24[2] = (undefined8 *****)(uVar27 & (ulonglong)ppppppuVar24[2]);
          ppppppuVar24[3] = (undefined8 *****)(uVar33 & (ulonglong)ppppppuVar24[3]);
          uVar32 = (int)pppppppuVar17 + 8;
          pppppppuVar17 = (undefined8 *******)(ulonglong)uVar32;
          ppppppuVar24 = ppppppuVar24 + 8;
        } while ((ulonglong)(longlong)(int)uVar32 < uVar28 - ((uint)uVar28 & 7));
      }
      if ((ulonglong)(longlong)(int)pppppppuVar17 < uVar28) {
        ppppppuVar24 = local_1d0 + (int)pppppppuVar17;
        do {
          *ppppppuVar24 = (undefined8 *****)((ulonglong)*ppppppuVar24 & ~uVar29);
          uVar32 = (int)pppppppuVar17 + 1;
          pppppppuVar17 = (undefined8 *******)(ulonglong)uVar32;
          ppppppuVar24 = ppppppuVar24 + 1;
        } while ((ulonglong)(longlong)(int)uVar32 < uVar28);
      }
    }
    local_res8 = &local_1b0;
    sVar31 = (longlong)pppppppuStack_1c8 - (longlong)local_1d0;
    lVar22 = (longlong)sVar31 >> 3;
    local_198 = (uint)local_1b8;
    pppppppuVar17 = _Dst;
    if (lVar22 != 0) {
      pppppppuVar17 =
           (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,(uint)local_1b8 & 0xff);
    }
    local_1a0 = pppppppuVar17 + lVar22;
    local_1b0 = pppppppuVar17;
    if (pppppppuVar14 != pppppppuVar18) {
      pppppppuStack_1a8 = pppppppuVar17;
      pvVar19 = memmove(pppppppuVar17,pppppppuVar14,sVar31);
      pppppppuVar17 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
    }
    pppppppuStack_1a8 = pppppppuVar17;
    material_set_cloth_simulation();
    if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
      local_res8 = &local_1b0;
      local_198 = (uint)local_1b8;
      pppppppuVar17 = _Dst;
      if (lVar22 != 0) {
        pppppppuVar17 =
             (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,(uint)local_1b8 & 0xff);
      }
      local_1a0 = pppppppuVar17 + lVar22;
      local_1b0 = pppppppuVar17;
      if (pppppppuVar14 != pppppppuVar18) {
        pppppppuStack_1a8 = pppppppuVar17;
        pvVar19 = memmove(pppppppuVar17,pppppppuVar14,sVar31);
        pppppppuVar17 = (undefined8 *******)((longlong)pvVar19 + lVar22 * 8);
      }
      pppppppuStack_1a8 = pppppppuVar17;
      material_set_cloth_simulation();
    }
    if (pppppppuVar14 != (undefined8 *******)0x0) {
      FUN_18074b280(pppppppuVar14);
    }
    if (local_1f0 != (undefined8 *******)0x0) {
      FUN_18074b280();
    }
  }
  local_1d0 = (undefined8 *******)0x0;
  pppppppuStack_1c8 = (undefined8 *******)0x0;
  local_1c0 = (undefined8 *******)0x0;
  local_1b8 = CONCAT44(local_1b8._4_4_,3);
  local_res8._0_4_ = 0x40000000;
  vector_push_uint(&local_1d0,&local_res8);
  if ((char)param_2[5] == '\0') {
    local_res8._0_4_ = 0x400;
    vector_push_uint(&local_1d0,&local_res8);
  }
  local_res8._0_4_ = 0x20000000;
  vector_push_uint(&local_1d0,&local_res8);
  if (*(char *)((longlong)param_2 + 0x1a) != '\0') {
    local_res8._0_4_ = 0x100;
    vector_push_uint(&local_1d0,&local_res8);
  }
  FUN_1802099c0(*(undefined8 *)(*param_2 + 0x1e8),local_190,&local_f8,&local_1d0,
                *(undefined8 *)(*param_2 + 0x1e8));
  lVar22 = local_f8;
  uVar29 = lStack_f0 - local_f8 >> 2;
  pppppppuVar14 = _Dst;
  if (0xf < uVar29) {
    puVar23 = (ulonglong *)(local_f8 + 0x20);
    do {
      puVar23[-4] = uVar7 & puVar23[-4];
      puVar23[-3] = uVar8 & puVar23[-3];
      puVar23[-2] = uVar7 & puVar23[-2];
      puVar23[-1] = uVar8 & puVar23[-1];
      *puVar23 = uVar7 & *puVar23;
      puVar23[1] = uVar8 & puVar23[1];
      puVar23[2] = uVar7 & puVar23[2];
      puVar23[3] = uVar8 & puVar23[3];
      uVar32 = (int)pppppppuVar14 + 0x10;
      pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
      puVar23 = puVar23 + 8;
    } while ((ulonglong)(longlong)(int)uVar32 < uVar29 - ((uint)uVar29 & 0xf));
  }
  if ((ulonglong)(longlong)(int)pppppppuVar14 < uVar29) {
    puVar21 = (uint *)(local_f8 + (longlong)(int)pppppppuVar14 * 4);
    do {
      *puVar21 = *puVar21 & 0x60208180;
      uVar32 = (int)pppppppuVar14 + 1;
      pppppppuVar14 = (undefined8 *******)(ulonglong)uVar32;
      puVar21 = puVar21 + 1;
    } while ((ulonglong)(longlong)(int)uVar32 < uVar29);
  }
  local_1f0 = (undefined8 *******)0x0;
  pppppppuStack_1e8 = (undefined8 *******)0x0;
  local_1e0 = (undefined8 *******)0x0;
  local_1d8 = CONCAT44(local_1d8._4_4_,3);
  material_set_tableau_flags();
  pppppppuVar18 = pppppppuStack_1e8;
  pppppppuVar14 = local_1f0;
  local_res8 = &local_1b0;
  uVar29 = (longlong)pppppppuStack_1e8 - (longlong)local_1f0;
  lVar25 = (longlong)uVar29 >> 3;
  local_198 = (uint)local_1d8;
  if (7 < uVar29) {
    _Dst = (undefined8 *******)crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 8,(uint)local_1d8 & 0xff);
  }
  local_1a0 = _Dst + lVar25;
  local_1b0 = _Dst;
  if (pppppppuVar14 != pppppppuVar18) {
    pppppppuStack_1a8 = _Dst;
    pvVar19 = memmove(_Dst,pppppppuVar14,uVar29);
    _Dst = (undefined8 *******)((longlong)pvVar19 + lVar25 * 8);
  }
  pppppppuStack_1a8 = _Dst;
  material_set_cloth_simulation();
  if (pppppppuVar14 != (undefined8 *******)0x0) {
    FUN_18074b280(pppppppuVar14);
  }
  if (local_1d0 != (undefined8 *******)0x0) {
    FUN_18074b280();
  }
  if (lVar22 != 0) {
    FUN_18074b280(lVar22);
  }
  if (local_158 != 0) {
    FUN_18074b280();
  }
  if (local_138 != 0) {
    FUN_18074b280();
  }
  if (local_118 != 0) {
    FUN_18074b280();
  }
  if (local_d8[0] != 0) {
    FUN_18074b280();
  }
  vector_string_destroy(&local_178);
  return;
}




// Function: shader_register_standard_flags
// Purpose: Append a standard set of boolean shader keyword strings to a vector.
// Description: Adds keyword strings such as use_virtual_texturing,
// use_tableau_blending, particle_shading, use_tesselation, use_decals and
// skybox to the output vector using conditional callbacks.

void shader_register_standard_flags(undefined8 param_1,longlong param_2,char param_3,char param_4,char param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  ulonglong local_58;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (char *)0x0;
  local_60 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13,param_4,0xfffffffffffffffe);
  *pcVar5 = '\0';
  local_68 = pcVar5;
  uVar3 = FUN_18074b310(pcVar5);
  uVar2 = s_use_virtual_texturing_180af1920._12_4_;
  uVar1 = s_use_virtual_texturing_180af1920._8_4_;
  uVar4 = s_use_virtual_texturing_180af1920._4_4_;
  local_58 = CONCAT44(local_58._4_4_,uVar3);
  *(undefined4 *)pcVar5 = s_use_virtual_texturing_180af1920._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar4;
  *(undefined4 *)(pcVar5 + 8) = uVar1;
  *(undefined4 *)(pcVar5 + 0xc) = uVar2;
  *(undefined4 *)(pcVar5 + 0x10) = s_use_virtual_texturing_180af1920._16_4_;
  *(undefined2 *)(pcVar5 + 0x14) = s_use_virtual_texturing_180af1920._20_2_;
  local_60 = 0x15;
  if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
    FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_70,FUN_180048580);
    *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
  }
  else {
    FUN_18021c3e0(param_2,&local_70);
    pcVar5 = local_68;
  }
  local_70 = rglVarString::vftable;
  if (pcVar5 != (char *)0x0) {
    FUN_18074b280(pcVar5);
  }
  if (param_5 == '\0') {
    if (param_3 != '\0') {
      local_70 = rglVarString::vftable;
      local_58 = 0;
      local_68 = (char *)0x0;
      local_60 = 0;
      pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
      *pcVar5 = '\0';
      local_68 = pcVar5;
      uVar3 = FUN_18074b310(pcVar5);
      uVar2 = s_use_tableau_blending_180af0bb0._12_4_;
      uVar1 = s_use_tableau_blending_180af0bb0._8_4_;
      uVar4 = s_use_tableau_blending_180af0bb0._4_4_;
      local_58 = CONCAT44(local_58._4_4_,uVar3);
      *(undefined4 *)pcVar5 = s_use_tableau_blending_180af0bb0._0_4_;
      *(undefined4 *)(pcVar5 + 4) = uVar4;
      *(undefined4 *)(pcVar5 + 8) = uVar1;
      *(undefined4 *)(pcVar5 + 0xc) = uVar2;
      *(undefined4 *)(pcVar5 + 0x10) = s_use_tableau_blending_180af0bb0._16_4_;
      pcVar5[0x14] = s_use_tableau_blending_180af0bb0[0x14];
      local_60 = 0x14;
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_70,material_check_self_illumination);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
      }
      else {
        FUN_18021c5d0(param_2,&local_70);
        pcVar5 = local_68;
      }
      local_70 = rglVarString::vftable;
      if (pcVar5 != (char *)0x0) {
        FUN_18074b280(pcVar5);
      }
    }
    if (param_4 != '\0') {
      local_70 = rglVarString::vftable;
      local_58 = 0;
      local_68 = (char *)0x0;
      local_60 = 0;
      pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x26,0x13);
      *pcVar5 = '\0';
      local_68 = pcVar5;
      uVar3 = FUN_18074b310(pcVar5);
      uVar2 = s_use_double_colormap_with_mask_te_180af0b60._12_4_;
      uVar1 = s_use_double_colormap_with_mask_te_180af0b60._8_4_;
      uVar4 = s_use_double_colormap_with_mask_te_180af0b60._4_4_;
      local_58 = CONCAT44(local_58._4_4_,uVar3);
      *(undefined4 *)pcVar5 = s_use_double_colormap_with_mask_te_180af0b60._0_4_;
      *(undefined4 *)(pcVar5 + 4) = uVar4;
      *(undefined4 *)(pcVar5 + 8) = uVar1;
      *(undefined4 *)(pcVar5 + 0xc) = uVar2;
      uVar2 = s_use_double_colormap_with_mask_te_180af0b60._28_4_;
      uVar1 = s_use_double_colormap_with_mask_te_180af0b60._24_4_;
      uVar4 = s_use_double_colormap_with_mask_te_180af0b60._20_4_;
      *(undefined4 *)(pcVar5 + 0x10) = s_use_double_colormap_with_mask_te_180af0b60._16_4_;
      *(undefined4 *)(pcVar5 + 0x14) = uVar4;
      *(undefined4 *)(pcVar5 + 0x18) = uVar1;
      *(undefined4 *)(pcVar5 + 0x1c) = uVar2;
      *(undefined4 *)(pcVar5 + 0x20) = s_use_double_colormap_with_mask_te_180af0b60._32_4_;
      *(undefined2 *)(pcVar5 + 0x24) = s_use_double_colormap_with_mask_te_180af0b60._36_2_;
      local_60 = 0x25;
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_70,material_set_self_illum_and_pbr);
        *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
      }
      else {
        FUN_18021c7c0(param_2,&local_70);
        pcVar5 = local_68;
      }
      local_70 = rglVarString::vftable;
      if (pcVar5 != (char *)0x0) {
        FUN_18074b280(pcVar5);
      }
    }
    local_70 = rglVarString::vftable;
    local_58 = 0;
    local_68 = (char *)0x0;
    local_60 = 0;
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
    *pcVar5 = '\0';
    local_68 = pcVar5;
    uVar3 = FUN_18074b310(pcVar5);
    uVar2 = s_particle_shading_180ae5d38._12_4_;
    uVar1 = s_particle_shading_180ae5d38._8_4_;
    uVar4 = s_particle_shading_180ae5d38._4_4_;
    local_58 = CONCAT44(local_58._4_4_,uVar3);
    *(undefined4 *)pcVar5 = s_particle_shading_180ae5d38._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar4;
    *(undefined4 *)(pcVar5 + 8) = uVar1;
    *(undefined4 *)(pcVar5 + 0xc) = uVar2;
    pcVar5[0x10] = s_particle_shading_180ae5d38[0x10];
    local_60 = 0x10;
    if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
      FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_70,material_set_particle_shading);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
    }
    else {
      FUN_18021c9b0(param_2,&local_70);
      pcVar5 = local_68;
    }
    local_70 = rglVarString::vftable;
    if (pcVar5 != (char *)0x0) {
      FUN_18074b280(pcVar5);
    }
    local_68 = (char *)0x0;
    local_58 = local_58 & 0xffffffff00000000;
    local_70 = rglString_base::vftable;
    local_50 = rglVarString::vftable;
    local_38 = 0;
    local_48 = (char *)0x0;
    local_40 = 0;
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar5 = '\0';
    local_48 = pcVar5;
    uVar3 = FUN_18074b310(pcVar5);
    uVar2 = s_use_tesselation_180aeeb08._12_4_;
    uVar1 = s_use_tesselation_180aeeb08._8_4_;
    uVar4 = s_use_tesselation_180aeeb08._4_4_;
    local_38 = CONCAT44(local_38._4_4_,uVar3);
    *(undefined4 *)pcVar5 = s_use_tesselation_180aeeb08._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar4;
    *(undefined4 *)(pcVar5 + 8) = uVar1;
    *(undefined4 *)(pcVar5 + 0xc) = uVar2;
    local_40 = 0xf;
    if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
      FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_50,material_set_water_surface);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
    }
    else {
      FUN_18021cba0(param_2,&local_50);
      pcVar5 = local_48;
    }
    local_50 = rglVarString::vftable;
    if (pcVar5 != (char *)0x0) {
      FUN_18074b280(pcVar5);
    }
    local_48 = (char *)0x0;
    local_38 = local_38 & 0xffffffff00000000;
    local_50 = rglString_base::vftable;
    local_70 = rglVarString::vftable;
    local_58 = 0;
    local_68 = (char *)0x0;
    local_60 = 0;
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar5 = '\0';
    local_68 = pcVar5;
    uVar4 = FUN_18074b310(pcVar5);
    local_58 = CONCAT44(local_58._4_4_,uVar4);
    *(undefined8 *)pcVar5 = s_low_quality_180aee900._0_8_;
    *(undefined4 *)(pcVar5 + 8) = s_low_quality_180aee900._8_4_;
    local_60 = 0xb;
    if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
      FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_70,material_set_water_surface_flags);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
    }
    else {
      FUN_18021cd90(param_2,&local_70);
      pcVar5 = local_68;
    }
    local_70 = rglVarString::vftable;
    if (pcVar5 != (char *)0x0) {
      FUN_18074b280(pcVar5);
    }
    local_68 = (char *)0x0;
    local_58 = local_58 & 0xffffffff00000000;
    local_70 = rglString_base::vftable;
    local_50 = rglVarString::vftable;
    local_38 = 0;
    local_48 = (char *)0x0;
    local_40 = 0;
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
    *pcVar5 = '\0';
    local_48 = pcVar5;
    uVar3 = FUN_18074b310(pcVar5);
    uVar2 = s_do_not_use_alpha_180af0b88._12_4_;
    uVar1 = s_do_not_use_alpha_180af0b88._8_4_;
    uVar4 = s_do_not_use_alpha_180af0b88._4_4_;
    local_38 = CONCAT44(local_38._4_4_,uVar3);
    *(undefined4 *)pcVar5 = s_do_not_use_alpha_180af0b88._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar4;
    *(undefined4 *)(pcVar5 + 8) = uVar1;
    *(undefined4 *)(pcVar5 + 0xc) = uVar2;
    pcVar5[0x10] = s_do_not_use_alpha_180af0b88[0x10];
    local_40 = 0x10;
    if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
      FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_50,material_set_water_surface_flags);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
    }
    else {
      FUN_18021cd90(param_2,&local_50);
      pcVar5 = local_48;
    }
    local_50 = rglVarString::vftable;
    if (pcVar5 != (char *)0x0) {
      FUN_18074b280(pcVar5);
    }
    local_48 = (char *)0x0;
    local_38 = local_38 & 0xffffffff00000000;
    local_50 = rglString_base::vftable;
    local_70 = rglVarString::vftable;
    local_58 = 0;
    local_68 = (char *)0x0;
    local_60 = 0;
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
    *pcVar5 = '\0';
    local_68 = pcVar5;
    uVar3 = FUN_18074b310(pcVar5);
    uVar2 = s_use_mesh_bending_180af0bd0._12_4_;
    uVar1 = s_use_mesh_bending_180af0bd0._8_4_;
    uVar4 = s_use_mesh_bending_180af0bd0._4_4_;
    local_58 = CONCAT44(local_58._4_4_,uVar3);
    *(undefined4 *)pcVar5 = s_use_mesh_bending_180af0bd0._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar4;
    *(undefined4 *)(pcVar5 + 8) = uVar1;
    *(undefined4 *)(pcVar5 + 0xc) = uVar2;
    pcVar5[0x10] = s_use_mesh_bending_180af0bd0[0x10];
    local_60 = 0x10;
    if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
      FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_70,FUN_180048580);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
    }
    else {
      FUN_18021c3e0(param_2,&local_70);
      pcVar5 = local_68;
    }
    local_70 = rglVarString::vftable;
    if (pcVar5 != (char *)0x0) {
      FUN_18074b280(pcVar5);
    }
    local_68 = (char *)0x0;
    local_58 = local_58 & 0xffffffff00000000;
    local_70 = rglString_base::vftable;
    local_50 = rglVarString::vftable;
    local_38 = 0;
    local_48 = (char *)0x0;
    local_40 = 0;
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
    *pcVar5 = '\0';
    local_48 = pcVar5;
    uVar3 = FUN_18074b310(pcVar5);
    uVar2 = s_envmap_rendering_internal_180af0be8._12_4_;
    uVar1 = s_envmap_rendering_internal_180af0be8._8_4_;
    uVar4 = s_envmap_rendering_internal_180af0be8._4_4_;
    local_38 = CONCAT44(local_38._4_4_,uVar3);
    *(undefined4 *)pcVar5 = s_envmap_rendering_internal_180af0be8._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar4;
    *(undefined4 *)(pcVar5 + 8) = uVar1;
    *(undefined4 *)(pcVar5 + 0xc) = uVar2;
    *(undefined8 *)(pcVar5 + 0x10) = s_envmap_rendering_internal_180af0be8._16_8_;
    *(undefined2 *)(pcVar5 + 0x18) = s_envmap_rendering_internal_180af0be8._24_2_;
    local_40 = 0x19;
    if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
      FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_50,material_set_water_surface_flags_2);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
    }
    else {
      FUN_18021cf80(param_2,&local_50);
      pcVar5 = local_48;
    }
    local_50 = rglVarString::vftable;
    if (pcVar5 != (char *)0x0) {
      FUN_18074b280(pcVar5);
    }
    local_48 = (char *)0x0;
    local_38 = local_38 & 0xffffffff00000000;
    local_50 = rglString_base::vftable;
    local_70 = rglVarString::vftable;
    local_58 = 0;
    local_68 = (char *)0x0;
    local_60 = 0;
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar5 = '\0';
    local_68 = pcVar5;
    uVar4 = FUN_18074b310(pcVar5);
    local_58 = CONCAT44(local_58._4_4_,uVar4);
    *(undefined8 *)pcVar5 = s_use_decals_180aeeb40._0_8_;
    *(undefined2 *)(pcVar5 + 8) = s_use_decals_180aeeb40._8_2_;
    pcVar5[10] = s_use_decals_180aeeb40[10];
    local_60 = 10;
    if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
      FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_70,material_set_water_surface_worldmap);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
    }
    else {
      FUN_18021d170(param_2,&local_70);
      pcVar5 = local_68;
    }
    local_70 = rglVarString::vftable;
    if (pcVar5 != (char *)0x0) {
      FUN_18074b280(pcVar5);
    }
    local_68 = (char *)0x0;
    local_58 = local_58 & 0xffffffff00000000;
    local_70 = rglString_base::vftable;
    local_50 = rglVarString::vftable;
    local_38 = 0;
    local_48 = (char *)0x0;
    local_40 = 0;
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
    *pcVar5 = '\0';
    local_48 = pcVar5;
    uVar3 = FUN_18074b310(pcVar5);
    uVar2 = s_depth_only_internal_180aeeb28._12_4_;
    uVar1 = s_depth_only_internal_180aeeb28._8_4_;
    uVar4 = s_depth_only_internal_180aeeb28._4_4_;
    local_38 = CONCAT44(local_38._4_4_,uVar3);
    *(undefined4 *)pcVar5 = s_depth_only_internal_180aeeb28._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar4;
    *(undefined4 *)(pcVar5 + 8) = uVar1;
    *(undefined4 *)(pcVar5 + 0xc) = uVar2;
    *(undefined4 *)(pcVar5 + 0x10) = s_depth_only_internal_180aeeb28._16_4_;
    local_40 = 0x13;
    if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
      FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_50,material_set_water_surface_flags_2);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
    }
    else {
      FUN_18021cf80(param_2,&local_50);
      pcVar5 = local_48;
    }
    local_50 = rglVarString::vftable;
    if (pcVar5 != (char *)0x0) {
      FUN_18074b280(pcVar5);
    }
    local_48 = (char *)0x0;
    local_38 = local_38 & 0xffffffff00000000;
    local_50 = rglString_base::vftable;
    local_70 = rglVarString::vftable;
    local_58 = 0;
    local_68 = (char *)0x0;
    local_60 = 0;
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x11,0x13);
    *pcVar5 = '\0';
    local_68 = pcVar5;
    uVar3 = FUN_18074b310(pcVar5);
    uVar2 = s_use_360_panaroma_180aeefd8._12_4_;
    uVar1 = s_use_360_panaroma_180aeefd8._8_4_;
    uVar4 = s_use_360_panaroma_180aeefd8._4_4_;
    local_58 = CONCAT44(local_58._4_4_,uVar3);
    *(undefined4 *)pcVar5 = s_use_360_panaroma_180aeefd8._0_4_;
    *(undefined4 *)(pcVar5 + 4) = uVar4;
    *(undefined4 *)(pcVar5 + 8) = uVar1;
    *(undefined4 *)(pcVar5 + 0xc) = uVar2;
    pcVar5[0x10] = s_use_360_panaroma_180aeefd8[0x10];
    local_60 = 0x10;
    if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
      FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_70,material_set_skybox);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
    }
    else {
      FUN_18021d360(param_2,&local_70);
      pcVar5 = local_68;
    }
    local_70 = rglVarString::vftable;
    if (pcVar5 != (char *)0x0) {
      FUN_18074b280(pcVar5);
    }
    local_68 = (char *)0x0;
    local_58 = local_58 & 0xffffffff00000000;
    local_70 = rglString_base::vftable;
    local_50 = rglVarString::vftable;
    local_38 = 0;
    local_48 = (char *)0x0;
    local_40 = 0;
    pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar5 = '\0';
    local_48 = pcVar5;
    uVar4 = FUN_18074b310(pcVar5);
    local_38 = CONCAT44(local_38._4_4_,uVar4);
    *(undefined8 *)pcVar5 = s_use_cubemap_180aeefc8._0_8_;
    *(undefined4 *)(pcVar5 + 8) = s_use_cubemap_180aeefc8._8_4_;
    local_40 = 0xb;
    if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
      FUN_18021f0b0(*(ulonglong *)(param_2 + 8),&local_50,material_set_skybox);
      *(longlong *)(param_2 + 8) = *(longlong *)(param_2 + 8) + 0x30;
    }
    else {
      FUN_18021d360(param_2,&local_50);
      pcVar5 = local_48;
    }
    local_50 = rglVarString::vftable;
    if (pcVar5 != (char *)0x0) {
      FUN_18074b280(pcVar5);
    }
  }
  return;
}




// Function: material_check_self_illumination
// Purpose: Return whether self-illumination should be considered active for the
// material.
// Description: Parses the "self_illumination" shader flag and returns 1 if the
// material has no self-illumination data or the flag is not present in the
// material mask.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 material_check_self_illumination(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar1 = *(longlong *)(param_1 + 0xc0);
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_60[0] = '\0';
  local_68 = 0x11;
  strcpy_s(local_60,0x40,"self_illumination");
  uVar2 = shader_parse_flag(*(undefined8 *)(param_1 + 0x1e8),&local_78,0);
  if ((lVar1 == 0) || ((*(ulonglong *)(param_1 + 0x140) & uVar2) != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}




// Function: material_set_self_illum_and_pbr
// Purpose: Test if material uses self-illumination or PBR unified LOD.
// Description: Returns true if the material has a self-illumination texture and
// flag, or if the shader name contains "pbr_unified_lod".

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined1 material_set_self_illum_and_pbr(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  char *pcVar5;
  char *_Str;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar1 = *(longlong *)(param_1 + 0xc0);
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_60[0] = '\0';
  local_68 = 0x11;
  strcpy_s(local_60,0x40,"self_illumination");
  uVar4 = shader_parse_flag(*(undefined8 *)(param_1 + 0x1e8),&local_78,0);
  uVar2 = *(ulonglong *)(param_1 + 0x140);
  local_78 = rglString_base::vftable;
  pcVar5 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
  _Str = "";
  if (pcVar5 != (char *)0x0) {
    _Str = pcVar5;
  }
  pcVar5 = strstr(_Str,"pbr_unified_lod");
  if (((lVar1 != 0) && ((uVar2 & uVar4) == 0)) || (uVar3 = 0, pcVar5 != (char *)0x0)) {
    uVar3 = 1;
  }
  return uVar3;
}




// Function: material_set_particle_shading
// Purpose: Decide if particle shading keyword applies.
// Description: Returns true when the shader technique name contains
// "particle_shading".

bool material_set_particle_shading(longlong param_1)

{
  char *pcVar1;
  char *_Str;
  
  pcVar1 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
  _Str = "";
  if (pcVar1 != (char *)0x0) {
    _Str = pcVar1;
  }
  pcVar1 = strstr(_Str,"particle_shading");
  return pcVar1 != (char *)0x0;
}




// Function: material_set_water_surface
// Purpose: Decide if water-surface keyword applies.
// Description: Returns true when the shader name contains "water_surface" or
// "water_surface_macro".

undefined8 material_set_water_surface(longlong param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
  pcVar2 = "";
  if (pcVar1 != (char *)0x0) {
    pcVar2 = pcVar1;
  }
  pcVar1 = strstr(pcVar2,"water_surface");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
    pcVar2 = "";
    if (pcVar1 != (char *)0x0) {
      pcVar2 = pcVar1;
    }
    pcVar1 = strstr(pcVar2,"water_surface_macro");
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
  }
  return 1;
}




// Function: material_set_water_surface_flags
// Purpose: Decide if any water-surface variant keyword applies.
// Description: Returns true when the shader name contains "water_surface",
// "water_surface_macro", or "water_surface_worldmap".

undefined8 material_set_water_surface_flags(longlong param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
  pcVar2 = "";
  if (pcVar1 != (char *)0x0) {
    pcVar2 = pcVar1;
  }
  pcVar1 = strstr(pcVar2,"water_surface");
  if (pcVar1 == (char *)0x0) {
    pcVar1 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
    pcVar2 = "";
    if (pcVar1 != (char *)0x0) {
      pcVar2 = pcVar1;
    }
    pcVar1 = strstr(pcVar2,"water_surface_macro");
    if (pcVar1 == (char *)0x0) {
      pcVar1 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
      pcVar2 = "";
      if (pcVar1 != (char *)0x0) {
        pcVar2 = pcVar1;
      }
      pcVar1 = strstr(pcVar2,"water_surface_worldmap");
      if (pcVar1 == (char *)0x0) {
        return 0;
      }
    }
  }
  return 1;
}




// Function: material_set_water_surface_flags_2
// Purpose: Strict match for water-surface shader flags.
// Description: Compares the shader name directly against "water_surface", then
// falls back to macro/worldmap substring checks.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 material_set_water_surface_flags_2(longlong param_1)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  longlong lVar7;
  undefined1 auStack_a8 [32];
  undefined4 local_88;
  undefined8 local_80;
  undefined **local_78;
  char *local_70;
  int local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_80 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_88 = 0;
  lVar7 = *(longlong *)(param_1 + 0x1e8);
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_60[0] = '\0';
  local_68 = 0xd;
  strcpy_s(local_60,0x40,"water_surface");
  local_88 = 1;
  iVar2 = *(int *)(lVar7 + 0x20);
  iVar6 = local_68;
  if (iVar2 == local_68) {
    if (iVar2 != 0) {
      pbVar3 = *(byte **)(lVar7 + 0x18);
      lVar7 = (longlong)local_70 - (longlong)pbVar3;
      do {
        pbVar1 = pbVar3 + lVar7;
        iVar6 = (uint)*pbVar3 - (uint)*pbVar1;
        if (iVar6 != 0) break;
        pbVar3 = pbVar3 + 1;
      } while (*pbVar1 != 0);
    }
  }
  else if (iVar2 != 0) goto LAB_18020142f;
  if (iVar6 == 0) {
    return 1;
  }
LAB_18020142f:
  pcVar4 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
  pcVar5 = "";
  if (pcVar4 != (char *)0x0) {
    pcVar5 = pcVar4;
  }
  pcVar4 = strstr(pcVar5,"water_surface_macro");
  if (pcVar4 == (char *)0x0) {
    pcVar4 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
    pcVar5 = "";
    if (pcVar4 != (char *)0x0) {
      pcVar5 = pcVar4;
    }
    pcVar4 = strstr(pcVar5,"water_surface_worldmap");
    if (pcVar4 == (char *)0x0) {
      return 0;
    }
  }
  return 1;
}




// Function: material_set_water_surface_worldmap
// Purpose: Decide if worldmap water-surface keyword applies.
// Description: Returns true when the shader name contains
// "water_surface_worldmap".

bool material_set_water_surface_worldmap(longlong param_1)

{
  char *pcVar1;
  char *_Str;
  
  pcVar1 = *(char **)(*(longlong *)(param_1 + 0x1e8) + 0x18);
  _Str = "";
  if (pcVar1 != (char *)0x0) {
    _Str = pcVar1;
  }
  pcVar1 = strstr(_Str,"water_surface_worldmap");
  return pcVar1 != (char *)0x0;
}




// Function: material_set_skybox
// Purpose: Decide if skybox keyword applies.
// Description: Returns true when the shader technique name contains "skybox".

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool material_set_skybox(longlong param_1)

{
  longlong lVar1;
  char *pcVar2;
  char *pcVar3;
  char *_Str;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  lVar1 = *(longlong *)(param_1 + 0x1e8);
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_60[0] = '\0';
  local_68 = 6;
  strcpy_s(local_60,0x40,"skybox");
  pcVar3 = "";
  if (local_70 != (char *)0x0) {
    pcVar3 = local_70;
  }
  pcVar2 = *(char **)(lVar1 + 0x18);
  _Str = "";
  if (pcVar2 != (char *)0x0) {
    _Str = pcVar2;
  }
  pcVar3 = strstr(_Str,pcVar3);
  return pcVar3 != (char *)0x0;
}




// Function: shader_cache_store_string
// Purpose: Intern a shader cache string value for a material key.
// Description: Builds a lookup key from param_2 and copies the resulting string
// into param_3.

void shader_cache_store_string(longlong param_1,ulonglong *param_2,undefined8 param_3)

{
  longlong local_28 [4];
  
  FUN_1802141c0(param_1 + 0x148,local_28,param_3,param_2,param_2[1] ^ *param_2);
  FUN_180722f70(local_28[0] + 0x10,param_3);
  return;
}




// Function: shader_cache_find_string
// Purpose: Look up an existing shader cache string.
// Description: Searches the hash table at param_1 using the two-qword key in
// param_2 and, if found, copies the value to param_3.

undefined8 shader_cache_find_string(longlong param_1,ulonglong *param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong *puVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x150);
  for (puVar2 = *(ulonglong **)
                 (lVar1 + ((param_2[1] ^ *param_2) % (ulonglong)*(uint *)(param_1 + 0x158)) * 8);
      puVar2 != (ulonglong *)0x0; puVar2 = (ulonglong *)puVar2[6]) {
    if ((*param_2 == *puVar2) && (param_2[1] == puVar2[1])) goto LAB_18020165d;
  }
  puVar2 = (ulonglong *)0x0;
LAB_18020165d:
  if (puVar2 == (ulonglong *)0x0) {
    puVar2 = *(ulonglong **)(lVar1 + *(longlong *)(param_1 + 0x158) * 8);
  }
  if (puVar2 == *(ulonglong **)(lVar1 + *(longlong *)(param_1 + 0x158) * 8)) {
    return 0;
  }
  FUN_180722f70(param_3,puVar2 + 2);
  return 1;
}




// Function: shader_cache_get_or_build
// Purpose: Build or retrieve the shader macro set for a shader cache entry.
// Description: Constructs a unique shader identifier string, looks it up in the
// cache map, then calls the virtual builder to generate shader macros under a
// mutex.

void shader_cache_get_or_build(longlong *param_1,longlong *param_2)

{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  byte *pbVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined **ppuVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  uint uVar18;
  undefined8 in_stack_ffffffffffffff40;
  undefined4 uVar19;
  undefined8 in_stack_ffffffffffffff48;
  longlong *plVar20;
  undefined4 uVar22;
  undefined8 uVar21;
  undefined **local_98;
  byte *local_90;
  uint local_88;
  undefined8 local_80;
  undefined **local_78;
  byte *local_70;
  uint local_68;
  undefined8 local_60;
  undefined **local_58;
  undefined **local_50;
  undefined4 local_40;
  
  uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffff40 >> 0x20);
  uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffff48 >> 0x20);
  pbVar10 = (byte *)0x0;
  uVar6 = 0;
  local_78 = rglVarString::vftable;
  local_60 = 0;
  local_70 = (void *)0x0;
  local_68 = 0;
  if (param_2[4] == 0) {
    (*(code *)rglVarString::vftable[2])(&local_78,&DAT_180af0bcc);
    lVar8 = param_2[1];
    plVar20 = param_2;
    lVar11 = shader_build_identifier_string(lVar8,&local_58,*param_2 + 0x10,*(undefined2 *)((longlong)param_2 + 0x14)
                           ,(int)param_2[2],lVar8,param_2);
    uVar18 = local_68;
    uVar19 = (undefined4)((ulonglong)lVar8 >> 0x20);
    uVar22 = (undefined4)((ulonglong)plVar20 >> 0x20);
    local_98 = rglVarString::vftable;
    local_80 = 0;
    local_90 = (byte *)0x0;
    local_88 = 0;
    uVar12 = (ulonglong)local_68;
    uVar5 = 0;
    if (local_70 == (void *)0x0) {
LAB_180201a15:
      uVar6 = uVar5;
      if (uVar18 != 0) {
        memcpy(pbVar10,local_70,uVar12);
      }
    }
    else if (local_68 != 0) {
      uVar6 = local_68 + 1;
      if ((int)(local_68 + 1) < 0x10) {
        uVar6 = 0x10;
      }
      pbVar10 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *pbVar10 = 0;
      local_90 = pbVar10;
      uVar5 = FUN_18074b310(pbVar10);
      local_80 = CONCAT44(local_80._4_4_,uVar5);
      goto LAB_180201a15;
    }
    local_88 = uVar18;
    if (pbVar10 != (byte *)0x0) {
      pbVar10[uVar12] = 0;
    }
    uVar3 = local_60._4_4_;
    local_80 = CONCAT44(local_60._4_4_,(undefined4)local_80);
    if (0 < *(int *)(lVar11 + 0x10)) {
      uVar18 = *(int *)(lVar11 + 0x10) + uVar18;
      if (uVar18 != 0) {
        uVar5 = uVar18 + 1;
        if (pbVar10 == (byte *)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          pbVar10 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *pbVar10 = 0;
        }
        else {
          if (uVar5 <= uVar6) goto LAB_180201aaf;
          pbVar10 = (byte *)crash_handle_exception(DAT_180d9d9a8,pbVar10,uVar5,0x10,0x13);
        }
        local_90 = pbVar10;
        uVar6 = FUN_18074b310(pbVar10);
        local_80 = CONCAT44(local_80._4_4_,uVar6);
      }
LAB_180201aaf:
      memcpy(pbVar10 + uVar12,*(void **)(lVar11 + 8),(longlong)(*(int *)(lVar11 + 0x10) + 1));
    }
    if (local_70 != (void *)0x0) {
      local_88 = uVar18;
      FUN_18074b280();
    }
    local_60 = CONCAT44(uVar3,uVar6);
    local_88 = 0;
    local_90 = (byte *)0x0;
    local_80 = 0;
    local_98 = rglString_base::vftable;
    local_58 = rglVarString::vftable;
    local_70 = pbVar10;
    local_68 = uVar18;
    if (local_50 != (undefined **)0x0) {
      FUN_18074b280();
    }
  }
  else {
    (*(code *)rglVarString::vftable[2])(&local_78,&DAT_180af0bc8);
    lVar8 = FUN_180722d50(&local_58,*param_2 + 0x10);
    uVar9 = shader_target_to_name(*(undefined4 *)((longlong)param_2 + 0xa4));
    FUN_180723470(&local_58,&DAT_180af0c2c,uVar9);
    FUN_180723470(&local_58,".%llu",*(undefined2 *)((longlong)param_2 + 0x14));
    FUN_180723470(&local_58,".%llu",param_2[1]);
    FUN_180723470(&local_58,".%llu",(int)param_2[2]);
    FUN_180723470(&local_58,".%llu",(int)param_2[0x14]);
    FUN_180723470(&local_58,".%llu",param_2[4]);
    uVar18 = local_68;
    local_98 = rglVarString::vftable;
    local_80 = 0;
    local_90 = (byte *)0x0;
    local_88 = 0;
    uVar12 = (ulonglong)local_68;
    uVar5 = 0;
    if (local_70 == (void *)0x0) {
LAB_18020181a:
      uVar6 = uVar5;
      if (uVar18 != 0) {
        memcpy(pbVar10,local_70,uVar12);
      }
    }
    else if (local_68 != 0) {
      uVar6 = local_68 + 1;
      if ((int)(local_68 + 1) < 0x10) {
        uVar6 = 0x10;
      }
      pbVar10 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *pbVar10 = 0;
      local_90 = pbVar10;
      uVar5 = FUN_18074b310(pbVar10);
      local_80 = CONCAT44(local_80._4_4_,uVar5);
      goto LAB_18020181a;
    }
    local_88 = uVar18;
    if (pbVar10 != (byte *)0x0) {
      pbVar10[uVar12] = 0;
    }
    uVar3 = local_60._4_4_;
    local_80 = CONCAT44(local_60._4_4_,(undefined4)local_80);
    if (0 < *(int *)(lVar8 + 0x10)) {
      uVar18 = uVar18 + *(int *)(lVar8 + 0x10);
      if (uVar18 != 0) {
        uVar5 = uVar18 + 1;
        if (pbVar10 == (byte *)0x0) {
          if ((int)uVar5 < 0x10) {
            uVar5 = 0x10;
          }
          pbVar10 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
          *pbVar10 = 0;
        }
        else {
          if (uVar5 <= uVar6) goto LAB_1802018ba;
          pbVar10 = (byte *)crash_handle_exception(DAT_180d9d9a8,pbVar10,uVar5,0x10,0x13);
        }
        local_90 = pbVar10;
        uVar6 = FUN_18074b310(pbVar10);
        local_80 = CONCAT44(local_80._4_4_,uVar6);
      }
LAB_1802018ba:
      memcpy(pbVar10 + uVar12,*(void **)(lVar8 + 8),(longlong)(*(int *)(lVar8 + 0x10) + 1));
    }
    if (local_70 != (void *)0x0) {
      local_88 = uVar18;
      FUN_18074b280();
    }
    local_60 = CONCAT44(uVar3,uVar6);
    local_88 = 0;
    local_90 = (byte *)0x0;
    local_80 = 0;
    local_98 = rglString_base::vftable;
    local_58 = rglVarString::vftable;
    local_70 = pbVar10;
    local_68 = uVar18;
    if (local_50 != (undefined **)0x0) {
      FUN_18074b280();
    }
  }
  local_40 = 0;
  local_50 = (undefined **)0x0;
  local_58 = rglString_base::vftable;
  iVar7 = _Mtx_lock(param_1 + 7);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  plVar20 = param_1 + 1;
  plVar14 = (longlong *)param_1[3];
  plVar17 = plVar20;
  if (plVar14 != (longlong *)0x0) {
    do {
      if (local_68 == 0) {
        bVar2 = false;
        plVar15 = (longlong *)plVar14[1];
      }
      else {
        if ((int)plVar14[6] == 0) {
          bVar2 = true;
        }
        else {
          pbVar10 = local_70;
          do {
            uVar6 = (uint)pbVar10[plVar14[5] - (longlong)local_70];
            iVar7 = *pbVar10 - uVar6;
            if (*pbVar10 != uVar6) break;
            pbVar10 = pbVar10 + 1;
          } while (uVar6 != 0);
          bVar2 = 0 < iVar7;
          if (iVar7 < 1) {
            plVar15 = (longlong *)plVar14[1];
            goto LAB_180201bd7;
          }
        }
        plVar15 = (longlong *)*plVar14;
      }
LAB_180201bd7:
      plVar16 = plVar14;
      if (bVar2) {
        plVar16 = plVar17;
      }
      plVar14 = plVar15;
      plVar17 = plVar16;
    } while (plVar15 != (longlong *)0x0);
    if (plVar16 != plVar20) {
      if ((int)plVar16[6] == 0) goto LAB_180201ca6;
      if (local_68 != 0) {
        pbVar10 = (byte *)plVar16[5];
        lVar8 = (longlong)local_70 - (longlong)pbVar10;
        do {
          bVar1 = *pbVar10;
          uVar6 = (uint)pbVar10[lVar8];
          if (bVar1 != uVar6) break;
          pbVar10 = pbVar10 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180201ca6;
      }
    }
  }
  hashmap_find_or_insert_1801136f0(plVar20,&local_98,&local_78);
  lVar8 = param_2[1];
  uVar21 = CONCAT44(uVar22,(int)param_2[2]);
  uVar9 = CONCAT44(uVar19,*(undefined4 *)((longlong)param_2 + 0xa4));
  uVar6 = (uint)*(byte *)((longlong)param_2 + 0x14);
  render_build_shader_macros();
  (**(code **)(*param_1 + 8))(param_1,param_2,&local_58,&local_78,uVar6,uVar9,uVar21,lVar8);
  ppuVar4 = local_50;
  for (ppuVar13 = local_58; ppuVar13 != ppuVar4; ppuVar13 = ppuVar13 + 0xf) {
    shader_macro_destructor(ppuVar13);
  }
  if (local_58 != (undefined **)0x0) {
    FUN_18074b280();
  }
LAB_180201ca6:
  iVar7 = _Mtx_unlock(param_1 + 7);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  local_78 = rglVarString::vftable;
  if (local_70 != (byte *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: shader_deferred_request_push
// Purpose: Queue a pointer to a deferred shader object.
// Description: Locks the container, adds param_2 to an internal vector with
// reference counting, and releases old storage.

void shader_deferred_request_push(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  iVar2 = _Mtx_lock(param_1 + 0x88);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  puVar7 = *(undefined8 **)(param_1 + 0xe0);
  puVar3 = (undefined8 *)0x0;
  if (puVar7 < *(undefined8 **)(param_1 + 0xe8)) {
    *(undefined8 **)(param_1 + 0xe0) = puVar7 + 1;
    *puVar7 = param_2;
    goto LAB_180201e79;
  }
  puVar4 = *(undefined8 **)(param_1 + 0xd8);
  lVar5 = (longlong)puVar7 - (longlong)puVar4 >> 3;
  if (lVar5 == 0) {
    lVar5 = 1;
LAB_180201dc0:
    puVar3 = (undefined8 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,*(undefined1 *)(param_1 + 0xf0),param_4,uVar9);
    puVar7 = *(undefined8 **)(param_1 + 0xe0);
    puVar4 = *(undefined8 **)(param_1 + 0xd8);
    puVar8 = puVar3;
  }
  else {
    lVar5 = lVar5 * 2;
    puVar8 = puVar3;
    if (lVar5 != 0) goto LAB_180201dc0;
  }
  for (; puVar4 != puVar7; puVar4 = puVar4 + 1) {
    *puVar3 = *puVar4;
    *puVar4 = 0;
    puVar3 = puVar3 + 1;
  }
  *puVar3 = param_2;
  plVar1 = *(longlong **)(param_1 + 0xe0);
  plVar6 = *(longlong **)(param_1 + 0xd8);
  if (plVar6 != plVar1) {
    do {
      if ((longlong *)*plVar6 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar6 + 0x38))();
      }
      plVar6 = plVar6 + 1;
    } while (plVar6 != plVar1);
    plVar6 = *(longlong **)(param_1 + 0xd8);
  }
  if (plVar6 != (longlong *)0x0) {
    FUN_18074b280(plVar6);
  }
  *(undefined8 **)(param_1 + 0xd8) = puVar8;
  *(undefined8 **)(param_1 + 0xe0) = puVar3 + 1;
  *(undefined8 **)(param_1 + 0xe8) = puVar8 + lVar5;
LAB_180201e79:
  iVar2 = _Mtx_unlock(param_1 + 0x88);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}




// Function: shader_build_identifier_string
// Purpose: Compose a textual shader technique identifier.
// Description: Builds a dot-separated identifier from technique name, target
// name, pass index and other numeric suffixes.

longlong *
shader_build_identifier_string(undefined8 param_1,longlong *param_2,longlong param_3,undefined4 param_4,
             undefined4 param_5,undefined8 param_6,longlong param_7)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined **local_38;
  void *local_30;
  int local_28;
  
  *param_2 = (longlong)rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = (longlong)rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  puVar2 = &DAT_180a6d643;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    puVar2 = *(undefined1 **)(param_3 + 8);
  }
  (**(code **)(*param_2 + 0x10))
            (param_2,puVar2,*(code **)(*param_2 + 0x10),param_4,1,0xfffffffffffffffe);
  uVar1 = shader_target_to_name(*(undefined4 *)(param_7 + 0xa4));
  FUN_180722ca0(&local_38,uVar1);
  FUN_180722b50(param_2,(int)param_2[2] + 1);
  *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = 0x2e;
  *(undefined1 *)((ulonglong)((int)param_2[2] + 1) + param_2[1]) = 0;
  iVar3 = (int)param_2[2] + 1;
  *(int *)(param_2 + 2) = iVar3;
  if (0 < local_28) {
    iVar3 = iVar3 + local_28;
    FUN_180722b50(param_2,iVar3);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]),local_30,
           (longlong)(local_28 + 1));
    *(int *)(param_2 + 2) = iVar3;
  }
  FUN_180722b50(param_2,iVar3 + 1);
  *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = 0x2e;
  *(undefined1 *)((ulonglong)((int)param_2[2] + 1) + param_2[1]) = 0;
  *(int *)(param_2 + 2) = (int)param_2[2] + 1;
  FUN_180723850(param_2,param_5);
  FUN_180722b50(param_2,(int)param_2[2] + 1);
  *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = 0x2e;
  *(undefined1 *)((ulonglong)((int)param_2[2] + 1) + param_2[1]) = 0;
  *(int *)(param_2 + 2) = (int)param_2[2] + 1;
  FUN_1807239a0(param_2,param_6);
  FUN_180722b50(param_2,(int)param_2[2] + 1);
  *(undefined1 *)((ulonglong)*(uint *)(param_2 + 2) + param_2[1]) = 0x2e;
  *(undefined1 *)((ulonglong)((int)param_2[2] + 1) + param_2[1]) = 0;
  *(int *)(param_2 + 2) = (int)param_2[2] + 1;
  FUN_1807237b0(param_2,param_4);
  local_38 = rglVarString::vftable;
  if (local_30 != (void *)0x0) {
    FUN_18074b280();
  }
  return param_2;
}




// Function: shader_parse_identifier
// Purpose: Parse a shader technique identifier into numeric fields.
// Description: Splits the input string by dots and reads the technique type,
// pass indices and other components.

undefined8
shader_parse_identifier(longlong param_1,undefined4 *param_2,longlong *param_3,undefined8 param_4,
             undefined4 *param_5,undefined2 *param_6,undefined4 *param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined2 local_68 [4];
  undefined2 local_60 [4];
  undefined4 local_58 [2];
  undefined4 local_50 [2];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 *puStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  local_40 = 0xfffffffffffffffe;
  local_38 = (undefined8 *)0x0;
  puStack_30 = (undefined8 *)0x0;
  local_28 = 0;
  local_20 = 3;
  local_68[0] = 0x2e;
  if (*(longlong *)(param_1 + 8) != 0) {
    string_split_by_delimiters(0,&local_38,local_68);
  }
  puVar3 = puStack_30;
  puVar2 = local_38;
  puVar1 = puVar2;
  if (((longlong)puStack_30 - (longlong)local_38 & 0xffffffffffffffe0U) == 0xe0) {
    puVar5 = &DAT_180a6d643;
    if ((undefined1 *)local_38[1] != (undefined1 *)0x0) {
      puVar5 = (undefined1 *)local_38[1];
    }
    (**(code **)(*param_3 + 0x10))(param_3,puVar5);
    if (*(int *)(puVar2 + 6) == 2) {
      pcVar4 = (char *)puVar2[5];
      if (((*pcVar4 == DAT_180ae4ab8) && (pcVar4[1] == DAT_180ae4ab9)) &&
         (pcVar4[2] == DAT_180ae4aba)) {
        *param_2 = 0;
      }
      else {
        pcVar4 = (char *)puVar2[5];
        if (((*pcVar4 == DAT_180ae4ac0) && (pcVar4[1] == DAT_180ae4ac1)) &&
           (pcVar4[2] == DAT_180ae4ac2)) {
          *param_2 = 1;
        }
        else {
          pcVar4 = (char *)puVar2[5];
          if (((*pcVar4 == DAT_180ae4ac4) && (pcVar4[1] == DAT_180ae4ac5)) &&
             (pcVar4[2] == DAT_180ae4ac6)) {
            *param_2 = 2;
          }
          else {
            pcVar4 = (char *)puVar2[5];
            if (((*pcVar4 == DAT_180ae4ac8) && (pcVar4[1] == DAT_180ae4ac9)) &&
               (pcVar4[2] == DAT_180ae4aca)) {
              *param_2 = 3;
            }
            else {
              pcVar4 = (char *)puVar2[5];
              if (((*pcVar4 == DAT_180ae4abc) && (pcVar4[1] == DAT_180ae4abd)) &&
                 (pcVar4[2] == DAT_180ae4abe)) {
                *param_2 = 5;
              }
              else {
                pcVar4 = (char *)puVar2[5];
                if (((*pcVar4 == DAT_180ae4acc) && (pcVar4[1] == DAT_180ae4acd)) &&
                   (pcVar4[2] == DAT_180ae4ace)) {
                  *param_2 = 4;
                }
              }
            }
          }
        }
      }
    }
    pcVar4 = "";
    if ((char *)puVar2[9] != (char *)0x0) {
      pcVar4 = (char *)puVar2[9];
    }
    sscanf(pcVar4,"%llu",local_60);
    pcVar4 = "";
    if ((char *)puVar2[0xd] != (char *)0x0) {
      pcVar4 = (char *)puVar2[0xd];
    }
    sscanf(pcVar4,"%llu",param_4);
    pcVar4 = "";
    if ((char *)puVar2[0x11] != (char *)0x0) {
      pcVar4 = (char *)puVar2[0x11];
    }
    sscanf(pcVar4,"%llu",local_58);
    pcVar4 = "";
    if ((char *)puVar2[0x15] != (char *)0x0) {
      pcVar4 = (char *)puVar2[0x15];
    }
    sscanf(pcVar4,"%llu",local_50);
    pcVar4 = "";
    if ((char *)puVar2[0x19] != (char *)0x0) {
      pcVar4 = (char *)puVar2[0x19];
    }
    sscanf(pcVar4,"%llu",&local_48);
    *param_6 = local_60[0];
    *param_5 = local_58[0];
    *param_7 = local_50[0];
    *param_8 = local_48;
    uVar6 = 1;
  }
  else {
    uVar6 = 0;
  }
  for (; puVar1 != puVar3; puVar1 = puVar1 + 4) {
    (**(code **)*puVar1)(puVar1,0);
  }
  if (puVar2 != (undefined8 *)0x0) {
    FUN_18074b280(puVar2);
  }
  return uVar6;
}




// Function: material_set_alpha_test_flags
// Purpose: Register alpha-test shader flag variants.
// Description: Iterates over diffuse/normal bake shaders and emits alpha-test,
// detailnormalmap and albedo_multiplier_projection flag combinations.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_set_alpha_test_flags(undefined8 param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined **ppuVar2;
  undefined4 uVar3;
  char *pcVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  undefined4 *_Dst;
  undefined4 *puVar14;
  ulonglong uVar15;
  uint *puVar16;
  uint *puVar17;
  longlong lVar18;
  undefined8 *puVar19;
  int iVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined1 auStack_2b8 [32];
  undefined8 *local_298;
  int local_288;
  int local_284;
  undefined **local_280;
  char *local_278;
  undefined4 local_270;
  ulonglong local_268;
  undefined **local_260;
  undefined8 local_258;
  undefined4 local_250;
  ulonglong local_248;
  undefined8 *local_240;
  undefined4 *local_238;
  undefined8 *local_230;
  undefined8 *puStack_228;
  undefined8 *local_220;
  undefined4 local_218;
  undefined4 *local_210;
  undefined4 *puStack_208;
  undefined4 *local_200;
  undefined4 local_1f8;
  undefined8 *local_1f0;
  ulonglong local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  undefined8 *puStack_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  longlong *local_1b0;
  ulonglong local_1a8;
  uint *local_1a0;
  longlong lStack_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined8 *local_180;
  longlong lStack_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined8 local_160;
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
  
  local_160 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  uVar15 = 0;
  local_1d8 = (undefined8 *)0x0;
  puStack_1d0 = (undefined8 *)0x0;
  local_1c8 = 0;
  local_1c0 = 3;
  local_260 = rglVarString::vftable;
  local_248 = 0;
  local_258 = (char *)0x0;
  local_250 = 0;
  pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar4 = '\0';
  local_258 = pcVar4;
  uVar3 = FUN_18074b310(pcVar4);
  local_248 = CONCAT44(local_248._4_4_,uVar3);
  *(undefined8 *)pcVar4 = s_diffuse_bake_180ae5bd0._0_8_;
  *(undefined4 *)(pcVar4 + 8) = s_diffuse_bake_180ae5bd0._8_4_;
  pcVar4[0xc] = s_diffuse_bake_180ae5bd0[0xc];
  local_250 = 0xc;
  vector_varstring_push_move(&local_1d8,&local_260);
  local_260 = rglVarString::vftable;
  if (local_258 != (char *)0x0) {
    FUN_18074b280();
  }
  local_258 = (char *)0x0;
  local_248 = local_248 & 0xffffffff00000000;
  local_260 = rglString_base::vftable;
  local_280 = rglVarString::vftable;
  local_268 = 0;
  local_278 = (char *)0x0;
  local_270 = 0;
  pcVar4 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar4 = '\0';
  local_278 = pcVar4;
  uVar3 = FUN_18074b310(pcVar4);
  local_268 = CONCAT44(local_268._4_4_,uVar3);
  *(undefined8 *)pcVar4 = s_normal_bake_180ae5bc0._0_8_;
  *(undefined4 *)(pcVar4 + 8) = s_normal_bake_180ae5bc0._8_4_;
  local_270 = 0xb;
  vector_varstring_push_move(&local_1d8,&local_280);
  local_280 = rglVarString::vftable;
  if (local_278 != (char *)0x0) {
    FUN_18074b280();
  }
  local_278 = (char *)0x0;
  local_268 = local_268 & 0xffffffff00000000;
  local_280 = rglString_base::vftable;
  local_284 = 0;
  local_1a8 = (longlong)puStack_1d0 - (longlong)local_1d8 >> 5;
  puVar19 = local_1d8;
  puVar12 = puStack_1d0;
  puVar9 = local_1d8;
  if (local_1a8 != 0) {
    do {
      plVar5 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_1b0,puVar19 + uVar15 * 4,0);
      puVar12 = (undefined8 *)*plVar5;
      local_240 = puVar12;
      local_1f0 = puVar12;
      if (local_1b0 != (longlong *)0x0) {
        (**(code **)(*local_1b0 + 0x38))();
      }
      if (puVar12 != (undefined8 *)0x0) {
        local_158 = rglConstString<64>::vftable;
        local_150 = local_140;
        local_140[0] = '\0';
        local_148 = 10;
        strcpy_s(local_140,0x40,"alpha_test");
        uVar6 = shader_parse_flag(puVar12,&local_158,0);
        local_158 = rglString_base::vftable;
        local_f8 = rglConstString<64>::vftable;
        local_f0 = local_e0;
        local_e0[0] = '\0';
        local_e8 = 0x13;
        strcpy_s(local_e0,0x40,"use_detailnormalmap");
        uVar7 = shader_parse_flag(puVar12,&local_f8,0);
        local_f8 = rglString_base::vftable;
        local_98 = rglConstString<64>::vftable;
        local_90 = local_80;
        local_80[0] = '\0';
        local_88 = 0x1c;
        strcpy_s(local_80,0x40,"albedo_multiplier_projection");
        uVar8 = shader_parse_flag(puVar12,&local_98,0);
        local_98 = rglString_base::vftable;
        local_230 = (undefined8 *)0x0;
        puStack_228 = (undefined8 *)0x0;
        local_220 = (undefined8 *)0x0;
        local_218 = 3;
        local_238 = (undefined4 *)uVar8;
        puVar9 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,8,3);
        *puVar9 = uVar6;
        puVar19 = puVar9 + 1;
        local_230 = puVar9;
        puStack_228 = puVar19;
        local_220 = puVar19;
        puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,3);
        puVar12 = puVar10;
        local_1e0 = puVar10;
        if (puVar9 != puVar19) {
          pvVar11 = memmove(puVar10,puVar9,8);
          puVar12 = (undefined8 *)((longlong)pvVar11 + 8);
        }
        *puVar12 = uVar7;
        puVar19 = puVar12 + 1;
        FUN_18074b280(puVar9);
        local_220 = puVar10 + 2;
        local_230 = puVar10;
        if (puVar19 < local_220) {
          *puVar19 = uVar8;
          puStack_228 = puVar12 + 2;
        }
        else {
          lVar18 = (longlong)puVar19 - (longlong)puVar10 >> 3;
          puStack_228 = puVar19;
          if (lVar18 == 0) {
            lVar21 = 1;
LAB_1802027ee:
            puVar12 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar21 * 8,3);
          }
          else {
            lVar21 = lVar18 * 2;
            if (lVar21 != 0) goto LAB_1802027ee;
            puVar12 = (undefined8 *)0x0;
          }
          puVar9 = puVar12;
          if (puVar10 != puVar19) {
            pvVar11 = memmove(puVar12,puVar10,(longlong)puVar19 - (longlong)puVar10);
            puVar9 = (undefined8 *)((longlong)pvVar11 + lVar18 * 8);
          }
          *puVar9 = local_238;
          if (puVar10 != (undefined8 *)0x0) {
            FUN_18074b280(puVar10);
          }
          local_220 = puVar12 + lVar21;
          local_230 = puVar12;
          puStack_228 = puVar9 + 1;
          local_1e0 = puVar12;
        }
        local_180 = (undefined8 *)0x0;
        lStack_178 = 0;
        local_170 = 0;
        local_168 = 3;
        local_298 = local_240;
        FUN_180209b80(0,0,&local_180,&local_230);
        local_210 = (undefined4 *)0x0;
        puStack_208 = (undefined4 *)0x0;
        local_200 = (undefined4 *)0x0;
        local_1f8 = 3;
        puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,4,3);
        *puVar13 = 0x200;
        puVar1 = puVar13 + 1;
        local_210 = puVar13;
        puStack_208 = puVar1;
        local_200 = puVar1;
        _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,8,3);
        puVar14 = _Dst;
        local_238 = _Dst;
        if (puVar13 != puVar1) {
          pvVar11 = memmove(_Dst,puVar13,4);
          puVar14 = (undefined4 *)((longlong)pvVar11 + 4);
        }
        *puVar14 = 0x400;
        puVar1 = puVar14 + 1;
        FUN_18074b280(puVar13);
        local_200 = _Dst + 2;
        if (puVar1 < local_200) {
          *puVar1 = 0x40000000;
          puVar13 = _Dst;
          puStack_208 = puVar14 + 2;
        }
        else {
          lVar18 = (longlong)puVar1 - (longlong)_Dst >> 2;
          local_210 = _Dst;
          puStack_208 = puVar1;
          if (lVar18 == 0) {
            lVar21 = 1;
LAB_180202952:
            puVar13 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar21 * 4,3);
          }
          else {
            lVar21 = lVar18 * 2;
            if (lVar21 != 0) goto LAB_180202952;
            puVar13 = (undefined4 *)0x0;
          }
          puVar14 = puVar13;
          if (_Dst != puVar1) {
            pvVar11 = memmove(puVar13,_Dst,(longlong)puVar1 - (longlong)_Dst);
            puVar14 = (undefined4 *)((longlong)pvVar11 + lVar18 * 4);
          }
          *puVar14 = 0x40000000;
          if (_Dst != (undefined4 *)0x0) {
            FUN_18074b280(_Dst);
          }
          local_200 = puVar13 + lVar21;
          local_238 = puVar13;
          puStack_208 = puVar14 + 1;
        }
        local_1a0 = (uint *)0x0;
        lStack_198 = 0;
        local_190 = 0;
        local_188 = 3;
        local_298 = (undefined8 *)0x0;
        local_210 = puVar13;
        FUN_1802099c0(0,0,&local_1a0);
        uVar15 = lStack_178 - (longlong)local_180 >> 3;
        local_288 = 0;
        puVar16 = local_1a0;
        local_1e8 = uVar15;
        if (uVar15 != 0) {
          uVar22 = lStack_198 - (longlong)local_1a0 >> 2;
          local_240 = local_180;
          do {
            ppuVar2 = (undefined **)*local_240;
            iVar20 = 0;
            puVar17 = puVar16;
            if (uVar22 != 0) {
              do {
                local_278._0_6_ = (uint6)*puVar17;
                local_280 = ppuVar2;
                FUN_180219a00(param_2,&local_1f0,&local_280);
                local_258._0_6_ = CONCAT24(1,*puVar17);
                local_260 = ppuVar2;
                FUN_180219a00(param_2,&local_1f0,&local_260);
                iVar20 = iVar20 + 1;
                uVar15 = local_1e8;
                puVar16 = local_1a0;
                puVar17 = puVar17 + 1;
              } while ((ulonglong)(longlong)iVar20 < uVar22);
            }
            local_288 = local_288 + 1;
            local_240 = local_240 + 1;
            puVar13 = local_238;
          } while ((ulonglong)(longlong)local_288 < uVar15);
        }
        puVar19 = local_180;
        if (puVar16 != (uint *)0x0) {
          FUN_18074b280(puVar16);
        }
        if (puVar13 != (undefined4 *)0x0) {
          FUN_18074b280(puVar13);
        }
        if (puVar19 != (undefined8 *)0x0) {
          FUN_18074b280(puVar19);
        }
        puVar19 = local_1d8;
        if (local_1e0 != (undefined8 *)0x0) {
          FUN_18074b280();
          puVar19 = local_1d8;
        }
      }
      local_284 = local_284 + 1;
      uVar15 = (ulonglong)local_284;
      puVar12 = puStack_1d0;
      puVar9 = puVar19;
    } while (uVar15 < local_1a8);
  }
  for (; puVar10 = puStack_1d0, puVar19 != puStack_1d0; puVar19 = puVar19 + 4) {
    puStack_1d0 = puVar12;
    (**(code **)*puVar19)(puVar19,0);
    puVar12 = puStack_1d0;
    puStack_1d0 = puVar10;
  }
  if (puVar9 != (undefined8 *)0x0) {
    puStack_1d0 = puVar12;
    FUN_18074b280(puVar9);
  }
  return;
}




// Function: material_set_albedo_flags
// Purpose: Register albedo shader flags for billboard/terrain materials.
// Description: Looks up the flora_billboard_gbuffer shader and emits flag
// combinations for alpha_test, albedo_multiplier_projection, etc.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void material_set_albedo_flags(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  uint *puVar12;
  ulonglong uVar13;
  undefined1 auStack_288 [32];
  longlong local_268;
  int local_258 [2];
  longlong *local_250;
  undefined **local_248;
  char *local_240;
  undefined4 local_238;
  undefined8 local_230;
  longlong local_228 [3];
  undefined4 local_210;
  longlong local_200;
  undefined8 local_1f8;
  uint local_1f0;
  undefined2 local_1ec;
  undefined8 *local_1e8;
  longlong lStack_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  uint *local_1c8;
  longlong lStack_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  longlong local_1a8 [3];
  undefined4 local_190;
  undefined8 local_188;
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  char local_160 [136];
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_188 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  local_248 = rglVarString::vftable;
  local_230 = 0;
  local_240 = (char *)0x0;
  local_238 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *pcVar7 = '\0';
  local_240 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar5 = s_flora_billboard_gbuffer_180af0c88._12_4_;
  uVar4 = s_flora_billboard_gbuffer_180af0c88._8_4_;
  uVar3 = s_flora_billboard_gbuffer_180af0c88._4_4_;
  local_230 = CONCAT44(local_230._4_4_,uVar6);
  *(undefined4 *)pcVar7 = s_flora_billboard_gbuffer_180af0c88._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar3;
  *(undefined4 *)(pcVar7 + 8) = uVar4;
  *(undefined4 *)(pcVar7 + 0xc) = uVar5;
  *(undefined8 *)(pcVar7 + 0x10) = s_flora_billboard_gbuffer_180af0c88._16_8_;
  local_238 = 0x17;
  plVar8 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_250,&local_248,0);
  lVar2 = *plVar8;
  local_200 = lVar2;
  if (local_250 != (longlong *)0x0) {
    (**(code **)(*local_250 + 0x38))();
  }
  if (lVar2 != 0) {
    local_228[0] = 0;
    local_228[1] = 0;
    local_228[2] = 0;
    local_210 = 3;
    local_258[0] = 8;
    vector_push_uint(local_228,local_258);
    local_258[0] = 0x8000;
    vector_push_uint(local_228,local_258);
    local_258[0] = 2;
    vector_push_uint(local_228,local_258);
    local_258[0] = 0x80;
    vector_push_uint(local_228,local_258);
    local_258[0] = 0x400;
    vector_push_uint(local_228,local_258);
    local_258[0] = 0x200;
    vector_push_uint(local_228,local_258);
    local_258[0] = 0x800000;
    vector_push_uint(local_228,local_258);
    local_1a8[0] = 0;
    local_1a8[1] = 0;
    local_1a8[2] = 0;
    local_190 = 3;
    local_178 = rglConstString<128>::vftable;
    local_170 = local_160;
    local_160[0] = '\0';
    local_168 = 0x1c;
    strcpy_s(local_160,0x80,"albedo_multiplier_projection");
    local_250 = (longlong *)shader_parse_flag(lVar2,&local_178,0);
    vector_push_back(local_1a8,&local_250);
    local_178 = rglString_base::vftable;
    local_d8 = rglConstString<128>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = 10;
    strcpy_s(local_c0,0x80,"alpha_test");
    local_250 = (longlong *)shader_parse_flag(lVar2,&local_d8,0);
    vector_push_back(local_1a8,&local_250);
    local_d8 = rglString_base::vftable;
    local_1c8 = (uint *)0x0;
    lStack_1c0 = 0;
    local_1b8 = 0;
    local_1b0 = 3;
    local_268 = lVar2;
    FUN_1802099c0(0,0,&local_1c8,local_228);
    local_1e8 = (undefined8 *)0x0;
    lStack_1e0 = 0;
    local_1d8 = 0;
    local_1d0 = 3;
    local_268 = lVar2;
    FUN_180209b80(0,0,&local_1e8,local_1a8);
    plVar8 = (longlong *)(lStack_1c0 - (longlong)local_1c8 >> 2);
    local_258[0] = 0;
    puVar9 = local_1e8;
    local_250 = plVar8;
    if (plVar8 != (longlong *)0x0) {
      uVar13 = lStack_1e0 - (longlong)local_1e8 >> 3;
      puVar12 = local_1c8;
      do {
        iVar11 = 0;
        uVar1 = *puVar12;
        puVar10 = puVar9;
        if (uVar13 != 0) {
          do {
            local_1f8 = *puVar10;
            local_1ec = 0;
            local_1f0 = uVar1 & 0x20ffc78f;
            FUN_180219a00(param_2,&local_200);
            iVar11 = iVar11 + 1;
            puVar9 = local_1e8;
            plVar8 = local_250;
            puVar10 = puVar10 + 1;
          } while ((ulonglong)(longlong)iVar11 < uVar13);
        }
        local_258[0] = local_258[0] + 1;
        puVar12 = puVar12 + 1;
        pcVar7 = local_240;
      } while ((longlong *)(longlong)local_258[0] < plVar8);
    }
    puVar12 = local_1c8;
    if (puVar9 != (undefined8 *)0x0) {
      FUN_18074b280();
    }
    if (puVar12 != (uint *)0x0) {
      FUN_18074b280(puVar12);
    }
    if (local_1a8[0] != 0) {
      FUN_18074b280();
    }
    if (local_228[0] != 0) {
      FUN_18074b280();
    }
  }
  local_248 = rglVarString::vftable;
  FUN_18074b280(pcVar7);
  return;
}




// Function: shader_flag_cache_update
// Purpose: Rebuild the per-material shader flag cache.
// Description: Collects shader names, matches them against a material prefix,
// then updates sorted flag trees and removes stale entries.

void shader_flag_cache_update(longlong *param_1)

{
  PSRWLOCK SRWLock;
  char cVar1;
  byte bVar2;
  uint uVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  int iVar8;
  char *pcVar9;
  longlong *plVar10;
  undefined4 *puVar11;
  void *pvVar12;
  longlong *******ppppppplVar13;
  longlong *******ppppppplVar14;
  longlong *******ppppppplVar15;
  longlong lVar16;
  longlong *******ppppppplVar17;
  longlong lVar18;
  undefined8 *puVar19;
  undefined8 *******pppppppuVar20;
  longlong lVar21;
  undefined8 *puVar22;
  char *_Str;
  undefined4 *puVar23;
  undefined8 *******pppppppuVar24;
  undefined8 *******pppppppuVar25;
  undefined8 *puVar26;
  undefined8 *******pppppppuVar27;
  ulonglong uVar28;
  undefined4 uVar29;
  ulonglong uVar30;
  undefined8 uVar31;
  uint uVar32;
  size_t _Size;
  longlong ******pppppplVar33;
  char local_res10 [8];
  int local_res18;
  longlong ******local_res20;
  longlong ******local_1d8;
  longlong ******local_1d0;
  longlong ******local_1c8;
  undefined8 local_1c0;
  longlong local_1b8;
  undefined4 local_1b0;
  undefined8 ******local_1a8;
  undefined8 ******local_1a0;
  undefined8 ******local_198;
  undefined8 local_190;
  longlong local_188;
  undefined4 local_180;
  int local_178;
  undefined4 uStack_174;
  undefined4 *local_170;
  undefined4 *puStack_168;
  undefined4 *local_160;
  undefined4 local_158;
  longlong local_150;
  int local_148;
  undefined4 uStack_144;
  longlong local_140;
  longlong local_138;
  longlong lStack_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 ******local_118;
  undefined8 ******local_110;
  undefined8 *local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined4 local_f0;
  longlong *local_e0;
  longlong local_d8;
  undefined8 local_d0;
  longlong local_c8;
  PSRWLOCK local_c0;
  undefined1 local_b8;
  undefined8 local_b0;
  longlong ******local_a8;
  longlong ******local_a0;
  undefined1 local_98 [8];
  longlong ******local_90;
  longlong ******local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined1 local_60 [32];
  
  local_b0 = 0xfffffffffffffffe;
  local_c8 = *param_1 + 1000;
  iVar8 = _Mtx_lock(local_c8);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  local_138 = 0;
  lStack_130 = 0;
  local_128 = 0;
  local_120 = 3;
  shader_collect_names(0,&local_138);
  local_80 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 3;
  local_res18 = 0;
  if ((lStack_130 - local_138) / 0x58 != 0) {
    local_140 = 0;
    uVar28 = 0;
    do {
      pcVar9 = "";
      if (*(char **)(param_1[1] + 8) != (char *)0x0) {
        pcVar9 = *(char **)(param_1[1] + 8);
      }
      pcVar4 = *(char **)(local_140 * 0x58 + 8 + local_138);
      _Str = "";
      if (pcVar4 != (char *)0x0) {
        _Str = pcVar4;
      }
      pcVar9 = strstr(_Str,pcVar9);
      if (pcVar9 != (char *)0x0) {
        plVar10 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_e0,uVar28 * 0x58 + local_138,0);
        lVar18 = *plVar10;
        if (local_e0 != (longlong *)0x0) {
          (**(code **)(*local_e0 + 0x38))();
        }
        if (lVar18 != 0) {
          pcVar9 = "";
          if (*(char **)(lVar18 + 0x18) != (char *)0x0) {
            pcVar9 = *(char **)(lVar18 + 0x18);
          }
          uVar32 = 0x1505;
          cVar1 = *pcVar9;
          while (cVar1 != '\0') {
            pcVar9 = pcVar9 + 1;
            uVar32 = uVar32 * 0x21 + (int)cVar1;
            cVar1 = *pcVar9;
          }
          uVar3 = *(uint *)(*(longlong *)(lVar18 + 0xa8) + 0xc);
          local_d0 = *(undefined8 *)(lVar18 + 0x15b8);
          local_1b0 = 3;
          local_1d8 = (longlong ******)&local_1d8;
          local_1d0 = (longlong ******)&local_1d8;
          local_1c8 = (longlong ******)0x0;
          local_1c0 = 0;
          local_1b8 = 0;
          local_170 = (undefined4 *)0x0;
          puStack_168 = (undefined4 *)0x0;
          puVar11 = (undefined4 *)0x0;
          local_160 = (undefined4 *)0x0;
          local_158 = 3;
          local_150 = *(longlong *)(*(longlong *)(*param_1 + 0x50) + 800);
          lVar18 = *(longlong *)(local_150 + 8);
          pppppplVar33 = (longlong ******)0x0;
          if (lVar18 != local_150) {
            local_res20 = (longlong ******)0x0;
            do {
              if ((uVar32 ^ uVar3) == *(uint *)(lVar18 + 0x20)) {
                if (pppppplVar33 < puVar11) {
                  local_res20 = (longlong ******)((longlong)pppppplVar33 + 0x14);
                  puStack_168 = (undefined4 *)local_res20;
                  uVar29 = *(undefined4 *)(lVar18 + 0x24);
                  uVar5 = *(undefined4 *)(lVar18 + 0x28);
                  uVar6 = *(undefined4 *)(lVar18 + 0x2c);
                  *(undefined4 *)pppppplVar33 = *(undefined4 *)(lVar18 + 0x20);
                  *(undefined4 *)((longlong)pppppplVar33 + 4) = uVar29;
                  *(undefined4 *)((longlong)pppppplVar33 + 8) = uVar5;
                  *(undefined4 *)((longlong)pppppplVar33 + 0xc) = uVar6;
                  *(undefined4 *)((longlong)pppppplVar33 + 0x10) = *(undefined4 *)(lVar18 + 0x30);
                }
                else {
                  _Size = (longlong)pppppplVar33 - (longlong)local_170;
                  lVar16 = (longlong)_Size / 0x14;
                  if (lVar16 == 0) {
                    lVar21 = 1;
LAB_180203272:
                    puVar11 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar21 * 0x14,3);
                  }
                  else {
                    lVar21 = lVar16 * 2;
                    if (lVar21 != 0) goto LAB_180203272;
                    puVar11 = (undefined4 *)0x0;
                  }
                  puVar23 = puVar11;
                  if ((longlong ******)local_170 != local_res20) {
                    pvVar12 = memmove(puVar11,local_170,_Size);
                    puVar23 = (undefined4 *)((longlong)pvVar12 + lVar16 * 0x14);
                  }
                  uVar29 = *(undefined4 *)(lVar18 + 0x24);
                  uVar5 = *(undefined4 *)(lVar18 + 0x28);
                  uVar6 = *(undefined4 *)(lVar18 + 0x2c);
                  *puVar23 = *(undefined4 *)(lVar18 + 0x20);
                  puVar23[1] = uVar29;
                  puVar23[2] = uVar5;
                  puVar23[3] = uVar6;
                  puVar23[4] = *(undefined4 *)(lVar18 + 0x30);
                  puVar23 = puVar23 + 5;
                  local_res20 = (longlong ******)puVar23;
                  if (local_170 != (undefined4 *)0x0) {
                    FUN_18074b280(local_170);
                  }
                  local_170 = puVar11;
                  puStack_168 = puVar23;
                  puVar11 = puVar11 + lVar21 * 5;
                  local_160 = puVar11;
                }
                iVar8 = *(int *)(lVar18 + 0x34);
                local_178 = iVar8;
                bVar2 = *(byte *)(lVar18 + 0x32);
                uStack_174 = CONCAT31(uStack_174._1_3_,bVar2);
                ppppppplVar17 = &local_1d8;
                ppppppplVar14 = (longlong *******)local_1c8;
                while (ppppppplVar15 = ppppppplVar17, ppppppplVar14 != (longlong *******)0x0) {
                  if ((*(int *)(ppppppplVar14 + 4) < iVar8) ||
                     ((*(int *)(ppppppplVar14 + 4) <= iVar8 &&
                      (*(byte *)((longlong)ppppppplVar14 + 0x24) < bVar2)))) {
                    bVar7 = true;
                    ppppppplVar13 = (longlong *******)*ppppppplVar14;
                  }
                  else {
                    bVar7 = false;
                    ppppppplVar13 = (longlong *******)ppppppplVar14[1];
                  }
                  ppppppplVar17 = ppppppplVar14;
                  ppppppplVar14 = ppppppplVar13;
                  if (bVar7) {
                    ppppppplVar17 = ppppppplVar15;
                  }
                }
                if (((ppppppplVar15 == &local_1d8) || (iVar8 < *(int *)(ppppppplVar15 + 4))) ||
                   ((iVar8 <= *(int *)(ppppppplVar15 + 4) &&
                    (bVar2 < *(byte *)((longlong)ppppppplVar15 + 0x24))))) {
                  if ((ppppppplVar15 == (longlong *******)local_1d8) ||
                     (ppppppplVar15 == &local_1d8)) {
                    if ((local_1b8 != 0) &&
                       ((ppppppplVar15 = (longlong *******)local_1d8,
                        *(int *)(local_1d8 + 4) < iVar8 ||
                        ((*(int *)(local_1d8 + 4) <= iVar8 &&
                         (*(byte *)((longlong)local_1d8 + 0x24) < bVar2)))))) {
LAB_1802033da:
                      bVar7 = false;
                      ppppppplVar14 = ppppppplVar15;
                      goto LAB_1802033dc;
                    }
                  }
                  else {
                    ppppppplVar14 = (longlong *******)FUN_180772760(ppppppplVar15);
                    if (((*(int *)(ppppppplVar15 + 4) < iVar8) ||
                        ((*(int *)(ppppppplVar15 + 4) <= iVar8 &&
                         (*(byte *)((longlong)ppppppplVar15 + 0x24) < bVar2)))) &&
                       ((iVar8 < *(int *)(ppppppplVar14 + 4) ||
                        ((iVar8 <= *(int *)(ppppppplVar14 + 4) &&
                         (bVar2 < *(byte *)((longlong)ppppppplVar14 + 0x24))))))) {
                      if (*ppppppplVar15 == (longlong ******)0x0) goto LAB_1802033da;
                      bVar7 = true;
LAB_1802033dc:
                      if (ppppppplVar14 != (longlong *******)0x0) {
                        if ((((bVar7) || (ppppppplVar14 == &local_1d8)) ||
                            (iVar8 < *(int *)(ppppppplVar14 + 4))) ||
                           ((iVar8 <= *(int *)(ppppppplVar14 + 4) &&
                            (bVar2 < *(byte *)((longlong)ppppppplVar14 + 0x24))))) {
                          uVar29 = 0;
                        }
                        else {
                          uVar29 = 1;
                        }
                        ppppppplVar15 =
                             (longlong *******)
                             crash_write_memory_dump_core(DAT_180d9d9a8,0x58,(undefined1)local_1b0);
                        local_a8 = (longlong ******)(ppppppplVar15 + 4);
                        *local_a8 = (longlong *****)CONCAT44(uStack_174,local_178);
                        local_a0 = (longlong ******)(ppppppplVar15 + 5);
                        ppppppplVar15[8] = (longlong ******)0x0;
                        *(undefined4 *)(ppppppplVar15 + 10) = 3;
                        *local_a0 = (longlong *****)local_a0;
                        ppppppplVar15[6] = local_a0;
                        ppppppplVar15[7] = (longlong ******)0x0;
                        *(undefined1 *)(ppppppplVar15 + 8) = 0;
                        ppppppplVar15[9] = (longlong ******)0x0;
                        FUN_1807727b0(ppppppplVar15,ppppppplVar14,&local_1d8,uVar29);
                        local_1b8 = local_1b8 + 1;
                        goto LAB_18020348c;
                      }
                    }
                  }
                  puVar19 = (undefined8 *)FUN_18021de60(&local_1d8,local_60);
                  ppppppplVar15 = (longlong *******)*puVar19;
                }
LAB_18020348c:
                ppppppplVar14 = ppppppplVar15 + 5;
                lVar16 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(ppppppplVar15 + 10));
                uVar29 = *(undefined4 *)(lVar18 + 0x24);
                uVar5 = *(undefined4 *)(lVar18 + 0x28);
                uVar6 = *(undefined4 *)(lVar18 + 0x2c);
                *(undefined4 *)(lVar16 + 0x20) = *(undefined4 *)(lVar18 + 0x20);
                *(undefined4 *)(lVar16 + 0x24) = uVar29;
                *(undefined4 *)(lVar16 + 0x28) = uVar5;
                *(undefined4 *)(lVar16 + 0x2c) = uVar6;
                *(undefined4 *)(lVar16 + 0x30) = *(undefined4 *)(lVar18 + 0x30);
                ppppppplVar17 =
                     (longlong *******)FUN_18021dfb0(ppppppplVar14,local_res10,lVar16 + 0x20);
                if (local_res10[0] == '\0') {
                  pppppplVar33 = local_res20;
                  if (lVar16 != 0) {
                    FUN_18074b280(lVar16);
                    pppppplVar33 = local_res20;
                  }
                }
                else if ((ppppppplVar17 == ppppppplVar14) ||
                        (*(uint *)(lVar16 + 0x20) < *(uint *)(ppppppplVar17 + 4))) {
LAB_18020353d:
                  FUN_1807727b0(lVar16,ppppppplVar17,ppppppplVar14,0);
                  ppppppplVar15[9] = (longlong ******)((longlong)ppppppplVar15[9] + 1);
                  pppppplVar33 = local_res20;
                }
                else {
                  if (*(uint *)(lVar16 + 0x20) == *(uint *)(ppppppplVar17 + 4)) {
                    if ((*(ushort *)(lVar16 + 0x30) < *(ushort *)(ppppppplVar17 + 6)) ||
                       ((*(ushort *)(lVar16 + 0x30) <= *(ushort *)(ppppppplVar17 + 6) &&
                        ((*(uint *)(lVar16 + 0x24) < *(uint *)((longlong)ppppppplVar17 + 0x24) ||
                         ((*(uint *)(lVar16 + 0x24) == *(uint *)((longlong)ppppppplVar17 + 0x24) &&
                          ((*(uint *)(lVar16 + 0x28) < *(uint *)(ppppppplVar17 + 5) ||
                           ((*(uint *)(lVar16 + 0x28) == *(uint *)(ppppppplVar17 + 5) &&
                            ((*(uint *)(lVar16 + 0x2c) < *(uint *)((longlong)ppppppplVar17 + 0x2c)
                             || ((*(uint *)(lVar16 + 0x2c) ==
                                  *(uint *)((longlong)ppppppplVar17 + 0x2c) &&
                                 (*(byte *)(lVar16 + 0x32) <
                                  *(byte *)((longlong)ppppppplVar17 + 0x32)))))))))))))))))
                    goto LAB_18020353d;
                  }
                  FUN_1807727b0(lVar16,ppppppplVar17,ppppppplVar14,1);
                  ppppppplVar15[9] = (longlong ******)((longlong)ppppppplVar15[9] + 1);
                  pppppplVar33 = local_res20;
                }
              }
              lVar18 = FUN_180772760(lVar18);
            } while (lVar18 != local_150);
          }
          lVar16 = local_150;
          local_180 = 3;
          local_1a8 = &local_1a8;
          local_1a0 = &local_1a8;
          local_198 = (undefined8 *******)0x0;
          local_190 = 0;
          local_188 = 0;
          local_f0 = 3;
          local_118 = &local_118;
          local_110 = &local_118;
          local_108 = (undefined8 *)0x0;
          local_100 = 0;
          local_f8 = 0;
          lVar18 = *(longlong *)(local_150 + 8);
          ppppppplVar14 = (longlong *******)local_1d0;
          while (local_1d0 = (longlong ******)ppppppplVar14, lVar18 != lVar16) {
            iVar8 = *(int *)(lVar18 + 0x34);
            ppppppplVar14 = &local_1d8;
            ppppppplVar17 = (longlong *******)local_1c8;
            if ((longlong *******)local_1c8 != (longlong *******)0x0) {
              do {
                if ((*(int *)(ppppppplVar17 + 4) < iVar8) ||
                   ((*(int *)(ppppppplVar17 + 4) <= iVar8 &&
                    (*(byte *)((longlong)ppppppplVar17 + 0x24) < *(byte *)(lVar18 + 0x32))))) {
                  bVar7 = true;
                  ppppppplVar15 = (longlong *******)*ppppppplVar17;
                }
                else {
                  bVar7 = false;
                  ppppppplVar15 = (longlong *******)ppppppplVar17[1];
                }
                ppppppplVar13 = ppppppplVar17;
                if (bVar7) {
                  ppppppplVar13 = ppppppplVar14;
                }
                ppppppplVar17 = ppppppplVar15;
                ppppppplVar14 = ppppppplVar13;
              } while (ppppppplVar15 != (longlong *******)0x0);
              if ((((ppppppplVar13 != &local_1d8) && (*(int *)(ppppppplVar13 + 4) <= iVar8)) &&
                  ((*(int *)(ppppppplVar13 + 4) < iVar8 ||
                   (*(byte *)((longlong)ppppppplVar13 + 0x24) <= *(byte *)(lVar18 + 0x32))))) &&
                 (puVar19 = (undefined8 *)FUN_180219c80(ppppppplVar13 + 5,local_98,lVar18 + 0x20),
                 (longlong *******)*puVar19 == ppppppplVar13 + 5)) {
                local_148 = iVar8;
                bVar2 = *(byte *)(lVar18 + 0x32);
                uStack_144 = CONCAT31(uStack_144._1_3_,bVar2);
                bVar7 = true;
                pppppppuVar24 = &local_1a8;
                pppppppuVar20 = (undefined8 *******)local_198;
                while (pppppppuVar20 != (undefined8 *******)0x0) {
                  pppppppuVar24 = pppppppuVar20;
                  if ((iVar8 < *(int *)(pppppppuVar20 + 4)) ||
                     ((iVar8 <= *(int *)(pppppppuVar20 + 4) &&
                      (bVar2 < *(byte *)((longlong)pppppppuVar20 + 0x24))))) {
                    bVar7 = true;
                    pppppppuVar20 = (undefined8 *******)pppppppuVar20[1];
                  }
                  else {
                    bVar7 = false;
                    pppppppuVar20 = (undefined8 *******)*pppppppuVar20;
                  }
                }
                pppppppuVar20 = pppppppuVar24;
                if (bVar7) {
                  if (pppppppuVar24 != (undefined8 *******)local_1a0) {
                    pppppppuVar20 = (undefined8 *******)FUN_180772390(pppppppuVar24);
                    goto LAB_18020371d;
                  }
                }
                else {
LAB_18020371d:
                  if ((iVar8 <= *(int *)(pppppppuVar20 + 4)) &&
                     ((iVar8 < *(int *)(pppppppuVar20 + 4) ||
                      (bVar2 <= *(byte *)((longlong)pppppppuVar20 + 0x24))))) goto LAB_180203781;
                }
                lVar21 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_180);
                *(ulonglong *)(lVar21 + 0x20) = CONCAT44(uStack_144,local_148);
                if ((pppppppuVar24 == &local_1a8) ||
                   ((iVar8 < *(int *)(pppppppuVar24 + 4) ||
                    ((iVar8 <= *(int *)(pppppppuVar24 + 4) &&
                     (bVar2 < *(byte *)((longlong)pppppppuVar24 + 0x24))))))) {
                  uVar31 = 0;
                }
                else {
                  uVar31 = 1;
                }
                FUN_1807727b0(lVar21,pppppppuVar24,&local_1a8,uVar31);
                local_188 = local_188 + 1;
              }
            }
LAB_180203781:
            lVar18 = FUN_180772760(lVar18);
            ppppppplVar14 = (longlong *******)local_1d0;
          }
          if (ppppppplVar14 != &local_1d8) {
            do {
              if ((undefined8 *******)local_198 == (undefined8 *******)0x0) {
LAB_180203817:
                lVar18 = (ulonglong)*(byte *)((longlong)ppppppplVar14 + 0x24) * 0x70 +
                         *(longlong *)(*param_1 + 0x50);
                SRWLock = (PSRWLOCK)(lVar18 + 0x70);
                local_b8 = 0;
                local_c0 = SRWLock;
                AcquireSRWLockExclusive(SRWLock);
                local_b8 = 1;
                puVar19 = (undefined8 *)(lVar18 + 0x40);
                puVar22 = *(undefined8 **)(lVar18 + 0x50);
                if (puVar22 != (undefined8 *)0x0) {
                  puVar26 = puVar19;
                  do {
                    if (*(int *)(puVar22 + 4) < *(int *)(ppppppplVar14 + 4)) {
                      puVar22 = (undefined8 *)*puVar22;
                    }
                    else {
                      puVar26 = puVar22;
                      puVar22 = (undefined8 *)puVar22[1];
                    }
                  } while (puVar22 != (undefined8 *)0x0);
                  if ((puVar26 != puVar19) && (*(int *)(puVar26 + 4) <= *(int *)(ppppppplVar14 + 4))
                     ) {
                    *(longlong *)(lVar18 + 0x60) = *(longlong *)(lVar18 + 0x60) + -1;
                    FUN_180772760();
                    FUN_1807723f0(puVar26,puVar19);
                    FUN_18074b280(puVar26);
                  }
                }
                ReleaseSRWLockExclusive(SRWLock);
              }
              else {
                iVar8 = *(int *)(ppppppplVar14 + 4);
                pppppppuVar24 = (undefined8 *******)local_198;
                pppppppuVar20 = &local_1a8;
                do {
                  if ((*(int *)(pppppppuVar24 + 4) < iVar8) ||
                     ((*(int *)(pppppppuVar24 + 4) <= iVar8 &&
                      (*(byte *)((longlong)pppppppuVar24 + 0x24) <
                       *(byte *)((longlong)ppppppplVar14 + 0x24))))) {
                    bVar7 = true;
                    pppppppuVar25 = (undefined8 *******)*pppppppuVar24;
                  }
                  else {
                    bVar7 = false;
                    pppppppuVar25 = (undefined8 *******)pppppppuVar24[1];
                  }
                  pppppppuVar27 = pppppppuVar24;
                  if (bVar7) {
                    pppppppuVar27 = pppppppuVar20;
                  }
                  pppppppuVar24 = pppppppuVar25;
                  pppppppuVar20 = pppppppuVar27;
                } while (pppppppuVar25 != (undefined8 *******)0x0);
                if (((pppppppuVar27 == &local_1a8) || (iVar8 < *(int *)(pppppppuVar27 + 4))) ||
                   ((iVar8 <= *(int *)(pppppppuVar27 + 4) &&
                    (*(byte *)((longlong)ppppppplVar14 + 0x24) <
                     *(byte *)((longlong)pppppppuVar27 + 0x24))))) goto LAB_180203817;
              }
              ppppppplVar14 = (longlong *******)FUN_180772760(ppppppplVar14);
            } while (ppppppplVar14 != &local_1d8);
          }
          puVar11 = local_170;
          uVar28 = ((longlong)pppppplVar33 - (longlong)local_170) / 0x14;
          iVar8 = 0;
          if (uVar28 != 0) {
            uVar30 = 0;
            do {
              lVar18 = *(longlong *)(*(longlong *)(*param_1 + 0x50) + 800);
              FUN_180219c80(lVar18,&local_d8,puVar11 + uVar30 * 5);
              lVar16 = local_d8;
              if (local_d8 != lVar18) {
                *(longlong *)(lVar18 + 0x20) = *(longlong *)(lVar18 + 0x20) + -1;
                FUN_180772760(local_d8);
                FUN_1807723f0(lVar16,lVar18);
              }
              iVar8 = iVar8 + 1;
              uVar30 = (ulonglong)iVar8;
            } while (uVar30 < uVar28);
          }
          FUN_1802dcf80(local_d0);
          puVar19 = local_108;
          while (pppppppuVar24 = (undefined8 *******)local_198, puVar19 != (undefined8 *)0x0) {
            physx_callback_node_destroy_recursive(&local_118,*puVar19);
            puVar22 = (undefined8 *)puVar19[1];
            FUN_18074b280(puVar19);
            puVar19 = puVar22;
          }
          while (pppppppuVar24 != (undefined8 *******)0x0) {
            physx_callback_node_destroy_recursive(&local_1a8,*pppppppuVar24);
            pppppppuVar20 = (undefined8 *******)pppppppuVar24[1];
            FUN_18074b280(pppppppuVar24);
            pppppppuVar24 = pppppppuVar20;
          }
          ppppppplVar14 = (longlong *******)local_1c8;
          if (puVar11 != (undefined4 *)0x0) {
            FUN_18074b280(puVar11);
            ppppppplVar14 = (longlong *******)local_1c8;
          }
          while (ppppppplVar14 != (longlong *******)0x0) {
            local_res20 = (longlong ******)ppppppplVar14;
            FUN_18021ba70(&local_1d8,*ppppppplVar14);
            ppppppplVar17 = (longlong *******)ppppppplVar14[1];
            local_90 = (longlong ******)(ppppppplVar14 + 4);
            local_88 = (longlong ******)(ppppppplVar14 + 5);
            physx_callback_tree_destroy();
            FUN_18074b280(ppppppplVar14);
            ppppppplVar14 = ppppppplVar17;
          }
          local_res20 = (longlong ******)0x0;
        }
      }
      local_res18 = local_res18 + 1;
      local_140 = local_140 + 1;
      uVar28 = (ulonglong)local_res18;
    } while (uVar28 < (ulonglong)((lStack_130 - local_138) / 0x58));
  }
  array_delete_all_and_free(&local_80);
  vector_destruct_args_0x58(&local_138);
  iVar8 = _Mtx_unlock(local_c8);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  return;
}




// Function: postfx_flag_register_thunk
// Purpose: Forward a postfx flag registration call.
// Description: Thunk that calls FUN_18021ba70 with the object data member at
// offset 0x10 and a default sentinel.

void postfx_flag_register_thunk(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18021ba70(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: varstring_destructor
// Purpose: Destroy a variable-length string object.
// Description: Sets the vftable to rglVarString, releases the internal buffer,
// resets the string length, then restores the base vftable.

void varstring_destructor(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  return;
}




// Function: postfx_flag_register_thunk_2
// Purpose: Forward a postfx flag registration call.
// Description: Identical to postfx_flag_register_thunk; compiler-generated
// duplicate entry point.

void postfx_flag_register_thunk_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_18021ba70(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: postfx_set_flags
// Purpose: Register post-processing shader flags.
// Description: Builds a large set of postfx-related shader keywords (motion
// blur, dof, sunshafts, ssr, hdr, etc.) and emits flag entries for each.

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void postfx_set_flags(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  char (*pacVar8) [8];
  char *pcVar9;
  longlong *plVar10;
  undefined *****pppppuVar11;
  undefined ******ppppppuVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined ******ppppppuVar15;
  void *pvVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined **ppuVar19;
  undefined **ppuVar20;
  undefined **ppuVar21;
  longlong lVar22;
  undefined8 *puVar23;
  int iVar24;
  undefined **ppuVar25;
  uint *puVar26;
  ulonglong uVar27;
  undefined8 *puVar28;
  undefined8 *_Src;
  ulonglong uVar29;
  bool bVar30;
  undefined4 uVar31;
  undefined1 auStack_ca8 [32];
  longlong *local_c88;
  undefined **local_c78;
  longlong *local_c70;
  undefined **local_c68;
  undefined8 local_c60;
  undefined4 local_c58;
  undefined8 local_c50;
  longlong *local_c48;
  longlong *local_c40;
  undefined4 local_c38;
  undefined2 local_c34;
  longlong *local_c30;
  undefined **local_c28;
  char (*local_c20) [8];
  undefined4 local_c18;
  undefined8 local_c10;
  longlong *local_c08;
  undefined **local_c00;
  undefined8 local_bf8;
  undefined4 local_bf0;
  undefined8 local_be8;
  longlong *local_be0;
  undefined8 local_bd8;
  undefined8 *local_bd0;
  undefined8 *puStack_bc8;
  undefined8 *local_bc0;
  undefined4 local_bb8;
  undefined **local_bb0;
  undefined8 local_ba8;
  undefined4 local_ba0;
  undefined8 local_b98;
  undefined **local_b90;
  undefined8 local_b88;
  undefined4 local_b80;
  undefined8 local_b78;
  undefined **local_b70;
  undefined8 local_b68;
  undefined4 local_b60;
  undefined8 local_b58;
  undefined **local_b50;
  undefined8 local_b48;
  undefined4 local_b40;
  undefined8 local_b38;
  longlong local_b30;
  longlong *local_b28;
  undefined **local_b20 [2];
  longlong *local_b10 [2];
  longlong *local_b00;
  undefined4 local_af8;
  undefined2 local_af4;
  longlong local_af0;
  undefined4 local_ae8;
  undefined2 local_ae4;
  ulonglong local_ae0;
  undefined4 local_ad8;
  undefined2 local_ad4;
  ulonglong local_ad0;
  undefined4 local_ac8;
  undefined2 local_ac4;
  undefined **local_ab8;
  longlong *local_ab0;
  undefined **local_aa8;
  undefined **local_aa0;
  longlong *local_a98;
  undefined **local_a90 [2];
  undefined **local_a80 [2];
  longlong *local_a70 [2];
  longlong *local_a60 [2];
  undefined8 local_a50;
  undefined *****local_a48;
  undefined *****local_a40;
  undefined8 local_a38;
  ulonglong local_a30;
  longlong local_a28;
  undefined4 local_a20;
  undefined **local_a10;
  uint *puStack_a08;
  undefined8 local_a00;
  uint local_9f8 [8];
  undefined **local_9d8;
  char *local_9d0;
  undefined4 local_9c8;
  char local_9c0 [72];
  undefined **local_978;
  undefined **ppuStack_970;
  undefined8 local_968;
  undefined *local_960 [5];
  undefined **local_938;
  char *local_930;
  undefined4 local_928;
  char local_920 [72];
  undefined **local_8d8;
  char *local_8d0;
  undefined4 local_8c8;
  char local_8c0 [72];
  undefined **local_878;
  char *local_870;
  undefined4 local_868;
  char local_860 [72];
  undefined **local_818;
  char *local_810;
  undefined4 local_808;
  char local_800 [72];
  undefined **local_7b8;
  char *local_7b0;
  undefined4 local_7a8;
  char local_7a0 [72];
  undefined **local_758;
  uint *puStack_750;
  undefined8 local_748;
  uint local_740 [10];
  undefined **local_718;
  char *local_710;
  undefined4 local_708;
  char local_700 [72];
  undefined **local_6b8;
  char *local_6b0;
  undefined4 local_6a8;
  char local_6a0 [72];
  undefined **local_658;
  char *local_650;
  undefined4 local_648;
  char local_640 [72];
  undefined **local_5f8;
  char *local_5f0;
  undefined4 local_5e8;
  char local_5e0 [72];
  undefined **local_598;
  char *local_590;
  undefined4 local_588;
  char local_580 [72];
  undefined **local_538;
  char *local_530;
  undefined4 local_528;
  char local_520 [72];
  undefined **local_4d8;
  char *local_4d0;
  undefined4 local_4c8;
  char local_4c0 [72];
  undefined **local_478;
  char *local_470;
  undefined4 local_468;
  char local_460 [72];
  undefined **local_418;
  char *local_410;
  undefined4 local_408;
  char local_400 [72];
  undefined **local_3b8;
  char *local_3b0;
  undefined4 local_3a8;
  char local_3a0 [72];
  undefined **local_358;
  char *local_350;
  undefined4 local_348;
  char local_340 [72];
  undefined **local_2f8;
  char *local_2f0;
  undefined4 local_2e8;
  char local_2e0 [72];
  undefined **local_298;
  char *local_290;
  undefined4 local_288;
  char local_280 [72];
  undefined1 local_238 [40];
  longlong local_210 [4];
  undefined1 local_1f0 [72];
  undefined1 local_1a8 [72];
  undefined1 local_160 [72];
  undefined1 local_118 [72];
  undefined1 local_d0 [72];
  undefined1 local_88 [80];
  ulonglong local_38;
  
  local_a50 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_ca8;
  local_c28 = rglVarString::vftable;
  local_c10 = 0;
  local_c20 = (char (*) [8])0x0;
  local_c18 = 0;
  local_bd8 = param_2;
  pacVar8 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar8)[0] = '\0';
  local_c20 = pacVar8;
  uVar4 = FUN_18074b310(pacVar8);
  uVar31 = s_default_180aee170._0_4_;
  *pacVar8 = s_default_180aee170;
  local_c18 = 7;
  local_c10._0_4_ = uVar4;
  FUN_180225c50(uVar31,local_238,&local_c28);
  local_c28 = rglVarString::vftable;
  FUN_18074b280(pacVar8);
  local_c20 = (char (*) [8])0x0;
  local_c10 = (ulonglong)local_c10._4_4_ << 0x20;
  local_c28 = rglString_base::vftable;
  local_c68 = rglVarString::vftable;
  local_c50 = 0;
  local_c60 = (char *)0x0;
  local_c58 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar9 = '\0';
  local_c60 = pcVar9;
  uVar5 = FUN_18074b310(pcVar9);
  uVar1 = s_depth_chain_graph_180af0c38._12_4_;
  uVar31 = s_depth_chain_graph_180af0c38._8_4_;
  uVar4 = s_depth_chain_graph_180af0c38._4_4_;
  *(undefined4 *)pcVar9 = s_depth_chain_graph_180af0c38._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar4;
  *(undefined4 *)(pcVar9 + 8) = uVar31;
  *(undefined4 *)(pcVar9 + 0xc) = uVar1;
  uVar2 = s_depth_chain_graph_180af0c38._16_2_;
  *(undefined2 *)(pcVar9 + 0x10) = s_depth_chain_graph_180af0c38._16_2_;
  local_c58 = 0x11;
  local_c50._0_4_ = uVar5;
  FUN_180225c50(uVar2,local_1f0,&local_c68);
  local_c68 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_c60 = (char *)0x0;
  local_c50 = (ulonglong)local_c50._4_4_ << 0x20;
  local_c68 = rglString_base::vftable;
  local_c00 = rglVarString::vftable;
  local_be8 = 0;
  local_bf8 = (char *)0x0;
  local_bf0 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x18,0x13);
  *pcVar9 = '\0';
  local_bf8 = pcVar9;
  uVar6 = FUN_18074b310(pcVar9);
  uVar5 = s_ambient_occlusion_graph_180af0c50._12_4_;
  uVar1 = s_ambient_occlusion_graph_180af0c50._8_4_;
  uVar31 = s_ambient_occlusion_graph_180af0c50._4_4_;
  uVar4 = s_ambient_occlusion_graph_180af0c50._0_4_;
  *(undefined4 *)pcVar9 = s_ambient_occlusion_graph_180af0c50._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar31;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar5;
  *(undefined8 *)(pcVar9 + 0x10) = s_ambient_occlusion_graph_180af0c50._16_8_;
  local_bf0 = 0x17;
  local_be8._0_4_ = uVar6;
  FUN_180225c50(uVar4,local_1a8,&local_c00);
  local_c00 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_bf8 = (char *)0x0;
  local_be8 = (ulonglong)local_be8._4_4_ << 0x20;
  local_c00 = rglString_base::vftable;
  local_b50 = rglVarString::vftable;
  local_b38 = 0;
  local_b48 = (char *)0x0;
  local_b40 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_b48 = pcVar9;
  uVar4 = FUN_18074b310(pcVar9);
  *(undefined8 *)pcVar9 = s_ssr_graph_180af0cc0._0_8_;
  uVar2 = s_ssr_graph_180af0cc0._8_2_;
  *(undefined2 *)(pcVar9 + 8) = s_ssr_graph_180af0cc0._8_2_;
  local_b40 = 9;
  local_b38._0_4_ = uVar4;
  FUN_180225c50(uVar2,local_160,&local_b50);
  local_b50 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_b48 = (char *)0x0;
  local_b38 = (ulonglong)local_b38._4_4_ << 0x20;
  local_b50 = rglString_base::vftable;
  local_bb0 = rglVarString::vftable;
  local_b98 = 0;
  local_ba8 = (char *)0x0;
  local_ba0 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
  *pcVar9 = '\0';
  local_ba8 = pcVar9;
  uVar5 = FUN_18074b310(pcVar9);
  uVar1 = s_before_transparents_graph_180af0cd0._12_4_;
  uVar31 = s_before_transparents_graph_180af0cd0._8_4_;
  uVar4 = s_before_transparents_graph_180af0cd0._4_4_;
  *(undefined4 *)pcVar9 = s_before_transparents_graph_180af0cd0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar4;
  *(undefined4 *)(pcVar9 + 8) = uVar31;
  *(undefined4 *)(pcVar9 + 0xc) = uVar1;
  *(undefined8 *)(pcVar9 + 0x10) = s_before_transparents_graph_180af0cd0._16_8_;
  uVar2 = s_before_transparents_graph_180af0cd0._24_2_;
  *(undefined2 *)(pcVar9 + 0x18) = s_before_transparents_graph_180af0cd0._24_2_;
  local_ba0 = 0x19;
  local_b98._0_4_ = uVar5;
  FUN_180225c50(uVar2,local_118,&local_bb0);
  local_bb0 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_ba8 = (char *)0x0;
  local_b98 = (ulonglong)local_b98._4_4_ << 0x20;
  local_bb0 = rglString_base::vftable;
  local_b70 = rglVarString::vftable;
  local_b58 = 0;
  local_b68 = (char *)0x0;
  local_b60 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_b68 = pcVar9;
  uVar6 = FUN_18074b310(pcVar9);
  uVar5 = s_shadowmap_graph_180af0ca0._12_4_;
  uVar1 = s_shadowmap_graph_180af0ca0._8_4_;
  uVar31 = s_shadowmap_graph_180af0ca0._4_4_;
  uVar4 = s_shadowmap_graph_180af0ca0._0_4_;
  *(undefined4 *)pcVar9 = s_shadowmap_graph_180af0ca0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar31;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar5;
  local_b60 = 0xf;
  local_b58._0_4_ = uVar6;
  FUN_180225c50(uVar4,local_d0,&local_b70);
  local_b70 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_b68 = (char *)0x0;
  local_b58 = (ulonglong)local_b58._4_4_ << 0x20;
  local_b70 = rglString_base::vftable;
  local_b90 = rglVarString::vftable;
  local_b78 = 0;
  local_b88 = (char *)0x0;
  local_b80 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_b88 = pcVar9;
  uVar4 = FUN_18074b310(pcVar9);
  *(undefined8 *)pcVar9 = s_thumbnail_180af0cb0._0_8_;
  uVar2 = s_thumbnail_180af0cb0._8_2_;
  *(undefined2 *)(pcVar9 + 8) = s_thumbnail_180af0cb0._8_2_;
  local_b80 = 9;
  local_b78._0_4_ = uVar4;
  FUN_180225c50(uVar2,local_88,&local_b90);
  local_b90 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_b88 = (char *)0x0;
  local_b78 = (ulonglong)local_b78._4_4_ << 0x20;
  local_b90 = rglString_base::vftable;
  local_b28 = (longlong *)0x0;
  do {
    local_c30 = local_210 + (longlong)local_b28 * 9;
    local_c70 = (longlong *)((ulonglong)local_c70 & 0xffffffff00000000);
    local_b30 = 0;
    lVar13 = local_210[(longlong)local_b28 * 9];
    lVar22 = local_210[(longlong)local_b28 * 9 + 1] - lVar13 >> 0x3f;
    if ((local_210[(longlong)local_b28 * 9 + 1] - lVar13) / 0x548 + lVar22 != lVar22) {
      do {
        puVar17 = (undefined8 *)0x0;
        lVar22 = local_b30 * 0x548 + lVar13;
        local_c28 = rglVarString::vftable;
        local_c10 = 0;
        local_c20 = (char (*) [8])0x0;
        local_c18 = 0;
        if (*(int *)(lVar22 + 0x30) == 0) {
LAB_180204126:
          pacVar8 = local_c20;
          if (*(longlong *)(lVar22 + 0x28) != 0) {
            local_c18 = 0;
            if (local_c20 != (char (*) [8])0x0) {
              (*local_c20)[0] = 0;
            }
            local_c10 = local_c10 & 0xffffffff;
          }
        }
        else {
          iVar7 = *(int *)(lVar22 + 0x30) + 1;
          if (iVar7 < 0x10) {
            iVar7 = 0x10;
          }
          pacVar8 = (char (*) [8])
                    crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,
                                  CONCAT71((int7)((ulonglong)lVar13 >> 8),0x13));
          *(undefined1 *)pacVar8 = 0;
          uVar27 = (ulonglong)pacVar8 & 0xffffffffffc00000;
          puVar14 = puVar17;
          if (uVar27 != 0) {
            lVar13 = ((longlong)pacVar8 - uVar27 >> 0x10) * 0x50 + 0x80 + uVar27;
            puVar26 = (uint *)(lVar13 - (ulonglong)*(uint *)(lVar13 + 4));
            if ((*(byte *)((longlong)puVar26 + 0xe) & 2) == 0) {
              puVar14 = (undefined8 *)(ulonglong)puVar26[7];
              if ((undefined8 *)0x3ffffff < (undefined8 *)(ulonglong)puVar26[7]) {
                puVar14 = (undefined8 *)((ulonglong)*puVar26 << 0x10);
              }
            }
            else {
              uVar18 = (ulonglong)puVar26[7];
              if (uVar18 < 0x4000000) {
                uVar29 = (ulonglong)puVar26[7];
              }
              else {
                uVar29 = (ulonglong)*puVar26 << 0x10;
              }
              if (0x3ffffff < uVar18) {
                uVar18 = (ulonglong)*puVar26 << 0x10;
              }
              puVar14 = (undefined8 *)
                        (uVar18 - ((longlong)pacVar8 -
                                  (((longlong)((longlong)puVar26 + (-0x80 - uVar27)) / 0x50) *
                                   0x10000 + uVar27)) % uVar29);
            }
          }
          local_c10 = CONCAT44(local_c10._4_4_,(int)puVar14);
          local_c20 = pacVar8;
          if (*(int *)(lVar22 + 0x30) == 0) goto LAB_180204126;
          memcpy(pacVar8,*(void **)(lVar22 + 0x28),(ulonglong)(*(int *)(lVar22 + 0x30) + 1));
          local_c18 = *(undefined4 *)(lVar22 + 0x30);
          local_c10 = CONCAT44(*(undefined4 *)(lVar22 + 0x3c),(undefined4)local_c10);
        }
        plVar10 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_c48,lVar22 + 0x20,0);
        plVar10 = (longlong *)*plVar10;
        local_c08 = plVar10;
        local_be0 = plVar10;
        if (local_c48 != (longlong *)0x0) {
          (**(code **)(*local_c48 + 0x38))();
        }
        if (plVar10 == (longlong *)0x0) {
          local_c28 = rglVarString::vftable;
          if (pacVar8 != (char (*) [8])0x0) {
            FUN_18074b280(pacVar8);
          }
        }
        else {
          local_a20 = 3;
          local_a48 = (undefined *****)&local_a48;
          local_a40 = (undefined *****)&local_a48;
          local_a38 = (undefined ******)0x0;
          local_a30 = 0;
          local_a28 = 0;
          local_9d8 = rglConstString<64>::vftable;
          local_9d0 = local_9c0;
          local_9c0[0] = '\0';
          local_9c8 = 0x10;
          strcpy_s(local_9c0,0x40,"use_colorgrading");
          pppppuVar11 = (undefined *****)shader_parse_flag(plVar10,&local_9d8,0);
          bVar30 = true;
          ppppppuVar15 = &local_a48;
          ppppppuVar12 = local_a38;
          while (ppppppuVar12 != (undefined ******)0x0) {
            bVar30 = pppppuVar11 < ppppppuVar12[4];
            ppppppuVar15 = ppppppuVar12;
            if (bVar30) {
              ppppppuVar12 = (undefined ******)ppppppuVar12[1];
            }
            else {
              ppppppuVar12 = (undefined ******)*ppppppuVar12;
            }
          }
          ppppppuVar12 = ppppppuVar15;
          if (bVar30) {
            if (ppppppuVar15 != (undefined ******)local_a40) {
              ppppppuVar12 = (undefined ******)FUN_180772390(ppppppuVar15);
              goto LAB_1802042c4;
            }
LAB_1802042ca:
            lVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_a20);
            *(undefined ******)(lVar13 + 0x20) = pppppuVar11;
            if ((ppppppuVar15 == &local_a48) ||
               (puVar14 = (undefined8 *)0x1, pppppuVar11 < ppppppuVar15[4])) {
              puVar14 = puVar17;
            }
            FUN_1807727b0(lVar13,ppppppuVar15,&local_a48,puVar14);
            local_a28 = local_a28 + 1;
          }
          else {
LAB_1802042c4:
            if (ppppppuVar12[4] < pppppuVar11) goto LAB_1802042ca;
          }
          local_9d8 = rglString_base::vftable;
          local_938 = rglConstString<64>::vftable;
          local_930 = local_920;
          local_920[0] = '\0';
          local_928 = 0xd;
          strcpy_s(local_920,0x40,"use_photomode");
          pppppuVar11 = (undefined *****)shader_parse_flag(plVar10,&local_938,0);
          bVar30 = true;
          ppppppuVar15 = &local_a48;
          ppppppuVar12 = local_a38;
          while (ppppppuVar12 != (undefined ******)0x0) {
            bVar30 = pppppuVar11 < ppppppuVar12[4];
            ppppppuVar15 = ppppppuVar12;
            if (bVar30) {
              ppppppuVar12 = (undefined ******)ppppppuVar12[1];
            }
            else {
              ppppppuVar12 = (undefined ******)*ppppppuVar12;
            }
          }
          ppppppuVar12 = ppppppuVar15;
          if (bVar30) {
            if (ppppppuVar15 != (undefined ******)local_a40) {
              ppppppuVar12 = (undefined ******)FUN_180772390(ppppppuVar15);
              goto LAB_1802043e4;
            }
LAB_1802043ea:
            lVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_a20);
            *(undefined ******)(lVar13 + 0x20) = pppppuVar11;
            if ((ppppppuVar15 == &local_a48) ||
               (puVar14 = (undefined8 *)0x1, pppppuVar11 < ppppppuVar15[4])) {
              puVar14 = puVar17;
            }
            FUN_1807727b0(lVar13,ppppppuVar15,&local_a48,puVar14);
            local_a28 = local_a28 + 1;
          }
          else {
LAB_1802043e4:
            if (ppppppuVar12[4] < pppppuVar11) goto LAB_1802043ea;
          }
          local_938 = rglString_base::vftable;
          local_598 = rglConstString<64>::vftable;
          local_590 = local_580;
          local_580[0] = '\0';
          local_588 = 0xb;
          strcpy_s(local_580,0x40,"use_contour");
          pppppuVar11 = (undefined *****)shader_parse_flag(plVar10,&local_598,0);
          bVar30 = true;
          ppppppuVar15 = &local_a48;
          ppppppuVar12 = local_a38;
          while (ppppppuVar12 != (undefined ******)0x0) {
            bVar30 = pppppuVar11 < ppppppuVar12[4];
            ppppppuVar15 = ppppppuVar12;
            if (bVar30) {
              ppppppuVar12 = (undefined ******)ppppppuVar12[1];
            }
            else {
              ppppppuVar12 = (undefined ******)*ppppppuVar12;
            }
          }
          ppppppuVar12 = ppppppuVar15;
          if (bVar30) {
            if (ppppppuVar15 != (undefined ******)local_a40) {
              ppppppuVar12 = (undefined ******)FUN_180772390(ppppppuVar15);
              goto LAB_180204504;
            }
LAB_18020450a:
            lVar13 = crash_write_memory_dump_core(DAT_180d9d9a8,0x28,(undefined1)local_a20);
            *(undefined ******)(lVar13 + 0x20) = pppppuVar11;
            if ((ppppppuVar15 == &local_a48) ||
               (puVar14 = (undefined8 *)0x1, pppppuVar11 < ppppppuVar15[4])) {
              puVar14 = puVar17;
            }
            FUN_1807727b0(lVar13,ppppppuVar15,&local_a48,puVar14);
            local_a28 = local_a28 + 1;
          }
          else {
LAB_180204504:
            if (ppppppuVar12[4] < pppppuVar11) goto LAB_18020450a;
          }
          local_598 = rglString_base::vftable;
          local_5f8 = rglConstString<64>::vftable;
          local_5f0 = local_5e0;
          local_5e0[0] = '\0';
          local_5e8 = 0xe;
          strcpy_s(local_5e0,0x40,"use_motionblur");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_5f8,0);
          FUN_18021ad20(&local_a48,&local_c68,&local_c78);
          local_5f8 = rglString_base::vftable;
          local_658 = rglConstString<64>::vftable;
          local_650 = local_640;
          local_640[0] = '\0';
          local_648 = 7;
          strcpy_s(local_640,0x40,"use_dof");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_658,0);
          FUN_18021ad20(&local_a48,&local_c00,&local_c78);
          local_658 = rglString_base::vftable;
          local_6b8 = rglConstString<64>::vftable;
          local_6b0 = local_6a0;
          local_6a0[0] = '\0';
          local_6a8 = 0xd;
          strcpy_s(local_6a0,0x40,"use_sunshafts");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_6b8,0);
          FUN_18021ad20(&local_a48,&local_b50,&local_c78);
          local_6b8 = rglString_base::vftable;
          local_718 = rglConstString<64>::vftable;
          local_710 = local_700;
          local_700[0] = '\0';
          local_708 = 0xb;
          strcpy_s(local_700,0x40,"use_streaks");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_718,0);
          FUN_18021ad20(&local_a48,&local_bb0,&local_c78);
          local_718 = rglString_base::vftable;
          local_478 = rglConstString<64>::vftable;
          local_470 = local_460;
          local_460[0] = '\0';
          local_468 = 0xc;
          strcpy_s(local_460,0x40,"use_vignette");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_478,0);
          FUN_18021ad20(&local_a48,&local_b70,&local_c78);
          local_478 = rglString_base::vftable;
          local_418 = rglConstString<64>::vftable;
          local_410 = local_400;
          local_400[0] = '\0';
          local_408 = 9;
          strcpy_s(local_400,0x40,"use_grain");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_418,0);
          FUN_18021ad20(&local_a48,&local_b90,&local_c78);
          local_418 = rglString_base::vftable;
          local_3b8 = rglConstString<64>::vftable;
          local_3b0 = local_3a0;
          local_3a0[0] = '\0';
          local_3a8 = 7;
          strcpy_s(local_3a0,0x40,"use_fsr");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_3b8,0);
          FUN_18021ad20(&local_a48,&local_ad0,&local_c78);
          local_3b8 = rglString_base::vftable;
          local_358 = rglConstString<64>::vftable;
          local_350 = local_340;
          local_340[0] = '\0';
          local_348 = 0xf;
          strcpy_s(local_340,0x40,"use_lens_flares");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_358,0);
          FUN_18021ad20(&local_a48,&local_ae0,&local_c78);
          local_358 = rglString_base::vftable;
          local_2f8 = rglConstString<64>::vftable;
          local_2f0 = local_2e0;
          local_2e0[0] = '\0';
          local_2e8 = 0x18;
          strcpy_s(local_2e0,0x40,"use_chromatic_aberration");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_2f8,0);
          FUN_18021ad20(&local_a48,&local_af0,&local_c78);
          local_2f8 = rglString_base::vftable;
          local_298 = rglConstString<64>::vftable;
          local_290 = local_280;
          local_280[0] = '\0';
          local_288 = 0x14;
          strcpy_s(local_280,0x40,"use_hexagon_vignette");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_298,0);
          FUN_18021ad20(&local_a48,&local_b00,&local_c78);
          local_298 = rglString_base::vftable;
          local_538 = rglConstString<64>::vftable;
          local_530 = local_520;
          local_520[0] = '\0';
          local_528 = 7;
          strcpy_s(local_520,0x40,"use_hdr");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_538,0);
          FUN_18021ad20(&local_a48,local_b20,&local_c78);
          local_538 = rglString_base::vftable;
          local_4d8 = rglConstString<64>::vftable;
          local_4d0 = local_4c0;
          local_4c0[0] = '\0';
          local_4c8 = 0x11;
          strcpy_s(local_4c0,0x40,"use_linear_output");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_4d8,0);
          FUN_18021ad20(&local_a48,local_b10,&local_c78);
          local_4d8 = rglString_base::vftable;
          local_8d8 = rglConstString<64>::vftable;
          local_8d0 = local_8c0;
          local_8c0[0] = '\0';
          local_8c8 = 7;
          strcpy_s(local_8c0,0x40,"use_ssr");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_8d8,0);
          FUN_18021ad20(&local_a48,local_a90,&local_c78);
          local_8d8 = rglString_base::vftable;
          local_878 = rglConstString<64>::vftable;
          local_870 = local_860;
          local_860[0] = '\0';
          local_868 = 0xb;
          strcpy_s(local_860,0x40,"use_sharpen");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_878,0);
          FUN_18021ad20(&local_a48,local_a60,&local_c78);
          local_878 = rglString_base::vftable;
          local_818 = rglConstString<64>::vftable;
          local_810 = local_800;
          local_800[0] = '\0';
          local_808 = 10;
          strcpy_s(local_800,0x40,"using_smaa");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_818,0);
          FUN_18021ad20(&local_a48,local_a80,&local_c78);
          local_818 = rglString_base::vftable;
          local_7b8 = rglConstString<64>::vftable;
          local_7b0 = local_7a0;
          local_7a0[0] = '\0';
          local_7a8 = 0x10;
          strcpy_s(local_7a0,0x40,"instant_exposure");
          local_c78 = (undefined **)shader_parse_flag(plVar10,&local_7b8,0);
          FUN_18021ad20(&local_a48,local_a70,&local_c78);
          local_7b8 = rglString_base::vftable;
          local_bd0 = (undefined8 *)0x0;
          puStack_bc8 = (undefined8 *)0x0;
          local_bc0 = (undefined8 *)0x0;
          local_bb8 = 3;
          puVar14 = (undefined8 *)0x0;
          if ((undefined ******)local_a40 != &local_a48) {
            puVar28 = (undefined8 *)0x0;
            ppppppuVar15 = (undefined ******)local_a40;
            _Src = puVar14;
            do {
              if (puVar28 < puVar17) {
                *puVar28 = ppppppuVar15[4];
                puVar14 = _Src;
                puVar23 = puVar28;
              }
              else {
                lVar22 = (longlong)puVar28 - (longlong)_Src >> 3;
                lVar13 = lVar22 * 2;
                if (lVar22 == 0) {
                  lVar13 = 1;
                }
                if (lVar13 == 0) {
                  puVar14 = (undefined8 *)0x0;
                }
                else {
                  puVar14 = (undefined8 *)
                            crash_write_memory_dump_core(DAT_180d9d9a8,lVar13 * 8,
                                          CONCAT71((int7)((ulonglong)puVar28 >> 8),3));
                }
                puVar23 = puVar14;
                if (_Src != puVar28) {
                  pvVar16 = memmove(puVar14,_Src,(longlong)puVar28 - (longlong)_Src);
                  puVar23 = (undefined8 *)
                            ((longlong)pvVar16 + ((longlong)puVar28 - (longlong)_Src >> 3) * 8);
                }
                *puVar23 = ppppppuVar15[4];
                if (_Src != (undefined8 *)0x0) {
                  FUN_18074b280(_Src);
                }
                puVar17 = puVar14 + lVar13;
                local_bd0 = puVar14;
                local_bc0 = puVar17;
              }
              puVar28 = puVar23 + 1;
              puStack_bc8 = puVar28;
              ppppppuVar15 = (undefined ******)FUN_180772760(ppppppuVar15);
              plVar10 = local_be0;
              _Src = puVar14;
            } while (ppppppuVar15 != &local_a48);
          }
          local_a10 = (undefined **)0x0;
          puStack_a08 = (uint *)0x0;
          local_a00 = 0;
          local_9f8[0] = 3;
          local_c88 = plVar10;
          FUN_180209b80(0,0,&local_a10,&local_bd0);
          local_978 = (undefined **)0x0;
          ppuStack_970 = (undefined **)0x0;
          local_968 = (undefined **)0x0;
          local_960[0]._0_4_ = 3;
          ppuVar21 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,4,3);
          *(undefined4 *)ppuVar21 = 0x400;
          ppuVar19 = (undefined **)((longlong)ppuVar21 + 4);
          local_978 = ppuVar21;
          ppuStack_970 = ppuVar19;
          local_968 = ppuVar19;
          ppuVar25 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,8,3);
          ppuVar20 = ppuVar25;
          local_c78 = ppuVar25;
          if (ppuVar21 != ppuVar19) {
            pvVar16 = memmove(ppuVar25,ppuVar21,4);
            ppuVar20 = (undefined **)((longlong)pvVar16 + 4);
          }
          *(undefined4 *)ppuVar20 = 0x200;
          ppuVar19 = (undefined **)((longlong)ppuVar20 + 4);
          FUN_18074b280(ppuVar21);
          local_968 = ppuVar25 + 1;
          if (ppuVar19 < local_968) {
            *(undefined4 *)ppuVar19 = 0x200000;
            local_c88 = plVar10;
            ppuVar21 = ppuVar25;
            ppuStack_970 = ppuVar20 + 1;
          }
          else {
            lVar13 = (longlong)ppuVar19 - (longlong)ppuVar25 >> 2;
            local_978 = ppuVar25;
            ppuStack_970 = ppuVar19;
            if (lVar13 == 0) {
              lVar22 = 1;
LAB_1802050d1:
              ppuVar21 = (undefined **)crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 4,3);
            }
            else {
              lVar22 = lVar13 * 2;
              if (lVar22 != 0) goto LAB_1802050d1;
              ppuVar21 = (undefined **)0x0;
            }
            ppuVar20 = ppuVar21;
            if (ppuVar25 != ppuVar19) {
              pvVar16 = memmove(ppuVar21,ppuVar25,(longlong)ppuVar19 - (longlong)ppuVar25);
              ppuVar20 = (undefined **)((longlong)pvVar16 + lVar13 * 4);
            }
            *(undefined4 *)ppuVar20 = 0x200000;
            if (ppuVar25 != (undefined **)0x0) {
              FUN_18074b280(ppuVar25);
            }
            local_968 = (undefined **)((longlong)ppuVar21 + lVar22 * 4);
            local_c88 = local_be0;
            local_c78 = ppuVar21;
            ppuStack_970 = (undefined **)((longlong)ppuVar20 + 4);
          }
          iVar7 = 0;
          local_758 = (undefined **)0x0;
          puStack_750 = (uint *)0x0;
          local_748 = 0;
          local_740[0] = 3;
          local_978 = ppuVar21;
          FUN_1802099c0(0,0,&local_758,&local_978);
          uVar3 = local_bd8;
          plVar10 = (longlong *)((longlong)puStack_a08 - (longlong)local_a10 >> 3);
          ppuVar19 = local_758;
          local_be0 = plVar10;
          if (plVar10 != (longlong *)0x0) {
            uVar27 = (longlong)puStack_750 - (longlong)local_758 >> 2;
            ppuVar20 = local_a10;
            do {
              iVar24 = 0;
              ppuVar21 = ppuVar19;
              if (uVar27 != 0) {
                do {
                  local_c38 = *(undefined4 *)ppuVar21;
                  local_c40 = (longlong *)*ppuVar20;
                  local_c34 = 4;
                  FUN_180219a00(uVar3,&local_c08,&local_c40);
                  iVar24 = iVar24 + 1;
                  plVar10 = local_be0;
                  ppuVar19 = local_758;
                  ppuVar21 = (undefined **)((longlong)ppuVar21 + 4);
                } while ((ulonglong)(longlong)iVar24 < uVar27);
              }
              iVar7 = iVar7 + 1;
              ppuVar20 = ppuVar20 + 1;
              ppuVar21 = local_c78;
              puVar14 = local_bd0;
            } while ((longlong *)(longlong)iVar7 < plVar10);
          }
          ppuVar20 = local_a10;
          if (ppuVar19 != (undefined **)0x0) {
            FUN_18074b280(ppuVar19);
          }
          if (ppuVar21 != (undefined **)0x0) {
            FUN_18074b280(ppuVar21);
          }
          if (ppuVar20 != (undefined **)0x0) {
            FUN_18074b280(ppuVar20);
          }
          if (puVar14 != (undefined8 *)0x0) {
            FUN_18074b280(puVar14);
          }
          physx_callback_tree_destroy(&local_a48);
          local_c28 = rglVarString::vftable;
          if (local_c20 != (char (*) [8])0x0) {
            FUN_18074b280();
          }
        }
        local_c10 = local_c10 & 0xffffffff00000000;
        local_c20 = (char (*) [8])0x0;
        local_c28 = rglString_base::vftable;
        iVar7 = (int)local_c70 + 1;
        local_c70 = (longlong *)CONCAT44(local_c70._4_4_,iVar7);
        local_b30 = local_b30 + 1;
        lVar13 = *local_c30;
      } while ((ulonglong)(longlong)iVar7 < (ulonglong)((local_c30[1] - lVar13) / 0x548));
    }
    local_b28 = (longlong *)((longlong)local_b28 + 1);
    if (6 < (longlong)local_b28) {
      local_c40 = (longlong *)0x0;
      local_c38 = 0;
      local_c34 = 4;
      local_a10 = rglConstString<32>::vftable;
      puStack_a08 = local_9f8;
      local_9f8[0] = local_9f8[0] & 0xffffff00;
      local_a00 = CONCAT44((int)((ulonglong)local_a00 >> 0x20),0xb);
      strcpy_s((char *)local_9f8,0x20,"postfx_show");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c08,&local_a10,1);
      uVar3 = local_bd8;
      local_c30 = (longlong *)*puVar17;
      FUN_180219a00(local_bd8,&local_c30,&local_c40);
      if (local_c08 != (longlong *)0x0) {
        (**(code **)(*local_c08 + 0x38))();
      }
      local_a10 = rglString_base::vftable;
      local_c40 = (longlong *)0x0;
      local_c38 = 0;
      local_c34 = 4;
      local_a48 = (undefined *****)rglConstString<32>::vftable;
      local_a40 = (undefined *****)&local_a30;
      local_a30 = local_a30 & 0xffffffffffffff00;
      local_a38 = (undefined ******)CONCAT44((int)((ulonglong)local_a38 >> 0x20),0x11);
      strcpy_s((char *)&local_a30,0x20,"postfx_show_color");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c48,&local_a48,1);
      local_c30 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c30,&local_c40);
      if (local_c48 != (longlong *)0x0) {
        (**(code **)(*local_c48 + 0x38))();
      }
      local_a48 = (undefined *****)rglString_base::vftable;
      local_c40 = (longlong *)0x0;
      local_c38 = 0;
      local_c34 = 4;
      local_a10 = rglConstString<32>::vftable;
      puStack_a08 = local_9f8;
      local_9f8[0] = local_9f8[0] & 0xffffff00;
      local_a00 = CONCAT44((int)((ulonglong)local_a00 >> 0x20),0x1c);
      strcpy_s((char *)local_9f8,0x20,"postfx_show_color_by_terrain");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c08,&local_a10,1);
      local_c30 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c30,&local_c40);
      if (local_c08 != (longlong *)0x0) {
        (**(code **)(*local_c08 + 0x38))();
      }
      local_a10 = rglString_base::vftable;
      local_c40 = (longlong *)0x0;
      local_c38 = 0;
      local_c34 = 4;
      local_a48 = (undefined *****)rglConstString<32>::vftable;
      local_a40 = (undefined *****)&local_a30;
      local_a30 = local_a30 & 0xffffffffffffff00;
      local_a38 = (undefined ******)CONCAT44((int)((ulonglong)local_a38 >> 0x20),0x10);
      strcpy_s((char *)&local_a30,0x20,"postfx_show_text");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c48,&local_a48,1);
      local_c30 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c30,&local_c40);
      if (local_c48 != (longlong *)0x0) {
        (**(code **)(*local_c48 + 0x38))();
      }
      local_a48 = (undefined *****)rglString_base::vftable;
      local_c40 = (longlong *)0x0;
      local_c38 = 0;
      local_c34 = 4;
      local_a10 = rglConstString<32>::vftable;
      puStack_a08 = local_9f8;
      local_9f8[0] = local_9f8[0] & 0xffffff00;
      local_a00 = CONCAT44((int)((ulonglong)local_a00 >> 0x20),0x1b);
      strcpy_s((char *)local_9f8,0x20,"write_static_motion_vectors");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c08,&local_a10,1);
      local_c30 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c30,&local_c40);
      if (local_c08 != (longlong *)0x0) {
        (**(code **)(*local_c08 + 0x38))();
      }
      local_a10 = rglString_base::vftable;
      local_c40 = (longlong *)0x0;
      local_c38 = 0;
      local_c34 = 4;
      local_a48 = (undefined *****)rglConstString<32>::vftable;
      local_a40 = (undefined *****)&local_a30;
      local_a30 = local_a30 & 0xffffffffffffff00;
      local_a38 = (undefined ******)CONCAT44((int)((ulonglong)local_a38 >> 0x20),0x12);
      strcpy_s((char *)&local_a30,0x20,"pointlight_combine");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c48,&local_a48,1);
      local_c30 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c30,&local_c40);
      if (local_c48 != (longlong *)0x0) {
        (**(code **)(*local_c48 + 0x38))();
      }
      local_a48 = (undefined *****)rglString_base::vftable;
      local_c40 = (longlong *)0x0;
      local_c38 = 0;
      local_c34 = 4;
      local_a10 = rglConstString<32>::vftable;
      puStack_a08 = local_9f8;
      local_9f8[0] = local_9f8[0] & 0xffffff00;
      local_a00 = CONCAT44((int)((ulonglong)local_a00 >> 0x20),0xe);
      strcpy_s((char *)local_9f8,0x20,"postfx_copy_cs");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c08,&local_a10,1);
      local_c30 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c30,&local_c40);
      if (local_c08 != (longlong *)0x0) {
        (**(code **)(*local_c08 + 0x38))();
      }
      local_a10 = rglString_base::vftable;
      local_c40 = (longlong *)0x0;
      local_c38 = 0;
      local_c34 = 4;
      local_a48 = (undefined *****)rglConstString<32>::vftable;
      local_a40 = (undefined *****)&local_a30;
      local_a30 = local_a30 & 0xffffffffffffff00;
      local_a38 = (undefined ******)CONCAT44((int)((ulonglong)local_a38 >> 0x20),0x1c);
      strcpy_s((char *)&local_a30,0x20,"postfx_vt_resolve_downsample");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c48,&local_a48,1);
      local_c30 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c30,&local_c40);
      if (local_c48 != (longlong *)0x0) {
        (**(code **)(*local_c48 + 0x38))();
      }
      local_a48 = (undefined *****)rglString_base::vftable;
      local_c40 = (longlong *)0x0;
      local_c38 = 0x40000000;
      local_c34 = 0;
      local_a10 = rglConstString<32>::vftable;
      puStack_a08 = local_9f8;
      local_9f8[0] = local_9f8[0] & 0xffffff00;
      local_a00 = CONCAT44((int)((ulonglong)local_a00 >> 0x20),0x14);
      strcpy_s((char *)local_9f8,0x20,"two_dimensional_text");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c08,&local_a10,1);
      local_c30 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c30,&local_c40);
      if (local_c08 != (longlong *)0x0) {
        (**(code **)(*local_c08 + 0x38))();
      }
      local_a10 = rglString_base::vftable;
      local_c40 = (longlong *)0x0;
      local_c38 = 0;
      local_c34 = 0;
      local_a48 = (undefined *****)rglConstString<32>::vftable;
      local_a40 = (undefined *****)&local_a30;
      local_a30 = local_a30 & 0xffffffffffffff00;
      local_a38 = (undefined ******)CONCAT44((int)((ulonglong)local_a38 >> 0x20),0x14);
      strcpy_s((char *)&local_a30,0x20,"two_dimensional_text");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c48,&local_a48,1);
      local_c30 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c30,&local_c40);
      if (local_c48 != (longlong *)0x0) {
        (**(code **)(*local_c48 + 0x38))();
      }
      local_a48 = (undefined *****)rglString_base::vftable;
      local_c28 = rglVarString::vftable;
      local_c10 = 0;
      local_c20 = (char (*) [8])0x0;
      local_c18 = 0;
      FUN_180722b50(&local_c28,0xc);
      *local_c20 = (char  [8])s_pbr_deferred_180ae5ba0._0_8_;
      *(undefined4 *)((longlong)local_c20 + 8) = s_pbr_deferred_180ae5ba0._8_4_;
      *(char *)((longlong)local_c20 + 0xc) = s_pbr_deferred_180ae5ba0[0xc];
      local_c18 = 0xc;
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c30,&local_c28,0);
      plVar10 = (longlong *)*puVar17;
      if (local_c30 != (longlong *)0x0) {
        (**(code **)(*local_c30 + 0x38))();
      }
      if (plVar10 != (longlong *)0x0) {
        local_bd0 = (undefined8 *)0x0;
        puStack_bc8 = (undefined8 *)0x0;
        local_bc0 = (undefined8 *)0x0;
        local_bb8 = 3;
        local_c70._0_4_ = 0x400;
        vector_push_uint(&local_bd0,&local_c70);
        local_c70._0_4_ = 0x200;
        vector_push_uint(&local_bd0,&local_c70);
        local_c70._0_4_ = 0x2000;
        vector_push_uint(&local_bd0,&local_c70);
        local_c70._0_4_ = 0x80000000;
        vector_push_uint(&local_bd0,&local_c70);
        local_c70._0_4_ = 0x20;
        vector_push_uint(&local_bd0,&local_c70);
        local_c70._0_4_ = 0x10;
        vector_push_uint(&local_bd0,&local_c70);
        local_c70 = (longlong *)CONCAT44(local_c70._4_4_,0x200000);
        vector_push_uint(&local_bd0,&local_c70);
        local_a10 = (undefined **)0x0;
        puStack_a08 = (uint *)0x0;
        local_a00 = 0;
        local_9f8[0] = 3;
        local_c88 = plVar10;
        FUN_1802099c0(0,0,&local_a10,&local_bd0);
        local_7b8 = rglConstString<64>::vftable;
        local_7b0 = local_7a0;
        local_7a0[0] = '\0';
        local_7a8 = 8;
        strcpy_s(local_7a0,0x40,"is_flora");
        local_c08 = (longlong *)shader_parse_flag(plVar10,&local_7b8,0);
        local_7b8 = rglString_base::vftable;
        local_818 = rglConstString<64>::vftable;
        local_810 = local_800;
        local_800[0] = '\0';
        local_808 = 8;
        strcpy_s(local_800,0x40,"is_grass");
        local_b30 = shader_parse_flag(plVar10,&local_818,0);
        local_818 = rglString_base::vftable;
        local_878 = rglConstString<64>::vftable;
        local_870 = local_860;
        local_860[0] = '\0';
        local_868 = 0xb;
        strcpy_s(local_860,0x40,"is_metallic");
        uVar27 = shader_parse_flag(plVar10,&local_878,0);
        local_878 = rglString_base::vftable;
        local_8d8 = rglConstString<64>::vftable;
        local_8d0 = local_8c0;
        local_8c0[0] = '\0';
        local_8c8 = 0xb;
        strcpy_s(local_8c0,0x40,"is_standart");
        local_ab8 = (undefined **)shader_parse_flag(plVar10,&local_8d8,0);
        local_8d8 = rglString_base::vftable;
        local_4d8 = rglConstString<64>::vftable;
        local_4d0 = local_4c0;
        local_4c0[0] = '\0';
        local_4c8 = 0x12;
        strcpy_s(local_4c0,0x40,"is_flora_billboard");
        local_aa8 = (undefined **)shader_parse_flag(plVar10,&local_4d8,0);
        local_4d8 = rglString_base::vftable;
        local_538 = rglConstString<64>::vftable;
        local_530 = local_520;
        local_520[0] = '\0';
        local_528 = 9;
        strcpy_s(local_520,0x40,"is_skybox");
        local_aa0 = (undefined **)shader_parse_flag(plVar10,&local_538,0);
        local_538 = rglString_base::vftable;
        local_c68 = rglVarString::vftable;
        local_c50 = 0;
        local_c60 = (char *)0x0;
        local_c58 = 0;
        FUN_180722b50(&local_c68,0x12);
        pcVar9 = local_c60;
        uVar1 = s_is_face_w_specular_180ae69b0._12_4_;
        uVar31 = s_is_face_w_specular_180ae69b0._8_4_;
        uVar4 = s_is_face_w_specular_180ae69b0._4_4_;
        *(undefined4 *)local_c60 = s_is_face_w_specular_180ae69b0._0_4_;
        *(undefined4 *)(local_c60 + 4) = uVar4;
        *(undefined4 *)(local_c60 + 8) = uVar31;
        *(undefined4 *)(local_c60 + 0xc) = uVar1;
        *(undefined2 *)(local_c60 + 0x10) = s_is_face_w_specular_180ae69b0._16_2_;
        local_c60[0x12] = s_is_face_w_specular_180ae69b0[0x12];
        local_c58 = 0x12;
        local_a80[0] = (undefined **)shader_parse_flag(plVar10,&local_c68,1);
        local_c68 = rglVarString::vftable;
        if (pcVar9 != (char *)0x0) {
          FUN_18074b280(pcVar9);
        }
        local_c60 = (char *)0x0;
        local_c50 = local_c50 & 0xffffffff00000000;
        local_c68 = rglString_base::vftable;
        local_c00 = rglVarString::vftable;
        local_be8 = 0;
        local_bf8 = (char *)0x0;
        local_bf0 = 0;
        FUN_180722b50(&local_c00,0x13);
        pcVar9 = local_bf8;
        uVar1 = s_is_face_wo_specular_180ae69f8._12_4_;
        uVar31 = s_is_face_wo_specular_180ae69f8._8_4_;
        uVar4 = s_is_face_wo_specular_180ae69f8._4_4_;
        *(undefined4 *)local_bf8 = s_is_face_wo_specular_180ae69f8._0_4_;
        *(undefined4 *)(local_bf8 + 4) = uVar4;
        *(undefined4 *)(local_bf8 + 8) = uVar31;
        *(undefined4 *)(local_bf8 + 0xc) = uVar1;
        *(undefined4 *)(local_bf8 + 0x10) = s_is_face_wo_specular_180ae69f8._16_4_;
        local_bf0 = 0x13;
        local_a90[0] = (undefined **)shader_parse_flag(plVar10,&local_c00,1);
        local_c00 = rglVarString::vftable;
        if (pcVar9 != (char *)0x0) {
          FUN_18074b280(pcVar9);
        }
        local_bf8 = (char *)0x0;
        local_be8 = local_be8 & 0xffffffff00000000;
        local_c00 = rglString_base::vftable;
        local_c68 = rglVarString::vftable;
        local_c50 = 0;
        local_c60 = (char *)0x0;
        local_c58 = 0;
        FUN_180722b50(&local_c68,10);
        pcVar9 = local_c60;
        *(undefined8 *)local_c60 = s_is_terrain_180ae69c8._0_8_;
        *(undefined2 *)(local_c60 + 8) = s_is_terrain_180ae69c8._8_2_;
        local_c60[10] = s_is_terrain_180ae69c8[10];
        local_c58 = 10;
        uVar18 = shader_parse_flag(plVar10,&local_c68,1);
        local_c68 = rglVarString::vftable;
        if (pcVar9 != (char *)0x0) {
          FUN_18074b280(pcVar9);
        }
        local_c60 = (char *)0x0;
        local_c50 = local_c50 & 0xffffffff00000000;
        local_c68 = rglString_base::vftable;
        local_c00 = rglVarString::vftable;
        local_be8 = 0;
        local_bf8 = (char *)0x0;
        local_bf0 = 0;
        FUN_180722b50(&local_c00,0x10);
        pcVar9 = local_bf8;
        uVar1 = s_is_face_specular_180af0e58._12_4_;
        uVar31 = s_is_face_specular_180af0e58._8_4_;
        uVar4 = s_is_face_specular_180af0e58._4_4_;
        *(undefined4 *)local_bf8 = s_is_face_specular_180af0e58._0_4_;
        *(undefined4 *)(local_bf8 + 4) = uVar4;
        *(undefined4 *)(local_bf8 + 8) = uVar31;
        *(undefined4 *)(local_bf8 + 0xc) = uVar1;
        local_bf8[0x10] = s_is_face_specular_180af0e58[0x10];
        local_bf0 = 0x10;
        local_b20[0] = (undefined **)shader_parse_flag(plVar10,&local_c00,1);
        local_c00 = rglVarString::vftable;
        if (pcVar9 != (char *)0x0) {
          FUN_18074b280();
        }
        iVar7 = 0;
        local_bf8 = (char *)0x0;
        local_be8 = local_be8 & 0xffffffff00000000;
        local_c00 = rglString_base::vftable;
        uVar29 = (longlong)puStack_a08 - (longlong)local_a10 >> 2;
        if (uVar29 != 0) {
          ppuVar19 = local_a10;
          do {
            uVar4 = *(undefined4 *)ppuVar19;
            local_b00 = local_c08;
            local_af4 = 4;
            local_a48 = (undefined *****)rglConstString<32>::vftable;
            local_a40 = (undefined *****)&local_a30;
            local_a30 = local_a30 & 0xffffffffffffff00;
            local_a38 = (undefined ******)CONCAT44((int)((ulonglong)local_a38 >> 0x20),0xc);
            local_af8 = uVar4;
            strcpy_s((char *)&local_a30,0x20,"pbr_deferred");
            puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_b28,&local_a48,0);
            local_c48 = (longlong *)*puVar17;
            FUN_180219a00(uVar3,&local_c48,&local_b00);
            if (local_b28 != (longlong *)0x0) {
              (**(code **)(*local_b28 + 0x38))();
            }
            local_a48 = (undefined *****)rglString_base::vftable;
            local_af0 = local_b30;
            local_ae4 = 4;
            local_758 = rglConstString<32>::vftable;
            puStack_750 = local_740;
            local_740[0] = local_740[0] & 0xffffff00;
            local_748 = CONCAT44((int)((ulonglong)local_748 >> 0x20),0xc);
            local_ae8 = uVar4;
            strcpy_s((char *)local_740,0x20,"pbr_deferred");
            puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c78,&local_758,0);
            local_c48 = (longlong *)*puVar17;
            FUN_180219a00(uVar3,&local_c48,&local_af0);
            if (local_c78 != (undefined **)0x0) {
              (**(code **)(*local_c78 + 0x38))();
            }
            local_758 = rglString_base::vftable;
            local_ad4 = 4;
            local_978 = rglConstString<32>::vftable;
            ppuStack_970 = local_960;
            local_960[0]._0_4_ = (uint)local_960[0] & 0xffffff00;
            local_968 = (undefined **)CONCAT44((int)((ulonglong)local_968 >> 0x20),0xc);
            local_ae0 = uVar27;
            local_ad8 = uVar4;
            strcpy_s((char *)local_960,0x20,"pbr_deferred");
            puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_be0,&local_978,0);
            local_c48 = (longlong *)*puVar17;
            FUN_180219a00(uVar3,&local_c48,&local_ae0);
            if (local_be0 != (longlong *)0x0) {
              (**(code **)(*local_be0 + 0x38))();
            }
            local_978 = rglString_base::vftable;
            local_ac4 = 4;
            local_718 = rglConstString<32>::vftable;
            local_710 = local_700;
            local_700[0] = '\0';
            local_708 = 0xc;
            local_ad0 = uVar18 | uVar27;
            local_ac8 = uVar4;
            strcpy_s(local_700,0x20,"pbr_deferred");
            puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c70,&local_718,0);
            local_c48 = (longlong *)*puVar17;
            FUN_180219a00(uVar3,&local_c48,&local_ad0);
            if (local_c70 != (longlong *)0x0) {
              (**(code **)(*local_c70 + 0x38))();
            }
            local_718 = rglString_base::vftable;
            local_b90 = local_ab8;
            local_b88._0_6_ = CONCAT24(4,uVar4);
            local_6b8 = rglConstString<32>::vftable;
            local_6b0 = local_6a0;
            local_6a0[0] = '\0';
            local_6a8 = 0xc;
            strcpy_s(local_6a0,0x20,"pbr_deferred");
            puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_ab0,&local_6b8,0);
            local_c48 = (longlong *)*puVar17;
            FUN_180219a00(uVar3,&local_c48,&local_b90);
            if (local_ab0 != (longlong *)0x0) {
              (**(code **)(*local_ab0 + 0x38))();
            }
            local_6b8 = rglString_base::vftable;
            local_b70 = local_aa8;
            local_b68._0_6_ = CONCAT24(4,uVar4);
            local_658 = rglConstString<32>::vftable;
            local_650 = local_640;
            local_640[0] = '\0';
            local_648 = 0xc;
            strcpy_s(local_640,0x20,"pbr_deferred");
            puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_a98,&local_658,0);
            local_c48 = (longlong *)*puVar17;
            FUN_180219a00(uVar3,&local_c48,&local_b70);
            if (local_a98 != (longlong *)0x0) {
              (**(code **)(*local_a98 + 0x38))();
            }
            local_658 = rglString_base::vftable;
            local_bb0 = local_aa0;
            local_ba8._0_6_ = CONCAT24(4,uVar4);
            local_5f8 = rglConstString<32>::vftable;
            local_5f0 = local_5e0;
            local_5e0[0] = '\0';
            local_5e8 = 0xc;
            strcpy_s(local_5e0,0x20,"pbr_deferred");
            puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,local_a70,&local_5f8,0);
            local_c48 = (longlong *)*puVar17;
            FUN_180219a00(uVar3,&local_c48,&local_bb0);
            if (local_a70[0] != (longlong *)0x0) {
              (**(code **)(*local_a70[0] + 0x38))();
            }
            local_5f8 = rglString_base::vftable;
            local_b50 = local_a80[0];
            local_b48._0_6_ = CONCAT24(4,uVar4);
            local_598 = rglConstString<32>::vftable;
            local_590 = local_580;
            local_580[0] = '\0';
            local_588 = 0xc;
            strcpy_s(local_580,0x20,"pbr_deferred");
            puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,local_a60,&local_598,0);
            local_c48 = (longlong *)*puVar17;
            FUN_180219a00(uVar3,&local_c48,&local_b50);
            if (local_a60[0] != (longlong *)0x0) {
              (**(code **)(*local_a60[0] + 0x38))();
            }
            local_598 = rglString_base::vftable;
            local_c00 = local_a90[0];
            local_bf8._0_6_ = CONCAT24(4,uVar4);
            local_938 = rglConstString<32>::vftable;
            local_930 = local_920;
            local_920[0] = '\0';
            local_928 = 0xc;
            strcpy_s(local_920,0x20,"pbr_deferred");
            puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,local_b10,&local_938,0);
            local_c48 = (longlong *)*puVar17;
            FUN_180219a00(uVar3,&local_c48,&local_c00);
            if (local_b10[0] != (longlong *)0x0) {
              (**(code **)(*local_b10[0] + 0x38))();
            }
            local_938 = rglString_base::vftable;
            local_c68 = local_b20[0];
            local_c60._0_6_ = CONCAT24(4,uVar4);
            local_9d8 = rglConstString<32>::vftable;
            local_9d0 = local_9c0;
            local_9c0[0] = '\0';
            local_9c8 = 0xc;
            strcpy_s(local_9c0,0x20,"pbr_deferred");
            puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c40,&local_9d8,0);
            local_c48 = (longlong *)*puVar17;
            FUN_180219a00(uVar3,&local_c48,&local_c68);
            if (local_c40 != (longlong *)0x0) {
              (**(code **)(*local_c40 + 0x38))();
            }
            local_9d8 = rglString_base::vftable;
            iVar7 = iVar7 + 1;
            ppuVar19 = (undefined **)((longlong)ppuVar19 + 4);
          } while ((ulonglong)(longlong)iVar7 < uVar29);
        }
        if (local_a10 != (undefined **)0x0) {
          FUN_18074b280(local_a10);
        }
        if (local_bd0 != (undefined8 *)0x0) {
          FUN_18074b280();
        }
      }
      local_c68 = (undefined **)0x0;
      local_c60 = (char *)CONCAT26((short)((ulonglong)local_c60 >> 0x30),0x400000000);
      local_9d8 = rglConstString<32>::vftable;
      local_9d0 = local_9c0;
      local_9c0[0] = '\0';
      local_9c8 = 0xd;
      strcpy_s(local_9c0,0x20,"texture_blend");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,local_b20,&local_9d8,0);
      local_c40 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c40,&local_c68);
      if (local_b20[0] != (undefined **)0x0) {
        (**(code **)(*local_b20[0] + 0x38))();
      }
      local_9d8 = rglString_base::vftable;
      local_c68 = (undefined **)0x0;
      local_c60 = (char *)CONCAT26((short)((ulonglong)local_c60 >> 0x30),0x400000000);
      local_938 = rglConstString<32>::vftable;
      local_930 = local_920;
      local_920[0] = '\0';
      local_928 = 0x14;
      strcpy_s(local_920,0x20,"postfx_convolve_x_cs");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,local_b10,&local_938,0);
      local_c40 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c40,&local_c68);
      if (local_b10[0] != (longlong *)0x0) {
        (**(code **)(*local_b10[0] + 0x38))();
      }
      local_938 = rglString_base::vftable;
      local_c68 = (undefined **)0x0;
      local_c60 = (char *)CONCAT26((short)((ulonglong)local_c60 >> 0x30),0x400000000);
      local_9d8 = rglConstString<32>::vftable;
      local_9d0 = local_9c0;
      local_9c0[0] = '\0';
      local_9c8 = 0x14;
      strcpy_s(local_9c0,0x20,"postfx_convolve_y_cs");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,local_b20,&local_9d8,0);
      local_c40 = (longlong *)*puVar17;
      FUN_180219a00(uVar3,&local_c40,&local_c68);
      if (local_b20[0] != (undefined **)0x0) {
        (**(code **)(*local_b20[0] + 0x38))();
      }
      local_9d8 = rglString_base::vftable;
      local_7b8 = rglConstString<64>::vftable;
      local_7b0 = local_7a0;
      local_7a0[0] = '\0';
      local_7a8 = 0x12;
      strcpy_s(local_7a0,0x40,"two_dimensional_ui");
      puVar17 = (undefined8 *)resource_find_shader_warn(DAT_180d91db8,&local_c40,&local_7b8,1);
      plVar10 = (longlong *)*puVar17;
      local_c70 = plVar10;
      if (local_c40 != (longlong *)0x0) {
        (**(code **)(*local_c40 + 0x38))();
      }
      local_7b8 = rglString_base::vftable;
      local_818 = rglConstString<64>::vftable;
      local_810 = local_800;
      local_800[0] = '\0';
      local_808 = 0x13;
      strcpy_s(local_800,0x40,"use_overlay_texture");
      ppuVar19 = (undefined **)shader_parse_flag(plVar10,&local_818,0);
      local_818 = rglString_base::vftable;
      local_878 = rglConstString<64>::vftable;
      local_870 = local_860;
      local_860[0] = '\0';
      local_868 = 0x21;
      strcpy_s(local_860,0x40,"use_overlay_texture_alpha_as_mask");
      ppuVar20 = (undefined **)shader_parse_flag(plVar10,&local_878,0);
      local_878 = rglString_base::vftable;
      local_8d8 = rglConstString<64>::vftable;
      local_8d0 = local_8c0;
      local_8c0[0] = '\0';
      local_8c8 = 0xf;
      strcpy_s(local_8c0,0x40,"use_custom_mesh");
      ppuVar21 = (undefined **)shader_parse_flag(plVar10,&local_8d8,0);
      local_8d8 = rglString_base::vftable;
      local_c68 = (undefined **)0x0;
      local_c60 = (char *)((ulonglong)local_c60 & 0xffff000000000000);
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      local_c60 = (char *)((ulonglong)local_c60 & 0xffff000000000000);
      local_c68 = ppuVar21;
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      local_c60 = (char *)((ulonglong)local_c60 & 0xffff000000000000);
      local_c68 = ppuVar19;
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      local_c60 = (char *)((ulonglong)local_c60 & 0xffff000000000000);
      local_c68 = ppuVar20;
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      local_c60 = (char *)((ulonglong)local_c60 & 0xffff000000000000);
      local_c68 = (undefined **)((ulonglong)ppuVar21 | (ulonglong)ppuVar19);
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      local_c60 = (char *)((ulonglong)local_c60 & 0xffff000000000000);
      local_c68 = (undefined **)((ulonglong)ppuVar20 | (ulonglong)ppuVar19);
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      ppuVar25 = (undefined **)((ulonglong)ppuVar21 | (ulonglong)ppuVar20);
      local_c60 = (char *)((ulonglong)local_c60 & 0xffff000000000000);
      local_c68 = ppuVar25;
      FUN_180219a00(local_bd8,&local_c70,&local_c68);
      local_c60._6_2_ = (undefined2)((ulonglong)local_c60 >> 0x30);
      local_c60._0_6_ = 0;
      local_c68 = (undefined **)((ulonglong)ppuVar19 | (ulonglong)ppuVar25);
      FUN_180219a00(local_bd8,&local_c70,&local_c68);
      local_c68 = (undefined **)0x0;
      local_c60._0_6_ = 0x40000000;
      FUN_180219a00(local_bd8,&local_c70,&local_c68);
      uVar3 = local_bd8;
      local_c60._0_6_ = 0x40000000;
      local_c68 = ppuVar21;
      FUN_180219a00(local_bd8,&local_c70,&local_c68);
      local_c60._0_6_ = 0x40000000;
      local_c68 = ppuVar19;
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      local_c60._0_6_ = 0x40000000;
      local_c68 = ppuVar20;
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      local_c60._0_6_ = 0x40000000;
      local_c68 = (undefined **)((ulonglong)ppuVar21 | (ulonglong)ppuVar19);
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      local_c60._0_6_ = 0x40000000;
      local_c68 = (undefined **)((ulonglong)ppuVar20 | (ulonglong)ppuVar19);
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      local_c60._0_6_ = 0x40000000;
      local_c68 = ppuVar25;
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      local_c60 = (char *)CONCAT26(local_c60._6_2_,0x40000000);
      local_c68 = (undefined **)((ulonglong)ppuVar19 | (ulonglong)ppuVar25);
      FUN_180219a00(uVar3,&local_c70,&local_c68);
      local_c28 = rglVarString::vftable;
      if (local_c20 != (char (*) [8])0x0) {
        FUN_18074b280();
      }
      local_c20 = (char (*) [8])0x0;
      local_c10 = local_c10 & 0xffffffff00000000;
      local_c28 = rglString_base::vftable;
      _eh_vector_destructor_iterator_(local_238,0x48,7,string_vector_and_holder_destroy);
      return;
    }
  } while( true );
}



