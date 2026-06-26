/*
 * Module: mod_0028
 * Purpose: Shader compile server pipeline, post-processing effect node setup,
 *          string helpers, editor application stubs, and terrain layer accessors.
 *
 * Context: Address range 0x180210a40 .. 0x180232290 in TaleWorlds.Native.dll
 *          reverse-engineered output; auto-split by address proximity.
 *
 * Notes: Contains RGL shader compile server / extension instance methods,
 *        postfx node constructors/destructors (dof, history, SSR, DLSS, TAA,
 *        contour, HiZ, VT resolve), and terrain layer property accessors.
 *        Names were inferred from vftable references, callees, and structural
 *        patterns. See .omo/handoffs/native-beautify/mod_0028.md for the
 *        rename ledger and confidence rationale.
 */

#include "../TaleWorlds.Native.h"

// Function: render_shaders_from_modules_validate
// Purpose: render shaders from modules validate
// Description: Renamed from FUN_180210a40 (0x180210a40). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* render_shaders_from_modules_validate @ 0x180210a40 */

/* WARNING: Removing unreachable block (ram,0x000180210bb3) */
/* WARNING: Removing unreachable block (ram,0x000180210c64) */

ulonglong render_shaders_from_modules_validate(undefined8 param_1,longlong *param_2,longlong *param_3)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined8 local_res8;
  longlong *local_res10;
  longlong *local_res18;
  undefined ***local_res20;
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
  longlong local_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined8 local_90;
  undefined1 local_88 [32];
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong *local_58;
  
  local_b8 = 0xfffffffffffffffe;
  bVar5 = true;
  uVar12 = 0;
  lVar10 = *param_2;
  lVar2 = param_2[1] - lVar10 >> 0x3f;
  uVar11 = uVar12;
  local_res8 = param_1;
  local_res18 = param_3;
  if ((param_2[1] - lVar10) / 0x18 + lVar2 != lVar2) {
    do {
      if (*(char *)(DAT_180d91cf0 + 0x255) == '\0') {
        uVar11 = DAT_180d91cf0;
        if ((longlong *)*param_3 != (longlong *)0x0) {
          uVar11 = (**(code **)(*(longlong *)*param_3 + 0x38))();
        }
        return uVar11 & 0xffffffffffffff00;
      }
      lVar2 = *(longlong *)(uVar11 + lVar10);
      if (lVar2 != 0) {
        local_res20 = &local_f0;
        local_f0 = rglVarString::vftable;
        local_d8 = 0;
        local_e8 = 0;
        local_e0 = 0;
        local_c0 = (longlong *)0x0;
        puVar1 = (undefined4 *)(uVar11 + 8 + lVar10);
        uVar6 = *puVar1;
        uVar7 = puVar1[1];
        uVar8 = puVar1[2];
        uVar9 = puVar1[3];
        local_d0 = (undefined4)DAT_180a6f210;
        uStack_cc = DAT_180a6f210._4_4_;
        uStack_c8 = (undefined4)DAT_180a6f218;
        uStack_c4 = DAT_180a6f218._4_4_;
        plVar3 = (longlong *)*param_3;
        if (plVar3 != (longlong *)0x0) {
          local_res10 = plVar3;
          (**(code **)(*plVar3 + 0x28))(plVar3);
        }
        local_res10 = local_c0;
        if (local_c0 != (longlong *)0x0) {
          lVar10 = *local_c0;
          local_c0 = plVar3;
          (**(code **)(lVar10 + 0x38))();
          plVar3 = local_c0;
        }
        local_c0 = plVar3;
        uVar4 = *(undefined8 *)(lVar2 + 0x15b8);
        local_res20 = (undefined ***)&local_b0;
        local_90 = 0;
        local_98 = 0;
        local_b0 = lVar2;
        local_a8 = uVar6;
        uStack_a4 = uVar7;
        uStack_a0 = uVar8;
        uStack_9c = uVar9;
        FUN_180722e70(local_88,&local_f0);
        local_68 = local_d0;
        uStack_64 = uStack_cc;
        uStack_60 = uStack_c8;
        uStack_5c = uStack_c4;
        local_58 = local_c0;
        if (local_c0 != (longlong *)0x0) {
          (**(code **)(*local_c0 + 0x28))();
        }
        lVar10 = render_find_shader_from_sack(uVar4,0,&local_b0,&local_res8);
        if ((bVar5) && (lVar10 != 0)) {
          bVar5 = true;
        }
        else {
          bVar5 = false;
        }
        if (local_c0 != (longlong *)0x0) {
          (**(code **)(*local_c0 + 0x38))();
        }
        local_res20 = &local_f0;
        local_f0 = rglVarString::vftable;
        if (local_e8 != 0) {
          FUN_18074b280();
        }
        local_d8 = local_d8 & 0xffffffff00000000;
        local_e8 = 0;
        local_f0 = rglString_base::vftable;
      }
      uVar13 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar13;
      lVar10 = *param_2;
      uVar11 = uVar11 + 0x18;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)((param_2[1] - lVar10) / 0x18));
  }
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  return (ulonglong)bVar5;
}




// Function: rgl_shader_compile_extension_entry_destructor
// Purpose: RGL shader compile extension entry destructor
// Description: Renamed from FUN_180210d00 (0x180210d00). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extension_entry_destructor @ 0x180210d00 */

void rgl_shader_compile_extension_entry_destructor(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar5 = param_1 + 0x30;
  for (lVar4 = *(longlong *)(param_1 + 0x38); lVar4 != lVar5; lVar4 = FUN_180772760(lVar4)) {
    plVar1 = *(longlong **)(lVar4 + 0x28);
    if (plVar1 != (longlong *)0x0) {
      if (*plVar1 != 0) {
        FUN_18074b280();
      }
      *plVar1 = 0;
      FUN_18074b280(plVar1);
    }
    *(undefined8 *)(lVar4 + 0x28) = 0;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x40);
  while (puVar3 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(lVar5,*puVar3);
    puVar2 = (undefined8 *)puVar3[1];
    FUN_18074b280(puVar3);
    puVar3 = puVar2;
  }
  *(longlong *)lVar5 = lVar5;
  *(longlong *)(param_1 + 0x38) = lVar5;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  lVar5 = *(longlong *)(param_1 + 8);
  do {
    if (lVar5 == param_1) {
      linked_list_clear(param_1);
      *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
      return;
    }
    plVar1 = *(longlong **)(lVar5 + 0x28);
    switch(*(undefined4 *)(param_1 + 0x6c)) {
    case 0:
      lVar4 = *plVar1;
      break;
    case 1:
      lVar4 = plVar1[1];
      break;
    case 2:
      lVar4 = plVar1[4];
      break;
    case 3:
      lVar4 = plVar1[3];
      break;
    case 4:
      lVar4 = plVar1[2];
      break;
    case 5:
      lVar4 = plVar1[5];
      break;
    default:
      goto switchD_180210dc9_default;
    }
    if ((lVar4 != 0) && (*(longlong **)(lVar4 + 0x18) != (longlong *)0x0)) {
      (**(code **)(**(longlong **)(lVar4 + 0x18) + 0x10))();
    }
switchD_180210dc9_default:
    lVar5 = FUN_180772760(lVar5);
  } while( true );
}




// Function: shader_compile_profile_invoke_by_index
// Purpose: shader compile profile invoke by index
// Description: Renamed from FUN_180210e60 (0x180210e60). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_profile_invoke_by_index @ 0x180210e60 */

undefined8 shader_compile_profile_invoke_by_index(longlong param_1,longlong *param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  code *pcVar4;
  
  if ((*(char *)(DAT_180d91cf0 + 0xe8) == '\0') && (*(char *)(param_1 + 0x309) == '\0')) {
    switch(param_3) {
    case 0:
      plVar3 = *(longlong **)(DAT_180d91cf8 + 0x1d78);
      pcVar4 = *(code **)(*plVar3 + 0x60);
      lVar2 = *param_2;
      break;
    case 1:
      plVar3 = *(longlong **)(DAT_180d91cf8 + 0x1d78);
      pcVar4 = *(code **)(*plVar3 + 0x78);
      lVar2 = param_2[1];
      break;
    case 2:
      plVar3 = *(longlong **)(DAT_180d91cf8 + 0x1d78);
      pcVar4 = *(code **)(*plVar3 + 0x88);
      lVar2 = param_2[4];
      break;
    case 3:
      plVar3 = *(longlong **)(DAT_180d91cf8 + 0x1d78);
      pcVar4 = *(code **)(*plVar3 + 0x80);
      lVar2 = param_2[3];
      break;
    case 4:
      plVar3 = *(longlong **)(DAT_180d91cf8 + 0x1d78);
      pcVar4 = *(code **)(*plVar3 + 0x90);
      lVar2 = param_2[2];
      break;
    case 5:
      plVar3 = *(longlong **)(DAT_180d91cf8 + 0x1d78);
      pcVar4 = *(code **)(*plVar3 + 0x68);
      lVar2 = param_2[5];
      break;
    default:
      goto switchD_180210ea7_default;
    }
    iVar1 = (*pcVar4)(plVar3,param_4,(longlong)*(int *)(lVar2 + 0x10),0,lVar2 + 0x18);
    if (iVar1 < 0) {
      return 0;
    }
  }
switchD_180210ea7_default:
  return 1;
}




// Function: shader_load_compressed_cache
// Purpose: Loads the compressed shader cache package from disk.
// Description: Reads and unpacks the precompiled shader cache. Original name preserved from earlier rename pass.

/* shader_load_compressed_cache @ 0x180210fa0 */

void shader_load_compressed_cache(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  undefined8 *puVar7;
  char cVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 *local_res8;
  undefined **local_158;
  undefined1 *local_150;
  uint local_148;
  undefined8 local_140;
  undefined **local_138;
  undefined1 *local_130;
  uint local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined **local_110;
  longlong local_108;
  undefined4 local_100;
  ulonglong local_f8;
  undefined8 *local_f0;
  undefined ***local_e8;
  ulonglong local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 *puStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  longlong local_a8;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined1 local_58 [24];
  
  lVar4 = DAT_180d95e90;
  local_90 = 0xfffffffffffffffe;
  local_118 = 0;
  local_d0 = (undefined8 *)0x0;
  puStack_c8 = (undefined8 *)0x0;
  local_c0 = 0;
  local_b8 = 3;
  enumerate_modules_validate_dlc(DAT_180d91cf0,&local_d0);
  puVar7 = local_d0;
  iVar15 = 0;
  local_d8 = puStack_c8;
  local_e0 = (longlong)puStack_c8 - (longlong)local_d0 >> 5;
  puVar2 = puStack_c8;
  puVar3 = puVar7;
  if (local_e0 != 0) {
    uVar16 = 0;
    local_res8 = local_d0 + 1;
    do {
      if ((iVar15 < 0) ||
         (lVar13 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar13 >> 5) <= uVar16)) {
        lVar13 = FUN_180724280();
      }
      else {
        lVar13 = uVar16 * 0x20 + lVar13;
      }
      local_158 = rglVarString::vftable;
      local_140._0_4_ = 0;
      local_140._4_4_ = 0;
      local_150 = (undefined1 *)0x0;
      local_148 = 0;
      if (*(int *)(lVar13 + 0x10) == 0) {
LAB_18021111a:
        if (*(longlong *)(lVar13 + 8) != 0) {
          local_148 = 0;
          if (local_150 != (undefined1 *)0x0) {
            *local_150 = 0;
          }
          local_140._4_4_ = 0;
        }
      }
      else {
        iVar9 = *(int *)(lVar13 + 0x10) + 1;
        if (iVar9 < 0x10) {
          iVar9 = 0x10;
        }
        local_150 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
        *local_150 = 0;
        local_140._0_4_ = FUN_18074b310(local_150);
        if (*(int *)(lVar13 + 0x10) == 0) goto LAB_18021111a;
        memcpy(local_150,*(void **)(lVar13 + 8),(ulonglong)(*(int *)(lVar13 + 0x10) + 1));
        local_148 = *(uint *)(lVar13 + 0x10);
        local_140._4_4_ = *(uint *)(lVar13 + 0x1c);
      }
      FUN_180723470(&local_158,"Shaders/");
      FUN_180723470(&local_158,&DAT_180af0450);
      local_138 = rglVarString::vftable;
      local_120 = 0;
      local_130 = (undefined1 *)0x0;
      local_128 = 0;
      if (local_148 == 0) {
LAB_1802111eb:
        if (local_150 != (undefined1 *)0x0) {
          local_128 = 0;
          if (local_130 != (undefined1 *)0x0) {
            *local_130 = 0;
          }
          local_120 = local_120 & 0xffffffff;
        }
      }
      else {
        iVar9 = local_148 + 1;
        if (iVar9 < 0x10) {
          iVar9 = 0x10;
        }
        local_130 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
        *local_130 = 0;
        uVar10 = FUN_18074b310(local_130);
        local_120 = CONCAT44(local_120._4_4_,uVar10);
        if (local_148 == 0) goto LAB_1802111eb;
        memcpy(local_130,local_150,(ulonglong)(local_148 + 1));
        local_128 = local_148;
        local_120 = CONCAT44(local_140._4_4_,(undefined4)local_120);
      }
      FUN_180723470(&local_138,"compressed_shader_cache.sack");
      cVar8 = FUN_18071fdd0(&local_138);
      if (cVar8 == '\0') {
        local_138 = rglVarString::vftable;
        if (local_130 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_130 = (undefined1 *)0x0;
        local_120 = local_120 & 0xffffffff00000000;
        local_138 = rglString_base::vftable;
        local_158 = rglVarString::vftable;
        if (local_150 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        puVar11 = (undefined8 *)FUN_1809dc4f8(0x3a0);
        *puVar11 = ftlObject::vftable;
        *puVar11 = rglReference_counted_object::vftable;
        *(undefined4 *)(puVar11 + 1) = 0;
        *puVar11 = rglShader_compile_extensions_instance::vftable;
        local_88 = puVar11;
        _eh_vector_constructor_iterator_(puVar11 + 2,0x70,6,rgl_shader_compile_extensions_instance_element_constructor,rgl_shader_compile_extensions_instance_element_destructor);
        puVar2 = puVar11 + 0x56;
        *puVar2 = rglString_base::vftable;
        puVar11[0x57] = 0;
        *(undefined4 *)(puVar11 + 0x58) = 0;
        *puVar2 = rglVarString::vftable;
        puVar11[0x59] = 0;
        puVar11[0x57] = 0;
        *(undefined4 *)(puVar11 + 0x58) = 0;
        puVar1 = puVar11 + 0x5a;
        *puVar1 = rglString_base::vftable;
        puVar11[0x5b] = 0;
        *(undefined4 *)(puVar11 + 0x5c) = 0;
        *puVar1 = rglVarString::vftable;
        puVar11[0x5d] = 0;
        puVar11[0x5b] = 0;
        *(undefined4 *)(puVar11 + 0x5c) = 0;
        local_70 = puVar11 + 0x5e;
        *local_70 = 0;
        puVar11[0x5f] = 0;
        puVar11[0x60] = 0;
        *(undefined4 *)(puVar11 + 0x61) = 3;
        local_68 = puVar11 + 0x66;
        puVar11[0x69] = 0;
        *(undefined4 *)(puVar11 + 0x6b) = 0x11;
        *local_68 = local_68;
        puVar11[0x67] = local_68;
        puVar11[0x68] = 0;
        *(undefined1 *)(puVar11 + 0x69) = 0;
        puVar11[0x6a] = 0;
        puVar11[0x6d] = 0;
        local_60 = puVar11 + 0x6e;
        puVar11[0x71] = 0;
        *(undefined4 *)(puVar11 + 0x73) = 3;
        *local_60 = local_60;
        puVar11[0x6f] = local_60;
        puVar11[0x70] = 0;
        *(undefined1 *)(puVar11 + 0x71) = 0;
        puVar11[0x72] = 0;
        *(undefined4 *)((longlong)puVar11 + 0x7c) = 0;
        *(undefined4 *)((longlong)puVar11 + 0xec) = 1;
        *(undefined4 *)((longlong)puVar11 + 0x15c) = 2;
        *(undefined4 *)((longlong)puVar11 + 0x1cc) = 3;
        *(undefined4 *)((longlong)puVar11 + 0x23c) = 4;
        *(undefined4 *)((longlong)puVar11 + 0x2ac) = 5;
        *(undefined1 *)(puVar11 + 0x6c) = 0;
        puVar11[100] = 0;
        puVar11[99] = 0;
        puVar11[0x65] = 0;
        *(undefined2 *)(puVar11 + 0x62) = 0;
        puVar11[100] = 0;
        local_80 = puVar2;
        local_78 = puVar1;
        local_e8 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
        uVar5 = local_148;
        *(undefined4 *)((longlong)local_e8 + 0x19) = 0;
        *(undefined2 *)((longlong)local_e8 + 0x1d) = 0;
        *(undefined1 *)((longlong)local_e8 + 0x1f) = 0;
        *(undefined4 *)(local_e8 + 5) = 0x11;
        *local_e8 = (undefined **)local_e8;
        local_e8[1] = (undefined **)local_e8;
        local_e8[2] = (undefined **)0x0;
        *(undefined1 *)(local_e8 + 3) = 0;
        local_e8[4] = (undefined **)0x0;
        puVar11[0x65] = local_e8;
        uVar14 = (ulonglong)local_148;
        if (local_150 != (undefined1 *)0x0) {
          FUN_180722b50(puVar2,uVar14);
        }
        if (uVar5 != 0) {
          memcpy((void *)puVar11[0x57],local_150,uVar14);
        }
        uVar6 = local_148;
        *(uint *)(puVar11 + 0x58) = uVar5;
        if (puVar11[0x57] != 0) {
          *(undefined1 *)(uVar14 + puVar11[0x57]) = 0;
        }
        *(uint *)((longlong)puVar11 + 0x2cc) = local_140._4_4_;
        uVar14 = (ulonglong)local_148;
        if (local_150 != (undefined1 *)0x0) {
          FUN_180722b50(puVar1,uVar14);
        }
        if (uVar6 != 0) {
          memcpy((void *)puVar11[0x5b],local_150,uVar14);
        }
        *(uint *)(puVar11 + 0x5c) = uVar6;
        if (puVar11[0x5b] != 0) {
          *(undefined1 *)(uVar14 + puVar11[0x5b]) = 0;
        }
        *(uint *)((longlong)puVar11 + 0x2ec) = local_140._4_4_;
        cVar8 = shader_read_compressed_cache_package(DAT_180d95e90,0,puVar11);
        if (cVar8 == '\0') {
          puVar12 = &DAT_180a6d643;
          if ((undefined1 *)*local_res8 != (undefined1 *)0x0) {
            puVar12 = (undefined1 *)*local_res8;
          }
          FUN_180722640("Shader cache version of the external module (%s) is invalid.",puVar12);
          lVar13 = __RTCastToVoid(puVar11);
          (**(code **)*puVar11)(puVar11,0);
          if (lVar13 != 0) {
            FUN_18074b280(lVar13);
          }
        }
        else {
          lVar13 = FUN_180722e70(&local_b0,puVar7 + uVar16 * 4);
          local_e8 = &local_110;
          local_110 = rglVarString::vftable;
          local_100 = *(undefined4 *)(lVar13 + 0x10);
          local_108 = *(longlong *)(lVar13 + 8);
          local_f8 = *(ulonglong *)(lVar13 + 0x18);
          *(undefined4 *)(lVar13 + 0x10) = 0;
          *(undefined8 *)(lVar13 + 8) = 0;
          *(undefined8 *)(lVar13 + 0x18) = 0;
          local_118 = 1;
          local_f0 = puVar11;
          string_pair_construct_range(lVar4 + 0x58,local_58);
          local_118 = 0;
          local_e8 = &local_110;
          local_110 = rglVarString::vftable;
          if (local_108 != 0) {
            FUN_18074b280();
          }
          local_108 = 0;
          local_f8 = local_f8 & 0xffffffff00000000;
          local_110 = rglString_base::vftable;
          local_b0 = rglVarString::vftable;
          if (local_a8 != 0) {
            FUN_18074b280();
          }
          local_a8 = 0;
          local_98 = 0;
          local_b0 = rglString_base::vftable;
        }
        local_138 = rglVarString::vftable;
        if (local_130 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_130 = (undefined1 *)0x0;
        local_120 = local_120 & 0xffffffff00000000;
        local_138 = rglString_base::vftable;
        local_158 = rglVarString::vftable;
        if (local_150 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_140 = (ulonglong)local_140._4_4_ << 0x20;
      local_150 = (undefined1 *)0x0;
      local_158 = rglString_base::vftable;
      iVar15 = iVar15 + 1;
      local_res8 = local_res8 + 4;
      uVar16 = (ulonglong)iVar15;
      puVar2 = local_d8;
    } while (uVar16 < local_e0);
  }
  for (; puVar1 = local_d8, puVar3 != local_d8; puVar3 = puVar3 + 4) {
    local_d8 = puVar2;
    (**(code **)*puVar3)(puVar3,0);
    puVar2 = local_d8;
    local_d8 = puVar1;
  }
  if (puVar7 != (undefined8 *)0x0) {
    local_d8 = puVar2;
    FUN_18074b280(puVar7);
  }
  return;
}




// Function: scene_setup_sky_from_atmosphere
// Purpose: scene setup sky from atmosphere
// Description: Renamed from FUN_1802116e0 (0x1802116e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* scene_setup_sky_from_atmosphere @ 0x1802116e0 */

void scene_setup_sky_from_atmosphere(undefined8 param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 local_368 [60];
  int local_32c;
  uint local_58;
  int local_18;
  
  iVar1 = *param_2;
  FUN_1801b2c60(local_368,param_1);
  if (local_32c != iVar1) {
    local_58 = local_58 & 0xffffffef;
  }
  local_18 = local_18 + 1;
  local_32c = iVar1;
  scene_setup_sky(param_3,local_368);
  atmosphere_destructor(local_368);
  return;
}




// Function: rgl_shader_compile_server_base_constructor
// Purpose: RGL shader compile server base constructor
// Description: Renamed from FUN_180211760 (0x180211760). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_constructor @ 0x180211760 */

undefined8 *
rgl_shader_compile_server_base_constructor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  *param_1 = rglShader_compile_server_base::vftable;
  puVar1 = param_1 + 1;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 6) = 3;
  *puVar1 = puVar1;
  param_1[2] = puVar1;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  _Mtx_init_in_situ(param_1 + 7,0x102,param_3,param_4,0xfffffffffffffffe);
  _Mtx_init_in_situ(param_1 + 0x11,2);
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 3;
  _Mtx_init_in_situ(param_1 + 0x1f,2);
  *(undefined4 *)(param_1 + 0x2d) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x16c) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x174) = 3;
  param_1[0x2b] = 1;
  param_1[0x2a] = &DAT_180cea000;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2e) = 0;
  return param_1;
}




// Function: rgl_shader_compile_extensions_instance_destructor
// Purpose: RGL shader compile extensions instance destructor
// Description: Renamed from FUN_180211860 (0x180211860). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_destructor @ 0x180211860 */

void rgl_shader_compile_extensions_instance_destructor(undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  
  *param_1 = rglShader_compile_extensions_instance::vftable;
  puVar4 = param_1 + 2;
  lVar6 = 6;
  do {
    rgl_shader_compile_extension_entry_destructor(puVar4);
    puVar4 = puVar4 + 0xe;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  for (puVar4 = (undefined8 *)param_1[0x6f]; puVar4 != param_1 + 0x6e;
      puVar4 = (undefined8 *)FUN_180772760(puVar4)) {
    plVar1 = (longlong *)puVar4[7];
    lVar6 = *plVar1;
    plVar5 = plVar1;
    if (lVar6 == 0) {
      plVar5 = plVar1 + 1;
      lVar6 = *plVar5;
      while (lVar6 == 0) {
        plVar5 = plVar5 + 1;
        lVar6 = *plVar5;
      }
    }
    if (lVar6 != plVar1[puVar4[8]]) {
      do {
        lVar2 = *(longlong *)(lVar6 + 0x10);
        if (lVar2 != 0) {
          FUN_1802dce10(lVar2);
          lVar3 = *(longlong *)(lVar2 + 0x30);
          if (lVar3 != 0) {
            _Mtx_destroy_in_situ(lVar3);
            FUN_18074b280(lVar3);
          }
          *(undefined8 *)(lVar2 + 0x30) = 0;
          *(undefined ***)(lVar2 + 0x40) = rglString_base::vftable;
          FUN_18074b280(lVar2);
        }
        *(undefined8 *)(lVar6 + 0x10) = 0;
        lVar6 = *(longlong *)(lVar6 + 0x18);
        while (lVar6 == 0) {
          plVar5 = plVar5 + 1;
          lVar6 = *plVar5;
        }
      } while (lVar6 != *(longlong *)(puVar4[7] + puVar4[8] * 8));
    }
  }
  if (param_1[100] != 0) {
    FUN_18074b280();
  }
  param_1[100] = 0;
  lVar6 = param_1[0x65];
  if (lVar6 != 0) {
    physx_callback_tree_destroy(lVar6);
    FUN_18074b280(lVar6);
  }
  param_1[0x65] = 0;
  plVar5 = (longlong *)param_1[99];
  if (plVar5 != (longlong *)0x0) {
    if (*plVar5 != 0) {
      FUN_18074b280();
    }
    *plVar5 = 0;
    FUN_18074b280(plVar5);
  }
  param_1[99] = 0;
  tree_node_recursive_destructor(param_1 + 0x6e,param_1[0x70]);
  physx_callback_tree_destroy();
  array_delete_all_and_free();
  param_1[0x5a] = rglVarString::vftable;
  if (param_1[0x5b] != 0) {
    FUN_18074b280();
  }
  param_1[0x5b] = 0;
  *(undefined4 *)(param_1 + 0x5d) = 0;
  param_1[0x5a] = rglString_base::vftable;
  param_1[0x56] = rglVarString::vftable;
  if (param_1[0x57] != 0) {
    FUN_18074b280();
  }
  param_1[0x57] = 0;
  *(undefined4 *)(param_1 + 0x59) = 0;
  param_1[0x56] = rglString_base::vftable;
  _eh_vector_destructor_iterator_(param_1 + 2,0x70,6,rgl_shader_compile_extensions_instance_element_destructor);
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




// Function: shader_report_compile_failures
// Purpose: Reports shader compilation failures.
// Description: Emits diagnostics for failed shader compiles. Original name preserved from earlier rename pass.

/* shader_report_compile_failures @ 0x180211b10 */

void shader_report_compile_failures(longlong param_1)

{
  longlong *plVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  char cVar6;
  
  plVar1 = *(longlong **)(*(longlong *)(param_1 + 0xd0) + 0x48);
  if (plVar1 != (longlong *)0x0) {
    if (*(code **)(*plVar1 + 0x70) == task_cancel_flag_get) {
      cVar6 = (char)plVar1[3] != '\0';
    }
    else {
      cVar6 = (**(code **)(*plVar1 + 0x70))();
    }
    if (cVar6 == '\0') {
      return;
    }
  }
  cVar6 = (**(code **)(*(longlong *)**(undefined8 **)(param_1 + 0xd0) + 0x18))();
  *(char *)(param_1 + 200) = cVar6;
  if (cVar6 != '\0') {
    ppuVar2 = *(undefined ***)**(longlong **)(param_1 + 0xd0);
    if (ppuVar2 == rglShader_compile_server_sndbs::vftable) {
      iVar4 = *(int *)((longlong)**(longlong **)(param_1 + 0xd0) + 0x414);
    }
    else {
      iVar4 = (*(code *)ppuVar2[4])();
    }
    puVar3 = (undefined8 *)**(longlong **)(param_1 + 0xd0);
    if (puVar3 != (undefined8 *)0x0) {
      lVar5 = __RTCastToVoid(puVar3);
      (**(code **)*puVar3)(puVar3,0);
      if (lVar5 != 0) {
        FUN_18074b280(lVar5);
      }
    }
    **(undefined8 **)(param_1 + 0xd0) = 0;
    if (iVar4 != 0) {
      log_message_default(DAT_180d91db0,
                    "%d shaders failed compilation. Please check the zip inside the log.\n",iVar4);
      DAT_180d8dcd4 = 5;
    }
  }
  return;
}




// Function: terrain_shader_headers_generate_task_run
// Purpose: terrain shader headers generate task run
// Description: Renamed from FUN_180211c30 (0x180211c30). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_shader_headers_generate_task_run @ 0x180211c30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void terrain_shader_headers_generate_task_run(longlong param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  uint uVar3;
  longlong *plVar4;
  bool bVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  double dVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong ****pppplVar17;
  char cVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  undefined8 uVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined8 uVar26;
  longlong *plVar27;
  undefined8 ***pppuVar28;
  longlong ****pppplVar29;
  longlong ****pppplVar30;
  longlong ****pppplVar31;
  undefined8 *puVar32;
  undefined8 ****ppppuVar33;
  ulonglong uVar34;
  char *pcVar35;
  undefined4 *puVar36;
  longlong lVar37;
  longlong lVar38;
  longlong lVar39;
  longlong *plVar40;
  ulonglong uVar41;
  uint uVar42;
  int iVar43;
  uint *puVar44;
  ulonglong uVar45;
  ulonglong uVar46;
  uint uVar47;
  longlong lVar48;
  longlong lVar49;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar50;
  float fVar51;
  double dVar52;
  undefined1 auStackY_758 [32];
  undefined1 local_727 [3];
  undefined2 local_724 [2];
  longlong local_720;
  undefined8 *puStack_718;
  longlong local_710;
  undefined2 local_708;
  undefined1 local_706;
  uint local_700;
  undefined1 *local_6f8;
  undefined **local_6f0;
  undefined1 *local_6e8;
  uint local_6e0;
  undefined8 local_6d8;
  undefined **local_6d0;
  undefined1 *local_6c8;
  uint local_6c0;
  undefined8 local_6b8;
  uint local_6b0;
  int local_6ac;
  undefined8 ***local_6a8;
  undefined **local_6a0;
  undefined1 *local_698;
  undefined4 local_690;
  ulonglong local_688;
  undefined8 **local_680;
  void *local_678;
  uint local_670;
  undefined8 local_668;
  undefined4 local_660;
  uint local_65c;
  undefined2 local_658;
  undefined4 local_654;
  undefined1 local_650;
  undefined **local_648;
  undefined1 *local_640;
  undefined4 local_638;
  ulonglong local_630;
  longlong local_628;
  undefined **local_620;
  undefined1 *local_618;
  undefined4 local_610;
  ulonglong local_608;
  longlong ***local_600;
  longlong ***local_5f8;
  longlong ***local_5f0;
  undefined8 local_5e8;
  longlong local_5e0;
  undefined4 local_5d8;
  undefined4 local_5d0 [2];
  undefined4 local_5c8 [2];
  undefined4 local_5c0 [2];
  uint local_5b8;
  int local_5b4;
  undefined4 local_5b0 [2];
  uint local_5a8;
  uint local_5a4;
  longlong local_5a0;
  undefined8 ***local_598;
  undefined8 ***local_590;
  undefined8 local_588;
  undefined8 local_580;
  longlong local_578;
  undefined4 local_570;
  undefined **local_568;
  longlong local_560;
  undefined4 local_558;
  ulonglong local_550;
  undefined **local_548;
  undefined1 *local_540;
  undefined4 local_538;
  ulonglong local_530;
  longlong local_528;
  longlong local_520;
  longlong local_518;
  uint local_510;
  undefined **local_508;
  longlong local_500;
  int local_4f8;
  undefined4 local_4f0;
  undefined **local_4e8;
  undefined1 *local_4e0;
  undefined4 local_4d0;
  longlong local_4c8;
  longlong ***local_4c0;
  HANDLE local_4b8 [2];
  undefined **local_4a8;
  undefined1 *local_4a0;
  uint local_498;
  undefined4 local_490;
  longlong local_488;
  undefined **local_480;
  char *local_478;
  undefined4 local_468;
  longlong *local_460;
  longlong local_458;
  longlong *local_450;
  longlong *local_448;
  longlong local_440;
  longlong lStack_438;
  undefined8 local_430;
  undefined4 local_428;
  undefined **local_420;
  undefined1 *local_418;
  undefined ***local_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  undefined *local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined1 local_3b8;
  undefined4 local_3b7;
  undefined4 local_3b3;
  undefined1 local_3af;
  undefined **local_3a8;
  longlong local_3a0;
  undefined4 local_390;
  undefined **local_388;
  longlong local_380;
  undefined4 local_370;
  undefined **local_368;
  longlong local_360;
  undefined4 local_350;
  undefined **local_348;
  longlong local_340;
  undefined4 local_330;
  longlong local_328;
  longlong local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  longlong local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  longlong **local_2d8 [2];
  undefined1 *local_2c8;
  code *local_2c0;
  undefined ***local_2b8;
  undefined ***local_2b0;
  undefined ***local_2a8;
  undefined ***local_2a0;
  undefined ***local_298;
  undefined1 *local_290;
  ulonglong local_288;
  undefined8 local_280;
  ulonglong local_278;
  longlong ***local_270;
  ulonglong local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined *local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined1 local_1f0 [24];
  undefined **local_1d8 [5];
  undefined4 local_1b0;
  undefined1 local_1a4;
  undefined8 **local_180 [11];
  undefined2 local_128;
  undefined **local_118;
  char *local_110;
  undefined4 local_108;
  char local_100 [24];
  undefined1 local_e8 [80];
  ulonglong local_98;
  
  local_280 = 0xfffffffffffffffe;
  local_98 = DAT_180cfa388 ^ (ulonglong)auStackY_758;
  local_700 = 0;
  local_4c8 = param_1;
  cVar18 = FUN_18071fce0(param_1 + 0xf8);
  uVar50 = extraout_XMM0_Da;
  if (cVar18 == '\0') {
    uVar50 = FUN_18071fbf0(param_1 + 0xf8);
  }
  *(undefined1 *)(DAT_180d95e90 + 9) = 1;
  uVar22 = shader_get_platform_api_name(uVar50,param_1 + 0x118,param_1 + 0x138);
  FUN_180722ca0(&local_420,uVar22);
  fVar14 = DAT_180b27698;
  dVar13 = DAT_180b27448;
  lVar49 = param_1 + 200;
  lVar48 = *(longlong *)(param_1 + 0xd0);
  local_5a0 = lVar48;
  local_488 = lVar49;
  if (lVar48 != lVar49) {
    do {
      puVar25 = (undefined1 *)0x0;
      iVar19 = *(int *)(lVar48 + 0x20);
      local_5a0 = lVar48;
      if ((iVar19 < 0) ||
         (lVar37 = *(longlong *)(*DAT_180d91cf0 + 0x888),
         (ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar37 >> 5) <=
         (ulonglong)(longlong)iVar19)) {
        lVar37 = FUN_180724280();
      }
      else {
        lVar37 = (longlong)iVar19 * 0x20 + lVar37;
      }
      local_6f0 = rglVarString::vftable;
      local_6d8 = 0;
      local_6e8 = (undefined1 *)0x0;
      local_6e0 = 0;
      puVar23 = puVar25;
      if (*(int *)(lVar37 + 0x10) == 0) {
LAB_180211e11:
        puVar24 = puVar25;
        if (*(longlong *)(lVar37 + 8) != 0) {
          local_6e0 = 0;
          if (puVar23 != (undefined1 *)0x0) {
            *puVar23 = 0;
          }
          local_6d8 = local_6d8 & 0xffffffff;
        }
      }
      else {
        iVar19 = *(int *)(lVar37 + 0x10) + 1;
        if (iVar19 < 0x10) {
          iVar19 = 0x10;
        }
        puVar23 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar19,0x13);
        *puVar23 = 0;
        local_6e8 = puVar23;
        uVar50 = FUN_18074b310(puVar23);
        local_6d8 = CONCAT44(local_6d8._4_4_,uVar50);
        if (*(int *)(lVar37 + 0x10) == 0) goto LAB_180211e11;
        memcpy(puVar23,*(void **)(lVar37 + 8),(ulonglong)(*(int *)(lVar37 + 0x10) + 1));
        local_6e0 = *(uint *)(lVar37 + 0x10);
        local_6d8 = CONCAT44(*(undefined4 *)(lVar37 + 0x1c),(undefined4)local_6d8);
        puVar24 = (undefined1 *)(ulonglong)local_6e0;
      }
      local_118 = rglConstString<16>::vftable;
      local_110 = local_100;
      local_100[0] = '\0';
      local_108 = 9;
      strcpy_s(local_100,0x10,"/Modules/");
      iVar19 = FUN_180724340(&local_6f0,&local_118);
      local_118 = rglString_base::vftable;
      uVar47 = iVar19 + 9;
      local_6d0 = rglVarString::vftable;
      local_6f8 = (undefined1 *)0x0;
      local_6c8 = (undefined1 *)0x0;
      local_6c0 = 0;
      local_6b8 = 0;
      local_700 = local_700 | 1;
      iVar19 = (int)puVar24 - uVar47;
      puVar24 = puVar25;
      if (iVar19 != -1) {
        iVar19 = iVar19 + 2;
        if (iVar19 < 0x10) {
          iVar19 = 0x10;
        }
        local_6f8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar19,0x13);
        *local_6f8 = 0;
        local_6c8 = local_6f8;
        puVar24 = (undefined1 *)FUN_18074b310();
        local_6b8 = CONCAT44(local_6b8._4_4_,(int)puVar24);
      }
      uVar3 = local_6e0;
      uVar21 = (uint)puVar24;
      lVar37 = (longlong)(int)uVar47;
      local_628 = (longlong)(int)local_6e0;
      if (lVar37 < local_628) {
        uVar41 = 0;
        puVar25 = local_6f8;
        do {
          uVar21 = (uint)puVar24;
          if (uVar3 <= uVar47) break;
          uVar1 = puVar23[lVar37];
          iVar19 = (int)uVar41;
          uVar42 = iVar19 + 1;
          uVar41 = (ulonglong)uVar42;
          if (uVar42 != 0) {
            uVar20 = iVar19 + 2;
            if (puVar25 == (undefined1 *)0x0) {
              if ((int)uVar20 < 0x10) {
                uVar20 = 0x10;
              }
              puVar25 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar20,0x13);
              *puVar25 = 0;
              uVar45 = (ulonglong)puVar25 & 0xffffffffffc00000;
              if (uVar45 == 0) {
                uVar34 = 0;
              }
              else {
                lVar48 = ((longlong)puVar25 - uVar45 >> 0x10) * 0x50 + 0x80 + uVar45;
                puVar44 = (uint *)(lVar48 - (ulonglong)*(uint *)(lVar48 + 4));
                if ((*(byte *)((longlong)puVar44 + 0xe) & 2) == 0) {
                  uVar34 = (ulonglong)puVar44[7];
                  if (0x3ffffff < uVar34) {
                    uVar34 = (ulonglong)*puVar44 << 0x10;
                    local_288 = uVar34;
                  }
                }
                else {
                  uVar34 = (ulonglong)puVar44[7];
                  if (uVar34 < 0x4000000) {
                    uVar46 = (ulonglong)puVar44[7];
                  }
                  else {
                    uVar46 = (ulonglong)*puVar44 << 0x10;
                    local_278 = uVar46;
                  }
                  if (0x3ffffff < uVar34) {
                    uVar34 = (ulonglong)*puVar44 << 0x10;
                    local_268 = uVar34;
                  }
                  uVar34 = uVar34 - ((longlong)puVar25 -
                                    (((longlong)((longlong)puVar44 + (-0x80 - uVar45)) / 0x50) *
                                     0x10000 + uVar45)) % uVar46;
                }
              }
              puVar24 = (undefined1 *)(uVar34 & 0xffffffff);
              local_6b8 = CONCAT44(local_6b8._4_4_,(int)uVar34);
              local_6f8 = puVar25;
              local_6c8 = puVar25;
            }
            else if (uVar21 < uVar20) {
              local_6f8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar25,uVar20,0x10);
              local_6c8 = local_6f8;
              uVar21 = FUN_18074b310(local_6f8);
              puVar24 = (undefined1 *)(ulonglong)uVar21;
              local_6b8 = CONCAT44(local_6b8._4_4_,uVar21);
              puVar25 = local_6f8;
            }
          }
          uVar21 = (uint)puVar24;
          puVar25[local_6c0] = uVar1;
          puVar25[uVar41] = 0;
          uVar47 = uVar47 + 1;
          lVar37 = lVar37 + 1;
          local_6c0 = uVar42;
        } while (lVar37 < local_628);
        puVar25 = (undefined1 *)(ulonglong)local_6c0;
        lVar48 = local_5a0;
        lVar49 = local_488;
      }
      if (puVar23 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      puVar23 = local_6f8;
      lVar37 = 0;
      local_6e0 = (uint)puVar25;
      local_6e8 = local_6f8;
      local_6d8 = (ulonglong)uVar21;
      local_6c0 = 0;
      local_700 = local_700 & 0xfffffffe;
      local_6c8 = (undefined1 *)0x0;
      local_6b8 = 0;
      local_6d0 = rglString_base::vftable;
      lVar38 = *(longlong *)(lVar48 + 0x30) - *(longlong *)(lVar48 + 0x28) >> 5;
      local_510 = *(uint *)(lVar48 + 0x40);
      if (lVar38 != 0) {
        lVar37 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar38 << 5,local_510 & 0xff);
      }
      local_518 = lVar38 * 0x20 + lVar37;
      lVar38 = *(longlong *)(lVar48 + 0x30);
      local_528 = lVar37;
      local_520 = lVar37;
      for (lVar39 = *(longlong *)(lVar48 + 0x28); lVar39 != lVar38; lVar39 = lVar39 + 0x20) {
        FUN_180722e70(lVar37,lVar39);
        lVar37 = lVar37 + 0x20;
      }
      local_520 = lVar37;
      _Mtx_init_in_situ(local_e8,2);
      uVar41 = 0;
      local_6ac = 0;
      local_628 = 0;
      if (local_520 - local_528 >> 5 != 0) {
        do {
          lVar48 = local_628 * 0x20;
          iVar19 = *(int *)(local_528 + 0x10 + lVar48) + -1;
          if (-1 < iVar19) {
            lVar49 = (longlong)iVar19;
            do {
              if (*(char *)(lVar49 + *(longlong *)(local_528 + 8 + lVar48)) == '/')
              goto LAB_180212243;
              iVar19 = iVar19 + -1;
              lVar49 = lVar49 + -1;
            } while (-1 < lVar49);
          }
          iVar19 = -1;
LAB_180212243:
          lVar37 = uVar41 * 0x20;
          local_458 = lVar48;
          FUN_1807250f0(local_528 + lVar37,&local_508,0,iVar19);
          iVar43 = local_4f8 + -1;
          lVar49 = (longlong)iVar43;
          if (-1 < iVar43) {
            do {
              if (*(char *)(local_500 + lVar49) == '/') goto LAB_18021228a;
              iVar43 = iVar43 + -1;
              lVar49 = lVar49 + -1;
            } while (-1 < lVar49);
          }
          iVar43 = -1;
LAB_18021228a:
          FUN_1807250f0(&local_508,&local_4e8,iVar43 + 1,iVar19);
          lVar49 = local_4c8;
          local_648 = rglVarString::vftable;
          local_630 = 0;
          local_640 = (undefined1 *)0x0;
          local_638 = 0;
          puVar25 = &DAT_180a6d643;
          if (puVar23 != (undefined1 *)0x0) {
            puVar25 = puVar23;
          }
          puVar24 = &DAT_180a6d643;
          if (*(undefined1 **)(local_4c8 + 0x100) != (undefined1 *)0x0) {
            puVar24 = *(undefined1 **)(local_4c8 + 0x100);
          }
          FUN_180723470(&local_648,"%s/%sSceneObj/%s",puVar24,puVar25);
          local_6a0 = rglVarString::vftable;
          local_688 = 0;
          local_698 = (undefined1 *)0x0;
          local_690 = 0;
          puVar25 = &DAT_180a6d643;
          if (local_418 != (undefined1 *)0x0) {
            puVar25 = local_418;
          }
          puVar24 = &DAT_180a6d643;
          if (local_640 != (undefined1 *)0x0) {
            puVar24 = local_640;
          }
          FUN_180723470(&local_6a0,"%s/ShaderCache/%s",puVar24,puVar25);
          if ((*(int *)(lVar49 + 0x108) < 1) || (cVar18 = FUN_18071fce0(&local_6a0), cVar18 == '\0')
             ) {
            FUN_1807279a0(&local_6a0,1);
            local_570 = 3;
            local_598 = &local_598;
            local_590 = &local_598;
            local_588 = 0;
            local_580 = 0;
            local_578 = 0;
            iVar19 = *(int *)(lVar49 + 0x128);
            if (iVar19 == 5) {
              pcVar35 = *(char **)(lVar49 + 0x120);
              lVar38 = 0;
              do {
                lVar39 = lVar38 + 1;
                if (pcVar35[lVar38] != "orbis"[lVar38]) goto LAB_1802124d5;
                lVar38 = lVar39;
              } while (lVar39 != 6);
LAB_18021253b:
              if ((iVar19 == 8) && (iVar19 = strcmp(pcVar35,"scarlett"), iVar19 == 0))
              goto LAB_180212558;
              iVar19 = 0;
            }
            else {
LAB_1802124d5:
              if (iVar19 == 7) {
                pcVar35 = *(char **)(lVar49 + 0x120);
                lVar38 = 0;
                do {
                  lVar39 = lVar38 + 1;
                  if (pcVar35[lVar38] != "durango"[lVar38]) goto LAB_180212505;
                  lVar38 = lVar39;
                } while (lVar39 != 8);
                goto LAB_18021253b;
              }
LAB_180212505:
              if (iVar19 == 8) {
                pcVar35 = *(char **)(lVar49 + 0x120);
                iVar43 = strcmp(pcVar35,"scarlett");
                if ((iVar43 == 0) || (iVar43 = strcmp(pcVar35,"prospero"), iVar43 == 0))
                goto LAB_18021253b;
              }
LAB_180212558:
              iVar19 = 1;
            }
            uVar16 = _UNK_180b281f8;
            uVar15 = _DAT_180b281f0;
            uVar12 = _UNK_180af7eb8;
            uVar11 = _DAT_180af7eb0;
            uVar8 = _UNK_180aea028;
            uVar7 = _DAT_180aea020;
            uVar22 = _UNK_180ae2538;
            puVar6 = PTR_180ae2530;
            local_5b4 = iVar19 * 4 + 4;
            local_6b0 = 0;
            local_260 = _DAT_180b281f0;
            uStack_258 = _UNK_180b281f8;
            local_250 = PTR_180ae2530;
            uStack_248 = _UNK_180ae2538;
            local_210 = _DAT_180aea020;
            uStack_208 = _UNK_180aea028;
            local_200 = _DAT_180af7eb0;
            uStack_1f8 = _UNK_180af7eb8;
            do {
              uVar47 = local_6b0;
              if ((char)iVar19 == '\0') {
                if (*(int *)(lVar49 + 0x128) == 5) {
                  lVar38 = 0;
                  do {
                    lVar39 = lVar38 + 1;
                    if (*(char *)(*(longlong *)(lVar49 + 0x120) + lVar38) != "orbis"[lVar38])
                    goto LAB_180212603;
                    lVar38 = lVar39;
                  } while (lVar39 != 6);
                  local_5b0[0] = 0;
                  puVar36 = local_5b0;
                }
                else {
LAB_180212603:
                  if (*(int *)(lVar49 + 0x128) == 7) {
                    lVar38 = 0;
                    do {
                      lVar39 = lVar38 + 1;
                      if (*(char *)(*(longlong *)(lVar49 + 0x120) + lVar38) != "durango"[lVar38])
                      goto LAB_180212643;
                      lVar38 = lVar39;
                    } while (lVar39 != 8);
                    local_5b0[0] = 0;
                    puVar36 = local_5b0;
                  }
                  else {
LAB_180212643:
                    local_5d0[0] = 2;
                    puVar36 = local_5d0;
                  }
                }
              }
              else if ((int)local_6b0 < 4) {
                local_5c0[0] = 2;
                puVar36 = local_5c0;
              }
              else {
                local_5c8[0] = 0;
                puVar36 = local_5c8;
              }
              config_set_option_1(DAT_180d91da8 + 0xee0,puVar36);
              local_5b8 = uVar47 & 0x80000003;
              if ((int)local_5b8 < 0) {
                local_5b8 = (local_5b8 - 1 | 0xfffffffc) + 1;
              }
              puVar25 = &DAT_180a6d643;
              if (local_4e0 != (undefined1 *)0x0) {
                puVar25 = local_4e0;
              }
              log_message_default(DAT_180d91db0,"rglTerrain_shaders_generate_headers_task::%s::%d\n",
                            puVar25);
              lVar49 = local_528;
              local_6a8 = &local_680;
              local_680 = (undefined8 **)rglVarString::vftable;
              local_668 = 0;
              local_678 = (void *)0x0;
              local_670 = 0;
              local_65c = 0x100;
              local_658 = 0;
              local_654 = 0;
              local_650 = 0;
              uVar3 = *(uint *)(local_528 + 0x10 + lVar48);
              uVar41 = (ulonglong)uVar3;
              if (*(longlong *)(local_528 + 8 + lVar48) != 0) {
                FUN_180722b50(&local_680,uVar41);
              }
              if (uVar3 != 0) {
                memcpy(local_678,*(void **)(lVar49 + 8 + lVar48),uVar41);
              }
              if (local_678 != (void *)0x0) {
                *(undefined1 *)(uVar41 + (longlong)local_678) = 0;
              }
              local_668 = CONCAT44(*(undefined4 *)(lVar49 + 0x1c + lVar48),(undefined4)local_668);
              local_660 = 0;
              local_65c = local_65c & 0xffffff00;
              local_670 = uVar3;
              uVar26 = crash_write_dump(DAT_180d9d9a8,0x99680,0x10,0x1f);
              plVar27 = (longlong *)scene_setup_default_materials(uVar26,&local_680);
              local_450 = plVar27;
              if (plVar27 != (longlong *)0x0) {
                (**(code **)(*plVar27 + 0x28))(plVar27);
              }
              local_440 = 0;
              lStack_438 = 0;
              local_430 = 0;
              local_428 = 3;
              local_724[0] = 0x2f;
              if (*(longlong *)(local_528 + lVar48 + 8) != 0) {
                string_split_by_delimiters(local_528 + lVar48,&local_440,local_724);
              }
              puVar25 = *(undefined1 **)
                         (((lStack_438 - local_440 >> 5) + -2) * 0x20 + local_440 + 8);
              puVar23 = &DAT_180a6d643;
              if (puVar25 != (undefined1 *)0x0) {
                puVar23 = puVar25;
              }
              (**(code **)(plVar27[0xf4] + 0x10))(plVar27 + 0xf4,puVar23);
              uVar26 = resolve_modules_path(&local_3a8,local_528 + lVar37);
              FUN_180722f70(plVar27 + 0x556,uVar26);
              local_3a8 = rglVarString::vftable;
              if (local_3a0 != 0) {
                FUN_18074b280();
              }
              local_3a0 = 0;
              local_390 = 0;
              local_3a8 = rglString_base::vftable;
              if ((code *)plVar27[0x567] != (code *)0x0) {
                (*(code *)plVar27[0x567])(plVar27 + 0x565,0,0);
              }
              plVar27[0x567] = (longlong)&LAB_18021e950;
              plVar27[0x568] = (longlong)&DAT_18021e940;
              plVar27[0x565] = (longlong)scene_setup_sky_from_atmosphere;
              plVar27[0x569] = (longlong)&local_5b8;
              local_240 = uVar11;
              uStack_238 = uVar12;
              local_230 = uVar7;
              uStack_228 = uVar8;
              local_220 = puVar6;
              uStack_218 = uVar22;
              local_3f8 = uVar11;
              uStack_3f0 = uVar12;
              local_3e8 = uVar7;
              uStack_3e0 = uVar8;
              local_3d8 = puVar6;
              uStack_3d0 = uVar22;
              local_3c8 = uVar15;
              uStack_3c0 = uVar16;
              local_3b7 = 0x1010101;
              local_3b3 = 0x1000001;
              local_3af = 1;
              local_3b8 = 0;
              fVar51 = (float)scene_load(plVar27,DAT_180d91d60,local_528 + lVar37,&local_3f8);
              if (fVar51 == fVar14) {
                array_delete_all_and_free(&local_440);
                (**(code **)(*plVar27 + 0x38))(plVar27);
                local_6a8 = &local_680;
                local_680 = (undefined8 **)rglVarString::vftable;
                if (local_678 != (void *)0x0) {
                  FUN_18074b280();
                }
              }
              else {
                FUN_18041e430(plVar27 + 0x13215);
                lVar48 = plVar27[0x1329a];
                if (lVar48 != 0) {
                  plVar4 = *(longlong **)(lVar48 + 0x40);
                  lVar49 = *plVar4;
                  plVar40 = plVar4;
                  if (lVar49 == 0) {
                    plVar40 = plVar4 + 1;
                    lVar49 = *plVar40;
                    while (lVar49 == 0) {
                      plVar40 = plVar40 + 1;
                      lVar49 = *plVar40;
                    }
                  }
                  lVar48 = plVar4[*(longlong *)(lVar48 + 0x48)];
                  uVar47 = local_6b0;
                  while (local_6b0 = uVar47, lVar49 != lVar48) {
                    render_main_map_setup(*(longlong *)(lVar49 + 8) + 0x80,&local_598);
                    lVar49 = *(longlong *)(lVar49 + 0x10);
                    while (uVar47 = local_6b0, lVar49 == 0) {
                      plVar40 = plVar40 + 1;
                      lVar49 = *plVar40;
                    }
                  }
                  if (uVar47 == 0) {
                    pppuVar28 = (undefined8 ***)crash_write_dump(DAT_180d9d9a8,0x3a0,8,3);
                    *pppuVar28 = (undefined8 **)ftlObject::vftable;
                    *pppuVar28 = (undefined8 **)rglReference_counted_object::vftable;
                    *(undefined4 *)(pppuVar28 + 1) = 0;
                    *pppuVar28 = (undefined8 **)rglShader_compile_extensions_instance::vftable;
                    local_6a8 = pppuVar28;
                    _eh_vector_constructor_iterator_
                              (pppuVar28 + 2,0x70,6,rgl_shader_compile_extensions_instance_element_constructor,rgl_shader_compile_extensions_instance_element_destructor);
                    local_2b8 = (undefined ***)(pppuVar28 + 0x56);
                    *local_2b8 = rglString_base::vftable;
                    pppuVar28[0x57] = (undefined8 **)0x0;
                    *(undefined4 *)(pppuVar28 + 0x58) = 0;
                    *local_2b8 = rglVarString::vftable;
                    pppuVar28[0x59] = (undefined8 **)0x0;
                    pppuVar28[0x57] = (undefined8 **)0x0;
                    *(undefined4 *)(pppuVar28 + 0x58) = 0;
                    local_2b0 = (undefined ***)(pppuVar28 + 0x5a);
                    *local_2b0 = rglString_base::vftable;
                    pppuVar28[0x5b] = (undefined8 **)0x0;
                    *(undefined4 *)(pppuVar28 + 0x5c) = 0;
                    *local_2b0 = rglVarString::vftable;
                    pppuVar28[0x5d] = (undefined8 **)0x0;
                    pppuVar28[0x5b] = (undefined8 **)0x0;
                    *(undefined4 *)(pppuVar28 + 0x5c) = 0;
                    local_2a8 = (undefined ***)(pppuVar28 + 0x5e);
                    *local_2a8 = (undefined **)0x0;
                    pppuVar28[0x5f] = (undefined8 **)0x0;
                    pppuVar28[0x60] = (undefined8 **)0x0;
                    *(undefined4 *)(pppuVar28 + 0x61) = 3;
                    local_2a0 = (undefined ***)(pppuVar28 + 0x66);
                    pppuVar28[0x69] = (undefined8 **)0x0;
                    *(undefined4 *)(pppuVar28 + 0x6b) = 0x11;
                    *local_2a0 = (undefined **)local_2a0;
                    pppuVar28[0x67] = local_2a0;
                    pppuVar28[0x68] = (undefined8 **)0x0;
                    *(undefined1 *)(pppuVar28 + 0x69) = 0;
                    pppuVar28[0x6a] = (undefined8 **)0x0;
                    pppuVar28[0x6d] = (undefined8 **)0x0;
                    local_298 = (undefined ***)(pppuVar28 + 0x6e);
                    pppuVar28[0x71] = (undefined8 **)0x0;
                    *(undefined4 *)(pppuVar28 + 0x73) = 3;
                    *local_298 = (undefined **)local_298;
                    pppuVar28[0x6f] = local_298;
                    pppuVar28[0x70] = (undefined8 **)0x0;
                    *(undefined1 *)(pppuVar28 + 0x71) = 0;
                    pppuVar28[0x72] = (undefined8 **)0x0;
                    *(undefined4 *)((longlong)pppuVar28 + 0x7c) = 0;
                    *(undefined4 *)((longlong)pppuVar28 + 0xec) = 1;
                    *(undefined4 *)((longlong)pppuVar28 + 0x15c) = 2;
                    *(undefined4 *)((longlong)pppuVar28 + 0x1cc) = 3;
                    *(undefined4 *)((longlong)pppuVar28 + 0x23c) = 4;
                    *(undefined4 *)((longlong)pppuVar28 + 0x2ac) = 5;
                    *(undefined1 *)(pppuVar28 + 0x6c) = 0;
                    pppuVar28[100] = (undefined8 **)0x0;
                    pppuVar28[99] = (undefined8 **)0x0;
                    pppuVar28[0x65] = (undefined8 **)0x0;
                    *(undefined2 *)(pppuVar28 + 0x62) = 0;
                    lVar48 = plVar27[0x1329a];
                    local_400 = (undefined ***)pppuVar28;
                    (*(code *)(*pppuVar28)[5])(pppuVar28);
                    local_400 = *(undefined ****)(lVar48 + 0x70);
                    *(undefined8 ****)(lVar48 + 0x70) = pppuVar28;
                    if (local_400 != (undefined ***)0x0) {
                      (**(code **)((longlong)*local_400 + 0x38))();
                    }
                    puVar25 = &DAT_180a6d643;
                    if (local_698 != (undefined1 *)0x0) {
                      puVar25 = local_698;
                    }
                    FUN_180723470(*(longlong *)(plVar27[0x1329a] + 0x70) + 0x2d0,&DAT_180af0f6c,
                                  puVar25);
                    FUN_1804436a0(plVar27[0x1329a]);
                  }
                }
                local_290 = local_e8;
                iVar43 = _Mtx_lock(local_e8);
                if (iVar43 != 0) {
                  std::_Throw_C_error(iVar43);
                }
                scene_destructor_release_all(plVar27);
                iVar43 = _Mtx_unlock(local_e8);
                if (iVar43 != 0) {
                  std::_Throw_C_error(iVar43);
                }
                local_450 = (longlong *)0x0;
                local_448 = plVar27;
                (**(code **)(*plVar27 + 0x38))(plVar27);
                array_delete_all_and_free(&local_440);
                local_6a8 = &local_680;
                local_680 = (undefined8 **)rglVarString::vftable;
                lVar48 = local_458;
                if (local_678 != (void *)0x0) {
                  FUN_18074b280();
                  lVar48 = local_458;
                }
              }
              local_668 = local_668 & 0xffffffff00000000;
              local_678 = (void *)0x0;
              local_680 = (undefined8 **)rglString_base::vftable;
              local_6b0 = uVar47 + 1;
              lVar49 = local_4c8;
            } while ((int)local_6b0 < local_5b4);
            if (local_578 != 0) {
              local_5d8 = 3;
              local_600 = (longlong ***)&local_600;
              local_5f8 = (longlong ***)&local_600;
              local_5f0 = (longlong ***)0x0;
              local_5e8 = 0;
              local_5e0 = 0;
              ppppuVar33 = (undefined8 ****)local_590;
              if ((undefined8 ****)local_590 != &local_598) {
                do {
                  uVar47 = *(uint *)((longlong)ppppuVar33 + 0x3c);
                  local_5a8 = uVar47;
                  uVar3 = *(uint *)(ppppuVar33 + 8);
                  local_5a4 = uVar3;
                  pppplVar17 = &local_600;
                  pppplVar30 = (longlong ****)local_5f0;
                  while (pppplVar31 = pppplVar17, pppplVar30 != (longlong ****)0x0) {
                    if ((*(uint *)(pppplVar30 + 4) < uVar47) ||
                       ((*(uint *)(pppplVar30 + 4) == uVar47 &&
                        (*(uint *)((longlong)pppplVar30 + 0x24) < uVar3)))) {
                      bVar5 = true;
                      pppplVar29 = (longlong ****)*pppplVar30;
                    }
                    else {
                      bVar5 = false;
                      pppplVar29 = (longlong ****)pppplVar30[1];
                    }
                    pppplVar17 = pppplVar30;
                    pppplVar30 = pppplVar29;
                    if (bVar5) {
                      pppplVar17 = pppplVar31;
                    }
                  }
                  if (((pppplVar31 == &local_600) || (uVar47 < *(uint *)(pppplVar31 + 4))) ||
                     ((uVar47 == *(uint *)(pppplVar31 + 4) &&
                      (uVar3 < *(uint *)((longlong)pppplVar31 + 0x24))))) {
                    local_270 = (longlong ***)pppplVar31;
                    if ((pppplVar31 == (longlong ****)local_600) || (pppplVar31 == &local_600)) {
                      if ((local_5e0 != 0) &&
                         ((pppplVar31 = (longlong ****)local_600, *(uint *)(local_600 + 4) < uVar47
                          || ((*(uint *)(local_600 + 4) == uVar47 &&
                              (*(uint *)((longlong)local_600 + 0x24) < uVar3)))))) {
LAB_180212e72:
                        uVar22 = 0;
                        goto LAB_180212e75;
                      }
                    }
                    else {
                      pppplVar30 = (longlong ****)FUN_180772760(pppplVar31);
                      if (((*(uint *)(pppplVar31 + 4) < uVar47) ||
                          ((*(uint *)(pppplVar31 + 4) == uVar47 &&
                           (*(uint *)((longlong)pppplVar31 + 0x24) < uVar3)))) &&
                         ((uVar47 < *(uint *)(pppplVar30 + 4) ||
                          ((uVar47 == *(uint *)(pppplVar30 + 4) &&
                           (uVar3 < *(uint *)((longlong)pppplVar30 + 0x24))))))) {
                        if (*pppplVar31 == (longlong ***)0x0) goto LAB_180212e72;
                        uVar22 = 1;
                        pppplVar31 = pppplVar30;
LAB_180212e75:
                        if (pppplVar31 != (longlong ****)0x0) {
                          string_pair_assign_buffer_a(&local_600,&local_4c0,pppplVar31,uVar22);
                          pppplVar31 = (longlong ****)local_4c0;
                          goto LAB_180212ec3;
                        }
                      }
                    }
                    puVar32 = (undefined8 *)string_pair_grow_buffer_b(&local_600,local_1f0);
                    pppplVar31 = (longlong ****)*puVar32;
                    local_4c0 = (longlong ***)pppplVar31;
                  }
LAB_180212ec3:
                  FUN_180722f70(pppplVar31 + 5,ppppuVar33 + 0xe);
                  ppppuVar33 = (undefined8 ****)FUN_180772760(ppppuVar33);
                } while (ppppuVar33 != &local_598);
              }
              if ((longlong ****)local_5f8 != &local_600) {
                local_727[0] = 0;
                pppplVar30 = (longlong ****)local_5f8;
                do {
                  local_568 = rglVarString::vftable;
                  local_550 = 0;
                  local_560 = 0;
                  local_558 = 0;
                  puVar25 = &DAT_180a6d643;
                  if (local_418 != (undefined1 *)0x0) {
                    puVar25 = local_418;
                  }
                  puVar23 = &DAT_180a6d643;
                  if (local_640 != (undefined1 *)0x0) {
                    puVar23 = local_640;
                  }
                  FUN_180723470(&local_568,"%s/ShaderCache/%s/headers/%u/%u",puVar23,puVar25);
                  FUN_180722e70(&local_4a8,&local_568);
                  uVar47 = local_498 + 0x18;
                  FUN_180722b50(&local_4a8,uVar47);
                  uVar10 = s__terrain_header_data_rsh_180af1580._12_4_;
                  uVar9 = s__terrain_header_data_rsh_180af1580._8_4_;
                  uVar50 = s__terrain_header_data_rsh_180af1580._4_4_;
                  pcVar35 = local_4a0 + local_498;
                  *(undefined4 *)pcVar35 = s__terrain_header_data_rsh_180af1580._0_4_;
                  *(undefined4 *)(pcVar35 + 4) = uVar50;
                  *(undefined4 *)(pcVar35 + 8) = uVar9;
                  *(undefined4 *)(pcVar35 + 0xc) = uVar10;
                  *(undefined8 *)(pcVar35 + 0x10) = s__terrain_header_data_rsh_180af1580._16_8_;
                  pcVar35[0x18] = s__terrain_header_data_rsh_180af1580[0x18];
                  local_498 = uVar47;
                  FUN_1807279a0(&local_568,1);
                  FUN_180733520(local_1d8);
                  local_128 = 1;
                  local_1b0 = 0;
                  local_1a4 = 0;
                  local_1d8[0] = rglOutput_text_file_stream::vftable;
                  puVar25 = &DAT_180a6d643;
                  if (local_4a0 != (undefined1 *)0x0) {
                    puVar25 = local_4a0;
                  }
                  iVar19 = FUN_180735280(local_1d8,puVar25,local_727);
                  if (iVar19 == 0) {
                    FUN_180722e70(&local_480,pppplVar30 + 5);
                    cVar18 = *local_478;
                    uVar41 = 0;
                    while (cVar18 != '\0') {
                      if (local_478[uVar41] == '\\') {
                        local_478[uVar41] = ' ';
                      }
                      uVar41 = uVar41 + 1;
                      cVar18 = local_478[uVar41];
                    }
                    (*(code *)local_1d8[0][0xf])(local_1d8,&local_480);
                    pcVar35 = "";
                    if (local_478 != (char *)0x0) {
                      pcVar35 = local_478;
                    }
                    log_message_default(DAT_180d91db0,"Terrain shader header data:\nKey: %d\n%s\n",
                                  *(undefined4 *)(pppplVar30 + 4),pcVar35);
                    local_480 = rglVarString::vftable;
                    if (local_478 != (char *)0x0) {
                      FUN_18074b280();
                    }
                    local_478 = (char *)0x0;
                    local_468 = 0;
                    local_480 = rglString_base::vftable;
                  }
                  else {
                    FUN_180722320("Unable to open create temp terrain header data file");
                  }
                  local_1d8[0] = rglIO_Output_text_file_stream::vftable;
                  if (local_128._1_1_ != '\0') {
                    FUN_180735330(local_1d8);
                  }
                  local_6a8 = local_180;
                  _Mtx_destroy_in_situ(local_180);
                  FUN_1805e1320(local_1d8);
                  local_4a8 = rglVarString::vftable;
                  if (local_4a0 != (undefined1 *)0x0) {
                    FUN_18074b280();
                  }
                  local_4a0 = (undefined1 *)0x0;
                  local_490 = 0;
                  local_4a8 = rglString_base::vftable;
                  local_568 = rglVarString::vftable;
                  if (local_560 != 0) {
                    FUN_18074b280();
                  }
                  local_560 = 0;
                  local_550 = local_550 & 0xffffffff00000000;
                  local_568 = rglString_base::vftable;
                  pppplVar30 = (longlong ****)FUN_180772760(pppplVar30);
                } while (pppplVar30 != &local_600);
              }
              local_548 = rglVarString::vftable;
              local_530 = 0;
              local_540 = (undefined1 *)0x0;
              local_538 = 0;
              puVar25 = &DAT_180a6d643;
              if (local_698 != (undefined1 *)0x0) {
                puVar25 = local_698;
              }
              FUN_180723470(&local_548,"%s/shader_requests.dat",puVar25);
              local_720 = 0;
              puStack_718 = (undefined8 *)0x0;
              local_710 = 0;
              local_708 = 0;
              local_706 = 3;
              uVar50 = (undefined4)local_578;
              rgl_buffer_allocate(&local_720,4);
              *(undefined4 *)puStack_718 = uVar50;
              puVar32 = (undefined8 *)((longlong)puStack_718 + 4);
              ppppuVar33 = (undefined8 ****)local_590;
              lVar48 = local_720;
              puStack_718 = puVar32;
              if ((undefined8 ****)local_590 != &local_598) {
                do {
                  uVar50 = *(undefined4 *)((longlong)ppppuVar33 + 0x3c);
                  if ((ulonglong)((local_710 - (longlong)puVar32) + lVar48) < 5) {
                    rgl_buffer_allocate(&local_720,(longlong)puVar32 + (4 - lVar48));
                    lVar48 = local_720;
                    puVar32 = puStack_718;
                  }
                  *(undefined4 *)puVar32 = uVar50;
                  puStack_718 = (undefined8 *)((longlong)puVar32 + 4);
                  uVar50 = *(undefined4 *)(ppppuVar33 + 8);
                  if ((ulonglong)((local_710 - (longlong)puStack_718) + lVar48) < 5) {
                    rgl_buffer_allocate(&local_720,(longlong)puStack_718 + (4 - lVar48));
                  }
                  *(undefined4 *)puStack_718 = uVar50;
                  puStack_718 = (undefined8 *)((longlong)puStack_718 + 4);
                  FUN_180735fa0(&local_720,ppppuVar33[9] + 2);
                  uVar2 = *(undefined2 *)((longlong)ppppuVar33 + 0x5c);
                  if ((ulonglong)((local_710 - (longlong)puStack_718) + local_720) < 3) {
                    rgl_buffer_allocate(&local_720,(longlong)puStack_718 + (2 - local_720));
                  }
                  *(undefined2 *)puStack_718 = uVar2;
                  puStack_718 = (undefined8 *)((longlong)puStack_718 + 2);
                  pppuVar28 = ppppuVar33[10];
                  if ((ulonglong)((local_710 - (longlong)puStack_718) + local_720) < 9) {
                    rgl_buffer_allocate(&local_720,(longlong)puStack_718 + (8 - local_720));
                  }
                  *puStack_718 = pppuVar28;
                  puStack_718 = puStack_718 + 1;
                  uVar50 = *(undefined4 *)(ppppuVar33 + 0xb);
                  if ((ulonglong)((local_710 - (longlong)puStack_718) + local_720) < 5) {
                    rgl_buffer_allocate(&local_720,(longlong)puStack_718 + (4 - local_720));
                  }
                  lVar48 = local_720;
                  *(undefined4 *)puStack_718 = uVar50;
                  puVar32 = (undefined8 *)((longlong)puStack_718 + 4);
                  puStack_718 = puVar32;
                  ppppuVar33 = (undefined8 ****)FUN_180772760(ppppuVar33);
                } while (ppppuVar33 != &local_598);
              }
              local_4b8[0] = (HANDLE)0xffffffffffffffff;
              puVar25 = &DAT_180a6d643;
              if (local_540 != (undefined1 *)0x0) {
                puVar25 = local_540;
              }
              cVar18 = FUN_180737e80(local_4b8,puVar25,10,0x108);
              if (cVar18 == '\0') {
                puVar25 = &DAT_180a6d643;
                if (local_540 != (undefined1 *)0x0) {
                  puVar25 = local_540;
                }
                FUN_180722320("Unable to open terrain shader request output file %s",puVar25);
              }
              else {
                uVar41 = (longlong)puVar32 - lVar48;
                if (lVar48 == 0) {
                  uVar41 = 0;
                }
                FUN_180738190(local_4b8,lVar48,uVar41 & 0xffffffff);
              }
              if (local_4b8[0] != (HANDLE)0xffffffffffffffff) {
                LOCK();
                DAT_180d9d9f4 = DAT_180d9d9f4 + -1;
                UNLOCK();
                CloseHandle(local_4b8[0]);
                local_4b8[0] = (HANDLE)0xffffffffffffffff;
                local_6f8 = local_6e8;
                lVar48 = local_720;
              }
              if (((char)local_708 == '\0') && (lVar48 != 0)) {
                FUN_18074b280(lVar48);
                local_720 = 0;
                local_710 = 0;
                puStack_718 = (undefined8 *)0x0;
              }
              local_548 = rglVarString::vftable;
              if (local_540 != (undefined1 *)0x0) {
                FUN_18074b280();
              }
              local_540 = (undefined1 *)0x0;
              local_530 = local_530 & 0xffffffff00000000;
              local_548 = rglString_base::vftable;
              string_list_destroy_recursive(&local_600,local_5f0);
            }
            local_328 = 0;
            local_320 = 0;
            local_318 = 0;
            local_310 = 0;
            local_308 = 0;
            local_300 = 0;
            local_2f8 = 0;
            local_2f0 = 0;
            local_2e8 = 0;
            local_460 = &local_328;
            local_6a8 = local_2d8;
            local_2c8 = &LAB_1800b87d0;
            local_2c0 = zero_task_context;
            local_2d8[0] = &local_460;
            render_thread_run_blocking(local_2d8);
            local_620 = rglVarString::vftable;
            local_608 = 0;
            local_618 = (undefined1 *)0x0;
            local_610 = 0;
            FUN_180723470(&local_620,"--------------------------------\n");
            dVar52 = (double)local_320;
            if (local_320 < 0) {
              dVar52 = dVar52 + dVar13;
            }
            lVar48 = format_double_2f(&local_388,dVar52);
            puVar25 = &DAT_180a6d643;
            if (*(undefined1 **)(lVar48 + 8) != (undefined1 *)0x0) {
              puVar25 = *(undefined1 **)(lVar48 + 8);
            }
            FUN_180723470(&local_620,"Texture 2D Total: %s\n",puVar25);
            local_388 = rglVarString::vftable;
            if (local_380 != 0) {
              FUN_18074b280();
            }
            local_380 = 0;
            local_370 = 0;
            local_388 = rglString_base::vftable;
            dVar52 = (double)local_300;
            if (local_300 < 0) {
              dVar52 = dVar52 + dVar13;
            }
            lVar48 = format_double_2f(&local_368,dVar52);
            puVar25 = &DAT_180a6d643;
            if (*(undefined1 **)(lVar48 + 8) != (undefined1 *)0x0) {
              puVar25 = *(undefined1 **)(lVar48 + 8);
            }
            FUN_180723470(&local_620,"Buffer Total: %s\n",puVar25);
            local_368 = rglVarString::vftable;
            if (local_360 != 0) {
              FUN_18074b280();
            }
            local_360 = 0;
            local_350 = 0;
            local_368 = rglString_base::vftable;
            dVar52 = (double)local_328;
            if (local_328 < 0) {
              dVar52 = dVar52 + dVar13;
            }
            lVar48 = format_double_2f(&local_348,dVar52);
            puVar25 = &DAT_180a6d643;
            if (*(undefined1 **)(lVar48 + 8) != (undefined1 *)0x0) {
              puVar25 = *(undefined1 **)(lVar48 + 8);
            }
            FUN_180723470(&local_620,"Total: %s\n\n",puVar25);
            local_348 = rglVarString::vftable;
            if (local_340 != 0) {
              FUN_18074b280();
            }
            local_340 = 0;
            local_330 = 0;
            local_348 = rglString_base::vftable;
            FUN_180723470(&local_620,"--------------------------------\n");
            puVar25 = &DAT_180a6d643;
            if (local_618 != (undefined1 *)0x0) {
              puVar25 = local_618;
            }
            log_message_default(DAT_180d91db0,puVar25);
            logger_flush();
            local_620 = rglVarString::vftable;
            if (local_618 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            local_618 = (undefined1 *)0x0;
            local_608 = local_608 & 0xffffffff00000000;
            local_620 = rglString_base::vftable;
            resource_desc_destruct_and_unlink(&local_598,local_588);
            local_6a0 = rglVarString::vftable;
            if (local_698 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            local_698 = (undefined1 *)0x0;
            local_688 = local_688 & 0xffffffff00000000;
            local_6a0 = rglString_base::vftable;
            local_648 = rglVarString::vftable;
            if (local_640 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            local_640 = (undefined1 *)0x0;
            local_630 = local_630 & 0xffffffff00000000;
            local_648 = rglString_base::vftable;
            local_4e8 = rglVarString::vftable;
            if (local_4e0 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            local_4e0 = (undefined1 *)0x0;
            local_4d0 = 0;
            local_4e8 = rglString_base::vftable;
            local_508 = rglVarString::vftable;
            puVar23 = local_6f8;
            if (local_500 != 0) {
              FUN_18074b280();
              puVar23 = local_6f8;
            }
          }
          else {
            local_6a0 = rglVarString::vftable;
            if (local_698 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            local_698 = (undefined1 *)0x0;
            local_688 = local_688 & 0xffffffff00000000;
            local_6a0 = rglString_base::vftable;
            local_648 = rglVarString::vftable;
            if (local_640 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            local_640 = (undefined1 *)0x0;
            local_630 = local_630 & 0xffffffff00000000;
            local_648 = rglString_base::vftable;
            local_4e8 = rglVarString::vftable;
            if (local_4e0 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            local_4e0 = (undefined1 *)0x0;
            local_4d0 = 0;
            local_4e8 = rglString_base::vftable;
            local_508 = rglVarString::vftable;
            if (local_500 != 0) {
              FUN_18074b280();
            }
          }
          local_4f0 = 0;
          local_500 = 0;
          local_508 = rglString_base::vftable;
          local_6ac = local_6ac + 1;
          local_628 = local_628 + 1;
          uVar41 = (ulonglong)local_6ac;
          lVar48 = local_5a0;
          lVar49 = local_488;
        } while (uVar41 < (ulonglong)(local_520 - local_528 >> 5));
      }
      _Mtx_destroy_in_situ(local_e8);
      array_delete_all_and_free(&local_528);
      local_6f0 = rglVarString::vftable;
      if (puVar23 != (undefined1 *)0x0) {
        FUN_18074b280(puVar23);
      }
      local_6e8 = (undefined1 *)0x0;
      local_6d8 = local_6d8 & 0xffffffff00000000;
      local_6f0 = rglString_base::vftable;
      lVar48 = FUN_180772760(lVar48);
      local_5a0 = lVar48;
    } while (lVar48 != lVar49);
  }
  local_420 = rglVarString::vftable;
  if (local_418 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: shader_compile_tree_unlink_left
// Purpose: shader compile tree unlink left
// Description: Renamed from FUN_180213970 (0x180213970). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_tree_unlink_left @ 0x180213970 */

void shader_compile_tree_unlink_left(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  resource_desc_destruct_and_unlink(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: shader_compile_tree_unlink_right
// Purpose: shader compile tree unlink right
// Description: Renamed from FUN_1802139a0 (0x1802139a0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_tree_unlink_right @ 0x1802139a0 */

void shader_compile_tree_unlink_right(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  resource_desc_destruct_and_unlink(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: vector_unique_uint64
// Purpose: vector unique uint64
// Description: Renamed from FUN_1802139d0 (0x1802139d0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* vector_unique_uint64 @ 0x1802139d0 */

void vector_unique_uint64(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *_Dst;
  void *pvVar3;
  void *_Src;
  ulonglong uVar4;
  longlong lVar5;
  void *_Dst_00;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  
  pvVar3 = (void *)param_1[1];
  lVar7 = *param_1;
  if ((longlong)pvVar3 - lVar7 >> 3 != 0) {
    iVar8 = 1;
    lVar9 = 0;
    do {
      uVar4 = (ulonglong)iVar8;
      lVar2 = lVar9;
      iVar10 = iVar8;
      if (uVar4 < (ulonglong)((longlong)pvVar3 - lVar7 >> 3)) {
        do {
          lVar5 = lVar2 + 8;
          if (*(longlong *)(lVar7 + lVar9) == *(longlong *)(lVar7 + lVar5)) {
            *(undefined8 *)(lVar7 + lVar5) =
                 *(undefined8 *)(lVar7 + -8 + ((longlong)pvVar3 - lVar7 >> 3) * 8);
            _Dst_00 = (void *)param_1[1];
            _Src = (void *)*param_1;
            uVar6 = (longlong)_Dst_00 - (longlong)_Src >> 3;
            uVar1 = uVar6 - 1;
            if (uVar6 < uVar1) {
              if ((ulonglong)(param_1[2] - (longlong)_Dst_00 >> 3) < 0xffffffffffffffff) {
                if (uVar6 == 0) {
                  uVar6 = 1;
                }
                else {
                  uVar6 = uVar6 * 2;
                }
                if (uVar6 < uVar1) {
                  uVar6 = uVar1;
                }
                if (uVar6 == 0) {
                  _Dst = (void *)0x0;
                }
                else {
                  _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 8,(char)param_1[3]);
                  _Src = (void *)*param_1;
                  _Dst_00 = (void *)param_1[1];
                }
                pvVar3 = _Dst;
                if (_Src != _Dst_00) {
                  pvVar3 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
                  pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Dst_00 - (longlong)_Src >> 3) * 8
                                   );
                }
                memset(pvVar3,0,0xfffffffffffffff8);
                if (*param_1 != 0) {
                  FUN_18074b280();
                }
                *param_1 = (longlong)_Dst;
                param_1[2] = (longlong)((longlong)_Dst + uVar6 * 8);
                pvVar3 = (void *)((longlong)pvVar3 + -8);
              }
              else {
                memset(_Dst_00,0,0xfffffffffffffff8);
                pvVar3 = (void *)(param_1[1] + -8);
              }
            }
            else {
              pvVar3 = (void *)((longlong)_Src + uVar1 * 8);
            }
            iVar10 = iVar10 + -1;
            param_1[1] = (longlong)pvVar3;
            lVar5 = lVar2;
          }
          lVar7 = *param_1;
          iVar10 = iVar10 + 1;
          lVar2 = lVar5;
        } while ((ulonglong)(longlong)iVar10 < (ulonglong)((longlong)pvVar3 - lVar7 >> 3));
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 8;
    } while (uVar4 < (ulonglong)((longlong)pvVar3 - lVar7 >> 3));
  }
  return;
}




// Function: vector_unique_uint32
// Purpose: vector unique uint32
// Description: Renamed from FUN_180213be0 (0x180213be0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* vector_unique_uint32 @ 0x180213be0 */

void vector_unique_uint32(longlong *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *_Dst;
  void *pvVar3;
  void *_Src;
  ulonglong uVar4;
  longlong lVar5;
  void *_Dst_00;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  
  pvVar3 = (void *)param_1[1];
  lVar7 = *param_1;
  if ((longlong)pvVar3 - lVar7 >> 2 != 0) {
    iVar8 = 1;
    lVar9 = 0;
    do {
      uVar4 = (ulonglong)iVar8;
      lVar2 = lVar9;
      iVar10 = iVar8;
      if (uVar4 < (ulonglong)((longlong)pvVar3 - lVar7 >> 2)) {
        do {
          lVar5 = lVar2 + 4;
          if (*(int *)(lVar7 + lVar9) == *(int *)(lVar7 + lVar5)) {
            *(undefined4 *)(lVar7 + lVar5) =
                 *(undefined4 *)(lVar7 + -4 + ((longlong)pvVar3 - lVar7 >> 2) * 4);
            _Dst_00 = (void *)param_1[1];
            _Src = (void *)*param_1;
            uVar6 = (longlong)_Dst_00 - (longlong)_Src >> 2;
            uVar1 = uVar6 - 1;
            if (uVar6 < uVar1) {
              if ((ulonglong)(param_1[2] - (longlong)_Dst_00 >> 2) < 0xffffffffffffffff) {
                if (uVar6 == 0) {
                  uVar6 = 1;
                }
                else {
                  uVar6 = uVar6 * 2;
                }
                if (uVar6 < uVar1) {
                  uVar6 = uVar1;
                }
                if (uVar6 == 0) {
                  _Dst = (void *)0x0;
                }
                else {
                  _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 4,(char)param_1[3]);
                  _Src = (void *)*param_1;
                  _Dst_00 = (void *)param_1[1];
                }
                pvVar3 = _Dst;
                if (_Src != _Dst_00) {
                  pvVar3 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
                  pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Dst_00 - (longlong)_Src >> 2) * 4
                                   );
                }
                memset(pvVar3,0,0xfffffffffffffffc);
                if (*param_1 != 0) {
                  FUN_18074b280();
                }
                *param_1 = (longlong)_Dst;
                param_1[2] = (longlong)((longlong)_Dst + uVar6 * 4);
                pvVar3 = (void *)((longlong)pvVar3 + -4);
              }
              else {
                memset(_Dst_00,0,0xfffffffffffffffc);
                pvVar3 = (void *)(param_1[1] + -4);
              }
            }
            else {
              pvVar3 = (void *)((longlong)_Src + uVar1 * 4);
            }
            iVar10 = iVar10 + -1;
            param_1[1] = (longlong)pvVar3;
            lVar5 = lVar2;
          }
          lVar7 = *param_1;
          iVar10 = iVar10 + 1;
          lVar2 = lVar5;
        } while ((ulonglong)(longlong)iVar10 < (ulonglong)((longlong)pvVar3 - lVar7 >> 2));
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 4;
    } while (uVar4 < (ulonglong)((longlong)pvVar3 - lVar7 >> 2));
  }
  return;
}




// Function: vector_size_uint64
// Purpose: vector size uint64
// Description: Renamed from FUN_180213df0 (0x180213df0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* vector_size_uint64 @ 0x180213df0 */

longlong vector_size_uint64(longlong *param_1)

{
  return param_1[1] - *param_1 >> 3;
}




// Function: vector_at_uint64
// Purpose: vector at uint64
// Description: Renamed from FUN_180213e00 (0x180213e00). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* vector_at_uint64 @ 0x180213e00 */

longlong vector_at_uint64(longlong *param_1,longlong param_2)

{
  return *param_1 + param_2 * 8;
}




// Function: shader_compile_entry_tree_lower_bound
// Purpose: shader compile entry tree lower bound
// Description: Renamed from FUN_180213e10 (0x180213e10). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_entry_tree_lower_bound @ 0x180213e10 */

undefined8 * shader_compile_entry_tree_lower_bound(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *local_res8;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  longlong local_38;
  undefined8 *local_30;
  
  puVar2 = (undefined8 *)param_1[2];
  local_res8 = param_1;
  if (puVar2 != (undefined8 *)0x0) {
    do {
      local_30 = puVar2 + 4;
      local_58 = (longlong)puVar2 + 0x3c;
      local_50 = puVar2 + 7;
      local_48 = puVar2 + 6;
      local_40 = puVar2 + 5;
      local_38 = (longlong)puVar2 + 0x34;
      puVar3 = puVar2;
      local_88 = param_2 + 0x1c;
      local_80 = param_2 + 0x18;
      local_78 = param_2 + 0x10;
      local_70 = param_2 + 8;
      local_68 = param_2 + 0x14;
      local_60 = param_2;
      cVar1 = ulong_pair_compare_lt(&local_58,&local_88);
      if (cVar1 == '\0') {
        param_1 = puVar2;
        puVar2 = (undefined8 *)puVar3[1];
      }
      else {
        puVar2 = (undefined8 *)*puVar3;
      }
    } while (puVar2 != (undefined8 *)0x0);
  }
  puVar2 = local_res8;
  if (param_1 != local_res8) {
    local_30 = param_1 + 4;
    local_58 = (longlong)param_1 + 0x3c;
    local_50 = param_1 + 7;
    local_48 = param_1 + 6;
    local_40 = param_1 + 5;
    local_38 = (longlong)param_1 + 0x34;
    local_88 = param_2 + 0x1c;
    local_80 = param_2 + 0x18;
    local_78 = param_2 + 0x10;
    local_70 = param_2 + 8;
    local_68 = param_2 + 0x14;
    local_60 = param_2;
    cVar1 = ulong_pair_compare_lt(&local_88,&local_58);
    if (cVar1 == '\0') goto LAB_180213f72;
  }
  param_1 = (undefined8 *)shader_compile_entry_tree_insert(puVar2,&local_res8,param_3,param_1,param_2);
  param_1 = (undefined8 *)*param_1;
LAB_180213f72:
  return param_1 + 8;
}




// Function: shader_compile_entry_tree_find
// Purpose: shader compile entry tree find
// Description: Renamed from FUN_180213f90 (0x180213f90). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_entry_tree_find @ 0x180213f90 */

undefined8 * shader_compile_entry_tree_find(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  longlong local_48;
  undefined8 *local_40;
  
  puVar3 = (undefined8 *)param_1[2];
  if (puVar3 != (undefined8 *)0x0) {
    puVar2 = param_1;
    do {
      local_40 = puVar3 + 4;
      local_68 = (longlong)puVar3 + 0x3c;
      local_60 = puVar3 + 7;
      local_58 = puVar3 + 6;
      local_50 = puVar3 + 5;
      local_48 = (longlong)puVar3 + 0x34;
      puVar4 = puVar3;
      local_98 = param_3 + 0x1c;
      local_90 = param_3 + 0x18;
      local_88 = param_3 + 0x10;
      local_80 = param_3 + 8;
      local_78 = param_3 + 0x14;
      local_70 = param_3;
      cVar1 = ulong_pair_compare_lt(&local_68,&local_98);
      if (cVar1 == '\0') {
        puVar3 = (undefined8 *)puVar3[1];
        puVar2 = puVar4;
      }
      else {
        puVar3 = (undefined8 *)*puVar3;
      }
    } while (puVar3 != (undefined8 *)0x0);
    if (puVar2 != param_1) {
      local_40 = puVar2 + 4;
      local_68 = (longlong)puVar2 + 0x3c;
      local_60 = puVar2 + 7;
      local_58 = puVar2 + 6;
      local_50 = puVar2 + 5;
      local_48 = (longlong)puVar2 + 0x34;
      local_80 = param_3 + 8;
      local_78 = param_3 + 0x14;
      local_98 = param_3 + 0x1c;
      local_90 = param_3 + 0x18;
      local_88 = param_3 + 0x10;
      local_70 = param_3;
      cVar1 = ulong_pair_compare_lt(&local_98,&local_68);
      if (cVar1 == '\0') {
        *param_2 = puVar2;
        return param_2;
      }
    }
  }
  *param_2 = param_1;
  return param_2;
}




// Function: vector_destruct_0x50
// Purpose: vector destruct 0x50
// Description: Renamed from FUN_180214100 (0x180214100). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* vector_destruct_0x50 @ 0x180214100 */

void vector_destruct_0x50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x50) {
    FUN_1801f5a80(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: vector_clear_0x50
// Purpose: vector clear 0x50
// Description: Renamed from FUN_180214160 (0x180214160). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* vector_clear_0x50 @ 0x180214160 */

void vector_clear_0x50(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 != lVar1) {
    do {
      FUN_1801f5a80(lVar2);
      lVar2 = lVar2 + 0x50;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = lVar2;
  return;
}




// Function: shader_request_hash_map_insert
// Purpose: shader request hash map insert
// Description: Renamed from FUN_1802141c0 (0x1802141c0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_request_hash_map_insert @ 0x1802141c0 */

undefined8 *
shader_request_hash_map_insert(longlong param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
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
LAB_180214242:
      FUN_180772c10(param_1 + 0x20,&param_5,(ulonglong)*(uint *)(param_1 + 0x10),
                    *(undefined4 *)(param_1 + 0x18),1);
      puVar5 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 0x2c));
      uVar3 = *(undefined4 *)((longlong)param_4 + 4);
      lVar8 = param_4[1];
      uVar4 = *(undefined4 *)((longlong)param_4 + 0xc);
      *puVar5 = (int)*param_4;
      puVar5[1] = uVar3;
      puVar5[2] = (int)lVar8;
      puVar5[3] = uVar4;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)(puVar5 + 10) = 0;
      *(undefined ***)(puVar5 + 4) = rglString_base::vftable;
      uVar10 = 0;
      *(undefined8 *)(puVar5 + 6) = 0;
      puVar5[8] = 0;
      *(undefined ***)(puVar5 + 4) = rglVarString::vftable;
      *(undefined8 *)(puVar5 + 10) = 0;
      *(undefined8 *)(puVar5 + 6) = 0;
      puVar5[8] = 0;
      *(undefined8 *)(puVar5 + 0xc) = 0;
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
              *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar10 * 8) = puVar2[6];
              puVar2[6] = *(ulonglong *)((longlong)_Dst + uVar7 * 8);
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
      *(undefined8 *)(puVar5 + 0xc) = *(undefined8 *)((longlong)_Dst + uVar11 * 8);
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
      goto LAB_180214242;
    }
    plVar6 = (longlong *)plVar6[6];
  } while( true );
}




// Function: vector_destruct_0x28
// Purpose: vector destruct 0x28
// Description: Renamed from FUN_1802143f0 (0x1802143f0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* vector_destruct_0x28 @ 0x1802143f0 */

void vector_destruct_0x28(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 5) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: shader_compile_server_profile_resolve
// Purpose: shader compile server profile resolve
// Description: Renamed from FUN_180214460 (0x180214460). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_profile_resolve @ 0x180214460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_server_profile_resolve(undefined8 *param_1,longlong *param_2)

{
  char cVar1;
  uint *puVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  longlong *plVar9;
  char *pcVar10;
  uint *puVar11;
  longlong *plVar12;
  undefined1 *puVar13;
  longlong *plVar14;
  PVOID pvVar15;
  PSRWLOCK pRVar16;
  longlong lVar17;
  undefined8 *puVar18;
  longlong *plVar19;
  longlong *plVar20;
  longlong *plVar21;
  char *pcVar22;
  char cVar23;
  PSRWLOCK pRVar24;
  uint uVar25;
  longlong lVar26;
  int iVar27;
  undefined1 auStack_288 [32];
  uint *local_268;
  int *local_260;
  undefined4 *local_258;
  undefined4 local_250;
  int local_248;
  longlong local_240;
  longlong *local_238;
  undefined1 local_230;
  char local_228;
  byte local_227;
  longlong *local_220;
  undefined4 local_218 [2];
  longlong local_210;
  undefined **local_208;
  undefined1 *local_200;
  int local_1f8;
  ulonglong local_1f0;
  undefined **local_1e8;
  undefined1 *local_1e0;
  int local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  int local_1c4;
  uint local_1c0 [2];
  undefined **local_1b8;
  longlong *local_1b0;
  uint local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  undefined8 *local_188;
  uint local_180;
  longlong *local_178;
  int local_170 [2];
  longlong local_168;
  longlong lStack_160;
  undefined1 local_158;
  undefined4 local_154;
  PSRWLOCK local_150;
  undefined1 local_148;
  longlong local_140;
  int *local_138;
  longlong local_130;
  PSRWLOCK local_128;
  undefined1 local_120;
  uint local_118 [2];
  PSRWLOCK local_110;
  PSRWLOCK local_108;
  undefined1 local_100;
  PSRWLOCK local_f8;
  undefined1 local_f0;
  PSRWLOCK local_e8;
  undefined1 local_e0;
  PSRWLOCK local_d8;
  undefined1 local_d0;
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  longlong *local_b8;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  PSRWLOCK local_a0;
  undefined1 local_98;
  PSRWLOCK local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined1 local_4e;
  ulonglong local_48;
  
  local_80 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  plVar21 = (longlong *)0x0;
  local_1c8 = 0;
  local_227 = *(byte *)((longlong)param_2 + 0x14);
  local_190 = (undefined4)param_2[2];
  local_138 = (int *)param_2[1];
  iVar27 = *(int *)((longlong)param_2 + 0xa4);
  local_1b8 = rglVarString::vftable;
  local_1a0 = 0;
  local_1b0 = (longlong *)0x0;
  local_1a8 = 0;
  lVar17 = param_2[4];
  plVar19 = plVar21;
  local_1c4 = iVar27;
  local_188 = param_1;
  if (lVar17 != 0) {
    uVar25 = *(uint *)(lVar17 + 0x2c0);
    plVar19 = (longlong *)(ulonglong)uVar25;
    plVar9 = plVar21;
    if (*(longlong *)(lVar17 + 0x2b8) == 0) {
LAB_180214553:
      if (uVar25 != 0) {
        memcpy(plVar9,*(void **)(lVar17 + 0x2b8),(size_t)plVar19);
      }
    }
    else if (uVar25 != 0) {
      iVar5 = uVar25 + 1;
      if ((int)(uVar25 + 1) < 0x10) {
        iVar5 = 0x10;
      }
      plVar9 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
      *(undefined1 *)plVar9 = 0;
      local_1b0 = plVar9;
      uVar6 = FUN_18074b310(plVar9);
      local_1a0 = CONCAT44(local_1a0._4_4_,uVar6);
      goto LAB_180214553;
    }
    if (plVar9 != (longlong *)0x0) {
      *(undefined1 *)((longlong)plVar19 + (longlong)plVar9) = 0;
    }
    local_1a0 = CONCAT44(*(undefined4 *)(lVar17 + 0x2cc),(undefined4)local_1a0);
    local_1a8 = uVar25;
  }
  local_168 = -1;
  lStack_160 = CONCAT26(lStack_160._6_2_,0xffffffffffff);
  uVar25 = 0xffffffff;
  local_180 = 0xffffffff;
  local_220 = (longlong *)0x0;
  local_178 = (longlong *)0x0;
  cVar23 = 0 < (int)plVar19;
  local_228 = cVar23;
  if ((int)plVar19 < 1) {
    pcVar10 = *(char **)(*param_2 + 0x18);
    pcVar22 = "";
    if (pcVar10 != (char *)0x0) {
      pcVar22 = pcVar10;
    }
    local_60 = 0x1505;
    cVar1 = *pcVar22;
    while (cVar1 != '\0') {
      pcVar22 = pcVar22 + 1;
      local_60 = local_60 * 0x21 + (int)cVar1;
      cVar1 = *pcVar22;
    }
    local_60 = local_60 ^ *(uint *)(*(longlong *)(*param_2 + 0xa8) + 0xc);
    lVar17 = param_2[1];
    local_5c = (undefined4)((ulonglong)lVar17 >> 0x20);
    local_58 = (undefined4)lVar17;
    local_54 = (undefined4)param_2[2];
    local_50 = *(undefined2 *)((longlong)param_2 + 0x14);
    local_4e = *(undefined1 *)((longlong)param_2 + 0xa4);
    puVar11 = (uint *)FUN_1801f7610(lVar17,local_c0,&local_60);
    uVar25 = *puVar11;
    plVar21 = *(longlong **)(puVar11 + 2);
    puVar11[2] = 0;
    puVar11[3] = 0;
    local_198 = 0;
    local_220 = plVar21;
    local_180 = uVar25;
    local_178 = plVar21;
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x38))();
    }
  }
  else {
    pcVar10 = "";
    if (*(char **)(*param_2 + 0x18) != (char *)0x0) {
      pcVar10 = *(char **)(*param_2 + 0x18);
    }
    local_170[0] = 0x1505;
    cVar23 = *pcVar10;
    while (cVar23 != '\0') {
      pcVar10 = pcVar10 + 1;
      local_170[0] = local_170[0] * 0x21 + (int)cVar23;
      cVar23 = *pcVar10;
    }
    local_168 = param_2[1];
    lStack_160 = param_2[2];
    local_158 = *(undefined1 *)((longlong)param_2 + 0xa4);
    local_154 = (undefined4)param_2[0x14];
    pRVar24 = (PSRWLOCK)(param_2[4] + 0x368);
    local_148 = 1;
    local_150 = pRVar24;
    AcquireSRWLockShared(pRVar24);
    shader_compile_entry_tree_find(param_2[4] + 0x330,&local_210,local_170);
    if (local_210 != param_2[4] + 0x330) {
      uVar25 = *(uint *)(local_210 + 0x40);
      local_180 = uVar25;
    }
    ReleaseSRWLockShared(pRVar24);
    cVar23 = local_228;
  }
  local_1c0[0] = uVar25;
  if (uVar25 == 0xffffffff) {
LAB_180214c93:
    if ((*(int *)(DAT_180d91d90 + 0x5b0) == 0) && (*(int *)(DAT_180d91d90 + 0x620) != 0)) {
      shader_load_root();
    }
    if (*(char *)(DAT_180d91cf0 + 0xe8) == '\0') {
      local_230 = *(undefined1 *)((longlong)param_2 + 0xac);
      local_240 = *param_2;
      puVar13 = &DAT_180a6d643;
      if ((undefined1 *)param_2[0x11] != (undefined1 *)0x0) {
        puVar13 = (undefined1 *)param_2[0x11];
      }
      local_238 = param_2 + 5;
      local_250 = 0xffffffff;
      local_258 = local_218;
      local_260 = local_138;
      local_268 = (uint *)CONCAT44(local_268._4_4_,local_190);
      local_248 = iVar27;
      lVar17 = shader_get_profile_name(DAT_180d91cf8,param_2 + 0xc,puVar13,local_227);
      plVar21 = local_220;
      if (lVar17 != 0) {
        local_260 = local_170;
        local_268 = &local_60;
        shader_compile_server_profile_lookup(param_1,param_2,lVar17,local_218[0]);
        plVar21 = local_220;
      }
    }
    else {
      (**(code **)(*(longlong *)*DAT_180d95e90 + 0x40))((longlong *)*DAT_180d95e90,param_2);
      plVar21 = local_220;
    }
    goto LAB_180214f70;
  }
  puVar11 = (uint *)*param_1;
  if (cVar23 != '\0') {
    plVar21 = (longlong *)param_2[4];
  }
  plVar9 = plVar21 + (longlong)iVar27 * 0xe + 2;
  pRVar24 = (PSRWLOCK)(plVar21 + (longlong)iVar27 * 0xe + 0xe);
  local_a8 = 1;
  local_b0 = pRVar24;
  AcquireSRWLockShared(pRVar24);
  plVar14 = (longlong *)plVar21[(longlong)iVar27 * 0xe + 4];
  plVar20 = plVar9;
  if ((longlong *)plVar21[(longlong)iVar27 * 0xe + 4] != (longlong *)0x0) {
    do {
      if ((int)plVar14[4] < (int)uVar25) {
        plVar12 = (longlong *)*plVar14;
      }
      else {
        plVar12 = (longlong *)plVar14[1];
        plVar20 = plVar14;
      }
      plVar14 = plVar12;
    } while (plVar12 != (longlong *)0x0);
    if (((plVar20 != plVar9) && ((int)plVar20[4] <= (int)uVar25)) && (plVar20[5] != 0)) {
      if (*(char *)(plVar20[5] + 0x38) != '\0') {
        puVar2 = *(uint **)plVar20[5];
        *(undefined8 *)(puVar11 + 6) = *(undefined8 *)(puVar2 + 6);
        *puVar11 = *puVar2;
        puVar11[1] = puVar2[1];
        puVar11[4] = puVar2[4];
        *(undefined8 *)(puVar11 + 10) = *(undefined8 *)(puVar2 + 10);
        puVar11[8] = puVar2[8];
        *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar2 + 2);
        ReleaseSRWLockShared(pRVar24);
        plVar21 = local_178;
        goto LAB_180214f70;
      }
      plVar19 = (longlong *)(ulonglong)local_1a8;
      local_220 = local_178;
      uVar25 = local_180;
    }
  }
  iVar5 = (int)plVar19;
  ReleaseSRWLockShared(pRVar24);
  local_150 = (PSRWLOCK)0x0;
  if ((local_228 == '\0') && (local_220 == (longlong *)DAT_180d95e90[10])) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  local_268 = (uint *)CONCAT71(local_268._1_7_,uVar4);
  FUN_1801f6dd0();
  pRVar16 = (PSRWLOCK)0x0;
  if (local_228 != '\0') {
    puVar13 = (undefined1 *)0x0;
    local_1e8 = rglVarString::vftable;
    local_210 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d8 = 0;
    local_1d0 = 0;
    local_1c8 = 1;
    if (local_1b0 == (longlong *)0x0) {
LAB_1802148f4:
      if (iVar5 != 0) {
        memcpy(puVar13,local_1b0,(size_t)plVar19);
      }
    }
    else if (iVar5 != 0) {
      iVar7 = iVar5 + 1;
      if (iVar7 < 0x10) {
        iVar7 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
      *puVar13 = 0;
      local_1e0 = puVar13;
      local_210 = FUN_18074b310(puVar13);
      local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      goto LAB_1802148f4;
    }
    if (puVar13 != (undefined1 *)0x0) {
      *(undefined1 *)((longlong)plVar19 + (longlong)puVar13) = 0;
    }
    local_1d0 = CONCAT44(local_1a0._4_4_,(undefined4)local_1d0);
    local_1d8 = iVar5;
    if (0 < local_1f8) {
      iVar7 = local_1f8 + iVar5;
      local_198 = CONCAT44(local_198._4_4_,iVar7);
      if (iVar7 != 0) {
        uVar8 = iVar7 + 1;
        if (puVar13 == (undefined1 *)0x0) {
          if ((int)uVar8 < 0x10) {
            uVar8 = 0x10;
          }
          puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
          *puVar13 = 0;
        }
        else {
          if (uVar8 <= (uint)local_210) goto LAB_180214999;
          local_268 = (uint *)CONCAT71(local_268._1_7_,0x13);
          puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar8,0x10);
        }
        local_1e0 = puVar13;
        local_210 = FUN_18074b310(puVar13);
        local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      }
LAB_180214999:
      memcpy((undefined1 *)((longlong)plVar19 + (longlong)puVar13),local_200,
             (longlong)(local_1f8 + 1));
      local_1d8 = (int)local_198;
    }
    iVar5 = local_1d8;
    if (local_200 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_1f0 = CONCAT44((int)((ulonglong)local_1a0 >> 0x20),(int)local_210);
    local_1d8 = 0;
    local_1c8 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d0 = 0;
    local_1e8 = rglString_base::vftable;
    pRVar16 = local_150;
    local_200 = puVar13;
    local_1f8 = iVar5;
  }
  local_98 = 1;
  local_a0 = pRVar24;
  AcquireSRWLockShared(pRVar24);
  plVar19 = plVar21 + (longlong)iVar27 * 0xe + 8;
  plVar14 = plVar19;
  plVar20 = (longlong *)plVar21[(longlong)iVar27 * 0xe + 10];
  if ((longlong *)plVar21[(longlong)iVar27 * 0xe + 10] == (longlong *)0x0) {
LAB_180214a65:
    plVar14 = plVar19;
  }
  else {
    do {
      if ((int)plVar20[4] < (int)uVar25) {
        plVar12 = (longlong *)*plVar20;
      }
      else {
        plVar12 = (longlong *)plVar20[1];
        plVar14 = plVar20;
      }
      plVar20 = plVar12;
    } while (plVar12 != (longlong *)0x0);
    if ((plVar14 == plVar19) || ((int)uVar25 < (int)plVar14[4])) goto LAB_180214a65;
  }
  if (plVar14 != plVar19) {
    pRVar16 = (PSRWLOCK)plVar14[5];
  }
  ReleaseSRWLockShared(pRVar24);
  if (pRVar16 == (PSRWLOCK)0x0) {
    pvVar15 = (PVOID)FUN_1801f6fe0();
    plVar19 = local_220;
    if (pvVar15 == (PVOID)0x0) {
      if (local_228 == '\0') {
        pRVar24 = (PSRWLOCK)(local_220 + 0x6d);
        local_f0 = 0;
        local_f8 = pRVar24;
        AcquireSRWLockExclusive(pRVar24);
        local_f0 = 1;
        lVar17 = plVar19[100];
        shader_compile_server_tree_node_create(lVar17,&local_130,&local_60);
        if (local_130 != lVar17) {
          *(longlong *)(lVar17 + 0x20) = *(longlong *)(lVar17 + 0x20) + -1;
          FUN_180772760(local_130);
          FUN_1807723f0(local_130,lVar17);
        }
      }
      else {
        pRVar24 = (PSRWLOCK)(param_2[4] + 0x368);
        local_100 = 0;
        local_108 = pRVar24;
        AcquireSRWLockExclusive(pRVar24);
        local_100 = 1;
        lVar17 = param_2[4];
        lVar26 = lVar17 + 0x330;
        shader_compile_entry_tree_find(lVar26,&local_140,local_170);
        if (local_140 != lVar26) {
          plVar21 = (longlong *)(lVar17 + 0x350);
          *plVar21 = *plVar21 + -1;
          FUN_180772760(local_140);
          FUN_1807723f0(local_140,lVar26);
          if (local_140 != 0) {
            FUN_18074b280(local_140);
          }
        }
      }
      ReleaseSRWLockExclusive(pRVar24);
      local_208 = rglVarString::vftable;
      if (local_200 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_200 = (undefined1 *)0x0;
      local_1f0 = local_1f0 & 0xffffffff00000000;
      local_208 = rglString_base::vftable;
      param_1 = local_188;
      iVar27 = local_1c4;
      goto LAB_180214c93;
    }
    *puVar11 = uVar25;
    pRVar16 = (PSRWLOCK)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
    *(uint *)((longlong)&pRVar16[2].Ptr + 4) = (uint)local_227;
    pRVar16->Ptr = pvVar15;
    *(undefined4 *)&pRVar16[2].Ptr = local_218[0];
    *(uint *)&pRVar16[3].Ptr = uVar25;
    local_120 = 0;
    local_128 = pRVar24;
    AcquireSRWLockExclusive(pRVar24);
    local_120 = 1;
    local_118[0] = uVar25;
    local_110 = pRVar16;
    array_destruct_0x30(plVar21 + (longlong)iVar27 * 0xe + 8,local_70,local_118);
    ReleaseSRWLockExclusive(pRVar24);
  }
  puVar3 = local_188;
  puVar11[4] = *(uint *)&pRVar16[2].Ptr;
  pvVar15 = pRVar16->Ptr;
  *(PVOID *)(puVar11 + 2) = pvVar15;
  *puVar11 = uVar25;
  if (pvVar15 == (PVOID)0x0) {
    lVar17 = FUN_1801f7330();
    local_88 = 1;
    local_90 = pRVar24;
    AcquireSRWLockShared(pRVar24);
    plVar19 = (longlong *)plVar21[(longlong)iVar27 * 0xe + 4];
    plVar14 = plVar9;
    if (plVar19 == (longlong *)0x0) {
LAB_180214cf6:
      plVar14 = plVar9;
    }
    else {
      do {
        if ((int)plVar19[4] < (int)uVar25) {
          plVar20 = (longlong *)*plVar19;
        }
        else {
          plVar20 = (longlong *)plVar19[1];
          plVar14 = plVar19;
        }
        plVar19 = plVar20;
      } while (plVar20 != (longlong *)0x0);
      if ((plVar14 == plVar9) || ((int)uVar25 < (int)plVar14[4])) goto LAB_180214cf6;
    }
    if (plVar14 != plVar9) {
      puVar2 = *(uint **)plVar14[5];
      *(undefined8 *)(puVar11 + 6) = *(undefined8 *)(puVar2 + 6);
      *(undefined8 *)(puVar11 + 2) = *(undefined8 *)(puVar2 + 2);
      *puVar11 = *puVar2;
      puVar11[1] = puVar2[1];
      puVar11[4] = puVar2[4];
      *(undefined8 *)(puVar11 + 10) = *(undefined8 *)(puVar2 + 10);
      puVar11[8] = puVar2[8];
    }
    ReleaseSRWLockShared(pRVar24);
    puVar3 = local_188;
    if (plVar14 == plVar9) {
      shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4),lVar17);
      local_e0 = 0;
      local_e8 = pRVar24;
      AcquireSRWLockExclusive(pRVar24);
      local_e0 = 1;
      plVar19 = plVar9;
      plVar21 = (longlong *)plVar21[(longlong)iVar27 * 0xe + 4];
      while (plVar21 != (longlong *)0x0) {
        if ((int)plVar21[4] < (int)uVar25) {
          plVar21 = (longlong *)*plVar21;
        }
        else {
          plVar19 = plVar21;
          plVar21 = (longlong *)plVar21[1];
        }
      }
      if ((plVar19 == plVar9) || ((int)uVar25 < (int)plVar19[4])) {
        local_268 = local_1c0;
        puVar18 = (undefined8 *)FUN_18019d5e0(plVar9,local_c8);
        plVar19 = (longlong *)*puVar18;
      }
      plVar19[5] = (longlong)puVar3;
      ReleaseSRWLockExclusive(pRVar24);
    }
    if (lVar17 != 0) {
      FUN_18074b280(lVar17);
    }
  }
  else {
    shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4));
    local_d0 = 0;
    local_d8 = pRVar24;
    AcquireSRWLockExclusive(pRVar24);
    local_d0 = 1;
    plVar19 = plVar9;
    plVar21 = (longlong *)plVar21[(longlong)iVar27 * 0xe + 4];
    while (plVar21 != (longlong *)0x0) {
      if ((int)plVar21[4] < (int)uVar25) {
        plVar21 = (longlong *)*plVar21;
      }
      else {
        plVar19 = plVar21;
        plVar21 = (longlong *)plVar21[1];
      }
    }
    if ((plVar19 == plVar9) || ((int)uVar25 < (int)plVar19[4])) {
      local_268 = local_1c0;
      puVar18 = (undefined8 *)FUN_18019d5e0(plVar9,local_78);
      plVar19 = (longlong *)*puVar18;
    }
    plVar19[5] = (longlong)puVar3;
    ReleaseSRWLockExclusive(pRVar24);
  }
  local_208 = rglVarString::vftable;
  if (local_200 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_200 = (undefined1 *)0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  plVar21 = local_220;
LAB_180214f70:
  if (plVar21 != (longlong *)0x0) {
    (**(code **)(*plVar21 + 0x38))();
  }
  local_1b8 = rglVarString::vftable;
  if (local_1b0 != (longlong *)0x0) {
    FUN_18074b280(local_1b0);
  }
  return;
}




// Function: shader_compile_server_profile_load
// Purpose: shader compile server profile load
// Description: Renamed from FUN_180214fd0 (0x180214fd0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_profile_load @ 0x180214fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_server_profile_load(longlong param_1,longlong *param_2)

{
  char cVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  char *pcVar9;
  uint *puVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  longlong *plVar13;
  PVOID pvVar14;
  PSRWLOCK pRVar15;
  longlong lVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *plVar20;
  char *pcVar21;
  char cVar22;
  PSRWLOCK pRVar23;
  uint uVar24;
  longlong lVar25;
  int iVar26;
  undefined1 auStack_288 [32];
  uint *local_268;
  int *local_260;
  undefined4 *local_258;
  undefined4 local_250;
  int local_248;
  longlong local_240;
  longlong *local_238;
  undefined1 local_230;
  char local_228;
  byte local_227;
  longlong *local_220;
  undefined4 local_218 [2];
  longlong local_210;
  undefined **local_208;
  undefined1 *local_200;
  int local_1f8;
  ulonglong local_1f0;
  undefined **local_1e8;
  undefined1 *local_1e0;
  int local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  int local_1c4;
  uint local_1c0 [2];
  undefined **local_1b8;
  longlong *local_1b0;
  uint local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  longlong local_188;
  uint local_180;
  longlong *local_178;
  int local_170 [2];
  longlong local_168;
  longlong lStack_160;
  undefined1 local_158;
  undefined4 local_154;
  PSRWLOCK local_150;
  undefined1 local_148;
  longlong local_140;
  int *local_138;
  longlong local_130;
  PSRWLOCK local_128;
  undefined1 local_120;
  uint local_118 [2];
  PSRWLOCK local_110;
  PSRWLOCK local_108;
  undefined1 local_100;
  PSRWLOCK local_f8;
  undefined1 local_f0;
  PSRWLOCK local_e8;
  undefined1 local_e0;
  PSRWLOCK local_d8;
  undefined1 local_d0;
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  longlong *local_b8;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  PSRWLOCK local_a0;
  undefined1 local_98;
  PSRWLOCK local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined1 local_4e;
  ulonglong local_48;
  
  local_80 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  plVar20 = (longlong *)0x0;
  local_1c8 = 0;
  local_227 = *(byte *)((longlong)param_2 + 0x14);
  local_190 = (undefined4)param_2[2];
  local_138 = (int *)param_2[1];
  iVar26 = *(int *)((longlong)param_2 + 0xa4);
  local_1b8 = rglVarString::vftable;
  local_1a0 = 0;
  local_1b0 = (longlong *)0x0;
  local_1a8 = 0;
  lVar16 = param_2[4];
  plVar18 = plVar20;
  local_1c4 = iVar26;
  local_188 = param_1;
  if (lVar16 != 0) {
    uVar24 = *(uint *)(lVar16 + 0x2c0);
    plVar18 = (longlong *)(ulonglong)uVar24;
    plVar8 = plVar20;
    if (*(longlong *)(lVar16 + 0x2b8) == 0) {
LAB_1802150c3:
      if (uVar24 != 0) {
        memcpy(plVar8,*(void **)(lVar16 + 0x2b8),(size_t)plVar18);
      }
    }
    else if (uVar24 != 0) {
      iVar4 = uVar24 + 1;
      if ((int)(uVar24 + 1) < 0x10) {
        iVar4 = 0x10;
      }
      plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
      *(undefined1 *)plVar8 = 0;
      local_1b0 = plVar8;
      uVar5 = FUN_18074b310(plVar8);
      local_1a0 = CONCAT44(local_1a0._4_4_,uVar5);
      goto LAB_1802150c3;
    }
    if (plVar8 != (longlong *)0x0) {
      *(undefined1 *)((longlong)plVar18 + (longlong)plVar8) = 0;
    }
    local_1a0 = CONCAT44(*(undefined4 *)(lVar16 + 0x2cc),(undefined4)local_1a0);
    local_1a8 = uVar24;
  }
  local_168 = -1;
  lStack_160 = CONCAT26(lStack_160._6_2_,0xffffffffffff);
  uVar24 = 0xffffffff;
  local_180 = 0xffffffff;
  local_220 = (longlong *)0x0;
  local_178 = (longlong *)0x0;
  cVar22 = 0 < (int)plVar18;
  local_228 = cVar22;
  if ((int)plVar18 < 1) {
    pcVar9 = *(char **)(*param_2 + 0x18);
    pcVar21 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar21 = pcVar9;
    }
    local_60 = 0x1505;
    cVar1 = *pcVar21;
    while (cVar1 != '\0') {
      pcVar21 = pcVar21 + 1;
      local_60 = local_60 * 0x21 + (int)cVar1;
      cVar1 = *pcVar21;
    }
    local_60 = local_60 ^ *(uint *)(*(longlong *)(*param_2 + 0xa8) + 0xc);
    lVar16 = param_2[1];
    local_5c = (undefined4)((ulonglong)lVar16 >> 0x20);
    local_58 = (undefined4)lVar16;
    local_54 = (undefined4)param_2[2];
    local_50 = *(undefined2 *)((longlong)param_2 + 0x14);
    local_4e = *(undefined1 *)((longlong)param_2 + 0xa4);
    puVar10 = (uint *)FUN_1801f7610(lVar16,local_c0,&local_60);
    uVar24 = *puVar10;
    plVar20 = *(longlong **)(puVar10 + 2);
    puVar10[2] = 0;
    puVar10[3] = 0;
    local_198 = 0;
    local_220 = plVar20;
    local_180 = uVar24;
    local_178 = plVar20;
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x38))();
    }
  }
  else {
    pcVar9 = "";
    if (*(char **)(*param_2 + 0x18) != (char *)0x0) {
      pcVar9 = *(char **)(*param_2 + 0x18);
    }
    local_170[0] = 0x1505;
    cVar22 = *pcVar9;
    while (cVar22 != '\0') {
      pcVar9 = pcVar9 + 1;
      local_170[0] = local_170[0] * 0x21 + (int)cVar22;
      cVar22 = *pcVar9;
    }
    local_168 = param_2[1];
    lStack_160 = param_2[2];
    local_158 = *(undefined1 *)((longlong)param_2 + 0xa4);
    local_154 = (undefined4)param_2[0x14];
    pRVar23 = (PSRWLOCK)(param_2[4] + 0x368);
    local_148 = 1;
    local_150 = pRVar23;
    AcquireSRWLockShared(pRVar23);
    shader_compile_entry_tree_find(param_2[4] + 0x330,&local_210,local_170);
    if (local_210 != param_2[4] + 0x330) {
      uVar24 = *(uint *)(local_210 + 0x40);
      local_180 = uVar24;
    }
    ReleaseSRWLockShared(pRVar23);
    cVar22 = local_228;
  }
  local_1c0[0] = uVar24;
  if (uVar24 == 0xffffffff) {
LAB_180215803:
    if ((*(int *)(DAT_180d91d90 + 0x5b0) == 0) && (*(int *)(DAT_180d91d90 + 0x620) != 0)) {
      shader_load_root();
    }
    if (*(char *)(DAT_180d91cf0 + 0xe8) == '\0') {
      local_230 = *(undefined1 *)((longlong)param_2 + 0xac);
      local_240 = *param_2;
      puVar12 = &DAT_180a6d643;
      if ((undefined1 *)param_2[0x11] != (undefined1 *)0x0) {
        puVar12 = (undefined1 *)param_2[0x11];
      }
      local_238 = param_2 + 5;
      local_250 = 0xffffffff;
      local_258 = local_218;
      local_260 = local_138;
      local_268 = (uint *)CONCAT44(local_268._4_4_,local_190);
      local_248 = iVar26;
      lVar16 = shader_get_profile_name(DAT_180d91cf8,param_2 + 0xc,puVar12,local_227);
      plVar20 = local_220;
      if (lVar16 != 0) {
        local_260 = local_170;
        local_268 = &local_60;
        shader_compile_server_profile_index_find(param_1,param_2,lVar16,local_218[0]);
        plVar20 = local_220;
      }
    }
    else {
      (**(code **)(*(longlong *)*DAT_180d95e90 + 0x40))((longlong *)*DAT_180d95e90,param_2);
      plVar20 = local_220;
    }
    goto LAB_180215ae0;
  }
  puVar10 = *(uint **)(param_1 + 0x18);
  if (cVar22 != '\0') {
    plVar20 = (longlong *)param_2[4];
  }
  plVar8 = plVar20 + (longlong)iVar26 * 0xe + 2;
  pRVar23 = (PSRWLOCK)(plVar20 + (longlong)iVar26 * 0xe + 0xe);
  local_a8 = 1;
  local_b0 = pRVar23;
  AcquireSRWLockShared(pRVar23);
  plVar13 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
  plVar19 = plVar8;
  if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 4] != (longlong *)0x0) {
    do {
      if ((int)plVar13[4] < (int)uVar24) {
        plVar11 = (longlong *)*plVar13;
      }
      else {
        plVar11 = (longlong *)plVar13[1];
        plVar19 = plVar13;
      }
      plVar13 = plVar11;
    } while (plVar11 != (longlong *)0x0);
    if (((plVar19 != plVar8) && ((int)plVar19[4] <= (int)uVar24)) && (plVar19[5] != 0)) {
      if (*(char *)(plVar19[5] + 0x38) != '\0') {
        puVar2 = *(uint **)(plVar19[5] + 0x18);
        *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar2 + 6);
        *puVar10 = *puVar2;
        puVar10[1] = puVar2[1];
        puVar10[4] = puVar2[4];
        *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(puVar2 + 10);
        puVar10[8] = puVar2[8];
        *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar2 + 2);
        ReleaseSRWLockShared(pRVar23);
        plVar20 = local_178;
        goto LAB_180215ae0;
      }
      plVar18 = (longlong *)(ulonglong)local_1a8;
      local_220 = local_178;
      uVar24 = local_180;
    }
  }
  iVar4 = (int)plVar18;
  ReleaseSRWLockShared(pRVar23);
  local_150 = (PSRWLOCK)0x0;
  if ((local_228 == '\0') && (local_220 == (longlong *)DAT_180d95e90[10])) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  local_268 = (uint *)CONCAT71(local_268._1_7_,uVar3);
  FUN_1801f6dd0();
  pRVar15 = (PSRWLOCK)0x0;
  if (local_228 != '\0') {
    puVar12 = (undefined1 *)0x0;
    local_1e8 = rglVarString::vftable;
    local_210 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d8 = 0;
    local_1d0 = 0;
    local_1c8 = 1;
    if (local_1b0 == (longlong *)0x0) {
LAB_180215466:
      if (iVar4 != 0) {
        memcpy(puVar12,local_1b0,(size_t)plVar18);
      }
    }
    else if (iVar4 != 0) {
      iVar6 = iVar4 + 1;
      if (iVar6 < 0x10) {
        iVar6 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
      *puVar12 = 0;
      local_1e0 = puVar12;
      local_210 = FUN_18074b310(puVar12);
      local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      goto LAB_180215466;
    }
    if (puVar12 != (undefined1 *)0x0) {
      *(undefined1 *)((longlong)plVar18 + (longlong)puVar12) = 0;
    }
    local_1d0 = CONCAT44(local_1a0._4_4_,(undefined4)local_1d0);
    local_1d8 = iVar4;
    if (0 < local_1f8) {
      iVar6 = local_1f8 + iVar4;
      local_198 = CONCAT44(local_198._4_4_,iVar6);
      if (iVar6 != 0) {
        uVar7 = iVar6 + 1;
        if (puVar12 == (undefined1 *)0x0) {
          if ((int)uVar7 < 0x10) {
            uVar7 = 0x10;
          }
          puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
          *puVar12 = 0;
        }
        else {
          if (uVar7 <= (uint)local_210) goto LAB_18021550b;
          local_268 = (uint *)CONCAT71(local_268._1_7_,0x13);
          puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar7,0x10);
        }
        local_1e0 = puVar12;
        local_210 = FUN_18074b310(puVar12);
        local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      }
LAB_18021550b:
      memcpy((undefined1 *)((longlong)plVar18 + (longlong)puVar12),local_200,
             (longlong)(local_1f8 + 1));
      local_1d8 = (int)local_198;
    }
    iVar4 = local_1d8;
    if (local_200 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_1f0 = CONCAT44((int)((ulonglong)local_1a0 >> 0x20),(int)local_210);
    local_1d8 = 0;
    local_1c8 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d0 = 0;
    local_1e8 = rglString_base::vftable;
    pRVar15 = local_150;
    local_200 = puVar12;
    local_1f8 = iVar4;
  }
  local_98 = 1;
  local_a0 = pRVar23;
  AcquireSRWLockShared(pRVar23);
  plVar18 = plVar20 + (longlong)iVar26 * 0xe + 8;
  plVar13 = plVar18;
  plVar19 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 10];
  if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 10] == (longlong *)0x0) {
LAB_1802155d7:
    plVar13 = plVar18;
  }
  else {
    do {
      if ((int)plVar19[4] < (int)uVar24) {
        plVar11 = (longlong *)*plVar19;
      }
      else {
        plVar11 = (longlong *)plVar19[1];
        plVar13 = plVar19;
      }
      plVar19 = plVar11;
    } while (plVar11 != (longlong *)0x0);
    if ((plVar13 == plVar18) || ((int)uVar24 < (int)plVar13[4])) goto LAB_1802155d7;
  }
  if (plVar13 != plVar18) {
    pRVar15 = (PSRWLOCK)plVar13[5];
  }
  ReleaseSRWLockShared(pRVar23);
  if (pRVar15 == (PSRWLOCK)0x0) {
    pvVar14 = (PVOID)FUN_1801f6fe0();
    plVar18 = local_220;
    if (pvVar14 == (PVOID)0x0) {
      if (local_228 == '\0') {
        pRVar23 = (PSRWLOCK)(local_220 + 0x6d);
        local_f0 = 0;
        local_f8 = pRVar23;
        AcquireSRWLockExclusive(pRVar23);
        local_f0 = 1;
        lVar16 = plVar18[100];
        shader_compile_server_tree_node_create(lVar16,&local_130,&local_60);
        if (local_130 != lVar16) {
          *(longlong *)(lVar16 + 0x20) = *(longlong *)(lVar16 + 0x20) + -1;
          FUN_180772760(local_130);
          FUN_1807723f0(local_130,lVar16);
        }
      }
      else {
        pRVar23 = (PSRWLOCK)(param_2[4] + 0x368);
        local_100 = 0;
        local_108 = pRVar23;
        AcquireSRWLockExclusive(pRVar23);
        local_100 = 1;
        lVar16 = param_2[4];
        lVar25 = lVar16 + 0x330;
        shader_compile_entry_tree_find(lVar25,&local_140,local_170);
        if (local_140 != lVar25) {
          plVar20 = (longlong *)(lVar16 + 0x350);
          *plVar20 = *plVar20 + -1;
          FUN_180772760(local_140);
          FUN_1807723f0(local_140,lVar25);
          if (local_140 != 0) {
            FUN_18074b280(local_140);
          }
        }
      }
      ReleaseSRWLockExclusive(pRVar23);
      local_208 = rglVarString::vftable;
      if (local_200 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_200 = (undefined1 *)0x0;
      local_1f0 = local_1f0 & 0xffffffff00000000;
      local_208 = rglString_base::vftable;
      param_1 = local_188;
      iVar26 = local_1c4;
      goto LAB_180215803;
    }
    *puVar10 = uVar24;
    pRVar15 = (PSRWLOCK)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
    *(uint *)((longlong)&pRVar15[2].Ptr + 4) = (uint)local_227;
    pRVar15->Ptr = pvVar14;
    *(undefined4 *)&pRVar15[2].Ptr = local_218[0];
    *(uint *)&pRVar15[3].Ptr = uVar24;
    local_120 = 0;
    local_128 = pRVar23;
    AcquireSRWLockExclusive(pRVar23);
    local_120 = 1;
    local_118[0] = uVar24;
    local_110 = pRVar15;
    array_destruct_0x30(plVar20 + (longlong)iVar26 * 0xe + 8,local_70,local_118);
    ReleaseSRWLockExclusive(pRVar23);
  }
  lVar16 = local_188;
  puVar10[4] = *(uint *)&pRVar15[2].Ptr;
  pvVar14 = pRVar15->Ptr;
  *(PVOID *)(puVar10 + 2) = pvVar14;
  *puVar10 = uVar24;
  if (pvVar14 == (PVOID)0x0) {
    lVar16 = FUN_1801f7330();
    local_88 = 1;
    local_90 = pRVar23;
    AcquireSRWLockShared(pRVar23);
    plVar18 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
    plVar13 = plVar8;
    if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 4] == (longlong *)0x0) {
LAB_180215866:
      plVar13 = plVar8;
    }
    else {
      do {
        if ((int)plVar18[4] < (int)uVar24) {
          plVar19 = (longlong *)*plVar18;
        }
        else {
          plVar19 = (longlong *)plVar18[1];
          plVar13 = plVar18;
        }
        plVar18 = plVar19;
      } while (plVar19 != (longlong *)0x0);
      if ((plVar13 == plVar8) || ((int)uVar24 < (int)plVar13[4])) goto LAB_180215866;
    }
    if (plVar13 != plVar8) {
      puVar2 = *(uint **)(plVar13[5] + 0x18);
      *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar2 + 6);
      *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar2 + 2);
      *puVar10 = *puVar2;
      puVar10[1] = puVar2[1];
      puVar10[4] = puVar2[4];
      *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(puVar2 + 10);
      puVar10[8] = puVar2[8];
    }
    ReleaseSRWLockShared(pRVar23);
    lVar25 = local_188;
    if (plVar13 == plVar8) {
      shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4),lVar16);
      local_e0 = 0;
      local_e8 = pRVar23;
      AcquireSRWLockExclusive(pRVar23);
      local_e0 = 1;
      plVar18 = plVar8;
      plVar20 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
      while (plVar20 != (longlong *)0x0) {
        if ((int)plVar20[4] < (int)uVar24) {
          plVar20 = (longlong *)*plVar20;
        }
        else {
          plVar18 = plVar20;
          plVar20 = (longlong *)plVar20[1];
        }
      }
      if ((plVar18 == plVar8) || ((int)uVar24 < (int)plVar18[4])) {
        local_268 = local_1c0;
        puVar17 = (undefined8 *)FUN_18019d5e0(plVar8,local_c8);
        plVar18 = (longlong *)*puVar17;
      }
      plVar18[5] = lVar25;
      ReleaseSRWLockExclusive(pRVar23);
    }
    if (lVar16 != 0) {
      FUN_18074b280(lVar16);
    }
  }
  else {
    shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4));
    local_d0 = 0;
    local_d8 = pRVar23;
    AcquireSRWLockExclusive(pRVar23);
    local_d0 = 1;
    plVar18 = plVar8;
    plVar20 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
    while (plVar20 != (longlong *)0x0) {
      if ((int)plVar20[4] < (int)uVar24) {
        plVar20 = (longlong *)*plVar20;
      }
      else {
        plVar18 = plVar20;
        plVar20 = (longlong *)plVar20[1];
      }
    }
    if ((plVar18 == plVar8) || ((int)uVar24 < (int)plVar18[4])) {
      local_268 = local_1c0;
      puVar17 = (undefined8 *)FUN_18019d5e0(plVar8,local_78);
      plVar18 = (longlong *)*puVar17;
    }
    plVar18[5] = lVar16;
    ReleaseSRWLockExclusive(pRVar23);
  }
  local_208 = rglVarString::vftable;
  if (local_200 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_200 = (undefined1 *)0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  plVar20 = local_220;
LAB_180215ae0:
  if (plVar20 != (longlong *)0x0) {
    (**(code **)(*plVar20 + 0x38))();
  }
  local_1b8 = rglVarString::vftable;
  if (local_1b0 != (longlong *)0x0) {
    FUN_18074b280(local_1b0);
  }
  return;
}




// Function: shader_compile_server_profile_store
// Purpose: shader compile server profile store
// Description: Renamed from FUN_180215b40 (0x180215b40). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_profile_store @ 0x180215b40 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_server_profile_store(longlong param_1,longlong *param_2)

{
  char cVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  char *pcVar9;
  uint *puVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  longlong *plVar13;
  PVOID pvVar14;
  PSRWLOCK pRVar15;
  longlong lVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *plVar20;
  char *pcVar21;
  char cVar22;
  PSRWLOCK pRVar23;
  uint uVar24;
  longlong lVar25;
  int iVar26;
  undefined1 auStack_288 [32];
  uint *local_268;
  int *local_260;
  undefined4 *local_258;
  undefined4 local_250;
  int local_248;
  longlong local_240;
  longlong *local_238;
  undefined1 local_230;
  char local_228;
  byte local_227;
  longlong *local_220;
  undefined4 local_218 [2];
  longlong local_210;
  undefined **local_208;
  undefined1 *local_200;
  int local_1f8;
  ulonglong local_1f0;
  undefined **local_1e8;
  undefined1 *local_1e0;
  int local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  int local_1c4;
  uint local_1c0 [2];
  undefined **local_1b8;
  longlong *local_1b0;
  uint local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  longlong local_188;
  uint local_180;
  longlong *local_178;
  int local_170 [2];
  longlong local_168;
  longlong lStack_160;
  undefined1 local_158;
  undefined4 local_154;
  PSRWLOCK local_150;
  undefined1 local_148;
  longlong local_140;
  int *local_138;
  longlong local_130;
  PSRWLOCK local_128;
  undefined1 local_120;
  uint local_118 [2];
  PSRWLOCK local_110;
  PSRWLOCK local_108;
  undefined1 local_100;
  PSRWLOCK local_f8;
  undefined1 local_f0;
  PSRWLOCK local_e8;
  undefined1 local_e0;
  PSRWLOCK local_d8;
  undefined1 local_d0;
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  longlong *local_b8;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  PSRWLOCK local_a0;
  undefined1 local_98;
  PSRWLOCK local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined1 local_4e;
  ulonglong local_48;
  
  local_80 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  plVar20 = (longlong *)0x0;
  local_1c8 = 0;
  local_227 = *(byte *)((longlong)param_2 + 0x14);
  local_190 = (undefined4)param_2[2];
  local_138 = (int *)param_2[1];
  iVar26 = *(int *)((longlong)param_2 + 0xa4);
  local_1b8 = rglVarString::vftable;
  local_1a0 = 0;
  local_1b0 = (longlong *)0x0;
  local_1a8 = 0;
  lVar16 = param_2[4];
  plVar18 = plVar20;
  local_1c4 = iVar26;
  local_188 = param_1;
  if (lVar16 != 0) {
    uVar24 = *(uint *)(lVar16 + 0x2c0);
    plVar18 = (longlong *)(ulonglong)uVar24;
    plVar8 = plVar20;
    if (*(longlong *)(lVar16 + 0x2b8) == 0) {
LAB_180215c33:
      if (uVar24 != 0) {
        memcpy(plVar8,*(void **)(lVar16 + 0x2b8),(size_t)plVar18);
      }
    }
    else if (uVar24 != 0) {
      iVar4 = uVar24 + 1;
      if ((int)(uVar24 + 1) < 0x10) {
        iVar4 = 0x10;
      }
      plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
      *(undefined1 *)plVar8 = 0;
      local_1b0 = plVar8;
      uVar5 = FUN_18074b310(plVar8);
      local_1a0 = CONCAT44(local_1a0._4_4_,uVar5);
      goto LAB_180215c33;
    }
    if (plVar8 != (longlong *)0x0) {
      *(undefined1 *)((longlong)plVar18 + (longlong)plVar8) = 0;
    }
    local_1a0 = CONCAT44(*(undefined4 *)(lVar16 + 0x2cc),(undefined4)local_1a0);
    local_1a8 = uVar24;
  }
  local_168 = -1;
  lStack_160 = CONCAT26(lStack_160._6_2_,0xffffffffffff);
  uVar24 = 0xffffffff;
  local_180 = 0xffffffff;
  local_220 = (longlong *)0x0;
  local_178 = (longlong *)0x0;
  cVar22 = 0 < (int)plVar18;
  local_228 = cVar22;
  if ((int)plVar18 < 1) {
    pcVar9 = *(char **)(*param_2 + 0x18);
    pcVar21 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar21 = pcVar9;
    }
    local_60 = 0x1505;
    cVar1 = *pcVar21;
    while (cVar1 != '\0') {
      pcVar21 = pcVar21 + 1;
      local_60 = local_60 * 0x21 + (int)cVar1;
      cVar1 = *pcVar21;
    }
    local_60 = local_60 ^ *(uint *)(*(longlong *)(*param_2 + 0xa8) + 0xc);
    lVar16 = param_2[1];
    local_5c = (undefined4)((ulonglong)lVar16 >> 0x20);
    local_58 = (undefined4)lVar16;
    local_54 = (undefined4)param_2[2];
    local_50 = *(undefined2 *)((longlong)param_2 + 0x14);
    local_4e = *(undefined1 *)((longlong)param_2 + 0xa4);
    puVar10 = (uint *)FUN_1801f7610(lVar16,local_c0,&local_60);
    uVar24 = *puVar10;
    plVar20 = *(longlong **)(puVar10 + 2);
    puVar10[2] = 0;
    puVar10[3] = 0;
    local_198 = 0;
    local_220 = plVar20;
    local_180 = uVar24;
    local_178 = plVar20;
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x38))();
    }
  }
  else {
    pcVar9 = "";
    if (*(char **)(*param_2 + 0x18) != (char *)0x0) {
      pcVar9 = *(char **)(*param_2 + 0x18);
    }
    local_170[0] = 0x1505;
    cVar22 = *pcVar9;
    while (cVar22 != '\0') {
      pcVar9 = pcVar9 + 1;
      local_170[0] = local_170[0] * 0x21 + (int)cVar22;
      cVar22 = *pcVar9;
    }
    local_168 = param_2[1];
    lStack_160 = param_2[2];
    local_158 = *(undefined1 *)((longlong)param_2 + 0xa4);
    local_154 = (undefined4)param_2[0x14];
    pRVar23 = (PSRWLOCK)(param_2[4] + 0x368);
    local_148 = 1;
    local_150 = pRVar23;
    AcquireSRWLockShared(pRVar23);
    shader_compile_entry_tree_find(param_2[4] + 0x330,&local_210,local_170);
    if (local_210 != param_2[4] + 0x330) {
      uVar24 = *(uint *)(local_210 + 0x40);
      local_180 = uVar24;
    }
    ReleaseSRWLockShared(pRVar23);
    cVar22 = local_228;
  }
  local_1c0[0] = uVar24;
  if (uVar24 == 0xffffffff) {
LAB_180216373:
    if ((*(int *)(DAT_180d91d90 + 0x5b0) == 0) && (*(int *)(DAT_180d91d90 + 0x620) != 0)) {
      shader_load_root();
    }
    if (*(char *)(DAT_180d91cf0 + 0xe8) == '\0') {
      local_230 = *(undefined1 *)((longlong)param_2 + 0xac);
      local_240 = *param_2;
      puVar12 = &DAT_180a6d643;
      if ((undefined1 *)param_2[0x11] != (undefined1 *)0x0) {
        puVar12 = (undefined1 *)param_2[0x11];
      }
      local_238 = param_2 + 5;
      local_250 = 0xffffffff;
      local_258 = local_218;
      local_260 = local_138;
      local_268 = (uint *)CONCAT44(local_268._4_4_,local_190);
      local_248 = iVar26;
      lVar16 = shader_get_profile_name(DAT_180d91cf8,param_2 + 0xc,puVar12,local_227);
      plVar20 = local_220;
      if (lVar16 != 0) {
        local_260 = local_170;
        local_268 = &local_60;
        shader_compile_server_profile_index_insert(param_1,param_2,lVar16,local_218[0]);
        plVar20 = local_220;
      }
    }
    else {
      (**(code **)(*(longlong *)*DAT_180d95e90 + 0x40))((longlong *)*DAT_180d95e90,param_2);
      plVar20 = local_220;
    }
    goto LAB_180216650;
  }
  puVar10 = *(uint **)(param_1 + 0x28);
  if (cVar22 != '\0') {
    plVar20 = (longlong *)param_2[4];
  }
  plVar8 = plVar20 + (longlong)iVar26 * 0xe + 2;
  pRVar23 = (PSRWLOCK)(plVar20 + (longlong)iVar26 * 0xe + 0xe);
  local_a8 = 1;
  local_b0 = pRVar23;
  AcquireSRWLockShared(pRVar23);
  plVar13 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
  plVar19 = plVar8;
  if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 4] != (longlong *)0x0) {
    do {
      if ((int)plVar13[4] < (int)uVar24) {
        plVar11 = (longlong *)*plVar13;
      }
      else {
        plVar11 = (longlong *)plVar13[1];
        plVar19 = plVar13;
      }
      plVar13 = plVar11;
    } while (plVar11 != (longlong *)0x0);
    if (((plVar19 != plVar8) && ((int)plVar19[4] <= (int)uVar24)) && (plVar19[5] != 0)) {
      if (*(char *)(plVar19[5] + 0x38) != '\0') {
        puVar2 = *(uint **)(plVar19[5] + 0x28);
        *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar2 + 6);
        *puVar10 = *puVar2;
        puVar10[1] = puVar2[1];
        puVar10[4] = puVar2[4];
        *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(puVar2 + 10);
        puVar10[8] = puVar2[8];
        *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar2 + 2);
        ReleaseSRWLockShared(pRVar23);
        plVar20 = local_178;
        goto LAB_180216650;
      }
      plVar18 = (longlong *)(ulonglong)local_1a8;
      local_220 = local_178;
      uVar24 = local_180;
    }
  }
  iVar4 = (int)plVar18;
  ReleaseSRWLockShared(pRVar23);
  local_150 = (PSRWLOCK)0x0;
  if ((local_228 == '\0') && (local_220 == (longlong *)DAT_180d95e90[10])) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  local_268 = (uint *)CONCAT71(local_268._1_7_,uVar3);
  FUN_1801f6dd0();
  pRVar15 = (PSRWLOCK)0x0;
  if (local_228 != '\0') {
    puVar12 = (undefined1 *)0x0;
    local_1e8 = rglVarString::vftable;
    local_210 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d8 = 0;
    local_1d0 = 0;
    local_1c8 = 1;
    if (local_1b0 == (longlong *)0x0) {
LAB_180215fd6:
      if (iVar4 != 0) {
        memcpy(puVar12,local_1b0,(size_t)plVar18);
      }
    }
    else if (iVar4 != 0) {
      iVar6 = iVar4 + 1;
      if (iVar6 < 0x10) {
        iVar6 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
      *puVar12 = 0;
      local_1e0 = puVar12;
      local_210 = FUN_18074b310(puVar12);
      local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      goto LAB_180215fd6;
    }
    if (puVar12 != (undefined1 *)0x0) {
      *(undefined1 *)((longlong)plVar18 + (longlong)puVar12) = 0;
    }
    local_1d0 = CONCAT44(local_1a0._4_4_,(undefined4)local_1d0);
    local_1d8 = iVar4;
    if (0 < local_1f8) {
      iVar6 = local_1f8 + iVar4;
      local_198 = CONCAT44(local_198._4_4_,iVar6);
      if (iVar6 != 0) {
        uVar7 = iVar6 + 1;
        if (puVar12 == (undefined1 *)0x0) {
          if ((int)uVar7 < 0x10) {
            uVar7 = 0x10;
          }
          puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
          *puVar12 = 0;
        }
        else {
          if (uVar7 <= (uint)local_210) goto LAB_18021607b;
          local_268 = (uint *)CONCAT71(local_268._1_7_,0x13);
          puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar7,0x10);
        }
        local_1e0 = puVar12;
        local_210 = FUN_18074b310(puVar12);
        local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      }
LAB_18021607b:
      memcpy((undefined1 *)((longlong)plVar18 + (longlong)puVar12),local_200,
             (longlong)(local_1f8 + 1));
      local_1d8 = (int)local_198;
    }
    iVar4 = local_1d8;
    if (local_200 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_1f0 = CONCAT44((int)((ulonglong)local_1a0 >> 0x20),(int)local_210);
    local_1d8 = 0;
    local_1c8 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d0 = 0;
    local_1e8 = rglString_base::vftable;
    pRVar15 = local_150;
    local_200 = puVar12;
    local_1f8 = iVar4;
  }
  local_98 = 1;
  local_a0 = pRVar23;
  AcquireSRWLockShared(pRVar23);
  plVar18 = plVar20 + (longlong)iVar26 * 0xe + 8;
  plVar13 = plVar18;
  plVar19 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 10];
  if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 10] == (longlong *)0x0) {
LAB_180216147:
    plVar13 = plVar18;
  }
  else {
    do {
      if ((int)plVar19[4] < (int)uVar24) {
        plVar11 = (longlong *)*plVar19;
      }
      else {
        plVar11 = (longlong *)plVar19[1];
        plVar13 = plVar19;
      }
      plVar19 = plVar11;
    } while (plVar11 != (longlong *)0x0);
    if ((plVar13 == plVar18) || ((int)uVar24 < (int)plVar13[4])) goto LAB_180216147;
  }
  if (plVar13 != plVar18) {
    pRVar15 = (PSRWLOCK)plVar13[5];
  }
  ReleaseSRWLockShared(pRVar23);
  if (pRVar15 == (PSRWLOCK)0x0) {
    pvVar14 = (PVOID)FUN_1801f6fe0();
    plVar18 = local_220;
    if (pvVar14 == (PVOID)0x0) {
      if (local_228 == '\0') {
        pRVar23 = (PSRWLOCK)(local_220 + 0x6d);
        local_f0 = 0;
        local_f8 = pRVar23;
        AcquireSRWLockExclusive(pRVar23);
        local_f0 = 1;
        lVar16 = plVar18[100];
        shader_compile_server_tree_node_create(lVar16,&local_130,&local_60);
        if (local_130 != lVar16) {
          *(longlong *)(lVar16 + 0x20) = *(longlong *)(lVar16 + 0x20) + -1;
          FUN_180772760(local_130);
          FUN_1807723f0(local_130,lVar16);
        }
      }
      else {
        pRVar23 = (PSRWLOCK)(param_2[4] + 0x368);
        local_100 = 0;
        local_108 = pRVar23;
        AcquireSRWLockExclusive(pRVar23);
        local_100 = 1;
        lVar16 = param_2[4];
        lVar25 = lVar16 + 0x330;
        shader_compile_entry_tree_find(lVar25,&local_140,local_170);
        if (local_140 != lVar25) {
          plVar20 = (longlong *)(lVar16 + 0x350);
          *plVar20 = *plVar20 + -1;
          FUN_180772760(local_140);
          FUN_1807723f0(local_140,lVar25);
          if (local_140 != 0) {
            FUN_18074b280(local_140);
          }
        }
      }
      ReleaseSRWLockExclusive(pRVar23);
      local_208 = rglVarString::vftable;
      if (local_200 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_200 = (undefined1 *)0x0;
      local_1f0 = local_1f0 & 0xffffffff00000000;
      local_208 = rglString_base::vftable;
      param_1 = local_188;
      iVar26 = local_1c4;
      goto LAB_180216373;
    }
    *puVar10 = uVar24;
    pRVar15 = (PSRWLOCK)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
    *(uint *)((longlong)&pRVar15[2].Ptr + 4) = (uint)local_227;
    pRVar15->Ptr = pvVar14;
    *(undefined4 *)&pRVar15[2].Ptr = local_218[0];
    *(uint *)&pRVar15[3].Ptr = uVar24;
    local_120 = 0;
    local_128 = pRVar23;
    AcquireSRWLockExclusive(pRVar23);
    local_120 = 1;
    local_118[0] = uVar24;
    local_110 = pRVar15;
    array_destruct_0x30(plVar20 + (longlong)iVar26 * 0xe + 8,local_70,local_118);
    ReleaseSRWLockExclusive(pRVar23);
  }
  lVar16 = local_188;
  puVar10[4] = *(uint *)&pRVar15[2].Ptr;
  pvVar14 = pRVar15->Ptr;
  *(PVOID *)(puVar10 + 2) = pvVar14;
  *puVar10 = uVar24;
  if (pvVar14 == (PVOID)0x0) {
    lVar16 = FUN_1801f7330();
    local_88 = 1;
    local_90 = pRVar23;
    AcquireSRWLockShared(pRVar23);
    plVar18 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
    plVar13 = plVar8;
    if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 4] == (longlong *)0x0) {
LAB_1802163d6:
      plVar13 = plVar8;
    }
    else {
      do {
        if ((int)plVar18[4] < (int)uVar24) {
          plVar19 = (longlong *)*plVar18;
        }
        else {
          plVar19 = (longlong *)plVar18[1];
          plVar13 = plVar18;
        }
        plVar18 = plVar19;
      } while (plVar19 != (longlong *)0x0);
      if ((plVar13 == plVar8) || ((int)uVar24 < (int)plVar13[4])) goto LAB_1802163d6;
    }
    if (plVar13 != plVar8) {
      puVar2 = *(uint **)(plVar13[5] + 0x28);
      *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar2 + 6);
      *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar2 + 2);
      *puVar10 = *puVar2;
      puVar10[1] = puVar2[1];
      puVar10[4] = puVar2[4];
      *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(puVar2 + 10);
      puVar10[8] = puVar2[8];
    }
    ReleaseSRWLockShared(pRVar23);
    lVar25 = local_188;
    if (plVar13 == plVar8) {
      shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4),lVar16);
      local_e0 = 0;
      local_e8 = pRVar23;
      AcquireSRWLockExclusive(pRVar23);
      local_e0 = 1;
      plVar18 = plVar8;
      plVar20 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
      while (plVar20 != (longlong *)0x0) {
        if ((int)plVar20[4] < (int)uVar24) {
          plVar20 = (longlong *)*plVar20;
        }
        else {
          plVar18 = plVar20;
          plVar20 = (longlong *)plVar20[1];
        }
      }
      if ((plVar18 == plVar8) || ((int)uVar24 < (int)plVar18[4])) {
        local_268 = local_1c0;
        puVar17 = (undefined8 *)FUN_18019d5e0(plVar8,local_c8);
        plVar18 = (longlong *)*puVar17;
      }
      plVar18[5] = lVar25;
      ReleaseSRWLockExclusive(pRVar23);
    }
    if (lVar16 != 0) {
      FUN_18074b280(lVar16);
    }
  }
  else {
    shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4));
    local_d0 = 0;
    local_d8 = pRVar23;
    AcquireSRWLockExclusive(pRVar23);
    local_d0 = 1;
    plVar18 = plVar8;
    plVar20 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
    while (plVar20 != (longlong *)0x0) {
      if ((int)plVar20[4] < (int)uVar24) {
        plVar20 = (longlong *)*plVar20;
      }
      else {
        plVar18 = plVar20;
        plVar20 = (longlong *)plVar20[1];
      }
    }
    if ((plVar18 == plVar8) || ((int)uVar24 < (int)plVar18[4])) {
      local_268 = local_1c0;
      puVar17 = (undefined8 *)FUN_18019d5e0(plVar8,local_78);
      plVar18 = (longlong *)*puVar17;
    }
    plVar18[5] = lVar16;
    ReleaseSRWLockExclusive(pRVar23);
  }
  local_208 = rglVarString::vftable;
  if (local_200 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_200 = (undefined1 *)0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  plVar20 = local_220;
LAB_180216650:
  if (plVar20 != (longlong *)0x0) {
    (**(code **)(*plVar20 + 0x38))();
  }
  local_1b8 = rglVarString::vftable;
  if (local_1b0 != (longlong *)0x0) {
    FUN_18074b280(local_1b0);
  }
  return;
}




// Function: shader_compile_server_profile_create
// Purpose: shader compile server profile create
// Description: Renamed from FUN_1802166b0 (0x1802166b0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_profile_create @ 0x1802166b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_server_profile_create(longlong param_1,longlong *param_2)

{
  char cVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  char *pcVar9;
  uint *puVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  longlong *plVar13;
  PVOID pvVar14;
  PSRWLOCK pRVar15;
  longlong lVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *plVar20;
  char *pcVar21;
  char cVar22;
  PSRWLOCK pRVar23;
  uint uVar24;
  longlong lVar25;
  int iVar26;
  undefined1 auStack_288 [32];
  uint *local_268;
  int *local_260;
  undefined4 *local_258;
  undefined4 local_250;
  int local_248;
  longlong local_240;
  longlong *local_238;
  undefined1 local_230;
  char local_228;
  byte local_227;
  longlong *local_220;
  undefined4 local_218 [2];
  longlong local_210;
  undefined **local_208;
  undefined1 *local_200;
  int local_1f8;
  ulonglong local_1f0;
  undefined **local_1e8;
  undefined1 *local_1e0;
  int local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  int local_1c4;
  uint local_1c0 [2];
  undefined **local_1b8;
  longlong *local_1b0;
  uint local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  longlong local_188;
  uint local_180;
  longlong *local_178;
  int local_170 [2];
  longlong local_168;
  longlong lStack_160;
  undefined1 local_158;
  undefined4 local_154;
  PSRWLOCK local_150;
  undefined1 local_148;
  longlong local_140;
  int *local_138;
  longlong local_130;
  PSRWLOCK local_128;
  undefined1 local_120;
  uint local_118 [2];
  PSRWLOCK local_110;
  PSRWLOCK local_108;
  undefined1 local_100;
  PSRWLOCK local_f8;
  undefined1 local_f0;
  PSRWLOCK local_e8;
  undefined1 local_e0;
  PSRWLOCK local_d8;
  undefined1 local_d0;
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  longlong *local_b8;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  PSRWLOCK local_a0;
  undefined1 local_98;
  PSRWLOCK local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined1 local_4e;
  ulonglong local_48;
  
  local_80 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  plVar20 = (longlong *)0x0;
  local_1c8 = 0;
  local_227 = *(byte *)((longlong)param_2 + 0x14);
  local_190 = (undefined4)param_2[2];
  local_138 = (int *)param_2[1];
  iVar26 = *(int *)((longlong)param_2 + 0xa4);
  local_1b8 = rglVarString::vftable;
  local_1a0 = 0;
  local_1b0 = (longlong *)0x0;
  local_1a8 = 0;
  lVar16 = param_2[4];
  plVar18 = plVar20;
  local_1c4 = iVar26;
  local_188 = param_1;
  if (lVar16 != 0) {
    uVar24 = *(uint *)(lVar16 + 0x2c0);
    plVar18 = (longlong *)(ulonglong)uVar24;
    plVar8 = plVar20;
    if (*(longlong *)(lVar16 + 0x2b8) == 0) {
LAB_1802167a3:
      if (uVar24 != 0) {
        memcpy(plVar8,*(void **)(lVar16 + 0x2b8),(size_t)plVar18);
      }
    }
    else if (uVar24 != 0) {
      iVar4 = uVar24 + 1;
      if ((int)(uVar24 + 1) < 0x10) {
        iVar4 = 0x10;
      }
      plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
      *(undefined1 *)plVar8 = 0;
      local_1b0 = plVar8;
      uVar5 = FUN_18074b310(plVar8);
      local_1a0 = CONCAT44(local_1a0._4_4_,uVar5);
      goto LAB_1802167a3;
    }
    if (plVar8 != (longlong *)0x0) {
      *(undefined1 *)((longlong)plVar18 + (longlong)plVar8) = 0;
    }
    local_1a0 = CONCAT44(*(undefined4 *)(lVar16 + 0x2cc),(undefined4)local_1a0);
    local_1a8 = uVar24;
  }
  local_168 = -1;
  lStack_160 = CONCAT26(lStack_160._6_2_,0xffffffffffff);
  uVar24 = 0xffffffff;
  local_180 = 0xffffffff;
  local_220 = (longlong *)0x0;
  local_178 = (longlong *)0x0;
  cVar22 = 0 < (int)plVar18;
  local_228 = cVar22;
  if ((int)plVar18 < 1) {
    pcVar9 = *(char **)(*param_2 + 0x18);
    pcVar21 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar21 = pcVar9;
    }
    local_60 = 0x1505;
    cVar1 = *pcVar21;
    while (cVar1 != '\0') {
      pcVar21 = pcVar21 + 1;
      local_60 = local_60 * 0x21 + (int)cVar1;
      cVar1 = *pcVar21;
    }
    local_60 = local_60 ^ *(uint *)(*(longlong *)(*param_2 + 0xa8) + 0xc);
    lVar16 = param_2[1];
    local_5c = (undefined4)((ulonglong)lVar16 >> 0x20);
    local_58 = (undefined4)lVar16;
    local_54 = (undefined4)param_2[2];
    local_50 = *(undefined2 *)((longlong)param_2 + 0x14);
    local_4e = *(undefined1 *)((longlong)param_2 + 0xa4);
    puVar10 = (uint *)FUN_1801f7610(lVar16,local_c0,&local_60);
    uVar24 = *puVar10;
    plVar20 = *(longlong **)(puVar10 + 2);
    puVar10[2] = 0;
    puVar10[3] = 0;
    local_198 = 0;
    local_220 = plVar20;
    local_180 = uVar24;
    local_178 = plVar20;
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x38))();
    }
  }
  else {
    pcVar9 = "";
    if (*(char **)(*param_2 + 0x18) != (char *)0x0) {
      pcVar9 = *(char **)(*param_2 + 0x18);
    }
    local_170[0] = 0x1505;
    cVar22 = *pcVar9;
    while (cVar22 != '\0') {
      pcVar9 = pcVar9 + 1;
      local_170[0] = local_170[0] * 0x21 + (int)cVar22;
      cVar22 = *pcVar9;
    }
    local_168 = param_2[1];
    lStack_160 = param_2[2];
    local_158 = *(undefined1 *)((longlong)param_2 + 0xa4);
    local_154 = (undefined4)param_2[0x14];
    pRVar23 = (PSRWLOCK)(param_2[4] + 0x368);
    local_148 = 1;
    local_150 = pRVar23;
    AcquireSRWLockShared(pRVar23);
    shader_compile_entry_tree_find(param_2[4] + 0x330,&local_210,local_170);
    if (local_210 != param_2[4] + 0x330) {
      uVar24 = *(uint *)(local_210 + 0x40);
      local_180 = uVar24;
    }
    ReleaseSRWLockShared(pRVar23);
    cVar22 = local_228;
  }
  local_1c0[0] = uVar24;
  if (uVar24 == 0xffffffff) {
LAB_180216ee3:
    if ((*(int *)(DAT_180d91d90 + 0x5b0) == 0) && (*(int *)(DAT_180d91d90 + 0x620) != 0)) {
      shader_load_root();
    }
    if (*(char *)(DAT_180d91cf0 + 0xe8) == '\0') {
      local_230 = *(undefined1 *)((longlong)param_2 + 0xac);
      local_240 = *param_2;
      puVar12 = &DAT_180a6d643;
      if ((undefined1 *)param_2[0x11] != (undefined1 *)0x0) {
        puVar12 = (undefined1 *)param_2[0x11];
      }
      local_238 = param_2 + 5;
      local_250 = 0xffffffff;
      local_258 = local_218;
      local_260 = local_138;
      local_268 = (uint *)CONCAT44(local_268._4_4_,local_190);
      local_248 = iVar26;
      lVar16 = shader_get_profile_name(DAT_180d91cf8,param_2 + 0xc,puVar12,local_227);
      plVar20 = local_220;
      if (lVar16 != 0) {
        local_260 = local_170;
        local_268 = &local_60;
        shader_compile_server_profile_index_erase(param_1,param_2,lVar16,local_218[0]);
        plVar20 = local_220;
      }
    }
    else {
      (**(code **)(*(longlong *)*DAT_180d95e90 + 0x40))((longlong *)*DAT_180d95e90,param_2);
      plVar20 = local_220;
    }
    goto LAB_1802171c0;
  }
  puVar10 = *(uint **)(param_1 + 0x20);
  if (cVar22 != '\0') {
    plVar20 = (longlong *)param_2[4];
  }
  plVar8 = plVar20 + (longlong)iVar26 * 0xe + 2;
  pRVar23 = (PSRWLOCK)(plVar20 + (longlong)iVar26 * 0xe + 0xe);
  local_a8 = 1;
  local_b0 = pRVar23;
  AcquireSRWLockShared(pRVar23);
  plVar13 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
  plVar19 = plVar8;
  if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 4] != (longlong *)0x0) {
    do {
      if ((int)plVar13[4] < (int)uVar24) {
        plVar11 = (longlong *)*plVar13;
      }
      else {
        plVar11 = (longlong *)plVar13[1];
        plVar19 = plVar13;
      }
      plVar13 = plVar11;
    } while (plVar11 != (longlong *)0x0);
    if (((plVar19 != plVar8) && ((int)plVar19[4] <= (int)uVar24)) && (plVar19[5] != 0)) {
      if (*(char *)(plVar19[5] + 0x38) != '\0') {
        puVar2 = *(uint **)(plVar19[5] + 0x20);
        *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar2 + 6);
        *puVar10 = *puVar2;
        puVar10[1] = puVar2[1];
        puVar10[4] = puVar2[4];
        *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(puVar2 + 10);
        puVar10[8] = puVar2[8];
        *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar2 + 2);
        ReleaseSRWLockShared(pRVar23);
        plVar20 = local_178;
        goto LAB_1802171c0;
      }
      plVar18 = (longlong *)(ulonglong)local_1a8;
      local_220 = local_178;
      uVar24 = local_180;
    }
  }
  iVar4 = (int)plVar18;
  ReleaseSRWLockShared(pRVar23);
  local_150 = (PSRWLOCK)0x0;
  if ((local_228 == '\0') && (local_220 == (longlong *)DAT_180d95e90[10])) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  local_268 = (uint *)CONCAT71(local_268._1_7_,uVar3);
  FUN_1801f6dd0();
  pRVar15 = (PSRWLOCK)0x0;
  if (local_228 != '\0') {
    puVar12 = (undefined1 *)0x0;
    local_1e8 = rglVarString::vftable;
    local_210 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d8 = 0;
    local_1d0 = 0;
    local_1c8 = 1;
    if (local_1b0 == (longlong *)0x0) {
LAB_180216b46:
      if (iVar4 != 0) {
        memcpy(puVar12,local_1b0,(size_t)plVar18);
      }
    }
    else if (iVar4 != 0) {
      iVar6 = iVar4 + 1;
      if (iVar6 < 0x10) {
        iVar6 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
      *puVar12 = 0;
      local_1e0 = puVar12;
      local_210 = FUN_18074b310(puVar12);
      local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      goto LAB_180216b46;
    }
    if (puVar12 != (undefined1 *)0x0) {
      *(undefined1 *)((longlong)plVar18 + (longlong)puVar12) = 0;
    }
    local_1d0 = CONCAT44(local_1a0._4_4_,(undefined4)local_1d0);
    local_1d8 = iVar4;
    if (0 < local_1f8) {
      iVar6 = local_1f8 + iVar4;
      local_198 = CONCAT44(local_198._4_4_,iVar6);
      if (iVar6 != 0) {
        uVar7 = iVar6 + 1;
        if (puVar12 == (undefined1 *)0x0) {
          if ((int)uVar7 < 0x10) {
            uVar7 = 0x10;
          }
          puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
          *puVar12 = 0;
        }
        else {
          if (uVar7 <= (uint)local_210) goto LAB_180216beb;
          local_268 = (uint *)CONCAT71(local_268._1_7_,0x13);
          puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar7,0x10);
        }
        local_1e0 = puVar12;
        local_210 = FUN_18074b310(puVar12);
        local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      }
LAB_180216beb:
      memcpy((undefined1 *)((longlong)plVar18 + (longlong)puVar12),local_200,
             (longlong)(local_1f8 + 1));
      local_1d8 = (int)local_198;
    }
    iVar4 = local_1d8;
    if (local_200 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_1f0 = CONCAT44((int)((ulonglong)local_1a0 >> 0x20),(int)local_210);
    local_1d8 = 0;
    local_1c8 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d0 = 0;
    local_1e8 = rglString_base::vftable;
    pRVar15 = local_150;
    local_200 = puVar12;
    local_1f8 = iVar4;
  }
  local_98 = 1;
  local_a0 = pRVar23;
  AcquireSRWLockShared(pRVar23);
  plVar18 = plVar20 + (longlong)iVar26 * 0xe + 8;
  plVar13 = plVar18;
  plVar19 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 10];
  if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 10] == (longlong *)0x0) {
LAB_180216cb7:
    plVar13 = plVar18;
  }
  else {
    do {
      if ((int)plVar19[4] < (int)uVar24) {
        plVar11 = (longlong *)*plVar19;
      }
      else {
        plVar11 = (longlong *)plVar19[1];
        plVar13 = plVar19;
      }
      plVar19 = plVar11;
    } while (plVar11 != (longlong *)0x0);
    if ((plVar13 == plVar18) || ((int)uVar24 < (int)plVar13[4])) goto LAB_180216cb7;
  }
  if (plVar13 != plVar18) {
    pRVar15 = (PSRWLOCK)plVar13[5];
  }
  ReleaseSRWLockShared(pRVar23);
  if (pRVar15 == (PSRWLOCK)0x0) {
    pvVar14 = (PVOID)FUN_1801f6fe0();
    plVar18 = local_220;
    if (pvVar14 == (PVOID)0x0) {
      if (local_228 == '\0') {
        pRVar23 = (PSRWLOCK)(local_220 + 0x6d);
        local_f0 = 0;
        local_f8 = pRVar23;
        AcquireSRWLockExclusive(pRVar23);
        local_f0 = 1;
        lVar16 = plVar18[100];
        shader_compile_server_tree_node_create(lVar16,&local_130,&local_60);
        if (local_130 != lVar16) {
          *(longlong *)(lVar16 + 0x20) = *(longlong *)(lVar16 + 0x20) + -1;
          FUN_180772760(local_130);
          FUN_1807723f0(local_130,lVar16);
        }
      }
      else {
        pRVar23 = (PSRWLOCK)(param_2[4] + 0x368);
        local_100 = 0;
        local_108 = pRVar23;
        AcquireSRWLockExclusive(pRVar23);
        local_100 = 1;
        lVar16 = param_2[4];
        lVar25 = lVar16 + 0x330;
        shader_compile_entry_tree_find(lVar25,&local_140,local_170);
        if (local_140 != lVar25) {
          plVar20 = (longlong *)(lVar16 + 0x350);
          *plVar20 = *plVar20 + -1;
          FUN_180772760(local_140);
          FUN_1807723f0(local_140,lVar25);
          if (local_140 != 0) {
            FUN_18074b280(local_140);
          }
        }
      }
      ReleaseSRWLockExclusive(pRVar23);
      local_208 = rglVarString::vftable;
      if (local_200 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_200 = (undefined1 *)0x0;
      local_1f0 = local_1f0 & 0xffffffff00000000;
      local_208 = rglString_base::vftable;
      param_1 = local_188;
      iVar26 = local_1c4;
      goto LAB_180216ee3;
    }
    *puVar10 = uVar24;
    pRVar15 = (PSRWLOCK)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
    *(uint *)((longlong)&pRVar15[2].Ptr + 4) = (uint)local_227;
    pRVar15->Ptr = pvVar14;
    *(undefined4 *)&pRVar15[2].Ptr = local_218[0];
    *(uint *)&pRVar15[3].Ptr = uVar24;
    local_120 = 0;
    local_128 = pRVar23;
    AcquireSRWLockExclusive(pRVar23);
    local_120 = 1;
    local_118[0] = uVar24;
    local_110 = pRVar15;
    array_destruct_0x30(plVar20 + (longlong)iVar26 * 0xe + 8,local_70,local_118);
    ReleaseSRWLockExclusive(pRVar23);
  }
  lVar16 = local_188;
  puVar10[4] = *(uint *)&pRVar15[2].Ptr;
  pvVar14 = pRVar15->Ptr;
  *(PVOID *)(puVar10 + 2) = pvVar14;
  *puVar10 = uVar24;
  if (pvVar14 == (PVOID)0x0) {
    lVar16 = FUN_1801f7330();
    local_88 = 1;
    local_90 = pRVar23;
    AcquireSRWLockShared(pRVar23);
    plVar18 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
    plVar13 = plVar8;
    if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 4] == (longlong *)0x0) {
LAB_180216f46:
      plVar13 = plVar8;
    }
    else {
      do {
        if ((int)plVar18[4] < (int)uVar24) {
          plVar19 = (longlong *)*plVar18;
        }
        else {
          plVar19 = (longlong *)plVar18[1];
          plVar13 = plVar18;
        }
        plVar18 = plVar19;
      } while (plVar19 != (longlong *)0x0);
      if ((plVar13 == plVar8) || ((int)uVar24 < (int)plVar13[4])) goto LAB_180216f46;
    }
    if (plVar13 != plVar8) {
      puVar2 = *(uint **)(plVar13[5] + 0x20);
      *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar2 + 6);
      *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar2 + 2);
      *puVar10 = *puVar2;
      puVar10[1] = puVar2[1];
      puVar10[4] = puVar2[4];
      *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(puVar2 + 10);
      puVar10[8] = puVar2[8];
    }
    ReleaseSRWLockShared(pRVar23);
    lVar25 = local_188;
    if (plVar13 == plVar8) {
      shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4),lVar16);
      local_e0 = 0;
      local_e8 = pRVar23;
      AcquireSRWLockExclusive(pRVar23);
      local_e0 = 1;
      plVar18 = plVar8;
      plVar20 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
      while (plVar20 != (longlong *)0x0) {
        if ((int)plVar20[4] < (int)uVar24) {
          plVar20 = (longlong *)*plVar20;
        }
        else {
          plVar18 = plVar20;
          plVar20 = (longlong *)plVar20[1];
        }
      }
      if ((plVar18 == plVar8) || ((int)uVar24 < (int)plVar18[4])) {
        local_268 = local_1c0;
        puVar17 = (undefined8 *)FUN_18019d5e0(plVar8,local_c8);
        plVar18 = (longlong *)*puVar17;
      }
      plVar18[5] = lVar25;
      ReleaseSRWLockExclusive(pRVar23);
    }
    if (lVar16 != 0) {
      FUN_18074b280(lVar16);
    }
  }
  else {
    shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4));
    local_d0 = 0;
    local_d8 = pRVar23;
    AcquireSRWLockExclusive(pRVar23);
    local_d0 = 1;
    plVar18 = plVar8;
    plVar20 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
    while (plVar20 != (longlong *)0x0) {
      if ((int)plVar20[4] < (int)uVar24) {
        plVar20 = (longlong *)*plVar20;
      }
      else {
        plVar18 = plVar20;
        plVar20 = (longlong *)plVar20[1];
      }
    }
    if ((plVar18 == plVar8) || ((int)uVar24 < (int)plVar18[4])) {
      local_268 = local_1c0;
      puVar17 = (undefined8 *)FUN_18019d5e0(plVar8,local_78);
      plVar18 = (longlong *)*puVar17;
    }
    plVar18[5] = lVar16;
    ReleaseSRWLockExclusive(pRVar23);
  }
  local_208 = rglVarString::vftable;
  if (local_200 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_200 = (undefined1 *)0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  plVar20 = local_220;
LAB_1802171c0:
  if (plVar20 != (longlong *)0x0) {
    (**(code **)(*plVar20 + 0x38))();
  }
  local_1b8 = rglVarString::vftable;
  if (local_1b0 != (longlong *)0x0) {
    FUN_18074b280(local_1b0);
  }
  return;
}




// Function: shader_compile_server_profile_update
// Purpose: shader compile server profile update
// Description: Renamed from FUN_180217220 (0x180217220). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_profile_update @ 0x180217220 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_server_profile_update(longlong param_1,longlong *param_2)

{
  char cVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  char *pcVar9;
  uint *puVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  longlong *plVar13;
  PVOID pvVar14;
  PSRWLOCK pRVar15;
  longlong lVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *plVar20;
  char *pcVar21;
  char cVar22;
  PSRWLOCK pRVar23;
  uint uVar24;
  longlong lVar25;
  int iVar26;
  undefined1 auStack_288 [32];
  uint *local_268;
  int *local_260;
  undefined4 *local_258;
  undefined4 local_250;
  int local_248;
  longlong local_240;
  longlong *local_238;
  undefined1 local_230;
  char local_228;
  byte local_227;
  longlong *local_220;
  undefined4 local_218 [2];
  longlong local_210;
  undefined **local_208;
  undefined1 *local_200;
  int local_1f8;
  ulonglong local_1f0;
  undefined **local_1e8;
  undefined1 *local_1e0;
  int local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  int local_1c4;
  uint local_1c0 [2];
  undefined **local_1b8;
  longlong *local_1b0;
  uint local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  longlong local_188;
  uint local_180;
  longlong *local_178;
  int local_170 [2];
  longlong local_168;
  longlong lStack_160;
  undefined1 local_158;
  undefined4 local_154;
  PSRWLOCK local_150;
  undefined1 local_148;
  longlong local_140;
  int *local_138;
  longlong local_130;
  PSRWLOCK local_128;
  undefined1 local_120;
  uint local_118 [2];
  PSRWLOCK local_110;
  PSRWLOCK local_108;
  undefined1 local_100;
  PSRWLOCK local_f8;
  undefined1 local_f0;
  PSRWLOCK local_e8;
  undefined1 local_e0;
  PSRWLOCK local_d8;
  undefined1 local_d0;
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  longlong *local_b8;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  PSRWLOCK local_a0;
  undefined1 local_98;
  PSRWLOCK local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined1 local_4e;
  ulonglong local_48;
  
  local_80 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  plVar20 = (longlong *)0x0;
  local_1c8 = 0;
  local_227 = *(byte *)((longlong)param_2 + 0x14);
  local_190 = (undefined4)param_2[2];
  local_138 = (int *)param_2[1];
  iVar26 = *(int *)((longlong)param_2 + 0xa4);
  local_1b8 = rglVarString::vftable;
  local_1a0 = 0;
  local_1b0 = (longlong *)0x0;
  local_1a8 = 0;
  lVar16 = param_2[4];
  plVar18 = plVar20;
  local_1c4 = iVar26;
  local_188 = param_1;
  if (lVar16 != 0) {
    uVar24 = *(uint *)(lVar16 + 0x2c0);
    plVar18 = (longlong *)(ulonglong)uVar24;
    plVar8 = plVar20;
    if (*(longlong *)(lVar16 + 0x2b8) == 0) {
LAB_180217313:
      if (uVar24 != 0) {
        memcpy(plVar8,*(void **)(lVar16 + 0x2b8),(size_t)plVar18);
      }
    }
    else if (uVar24 != 0) {
      iVar4 = uVar24 + 1;
      if ((int)(uVar24 + 1) < 0x10) {
        iVar4 = 0x10;
      }
      plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
      *(undefined1 *)plVar8 = 0;
      local_1b0 = plVar8;
      uVar5 = FUN_18074b310(plVar8);
      local_1a0 = CONCAT44(local_1a0._4_4_,uVar5);
      goto LAB_180217313;
    }
    if (plVar8 != (longlong *)0x0) {
      *(undefined1 *)((longlong)plVar18 + (longlong)plVar8) = 0;
    }
    local_1a0 = CONCAT44(*(undefined4 *)(lVar16 + 0x2cc),(undefined4)local_1a0);
    local_1a8 = uVar24;
  }
  local_168 = -1;
  lStack_160 = CONCAT26(lStack_160._6_2_,0xffffffffffff);
  uVar24 = 0xffffffff;
  local_180 = 0xffffffff;
  local_220 = (longlong *)0x0;
  local_178 = (longlong *)0x0;
  cVar22 = 0 < (int)plVar18;
  local_228 = cVar22;
  if ((int)plVar18 < 1) {
    pcVar9 = *(char **)(*param_2 + 0x18);
    pcVar21 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar21 = pcVar9;
    }
    local_60 = 0x1505;
    cVar1 = *pcVar21;
    while (cVar1 != '\0') {
      pcVar21 = pcVar21 + 1;
      local_60 = local_60 * 0x21 + (int)cVar1;
      cVar1 = *pcVar21;
    }
    local_60 = local_60 ^ *(uint *)(*(longlong *)(*param_2 + 0xa8) + 0xc);
    lVar16 = param_2[1];
    local_5c = (undefined4)((ulonglong)lVar16 >> 0x20);
    local_58 = (undefined4)lVar16;
    local_54 = (undefined4)param_2[2];
    local_50 = *(undefined2 *)((longlong)param_2 + 0x14);
    local_4e = *(undefined1 *)((longlong)param_2 + 0xa4);
    puVar10 = (uint *)FUN_1801f7610(lVar16,local_c0,&local_60);
    uVar24 = *puVar10;
    plVar20 = *(longlong **)(puVar10 + 2);
    puVar10[2] = 0;
    puVar10[3] = 0;
    local_198 = 0;
    local_220 = plVar20;
    local_180 = uVar24;
    local_178 = plVar20;
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x38))();
    }
  }
  else {
    pcVar9 = "";
    if (*(char **)(*param_2 + 0x18) != (char *)0x0) {
      pcVar9 = *(char **)(*param_2 + 0x18);
    }
    local_170[0] = 0x1505;
    cVar22 = *pcVar9;
    while (cVar22 != '\0') {
      pcVar9 = pcVar9 + 1;
      local_170[0] = local_170[0] * 0x21 + (int)cVar22;
      cVar22 = *pcVar9;
    }
    local_168 = param_2[1];
    lStack_160 = param_2[2];
    local_158 = *(undefined1 *)((longlong)param_2 + 0xa4);
    local_154 = (undefined4)param_2[0x14];
    pRVar23 = (PSRWLOCK)(param_2[4] + 0x368);
    local_148 = 1;
    local_150 = pRVar23;
    AcquireSRWLockShared(pRVar23);
    shader_compile_entry_tree_find(param_2[4] + 0x330,&local_210,local_170);
    if (local_210 != param_2[4] + 0x330) {
      uVar24 = *(uint *)(local_210 + 0x40);
      local_180 = uVar24;
    }
    ReleaseSRWLockShared(pRVar23);
    cVar22 = local_228;
  }
  local_1c0[0] = uVar24;
  if (uVar24 == 0xffffffff) {
LAB_180217a53:
    if ((*(int *)(DAT_180d91d90 + 0x5b0) == 0) && (*(int *)(DAT_180d91d90 + 0x620) != 0)) {
      shader_load_root();
    }
    if (*(char *)(DAT_180d91cf0 + 0xe8) == '\0') {
      local_230 = *(undefined1 *)((longlong)param_2 + 0xac);
      local_240 = *param_2;
      puVar12 = &DAT_180a6d643;
      if ((undefined1 *)param_2[0x11] != (undefined1 *)0x0) {
        puVar12 = (undefined1 *)param_2[0x11];
      }
      local_238 = param_2 + 5;
      local_250 = 0xffffffff;
      local_258 = local_218;
      local_260 = local_138;
      local_268 = (uint *)CONCAT44(local_268._4_4_,local_190);
      local_248 = iVar26;
      lVar16 = shader_get_profile_name(DAT_180d91cf8,param_2 + 0xc,puVar12,local_227);
      plVar20 = local_220;
      if (lVar16 != 0) {
        local_260 = local_170;
        local_268 = &local_60;
        shader_compile_server_profile_build(param_1,param_2,lVar16,local_218[0]);
        plVar20 = local_220;
      }
    }
    else {
      (**(code **)(*(longlong *)*DAT_180d95e90 + 0x40))((longlong *)*DAT_180d95e90,param_2);
      plVar20 = local_220;
    }
    goto LAB_180217d30;
  }
  puVar10 = *(uint **)(param_1 + 8);
  if (cVar22 != '\0') {
    plVar20 = (longlong *)param_2[4];
  }
  plVar8 = plVar20 + (longlong)iVar26 * 0xe + 2;
  pRVar23 = (PSRWLOCK)(plVar20 + (longlong)iVar26 * 0xe + 0xe);
  local_a8 = 1;
  local_b0 = pRVar23;
  AcquireSRWLockShared(pRVar23);
  plVar13 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
  plVar19 = plVar8;
  if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 4] != (longlong *)0x0) {
    do {
      if ((int)plVar13[4] < (int)uVar24) {
        plVar11 = (longlong *)*plVar13;
      }
      else {
        plVar11 = (longlong *)plVar13[1];
        plVar19 = plVar13;
      }
      plVar13 = plVar11;
    } while (plVar11 != (longlong *)0x0);
    if (((plVar19 != plVar8) && ((int)plVar19[4] <= (int)uVar24)) && (plVar19[5] != 0)) {
      if (*(char *)(plVar19[5] + 0x38) != '\0') {
        puVar2 = *(uint **)(plVar19[5] + 8);
        *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar2 + 6);
        *puVar10 = *puVar2;
        puVar10[1] = puVar2[1];
        puVar10[4] = puVar2[4];
        *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(puVar2 + 10);
        puVar10[8] = puVar2[8];
        *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar2 + 2);
        ReleaseSRWLockShared(pRVar23);
        plVar20 = local_178;
        goto LAB_180217d30;
      }
      plVar18 = (longlong *)(ulonglong)local_1a8;
      local_220 = local_178;
      uVar24 = local_180;
    }
  }
  iVar4 = (int)plVar18;
  ReleaseSRWLockShared(pRVar23);
  local_150 = (PSRWLOCK)0x0;
  if ((local_228 == '\0') && (local_220 == (longlong *)DAT_180d95e90[10])) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  local_268 = (uint *)CONCAT71(local_268._1_7_,uVar3);
  FUN_1801f6dd0();
  pRVar15 = (PSRWLOCK)0x0;
  if (local_228 != '\0') {
    puVar12 = (undefined1 *)0x0;
    local_1e8 = rglVarString::vftable;
    local_210 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d8 = 0;
    local_1d0 = 0;
    local_1c8 = 1;
    if (local_1b0 == (longlong *)0x0) {
LAB_1802176b6:
      if (iVar4 != 0) {
        memcpy(puVar12,local_1b0,(size_t)plVar18);
      }
    }
    else if (iVar4 != 0) {
      iVar6 = iVar4 + 1;
      if (iVar6 < 0x10) {
        iVar6 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
      *puVar12 = 0;
      local_1e0 = puVar12;
      local_210 = FUN_18074b310(puVar12);
      local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      goto LAB_1802176b6;
    }
    if (puVar12 != (undefined1 *)0x0) {
      *(undefined1 *)((longlong)plVar18 + (longlong)puVar12) = 0;
    }
    local_1d0 = CONCAT44(local_1a0._4_4_,(undefined4)local_1d0);
    local_1d8 = iVar4;
    if (0 < local_1f8) {
      iVar6 = local_1f8 + iVar4;
      local_198 = CONCAT44(local_198._4_4_,iVar6);
      if (iVar6 != 0) {
        uVar7 = iVar6 + 1;
        if (puVar12 == (undefined1 *)0x0) {
          if ((int)uVar7 < 0x10) {
            uVar7 = 0x10;
          }
          puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
          *puVar12 = 0;
        }
        else {
          if (uVar7 <= (uint)local_210) goto LAB_18021775b;
          local_268 = (uint *)CONCAT71(local_268._1_7_,0x13);
          puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar7,0x10);
        }
        local_1e0 = puVar12;
        local_210 = FUN_18074b310(puVar12);
        local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      }
LAB_18021775b:
      memcpy((undefined1 *)((longlong)plVar18 + (longlong)puVar12),local_200,
             (longlong)(local_1f8 + 1));
      local_1d8 = (int)local_198;
    }
    iVar4 = local_1d8;
    if (local_200 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_1f0 = CONCAT44((int)((ulonglong)local_1a0 >> 0x20),(int)local_210);
    local_1d8 = 0;
    local_1c8 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d0 = 0;
    local_1e8 = rglString_base::vftable;
    pRVar15 = local_150;
    local_200 = puVar12;
    local_1f8 = iVar4;
  }
  local_98 = 1;
  local_a0 = pRVar23;
  AcquireSRWLockShared(pRVar23);
  plVar18 = plVar20 + (longlong)iVar26 * 0xe + 8;
  plVar13 = plVar18;
  plVar19 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 10];
  if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 10] == (longlong *)0x0) {
LAB_180217827:
    plVar13 = plVar18;
  }
  else {
    do {
      if ((int)plVar19[4] < (int)uVar24) {
        plVar11 = (longlong *)*plVar19;
      }
      else {
        plVar11 = (longlong *)plVar19[1];
        plVar13 = plVar19;
      }
      plVar19 = plVar11;
    } while (plVar11 != (longlong *)0x0);
    if ((plVar13 == plVar18) || ((int)uVar24 < (int)plVar13[4])) goto LAB_180217827;
  }
  if (plVar13 != plVar18) {
    pRVar15 = (PSRWLOCK)plVar13[5];
  }
  ReleaseSRWLockShared(pRVar23);
  if (pRVar15 == (PSRWLOCK)0x0) {
    pvVar14 = (PVOID)FUN_1801f6fe0();
    plVar18 = local_220;
    if (pvVar14 == (PVOID)0x0) {
      if (local_228 == '\0') {
        pRVar23 = (PSRWLOCK)(local_220 + 0x6d);
        local_f0 = 0;
        local_f8 = pRVar23;
        AcquireSRWLockExclusive(pRVar23);
        local_f0 = 1;
        lVar16 = plVar18[100];
        shader_compile_server_tree_node_create(lVar16,&local_130,&local_60);
        if (local_130 != lVar16) {
          *(longlong *)(lVar16 + 0x20) = *(longlong *)(lVar16 + 0x20) + -1;
          FUN_180772760(local_130);
          FUN_1807723f0(local_130,lVar16);
        }
      }
      else {
        pRVar23 = (PSRWLOCK)(param_2[4] + 0x368);
        local_100 = 0;
        local_108 = pRVar23;
        AcquireSRWLockExclusive(pRVar23);
        local_100 = 1;
        lVar16 = param_2[4];
        lVar25 = lVar16 + 0x330;
        shader_compile_entry_tree_find(lVar25,&local_140,local_170);
        if (local_140 != lVar25) {
          plVar20 = (longlong *)(lVar16 + 0x350);
          *plVar20 = *plVar20 + -1;
          FUN_180772760(local_140);
          FUN_1807723f0(local_140,lVar25);
          if (local_140 != 0) {
            FUN_18074b280(local_140);
          }
        }
      }
      ReleaseSRWLockExclusive(pRVar23);
      local_208 = rglVarString::vftable;
      if (local_200 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_200 = (undefined1 *)0x0;
      local_1f0 = local_1f0 & 0xffffffff00000000;
      local_208 = rglString_base::vftable;
      param_1 = local_188;
      iVar26 = local_1c4;
      goto LAB_180217a53;
    }
    *puVar10 = uVar24;
    pRVar15 = (PSRWLOCK)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
    *(uint *)((longlong)&pRVar15[2].Ptr + 4) = (uint)local_227;
    pRVar15->Ptr = pvVar14;
    *(undefined4 *)&pRVar15[2].Ptr = local_218[0];
    *(uint *)&pRVar15[3].Ptr = uVar24;
    local_120 = 0;
    local_128 = pRVar23;
    AcquireSRWLockExclusive(pRVar23);
    local_120 = 1;
    local_118[0] = uVar24;
    local_110 = pRVar15;
    array_destruct_0x30(plVar20 + (longlong)iVar26 * 0xe + 8,local_70,local_118);
    ReleaseSRWLockExclusive(pRVar23);
  }
  lVar16 = local_188;
  puVar10[4] = *(uint *)&pRVar15[2].Ptr;
  pvVar14 = pRVar15->Ptr;
  *(PVOID *)(puVar10 + 2) = pvVar14;
  *puVar10 = uVar24;
  if (pvVar14 == (PVOID)0x0) {
    lVar16 = FUN_1801f7330();
    local_88 = 1;
    local_90 = pRVar23;
    AcquireSRWLockShared(pRVar23);
    plVar18 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
    plVar13 = plVar8;
    if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 4] == (longlong *)0x0) {
LAB_180217ab6:
      plVar13 = plVar8;
    }
    else {
      do {
        if ((int)plVar18[4] < (int)uVar24) {
          plVar19 = (longlong *)*plVar18;
        }
        else {
          plVar19 = (longlong *)plVar18[1];
          plVar13 = plVar18;
        }
        plVar18 = plVar19;
      } while (plVar19 != (longlong *)0x0);
      if ((plVar13 == plVar8) || ((int)uVar24 < (int)plVar13[4])) goto LAB_180217ab6;
    }
    if (plVar13 != plVar8) {
      puVar2 = *(uint **)(plVar13[5] + 8);
      *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar2 + 6);
      *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar2 + 2);
      *puVar10 = *puVar2;
      puVar10[1] = puVar2[1];
      puVar10[4] = puVar2[4];
      *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(puVar2 + 10);
      puVar10[8] = puVar2[8];
    }
    ReleaseSRWLockShared(pRVar23);
    lVar25 = local_188;
    if (plVar13 == plVar8) {
      shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4),lVar16);
      local_e0 = 0;
      local_e8 = pRVar23;
      AcquireSRWLockExclusive(pRVar23);
      local_e0 = 1;
      plVar18 = plVar8;
      plVar20 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
      while (plVar20 != (longlong *)0x0) {
        if ((int)plVar20[4] < (int)uVar24) {
          plVar20 = (longlong *)*plVar20;
        }
        else {
          plVar18 = plVar20;
          plVar20 = (longlong *)plVar20[1];
        }
      }
      if ((plVar18 == plVar8) || ((int)uVar24 < (int)plVar18[4])) {
        local_268 = local_1c0;
        puVar17 = (undefined8 *)FUN_18019d5e0(plVar8,local_c8);
        plVar18 = (longlong *)*puVar17;
      }
      plVar18[5] = lVar25;
      ReleaseSRWLockExclusive(pRVar23);
    }
    if (lVar16 != 0) {
      FUN_18074b280(lVar16);
    }
  }
  else {
    shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4));
    local_d0 = 0;
    local_d8 = pRVar23;
    AcquireSRWLockExclusive(pRVar23);
    local_d0 = 1;
    plVar18 = plVar8;
    plVar20 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
    while (plVar20 != (longlong *)0x0) {
      if ((int)plVar20[4] < (int)uVar24) {
        plVar20 = (longlong *)*plVar20;
      }
      else {
        plVar18 = plVar20;
        plVar20 = (longlong *)plVar20[1];
      }
    }
    if ((plVar18 == plVar8) || ((int)uVar24 < (int)plVar18[4])) {
      local_268 = local_1c0;
      puVar17 = (undefined8 *)FUN_18019d5e0(plVar8,local_78);
      plVar18 = (longlong *)*puVar17;
    }
    plVar18[5] = lVar16;
    ReleaseSRWLockExclusive(pRVar23);
  }
  local_208 = rglVarString::vftable;
  if (local_200 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_200 = (undefined1 *)0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  plVar20 = local_220;
LAB_180217d30:
  if (plVar20 != (longlong *)0x0) {
    (**(code **)(*plVar20 + 0x38))();
  }
  local_1b8 = rglVarString::vftable;
  if (local_1b0 != (longlong *)0x0) {
    FUN_18074b280(local_1b0);
  }
  return;
}




// Function: shader_compile_server_profile_lookup
// Purpose: shader compile server profile lookup
// Description: Renamed from FUN_180217d90 (0x180217d90). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_profile_lookup @ 0x180217d90 */

void shader_compile_server_profile_lookup(undefined8 *param_1,longlong param_2,void *param_3,int param_4,undefined8 param_5
                  )

{
  undefined8 *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *_Dst;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined ***pppuVar16;
  undefined **local_148;
  undefined1 *local_140;
  uint local_138;
  undefined8 local_130;
  int local_128;
  PSRWLOCK local_120;
  undefined1 local_118;
  longlong local_110;
  undefined8 *local_108;
  undefined **local_100;
  longlong local_f8;
  undefined4 local_e8;
  PSRWLOCK local_e0;
  undefined1 local_d8;
  int local_d0 [2];
  undefined8 *local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_a8;
  undefined **local_a0;
  longlong local_98;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  undefined1 local_60 [32];
  
  local_80 = 0xfffffffffffffffe;
  FUN_180722e70(&local_a0,param_2 + 0x60);
  FUN_180722e70(&local_c0,param_2 + 0x80);
  uVar2 = *(ushort *)(param_2 + 0x14);
  iVar3 = *(int *)(param_2 + 0xa4);
  _Dst = (undefined1 *)0x0;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (undefined1 *)0x0;
  local_138 = 0;
  lVar15 = *(longlong *)(param_2 + 0x20);
  if ((lVar15 == 0) && (lVar15 = *(longlong *)(param_2 + 0x58), lVar15 == 0)) goto LAB_180217ecd;
  uVar4 = *(uint *)(lVar15 + 0x2c0);
  if (*(longlong *)(lVar15 + 0x2b8) == 0) {
LAB_180217e92:
    if (uVar4 != 0) {
      memcpy(_Dst,*(void **)(lVar15 + 0x2b8),(ulonglong)uVar4);
    }
  }
  else if (uVar4 != 0) {
    iVar10 = uVar4 + 1;
    if ((int)(uVar4 + 1) < 0x10) {
      iVar10 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
    *_Dst = 0;
    local_140 = _Dst;
    uVar9 = FUN_18074b310(_Dst);
    local_130 = CONCAT44(local_130._4_4_,uVar9);
    goto LAB_180217e92;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar4] = 0;
  }
  local_130 = CONCAT44(*(undefined4 *)(lVar15 + 0x2cc),(undefined4)local_130);
  local_138 = uVar4;
LAB_180217ecd:
  local_110 = *(longlong *)(param_2 + 0x20);
  lVar15 = *(longlong *)(param_2 + 0x58);
  if (local_110 == 0) {
    lVar14 = lVar15;
    if (lVar15 == 0) {
      lVar14 = *(longlong *)(DAT_180d95e90 + 0x50);
    }
    lVar14 = lVar14 + (longlong)iVar3 * 0x70;
  }
  else {
    lVar14 = (longlong)iVar3 * 0x70 + local_110;
  }
  puVar1 = (undefined8 *)(lVar14 + 0x10);
  piVar5 = (int *)*param_1;
  local_120 = (PSRWLOCK)(lVar14 + 0x70);
  local_118 = 0;
  AcquireSRWLockExclusive(local_120);
  local_118 = 1;
  lVar11 = *(longlong *)(lVar14 + 0x48);
  do {
    if (lVar11 == lVar14 + 0x40) {
      ReleaseSRWLockExclusive(local_120);
      *(void **)(piVar5 + 2) = param_3;
      piVar5[4] = param_4;
      iVar10 = rgl_shader_compile_server_base_node_find(puVar1);
      *piVar5 = iVar10;
      local_128 = iVar10;
      cVar7 = shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),param_3);
      if (cVar7 == '\0') {
        piVar5[2] = 0;
        piVar5[3] = 0;
        piVar5[4] = 0;
      }
      else {
        local_e0 = local_120;
        local_d8 = 0;
        AcquireSRWLockExclusive(local_120);
        local_d8 = 1;
        puVar13 = puVar1;
        puVar6 = *(undefined8 **)(lVar14 + 0x20);
        while (puVar6 != (undefined8 *)0x0) {
          if (*(int *)(puVar6 + 4) < iVar10) {
            puVar6 = (undefined8 *)*puVar6;
          }
          else {
            puVar13 = puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
        }
        if ((puVar13 == puVar1) || (iVar10 < *(int *)(puVar13 + 4))) {
          puVar13 = (undefined8 *)FUN_18019d5e0(puVar1,local_78);
          puVar13 = (undefined8 *)*puVar13;
        }
        puVar13[5] = param_1;
        if ((local_110 == 0) && (lVar15 == 0)) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        FUN_1801f6dd0(param_1,&local_100,iVar3,iVar10,uVar8);
        pppuVar16 = &local_148;
        FUN_1801f58a0();
        local_100 = rglVarString::vftable;
        if (local_f8 != 0) {
          FUN_18074b280();
        }
        local_f8 = 0;
        local_e8 = 0;
        local_100 = rglString_base::vftable;
        if (*(longlong *)(param_2 + 0x20) == 0) {
          if (*(longlong **)(param_2 + 0x58) == (longlong *)0x0) {
            FUN_1801f5c90(0,param_5,*piVar5,0,pppuVar16);
          }
          else {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
            FUN_1801f5d70();
          }
        }
        else {
          FUN_1801f5e80();
        }
        local_c8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
        *(uint *)((longlong)local_c8 + 0x14) = (uint)uVar2;
        *local_c8 = param_3;
        *(int *)(local_c8 + 2) = param_4;
        *(int *)(local_c8 + 3) = iVar10;
        local_d0[0] = iVar10;
        array_destruct_0x30(lVar14 + 0x40,local_60,local_d0);
LAB_1802182b5:
        ReleaseSRWLockExclusive(local_120);
      }
      local_148 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_140 = (undefined1 *)0x0;
      local_130 = local_130 & 0xffffffff00000000;
      local_148 = rglString_base::vftable;
      local_c0 = rglVarString::vftable;
      if (local_b8 != 0) {
        FUN_18074b280();
      }
      local_b8 = 0;
      local_a8 = 0;
      local_c0 = rglString_base::vftable;
      local_a0 = rglVarString::vftable;
      if (local_98 != 0) {
        FUN_18074b280();
      }
      return;
    }
    puVar6 = *(undefined8 **)(lVar11 + 0x28);
    if (((((uint)uVar2 == *(uint *)((longlong)puVar6 + 0x14)) && (*(int *)(puVar6 + 2) == param_4))
        && ((void *)*puVar6 != (void *)0x0)) &&
       (iVar10 = memcmp(param_3,(void *)*puVar6,(longlong)param_4), iVar10 == 0)) {
      if (param_3 != (void *)0x0) {
        FUN_18074b280(param_3);
      }
      *piVar5 = *(int *)(puVar6 + 3);
      if (local_110 == 0) {
        if (lVar15 == 0) {
          FUN_1801f5c90();
        }
        else {
          if (*(longlong **)(param_2 + 0x58) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
          }
          FUN_1801f5d70();
        }
      }
      else {
        FUN_1801f5e80();
      }
      *(undefined8 *)(piVar5 + 2) = *puVar6;
      piVar5[4] = *(int *)(puVar6 + 2);
      puVar13 = *(undefined8 **)(lVar14 + 0x20);
      if (puVar13 == (undefined8 *)0x0) goto LAB_18021804c;
      puVar12 = puVar1;
      do {
        if (*(int *)(puVar13 + 4) < *(int *)(puVar6 + 3)) {
          puVar13 = (undefined8 *)*puVar13;
        }
        else {
          puVar12 = puVar13;
          puVar13 = (undefined8 *)puVar13[1];
        }
      } while (puVar13 != (undefined8 *)0x0);
      if ((puVar12 == puVar1) || (*(int *)(puVar6 + 3) < *(int *)(puVar12 + 4))) {
LAB_18021804c:
        puVar12 = puVar1;
      }
      if (((puVar12 == puVar1) || (puVar12[5] == 0)) ||
         (_Dst = local_140, *(char *)(puVar12[5] + 0x38) == '\0')) {
        shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),*puVar6);
        local_110 = CONCAT44(local_110._4_4_,*(undefined4 *)(puVar6 + 3));
        local_108 = param_1;
        array_destruct_0x30(puVar1,local_70,&local_110);
      }
      else {
        *(undefined8 *)(piVar5 + 6) = *(undefined8 *)(*(longlong *)puVar12[5] + 0x18);
        *(undefined8 *)(piVar5 + 10) = *(undefined8 *)(*(longlong *)puVar12[5] + 0x28);
      }
      goto LAB_1802182b5;
    }
    lVar11 = FUN_180772760(lVar11);
  } while( true );
}




// Function: shader_compile_server_profile_index_find
// Purpose: shader compile server profile index find
// Description: Renamed from FUN_180218340 (0x180218340). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_profile_index_find @ 0x180218340 */

void shader_compile_server_profile_index_find(longlong param_1,longlong param_2,void *param_3,int param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *_Dst;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined ***pppuVar16;
  undefined **local_148;
  undefined1 *local_140;
  uint local_138;
  undefined8 local_130;
  int local_128;
  PSRWLOCK local_120;
  undefined1 local_118;
  longlong local_110;
  longlong local_108;
  undefined **local_100;
  longlong local_f8;
  undefined4 local_e8;
  PSRWLOCK local_e0;
  undefined1 local_d8;
  int local_d0 [2];
  undefined8 *local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_a8;
  undefined **local_a0;
  longlong local_98;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  undefined1 local_60 [32];
  
  local_80 = 0xfffffffffffffffe;
  FUN_180722e70(&local_a0,param_2 + 0x60);
  FUN_180722e70(&local_c0,param_2 + 0x80);
  uVar2 = *(ushort *)(param_2 + 0x14);
  iVar3 = *(int *)(param_2 + 0xa4);
  _Dst = (undefined1 *)0x0;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (undefined1 *)0x0;
  local_138 = 0;
  lVar15 = *(longlong *)(param_2 + 0x20);
  if ((lVar15 == 0) && (lVar15 = *(longlong *)(param_2 + 0x58), lVar15 == 0)) goto LAB_18021847d;
  uVar4 = *(uint *)(lVar15 + 0x2c0);
  if (*(longlong *)(lVar15 + 0x2b8) == 0) {
LAB_180218442:
    if (uVar4 != 0) {
      memcpy(_Dst,*(void **)(lVar15 + 0x2b8),(ulonglong)uVar4);
    }
  }
  else if (uVar4 != 0) {
    iVar10 = uVar4 + 1;
    if ((int)(uVar4 + 1) < 0x10) {
      iVar10 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
    *_Dst = 0;
    local_140 = _Dst;
    uVar9 = FUN_18074b310(_Dst);
    local_130 = CONCAT44(local_130._4_4_,uVar9);
    goto LAB_180218442;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar4] = 0;
  }
  local_130 = CONCAT44(*(undefined4 *)(lVar15 + 0x2cc),(undefined4)local_130);
  local_138 = uVar4;
LAB_18021847d:
  local_110 = *(longlong *)(param_2 + 0x20);
  lVar15 = *(longlong *)(param_2 + 0x58);
  if (local_110 == 0) {
    lVar14 = lVar15;
    if (lVar15 == 0) {
      lVar14 = *(longlong *)(DAT_180d95e90 + 0x50);
    }
    lVar14 = lVar14 + (longlong)iVar3 * 0x70;
  }
  else {
    lVar14 = (longlong)iVar3 * 0x70 + local_110;
  }
  puVar1 = (undefined8 *)(lVar14 + 0x10);
  piVar5 = *(int **)(param_1 + 0x18);
  local_120 = (PSRWLOCK)(lVar14 + 0x70);
  local_118 = 0;
  AcquireSRWLockExclusive(local_120);
  local_118 = 1;
  lVar11 = *(longlong *)(lVar14 + 0x48);
  do {
    if (lVar11 == lVar14 + 0x40) {
      ReleaseSRWLockExclusive(local_120);
      *(void **)(piVar5 + 2) = param_3;
      piVar5[4] = param_4;
      iVar10 = rgl_shader_compile_server_base_node_find(puVar1);
      *piVar5 = iVar10;
      local_128 = iVar10;
      cVar7 = shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),param_3);
      if (cVar7 == '\0') {
        piVar5[2] = 0;
        piVar5[3] = 0;
        piVar5[4] = 0;
      }
      else {
        local_e0 = local_120;
        local_d8 = 0;
        AcquireSRWLockExclusive(local_120);
        local_d8 = 1;
        puVar13 = puVar1;
        puVar6 = *(undefined8 **)(lVar14 + 0x20);
        while (puVar6 != (undefined8 *)0x0) {
          if (*(int *)(puVar6 + 4) < iVar10) {
            puVar6 = (undefined8 *)*puVar6;
          }
          else {
            puVar13 = puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
        }
        if ((puVar13 == puVar1) || (iVar10 < *(int *)(puVar13 + 4))) {
          puVar13 = (undefined8 *)FUN_18019d5e0(puVar1,local_78);
          puVar13 = (undefined8 *)*puVar13;
        }
        puVar13[5] = param_1;
        if ((local_110 == 0) && (lVar15 == 0)) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        FUN_1801f6dd0(param_1,&local_100,iVar3,iVar10,uVar8);
        pppuVar16 = &local_148;
        FUN_1801f58a0();
        local_100 = rglVarString::vftable;
        if (local_f8 != 0) {
          FUN_18074b280();
        }
        local_f8 = 0;
        local_e8 = 0;
        local_100 = rglString_base::vftable;
        if (*(longlong *)(param_2 + 0x20) == 0) {
          if (*(longlong **)(param_2 + 0x58) == (longlong *)0x0) {
            FUN_1801f5c90(0,param_5,*piVar5,0,pppuVar16);
          }
          else {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
            FUN_1801f5d70();
          }
        }
        else {
          FUN_1801f5e80();
        }
        local_c8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
        *(uint *)((longlong)local_c8 + 0x14) = (uint)uVar2;
        *local_c8 = param_3;
        *(int *)(local_c8 + 2) = param_4;
        *(int *)(local_c8 + 3) = iVar10;
        local_d0[0] = iVar10;
        array_destruct_0x30(lVar14 + 0x40,local_60,local_d0);
LAB_180218868:
        ReleaseSRWLockExclusive(local_120);
      }
      local_148 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_140 = (undefined1 *)0x0;
      local_130 = local_130 & 0xffffffff00000000;
      local_148 = rglString_base::vftable;
      local_c0 = rglVarString::vftable;
      if (local_b8 != 0) {
        FUN_18074b280();
      }
      local_b8 = 0;
      local_a8 = 0;
      local_c0 = rglString_base::vftable;
      local_a0 = rglVarString::vftable;
      if (local_98 != 0) {
        FUN_18074b280();
      }
      return;
    }
    puVar6 = *(undefined8 **)(lVar11 + 0x28);
    if (((((uint)uVar2 == *(uint *)((longlong)puVar6 + 0x14)) && (*(int *)(puVar6 + 2) == param_4))
        && ((void *)*puVar6 != (void *)0x0)) &&
       (iVar10 = memcmp(param_3,(void *)*puVar6,(longlong)param_4), iVar10 == 0)) {
      if (param_3 != (void *)0x0) {
        FUN_18074b280(param_3);
      }
      *piVar5 = *(int *)(puVar6 + 3);
      if (local_110 == 0) {
        if (lVar15 == 0) {
          FUN_1801f5c90();
        }
        else {
          if (*(longlong **)(param_2 + 0x58) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
          }
          FUN_1801f5d70();
        }
      }
      else {
        FUN_1801f5e80();
      }
      *(undefined8 *)(piVar5 + 2) = *puVar6;
      piVar5[4] = *(int *)(puVar6 + 2);
      puVar13 = *(undefined8 **)(lVar14 + 0x20);
      if (puVar13 == (undefined8 *)0x0) goto LAB_1802185fd;
      puVar12 = puVar1;
      do {
        if (*(int *)(puVar13 + 4) < *(int *)(puVar6 + 3)) {
          puVar13 = (undefined8 *)*puVar13;
        }
        else {
          puVar12 = puVar13;
          puVar13 = (undefined8 *)puVar13[1];
        }
      } while (puVar13 != (undefined8 *)0x0);
      if ((puVar12 == puVar1) || (*(int *)(puVar6 + 3) < *(int *)(puVar12 + 4))) {
LAB_1802185fd:
        puVar12 = puVar1;
      }
      if (((puVar12 == puVar1) || (puVar12[5] == 0)) ||
         (_Dst = local_140, *(char *)(puVar12[5] + 0x38) == '\0')) {
        shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),*puVar6);
        local_110 = CONCAT44(local_110._4_4_,*(undefined4 *)(puVar6 + 3));
        local_108 = param_1;
        array_destruct_0x30(puVar1,local_70,&local_110);
      }
      else {
        *(undefined8 *)(piVar5 + 6) = *(undefined8 *)(*(longlong *)(puVar12[5] + 0x18) + 0x18);
        *(undefined8 *)(piVar5 + 10) = *(undefined8 *)(*(longlong *)(puVar12[5] + 0x18) + 0x28);
      }
      goto LAB_180218868;
    }
    lVar11 = FUN_180772760(lVar11);
  } while( true );
}




// Function: shader_compile_server_profile_index_insert
// Purpose: shader compile server profile index insert
// Description: Renamed from FUN_1802188f0 (0x1802188f0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_profile_index_insert @ 0x1802188f0 */

void shader_compile_server_profile_index_insert(longlong param_1,longlong param_2,void *param_3,int param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *_Dst;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined ***pppuVar16;
  undefined **local_148;
  undefined1 *local_140;
  uint local_138;
  undefined8 local_130;
  int local_128;
  PSRWLOCK local_120;
  undefined1 local_118;
  longlong local_110;
  longlong local_108;
  undefined **local_100;
  longlong local_f8;
  undefined4 local_e8;
  PSRWLOCK local_e0;
  undefined1 local_d8;
  int local_d0 [2];
  undefined8 *local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_a8;
  undefined **local_a0;
  longlong local_98;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  undefined1 local_60 [32];
  
  local_80 = 0xfffffffffffffffe;
  FUN_180722e70(&local_a0,param_2 + 0x60);
  FUN_180722e70(&local_c0,param_2 + 0x80);
  uVar2 = *(ushort *)(param_2 + 0x14);
  iVar3 = *(int *)(param_2 + 0xa4);
  _Dst = (undefined1 *)0x0;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (undefined1 *)0x0;
  local_138 = 0;
  lVar15 = *(longlong *)(param_2 + 0x20);
  if ((lVar15 == 0) && (lVar15 = *(longlong *)(param_2 + 0x58), lVar15 == 0)) goto LAB_180218a2d;
  uVar4 = *(uint *)(lVar15 + 0x2c0);
  if (*(longlong *)(lVar15 + 0x2b8) == 0) {
LAB_1802189f2:
    if (uVar4 != 0) {
      memcpy(_Dst,*(void **)(lVar15 + 0x2b8),(ulonglong)uVar4);
    }
  }
  else if (uVar4 != 0) {
    iVar10 = uVar4 + 1;
    if ((int)(uVar4 + 1) < 0x10) {
      iVar10 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
    *_Dst = 0;
    local_140 = _Dst;
    uVar9 = FUN_18074b310(_Dst);
    local_130 = CONCAT44(local_130._4_4_,uVar9);
    goto LAB_1802189f2;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar4] = 0;
  }
  local_130 = CONCAT44(*(undefined4 *)(lVar15 + 0x2cc),(undefined4)local_130);
  local_138 = uVar4;
LAB_180218a2d:
  local_110 = *(longlong *)(param_2 + 0x20);
  lVar15 = *(longlong *)(param_2 + 0x58);
  if (local_110 == 0) {
    lVar14 = lVar15;
    if (lVar15 == 0) {
      lVar14 = *(longlong *)(DAT_180d95e90 + 0x50);
    }
    lVar14 = lVar14 + (longlong)iVar3 * 0x70;
  }
  else {
    lVar14 = (longlong)iVar3 * 0x70 + local_110;
  }
  puVar1 = (undefined8 *)(lVar14 + 0x10);
  piVar5 = *(int **)(param_1 + 0x28);
  local_120 = (PSRWLOCK)(lVar14 + 0x70);
  local_118 = 0;
  AcquireSRWLockExclusive(local_120);
  local_118 = 1;
  lVar11 = *(longlong *)(lVar14 + 0x48);
  do {
    if (lVar11 == lVar14 + 0x40) {
      ReleaseSRWLockExclusive(local_120);
      *(void **)(piVar5 + 2) = param_3;
      piVar5[4] = param_4;
      iVar10 = rgl_shader_compile_server_base_node_find(puVar1);
      *piVar5 = iVar10;
      local_128 = iVar10;
      cVar7 = shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),param_3);
      if (cVar7 == '\0') {
        piVar5[2] = 0;
        piVar5[3] = 0;
        piVar5[4] = 0;
      }
      else {
        local_e0 = local_120;
        local_d8 = 0;
        AcquireSRWLockExclusive(local_120);
        local_d8 = 1;
        puVar13 = puVar1;
        puVar6 = *(undefined8 **)(lVar14 + 0x20);
        while (puVar6 != (undefined8 *)0x0) {
          if (*(int *)(puVar6 + 4) < iVar10) {
            puVar6 = (undefined8 *)*puVar6;
          }
          else {
            puVar13 = puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
        }
        if ((puVar13 == puVar1) || (iVar10 < *(int *)(puVar13 + 4))) {
          puVar13 = (undefined8 *)FUN_18019d5e0(puVar1,local_78);
          puVar13 = (undefined8 *)*puVar13;
        }
        puVar13[5] = param_1;
        if ((local_110 == 0) && (lVar15 == 0)) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        FUN_1801f6dd0(param_1,&local_100,iVar3,iVar10,uVar8);
        pppuVar16 = &local_148;
        FUN_1801f58a0();
        local_100 = rglVarString::vftable;
        if (local_f8 != 0) {
          FUN_18074b280();
        }
        local_f8 = 0;
        local_e8 = 0;
        local_100 = rglString_base::vftable;
        if (*(longlong *)(param_2 + 0x20) == 0) {
          if (*(longlong **)(param_2 + 0x58) == (longlong *)0x0) {
            FUN_1801f5c90(0,param_5,*piVar5,0,pppuVar16);
          }
          else {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
            FUN_1801f5d70();
          }
        }
        else {
          FUN_1801f5e80();
        }
        local_c8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
        *(uint *)((longlong)local_c8 + 0x14) = (uint)uVar2;
        *local_c8 = param_3;
        *(int *)(local_c8 + 2) = param_4;
        *(int *)(local_c8 + 3) = iVar10;
        local_d0[0] = iVar10;
        array_destruct_0x30(lVar14 + 0x40,local_60,local_d0);
LAB_180218e18:
        ReleaseSRWLockExclusive(local_120);
      }
      local_148 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_140 = (undefined1 *)0x0;
      local_130 = local_130 & 0xffffffff00000000;
      local_148 = rglString_base::vftable;
      local_c0 = rglVarString::vftable;
      if (local_b8 != 0) {
        FUN_18074b280();
      }
      local_b8 = 0;
      local_a8 = 0;
      local_c0 = rglString_base::vftable;
      local_a0 = rglVarString::vftable;
      if (local_98 != 0) {
        FUN_18074b280();
      }
      return;
    }
    puVar6 = *(undefined8 **)(lVar11 + 0x28);
    if (((((uint)uVar2 == *(uint *)((longlong)puVar6 + 0x14)) && (*(int *)(puVar6 + 2) == param_4))
        && ((void *)*puVar6 != (void *)0x0)) &&
       (iVar10 = memcmp(param_3,(void *)*puVar6,(longlong)param_4), iVar10 == 0)) {
      if (param_3 != (void *)0x0) {
        FUN_18074b280(param_3);
      }
      *piVar5 = *(int *)(puVar6 + 3);
      if (local_110 == 0) {
        if (lVar15 == 0) {
          FUN_1801f5c90();
        }
        else {
          if (*(longlong **)(param_2 + 0x58) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
          }
          FUN_1801f5d70();
        }
      }
      else {
        FUN_1801f5e80();
      }
      *(undefined8 *)(piVar5 + 2) = *puVar6;
      piVar5[4] = *(int *)(puVar6 + 2);
      puVar13 = *(undefined8 **)(lVar14 + 0x20);
      if (puVar13 == (undefined8 *)0x0) goto LAB_180218bad;
      puVar12 = puVar1;
      do {
        if (*(int *)(puVar13 + 4) < *(int *)(puVar6 + 3)) {
          puVar13 = (undefined8 *)*puVar13;
        }
        else {
          puVar12 = puVar13;
          puVar13 = (undefined8 *)puVar13[1];
        }
      } while (puVar13 != (undefined8 *)0x0);
      if ((puVar12 == puVar1) || (*(int *)(puVar6 + 3) < *(int *)(puVar12 + 4))) {
LAB_180218bad:
        puVar12 = puVar1;
      }
      if (((puVar12 == puVar1) || (puVar12[5] == 0)) ||
         (_Dst = local_140, *(char *)(puVar12[5] + 0x38) == '\0')) {
        shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),*puVar6);
        local_110 = CONCAT44(local_110._4_4_,*(undefined4 *)(puVar6 + 3));
        local_108 = param_1;
        array_destruct_0x30(puVar1,local_70,&local_110);
      }
      else {
        *(undefined8 *)(piVar5 + 6) = *(undefined8 *)(*(longlong *)(puVar12[5] + 0x28) + 0x18);
        *(undefined8 *)(piVar5 + 10) = *(undefined8 *)(*(longlong *)(puVar12[5] + 0x28) + 0x28);
      }
      goto LAB_180218e18;
    }
    lVar11 = FUN_180772760(lVar11);
  } while( true );
}




// Function: shader_compile_server_profile_index_erase
// Purpose: shader compile server profile index erase
// Description: Renamed from FUN_180218ea0 (0x180218ea0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_profile_index_erase @ 0x180218ea0 */

void shader_compile_server_profile_index_erase(longlong param_1,longlong param_2,void *param_3,int param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *_Dst;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined ***pppuVar16;
  undefined **local_148;
  undefined1 *local_140;
  uint local_138;
  undefined8 local_130;
  int local_128;
  PSRWLOCK local_120;
  undefined1 local_118;
  longlong local_110;
  longlong local_108;
  undefined **local_100;
  longlong local_f8;
  undefined4 local_e8;
  PSRWLOCK local_e0;
  undefined1 local_d8;
  int local_d0 [2];
  undefined8 *local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_a8;
  undefined **local_a0;
  longlong local_98;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  undefined1 local_60 [32];
  
  local_80 = 0xfffffffffffffffe;
  FUN_180722e70(&local_a0,param_2 + 0x60);
  FUN_180722e70(&local_c0,param_2 + 0x80);
  uVar2 = *(ushort *)(param_2 + 0x14);
  iVar3 = *(int *)(param_2 + 0xa4);
  _Dst = (undefined1 *)0x0;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (undefined1 *)0x0;
  local_138 = 0;
  lVar15 = *(longlong *)(param_2 + 0x20);
  if ((lVar15 == 0) && (lVar15 = *(longlong *)(param_2 + 0x58), lVar15 == 0)) goto LAB_180218fdd;
  uVar4 = *(uint *)(lVar15 + 0x2c0);
  if (*(longlong *)(lVar15 + 0x2b8) == 0) {
LAB_180218fa2:
    if (uVar4 != 0) {
      memcpy(_Dst,*(void **)(lVar15 + 0x2b8),(ulonglong)uVar4);
    }
  }
  else if (uVar4 != 0) {
    iVar10 = uVar4 + 1;
    if ((int)(uVar4 + 1) < 0x10) {
      iVar10 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
    *_Dst = 0;
    local_140 = _Dst;
    uVar9 = FUN_18074b310(_Dst);
    local_130 = CONCAT44(local_130._4_4_,uVar9);
    goto LAB_180218fa2;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar4] = 0;
  }
  local_130 = CONCAT44(*(undefined4 *)(lVar15 + 0x2cc),(undefined4)local_130);
  local_138 = uVar4;
LAB_180218fdd:
  local_110 = *(longlong *)(param_2 + 0x20);
  lVar15 = *(longlong *)(param_2 + 0x58);
  if (local_110 == 0) {
    lVar14 = lVar15;
    if (lVar15 == 0) {
      lVar14 = *(longlong *)(DAT_180d95e90 + 0x50);
    }
    lVar14 = lVar14 + (longlong)iVar3 * 0x70;
  }
  else {
    lVar14 = (longlong)iVar3 * 0x70 + local_110;
  }
  puVar1 = (undefined8 *)(lVar14 + 0x10);
  piVar5 = *(int **)(param_1 + 0x20);
  local_120 = (PSRWLOCK)(lVar14 + 0x70);
  local_118 = 0;
  AcquireSRWLockExclusive(local_120);
  local_118 = 1;
  lVar11 = *(longlong *)(lVar14 + 0x48);
  do {
    if (lVar11 == lVar14 + 0x40) {
      ReleaseSRWLockExclusive(local_120);
      *(void **)(piVar5 + 2) = param_3;
      piVar5[4] = param_4;
      iVar10 = rgl_shader_compile_server_base_node_find(puVar1);
      *piVar5 = iVar10;
      local_128 = iVar10;
      cVar7 = shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),param_3);
      if (cVar7 == '\0') {
        piVar5[2] = 0;
        piVar5[3] = 0;
        piVar5[4] = 0;
      }
      else {
        local_e0 = local_120;
        local_d8 = 0;
        AcquireSRWLockExclusive(local_120);
        local_d8 = 1;
        puVar13 = puVar1;
        puVar6 = *(undefined8 **)(lVar14 + 0x20);
        while (puVar6 != (undefined8 *)0x0) {
          if (*(int *)(puVar6 + 4) < iVar10) {
            puVar6 = (undefined8 *)*puVar6;
          }
          else {
            puVar13 = puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
        }
        if ((puVar13 == puVar1) || (iVar10 < *(int *)(puVar13 + 4))) {
          puVar13 = (undefined8 *)FUN_18019d5e0(puVar1,local_78);
          puVar13 = (undefined8 *)*puVar13;
        }
        puVar13[5] = param_1;
        if ((local_110 == 0) && (lVar15 == 0)) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        FUN_1801f6dd0(param_1,&local_100,iVar3,iVar10,uVar8);
        pppuVar16 = &local_148;
        FUN_1801f58a0();
        local_100 = rglVarString::vftable;
        if (local_f8 != 0) {
          FUN_18074b280();
        }
        local_f8 = 0;
        local_e8 = 0;
        local_100 = rglString_base::vftable;
        if (*(longlong *)(param_2 + 0x20) == 0) {
          if (*(longlong **)(param_2 + 0x58) == (longlong *)0x0) {
            FUN_1801f5c90(0,param_5,*piVar5,0,pppuVar16);
          }
          else {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
            FUN_1801f5d70();
          }
        }
        else {
          FUN_1801f5e80();
        }
        local_c8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
        *(uint *)((longlong)local_c8 + 0x14) = (uint)uVar2;
        *local_c8 = param_3;
        *(int *)(local_c8 + 2) = param_4;
        *(int *)(local_c8 + 3) = iVar10;
        local_d0[0] = iVar10;
        array_destruct_0x30(lVar14 + 0x40,local_60,local_d0);
LAB_1802193c8:
        ReleaseSRWLockExclusive(local_120);
      }
      local_148 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_140 = (undefined1 *)0x0;
      local_130 = local_130 & 0xffffffff00000000;
      local_148 = rglString_base::vftable;
      local_c0 = rglVarString::vftable;
      if (local_b8 != 0) {
        FUN_18074b280();
      }
      local_b8 = 0;
      local_a8 = 0;
      local_c0 = rglString_base::vftable;
      local_a0 = rglVarString::vftable;
      if (local_98 != 0) {
        FUN_18074b280();
      }
      return;
    }
    puVar6 = *(undefined8 **)(lVar11 + 0x28);
    if (((((uint)uVar2 == *(uint *)((longlong)puVar6 + 0x14)) && (*(int *)(puVar6 + 2) == param_4))
        && ((void *)*puVar6 != (void *)0x0)) &&
       (iVar10 = memcmp(param_3,(void *)*puVar6,(longlong)param_4), iVar10 == 0)) {
      if (param_3 != (void *)0x0) {
        FUN_18074b280(param_3);
      }
      *piVar5 = *(int *)(puVar6 + 3);
      if (local_110 == 0) {
        if (lVar15 == 0) {
          FUN_1801f5c90();
        }
        else {
          if (*(longlong **)(param_2 + 0x58) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
          }
          FUN_1801f5d70();
        }
      }
      else {
        FUN_1801f5e80();
      }
      *(undefined8 *)(piVar5 + 2) = *puVar6;
      piVar5[4] = *(int *)(puVar6 + 2);
      puVar13 = *(undefined8 **)(lVar14 + 0x20);
      if (puVar13 == (undefined8 *)0x0) goto LAB_18021915d;
      puVar12 = puVar1;
      do {
        if (*(int *)(puVar13 + 4) < *(int *)(puVar6 + 3)) {
          puVar13 = (undefined8 *)*puVar13;
        }
        else {
          puVar12 = puVar13;
          puVar13 = (undefined8 *)puVar13[1];
        }
      } while (puVar13 != (undefined8 *)0x0);
      if ((puVar12 == puVar1) || (*(int *)(puVar6 + 3) < *(int *)(puVar12 + 4))) {
LAB_18021915d:
        puVar12 = puVar1;
      }
      if (((puVar12 == puVar1) || (puVar12[5] == 0)) ||
         (_Dst = local_140, *(char *)(puVar12[5] + 0x38) == '\0')) {
        shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),*puVar6);
        local_110 = CONCAT44(local_110._4_4_,*(undefined4 *)(puVar6 + 3));
        local_108 = param_1;
        array_destruct_0x30(puVar1,local_70,&local_110);
      }
      else {
        *(undefined8 *)(piVar5 + 6) = *(undefined8 *)(*(longlong *)(puVar12[5] + 0x20) + 0x18);
        *(undefined8 *)(piVar5 + 10) = *(undefined8 *)(*(longlong *)(puVar12[5] + 0x20) + 0x28);
      }
      goto LAB_1802193c8;
    }
    lVar11 = FUN_180772760(lVar11);
  } while( true );
}




// Function: shader_compile_server_profile_build
// Purpose: shader compile server profile build
// Description: Renamed from FUN_180219450 (0x180219450). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_profile_build @ 0x180219450 */

void shader_compile_server_profile_build(longlong param_1,longlong param_2,void *param_3,int param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *_Dst;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined ***pppuVar16;
  undefined **local_148;
  undefined1 *local_140;
  uint local_138;
  undefined8 local_130;
  int local_128;
  PSRWLOCK local_120;
  undefined1 local_118;
  longlong local_110;
  longlong local_108;
  undefined **local_100;
  longlong local_f8;
  undefined4 local_e8;
  PSRWLOCK local_e0;
  undefined1 local_d8;
  int local_d0 [2];
  undefined8 *local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_a8;
  undefined **local_a0;
  longlong local_98;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  undefined1 local_60 [32];
  
  local_80 = 0xfffffffffffffffe;
  FUN_180722e70(&local_a0,param_2 + 0x60);
  FUN_180722e70(&local_c0,param_2 + 0x80);
  uVar2 = *(ushort *)(param_2 + 0x14);
  iVar3 = *(int *)(param_2 + 0xa4);
  _Dst = (undefined1 *)0x0;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (undefined1 *)0x0;
  local_138 = 0;
  lVar15 = *(longlong *)(param_2 + 0x20);
  if ((lVar15 == 0) && (lVar15 = *(longlong *)(param_2 + 0x58), lVar15 == 0)) goto LAB_18021958d;
  uVar4 = *(uint *)(lVar15 + 0x2c0);
  if (*(longlong *)(lVar15 + 0x2b8) == 0) {
LAB_180219552:
    if (uVar4 != 0) {
      memcpy(_Dst,*(void **)(lVar15 + 0x2b8),(ulonglong)uVar4);
    }
  }
  else if (uVar4 != 0) {
    iVar10 = uVar4 + 1;
    if ((int)(uVar4 + 1) < 0x10) {
      iVar10 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
    *_Dst = 0;
    local_140 = _Dst;
    uVar9 = FUN_18074b310(_Dst);
    local_130 = CONCAT44(local_130._4_4_,uVar9);
    goto LAB_180219552;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar4] = 0;
  }
  local_130 = CONCAT44(*(undefined4 *)(lVar15 + 0x2cc),(undefined4)local_130);
  local_138 = uVar4;
LAB_18021958d:
  local_110 = *(longlong *)(param_2 + 0x20);
  lVar15 = *(longlong *)(param_2 + 0x58);
  if (local_110 == 0) {
    lVar14 = lVar15;
    if (lVar15 == 0) {
      lVar14 = *(longlong *)(DAT_180d95e90 + 0x50);
    }
    lVar14 = lVar14 + (longlong)iVar3 * 0x70;
  }
  else {
    lVar14 = (longlong)iVar3 * 0x70 + local_110;
  }
  puVar1 = (undefined8 *)(lVar14 + 0x10);
  piVar5 = *(int **)(param_1 + 8);
  local_120 = (PSRWLOCK)(lVar14 + 0x70);
  local_118 = 0;
  AcquireSRWLockExclusive(local_120);
  local_118 = 1;
  lVar11 = *(longlong *)(lVar14 + 0x48);
  do {
    if (lVar11 == lVar14 + 0x40) {
      ReleaseSRWLockExclusive(local_120);
      *(void **)(piVar5 + 2) = param_3;
      piVar5[4] = param_4;
      iVar10 = rgl_shader_compile_server_base_node_find(puVar1);
      *piVar5 = iVar10;
      local_128 = iVar10;
      cVar7 = shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),param_3);
      if (cVar7 == '\0') {
        piVar5[2] = 0;
        piVar5[3] = 0;
        piVar5[4] = 0;
      }
      else {
        local_e0 = local_120;
        local_d8 = 0;
        AcquireSRWLockExclusive(local_120);
        local_d8 = 1;
        puVar13 = puVar1;
        puVar6 = *(undefined8 **)(lVar14 + 0x20);
        while (puVar6 != (undefined8 *)0x0) {
          if (*(int *)(puVar6 + 4) < iVar10) {
            puVar6 = (undefined8 *)*puVar6;
          }
          else {
            puVar13 = puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
        }
        if ((puVar13 == puVar1) || (iVar10 < *(int *)(puVar13 + 4))) {
          puVar13 = (undefined8 *)FUN_18019d5e0(puVar1,local_78);
          puVar13 = (undefined8 *)*puVar13;
        }
        puVar13[5] = param_1;
        if ((local_110 == 0) && (lVar15 == 0)) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        FUN_1801f6dd0(param_1,&local_100,iVar3,iVar10,uVar8);
        pppuVar16 = &local_148;
        FUN_1801f58a0();
        local_100 = rglVarString::vftable;
        if (local_f8 != 0) {
          FUN_18074b280();
        }
        local_f8 = 0;
        local_e8 = 0;
        local_100 = rglString_base::vftable;
        if (*(longlong *)(param_2 + 0x20) == 0) {
          if (*(longlong **)(param_2 + 0x58) == (longlong *)0x0) {
            FUN_1801f5c90(0,param_5,*piVar5,0,pppuVar16);
          }
          else {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
            FUN_1801f5d70();
          }
        }
        else {
          FUN_1801f5e80();
        }
        local_c8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
        *(uint *)((longlong)local_c8 + 0x14) = (uint)uVar2;
        *local_c8 = param_3;
        *(int *)(local_c8 + 2) = param_4;
        *(int *)(local_c8 + 3) = iVar10;
        local_d0[0] = iVar10;
        array_destruct_0x30(lVar14 + 0x40,local_60,local_d0);
LAB_180219978:
        ReleaseSRWLockExclusive(local_120);
      }
      local_148 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_140 = (undefined1 *)0x0;
      local_130 = local_130 & 0xffffffff00000000;
      local_148 = rglString_base::vftable;
      local_c0 = rglVarString::vftable;
      if (local_b8 != 0) {
        FUN_18074b280();
      }
      local_b8 = 0;
      local_a8 = 0;
      local_c0 = rglString_base::vftable;
      local_a0 = rglVarString::vftable;
      if (local_98 != 0) {
        FUN_18074b280();
      }
      return;
    }
    puVar6 = *(undefined8 **)(lVar11 + 0x28);
    if (((((uint)uVar2 == *(uint *)((longlong)puVar6 + 0x14)) && (*(int *)(puVar6 + 2) == param_4))
        && ((void *)*puVar6 != (void *)0x0)) &&
       (iVar10 = memcmp(param_3,(void *)*puVar6,(longlong)param_4), iVar10 == 0)) {
      if (param_3 != (void *)0x0) {
        FUN_18074b280(param_3);
      }
      *piVar5 = *(int *)(puVar6 + 3);
      if (local_110 == 0) {
        if (lVar15 == 0) {
          FUN_1801f5c90();
        }
        else {
          if (*(longlong **)(param_2 + 0x58) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
          }
          FUN_1801f5d70();
        }
      }
      else {
        FUN_1801f5e80();
      }
      *(undefined8 *)(piVar5 + 2) = *puVar6;
      piVar5[4] = *(int *)(puVar6 + 2);
      puVar13 = *(undefined8 **)(lVar14 + 0x20);
      if (puVar13 == (undefined8 *)0x0) goto LAB_18021970d;
      puVar12 = puVar1;
      do {
        if (*(int *)(puVar13 + 4) < *(int *)(puVar6 + 3)) {
          puVar13 = (undefined8 *)*puVar13;
        }
        else {
          puVar12 = puVar13;
          puVar13 = (undefined8 *)puVar13[1];
        }
      } while (puVar13 != (undefined8 *)0x0);
      if ((puVar12 == puVar1) || (*(int *)(puVar6 + 3) < *(int *)(puVar12 + 4))) {
LAB_18021970d:
        puVar12 = puVar1;
      }
      if (((puVar12 == puVar1) || (puVar12[5] == 0)) ||
         (_Dst = local_140, *(char *)(puVar12[5] + 0x38) == '\0')) {
        shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),*puVar6);
        local_110 = CONCAT44(local_110._4_4_,*(undefined4 *)(puVar6 + 3));
        local_108 = param_1;
        array_destruct_0x30(puVar1,local_70,&local_110);
      }
      else {
        *(undefined8 *)(piVar5 + 6) = *(undefined8 *)(*(longlong *)(puVar12[5] + 8) + 0x18);
        *(undefined8 *)(piVar5 + 10) = *(undefined8 *)(*(longlong *)(puVar12[5] + 8) + 0x28);
      }
      goto LAB_180219978;
    }
    lVar11 = FUN_180772760(lVar11);
  } while( true );
}




// Function: shader_compile_server_tree_allocate
// Purpose: shader compile server tree allocate
// Description: Renamed from FUN_180219a00 (0x180219a00). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_tree_allocate @ 0x180219a00 */

undefined8 * shader_compile_server_tree_allocate(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *_Dst;
  void *pvVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined8 *_Src;
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 < (undefined8 *)param_1[2]) {
    *puVar8 = *param_2;
    uVar4 = param_3[1];
    puVar8[1] = *param_3;
    puVar8[2] = uVar4;
    param_1[1] = param_1[1] + 0x18;
    return (undefined8 *)(param_1[1] + -0x18);
  }
  _Src = (undefined8 *)*param_1;
  lVar7 = ((longlong)puVar8 - (longlong)_Src) / 0x18;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) {
      _Dst = (undefined8 *)0x0;
      goto LAB_180219ab7;
    }
  }
  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x18,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
LAB_180219ab7:
  puVar6 = _Dst;
  if (_Src != puVar8) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
    puVar6 = (undefined8 *)((longlong)pvVar5 + (((longlong)puVar8 - (longlong)_Src) / 0x18) * 0x18);
  }
  *puVar6 = *param_2;
  uVar1 = *(undefined4 *)((longlong)param_3 + 4);
  uVar2 = *(undefined4 *)(param_3 + 1);
  uVar3 = *(undefined4 *)((longlong)param_3 + 0xc);
  *(undefined4 *)(puVar6 + 1) = *(undefined4 *)param_3;
  *(undefined4 *)((longlong)puVar6 + 0xc) = uVar1;
  *(undefined4 *)(puVar6 + 2) = uVar2;
  *(undefined4 *)((longlong)puVar6 + 0x14) = uVar3;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar7 * 3);
  param_1[1] = (longlong)(puVar6 + 3);
  return puVar6;
}




// Function: shader_compile_server_tree_node_compare
// Purpose: shader compile server tree node compare
// Description: Renamed from FUN_180219b40 (0x180219b40). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_tree_node_compare @ 0x180219b40 */

longlong shader_compile_server_tree_node_compare(undefined8 *param_1,uint *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  char local_res8;
  undefined7 uStackX_9;
  
  puVar2 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[2];
    do {
      if (*(uint *)(puVar3 + 4) < *param_2) {
LAB_180219bba:
        puVar4 = (undefined8 *)*puVar3;
        bVar1 = true;
      }
      else {
        if (*(uint *)(puVar3 + 4) == *param_2) {
          if ((*(ushort *)(puVar3 + 6) < (ushort)param_2[4]) ||
             ((*(ushort *)(puVar3 + 6) <= (ushort)param_2[4] &&
              ((*(uint *)((longlong)puVar3 + 0x24) < param_2[1] ||
               ((*(uint *)((longlong)puVar3 + 0x24) == param_2[1] &&
                ((*(uint *)(puVar3 + 5) < param_2[2] ||
                 ((*(uint *)(puVar3 + 5) == param_2[2] &&
                  ((*(uint *)((longlong)puVar3 + 0x2c) < param_2[3] ||
                   ((*(uint *)((longlong)puVar3 + 0x2c) == param_2[3] &&
                    (*(byte *)((longlong)puVar3 + 0x32) < *(byte *)((longlong)param_2 + 0x12))))))))
                 ))))))))) goto LAB_180219bba;
        }
        puVar4 = (undefined8 *)puVar3[1];
        bVar1 = false;
      }
      if (bVar1) {
        puVar3 = puVar2;
      }
      puVar2 = puVar3;
      puVar3 = puVar4;
    } while (puVar4 != (undefined8 *)0x0);
  }
  if ((puVar2 != param_1) && (*(uint *)(puVar2 + 4) <= *param_2)) {
    if (*param_2 != *(uint *)(puVar2 + 4)) goto LAB_180219c6e;
    if ((*(ushort *)(puVar2 + 6) <= (ushort)param_2[4]) &&
       ((*(ushort *)(puVar2 + 6) < (ushort)param_2[4] ||
        ((*(uint *)((longlong)puVar2 + 0x24) <= param_2[1] &&
         ((param_2[1] != *(uint *)((longlong)puVar2 + 0x24) ||
          ((*(uint *)(puVar2 + 5) <= param_2[2] &&
           ((param_2[2] != *(uint *)(puVar2 + 5) ||
            ((*(uint *)((longlong)puVar2 + 0x2c) <= param_2[3] &&
             ((param_2[3] != *(uint *)((longlong)puVar2 + 0x2c) ||
              (*(byte *)((longlong)puVar2 + 0x32) <= *(byte *)((longlong)param_2 + 0x12)))))))))))))
        )))) goto LAB_180219c6e;
  }
  puVar2 = (undefined8 *)string_pair_reset_b(param_1,puVar2,&local_res8,param_2);
  cVar5 = local_res8;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)string_pair_move_data_b(param_1,&local_res8,param_2);
    if (local_res8 == '\0') goto LAB_180219c6e;
    cVar5 = '\0';
  }
  string_pair_reset_a(param_1,&local_res8,puVar2,cVar5,param_2);
  puVar2 = (undefined8 *)CONCAT71(uStackX_9,local_res8);
LAB_180219c6e:
  return (longlong)puVar2 + 0x34;
}




// Function: shader_compile_server_tree_node_create
// Purpose: shader compile server tree node create
// Description: Renamed from FUN_180219c80 (0x180219c80). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_tree_node_create @ 0x180219c80 */

undefined8 * shader_compile_server_tree_node_create(undefined8 *param_1,undefined8 *param_2,uint *param_3)

{
  uint uVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    uVar1 = *param_3;
    puVar3 = (undefined8 *)param_1[2];
    puVar5 = param_1;
    do {
      if (*(uint *)(puVar3 + 4) < uVar1) {
LAB_180219cfc:
        puVar4 = (undefined8 *)*puVar3;
        bVar2 = true;
      }
      else {
        if (*(uint *)(puVar3 + 4) == uVar1) {
          if (*(ushort *)(puVar3 + 6) < (ushort)param_3[4]) goto LAB_180219cfc;
          if (*(ushort *)(puVar3 + 6) <= (ushort)param_3[4]) {
            if (*(uint *)((longlong)puVar3 + 0x24) < param_3[1]) goto LAB_180219cfc;
            if (*(uint *)((longlong)puVar3 + 0x24) == param_3[1]) {
              if (*(uint *)(puVar3 + 5) < param_3[2]) goto LAB_180219cfc;
              if (*(uint *)(puVar3 + 5) == param_3[2]) {
                if ((*(uint *)((longlong)puVar3 + 0x2c) < param_3[3]) ||
                   ((*(uint *)((longlong)puVar3 + 0x2c) == param_3[3] &&
                    (*(byte *)((longlong)puVar3 + 0x32) < *(byte *)((longlong)param_3 + 0x12)))))
                goto LAB_180219cfc;
              }
            }
          }
        }
        puVar4 = (undefined8 *)puVar3[1];
        bVar2 = false;
      }
      if (bVar2) {
        puVar3 = puVar5;
      }
      puVar5 = puVar3;
      puVar3 = puVar4;
    } while (puVar4 != (undefined8 *)0x0);
    if (puVar5 != param_1) {
      if (*(uint *)(puVar5 + 4) <= uVar1) {
        if (uVar1 == *(uint *)(puVar5 + 4)) {
          if ((ushort)param_3[4] < *(ushort *)(puVar5 + 6)) goto LAB_180219d73;
          if ((ushort)param_3[4] <= *(ushort *)(puVar5 + 6)) {
            if (param_3[1] < *(uint *)((longlong)puVar5 + 0x24)) goto LAB_180219d73;
            if (param_3[1] == *(uint *)((longlong)puVar5 + 0x24)) {
              if (param_3[2] < *(uint *)(puVar5 + 5)) goto LAB_180219d73;
              if (param_3[2] == *(uint *)(puVar5 + 5)) {
                if ((param_3[3] < *(uint *)((longlong)puVar5 + 0x2c)) ||
                   ((param_3[3] == *(uint *)((longlong)puVar5 + 0x2c) &&
                    (*(byte *)((longlong)param_3 + 0x12) < *(byte *)((longlong)puVar5 + 0x32)))))
                goto LAB_180219d73;
              }
            }
          }
        }
        *param_2 = puVar5;
        return param_2;
      }
    }
  }
LAB_180219d73:
  *param_2 = param_1;
  return param_2;
}




// Function: shader_compile_server_tree_node_compare_b
// Purpose: shader compile server tree node compare b
// Description: Renamed from FUN_180219d90 (0x180219d90). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_tree_node_compare_b @ 0x180219d90 */

longlong shader_compile_server_tree_node_compare_b(undefined8 *param_1,uint *param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  char cVar5;
  char local_res8;
  undefined7 uStackX_9;
  
  puVar2 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[2];
    do {
      if (*(uint *)(puVar3 + 4) < *param_2) {
LAB_180219e0a:
        puVar4 = (undefined8 *)*puVar3;
        bVar1 = true;
      }
      else {
        if (*(uint *)(puVar3 + 4) == *param_2) {
          if ((*(ushort *)(puVar3 + 6) < (ushort)param_2[4]) ||
             ((*(ushort *)(puVar3 + 6) <= (ushort)param_2[4] &&
              ((*(uint *)((longlong)puVar3 + 0x24) < param_2[1] ||
               ((*(uint *)((longlong)puVar3 + 0x24) == param_2[1] &&
                ((*(uint *)(puVar3 + 5) < param_2[2] ||
                 ((*(uint *)(puVar3 + 5) == param_2[2] &&
                  ((*(uint *)((longlong)puVar3 + 0x2c) < param_2[3] ||
                   ((*(uint *)((longlong)puVar3 + 0x2c) == param_2[3] &&
                    (*(byte *)((longlong)puVar3 + 0x32) < *(byte *)((longlong)param_2 + 0x12))))))))
                 ))))))))) goto LAB_180219e0a;
        }
        puVar4 = (undefined8 *)puVar3[1];
        bVar1 = false;
      }
      if (bVar1) {
        puVar3 = puVar2;
      }
      puVar2 = puVar3;
      puVar3 = puVar4;
    } while (puVar4 != (undefined8 *)0x0);
  }
  if ((puVar2 != param_1) && (*(uint *)(puVar2 + 4) <= *param_2)) {
    if (*param_2 != *(uint *)(puVar2 + 4)) goto LAB_180219ebe;
    if ((*(ushort *)(puVar2 + 6) <= (ushort)param_2[4]) &&
       ((*(ushort *)(puVar2 + 6) < (ushort)param_2[4] ||
        ((*(uint *)((longlong)puVar2 + 0x24) <= param_2[1] &&
         ((param_2[1] != *(uint *)((longlong)puVar2 + 0x24) ||
          ((*(uint *)(puVar2 + 5) <= param_2[2] &&
           ((param_2[2] != *(uint *)(puVar2 + 5) ||
            ((*(uint *)((longlong)puVar2 + 0x2c) <= param_2[3] &&
             ((param_2[3] != *(uint *)((longlong)puVar2 + 0x2c) ||
              (*(byte *)((longlong)puVar2 + 0x32) <= *(byte *)((longlong)param_2 + 0x12)))))))))))))
        )))) goto LAB_180219ebe;
  }
  puVar2 = (undefined8 *)string_pair_reset_b(param_1,puVar2,&local_res8,param_2);
  cVar5 = local_res8;
  if (puVar2 == (undefined8 *)0x0) {
    puVar2 = (undefined8 *)string_pair_move_data_b(param_1,&local_res8,param_2);
    if (local_res8 == '\0') goto LAB_180219ebe;
    cVar5 = '\0';
  }
  string_pair_copy_data_a(param_1,&local_res8,puVar2,cVar5,param_2);
  puVar2 = (undefined8 *)CONCAT71(uStackX_9,local_res8);
LAB_180219ebe:
  return (longlong)puVar2 + 0x34;
}




// Function: shader_compile_server_tree_destruct
// Purpose: shader compile server tree destruct
// Description: Renamed from FUN_180219ed0 (0x180219ed0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_tree_destruct @ 0x180219ed0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_compile_server_tree_destruct(longlong param_1,longlong *param_2)

{
  char cVar1;
  uint *puVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  longlong *plVar8;
  char *pcVar9;
  uint *puVar10;
  longlong *plVar11;
  undefined1 *puVar12;
  longlong *plVar13;
  PVOID pvVar14;
  PSRWLOCK pRVar15;
  longlong lVar16;
  undefined8 *puVar17;
  longlong *plVar18;
  longlong *plVar19;
  longlong *plVar20;
  char *pcVar21;
  char cVar22;
  PSRWLOCK pRVar23;
  uint uVar24;
  longlong lVar25;
  int iVar26;
  undefined1 auStack_288 [32];
  uint *local_268;
  int *local_260;
  undefined4 *local_258;
  undefined4 local_250;
  int local_248;
  longlong local_240;
  longlong *local_238;
  undefined1 local_230;
  char local_228;
  byte local_227;
  longlong *local_220;
  undefined4 local_218 [2];
  longlong local_210;
  undefined **local_208;
  undefined1 *local_200;
  int local_1f8;
  ulonglong local_1f0;
  undefined **local_1e8;
  undefined1 *local_1e0;
  int local_1d8;
  undefined8 local_1d0;
  undefined4 local_1c8;
  int local_1c4;
  uint local_1c0 [2];
  undefined **local_1b8;
  longlong *local_1b0;
  uint local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined4 local_190;
  longlong local_188;
  uint local_180;
  longlong *local_178;
  int local_170 [2];
  longlong local_168;
  longlong lStack_160;
  undefined1 local_158;
  undefined4 local_154;
  PSRWLOCK local_150;
  undefined1 local_148;
  longlong local_140;
  int *local_138;
  longlong local_130;
  PSRWLOCK local_128;
  undefined1 local_120;
  uint local_118 [2];
  PSRWLOCK local_110;
  PSRWLOCK local_108;
  undefined1 local_100;
  PSRWLOCK local_f8;
  undefined1 local_f0;
  PSRWLOCK local_e8;
  undefined1 local_e0;
  PSRWLOCK local_d8;
  undefined1 local_d0;
  undefined1 local_c8 [8];
  undefined1 local_c0 [8];
  longlong *local_b8;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  PSRWLOCK local_a0;
  undefined1 local_98;
  PSRWLOCK local_90;
  undefined1 local_88;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined2 local_50;
  undefined1 local_4e;
  ulonglong local_48;
  
  local_80 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  plVar20 = (longlong *)0x0;
  local_1c8 = 0;
  local_227 = *(byte *)((longlong)param_2 + 0x14);
  local_190 = (undefined4)param_2[2];
  local_138 = (int *)param_2[1];
  iVar26 = *(int *)((longlong)param_2 + 0xa4);
  local_1b8 = rglVarString::vftable;
  local_1a0 = 0;
  local_1b0 = (longlong *)0x0;
  local_1a8 = 0;
  lVar16 = param_2[4];
  plVar18 = plVar20;
  local_1c4 = iVar26;
  local_188 = param_1;
  if (lVar16 != 0) {
    uVar24 = *(uint *)(lVar16 + 0x2c0);
    plVar18 = (longlong *)(ulonglong)uVar24;
    plVar8 = plVar20;
    if (*(longlong *)(lVar16 + 0x2b8) == 0) {
LAB_180219fc3:
      if (uVar24 != 0) {
        memcpy(plVar8,*(void **)(lVar16 + 0x2b8),(size_t)plVar18);
      }
    }
    else if (uVar24 != 0) {
      iVar4 = uVar24 + 1;
      if ((int)(uVar24 + 1) < 0x10) {
        iVar4 = 0x10;
      }
      plVar8 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
      *(undefined1 *)plVar8 = 0;
      local_1b0 = plVar8;
      uVar5 = FUN_18074b310(plVar8);
      local_1a0 = CONCAT44(local_1a0._4_4_,uVar5);
      goto LAB_180219fc3;
    }
    if (plVar8 != (longlong *)0x0) {
      *(undefined1 *)((longlong)plVar18 + (longlong)plVar8) = 0;
    }
    local_1a0 = CONCAT44(*(undefined4 *)(lVar16 + 0x2cc),(undefined4)local_1a0);
    local_1a8 = uVar24;
  }
  local_168 = -1;
  lStack_160 = CONCAT26(lStack_160._6_2_,0xffffffffffff);
  uVar24 = 0xffffffff;
  local_180 = 0xffffffff;
  local_220 = (longlong *)0x0;
  local_178 = (longlong *)0x0;
  cVar22 = 0 < (int)plVar18;
  local_228 = cVar22;
  if ((int)plVar18 < 1) {
    pcVar9 = *(char **)(*param_2 + 0x18);
    pcVar21 = "";
    if (pcVar9 != (char *)0x0) {
      pcVar21 = pcVar9;
    }
    local_60 = 0x1505;
    cVar1 = *pcVar21;
    while (cVar1 != '\0') {
      pcVar21 = pcVar21 + 1;
      local_60 = local_60 * 0x21 + (int)cVar1;
      cVar1 = *pcVar21;
    }
    local_60 = local_60 ^ *(uint *)(*(longlong *)(*param_2 + 0xa8) + 0xc);
    lVar16 = param_2[1];
    local_5c = (undefined4)((ulonglong)lVar16 >> 0x20);
    local_58 = (undefined4)lVar16;
    local_54 = (undefined4)param_2[2];
    local_50 = *(undefined2 *)((longlong)param_2 + 0x14);
    local_4e = *(undefined1 *)((longlong)param_2 + 0xa4);
    puVar10 = (uint *)FUN_1801f7610(lVar16,local_c0,&local_60);
    uVar24 = *puVar10;
    plVar20 = *(longlong **)(puVar10 + 2);
    puVar10[2] = 0;
    puVar10[3] = 0;
    local_198 = 0;
    local_220 = plVar20;
    local_180 = uVar24;
    local_178 = plVar20;
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x38))();
    }
  }
  else {
    pcVar9 = "";
    if (*(char **)(*param_2 + 0x18) != (char *)0x0) {
      pcVar9 = *(char **)(*param_2 + 0x18);
    }
    local_170[0] = 0x1505;
    cVar22 = *pcVar9;
    while (cVar22 != '\0') {
      pcVar9 = pcVar9 + 1;
      local_170[0] = local_170[0] * 0x21 + (int)cVar22;
      cVar22 = *pcVar9;
    }
    local_168 = param_2[1];
    lStack_160 = param_2[2];
    local_158 = *(undefined1 *)((longlong)param_2 + 0xa4);
    local_154 = (undefined4)param_2[0x14];
    pRVar23 = (PSRWLOCK)(param_2[4] + 0x368);
    local_148 = 1;
    local_150 = pRVar23;
    AcquireSRWLockShared(pRVar23);
    shader_compile_entry_tree_find(param_2[4] + 0x330,&local_210,local_170);
    if (local_210 != param_2[4] + 0x330) {
      uVar24 = *(uint *)(local_210 + 0x40);
      local_180 = uVar24;
    }
    ReleaseSRWLockShared(pRVar23);
    cVar22 = local_228;
  }
  local_1c0[0] = uVar24;
  if (uVar24 == 0xffffffff) {
LAB_18021a703:
    if ((*(int *)(DAT_180d91d90 + 0x5b0) == 0) && (*(int *)(DAT_180d91d90 + 0x620) != 0)) {
      shader_load_root();
    }
    if (*(char *)(DAT_180d91cf0 + 0xe8) == '\0') {
      local_230 = *(undefined1 *)((longlong)param_2 + 0xac);
      local_240 = *param_2;
      puVar12 = &DAT_180a6d643;
      if ((undefined1 *)param_2[0x11] != (undefined1 *)0x0) {
        puVar12 = (undefined1 *)param_2[0x11];
      }
      local_238 = param_2 + 5;
      local_250 = 0xffffffff;
      local_258 = local_218;
      local_260 = local_138;
      local_268 = (uint *)CONCAT44(local_268._4_4_,local_190);
      local_248 = iVar26;
      lVar16 = shader_get_profile_name(DAT_180d91cf8,param_2 + 0xc,puVar12,local_227);
      plVar20 = local_220;
      if (lVar16 != 0) {
        local_260 = local_170;
        local_268 = &local_60;
        shader_compile_server_profile_resolve_b(param_1,param_2,lVar16,local_218[0]);
        plVar20 = local_220;
      }
    }
    else {
      (**(code **)(*(longlong *)*DAT_180d95e90 + 0x40))((longlong *)*DAT_180d95e90,param_2);
      plVar20 = local_220;
    }
    goto LAB_18021a9e0;
  }
  puVar10 = *(uint **)(param_1 + 0x10);
  if (cVar22 != '\0') {
    plVar20 = (longlong *)param_2[4];
  }
  plVar8 = plVar20 + (longlong)iVar26 * 0xe + 2;
  pRVar23 = (PSRWLOCK)(plVar20 + (longlong)iVar26 * 0xe + 0xe);
  local_a8 = 1;
  local_b0 = pRVar23;
  AcquireSRWLockShared(pRVar23);
  plVar13 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
  plVar19 = plVar8;
  if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 4] != (longlong *)0x0) {
    do {
      if ((int)plVar13[4] < (int)uVar24) {
        plVar11 = (longlong *)*plVar13;
      }
      else {
        plVar11 = (longlong *)plVar13[1];
        plVar19 = plVar13;
      }
      plVar13 = plVar11;
    } while (plVar11 != (longlong *)0x0);
    if (((plVar19 != plVar8) && ((int)plVar19[4] <= (int)uVar24)) && (plVar19[5] != 0)) {
      if (*(char *)(plVar19[5] + 0x38) != '\0') {
        puVar2 = *(uint **)(plVar19[5] + 0x10);
        *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar2 + 6);
        *puVar10 = *puVar2;
        puVar10[1] = puVar2[1];
        puVar10[4] = puVar2[4];
        *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(puVar2 + 10);
        puVar10[8] = puVar2[8];
        *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar2 + 2);
        ReleaseSRWLockShared(pRVar23);
        plVar20 = local_178;
        goto LAB_18021a9e0;
      }
      plVar18 = (longlong *)(ulonglong)local_1a8;
      local_220 = local_178;
      uVar24 = local_180;
    }
  }
  iVar4 = (int)plVar18;
  ReleaseSRWLockShared(pRVar23);
  local_150 = (PSRWLOCK)0x0;
  if ((local_228 == '\0') && (local_220 == (longlong *)DAT_180d95e90[10])) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  local_268 = (uint *)CONCAT71(local_268._1_7_,uVar3);
  FUN_1801f6dd0();
  pRVar15 = (PSRWLOCK)0x0;
  if (local_228 != '\0') {
    puVar12 = (undefined1 *)0x0;
    local_1e8 = rglVarString::vftable;
    local_210 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d8 = 0;
    local_1d0 = 0;
    local_1c8 = 1;
    if (local_1b0 == (longlong *)0x0) {
LAB_18021a366:
      if (iVar4 != 0) {
        memcpy(puVar12,local_1b0,(size_t)plVar18);
      }
    }
    else if (iVar4 != 0) {
      iVar6 = iVar4 + 1;
      if (iVar6 < 0x10) {
        iVar6 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
      *puVar12 = 0;
      local_1e0 = puVar12;
      local_210 = FUN_18074b310(puVar12);
      local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      goto LAB_18021a366;
    }
    if (puVar12 != (undefined1 *)0x0) {
      *(undefined1 *)((longlong)plVar18 + (longlong)puVar12) = 0;
    }
    local_1d0 = CONCAT44(local_1a0._4_4_,(undefined4)local_1d0);
    local_1d8 = iVar4;
    if (0 < local_1f8) {
      iVar6 = local_1f8 + iVar4;
      local_198 = CONCAT44(local_198._4_4_,iVar6);
      if (iVar6 != 0) {
        uVar7 = iVar6 + 1;
        if (puVar12 == (undefined1 *)0x0) {
          if ((int)uVar7 < 0x10) {
            uVar7 = 0x10;
          }
          puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
          *puVar12 = 0;
        }
        else {
          if (uVar7 <= (uint)local_210) goto LAB_18021a40b;
          local_268 = (uint *)CONCAT71(local_268._1_7_,0x13);
          puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar7,0x10);
        }
        local_1e0 = puVar12;
        local_210 = FUN_18074b310(puVar12);
        local_1d0 = CONCAT44(local_1d0._4_4_,(int)local_210);
      }
LAB_18021a40b:
      memcpy((undefined1 *)((longlong)plVar18 + (longlong)puVar12),local_200,
             (longlong)(local_1f8 + 1));
      local_1d8 = (int)local_198;
    }
    iVar4 = local_1d8;
    if (local_200 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_1f0 = CONCAT44((int)((ulonglong)local_1a0 >> 0x20),(int)local_210);
    local_1d8 = 0;
    local_1c8 = 0;
    local_1e0 = (undefined1 *)0x0;
    local_1d0 = 0;
    local_1e8 = rglString_base::vftable;
    pRVar15 = local_150;
    local_200 = puVar12;
    local_1f8 = iVar4;
  }
  local_98 = 1;
  local_a0 = pRVar23;
  AcquireSRWLockShared(pRVar23);
  plVar18 = plVar20 + (longlong)iVar26 * 0xe + 8;
  plVar13 = plVar18;
  plVar19 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 10];
  if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 10] == (longlong *)0x0) {
LAB_18021a4d7:
    plVar13 = plVar18;
  }
  else {
    do {
      if ((int)plVar19[4] < (int)uVar24) {
        plVar11 = (longlong *)*plVar19;
      }
      else {
        plVar11 = (longlong *)plVar19[1];
        plVar13 = plVar19;
      }
      plVar19 = plVar11;
    } while (plVar11 != (longlong *)0x0);
    if ((plVar13 == plVar18) || ((int)uVar24 < (int)plVar13[4])) goto LAB_18021a4d7;
  }
  if (plVar13 != plVar18) {
    pRVar15 = (PSRWLOCK)plVar13[5];
  }
  ReleaseSRWLockShared(pRVar23);
  if (pRVar15 == (PSRWLOCK)0x0) {
    pvVar14 = (PVOID)FUN_1801f6fe0();
    plVar18 = local_220;
    if (pvVar14 == (PVOID)0x0) {
      if (local_228 == '\0') {
        pRVar23 = (PSRWLOCK)(local_220 + 0x6d);
        local_f0 = 0;
        local_f8 = pRVar23;
        AcquireSRWLockExclusive(pRVar23);
        local_f0 = 1;
        lVar16 = plVar18[100];
        shader_compile_server_tree_node_create(lVar16,&local_130,&local_60);
        if (local_130 != lVar16) {
          *(longlong *)(lVar16 + 0x20) = *(longlong *)(lVar16 + 0x20) + -1;
          FUN_180772760(local_130);
          FUN_1807723f0(local_130,lVar16);
        }
      }
      else {
        pRVar23 = (PSRWLOCK)(param_2[4] + 0x368);
        local_100 = 0;
        local_108 = pRVar23;
        AcquireSRWLockExclusive(pRVar23);
        local_100 = 1;
        lVar16 = param_2[4];
        lVar25 = lVar16 + 0x330;
        shader_compile_entry_tree_find(lVar25,&local_140,local_170);
        if (local_140 != lVar25) {
          plVar20 = (longlong *)(lVar16 + 0x350);
          *plVar20 = *plVar20 + -1;
          FUN_180772760(local_140);
          FUN_1807723f0(local_140,lVar25);
          if (local_140 != 0) {
            FUN_18074b280(local_140);
          }
        }
      }
      ReleaseSRWLockExclusive(pRVar23);
      local_208 = rglVarString::vftable;
      if (local_200 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_200 = (undefined1 *)0x0;
      local_1f0 = local_1f0 & 0xffffffff00000000;
      local_208 = rglString_base::vftable;
      param_1 = local_188;
      iVar26 = local_1c4;
      goto LAB_18021a703;
    }
    *puVar10 = uVar24;
    pRVar15 = (PSRWLOCK)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
    *(uint *)((longlong)&pRVar15[2].Ptr + 4) = (uint)local_227;
    pRVar15->Ptr = pvVar14;
    *(undefined4 *)&pRVar15[2].Ptr = local_218[0];
    *(uint *)&pRVar15[3].Ptr = uVar24;
    local_120 = 0;
    local_128 = pRVar23;
    AcquireSRWLockExclusive(pRVar23);
    local_120 = 1;
    local_118[0] = uVar24;
    local_110 = pRVar15;
    array_destruct_0x30(plVar20 + (longlong)iVar26 * 0xe + 8,local_70,local_118);
    ReleaseSRWLockExclusive(pRVar23);
  }
  lVar16 = local_188;
  puVar10[4] = *(uint *)&pRVar15[2].Ptr;
  pvVar14 = pRVar15->Ptr;
  *(PVOID *)(puVar10 + 2) = pvVar14;
  *puVar10 = uVar24;
  if (pvVar14 == (PVOID)0x0) {
    lVar16 = FUN_1801f7330();
    local_88 = 1;
    local_90 = pRVar23;
    AcquireSRWLockShared(pRVar23);
    plVar18 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
    plVar13 = plVar8;
    if ((longlong *)plVar20[(longlong)iVar26 * 0xe + 4] == (longlong *)0x0) {
LAB_18021a766:
      plVar13 = plVar8;
    }
    else {
      do {
        if ((int)plVar18[4] < (int)uVar24) {
          plVar19 = (longlong *)*plVar18;
        }
        else {
          plVar19 = (longlong *)plVar18[1];
          plVar13 = plVar18;
        }
        plVar18 = plVar19;
      } while (plVar19 != (longlong *)0x0);
      if ((plVar13 == plVar8) || ((int)uVar24 < (int)plVar13[4])) goto LAB_18021a766;
    }
    if (plVar13 != plVar8) {
      puVar2 = *(uint **)(plVar13[5] + 0x10);
      *(undefined8 *)(puVar10 + 6) = *(undefined8 *)(puVar2 + 6);
      *(undefined8 *)(puVar10 + 2) = *(undefined8 *)(puVar2 + 2);
      *puVar10 = *puVar2;
      puVar10[1] = puVar2[1];
      puVar10[4] = puVar2[4];
      *(undefined8 *)(puVar10 + 10) = *(undefined8 *)(puVar2 + 10);
      puVar10[8] = puVar2[8];
    }
    ReleaseSRWLockShared(pRVar23);
    lVar25 = local_188;
    if (plVar13 == plVar8) {
      shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4),lVar16);
      local_e0 = 0;
      local_e8 = pRVar23;
      AcquireSRWLockExclusive(pRVar23);
      local_e0 = 1;
      plVar18 = plVar8;
      plVar20 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
      while (plVar20 != (longlong *)0x0) {
        if ((int)plVar20[4] < (int)uVar24) {
          plVar20 = (longlong *)*plVar20;
        }
        else {
          plVar18 = plVar20;
          plVar20 = (longlong *)plVar20[1];
        }
      }
      if ((plVar18 == plVar8) || ((int)uVar24 < (int)plVar18[4])) {
        local_268 = local_1c0;
        puVar17 = (undefined8 *)FUN_18019d5e0(plVar8,local_c8);
        plVar18 = (longlong *)*puVar17;
      }
      plVar18[5] = lVar25;
      ReleaseSRWLockExclusive(pRVar23);
    }
    if (lVar16 != 0) {
      FUN_18074b280(lVar16);
    }
  }
  else {
    shader_compile_profile_invoke_by_index(DAT_180d95e90,local_188,*(undefined4 *)((longlong)param_2 + 0xa4));
    local_d0 = 0;
    local_d8 = pRVar23;
    AcquireSRWLockExclusive(pRVar23);
    local_d0 = 1;
    plVar18 = plVar8;
    plVar20 = (longlong *)plVar20[(longlong)iVar26 * 0xe + 4];
    while (plVar20 != (longlong *)0x0) {
      if ((int)plVar20[4] < (int)uVar24) {
        plVar20 = (longlong *)*plVar20;
      }
      else {
        plVar18 = plVar20;
        plVar20 = (longlong *)plVar20[1];
      }
    }
    if ((plVar18 == plVar8) || ((int)uVar24 < (int)plVar18[4])) {
      local_268 = local_1c0;
      puVar17 = (undefined8 *)FUN_18019d5e0(plVar8,local_78);
      plVar18 = (longlong *)*puVar17;
    }
    plVar18[5] = lVar16;
    ReleaseSRWLockExclusive(pRVar23);
  }
  local_208 = rglVarString::vftable;
  if (local_200 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_200 = (undefined1 *)0x0;
  local_1f0 = local_1f0 & 0xffffffff00000000;
  local_208 = rglString_base::vftable;
  plVar20 = local_220;
LAB_18021a9e0:
  if (plVar20 != (longlong *)0x0) {
    (**(code **)(*plVar20 + 0x38))();
  }
  local_1b8 = rglVarString::vftable;
  if (local_1b0 != (longlong *)0x0) {
    FUN_18074b280(local_1b0);
  }
  return;
}




// Function: std_ostream_widen
// Purpose: std ostream widen
// Description: Renamed from FUN_18021aa40 (0x18021aa40). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* std_ostream_widen @ 0x18021aa40 */

basic_ostream<char,std::char_traits<char>_> *
std_ostream_widen(basic_ostream<char,std::char_traits<char>_> *param_1)

{
  char cVar1;
  
  cVar1 = std::basic_ios<char,std::char_traits<char>_>::widen
                    ((basic_ios<char,std::char_traits<char>_> *)
                     (param_1 + *(int *)(*(longlong *)param_1 + 4)),'\n');
  std::basic_ostream<char,std::char_traits<char>_>::put(param_1,cVar1);
  std::basic_ostream<char,std::char_traits<char>_>::flush(param_1);
  return param_1;
}




// Function: string_map_find_node_18021aa80
// Purpose: string map find node
// Description: Renamed from FUN_18021aa80 (0x18021aa80). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_map_find_node_18021aa80 @ 0x18021aa80 */

longlong * string_map_find_node_18021aa80(longlong param_1,longlong *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  byte *pbVar6;
  longlong lVar7;
  undefined8 uVar8;
  char local_res8 [8];
  
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x28));
  FUN_180722ca0(lVar4 + 0x20,param_3);
  lVar5 = string_map_find_node(param_1,local_res8,lVar4 + 0x20);
  if (local_res8[0] == '\0') {
    varstring_node_free();
    uVar2 = 0;
    goto LAB_18021ab45;
  }
  if (lVar5 == param_1) {
LAB_18021ab1f:
    uVar8 = 0;
  }
  else {
    if (*(int *)(lVar5 + 0x30) != 0) {
      if (*(int *)(lVar4 + 0x30) != 0) {
        pbVar6 = *(byte **)(lVar5 + 0x28);
        lVar7 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar3 = (uint)pbVar6[lVar7];
          if (bVar1 != uVar3) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar3 != 0);
        if ((int)(bVar1 - uVar3) < 1) goto LAB_18021ab17;
      }
      goto LAB_18021ab1f;
    }
LAB_18021ab17:
    uVar8 = 1;
  }
  FUN_1807727b0(lVar4,lVar5,param_1,uVar8);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  uVar2 = 1;
  lVar5 = lVar4;
LAB_18021ab45:
  *param_2 = lVar5;
  *(undefined1 *)(param_2 + 1) = uVar2;
  return param_2;
}




// Function: list_unlink_node_a
// Purpose: list unlink node a
// Description: Renamed from FUN_18021ab70 (0x18021ab70). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* list_unlink_node_a @ 0x18021ab70 */

void list_unlink_node_a(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  rgl_string_base_insert_or_assign(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: list_unlink_node_b
// Purpose: list unlink node b
// Description: Renamed from FUN_18021ab90 (0x18021ab90). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* list_unlink_node_b @ 0x18021ab90 */

void list_unlink_node_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  physx_callback_tree_destroy_wrapper(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: string_pair_destructor
// Purpose: string pair destructor
// Description: Renamed from FUN_18021abb0 (0x18021abb0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_destructor @ 0x18021abb0 */

undefined8 * string_pair_destructor(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  
  uVar4 = *param_2;
  uVar1 = *(undefined4 *)(param_2 + 3);
  uVar5 = param_2[2];
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar3 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[2] = 0;
  param_2[4] = 0;
  param_1[2] = rtti_type_descriptor_get_c;
  param_1[3] = thread_context_wrapper;
  puVar6 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c,0xfffffffffffffffe);
  *puVar6 = uVar4;
  puVar6[1] = rglString_base::vftable;
  puVar6[2] = 0;
  *(undefined4 *)(puVar6 + 3) = 0;
  puVar6[1] = rglVarString::vftable;
  puVar6[4] = 0;
  puVar6[2] = 0;
  *(undefined4 *)(puVar6 + 3) = 0;
  *(undefined4 *)(puVar6 + 3) = uVar1;
  puVar6[2] = uVar5;
  *(undefined4 *)((longlong)puVar6 + 0x24) = uVar2;
  *(undefined4 *)(puVar6 + 4) = uVar3;
  *param_1 = puVar6;
  param_2[1] = rglVarString::vftable;
  if (param_2[2] != 0) {
    FUN_18074b280();
  }
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[1] = rglString_base::vftable;
  return param_1;
}




// Function: shader_compile_entry_tree_upper_bound
// Purpose: shader compile entry tree upper bound
// Description: Renamed from FUN_18021ad20 (0x18021ad20). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_entry_tree_upper_bound @ 0x18021ad20 */

undefined8 * shader_compile_entry_tree_upper_bound(undefined8 *param_1,undefined8 *param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined1 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  bool bVar6;
  
  uVar1 = *param_3;
  bVar6 = true;
  puVar4 = (undefined8 *)param_1[2];
  puVar2 = param_1;
  while (puVar4 != (undefined8 *)0x0) {
    bVar6 = uVar1 < (ulonglong)puVar4[4];
    puVar2 = puVar4;
    if (bVar6) {
      puVar4 = (undefined8 *)puVar4[1];
    }
    else {
      puVar4 = (undefined8 *)*puVar4;
    }
  }
  puVar4 = puVar2;
  if (bVar6) {
    if (puVar2 != (undefined8 *)param_1[1]) {
      puVar4 = (undefined8 *)FUN_180772390(puVar2);
      goto LAB_18021ad87;
    }
  }
  else {
LAB_18021ad87:
    if (uVar1 <= (ulonglong)puVar4[4]) {
      uVar3 = 0;
      goto LAB_18021addb;
    }
  }
  puVar4 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 5));
  puVar4[4] = *param_3;
  if ((puVar2 == param_1) || (uVar1 < (ulonglong)puVar2[4])) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  FUN_1807727b0(puVar4,puVar2,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
  uVar3 = 1;
LAB_18021addb:
  *param_2 = puVar4;
  *(undefined1 *)(param_2 + 1) = uVar3;
  return param_2;
}




// Function: resource_desc_destruct_18021ae00
// Purpose: resource desc destruct
// Description: Renamed from FUN_18021ae00 (0x18021ae00). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* resource_desc_destruct_18021ae00 @ 0x18021ae00 */

void resource_desc_destruct_18021ae00(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x68) {
    resource_desc_destruct(lVar2 + 8);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: rgl_shader_compile_server_base_string_reset
// Purpose: RGL shader compile server base string reset
// Description: Renamed from FUN_18021ae70 (0x18021ae70). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_string_reset @ 0x18021ae70 */

void rgl_shader_compile_server_base_string_reset(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *_Src;
  longlong lVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *_Dst;
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 < (undefined8 *)param_1[2]) {
    param_1[1] = puVar1 + 1;
    *puVar1 = *param_2;
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar2 = (longlong)puVar1 - (longlong)_Src >> 3;
  if (lVar2 == 0) {
    lVar2 = 1;
  }
  else {
    lVar2 = lVar2 * 2;
    if (lVar2 == 0) {
      _Dst = (undefined8 *)0x0;
      goto LAB_18021aef6;
    }
  }
  _Dst = (undefined8 *)((longlong)param_1 + param_1[0x43] + 0x18);
  param_1[0x43] = param_1[0x43] + lVar2 * 8;
LAB_18021aef6:
  puVar4 = _Dst;
  if (_Src != puVar1) {
    pvVar3 = memmove(_Dst,_Src,(longlong)puVar1 - (longlong)_Src);
    puVar4 = (undefined8 *)((longlong)pvVar3 + ((longlong)puVar1 - (longlong)_Src >> 3) * 8);
  }
  *puVar4 = *param_2;
  param_1[1] = puVar4 + 1;
  *param_1 = _Dst;
  param_1[2] = _Dst + lVar2;
  return;
}




// Function: shader_compile_server_profile_resolve_b
// Purpose: shader compile server profile resolve b
// Description: Renamed from FUN_18021af50 (0x18021af50). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_server_profile_resolve_b @ 0x18021af50 */

void shader_compile_server_profile_resolve_b(longlong param_1,longlong param_2,void *param_3,int param_4,undefined8 param_5)

{
  undefined8 *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined8 *puVar6;
  char cVar7;
  undefined1 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 *_Dst;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined ***pppuVar16;
  undefined **local_148;
  undefined1 *local_140;
  uint local_138;
  undefined8 local_130;
  int local_128;
  PSRWLOCK local_120;
  undefined1 local_118;
  longlong local_110;
  longlong local_108;
  undefined **local_100;
  longlong local_f8;
  undefined4 local_e8;
  PSRWLOCK local_e0;
  undefined1 local_d8;
  int local_d0 [2];
  undefined8 *local_c8;
  undefined **local_c0;
  longlong local_b8;
  undefined4 local_a8;
  undefined **local_a0;
  longlong local_98;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [16];
  undefined1 local_60 [32];
  
  local_80 = 0xfffffffffffffffe;
  FUN_180722e70(&local_a0,param_2 + 0x60);
  FUN_180722e70(&local_c0,param_2 + 0x80);
  uVar2 = *(ushort *)(param_2 + 0x14);
  iVar3 = *(int *)(param_2 + 0xa4);
  _Dst = (undefined1 *)0x0;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (undefined1 *)0x0;
  local_138 = 0;
  lVar15 = *(longlong *)(param_2 + 0x20);
  if ((lVar15 == 0) && (lVar15 = *(longlong *)(param_2 + 0x58), lVar15 == 0)) goto LAB_18021b08d;
  uVar4 = *(uint *)(lVar15 + 0x2c0);
  if (*(longlong *)(lVar15 + 0x2b8) == 0) {
LAB_18021b052:
    if (uVar4 != 0) {
      memcpy(_Dst,*(void **)(lVar15 + 0x2b8),(ulonglong)uVar4);
    }
  }
  else if (uVar4 != 0) {
    iVar10 = uVar4 + 1;
    if ((int)(uVar4 + 1) < 0x10) {
      iVar10 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar10,0x13);
    *_Dst = 0;
    local_140 = _Dst;
    uVar9 = FUN_18074b310(_Dst);
    local_130 = CONCAT44(local_130._4_4_,uVar9);
    goto LAB_18021b052;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[uVar4] = 0;
  }
  local_130 = CONCAT44(*(undefined4 *)(lVar15 + 0x2cc),(undefined4)local_130);
  local_138 = uVar4;
LAB_18021b08d:
  local_110 = *(longlong *)(param_2 + 0x20);
  lVar15 = *(longlong *)(param_2 + 0x58);
  if (local_110 == 0) {
    lVar14 = lVar15;
    if (lVar15 == 0) {
      lVar14 = *(longlong *)(DAT_180d95e90 + 0x50);
    }
    lVar14 = lVar14 + (longlong)iVar3 * 0x70;
  }
  else {
    lVar14 = (longlong)iVar3 * 0x70 + local_110;
  }
  puVar1 = (undefined8 *)(lVar14 + 0x10);
  piVar5 = *(int **)(param_1 + 0x10);
  local_120 = (PSRWLOCK)(lVar14 + 0x70);
  local_118 = 0;
  AcquireSRWLockExclusive(local_120);
  local_118 = 1;
  lVar11 = *(longlong *)(lVar14 + 0x48);
  do {
    if (lVar11 == lVar14 + 0x40) {
      ReleaseSRWLockExclusive(local_120);
      *(void **)(piVar5 + 2) = param_3;
      piVar5[4] = param_4;
      iVar10 = rgl_shader_compile_server_base_node_find(puVar1);
      *piVar5 = iVar10;
      local_128 = iVar10;
      cVar7 = shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),param_3);
      if (cVar7 == '\0') {
        piVar5[2] = 0;
        piVar5[3] = 0;
        piVar5[4] = 0;
      }
      else {
        local_e0 = local_120;
        local_d8 = 0;
        AcquireSRWLockExclusive(local_120);
        local_d8 = 1;
        puVar13 = puVar1;
        puVar6 = *(undefined8 **)(lVar14 + 0x20);
        while (puVar6 != (undefined8 *)0x0) {
          if (*(int *)(puVar6 + 4) < iVar10) {
            puVar6 = (undefined8 *)*puVar6;
          }
          else {
            puVar13 = puVar6;
            puVar6 = (undefined8 *)puVar6[1];
          }
        }
        if ((puVar13 == puVar1) || (iVar10 < *(int *)(puVar13 + 4))) {
          puVar13 = (undefined8 *)FUN_18019d5e0(puVar1,local_78);
          puVar13 = (undefined8 *)*puVar13;
        }
        puVar13[5] = param_1;
        if ((local_110 == 0) && (lVar15 == 0)) {
          uVar8 = 1;
        }
        else {
          uVar8 = 0;
        }
        FUN_1801f6dd0(param_1,&local_100,iVar3,iVar10,uVar8);
        pppuVar16 = &local_148;
        FUN_1801f58a0();
        local_100 = rglVarString::vftable;
        if (local_f8 != 0) {
          FUN_18074b280();
        }
        local_f8 = 0;
        local_e8 = 0;
        local_100 = rglString_base::vftable;
        if (*(longlong *)(param_2 + 0x20) == 0) {
          if (*(longlong **)(param_2 + 0x58) == (longlong *)0x0) {
            FUN_1801f5c90(0,param_5,*piVar5,0,pppuVar16);
          }
          else {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
            FUN_1801f5d70();
          }
        }
        else {
          FUN_1801f5e80();
        }
        local_c8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
        *(uint *)((longlong)local_c8 + 0x14) = (uint)uVar2;
        *local_c8 = param_3;
        *(int *)(local_c8 + 2) = param_4;
        *(int *)(local_c8 + 3) = iVar10;
        local_d0[0] = iVar10;
        array_destruct_0x30(lVar14 + 0x40,local_60,local_d0);
LAB_18021b478:
        ReleaseSRWLockExclusive(local_120);
      }
      local_148 = rglVarString::vftable;
      if (_Dst != (undefined1 *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_140 = (undefined1 *)0x0;
      local_130 = local_130 & 0xffffffff00000000;
      local_148 = rglString_base::vftable;
      local_c0 = rglVarString::vftable;
      if (local_b8 != 0) {
        FUN_18074b280();
      }
      local_b8 = 0;
      local_a8 = 0;
      local_c0 = rglString_base::vftable;
      local_a0 = rglVarString::vftable;
      if (local_98 != 0) {
        FUN_18074b280();
      }
      return;
    }
    puVar6 = *(undefined8 **)(lVar11 + 0x28);
    if (((((uint)uVar2 == *(uint *)((longlong)puVar6 + 0x14)) && (*(int *)(puVar6 + 2) == param_4))
        && ((void *)*puVar6 != (void *)0x0)) &&
       (iVar10 = memcmp(param_3,(void *)*puVar6,(longlong)param_4), iVar10 == 0)) {
      if (param_3 != (void *)0x0) {
        FUN_18074b280(param_3);
      }
      *piVar5 = *(int *)(puVar6 + 3);
      if (local_110 == 0) {
        if (lVar15 == 0) {
          FUN_1801f5c90();
        }
        else {
          if (*(longlong **)(param_2 + 0x58) != (longlong *)0x0) {
            (**(code **)(**(longlong **)(param_2 + 0x58) + 0x28))();
          }
          FUN_1801f5d70();
        }
      }
      else {
        FUN_1801f5e80();
      }
      *(undefined8 *)(piVar5 + 2) = *puVar6;
      piVar5[4] = *(int *)(puVar6 + 2);
      puVar13 = *(undefined8 **)(lVar14 + 0x20);
      if (puVar13 == (undefined8 *)0x0) goto LAB_18021b20d;
      puVar12 = puVar1;
      do {
        if (*(int *)(puVar13 + 4) < *(int *)(puVar6 + 3)) {
          puVar13 = (undefined8 *)*puVar13;
        }
        else {
          puVar12 = puVar13;
          puVar13 = (undefined8 *)puVar13[1];
        }
      } while (puVar13 != (undefined8 *)0x0);
      if ((puVar12 == puVar1) || (*(int *)(puVar6 + 3) < *(int *)(puVar12 + 4))) {
LAB_18021b20d:
        puVar12 = puVar1;
      }
      if (((puVar12 == puVar1) || (puVar12[5] == 0)) ||
         (_Dst = local_140, *(char *)(puVar12[5] + 0x38) == '\0')) {
        shader_compile_profile_invoke_by_index(DAT_180d95e90,param_1,*(undefined4 *)(param_2 + 0xa4),*puVar6);
        local_110 = CONCAT44(local_110._4_4_,*(undefined4 *)(puVar6 + 3));
        local_108 = param_1;
        array_destruct_0x30(puVar1,local_70,&local_110);
      }
      else {
        *(undefined8 *)(piVar5 + 6) = *(undefined8 *)(*(longlong *)(puVar12[5] + 0x10) + 0x18);
        *(undefined8 *)(piVar5 + 10) = *(undefined8 *)(*(longlong *)(puVar12[5] + 0x10) + 0x28);
      }
      goto LAB_18021b478;
    }
    lVar11 = FUN_180772760(lVar11);
  } while( true );
}




// Function: list_node_unlink_variant
// Purpose: list node unlink variant
// Description: Renamed from FUN_18021b500 (0x18021b500). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* list_node_unlink_variant @ 0x18021b500 */

void list_node_unlink_variant(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  resource_desc_destruct_and_unlink(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: string_pair_swap
// Purpose: string pair swap
// Description: Renamed from FUN_18021b520 (0x18021b520). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_swap @ 0x18021b520 */

undefined8 * string_pair_swap(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = rglString_base::vftable;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[1] = rglVarString::vftable;
  param_1[4] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  param_1[2] = param_2[2];
  *(undefined4 *)((longlong)param_1 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[2] = 0;
  param_2[4] = 0;
  param_1[5] = rglString_base::vftable;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[5] = rglVarString::vftable;
  param_1[8] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  param_1[6] = param_2[6];
  *(undefined4 *)((longlong)param_1 + 0x44) = *(undefined4 *)((longlong)param_2 + 0x44);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[6] = 0;
  param_2[8] = 0;
  param_1[9] = rglString_base::vftable;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[9] = rglVarString::vftable;
  param_1[0xc] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  param_1[10] = param_2[10];
  *(undefined4 *)((longlong)param_1 + 100) = *(undefined4 *)((longlong)param_2 + 100);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[10] = 0;
  param_2[0xc] = 0;
  return param_1;
}




// Function: string_base_vftable_init
// Purpose: string base virtual function table init
// Description: Renamed from FUN_18021b630 (0x18021b630). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_base_vftable_init @ 0x18021b630 */

undefined8 * string_base_vftable_init(undefined8 *param_1,longlong param_2)

{
  char *_Src;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<16>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  strcpy_s((char *)param_1[1],0x10,_Src);
  return param_1;
}




// Function: shader_compile_entry_tree_insert
// Purpose: shader compile entry tree insert
// Description: Renamed from FUN_18021b6a0 (0x18021b6a0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_entry_tree_insert @ 0x18021b6a0 */

undefined8 *
shader_compile_entry_tree_insert(undefined8 *param_1,undefined8 *param_2,undefined1 param_3,undefined8 param_4,
             longlong param_5)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 local_res18 [16];
  undefined8 *local_a8;
  longlong local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  longlong local_80;
  undefined8 *local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  
  local_res18[0] = param_3;
  lVar2 = string_pair_swap_variant(param_1,param_4,local_res18,param_5);
  if (lVar2 != 0) {
    string_pair_destructor_b(param_1,param_2,lVar2,local_res18[0],param_5);
    return param_2;
  }
  cVar1 = '\x01';
  puVar4 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[2];
    do {
      puVar4 = puVar3;
      local_78 = puVar4 + 4;
      local_a0 = (longlong)puVar4 + 0x3c;
      local_98 = puVar4 + 7;
      local_90 = puVar4 + 6;
      local_88 = puVar4 + 5;
      local_80 = (longlong)puVar4 + 0x34;
      local_48 = param_5;
      local_70 = param_5 + 0x1c;
      local_68 = param_5 + 0x18;
      local_60 = param_5 + 0x10;
      local_58 = param_5 + 8;
      local_50 = param_5 + 0x14;
      cVar1 = ulong_pair_compare_lt(&local_70,&local_a0);
      if (cVar1 == '\0') {
        puVar3 = (undefined8 *)*puVar4;
      }
      else {
        puVar3 = (undefined8 *)puVar4[1];
      }
    } while (puVar3 != (undefined8 *)0x0);
  }
  puVar3 = puVar4;
  if (cVar1 == '\0') {
LAB_18021b7ee:
    local_78 = puVar3 + 4;
    local_48 = param_5;
    local_70 = param_5 + 0x1c;
    local_68 = param_5 + 0x18;
    local_60 = param_5 + 0x10;
    local_58 = param_5 + 8;
    local_50 = param_5 + 0x14;
    local_a0 = (longlong)puVar3 + 0x3c;
    local_98 = puVar3 + 7;
    local_90 = puVar3 + 6;
    local_88 = puVar3 + 5;
    local_80 = (longlong)puVar3 + 0x34;
    cVar1 = ulong_pair_compare_lt(&local_a0,&local_70);
    if (cVar1 == '\0') goto LAB_18021b876;
  }
  else if (puVar4 != (undefined8 *)param_1[1]) {
    puVar3 = (undefined8 *)FUN_180772390(puVar4);
    goto LAB_18021b7ee;
  }
  string_pair_destructor_b(param_1,&local_a8,puVar4,0,param_5);
  puVar3 = local_a8;
LAB_18021b876:
  *param_2 = puVar3;
  return param_2;
}




// Function: shader_compile_entry_tree_size
// Purpose: shader compile entry tree size
// Description: Renamed from FUN_18021b890 (0x18021b890). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_entry_tree_size @ 0x18021b890 */

undefined8 *
shader_compile_entry_tree_size(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             int *param_5)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 uVar5;
  
  plVar3 = (longlong *)*param_1;
  if ((param_4 == plVar3) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar3, *(int *)(plVar3 + 4) < *param_5)) {
LAB_18021b8ff:
      uVar5 = 0;
      goto LAB_18021b902;
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (((int)param_4[4] < *param_5) && (*param_5 < (int)plVar3[4])) {
      if (*param_4 == 0) goto LAB_18021b8ff;
      uVar5 = 1;
      param_4 = plVar3;
LAB_18021b902:
      if (param_4 != (longlong *)0x0) {
        string_base_is_short(param_1,param_2,param_4,uVar5,param_5);
        return param_2;
      }
    }
  }
  bVar1 = true;
  plVar3 = param_1;
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    plVar4 = (longlong *)param_1[2];
    do {
      plVar3 = plVar4;
      bVar1 = *param_5 < (int)plVar3[4];
      if (*param_5 < (int)plVar3[4]) {
        plVar4 = (longlong *)plVar3[1];
      }
      else {
        plVar4 = (longlong *)*plVar3;
      }
    } while (plVar4 != (longlong *)0x0);
  }
  plVar4 = plVar3;
  if (bVar1) {
    if (plVar3 != (longlong *)param_1[1]) {
      plVar4 = (longlong *)FUN_180772390(plVar3);
      goto LAB_18021b963;
    }
    iVar2 = *param_5;
  }
  else {
LAB_18021b963:
    iVar2 = *param_5;
    if (iVar2 <= (int)plVar4[4]) goto LAB_18021b9e8;
  }
  if ((plVar3 == param_1) || (iVar2 < (int)plVar3[4])) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  *(int *)(plVar4 + 4) = *param_5;
  plVar4[5] = 0;
  plVar4[6] = 0;
  plVar4[7] = 0;
  *(undefined4 *)(plVar4 + 8) = 3;
  FUN_1807727b0(plVar4,plVar3,param_1,uVar5);
  param_1[4] = param_1[4] + 1;
LAB_18021b9e8:
  *param_2 = plVar4;
  return param_2;
}




// Function: rgl_string_base_insert_or_assign
// Purpose: RGL string base insert or assign
// Description: Renamed from FUN_18021ba00 (0x18021ba00). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_string_base_insert_or_assign @ 0x18021ba00 */

void rgl_string_base_insert_or_assign(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      rgl_string_base_insert_or_assign(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: physx_callback_tree_destroy_wrapper
// Purpose: physx callback tree destroy wrapper
// Description: Renamed from FUN_18021ba70 (0x18021ba70). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* physx_callback_tree_destroy_wrapper @ 0x18021ba70 */

void physx_callback_tree_destroy_wrapper(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      physx_callback_tree_destroy_wrapper(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      physx_callback_tree_destroy();
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: resource_desc_destruct_18021bae0
// Purpose: resource desc destruct
// Description: Renamed from FUN_18021bae0 (0x18021bae0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* resource_desc_destruct_18021bae0 @ 0x18021bae0 */

void resource_desc_destruct_18021bae0(longlong *param_1,ulonglong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined4 *_Dst;
  undefined4 *puVar9;
  longlong lVar10;
  undefined8 *_Dst_00;
  longlong lVar11;
  ulonglong uVar12;
  
  _Dst_00 = (undefined8 *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)_Dst_00) / 0x68)) {
    uVar12 = param_2;
    if (param_2 != 0) {
      do {
        memset(_Dst_00,0,0x68);
        rgl_shader_compile_server_base_node_erase(_Dst_00 + 1);
        _Dst_00 = _Dst_00 + 0xd;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      _Dst_00 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(_Dst_00 + param_2 * 0xd);
    return;
  }
  puVar8 = (undefined8 *)*param_1;
  lVar11 = ((longlong)_Dst_00 - (longlong)puVar8) / 0x68;
  uVar12 = lVar11 * 2;
  if (lVar11 == 0) {
    uVar12 = 1;
  }
  if (uVar12 < lVar11 + param_2) {
    uVar12 = lVar11 + param_2;
  }
  puVar6 = (undefined4 *)0x0;
  if (uVar12 != 0) {
    puVar6 = (undefined4 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 0x68,(char)param_1[3],puVar8,0xfffffffffffffffe);
    _Dst_00 = (undefined8 *)param_1[1];
    puVar8 = (undefined8 *)*param_1;
  }
  _Dst = puVar6;
  uVar5 = param_2;
  puVar9 = puVar6;
  if (puVar8 != _Dst_00) {
    lVar11 = (longlong)puVar6 - (longlong)puVar8;
    puVar8 = puVar8 + 5;
    do {
      *_Dst = *(undefined4 *)(puVar8 + -5);
      *(undefined4 *)(lVar11 + -0x24 + (longlong)puVar8) = *(undefined4 *)((longlong)puVar8 + -0x24)
      ;
      *(undefined8 *)((longlong)puVar8 + lVar11 + -0x20) = puVar8[-4];
      uVar4 = puVar8[-2];
      puVar7 = (undefined8 *)(lVar11 + -0x18 + (longlong)puVar8);
      *puVar7 = puVar8[-3];
      puVar7[1] = uVar4;
      *(undefined4 *)(lVar11 + -8 + (longlong)puVar8) = *(undefined4 *)(puVar8 + -1);
      *(undefined8 *)(lVar11 + (longlong)puVar8) = *puVar8;
      *puVar8 = 0;
      puVar7 = (undefined8 *)((longlong)puVar8 + lVar11 + 8);
      *puVar7 = rglString_base::vftable;
      *(undefined8 *)(lVar11 + 0x10 + (longlong)puVar8) = 0;
      *(undefined4 *)(lVar11 + 0x18 + (longlong)puVar8) = 0;
      *puVar7 = rglVarString::vftable;
      *(undefined8 *)(lVar11 + 0x20 + (longlong)puVar8) = 0;
      *(undefined8 *)(lVar11 + 0x10 + (longlong)puVar8) = 0;
      *(undefined4 *)(lVar11 + 0x18 + (longlong)puVar8) = 0;
      *(undefined4 *)(lVar11 + 0x18 + (longlong)puVar8) = *(undefined4 *)(puVar8 + 3);
      *(undefined8 *)(lVar11 + 0x10 + (longlong)puVar8) = puVar8[2];
      *(undefined4 *)(lVar11 + 0x24 + (longlong)puVar8) = *(undefined4 *)((longlong)puVar8 + 0x24);
      *(undefined4 *)(lVar11 + 0x20 + (longlong)puVar8) = *(undefined4 *)(puVar8 + 4);
      *(undefined4 *)(puVar8 + 3) = 0;
      puVar8[2] = 0;
      puVar8[4] = 0;
      uVar1 = *(undefined4 *)((longlong)puVar8 + 0x2c);
      uVar2 = *(undefined4 *)(puVar8 + 6);
      uVar3 = *(undefined4 *)((longlong)puVar8 + 0x34);
      puVar9 = (undefined4 *)(lVar11 + 0x28 + (longlong)puVar8);
      *puVar9 = *(undefined4 *)(puVar8 + 5);
      puVar9[1] = uVar1;
      puVar9[2] = uVar2;
      puVar9[3] = uVar3;
      *(undefined8 *)(lVar11 + 0x38 + (longlong)puVar8) = puVar8[7];
      puVar8[7] = 0;
      _Dst = _Dst + 0x1a;
      puVar7 = puVar8 + 8;
      puVar8 = puVar8 + 0xd;
      puVar9 = _Dst;
    } while (puVar7 != _Dst_00);
  }
  for (; uVar5 != 0; uVar5 = uVar5 - 1) {
    memset(_Dst,0,0x68);
    rgl_shader_compile_server_base_node_erase(_Dst + 2);
    _Dst = _Dst + 0x1a;
  }
  lVar11 = param_1[1];
  lVar10 = *param_1;
  if (lVar10 != lVar11) {
    do {
      resource_desc_destruct(lVar10 + 8);
      lVar10 = lVar10 + 0x68;
    } while (lVar10 != lVar11);
    lVar10 = *param_1;
  }
  if (lVar10 != 0) {
    FUN_18074b280(lVar10);
  }
  *param_1 = (longlong)puVar6;
  param_1[1] = (longlong)(puVar9 + param_2 * 0x1a);
  param_1[2] = (longlong)(puVar6 + uVar12 * 0x1a);
  return;
}




// Function: resource_desc_destruct_and_unlink
// Purpose: resource desc destruct and unlink
// Description: Renamed from FUN_18021bd70 (0x18021bd70). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* resource_desc_destruct_and_unlink @ 0x18021bd70 */

void resource_desc_destruct_and_unlink(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      resource_desc_destruct_and_unlink(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      resource_desc_destruct(param_2 + 9);
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: shader_compile_request_tree_unlink
// Purpose: shader compile request tree unlink
// Description: Renamed from FUN_18021bdf0 (0x18021bdf0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_request_tree_unlink @ 0x18021bdf0 */

void shader_compile_request_tree_unlink(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = param_1[1];
  lVar6 = *param_1;
  lVar5 = (lVar7 - lVar6) / 0x50;
  puVar1 = (undefined8 *)0x0;
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_18021be73;
  }
  puVar1 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x50,(char)param_1[3],lVar6,0xfffffffffffffffe);
  lVar7 = param_1[1];
  lVar6 = *param_1;
LAB_18021be73:
  puVar4 = puVar1;
  if (lVar6 != lVar7) {
    lVar6 = lVar6 - (longlong)puVar1;
    puVar3 = puVar1 + 7;
    do {
      *puVar4 = rglString_base::vftable;
      puVar3[-6] = 0;
      *(undefined4 *)(puVar3 + -5) = 0;
      *puVar4 = rglVarString::vftable;
      puVar3[-4] = 0;
      puVar3[-6] = 0;
      *(undefined4 *)(puVar3 + -5) = 0;
      *(undefined4 *)(puVar3 + -5) = *(undefined4 *)(lVar6 + -0x28 + (longlong)puVar3);
      puVar3[-6] = *(undefined8 *)(lVar6 + -0x30 + (longlong)puVar3);
      *(undefined4 *)((longlong)puVar3 + -0x1c) = *(undefined4 *)(lVar6 + -0x1c + (longlong)puVar3);
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(lVar6 + -0x20 + (longlong)puVar3);
      *(undefined4 *)(lVar6 + -0x28 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar6 + -0x30 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar6 + -0x20 + (longlong)puVar3) = 0;
      puVar3[-3] = *(undefined8 *)(lVar6 + -0x18 + (longlong)puVar3);
      *(undefined4 *)(puVar3 + -2) = *(undefined4 *)(lVar6 + -0x10 + (longlong)puVar3);
      puVar3[-1] = rglString_base::vftable;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      puVar3[-1] = rglVarString::vftable;
      puVar3[2] = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(lVar6 + 8 + (longlong)puVar3);
      *puVar3 = *(undefined8 *)(lVar6 + (longlong)puVar3);
      *(undefined4 *)((longlong)puVar3 + 0x14) = *(undefined4 *)(lVar6 + 0x14 + (longlong)puVar3);
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(lVar6 + 0x10 + (longlong)puVar3);
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar6 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar6 + 0x10 + (longlong)puVar3) = 0;
      puVar4 = puVar4 + 10;
      lVar2 = (longlong)puVar3 + lVar6 + 0x18;
      puVar3 = puVar3 + 10;
    } while (lVar2 != lVar7);
  }
  FUN_180722e70(puVar4,param_2);
  puVar4[4] = *(undefined8 *)(param_2 + 0x20);
  *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(param_2 + 0x28);
  FUN_180722e70(puVar4 + 6,param_2 + 0x30);
  lVar7 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar7) {
    do {
      FUN_1801f5a80(lVar6);
      lVar6 = lVar6 + 0x50;
    } while (lVar6 != lVar7);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = (longlong)puVar1;
  param_1[1] = (longlong)(puVar4 + 10);
  param_1[2] = (longlong)(puVar1 + lVar5 * 10);
  return;
}




// Function: shader_compile_request_tree_destructor
// Purpose: shader compile request tree destructor
// Description: Renamed from FUN_18021bff0 (0x18021bff0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_request_tree_destructor @ 0x18021bff0 */

void shader_compile_request_tree_destructor(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  char *_Src;
  longlong lVar8;
  
  lVar6 = param_1[1];
  lVar7 = *param_1;
  lVar8 = (lVar6 - lVar7) / 0x28;
  puVar3 = (undefined8 *)0x0;
  if (lVar8 == 0) {
    lVar8 = 1;
  }
  else {
    lVar8 = lVar8 * 2;
    if (lVar8 == 0) goto LAB_18021c080;
  }
  puVar3 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 0x28,(char)param_1[3],param_4,0xfffffffffffffffe);
  lVar6 = param_1[1];
  lVar7 = *param_1;
LAB_18021c080:
  puVar4 = puVar3;
  if (lVar7 != lVar6) {
    lVar7 = lVar7 - (longlong)puVar3;
    do {
      *puVar4 = rglString_base::vftable;
      puVar4[1] = 0;
      *(undefined4 *)(puVar4 + 2) = 0;
      *puVar4 = rglConstString<16>::vftable;
      puVar4[1] = puVar4 + 3;
      *(undefined4 *)(puVar4 + 2) = 0;
      *(undefined1 *)(puVar4 + 3) = 0;
      *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(lVar7 + 0x10 + (longlong)puVar4);
      pcVar1 = *(char **)(lVar7 + 8 + (longlong)puVar4);
      _Src = "";
      if (pcVar1 != (char *)0x0) {
        _Src = pcVar1;
      }
      strcpy_s((char *)puVar4[1],0x10,_Src);
      puVar4 = puVar4 + 5;
    } while (lVar7 + (longlong)puVar4 != lVar6);
  }
  string_base_vftable_init(puVar4,param_2);
  puVar2 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)*param_1;
  if (puVar5 != puVar2) {
    do {
      (**(code **)*puVar5)(puVar5,0);
      puVar5 = puVar5 + 5;
    } while (puVar5 != puVar2);
    puVar5 = (undefined8 *)*param_1;
  }
  if (puVar5 != (undefined8 *)0x0) {
    FUN_18074b280(puVar5);
  }
  *param_1 = (longlong)puVar3;
  param_1[1] = (longlong)(puVar4 + 5);
  param_1[2] = (longlong)(puVar3 + lVar8 * 5);
  return;
}




// Function: array_destruct_0x30
// Purpose: array destruct 0x30
// Description: Renamed from FUN_18021c170 (0x18021c170). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* array_destruct_0x30 @ 0x18021c170 */

undefined8 * array_destruct_0x30(undefined8 *param_1,undefined8 *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 5));
  iVar1 = *param_3;
  bVar2 = true;
  *(int *)(puVar5 + 4) = iVar1;
  puVar5[5] = *(undefined8 *)(param_3 + 2);
  puVar6 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar6 != (undefined8 *)0x0) {
    bVar2 = iVar1 < *(int *)(puVar6 + 4);
    puVar3 = puVar6;
    if (iVar1 < *(int *)(puVar6 + 4)) {
      puVar6 = (undefined8 *)puVar6[1];
    }
    else {
      puVar6 = (undefined8 *)*puVar6;
    }
  }
  puVar6 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar6 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_18021c204;
    }
  }
  else {
LAB_18021c204:
    if (*(int *)(puVar5 + 4) <= *(int *)(puVar6 + 4)) {
      FUN_18074b280(puVar5);
      uVar4 = 0;
      goto LAB_18021c247;
    }
  }
  if ((puVar3 == param_1) || (*(int *)(puVar5 + 4) < *(int *)(puVar3 + 4))) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  FUN_1807727b0(puVar5,puVar3,param_1,uVar7);
  param_1[4] = param_1[4] + 1;
  uVar4 = 1;
  puVar6 = puVar5;
LAB_18021c247:
  *param_2 = puVar6;
  *(undefined1 *)(param_2 + 1) = uVar4;
  return param_2;
}




// Function: array_clear_0x24
// Purpose: array clear 0x24
// Description: Renamed from FUN_18021c270 (0x18021c270). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* array_clear_0x24 @ 0x18021c270 */

undefined8 * array_clear_0x24(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  bool bVar7;
  undefined8 uVar8;
  ushort local_38;
  
  uVar2 = param_3[1];
  uVar3 = *(ulonglong *)(param_3 + 2);
  bVar7 = true;
  local_38 = (ushort)*param_3;
  puVar6 = (undefined8 *)param_1[2];
  puVar4 = param_1;
  while (puVar6 != (undefined8 *)0x0) {
    uVar1 = *(ushort *)(puVar6 + 4);
    puVar4 = puVar6;
    if ((local_38 < uVar1) ||
       ((local_38 <= uVar1 &&
        ((uVar2 < *(uint *)((longlong)puVar6 + 0x24) ||
         (((local_38 <= uVar1 && (uVar2 <= *(uint *)((longlong)puVar6 + 0x24))) &&
          (uVar3 < (ulonglong)puVar6[5])))))))) {
      bVar7 = true;
      puVar6 = (undefined8 *)puVar6[1];
    }
    else {
      bVar7 = false;
      puVar6 = (undefined8 *)*puVar6;
    }
  }
  puVar6 = puVar4;
  if (bVar7) {
    if (puVar4 != (undefined8 *)param_1[1]) {
      puVar6 = (undefined8 *)FUN_180772390(puVar4);
      goto LAB_18021c313;
    }
  }
  else {
LAB_18021c313:
    uVar1 = *(ushort *)(puVar6 + 4);
    if ((local_38 <= uVar1) &&
       ((local_38 < uVar1 ||
        ((uVar2 <= *(uint *)((longlong)puVar6 + 0x24) &&
         (((local_38 < uVar1 || (uVar2 < *(uint *)((longlong)puVar6 + 0x24))) ||
          (uVar3 <= (ulonglong)puVar6[5])))))))) {
      uVar5 = 0;
      goto LAB_18021c3b2;
    }
  }
  puVar6 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x30,*(undefined1 *)(param_1 + 5));
  *(undefined2 *)(puVar6 + 4) = *(undefined2 *)param_3;
  *(undefined4 *)((longlong)puVar6 + 0x24) = param_3[1];
  puVar6[5] = *(undefined8 *)(param_3 + 2);
  if (((puVar4 == param_1) || (uVar1 = *(ushort *)(puVar4 + 4), local_38 < uVar1)) ||
     ((local_38 <= uVar1 &&
      ((uVar2 < *(uint *)((longlong)puVar4 + 0x24) ||
       (((local_38 <= uVar1 && (uVar2 <= *(uint *)((longlong)puVar4 + 0x24))) &&
        (uVar3 < (ulonglong)puVar4[5])))))))) {
    uVar8 = 0;
  }
  else {
    uVar8 = 1;
  }
  FUN_1807727b0(puVar6,puVar4,param_1,uVar8);
  param_1[4] = param_1[4] + 1;
  uVar5 = 1;
LAB_18021c3b2:
  *param_2 = puVar6;
  *(undefined1 *)(param_2 + 1) = uVar5;
  return param_2;
}




// Function: string_pair_constructor_empty_a
// Purpose: string pair constructor empty a
// Description: Renamed from FUN_18021c3e0 (0x18021c3e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_constructor_empty_a @ 0x18021c3e0 */

void string_pair_constructor_empty_a(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x30;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_18021c46f;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x30,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_18021c46f:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined8 *)(lVar4 + 0x18 + (longlong)puVar3) = puVar3[3];
      *(undefined1 *)(lVar4 + 0x20 + (longlong)puVar3) = *(undefined1 *)(puVar3 + 4);
      puVar5 = puVar5 + 6;
      puVar1 = puVar3 + 5;
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar7);
  }
  rgl_shader_compile_server_base_node_insert(puVar5,param_2,FUN_180048580);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 6;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 6);
  param_1[2] = (longlong)(puVar2 + lVar6 * 6);
  return;
}




// Function: string_pair_constructor_empty_b
// Purpose: string pair constructor empty b
// Description: Renamed from FUN_18021c5d0 (0x18021c5d0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_constructor_empty_b @ 0x18021c5d0 */

void string_pair_constructor_empty_b(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x30;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_18021c65f;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x30,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_18021c65f:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined8 *)(lVar4 + 0x18 + (longlong)puVar3) = puVar3[3];
      *(undefined1 *)(lVar4 + 0x20 + (longlong)puVar3) = *(undefined1 *)(puVar3 + 4);
      puVar5 = puVar5 + 6;
      puVar1 = puVar3 + 5;
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar7);
  }
  rgl_shader_compile_server_base_node_insert(puVar5,param_2,FUN_180200ff0);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 6;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 6);
  param_1[2] = (longlong)(puVar2 + lVar6 * 6);
  return;
}




// Function: string_pair_constructor_copy_a
// Purpose: string pair constructor copy a
// Description: Renamed from FUN_18021c7c0 (0x18021c7c0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_constructor_copy_a @ 0x18021c7c0 */

void string_pair_constructor_copy_a(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x30;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_18021c84f;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x30,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_18021c84f:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined8 *)(lVar4 + 0x18 + (longlong)puVar3) = puVar3[3];
      *(undefined1 *)(lVar4 + 0x20 + (longlong)puVar3) = *(undefined1 *)(puVar3 + 4);
      puVar5 = puVar5 + 6;
      puVar1 = puVar3 + 5;
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar7);
  }
  rgl_shader_compile_server_base_node_insert(puVar5,param_2,material_set_self_illum_and_pbr);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 6;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 6);
  param_1[2] = (longlong)(puVar2 + lVar6 * 6);
  return;
}




// Function: string_pair_constructor_copy_b
// Purpose: string pair constructor copy b
// Description: Renamed from FUN_18021c9b0 (0x18021c9b0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_constructor_copy_b @ 0x18021c9b0 */

void string_pair_constructor_copy_b(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x30;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_18021ca3f;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x30,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_18021ca3f:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined8 *)(lVar4 + 0x18 + (longlong)puVar3) = puVar3[3];
      *(undefined1 *)(lVar4 + 0x20 + (longlong)puVar3) = *(undefined1 *)(puVar3 + 4);
      puVar5 = puVar5 + 6;
      puVar1 = puVar3 + 5;
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar7);
  }
  rgl_shader_compile_server_base_node_insert(puVar5,param_2,material_set_particle_shading);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 6;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 6);
  param_1[2] = (longlong)(puVar2 + lVar6 * 6);
  return;
}




// Function: string_pair_assign_copy_a
// Purpose: string pair assign copy a
// Description: Renamed from FUN_18021cba0 (0x18021cba0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_assign_copy_a @ 0x18021cba0 */

void string_pair_assign_copy_a(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x30;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_18021cc2f;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x30,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_18021cc2f:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined8 *)(lVar4 + 0x18 + (longlong)puVar3) = puVar3[3];
      *(undefined1 *)(lVar4 + 0x20 + (longlong)puVar3) = *(undefined1 *)(puVar3 + 4);
      puVar5 = puVar5 + 6;
      puVar1 = puVar3 + 5;
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar7);
  }
  rgl_shader_compile_server_base_node_insert(puVar5,param_2,material_set_water_surface);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 6;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 6);
  param_1[2] = (longlong)(puVar2 + lVar6 * 6);
  return;
}




// Function: string_pair_assign_copy_b
// Purpose: string pair assign copy b
// Description: Renamed from FUN_18021cd90 (0x18021cd90). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_assign_copy_b @ 0x18021cd90 */

void string_pair_assign_copy_b(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x30;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_18021ce1f;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x30,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_18021ce1f:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined8 *)(lVar4 + 0x18 + (longlong)puVar3) = puVar3[3];
      *(undefined1 *)(lVar4 + 0x20 + (longlong)puVar3) = *(undefined1 *)(puVar3 + 4);
      puVar5 = puVar5 + 6;
      puVar1 = puVar3 + 5;
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar7);
  }
  rgl_shader_compile_server_base_node_insert(puVar5,param_2,material_set_water_surface_flags);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 6;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 6);
  param_1[2] = (longlong)(puVar2 + lVar6 * 6);
  return;
}




// Function: string_pair_assign_move_a
// Purpose: string pair assign move a
// Description: Renamed from FUN_18021cf80 (0x18021cf80). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_assign_move_a @ 0x18021cf80 */

void string_pair_assign_move_a(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x30;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_18021d00f;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x30,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_18021d00f:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined8 *)(lVar4 + 0x18 + (longlong)puVar3) = puVar3[3];
      *(undefined1 *)(lVar4 + 0x20 + (longlong)puVar3) = *(undefined1 *)(puVar3 + 4);
      puVar5 = puVar5 + 6;
      puVar1 = puVar3 + 5;
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar7);
  }
  rgl_shader_compile_server_base_node_insert(puVar5,param_2,material_set_water_surface_flags_2);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 6;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 6);
  param_1[2] = (longlong)(puVar2 + lVar6 * 6);
  return;
}




// Function: string_pair_assign_move_b
// Purpose: string pair assign move b
// Description: Renamed from FUN_18021d170 (0x18021d170). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_assign_move_b @ 0x18021d170 */

void string_pair_assign_move_b(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x30;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_18021d1ff;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x30,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_18021d1ff:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined8 *)(lVar4 + 0x18 + (longlong)puVar3) = puVar3[3];
      *(undefined1 *)(lVar4 + 0x20 + (longlong)puVar3) = *(undefined1 *)(puVar3 + 4);
      puVar5 = puVar5 + 6;
      puVar1 = puVar3 + 5;
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar7);
  }
  rgl_shader_compile_server_base_node_insert(puVar5,param_2,material_set_water_surface_worldmap);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 6;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 6);
  param_1[2] = (longlong)(puVar2 + lVar6 * 6);
  return;
}




// Function: string_pair_destructor_a
// Purpose: string pair destructor a
// Description: Renamed from FUN_18021d360 (0x18021d360). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_destructor_a @ 0x18021d360 */

void string_pair_destructor_a(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  lVar6 = ((longlong)puVar7 - (longlong)puVar3) / 0x30;
  puVar2 = (undefined8 *)0x0;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) goto LAB_18021d3ef;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 0x30,(char)param_1[3],puVar3,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
LAB_18021d3ef:
  puVar5 = puVar2;
  if (puVar3 != puVar7) {
    lVar4 = (longlong)puVar2 - (longlong)puVar3;
    puVar3 = puVar3 + 1;
    do {
      *puVar5 = rglString_base::vftable;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *puVar5 = rglVarString::vftable;
      *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar4 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = 0;
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 1);
      *(undefined8 *)(lVar4 + (longlong)puVar3) = *puVar3;
      *(undefined4 *)(lVar4 + 0x14 + (longlong)puVar3) = *(undefined4 *)((longlong)puVar3 + 0x14);
      *(undefined4 *)(lVar4 + 0x10 + (longlong)puVar3) = *(undefined4 *)(puVar3 + 2);
      *(undefined4 *)(puVar3 + 1) = 0;
      *puVar3 = 0;
      puVar3[2] = 0;
      *(undefined8 *)(lVar4 + 0x18 + (longlong)puVar3) = puVar3[3];
      *(undefined1 *)(lVar4 + 0x20 + (longlong)puVar3) = *(undefined1 *)(puVar3 + 4);
      puVar5 = puVar5 + 6;
      puVar1 = puVar3 + 5;
      puVar3 = puVar3 + 6;
    } while (puVar1 != puVar7);
  }
  rgl_shader_compile_server_base_node_insert(puVar5,param_2,material_set_skybox);
  puVar7 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 != puVar7) {
    do {
      *puVar3 = rglVarString::vftable;
      if (puVar3[1] != 0) {
        FUN_18074b280();
      }
      puVar3[1] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      *puVar3 = rglString_base::vftable;
      puVar3 = puVar3 + 6;
    } while (puVar3 != puVar7);
    puVar3 = (undefined8 *)*param_1;
  }
  if (puVar3 != (undefined8 *)0x0) {
    FUN_18074b280(puVar3);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar5 + 6);
  param_1[2] = (longlong)(puVar2 + lVar6 * 6);
  return;
}




// Function: string_pair_destructor_b
// Purpose: string pair destructor b
// Description: Renamed from FUN_18021d550 (0x18021d550). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_destructor_b @ 0x18021d550 */

longlong *
string_pair_destructor_b(longlong param_1,longlong *param_2,longlong param_3,char param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  undefined4 *local_30;
  undefined4 *local_28;
  undefined4 *local_20;
  
  if ((param_4 == '\0') && (param_3 != param_1)) {
    local_50 = param_3 + 0x20;
    local_20 = param_5;
    local_78 = param_3 + 0x3c;
    local_70 = param_3 + 0x38;
    local_68 = param_3 + 0x30;
    local_60 = param_3 + 0x28;
    local_58 = param_3 + 0x34;
    local_48 = param_5 + 7;
    local_40 = param_5 + 6;
    local_38 = param_5 + 4;
    local_30 = param_5 + 2;
    local_28 = param_5 + 5;
    cVar5 = ulong_pair_compare_lt(&local_48,&local_78);
    if (cVar5 == '\0') {
      uVar7 = 1;
      goto LAB_18021d5fe;
    }
  }
  uVar7 = 0;
LAB_18021d5fe:
  lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28));
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(undefined4 *)(lVar6 + 0x20) = *param_5;
  *(undefined4 *)(lVar6 + 0x24) = uVar1;
  *(undefined4 *)(lVar6 + 0x28) = uVar2;
  *(undefined4 *)(lVar6 + 0x2c) = uVar3;
  uVar1 = param_5[4];
  uVar2 = param_5[5];
  uVar3 = param_5[6];
  uVar4 = param_5[7];
  *(undefined4 *)(lVar6 + 0x40) = 0;
  *(undefined4 *)(lVar6 + 0x30) = uVar1;
  *(undefined4 *)(lVar6 + 0x34) = uVar2;
  *(undefined4 *)(lVar6 + 0x38) = uVar3;
  *(undefined4 *)(lVar6 + 0x3c) = uVar4;
  FUN_1807727b0(lVar6,param_3,param_1,uVar7);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar6;
  return param_2;
}




// Function: string_pair_swap_variant
// Purpose: string pair swap variant
// Description: Renamed from FUN_18021d670 (0x18021d670). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_swap_variant @ 0x18021d670 */

longlong * string_pair_swap_variant(longlong *param_1,longlong *param_2,undefined1 *param_3,longlong param_4)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  longlong local_70;
  longlong local_68;
  longlong local_60;
  longlong local_58;
  longlong *local_50;
  longlong *local_48;
  longlong *local_40;
  longlong local_38;
  longlong *local_30;
  
  plVar2 = (longlong *)*param_1;
  if ((param_2 == plVar2) || (param_2 == param_1)) {
    if (param_1[4] != 0) {
      local_60 = (longlong)(plVar2 + 4);
      local_58 = param_4 + 0x1c;
      local_78 = (longlong)(plVar2 + 6);
      local_50 = (longlong *)(param_4 + 0x18);
      local_70 = (longlong)(plVar2 + 5);
      local_48 = (longlong *)(param_4 + 0x10);
      local_68 = (longlong)plVar2 + 0x34;
      local_40 = (longlong *)(param_4 + 8);
      local_38 = param_4 + 0x14;
      local_88 = (longlong)plVar2 + 0x3c;
      local_80 = (longlong)(plVar2 + 7);
      param_2 = plVar2;
      local_30 = (longlong *)param_4;
      cVar1 = ulong_pair_compare_lt(&local_88,&local_58);
      if (cVar1 != '\0') goto LAB_18021d81a;
    }
  }
  else {
    plVar2 = (longlong *)FUN_180772760(param_2);
    local_30 = param_2 + 4;
    local_58 = (longlong)param_2 + 0x3c;
    lVar3 = param_4 + 0x1c;
    local_50 = param_2 + 7;
    local_48 = param_2 + 6;
    local_40 = param_2 + 5;
    local_38 = (longlong)param_2 + 0x34;
    local_88 = lVar3;
    local_80 = param_4 + 0x18;
    local_78 = param_4 + 0x10;
    local_70 = param_4 + 8;
    local_68 = param_4 + 0x14;
    local_60 = param_4;
    cVar1 = ulong_pair_compare_lt(&local_58,&local_88);
    if (cVar1 != '\0') {
      local_30 = plVar2 + 4;
      local_58 = (longlong)plVar2 + 0x3c;
      local_50 = plVar2 + 7;
      local_48 = plVar2 + 6;
      local_40 = plVar2 + 5;
      local_38 = (longlong)plVar2 + 0x34;
      local_88 = lVar3;
      local_80 = param_4 + 0x18;
      local_78 = param_4 + 0x10;
      local_70 = param_4 + 8;
      local_68 = param_4 + 0x14;
      local_60 = param_4;
      cVar1 = ulong_pair_compare_lt(&local_88,&local_58);
      if (cVar1 != '\0') {
        if (*param_2 != 0) {
          *param_3 = 1;
          return plVar2;
        }
        goto LAB_18021d81a;
      }
    }
  }
  param_2 = (longlong *)0x0;
LAB_18021d81a:
  *param_3 = 0;
  return param_2;
}




// Function: string_base_is_short
// Purpose: string base is short
// Description: Renamed from FUN_18021d840 (0x18021d840). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_base_is_short @ 0x18021d840 */

longlong *
string_base_is_short(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,int *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((char)param_4 == '\0') && (param_3 != param_1)) && (*(int *)(param_3 + 0x20) <= *param_5)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(int *)(lVar1 + 0x20) = *param_5;
  *(undefined8 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x38) = 0;
  *(undefined4 *)(lVar1 + 0x40) = 3;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




// Function: string_pair_reset_a
// Purpose: string pair reset a
// Description: Renamed from FUN_18021d910 (0x18021d910). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_reset_a @ 0x18021d910 */

longlong *
string_pair_reset_a(longlong param_1,longlong *param_2,longlong param_3,char param_4,uint *param_5)

{
  longlong *plVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  if ((param_4 == '\0') && (param_3 != param_1)) {
    if (*(uint *)(param_3 + 0x20) <= *param_5) {
      if (*param_5 == *(uint *)(param_3 + 0x20)) {
        if ((ushort)param_5[4] < *(ushort *)(param_3 + 0x30)) goto LAB_18021d98f;
        if ((ushort)param_5[4] <= *(ushort *)(param_3 + 0x30)) {
          if (param_5[1] < *(uint *)(param_3 + 0x24)) goto LAB_18021d98f;
          if (param_5[1] == *(uint *)(param_3 + 0x24)) {
            if (param_5[2] < *(uint *)(param_3 + 0x28)) goto LAB_18021d98f;
            if (param_5[2] == *(uint *)(param_3 + 0x28)) {
              if ((param_5[3] < *(uint *)(param_3 + 0x2c)) ||
                 ((param_5[3] == *(uint *)(param_3 + 0x2c) &&
                  (*(byte *)((longlong)param_5 + 0x12) < *(byte *)(param_3 + 0x32)))))
              goto LAB_18021d98f;
            }
          }
        }
      }
      uVar7 = 1;
      goto LAB_18021d992;
    }
  }
LAB_18021d98f:
  uVar7 = 0;
LAB_18021d992:
  plVar1 = *(longlong **)(param_1 + 0x28);
  uVar5 = (longlong)((int)plVar1[2] + 0xf) & 0xfffffffffffffff0;
  uVar4 = (int)uVar5 + 0x38;
  *(uint *)(plVar1 + 2) = uVar4;
  if (uVar4 < 0x3200001) {
    lVar6 = *plVar1 + uVar5;
  }
  else {
    lVar6 = 0;
  }
  uVar4 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(uint *)(lVar6 + 0x20) = *param_5;
  *(uint *)(lVar6 + 0x24) = uVar4;
  *(uint *)(lVar6 + 0x28) = uVar2;
  *(uint *)(lVar6 + 0x2c) = uVar3;
  *(uint *)(lVar6 + 0x30) = param_5[4];
  *(undefined4 *)(lVar6 + 0x34) = 0;
  FUN_1807727b0(lVar6,param_3,param_1,uVar7);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar6;
  return param_2;
}




// Function: string_pair_reset_b
// Purpose: string pair reset b
// Description: Renamed from FUN_18021da00 (0x18021da00). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_reset_b @ 0x18021da00 */

longlong * string_pair_reset_b(longlong *param_1,longlong *param_2,undefined1 *param_3,uint *param_4)

{
  uint uVar1;
  longlong *plVar2;
  
  plVar2 = (longlong *)*param_1;
  if ((param_2 == plVar2) || (param_2 == param_1)) {
    if (param_1[4] != 0) {
      if (*(uint *)(plVar2 + 4) < *param_4) {
LAB_18021db6e:
        *param_3 = 0;
        return plVar2;
      }
      if (*(uint *)(plVar2 + 4) == *param_4) {
        if (*(ushort *)(plVar2 + 6) < (ushort)param_4[4]) goto LAB_18021db6e;
        if (*(ushort *)(plVar2 + 6) <= (ushort)param_4[4]) {
          if (*(uint *)((longlong)plVar2 + 0x24) < param_4[1]) goto LAB_18021db6e;
          if (*(uint *)((longlong)plVar2 + 0x24) == param_4[1]) {
            if (*(uint *)(plVar2 + 5) < param_4[2]) goto LAB_18021db6e;
            if (*(uint *)(plVar2 + 5) == param_4[2]) {
              if ((*(uint *)((longlong)plVar2 + 0x2c) < param_4[3]) ||
                 ((*(uint *)((longlong)plVar2 + 0x2c) == param_4[3] &&
                  (*(byte *)((longlong)plVar2 + 0x32) < *(byte *)((longlong)param_4 + 0x12)))))
              goto LAB_18021db6e;
            }
          }
        }
      }
    }
    goto LAB_18021db82;
  }
  plVar2 = (longlong *)FUN_180772760(param_2);
  uVar1 = *param_4;
  if (uVar1 <= *(uint *)(param_2 + 4)) {
    if (*(uint *)(param_2 + 4) != uVar1) goto LAB_18021db82;
    if ((ushort)param_4[4] <= *(ushort *)(param_2 + 6)) {
      if ((ushort)param_4[4] < *(ushort *)(param_2 + 6)) goto LAB_18021db82;
      if (param_4[1] <= *(uint *)((longlong)param_2 + 0x24)) {
        if (*(uint *)((longlong)param_2 + 0x24) != param_4[1]) goto LAB_18021db82;
        if (param_4[2] <= *(uint *)(param_2 + 5)) {
          if (*(uint *)(param_2 + 5) != param_4[2]) goto LAB_18021db82;
          if ((param_4[3] <= *(uint *)((longlong)param_2 + 0x2c)) &&
             ((*(uint *)((longlong)param_2 + 0x2c) != param_4[3] ||
              (*(byte *)((longlong)param_4 + 0x12) <= *(byte *)((longlong)param_2 + 0x32)))))
          goto LAB_18021db82;
        }
      }
    }
  }
  if (*(uint *)(plVar2 + 4) <= uVar1) {
    if (uVar1 == *(uint *)(plVar2 + 4)) {
      if ((ushort)param_4[4] < *(ushort *)(plVar2 + 6)) goto LAB_18021daee;
      if ((ushort)param_4[4] <= *(ushort *)(plVar2 + 6)) {
        if (param_4[1] < *(uint *)((longlong)plVar2 + 0x24)) goto LAB_18021daee;
        if (param_4[1] == *(uint *)((longlong)plVar2 + 0x24)) {
          if (param_4[2] < *(uint *)(plVar2 + 5)) goto LAB_18021daee;
          if (param_4[2] == *(uint *)(plVar2 + 5)) {
            if ((param_4[3] < *(uint *)((longlong)plVar2 + 0x2c)) ||
               ((param_4[3] == *(uint *)((longlong)plVar2 + 0x2c) &&
                (*(byte *)((longlong)param_4 + 0x12) < *(byte *)((longlong)plVar2 + 0x32)))))
            goto LAB_18021daee;
          }
        }
      }
    }
LAB_18021db82:
    *param_3 = 0;
    return (longlong *)0x0;
  }
LAB_18021daee:
  if (*param_2 != 0) {
    *param_3 = 1;
    return plVar2;
  }
  *param_3 = 0;
  return param_2;
}




// Function: string_pair_copy_data_a
// Purpose: string pair copy data a
// Description: Renamed from FUN_18021dba0 (0x18021dba0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_copy_data_a @ 0x18021dba0 */

longlong *
string_pair_copy_data_a(longlong param_1,longlong *param_2,longlong param_3,char param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined4 uVar5;
  
  if ((param_4 == '\0') && (param_3 != param_1)) {
    if (*(uint *)(param_3 + 0x20) <= *param_5) {
      if (*param_5 == *(uint *)(param_3 + 0x20)) {
        if ((ushort)param_5[4] < *(ushort *)(param_3 + 0x30)) goto LAB_18021dc21;
        if ((ushort)param_5[4] <= *(ushort *)(param_3 + 0x30)) {
          if (param_5[1] < *(uint *)(param_3 + 0x24)) goto LAB_18021dc21;
          if (param_5[1] == *(uint *)(param_3 + 0x24)) {
            if (param_5[2] < *(uint *)(param_3 + 0x28)) goto LAB_18021dc21;
            if (param_5[2] == *(uint *)(param_3 + 0x28)) {
              if ((param_5[3] < *(uint *)(param_3 + 0x2c)) ||
                 ((param_5[3] == *(uint *)(param_3 + 0x2c) &&
                  (*(byte *)((longlong)param_5 + 0x12) < *(byte *)(param_3 + 0x32)))))
              goto LAB_18021dc21;
            }
          }
        }
      }
      uVar5 = 1;
      goto LAB_18021dc23;
    }
  }
LAB_18021dc21:
  uVar5 = 0;
LAB_18021dc23:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 0x28));
  uVar1 = param_5[1];
  uVar2 = param_5[2];
  uVar3 = param_5[3];
  *(uint *)(lVar4 + 0x20) = *param_5;
  *(uint *)(lVar4 + 0x24) = uVar1;
  *(uint *)(lVar4 + 0x28) = uVar2;
  *(uint *)(lVar4 + 0x2c) = uVar3;
  *(uint *)(lVar4 + 0x30) = param_5[4];
  *(undefined4 *)(lVar4 + 0x34) = 0;
  FUN_1807727b0(lVar4,param_3,param_1,uVar5);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}




// Function: string_pair_copy_data_b
// Purpose: string pair copy data b
// Description: Renamed from FUN_18021dc90 (0x18021dc90). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_copy_data_b @ 0x18021dc90 */

longlong * string_pair_copy_data_b(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar10 = 0xfffffffffffffffe;
  bVar2 = true;
  puVar4 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar4 != (undefined8 *)0x0) {
    puVar3 = puVar4;
    if (*(int *)(puVar4 + 6) == 0) {
      bVar2 = false;
LAB_18021dce0:
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      if (*(int *)(param_4 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar5 = (byte *)puVar4[5];
        lVar8 = *(longlong *)(param_4 + 8) - (longlong)pbVar5;
        do {
          bVar1 = *pbVar5;
          uVar6 = (uint)pbVar5[lVar8];
          if (bVar1 != uVar6) break;
          pbVar5 = pbVar5 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_18021dce0;
      puVar4 = (undefined8 *)puVar4[1];
    }
  }
  puVar4 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar4 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_18021dd00;
    }
  }
  else {
LAB_18021dd00:
    if (*(int *)(param_4 + 0x10) == 0) {
LAB_18021de3b:
      *param_2 = (longlong)puVar4;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
    if (*(int *)(puVar4 + 6) != 0) {
      pbVar5 = *(byte **)(param_4 + 8);
      lVar8 = puVar4[5] - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar8];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_18021de3b;
    }
  }
  if (puVar3 != param_1) {
    if (*(int *)(puVar3 + 6) == 0) {
LAB_18021dd77:
      uVar9 = 1;
      goto LAB_18021ddc0;
    }
    if (*(int *)(param_4 + 0x10) != 0) {
      pbVar5 = (byte *)puVar3[5];
      lVar8 = *(longlong *)(param_4 + 8) - (longlong)pbVar5;
      do {
        bVar1 = *pbVar5;
        uVar6 = (uint)pbVar5[lVar8];
        if (bVar1 != uVar6) break;
        pbVar5 = pbVar5 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_18021dd77;
    }
  }
  uVar9 = 0;
LAB_18021ddc0:
  lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,0x70,*(undefined1 *)(param_1 + 5));
  FUN_180722e70(lVar8 + 0x20,param_4);
  lVar7 = lVar8 + 0x40;
  *(undefined8 *)(lVar8 + 0x68) = 0;
  *(undefined8 *)(lVar8 + 0x58) = 0;
  *(undefined4 *)(lVar8 + 0x68) = 3;
  *(longlong *)lVar7 = lVar7;
  *(longlong *)(lVar8 + 0x48) = lVar7;
  *(undefined8 *)(lVar8 + 0x50) = 0;
  *(undefined1 *)(lVar8 + 0x58) = 0;
  *(undefined8 *)(lVar8 + 0x60) = 0;
  FUN_1807727b0(lVar8,puVar3,param_1,uVar9,uVar10,lVar7);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar8;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




// Function: string_pair_move_data_a
// Purpose: string pair move data a
// Description: Renamed from FUN_18021de60 (0x18021de60). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_move_data_a @ 0x18021de60 */

longlong * string_pair_move_data_a(undefined8 *param_1,longlong *param_2,undefined8 param_3,int *param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  bVar1 = true;
  puVar6 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[2];
    do {
      puVar6 = puVar2;
      if ((*param_4 < *(int *)(puVar6 + 4)) ||
         ((*param_4 <= *(int *)(puVar6 + 4) &&
          (*(byte *)(param_4 + 1) < *(byte *)((longlong)puVar6 + 0x24))))) {
        bVar1 = true;
        puVar2 = (undefined8 *)puVar6[1];
      }
      else {
        bVar1 = false;
        puVar2 = (undefined8 *)*puVar6;
      }
    } while (puVar2 != (undefined8 *)0x0);
  }
  puVar2 = puVar6;
  if (bVar1) {
    if (puVar6 == (undefined8 *)param_1[1]) {
      iVar4 = *param_4;
      goto LAB_18021df04;
    }
    puVar2 = (undefined8 *)FUN_180772390(puVar6);
  }
  iVar4 = *param_4;
  if ((iVar4 <= *(int *)(puVar2 + 4)) &&
     ((iVar4 < *(int *)(puVar2 + 4) ||
      (*(byte *)(param_4 + 1) <= *(byte *)((longlong)puVar2 + 0x24))))) {
    *param_2 = (longlong)puVar2;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_18021df04:
  if (((puVar6 == param_1) || (iVar4 < *(int *)(puVar6 + 4))) ||
     ((iVar4 <= *(int *)(puVar6 + 4) &&
      (*(byte *)(param_4 + 1) < *(byte *)((longlong)puVar6 + 0x24))))) {
    uVar7 = 0;
  }
  else {
    uVar7 = 1;
  }
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x58,*(undefined1 *)(param_1 + 5));
  *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)param_4;
  lVar5 = lVar3 + 0x28;
  *(undefined8 *)(lVar3 + 0x40) = 0;
  *(undefined4 *)(lVar3 + 0x50) = 3;
  *(longlong *)lVar5 = lVar5;
  *(longlong *)(lVar3 + 0x30) = lVar5;
  *(undefined8 *)(lVar3 + 0x38) = 0;
  *(undefined1 *)(lVar3 + 0x40) = 0;
  *(undefined8 *)(lVar3 + 0x48) = 0;
  FUN_1807727b0(lVar3,puVar6,param_1,uVar7,uVar8,lVar5);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




// Function: string_pair_move_data_b
// Purpose: string pair move data b
// Description: Renamed from FUN_18021dfb0 (0x18021dfb0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_move_data_b @ 0x18021dfb0 */

undefined8 * string_pair_move_data_b(undefined8 *param_1,undefined1 *param_2,uint *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  bool bVar3;
  
  bVar3 = true;
  puVar2 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)param_1[2];
    do {
      puVar2 = puVar1;
      if (*param_3 < *(uint *)(puVar2 + 4)) {
LAB_18021e02e:
        puVar1 = (undefined8 *)puVar2[1];
        bVar3 = true;
      }
      else {
        if (*param_3 == *(uint *)(puVar2 + 4)) {
          if ((ushort)param_3[4] < *(ushort *)(puVar2 + 6)) goto LAB_18021e02e;
          if ((ushort)param_3[4] <= *(ushort *)(puVar2 + 6)) {
            if (param_3[1] < *(uint *)((longlong)puVar2 + 0x24)) goto LAB_18021e02e;
            if (param_3[1] <= *(uint *)((longlong)puVar2 + 0x24)) {
              if (param_3[2] < *(uint *)(puVar2 + 5)) goto LAB_18021e02e;
              if (param_3[2] <= *(uint *)(puVar2 + 5)) {
                if ((param_3[3] < *(uint *)((longlong)puVar2 + 0x2c)) ||
                   ((param_3[3] <= *(uint *)((longlong)puVar2 + 0x2c) &&
                    (*(byte *)((longlong)param_3 + 0x12) < *(byte *)((longlong)puVar2 + 0x32)))))
                goto LAB_18021e02e;
              }
            }
          }
        }
        puVar1 = (undefined8 *)*puVar2;
        bVar3 = false;
      }
    } while (puVar1 != (undefined8 *)0x0);
  }
  puVar1 = puVar2;
  if (bVar3) {
    if (puVar2 == (undefined8 *)param_1[1]) {
      *param_2 = 1;
      return puVar2;
    }
    puVar1 = (undefined8 *)FUN_180772390(puVar2);
  }
  if (*param_3 <= *(uint *)(puVar1 + 4)) {
    if (*(uint *)(puVar1 + 4) == *param_3) {
      if (*(ushort *)(puVar1 + 6) < (ushort)param_3[4]) goto LAB_18021e0c9;
      if (*(ushort *)(puVar1 + 6) <= (ushort)param_3[4]) {
        if (*(uint *)((longlong)puVar1 + 0x24) < param_3[1]) goto LAB_18021e0c9;
        if (*(uint *)((longlong)puVar1 + 0x24) == param_3[1]) {
          if (*(uint *)(puVar1 + 5) < param_3[2]) goto LAB_18021e0c9;
          if (*(uint *)(puVar1 + 5) == param_3[2]) {
            if ((*(uint *)((longlong)puVar1 + 0x2c) < param_3[3]) ||
               ((*(uint *)((longlong)puVar1 + 0x2c) == param_3[3] &&
                (*(byte *)((longlong)puVar1 + 0x32) < *(byte *)((longlong)param_3 + 0x12)))))
            goto LAB_18021e0c9;
          }
        }
      }
    }
    *param_2 = 0;
    return puVar1;
  }
LAB_18021e0c9:
  *param_2 = 1;
  return puVar2;
}




// Function: string_pair_grow_buffer_a
// Purpose: string pair grow buffer a
// Description: Renamed from FUN_18021e0e0 (0x18021e0e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_grow_buffer_a @ 0x18021e0e0 */

longlong *
string_pair_grow_buffer_a(undefined8 *param_1,longlong *param_2,undefined8 param_3,ulonglong *param_4)

{
  ulonglong *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  bool bVar10;
  undefined8 uVar11;
  uint local_18;
  ushort uStack_14;
  
  uVar4 = *param_4;
  puVar1 = param_4 + 1;
  uVar5 = *puVar1;
  uStack_14 = (ushort)(param_4[2] >> 0x20);
  local_18 = (uint)param_4[2];
  bVar10 = true;
  puVar8 = (undefined8 *)param_1[2];
  puVar6 = param_1;
  while (puVar8 != (undefined8 *)0x0) {
    puVar6 = puVar8;
    if ((*param_4 < (ulonglong)puVar8[4]) ||
       ((*param_4 == puVar8[4] &&
        ((*puVar1 < (ulonglong)puVar8[5] ||
         ((*puVar1 == puVar8[5] &&
          ((local_18 < *(uint *)(puVar8 + 6) ||
           ((local_18 == *(uint *)(puVar8 + 6) && (uStack_14 < *(ushort *)((longlong)puVar8 + 0x34))
            ))))))))))) {
      bVar10 = true;
      puVar8 = (undefined8 *)puVar8[1];
    }
    else {
      bVar10 = false;
      puVar8 = (undefined8 *)*puVar8;
    }
  }
  puVar8 = puVar6;
  if (bVar10) {
    if (puVar6 == (undefined8 *)param_1[1]) goto LAB_18021e1cd;
    puVar8 = (undefined8 *)FUN_180772390(puVar6);
  }
  if ((*param_4 <= (ulonglong)puVar8[4]) &&
     ((*param_4 < (ulonglong)puVar8[4] ||
      ((*puVar1 <= (ulonglong)puVar8[5] &&
       ((*puVar1 < (ulonglong)puVar8[5] ||
        ((local_18 <= *(uint *)(puVar8 + 6) &&
         ((*(uint *)(puVar8 + 6) != local_18 || (uStack_14 <= *(ushort *)((longlong)puVar8 + 0x34)))
         )))))))))) {
    *param_2 = (longlong)puVar8;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_18021e1cd:
  lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0x38,*(undefined1 *)(param_1 + 5));
  uVar2 = *(undefined4 *)((longlong)param_4 + 4);
  uVar7 = param_4[1];
  uVar3 = *(undefined4 *)((longlong)param_4 + 0xc);
  *(int *)(lVar9 + 0x20) = (int)*param_4;
  *(undefined4 *)(lVar9 + 0x24) = uVar2;
  *(int *)(lVar9 + 0x28) = (int)uVar7;
  *(undefined4 *)(lVar9 + 0x2c) = uVar3;
  *(ulonglong *)(lVar9 + 0x30) = param_4[2];
  if (((puVar6 == param_1) || (uVar4 < (ulonglong)puVar6[4])) ||
     ((uVar4 == puVar6[4] &&
      ((uVar5 < (ulonglong)puVar6[5] ||
       ((uVar5 == puVar6[5] &&
        ((local_18 < *(uint *)(puVar6 + 6) ||
         ((local_18 == *(uint *)(puVar6 + 6) && (uStack_14 < *(ushort *)((longlong)puVar6 + 0x34))))
         ))))))))) {
    uVar11 = 0;
  }
  else {
    uVar11 = 1;
  }
  FUN_1807727b0(lVar9,puVar6,param_1,uVar11);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar9;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




// Function: string_pair_grow_buffer_b
// Purpose: string pair grow buffer b
// Description: Renamed from FUN_18021e270 (0x18021e270). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_grow_buffer_b @ 0x18021e270 */

longlong * string_pair_grow_buffer_b(undefined8 *param_1,longlong *param_2,undefined8 param_3,uint *param_4)

{
  bool bVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  bVar1 = true;
  puVar5 = param_1;
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)param_1[2];
    do {
      puVar5 = puVar2;
      if ((*param_4 < *(uint *)(puVar5 + 4)) ||
         ((*param_4 <= *(uint *)(puVar5 + 4) && (param_4[1] < *(uint *)((longlong)puVar5 + 0x24)))))
      {
        bVar1 = true;
        puVar2 = (undefined8 *)puVar5[1];
      }
      else {
        bVar1 = false;
        puVar2 = (undefined8 *)*puVar5;
      }
    } while (puVar2 != (undefined8 *)0x0);
  }
  puVar2 = puVar5;
  if (bVar1) {
    if (puVar5 == (undefined8 *)param_1[1]) {
      uVar4 = *param_4;
      goto LAB_18021e312;
    }
    puVar2 = (undefined8 *)FUN_180772390(puVar5);
  }
  uVar4 = *param_4;
  if ((uVar4 <= *(uint *)(puVar2 + 4)) &&
     ((*(uint *)(puVar2 + 4) != uVar4 || (param_4[1] <= *(uint *)((longlong)puVar2 + 0x24))))) {
    *param_2 = (longlong)puVar2;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
LAB_18021e312:
  uVar6 = 0;
  if (((puVar5 != param_1) && (*(uint *)(puVar5 + 4) <= uVar4)) &&
     ((uVar4 != *(uint *)(puVar5 + 4) || (*(uint *)((longlong)puVar5 + 0x24) <= param_4[1])))) {
    uVar6 = 1;
  }
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 5));
  *(undefined8 *)(lVar3 + 0x20) = *(undefined8 *)param_4;
  puVar2 = (undefined8 *)(lVar3 + 0x28);
  *puVar2 = rglString_base::vftable;
  *(undefined8 *)(lVar3 + 0x30) = 0;
  *(undefined4 *)(lVar3 + 0x38) = 0;
  *puVar2 = rglVarString::vftable;
  *(undefined8 *)(lVar3 + 0x40) = 0;
  *(undefined8 *)(lVar3 + 0x30) = 0;
  *(undefined4 *)(lVar3 + 0x38) = 0;
  FUN_1807727b0(lVar3,puVar5,param_1,uVar6,uVar7,puVar2);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar3;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




// Function: string_pair_assign_buffer_a
// Purpose: string pair assign buffer a
// Description: Renamed from FUN_18021e3d0 (0x18021e3d0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_assign_buffer_a @ 0x18021e3d0 */

longlong *
string_pair_assign_buffer_a(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,uint *param_5)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0;
  if (((((char)param_4 == '\0') && (param_3 != param_1)) && (*(uint *)(param_3 + 0x20) <= *param_5))
     && ((*param_5 != *(uint *)(param_3 + 0x20) || (*(uint *)(param_3 + 0x24) <= param_5[1])))) {
    uVar2 = 1;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(undefined8 *)(lVar1 + 0x20) = *(undefined8 *)param_5;
  *(undefined8 *)(lVar1 + 0x28) = rglString_base::vftable;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined4 *)(lVar1 + 0x38) = 0;
  *(undefined8 *)(lVar1 + 0x28) = rglVarString::vftable;
  *(undefined8 *)(lVar1 + 0x40) = 0;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined4 *)(lVar1 + 0x38) = 0;
  FUN_1807727b0(lVar1,param_3,param_1,uVar2);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar1;
  return param_2;
}




// Function: string_pair_allocator_copy
// Purpose: string pair allocator copy
// Description: Renamed from FUN_18021e4c0 (0x18021e4c0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_allocator_copy @ 0x18021e4c0 */

void * string_pair_allocator_copy(void *param_1,void *param_2,void *param_3)

{
  if (param_1 != param_2) {
    param_3 = memmove(param_3,param_1,(longlong)param_2 - (longlong)param_1);
    param_3 = (void *)((longlong)param_3 + ((longlong)param_2 - (longlong)param_1 >> 3) * 8);
  }
  return param_3;
}




// Function: string_pair_destruct_range
// Purpose: string pair destruct range
// Description: Renamed from FUN_18021e4f0 (0x18021e4f0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_destruct_range @ 0x18021e4f0 */

longlong * string_pair_destruct_range(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 5),param_4,0xfffffffffffffffe);
  *(undefined8 *)(lVar4 + 0x20) = rglString_base::vftable;
  uVar9 = 0;
  *(undefined8 *)(lVar4 + 0x28) = 0;
  *(undefined4 *)(lVar4 + 0x30) = 0;
  *(undefined8 *)(lVar4 + 0x20) = rglVarString::vftable;
  *(undefined8 *)(lVar4 + 0x38) = 0;
  *(undefined8 *)(lVar4 + 0x28) = 0;
  *(undefined4 *)(lVar4 + 0x30) = 0;
  *(undefined4 *)(lVar4 + 0x30) = *(undefined4 *)(param_4 + 0x10);
  *(undefined8 *)(lVar4 + 0x28) = *(undefined8 *)(param_4 + 8);
  *(undefined4 *)(lVar4 + 0x3c) = *(undefined4 *)(param_4 + 0x1c);
  *(undefined4 *)(lVar4 + 0x38) = *(undefined4 *)(param_4 + 0x18);
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 0x18) = 0;
  *(undefined2 *)(lVar4 + 0x40) = *(undefined2 *)(param_4 + 0x20);
  bVar2 = true;
  puVar5 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar5 != (undefined8 *)0x0) {
    puVar3 = puVar5;
    if (*(int *)(puVar5 + 6) == 0) {
      bVar2 = false;
LAB_18021e5c0:
      puVar5 = (undefined8 *)*puVar5;
    }
    else {
      if (*(int *)(lVar4 + 0x30) == 0) {
        bVar2 = true;
      }
      else {
        pbVar6 = (byte *)puVar5[5];
        lVar8 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar8];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar7);
      }
      if (!bVar2) goto LAB_18021e5c0;
      puVar5 = (undefined8 *)puVar5[1];
    }
  }
  puVar5 = puVar3;
  if (bVar2) {
    if (puVar3 != (undefined8 *)param_1[1]) {
      puVar5 = (undefined8 *)FUN_180772390(puVar3);
      goto LAB_18021e5e0;
    }
  }
  else {
LAB_18021e5e0:
    if (*(int *)(lVar4 + 0x30) == 0) {
LAB_18021e6bd:
      var_string_destroy();
      *param_2 = (longlong)puVar5;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
    if (*(int *)(puVar5 + 6) != 0) {
      pbVar6 = *(byte **)(lVar4 + 0x28);
      lVar8 = puVar5[5] - (longlong)pbVar6;
      do {
        bVar1 = *pbVar6;
        uVar7 = (uint)pbVar6[lVar8];
        if (bVar1 != uVar7) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar7 != 0);
      if ((int)(bVar1 - uVar7) < 1) goto LAB_18021e6bd;
    }
  }
  if (puVar3 == param_1) goto LAB_18021e65d;
  if (*(int *)(puVar3 + 6) != 0) {
    if (*(int *)(lVar4 + 0x30) == 0) goto LAB_18021e65d;
    pbVar6 = (byte *)puVar3[5];
    lVar8 = *(longlong *)(lVar4 + 0x28) - (longlong)pbVar6;
    do {
      bVar1 = *pbVar6;
      uVar7 = (uint)pbVar6[lVar8];
      if (bVar1 != uVar7) break;
      pbVar6 = pbVar6 + 1;
    } while (uVar7 != 0);
    if (0 < (int)(bVar1 - uVar7)) goto LAB_18021e65d;
  }
  uVar9 = 1;
LAB_18021e65d:
  FUN_1807727b0(lVar4,puVar3,param_1,uVar9);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar4;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




// Function: string_pair_construct_range
// Purpose: string pair construct range
// Description: Renamed from FUN_18021e6f0 (0x18021e6f0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_pair_construct_range @ 0x18021e6f0 */

longlong * string_pair_construct_range(undefined8 *param_1,longlong *param_2,undefined8 param_3,longlong param_4)

{
  byte bVar1;
  longlong *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  byte *pbVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 5),param_4,0xfffffffffffffffe);
  *(undefined8 *)(lVar5 + 0x20) = rglString_base::vftable;
  uVar10 = 0;
  *(undefined8 *)(lVar5 + 0x28) = 0;
  *(undefined4 *)(lVar5 + 0x30) = 0;
  *(undefined8 *)(lVar5 + 0x20) = rglVarString::vftable;
  *(undefined8 *)(lVar5 + 0x38) = 0;
  *(undefined8 *)(lVar5 + 0x28) = 0;
  *(undefined4 *)(lVar5 + 0x30) = 0;
  *(undefined4 *)(lVar5 + 0x30) = *(undefined4 *)(param_4 + 0x10);
  *(undefined8 *)(lVar5 + 0x28) = *(undefined8 *)(param_4 + 8);
  *(undefined4 *)(lVar5 + 0x3c) = *(undefined4 *)(param_4 + 0x1c);
  *(undefined4 *)(lVar5 + 0x38) = *(undefined4 *)(param_4 + 0x18);
  *(undefined4 *)(param_4 + 0x10) = 0;
  *(undefined8 *)(param_4 + 8) = 0;
  *(undefined8 *)(param_4 + 0x18) = 0;
  plVar2 = *(longlong **)(param_4 + 0x20);
  *(longlong **)(lVar5 + 0x40) = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))();
  }
  bVar3 = true;
  puVar6 = (undefined8 *)param_1[2];
  puVar4 = param_1;
  while (puVar6 != (undefined8 *)0x0) {
    puVar4 = puVar6;
    if (*(int *)(puVar6 + 6) == 0) {
      bVar3 = false;
LAB_18021e7c0:
      puVar6 = (undefined8 *)*puVar6;
    }
    else {
      if (*(int *)(lVar5 + 0x30) == 0) {
        bVar3 = true;
      }
      else {
        pbVar7 = (byte *)puVar6[5];
        lVar9 = *(longlong *)(lVar5 + 0x28) - (longlong)pbVar7;
        do {
          bVar1 = *pbVar7;
          uVar8 = (uint)pbVar7[lVar9];
          if (bVar1 != uVar8) break;
          pbVar7 = pbVar7 + 1;
        } while (uVar8 != 0);
        bVar3 = 0 < (int)(bVar1 - uVar8);
      }
      if (!bVar3) goto LAB_18021e7c0;
      puVar6 = (undefined8 *)puVar6[1];
    }
  }
  puVar6 = puVar4;
  if (bVar3) {
    if (puVar4 != (undefined8 *)param_1[1]) {
      puVar6 = (undefined8 *)FUN_180772390(puVar4);
      goto LAB_18021e7e0;
    }
  }
  else {
LAB_18021e7e0:
    if (*(int *)(lVar5 + 0x30) == 0) {
LAB_18021e8bd:
      tree_map_node_release();
      *param_2 = (longlong)puVar6;
      *(undefined1 *)(param_2 + 1) = 0;
      return param_2;
    }
    if (*(int *)(puVar6 + 6) != 0) {
      pbVar7 = *(byte **)(lVar5 + 0x28);
      lVar9 = puVar6[5] - (longlong)pbVar7;
      do {
        bVar1 = *pbVar7;
        uVar8 = (uint)pbVar7[lVar9];
        if (bVar1 != uVar8) break;
        pbVar7 = pbVar7 + 1;
      } while (uVar8 != 0);
      if ((int)(bVar1 - uVar8) < 1) goto LAB_18021e8bd;
    }
  }
  if (puVar4 == param_1) goto LAB_18021e85d;
  if (*(int *)(puVar4 + 6) != 0) {
    if (*(int *)(lVar5 + 0x30) == 0) goto LAB_18021e85d;
    pbVar7 = (byte *)puVar4[5];
    lVar9 = *(longlong *)(lVar5 + 0x28) - (longlong)pbVar7;
    do {
      bVar1 = *pbVar7;
      uVar8 = (uint)pbVar7[lVar9];
      if (bVar1 != uVar8) break;
      pbVar7 = pbVar7 + 1;
    } while (uVar8 != 0);
    if (0 < (int)(bVar1 - uVar8)) goto LAB_18021e85d;
  }
  uVar10 = 1;
LAB_18021e85d:
  FUN_1807727b0(lVar5,puVar4,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
  *param_2 = lVar5;
  *(undefined1 *)(param_2 + 1) = 1;
  return param_2;
}




// Function: physx_callback_tree_destroy_wrapper_b
// Purpose: physx callback tree destroy wrapper b
// Description: Renamed from FUN_18021e8f0 (0x18021e8f0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* physx_callback_tree_destroy_wrapper_b @ 0x18021e8f0 */

void physx_callback_tree_destroy_wrapper_b(void)

{
  physx_callback_tree_destroy();
  return;
}




// Function: resource_desc_destruct_wrapper
// Purpose: resource desc destruct wrapper
// Description: Renamed from FUN_18021e920 (0x18021e920). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* resource_desc_destruct_wrapper @ 0x18021e920 */

void resource_desc_destruct_wrapper(longlong param_1)

{
  resource_desc_destruct(param_1 + 0x28);
  return;
}




// Function: rtti_type_descriptor_get_a
// Purpose: rtti type descriptor get a
// Description: Renamed from FUN_18021e9a0 (0x18021e9a0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rtti_type_descriptor_get_a @ 0x18021e9a0 */

TypeDescriptor * rtti_type_descriptor_get_a(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_c4cf12844ca3fc900a8b1c919b51967a>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    if (*param_1 != 0) {
      FUN_18074b280();
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      uVar2 = puVar1[1];
      *puVar3 = *puVar1;
      puVar3[1] = uVar2;
      uVar2 = puVar1[3];
      puVar3[2] = puVar1[2];
      puVar3[3] = uVar2;
      uVar2 = puVar1[5];
      puVar3[4] = puVar1[4];
      puVar3[5] = uVar2;
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




// Function: rtti_type_descriptor_get_b
// Purpose: rtti type descriptor get b
// Description: Renamed from FUN_18021ea90 (0x18021ea90). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rtti_type_descriptor_get_b @ 0x18021ea90 */

TypeDescriptor * rtti_type_descriptor_get_b(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_61e3c475f284737e676bbef6cff65dfd>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar2 = *param_1;
    if (lVar2 != 0) {
      FUN_180209320(lVar2);
      FUN_18074b280(lVar2);
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x68,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      *puVar3 = *puVar1;
      FUN_180722e70(puVar3 + 1,puVar1 + 1);
      FUN_180722e70(puVar3 + 5,puVar1 + 5);
      FUN_180722e70(puVar3 + 9,puVar1 + 9);
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




// Function: thread_context_wrapper
// Purpose: thread context wrapper
// Description: Renamed from FUN_18021ebd0 (0x18021ebd0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* thread_context_wrapper @ 0x18021ebd0 */

void thread_context_wrapper(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  longlong *plStack_28;
  undefined1 *local_20;
  undefined1 *local_18;
  
  uVar5 = 0xfffffffffffffffe;
  param_1 = (longlong *)*param_1;
  lVar1 = *param_1;
  while (uVar2 = DAT_180d8dce8, *(int *)(lVar1 + 0x30c) != 0) {
    lVar3 = find_current_thread_context(DAT_180d8dce8);
    if (lVar3 != 0) {
      plVar4 = (longlong *)find_current_thread_context(uVar2);
      (**(code **)(*plVar4 + 0x20))(plVar4,0,*plVar4,param_4,uVar5);
    }
  }
  plStack_28 = param_1 + 1;
  local_20 = &LAB_18021edd0;
  local_18 = &LAB_18021edc0;
  local_40 = (undefined4)*param_1;
  uStack_3c = (undefined4)((ulonglong)*param_1 >> 0x20);
  local_30 = local_40;
  uStack_2c = uStack_3c;
  render_thread_run_blocking(&local_30);
  return;
}




// Function: rtti_type_descriptor_get_c
// Purpose: rtti type descriptor get c
// Description: Renamed from FUN_18021ec80 (0x18021ec80). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rtti_type_descriptor_get_c @ 0x18021ec80 */

TypeDescriptor * rtti_type_descriptor_get_c(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_4b23fd20477c3e0d5462183685c5e736>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar2 = *param_1;
    if (lVar2 != 0) {
      *(undefined8 *)(lVar2 + 8) = rglVarString::vftable;
      if (*(longlong *)(lVar2 + 0x10) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar2 + 0x10) = 0;
      *(undefined4 *)(lVar2 + 0x20) = 0;
      *(undefined8 *)(lVar2 + 8) = rglString_base::vftable;
      FUN_18074b280(lVar2);
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x28,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      *puVar3 = *puVar1;
      FUN_180722e70(puVar3 + 1,puVar1 + 1);
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




// Function: shader_compile_start_wrapper
// Purpose: shader compile start wrapper
// Description: Renamed from FUN_18021ee10 (0x18021ee10). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_compile_start_wrapper @ 0x18021ee10 */

void shader_compile_start_wrapper(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 local_30 [40];
  
  FUN_180722e70(local_30,*param_1 + 0x10,param_3,param_4,0xfffffffffffffffe);
  shader_compile_start();
  return;
}




// Function: rtti_type_descriptor_get_d
// Purpose: rtti type descriptor get d
// Description: Renamed from FUN_18021ee50 (0x18021ee50). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rtti_type_descriptor_get_d @ 0x18021ee50 */

TypeDescriptor * rtti_type_descriptor_get_d(longlong *param_1,longlong *param_2,int param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  if (param_3 == 3) {
    return &<lambda_c0ee8f7c63e23ba90dfeaf80f6582e7e>::RTTI_Type_Descriptor;
  }
  if (param_3 == 4) {
    return (TypeDescriptor *)*param_1;
  }
  if (param_3 == 0) {
    lVar2 = *param_1;
    if (lVar2 != 0) {
      *(undefined8 *)(lVar2 + 0x10) = rglVarString::vftable;
      if (*(longlong *)(lVar2 + 0x18) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar2 + 0x18) = 0;
      *(undefined4 *)(lVar2 + 0x28) = 0;
      *(undefined8 *)(lVar2 + 0x10) = rglString_base::vftable;
      FUN_18074b280(lVar2);
    }
  }
  else {
    if (param_3 == 1) {
      puVar3 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x30,8,DAT_180d0090c,0xfffffffffffffffe);
      puVar1 = (undefined8 *)*param_2;
      *puVar3 = *puVar1;
      *(undefined1 *)(puVar3 + 1) = *(undefined1 *)(puVar1 + 1);
      FUN_180722e70(puVar3 + 2,puVar1 + 2);
      *param_1 = (longlong)puVar3;
      return (TypeDescriptor *)0x0;
    }
    if (param_3 == 2) {
      *param_1 = *param_2;
      *param_2 = 0;
      return (TypeDescriptor *)0x0;
    }
  }
  return (TypeDescriptor *)0x0;
}




// Function: ulong_pair_compare_lt
// Purpose: ulong pair compare lt
// Description: Renamed from FUN_18021efa0 (0x18021efa0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* ulong_pair_compare_lt @ 0x18021efa0 */

ulonglong ulong_pair_compare_lt(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  
  puVar1 = (ulonglong *)param_2[5];
  if ((uint)*puVar1 <= *(uint *)param_1[5]) {
    if (*(uint *)param_1[5] == (uint)*puVar1) {
      puVar1 = (ulonglong *)param_2[4];
      if (*(ushort *)param_1[4] < (ushort)*puVar1) goto LAB_18021f021;
      if (*(ushort *)param_1[4] <= (ushort)*puVar1) {
        puVar1 = (ulonglong *)param_2[3];
        if (*(ulonglong *)param_1[3] < *puVar1) goto LAB_18021f021;
        if (*(ulonglong *)param_1[3] == *puVar1) {
          puVar1 = (ulonglong *)param_2[2];
          if (*(uint *)param_1[2] < (uint)*puVar1) goto LAB_18021f021;
          if (*(uint *)param_1[2] == (uint)*puVar1) {
            puVar1 = (ulonglong *)param_2[1];
            if ((*(byte *)param_1[1] < (byte)*puVar1) ||
               ((*(byte *)param_1[1] <= (byte)*puVar1 &&
                (puVar1 = (ulonglong *)(ulonglong)*(uint *)*param_2,
                *(uint *)*param_1 < *(uint *)*param_2)))) goto LAB_18021f021;
          }
        }
      }
    }
    return (ulonglong)puVar1 & 0xffffffffffffff00;
  }
LAB_18021f021:
  return CONCAT71((int7)((ulonglong)puVar1 >> 8),1);
}




// Function: allocated_pointer_offset_get
// Purpose: allocated pointer offset get
// Description: Renamed from FUN_18021f030 (0x18021f030). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* allocated_pointer_offset_get @ 0x18021f030 */

void * allocated_pointer_offset_get(void *param_1,ulonglong param_2)

{
  rgl_shader_compile_server_base_destruct_lists();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: allocated_pointer_offset_get_or_fail
// Purpose: allocated pointer offset get or fail
// Description: Renamed from FUN_18021f070 (0x18021f070). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* allocated_pointer_offset_get_or_fail @ 0x18021f070 */

void * allocated_pointer_offset_get_or_fail(void *param_1,ulonglong param_2)

{
  rgl_shader_compile_extensions_instance_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_shader_compile_server_base_node_insert
// Purpose: RGL shader compile server base node insert
// Description: Renamed from FUN_18021f0b0 (0x18021f0b0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_node_insert @ 0x18021f0b0 */

longlong * rgl_shader_compile_server_base_node_insert(longlong *param_1,longlong param_2,longlong param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[4] = param_3;
  puVar1 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    puVar1 = *(undefined1 **)(param_2 + 8);
  }
  (**(code **)(*param_1 + 0x10))
            (param_1,puVar1,*(code **)(*param_1 + 0x10),param_4,0xfffffffffffffffe);
  *(undefined1 *)(param_1 + 5) = 0;
  return param_1;
}




// Function: rgl_shader_compile_server_base_node_find
// Purpose: RGL shader compile server base node find
// Description: Renamed from FUN_18021f130 (0x18021f130). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_node_find @ 0x18021f130 */

int rgl_shader_compile_server_base_node_find(longlong param_1)

{
  int iVar1;
  
  AcquireSRWLockExclusive((PSRWLOCK)(param_1 + 0x60));
  iVar1 = *(int *)(param_1 + 0x68) + 1;
  *(int *)(param_1 + 0x68) = iVar1;
  ReleaseSRWLockExclusive((PSRWLOCK)(param_1 + 0x60));
  return iVar1;
}




// Function: rgl_shader_compile_server_base_node_erase
// Purpose: RGL shader compile server base node erase
// Description: Renamed from FUN_18021f190 (0x18021f190). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_node_erase @ 0x18021f190 */

undefined8 * rgl_shader_compile_server_base_node_erase(undefined8 *param_1)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  param_1[1] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined2 *)((longlong)param_1 + 0x14) = 0xffff;
  param_1[4] = 0;
  param_1[5] = rglString_base::vftable;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[5] = rglVarString::vftable;
  param_1[8] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[0xb] = 0;
  *param_1 = 0;
  plVar1 = (longlong *)param_1[4];
  param_1[4] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  uVar4 = DAT_180a6f218._4_4_;
  uVar3 = (undefined4)DAT_180a6f218;
  uVar2 = DAT_180a6f210._4_4_;
  *(undefined4 *)(param_1 + 9) = (undefined4)DAT_180a6f210;
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar2;
  *(undefined4 *)(param_1 + 10) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar4;
  plVar1 = (longlong *)param_1[0xb];
  param_1[0xb] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return param_1;
}




// Function: rgl_shader_compile_server_base_string_init
// Purpose: RGL shader compile server base string init
// Description: Renamed from FUN_18021f260 (0x18021f260). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_string_init @ 0x18021f260 */

longlong rgl_shader_compile_server_base_string_init(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  rgl_shader_compile_server_base_node_erase();
  plVar1 = (longlong *)(param_1 + 0x60);
  *plVar1 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  plVar2 = (longlong *)(param_1 + 0x80);
  *plVar2 = (longlong)rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643,param_3,param_4,uVar3);
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0x11;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return param_1;
}




// Function: rgl_shader_compile_server_base_string_copy
// Purpose: RGL shader compile server base string copy
// Description: Renamed from FUN_18021f330 (0x18021f330). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_string_copy @ 0x18021f330 */

void rgl_shader_compile_server_base_string_copy(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x10) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x10) = rglString_base::vftable;
  return;
}




// Function: rgl_shader_compile_server_base_string_assign
// Purpose: RGL shader compile server base string assign
// Description: Renamed from FUN_18021f390 (0x18021f390). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_string_assign @ 0x18021f390 */

void rgl_shader_compile_server_base_string_assign(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar5 = 0;
  uVar6 = 0;
  if (uVar1 != 0) {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar5 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x30);
        *(undefined8 *)(lVar4 + 0x10) = rglVarString::vftable;
        if (*(longlong *)(lVar4 + 0x18) != 0) {
          FUN_18074b280();
        }
        *(undefined8 *)(lVar4 + 0x18) = 0;
        *(undefined4 *)(lVar4 + 0x28) = 0;
        *(undefined8 *)(lVar4 + 0x10) = rglString_base::vftable;
        FUN_18074b280(lVar4);
        lVar4 = lVar3;
      }
      *(undefined8 *)(lVar2 + uVar5 * 8) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar1);
    uVar6 = *(ulonglong *)(param_1 + 0x10);
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  if ((1 < uVar6) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  return;
}




// Function: rgl_shader_compile_server_base_empty_check
// Purpose: RGL shader compile server base empty check
// Description: Renamed from FUN_18021f4a0 (0x18021f4a0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_empty_check @ 0x18021f4a0 */

void rgl_shader_compile_server_base_empty_check(void)

{
  rgl_shader_compile_server_base_string_assign();
  return;
}




// Function: rgl_shader_compile_server_base_string_assign_cleanup
// Purpose: RGL shader compile server base string assign cleanup
// Description: Renamed from FUN_18021f4c0 (0x18021f4c0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_string_assign_cleanup @ 0x18021f4c0 */

void rgl_shader_compile_server_base_string_assign_cleanup(void)

{
  rgl_shader_compile_server_base_string_assign();
  return;
}




// Function: rgl_shader_compile_server_base_destruct_lists
// Purpose: RGL shader compile server base destruct lists
// Description: Renamed from FUN_18021f4e0 (0x18021f4e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_destruct_lists @ 0x18021f4e0 */

void rgl_shader_compile_server_base_destruct_lists(undefined8 *param_1)

{
  *param_1 = rglShader_compile_server_base::vftable;
  rgl_shader_compile_server_base_string_assign();
  _Mtx_destroy_in_situ();
  vector_release_pointers();
  _Mtx_destroy_in_situ();
  _Mtx_destroy_in_situ();
  tree_nodes_recursive_free(param_1 + 1,param_1[3]);
  return;
}




// Function: rgl_shader_compile_server_base_get_field
// Purpose: RGL shader compile server base get field
// Description: Renamed from FUN_18021f580 (0x18021f580). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_get_field @ 0x18021f580 */

longlong * rgl_shader_compile_server_base_get_field(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x48);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




// Function: rgl_shader_compile_server_base_finalize_task
// Purpose: RGL shader compile server base finalize task
// Description: Renamed from FUN_18021f5d0 (0x18021f5d0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_finalize_task @ 0x18021f5d0 */

void * rgl_shader_compile_server_base_finalize_task(void *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *(undefined8 *)((longlong)param_1 + 0x138) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0x140) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x140) = 0;
  *(undefined4 *)((longlong)param_1 + 0x150) = 0;
  *(undefined8 *)((longlong)param_1 + 0x138) = rglString_base::vftable;
  *(undefined8 *)((longlong)param_1 + 0x118) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0x120) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x120) = 0;
  *(undefined4 *)((longlong)param_1 + 0x130) = 0;
  *(undefined8 *)((longlong)param_1 + 0x118) = rglString_base::vftable;
  *(undefined8 *)((longlong)param_1 + 0xf8) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0x100) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x100) = 0;
  *(undefined4 *)((longlong)param_1 + 0x110) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf8) = rglString_base::vftable;
  array_delete_all_and_free_and_unlink((longlong)param_1 + 200,*(undefined8 *)((longlong)param_1 + 0xd8),param_3,param_4,
                uVar1);
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_shader_compile_server_base_release
// Purpose: RGL shader compile server base release
// Description: Renamed from FUN_18021f6d0 (0x18021f6d0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_release @ 0x18021f6d0 */

undefined8 * rgl_shader_compile_server_base_release(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                         0xfffffffffffffffe);
  *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(param_2 + 0x20);
  lVar4 = *(longlong *)(param_2 + 0x30) - *(longlong *)(param_2 + 0x28) >> 5;
  uVar1 = *(uint *)(param_2 + 0x40);
  *(uint *)(puVar2 + 8) = uVar1;
  if (lVar4 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 << 5,uVar1 & 0xff,puVar2 + 4,uVar6);
  }
  puVar2[5] = lVar3;
  puVar2[6] = lVar3;
  puVar2[7] = lVar4 * 0x20 + lVar3;
  lVar4 = puVar2[5];
  lVar3 = *(longlong *)(param_2 + 0x30);
  for (lVar5 = *(longlong *)(param_2 + 0x28); lVar5 != lVar3; lVar5 = lVar5 + 0x20) {
    FUN_180722e70(lVar4,lVar5);
    lVar4 = lVar4 + 0x20;
  }
  puVar2[6] = lVar4;
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = param_3;
  *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(param_2 + 0x18);
  return puVar2;
}




// Function: rgl_shader_compile_server_base_unknown_release
// Purpose: RGL shader compile server base unknown release
// Description: Renamed from FUN_18021f7e0 (0x18021f7e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_server_base_unknown_release @ 0x18021f7e0 */

undefined8 * rgl_shader_compile_server_base_unknown_release(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 uVar11;
  
  uVar11 = 0xfffffffffffffffe;
  puVar5 = (undefined8 *)rgl_shader_compile_server_base_release();
  if (*param_2 != 0) {
    uVar6 = rgl_shader_compile_server_base_unknown_release(param_1,*param_2,puVar5,param_4,uVar11);
    *puVar5 = uVar6;
  }
  puVar4 = puVar5;
  for (plVar3 = (longlong *)param_2[1]; plVar3 != (longlong *)0x0; plVar3 = (longlong *)plVar3[1]) {
    lVar8 = 0;
    puVar7 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28));
    *(int *)(puVar7 + 4) = (int)plVar3[4];
    plVar1 = puVar7 + 5;
    lVar9 = plVar3[6] - plVar3[5] >> 5;
    uVar2 = *(uint *)(plVar3 + 8);
    *(uint *)(puVar7 + 8) = uVar2;
    if (lVar9 != 0) {
      lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 << 5,uVar2 & 0xff,param_4,uVar11,plVar1);
    }
    *plVar1 = lVar8;
    puVar7[6] = lVar8;
    puVar7[7] = lVar9 * 0x20 + lVar8;
    lVar8 = *plVar1;
    lVar9 = plVar3[6];
    for (lVar10 = plVar3[5]; lVar10 != lVar9; lVar10 = lVar10 + 0x20) {
      FUN_180722e70(lVar8,lVar10);
      lVar8 = lVar8 + 0x20;
    }
    puVar7[6] = lVar8;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = puVar4;
    *(char *)(puVar7 + 3) = (char)plVar3[3];
    puVar4[1] = puVar7;
    if (*plVar3 != 0) {
      uVar6 = rgl_shader_compile_server_base_unknown_release(param_1,*plVar3,puVar7);
      *puVar7 = uVar6;
    }
    puVar4 = puVar7;
  }
  return puVar5;
}




// Function: rgl_terrain_shader_headers_generate_task_constructor
// Purpose: RGL terrain shader headers generate task constructor
// Description: Renamed from FUN_18021f950 (0x18021f950). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_terrain_shader_headers_generate_task_constructor @ 0x18021f950 */

undefined8 *
rgl_terrain_shader_headers_generate_task_constructor(undefined8 *param_1,longlong param_2,undefined8 *param_3,undefined8 param_4,
             undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  concurrent_task_base_init();
  *param_1 = rglTerrain_shaders_generate_headers_task::vftable;
  puVar1 = param_1 + 0x19;
  *puVar1 = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x28);
  *puVar1 = puVar1;
  param_1[0x1a] = puVar1;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  if (*(longlong *)(param_2 + 0x10) != 0) {
    puVar5 = (undefined8 *)rgl_shader_compile_server_base_unknown_release(puVar1,*(longlong *)(param_2 + 0x10),puVar1);
    param_1[0x1b] = puVar5;
    puVar4 = (undefined8 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined8 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined8 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined8 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined8 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined8 *)puVar3[1];
    }
    param_1[0x1a] = puVar5;
    param_1[0x1d] = *(undefined8 *)(param_2 + 0x20);
  }
  FUN_180722e70(param_1 + 0x1f,param_3);
  FUN_180722d50(param_1 + 0x23,param_4);
  FUN_180722d50(param_1 + 0x27,param_5);
  param_1[4] = 0xfffffffffffffffc;
  array_delete_all_and_free_and_unlink(param_2,*(undefined8 *)(param_2 + 0x10));
  *param_3 = rglVarString::vftable;
  if (param_3[1] != 0) {
    FUN_18074b280();
  }
  param_3[1] = 0;
  *(undefined4 *)(param_3 + 3) = 0;
  *param_3 = rglString_base::vftable;
  return param_1;
}




// Function: array_delete_all_and_free_wrapper
// Purpose: array delete all and free wrapper
// Description: Renamed from FUN_18021fac0 (0x18021fac0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* array_delete_all_and_free_wrapper @ 0x18021fac0 */

void array_delete_all_and_free_wrapper(void)

{
  array_delete_all_and_free();
  return;
}




// Function: array_delete_all_and_free_and_unlink
// Purpose: array delete all and free and unlink
// Description: Renamed from FUN_18021faf0 (0x18021faf0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* array_delete_all_and_free_and_unlink @ 0x18021faf0 */

void array_delete_all_and_free_and_unlink(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      array_delete_all_and_free_and_unlink(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      array_delete_all_and_free();
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: rgl_terrain_shader_headers_generate_task_method_a
// Purpose: RGL terrain shader headers generate task method a
// Description: Renamed from FUN_18021fb60 (0x18021fb60). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_terrain_shader_headers_generate_task_method_a @ 0x18021fb60 */

void rgl_terrain_shader_headers_generate_task_method_a(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  array_delete_all_and_free_and_unlink(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: rgl_terrain_shader_headers_generate_task_method_b
// Purpose: RGL terrain shader headers generate task method b
// Description: Renamed from FUN_18021fb80 (0x18021fb80). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_terrain_shader_headers_generate_task_method_b @ 0x18021fb80 */

void rgl_terrain_shader_headers_generate_task_method_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  array_delete_all_and_free_and_unlink(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: rgl_terrain_shader_headers_generate_task_method_c
// Purpose: RGL terrain shader headers generate task method c
// Description: Renamed from FUN_18021fbb0 (0x18021fbb0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_terrain_shader_headers_generate_task_method_c @ 0x18021fbb0 */

void rgl_terrain_shader_headers_generate_task_method_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  array_delete_all_and_free_and_unlink(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: rgl_terrain_shader_headers_generate_task_destructor
// Purpose: RGL terrain shader headers generate task destructor
// Description: Renamed from FUN_18021fbe0 (0x18021fbe0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_terrain_shader_headers_generate_task_destructor @ 0x18021fbe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgl_terrain_shader_headers_generate_task_destructor(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  LARGE_INTEGER LVar5;
  undefined1 *puVar6;
  ulonglong _Size;
  uint uVar7;
  float fVar8;
  LARGE_INTEGER local_res10;
  undefined **local_68;
  undefined1 *local_60;
  uint local_58;
  undefined8 local_50;
  
  puVar6 = (undefined1 *)0x0;
  uVar7 = 0;
  LVar5 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_res10);
    LVar5 = local_res10;
  }
  fVar8 = (float)((double)(LVar5.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 - (double)param_1[5]);
  *(float *)param_1[4] = fVar8;
  if (*(char *)(param_1 + 6) == '\0') goto LAB_18021fe13;
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (undefined1 *)0x0;
  local_58 = 0;
  uVar1 = *(uint *)(param_1 + 2);
  _Size = (ulonglong)uVar1;
  uVar3 = 0;
  if (param_1[1] == 0) {
LAB_18021fce3:
    uVar7 = uVar3;
    if (uVar1 != 0) {
      memcpy(puVar6,(void *)param_1[1],_Size);
    }
  }
  else if (uVar1 != 0) {
    iVar2 = uVar1 + 1;
    if ((int)(uVar1 + 1) < 0x10) {
      iVar2 = 0x10;
    }
    puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
    *puVar6 = 0;
    local_60 = puVar6;
    uVar3 = FUN_18074b310(puVar6);
    local_50 = CONCAT44(local_50._4_4_,uVar3);
    goto LAB_18021fce3;
  }
  if (puVar6 != (undefined1 *)0x0) {
    puVar6[_Size] = 0;
  }
  local_50 = CONCAT44(*(undefined4 *)((longlong)param_1 + 0x1c),(undefined4)local_50);
  if (uVar1 + 3 != 0) {
    uVar3 = uVar1 + 4;
    local_58 = uVar1;
    if (puVar6 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      puVar6 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *puVar6 = 0;
    }
    else {
      if (uVar3 <= uVar7) goto LAB_18021fd78;
      puVar6 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar6,uVar3,0x10,0x13);
    }
    local_60 = puVar6;
    uVar4 = FUN_18074b310(puVar6);
    local_50 = CONCAT44(local_50._4_4_,uVar4);
  }
LAB_18021fd78:
  *(undefined4 *)(puVar6 + _Size) = DAT_180af1898;
  local_58 = uVar1 + 3;
  varstring_move_assign(param_1,&local_68);
  local_68 = rglVarString::vftable;
  if (local_60 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_60 = (undefined1 *)0x0;
  local_50 = local_50 & 0xffffffff00000000;
  local_68 = rglString_base::vftable;
  FUN_1807238f0(param_1,fVar8);
  puVar6 = &DAT_180a6d643;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    puVar6 = (undefined1 *)param_1[1];
  }
  log_message_default(DAT_180d91db0,&DAT_180ae08bc,puVar6);
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  param_1[4] = 0;
LAB_18021fe13:
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




// Function: profile_query_performance_counter
// Purpose: profile query performance counter
// Description: Renamed from FUN_18021fe60 (0x18021fe60). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* profile_query_performance_counter @ 0x18021fe60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

LARGE_INTEGER profile_query_performance_counter(LARGE_INTEGER param_1,undefined8 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  LARGE_INTEGER LVar3;
  LARGE_INTEGER local_res18;
  
  *(undefined ***)param_1 = rglString_base::vftable;
  puVar2 = (undefined4 *)0x0;
  *(longlong *)(param_1.QuadPart + 8) = 0;
  *(undefined4 *)(param_1.QuadPart + 0x10) = 0;
  *(undefined ***)param_1 = rglVarString::vftable;
  *(longlong *)(param_1.QuadPart + 0x18) = 0;
  *(longlong *)(param_1.QuadPart + 8) = 0;
  *(undefined4 *)(param_1.QuadPart + 0x10) = 0;
  *(undefined1 *)(param_1.QuadPart + 0x30) = 1;
  local_res18 = param_1;
  puVar1 = (undefined4 *)crash_write_dump(DAT_180d9d9a8,4,4,3,0xfffffffffffffffe);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar2 = puVar1;
  }
  *(undefined4 **)(param_1.QuadPart + 0x20) = puVar2;
  (**(code **)(*(longlong *)param_1 + 0x10))(param_1.QuadPart,param_2);
  LVar3 = DAT_180d9d9e0;
  if ((longlong *)DAT_180d9d9e0.QuadPart == (longlong *)0x0) {
    QueryPerformanceCounter(&local_res18);
    LVar3 = local_res18;
  }
  *(double *)(param_1.QuadPart + 0x28) = (double)(LVar3.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  return (LARGE_INTEGER)param_1.s;
}




// Function: dof_blur_node_set_constants
// Purpose: DOF blur node set constants
// Description: Renamed from FUN_18021ff40 (0x18021ff40). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* dof_blur_node_set_constants @ 0x18021ff40 */

void dof_blur_node_set_constants(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  char cVar2;
  undefined1 *puVar3;
  undefined4 local_res10 [6];
  
  lVar1 = DAT_180d91d90;
  if ((*(longlong *)(DAT_180d91d90 + 0x610) != 0) &&
     (local_res10[0] = param_2, cVar2 = (**(code **)(DAT_180d91d90 + 0x618))(local_res10),
     param_2 = local_res10[0], cVar2 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar3 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar1 + 0x5c0) != (undefined1 *)0x0) {
        puVar3 = *(undefined1 **)(lVar1 + 0x5c0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar3);
    }
    *(undefined4 *)(lVar1 + 0x5b0) = *(undefined4 *)(lVar1 + 0x5f8);
    return;
  }
  *(undefined4 *)(lVar1 + 0x5b0) = param_2;
  return;
}




// Function: rgl_shader_compile_extensions_instance_clear_a
// Purpose: RGL shader compile extensions instance clear a
// Description: Renamed from FUN_18021ffc0 (0x18021ffc0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_clear_a @ 0x18021ffc0 */

void rgl_shader_compile_extensions_instance_clear_a(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *(undefined8 **)(param_1 + 0x10) = puVar1;
  return;
}




// Function: rgl_shader_compile_extensions_instance_clear_b
// Purpose: RGL shader compile extensions instance clear b
// Description: Renamed from FUN_180220050 (0x180220050). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_clear_b @ 0x180220050 */

void rgl_shader_compile_extensions_instance_clear_b(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *(undefined8 **)(param_1 + 8) = puVar1;
  return;
}




// Function: rgl_shader_compile_extensions_instance_clear_c
// Purpose: RGL shader compile extensions instance clear c
// Description: Renamed from FUN_1802200e0 (0x1802200e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_clear_c @ 0x1802200e0 */

void rgl_shader_compile_extensions_instance_clear_c(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *(undefined8 **)(param_1 + 0x28) = puVar1;
  return;
}




// Function: rgl_shader_compile_extensions_instance_clear_d
// Purpose: RGL shader compile extensions instance clear d
// Description: Renamed from FUN_180220170 (0x180220170). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_clear_d @ 0x180220170 */

void rgl_shader_compile_extensions_instance_clear_d(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *(undefined8 **)(param_1 + 0x20) = puVar1;
  return;
}




// Function: rgl_shader_compile_extensions_instance_clear_e
// Purpose: RGL shader compile extensions instance clear e
// Description: Renamed from FUN_180220200 (0x180220200). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_clear_e @ 0x180220200 */

void rgl_shader_compile_extensions_instance_clear_e(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *(undefined8 **)(param_1 + 0x18) = puVar1;
  return;
}




// Function: rgl_shader_compile_extensions_instance_clear_f
// Purpose: RGL shader compile extensions instance clear f
// Description: Renamed from FUN_180220290 (0x180220290). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_clear_f @ 0x180220290 */

void rgl_shader_compile_extensions_instance_clear_f(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xb8,8,0x11);
  *(undefined2 *)(puVar1 + 8) = 0;
  *(undefined2 *)((longlong)puVar1 + 0x42) = 0x7f;
  puVar1[6] = 0xffffffffffffffff;
  puVar1[7] = 0xffffffffffffffff;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0;
  puVar1[3] = 0;
  puVar1[5] = 0xdeadbeef;
  *puVar1 = 0xffffffffffffffff;
  *(undefined4 *)(puVar1 + 4) = 0xffffffff;
  memset(puVar1 + 9,0,0x70);
  *param_1 = puVar1;
  return;
}




// Function: rgl_shader_compile_extensions_instance_list_clear
// Purpose: RGL shader compile extensions instance list clear
// Description: Renamed from FUN_180220320 (0x180220320). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_list_clear @ 0x180220320 */

void rgl_shader_compile_extensions_instance_list_clear(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(param_1 + 8);
  do {
    if (lVar2 == param_1) {
      linked_list_clear(param_1);
      return;
    }
    plVar1 = *(longlong **)(lVar2 + 0x28);
    switch(*(undefined4 *)(param_1 + 0x6c)) {
    case 0:
      lVar3 = *plVar1;
      break;
    case 1:
      lVar3 = plVar1[1];
      break;
    case 2:
      lVar3 = plVar1[4];
      break;
    case 3:
      lVar3 = plVar1[3];
      break;
    case 4:
      lVar3 = plVar1[2];
      break;
    case 5:
      lVar3 = plVar1[5];
      break;
    default:
      goto switchD_180220359_default;
    }
    if ((lVar3 != 0) && (*(longlong **)(lVar3 + 0x18) != (longlong *)0x0)) {
      (**(code **)(**(longlong **)(lVar3 + 0x18) + 0x10))();
    }
switchD_180220359_default:
    lVar2 = FUN_180772760(lVar2);
  } while( true );
}




// Function: rgl_shader_compile_extensions_instance_element_constructor
// Purpose: RGL shader compile extensions instance element constructor
// Description: Renamed from FUN_1802203d0 (0x1802203d0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_element_constructor @ 0x1802203d0 */

longlong rgl_shader_compile_extensions_instance_element_constructor(longlong param_1)

{
  longlong lVar1;
  
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x11;
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  lVar1 = param_1 + 0x30;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0x11;
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(param_1 + 0x38) = lVar1;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return param_1;
}




// Function: rgl_shader_compile_extensions_instance_element_destructor
// Purpose: RGL shader compile extensions instance element destructor
// Description: Renamed from FUN_180220450 (0x180220450). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_element_destructor @ 0x180220450 */

void rgl_shader_compile_extensions_instance_element_destructor(undefined8 param_1)

{
  rgl_shader_compile_extension_entry_destructor();
  physx_callback_tree_destroy();
  physx_callback_tree_destroy(param_1);
  return;
}




// Function: rgl_shader_compile_extensions_instance_tree_destruct_a
// Purpose: RGL shader compile extensions instance tree destruct a
// Description: Renamed from FUN_180220490 (0x180220490). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_tree_destruct_a @ 0x180220490 */

void rgl_shader_compile_extensions_instance_tree_destruct_a(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_node_recursive_destructor(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: rgl_shader_compile_extensions_instance_tree_destruct_b
// Purpose: RGL shader compile extensions instance tree destruct b
// Description: Renamed from FUN_1802204b0 (0x1802204b0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_tree_destruct_b @ 0x1802204b0 */

void rgl_shader_compile_extensions_instance_tree_destruct_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_node_recursive_destructor(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: rgl_shader_compile_extensions_instance_tree_destruct_c
// Purpose: RGL shader compile extensions instance tree destruct c
// Description: Renamed from FUN_1802204e0 (0x1802204e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_tree_destruct_c @ 0x1802204e0 */

void rgl_shader_compile_extensions_instance_tree_destruct_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_node_recursive_destructor(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: rgl_shader_compile_extensions_instance_constructor
// Purpose: RGL shader compile extensions instance constructor
// Description: Renamed from FUN_180220510 (0x180220510). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_constructor @ 0x180220510 */

undefined8 * rgl_shader_compile_extensions_instance_constructor(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglShader_compile_extensions_instance::vftable;
  _eh_vector_constructor_iterator_(param_1 + 2,0x70,6,rgl_shader_compile_extensions_instance_element_constructor,rgl_shader_compile_extensions_instance_element_destructor);
  param_1[0x56] = rglString_base::vftable;
  param_1[0x57] = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  param_1[0x56] = rglVarString::vftable;
  param_1[0x59] = 0;
  param_1[0x57] = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  param_1[0x5a] = rglString_base::vftable;
  param_1[0x5b] = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  param_1[0x5a] = rglVarString::vftable;
  param_1[0x5d] = 0;
  param_1[0x5b] = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  *(undefined4 *)(param_1 + 0x61) = 3;
  puVar1 = param_1 + 0x66;
  param_1[0x69] = 0;
  *(undefined4 *)(param_1 + 0x6b) = 0x11;
  *puVar1 = puVar1;
  param_1[0x67] = puVar1;
  param_1[0x68] = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  param_1[0x6a] = 0;
  param_1[0x6d] = 0;
  puVar1 = param_1 + 0x6e;
  param_1[0x71] = 0;
  *(undefined4 *)(param_1 + 0x73) = 3;
  *puVar1 = puVar1;
  param_1[0x6f] = puVar1;
  param_1[0x70] = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  param_1[0x72] = 0;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined4 *)((longlong)param_1 + 0xec) = 1;
  *(undefined4 *)((longlong)param_1 + 0x15c) = 2;
  *(undefined4 *)((longlong)param_1 + 0x1cc) = 3;
  *(undefined4 *)((longlong)param_1 + 0x23c) = 4;
  *(undefined4 *)((longlong)param_1 + 0x2ac) = 5;
  *(undefined1 *)(param_1 + 0x6c) = 0;
  param_1[100] = 0;
  param_1[99] = 0;
  param_1[0x65] = 0;
  *(undefined2 *)(param_1 + 0x62) = 0;
  return param_1;
}




// Function: rgl_shader_compile_extensions_instance_get_element
// Purpose: RGL shader compile extensions instance get element
// Description: Renamed from FUN_1802206b0 (0x1802206b0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_get_element @ 0x1802206b0 */

undefined8 * rgl_shader_compile_extensions_instance_get_element(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  return param_1;
}




// Function: rgl_shader_compile_extensions_instance_vector_init
// Purpose: RGL shader compile extensions instance vector init
// Description: Renamed from FUN_1802206d0 (0x1802206d0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_vector_init @ 0x1802206d0 */

undefined1 * rgl_shader_compile_extensions_instance_vector_init(undefined1 *param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  size_t _Size;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  puVar5 = param_1 + 4;
  lVar7 = 0x100;
  lVar6 = 0x100;
  do {
    vector_init(puVar5);
    puVar5 = puVar5 + 0x18;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  puVar4 = (undefined8 *)(param_1 + 0x1804);
  lVar6 = 0x100;
  puVar2 = puVar4;
  do {
    pointer_init_null(puVar2);
    puVar2 = puVar2 + 1;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  puVar2 = (undefined8 *)0x0;
  *(undefined8 *)(param_1 + 0x2020) = 0;
  *(undefined4 *)(param_1 + 0x202c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x2030) = 0;
  *(undefined8 *)(param_1 + 0x2038) = 0;
  *(undefined8 *)(param_1 + 0x2040) = 0;
  *(undefined4 *)(param_1 + 0x2048) = 3;
  *param_1 = 1;
  lVar6 = 0x100;
  puVar5 = param_1;
  do {
    *(undefined **)(puVar5 + 4) = PTR_180ae1378;
    puVar5[0x18] = 0;
    lVar6 = lVar6 + -1;
    puVar5 = puVar5 + 0x18;
  } while (lVar6 != 0);
  do {
    *puVar4 = PTR_180ae1378;
    puVar4 = puVar4 + 1;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar5 = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0x78,8,3,uVar8);
  *(undefined4 *)(puVar5 + 0xc) = 0x42f00000;
  FUN_1802c98e0(puVar5 + 0x10);
  *puVar5 = 0;
  *(undefined8 *)(puVar5 + 4) = 0;
  *(undefined8 *)(puVar5 + 0x60) = 0;
  *(undefined8 *)(puVar5 + 0x68) = 0;
  *(undefined8 *)(puVar5 + 0x70) = 0;
  *(undefined1 **)(param_1 + 0x2010) = puVar5;
  uVar8 = crash_write_dump(DAT_180d9d9a8,0xa0,8,3);
  FUN_180476610(uVar8);
  *(undefined8 *)(param_1 + 0x2008) = uVar8;
  lVar7 = crash_write_dump(DAT_180d9d9a8,0x350,8,3);
  rgl_shader_compile_extensions_instance_iterator_deref(lVar7);
  *(undefined8 *)(lVar7 + 0x6c) = 0;
  *(undefined8 *)(lVar7 + 0x74) = 0;
  *(undefined1 *)(lVar7 + 0x58) = 0;
  *(undefined8 *)(lVar7 + 0x5c) = 0x7f7fffff;
  *(undefined4 *)(lVar7 + 0x68) = 0xbf800000;
  *(undefined **)(lVar7 + 0x6c) = PTR_180ae1378;
  *(undefined **)(lVar7 + 0x74) = PTR_180ae1378;
  *(undefined4 *)(lVar7 + 100) = 0;
  *(undefined1 *)(lVar7 + 0x7e) = 0;
  memset((void *)(lVar7 + 0x8c),0,0x104);
  memset((void *)(lVar7 + 0x194),0,0x184);
  *(undefined8 *)(lVar7 + 0x31b) = 0;
  *(undefined2 *)(lVar7 + 0x323) = 0;
  *(undefined2 *)(lVar7 + 0x7f) = 0;
  *(undefined8 *)(lVar7 + 0x84) = 0;
  *(undefined2 *)(lVar7 + 400) = 0;
  *(undefined2 *)(lVar7 + 0x318) = 0;
  *(undefined1 *)(lVar7 + 0x192) = 0;
  *(undefined1 *)(lVar7 + 0x31a) = 0;
  *(undefined1 *)(lVar7 + 0x7d) = 0;
  *(undefined4 *)(lVar7 + 0x328) = 0xffffffff;
  *(undefined4 *)(lVar7 + 0x330) = 0xffffffff;
  *(undefined4 *)(lVar7 + 0x334) = 0;
  *(undefined1 *)(lVar7 + 0x348) = 0;
  FUN_1809ce780();
  lVar6 = 1;
  *(undefined4 *)(lVar7 + 0x32c) = 1;
  FUN_18038ddd0(lVar7);
  *(longlong *)(param_1 + 0x2018) = lVar7;
  *(undefined **)(param_1 + 0x2020) = PTR_180ae1378;
  *(undefined2 *)(param_1 + 0x2028) = 0;
  plVar1 = DAT_180d91d88;
  puVar4 = (undefined8 *)DAT_180d91d88[1];
  if (puVar4 < (undefined8 *)DAT_180d91d88[2]) {
    DAT_180d91d88[1] = (longlong)(puVar4 + 1);
    *puVar4 = param_1;
  }
  else {
    lVar7 = (longlong)puVar4 - *DAT_180d91d88 >> 3;
    if ((lVar7 == 0) || (lVar6 = lVar7 * 2, lVar6 != 0)) {
      puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,(char)DAT_180d91d88[3]);
    }
    pvVar3 = (void *)*plVar1;
    puVar4 = puVar2;
    if (pvVar3 != (void *)plVar1[1]) {
      _Size = plVar1[1] - (longlong)pvVar3;
      pvVar3 = memmove(puVar2,pvVar3,_Size);
      puVar4 = (undefined8 *)((longlong)pvVar3 + ((longlong)_Size >> 3) * 8);
    }
    *puVar4 = param_1;
    if (*plVar1 != 0) {
      FUN_18074b280();
    }
    *plVar1 = (longlong)puVar2;
    plVar1[1] = (longlong)(puVar4 + 1);
    plVar1[2] = (longlong)(puVar2 + lVar6);
  }
  return param_1;
}




// Function: rgl_shader_compile_extensions_instance_lookup
// Purpose: RGL shader compile extensions instance lookup
// Description: Renamed from FUN_180220a00 (0x180220a00). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_lookup @ 0x180220a00 */

void rgl_shader_compile_extensions_instance_lookup(longlong param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  longlong *plVar13;
  longlong lVar14;
  ulonglong *puVar15;
  ulonglong uVar16;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  undefined8 local_10;
  
  local_10 = 0xfffffffffffffffe;
  memset(&local_68,0,0x58);
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 3;
  rgl_shader_compile_extensions_instance_entry_method(&local_68);
  puVar2 = *(undefined8 **)(param_1 + 0x2018);
  if (puVar2 != &local_68) {
    local_d8 = 0;
    local_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_88 = *(undefined4 *)(puVar2 + 10);
    rgl_shader_compile_extensions_instance_entry_method(&local_d8);
    uVar3 = *puVar2;
    *puVar2 = local_d8;
    uVar4 = puVar2[1];
    puVar2[1] = local_d0;
    uVar5 = puVar2[2];
    uVar6 = puVar2[3];
    uVar7 = puVar2[4];
    uVar8 = puVar2[5];
    puVar2[2] = local_c8;
    puVar2[3] = uStack_c0;
    puVar2[4] = local_b8;
    puVar2[5] = uStack_b0;
    uVar9 = puVar2[6];
    uVar10 = puVar2[7];
    uVar11 = puVar2[8];
    uVar12 = puVar2[9];
    puVar2[6] = local_a8;
    puVar2[7] = uStack_a0;
    puVar2[8] = local_98;
    puVar2[9] = uStack_90;
    uVar1 = *(undefined4 *)(puVar2 + 10);
    *(undefined4 *)(puVar2 + 10) = local_88;
    local_d8 = uVar3;
    local_d0 = uVar4;
    local_c8 = uVar5;
    uStack_c0 = uVar6;
    local_b8 = uVar7;
    uStack_b0 = uVar8;
    local_a8 = uVar9;
    uStack_a0 = uVar10;
    local_98 = uVar11;
    uStack_90 = uVar12;
    local_88 = uVar1;
    rgl_shader_compile_extensions_instance_iterator_reset(&local_d8);
    rgl_shader_compile_extensions_instance_entry_release(puVar2,&local_68);
  }
  rgl_shader_compile_extensions_instance_iterator_reset(&local_68);
  do {
    while( true ) {
      plVar13 = *(longlong **)(param_1 + 0x2008);
      puVar15 = (ulonglong *)*plVar13;
      uVar16 = *puVar15;
      if ((uVar16 == puVar15[1]) && (puVar15[1] = puVar15[8], uVar16 == puVar15[8])) break;
LAB_180220c2c:
      *puVar15 = puVar15[0x12] & uVar16 + 1;
    }
    if (puVar15 == (ulonglong *)plVar13[8]) break;
    puVar15 = (ulonglong *)*plVar13;
    puVar15[1] = puVar15[8];
    uVar16 = *puVar15;
    if (uVar16 != puVar15[8]) goto LAB_180220c2c;
    puVar15 = (ulonglong *)puVar15[0x10];
    uVar16 = *puVar15;
    puVar15[1] = puVar15[8];
    *plVar13 = (longlong)puVar15;
    *puVar15 = puVar15[0x12] & uVar16 + 1;
  } while( true );
LAB_180220c60:
  lVar14 = *(longlong *)(param_1 + 0x2010);
  puVar15 = *(ulonglong **)(lVar14 + 0x10);
  uVar16 = *puVar15;
  if ((uVar16 != puVar15[1]) || (puVar15[1] = puVar15[8], uVar16 != puVar15[8])) {
LAB_180220cfd:
    *puVar15 = uVar16 + 1 & puVar15[0x12];
    goto LAB_180220c60;
  }
  if (puVar15 == *(ulonglong **)(lVar14 + 0x50)) {
    return;
  }
  puVar15 = *(ulonglong **)(lVar14 + 0x10);
  puVar15[1] = puVar15[8];
  uVar16 = *puVar15;
  if (uVar16 != puVar15[8]) goto LAB_180220cfd;
  puVar15 = (ulonglong *)puVar15[0x10];
  uVar16 = *puVar15;
  puVar15[1] = puVar15[8];
  *(ulonglong **)(lVar14 + 0x10) = puVar15;
  *puVar15 = puVar15[0x12] & uVar16 + 1;
  goto LAB_180220c60;
}




// Function: rgl_shader_compile_extensions_instance_method_180220d60
// Purpose: RGL shader compile extensions instance method
// Description: Renamed from FUN_180220d60 (0x180220d60). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_method_180220d60 @ 0x180220d60 */

void rgl_shader_compile_extensions_instance_method_180220d60(void)

{
  rgl_shader_compile_extensions_instance_iterator_reset();
  return;
}




// Function: rgl_shader_compile_extensions_instance_method_180220d80
// Purpose: RGL shader compile extensions instance method
// Description: Renamed from FUN_180220d80 (0x180220d80). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_method_180220d80 @ 0x180220d80 */

void rgl_shader_compile_extensions_instance_method_180220d80(void)

{
  rgl_shader_compile_extensions_instance_iterator_reset();
  return;
}




// Function: rgl_shader_compile_extensions_instance_method_180220da0
// Purpose: RGL shader compile extensions instance method
// Description: Renamed from FUN_180220da0 (0x180220da0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_method_180220da0 @ 0x180220da0 */

void rgl_shader_compile_extensions_instance_method_180220da0(void)

{
  rgl_shader_compile_extensions_instance_iterator_reset();
  return;
}




// Function: rgl_shader_compile_extensions_instance_input_cursor_lock
// Purpose: RGL shader compile extensions instance input cursor lock
// Description: Renamed from FUN_180220dc0 (0x180220dc0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_input_cursor_lock @ 0x180220dc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgl_shader_compile_extensions_instance_input_cursor_lock(undefined8 param_1,float param_2)

{
  float fVar1;
  ulonglong *puVar2;
  char *pcVar3;
  longlong *plVar4;
  undefined4 uVar7;
  longlong lVar5;
  undefined4 *puVar6;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  char *pcVar11;
  ulonglong *puVar12;
  undefined1 *puVar13;
  char *pcVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_res8;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  ulonglong local_c8;
  ulonglong uStack_c0;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  undefined1 local_a8 [16];
  ulonglong local_98;
  ulonglong uStack_90;
  undefined8 local_88;
  int local_80;
  
  pcVar3 = DAT_180d91d58;
  fVar1 = DAT_180b26e1c;
  fVar18 = DAT_180b26cec;
  if (*(int *)(*(longlong *)(DAT_180d91d58 + 0x2010) + 0x68) < 1) {
    if (*(int *)(*(longlong *)(DAT_180d91d58 + 0x2010) + 0x68) < 0) {
      local_res8 = (ulonglong)(uint)DAT_180b26e1c;
    }
    else {
      pcVar3[0x1f2c] = '\0';
      pcVar3[0x1f2d] = '\0';
      pcVar3[0x1f2e] = '\0';
      pcVar3[0x1f2f] = '\0';
      pcVar3[0x1f30] = '\0';
      pcVar3[0x1f31] = '\0';
      pcVar3[0x1f32] = '\0';
      pcVar3[0x1f33] = '\0';
      pcVar3[0x1590] = '\0';
      local_res8 = 0;
      *(ushort *)(pcVar3 + 0x158c) = *(ushort *)(pcVar3 + 0x158c) | (0.0 <= fVar18) + 1;
    }
    *(ulonglong *)(pcVar3 + 0x1f34) = local_res8;
    pcVar3[0x15a8] = '\0';
    *(ushort *)(pcVar3 + 0x15a4) = *(ushort *)(pcVar3 + 0x15a4) | ((float)local_res8 <= fVar18) + 1;
  }
  else {
    local_res8 = (ulonglong)(uint)DAT_180b26e1c;
    *(ulonglong *)(DAT_180d91d58 + 0x1f2c) = local_res8;
    pcVar3[0x1590] = '\0';
    *(ushort *)(pcVar3 + 0x158c) = *(ushort *)(pcVar3 + 0x158c) | (fVar1 <= fVar18) + 1;
  }
  pcVar11 = *(char **)(pcVar3 + 0x2010);
  if (*(char *)(DAT_180d91dd0 + 0x1609) == '\0') {
    if (*pcVar11 == '\0') {
      input_cursor_lock(pcVar11,(int)(*(float *)(DAT_180d91dd0 + 0x17fc) * DAT_180b26c6c),
                    (int)(*(float *)(DAT_180d91dd0 + 0x1800) * DAT_180b26c6c));
    }
  }
  else if (*pcVar11 != '\0') {
    *pcVar11 = '\0';
  }
  *(undefined4 *)(pcVar11 + 0x6c) = *(undefined4 *)(pcVar11 + 0x60);
  *(undefined4 *)(pcVar11 + 0x70) = *(undefined4 *)(pcVar11 + 100);
  *(undefined4 *)(pcVar11 + 0x74) = *(undefined4 *)(pcVar11 + 0x68);
  pcVar11[0x68] = '\0';
  pcVar11[0x69] = '\0';
  pcVar11[0x6a] = '\0';
  pcVar11[0x6b] = '\0';
  pcVar11[0x60] = '\0';
  pcVar11[0x61] = '\0';
  pcVar11[0x62] = '\0';
  pcVar11[99] = '\0';
  pcVar11[100] = '\0';
  pcVar11[0x65] = '\0';
  pcVar11[0x66] = '\0';
  pcVar11[0x67] = '\0';
  FUN_18038dea0(*(undefined8 *)(pcVar3 + 0x2018));
  if ((*pcVar3 != '\0') &&
     (*(char *)(*(longlong *)(DAT_180d91cf0 + 8) + 0xbc +
               (ulonglong)(*(uint *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x13c) & 1) * 0x48) == '\0')
     ) {
    rgl_shader_compile_extensions_instance_lookup(pcVar3);
  }
  lVar15 = *(longlong *)(pcVar3 + 0x2018);
  lVar9 = *(longlong *)(lVar15 + 0x10);
  if (lVar9 != *(longlong *)(lVar15 + 0x30)) {
    do {
      uVar8 = (ulonglong)*(byte *)(lVar9 + 4);
      local_res8._0_4_ = (float)*(undefined8 *)(lVar9 + 8);
      *(undefined8 *)(pcVar3 + uVar8 * 8 + 0x1804) = *(undefined8 *)(lVar9 + 8);
      pcVar3[uVar8 * 0x18 + 0x18] = '\0';
      *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) =
           *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) | ((float)local_res8 <= fVar18) + 1;
      lVar9 = *(longlong *)(lVar15 + 0x10) + 0x10;
      if (lVar9 == *(longlong *)(lVar15 + 0x20)) {
        if (*(longlong *)(lVar15 + 0x18) != 0) {
          FUN_18074b280();
        }
        plVar4 = (longlong *)(*(longlong *)(lVar15 + 0x28) + 8);
        *(longlong **)(lVar15 + 0x28) = plVar4;
        lVar9 = *plVar4;
        *(longlong *)(lVar15 + 0x18) = lVar9;
        *(longlong *)(lVar15 + 0x20) = lVar9 + 0x100;
      }
      *(longlong *)(lVar15 + 0x10) = lVar9;
    } while (lVar9 != *(longlong *)(lVar15 + 0x30));
  }
  plVar4 = *(longlong **)(pcVar3 + 0x2008);
  uStack_c0 = 0;
  do {
    puVar12 = (ulonglong *)*plVar4;
    uVar8 = *puVar12;
    if ((uVar8 == puVar12[1]) && (puVar12[1] = puVar12[8], uVar8 == puVar12[8])) {
      if (puVar12 == (ulonglong *)plVar4[8]) break;
      puVar12 = (ulonglong *)*plVar4;
      puVar12[1] = puVar12[8];
      uVar8 = *puVar12;
      if (uVar8 != puVar12[8]) goto LAB_1802210b9;
      puVar2 = (ulonglong *)puVar12[0x10];
      uVar8 = *puVar2;
      puVar2[1] = puVar2[8];
      *plVar4 = (longlong)puVar2;
      puVar12 = (ulonglong *)(puVar2[0x11] + uVar8 * 0x10);
      local_c8 = *puVar12;
      uStack_c0 = puVar12[1];
      *puVar2 = puVar2[0x12] & uVar8 + 1;
    }
    else {
LAB_1802210b9:
      puVar2 = (ulonglong *)(puVar12[0x11] + uVar8 * 0x10);
      local_c8 = *puVar2;
      uStack_c0 = puVar2[1];
      *puVar12 = puVar12[0x12] & uVar8 + 1;
    }
    local_res8._0_4_ = (float)uStack_c0;
    uVar8 = local_c8 >> 0x20 & 0xff;
    *(ulonglong *)(pcVar3 + uVar8 * 8 + 0x1804) = uStack_c0;
    pcVar3[uVar8 * 0x18 + 0x18] = '\0';
    *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) =
         *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) | ((float)local_res8 <= fVar18) + 1;
  } while( true );
LAB_180221140:
  puVar12 = (ulonglong *)plVar4[10];
  uVar8 = *puVar12;
  if ((uVar8 == puVar12[1]) && (puVar12[1] = puVar12[8], uVar8 == puVar12[8])) {
    if (puVar12 == (ulonglong *)plVar4[0x12]) goto LAB_180221286;
    puVar12 = (ulonglong *)plVar4[10];
    puVar12[1] = puVar12[8];
    uVar8 = *puVar12;
    if (uVar8 != puVar12[8]) goto LAB_1802211ab;
    puVar12 = (ulonglong *)puVar12[0x10];
    uVar8 = *puVar12;
    puVar12[1] = puVar12[8];
    plVar4[10] = (longlong)puVar12;
    uVar10 = puVar12[0x12];
    uVar7 = (undefined4)((ulonglong)*(undefined8 *)(puVar12[0x11] + uVar8 * 8) >> 0x20);
  }
  else {
LAB_1802211ab:
    uVar10 = puVar12[0x12];
    uVar7 = (undefined4)((ulonglong)*(undefined8 *)(puVar12[0x11] + uVar8 * 8) >> 0x20);
  }
  *puVar12 = uVar10 & uVar8 + 1;
  puVar6 = *(undefined4 **)(pcVar3 + 0x2038);
  if (puVar6 < *(undefined4 **)(pcVar3 + 0x2040)) {
    *(undefined4 **)(pcVar3 + 0x2038) = puVar6 + 1;
    *puVar6 = uVar7;
  }
  else {
    lVar15 = *(longlong *)(pcVar3 + 0x2030);
    lVar9 = (longlong)puVar6 - lVar15 >> 2;
    if (lVar9 == 0) {
      lVar9 = 1;
LAB_180221219:
      lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 4,pcVar3[0x2048]);
      puVar6 = *(undefined4 **)(pcVar3 + 0x2038);
      lVar15 = *(longlong *)(pcVar3 + 0x2030);
    }
    else {
      lVar9 = lVar9 * 2;
      if (lVar9 != 0) goto LAB_180221219;
      lVar5 = 0;
    }
    puVar6 = (undefined4 *)copy_int_elements(lVar15,puVar6,lVar5);
    *puVar6 = uVar7;
    if (*(longlong *)(pcVar3 + 0x2030) != 0) {
      FUN_18074b280();
    }
    *(longlong *)(pcVar3 + 0x2030) = lVar5;
    *(longlong *)(pcVar3 + 0x2040) = lVar5 + lVar9 * 4;
    *(undefined4 **)(pcVar3 + 0x2038) = puVar6 + 1;
  }
  goto LAB_180221140;
LAB_180221286:
  lVar15 = *(longlong *)(pcVar3 + 0x2010);
  uStack_90 = 0;
LAB_1802212b0:
  puVar12 = *(ulonglong **)(lVar15 + 0x10);
  uVar8 = *puVar12;
  if ((uVar8 == puVar12[1]) && (puVar12[1] = puVar12[8], uVar8 == puVar12[8])) {
    if (puVar12 == *(ulonglong **)(lVar15 + 0x50)) goto LAB_1802213f1;
    puVar12 = *(ulonglong **)(lVar15 + 0x10);
    puVar12[1] = puVar12[8];
    uVar8 = *puVar12;
    if (uVar8 != puVar12[8]) goto LAB_18022133e;
    puVar12 = (ulonglong *)puVar12[0x10];
    uVar8 = *puVar12;
    puVar12[1] = puVar12[8];
    *(ulonglong **)(lVar15 + 0x10) = puVar12;
    uVar10 = puVar12[0x11];
    lVar9 = uVar8 * 0x1c;
    local_98 = *(ulonglong *)(uVar10 + lVar9);
    uStack_90 = ((ulonglong *)(uVar10 + lVar9))[1];
    local_80 = *(int *)(uVar10 + 0x18 + lVar9);
    local_88 = *(undefined8 *)(uVar10 + 0x10 + lVar9);
    *puVar12 = puVar12[0x12] & uVar8 + 1;
  }
  else {
LAB_18022133e:
    uVar10 = puVar12[0x11];
    lVar9 = uVar8 * 0x1c;
    local_98 = *(ulonglong *)(lVar9 + uVar10);
    uStack_90 = ((ulonglong *)(lVar9 + uVar10))[1];
    local_80 = *(int *)(lVar9 + 0x18 + uVar10);
    local_88 = *(undefined8 *)(lVar9 + 0x10 + uVar10);
    *puVar12 = uVar8 + 1 & puVar12[0x12];
  }
  if ((int)local_98 == 0) {
    *(int *)(*(longlong *)(pcVar3 + 0x2010) + 0x60) =
         *(int *)(*(longlong *)(pcVar3 + 0x2010) + 0x60) + (int)local_88;
    *(int *)(*(longlong *)(pcVar3 + 0x2010) + 100) =
         *(int *)(*(longlong *)(pcVar3 + 0x2010) + 100) + (int)((ulonglong)local_88 >> 0x20);
  }
  else if ((int)local_98 == 3) {
    *(int *)(*(longlong *)(pcVar3 + 0x2010) + 0x68) =
         *(int *)(*(longlong *)(pcVar3 + 0x2010) + 0x68) + local_80;
  }
  else {
    local_res8._0_4_ = (float)uStack_90;
    uVar8 = local_98 >> 0x20 & 0xff;
    *(ulonglong *)(pcVar3 + uVar8 * 8 + 0x1804) = uStack_90;
    pcVar3[uVar8 * 0x18 + 0x18] = '\0';
    *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) =
         *(ushort *)(pcVar3 + uVar8 * 0x18 + 0x14) | ((float)local_res8 <= fVar18) + 1;
  }
  goto LAB_1802212b0;
LAB_1802213f1:
  *(undefined **)(pcVar3 + 0x2020) = PTR_180ae1378;
  lVar15 = DAT_180d91dd0;
  if (((-1 < *(int *)(*(longlong *)(pcVar3 + 0x2018) + 0x330)) &&
      (*(char *)(DAT_180d91dd0 + 0x1609) != '\0')) && (pcVar3[0x2028] == '\0')) {
    local_res8._4_4_ = (float)((ulonglong)*(undefined8 *)(pcVar3 + 0x14d4) >> 0x20);
    local_res8._0_4_ = (float)*(undefined8 *)(pcVar3 + 0x14d4);
    fVar18 = SQRT(local_res8._4_4_ * local_res8._4_4_ + (float)local_res8 * (float)local_res8);
    if (fVar18 != 0.0) {
      fVar1 = *(float *)(DAT_180d91dd0 + 0x1800);
      fVar16 = expf(*(float *)(DAT_180d91da8 + 0x16c0) * DAT_180b2716c);
      fVar16 = fVar16 * _DAT_180b273d0;
      fVar17 = *(float *)(pcVar3 + 0x202c);
      fVar18 = powf(fVar18,DAT_180b270d4);
      lVar9 = DAT_180d91cf0;
      param_2 = fVar16 * fVar17 * fVar18 * param_2;
      fVar17 = (float)local_res8 * param_2 * *(float *)(lVar15 + 0x17fc) * _DAT_180b26884;
      fVar18 = local_res8._4_4_ * param_2 * fVar1 * _DAT_180b275c8;
      *(float *)(pcVar3 + 0x2020) = fVar17;
      *(float *)(pcVar3 + 0x2024) = fVar18;
      local_res8 = CONCAT44((int)fVar18,(int)fVar17);
      FUN_180198300(*(undefined8 *)(lVar9 + 8),local_res8);
      lVar15 = *(longlong *)(DAT_180d91cf0 + 8);
      uVar8 = (ulonglong)(*(uint *)(lVar15 + 0x13c) & 1);
      lVar9 = *(longlong *)(DAT_180d91cf0 + 8);
      uVar10 = (ulonglong)(*(uint *)(lVar9 + 0x13c) & 1);
      local_d4 = *(int *)(lVar9 + 0xf0 + uVar10 * 0x48) + *(int *)(lVar15 + 0xb0 + uVar8 * 0x48);
      local_d8 = *(int *)(lVar9 + 0xec + uVar10 * 0x48) + *(int *)(lVar15 + 0xac + uVar8 * 0x48);
      local_cc = *(int *)(lVar15 + 0xb8 + uVar8 * 0x48) + local_d4;
      local_d0 = *(int *)(lVar15 + 0xb4 + uVar8 * 0x48) + local_d8;
      clip_cursor(*(undefined8 *)(DAT_180d91cf0 + 8),&local_d8);
    }
  }
  if (pcVar3[0x2029] == '\0') {
    if (pcVar3[0x2028] == '\0') goto LAB_180221700;
    get_captured_window_rect(*(undefined8 *)(DAT_180d91cf0 + 8),&local_b8,0);
    fVar18 = (float)(local_b0 - local_b8) * *(float *)(DAT_180d91dd0 + 0x17f0);
    enqueue_pointer_warp(fVar18,(int)fVar18 + local_b8,
                  (int)((float)(local_ac - local_b4) * *(float *)(DAT_180d91dd0 + 0x17f4)) +
                  local_b4);
    set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),*(undefined1 *)(DAT_180d91dd0 + 0x160a),
                  *(undefined4 *)(DAT_180d91dd0 + 0x160c));
    puVar13 = (undefined1 *)0x0;
  }
  else {
    if (pcVar3[0x2028] != '\0') goto LAB_180221700;
    get_captured_window_rect(*(undefined8 *)(DAT_180d91cf0 + 8),local_a8,0);
    set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),0,1);
    puVar13 = local_a8;
  }
  clip_cursor(*(undefined8 *)(DAT_180d91cf0 + 8),puVar13);
LAB_180221700:
  lVar15 = 0x100;
  pcVar11 = pcVar3 + 0x16;
  pcVar14 = pcVar3 + 0x1804;
  do {
    *(undefined2 *)pcVar11 = *(undefined2 *)(pcVar11 + -2);
    *(undefined8 *)(pcVar11 + -10) = *(undefined8 *)(pcVar11 + -0x12);
    *(undefined8 *)(pcVar11 + -0x12) = *(undefined8 *)pcVar14;
    pcVar11[2] = '\0';
    lVar15 = lVar15 + -1;
    pcVar11 = pcVar11 + 0x18;
    pcVar14 = pcVar14 + 8;
  } while (lVar15 != 0);
  pcVar3[0x2029] = pcVar3[0x2028];
  return;
}




// Function: rgl_shader_compile_extensions_instance_iterator_advance
// Purpose: RGL shader compile extensions instance iterator advance
// Description: Renamed from FUN_180221760 (0x180221760). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_iterator_advance @ 0x180221760 */

void rgl_shader_compile_extensions_instance_iterator_advance(ulonglong param_1,ulonglong *param_2)

{
  ulonglong local_res8 [4];
  ulonglong local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  undefined4 local_10;
  
  switch((int)*param_2) {
  case 0:
  case 3:
    local_28 = *param_2;
    uStack_20 = param_2[1];
    local_10 = (undefined4)param_2[3];
    local_18 = param_2[2];
    local_res8[0] = param_1;
    goto LAB_1802217c8;
  case 1:
    local_28 = *param_2;
    local_18 = param_2[2];
    local_res8[0] = (ulonglong)DAT_180b26e1c;
    break;
  case 2:
    local_28 = *param_2;
    local_res8[0] = 0;
    local_18 = param_2[2];
    break;
  case 4:
    local_28 = *param_2;
    local_res8[0] = (ulonglong)DAT_180b26e1c;
    goto LAB_180221832;
  case 5:
    local_28 = *param_2;
    local_res8[0] = 0;
LAB_180221832:
    uStack_20 = local_res8[0];
    rgl_shader_compile_extensions_instance_iterator_offset(*(undefined8 *)(DAT_180d91d58 + 0x2008),&local_28);
    return;
  case 6:
    local_res8[0] = *param_2;
    rgl_shader_compile_extensions_instance_iterator_compare(*(longlong *)(DAT_180d91d58 + 0x2008) + 0x50,local_res8);
  default:
    return;
  }
  local_10 = (undefined4)param_2[3];
  uStack_20 = local_res8[0];
LAB_1802217c8:
  rgl_shader_compile_extensions_instance_iterator_distance(*(longlong *)(DAT_180d91d58 + 0x2010) + 0x10,&local_28);
  return;
}




// Function: rgl_shader_compile_extensions_instance_iterator_deref
// Purpose: RGL shader compile extensions instance iterator deref
// Description: Renamed from FUN_1802218a0 (0x1802218a0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_iterator_deref @ 0x1802218a0 */

undefined8 * rgl_shader_compile_extensions_instance_iterator_deref(undefined8 *param_1)

{
  memset(param_1,0,0x58);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 3;
  rgl_shader_compile_extensions_instance_entry_method(param_1);
  return param_1;
}




// Function: rgl_shader_compile_extensions_instance_iterator_reset
// Purpose: RGL shader compile extensions instance iterator reset
// Description: Renamed from FUN_180221910 (0x180221910). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_iterator_reset @ 0x180221910 */

void rgl_shader_compile_extensions_instance_iterator_reset(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = param_1[2];
  lVar1 = param_1[4];
  plVar3 = (longlong *)param_1[5];
  while (lVar2 != param_1[6]) {
    lVar2 = lVar2 + 0x10;
    if (lVar2 == lVar1) {
      plVar3 = plVar3 + 1;
      lVar2 = *plVar3;
      lVar1 = lVar2 + 0x100;
    }
  }
  if (*param_1 != 0) {
    lVar1 = param_1[9];
    plVar3 = (longlong *)param_1[5];
    while (plVar3 < (longlong *)(lVar1 + 8)) {
      lVar2 = *plVar3;
      plVar3 = plVar3 + 1;
      if (lVar2 != 0) {
        FUN_18074b280();
      }
    }
    if (*param_1 != 0) {
      FUN_18074b280();
    }
    *param_1 = 0;
  }
  return;
}




// Function: rgl_shader_compile_extensions_instance_iterator_compare
// Purpose: RGL shader compile extensions instance iterator compare
// Description: Renamed from FUN_1802219c0 (0x1802219c0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_iterator_compare @ 0x1802219c0 */

undefined8 rgl_shader_compile_extensions_instance_iterator_compare(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  puVar1 = (ulonglong *)param_1[8];
  uVar6 = puVar1[0x12] & puVar1[8] + 1;
  if ((uVar6 == puVar1[9]) && (puVar1[9] = *puVar1, uVar6 == *puVar1)) {
    if (puVar1[0x10] == *param_1) {
      uVar6 = param_1[9];
      if (uVar6 < 0x200) {
        uVar6 = uVar6 * 2;
      }
      uVar5 = rgl_shader_compile_extensions_instance_size_get(uVar6);
      if (uVar5 == 0) {
        return 0;
      }
      param_1[9] = uVar6;
      **(ulonglong **)(uVar5 + 0x88) = *param_2;
      *(undefined8 *)(uVar5 + 8) = 1;
      *(undefined8 *)(uVar5 + 0x40) = 1;
      uVar4 = puVar1[0x10];
      *(ulonglong *)(uVar5 + 0x80) = uVar4;
      puVar1[0x10] = uVar5;
      param_1[8] = uVar5;
    }
    else {
      puVar2 = (undefined8 *)puVar1[0x10];
      puVar2[9] = *puVar2;
      lVar3 = puVar2[8];
      puVar2[9] = *puVar2;
      *(ulonglong *)(puVar2[0x11] + lVar3 * 8) = *param_2;
      uVar4 = lVar3 + 1U & puVar2[0x12];
      puVar2[8] = uVar4;
      param_1[8] = (ulonglong)puVar2;
    }
  }
  else {
    uVar4 = *param_2;
    *(ulonglong *)(puVar1[0x11] + puVar1[8] * 8) = uVar4;
    puVar1[8] = uVar6;
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
}




// Function: rgl_shader_compile_extensions_instance_iterator_offset
// Purpose: RGL shader compile extensions instance iterator offset
// Description: Renamed from FUN_180221ae0 (0x180221ae0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_iterator_offset @ 0x180221ae0 */

undefined8 rgl_shader_compile_extensions_instance_iterator_offset(ulonglong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  puVar2 = (ulonglong *)param_1[8];
  uVar8 = puVar2[0x12] & puVar2[8] + 1;
  if ((uVar8 == puVar2[9]) && (puVar2[9] = *puVar2, uVar8 == *puVar2)) {
    if (puVar2[0x10] == *param_1) {
      uVar8 = param_1[9];
      if (uVar8 < 0x200) {
        uVar8 = uVar8 * 2;
      }
      uVar7 = rgl_shader_compile_extensions_instance_profile_get_b(uVar8);
      if (uVar7 == 0) {
        return 0;
      }
      param_1[9] = uVar8;
      puVar1 = *(undefined8 **)(uVar7 + 0x88);
      uVar5 = param_2[1];
      *puVar1 = *param_2;
      puVar1[1] = uVar5;
      *(undefined8 *)(uVar7 + 8) = 1;
      *(undefined8 *)(uVar7 + 0x40) = 1;
      uVar6 = puVar2[0x10];
      *(ulonglong *)(uVar7 + 0x80) = uVar6;
      puVar2[0x10] = uVar7;
      param_1[8] = uVar7;
    }
    else {
      puVar3 = (undefined8 *)puVar2[0x10];
      puVar3[9] = *puVar3;
      lVar4 = puVar3[8];
      puVar3[9] = *puVar3;
      uVar5 = param_2[1];
      puVar1 = (undefined8 *)(puVar3[0x11] + lVar4 * 0x10);
      *puVar1 = *param_2;
      puVar1[1] = uVar5;
      uVar6 = lVar4 + 1U & puVar3[0x12];
      puVar3[8] = uVar6;
      param_1[8] = (ulonglong)puVar3;
    }
  }
  else {
    uVar6 = puVar2[0x11];
    uVar5 = param_2[1];
    puVar1 = (undefined8 *)(uVar6 + puVar2[8] * 0x10);
    *puVar1 = *param_2;
    puVar1[1] = uVar5;
    puVar2[8] = uVar8;
  }
  return CONCAT71((int7)(uVar6 >> 8),1);
}




// Function: rgl_shader_compile_extensions_instance_iterator_distance
// Purpose: RGL shader compile extensions instance iterator distance
// Description: Renamed from FUN_180221c10 (0x180221c10). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_iterator_distance @ 0x180221c10 */

undefined8 rgl_shader_compile_extensions_instance_iterator_distance(ulonglong *param_1,undefined8 *param_2)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  
  puVar1 = (ulonglong *)param_1[8];
  uVar8 = puVar1[0x12] & puVar1[8] + 1;
  if ((uVar8 == puVar1[9]) && (puVar1[9] = *puVar1, uVar8 == *puVar1)) {
    if (puVar1[0x10] == *param_1) {
      uVar8 = param_1[9];
      if (uVar8 < 0x200) {
        uVar8 = uVar8 * 2;
      }
      uVar5 = rgl_shader_compile_extensions_instance_profile_set(uVar8);
      if (uVar5 == 0) {
        return 0;
      }
      param_1[9] = uVar8;
      puVar2 = *(undefined8 **)(uVar5 + 0x88);
      uVar3 = param_2[1];
      *puVar2 = *param_2;
      puVar2[1] = uVar3;
      puVar2[2] = param_2[2];
      *(undefined4 *)(puVar2 + 3) = *(undefined4 *)(param_2 + 3);
      *(undefined8 *)(uVar5 + 8) = 1;
      *(undefined8 *)(uVar5 + 0x40) = 1;
      uVar4 = puVar1[0x10];
      *(ulonglong *)(uVar5 + 0x80) = uVar4;
      puVar1[0x10] = uVar5;
      param_1[8] = uVar5;
    }
    else {
      puVar2 = (undefined8 *)puVar1[0x10];
      puVar2[9] = *puVar2;
      lVar6 = puVar2[8];
      puVar2[9] = *puVar2;
      uVar3 = param_2[1];
      puVar7 = (undefined8 *)(lVar6 * 0x1c + puVar2[0x11]);
      *puVar7 = *param_2;
      puVar7[1] = uVar3;
      puVar7[2] = param_2[2];
      *(undefined4 *)(puVar7 + 3) = *(undefined4 *)(param_2 + 3);
      uVar4 = lVar6 + 1U & puVar2[0x12];
      puVar2[8] = uVar4;
      param_1[8] = (ulonglong)puVar2;
    }
  }
  else {
    uVar5 = puVar1[0x11];
    uVar3 = param_2[1];
    lVar6 = puVar1[8] * 0x1c;
    *(undefined8 *)(uVar5 + lVar6) = *param_2;
    ((undefined8 *)(uVar5 + lVar6))[1] = uVar3;
    *(undefined8 *)(uVar5 + 0x10 + lVar6) = param_2[2];
    uVar4 = (ulonglong)*(uint *)(param_2 + 3);
    *(uint *)(uVar5 + 0x18 + lVar6) = *(uint *)(param_2 + 3);
    puVar1[8] = uVar8;
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
}




// Function: rgl_shader_compile_extensions_instance_get_mutex
// Purpose: RGL shader compile extensions instance get mutex
// Description: Renamed from FUN_180221d70 (0x180221d70). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_get_mutex @ 0x180221d70 */

void rgl_shader_compile_extensions_instance_get_mutex(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  LOCK();
  DAT_180e57a70 = 0;
  UNLOCK();
  puVar1 = (undefined8 *)*param_1;
  puVar3 = puVar1;
  do {
    puVar2 = (undefined8 *)puVar3[0x10];
    if (puVar3[0x13] != 0) {
      FUN_18074b280(puVar3[0x13],*puVar3,param_3,param_4,uVar4);
    }
    puVar3 = puVar2;
  } while (puVar2 != puVar1);
  return;
}




// Function: rgl_shader_compile_extensions_instance_get_mutex_b
// Purpose: RGL shader compile extensions instance get mutex b
// Description: Renamed from FUN_180221de0 (0x180221de0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_get_mutex_b @ 0x180221de0 */

void rgl_shader_compile_extensions_instance_get_mutex_b(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 uVar7;
  
  uVar7 = 0xfffffffffffffffe;
  LOCK();
  DAT_180e57a70 = 0;
  UNLOCK();
  lVar1 = param_1[10];
  lVar6 = lVar1;
  do {
    lVar2 = *(longlong *)(lVar6 + 0x80);
    if (*(longlong *)(lVar6 + 0x98) != 0) {
      FUN_18074b280();
    }
    lVar6 = lVar2;
  } while (lVar2 != lVar1);
  LOCK();
  DAT_180e57a70 = 0;
  UNLOCK();
  puVar3 = (undefined8 *)*param_1;
  puVar5 = puVar3;
  do {
    puVar4 = (undefined8 *)puVar5[0x10];
    if (puVar5[0x13] != 0) {
      FUN_18074b280(puVar5[0x13],*puVar5,param_3,param_4,uVar7);
    }
    puVar5 = puVar4;
  } while (puVar4 != puVar3);
  return;
}




// Function: rgl_shader_compile_extensions_instance_empty_check
// Purpose: RGL shader compile extensions instance empty check
// Description: Renamed from FUN_180221e90 (0x180221e90). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_empty_check @ 0x180221e90 */

void rgl_shader_compile_extensions_instance_empty_check(void)

{
  rgl_shader_compile_extensions_instance_iterator_reset();
  return;
}




// Function: rgl_shader_compile_extensions_instance_size_get
// Purpose: RGL shader compile extensions instance size get
// Description: Renamed from FUN_180221ec0 (0x180221ec0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_size_get @ 0x180221ec0 */

void rgl_shader_compile_extensions_instance_size_get(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 8 + 0xaa,3);
  if (lVar1 == 0) {
    return;
  }
  puVar2 = (undefined8 *)((ulonglong)(-(int)lVar1 & 7) + lVar1);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[0x10] = 0;
  puVar2[0x13] = lVar1;
  puVar2[0x11] = (ulonglong)(-(int)(puVar2 + 0x14) & 3) + (longlong)(puVar2 + 0x14);
  puVar2[0x12] = param_1 + -1;
  return;
}




// Function: rgl_shader_compile_extensions_instance_profile_get
// Purpose: RGL shader compile extensions instance profile get
// Description: Renamed from FUN_180221f50 (0x180221f50). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_profile_get @ 0x180221f50 */

void rgl_shader_compile_extensions_instance_profile_get(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  LOCK();
  DAT_180e57a70 = 0;
  UNLOCK();
  puVar1 = (undefined8 *)*param_1;
  puVar3 = puVar1;
  do {
    puVar2 = (undefined8 *)puVar3[0x10];
    if (puVar3[0x13] != 0) {
      FUN_18074b280(puVar3[0x13],*puVar3);
    }
    puVar3 = puVar2;
  } while (puVar2 != puVar1);
  return;
}




// Function: rgl_shader_compile_extensions_instance_profile_get_b
// Purpose: RGL shader compile extensions instance profile get b
// Description: Renamed from FUN_180221fb0 (0x180221fb0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_profile_get_b @ 0x180221fb0 */

void rgl_shader_compile_extensions_instance_profile_get_b(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x10 + 0xaa,3);
  if (lVar1 == 0) {
    return;
  }
  puVar2 = (undefined8 *)((ulonglong)(-(int)lVar1 & 7) + lVar1);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[0x10] = 0;
  puVar2[0x13] = lVar1;
  puVar2[0x11] = (ulonglong)(-(int)(puVar2 + 0x14) & 3) + (longlong)(puVar2 + 0x14);
  puVar2[0x12] = param_1 + -1;
  return;
}




// Function: rgl_shader_compile_extensions_instance_profile_set
// Purpose: RGL shader compile extensions instance profile set
// Description: Renamed from FUN_180222040 (0x180222040). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_profile_set @ 0x180222040 */

void rgl_shader_compile_extensions_instance_profile_set(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 0x1c + 0xaa,3);
  if (lVar1 == 0) {
    return;
  }
  puVar2 = (undefined8 *)((ulonglong)(-(int)lVar1 & 7) + lVar1);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[8] = 0;
  puVar2[9] = 0;
  puVar2[0x10] = 0;
  puVar2[0x13] = lVar1;
  puVar2[0x11] = (ulonglong)(-(int)(puVar2 + 0x14) & 3) + (longlong)(puVar2 + 0x14);
  puVar2[0x12] = param_1 + -1;
  return;
}




// Function: rgl_shader_compile_extensions_instance_entry_release
// Purpose: RGL shader compile extensions instance entry release
// Description: Renamed from FUN_1802220d0 (0x1802220d0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_entry_release @ 0x1802220d0 */

void rgl_shader_compile_extensions_instance_entry_release(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar2;
  uVar2 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar2;
  uVar2 = param_1[2];
  uVar6 = param_2[3];
  uVar3 = param_1[3];
  uVar4 = param_1[4];
  uVar5 = param_1[5];
  param_1[2] = param_2[2];
  param_1[3] = uVar6;
  uVar6 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = uVar6;
  param_2[2] = uVar2;
  param_2[3] = uVar3;
  param_2[4] = uVar4;
  param_2[5] = uVar5;
  uVar2 = param_1[6];
  uVar6 = param_2[7];
  uVar3 = param_1[7];
  uVar4 = param_1[8];
  uVar5 = param_1[9];
  param_1[6] = param_2[6];
  param_1[7] = uVar6;
  uVar6 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = uVar6;
  param_2[6] = uVar2;
  param_2[7] = uVar3;
  param_2[8] = uVar4;
  param_2[9] = uVar5;
  uVar1 = *(undefined4 *)(param_1 + 10);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)(param_2 + 10) = uVar1;
  return;
}




// Function: rgl_shader_compile_extensions_instance_entry_method
// Purpose: RGL shader compile extensions instance entry method
// Description: Renamed from FUN_180222190 (0x180222190). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_entry_method @ 0x180222190 */

void rgl_shader_compile_extensions_instance_entry_method(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  param_1[1] = 8;
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,(char)param_1[10]);
  *param_1 = lVar3;
  plVar1 = (longlong *)(lVar3 + (param_1[1] - 1U >> 1) * 8);
  plVar2 = plVar1;
  for (uVar4 = (ulonglong)(plVar1 <= plVar1 + 1); uVar4 != 0; uVar4 = uVar4 - 1) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x100,(char)param_1[10]);
    *plVar2 = lVar3;
    plVar2 = plVar2 + 1;
  }
  param_1[5] = (longlong)plVar1;
  lVar3 = *plVar1;
  param_1[3] = lVar3;
  param_1[4] = lVar3 + 0x100;
  param_1[2] = lVar3;
  param_1[9] = (longlong)plVar1;
  lVar3 = *plVar1;
  param_1[7] = lVar3;
  param_1[8] = lVar3 + 0x100;
  param_1[6] = lVar3;
  return;
}




// Function: rgl_shader_compile_extensions_instance_entry_method_b
// Purpose: RGL shader compile extensions instance entry method b
// Description: Renamed from FUN_180222270 (0x180222270). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_shader_compile_extensions_instance_entry_method_b @ 0x180222270 */

void rgl_shader_compile_extensions_instance_entry_method_b(longlong *param_1,ulonglong param_2,int param_3)

{
  size_t _Size;
  void *_Src;
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *_Dst;
  ulonglong uVar5;
  longlong lVar6;
  
  uVar4 = param_1[1];
  _Src = (void *)param_1[5];
  lVar1 = param_1[9] - (longlong)_Src >> 3;
  lVar2 = lVar1 + 1;
  uVar5 = (longlong)_Src - *param_1 >> 3;
  uVar3 = (uVar4 - lVar2) - uVar5;
  _Size = lVar2 * 8;
  if (param_3 == 1) {
    if (param_2 <= uVar5) {
      if (param_2 < uVar5 >> 1) {
        param_2 = uVar5 >> 1;
      }
      _Dst = (longlong *)(*param_1 + (uVar5 - param_2) * 8);
      memmove(_Dst,_Src,_Size);
      goto LAB_180222396;
    }
  }
  else if ((param_3 == 0) && (param_2 <= uVar3)) {
    uVar3 = uVar3 >> 1;
    if (param_2 < uVar3) {
      param_2 = uVar3;
    }
    _Dst = (longlong *)((longlong)_Src + param_2 * 8);
    memmove(_Dst,_Src,_Size);
    goto LAB_180222396;
  }
  uVar3 = uVar4;
  if (uVar4 < param_2) {
    uVar3 = param_2;
  }
  lVar6 = uVar4 + 2 + uVar3;
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,(char)param_1[10]);
  uVar4 = 0;
  if (param_3 == 0) {
    uVar4 = param_2;
  }
  _Dst = (longlong *)(lVar2 + ((param_1[5] - *param_1 >> 3) + uVar4) * 8);
  if (*param_1 != 0) {
    memcpy(_Dst,(void *)param_1[5],_Size);
    if (*param_1 != 0) {
      FUN_18074b280(*param_1);
    }
  }
  *param_1 = lVar2;
  param_1[1] = lVar6;
LAB_180222396:
  param_1[5] = (longlong)_Dst;
  lVar2 = *_Dst;
  param_1[3] = lVar2;
  param_1[4] = lVar2 + 0x100;
  param_1[9] = (longlong)(_Dst + lVar1);
  lVar1 = _Dst[lVar1];
  param_1[7] = lVar1;
  param_1[8] = lVar1 + 0x100;
  return;
}




// Function: mesh_begin_edit_operation_wrapper
// Purpose: mesh begin edit operation wrapper
// Description: Renamed from FUN_1802223e0 (0x1802223e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* mesh_begin_edit_operation_wrapper @ 0x1802223e0 */

void mesh_begin_edit_operation_wrapper(ulonglong param_1,longlong param_2)

{
  void *_Buf2;
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  ushort uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 *puVar10;
  float fVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  byte bVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  longlong lVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  int iVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  ulonglong local_res8;
  int local_res10;
  longlong local_res18;
  int local_res20;
  longlong local_d0;
  longlong local_a0;
  undefined4 local_98;
  longlong local_90;
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  uint uStack_70;
  int iStack_6c;
  int local_68;
  undefined8 uStack_64;
  undefined4 uStack_5c;
  longlong local_58;
  undefined8 local_50;
  
  lVar5 = DAT_180d95ea8;
  local_50 = 0xfffffffffffffffe;
  lVar21 = DAT_180d95ea8 + 0x80;
  local_res8 = param_1;
  local_58 = lVar21;
  iVar7 = _Mtx_lock(lVar21);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  _Buf2 = (void *)(param_2 + 0xb8);
  puVar1 = (undefined8 *)(lVar5 + 0x20);
  puVar16 = *(undefined8 **)(lVar5 + 0x30);
  puVar10 = puVar1;
  if (puVar16 != (undefined8 *)0x0) {
    do {
      iVar7 = memcmp(puVar16 + 4,_Buf2,0x10);
      if (iVar7 < 0) {
        puVar17 = (undefined8 *)*puVar16;
      }
      else {
        puVar17 = (undefined8 *)puVar16[1];
        puVar10 = puVar16;
      }
      puVar16 = puVar17;
    } while (puVar17 != (undefined8 *)0x0);
    if ((puVar10 != puVar1) && (iVar7 = memcmp(_Buf2,puVar10 + 4,0x10), -1 < iVar7))
    goto LAB_180222b87;
  }
  local_98 = 0;
  local_a0 = param_2;
  mesh_begin_edit_operation(&local_a0);
  bVar15 = *(byte *)(param_2 + 0xfd) & 0x20;
  lVar25 = param_2;
  if (bVar15 == 0) {
    lVar25 = find_ancestor_flag_0x20(*(undefined8 *)(param_2 + 0x1b0));
  }
  iVar7 = *(int *)(lVar25 + 0x200);
  lVar25 = (longlong)iVar7;
  if (bVar15 == 0) {
    param_2 = find_ancestor_flag_0x20(*(undefined8 *)(param_2 + 0x1b0));
  }
  local_res20 = *(int *)(param_2 + 0x1f8);
  uVar6 = *(ushort *)(local_90 + 0xc0);
  uVar14 = (ulonglong)uVar6;
  local_88 = 0;
  lStack_80 = 0;
  local_78 = 0;
  uStack_64 = 0xffffffffffffffff;
  uStack_5c = 0xffffffff;
  uStack_70 = (uint)uVar6;
  uVar12 = (uint)uVar6;
  iStack_6c = local_res20;
  local_68 = iVar7;
  if (uStack_70 != 0) {
    iVar22 = uVar12 * local_res20 * 3;
    if (iVar22 == 0) {
      lVar8 = 0;
    }
    else {
      lVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar22 * 2);
    }
    iVar22 = uVar12 * iVar7 * 3;
    local_88 = lVar8;
    if (iVar22 == 0) {
      lVar9 = 0;
    }
    else {
      lVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar22 * 2);
    }
    lStack_80 = lVar9;
    if (iVar7 == 0) {
      local_78 = 0;
    }
    else {
      local_78 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar25 * 2);
    }
    local_res18 = local_78;
    if (uVar12 != 0) {
      iVar22 = 0;
      local_res8 = local_res8 & 0xffffffff00000000;
      local_d0 = 0;
      local_res10 = 0;
      do {
        lVar21 = *(longlong *)(local_90 + 0xb0);
        lVar18 = 0;
        if (0 < lVar25) {
          lVar24 = 0;
          lVar26 = 0;
          iVar20 = local_res10;
          do {
            iVar2 = *(int *)(lVar26 + *(longlong *)(local_90 + 0x68));
            lVar19 = (longlong)iVar2;
            lVar23 = *(longlong *)(local_d0 + 8 + lVar21);
            lVar3 = *(longlong *)(local_90 + 0x18);
            lVar4 = *(longlong *)(local_d0 + 0x30 + lVar21);
            fVar29 = *(float *)(lVar23 + 8 + lVar19 * 0x10) - *(float *)(lVar3 + 8 + lVar19 * 0x10);
            fVar28 = *(float *)(lVar23 + 4 + lVar19 * 0x10) - *(float *)(lVar3 + 4 + lVar19 * 0x10);
            fVar27 = *(float *)(lVar23 + lVar19 * 0x10) - *(float *)(lVar3 + lVar19 * 0x10);
            fVar11 = ABS(fVar27);
            if ((uint)fVar11 < 0x477fe001) {
              if ((uint)fVar11 < 0x38800000) {
                uVar12 = ((uint)fVar27 & 0x7fffff | 0x800000) >>
                         (0x71U - (char)((uint)fVar11 >> 0x17) & 0x1f);
              }
              else {
                uVar12 = (int)fVar11 + 0xc8000000;
              }
              uVar6 = (ushort)((uVar12 >> 0xd & 1) + 0xfff + uVar12 >> 0xd) & 0x7fff;
            }
            else {
              uVar6 = 0x7fff;
              if (((uint)fVar27 & 0x7f800000) != 0x7f800000 || ((uint)fVar27 & 0x7fffff) == 0) {
                uVar6 = 0x7c00;
              }
            }
            lVar23 = (longlong)((iVar22 + iVar2) * 3);
            *(ushort *)(lVar8 + lVar23 * 2) = uVar6 | (ushort)((uint)fVar27 >> 0x10) & 0x8000;
            fVar11 = ABS(fVar28);
            if ((uint)fVar11 < 0x477fe001) {
              if ((uint)fVar11 < 0x38800000) {
                uVar12 = ((uint)fVar28 & 0x7fffff | 0x800000) >>
                         (0x71U - (char)((uint)fVar11 >> 0x17) & 0x1f);
              }
              else {
                uVar12 = (int)fVar11 + 0xc8000000;
              }
              uVar6 = (ushort)((uVar12 >> 0xd & 1) + 0xfff + uVar12 >> 0xd) & 0x7fff;
            }
            else {
              uVar6 = 0x7fff;
              if (((uint)fVar28 & 0x7f800000) != 0x7f800000 || ((uint)fVar28 & 0x7fffff) == 0) {
                uVar6 = 0x7c00;
              }
            }
            *(ushort *)(lVar8 + 2 + lVar23 * 2) = uVar6 | (ushort)((uint)fVar28 >> 0x10) & 0x8000;
            fVar11 = ABS(fVar29);
            if ((uint)fVar11 < 0x477fe001) {
              if ((uint)fVar11 < 0x38800000) {
                uVar12 = ((uint)fVar29 & 0x7fffff | 0x800000) >>
                         (0x71U - (char)((uint)fVar11 >> 0x17) & 0x1f);
              }
              else {
                uVar12 = (int)fVar11 + 0xc8000000;
              }
              uVar6 = (ushort)((uVar12 >> 0xd & 1) + 0xfff + uVar12 >> 0xd) & 0x7fff;
            }
            else {
              uVar6 = 0x7fff;
              if (((uint)fVar29 & 0x7f800000) != 0x7f800000 || ((uint)fVar29 & 0x7fffff) == 0) {
                uVar6 = 0x7c00;
              }
            }
            *(ushort *)(lVar8 + 4 + lVar23 * 2) = uVar6 | (ushort)((uint)fVar29 >> 0x10) & 0x8000;
            uVar12 = *(uint *)(lVar24 + lVar4);
            uVar13 = uVar12 & 0x7fffffff;
            if (uVar13 < 0x477fe001) {
              if (uVar13 < 0x38800000) {
                uVar13 = (uVar12 & 0x7fffff | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f);
              }
              else {
                uVar13 = uVar13 + 0xc8000000;
              }
              uVar6 = (ushort)((uVar13 >> 0xd & 1) + 0xfff + uVar13 >> 0xd) & 0x7fff;
            }
            else {
              uVar6 = 0x7fff;
              if ((uVar12 & 0x7f800000) != 0x7f800000 || (uVar12 & 0x7fffff) == 0) {
                uVar6 = 0x7c00;
              }
            }
            lVar23 = (longlong)iVar20;
            *(ushort *)(lVar9 + lVar23 * 2) = uVar6 | (ushort)(uVar12 >> 0x10) & 0x8000;
            uVar12 = *(uint *)(lVar24 + 4 + lVar4);
            uVar13 = uVar12 & 0x7fffffff;
            if (uVar13 < 0x477fe001) {
              if (uVar13 < 0x38800000) {
                uVar13 = (uVar12 & 0x7fffff | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f);
              }
              else {
                uVar13 = uVar13 + 0xc8000000;
              }
              uVar6 = (ushort)((uVar13 >> 0xd & 1) + 0xfff + uVar13 >> 0xd) & 0x7fff;
            }
            else {
              uVar6 = 0x7fff;
              if ((uVar12 & 0x7f800000) != 0x7f800000 || (uVar12 & 0x7fffff) == 0) {
                uVar6 = 0x7c00;
              }
            }
            *(ushort *)(lVar9 + 2 + lVar23 * 2) = uVar6 | (ushort)(uVar12 >> 0x10) & 0x8000;
            uVar12 = *(uint *)(lVar24 + 8 + lVar4);
            local_res18 = CONCAT44(local_res18._4_4_,uVar12);
            uVar13 = uVar12 & 0x7fffffff;
            if (uVar13 < 0x477fe001) {
              if (uVar13 < 0x38800000) {
                uVar13 = (uVar12 & 0x7fffff | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f);
              }
              else {
                uVar13 = uVar13 + 0xc8000000;
              }
              uVar6 = (ushort)((uVar13 >> 0xd & 1) + 0xfff + uVar13 >> 0xd) & 0x7fff;
            }
            else {
              uVar6 = 0x7fff;
              if ((uVar12 & 0x7f800000) != 0x7f800000 || (uVar12 & 0x7fffff) == 0) {
                uVar6 = 0x7c00;
              }
            }
            *(ushort *)(lVar9 + 4 + lVar23 * 2) = uVar6 | (ushort)(uVar12 >> 0x10) & 0x8000;
            *(short *)(local_78 + lVar18 * 2) = (short)iVar2;
            iVar20 = iVar20 + 3;
            lVar18 = lVar18 + 1;
            lVar26 = lVar26 + 0x5c;
            lVar24 = lVar24 + 0x10;
            iVar22 = (int)local_res8;
          } while (lVar18 < lVar25);
        }
        iVar22 = iVar22 + local_res20;
        local_res8 = CONCAT44(local_res8._4_4_,iVar22);
        local_res10 = local_res10 + iVar7 * 3;
        local_d0 = local_d0 + 0x50;
        uVar14 = uVar14 - 1;
        lVar21 = local_58;
      } while (uVar14 != 0);
    }
  }
  puVar10 = puVar1;
  puVar16 = *(undefined8 **)(lVar5 + 0x30);
  while (puVar16 != (undefined8 *)0x0) {
    iVar7 = memcmp(puVar16 + 4,_Buf2,0x10);
    if (iVar7 < 0) {
      puVar16 = (undefined8 *)*puVar16;
    }
    else {
      puVar10 = puVar16;
      puVar16 = (undefined8 *)puVar16[1];
    }
  }
  if ((puVar10 == puVar1) || (iVar7 = memcmp(_Buf2,puVar10 + 4,0x10), iVar7 < 0)) {
    puVar10 = (undefined8 *)vector_release_pointers_180223d70(puVar1,&local_res8);
    puVar10 = (undefined8 *)*puVar10;
  }
  puVar10[6] = local_88;
  puVar10[7] = lStack_80;
  *(undefined4 *)(puVar10 + 8) = (undefined4)local_78;
  *(undefined4 *)((longlong)puVar10 + 0x44) = local_78._4_4_;
  *(uint *)(puVar10 + 9) = uStack_70;
  *(int *)((longlong)puVar10 + 0x4c) = iStack_6c;
  *(int *)(puVar10 + 10) = local_68;
  *(undefined4 *)((longlong)puVar10 + 0x54) = (undefined4)uStack_64;
  *(undefined4 *)(puVar10 + 0xb) = uStack_64._4_4_;
  *(undefined4 *)((longlong)puVar10 + 0x5c) = uStack_5c;
  *(undefined2 *)(lVar5 + 0xe8) = 0x101;
  mesh_release_edit_lock(&local_a0);
LAB_180222b87:
  iVar7 = _Mtx_unlock(lVar21);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  return;
}




// Function: string_hash_fnv1a_uint64
// Purpose: string hash fnv1a uint64
// Description: Renamed from FUN_180222bb0 (0x180222bb0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_hash_fnv1a_uint64 @ 0x180222bb0 */

undefined8 string_hash_fnv1a_uint64(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = *(ulonglong *)(param_2 + 0xb8);
  uVar4 = *(ulonglong *)(param_2 + 0xc0);
  uVar6 = ((((((((uVar6 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar6 >> 8 & 0xff) *
                0x100000001b3 ^ uVar6 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x18 & 0xff) *
              0x100000001b3 ^ uVar6 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x28 & 0xff) *
            0x100000001b3 ^ uVar6 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x38) *
          0x7ba81627b075296b;
  uVar6 = (uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
  uVar5 = (uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
  uVar6 = *(ulonglong *)(param_3 + 0xb8);
  uVar4 = ((((((((uVar4 >> 8 & 0xff ^ (uVar4 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3) *
                 0x100000001b3 ^ uVar4 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar4 >> 0x18 & 0xff) *
               0x100000001b3 ^ uVar4 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar4 >> 0x28 & 0xff) *
             0x100000001b3 ^ uVar4 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar4 >> 0x38) * 0x100000001b3
          ^ uVar5) * -0x622015f714c7d297;
  uVar4 = (uVar4 >> 0x2f ^ uVar4 ^ uVar5) * -0x622015f714c7d297;
  uVar4 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
  uVar6 = ((((((((uVar6 >> 8 & 0xff ^ (uVar6 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3) *
                 0x100000001b3 ^ uVar6 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x18 & 0xff) *
               0x100000001b3 ^ uVar6 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x28 & 0xff) *
             0x100000001b3 ^ uVar6 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x38) * 0x100000001b3
          ^ uVar4) * -0x622015f714c7d297;
  uVar4 = (uVar6 >> 0x2f ^ uVar6 ^ uVar4) * -0x622015f714c7d297;
  uVar6 = *(ulonglong *)(param_3 + 0xc0);
  uVar4 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
  puVar3 = (undefined8 *)(DAT_180d95ea8 + 0x50);
  uVar6 = (((((((((uVar6 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar6 >> 8 & 0xff) *
                 0x100000001b3 ^ uVar6 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x18 & 0xff) *
               0x100000001b3 ^ uVar6 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x28 & 0xff) *
             0x100000001b3 ^ uVar6 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x38) * 0x100000001b3
          ^ uVar4) * -0x622015f714c7d297;
  puVar2 = *(undefined8 **)(DAT_180d95ea8 + 0x60);
  uVar6 = (uVar6 >> 0x2f ^ uVar6 ^ uVar4) * -0x622015f714c7d297;
  uVar6 = (uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
  puVar1 = puVar3;
  if (puVar2 != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar2[4] < uVar6) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar1 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    } while (puVar2 != (undefined8 *)0x0);
    if ((puVar1 != puVar3) && ((ulonglong)puVar1[4] <= uVar6)) goto LAB_180222eb3;
  }
  puVar1 = puVar3;
LAB_180222eb3:
  return CONCAT71((int7)((ulonglong)puVar1 >> 8),puVar1 != puVar3);
}




// Function: string_hash_fnv1a_uint64_b
// Purpose: string hash fnv1a uint64 b
// Description: Renamed from FUN_180222ed0 (0x180222ed0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_hash_fnv1a_uint64_b @ 0x180222ed0 */

undefined8 * string_hash_fnv1a_uint64_b(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = *(ulonglong *)(param_2 + 0xb8);
  uVar4 = *(ulonglong *)(param_2 + 0xc0);
  uVar6 = ((((((((uVar6 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar6 >> 8 & 0xff) *
                0x100000001b3 ^ uVar6 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x18 & 0xff) *
              0x100000001b3 ^ uVar6 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x28 & 0xff) *
            0x100000001b3 ^ uVar6 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x38) *
          0x7ba81627b075296b;
  uVar6 = (uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
  uVar5 = (uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
  uVar6 = *(ulonglong *)(param_3 + 0xb8);
  uVar4 = (((((((((uVar4 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar4 >> 8 & 0xff) *
                 0x100000001b3 ^ uVar4 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar4 >> 0x18 & 0xff) *
               0x100000001b3 ^ uVar4 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar4 >> 0x28 & 0xff) *
             0x100000001b3 ^ uVar4 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar4 >> 0x38) * 0x100000001b3
          ^ uVar5) * -0x622015f714c7d297;
  uVar4 = (uVar4 >> 0x2f ^ uVar4 ^ uVar5) * -0x622015f714c7d297;
  uVar4 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
  uVar6 = ((((((((uVar6 >> 8 & 0xff ^ (uVar6 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3) *
                 0x100000001b3 ^ uVar6 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x18 & 0xff) *
               0x100000001b3 ^ uVar6 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x28 & 0xff) *
             0x100000001b3 ^ uVar6 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x38) * 0x100000001b3
          ^ uVar4) * -0x622015f714c7d297;
  uVar4 = (uVar6 >> 0x2f ^ uVar6 ^ uVar4) * -0x622015f714c7d297;
  uVar6 = *(ulonglong *)(param_3 + 0xc0);
  uVar4 = (uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
  puVar3 = (undefined8 *)(DAT_180d95ea8 + 0x50);
  uVar6 = (((((((((uVar6 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar6 >> 8 & 0xff) *
                 0x100000001b3 ^ uVar6 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x18 & 0xff) *
               0x100000001b3 ^ uVar6 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x28 & 0xff) *
             0x100000001b3 ^ uVar6 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar6 >> 0x38) * 0x100000001b3
          ^ uVar4) * -0x622015f714c7d297;
  puVar2 = *(undefined8 **)(DAT_180d95ea8 + 0x60);
  uVar6 = (uVar6 >> 0x2f ^ uVar6 ^ uVar4) * -0x622015f714c7d297;
  uVar6 = (uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
  puVar1 = puVar3;
  if (puVar2 != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar2[4] < uVar6) {
        puVar2 = (undefined8 *)*puVar2;
      }
      else {
        puVar1 = puVar2;
        puVar2 = (undefined8 *)puVar2[1];
      }
    } while (puVar2 != (undefined8 *)0x0);
    if ((puVar1 != puVar3) && ((ulonglong)puVar1[4] <= uVar6)) goto LAB_1802231d3;
  }
  puVar1 = puVar3;
LAB_1802231d3:
  if (puVar1 == puVar3) {
    return (undefined8 *)0x0;
  }
  return puVar1 + 5;
}




// Function: string_hash_fnv1a_uint64_c
// Purpose: string hash fnv1a uint64 c
// Description: Renamed from FUN_180223200 (0x180223200). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_hash_fnv1a_uint64_c @ 0x180223200 */

void string_hash_fnv1a_uint64_c(undefined8 param_1,longlong param_2,longlong param_3,undefined8 param_4,
                  undefined4 param_5)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong lVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  bool bVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined4 local_58;
  undefined4 uStack_54;
  
  lVar4 = DAT_180d95ea8;
  uVar16 = 0xfffffffffffffffe;
  lVar10 = DAT_180d95ea8 + 0x80;
  lVar15 = lVar10;
  iVar5 = _Mtx_lock(lVar10);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  uVar12 = *(ulonglong *)(param_2 + 0xb8);
  uVar12 = ((((((((uVar12 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar12 >> 8 & 0xff) *
                 0x100000001b3 ^ uVar12 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x18 & 0xff) *
               0x100000001b3 ^ uVar12 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x28 & 0xff) *
             0x100000001b3 ^ uVar12 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x38) *
           0x7ba81627b075296b;
  uVar12 = (uVar12 >> 0x2f ^ uVar12) * -0x622015f714c7d297;
  uVar13 = (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
  uVar12 = *(ulonglong *)(param_2 + 0xc0);
  uVar12 = (((((((((uVar12 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar12 >> 8 & 0xff) *
                  0x100000001b3 ^ uVar12 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x18 & 0xff) *
                0x100000001b3 ^ uVar12 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x28 & 0xff) *
              0x100000001b3 ^ uVar12 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x38) *
            0x100000001b3 ^ uVar13) * -0x622015f714c7d297;
  uVar12 = (uVar12 >> 0x2f ^ uVar13 ^ uVar12) * -0x622015f714c7d297;
  uVar13 = (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
  uVar12 = *(ulonglong *)(param_3 + 0xb8);
  uVar12 = (((((((((uVar12 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar12 >> 8 & 0xff) *
                  0x100000001b3 ^ uVar12 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x18 & 0xff) *
                0x100000001b3 ^ uVar12 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x28 & 0xff) *
              0x100000001b3 ^ uVar12 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x38) *
            0x100000001b3 ^ uVar13) * -0x622015f714c7d297;
  uVar12 = (uVar12 ^ uVar12 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
  uVar13 = (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
  uVar12 = *(ulonglong *)(param_3 + 0xc0);
  uVar12 = (((((((((uVar12 & 0xff ^ 0xcbf29ce484222325) * 0x100000001b3 ^ uVar12 >> 8 & 0xff) *
                  0x100000001b3 ^ uVar12 >> 0x10 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x18 & 0xff) *
                0x100000001b3 ^ uVar12 >> 0x20 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x28 & 0xff) *
              0x100000001b3 ^ uVar12 >> 0x30 & 0xff) * 0x100000001b3 ^ uVar12 >> 0x38) *
            0x100000001b3 ^ uVar13) * -0x622015f714c7d297;
  uVar12 = (uVar12 ^ uVar12 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
  uVar12 = (uVar12 ^ uVar12 >> 0x2f) * -0x622015f714c7d297;
  puVar1 = (undefined8 *)(lVar4 + 0x50);
  puVar6 = *(undefined8 **)(lVar4 + 0x60);
  puVar8 = puVar1;
  if (*(undefined8 **)(lVar4 + 0x60) != (undefined8 *)0x0) {
    do {
      if ((ulonglong)puVar6[4] < uVar12) {
        puVar7 = (undefined8 *)*puVar6;
      }
      else {
        puVar7 = (undefined8 *)puVar6[1];
        puVar8 = puVar6;
      }
      puVar6 = puVar7;
    } while (puVar7 != (undefined8 *)0x0);
    if ((puVar8 != puVar1) && ((ulonglong)puVar8[4] <= uVar12)) goto LAB_180223633;
  }
  lVar11 = 0;
  plVar3 = *(longlong **)(lVar4 + 0x78);
  LOCK();
  plVar2 = plVar3 + 1;
  lVar10 = *plVar2;
  *plVar2 = *plVar2 + 0x68;
  UNLOCK();
  uVar13 = lVar10 + 0xfU & 0xfffffffffffffff0;
  lVar9 = lVar11;
  if (uVar13 + 0x58 < (ulonglong)plVar3[3]) {
    lVar9 = *plVar3 + uVar13;
  }
  *(ulonglong *)(lVar9 + 0x20) = uVar12;
  *(undefined8 *)(lVar9 + 0x28) = 0;
  *(undefined8 *)(lVar9 + 0x30) = 0;
  local_58 = (undefined4)param_4;
  uStack_54 = (undefined4)((ulonglong)param_4 >> 0x20);
  *(undefined4 *)(lVar9 + 0x38) = local_58;
  *(undefined4 *)(lVar9 + 0x3c) = uStack_54;
  *(undefined4 *)(lVar9 + 0x40) = 0;
  *(undefined4 *)(lVar9 + 0x44) = 0;
  *(undefined4 *)(lVar9 + 0x48) = param_5;
  *(undefined4 *)(lVar9 + 0x4c) = 0xffffffff;
  *(undefined4 *)(lVar9 + 0x50) = 0xffffffff;
  *(undefined4 *)(lVar9 + 0x54) = 0xffffffff;
  bVar14 = true;
  puVar6 = puVar1;
  puVar8 = *(undefined8 **)(lVar4 + 0x60);
  while (puVar8 != (undefined8 *)0x0) {
    bVar14 = uVar12 < (ulonglong)puVar8[4];
    puVar6 = puVar8;
    if (bVar14) {
      puVar8 = (undefined8 *)puVar8[1];
    }
    else {
      puVar8 = (undefined8 *)*puVar8;
    }
  }
  puVar8 = puVar6;
  lVar10 = lVar15;
  if (bVar14) {
    if (puVar6 != *(undefined8 **)(lVar4 + 0x58)) {
      puVar8 = (undefined8 *)FUN_180772390(puVar6);
      lVar10 = lVar15;
      goto LAB_1802235f4;
    }
LAB_1802235fe:
    if ((puVar6 != puVar1) && ((ulonglong)puVar6[4] <= *(ulonglong *)(lVar9 + 0x20))) {
      lVar11 = 1;
    }
    FUN_1807727b0(lVar9,puVar6,puVar1,lVar11,lVar10,uVar16);
    *(longlong *)(lVar4 + 0x70) = *(longlong *)(lVar4 + 0x70) + 1;
  }
  else {
LAB_1802235f4:
    if ((ulonglong)puVar8[4] < *(ulonglong *)(lVar9 + 0x20)) goto LAB_1802235fe;
  }
  *(undefined1 *)(lVar4 + 0xe9) = 1;
LAB_180223633:
  iVar5 = _Mtx_unlock(lVar10);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return;
}




// Function: string_hash_table_init
// Purpose: string hash table init
// Description: Renamed from FUN_180223660 (0x180223660). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_hash_table_init @ 0x180223660 */

undefined8 * string_hash_table_init(undefined8 param_1,longlong param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar3 = (undefined8 *)(DAT_180d95ea8 + 0x20);
  puVar2 = puVar3;
  puVar4 = *(undefined8 **)(DAT_180d95ea8 + 0x30);
  if (*(undefined8 **)(DAT_180d95ea8 + 0x30) != (undefined8 *)0x0) {
    do {
      iVar1 = memcmp(puVar4 + 4,(void *)(param_2 + 0xb8),0x10);
      if (iVar1 < 0) {
        puVar5 = (undefined8 *)*puVar4;
      }
      else {
        puVar5 = (undefined8 *)puVar4[1];
        puVar2 = puVar4;
      }
      puVar4 = puVar5;
    } while (puVar5 != (undefined8 *)0x0);
    if (puVar2 != puVar3) {
      iVar1 = memcmp((void *)(param_2 + 0xb8),puVar2 + 4,0x10);
      if (-1 < iVar1) goto LAB_1802236d5;
    }
  }
  puVar2 = puVar3;
LAB_1802236d5:
  if (puVar2 == puVar3) {
    puVar2 = (undefined8 *)0x0;
  }
  else {
    puVar2 = puVar2 + 6;
  }
  return puVar2;
}




// Function: resource_dump_non_pooled_buffers_180223700
// Purpose: resource dump non pooled buffers
// Description: Renamed from FUN_180223700 (0x180223700). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* resource_dump_non_pooled_buffers_180223700 @ 0x180223700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void resource_dump_non_pooled_buffers_180223700(void)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined1 auStack_138 [32];
  undefined4 local_118;
  undefined4 local_110;
  undefined4 local_108;
  undefined4 local_100;
  int local_f8;
  longlong *local_f0;
  undefined1 local_e8;
  undefined4 local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  undefined8 local_b0;
  longlong local_a8;
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [32];
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [32];
  ulonglong local_30;
  
  lVar5 = DAT_180d95ea8;
  local_b0 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  lVar1 = DAT_180d95ea8 + 0x80;
  local_a8 = lVar1;
  iVar7 = _Mtx_lock(lVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  if (*(char *)(lVar5 + 0xe8) != '\0') {
    iVar7 = 0;
    iVar10 = iVar7;
    for (lVar8 = *(longlong *)(lVar5 + 0x28); lVar8 != lVar5 + 0x20; lVar8 = FUN_180772760(lVar8)) {
      *(int *)(lVar8 + 0x54) = iVar7;
      iVar7 = iVar7 + *(int *)(lVar8 + 0x4c) * *(int *)(lVar8 + 0x48) * 3;
      *(int *)(lVar8 + 0x58) = iVar10;
      iVar10 = iVar10 + *(int *)(lVar8 + 0x50) * *(int *)(lVar8 + 0x48) * 3;
    }
    resource_dump_non_pooled_buffers_2();
    resource_dump_non_pooled_buffers_2();
    for (lVar8 = *(longlong *)(lVar5 + 0x28); lVar8 != lVar5 + 0x20; lVar8 = FUN_180772760(lVar8)) {
      iVar2 = *(int *)(lVar8 + 0x50);
      iVar3 = *(int *)(lVar8 + 0x48);
      memcpy((void *)(local_d0[2] + (longlong)*(int *)(lVar8 + 0x54) * 2),*(void **)(lVar8 + 0x30),
             (longlong)(*(int *)(lVar8 + 0x4c) * *(int *)(lVar8 + 0x48) * 6));
      memcpy((void *)(local_d8[2] + (longlong)*(int *)(lVar8 + 0x58) * 2),*(void **)(lVar8 + 0x38),
             (longlong)(iVar2 * iVar3 * 6));
    }
    local_a0 = rglConstString<32>::vftable;
    local_98 = local_88;
    local_88[0] = '\0';
    local_90 = 0xf;
    strcpy_s(local_88,0x20,"gpu_morph_delta");
    local_e0 = 0x1000;
    local_e8 = 0;
    local_100 = 2;
    local_108 = 0xe;
    local_110 = 0;
    local_118 = 1;
    local_f8 = iVar7;
    puVar9 = (undefined8 *)gpu_buffer_pool_acquire();
    uVar4 = *puVar9;
    *puVar9 = 0;
    local_c8 = *(longlong **)(lVar5 + 0xd0);
    *(undefined8 *)(lVar5 + 0xd0) = uVar4;
    if (local_c8 != (longlong *)0x0) {
      (**(code **)(*local_c8 + 0x38))();
    }
    if (local_c0 != (longlong *)0x0) {
      (**(code **)(*local_c0 + 0x38))();
    }
    plVar6 = local_d8;
    local_a0 = rglString_base::vftable;
    local_68 = rglConstString<32>::vftable;
    local_60 = local_50;
    local_50[0] = '\0';
    local_58 = 0x10;
    strcpy_s(local_50,0x20,"gpu_morph_normal");
    local_e0 = 0x1000;
    local_e8 = 0;
    local_f0 = plVar6;
    local_100 = 2;
    local_108 = 0xe;
    local_110 = 1;
    local_118 = 1;
    local_f8 = iVar10;
    puVar9 = (undefined8 *)gpu_buffer_pool_acquire();
    uVar4 = *puVar9;
    *puVar9 = 0;
    local_c8 = *(longlong **)(lVar5 + 0xd8);
    *(undefined8 *)(lVar5 + 0xd8) = uVar4;
    if (local_c8 != (longlong *)0x0) {
      (**(code **)(*local_c8 + 0x38))();
    }
    if (local_b8 != (longlong *)0x0) {
      (**(code **)(*local_b8 + 0x38))();
    }
    local_68 = rglString_base::vftable;
    *(undefined1 *)(lVar5 + 0xe8) = 0;
    if (local_d8 != (longlong *)0x0) {
      (**(code **)(*local_d8 + 0x38))();
    }
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
  }
  iVar7 = _Mtx_unlock(lVar1);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  return;
}




// Function: resource_dump_non_pooled_buffers_b
// Purpose: resource dump non pooled buffers b
// Description: Renamed from FUN_180223a70 (0x180223a70). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* resource_dump_non_pooled_buffers_b @ 0x180223a70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void resource_dump_non_pooled_buffers_b(void)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined1 auStack_e8 [32];
  undefined4 local_c8;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined1 local_98;
  undefined4 local_90;
  longlong *local_88;
  longlong *local_80;
  longlong *local_78;
  undefined8 local_70;
  longlong local_68;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [32];
  ulonglong local_28;
  
  lVar3 = DAT_180d95ea8;
  local_70 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  lVar1 = DAT_180d95ea8 + 0x80;
  local_68 = lVar1;
  iVar4 = _Mtx_lock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if (*(char *)(lVar3 + 0xe9) != '\0') {
    lVar7 = 0;
    for (lVar5 = *(longlong *)(lVar3 + 0x28); lVar5 != lVar3 + 0x20; lVar5 = FUN_180772760(lVar5)) {
      if (*(longlong *)(lVar5 + 0x40) != 0) {
        *(int *)(lVar5 + 0x5c) = (int)lVar7;
        lVar7 = lVar7 + *(int *)(lVar5 + 0x50);
      }
    }
    for (lVar5 = *(longlong *)(lVar3 + 0x58); lVar5 != lVar3 + 0x50; lVar5 = FUN_180772760(lVar5)) {
      if (*(longlong *)(lVar5 + 0x38) != 0) {
        *(int *)(lVar5 + 0x54) = (int)lVar7;
        lVar7 = lVar7 + *(int *)(lVar5 + 0x48);
      }
    }
    resource_dump_non_pooled_buffers_2();
    for (lVar5 = *(longlong *)(lVar3 + 0x28); lVar5 != lVar3 + 0x20; lVar5 = FUN_180772760(lVar5)) {
      if (*(void **)(lVar5 + 0x40) != (void *)0x0) {
        memcpy((void *)(local_88[2] + (longlong)*(int *)(lVar5 + 0x5c) * 2),*(void **)(lVar5 + 0x40)
               ,(longlong)(*(int *)(lVar5 + 0x50) * 2));
      }
    }
    for (lVar5 = *(longlong *)(lVar3 + 0x58); lVar5 != lVar3 + 0x50; lVar5 = FUN_180772760(lVar5)) {
      if (*(void **)(lVar5 + 0x38) != (void *)0x0) {
        memcpy((void *)(local_88[2] + (longlong)*(int *)(lVar5 + 0x54) * 2),*(void **)(lVar5 + 0x38)
               ,(longlong)(*(int *)(lVar5 + 0x48) * 2));
      }
    }
    local_60 = rglConstString<32>::vftable;
    local_58 = local_48;
    local_48[0] = '\0';
    local_50 = 0x11;
    strcpy_s(local_48,0x20,"gpu_morph_mapping");
    local_90 = 0x1000;
    local_98 = 0;
    local_b0 = 2;
    local_b8 = 0x2e;
    local_c0 = 0;
    local_c8 = 1;
    local_a8 = (int)lVar7;
    puVar6 = (undefined8 *)gpu_buffer_pool_acquire();
    uVar2 = *puVar6;
    *puVar6 = 0;
    local_80 = *(longlong **)(lVar3 + 0xe0);
    *(undefined8 *)(lVar3 + 0xe0) = uVar2;
    if (local_80 != (longlong *)0x0) {
      (**(code **)(*local_80 + 0x38))();
    }
    if (local_78 != (longlong *)0x0) {
      (**(code **)(*local_78 + 0x38))();
    }
    local_60 = rglString_base::vftable;
    log_message_default(DAT_180d91db0,"gpu_morph_mapping: %d\n",lVar7);
    *(undefined1 *)(lVar3 + 0xe9) = 0;
    if (local_88 != (longlong *)0x0) {
      (**(code **)(*local_88 + 0x38))();
    }
  }
  iVar4 = _Mtx_unlock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




// Function: vector_release_pointers_180223d70
// Purpose: vector release pointers
// Description: Renamed from FUN_180223d70 (0x180223d70). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* vector_release_pointers_180223d70 @ 0x180223d70 */

undefined8 *
vector_release_pointers_180223d70(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             undefined4 *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong *plVar7;
  int iVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  longlong *plVar12;
  bool bVar13;
  
  plVar9 = (longlong *)*param_1;
  if ((param_4 == plVar9) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (iVar8 = memcmp(plVar9 + 4,param_5,0x10), param_4 = plVar9, iVar8 < 0))
    {
LAB_180223e01:
      uVar11 = 0;
      goto LAB_180223e04;
    }
  }
  else {
    plVar9 = (longlong *)FUN_180772760(param_4);
    iVar8 = memcmp(param_4 + 4,param_5,0x10);
    if ((iVar8 < 0) && (iVar8 = memcmp(param_5,plVar9 + 4,0x10), iVar8 < 0)) {
      if (*param_4 == 0) goto LAB_180223e01;
      uVar11 = 1;
      param_4 = plVar9;
LAB_180223e04:
      if (param_4 != (longlong *)0x0) {
        vector_release_pointers_b(param_1,param_2,param_4,uVar11,param_5);
        return param_2;
      }
    }
  }
  bVar13 = true;
  plVar9 = (longlong *)param_1[2];
  plVar7 = param_1;
  while (plVar9 != (longlong *)0x0) {
    iVar8 = memcmp(param_5,plVar9 + 4,0x10);
    bVar13 = iVar8 < 0;
    plVar7 = plVar9;
    if (bVar13) {
      plVar9 = (longlong *)plVar9[1];
    }
    else {
      plVar9 = (longlong *)*plVar9;
    }
  }
  plVar9 = plVar7;
  if (bVar13) {
    if (plVar7 != (longlong *)param_1[1]) {
      plVar9 = (longlong *)FUN_180772390(plVar7);
      goto LAB_180223e74;
    }
  }
  else {
LAB_180223e74:
    iVar8 = memcmp(plVar9 + 4,param_5,0x10);
    if (-1 < iVar8) goto LAB_180223f24;
  }
  plVar9 = (longlong *)0x0;
  if (plVar7 == param_1) {
LAB_180223eb3:
    plVar12 = plVar9;
  }
  else {
    iVar8 = memcmp(param_5,plVar7 + 4,0x10);
    plVar12 = (longlong *)0x1;
    if (iVar8 < 0) goto LAB_180223eb3;
  }
  plVar3 = (longlong *)param_1[5];
  LOCK();
  plVar1 = plVar3 + 1;
  lVar2 = *plVar1;
  *plVar1 = *plVar1 + 0x70;
  UNLOCK();
  uVar10 = lVar2 + 0xfU & 0xfffffffffffffff0;
  if (uVar10 + 0x60 < (ulonglong)plVar3[3]) {
    plVar9 = (longlong *)(*plVar3 + uVar10);
  }
  uVar4 = param_5[1];
  uVar5 = param_5[2];
  uVar6 = param_5[3];
  *(undefined4 *)(plVar9 + 4) = *param_5;
  *(undefined4 *)((longlong)plVar9 + 0x24) = uVar4;
  *(undefined4 *)(plVar9 + 5) = uVar5;
  *(undefined4 *)((longlong)plVar9 + 0x2c) = uVar6;
  plVar9[6] = 0;
  plVar9[7] = 0;
  plVar9[8] = 0;
  plVar9[9] = 0;
  *(undefined4 *)(plVar9 + 10) = 0;
  *(undefined8 *)((longlong)plVar9 + 0x54) = 0xffffffffffffffff;
  *(undefined4 *)((longlong)plVar9 + 0x5c) = 0xffffffff;
  FUN_1807727b0(plVar9,plVar7,param_1,plVar12);
  param_1[4] = param_1[4] + 1;
LAB_180223f24:
  *param_2 = plVar9;
  return param_2;
}




// Function: vector_release_pointers_b
// Purpose: vector release pointers b
// Description: Renamed from FUN_180223f40 (0x180223f40). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* vector_release_pointers_b @ 0x180223f40 */

longlong *
vector_release_pointers_b(longlong param_1,longlong *param_2,longlong param_3,char param_4,undefined4 *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar9 = 0;
  if ((param_4 == '\0') && (param_3 != param_1)) {
    iVar7 = memcmp(param_5,(void *)(param_3 + 0x20),0x10);
    lVar10 = 1;
    if (-1 < iVar7) goto LAB_180223f8e;
  }
  lVar10 = lVar9;
LAB_180223f8e:
  plVar3 = *(longlong **)(param_1 + 0x28);
  LOCK();
  plVar1 = plVar3 + 1;
  lVar2 = *plVar1;
  *plVar1 = *plVar1 + 0x70;
  UNLOCK();
  uVar8 = lVar2 + 0xfU & 0xfffffffffffffff0;
  if (uVar8 + 0x60 < (ulonglong)plVar3[3]) {
    lVar9 = *plVar3 + uVar8;
  }
  uVar4 = param_5[1];
  uVar5 = param_5[2];
  uVar6 = param_5[3];
  *(undefined4 *)(lVar9 + 0x20) = *param_5;
  *(undefined4 *)(lVar9 + 0x24) = uVar4;
  *(undefined4 *)(lVar9 + 0x28) = uVar5;
  *(undefined4 *)(lVar9 + 0x2c) = uVar6;
  *(undefined8 *)(lVar9 + 0x30) = 0;
  *(undefined8 *)(lVar9 + 0x38) = 0;
  *(undefined8 *)(lVar9 + 0x40) = 0;
  *(undefined8 *)(lVar9 + 0x48) = 0;
  *(undefined4 *)(lVar9 + 0x50) = 0;
  *(undefined8 *)(lVar9 + 0x54) = 0xffffffffffffffff;
  *(undefined4 *)(lVar9 + 0x5c) = 0xffffffff;
  FUN_1807727b0(lVar9,param_3,param_1,lVar10);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar9;
  return param_2;
}




// Function: rgl_application_base_vftable_init
// Purpose: RGL application base virtual function table init
// Description: Renamed from FUN_180224020 (0x180224020). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_application_base_vftable_init @ 0x180224020 */

void rgl_application_base_vftable_init(undefined8 *param_1)

{
  *param_1 = rglApplication_base::vftable;
  return;
}




// Function: rgl_application_base_constructor
// Purpose: RGL application base constructor
// Description: Renamed from FUN_180224030 (0x180224030). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_application_base_constructor @ 0x180224030 */

undefined8 * rgl_application_base_constructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglApplication_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_editor_application_string_destructor
// Purpose: RGL editor application string destructor
// Description: Renamed from FUN_180224060 (0x180224060). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_editor_application_string_destructor @ 0x180224060 */

undefined8 *
rgl_editor_application_string_destructor(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0,param_3,param_4,0,0xfffffffffffffffe);
  *(undefined4 *)(param_2 + 2) = 0;
  if ((undefined1 *)param_2[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_2[1] = 0;
  }
  return param_2;
}




// Function: rgl_editor_application_global_state_ptr
// Purpose: RGL editor application global state ptr
// Description: Renamed from FUN_1802240e0 (0x1802240e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_editor_application_global_state_ptr @ 0x1802240e0 */

undefined1 * rgl_editor_application_global_state_ptr(void)

{
  return &DAT_180aeaf24;
}




// Function: rgl_editor_application_vftable_init
// Purpose: RGL editor application virtual function table init
// Description: Renamed from FUN_1802240f0 (0x1802240f0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_editor_application_vftable_init @ 0x1802240f0 */

undefined8 * rgl_editor_application_vftable_init(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglEditor_application::vftable;
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x38))();
  }
  *param_1 = rglApplication_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_editor_application_method_a
// Purpose: RGL editor application method a
// Description: Renamed from FUN_180224160 (0x180224160). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_editor_application_method_a @ 0x180224160 */

longlong rgl_editor_application_method_a(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x28) = 3;
  *(longlong *)param_2 = param_2;
  *(longlong *)(param_2 + 8) = param_2;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return param_2;
}




// Function: rgl_editor_application_method_b
// Purpose: RGL editor application method b
// Description: Renamed from FUN_1802241b0 (0x1802241b0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_editor_application_method_b @ 0x1802241b0 */

longlong rgl_editor_application_method_b(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x28) = 3;
  *(longlong *)param_2 = param_2;
  *(longlong *)(param_2 + 8) = param_2;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined1 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  return param_2;
}




// Function: rgl_editor_application_vector_destruct
// Purpose: RGL editor application vector destruct
// Description: Renamed from FUN_180224200 (0x180224200). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_editor_application_vector_destruct @ 0x180224200 */

void rgl_editor_application_vector_destruct(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  char (*pacVar3) [8];
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  ulonglong local_48;
  undefined **local_40;
  char (*local_38) [8];
  undefined4 local_30;
  ulonglong local_28;
  
  uVar5 = 0xfffffffffffffffe;
  vector_destruct_elements_0x20(param_2);
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,uVar5);
  *pcVar2 = '\0';
  local_58 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  local_48 = CONCAT44(local_48._4_4_,uVar1);
  *(undefined4 *)pcVar2 = s_Native_180adee38._0_4_;
  *(undefined2 *)(pcVar2 + 4) = s_Native_180adee38._4_2_;
  pcVar2[6] = s_Native_180adee38[6];
  local_50 = 6;
  vector_varstring_push_move(param_2,&local_60);
  local_60 = rglVarString::vftable;
  if (local_58 != (char *)0x0) {
    FUN_18074b280();
  }
  local_58 = (char *)0x0;
  local_48 = local_48 & 0xffffffff00000000;
  local_60 = rglString_base::vftable;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char (*) [8])0x0;
  local_30 = 0;
  pacVar3 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar3)[0] = '\0';
  local_38 = pacVar3;
  uVar1 = FUN_18074b310(pacVar3);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *pacVar3 = s_Sandbox_180af1b90;
  local_30 = 7;
  vector_varstring_push_move(param_2,&local_40);
  local_40 = rglVarString::vftable;
  if (local_38 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_38 = (char (*) [8])0x0;
  local_28 = local_28 & 0xffffffff00000000;
  local_40 = rglString_base::vftable;
  local_60 = rglVarString::vftable;
  local_48 = 0;
  local_58 = (char *)0x0;
  local_50 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar2 = '\0';
  local_58 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  local_48 = CONCAT44(local_48._4_4_,uVar1);
  *(undefined8 *)pcVar2 = s_SandboxCore_180af1b98._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_SandboxCore_180af1b98._8_4_;
  local_50 = 0xb;
  vector_varstring_push_move(param_2,&local_60);
  local_60 = rglVarString::vftable;
  if (local_58 != (char *)0x0) {
    FUN_18074b280();
  }
  local_58 = (char *)0x0;
  local_48 = local_48 & 0xffffffff00000000;
  local_60 = rglString_base::vftable;
  local_40 = rglVarString::vftable;
  local_28 = 0;
  local_38 = (char (*) [8])0x0;
  local_30 = 0;
  puVar4 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar4 = 0;
  local_38 = (char (*) [8])puVar4;
  uVar1 = FUN_18074b310(puVar4);
  local_28 = CONCAT44(local_28._4_4_,uVar1);
  *puVar4 = DAT_180af1bb8;
  *(undefined1 *)(puVar4 + 1) = DAT_180af1bbc;
  local_30 = 4;
  vector_varstring_push_move(param_2,&local_40);
  local_40 = rglVarString::vftable;
  if (local_38 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: ui_set_cursor_visible_180224480
// Purpose: UI set cursor visible
// Description: Renamed from FUN_180224480 (0x180224480). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* ui_set_cursor_visible_180224480 @ 0x180224480 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void ui_set_cursor_visible_180224480(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  uint uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined1 auStack_e8 [32];
  undefined1 local_c8;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined **local_90;
  undefined1 *local_88;
  uint local_80;
  uint local_78;
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  ulonglong local_58;
  undefined8 local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [16];
  ulonglong local_20;
  
  lVar4 = DAT_180d91dd0;
  local_50 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  local_98 = 0;
  if (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01') {
    set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),*(char *)(DAT_180d91d58 + 0x2028) != '\0',
                  *(undefined4 *)(DAT_180d91dd0 + 0x160c));
    *(undefined1 *)(lVar4 + 0x1609) = 1;
  }
  local_b8 = rglVarString::vftable;
  local_a0 = 0;
  local_b0 = (char *)0x0;
  local_a8 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_b0 = pcVar7;
  uVar5 = FUN_18074b310(pcVar7);
  uVar3 = s_Data_languages__180af1bc0._12_4_;
  uVar2 = s_Data_languages__180af1bc0._8_4_;
  uVar6 = s_Data_languages__180af1bc0._4_4_;
  *(undefined4 *)pcVar7 = s_Data_languages__180af1bc0._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar6;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  local_a8 = 0xf;
  if (uVar5 < 0x12) {
    local_c8 = 0x13;
    local_a0._0_4_ = uVar5;
    pcVar7 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar7,0x12,0x10);
    local_b0 = pcVar7;
    uVar5 = FUN_18074b310(pcVar7);
  }
  *(undefined2 *)(pcVar7 + 0xf) = DAT_180af1ba4;
  pcVar7[0x11] = DAT_180af1ba6;
  local_a8 = 0x11;
  local_a0._0_4_ = uVar5;
  if (pcVar7 == (char *)0x0) {
    pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,0x13);
    *pcVar7 = '\0';
LAB_1802245fa:
    local_b0 = pcVar7;
    local_a0._0_4_ = FUN_18074b310(pcVar7);
  }
  else if (uVar5 < 0x20) {
    local_c8 = 0x13;
    pcVar7 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar7,0x20,0x10);
    goto LAB_1802245fa;
  }
  *(undefined8 *)(pcVar7 + 0x11) = s__font_data_xml_180af1ba8._0_8_;
  *(undefined4 *)(pcVar7 + 0x19) = s__font_data_xml_180af1ba8._8_4_;
  *(undefined2 *)(pcVar7 + 0x1d) = s__font_data_xml_180af1ba8._12_2_;
  pcVar7[0x1f] = s__font_data_xml_180af1ba8[0xe];
  local_a8 = 0x1f;
  local_48 = rglConstString<16>::vftable;
  local_40 = local_30;
  local_30[0] = '\0';
  local_38 = 6;
  strcpy_s(local_30,0x10,"$BASE/");
  local_98 = 1;
  FUN_180722d50(&local_90,&local_48);
  local_98 = 0;
  local_48 = rglString_base::vftable;
  iVar8 = local_80 + 0x12;
  if (iVar8 != 0) {
    uVar5 = local_80 + 0x13;
    if (local_88 == (undefined1 *)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_88 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_88 = 0;
    }
    else {
      if (uVar5 <= local_78) goto LAB_180224700;
      local_c8 = 0x13;
      local_88 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_88,uVar5,0x10);
    }
    local_78 = FUN_18074b310(local_88);
  }
LAB_180224700:
  uVar3 = s_Data_font_data_xml_180af1bf8._12_4_;
  uVar2 = s_Data_font_data_xml_180af1bf8._8_4_;
  uVar6 = s_Data_font_data_xml_180af1bf8._4_4_;
  pcVar7 = local_88 + local_80;
  *(undefined4 *)pcVar7 = s_Data_font_data_xml_180af1bf8._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar6;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  *(undefined2 *)(pcVar7 + 0x10) = s_Data_font_data_xml_180af1bf8._16_2_;
  pcVar7[0x12] = s_Data_font_data_xml_180af1bf8[0x12];
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (char *)0x0;
  local_60 = 0;
  local_80 = iVar8;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_68 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  local_58 = CONCAT44(local_58._4_4_,uVar6);
  *(undefined4 *)pcVar7 = s_Native_180adee38._0_4_;
  *(undefined2 *)(pcVar7 + 4) = s_Native_180adee38._4_2_;
  cVar1 = s_Native_180adee38[6];
  pcVar7[6] = s_Native_180adee38[6];
  local_60 = 6;
  font_load_xml(cVar1,&local_70,&local_b8,&local_90);
  local_70 = rglVarString::vftable;
  if (local_68 != (char *)0x0) {
    FUN_18074b280();
  }
  local_68 = (char *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  local_90 = rglVarString::vftable;
  if (local_88 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_88 = (undefined1 *)0x0;
  local_78 = 0;
  local_90 = rglString_base::vftable;
  local_b8 = rglVarString::vftable;
  if (local_b0 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: ui_hide_global_loading_screen_180224820
// Purpose: UI hide global loading screen
// Description: Renamed from FUN_180224820 (0x180224820). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* ui_hide_global_loading_screen_180224820 @ 0x180224820 */

void ui_hide_global_loading_screen_180224820(longlong param_1,undefined4 param_2)

{
  char cVar1;
  code *pcVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = DAT_180d91cf0;
  if (*(char *)(param_1 + 0x10) == '\0') {
    cVar1 = *(char *)(DAT_180d91cf0 + 0x38);
    *(char *)(param_1 + 0x10) = cVar1;
    lVar3 = DAT_180d95e28;
    if ((cVar1 != '\0') && (*(undefined1 *)(lVar4 + 599) = 1, *(char *)(lVar3 + 0x21) != '\0')) {
      scene_view_set_default_wrapper(param_1);
      return;
    }
  }
  else if ((*(longlong *)(param_1 + 0x28) != 0) &&
          (*(char *)(*(longlong *)(param_1 + 0x28) + 0x8a0) != '\0')) {
    hide_global_loading_screen();
    set_speed_factor();
    pcVar2 = *(code **)(**(longlong **)(param_1 + 0x28) + 0xc0);
    if (pcVar2 == FUN_18027f790) {
      lVar4 = (*(longlong **)(param_1 + 0x28))[0xe9];
    }
    else {
      lVar4 = (*pcVar2)();
    }
    scene_update(lVar4,param_2,1);
  }
  return;
}




// Function: rgl_editor_application_string_method
// Purpose: RGL editor application string method
// Description: Renamed from FUN_1802248e0 (0x1802248e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_editor_application_string_method @ 0x1802248e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void rgl_editor_application_string_method(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_a8 [32];
  undefined1 local_88;
  undefined **local_78;
  undefined1 *local_70;
  uint local_68;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined8 local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [16];
  ulonglong local_20;
  
  local_50 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_58 = 0;
  (**(code **)(*(longlong *)(param_2 + 0x80) + 0x10))((longlong *)(param_2 + 0x80),"Native");
  local_48 = rglConstString<16>::vftable;
  local_40 = local_30;
  local_30[0] = '\0';
  local_38 = 6;
  strcpy_s(local_30,0x10,"$BASE/");
  local_58 = 1;
  FUN_180722d50(&local_78,&local_48);
  local_58 = 0;
  local_48 = rglString_base::vftable;
  uVar2 = local_68 + 8;
  if (uVar2 != 0) {
    uVar3 = local_68 + 9;
    if (local_70 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_70 = 0;
    }
    else {
      if (uVar3 <= local_60) goto LAB_180224a0a;
      local_88 = 0x13;
      local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar3,0x10);
    }
    local_60 = FUN_18074b310(local_70);
  }
LAB_180224a0a:
  *(undefined8 *)(local_70 + local_68) = s_Modules__180ae96c8._0_8_;
  (local_70 + local_68)[8] = s_Modules__180ae96c8[8];
  local_68 = uVar2;
  if (0 < *(int *)(param_2 + 0x90)) {
    uVar3 = uVar2 + *(int *)(param_2 + 0x90);
    if (uVar3 != 0) {
      uVar1 = uVar3 + 1;
      if (local_70 == (undefined1 *)0x0) {
        if ((int)uVar1 < 0x10) {
          uVar1 = 0x10;
        }
        local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar1,0x13);
        *local_70 = 0;
      }
      else {
        if (uVar1 <= local_60) goto LAB_180224a98;
        local_88 = 0x13;
        local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar1,0x10);
      }
      local_60 = FUN_18074b310(local_70);
    }
LAB_180224a98:
    memcpy(local_70 + local_68,*(void **)(param_2 + 0x88),(longlong)(*(int *)(param_2 + 0x90) + 1));
    local_68 = uVar3;
  }
  uVar2 = local_68 + 1;
  if (uVar2 != 0) {
    uVar3 = local_68 + 2;
    if (local_70 == (undefined1 *)0x0) {
      if ((int)uVar3 < 0x10) {
        uVar3 = 0x10;
      }
      local_70 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar3,0x13);
      *local_70 = 0;
    }
    else {
      if (uVar3 <= local_60) goto LAB_180224b1d;
      local_88 = 0x13;
      local_70 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_70,uVar3,0x10);
    }
    local_60 = FUN_18074b310(local_70);
  }
LAB_180224b1d:
  *(undefined2 *)(local_70 + local_68) = DAT_180ae0560;
  local_68 = uVar2;
  if (local_70 != (undefined1 *)0x0) {
    FUN_180722b50(param_2 + 0xa0,uVar2);
  }
  if (uVar2 != 0) {
    memcpy(*(void **)(param_2 + 0xa8),local_70,(ulonglong)uVar2);
  }
  *(uint *)(param_2 + 0xb0) = uVar2;
  if (*(longlong *)(param_2 + 0xa8) != 0) {
    *(undefined1 *)((ulonglong)uVar2 + *(longlong *)(param_2 + 0xa8)) = 0;
  }
  *(undefined4 *)(param_2 + 0xbc) = local_5c;
  *(undefined1 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x78) = 1;
  local_78 = rglVarString::vftable;
  if (local_70 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: thunk_rgl_engine_async_loader_task_1801a2d50
// Purpose: thunk RGL engine async loader task
// Description: Renamed from thunk_FUN_1801a2d50 (0x180224be0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* thunk_rgl_engine_async_loader_task_1801a2d50 @ 0x180224be0 */

void thunk_rgl_engine_async_loader_task_1801a2d50(longlong *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plStackX_8;
  
  lVar2 = DAT_180d91cf0;
  plStackX_8 = param_1;
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3,0xfffffffffffffffe);
  plStackX_8 = plVar3;
  concurrent_task_base_init(plVar3);
  *plVar3 = (longlong)rglEngine_async_loader_task::vftable;
  plVar3[0x19] = lVar2 + 0x38;
  plVar3[4] = -3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  uVar1 = DAT_180d8dce8;
  plStackX_8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  thread_pool_submit_task(uVar1,&plStackX_8);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}




// Function: editor_script_component_definition_load_a
// Purpose: editor script component definition load a
// Description: Renamed from FUN_180224bf0 (0x180224bf0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* editor_script_component_definition_load_a @ 0x180224bf0 */

void editor_script_component_definition_load_a(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined **local_30;
  char *local_28;
  undefined4 local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (char *)0x0;
  local_20 = 0;
  FUN_180722b50(&local_30,0x22,param_3,param_4,0xfffffffffffffffe);
  uVar3 = s_editor_script_component_definiti_180af1c10._12_4_;
  uVar2 = s_editor_script_component_definiti_180af1c10._8_4_;
  uVar1 = s_editor_script_component_definiti_180af1c10._4_4_;
  *(undefined4 *)local_28 = s_editor_script_component_definiti_180af1c10._0_4_;
  *(undefined4 *)(local_28 + 4) = uVar1;
  *(undefined4 *)(local_28 + 8) = uVar2;
  *(undefined4 *)(local_28 + 0xc) = uVar3;
  uVar3 = s_editor_script_component_definiti_180af1c10._28_4_;
  uVar2 = s_editor_script_component_definiti_180af1c10._24_4_;
  uVar1 = s_editor_script_component_definiti_180af1c10._20_4_;
  *(undefined4 *)(local_28 + 0x10) = s_editor_script_component_definiti_180af1c10._16_4_;
  *(undefined4 *)(local_28 + 0x14) = uVar1;
  *(undefined4 *)(local_28 + 0x18) = uVar2;
  *(undefined4 *)(local_28 + 0x1c) = uVar3;
  *(undefined2 *)(local_28 + 0x20) = s_editor_script_component_definiti_180af1c10._32_2_;
  local_28[0x22] = s_editor_script_component_definiti_180af1c10[0x22];
  local_20 = 0x22;
  FUN_1803d6de0(&local_30,FUN_180476af0,_guard_check_icall);
  return;
}




// Function: editor_script_component_definition_load_b
// Purpose: editor script component definition load b
// Description: Renamed from FUN_180224ca0 (0x180224ca0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* editor_script_component_definition_load_b @ 0x180224ca0 */

undefined8 *
editor_script_component_definition_load_b(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined8 uVar2;
  
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,0x22,param_3,param_4,0,0xfffffffffffffffe);
  uVar2 = s_editor_script_component_definiti_180af1c10._8_8_;
  pcVar1 = (char *)param_2[1];
  *(undefined8 *)pcVar1 = s_editor_script_component_definiti_180af1c10._0_8_;
  *(undefined8 *)(pcVar1 + 8) = uVar2;
  uVar2 = s_editor_script_component_definiti_180af1c10._24_8_;
  *(undefined8 *)(pcVar1 + 0x10) = s_editor_script_component_definiti_180af1c10._16_8_;
  *(undefined8 *)(pcVar1 + 0x18) = uVar2;
  *(undefined2 *)(pcVar1 + 0x20) = s_editor_script_component_definiti_180af1c10._32_2_;
  pcVar1[0x22] = s_editor_script_component_definiti_180af1c10[0x22];
  *(undefined4 *)(param_2 + 2) = 0x22;
  return param_2;
}




// Function: rgl_editor_application_empty_method
// Purpose: RGL editor application empty method
// Description: Renamed from FUN_180224d40 (0x180224d40). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_editor_application_empty_method @ 0x180224d40 */

undefined4 rgl_editor_application_empty_method(void)

{
  return DAT_180b26994;
}




// Function: scene_view_set_default_wrapper
// Purpose: scene view set default wrapper
// Description: Renamed from FUN_180224d50 (0x180224d50). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* scene_view_set_default_wrapper @ 0x180224d50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scene_view_set_default_wrapper(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined ***pppuVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  longlong *plVar13;
  char *pcVar14;
  undefined1 *_Dst;
  undefined1 *_Dst_00;
  char *pcVar15;
  char (*pacVar16) [8];
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined4 *puVar19;
  undefined8 *puVar20;
  longlong lVar21;
  ulonglong _Size;
  undefined1 auStack_308 [32];
  undefined4 local_2e8;
  undefined4 local_2d8;
  undefined **local_2d0;
  char *local_2c8;
  uint local_2c0;
  undefined8 local_2b8;
  undefined **local_2b0;
  char (*local_2a8) [8];
  uint local_2a0;
  undefined8 local_298;
  undefined **local_270;
  undefined4 *local_268;
  undefined4 local_260;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 local_24c;
  undefined2 local_248;
  undefined4 local_244;
  undefined1 local_240;
  undefined ***local_238;
  undefined **local_230;
  char *local_228;
  undefined4 local_220;
  undefined8 local_218;
  undefined ***local_210;
  undefined **local_208;
  longlong local_200;
  undefined4 local_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined1 local_1a8;
  undefined4 local_1a7;
  undefined4 local_1a3;
  undefined1 local_19f;
  undefined8 local_198;
  undefined8 local_188 [24];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  ulonglong local_38;
  
  local_198 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_308;
  _Dst = (undefined1 *)0x0;
  uVar10 = 0;
  local_2d8 = 0;
  local_210 = (undefined ***)param_1;
  uVar12 = crash_write_dump(DAT_180d9d9a8,0x900,0x10,0x1f);
  plVar13 = (longlong *)scene_view_set_default(uVar12);
  if (plVar13 != (longlong *)0x0) {
    local_238 = (undefined ***)plVar13;
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  local_238 = *(undefined ****)(param_1 + 0x28);
  *(longlong **)(param_1 + 0x28) = plVar13;
  if (local_238 != (undefined ***)0x0) {
    (**(code **)((longlong)*local_238 + 0x38))();
  }
  local_230 = rglVarString::vftable;
  local_218 = 0;
  local_228 = (char *)0x0;
  local_220 = 0;
  pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1e,0x13);
  *pcVar14 = '\0';
  local_228 = pcVar14;
  uVar5 = FUN_18074b310(pcVar14);
  uVar2 = s_mb3_performance_report_town_1_180af1bd0._12_4_;
  uVar9 = s_mb3_performance_report_town_1_180af1bd0._8_4_;
  uVar11 = s_mb3_performance_report_town_1_180af1bd0._4_4_;
  local_218 = CONCAT44(local_218._4_4_,uVar5);
  *(undefined4 *)pcVar14 = s_mb3_performance_report_town_1_180af1bd0._0_4_;
  *(undefined4 *)(pcVar14 + 4) = uVar11;
  *(undefined4 *)(pcVar14 + 8) = uVar9;
  *(undefined4 *)(pcVar14 + 0xc) = uVar2;
  *(undefined8 *)(pcVar14 + 0x10) = s_mb3_performance_report_town_1_180af1bd0._16_8_;
  *(undefined4 *)(pcVar14 + 0x18) = s_mb3_performance_report_town_1_180af1bd0._24_4_;
  *(undefined2 *)(pcVar14 + 0x1c) = s_mb3_performance_report_town_1_180af1bd0._28_2_;
  local_220 = 0x1d;
  lVar21 = *DAT_180d91cf0;
  iVar6 = string_map_find_value(lVar21,&local_230);
  if (iVar6 < 0) {
LAB_180224eb5:
    lVar21 = FUN_180724280();
  }
  else {
    if ((ulonglong)(*(longlong *)(lVar21 + 0x890) - *(longlong *)(lVar21 + 0x888) >> 5) <=
        (ulonglong)(longlong)iVar6) goto LAB_180224eb5;
    lVar21 = (longlong)iVar6 * 0x20 + *(longlong *)(lVar21 + 0x888);
  }
  local_2b0 = rglVarString::vftable;
  local_298 = 0;
  local_2a8 = (char (*) [8])0x0;
  local_2a0 = 0;
  local_2d8 = 1;
  uVar1 = *(uint *)(lVar21 + 0x10);
  _Size = (ulonglong)uVar1;
  uVar7 = 0;
  if (*(longlong *)(lVar21 + 8) == 0) {
LAB_180224f33:
    uVar10 = uVar7;
    if (uVar1 != 0) {
      memcpy(_Dst,*(void **)(lVar21 + 8),_Size);
    }
  }
  else if (uVar1 != 0) {
    iVar6 = uVar1 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *_Dst = 0;
    local_2a8 = (char (*) [8])_Dst;
    uVar7 = FUN_18074b310(_Dst);
    local_298 = CONCAT44(local_298._4_4_,uVar7);
    goto LAB_180224f33;
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[_Size] = 0;
  }
  uVar11 = *(undefined4 *)(lVar21 + 0x1c);
  local_298 = CONCAT44(uVar11,(undefined4)local_298);
  uVar7 = uVar1 + 9;
  if (uVar7 != 0) {
    uVar8 = uVar1 + 10;
    local_2a0 = uVar1;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar8 <= uVar10) goto LAB_180224fcc;
      local_2e8 = CONCAT31(local_2e8._1_3_,0x13);
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar8,0x10);
    }
    local_2a8 = (char (*) [8])_Dst;
    uVar9 = FUN_18074b310(_Dst);
    local_298 = CONCAT44(local_298._4_4_,uVar9);
  }
LAB_180224fcc:
  *(undefined8 *)(_Dst + _Size) = s_SceneObj__180ae9738._0_8_;
  *(undefined2 *)(_Dst + _Size + 8) = s_SceneObj__180ae9738._8_2_;
  _Dst_00 = (undefined1 *)0x0;
  uVar8 = 0;
  local_2d0 = rglVarString::vftable;
  local_2b8 = 0;
  local_2c8 = (undefined1 *)0x0;
  local_2c0 = 0;
  local_2d8 = 3;
  uVar10 = 0;
  local_2a0 = uVar7;
  if (_Dst == (undefined1 *)0x0) {
LAB_18022506f:
    uVar8 = uVar10;
    if (uVar7 != 0) {
      memcpy(_Dst_00,_Dst,(ulonglong)uVar7);
    }
  }
  else if (uVar7 != 0) {
    iVar6 = uVar1 + 10;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *_Dst_00 = 0;
    local_2c8 = _Dst_00;
    uVar10 = FUN_18074b310(_Dst_00);
    local_2b8 = CONCAT44(local_2b8._4_4_,uVar10);
    goto LAB_18022506f;
  }
  if (_Dst_00 != (undefined1 *)0x0) {
    _Dst_00[uVar7] = 0;
  }
  local_2b8 = CONCAT44(uVar11,(undefined4)local_2b8);
  if (uVar1 + 0x26 != 0) {
    uVar10 = uVar1 + 0x27;
    local_2c0 = uVar7;
    if (_Dst_00 == (undefined1 *)0x0) {
      if ((int)uVar10 < 0x10) {
        uVar10 = 0x10;
      }
      _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
      *_Dst_00 = 0;
    }
    else {
      if (uVar10 <= uVar8) goto LAB_180225102;
      local_2e8 = CONCAT31(local_2e8._1_3_,0x13);
      _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar10,0x10);
    }
    local_2c8 = _Dst_00;
    uVar11 = FUN_18074b310(_Dst_00);
    local_2b8 = CONCAT44(local_2b8._4_4_,uVar11);
  }
LAB_180225102:
  puVar19 = (undefined4 *)(_Dst_00 + uVar7);
  uVar11 = *(undefined4 *)(pcVar14 + 4);
  uVar9 = *(undefined4 *)(pcVar14 + 8);
  uVar2 = *(undefined4 *)(pcVar14 + 0xc);
  *puVar19 = *(undefined4 *)pcVar14;
  puVar19[1] = uVar11;
  puVar19[2] = uVar9;
  puVar19[3] = uVar2;
  *(undefined8 *)(puVar19 + 4) = *(undefined8 *)(pcVar14 + 0x10);
  puVar19[6] = *(undefined4 *)(pcVar14 + 0x18);
  *(undefined2 *)(puVar19 + 7) = *(undefined2 *)(pcVar14 + 0x1c);
  local_2c0 = uVar1 + 0x26;
  FUN_1807231a0(&local_2d0,&local_208,"/scene.xscene");
  local_2d8 = 1;
  local_2d0 = rglVarString::vftable;
  if (_Dst_00 != (undefined1 *)0x0) {
    FUN_18074b280(_Dst_00);
  }
  local_2c8 = (char *)0x0;
  local_2b8 = local_2b8 & 0xffffffff00000000;
  local_2d0 = rglString_base::vftable;
  local_2d8 = 0;
  local_2b0 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_2a8 = (char (*) [8])0x0;
  local_298 = local_298 & 0xffffffff00000000;
  local_2b0 = rglString_base::vftable;
  local_238 = &local_270;
  local_270 = rglVarString::vftable;
  local_258 = 0;
  uStack_254 = 0;
  local_268 = (undefined4 *)0x0;
  local_260 = 0;
  local_24c = 0x100;
  local_248 = 0;
  local_244 = 0;
  local_240 = 0;
  local_268 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1e,0x13);
  *(undefined1 *)local_268 = 0;
  local_258 = FUN_18074b310(local_268);
  uVar11 = *(undefined4 *)(pcVar14 + 4);
  uVar9 = *(undefined4 *)(pcVar14 + 8);
  uVar2 = *(undefined4 *)(pcVar14 + 0xc);
  *local_268 = *(undefined4 *)pcVar14;
  local_268[1] = uVar11;
  local_268[2] = uVar9;
  local_268[3] = uVar2;
  *(undefined8 *)(local_268 + 4) = *(undefined8 *)(pcVar14 + 0x10);
  local_268[6] = *(undefined4 *)(pcVar14 + 0x18);
  *(char *)(local_268 + 7) = pcVar14[0x1c];
  local_260 = 0x1d;
  if (local_268 != (undefined4 *)0x0) {
    *(undefined1 *)((longlong)local_268 + 0x1d) = 0;
  }
  uStack_254 = 0;
  uStack_250 = 0;
  local_24c = CONCAT31(local_24c._1_3_,1);
  uVar12 = crash_write_dump(DAT_180d9d9a8,0x99680,0x10,0x1f);
  plVar13 = (longlong *)scene_setup_default_materials(uVar12,&local_270);
  local_238 = (undefined ***)plVar13;
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))(plVar13);
  }
  FUN_18040f9b0(plVar13 + 0x591);
  *(undefined1 *)(plVar13 + 0x5b3) = 1;
  local_2b0 = rglVarString::vftable;
  local_298 = 0;
  local_2a8 = (char (*) [8])0x0;
  local_2a0 = 0;
  puVar19 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *(undefined1 *)puVar19 = 0;
  local_2a8 = (char (*) [8])puVar19;
  uVar11 = FUN_18074b310(puVar19);
  local_298 = CONCAT44(local_298._4_4_,uVar11);
  *puVar19 = _DAT_180ae7478;
  *(undefined1 *)(puVar19 + 1) = DAT_180ae747c;
  local_2a0 = 4;
  vector_varstring_push_move(plVar13 + 0x131fb,&local_2b0);
  local_2b0 = rglVarString::vftable;
  if (local_2a8 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_2a8 = (char (*) [8])0x0;
  local_298 = local_298 & 0xffffffff00000000;
  local_2b0 = rglString_base::vftable;
  local_2d0 = rglVarString::vftable;
  local_2b8 = 0;
  local_2c8 = (char *)0x0;
  local_2c0 = 0;
  pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar15 = '\0';
  local_2c8 = pcVar15;
  uVar11 = FUN_18074b310(pcVar15);
  local_2b8 = CONCAT44(local_2b8._4_4_,uVar11);
  *(undefined4 *)pcVar15 = s_siege_180af1bf0._0_4_;
  *(undefined2 *)(pcVar15 + 4) = s_siege_180af1bf0._4_2_;
  local_2c0 = 5;
  vector_varstring_push_move(plVar13 + 0x131fb,&local_2d0);
  local_2d0 = rglVarString::vftable;
  if (local_2c8 != (char *)0x0) {
    FUN_18074b280();
  }
  local_2c8 = (char *)0x0;
  local_2b8 = local_2b8 & 0xffffffff00000000;
  local_2d0 = rglString_base::vftable;
  local_2b0 = rglVarString::vftable;
  local_298 = 0;
  local_2a8 = (char (*) [8])0x0;
  local_2a0 = 0;
  pacVar16 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  (*pacVar16)[0] = '\0';
  local_2a8 = pacVar16;
  uVar11 = FUN_18074b310(pacVar16);
  local_298 = CONCAT44(local_298._4_4_,uVar11);
  *pacVar16 = s_level_3_180aeb860;
  local_2a0 = 7;
  vector_varstring_push_move(plVar13 + 0x131fb,&local_2b0);
  local_2b0 = rglVarString::vftable;
  if (local_2a8 != (char (*) [8])0x0) {
    FUN_18074b280();
  }
  local_2a8 = (char (*) [8])0x0;
  local_298 = local_298 & 0xffffffff00000000;
  local_2b0 = rglString_base::vftable;
  *(undefined4 *)(plVar13 + 0x13179) = 0;
  local_1e8 = _DAT_180af7eb0;
  uStack_1e4 = _UNK_180af7eb4;
  uStack_1e0 = _UNK_180af7eb8;
  uStack_1dc = _UNK_180af7ebc;
  local_1d8 = _DAT_180aea020;
  uStack_1d4 = _UNK_180aea024;
  uStack_1d0 = _UNK_180aea028;
  uStack_1cc = _UNK_180aea02c;
  local_1c8 = PTR_180ae2530._0_4_;
  uStack_1c4 = PTR_180ae2530._4_4_;
  uStack_1c0 = _UNK_180ae2538;
  uStack_1bc = _UNK_180ae253c;
  local_1b8 = _DAT_180b281f0;
  uStack_1b4 = _UNK_180b281f4;
  uStack_1b0 = _UNK_180b281f8;
  uStack_1ac = _UNK_180b281fc;
  local_1a7 = 0x1010101;
  local_1a3 = 1;
  local_19f = 1;
  local_1a8 = 0;
  local_2e8 = 0xffffffff;
  scene_load(plVar13,DAT_180d91d60,&local_208,&local_1e8);
  scene_setup_world_entities(plVar13);
  camera_init_defaults(local_188);
  lVar21 = scene_create_camera_object(plVar13);
  if (lVar21 == 0) {
    puVar17 = (undefined8 *)scene_load_editor_camera(plVar13,&local_2b0);
    local_c8 = *puVar17;
    uStack_c0 = puVar17[1];
    local_b8 = puVar17[2];
    uStack_b0 = puVar17[3];
    local_a8 = *(undefined4 *)(puVar17 + 4);
    uStack_a4 = *(undefined4 *)((longlong)puVar17 + 0x24);
    uStack_a0 = *(undefined4 *)(puVar17 + 5);
    uStack_9c = *(undefined4 *)((longlong)puVar17 + 0x2c);
    local_98 = *(undefined4 *)(puVar17 + 6);
    uStack_94 = *(undefined4 *)((longlong)puVar17 + 0x34);
    uStack_90 = *(undefined4 *)(puVar17 + 7);
    uStack_8c = *(undefined4 *)((longlong)puVar17 + 0x3c);
  }
  else {
    local_c8 = *(undefined8 *)(lVar21 + 0x70);
    uStack_c0 = *(undefined8 *)(lVar21 + 0x78);
    local_b8 = *(undefined8 *)(lVar21 + 0x80);
    uStack_b0 = *(undefined8 *)(lVar21 + 0x88);
    local_a8 = *(undefined4 *)(lVar21 + 0x90);
    uStack_a4 = *(undefined4 *)(lVar21 + 0x94);
    uStack_a0 = *(undefined4 *)(lVar21 + 0x98);
    uStack_9c = *(undefined4 *)(lVar21 + 0x9c);
    local_98 = *(undefined4 *)(lVar21 + 0xa0);
    uStack_94 = *(undefined4 *)(lVar21 + 0xa4);
    uStack_90 = *(undefined4 *)(lVar21 + 0xa8);
    uStack_8c = *(undefined4 *)(lVar21 + 0xac);
  }
  FUN_1802c8100(local_188);
  local_2e8 = DAT_180b2748c;
  FUN_1802c8a50(local_188,DAT_180b26f98,DAT_180b26fc0,DAT_180b26b48);
  pppuVar3 = local_210;
  lVar21 = 2;
  puVar17 = (undefined8 *)(*(longlong *)((longlong)local_210 + 0x28) + 0x750);
  puVar4 = local_188;
  do {
    puVar20 = puVar4;
    puVar18 = puVar17;
    uVar12 = puVar20[1];
    *puVar18 = *puVar20;
    puVar18[1] = uVar12;
    uVar12 = puVar20[3];
    puVar18[2] = puVar20[2];
    puVar18[3] = uVar12;
    uVar12 = puVar20[5];
    puVar18[4] = puVar20[4];
    puVar18[5] = uVar12;
    uVar12 = puVar20[7];
    puVar18[6] = puVar20[6];
    puVar18[7] = uVar12;
    uVar12 = puVar20[9];
    puVar18[8] = puVar20[8];
    puVar18[9] = uVar12;
    uVar12 = puVar20[0xb];
    puVar18[10] = puVar20[10];
    puVar18[0xb] = uVar12;
    uVar12 = puVar20[0xd];
    puVar18[0xc] = puVar20[0xc];
    puVar18[0xd] = uVar12;
    uVar12 = puVar20[0xf];
    puVar18[0xe] = puVar20[0xe];
    puVar18[0xf] = uVar12;
    lVar21 = lVar21 + -1;
    puVar17 = puVar18 + 0x10;
    puVar4 = puVar20 + 0x10;
  } while (lVar21 != 0);
  uVar12 = puVar20[0x11];
  puVar18[0x10] = puVar20[0x10];
  puVar18[0x11] = uVar12;
  uVar12 = puVar20[0x13];
  puVar18[0x12] = puVar20[0x12];
  puVar18[0x13] = uVar12;
  uVar12 = puVar20[0x15];
  puVar18[0x14] = puVar20[0x14];
  puVar18[0x15] = uVar12;
  uVar11 = *(undefined4 *)((longlong)puVar20 + 0xb4);
  uVar9 = *(undefined4 *)(puVar20 + 0x17);
  uVar2 = *(undefined4 *)((longlong)puVar20 + 0xbc);
  *(undefined4 *)(puVar18 + 0x16) = *(undefined4 *)(puVar20 + 0x16);
  *(undefined4 *)((longlong)puVar18 + 0xb4) = uVar11;
  *(undefined4 *)(puVar18 + 0x17) = uVar9;
  *(undefined4 *)((longlong)puVar18 + 0xbc) = uVar2;
  uVar11 = *(undefined4 *)((longlong)puVar20 + 0xc4);
  uVar9 = *(undefined4 *)(puVar20 + 0x19);
  uVar2 = *(undefined4 *)((longlong)puVar20 + 0xcc);
  *(undefined4 *)(puVar18 + 0x18) = *(undefined4 *)(puVar20 + 0x18);
  *(undefined4 *)((longlong)puVar18 + 0xc4) = uVar11;
  *(undefined4 *)(puVar18 + 0x19) = uVar9;
  *(undefined4 *)((longlong)puVar18 + 0xcc) = uVar2;
  FUN_180361d10(*(undefined8 *)((longlong)local_210 + 0x28),plVar13);
  *(undefined1 *)(*(longlong *)((longlong)pppuVar3 + 0x28) + 0x8a3) = 1;
  FUN_18033c870(*(longlong *)((longlong)pppuVar3 + 0x28) + 0x588,plVar13);
  (**(code **)(*plVar13 + 0x38))(plVar13);
  local_210 = &local_270;
  local_270 = rglVarString::vftable;
  if (local_268 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  local_268 = (undefined4 *)0x0;
  local_258 = 0;
  local_270 = rglString_base::vftable;
  local_208 = rglVarString::vftable;
  if (local_200 != 0) {
    FUN_18074b280();
  }
  local_200 = 0;
  local_1f0 = 0;
  local_208 = rglString_base::vftable;
  local_230 = rglVarString::vftable;
  FUN_18074b280(pcVar14);
  return;
}




// Function: postfx_graph_memory_pool_clear
// Purpose: postfx graph memory pool clear
// Description: Renamed from FUN_180225700 (0x180225700). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* postfx_graph_memory_pool_clear @ 0x180225700 */

void postfx_graph_memory_pool_clear(undefined8 param_1,longlong param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  longlong lVar11;
  char *pcVar12;
  undefined8 *puVar13;
  char *pcVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  undefined4 local_a8 [2];
  undefined **local_a0;
  longlong local_98;
  int local_90;
  ulonglong local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 *local_58;
  undefined ***local_50;
  longlong local_48;
  undefined8 local_40;
  
  lVar4 = DAT_180d95eb0;
  if (0 < param_3) {
    local_40 = 0xfffffffffffffffe;
    lVar15 = (longlong)param_3;
    lVar17 = 0;
    local_48 = lVar15;
    do {
      pcVar12 = (char *)0x0;
      lVar16 = lVar17 * 0x3088 + param_2;
      pcVar14 = "base";
      do {
        pcVar8 = pcVar14;
        pcVar14 = pcVar8 + 1;
      } while (*pcVar14 != '\0');
      puVar13 = *(undefined8 **)(lVar16 + 0x30);
      if (puVar13 != (undefined8 *)0x0) {
LAB_180225790:
        pcVar14 = (char *)*puVar13;
        if (pcVar14 == (char *)0x0) {
          pcVar14 = &DAT_180e57a6c;
          pcVar5 = pcVar12;
        }
        else {
          pcVar5 = (char *)puVar13[2];
        }
        if (pcVar5 != pcVar8 + -0x180ae7477) goto LAB_1802257f5;
        pcVar5 = pcVar5 + (longlong)pcVar14;
        if (pcVar14 < pcVar5) {
          lVar11 = (longlong)&DAT_180ae7478 - (longlong)pcVar14;
          while (*pcVar14 == pcVar14[lVar11]) {
            pcVar14 = pcVar14 + 1;
            if (pcVar5 <= pcVar14) goto LAB_1802257c8;
          }
          goto LAB_1802257f5;
        }
LAB_1802257c8:
        pcVar14 = "postfx_graphs";
        do {
          pcVar8 = pcVar14;
          pcVar14 = pcVar8 + 1;
        } while (*pcVar14 != '\0');
        for (pcVar14 = (char *)puVar13[6]; pcVar5 = pcVar12, pcVar14 != (char *)0x0;
            pcVar14 = *(char **)(pcVar14 + 0x58)) {
          pcVar9 = *(char **)pcVar14;
          if (pcVar9 == (char *)0x0) {
            pcVar9 = &DAT_180e57a6c;
            pcVar6 = pcVar12;
          }
          else {
            pcVar6 = *(char **)(pcVar14 + 0x10);
          }
          if (pcVar6 == pcVar8 + -0x180af1d8f) {
            pcVar6 = pcVar6 + (longlong)pcVar9;
            pcVar5 = pcVar14;
            if (pcVar6 <= pcVar9) break;
            lVar11 = (longlong)"postfx_graphs" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar11]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar6 <= pcVar9) goto LAB_180225845;
            }
          }
        }
LAB_180225845:
        pcVar14 = "postfx_graph";
        do {
          pcVar8 = pcVar14;
          pcVar14 = pcVar8 + 1;
        } while (*pcVar14 != '\0');
        for (pcVar14 = *(char **)(pcVar5 + 0x30); pcVar5 = pcVar12, pcVar14 != (char *)0x0;
            pcVar14 = *(char **)(pcVar14 + 0x58)) {
          pcVar9 = *(char **)pcVar14;
          if (pcVar9 == (char *)0x0) {
            pcVar9 = &DAT_180e57a6c;
            pcVar6 = pcVar12;
          }
          else {
            pcVar6 = *(char **)(pcVar14 + 0x10);
          }
          if (pcVar6 == pcVar8 + -0x180af1db7) {
            pcVar6 = pcVar6 + (longlong)pcVar9;
            pcVar5 = pcVar14;
            if (pcVar6 <= pcVar9) break;
            lVar11 = (longlong)"postfx_graph" - (longlong)pcVar9;
            while (*pcVar9 == pcVar9[lVar11]) {
              pcVar9 = pcVar9 + 1;
              if (pcVar6 <= pcVar9) goto joined_r0x0001802258b1;
            }
          }
        }
joined_r0x0001802258b1:
        do {
          if (pcVar5 == (char *)0x0) {
            for (lVar11 = *(longlong *)(lVar16 + 0x30); lVar11 != 0;
                lVar11 = *(longlong *)(lVar11 + 0x58)) {
              *(undefined8 *)(lVar11 + 0x20) = 0;
            }
            *(undefined8 *)(lVar16 + 0x30) = 0;
            for (lVar11 = *(longlong *)(lVar16 + 0x40); lVar11 != 0;
                lVar11 = *(longlong *)(lVar11 + 0x30)) {
              *(undefined8 *)(lVar11 + 0x20) = 0;
            }
            *(undefined8 *)(lVar16 + 0x40) = 0;
            memory_pool_clear(lVar16 + 0x60);
            break;
          }
          local_a0 = rglVarString::vftable;
          local_88 = 0;
          local_98 = 0;
          local_90 = 0;
          local_58 = &local_80;
          local_80 = 0;
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 3;
          local_a8[0] = 0xffffffff;
          postfx_parse_node(local_a8,pcVar5);
          puVar3 = *(undefined8 **)(lVar4 + 0x58);
          for (puVar13 = *(undefined8 **)(lVar4 + 0x50); puVar13 != puVar3; puVar13 = puVar13 + 9) {
            iVar2 = *(int *)(puVar13 + 3);
            iVar10 = local_90;
            if (iVar2 == local_90) {
              if (iVar2 != 0) {
                pbVar7 = (byte *)puVar13[2];
                lVar15 = local_98 - (longlong)pbVar7;
                do {
                  pbVar1 = pbVar7 + lVar15;
                  iVar10 = (uint)*pbVar7 - (uint)*pbVar1;
                  if (iVar10 != 0) break;
                  pbVar7 = pbVar7 + 1;
                } while (*pbVar1 != 0);
              }
LAB_18022597e:
              if (iVar10 == 0) goto LAB_1802259d3;
            }
            else if (iVar2 == 0) goto LAB_18022597e;
          }
          if (puVar3 < *(undefined8 **)(lVar4 + 0x60)) {
            *(undefined8 **)(lVar4 + 0x58) = puVar3 + 9;
            *(undefined4 *)puVar3 = local_a8[0];
            local_58 = puVar3;
            FUN_180722e70(puVar3 + 1,&local_a0);
            local_50 = (undefined ***)(puVar3 + 5);
            vector_copy_construct_elements(local_50,&local_80);
          }
          else {
            string_vector_and_holder_destroy_180226c10(lVar4 + 0x50,local_a8);
          }
LAB_1802259d3:
          pcVar14 = "postfx_graph";
          do {
            pcVar12 = pcVar14;
            pcVar14 = pcVar12 + 1;
          } while (*pcVar14 != '\0');
          for (pcVar5 = *(char **)(pcVar5 + 0x58); pcVar5 != (char *)0x0;
              pcVar5 = *(char **)(pcVar5 + 0x58)) {
            pcVar8 = *(char **)pcVar5;
            pcVar14 = (char *)0x0;
            if (pcVar8 == (char *)0x0) {
              pcVar8 = &DAT_180e57a6c;
            }
            else {
              pcVar14 = *(char **)(pcVar5 + 0x10);
            }
            if (pcVar14 == pcVar12 + -0x180af1db7) {
              pcVar14 = pcVar14 + (longlong)pcVar8;
              if (pcVar14 <= pcVar8) goto LAB_180225a49;
              lVar15 = (longlong)"postfx_graph" - (longlong)pcVar8;
              while (*pcVar8 == pcVar8[lVar15]) {
                pcVar8 = pcVar8 + 1;
                if (pcVar14 <= pcVar8) goto LAB_180225a49;
              }
            }
          }
          pcVar5 = (char *)0x0;
LAB_180225a49:
          local_50 = (undefined ***)&local_80;
          string_struct_vector_destroy(&local_80);
          local_50 = &local_a0;
          local_a0 = rglVarString::vftable;
          if (local_98 != 0) {
            FUN_18074b280();
          }
          local_98 = 0;
          local_88 = local_88 & 0xffffffff00000000;
          local_a0 = rglString_base::vftable;
          lVar15 = local_48;
        } while( true );
      }
LAB_180225aec:
      lVar17 = lVar17 + 1;
    } while (lVar17 < lVar15);
  }
  return;
LAB_1802257f5:
  puVar13 = (undefined8 *)puVar13[0xb];
  if (puVar13 == (undefined8 *)0x0) goto LAB_180225aec;
  goto LAB_180225790;
}




// Function: postfx_locked_string_map_find
// Purpose: postfx locked string map find
// Description: Renamed from FUN_180225b20 (0x180225b20). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* postfx_locked_string_map_find @ 0x180225b20 */

ulonglong postfx_locked_string_map_find(undefined8 param_1,longlong param_2,undefined4 param_3)

{
  byte *pbVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  byte *pbVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  
  lVar4 = DAT_180d95eb0;
  iVar5 = _Mtx_lock(DAT_180d95eb0);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  uVar7 = 0;
  lVar3 = *(longlong *)(lVar4 + 0x50);
  lVar8 = *(longlong *)(lVar4 + 0x58) - lVar3;
  lVar8 = lVar8 / 0x12 + (lVar8 >> 0x3f);
  lVar10 = lVar8 >> 2;
  lVar8 = lVar8 >> 0x3f;
  if (lVar10 != lVar8) {
    iVar5 = *(int *)(param_2 + 0x10);
    uVar12 = uVar7;
    uVar14 = uVar7;
    do {
      iVar2 = *(int *)(uVar12 + 0x18 + lVar3);
      iVar9 = iVar5;
      if (iVar2 == iVar5) {
        if (iVar2 != 0) {
          pbVar6 = *(byte **)(uVar12 + 0x10 + lVar3);
          lVar11 = *(longlong *)(param_2 + 8) - (longlong)pbVar6;
          do {
            pbVar1 = pbVar6 + lVar11;
            iVar9 = (uint)*pbVar6 - (uint)*pbVar1;
            if (iVar9 != 0) break;
            pbVar6 = pbVar6 + 1;
          } while (*pbVar1 != 0);
        }
LAB_180225bee:
        if (iVar9 == 0) {
          uVar7 = FUN_180321800(lVar3 + (longlong)(int)uVar14 * 0x48,param_3);
          break;
        }
      }
      else if (iVar2 == 0) goto LAB_180225bee;
      uVar13 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar13;
      uVar12 = uVar12 + 0x48;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)(lVar10 - lVar8));
  }
  iVar5 = _Mtx_unlock(lVar4);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return uVar7;
}




// Function: postfx_locked_string_map_insert
// Purpose: postfx locked string map insert
// Description: Renamed from FUN_180225c50 (0x180225c50). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* postfx_locked_string_map_insert @ 0x180225c50 */

undefined4 * postfx_locked_string_map_insert(undefined8 param_1,undefined4 *param_2,longlong param_3)

{
  byte *pbVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  byte *pbVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  
  lVar5 = DAT_180d95eb0;
  uVar12 = 0;
  iVar6 = _Mtx_lock(DAT_180d95eb0);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  lVar4 = *(longlong *)(lVar5 + 0x50);
  lVar8 = *(longlong *)(lVar5 + 0x58) - lVar4;
  lVar8 = lVar8 / 0x12 + (lVar8 >> 0x3f);
  lVar10 = lVar8 >> 2;
  lVar8 = lVar8 >> 0x3f;
  if (lVar10 != lVar8) {
    iVar6 = *(int *)(param_3 + 0x10);
    uVar14 = uVar12;
    do {
      iVar3 = *(int *)(uVar12 + 0x18 + lVar4);
      iVar9 = iVar6;
      if (iVar3 == iVar6) {
        if (iVar3 != 0) {
          pbVar7 = *(byte **)(uVar12 + 0x10 + lVar4);
          lVar11 = *(longlong *)(param_3 + 8) - (longlong)pbVar7;
          do {
            pbVar1 = pbVar7 + lVar11;
            iVar9 = (uint)*pbVar7 - (uint)*pbVar1;
            if (iVar9 != 0) break;
            pbVar7 = pbVar7 + 1;
          } while (*pbVar1 != 0);
        }
LAB_180225d1e:
        if (iVar9 == 0) {
          puVar2 = (undefined4 *)(lVar4 + (longlong)(int)uVar14 * 0x48);
          *param_2 = *puVar2;
          FUN_180722e70(param_2 + 2,puVar2 + 2);
          vector_copy_construct_elements(param_2 + 10,puVar2 + 10);
          goto LAB_180225d85;
        }
      }
      else if (iVar3 == 0) goto LAB_180225d1e;
      uVar13 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar13;
      uVar12 = uVar12 + 0x48;
    } while ((ulonglong)(longlong)(int)uVar13 < (ulonglong)(lVar10 - lVar8));
  }
  *(undefined ***)(param_2 + 2) = rglString_base::vftable;
  *(undefined8 *)(param_2 + 4) = 0;
  param_2[6] = 0;
  *(undefined ***)(param_2 + 2) = rglVarString::vftable;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  param_2[6] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0xe) = 0;
  param_2[0x10] = 3;
  *param_2 = 0xffffffff;
LAB_180225d85:
  iVar6 = _Mtx_unlock(lVar5);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return param_2;
}




// Function: postfx_node_sunshafts_set
// Purpose: postfx node sunshafts set
// Description: Renamed from FUN_180225df0 (0x180225df0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* postfx_node_sunshafts_set @ 0x180225df0 */

undefined4 postfx_node_sunshafts_set(undefined8 param_1,undefined8 *param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  iVar1 = *(int *)(param_2 + 2);
  lVar4 = 0;
  if (iVar1 == 3) {
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == (&DAT_180af1dc8)[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 4) {
        *param_2 = rglVarString::vftable;
        if (param_2[1] != 0) {
          FUN_18074b280();
        }
        param_2[1] = 0;
        *(undefined4 *)(param_2 + 3) = 0;
        *param_2 = rglString_base::vftable;
        return 1;
      }
    }
  }
  if ((iVar1 == 9) && (iVar2 = strcmp((char *)param_2[1],"sunshafts"), iVar2 == 0)) {
    FUN_180722f20(param_2);
    return 2;
  }
  if (iVar1 == 7) {
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == "streaks"[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 8) {
        FUN_180722f20(param_2);
        return 0x4000;
      }
    }
  }
  if ((iVar1 == 8) && (iVar2 = strcmp((char *)param_2[1],"vignette"), iVar2 == 0)) {
    FUN_180722f20(param_2);
    return 0x20000;
  }
  if (iVar1 == 5) {
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == "grain"[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 6) {
        FUN_180722f20(param_2);
        return 0x80000;
      }
    }
  }
  if ((iVar1 == 0xb) && (iVar2 = strcmp((char *)param_2[1],"lens_flares"), iVar2 == 0)) {
    FUN_180722f20(param_2);
    return 0x8000;
  }
  if ((iVar1 == 0x14) && (iVar2 = strcmp((char *)param_2[1],"chromatic_aberration"), iVar2 == 0)) {
    FUN_180722f20(param_2);
    return 0x10000;
  }
  if ((iVar1 == 0x10) && (iVar2 = strcmp((char *)param_2[1],"hexagon_vignette"), iVar2 == 0)) {
    FUN_180722f20(param_2);
    return 0x10000000;
  }
  if ((iVar1 == 0x13) && (iVar2 = strcmp((char *)param_2[1],"screen_rt_injection"), iVar2 == 0)) {
    FUN_180722f20(param_2);
    return 0x20000000;
  }
  if ((iVar1 == 10) && (iVar2 = strcmp((char *)param_2[1],"motionblur"), iVar2 == 0)) {
    FUN_180722f20(param_2);
    return 4;
  }
  if (iVar1 == 3) {
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == (&DAT_180af1e1c)[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 4) {
        FUN_180722f20(param_2);
        return 8;
      }
    }
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == (&DAT_180a6da54)[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 4) {
        FUN_180722f20(param_2);
        return 0x1000;
      }
    }
  }
  if (iVar1 == 4) {
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == (&DAT_180af1e68)[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 5) {
        FUN_180722f20(param_2);
        return 0x10;
      }
    }
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == (&DAT_180af1e70)[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 5) {
        FUN_180722f20(param_2);
        return 0x80;
      }
    }
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == (&DAT_180af1e4c)[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 5) {
        FUN_180722f20(param_2);
        return 0x40;
      }
    }
  }
  if ((iVar1 == 0xd) && (iVar2 = strcmp((char *)param_2[1],"temporal_smaa"), iVar2 == 0)) {
    FUN_180722f20(param_2);
    return 0x100;
  }
  if (iVar1 == 4) {
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == (&DAT_180af1ea0)[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 5) {
        FUN_180722f20(param_2);
        return 0x80000000;
      }
    }
  }
  if (iVar1 == 3) {
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == (&DAT_180af1ea8)[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 4) {
        FUN_180722f20(param_2);
        return 0x20;
      }
    }
  }
  if ((iVar1 == 0x10) && (iVar2 = strcmp((char *)param_2[1],"temporal_resolve"), iVar2 == 0)) {
    FUN_180722f20(param_2);
    return 0x200;
  }
  if ((iVar1 == 0xf) && (iVar2 = strcmp((char *)param_2[1],"temporal_filter"), iVar2 == 0)) {
    FUN_180722f20(param_2);
    return 0x400;
  }
  if (iVar1 == 7) {
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == "sharpen"[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 8) {
        FUN_180722f20(param_2);
        return 0x40000;
      }
    }
  }
  if ((iVar1 == 0xf) && (iVar2 = strcmp((char *)param_2[1],"temporal_shadow"), iVar2 == 0)) {
    FUN_180722f20(param_2);
    return 0x100000;
  }
  if (iVar1 == 7) {
    lVar5 = lVar4;
    while (lVar3 = lVar5 + 1, *(char *)(param_2[1] + lVar5) == "contour"[lVar5]) {
      lVar5 = lVar3;
      if (lVar3 == 8) {
        FUN_180722f20(param_2);
        return 0x800;
      }
    }
  }
  if (iVar1 == 5) {
    while (lVar5 = lVar4 + 1, *(char *)(param_2[1] + lVar4) == (&DAT_180af1eb8)[lVar4]) {
      lVar4 = lVar5;
      if (lVar5 == 6) {
        FUN_180722f20(param_2);
        return 0x2000;
      }
    }
  }
  if (DAT_180d8dce0 == '\0') {
    FUN_180722320("Wrong config for postfx node");
  }
  FUN_180722f20(param_2);
  return 0xffffffff;
}




// Function: postfx_node_constants_get
// Purpose: postfx node constants get
// Description: Renamed from FUN_1802264a0 (0x1802264a0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* postfx_node_constants_get @ 0x1802264a0 */

uint postfx_node_constants_get(void)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  float fVar8;
  
  bVar7 = false;
  bVar6 = *(int *)(DAT_180d91da8 + 0x930) != 0;
  uVar4 = bVar6 | 2;
  if (*(int *)(DAT_180d91da8 + 0x9a0) == 0) {
    uVar4 = (uint)bVar6;
  }
  uVar5 = uVar4 | 0x20000;
  if (*(int *)(DAT_180d91da8 + 0x1110) == 0) {
    uVar5 = uVar4;
  }
  uVar4 = uVar5 | 0x80000;
  if (*(int *)(DAT_180d91da8 + 0xa10) == 0) {
    uVar4 = uVar5;
  }
  if ((*(int *)(DAT_180d91da8 + 0xfc0) != 0) && (*(int *)(DAT_180d95e50 + 0xd20) != 0)) {
    uVar4 = uVar4 | 0x4000;
  }
  if ((*(int *)(DAT_180d91da8 + 0xf50) != 0) && (*(int *)(DAT_180d95e50 + 0xcb0) != 0)) {
    uVar4 = uVar4 | 0x8000;
  }
  if ((*(int *)(DAT_180d91da8 + 0x1030) != 0) && (*(int *)(DAT_180d95e50 + 0xd90) != 0)) {
    uVar4 = uVar4 | 0x10000;
  }
  if ((*(int *)(DAT_180d91da8 + 0x10a0) != 0) && (*(int *)(DAT_180d95e50 + 0xe00) != 0)) {
    uVar4 = uVar4 | 0x10000000;
  }
  iVar1 = *(int *)(DAT_180d91da8 + 0x460);
  uVar5 = uVar4 | 4;
  if (*(int *)(DAT_180d91da8 + 0xa80) == 0) {
    uVar5 = uVar4;
  }
  uVar4 = uVar5 | 8;
  if (*(int *)(DAT_180d91da8 + 0x8c0) == 0) {
    uVar4 = uVar5;
  }
  uVar5 = uVar4 | 0x1000;
  if (*(int *)(DAT_180d91da8 + 0x7e0) == 0) {
    uVar5 = uVar4;
  }
  uVar4 = uVar5 | 0x2000;
  if (*(int *)(DAT_180d91da8 + 0x770) == 0) {
    uVar4 = uVar5;
  }
  uVar5 = uVar4 | 0x40000;
  if (*(float *)(DAT_180d91da8 + 0x2060) <= 0.0) {
    uVar5 = uVar4;
  }
  uVar4 = uVar5 | 0x100000;
  if (*(int *)(DAT_180d91da8 + 0xd90) != 2) {
    uVar4 = uVar5;
  }
  uVar5 = uVar4 | 0x40;
  if (iVar1 != 1) {
    uVar5 = uVar4;
  }
  uVar4 = uVar5 | 0x100;
  if (iVar1 != 2) {
    uVar4 = uVar5;
  }
  uVar5 = uVar4 | 0x300;
  if (iVar1 != 3) {
    uVar5 = uVar4;
  }
  uVar4 = uVar5 | 0x500;
  if (iVar1 != 4) {
    uVar4 = uVar5;
  }
  iVar2 = *(int *)(DAT_180d91da8 + 0x4d0);
  uVar5 = uVar4 | 0x700;
  if (iVar1 != 5) {
    uVar5 = uVar4;
  }
  if ((iVar2 - 1U < 3) || (iVar2 == 4)) {
    uVar5 = uVar5 | 0x80000000;
  }
  lVar3 = *(longlong *)(DAT_180d91d18 + 0xf908);
  uVar4 = uVar5 & 0x7fffffff;
  if (*(char *)(lVar3 + 0xd9) != '\0') {
    uVar4 = uVar5;
  }
  if ((lVar3 == 0) || (iVar2 < 1)) {
    bVar7 = *(int *)(DAT_180d91da8 + 0x2140) != 0;
  }
  if (!bVar7) {
    fVar8 = DAT_180b273b0;
    if (((lVar3 == 0) || (iVar2 < 1)) && (*(int *)(DAT_180d91da8 + 0x2140) == 0)) {
      fVar8 = *(float *)(DAT_180d91da8 + 0x20d0);
    }
    if (DAT_180b273b0 <= fVar8) goto LAB_180226685;
  }
  if (-1 < (int)uVar4) {
    uVar4 = uVar4 | 0x20;
  }
LAB_180226685:
  uVar5 = uVar4 | 0x10;
  if (*(int *)(DAT_180d91da8 + 0x540) != 1) {
    uVar5 = uVar4;
  }
  return uVar5 | 0x800;
}




// Function: input_key_name_to_index
// Purpose: input key name to index
// Description: Renamed from FUN_1802266a0 (0x1802266a0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* input_key_name_to_index @ 0x1802266a0 */

undefined4 input_key_name_to_index(undefined8 param_1,longlong param_2)

{
  char *_Str1;
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = *(int *)(param_2 + 0x10);
  if ((iVar2 == 9) && (iVar1 = strcmp(*(char **)(param_2 + 8),"screen_rt"), iVar1 == 0)) {
    return 0xfffffffd;
  }
  if ((iVar2 == 0xf) && (iVar1 = strcmp(*(char **)(param_2 + 8),"gbuffer_normals"), iVar1 == 0)) {
    return 0xfffffffc;
  }
  if ((iVar2 == 0x16) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"gbuffer_vertex_normals"), iVar1 == 0)) {
    return 0xffffffe9;
  }
  if ((iVar2 == 0x18) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"gbuffer_albedo_thickness"), iVar1 == 0)) {
    return 0xfffffffb;
  }
  if ((iVar2 == 0x1c) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"gbuffer_spec_gloss_ao_shadow"), iVar1 == 0)) {
    return 0xffffffec;
  }
  if ((iVar2 == 0x12) && (iVar1 = strcmp(*(char **)(param_2 + 8),"gbuffer_vt_resolve"), iVar1 == 0))
  {
    return 0xffffffeb;
  }
  if ((iVar2 == 0xd) && (iVar1 = strcmp(*(char **)(param_2 + 8),"contour_color"), iVar1 == 0)) {
    return 0xfffffff9;
  }
  if ((iVar2 == 0x15) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"external_screen_input"), iVar1 == 0)) {
    return 0xffffffed;
  }
  if ((iVar2 == 0xb) && (iVar1 = strcmp(*(char **)(param_2 + 8),"color_grade"), iVar1 == 0)) {
    return 0xfffffff8;
  }
  if ((iVar2 == 0x11) && (iVar1 = strcmp(*(char **)(param_2 + 8),"color_grade_blend"), iVar1 == 0))
  {
    return 0xffffffef;
  }
  if (iVar2 == 0x17) {
    iVar1 = strcmp(*(char **)(param_2 + 8),"lens_flare_star_texture");
    if (iVar1 == 0) {
      return 0xfffffff1;
    }
    iVar1 = strcmp(*(char **)(param_2 + 8),"lens_flare_dirt_texture");
    if (iVar1 == 0) {
      return 0xfffffff0;
    }
  }
  if ((iVar2 == 0xd) && (iVar1 = strcmp(*(char **)(param_2 + 8),"gbuffer_depth"), iVar1 == 0)) {
    return 0xfffffff7;
  }
  if ((iVar2 == 0x18) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"gbuffer_depth_with_water"), iVar1 == 0)) {
    return 0xffffffea;
  }
  if ((iVar2 == 0x14) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"water_normal_texture"), iVar1 == 0)) {
    return 0xffffffe7;
  }
  if ((iVar2 == 0xf) && (iVar1 = strcmp(*(char **)(param_2 + 8),"gbuffer_stencil"), iVar1 == 0)) {
    return 0xffffffee;
  }
  if ((iVar2 == 0x16) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),"gbuffer_motion_vectors"), iVar1 == 0)) {
    return 0xfffffff6;
  }
  if (iVar2 == 0xe) {
    iVar1 = strcmp(*(char **)(param_2 + 8),"prev_screen_rt");
    if (iVar1 == 0) {
      return 0xfffffff4;
    }
    iVar1 = strcmp(*(char **)(param_2 + 8),"half_screen_rt");
    if (iVar1 == 0) {
      return 0xfffffff3;
    }
  }
  _Str1 = *(char **)(param_2 + 8);
  if ((iVar2 == 0xd) && (iVar2 = strcmp(_Str1,"half_depth_rt"), iVar2 == 0)) {
    return 0xfffffff2;
  }
  pcVar3 = "";
  if (_Str1 != (char *)0x0) {
    pcVar3 = _Str1;
  }
  FUN_180722320("unknown provided input (%s) for postfx_node",pcVar3);
  return 0xffffffff;
}




// Function: vector_copy_construct_elements
// Purpose: vector copy construct elements
// Description: Renamed from FUN_1802269f0 (0x1802269f0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* vector_copy_construct_elements @ 0x1802269f0 */

longlong * vector_copy_construct_elements(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar4 = (param_2[1] - *param_2) / 0x548;
  uVar2 = *(uint *)(param_2 + 3);
  *(uint *)(param_1 + 3) = uVar2;
  if (lVar4 == 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 0x548,uVar2 & 0xff);
  }
  *param_1 = lVar3;
  param_1[1] = lVar3;
  param_1[2] = lVar4 * 0x548 + lVar3;
  lVar4 = *param_1;
  lVar3 = param_2[1];
  lVar6 = *param_2;
  if (lVar6 != lVar3) {
    lVar5 = lVar4 - lVar6;
    lVar6 = lVar6 + 0x40;
    do {
      FUN_180722e70(lVar4,lVar6 + -0x40);
      FUN_180722e70(lVar5 + -0x20 + lVar6,lVar6 + -0x20);
      FUN_180722e70(lVar6 + lVar5,lVar6);
      *(undefined1 *)(lVar6 + 0x20 + lVar5) = *(undefined1 *)(lVar6 + 0x20);
      *(undefined4 *)(lVar6 + 0x24 + lVar5) = *(undefined4 *)(lVar6 + 0x24);
      *(undefined1 *)(lVar6 + 0x28 + lVar5) = *(undefined1 *)(lVar6 + 0x28);
      *(undefined1 *)(lVar6 + 0x29 + lVar5) = *(undefined1 *)(lVar6 + 0x29);
      *(undefined1 *)(lVar6 + 0x2a + lVar5) = *(undefined1 *)(lVar6 + 0x2a);
      *(undefined4 *)(lVar6 + 0x2c + lVar5) = *(undefined4 *)(lVar6 + 0x2c);
      *(undefined4 *)(lVar6 + 0x30 + lVar5) = *(undefined4 *)(lVar6 + 0x30);
      *(undefined4 *)(lVar6 + 0x34 + lVar5) = *(undefined4 *)(lVar6 + 0x34);
      *(undefined4 *)(lVar6 + 0x38 + lVar5) = *(undefined4 *)(lVar6 + 0x38);
      *(undefined4 *)(lVar6 + 0x3c + lVar5) = *(undefined4 *)(lVar6 + 0x3c);
      *(undefined4 *)(lVar6 + 0x40 + lVar5) = *(undefined4 *)(lVar6 + 0x40);
      *(undefined4 *)(lVar6 + 0x44 + lVar5) = *(undefined4 *)(lVar6 + 0x44);
      _eh_vector_copy_constructor_iterator_
                ((void *)(lVar5 + 0x48 + lVar6),(void *)(lVar6 + 0x48),0x20,0x10,postfx_node_release_resources,
                 vector_destroy_call_b);
      _eh_vector_copy_constructor_iterator_
                ((void *)(lVar5 + 0x248 + lVar6),(void *)(lVar6 + 0x248),0x58,4,conststring64_construct_from_string,
                 rgl_string_base_dtor);
      _eh_vector_copy_constructor_iterator_
                ((void *)(lVar5 + 0x3a8 + lVar6),(void *)(lVar6 + 0x3a8),0x58,4,conststring64_construct_from_string,
                 rgl_string_base_dtor);
      lVar4 = lVar4 + 0x548;
      lVar1 = lVar6 + 0x508;
      lVar6 = lVar6 + 0x548;
    } while (lVar1 != lVar3);
  }
  param_1[1] = lVar4;
  return param_1;
}




// Function: string_vector_and_holder_destroy_180226c10
// Purpose: string vector and holder destroy
// Description: Renamed from FUN_180226c10 (0x180226c10). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_vector_and_holder_destroy_180226c10 @ 0x180226c10 */

void string_vector_and_holder_destroy_180226c10(longlong *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined4 *puVar8;
  longlong lVar9;
  longlong lVar10;
  
  lVar10 = param_1[1];
  lVar9 = *param_1;
  lVar7 = (lVar10 - lVar9) / 0x48;
  puVar4 = (undefined4 *)0x0;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) goto LAB_180226c98;
  }
  puVar4 = (undefined4 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 * 0x48,(char)param_1[3],lVar9,0xfffffffffffffffe);
  lVar10 = param_1[1];
  lVar9 = *param_1;
LAB_180226c98:
  puVar6 = puVar4;
  if (lVar9 != lVar10) {
    lVar9 = lVar9 - (longlong)puVar4;
    puVar8 = puVar4 + 0x10;
    do {
      *puVar6 = *(undefined4 *)(lVar9 + -0x40 + (longlong)puVar8);
      *(undefined ***)(puVar8 + -0xe) = rglString_base::vftable;
      *(undefined8 *)(puVar8 + -0xc) = 0;
      puVar8[-10] = 0;
      *(undefined ***)(puVar8 + -0xe) = rglVarString::vftable;
      *(undefined8 *)(puVar8 + -8) = 0;
      *(undefined8 *)(puVar8 + -0xc) = 0;
      puVar8[-10] = 0;
      puVar8[-10] = *(undefined4 *)(lVar9 + -0x28 + (longlong)puVar8);
      *(undefined8 *)(puVar8 + -0xc) = *(undefined8 *)(lVar9 + -0x30 + (longlong)puVar8);
      puVar8[-7] = *(undefined4 *)(lVar9 + -0x1c + (longlong)puVar8);
      puVar8[-8] = *(undefined4 *)(lVar9 + -0x20 + (longlong)puVar8);
      *(undefined4 *)(lVar9 + -0x28 + (longlong)puVar8) = 0;
      *(undefined8 *)(lVar9 + -0x30 + (longlong)puVar8) = 0;
      *(undefined8 *)(lVar9 + -0x20 + (longlong)puVar8) = 0;
      puVar1 = (undefined8 *)(puVar8 + -6);
      *puVar1 = 0;
      *(undefined8 *)(puVar8 + -4) = 0;
      *(undefined8 *)(puVar8 + -2) = 0;
      *puVar8 = *(undefined4 *)(lVar9 + (longlong)puVar8);
      uVar3 = *puVar1;
      *puVar1 = *(undefined8 *)(lVar9 + -0x18 + (longlong)puVar8);
      *(undefined8 *)(lVar9 + -0x18 + (longlong)puVar8) = uVar3;
      uVar3 = *(undefined8 *)(puVar8 + -4);
      *(undefined8 *)(puVar8 + -4) = *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar8);
      *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar8) = uVar3;
      uVar3 = *(undefined8 *)(puVar8 + -2);
      *(undefined8 *)(puVar8 + -2) = *(undefined8 *)(lVar9 + -8 + (longlong)puVar8);
      *(undefined8 *)(lVar9 + -8 + (longlong)puVar8) = uVar3;
      uVar2 = *puVar8;
      *puVar8 = *(undefined4 *)(lVar9 + (longlong)puVar8);
      *(undefined4 *)(lVar9 + (longlong)puVar8) = uVar2;
      puVar6 = puVar6 + 0x12;
      lVar5 = (longlong)puVar8 + lVar9 + 8;
      puVar8 = puVar8 + 0x12;
    } while (lVar5 != lVar10);
  }
  *puVar6 = *param_2;
  FUN_180722e70(puVar6 + 2,param_2 + 2);
  vector_copy_construct_elements(puVar6 + 10,param_2 + 10);
  lVar10 = param_1[1];
  lVar9 = *param_1;
  if (lVar9 != lVar10) {
    do {
      string_vector_and_holder_destroy(lVar9);
      lVar9 = lVar9 + 0x48;
    } while (lVar9 != lVar10);
    lVar9 = *param_1;
  }
  if (lVar9 != 0) {
    FUN_18074b280(lVar9);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar6 + 0x12);
  param_1[2] = (longlong)(puVar4 + lVar7 * 0x12);
  return;
}




// Function: vector_copy_construct_elements_b
// Purpose: vector copy construct elements b
// Description: Renamed from FUN_180226e20 (0x180226e20). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* vector_copy_construct_elements_b @ 0x180226e20 */

longlong vector_copy_construct_elements_b(longlong param_1,longlong param_2)

{
  FUN_180722e70();
  FUN_180722e70(param_1 + 0x20,param_2 + 0x20);
  FUN_180722e70(param_1 + 0x40,param_2 + 0x40);
  *(undefined1 *)(param_1 + 0x60) = *(undefined1 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
  *(undefined1 *)(param_1 + 0x68) = *(undefined1 *)(param_2 + 0x68);
  *(undefined1 *)(param_1 + 0x69) = *(undefined1 *)(param_2 + 0x69);
  *(undefined1 *)(param_1 + 0x6a) = *(undefined1 *)(param_2 + 0x6a);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  _eh_vector_copy_constructor_iterator_
            ((void *)(param_1 + 0x88),(void *)(param_2 + 0x88),0x20,0x10,postfx_node_release_resources,vector_destroy_call_b
            );
  _eh_vector_copy_constructor_iterator_
            ((void *)(param_1 + 0x288),(void *)(param_2 + 0x288),0x58,4,conststring64_construct_from_string,rgl_string_base_dtor)
  ;
  _eh_vector_copy_constructor_iterator_
            ((void *)(param_1 + 1000),(void *)(param_2 + 1000),0x58,4,conststring64_construct_from_string,rgl_string_base_dtor);
  return param_1;
}




// Function: postfx_node_release_resources
// Purpose: postfx node release resources
// Description: Renamed from FUN_180226f70 (0x180226f70). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* postfx_node_release_resources @ 0x180226f70 */

longlong * postfx_node_release_resources(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 *puVar6;
  
  lVar5 = (param_2[1] - *param_2) / 0x50;
  uVar2 = *(uint *)(param_2 + 3);
  *(uint *)(param_1 + 3) = uVar2;
  if (lVar5 == 0) {
    lVar4 = 0;
  }
  else {
    lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x50,uVar2 & 0xff,param_4,0xfffffffffffffffe);
  }
  *param_1 = lVar4;
  param_1[1] = lVar4;
  param_1[2] = lVar5 * 0x50 + lVar4;
  lVar5 = *param_1;
  puVar3 = (undefined4 *)param_2[1];
  puVar6 = (undefined4 *)*param_2;
  if (puVar6 != puVar3) {
    lVar4 = lVar5 - (longlong)puVar6;
    puVar6 = puVar6 + 0x10;
    do {
      FUN_180722e70(lVar5,puVar6 + -0x10);
      FUN_180722e70(lVar4 + -0x20 + (longlong)puVar6,puVar6 + -8);
      *(undefined4 *)(lVar4 + (longlong)puVar6) = *puVar6;
      *(undefined4 *)(lVar4 + 4 + (longlong)puVar6) = puVar6[1];
      *(undefined4 *)(lVar4 + 8 + (longlong)puVar6) = puVar6[2];
      lVar5 = lVar5 + 0x50;
      puVar1 = puVar6 + 4;
      puVar6 = puVar6 + 0x14;
    } while (puVar1 != puVar3);
  }
  param_1[1] = lVar5;
  return param_1;
}




// Function: rgl_dof_blur_final_node_vftable_init
// Purpose: RGL DOF blur final node virtual function table init
// Description: Renamed from FUN_180227080 (0x180227080). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_dof_blur_final_node_vftable_init @ 0x180227080 */

undefined8 * rgl_dof_blur_final_node_vftable_init(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglDof_blur_final_node::vftable;
  rgl_postfx_node_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_history_node_vftable_init
// Purpose: RGL history node virtual function table init
// Description: Renamed from FUN_1802270d0 (0x1802270d0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_history_node_vftable_init @ 0x1802270d0 */

undefined8 * rgl_history_node_vftable_init(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglHistory_node::vftable;
  rgl_postfx_node_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_vt_resolve_node_vftable_init
// Purpose: RGL VT resolve node virtual function table init
// Description: Renamed from FUN_180227120 (0x180227120). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_vt_resolve_node_vftable_init @ 0x180227120 */

undefined8 * rgl_vt_resolve_node_vftable_init(undefined8 *param_1,uint param_2)

{
  *param_1 = rglVt_resolve_node::vftable;
  _eh_vector_destructor_iterator_(param_1 + 0x8b,8,3,refcounted_release);
  rgl_postfx_node_destructor(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_postfx_subclass_scoped_destructor_a
// Purpose: RGL postfx subclass scoped destructor a
// Description: Renamed from FUN_180227190 (0x180227190). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_subclass_scoped_destructor_a @ 0x180227190 */

void * rgl_postfx_subclass_scoped_destructor_a(void *param_1,ulonglong param_2)

{
  rgl_postfx_node_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_postfx_compute_node_vftable_init
// Purpose: RGL postfx compute node virtual function table init
// Description: Renamed from FUN_1802271e0 (0x1802271e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_compute_node_vftable_init @ 0x1802271e0 */

undefined8 * rgl_postfx_compute_node_vftable_init(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  
  rgl_postfx_node_destructor_b();
  *param_1 = rglPostfx_compute_node::vftable;
  *(undefined4 *)(param_1 + 0x8a) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x454) = param_3;
  *param_1 = rglSsr_fxnode::vftable;
  _eh_vector_constructor_iterator_(param_1 + 0x8b,8,2,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(param_1 + 0x8d,8,2,ptr_holder_init_null,refcounted_release);
  *(undefined8 *)((longlong)param_1 + 0x47c) = 4;
  *(undefined4 *)(param_1 + 0x8f) = 3;
  plVar1 = (longlong *)param_1[0x8c];
  param_1[0x8c] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x8c];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x8b];
  param_1[0x8b] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x8e];
  param_1[0x8e] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0x8e];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0x8d];
  param_1[0x8d] = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined1 *)((longlong)param_1 + 0x48c) = 1;
  return param_1;
}




// Function: rgl_postfx_node_refcounted_release
// Purpose: RGL postfx node refcounted release
// Description: Renamed from FUN_180227370 (0x180227370). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_node_refcounted_release @ 0x180227370 */

void * rgl_postfx_node_refcounted_release(void *param_1,uint param_2)

{
  _eh_vector_destructor_iterator_((void *)((longlong)param_1 + 0x468),8,2,refcounted_release);
  _eh_vector_destructor_iterator_((void *)((longlong)param_1 + 0x458),8,2,refcounted_release);
  rgl_postfx_node_destructor(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_postfx_subclass_scoped_destructor_b
// Purpose: RGL postfx subclass scoped destructor b
// Description: Renamed from FUN_180227400 (0x180227400). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_subclass_scoped_destructor_b @ 0x180227400 */

void * rgl_postfx_subclass_scoped_destructor_b(void *param_1,ulonglong param_2)

{
  rgl_postfx_node_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_postfx_node_sscanf_parse
// Purpose: RGL postfx node sscanf parse
// Description: Renamed from FUN_180227450 (0x180227450). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_node_sscanf_parse @ 0x180227450 */

void rgl_postfx_node_sscanf_parse(longlong *param_1,longlong param_2)

{
  char cVar1;
  void *_Src;
  undefined ***pppuVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined ***pppuVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  char *pcVar12;
  char *pcVar13;
  ulonglong uVar14;
  longlong *plVar15;
  char *pcVar16;
  char *pcVar17;
  longlong lVar18;
  undefined1 *puVar19;
  ulonglong uVar20;
  undefined ***pppuVar21;
  char *pcVar22;
  char *pcVar23;
  longlong *plVar24;
  undefined ***pppuVar25;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  longlong *local_res8;
  longlong local_res10;
  int local_res18 [2];
  longlong *local_res20;
  undefined **local_1d8;
  void *local_1d0;
  int local_1c8;
  undefined8 local_1c0;
  undefined **local_1b8;
  undefined ***local_1b0;
  int local_1a8;
  ulonglong local_1a0;
  undefined ***local_198;
  undefined ***pppuStack_190;
  undefined ***local_188;
  undefined4 local_180;
  undefined ***local_178;
  undefined **local_168;
  longlong local_160;
  undefined4 local_158;
  ulonglong local_150;
  undefined **local_148;
  longlong local_140;
  undefined4 local_138;
  ulonglong local_130;
  undefined4 local_128;
  undefined4 local_124;
  uint local_120;
  undefined **local_118;
  char *local_110;
  int local_108;
  ulonglong local_100;
  undefined **local_f8;
  longlong local_f0;
  undefined4 local_e8;
  ulonglong local_e0;
  undefined **local_d8;
  longlong local_d0;
  undefined4 local_c8;
  ulonglong local_c0;
  undefined **local_b8;
  longlong local_b0;
  undefined4 local_a8;
  ulonglong local_a0;
  longlong local_98;
  ulonglong uStack_90;
  ulonglong local_88;
  undefined4 local_80;
  longlong local_78 [4];
  undefined8 local_58;
  
  local_58 = 0xfffffffffffffffe;
  pcVar22 = "id";
  do {
    pcVar23 = pcVar22;
    pcVar22 = pcVar23 + 1;
  } while (*pcVar22 != '\0');
  pcVar22 = (char *)0x0;
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); local_res8 = param_1, local_res10 = param_2,
      puVar10 != (undefined8 *)0x0; puVar10 = (undefined8 *)puVar10[6]) {
    pcVar13 = (char *)*puVar10;
    if (pcVar13 == (char *)0x0) {
      pcVar13 = &DAT_180e57a6c;
      pcVar17 = pcVar22;
    }
    else {
      pcVar17 = (char *)puVar10[2];
    }
    if (pcVar17 == pcVar23 + -0x180aedd9f) {
      pcVar17 = pcVar17 + (longlong)pcVar13;
      if (pcVar17 <= pcVar13) {
LAB_1802274e7:
        puVar19 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar19 = (undefined1 *)puVar10[1];
        }
        (**(code **)(*param_1 + 0x10))(param_1,puVar19);
        break;
      }
      lVar18 = (longlong)&DAT_180aedda0 - (longlong)pcVar13;
      while (*pcVar13 == pcVar13[lVar18]) {
        pcVar13 = pcVar13 + 1;
        if (pcVar17 <= pcVar13) goto LAB_1802274e7;
      }
    }
  }
  pcVar23 = "shader";
  do {
    pcVar13 = pcVar23;
    pcVar23 = pcVar13 + 1;
  } while (*pcVar23 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar23 = (char *)*puVar10;
    if (pcVar23 == (char *)0x0) {
      pcVar23 = &DAT_180e57a6c;
      pcVar17 = pcVar22;
    }
    else {
      pcVar17 = (char *)puVar10[2];
    }
    if (pcVar17 == pcVar13 + -0x180aeb84f) {
      pcVar17 = pcVar23 + (longlong)pcVar17;
      if (pcVar17 <= pcVar23) {
LAB_180227565:
        puVar19 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar19 = (undefined1 *)puVar10[1];
        }
        (**(code **)(param_1[4] + 0x10))(param_1 + 4,puVar19);
        break;
      }
      lVar18 = (longlong)"shader" - (longlong)pcVar23;
      while (*pcVar23 == pcVar23[lVar18]) {
        pcVar23 = pcVar23 + 1;
        if (pcVar17 <= pcVar23) goto LAB_180227565;
      }
    }
  }
  pcVar23 = "class";
  do {
    pcVar13 = pcVar23;
    pcVar23 = pcVar13 + 1;
  } while (*pcVar23 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar23 = (char *)*puVar10;
    if (pcVar23 == (char *)0x0) {
      pcVar23 = &DAT_180e57a6c;
      pcVar17 = pcVar22;
    }
    else {
      pcVar17 = (char *)puVar10[2];
    }
    if (pcVar17 == pcVar13 + -0x180af20c3) {
      pcVar17 = pcVar17 + (longlong)pcVar23;
      if (pcVar17 <= pcVar23) {
LAB_1802275e5:
        puVar19 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar19 = (undefined1 *)puVar10[1];
        }
        (**(code **)(param_1[8] + 0x10))(param_1 + 8,puVar19);
        break;
      }
      lVar18 = (longlong)"class" - (longlong)pcVar23;
      while (*pcVar23 == pcVar23[lVar18]) {
        pcVar23 = pcVar23 + 1;
        if (pcVar17 <= pcVar23) goto LAB_1802275e5;
      }
    }
  }
  pcVar23 = "skip_frames";
  do {
    pcVar13 = pcVar23;
    pcVar23 = pcVar13 + 1;
  } while (*pcVar23 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); pcVar23 = pcVar22, puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar23 = (char *)*puVar10;
    if (pcVar23 == (char *)0x0) {
      pcVar23 = &DAT_180e57a6c;
      pcVar17 = pcVar22;
    }
    else {
      pcVar17 = (char *)puVar10[2];
    }
    if (pcVar17 == pcVar13 + -0x180af20cf) {
      pcVar17 = pcVar17 + (longlong)pcVar23;
      if (pcVar17 <= pcVar23) {
LAB_180227665:
        pcVar23 = &DAT_180e57a6c;
        if ((char *)puVar10[1] != (char *)0x0) {
          pcVar23 = (char *)puVar10[1];
        }
        break;
      }
      lVar18 = (longlong)"skip_frames" - (longlong)pcVar23;
      while (*pcVar23 == pcVar23[lVar18]) {
        pcVar23 = pcVar23 + 1;
        if (pcVar17 <= pcVar23) goto LAB_180227665;
      }
    }
  }
  if (((longlong)param_1 + 100 != 0) && (pcVar23 != (char *)0x0)) {
    uVar7 = 0xffffffffffffffff;
    do {
      uVar7 = uVar7 + 1;
    } while (pcVar23[uVar7] != '\0');
    if (((uVar7 < 3) || (*pcVar23 != '0')) || (pcVar13 = "%X", (pcVar23[1] + 0xa8U & 0xdf) != 0)) {
      pcVar13 = "%u";
    }
    sscanf(pcVar23,pcVar13,(longlong)param_1 + 100);
  }
  tixml_helper_get_bool_attribute(param_2,"can_be_final",(longlong)param_1 + 0x69);
  local_1b8 = rglVarString::vftable;
  local_1a0 = 0;
  local_1b0 = (undefined ***)0x0;
  local_1a8 = 0;
  pcVar23 = "size";
  do {
    pcVar13 = pcVar23;
    pcVar23 = pcVar13 + 1;
  } while (*pcVar23 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar23 = (char *)*puVar10;
    if (pcVar23 == (char *)0x0) {
      pcVar23 = &DAT_180e57a6c;
      pcVar17 = pcVar22;
    }
    else {
      pcVar17 = (char *)puVar10[2];
    }
    if (pcVar17 == pcVar13 + -0x180af210f) {
      pcVar17 = pcVar17 + (longlong)pcVar23;
      if (pcVar17 <= pcVar23) {
LAB_180227760:
        puVar19 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar19 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_1b8,puVar19);
        break;
      }
      lVar18 = (longlong)&DAT_180af2110 - (longlong)pcVar23;
      while (*pcVar23 == pcVar23[lVar18]) {
        pcVar23 = pcVar23 + 1;
        if (pcVar17 <= pcVar23) goto LAB_180227760;
      }
    }
  }
  pppuVar25 = local_1b0;
  if (local_1a8 == 8) {
    iVar3 = strcmp((char *)local_1b0,"relative");
    if (iVar3 == 0) {
      *(undefined1 *)(param_1 + 0xd) = 1;
    }
    else {
      iVar3 = strcmp((char *)pppuVar25,"absolute");
      if (iVar3 == 0) {
        *(undefined1 *)(param_1 + 0xd) = 0;
      }
    }
  }
  local_1b8 = rglVarString::vftable;
  if (local_1b0 != (undefined ***)0x0) {
    FUN_18074b280();
  }
  local_1b0 = (undefined ***)0x0;
  local_1a0 = local_1a0 & 0xffffffff00000000;
  local_1b8 = rglString_base::vftable;
  local_1d8 = rglVarString::vftable;
  local_1c0 = 0;
  local_1d0 = (void *)0x0;
  local_1c8 = 0;
  pcVar23 = "format";
  do {
    pcVar13 = pcVar23;
    pcVar23 = pcVar13 + 1;
  } while (*pcVar23 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar23 = (char *)*puVar10;
    if (pcVar23 == (char *)0x0) {
      pcVar23 = &DAT_180e57a6c;
      pcVar17 = pcVar22;
    }
    else {
      pcVar17 = (char *)puVar10[2];
    }
    if (pcVar17 == pcVar13 + -0x180af2143) {
      pcVar17 = pcVar17 + (longlong)pcVar23;
      if (pcVar17 <= pcVar23) {
LAB_180227875:
        puVar19 = &DAT_180e57a6c;
        if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
          puVar19 = (undefined1 *)puVar10[1];
        }
        (*(code *)rglVarString::vftable[2])(&local_1d8,puVar19);
        break;
      }
      lVar18 = (longlong)"format" - (longlong)pcVar23;
      while (*pcVar23 == pcVar23[lVar18]) {
        pcVar23 = pcVar23 + 1;
        if (pcVar17 <= pcVar23) goto LAB_180227875;
      }
    }
  }
  uVar4 = render_texture_format_to_dxgi(&local_1d8);
  *(undefined4 *)((longlong)param_1 + 0x84) = uVar4;
  local_1d8 = rglVarString::vftable;
  if (local_1d0 != (void *)0x0) {
    FUN_18074b280();
  }
  local_1d0 = (void *)0x0;
  local_1c0 = local_1c0 & 0xffffffff00000000;
  local_1d8 = rglString_base::vftable;
  pcVar23 = "width";
  do {
    pcVar13 = pcVar23;
    pcVar23 = pcVar13 + 1;
  } while (*pcVar23 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); pcVar23 = pcVar22, puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar23 = (char *)*puVar10;
    if (pcVar23 == (char *)0x0) {
      pcVar23 = &DAT_180e57a6c;
      pcVar17 = pcVar22;
    }
    else {
      pcVar17 = (char *)puVar10[2];
    }
    if (pcVar17 == pcVar13 + -0x180aed17b) {
      pcVar17 = pcVar17 + (longlong)pcVar23;
      if (pcVar17 <= pcVar23) {
LAB_180227930:
        pcVar23 = &DAT_180e57a6c;
        if ((char *)puVar10[1] != (char *)0x0) {
          pcVar23 = (char *)puVar10[1];
        }
        break;
      }
      lVar18 = (longlong)"width" - (longlong)pcVar23;
      while (*pcVar23 == pcVar23[lVar18]) {
        pcVar23 = pcVar23 + 1;
        if (pcVar17 <= pcVar23) goto LAB_180227930;
      }
    }
  }
  if (((longlong)param_1 + 0x6c != 0) && (pcVar23 != (char *)0x0)) {
    sscanf(pcVar23,"%f",(longlong)param_1 + 0x6c);
  }
  pcVar23 = "height";
  do {
    pcVar13 = pcVar23;
    pcVar23 = pcVar13 + 1;
  } while (*pcVar23 != '\0');
  for (puVar10 = *(undefined8 **)(param_2 + 0x40); pcVar23 = pcVar22, puVar10 != (undefined8 *)0x0;
      puVar10 = (undefined8 *)puVar10[6]) {
    pcVar23 = (char *)*puVar10;
    if (pcVar23 == (char *)0x0) {
      pcVar23 = &DAT_180e57a6c;
      pcVar17 = pcVar22;
    }
    else {
      pcVar17 = (char *)puVar10[2];
    }
    if (pcVar17 == pcVar13 + -0x180aed183) {
      pcVar17 = pcVar23 + (longlong)pcVar17;
      if (pcVar17 <= pcVar23) {
LAB_1802279d0:
        pcVar23 = &DAT_180e57a6c;
        if ((char *)puVar10[1] != (char *)0x0) {
          pcVar23 = (char *)puVar10[1];
        }
        break;
      }
      lVar18 = (longlong)"height" - (longlong)pcVar23;
      while (*pcVar23 == pcVar23[lVar18]) {
        pcVar23 = pcVar23 + 1;
        if (pcVar17 <= pcVar23) goto LAB_1802279d0;
      }
    }
  }
  if ((param_1 + 0xe != (longlong *)0x0) && (pcVar23 != (char *)0x0)) {
    sscanf(pcVar23,"%f",param_1 + 0xe);
  }
  tixml_helper_get_bool_attribute(param_2,"compute",(longlong)param_1 + 0x6a);
  xml_format_hex_uint(param_2,"compute_tg_size_x",(longlong)param_1 + 0x7c);
  xml_format_hex_uint(param_2,"compute_tg_size_y",param_1 + 0x10);
  pcVar23 = "input";
  do {
    pcVar13 = pcVar23;
    pcVar23 = pcVar13 + 1;
  } while (*pcVar23 != '\0');
  for (plVar24 = *(longlong **)(param_2 + 0x30); local_res20 = plVar24, plVar24 != (longlong *)0x0;
      plVar24 = (longlong *)plVar24[0xb]) {
    pcVar23 = (char *)*plVar24;
    if (pcVar23 == (char *)0x0) {
      pcVar23 = &DAT_180e57a6c;
      pcVar17 = pcVar22;
    }
    else {
      pcVar17 = (char *)plVar24[2];
    }
    if (pcVar17 == pcVar13 + -0x180af216b) {
      pcVar17 = pcVar17 + (longlong)pcVar23;
      if (pcVar17 <= pcVar23) {
LAB_180227ad0:
        do {
          pcVar22 = (char *)0x0;
          pcVar23 = "index";
          do {
            pcVar13 = pcVar23;
            pcVar23 = pcVar13 + 1;
          } while (*pcVar23 != '\0');
          puVar10 = (undefined8 *)plVar24[8];
LAB_180227af0:
          if (puVar10 != (undefined8 *)0x0) {
            pcVar23 = (char *)*puVar10;
            if (pcVar23 == (char *)0x0) {
              pcVar23 = &DAT_180e57a6c;
              pcVar17 = pcVar22;
            }
            else {
              pcVar17 = (char *)puVar10[2];
            }
            if (pcVar17 != pcVar13 + -0x180af27bf) goto LAB_180227c5d;
            pcVar17 = pcVar23 + (longlong)pcVar17;
            if (pcVar23 < pcVar17) {
              lVar18 = (longlong)"index" - (longlong)pcVar23;
              while (*pcVar23 == pcVar23[lVar18]) {
                pcVar23 = pcVar23 + 1;
                if (pcVar17 <= pcVar23) goto LAB_180227b44;
              }
              goto LAB_180227c5d;
            }
LAB_180227b44:
            pcVar23 = &DAT_180e57a6c;
            if ((char *)puVar10[1] != (char *)0x0) {
              pcVar23 = (char *)puVar10[1];
            }
            uVar7 = 0xffffffffffffffff;
            do {
              uVar7 = uVar7 + 1;
            } while (pcVar23[uVar7] != '\0');
            if (((uVar7 < 3) || (*pcVar23 != '0')) ||
               (pcVar13 = "%X", (pcVar23[1] + 0xa8U & 0xdf) != 0)) {
              pcVar13 = "%u";
            }
            sscanf(pcVar23,pcVar13,local_res18);
          }
          local_168 = rglVarString::vftable;
          local_150 = 0;
          local_160 = 0;
          local_158 = 0;
          local_178 = &local_148;
          local_148 = rglVarString::vftable;
          local_130 = 0;
          local_140 = 0;
          local_138 = 0;
          local_124 = 0xffffffff;
          local_120 = 0;
          (*(code *)rglVarString::vftable[2])(&local_168,&DAT_180a6d643);
          (*(code *)local_148[2])(&local_148,&DAT_180a6d643);
          local_128 = 0;
          pcVar23 = "type";
          do {
            pcVar13 = pcVar23;
            pcVar23 = pcVar13 + 1;
          } while (*pcVar23 != '\0');
          for (puVar10 = (undefined8 *)plVar24[8]; puVar10 != (undefined8 *)0x0;
              puVar10 = (undefined8 *)puVar10[6]) {
            pcVar23 = (char *)*puVar10;
            if (pcVar23 == (char *)0x0) {
              pcVar23 = &DAT_180e57a6c;
              pcVar17 = pcVar22;
            }
            else {
              pcVar17 = (char *)puVar10[2];
            }
            if (pcVar17 == pcVar13 + -0x180af2173) {
              pcVar17 = pcVar17 + (longlong)pcVar23;
              if (pcVar17 <= pcVar23) {
LAB_180227c90:
                puVar19 = &DAT_180e57a6c;
                if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
                  puVar19 = (undefined1 *)puVar10[1];
                }
                (*(code *)local_168[2])(&local_168,puVar19);
                break;
              }
              lVar18 = (longlong)&DAT_180af2174 - (longlong)pcVar23;
              while (*pcVar23 == pcVar23[lVar18]) {
                pcVar23 = pcVar23 + 1;
                if (pcVar17 <= pcVar23) goto LAB_180227c90;
              }
            }
          }
          pcVar23 = "source";
          do {
            pcVar13 = pcVar23;
            pcVar23 = pcVar13 + 1;
          } while (*pcVar23 != '\0');
          for (puVar10 = (undefined8 *)plVar24[8]; puVar10 != (undefined8 *)0x0;
              puVar10 = (undefined8 *)puVar10[6]) {
            pcVar23 = (char *)*puVar10;
            if (pcVar23 == (char *)0x0) {
              pcVar23 = &DAT_180e57a6c;
              pcVar17 = pcVar22;
            }
            else {
              pcVar17 = (char *)puVar10[2];
            }
            if (pcVar17 == pcVar13 + -0x180af2157) {
              pcVar17 = pcVar23 + (longlong)pcVar17;
              if (pcVar17 <= pcVar23) {
LAB_180227d10:
                puVar19 = &DAT_180e57a6c;
                if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
                  puVar19 = (undefined1 *)puVar10[1];
                }
                (*(code *)local_148[2])(&local_148,puVar19);
                break;
              }
              lVar18 = (longlong)"source" - (longlong)pcVar23;
              while (*pcVar23 == pcVar23[lVar18]) {
                pcVar23 = pcVar23 + 1;
                if (pcVar17 <= pcVar23) goto LAB_180227d10;
              }
            }
          }
          pcVar23 = "mrt_index";
          do {
            pcVar13 = pcVar23;
            pcVar23 = pcVar13 + 1;
          } while (*pcVar23 != '\0');
          for (puVar10 = (undefined8 *)plVar24[8]; puVar10 != (undefined8 *)0x0;
              puVar10 = (undefined8 *)puVar10[6]) {
            pcVar23 = (char *)*puVar10;
            if (pcVar23 == (char *)0x0) {
              pcVar23 = &DAT_180e57a6c;
              pcVar17 = pcVar22;
            }
            else {
              pcVar17 = (char *)puVar10[2];
            }
            if (pcVar17 == pcVar13 + -0x180af215f) {
              pcVar17 = pcVar17 + (longlong)pcVar23;
              if (pcVar17 <= pcVar23) {
LAB_180227d94:
                pcVar23 = &DAT_180e57a6c;
                if ((char *)puVar10[1] != (char *)0x0) {
                  pcVar23 = (char *)puVar10[1];
                }
                uVar7 = 0xffffffffffffffff;
                do {
                  uVar7 = uVar7 + 1;
                } while (pcVar23[uVar7] != '\0');
                if (((uVar7 < 3) || (*pcVar23 != '0')) ||
                   (pcVar13 = "%X", (pcVar23[1] + 0xa8U & 0xdf) != 0)) {
                  pcVar13 = "%u";
                }
                sscanf(pcVar23,pcVar13,&local_128);
                break;
              }
              lVar18 = (longlong)"mrt_index" - (longlong)pcVar23;
              while (*pcVar23 == pcVar23[lVar18]) {
                pcVar23 = pcVar23 + 1;
                if (pcVar17 <= pcVar23) goto LAB_180227d94;
              }
            }
          }
          local_1b8 = rglVarString::vftable;
          local_1a0 = 0;
          local_1b0 = (undefined ***)0x0;
          local_1a8 = 0;
          pcVar23 = "include";
          do {
            pcVar13 = pcVar23;
            pcVar23 = pcVar13 + 1;
          } while (*pcVar23 != '\0');
          for (puVar10 = (undefined8 *)plVar24[8]; puVar10 != (undefined8 *)0x0;
              puVar10 = (undefined8 *)puVar10[6]) {
            pcVar23 = (char *)*puVar10;
            if (pcVar23 == (char *)0x0) {
              pcVar23 = &DAT_180e57a6c;
              pcVar17 = pcVar22;
            }
            else {
              pcVar17 = (char *)puVar10[2];
            }
            if (pcVar17 == pcVar13 + -0x180af2197) {
              pcVar17 = pcVar17 + (longlong)pcVar23;
              if (pcVar17 <= pcVar23) {
LAB_180227e84:
                puVar19 = &DAT_180e57a6c;
                if ((undefined1 *)puVar10[1] != (undefined1 *)0x0) {
                  puVar19 = (undefined1 *)puVar10[1];
                }
                (*(code *)rglVarString::vftable[2])(&local_1b8,puVar19);
                break;
              }
              lVar18 = (longlong)"include" - (longlong)pcVar23;
              while (*pcVar23 == pcVar23[lVar18]) {
                pcVar23 = pcVar23 + 1;
                if (pcVar17 <= pcVar23) goto LAB_180227e84;
              }
            }
          }
          if (local_1b0 != (undefined ***)0x0) {
            cVar1 = *(char *)local_1b0;
            local_1a8 = 0;
            pcVar23 = pcVar22;
            pcVar13 = pcVar22;
            while (cVar1 != '\0') {
              if (' ' < pcVar22[(longlong)local_1b0]) {
                if (pcVar23 != pcVar22) {
                  pcVar23[(longlong)local_1b0] = pcVar22[(longlong)local_1b0];
                }
                pcVar13 = (char *)(ulonglong)((int)pcVar13 + 1);
                pcVar23 = pcVar23 + 1;
              }
              local_1a8 = (int)pcVar13;
              pcVar22 = pcVar22 + 1;
              cVar1 = pcVar22[(longlong)local_1b0];
            }
            pcVar23[(longlong)local_1b0] = '\0';
          }
          local_198 = (undefined ***)0x0;
          pppuStack_190 = (undefined ***)0x0;
          local_188 = (undefined ***)0x0;
          local_180 = 3;
          if (local_1b0 != (undefined ***)0x0) {
            cVar1 = *(char *)local_1b0;
            plVar24 = local_res20;
            pppuVar21 = local_1b0;
            pppuVar25 = local_1b0;
            while( true ) {
              local_res20 = plVar24;
              if (cVar1 == '\0') break;
              pppuVar8 = (undefined ***)0x0;
              pcVar22 = strchr(",",(int)*(char *)pppuVar21);
              if ((pcVar22 != (char *)0x0) && (pppuVar25 != pppuVar21)) {
                local_1d8 = rglVarString::vftable;
                local_1c0 = 0;
                local_1d0 = (void *)0x0;
                local_1c8 = 0;
                FUN_180723640(&local_1d8,pppuVar25,(int)pppuVar21 - (int)pppuVar25);
                pppuVar2 = pppuStack_190;
                iVar3 = local_1c8;
                _Src = local_1d0;
                pppuVar25 = (undefined ***)((longlong)pppuVar21 + 1);
                if (pppuStack_190 < local_188) {
                  local_178 = pppuStack_190;
                  *pppuStack_190 = rglString_base::vftable;
                  pppuStack_190[1] = (undefined **)0x0;
                  *(undefined4 *)(pppuStack_190 + 2) = 0;
                  *pppuStack_190 = rglVarString::vftable;
                  pppuStack_190[3] = (undefined **)0x0;
                  pppuStack_190[1] = (undefined **)0x0;
                  *(undefined4 *)(pppuStack_190 + 2) = 0;
                  pppuStack_190 = pppuStack_190 + 4;
                  FUN_180722b50(pppuVar2,local_1c8);
                  if (iVar3 == 0) {
                    if (_Src != (void *)0x0) {
                      *(undefined4 *)(pppuVar2 + 2) = 0;
                      if (pppuVar2[1] != (undefined **)0x0) {
                        *(undefined1 *)pppuVar2[1] = 0;
                      }
                      pcVar22 = (char *)((longlong)pppuVar2 + 0x1c);
                      pcVar22[0] = '\0';
                      pcVar22[1] = '\0';
                      pcVar22[2] = '\0';
                      pcVar22[3] = '\0';
                    }
                  }
                  else {
                    memcpy(pppuVar2[1],_Src,(ulonglong)(iVar3 + 1));
                    *(int *)(pppuVar2 + 2) = iVar3;
                    *(undefined4 *)((longlong)pppuVar2 + 0x1c) = local_1c0._4_4_;
                  }
                }
                else {
                  lVar18 = (longlong)pppuStack_190 - (longlong)local_198 >> 5;
                  local_178 = pppuVar25;
                  if (lVar18 == 0) {
                    lVar18 = 1;
LAB_180228054:
                    pppuVar8 = (undefined ***)
                               crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 << 5,(undefined1)local_180);
                  }
                  else {
                    lVar18 = lVar18 * 2;
                    if (lVar18 != 0) goto LAB_180228054;
                  }
                  lVar11 = var_string_move_range(local_198,pppuStack_190,pppuVar8);
                  FUN_180722e70(lVar11,&local_1d8);
                  pppuVar2 = pppuStack_190;
                  for (pppuVar25 = local_198; pppuVar25 != pppuVar2; pppuVar25 = pppuVar25 + 4) {
                    (*(code *)**pppuVar25)(pppuVar25,0);
                  }
                  if (local_198 != (undefined ***)0x0) {
                    FUN_18074b280(local_198);
                  }
                  local_188 = pppuVar8 + lVar18 * 4;
                  pppuVar25 = local_178;
                  local_198 = pppuVar8;
                  pppuStack_190 = (undefined ***)(lVar11 + 0x20);
                }
                local_1d8 = rglVarString::vftable;
                if (_Src != (void *)0x0) {
                  FUN_18074b280(_Src);
                }
                local_1d0 = (void *)0x0;
                local_1c0 = local_1c0 & 0xffffffff00000000;
                local_1d8 = rglString_base::vftable;
              }
              pppuVar21 = (undefined ***)((longlong)pppuVar21 + 1);
              cVar1 = *(char *)pppuVar21;
              param_1 = local_res8;
              plVar24 = local_res20;
            }
            pppuVar8 = (undefined ***)0x0;
            if (pppuVar25 == pppuVar21) goto LAB_1802282a6;
            local_f8 = rglVarString::vftable;
            local_e0 = 0;
            local_f0 = 0;
            local_e8 = 0;
            FUN_180723640(&local_f8,pppuVar25,(int)pppuVar21 - (int)pppuVar25);
            pppuVar25 = pppuStack_190;
            if (pppuStack_190 < local_188) {
              pppuStack_190 = pppuStack_190 + 4;
              FUN_180722e70(pppuVar25,&local_f8);
            }
            else {
              lVar18 = (longlong)pppuStack_190 - (longlong)local_198 >> 5;
              if (lVar18 == 0) {
                lVar18 = 1;
LAB_1802281cb:
                pppuVar8 = (undefined ***)
                           crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 << 5,(undefined1)local_180);
              }
              else {
                lVar18 = lVar18 * 2;
                if (lVar18 != 0) goto LAB_1802281cb;
              }
              lVar11 = var_string_move_range(local_198,pppuStack_190,pppuVar8);
              FUN_180722e70(lVar11,&local_f8);
              pppuVar21 = pppuStack_190;
              for (pppuVar25 = local_198; pppuVar25 != pppuVar21; pppuVar25 = pppuVar25 + 4) {
                (*(code *)**pppuVar25)(pppuVar25,0);
              }
              if (local_198 != (undefined ***)0x0) {
                FUN_18074b280(local_198);
              }
              local_188 = pppuVar8 + lVar18 * 4;
              local_198 = pppuVar8;
              pppuStack_190 = (undefined ***)(lVar11 + 0x20);
            }
            local_f8 = rglVarString::vftable;
            if (local_f0 != 0) {
              FUN_18074b280();
            }
            local_f0 = 0;
            local_e0 = local_e0 & 0xffffffff00000000;
            local_f8 = rglString_base::vftable;
            plVar24 = local_res20;
          }
LAB_1802282a6:
          uVar14 = 0;
          iVar3 = 0;
          uVar7 = uVar14;
          uVar20 = uVar14;
          if ((longlong)pppuStack_190 - (longlong)local_198 >> 5 != 0) {
            do {
              local_res20 = local_78;
              uVar9 = FUN_180722e70(local_78,local_198 + uVar7 * 4);
              uVar5 = postfx_node_sunshafts_set(extraout_XMM0_Da,uVar9);
              uVar20 = (ulonglong)((uint)uVar20 | uVar5);
              iVar3 = iVar3 + 1;
              uVar7 = (longlong)iVar3;
            } while ((ulonglong)(longlong)iVar3 <
                     (ulonglong)((longlong)pppuStack_190 - (longlong)local_198 >> 5));
          }
          if (((longlong)pppuStack_190 - (longlong)local_198 & 0xffffffffffffffe0U) != 0) {
            local_124 = (undefined4)uVar20;
          }
          local_118 = rglVarString::vftable;
          local_100 = 0;
          local_110 = (char *)0x0;
          local_108 = 0;
          lVar18 = xml_find_attribute(plVar24,"exclude");
          if (lVar18 != 0) {
            puVar19 = &DAT_180e57a6c;
            if (*(undefined1 **)(lVar18 + 8) != (undefined1 *)0x0) {
              puVar19 = *(undefined1 **)(lVar18 + 8);
            }
            (*(code *)local_118[2])(&local_118,puVar19);
          }
          if (local_110 != (char *)0x0) {
            local_108 = 0;
            cVar1 = *local_110;
            uVar7 = uVar14;
            uVar20 = uVar14;
            while (cVar1 != '\0') {
              if (' ' < local_110[uVar7]) {
                if (uVar20 != uVar7) {
                  local_110[uVar20] = local_110[uVar7];
                }
                local_108 = local_108 + 1;
                uVar20 = uVar20 + 1;
              }
              uVar7 = uVar7 + 1;
              cVar1 = local_110[uVar7];
            }
            local_110[uVar20] = '\0';
          }
          local_98 = 0;
          uStack_90 = 0;
          local_88 = 0;
          local_80 = 3;
          if (local_110 != (char *)0x0) {
            cVar1 = *local_110;
            pcVar23 = local_110;
            pcVar22 = local_110;
            while( true ) {
              if (cVar1 == '\0') break;
              pcVar13 = strchr(",",(int)*pcVar23);
              if ((pcVar13 != (char *)0x0) && (pcVar22 != pcVar23)) {
                local_d8 = rglVarString::vftable;
                local_c0 = 0;
                local_d0 = 0;
                local_c8 = 0;
                FUN_180723640(&local_d8,pcVar22,(int)pcVar23 - (int)pcVar22);
                pcVar22 = pcVar23 + 1;
                if (uStack_90 < local_88) {
                  uStack_90 = uStack_90 + 0x20;
                  FUN_180722e70();
                }
                else {
                  var_string_vector_push_back_b(&local_98,&local_d8);
                }
                local_d8 = rglVarString::vftable;
                if (local_d0 != 0) {
                  FUN_18074b280();
                }
                local_d0 = 0;
                local_c0 = local_c0 & 0xffffffff00000000;
                local_d8 = rglString_base::vftable;
              }
              pcVar23 = pcVar23 + 1;
              cVar1 = *pcVar23;
            }
            if (pcVar22 != pcVar23) {
              local_b8 = rglVarString::vftable;
              local_a0 = 0;
              local_b0 = 0;
              local_a8 = 0;
              FUN_180723640(&local_b8,pcVar22,(int)pcVar23 - (int)pcVar22);
              if (uStack_90 < local_88) {
                uStack_90 = uStack_90 + 0x20;
                FUN_180722e70();
              }
              else {
                var_string_vector_push_back_b(&local_98,&local_b8);
              }
              local_b8 = rglVarString::vftable;
              if (local_b0 != 0) {
                FUN_18074b280();
              }
              local_b0 = 0;
              local_a0 = local_a0 & 0xffffffff00000000;
              local_b8 = rglString_base::vftable;
            }
          }
          uVar5 = 0;
          iVar3 = 0;
          if ((longlong)(uStack_90 - local_98) >> 5 != 0) {
            do {
              local_res20 = local_78;
              uVar9 = FUN_180722e70(local_78,local_98 + uVar14 * 0x20);
              uVar6 = postfx_node_sunshafts_set(extraout_XMM0_Da_00,uVar9);
              uVar5 = uVar5 | uVar6;
              iVar3 = iVar3 + 1;
              uVar14 = (ulonglong)iVar3;
            } while (uVar14 < (ulonglong)((longlong)(uStack_90 - local_98) >> 5));
          }
          if ((uStack_90 - local_98 & 0xffffffffffffffe0) != 0) {
            local_120 = uVar5;
          }
          plVar15 = param_1 + (longlong)local_res18[0] * 4 + 0x11;
          uVar7 = plVar15[1];
          if (uVar7 < (ulonglong)plVar15[2]) {
            plVar15[1] = uVar7 + 0x50;
            local_res20 = (longlong *)uVar7;
            FUN_180722e70(uVar7);
            FUN_180722e70(uVar7 + 0x20,&local_148);
            *(undefined4 *)(uVar7 + 0x40) = local_128;
            *(undefined4 *)(uVar7 + 0x44) = local_124;
            *(uint *)(uVar7 + 0x48) = local_120;
          }
          else {
            rgl_string_var_string_pair_destroy(plVar15,&local_168);
          }
          pcVar22 = "input";
          do {
            pcVar23 = pcVar22;
            pcVar22 = pcVar23 + 1;
          } while (*pcVar22 != '\0');
          for (local_res20 = (longlong *)plVar24[0xb]; local_res20 != (longlong *)0x0;
              local_res20 = (longlong *)local_res20[0xb]) {
            pcVar22 = (char *)*local_res20;
            if (pcVar22 == (char *)0x0) {
              pcVar13 = (char *)0x0;
              pcVar22 = &DAT_180e57a6c;
            }
            else {
              pcVar13 = (char *)local_res20[2];
            }
            if (pcVar13 == pcVar23 + -0x180af216b) {
              pcVar13 = pcVar13 + (longlong)pcVar22;
              if (pcVar13 <= pcVar22) goto LAB_1802286b4;
              lVar18 = (longlong)"input" - (longlong)pcVar22;
              while (*pcVar22 == pcVar22[lVar18]) {
                pcVar22 = pcVar22 + 1;
                if (pcVar13 <= pcVar22) goto LAB_1802286b4;
              }
            }
          }
          local_res20 = (longlong *)0x0;
LAB_1802286b4:
          plVar24 = local_res20;
          array_delete_all_and_free(&local_98);
          local_118 = rglVarString::vftable;
          if (local_110 != (char *)0x0) {
            FUN_18074b280();
          }
          local_110 = (char *)0x0;
          local_100 = local_100 & 0xffffffff00000000;
          local_118 = rglString_base::vftable;
          array_delete_all_and_free(&local_198);
          local_1b8 = rglVarString::vftable;
          if (local_1b0 != (undefined ***)0x0) {
            FUN_18074b280();
          }
          local_1b0 = (undefined ***)0x0;
          local_1a0 = local_1a0 & 0xffffffff00000000;
          local_1b8 = rglString_base::vftable;
          local_178 = &local_148;
          local_148 = rglVarString::vftable;
          if (local_140 != 0) {
            FUN_18074b280();
          }
          local_140 = 0;
          local_130 = local_130 & 0xffffffff00000000;
          local_148 = rglString_base::vftable;
          local_178 = &local_168;
          local_168 = rglVarString::vftable;
          if (local_160 != 0) {
            FUN_18074b280();
          }
          local_160 = 0;
          local_150 = local_150 & 0xffffffff00000000;
          local_168 = rglString_base::vftable;
          param_2 = local_res10;
          if (plVar24 == (longlong *)0x0) goto LAB_180228789;
        } while( true );
      }
      lVar18 = (longlong)"input" - (longlong)pcVar23;
      while (*pcVar23 == pcVar23[lVar18]) {
        pcVar23 = pcVar23 + 1;
        if (pcVar17 <= pcVar23) goto LAB_180227ad0;
      }
    }
  }
LAB_180228789:
  pcVar22 = (char *)0x0;
  puVar10 = (undefined8 *)string_linked_list_find_len(param_2,"output",0);
  if (puVar10 != (undefined8 *)0x0) {
LAB_1802287b0:
    lVar18 = xml_find_attribute(puVar10,"index");
    if (lVar18 != 0) {
      pcVar23 = &DAT_180e57a6c;
      if (*(char **)(lVar18 + 8) != (char *)0x0) {
        pcVar23 = *(char **)(lVar18 + 8);
      }
      uVar7 = 0xffffffffffffffff;
      do {
        uVar7 = uVar7 + 1;
      } while (pcVar23[uVar7] != '\0');
      if (((uVar7 < 3) || (*pcVar23 != '0')) || (pcVar13 = "%X", (pcVar23[1] + 0xa8U & 0xdf) != 0))
      {
        pcVar13 = "%u";
      }
      sscanf(pcVar23,pcVar13,&local_res8);
    }
    lVar18 = (longlong)(int)local_res8;
    lVar11 = xml_find_attribute(puVar10,&DAT_180af2174);
    if (lVar11 != 0) {
      puVar19 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
        puVar19 = *(undefined1 **)(lVar11 + 8);
      }
      (**(code **)(param_1[lVar18 * 0xb + 0x51] + 0x10))(param_1 + lVar18 * 0xb + 0x51,puVar19);
    }
    lVar18 = (longlong)(int)local_res8;
    lVar11 = xml_find_attribute(puVar10,&DAT_180ae5f90);
    if (lVar11 != 0) {
      puVar19 = &DAT_180e57a6c;
      if (*(undefined1 **)(lVar11 + 8) != (undefined1 *)0x0) {
        puVar19 = *(undefined1 **)(lVar11 + 8);
      }
      (**(code **)(param_1[lVar18 * 0xb + 0x7d] + 0x10))(param_1 + lVar18 * 0xb + 0x7d,puVar19);
    }
    pcVar23 = "output";
    do {
      pcVar13 = pcVar23;
      pcVar23 = pcVar13 + 1;
    } while (*pcVar23 != '\0');
    puVar10 = (undefined8 *)puVar10[0xb];
    param_2 = local_res10;
    if (puVar10 != (undefined8 *)0x0) {
      do {
        pcVar23 = (char *)*puVar10;
        if (pcVar23 == (char *)0x0) {
          pcVar23 = &DAT_180e57a6c;
          pcVar17 = pcVar22;
        }
        else {
          pcVar17 = (char *)puVar10[2];
        }
        if (pcVar17 == pcVar13 + -0x180af217b) {
          pcVar17 = pcVar17 + (longlong)pcVar23;
          if (pcVar17 <= pcVar23) goto LAB_1802287b0;
          lVar18 = (longlong)"output" - (longlong)pcVar23;
          while (*pcVar23 == pcVar23[lVar18]) {
            pcVar23 = pcVar23 + 1;
            if (pcVar17 <= pcVar23) goto LAB_1802287b0;
          }
        }
        puVar10 = (undefined8 *)puVar10[0xb];
        if (puVar10 == (undefined8 *)0x0) break;
      } while( true );
    }
  }
  pcVar23 = "preconditions";
  do {
    pcVar13 = pcVar23;
    pcVar23 = pcVar13 + 1;
  } while (*pcVar23 != '\0');
  for (pcVar23 = *(char **)(param_2 + 0x30); pcVar17 = pcVar22, pcVar23 != (char *)0x0;
      pcVar23 = *(char **)(pcVar23 + 0x58)) {
    pcVar16 = *(char **)pcVar23;
    if (pcVar16 == (char *)0x0) {
      pcVar16 = &DAT_180e57a6c;
      pcVar12 = pcVar22;
    }
    else {
      pcVar12 = *(char **)(pcVar23 + 0x10);
    }
    if (pcVar12 == pcVar13 + -0x180af2187) {
      pcVar12 = pcVar16 + (longlong)pcVar12;
      pcVar17 = pcVar23;
      if (pcVar12 <= pcVar16) break;
      lVar18 = (longlong)"preconditions" - (longlong)pcVar16;
      while (*pcVar16 == pcVar16[lVar18]) {
        pcVar16 = pcVar16 + 1;
        if (pcVar12 <= pcVar16) goto LAB_18022897e;
      }
    }
  }
LAB_18022897e:
  *(undefined4 *)((longlong)param_1 + 0x74) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf) = 0;
  if (pcVar17 != (char *)0x0) {
    *(undefined4 *)((longlong)param_1 + 0x74) = 0;
    pcVar23 = "config";
    do {
      pcVar13 = pcVar23;
      pcVar23 = pcVar13 + 1;
    } while (*pcVar23 != '\0');
    for (pcVar23 = *(char **)(pcVar17 + 0x30); pcVar23 != (char *)0x0;
        pcVar23 = *(char **)(pcVar23 + 0x58)) {
      pcVar17 = *(char **)pcVar23;
      if (pcVar17 == (char *)0x0) {
        pcVar17 = &DAT_180e57a6c;
        pcVar16 = pcVar22;
      }
      else {
        pcVar16 = *(char **)(pcVar23 + 0x10);
      }
      if (pcVar16 == pcVar13 + -0x180aeb207) {
        pcVar16 = pcVar17 + (longlong)pcVar16;
        if (pcVar16 <= pcVar17) {
LAB_180228a20:
          do {
            local_1d8 = rglVarString::vftable;
            local_1c0 = 0;
            local_1d0 = (void *)0x0;
            local_1c8 = 0;
            lVar18 = xml_find_attribute(pcVar23,&DAT_180ae5f90);
            if (lVar18 != 0) {
              puVar19 = &DAT_180e57a6c;
              if (*(undefined1 **)(lVar18 + 8) != (undefined1 *)0x0) {
                puVar19 = *(undefined1 **)(lVar18 + 8);
              }
              (*(code *)local_1d8[2])(&local_1d8,puVar19);
            }
            local_res8 = (longlong *)CONCAT71(local_res8._1_7_,1);
            tixml_helper_get_bool_attribute(pcVar23,"value",&local_res8);
            local_res8 = local_78;
            if ((char)local_res8 == '\0') {
              uVar9 = FUN_180722e70(local_78,&local_1d8);
              uVar5 = postfx_node_sunshafts_set(extraout_XMM0_Da_02,uVar9);
              *(uint *)(param_1 + 0xf) = *(uint *)(param_1 + 0xf) | uVar5;
            }
            else {
              uVar9 = FUN_180722e70(local_78,&local_1d8);
              uVar5 = postfx_node_sunshafts_set(extraout_XMM0_Da_01,uVar9);
              *(uint *)((longlong)param_1 + 0x74) = *(uint *)((longlong)param_1 + 0x74) | uVar5;
            }
            pcVar13 = "config";
            do {
              pcVar17 = pcVar13;
              pcVar13 = pcVar17 + 1;
            } while (*pcVar13 != '\0');
            for (pcVar13 = *(char **)(pcVar23 + 0x58); pcVar23 = pcVar22, pcVar13 != (char *)0x0;
                pcVar13 = *(char **)(pcVar13 + 0x58)) {
              pcVar16 = *(char **)pcVar13;
              if (pcVar16 == (char *)0x0) {
                pcVar16 = &DAT_180e57a6c;
                pcVar12 = pcVar22;
              }
              else {
                pcVar12 = *(char **)(pcVar13 + 0x10);
              }
              if (pcVar12 == pcVar17 + -0x180aeb207) {
                pcVar12 = pcVar12 + (longlong)pcVar16;
                pcVar23 = pcVar13;
                if (pcVar12 <= pcVar16) break;
                lVar18 = (longlong)"config" - (longlong)pcVar16;
                while (*pcVar16 == pcVar16[lVar18]) {
                  pcVar16 = pcVar16 + 1;
                  if (pcVar12 <= pcVar16) goto LAB_180228b4e;
                }
              }
            }
LAB_180228b4e:
            local_1d8 = rglVarString::vftable;
            if (local_1d0 != (void *)0x0) {
              FUN_18074b280();
            }
            if (pcVar23 == (char *)0x0) {
              return;
            }
          } while( true );
        }
        lVar18 = (longlong)"config" - (longlong)pcVar17;
        while (*pcVar17 == pcVar17[lVar18]) {
          pcVar17 = pcVar17 + 1;
          if (pcVar16 <= pcVar17) goto LAB_180228a20;
        }
      }
    }
  }
  return;
LAB_180227c5d:
  puVar10 = (undefined8 *)puVar10[6];
  goto LAB_180227af0;
}




// Function: rgl_string_base_destructor_180228b90
// Purpose: RGL string base destructor
// Description: Renamed from FUN_180228b90 (0x180228b90). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_string_base_destructor_180228b90 @ 0x180228b90 */

longlong * rgl_string_base_destructor_180228b90(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  
  *param_1 = (longlong)rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = (longlong)rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  plVar4 = param_1 + 4;
  *plVar4 = (longlong)rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *plVar4 = (longlong)rglVarString::vftable;
  param_1[7] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  plVar1 = param_1 + 8;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  param_1[0xb] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x11,0x20,0x10,postfx_vector_quad_init,vector_destroy_call_b);
  lVar3 = 4;
  _eh_vector_constructor_iterator_(param_1 + 0x51,0x58,4,const_string64_init,rgl_string_base_dtor);
  plVar2 = param_1 + 0x7d;
  _eh_vector_constructor_iterator_(plVar2,0x58,4,const_string64_init,rgl_string_base_dtor);
  *(undefined1 *)(param_1 + 0xc) = 0;
  (**(code **)(*param_1 + 0x10))(param_1,&DAT_180a6d643);
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  (**(code **)(*plVar4 + 0x10))(plVar4,&DAT_180a6d643);
  *(undefined2 *)(param_1 + 0xd) = 1;
  *(undefined4 *)((longlong)param_1 + 100) = 0;
  *(undefined4 *)((longlong)param_1 + 0x6c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xe) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 1;
  *(undefined1 *)((longlong)param_1 + 0x6a) = 0;
  plVar4 = plVar2;
  do {
    (**(code **)(plVar2[-0x2c] + 0x10))(plVar4 + -0x2c,&DAT_180a6d643);
    (**(code **)(*plVar2 + 0x10))(plVar4,&DAT_180a6d643);
    plVar4 = plVar4 + 0xb;
    plVar2 = plVar2 + 0xb;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  return param_1;
}




// Function: tree_map_find_by_string_wrapper
// Purpose: tree map find by string wrapper
// Description: Renamed from FUN_180228d60 (0x180228d60). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* tree_map_find_by_string_wrapper @ 0x180228d60 */

void tree_map_find_by_string_wrapper(longlong param_1,longlong param_2,undefined8 *param_3,uint param_4,char param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  longlong *plVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  byte *pbVar8;
  uint uVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined4 *puVar16;
  longlong lVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  int local_d8;
  longlong local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  code *local_a8;
  code *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  code *local_88;
  code *local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  longlong *local_60;
  undefined8 local_58;
  undefined1 local_50 [8];
  undefined1 local_48 [8];
  undefined1 local_40 [8];
  
  local_58 = 0xfffffffffffffffe;
  puVar16 = (undefined4 *)(param_2 + 0x74);
  plVar12 = (longlong *)(param_2 + 0x138);
  plVar11 = (longlong *)(param_1 + 0x88);
  local_c0 = 0x10;
  do {
    lVar18 = plVar11[1];
    lVar13 = *plVar11;
    lVar17 = lVar18 - lVar13 >> 0x3f;
    lVar10 = (lVar18 - lVar13) / 0x50 + lVar17;
    if (lVar10 == lVar17) {
LAB_180229324:
      *puVar16 = 0xffffffff;
    }
    else {
      local_d8 = 0;
      bVar2 = true;
      iVar19 = 0;
      if (lVar10 == lVar17) {
LAB_180229029:
        iVar20 = 0;
        lVar17 = lVar18 - lVar13 >> 0x3f;
        iVar19 = local_d8;
        if ((lVar18 - lVar13) / 0x50 + lVar17 != lVar17) {
          lVar18 = 0;
          do {
            lVar13 = lVar13 + lVar18;
            if (*(int *)(lVar13 + 0x44) == -1) {
              iVar19 = *(int *)(lVar13 + 0x10);
              if (iVar19 == 4) {
                lVar17 = 0;
                do {
                  lVar10 = lVar17 + 1;
                  if (*(char *)(*(longlong *)(lVar13 + 8) + lVar17) != (&DAT_180af21c0)[lVar17])
                  goto LAB_1802291a5;
                  lVar17 = lVar10;
                } while (lVar10 != 5);
                plVar5 = (longlong *)tree_map_find_by_string(param_3,local_48,lVar13 + 0x20);
                if ((undefined8 *)*plVar5 == param_3) goto LAB_1802291a5;
                puVar7 = param_3;
                if ((undefined8 *)param_3[2] != (undefined8 *)0x0) {
                  puVar14 = (undefined8 *)param_3[2];
                  do {
                    if (*(int *)(lVar13 + 0x30) == 0) {
                      bVar2 = false;
                      puVar15 = (undefined8 *)puVar14[1];
                    }
                    else {
                      if (*(int *)(puVar14 + 6) == 0) {
                        bVar2 = true;
                      }
                      else {
                        pbVar8 = *(byte **)(lVar13 + 0x28);
                        lVar17 = puVar14[5] - (longlong)pbVar8;
                        do {
                          uVar9 = (uint)pbVar8[lVar17];
                          iVar19 = *pbVar8 - uVar9;
                          if (*pbVar8 != uVar9) break;
                          pbVar8 = pbVar8 + 1;
                        } while (uVar9 != 0);
                        bVar2 = 0 < iVar19;
                        if (iVar19 < 1) {
                          puVar15 = (undefined8 *)puVar14[1];
                          goto LAB_18022912b;
                        }
                      }
                      puVar15 = (undefined8 *)*puVar14;
                    }
LAB_18022912b:
                    if (bVar2) {
                      puVar14 = puVar7;
                    }
                    puVar7 = puVar14;
                    puVar14 = puVar15;
                  } while (puVar15 != (undefined8 *)0x0);
                }
                if (puVar7 == param_3) {
LAB_18022917a:
                  puVar7 = (undefined8 *)tree_map_insert_by_string(param_3,local_40);
                  puVar7 = (undefined8 *)*puVar7;
                }
                else if (*(int *)(puVar7 + 6) != 0) {
                  if (*(int *)(lVar13 + 0x30) != 0) {
                    pbVar8 = (byte *)puVar7[5];
                    lVar17 = *(longlong *)(lVar13 + 0x28) - (longlong)pbVar8;
                    do {
                      bVar1 = *pbVar8;
                      uVar9 = (uint)pbVar8[lVar17];
                      if (bVar1 != uVar9) break;
                      pbVar8 = pbVar8 + 1;
                    } while (uVar9 != 0);
                    if ((int)(bVar1 - uVar9) < 1) goto LAB_180229191;
                  }
                  goto LAB_18022917a;
                }
LAB_180229191:
                *puVar16 = *(undefined4 *)(puVar7 + 8);
                puVar16[0x10] = *(undefined4 *)(lVar13 + 0x40);
              }
              else {
LAB_1802291a5:
                if ((iVar19 == 8) && (iVar3 = strcmp(*(char **)(lVar13 + 8),"provided"), iVar3 == 0)
                   ) {
                  uVar4 = input_key_name_to_index();
                  *puVar16 = uVar4;
                }
                else if (iVar19 == 7) {
                  lVar17 = 0;
                  do {
                    lVar10 = lVar17 + 1;
                    if (*(char *)(*(longlong *)(lVar13 + 8) + lVar17) != "texture"[lVar17])
                    goto LAB_1802292c6;
                    lVar17 = lVar10;
                  } while (lVar10 != 8);
                  *puVar16 = 0xfffffffe;
                  plVar5 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_60,lVar13 + 0x20,1);
                  lVar13 = *plVar5;
                  *plVar5 = 0;
                  local_68 = (longlong *)*plVar12;
                  *plVar12 = lVar13;
                  if (local_68 != (longlong *)0x0) {
                    (**(code **)(*local_68 + 0x38))();
                  }
                  if (local_60 != (longlong *)0x0) {
                    (**(code **)(*local_60 + 0x38))();
                  }
                  *(uint *)(*plVar12 + 0x328) = *(uint *)(*plVar12 + 0x328) | 0x20000000;
                  local_98 = 0;
                  local_90 = 0;
                  local_88 = (code *)0x0;
                  local_80 = _guard_check_icall;
                  FUN_180279290(*plVar12,1,0xffffffff,&local_98);
                  if (local_88 != (code *)0x0) {
                    (*local_88)(&local_98,0,0);
                  }
                }
                else {
LAB_1802292c6:
                  *puVar16 = 0xffffffff;
                }
              }
              local_d8 = local_d8 + 1;
              iVar19 = local_d8;
            }
            iVar20 = iVar20 + 1;
            lVar18 = lVar18 + 0x50;
            lVar13 = *plVar11;
          } while ((ulonglong)(longlong)iVar20 < (ulonglong)((plVar11[1] - lVar13) / 0x50));
        }
      }
      else {
        lVar17 = 0;
        do {
          lVar13 = lVar13 + lVar17;
          uVar9 = *(uint *)(lVar13 + 0x44);
          if (((uVar9 != 0xffffffff) && ((uVar9 & param_4) == uVar9)) &&
             ((*(uint *)(lVar13 + 0x48) & param_4) == 0)) {
            iVar20 = *(int *)(lVar13 + 0x10);
            if (iVar20 == 4) {
              lVar18 = 0;
              do {
                lVar10 = lVar18 + 1;
                if (*(char *)(*(longlong *)(lVar13 + 8) + lVar18) != (&DAT_180af21c0)[lVar18])
                goto LAB_180228ea0;
                lVar18 = lVar10;
              } while (lVar10 != 5);
              plVar5 = (longlong *)tree_map_find_by_string(param_3,local_50,lVar13 + 0x20);
              if ((undefined8 *)*plVar5 == param_3) goto LAB_180228ea0;
              puVar6 = (undefined4 *)tree_map_find_or_insert_by_name(param_3,lVar13 + 0x20);
              *puVar16 = *puVar6;
              puVar16[0x10] = *(undefined4 *)(lVar13 + 0x40);
            }
            else {
LAB_180228ea0:
              if (param_5 == '\0') {
                if ((iVar20 == 8) && (iVar3 = strcmp(*(char **)(lVar13 + 8),"provided"), iVar3 == 0)
                   ) {
                  uVar4 = input_key_name_to_index();
                  *puVar16 = uVar4;
                }
                else {
                  if (iVar20 != 7) goto LAB_180228fbe;
                  lVar18 = 0;
                  do {
                    lVar10 = lVar18 + 1;
                    if (*(char *)(*(longlong *)(lVar13 + 8) + lVar18) != "texture"[lVar18])
                    goto LAB_180228fbe;
                    lVar18 = lVar10;
                  } while (lVar10 != 8);
                  *puVar16 = 0xfffffffe;
                  plVar5 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_70,lVar13 + 0x20,1);
                  lVar13 = *plVar5;
                  *plVar5 = 0;
                  local_78 = (longlong *)*plVar12;
                  *plVar12 = lVar13;
                  if (local_78 != (longlong *)0x0) {
                    (**(code **)(*local_78 + 0x38))();
                  }
                  if (local_70 != (longlong *)0x0) {
                    (**(code **)(*local_70 + 0x38))();
                  }
                  *(uint *)(*plVar12 + 0x328) = *(uint *)(*plVar12 + 0x328) | 0x20000000;
                  local_b8 = 0;
                  local_b0 = 0;
                  local_a8 = (code *)0x0;
                  local_a0 = _guard_check_icall;
                  FUN_180279290(*plVar12,1,0xffffffff,&local_b8);
                  if (local_a8 != (code *)0x0) {
                    (*local_a8)(&local_b8,0,0);
                  }
                }
              }
              else {
LAB_180228fbe:
                *puVar16 = 0xffffffff;
              }
            }
            bVar2 = false;
            local_d8 = local_d8 + 1;
          }
          iVar19 = iVar19 + 1;
          lVar17 = lVar17 + 0x50;
          lVar18 = plVar11[1];
          lVar13 = *plVar11;
        } while ((ulonglong)(longlong)iVar19 < (ulonglong)((lVar18 - lVar13) / 0x50));
        iVar19 = local_d8;
        if (bVar2) goto LAB_180229029;
      }
      if (iVar19 == 0) goto LAB_180229324;
    }
    plVar11 = plVar11 + 4;
    plVar12 = plVar12 + 1;
    puVar16 = puVar16 + 1;
    local_c0 = local_c0 + -1;
    if (local_c0 == 0) {
      return;
    }
  } while( true );
}




// Function: postfx_convolve_shaders_setup_180229370
// Purpose: postfx convolve shaders setup
// Description: Renamed from FUN_180229370 (0x180229370). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* postfx_convolve_shaders_setup_180229370 @ 0x180229370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * postfx_convolve_shaders_setup_180229370(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *_Dst;
  longlong *plVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  char *pcVar10;
  undefined1 *puVar11;
  longlong *plVar12;
  int *piVar13;
  longlong lVar14;
  undefined1 auStackY_108 [32];
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8 [2];
  undefined8 local_b8;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_b8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_108;
  iVar4 = *(int *)(param_1 + 0x50);
  lVar14 = 4;
  if (iVar4 == 0) {
    if (*(char *)(param_1 + 0x6a) == '\0') {
LAB_18022a14b:
      uVar5 = crash_write_dump(DAT_180d9d9a8,0x450,8,3);
      _Dst = (longlong *)rgl_postfx_node_destructor_b(uVar5);
    }
    else {
      uVar5 = crash_write_dump(DAT_180d9d9a8,0x458,8,3);
      _Dst = (longlong *)
             rgl_postfx_compute_node_vftable_init_b(uVar5,*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80));
    }
  }
  else if ((iVar4 == 0xe) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglDlss_fxnode"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x470,8,3);
    local_d8 = _Dst;
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglDlss_fxnode::vftable;
    *(undefined4 *)((longlong)_Dst + 0x46c) = 5;
    *(undefined2 *)(_Dst + 0x8d) = 0;
  }
  else if ((iVar4 == 0x12) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglPingPong_fxnode"), iVar3 == 0)) {
    uVar5 = crash_write_dump(DAT_180d9d9a8,0x468,8,3);
    _Dst = (longlong *)FUN_1804775f0(uVar5);
  }
  else if ((iVar4 == 0x15) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglTaa_resolve_fxnode"), iVar3 == 0)) {
    uVar5 = crash_write_dump(DAT_180d9d9a8,0x478,8,3);
    _Dst = (longlong *)FUN_180478000(uVar5);
  }
  else if ((iVar4 == 0x14) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglTaa_filter_fxnode"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x478,8,3);
    local_d8 = _Dst;
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglTaa_filter_fxnode::vftable;
    _eh_vector_constructor_iterator_(_Dst + 0x8a,8,2,ptr_holder_init_null,refcounted_release);
    _Dst[0x8c] = 0;
    *(undefined4 *)(_Dst + 0x8d) = 0;
    *(undefined4 *)((longlong)_Dst + 0x46c) = 4;
    local_d0 = (longlong *)_Dst[0x8b];
    _Dst[0x8b] = 0;
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    plVar6 = (longlong *)_Dst[0x8b];
    if (plVar6 != (longlong *)0x0) {
      local_d0 = plVar6;
      (**(code **)(*plVar6 + 0x28))(plVar6);
    }
    local_d0 = (longlong *)_Dst[0x8a];
    _Dst[0x8a] = (longlong)plVar6;
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    *(undefined4 *)((longlong)_Dst + 0x474) = 0;
    local_d0 = (longlong *)_Dst[0x8c];
    _Dst[0x8c] = 0;
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
  }
  else if ((iVar4 == 0x17) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglContour_final_fxnode"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x450,8,3);
    local_d8 = _Dst;
    memset(_Dst,0,0x450);
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglContour_final_fxnode::vftable;
  }
  else if ((iVar4 == 0xd) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglHiZ_fxnode"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x460,8,3);
    local_d8 = _Dst;
    memset(_Dst,0,0x460);
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglHiZ_fxnode::vftable;
    _Dst[0x8a] = 0;
  }
  else if ((iVar4 == 0x12) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglConvolve_fxnode"), iVar3 == 0)) {
    uVar5 = crash_write_dump(DAT_180d9d9a8,0x490,8,3);
    _Dst = (longlong *)
           postfx_convolve_shaders_setup(uVar5,*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80));
  }
  else if ((iVar4 == 0x15) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglSsr_raycast_fxnode"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x460,8,3);
    uVar1 = *(undefined4 *)(param_1 + 0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x7c);
    local_d8 = _Dst;
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglPostfx_compute_node::vftable;
    *(undefined4 *)(_Dst + 0x8a) = uVar2;
    *(undefined4 *)((longlong)_Dst + 0x454) = uVar1;
    *_Dst = (longlong)rglSsr_raycast_fxnode::vftable;
  }
  else if ((iVar4 == 0xd) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglSsr_fxnode"), iVar3 == 0)) {
    uVar5 = crash_write_dump(DAT_180d9d9a8,0x490,8,3);
    _Dst = (longlong *)
           rgl_postfx_compute_node_vftable_init(uVar5,*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80));
  }
  else if ((iVar4 == 0x12) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglSsr_blur_fxnode"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x458,8,3);
    local_d8 = _Dst;
    memset(_Dst,0,0x458);
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglSsr_blur_fxnode::vftable;
  }
  else if ((iVar4 == 0xd) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglCas_fxnode"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x4a8,8,3);
    uVar1 = *(undefined4 *)(param_1 + 0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x7c);
    local_d8 = _Dst;
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglPostfx_compute_node::vftable;
    *(undefined4 *)(_Dst + 0x8a) = uVar2;
    *(undefined4 *)((longlong)_Dst + 0x454) = uVar1;
    *_Dst = (longlong)rglCas_fxnode::vftable;
    *(undefined4 *)((longlong)_Dst + 0x49c) = 2;
  }
  else if ((iVar4 == 0x14) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglFsr_upsample_node"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x4d8,8,3);
    uVar1 = *(undefined4 *)(param_1 + 0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x7c);
    local_d8 = _Dst;
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglPostfx_compute_node::vftable;
    *(undefined4 *)(_Dst + 0x8a) = uVar2;
    *(undefined4 *)((longlong)_Dst + 0x454) = uVar1;
    *_Dst = (longlong)rglFsr_upsample_node::vftable;
    _Dst[0x8b] = 0;
    _Dst[0x99] = 0;
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 0x16;
    strcpy_s(local_90,0x40,"postfx_fsr_upsample_cs");
    plVar6 = (longlong *)resource_find_shader_warn(DAT_180d91db8,local_c8,&local_a8,1);
    lVar8 = *plVar6;
    *plVar6 = 0;
    local_d0 = (longlong *)_Dst[0x8b];
    _Dst[0x8b] = lVar8;
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    if (local_c8[0] != (longlong *)0x0) {
      (**(code **)(*local_c8[0] + 0x38))();
    }
    local_a8 = rglString_base::vftable;
  }
  else if ((iVar4 == 0x13) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglFsr_sharpen_node"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x4c0,8,3);
    uVar1 = *(undefined4 *)(param_1 + 0x80);
    uVar2 = *(undefined4 *)(param_1 + 0x7c);
    local_d8 = _Dst;
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglPostfx_compute_node::vftable;
    *(undefined4 *)(_Dst + 0x8a) = uVar2;
    *(undefined4 *)((longlong)_Dst + 0x454) = uVar1;
    *_Dst = (longlong)rglFsr_sharpen_node::vftable;
    _Dst[0x8b] = 0;
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 0x15;
    strcpy_s(local_90,0x40,"postfx_fsr_sharpen_cs");
    plVar6 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_d0,&local_a8,1);
    lVar8 = *plVar6;
    *plVar6 = 0;
    local_c8[0] = (longlong *)_Dst[0x8b];
    _Dst[0x8b] = lVar8;
    if (local_c8[0] != (longlong *)0x0) {
      (**(code **)(*local_c8[0] + 0x38))();
    }
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x38))();
    }
    local_a8 = rglString_base::vftable;
  }
  else if ((iVar4 == 0xf) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglHistory_node"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x450,8,3);
    local_d8 = _Dst;
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglHistory_node::vftable;
  }
  else if ((iVar4 == 0xd) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglSSS_fxnode"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x458,8,3);
    local_d8 = _Dst;
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglSSS_fxnode::vftable;
    *(undefined1 *)(_Dst + 0x8a) = 2;
    *(undefined4 *)((longlong)_Dst + 0x454) = 5;
  }
  else if ((iVar4 == 0x1a) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglSSS_specular_add_fxnode"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x450,8,3);
    local_d8 = _Dst;
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglSSS_specular_add_fxnode::vftable;
  }
  else if ((iVar4 == 0x11) &&
          (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglHistogram_node"), iVar3 == 0)) {
    _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x470,8,3);
    local_d8 = _Dst;
    rgl_postfx_node_destructor_b(_Dst);
    *_Dst = (longlong)rglHistogram_node::vftable;
    _eh_vector_constructor_iterator_(_Dst + 0x8a,8,2,ptr_holder_init_null,refcounted_release);
    _Dst[0x8d] = 0;
    *(undefined4 *)(_Dst + 0x8c) = 0;
    *(undefined4 *)((longlong)_Dst + 0x464) = 4;
    local_c8[0] = (longlong *)_Dst[0x8b];
    _Dst[0x8b] = 0;
    if (local_c8[0] != (longlong *)0x0) {
      (**(code **)(*local_c8[0] + 0x38))();
    }
    plVar6 = (longlong *)_Dst[0x8b];
    if (plVar6 != (longlong *)0x0) {
      local_c8[0] = plVar6;
      (**(code **)(*plVar6 + 0x28))(plVar6);
    }
    local_c8[0] = (longlong *)_Dst[0x8a];
    _Dst[0x8a] = (longlong)plVar6;
    if (local_c8[0] != (longlong *)0x0) {
      (**(code **)(*local_c8[0] + 0x38))();
    }
  }
  else if (iVar4 == 0x1b) {
    iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglShadowmap_combine_fxnode");
    if (iVar3 == 0) {
      uVar5 = crash_write_dump(DAT_180d9d9a8,0x488,8,3);
      _Dst = (longlong *)FUN_18047b490(uVar5);
    }
    else {
      iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglSmaa_edge_detection_node");
      if (iVar3 != 0) goto LAB_180229d6b;
      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x450,8,3);
      local_d8 = _Dst;
      memset(_Dst,0,0x450);
      rgl_postfx_node_destructor_b(_Dst);
      *_Dst = (longlong)rglSmaa_edge_detection_node::vftable;
    }
  }
  else {
LAB_180229d6b:
    if ((iVar4 == 0x1e) &&
       (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglSmaa_blend_weight_calc_node"), iVar3 == 0)) {
      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x450,8,3);
      local_d8 = _Dst;
      memset(_Dst,0,0x450);
      rgl_postfx_node_destructor_b(_Dst);
      *_Dst = (longlong)rglSmaa_blend_weight_calc_node::vftable;
    }
    else if ((iVar4 == 0xd) &&
            (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglSAO_fxnode"), iVar3 == 0)) {
      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x460,8,3);
      uVar1 = *(undefined4 *)(param_1 + 0x80);
      uVar2 = *(undefined4 *)(param_1 + 0x7c);
      local_d8 = _Dst;
      rgl_postfx_node_destructor_b(_Dst);
      *_Dst = (longlong)rglPostfx_compute_node::vftable;
      *(undefined4 *)(_Dst + 0x8a) = uVar2;
      *(undefined4 *)((longlong)_Dst + 0x454) = uVar1;
      *_Dst = (longlong)rglSAO_fxnode::vftable;
      *(undefined4 *)(_Dst + 0x8b) = 0;
    }
    else if ((iVar4 == 0x16) &&
            (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglDof_blur_final_node"), iVar3 == 0)) {
      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x450,8,3);
      local_d8 = _Dst;
      rgl_postfx_node_destructor_b(_Dst);
      *_Dst = (longlong)rglDof_blur_final_node::vftable;
    }
    else if ((iVar4 == 0x13) &&
            (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglDepth_chain_node"), iVar3 == 0)) {
      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x458,8,3);
      uVar1 = *(undefined4 *)(param_1 + 0x80);
      uVar2 = *(undefined4 *)(param_1 + 0x7c);
      local_d8 = _Dst;
      rgl_postfx_node_destructor_b(_Dst);
      *_Dst = (longlong)rglPostfx_compute_node::vftable;
      *(undefined4 *)(_Dst + 0x8a) = uVar2;
      *(undefined4 *)((longlong)_Dst + 0x454) = uVar1;
      *_Dst = (longlong)rglDepth_chain_node::vftable;
    }
    else if ((iVar4 == 0x16) &&
            (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglSao_temporal_fxnode"), iVar3 == 0)) {
      uVar5 = crash_write_dump(DAT_180d9d9a8,0x478,8,3);
      _Dst = (longlong *)
             FUN_180479a00(uVar5,*(undefined4 *)(param_1 + 0x7c),*(undefined4 *)(param_1 + 0x80));
    }
    else if ((iVar4 == 0x23) &&
            (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglHalf_res_velocity_and_depth_node"),
            iVar3 == 0)) {
      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x450,8,3);
      local_d8 = _Dst;
      rgl_postfx_node_destructor_b(_Dst);
      *_Dst = (longlong)rglHalf_res_velocity_and_depth_node::vftable;
    }
    else if ((iVar4 == 0x1e) &&
            (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglPosftx_halfres_combine_node"), iVar3 == 0
            )) {
      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x450,8,3);
      local_d8 = _Dst;
      rgl_postfx_node_destructor_b(_Dst);
      *_Dst = (longlong)rglPosftx_halfres_combine_node::vftable;
      *(undefined1 *)((longlong)_Dst + 0x4e) = 0;
    }
    else if ((iVar4 == 0x12) &&
            (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglVt_resolve_node"), iVar3 == 0)) {
      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x470,8,3);
      local_d8 = _Dst;
      rgl_postfx_node_destructor_b(_Dst);
      *_Dst = (longlong)rglVt_resolve_node::vftable;
      _eh_vector_constructor_iterator_(_Dst + 0x8b,8,3,ptr_holder_init_null,refcounted_release);
      *(undefined4 *)(_Dst + 0x8a) = 0;
    }
    else if ((iVar4 == 0x14) &&
            (iVar3 = strcmp(*(char **)(param_1 + 0x48),"rglAfter_postfx_node"), iVar3 == 0)) {
      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x450,8,3);
      local_d8 = _Dst;
      memset(_Dst,0,0x450);
      rgl_postfx_node_destructor_b(_Dst);
      *_Dst = (longlong)rglAfter_postfx_node::vftable;
    }
    else {
      pcVar7 = *(char **)(param_1 + 0x48);
      if ((iVar4 != 0xf) || (iVar4 = strcmp(pcVar7,"rglDof_sep_node"), iVar4 != 0)) {
        pcVar10 = "";
        if (pcVar7 != (char *)0x0) {
          pcVar10 = pcVar7;
        }
        FUN_180722320("unknown postfx node class: %s",pcVar10);
        goto LAB_18022a14b;
      }
      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x450,8,3);
      local_d8 = _Dst;
      rgl_postfx_node_destructor_b(_Dst);
      *_Dst = (longlong)rglDof_sep_node::vftable;
    }
  }
  FUN_180722f70(_Dst + 2,param_1);
  plVar6 = (longlong *)resource_find_shader_warn_2(DAT_180d91db8,&local_d8,param_1 + 0x20);
  lVar8 = *plVar6;
  *plVar6 = 0;
  local_c8[0] = (longlong *)_Dst[6];
  _Dst[6] = lVar8;
  if (local_c8[0] != (longlong *)0x0) {
    (**(code **)(*local_c8[0] + 0x38))();
  }
  if (local_d8 != (longlong *)0x0) {
    (**(code **)(*local_d8 + 0x38))();
  }
  if (*(char *)(param_1 + 0x6a) == '\0') {
    if ((*(byte *)(_Dst[6] + 0x1588) & 0x40) == 0) goto LAB_18022a1f6;
    pcVar7 = "%s : Regular postfx node can not use compute shader";
  }
  else {
    if ((*(byte *)(_Dst[6] + 0x1588) & 0x40) != 0) goto LAB_18022a1f6;
    pcVar7 = "%s : Compute postfx node must use compute shader";
  }
  puVar11 = &DAT_180a6d643;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    puVar11 = *(undefined1 **)(param_1 + 8);
  }
  FUN_180722320(pcVar7,puVar11);
LAB_18022a1f6:
  *(undefined1 *)((longlong)_Dst + 0x4c) = *(undefined1 *)(param_1 + 0x68);
  *(undefined4 *)(_Dst + 9) = *(undefined4 *)(param_1 + 100);
  local_d0 = *(longlong **)(param_1 + 0x6c);
  _Dst[1] = (longlong)local_d0;
  *(undefined1 *)(_Dst + 7) = *(undefined1 *)(param_1 + 0x60);
  _Dst[8] = *(longlong *)(DAT_180d91d18 + 0xf908);
  _Dst[0xb] = (longlong)(double)*(float *)(param_1 + 0x6c);
  _Dst[0xc] = (longlong)(double)*(float *)(param_1 + 0x70);
  *(undefined4 *)(_Dst + 0xe) = *(undefined4 *)(param_1 + 0x84);
  *(undefined1 *)((longlong)_Dst + 0x4d) = 0;
  *(undefined4 *)(_Dst + 0xd) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)((longlong)_Dst + 0x6c) = *(undefined4 *)(param_1 + 0x78);
  *(undefined1 *)(_Dst + 10) = *(undefined1 *)(param_1 + 0x6a);
  tree_map_find_by_string_wrapper(param_1,_Dst,param_2,param_3);
  plVar6 = _Dst + 0x37;
  piVar13 = (int *)(param_1 + 0x298);
  plVar12 = _Dst + 0x39;
  do {
    puVar11 = &DAT_180a6d643;
    if (*(undefined1 **)(piVar13 + 0x56) != (undefined1 *)0x0) {
      puVar11 = *(undefined1 **)(piVar13 + 0x56);
    }
    (**(code **)(*plVar12 + 0x10))(plVar12,puVar11);
    if (*piVar13 == 5) {
      lVar8 = 0;
      do {
        lVar9 = lVar8 + 1;
        if (*(char *)(*(longlong *)(piVar13 + -2) + lVar8) != "named"[lVar8]) goto LAB_18022a2fd;
        lVar8 = lVar9;
      } while (lVar9 != 6);
      *(undefined4 *)plVar6 = 0xfffffffe;
    }
    else {
LAB_18022a2fd:
      if ((*piVar13 == 8) && (iVar4 = strcmp(*(char **)(piVar13 + -2),"provided"), iVar4 == 0)) {
        *(undefined4 *)plVar6 = 0xfffffffd;
      }
      else {
        *(undefined4 *)plVar6 = 0xffffffff;
      }
    }
    plVar12 = plVar12 + 0x13;
    plVar6 = (longlong *)((longlong)plVar6 + 4);
    piVar13 = piVar13 + 0x16;
    lVar14 = lVar14 + -1;
    if (lVar14 == 0) {
      return _Dst;
    }
  } while( true );
}




// Function: rgl_postfx_subclass_scoped_destructor_c
// Purpose: RGL postfx subclass scoped destructor c
// Description: Renamed from FUN_18022a370 (0x18022a370). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_subclass_scoped_destructor_c @ 0x18022a370 */

void * rgl_postfx_subclass_scoped_destructor_c(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0x450) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x450) + 0x38))();
  }
  rgl_postfx_node_destructor(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_postfx_subclass_scoped_destructor_d
// Purpose: RGL postfx subclass scoped destructor d
// Description: Renamed from FUN_18022a3d0 (0x18022a3d0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_subclass_scoped_destructor_d @ 0x18022a3d0 */

void * rgl_postfx_subclass_scoped_destructor_d(void *param_1,ulonglong param_2)

{
  rgl_postfx_node_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: profile_format_label_18022a420
// Purpose: profile format label
// Description: Renamed from FUN_18022a420 (0x18022a420). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* profile_format_label_18022a420 @ 0x18022a420 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void profile_format_label_18022a420(longlong *param_1,undefined8 param_2,longlong param_3,undefined4 param_4,
                  undefined4 param_5)

{
  longlong *plVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  undefined8 *puVar5;
  size_t _Count;
  char *pcVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  uint uVar9;
  int iVar10;
  longlong *plVar11;
  longlong *plVar12;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  undefined4 uVar16;
  int *piVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auStack_2d8 [32];
  undefined4 local_2b8;
  undefined4 local_2b0;
  char local_2a8 [4];
  float local_2a4;
  float local_2a0 [2];
  undefined4 local_298;
  undefined4 uStack_294;
  undefined **local_288;
  undefined ***local_280;
  undefined8 uStack_278;
  undefined4 local_270;
  longlong *local_268;
  undefined **local_260;
  longlong local_258;
  undefined4 local_250;
  ulonglong local_248;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  longlong *local_230;
  undefined8 local_228;
  undefined **local_220;
  undefined ***local_218;
  undefined8 uStack_210;
  undefined4 local_208;
  undefined8 local_200;
  undefined1 local_1f8 [32];
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  longlong *local_1c8;
  undefined ***local_1c0;
  int local_1b8;
  int local_1b4;
  undefined8 local_1b0;
  float fStack_1a8;
  undefined2 uStack_1a4;
  undefined2 uStack_1a2;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined **local_198;
  undefined1 *local_190;
  undefined4 local_188;
  undefined1 local_180 [72];
  undefined **local_138;
  char *local_130;
  uint local_128;
  char local_120 [136];
  ulonglong local_98;
  
  local_228 = 0xfffffffffffffffe;
  local_98 = DAT_180cfa388 ^ (ulonglong)auStack_2d8;
  plVar12 = (longlong *)0x0;
  uVar16 = 0;
  local_138 = rglConstString<128>::vftable;
  local_130 = local_120;
  local_120[0] = '\0';
  local_128 = 0xc;
  local_298 = param_4;
  strcpy_s(local_120,0x80,"postfxNode::");
  puVar7 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar7 = (undefined1 *)param_1[3];
  }
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (puVar7[lVar4] != '\0');
  iVar10 = (int)lVar4;
  if (0 < iVar10) {
    uVar9 = local_128 + iVar10;
    if (uVar9 < 0x7f) {
      memcpy(local_130 + local_128,puVar7,(longlong)(iVar10 + 1));
      local_128 = uVar9;
    }
  }
  pcVar6 = "";
  if (local_130 != (char *)0x0) {
    pcVar6 = local_130;
  }
  profile_format_label(local_2a8,pcVar6);
  puVar7 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar7 = (undefined1 *)param_1[3];
  }
  local_1c0 = &local_198;
  local_198 = rglConstString<64>::vftable;
  local_190 = local_180;
  local_188 = 0;
  local_180[0] = 0;
  if (puVar7 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_198);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_198);
  }
  if (*(code **)(*param_1 + 0x30) != _guard_check_icall) {
    (**(code **)(*param_1 + 0x30))(param_1);
  }
  lVar4 = DAT_180d91cf0;
  if ((int)param_1[9] < 1) {
    lVar14 = param_1[0x85];
    if ((lVar14 == 0) || (lVar15 = *(longlong *)(lVar14 + 0x1d8), lVar15 == 0)) {
      lVar15 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar14 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    lVar14 = param_1[0x89];
    plVar11 = plVar12;
    if ((lVar14 != 0) && (*(longlong *)(lVar14 + 0x1e0) != 0)) {
      if (lVar4 != 0) {
        *(longlong *)(lVar14 + 0x340) = (longlong)*(int *)(lVar4 + 0x28c);
      }
      plVar11 = (longlong *)(*(longlong *)(lVar14 + 0x1e0) + 0x10);
    }
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,lVar15);
    plVar1 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar11 != (longlong *)0x0) && (*plVar11 != 0)) {
      (**(code **)(*plVar1 + 0x70))(plVar1,*plVar11,4);
    }
    lVar4 = DAT_180d91cf8;
    plVar1[0x1082] = (longlong)plVar11;
    FUN_1802e0a80(*(undefined8 *)(lVar4 + 0x1cd8),1);
    fVar3 = DAT_180b26e1c;
    fVar24 = 0.0;
    if (*(char *)((longlong)param_1 + 0x4d) == '\0') {
      fVar24 = (float)(int)*(float *)(param_3 + 0x16c30);
      fVar25 = (float)(int)*(float *)(param_3 + 0x16c34);
      if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
        fVar23 = (float)(double)param_1[0xb];
        fVar22 = (float)(double)param_1[0xc];
      }
      else {
        iVar10 = (int)*(float *)(param_3 + 0x16c38);
        auVar18._0_8_ = (double)iVar10 * (double)param_1[0xb];
        lVar4 = (longlong)auVar18._0_8_;
        if (auVar18._0_8_ <= 0.0) {
          if ((lVar4 != -0x8000000000000000) && ((double)lVar4 != auVar18._0_8_)) {
            auVar19._8_8_ = auVar18._0_8_;
            auVar19._0_8_ = auVar18._0_8_;
            uVar9 = movmskpd(iVar10,auVar19);
            auVar18._0_8_ = (double)(longlong)(lVar4 + (ulonglong)(uVar9 & 1 ^ 1));
          }
          auVar18._0_8_ = auVar18._0_8_ - DAT_180b26ac0;
        }
        else {
          if ((lVar4 != -0x8000000000000000) && ((double)lVar4 != auVar18._0_8_)) {
            auVar18._8_8_ = auVar18._0_8_;
            uVar9 = movmskpd(iVar10,auVar18);
            auVar18._0_8_ = (double)(longlong)(lVar4 + (ulonglong)(uVar9 & 1 ^ 1));
          }
          auVar18._0_8_ = auVar18._0_8_ + DAT_180b26ac0;
        }
        fVar23 = (float)(longlong)auVar18._0_8_;
        iVar10 = (int)*(float *)(param_3 + 0x16c3c);
        auVar20._0_8_ = (double)iVar10 * (double)param_1[0xc];
        lVar4 = (longlong)auVar20._0_8_;
        if (auVar20._0_8_ <= 0.0) {
          if ((lVar4 != -0x8000000000000000) && ((double)lVar4 != auVar20._0_8_)) {
            auVar21._8_8_ = auVar20._0_8_;
            auVar21._0_8_ = auVar20._0_8_;
            uVar9 = movmskpd(iVar10,auVar21);
            auVar20._0_8_ = (double)(longlong)(lVar4 + (ulonglong)(uVar9 & 1 ^ 1));
          }
          fVar22 = (float)(longlong)(auVar20._0_8_ - DAT_180b26ac0);
        }
        else {
          if ((lVar4 != -0x8000000000000000) && ((double)lVar4 != auVar20._0_8_)) {
            auVar20._8_8_ = auVar20._0_8_;
            uVar9 = movmskpd(iVar10,auVar20);
            auVar20._0_8_ = (double)(longlong)(lVar4 + (ulonglong)(uVar9 & 1 ^ 1));
          }
          fVar22 = (float)(longlong)(auVar20._0_8_ + DAT_180b26ac0);
        }
      }
    }
    else {
      fVar25 = 0.0;
      fVar23 = (float)*(int *)(param_3 + 0x8588);
      fVar22 = (float)*(int *)(param_3 + 0x858c);
    }
    if ((*(char *)((longlong)param_1 + 0x4e) != '\0') ||
       ((param_1[0x85] != 0 && (*(char *)(param_1[0x85] + 0xc9) != '\0')))) {
      uVar8 = 1;
      if ((param_1[0x89] != 0) && (uVar8 = 1, *(char *)((longlong)param_1 + 0x4f) == '\0')) {
        uVar8 = 3;
      }
      local_2b0 = 0;
      local_2b8 = 0;
      FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),uVar8,0,DAT_180b26e1c);
    }
    lVar14 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1e10) =
         *(undefined8 *)(param_3 + 0x85a8);
    *(undefined8 *)(*(longlong *)(lVar14 + 0x1cd8) + 0x1e18) = *(undefined8 *)(param_3 + 0x85b0);
    fVar2 = DAT_180b26c6c;
    *(float *)(*(longlong *)(lVar14 + 0x1cd8) + 0x1c00) = DAT_180b26c6c / fVar23;
    *(float *)(*(longlong *)(lVar14 + 0x1cd8) + 0x1c04) = fVar2 / fVar22;
    auVar18._0_8_ = DAT_180b27018;
    plVar11 = param_1 + 0x27;
    lVar4 = *plVar11;
    if (lVar4 == 0) {
      *(float *)(*(longlong *)(lVar14 + 0x1cd8) + 0x1c08) =
           (float)(DAT_180b27018 / (double)param_1[0xb]);
      *(float *)(*(longlong *)(lVar14 + 0x1cd8) + 0x1c0c) =
           (float)(auVar18._0_8_ / (double)param_1[0xc]);
    }
    else {
      *(float *)(*(longlong *)(lVar14 + 0x1cd8) + 0x1c08) =
           fVar3 / (float)*(ushort *)(lVar4 + 0x32c);
      *(float *)(*(longlong *)(lVar14 + 0x1cd8) + 0x1c0c) =
           fVar3 / (float)*(ushort *)(lVar4 + 0x32e);
    }
    lVar4 = DAT_180d91d18;
    if (*(char *)(DAT_180d91d18 + 0x12f8) == '\x01') {
      *(undefined4 *)(*(longlong *)(lVar14 + 0x1cd8) + 0x1c98) =
           *(undefined4 *)(DAT_180d91d18 + 0x1304);
      *(undefined4 *)(*(longlong *)(lVar14 + 0x1cd8) + 0x1c9c) = *(undefined4 *)(lVar4 + 0x12fc);
      *(undefined4 *)(*(longlong *)(lVar14 + 0x1cd8) + 0x1c94) = *(undefined4 *)(lVar4 + 0x1300);
      *(undefined4 *)(*(longlong *)(lVar14 + 0x1cd8) + 0x1c1c) = *(undefined4 *)(lVar4 + 0x1308);
    }
    local_2a4 = fVar22;
    local_2a0[0] = fVar23;
    (**(code **)(*param_1 + 0x10))(param_1,local_2a0,&local_2a4);
    iVar10 = (int)local_2a4;
    iVar13 = (int)local_2a0[0];
    lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_1b0 = (undefined ***)CONCAT44(fVar25,fVar24);
    fStack_1a8 = local_2a0[0];
    uStack_1a4 = SUB42(local_2a4,0);
    uStack_1a2 = (undefined2)((uint)local_2a4 >> 0x10);
    local_1a0 = 0;
    local_19c = 0x3f800000;
    plVar1 = *(longlong **)(lVar4 + 0x8420);
    (**(code **)(*plVar1 + 0x160))(plVar1,1,&local_1b0);
    local_1c0 = (undefined ***)0x0;
    plVar1 = *(longlong **)(lVar4 + 0x8420);
    local_1b8 = iVar13;
    local_1b4 = iVar10;
    (**(code **)(*plVar1 + 0x168))(plVar1,1,&local_1c0);
    gpu_device_lock_buffer_4(*(longlong *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(DAT_180d91cf8 + 0x1c88),
                  *(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c00,0x230);
    local_1c0 = (undefined ***)0x0;
    local_2b8 = param_5;
    shader_flag_parse(param_1,param_3,&local_298,&local_1c0);
    local_1b0 = local_1c0;
    fStack_1a8 = (float)local_298;
    uStack_1a4 = 4;
    local_288 = (undefined **)param_1[6];
    local_268 = (longlong *)0x0;
    local_260 = rglVarString::vftable;
    local_248 = 0;
    local_258 = 0;
    local_250 = 0;
    local_230 = (longlong *)0x0;
    uStack_278 = CONCAT26(uStack_1a2,CONCAT24(4,local_298));
    local_280 = local_1c0;
    local_270 = 2;
    local_240 = (undefined4)DAT_180a6f210;
    uStack_23c = DAT_180a6f210._4_4_;
    uStack_238 = (undefined4)DAT_180a6f218;
    uStack_234 = DAT_180a6f218._4_4_;
    uVar8 = *(undefined8 *)(param_1[6] + 0x15b8);
    local_218 = local_1c0;
    local_208 = 2;
    local_200 = 0;
    local_220 = local_288;
    uStack_210 = uStack_278;
    local_1c0 = &local_220;
    FUN_180722e70(local_1f8,&local_260);
    local_1d8 = CONCAT44(uStack_23c,local_240);
    uStack_1d0 = CONCAT44(uStack_234,uStack_238);
    local_1c8 = local_230;
    if (local_230 != (longlong *)0x0) {
      (**(code **)(*local_230 + 0x28))();
    }
    lVar4 = render_find_shader_from_sack(uVar8,param_3,&local_220,local_2a8);
    if (local_2a8[0] == '\0') {
      param_1[0x1f] = lVar4;
      *(undefined1 *)((longlong)param_1 + 0x132) = 0;
      *(undefined4 *)((longlong)param_1 + 0x134) = 1;
      *(undefined4 *)((longlong)param_1 + 0x114) = *(undefined4 *)(param_1[0x85] + 0x324);
      if (param_1[0x89] != 0) {
        uVar16 = *(undefined4 *)(param_1[0x89] + 0x324);
      }
      *(undefined4 *)(param_1 + 0x22) = uVar16;
      piVar17 = (int *)((longlong)param_1 + 0x74);
      do {
        if (*plVar11 != 0) {
          local_2b8 = 0xffffffff;
          FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),plVar12,*plVar11,0x10);
        }
        if (*piVar17 == -0x12) {
          lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          lVar14 = *plVar11;
          if (lVar14 != 0) {
            *(longlong *)(lVar14 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
            lVar14 = lVar14 + 0x1a0;
          }
          if ((((*(longlong *)(lVar4 + 0x8560) != lVar14) || (*(int *)(lVar4 + 0x88dc) != -1)) ||
              (*(int *)(lVar4 + 0x8adc) != 0x10)) &&
             (((lVar14 == 0 || (*(longlong *)(lVar14 + 8) != 0)) ||
              (*(longlong *)(lVar14 + 0x10) != 0)))) {
            local_1c0 = (undefined ***)0x0;
            if (lVar14 != 0) {
              local_1c0 = *(undefined ****)(lVar14 + 0x10);
            }
            (**(code **)(**(longlong **)(lVar4 + 0x8420) + 0x40))
                      (*(longlong **)(lVar4 + 0x8420),0x21,1,&local_1c0);
            *(longlong *)(lVar4 + 0x8560) = lVar14;
            *(undefined4 *)(lVar4 + 0x88dc) = 0xffffffff;
            *(undefined4 *)(lVar4 + 0x8adc) = 0x10;
            *(int *)(lVar4 + 0x82d4) = *(int *)(lVar4 + 0x82d4) + 1;
          }
        }
        uVar9 = (int)plVar12 + 1;
        plVar12 = (longlong *)(ulonglong)uVar9;
        piVar17 = piVar17 + 1;
        plVar11 = plVar11 + 1;
      } while ((int)uVar9 < 0x10);
      if (((int)param_1[4] == 0x19) &&
         (iVar10 = strcmp((char *)param_1[3],"external_screen_injection"), iVar10 == 0)) {
        uVar8 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
        puVar5 = (undefined8 *)render_create_histogram_2(*(undefined8 *)(param_3 + 0xe9c8),&local_298);
        local_2b8 = 0xffffffff;
        FUN_1802dfd60(uVar8,1,*puVar5);
        if ((longlong *)CONCAT44(uStack_294,local_298) != (longlong *)0x0) {
          (**(code **)(*(longlong *)CONCAT44(uStack_294,local_298) + 0x38))();
        }
      }
      FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
      FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_1 + 0x1f);
      lVar4 = DAT_180d91cf8;
      pcVar6 = "";
      if (local_130 != (char *)0x0) {
        pcVar6 = local_130;
      }
      if (pcVar6 != (char *)0x0) {
        _Count = strnlen(pcVar6,0x3f);
        strncpy((char *)(lVar4 + 0x1ce0),pcVar6,_Count);
        *(undefined1 *)(_Count + 0x1ce0 + lVar4) = 0;
      }
      FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
      lVar4 = DAT_180d91cf8;
      iVar10 = 0;
      *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
      *(undefined8 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x8410) = 0;
      FUN_1802e0a80(*(undefined8 *)(lVar4 + 0x1cd8),1);
      if (*(code **)(*param_1 + 0x28) != _guard_check_icall) {
        (**(code **)(*param_1 + 0x28))(param_1);
      }
      lVar14 = 0x8a58;
      lVar4 = 0x8458;
      do {
        if ((*(longlong *)((longlong)param_1 + lVar4 + -0x8320) != 0) &&
           (((lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8), *(longlong *)(lVar4 + lVar15) != 0 ||
             (*(int *)(lVar14 + -0x200 + lVar15) != -1)) || (*(int *)(lVar14 + lVar15) != 0x10)))) {
          local_1c0 = (undefined ***)0x0;
          (**(code **)(**(longlong **)(lVar15 + 0x8420) + 0x40))
                    (*(longlong **)(lVar15 + 0x8420),iVar10,1,&local_1c0);
          *(undefined8 *)(lVar4 + lVar15) = 0;
          *(undefined4 *)(lVar14 + -0x200 + lVar15) = 0xffffffff;
          *(undefined4 *)(lVar14 + lVar15) = 0x10;
          *(int *)(lVar15 + 0x82d4) = *(int *)(lVar15 + 0x82d4) + 1;
        }
        iVar10 = iVar10 + 1;
        lVar4 = lVar4 + 8;
        lVar14 = lVar14 + 4;
      } while (iVar10 < 0x10);
    }
    if (local_230 != (longlong *)0x0) {
      (**(code **)(*local_230 + 0x38))();
    }
    local_1c0 = &local_260;
    local_260 = rglVarString::vftable;
    if (local_258 != 0) {
      FUN_18074b280();
    }
    local_258 = 0;
    local_248 = local_248 & 0xffffffff00000000;
    local_260 = rglString_base::vftable;
    if (local_268 != (longlong *)0x0) {
      (**(code **)(*local_268 + 0x38))();
    }
  }
  else {
    *(int *)(param_1 + 9) = (int)param_1[9] + -1;
  }
  FUN_18030a520(&local_198);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




// Function: profile_format_label_b
// Purpose: profile format label b
// Description: Renamed from FUN_18022b030 (0x18022b030). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* profile_format_label_b @ 0x18022b030 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void profile_format_label_b(longlong *param_1,longlong param_2,undefined4 param_3,int param_4,
                  undefined4 param_5,undefined4 param_6,undefined8 param_7)

{
  longlong *plVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  undefined ***pppuVar5;
  int iVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined8 uVar11;
  int iVar12;
  longlong *plVar13;
  uint uVar14;
  longlong *plVar15;
  longlong lVar16;
  longlong *plVar17;
  int *piVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auStack_298 [32];
  undefined8 local_278;
  undefined4 local_270;
  char local_268 [4];
  float local_264;
  float local_260;
  int local_25c;
  undefined ***local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined4 uStack_240;
  undefined2 uStack_23c;
  undefined2 uStack_23a;
  undefined **local_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined4 local_220;
  longlong *local_218;
  undefined **local_210;
  longlong local_208;
  undefined4 local_200;
  ulonglong local_1f8;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  longlong *local_1e0;
  undefined8 local_1d8;
  undefined **local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined1 local_1a8 [32];
  undefined8 local_188;
  undefined8 uStack_180;
  longlong *local_178;
  undefined **local_168;
  undefined1 *local_160;
  undefined4 local_158;
  undefined1 local_150 [72];
  undefined **local_108;
  char *local_100;
  uint local_f8;
  char local_f0 [136];
  ulonglong local_68;
  
  local_1d8 = 0xfffffffffffffffe;
  local_68 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  local_250 = CONCAT44(local_250._4_4_,param_3);
  plVar15 = (longlong *)0x0;
  local_108 = rglConstString<128>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = 0xc;
  local_25c = param_4;
  strcpy_s(local_f0,0x80,"postfxNode::");
  puVar9 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar9 = (undefined1 *)param_1[3];
  }
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (puVar9[lVar7] != '\0');
  iVar6 = (int)lVar7;
  if (0 < iVar6) {
    uVar14 = iVar6 + local_f8;
    if (uVar14 < 0x7f) {
      memcpy(local_100 + local_f8,puVar9,(longlong)(iVar6 + 1));
      local_f8 = uVar14;
    }
  }
  pcVar10 = "";
  if (local_100 != (char *)0x0) {
    pcVar10 = local_100;
  }
  profile_format_label(local_268,pcVar10);
  puVar9 = &DAT_180a6d643;
  if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
    puVar9 = (undefined1 *)param_1[3];
  }
  local_258 = &local_168;
  local_168 = rglConstString<64>::vftable;
  local_160 = local_150;
  local_158 = 0;
  local_150[0] = 0;
  if (puVar9 != (undefined1 *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_168,puVar9);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_168);
  }
  if (*(code **)(*param_1 + 0x30) != _guard_check_icall) {
    (**(code **)(*param_1 + 0x30))(param_1);
  }
  lVar8 = DAT_180d91cf0;
  plVar17 = param_1 + 0x85;
  lVar7 = *plVar17;
  if ((lVar7 == 0) || (plVar13 = *(longlong **)(lVar7 + 0x1d8), plVar13 == (longlong *)0x0)) {
    plVar13 = (longlong *)0x0;
  }
  else if (DAT_180d91cf0 != 0) {
    *(longlong *)(lVar7 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  }
  lVar7 = param_1[0x89];
  if ((lVar7 != 0) && (*(longlong *)(lVar7 + 0x1e0) != 0)) {
    if (lVar8 != 0) {
      *(longlong *)(lVar7 + 0x340) = (longlong)*(int *)(lVar8 + 0x28c);
    }
    plVar15 = (longlong *)(*(longlong *)(lVar7 + 0x1e0) + 0x10);
  }
  fVar4 = DAT_180b26e1c;
  if ((*(char *)((longlong)param_1 + 0x4e) != '\0') ||
     ((*plVar17 != 0 && (*(char *)(*plVar17 + 0xc9) != '\0')))) {
    plVar1 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar13 != (longlong *)0x0) && (*plVar13 != 0)) {
      (**(code **)(*plVar1 + 0x70))(plVar1,*plVar13,1);
    }
    lVar7 = DAT_180d91cf8;
    plVar1[0x107b] = (longlong)plVar13;
    plVar13 = *(longlong **)(lVar7 + 0x1cd8);
    if ((plVar15 != (longlong *)0x0) && (*plVar15 != 0)) {
      (**(code **)(*plVar13 + 0x70))(plVar13,*plVar15,4);
      lVar7 = DAT_180d91cf8;
    }
    plVar13[0x1082] = (longlong)plVar15;
    FUN_1802e0a80(*(undefined8 *)(lVar7 + 0x1cd8),1);
    uVar11 = 1;
    if ((param_1[0x89] != 0) && (uVar11 = 1, *(char *)((longlong)param_1 + 0x4f) == '\0')) {
      uVar11 = 3;
    }
    local_270 = 0;
    local_278 = (int *)((ulonglong)local_278._4_4_ << 0x20);
    FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),uVar11,0,fVar4);
    lVar7 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
    *(undefined8 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar7 + 0x1cd8),1);
  }
  lVar7 = DAT_180d91cf8;
  if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
    local_264 = (float)(double)param_1[0xb];
    local_260 = (float)(double)param_1[0xc];
  }
  else {
    iVar6 = (int)*(float *)(param_2 + 0x16c38);
    auVar19._0_8_ = (double)iVar6 * (double)param_1[0xb];
    lVar8 = (longlong)auVar19._0_8_;
    if (auVar19._0_8_ <= 0.0) {
      if ((lVar8 != -0x8000000000000000) && ((double)lVar8 != auVar19._0_8_)) {
        auVar20._8_8_ = auVar19._0_8_;
        auVar20._0_8_ = auVar19._0_8_;
        uVar14 = movmskpd(iVar6,auVar20);
        auVar19._0_8_ = (double)(longlong)(lVar8 + (ulonglong)(uVar14 & 1 ^ 1));
      }
      auVar19._0_8_ = auVar19._0_8_ - DAT_180b26ac0;
    }
    else {
      if ((lVar8 != -0x8000000000000000) && ((double)lVar8 != auVar19._0_8_)) {
        auVar19._8_8_ = auVar19._0_8_;
        uVar14 = movmskpd(iVar6,auVar19);
        auVar19._0_8_ = (double)(longlong)(lVar8 + (ulonglong)(uVar14 & 1 ^ 1));
      }
      auVar19._0_8_ = auVar19._0_8_ + DAT_180b26ac0;
    }
    local_264 = (float)(longlong)auVar19._0_8_;
    iVar6 = (int)*(float *)(param_2 + 0x16c3c);
    auVar21._0_8_ = (double)iVar6 * (double)param_1[0xc];
    lVar8 = (longlong)auVar21._0_8_;
    if (auVar21._0_8_ <= 0.0) {
      if ((lVar8 != -0x8000000000000000) && ((double)lVar8 != auVar21._0_8_)) {
        auVar22._8_8_ = auVar21._0_8_;
        auVar22._0_8_ = auVar21._0_8_;
        uVar14 = movmskpd(iVar6,auVar22);
        auVar21._0_8_ = (double)(longlong)(lVar8 + (ulonglong)(uVar14 & 1 ^ 1));
      }
      auVar21._0_8_ = auVar21._0_8_ - DAT_180b26ac0;
    }
    else {
      if ((lVar8 != -0x8000000000000000) && ((double)lVar8 != auVar21._0_8_)) {
        auVar21._8_8_ = auVar21._0_8_;
        uVar14 = movmskpd(iVar6,auVar21);
        auVar21._0_8_ = (double)(longlong)(lVar8 + (ulonglong)(uVar14 & 1 ^ 1));
      }
      auVar21._0_8_ = auVar21._0_8_ + DAT_180b26ac0;
    }
    local_260 = (float)(longlong)auVar21._0_8_;
  }
  *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1e10) =
       *(undefined8 *)(param_2 + 0x85a8);
  *(undefined8 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1e18) = *(undefined8 *)(param_2 + 0x85b0);
  fVar3 = DAT_180b26c6c;
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c00) = DAT_180b26c6c / local_264;
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c04) = fVar3 / local_260;
  auVar19._0_8_ = DAT_180b27018;
  plVar15 = param_1 + 0x27;
  lVar8 = *plVar15;
  if (lVar8 == 0) {
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c08) =
         (float)(DAT_180b27018 / (double)param_1[0xb]);
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c0c) =
         (float)(auVar19._0_8_ / (double)param_1[0xc]);
  }
  else {
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c08) = fVar4 / (float)*(ushort *)(lVar8 + 0x32c);
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c0c) = fVar4 / (float)*(ushort *)(lVar8 + 0x32e);
  }
  (**(code **)(*param_1 + 0x10))(param_1,&local_264,&local_260);
  gpu_device_lock_buffer_4(*(longlong *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(DAT_180d91cf8 + 0x1c88),
                *(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c00,0x230);
  lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1c70);
  plVar13 = *(longlong **)(lVar7 + 0x8420);
  pcVar2 = *(code **)(*plVar13 + 0x38);
  *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  (*pcVar2)(plVar13,0,1,lVar8 + 0x10);
  plVar13 = *(longlong **)(lVar7 + 0x8420);
  pcVar2 = *(code **)(*plVar13 + 0x1f0);
  *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  (*pcVar2)(plVar13,0,1,lVar8 + 0x10);
  plVar13 = *(longlong **)(lVar7 + 0x8420);
  pcVar2 = *(code **)(*plVar13 + 0x210);
  *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  (*pcVar2)(plVar13,0,1,lVar8 + 0x10);
  plVar13 = *(longlong **)(lVar7 + 0x8420);
  pcVar2 = *(code **)(*plVar13 + 0x80);
  *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  (*pcVar2)(plVar13,0,1,lVar8 + 0x10);
  plVar13 = *(longlong **)(lVar7 + 0x8420);
  pcVar2 = *(code **)(*plVar13 + 0x238);
  *(undefined4 *)(lVar8 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  (*pcVar2)(plVar13,0,1,lVar8 + 0x10);
  local_278 = (int *)CONCAT44(local_278._4_4_,param_6);
  shader_flag_parse(param_1,param_2,&param_5,&param_7);
  local_248 = param_7;
  uStack_240 = param_5;
  uStack_23c = 4;
  local_238 = (undefined **)param_1[6];
  local_218 = (longlong *)0x0;
  local_210 = rglVarString::vftable;
  local_1f8 = 0;
  local_208 = 0;
  local_200 = 0;
  local_1e0 = (longlong *)0x0;
  uStack_228 = CONCAT26(uStack_23a,CONCAT24(4,param_5));
  local_230 = param_7;
  local_220 = 2;
  local_1f0 = (undefined4)DAT_180a6f210;
  uStack_1ec = DAT_180a6f210._4_4_;
  uStack_1e8 = (undefined4)DAT_180a6f218;
  uStack_1e4 = DAT_180a6f218._4_4_;
  uVar11 = *(undefined8 *)(param_1[6] + 0x15b8);
  local_258 = &local_1d0;
  local_1c8 = param_7;
  local_1b8 = 2;
  local_1b0 = 0;
  local_1d0 = local_238;
  uStack_1c0 = uStack_228;
  FUN_180722e70(local_1a8,&local_210);
  local_188 = CONCAT44(uStack_1ec,local_1f0);
  uStack_180 = CONCAT44(uStack_1e4,uStack_1e8);
  local_178 = local_1e0;
  if (local_1e0 != (longlong *)0x0) {
    (**(code **)(*local_1e0 + 0x28))();
  }
  local_258 = (undefined ***)render_find_shader_from_sack(uVar11,param_2,&local_1d0,local_268);
  if (local_268[0] == '\0') {
    iVar6 = 0;
    plVar13 = plVar17;
    do {
      if (*plVar13 != 0) {
        local_270 = CONCAT31(local_270._1_3_,1);
        local_278 = (int *)((ulonglong)local_278 & 0xffffffff00000000);
        FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),iVar6,1);
      }
      iVar6 = iVar6 + 1;
      plVar13 = plVar13 + 1;
    } while (iVar6 < 4);
    iVar6 = 0;
    piVar18 = (int *)((longlong)param_1 + 0x74);
    lVar7 = DAT_180d91cf8;
    do {
      if (*plVar15 != 0) {
        local_278 = (int *)CONCAT44(local_278._4_4_,0xffffffff);
        FUN_1802dfd60(*(undefined8 *)(lVar7 + 0x1cd8),iVar6,*plVar15,0x20);
        lVar7 = DAT_180d91cf8;
      }
      if (*piVar18 == -0x12) {
        lVar8 = *(longlong *)(lVar7 + 0x1cd8);
        lVar16 = *plVar15;
        if (lVar16 != 0) {
          *(longlong *)(lVar16 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
          lVar16 = lVar16 + 0x1a0;
        }
        if ((((*(longlong *)(lVar8 + 0x8560) != lVar16) || (*(int *)(lVar8 + 0x88dc) != -1)) ||
            (*(int *)(lVar8 + 0x8adc) != 0x20)) &&
           (((lVar16 == 0 || (*(longlong *)(lVar16 + 8) != 0)) ||
            (*(longlong *)(lVar16 + 0x10) != 0)))) {
          local_248 = 0;
          if (lVar16 != 0) {
            local_248 = *(undefined8 *)(lVar16 + 0x10);
          }
          (**(code **)(**(longlong **)(lVar8 + 0x8420) + 0x218))
                    (*(longlong **)(lVar8 + 0x8420),0x21,1,&local_248);
          *(longlong *)(lVar8 + 0x8560) = lVar16;
          *(undefined4 *)(lVar8 + 0x88dc) = 0xffffffff;
          *(undefined4 *)(lVar8 + 0x8adc) = 0x20;
          *(int *)(lVar8 + 0x82d4) = *(int *)(lVar8 + 0x82d4) + 1;
          lVar7 = DAT_180d91cf8;
        }
      }
      pppuVar5 = local_258;
      iVar6 = iVar6 + 1;
      piVar18 = piVar18 + 1;
      plVar15 = plVar15 + 1;
    } while (iVar6 < 0x10);
    lVar8 = *(longlong *)(lVar7 + 0x1cd8);
    if ((local_258 != (undefined ***)0x0) &&
       (*(longlong *)(lVar8 + 0x82c0) != (longlong)*(int *)local_258[2])) {
      (**(code **)(**(longlong **)(lVar8 + 0x8420) + 0x228))
                (*(longlong **)(lVar8 + 0x8420),local_258[2][3],0,0);
      *(longlong *)(lVar8 + 0x82c0) = (longlong)*(int *)pppuVar5[2];
      lVar7 = DAT_180d91cf8;
    }
    plVar15 = *(longlong **)(*(longlong *)(lVar7 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar15 + 0x148))
              (plVar15,(int)((((float)(int)local_250 + local_264) - fVar4) / (float)(int)local_250),
               (int)((((float)local_25c + local_260) - fVar4) / (float)local_25c),1);
    if (*(code **)(*param_1 + 0x28) != _guard_check_icall) {
      (**(code **)(*param_1 + 0x28))(param_1);
    }
    iVar12 = 0;
    lVar8 = 0x8858;
    lVar7 = 0x8458;
    iVar6 = iVar12;
    do {
      if ((*(longlong *)((longlong)param_1 + lVar7 + -0x8320) != 0) &&
         (((lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8), *(longlong *)(lVar16 + lVar7) != 0 ||
           (*(int *)(lVar16 + lVar8) != -1)) || (*(int *)(lVar8 + 0x200 + lVar16) != 0x20)))) {
        local_258 = (undefined ***)0x0;
        (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x218))
                  (*(longlong **)(lVar16 + 0x8420),iVar6,1,&local_258);
        *(undefined8 *)(lVar16 + lVar7) = 0;
        *(undefined4 *)(lVar16 + lVar8) = 0xffffffff;
        *(undefined4 *)(lVar8 + 0x200 + lVar16) = 0x20;
        *(int *)(lVar16 + 0x82d4) = *(int *)(lVar16 + 0x82d4) + 1;
      }
      if ((*(int *)((longlong)param_1 + lVar8 + -0x87e4) == -0x12) &&
         (((lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8), *(longlong *)(lVar16 + 0x8560) != 0 ||
           (*(int *)(lVar16 + 0x88dc) != -1)) || (*(int *)(lVar16 + 0x8adc) != 0x20)))) {
        local_248 = 0;
        (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x218))
                  (*(longlong **)(lVar16 + 0x8420),0x21,1,&local_248);
        *(undefined8 *)(lVar16 + 0x8560) = 0;
        *(undefined4 *)(lVar16 + 0x88dc) = 0xffffffff;
        *(undefined4 *)(lVar16 + 0x8adc) = 0x20;
        *(int *)(lVar16 + 0x82d4) = *(int *)(lVar16 + 0x82d4) + 1;
      }
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 8;
      lVar8 = lVar8 + 4;
    } while (iVar6 < 0x10);
    do {
      if (*plVar17 != 0) {
        local_25c = -1;
        local_250 = 0;
        plVar15 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
        local_278 = &local_25c;
        (**(code **)(*plVar15 + 0x220))(plVar15,iVar12,1,&local_250);
      }
      iVar12 = iVar12 + 1;
      plVar17 = plVar17 + 1;
    } while (iVar12 < 4);
  }
  if (local_1e0 != (longlong *)0x0) {
    (**(code **)(*local_1e0 + 0x38))();
  }
  local_258 = &local_210;
  local_210 = rglVarString::vftable;
  if (local_208 != 0) {
    FUN_18074b280();
  }
  local_208 = 0;
  local_1f8 = local_1f8 & 0xffffffff00000000;
  local_210 = rglString_base::vftable;
  if (local_218 != (longlong *)0x0) {
    (**(code **)(*local_218 + 0x38))();
  }
  FUN_18030a520(&local_168);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




// Function: shader_flag_parse
// Purpose: shader flag parse
// Description: Renamed from FUN_18022bca0 (0x18022bca0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* shader_flag_parse @ 0x18022bca0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void shader_flag_parse(longlong param_1,longlong param_2,uint *param_3,ulonglong *param_4,uint param_5)

{
  undefined8 uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined1 auStack_b08 [32];
  uint local_ae8;
  uint local_ae4;
  uint local_ae0;
  uint local_adc;
  uint local_ad8;
  uint local_ad4;
  undefined8 local_ad0;
  undefined **local_ac8;
  char *local_ac0;
  undefined4 local_ab8;
  char local_ab0 [72];
  undefined **local_a68;
  char *local_a60;
  undefined4 local_a58;
  char local_a50 [72];
  undefined **local_a08;
  char *local_a00;
  undefined4 local_9f8;
  char local_9f0 [72];
  undefined **local_9a8;
  char *local_9a0;
  undefined4 local_998;
  char local_990 [72];
  undefined **local_948;
  char *local_940;
  undefined4 local_938;
  char local_930 [72];
  undefined **local_8e8;
  char *local_8e0;
  undefined4 local_8d8;
  char local_8d0 [72];
  undefined **local_888;
  char *local_880;
  undefined4 local_878;
  char local_870 [72];
  undefined **local_828;
  char *local_820;
  undefined4 local_818;
  char local_810 [72];
  undefined **local_7c8;
  char *local_7c0;
  undefined4 local_7b8;
  char local_7b0 [72];
  undefined **local_768;
  char *local_760;
  undefined4 local_758;
  char local_750 [72];
  undefined **local_708;
  char *local_700;
  undefined4 local_6f8;
  char local_6f0 [72];
  undefined **local_6a8;
  char *local_6a0;
  undefined4 local_698;
  char local_690 [72];
  undefined **local_648;
  char *local_640;
  undefined4 local_638;
  char local_630 [72];
  undefined **local_5e8;
  char *local_5e0;
  undefined4 local_5d8;
  char local_5d0 [72];
  undefined **local_588;
  char *local_580;
  undefined4 local_578;
  char local_570 [72];
  undefined **local_528;
  char *local_520;
  undefined4 local_518;
  char local_510 [72];
  undefined **local_4c8;
  char *local_4c0;
  undefined4 local_4b8;
  char local_4b0 [72];
  undefined **local_468;
  char *local_460;
  undefined4 local_458;
  char local_450 [72];
  undefined **local_408;
  char *local_400;
  undefined4 local_3f8;
  char local_3f0 [72];
  undefined **local_3a8;
  char *local_3a0;
  undefined4 local_398;
  char local_390 [72];
  undefined **local_348;
  char *local_340;
  undefined4 local_338;
  char local_330 [72];
  undefined **local_2e8;
  char *local_2e0;
  undefined4 local_2d8;
  char local_2d0 [72];
  undefined **local_288;
  char *local_280;
  undefined4 local_278;
  char local_270 [72];
  undefined **local_228;
  char *local_220;
  undefined4 local_218;
  char local_210 [72];
  undefined **local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char local_1b0 [72];
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [72];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [72];
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [72];
  ulonglong local_48;
  
  local_ad0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_b08;
  if (param_2 != 0) {
    iVar2 = *(int *)(param_2 + 0xea4c);
    if (iVar2 == 2) {
      *param_3 = *param_3 | 0x400;
      iVar2 = *(int *)(param_2 + 0xea4c);
    }
    uVar4 = *param_3;
    if (iVar2 == 0) {
      uVar4 = uVar4 | 0x200;
      *param_3 = uVar4;
    }
    if (((((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) || ((*(byte *)(param_2 + 0x1be9) & 2) != 0))
        && (*(int *)(DAT_180d95e50 + 0xa10) != 0)) && (*(char *)(param_2 + 0x130) != '\0')) {
      *param_3 = uVar4 | 0x200000;
    }
  }
  if ((param_5 & 1) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_ac8 = rglConstString<64>::vftable;
    local_ac0 = local_ab0;
    local_ab0[0] = '\0';
    local_ab8 = 7;
    strcpy_s(local_ab0,0x40,"use_hdr");
    uVar3 = shader_parse_flag(uVar1,&local_ac8,0);
    *param_4 = *param_4 | uVar3;
    local_ac8 = rglString_base::vftable;
  }
  if ((param_5 & 8) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_a68 = rglConstString<64>::vftable;
    local_a60 = local_a50;
    local_a50[0] = '\0';
    local_a58 = 7;
    strcpy_s(local_a50,0x40,"use_dof");
    uVar3 = shader_parse_flag(uVar1,&local_a68,0);
    *param_4 = *param_4 | uVar3;
    local_a68 = rglString_base::vftable;
  }
  if ((param_5 & 4) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_a08 = rglConstString<64>::vftable;
    local_a00 = local_9f0;
    local_9f0[0] = '\0';
    local_9f8 = 0xe;
    strcpy_s(local_9f0,0x40,"use_motionblur");
    uVar3 = shader_parse_flag(uVar1,&local_a08,0);
    *param_4 = *param_4 | uVar3;
    local_a08 = rglString_base::vftable;
  }
  if ((param_5 >> 0xc & 1) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_9a8 = rglConstString<64>::vftable;
    local_9a0 = local_990;
    local_990[0] = '\0';
    local_998 = 7;
    strcpy_s(local_990,0x40,"use_ssr");
    uVar3 = shader_parse_flag(uVar1,&local_9a8,0);
    *param_4 = *param_4 | uVar3;
    local_9a8 = rglString_base::vftable;
  }
  if ((param_5 & 2) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_948 = rglConstString<64>::vftable;
    local_940 = local_930;
    local_930[0] = '\0';
    local_938 = 0xd;
    strcpy_s(local_930,0x40,"use_sunshafts");
    uVar3 = shader_parse_flag(uVar1,&local_948,0);
    *param_4 = *param_4 | uVar3;
    local_948 = rglString_base::vftable;
  }
  local_ae8 = param_5 & 0x8000;
  if (local_ae8 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_8e8 = rglConstString<64>::vftable;
    local_8e0 = local_8d0;
    local_8d0[0] = '\0';
    local_8d8 = 0xf;
    strcpy_s(local_8d0,0x40,"use_lens_flares");
    uVar3 = shader_parse_flag(uVar1,&local_8e8,0);
    *param_4 = *param_4 | uVar3;
    local_8e8 = rglString_base::vftable;
  }
  local_ae4 = param_5 & 0x40000;
  if (local_ae4 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_888 = rglConstString<64>::vftable;
    local_880 = local_870;
    local_870[0] = '\0';
    local_878 = 0xb;
    strcpy_s(local_870,0x40,"use_sharpen");
    uVar3 = shader_parse_flag(uVar1,&local_888,0);
    *param_4 = *param_4 | uVar3;
    local_888 = rglString_base::vftable;
  }
  if ((param_5 & 0x4000) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_828 = rglConstString<64>::vftable;
    local_820 = local_810;
    local_810[0] = '\0';
    local_818 = 0xb;
    strcpy_s(local_810,0x40,"use_streaks");
    uVar3 = shader_parse_flag(uVar1,&local_828,0);
    *param_4 = *param_4 | uVar3;
    local_828 = rglString_base::vftable;
  }
  local_ad8 = param_5 & 0x20000;
  if (local_ad8 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_7c8 = rglConstString<64>::vftable;
    local_7c0 = local_7b0;
    local_7b0[0] = '\0';
    local_7b8 = 0xc;
    strcpy_s(local_7b0,0x40,"use_vignette");
    uVar3 = shader_parse_flag(uVar1,&local_7c8,0);
    *param_4 = *param_4 | uVar3;
    local_7c8 = rglString_base::vftable;
  }
  local_ad4 = param_5 & 0x80000;
  if (local_ad4 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_768 = rglConstString<64>::vftable;
    local_760 = local_750;
    local_750[0] = '\0';
    local_758 = 9;
    strcpy_s(local_750,0x40,"use_grain");
    uVar3 = shader_parse_flag(uVar1,&local_768,0);
    *param_4 = *param_4 | uVar3;
    local_768 = rglString_base::vftable;
  }
  local_ae0 = param_5 & 0x10000;
  if (local_ae0 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_708 = rglConstString<64>::vftable;
    local_700 = local_6f0;
    local_6f0[0] = '\0';
    local_6f8 = 0x18;
    strcpy_s(local_6f0,0x40,"use_chromatic_aberration");
    uVar3 = shader_parse_flag(uVar1,&local_708,0);
    *param_4 = *param_4 | uVar3;
    local_708 = rglString_base::vftable;
  }
  local_adc = param_5 & 0x10000000;
  if (local_adc != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_6a8 = rglConstString<64>::vftable;
    local_6a0 = local_690;
    local_690[0] = '\0';
    local_698 = 0x14;
    strcpy_s(local_690,0x40,"use_hexagon_vignette");
    uVar3 = shader_parse_flag(uVar1,&local_6a8,0);
    *param_4 = *param_4 | uVar3;
    local_6a8 = rglString_base::vftable;
  }
  if ((param_5 >> 0x14 & 1) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_648 = rglConstString<64>::vftable;
    local_640 = local_630;
    local_630[0] = '\0';
    local_638 = 8;
    strcpy_s(local_630,0x40,"use_pcss");
    uVar3 = shader_parse_flag(uVar1,&local_648,0);
    *param_4 = *param_4 | uVar3;
    local_648 = rglString_base::vftable;
  }
  if (param_2 != 0) {
    if ((*(longlong *)(param_2 + 0x174f8) != 0) && (*(int *)(param_2 + 0x3c30) != 0)) {
      uVar1 = *(undefined8 *)(param_1 + 0x30);
      local_5e8 = rglConstString<64>::vftable;
      local_5e0 = local_5d0;
      local_5d0[0] = '\0';
      local_5d8 = 0xb;
      strcpy_s(local_5d0,0x40,"use_contour");
      uVar3 = shader_parse_flag(uVar1,&local_5e8,0);
      *param_4 = *param_4 | uVar3;
      local_5e8 = rglString_base::vftable;
    }
    if (((*(char *)(param_2 + 0x16d0c) != '\0') && (*(longlong *)(param_2 + 0x16d10) != 0)) &&
       ((*(longlong *)(param_2 + 0x16ee8) != 0 ||
        (*(longlong *)(*(longlong *)(param_2 + 0x16d10) + 0x150) != 0)))) {
      uVar1 = *(undefined8 *)(param_1 + 0x30);
      local_588 = rglConstString<64>::vftable;
      local_580 = local_570;
      local_570[0] = '\0';
      local_578 = 0x10;
      strcpy_s(local_570,0x40,"use_colorgrading");
      uVar3 = shader_parse_flag(uVar1,&local_588,0);
      *param_4 = *param_4 | uVar3;
      local_588 = rglString_base::vftable;
    }
    if (*(char *)(param_2 + 0x18309) != '\0') {
      uVar1 = *(undefined8 *)(param_1 + 0x30);
      local_528 = rglConstString<64>::vftable;
      local_520 = local_510;
      local_510[0] = '\0';
      local_518 = 0xd;
      strcpy_s(local_510,0x40,"use_photomode");
      uVar3 = shader_parse_flag(uVar1,&local_528,0);
      *param_4 = *param_4 | uVar3;
      local_528 = rglString_base::vftable;
    }
  }
  if (*(char *)(DAT_180d91d18 + 0x12f8) == '\x01') {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_4c8 = rglConstString<64>::vftable;
    local_4c0 = local_4b0;
    local_4b0[0] = '\0';
    local_4b8 = 0x14;
    strcpy_s(local_4b0,0x40,"use_calibration_mode");
    uVar3 = shader_parse_flag(uVar1,&local_4c8,0);
    *param_4 = *param_4 | uVar3;
    local_4c8 = rglString_base::vftable;
  }
  if ((param_5 & 0x4000) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_468 = rglConstString<64>::vftable;
    local_460 = local_450;
    local_450[0] = '\0';
    local_458 = 0xb;
    strcpy_s(local_450,0x40,"use_streaks");
    uVar3 = shader_parse_flag(uVar1,&local_468,0);
    *param_4 = *param_4 | uVar3;
    local_468 = rglString_base::vftable;
  }
  if (local_ae8 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_408 = rglConstString<64>::vftable;
    local_400 = local_3f0;
    local_3f0[0] = '\0';
    local_3f8 = 0xf;
    strcpy_s(local_3f0,0x40,"use_lens_flares");
    uVar3 = shader_parse_flag(uVar1,&local_408,0);
    *param_4 = *param_4 | uVar3;
    local_408 = rglString_base::vftable;
  }
  if (local_ae4 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_3a8 = rglConstString<64>::vftable;
    local_3a0 = local_390;
    local_390[0] = '\0';
    local_398 = 0xb;
    strcpy_s(local_390,0x40,"use_sharpen");
    uVar3 = shader_parse_flag(uVar1,&local_3a8,0);
    *param_4 = *param_4 | uVar3;
    local_3a8 = rglString_base::vftable;
  }
  if (local_ae0 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_348 = rglConstString<64>::vftable;
    local_340 = local_330;
    local_330[0] = '\0';
    local_338 = 0x18;
    strcpy_s(local_330,0x40,"use_chromatic_aberration");
    uVar3 = shader_parse_flag(uVar1,&local_348,0);
    *param_4 = *param_4 | uVar3;
    local_348 = rglString_base::vftable;
  }
  if (local_adc != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_2e8 = rglConstString<64>::vftable;
    local_2e0 = local_2d0;
    local_2d0[0] = '\0';
    local_2d8 = 0x14;
    strcpy_s(local_2d0,0x40,"use_hexagon_vignette");
    uVar3 = shader_parse_flag(uVar1,&local_2e8,0);
    *param_4 = *param_4 | uVar3;
    local_2e8 = rglString_base::vftable;
  }
  if (local_ad8 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_288 = rglConstString<64>::vftable;
    local_280 = local_270;
    local_270[0] = '\0';
    local_278 = 0xc;
    strcpy_s(local_270,0x40,"use_vignette");
    uVar3 = shader_parse_flag(uVar1,&local_288,0);
    *param_4 = *param_4 | uVar3;
    local_288 = rglString_base::vftable;
  }
  if (local_ad4 != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_228 = rglConstString<64>::vftable;
    local_220 = local_210;
    local_210[0] = '\0';
    local_218 = 9;
    strcpy_s(local_210,0x40,"use_grain");
    uVar3 = shader_parse_flag(uVar1,&local_228,0);
    *param_4 = *param_4 | uVar3;
    local_228 = rglString_base::vftable;
  }
  if ((param_5 & 0x20) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_1c8 = rglConstString<64>::vftable;
    local_1c0 = local_1b0;
    local_1b0[0] = '\0';
    local_1b8 = 7;
    strcpy_s(local_1b0,0x40,"use_fsr");
    uVar3 = shader_parse_flag(uVar1,&local_1c8,0);
    *param_4 = *param_4 | uVar3;
    local_1c8 = rglString_base::vftable;
  }
  if ((param_5 >> 0x15 & 1) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_168 = rglConstString<64>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158 = 0xc;
    strcpy_s(local_150,0x40,"editor_scene");
    uVar3 = shader_parse_flag(uVar1,&local_168,0);
    *param_4 = *param_4 | uVar3;
    local_168 = rglString_base::vftable;
  }
  if ((param_5 & 0x780) != 0) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_108 = rglConstString<64>::vftable;
    local_100 = local_f0;
    local_f0[0] = '\0';
    local_f8 = 10;
    strcpy_s(local_f0,0x40,"using_smaa");
    uVar3 = shader_parse_flag(uVar1,&local_108,0);
    *param_4 = *param_4 | uVar3;
    local_108 = rglString_base::vftable;
  }
  if (((param_2 != 0) && (*(longlong *)(param_2 + 0xe9c8) != 0)) &&
     (0.0 < *(float *)(*(longlong *)(param_2 + 0xe9c8) + 0x40))) {
    uVar1 = *(undefined8 *)(param_1 + 0x30);
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 0x10;
    strcpy_s(local_90,0x40,"instant_exposure");
    uVar3 = shader_parse_flag(uVar1,&local_a8,0);
    *param_4 = *param_4 | uVar3;
  }
  *param_3 = *param_3 & *(uint *)(*(longlong *)(param_1 + 0x30) + 0x1618);
  return;
}




// Function: crash_dump_create_and_format
// Purpose: crash dump create and format
// Description: Renamed from FUN_18022cdd0 (0x18022cdd0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* crash_dump_create_and_format @ 0x18022cdd0 */

undefined8 crash_dump_create_and_format(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x450,8,3);
  uVar1 = rgl_postfx_node_destructor_b(uVar1);
  crash_dump_format_entry(uVar1,param_1);
  return uVar1;
}




// Function: crash_dump_format_entry
// Purpose: crash dump format entry
// Description: Renamed from FUN_18022ce20 (0x18022ce20). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* crash_dump_format_entry @ 0x18022ce20 */

longlong crash_dump_format_entry(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  longlong *plVar9;
  char *_Src;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  FUN_180722f70(param_1 + 0x10,param_2 + 0x10,param_3,param_4,0xfffffffffffffffe);
  plVar9 = *(longlong **)(param_2 + 0x30);
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x28))(plVar9);
  }
  plVar1 = *(longlong **)(param_1 + 0x30);
  *(longlong **)(param_1 + 0x30) = plVar9;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined1 *)(param_1 + 0x38) = *(undefined1 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_2 + 0x4c);
  *(undefined1 *)(param_1 + 0x4d) = *(undefined1 *)(param_2 + 0x4d);
  *(undefined1 *)(param_1 + 0x4e) = *(undefined1 *)(param_2 + 0x4e);
  *(undefined1 *)(param_1 + 0x4f) = *(undefined1 *)(param_2 + 0x4f);
  *(undefined1 *)(param_1 + 0x50) = *(undefined1 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_2 + 0x6c);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_2 + 0x7c);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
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
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 200);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0xcc);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_2 + 0xd0);
  *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_2 + 0xd4);
  *(undefined4 *)(param_1 + 0xd8) = *(undefined4 *)(param_2 + 0xd8);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_2 + 0xdc);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_2 + 0xe0);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_2 + 0xe4);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_2 + 0xe8);
  *(undefined4 *)(param_1 + 0xec) = *(undefined4 *)(param_2 + 0xec);
  *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2 + 0xf0);
  uVar7 = *(undefined8 *)(param_2 + 0x100);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(param_1 + 0x100) = uVar7;
  uVar7 = *(undefined8 *)(param_2 + 0x110);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(param_1 + 0x110) = uVar7;
  uVar4 = *(undefined4 *)(param_2 + 0x11c);
  uVar5 = *(undefined4 *)(param_2 + 0x120);
  uVar6 = *(undefined4 *)(param_2 + 0x124);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_2 + 0x118);
  *(undefined4 *)(param_1 + 0x11c) = uVar4;
  *(undefined4 *)(param_1 + 0x120) = uVar5;
  *(undefined4 *)(param_1 + 0x124) = uVar6;
  uVar7 = *(undefined8 *)(param_2 + 0x130);
  *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_2 + 0x128);
  *(undefined8 *)(param_1 + 0x130) = uVar7;
  plVar9 = (longlong *)(param_1 + 0x138);
  lVar10 = param_2 - param_1;
  lVar11 = 0x10;
  do {
    plVar1 = *(longlong **)(lVar10 + (longlong)plVar9);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar9;
    *plVar9 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar9 = plVar9 + 1;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  *(undefined4 *)(param_1 + 0x1b8) = *(undefined4 *)(param_2 + 0x1b8);
  *(undefined4 *)(param_1 + 0x1bc) = *(undefined4 *)(param_2 + 0x1bc);
  *(undefined4 *)(param_1 + 0x1c0) = *(undefined4 *)(param_2 + 0x1c0);
  *(undefined4 *)(param_1 + 0x1c4) = *(undefined4 *)(param_2 + 0x1c4);
  puVar8 = (undefined4 *)(param_1 + 0x1d8);
  lVar12 = 4;
  lVar11 = 4;
  do {
    *puVar8 = *(undefined4 *)((longlong)puVar8 + lVar10);
    pcVar3 = *(char **)(lVar10 + -8 + (longlong)puVar8);
    _Src = "";
    if (pcVar3 != (char *)0x0) {
      _Src = pcVar3;
    }
    strcpy_s(*(char **)(puVar8 + -2),0x80,_Src);
    puVar8 = puVar8 + 0x26;
    lVar11 = lVar11 + -1;
  } while (lVar11 != 0);
  plVar9 = (longlong *)(param_1 + 0x428);
  do {
    plVar1 = *(longlong **)((longlong)plVar9 + lVar10);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    plVar2 = (longlong *)*plVar9;
    *plVar9 = (longlong)plVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    plVar9 = plVar9 + 1;
    lVar12 = lVar12 + -1;
  } while (lVar12 != 0);
  plVar9 = *(longlong **)(param_2 + 0x448);
  if (plVar9 != (longlong *)0x0) {
    (**(code **)(*plVar9 + 0x28))(plVar9);
  }
  plVar1 = *(longlong **)(param_1 + 0x448);
  *(longlong **)(param_1 + 0x448) = plVar9;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return param_1;
}




// Function: math_round_double
// Purpose: math round double
// Description: Renamed from FUN_18022d1f0 (0x18022d1f0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* math_round_double @ 0x18022d1f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void math_round_double(longlong param_1,longlong param_2)

{
  double *pdVar1;
  char cVar2;
  double local_18;
  double dStack_10;
  
  if ((*(char *)(param_1 + 0x38) != '\0') && (*(longlong *)(param_1 + 0x40) != 0)) {
    cVar2 = (**(code **)(**(longlong **)(param_2 + 0x8580) + 0x80))();
    if (cVar2 != '\0') {
      local_18 = _DAT_180b284d0;
      dStack_10 = _UNK_180b284d8;
      if ((*(char *)(*(longlong *)(param_1 + 0x40) + 0xd9) != '\0') &&
         (*(int *)(DAT_180d91da8 + 0x4d0) - 1U < 4)) {
        pdVar1 = (double *)
                 ((longlong)*(int *)(DAT_180d91da8 + 0x4d0) * 0x10 + -8 +
                 *(longlong *)(param_1 + 0x40));
        local_18 = *pdVar1;
        dStack_10 = pdVar1[1];
      }
      goto LAB_18022d26c;
    }
  }
  local_18 = _DAT_180b284d0;
  dStack_10 = _UNK_180b284d8;
LAB_18022d26c:
  cVar2 = *(char *)(param_1 + 0x4c);
  local_18 = (double)*(float *)(param_1 + 8) * local_18;
  if (cVar2 == '\0') {
    local_18 = (double)round();
    cVar2 = *(char *)(param_1 + 0x4c);
  }
  *(double *)(param_1 + 0x58) = local_18;
  dStack_10 = (double)*(float *)(param_1 + 0xc) * dStack_10;
  if (cVar2 == '\0') {
    dStack_10 = (double)round();
  }
  *(double *)(param_1 + 0x60) = dStack_10;
  return;
}




// Function: render_screen_target_create
// Purpose: render screen target create
// Description: Renamed from FUN_18022d2c0 (0x18022d2c0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* render_screen_target_create @ 0x18022d2c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_screen_target_create(longlong *param_1,longlong param_2)

{
  longlong *plVar1;
  code *pcVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  char *pcVar7;
  void *pvVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined1 *puVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auStack_188 [32];
  undefined4 local_168;
  undefined4 local_158;
  longlong *local_150;
  undefined **local_148;
  char *local_140;
  int local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined8 local_114;
  undefined8 uStack_10c;
  undefined2 local_104;
  char local_102;
  undefined2 local_101;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined2 local_fd;
  undefined4 local_f8;
  undefined1 local_f4;
  undefined8 local_f0;
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_f0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_188;
  local_158 = 0;
  math_round_double();
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = *(uint *)(param_1 + 4);
  pcVar7 = "";
  if ((char *)param_1[3] != (char *)0x0) {
    pcVar7 = (char *)param_1[3];
  }
  strcpy_s(local_d0,0x80,pcVar7);
  uVar10 = (ulonglong)local_d8;
  uVar11 = local_d8 + 1;
  if (uVar11 < 0x7f) {
    *(undefined2 *)(local_e0 + uVar10) = DAT_180adf678;
    uVar10 = (ulonglong)uVar11;
    local_d8 = uVar11;
  }
  puVar12 = &DAT_180a6d643;
  if (*(undefined1 **)(param_2 + 0x8528) != (undefined1 *)0x0) {
    puVar12 = *(undefined1 **)(param_2 + 0x8528);
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (puVar12[lVar6] != '\0');
  iVar13 = (int)lVar6;
  if ((0 < iVar13) && (uVar11 = (int)uVar10 + iVar13, uVar11 < 0x7f)) {
    memcpy(local_e0 + uVar10,puVar12,(longlong)(iVar13 + 1));
    local_d8 = uVar11;
  }
  if (*(char *)((longlong)param_1 + 0x4d) != '\0') {
    plVar1 = *(longlong **)(param_2 + 0xe698);
    if (plVar1 != (longlong *)0x0) {
      local_150 = plVar1;
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
    local_150 = (longlong *)param_1[0x85];
    param_1[0x85] = (longlong)plVar1;
LAB_18022d878:
    if (local_150 != (longlong *)0x0) {
      (**(code **)(*local_150 + 0x38))();
    }
    return;
  }
  iVar13 = (int)param_1[0x37];
  if (iVar13 != -1) {
    if (iVar13 == -3) {
      if (((int)param_1[0x3b] == 9) &&
         (iVar13 = strcmp((char *)param_1[0x3a],"screen_rt"), iVar13 == 0)) {
        uVar9 = render_create_screen_render_target(param_2);
        smart_ptr_assign_addref(param_1 + 0x85,uVar9);
        return;
      }
      puVar12 = &DAT_180a6d643;
      if ((undefined1 *)param_1[3] != (undefined1 *)0x0) {
        puVar12 = (undefined1 *)param_1[3];
      }
      FUN_180722320("% node has wrong provided postfx name",puVar12);
      return;
    }
    if (iVar13 != -2) {
      return;
    }
    local_168 = *(undefined4 *)(param_2 + 0x1be4);
    uVar9 = render_texture_pool_acquire_wrapper();
    smart_ptr_swap_release(param_1 + 0x85,uVar9);
    goto LAB_18022d878;
  }
  local_128 = 0;
  local_120 = 1;
  local_11c = 1;
  local_104 = 0x100;
  local_101 = 0;
  local_fd = 0;
  local_f4 = 0;
  local_118 = (undefined4)param_1[0xe];
  local_102 = (char)param_1[10];
  local_ff = local_102 == '\0';
  local_114 = _DAT_180ae2660;
  uStack_10c = _DAT_180ae2668;
  local_f8 = *(undefined4 *)(param_2 + 0x1be4);
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (char *)0x0;
  local_138 = 0;
  local_fe = local_ff;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar7 = '\0';
  local_140 = pcVar7;
  uVar11 = FUN_18074b310(pcVar7);
  uVar9 = s_rglScene_view___180af25a0._8_8_;
  local_130 = CONCAT44(local_130._4_4_,uVar11);
  *(undefined8 *)pcVar7 = s_rglScene_view___180af25a0._0_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar9;
  local_138 = 0xf;
  plVar1 = *(longlong **)(param_2 + 0x8580);
  if (*(code **)(*plVar1 + 0xc0) == FUN_18027f790) {
    lVar6 = plVar1[0xe9];
  }
  else {
    lVar6 = (**(code **)(*plVar1 + 0xc0))(plVar1);
  }
  uVar4 = 0;
  if (lVar6 != 0) {
    pcVar2 = *(code **)(**(longlong **)(param_2 + 0x8580) + 0xc0);
    if (pcVar2 == FUN_18027f790) {
      lVar6 = (*(longlong **)(param_2 + 0x8580))[0xe9];
    }
    else {
      lVar6 = (*pcVar2)();
    }
    uVar4 = *(uint *)(lVar6 + 0x7b0);
    if (0 < (int)uVar4) {
      iVar13 = uVar4 + 0xf;
      if ((iVar13 != 0) && (uVar11 < uVar4 + 0x10)) {
        local_168 = CONCAT31(local_168._1_3_,0x13);
        pcVar7 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar7,uVar4 + 0x10,0x10);
        local_140 = pcVar7;
        uVar3 = FUN_18074b310(pcVar7);
        local_130 = CONCAT44(local_130._4_4_,uVar3);
        uVar4 = *(uint *)(lVar6 + 0x7b0);
      }
      pvVar8 = memcpy(pcVar7 + 0xf,*(void **)(lVar6 + 0x7a8),(longlong)(int)(uVar4 + 1));
      uVar4 = (uint)pvVar8;
      local_138 = iVar13;
    }
  }
  if (*(char *)((longlong)param_1 + 0x4c) == '\0') {
    local_128 = CONCAT44((int)(longlong)(double)param_1[0xc],(int)(longlong)(double)param_1[0xb]);
    if (param_1[0x85] != 0) goto LAB_18022d7b1;
    (**(code **)(*param_1 + 8))(param_1,&local_128,param_2);
    uVar9 = render_texture_pool_acquire(DAT_180d91db8,&local_150,&local_e8,&local_128);
    local_158 = 2;
    smart_ptr_swap_release(param_1 + 0x85,uVar9);
  }
  else {
    auVar14._0_8_ = (double)*(int *)(param_2 + 0x8590) * (double)param_1[0xb];
    lVar6 = (longlong)auVar14._0_8_;
    if (auVar14._0_8_ <= 0.0) {
      if ((lVar6 != -0x8000000000000000) && ((double)lVar6 != auVar14._0_8_)) {
        auVar15._8_8_ = auVar14._0_8_;
        auVar15._0_8_ = auVar14._0_8_;
        uVar11 = movmskpd(uVar4,auVar15);
        uVar4 = uVar11 & 1 ^ 1;
        auVar14._0_8_ = (double)(longlong)(lVar6 + (ulonglong)uVar4);
      }
      auVar14._0_8_ = auVar14._0_8_ - DAT_180b26ac0;
    }
    else {
      if ((lVar6 != -0x8000000000000000) && ((double)lVar6 != auVar14._0_8_)) {
        auVar14._8_8_ = auVar14._0_8_;
        uVar11 = movmskpd(uVar4,auVar14);
        uVar4 = uVar11 & 1 ^ 1;
        auVar14._0_8_ = (double)(longlong)(lVar6 + (ulonglong)uVar4);
      }
      auVar14._0_8_ = auVar14._0_8_ + DAT_180b26ac0;
    }
    auVar16._0_8_ = (double)*(int *)(param_2 + 0x8594) * (double)param_1[0xc];
    lVar6 = (longlong)auVar16._0_8_;
    if (auVar16._0_8_ <= 0.0) {
      if ((lVar6 != -0x8000000000000000) && ((double)lVar6 != auVar16._0_8_)) {
        auVar17._8_8_ = auVar16._0_8_;
        auVar17._0_8_ = auVar16._0_8_;
        uVar11 = movmskpd(uVar4,auVar17);
        auVar16._0_8_ = (double)(longlong)(lVar6 + (ulonglong)(uVar11 & 1 ^ 1));
      }
      auVar16._0_8_ = auVar16._0_8_ - DAT_180b26ac0;
    }
    else {
      if ((lVar6 != -0x8000000000000000) && ((double)lVar6 != auVar16._0_8_)) {
        auVar16._8_8_ = auVar16._0_8_;
        uVar11 = movmskpd(uVar4,auVar16);
        auVar16._0_8_ = (double)(longlong)(lVar6 + (ulonglong)(uVar11 & 1 ^ 1));
      }
      auVar16._0_8_ = auVar16._0_8_ + DAT_180b26ac0;
    }
    iVar13 = (int)(longlong)auVar14._0_8_;
    if (iVar13 < 1) {
      iVar13 = 1;
    }
    iVar5 = (int)(longlong)auVar16._0_8_;
    if (iVar5 < 1) {
      iVar5 = 1;
    }
    local_128 = CONCAT44(iVar5,iVar13);
    (**(code **)(*param_1 + 8))(param_1,&local_128,param_2);
    uVar9 = render_texture_pool_acquire(DAT_180d91db8,&local_150,&local_e8,&local_128);
    local_158 = 1;
    smart_ptr_swap_release(param_1 + 0x85,uVar9);
  }
  local_158 = 0;
  if (local_150 != (longlong *)0x0) {
    (**(code **)(*local_150 + 0x38))();
  }
LAB_18022d7b1:
  local_148 = rglVarString::vftable;
  if (pcVar7 == (char *)0x0) {
    return;
  }
  FUN_18074b280(pcVar7);
  return;
}




// Function: rgl_postfx_node_destructor
// Purpose: RGL postfx node destructor
// Description: Renamed from FUN_18022d8d0 (0x18022d8d0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_node_destructor @ 0x18022d8d0 */

void rgl_postfx_node_destructor(undefined8 *param_1)

{
  *param_1 = rglPostfx_node::vftable;
  rgl_postfx_node_release_ptr_array();
  if ((longlong *)param_1[0x89] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x89] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0x85,8,4,refcounted_release);
  _eh_vector_destructor_iterator_(param_1 + 0x39,0x98,4,rgl_string_base_dtor);
  _eh_vector_destructor_iterator_(param_1 + 0x27,8,0x10,refcounted_release);
  if ((longlong *)param_1[6] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[6] + 0x38))();
  }
  param_1[2] = rglVarString::vftable;
  if (param_1[3] != 0) {
    FUN_18074b280();
  }
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[2] = rglString_base::vftable;
  return;
}




// Function: rgl_postfx_node_release_ptr_array
// Purpose: RGL postfx node release ptr array
// Description: Renamed from FUN_18022d9b0 (0x18022d9b0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_node_release_ptr_array @ 0x18022d9b0 */

void rgl_postfx_node_release_ptr_array(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int *piVar4;
  
  plVar2 = (longlong *)(param_1 + 0x138);
  piVar4 = (int *)(param_1 + 0x74);
  lVar3 = 0x10;
  do {
    if (*piVar4 != -2) {
      plVar1 = (longlong *)*plVar2;
      *plVar2 = 0;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    piVar4 = piVar4 + 1;
    plVar2 = plVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  if (*(int *)(param_1 + 0x1b8) == -3) {
    plVar2 = *(longlong **)(param_1 + 0x428);
    *(undefined8 *)(param_1 + 0x428) = 0;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
  }
  return;
}




// Function: render_texture_pool_acquire_wrapper
// Purpose: render texture pool acquire wrapper
// Description: Renamed from FUN_18022da50 (0x18022da50). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* render_texture_pool_acquire_wrapper @ 0x18022da50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong *
render_texture_pool_acquire_wrapper(undefined8 param_1,longlong *param_2,longlong param_3,longlong param_4,
             undefined4 param_5)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  byte *pbVar4;
  longlong *plVar5;
  longlong *plVar6;
  uint uVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  char *_Src;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined1 auStack_168 [32];
  undefined4 local_148;
  longlong *local_140;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined1 local_114;
  undefined8 local_113;
  undefined4 local_108;
  undefined1 local_104;
  longlong *local_100;
  undefined8 local_f8;
  longlong *local_f0;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  puVar3 = DAT_180d95eb8;
  local_f8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_148 = 0;
  local_f0 = param_2;
  if ((undefined8 *)DAT_180d95eb8[2] != (undefined8 *)0x0) {
    puVar9 = (undefined8 *)DAT_180d95eb8[2];
    puVar13 = DAT_180d95eb8;
    do {
      if (*(int *)(param_4 + 0x10) == 0) {
        bVar2 = false;
        puVar10 = (undefined8 *)puVar9[1];
      }
      else {
        if (*(int *)(puVar9 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar4 = *(byte **)(param_4 + 8);
          lVar11 = puVar9[5] - (longlong)pbVar4;
          do {
            uVar7 = (uint)pbVar4[lVar11];
            iVar8 = *pbVar4 - uVar7;
            if (*pbVar4 != uVar7) break;
            pbVar4 = pbVar4 + 1;
          } while (uVar7 != 0);
          bVar2 = 0 < iVar8;
          if (iVar8 < 1) {
            puVar10 = (undefined8 *)puVar9[1];
            goto LAB_18022daf7;
          }
        }
        puVar10 = (undefined8 *)*puVar9;
      }
LAB_18022daf7:
      puVar12 = puVar9;
      if (bVar2) {
        puVar12 = puVar13;
      }
      puVar9 = puVar10;
      puVar13 = puVar12;
    } while (puVar10 != (undefined8 *)0x0);
    if (puVar12 != DAT_180d95eb8) {
      if (*(int *)(puVar12 + 6) == 0) goto LAB_18022dc55;
      if (*(int *)(param_4 + 0x10) != 0) {
        pbVar4 = (byte *)puVar12[5];
        lVar11 = *(longlong *)(param_4 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar7 = (uint)pbVar4[lVar11];
          if (bVar1 != uVar7) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar7 != 0);
        if ((int)(bVar1 - uVar7) < 1) goto LAB_18022dc55;
      }
    }
  }
  local_130 = 1;
  local_12c = 1;
  local_124 = _DAT_180b281f0;
  uStack_120 = _UNK_180b281f4;
  uStack_11c = _UNK_180b281f8;
  uStack_118 = _UNK_180b281fc;
  local_113 = 1;
  local_114 = 0;
  local_104 = 0;
  local_128 = *(undefined4 *)(param_3 + 0x70);
  local_138 = (undefined4)(longlong)*(double *)(param_3 + 0x58);
  local_134 = (undefined4)(longlong)*(double *)(param_3 + 0x60);
  local_108 = param_5;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = *(undefined4 *)(param_3 + 0x20);
  _Src = "";
  if (*(char **)(param_3 + 0x18) != (char *)0x0) {
    _Src = *(char **)(param_3 + 0x18);
  }
  strcpy_s(local_d0,0x80,_Src);
  render_texture_pool_acquire(DAT_180d91db8,&local_140,&local_e8,&local_138);
  local_e8 = rglString_base::vftable;
  plVar5 = (longlong *)string_map_insert_2_wrapper(puVar3,param_4);
  plVar6 = local_140;
  local_100 = local_140;
  if (local_140 != (longlong *)0x0) {
    (**(code **)(*local_140 + 0x28))(local_140);
  }
  local_100 = (longlong *)*plVar5;
  *plVar5 = (longlong)plVar6;
  if (local_100 != (longlong *)0x0) {
    (**(code **)(*local_100 + 0x38))();
  }
  if (local_140 != (longlong *)0x0) {
    (**(code **)(*local_140 + 0x38))();
  }
LAB_18022dc55:
  plVar6 = (longlong *)string_map_insert_2_wrapper(puVar3,param_4);
  plVar6 = (longlong *)*plVar6;
  *param_2 = (longlong)plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))();
  }
  return param_2;
}




// Function: postfx_vector_quad_init
// Purpose: postfx vector quad init
// Description: Renamed from FUN_18022dca0 (0x18022dca0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* postfx_vector_quad_init @ 0x18022dca0 */

undefined8 * postfx_vector_quad_init(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  return param_1;
}




// Function: string_map_insert_2_wrapper
// Purpose: string map insert wrapper
// Description: Renamed from FUN_18022dcd0 (0x18022dcd0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* string_map_insert_2_wrapper @ 0x18022dcd0 */

undefined8 * string_map_insert_2_wrapper(undefined8 *param_1,longlong param_2)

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
            goto LAB_18022dd47;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_18022dd47:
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
LAB_18022dd97:
      return puVar10 + 0x17;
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
      if ((int)(bVar1 - uVar5) < 1) goto LAB_18022dd97;
    }
  }
  plVar4 = (longlong *)string_map_insert_2(param_1,local_res8,lVar9,puVar10,param_2);
  return (undefined8 *)(*plVar4 + 0xb8);
}




// Function: rgl_string_var_string_pair_destroy
// Purpose: RGL string var string pair destroy
// Description: Renamed from FUN_18022ddd0 (0x18022ddd0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_string_var_string_pair_destroy @ 0x18022ddd0 */

void rgl_string_var_string_pair_destroy(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar7 = param_1[1];
  lVar6 = *param_1;
  lVar5 = (lVar7 - lVar6) / 0x50;
  puVar1 = (undefined8 *)0x0;
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_18022de53;
  }
  puVar1 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x50,(char)param_1[3],lVar6,0xfffffffffffffffe);
  lVar7 = param_1[1];
  lVar6 = *param_1;
LAB_18022de53:
  puVar4 = puVar1;
  if (lVar6 != lVar7) {
    lVar6 = lVar6 - (longlong)puVar1;
    puVar3 = puVar1 + 5;
    do {
      *puVar4 = rglString_base::vftable;
      puVar3[-4] = 0;
      *(undefined4 *)(puVar3 + -3) = 0;
      *puVar4 = rglVarString::vftable;
      puVar3[-2] = 0;
      puVar3[-4] = 0;
      *(undefined4 *)(puVar3 + -3) = 0;
      *(undefined4 *)(puVar3 + -3) = *(undefined4 *)(lVar6 + -0x18 + (longlong)puVar3);
      puVar3[-4] = *(undefined8 *)(lVar6 + -0x20 + (longlong)puVar3);
      *(undefined4 *)((longlong)puVar3 + -0xc) = *(undefined4 *)(lVar6 + -0xc + (longlong)puVar3);
      *(undefined4 *)(puVar3 + -2) = *(undefined4 *)(lVar6 + -0x10 + (longlong)puVar3);
      *(undefined4 *)(lVar6 + -0x18 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar6 + -0x20 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar6 + -0x10 + (longlong)puVar3) = 0;
      puVar3[-1] = rglString_base::vftable;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      puVar3[-1] = rglVarString::vftable;
      puVar3[2] = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(lVar6 + 8 + (longlong)puVar3);
      *puVar3 = *(undefined8 *)(lVar6 + (longlong)puVar3);
      *(undefined4 *)((longlong)puVar3 + 0x14) = *(undefined4 *)(lVar6 + 0x14 + (longlong)puVar3);
      *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(lVar6 + 0x10 + (longlong)puVar3);
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar6 + (longlong)puVar3) = 0;
      *(undefined8 *)(lVar6 + 0x10 + (longlong)puVar3) = 0;
      *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(lVar6 + 0x18 + (longlong)puVar3);
      *(undefined4 *)((longlong)puVar3 + 0x1c) = *(undefined4 *)(lVar6 + 0x1c + (longlong)puVar3);
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(lVar6 + 0x20 + (longlong)puVar3);
      puVar4 = puVar4 + 10;
      lVar2 = (longlong)puVar3 + lVar6 + 0x28;
      puVar3 = puVar3 + 10;
    } while (lVar2 != lVar7);
  }
  FUN_180722e70(puVar4,param_2);
  FUN_180722e70(puVar4 + 4,param_2 + 0x20);
  *(undefined4 *)(puVar4 + 8) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((longlong)puVar4 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(puVar4 + 9) = *(undefined4 *)(param_2 + 0x48);
  lVar7 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar7) {
    do {
      var_string_pair_destroy(lVar6);
      lVar6 = lVar6 + 0x50;
    } while (lVar6 != lVar7);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = (longlong)puVar1;
  param_1[1] = (longlong)(puVar4 + 10);
  param_1[2] = (longlong)(puVar1 + lVar5 * 10);
  return;
}




// Function: rgl_postfx_node_destruct_and_release
// Purpose: RGL postfx node destruct and release
// Description: Renamed from FUN_18022dfe0 (0x18022dfe0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_node_destruct_and_release @ 0x18022dfe0 */

void rgl_postfx_node_destruct_and_release(void)

{
  rgl_postfx_node_destructor();
  return;
}




// Function: rgl_postfx_compute_node_method
// Purpose: RGL postfx compute node method
// Description: Renamed from FUN_18022e000 (0x18022e000). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_compute_node_method @ 0x18022e000 */

void rgl_postfx_compute_node_method(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  (**(code **)(*param_1 + 0x50))
            (param_1,param_3,(int)param_1[0x8a],*(undefined4 *)((longlong)param_1 + 0x454),param_4,
             param_5,0);
  return;
}




// Function: rgl_postfx_compute_node_vftable_init_b
// Purpose: RGL postfx compute node virtual function table init b
// Description: Renamed from FUN_18022e040 (0x18022e040). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_compute_node_vftable_init_b @ 0x18022e040 */

undefined8 * rgl_postfx_compute_node_vftable_init_b(undefined8 *param_1,undefined4 param_2,undefined4 param_3)

{
  rgl_postfx_node_destructor_b();
  *param_1 = rglPostfx_compute_node::vftable;
  *(undefined4 *)(param_1 + 0x8a) = param_2;
  *(undefined4 *)((longlong)param_1 + 0x454) = param_3;
  return param_1;
}




// Function: rgl_postfx_subclass_scoped_destructor_e
// Purpose: RGL postfx subclass scoped destructor e
// Description: Renamed from FUN_18022e0a0 (0x18022e0a0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_subclass_scoped_destructor_e @ 0x18022e0a0 */

void * rgl_postfx_subclass_scoped_destructor_e(void *param_1,ulonglong param_2)

{
  rgl_postfx_node_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_postfx_node_destructor_b
// Purpose: RGL postfx node destructor b
// Description: Renamed from FUN_18022e0e0 (0x18022e0e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_node_destructor_b @ 0x18022e0e0 */

undefined8 * rgl_postfx_node_destructor_b(undefined8 *param_1)

{
  longlong *plVar1;
  
  *param_1 = rglPostfx_node::vftable;
  param_1[1] = 0;
  param_1[2] = rglString_base::vftable;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[2] = rglVarString::vftable;
  param_1[5] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0x1060101;
  *(undefined4 *)((longlong)param_1 + 0x104) = 0xff000000;
  *(undefined4 *)(param_1 + 0x21) = 0x40300ff;
  *(undefined8 *)((longlong)param_1 + 0x10c) = 0x30503;
  *(undefined8 *)((longlong)param_1 + 0x114) = 0;
  *(undefined8 *)((longlong)param_1 + 0x11c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x124) = 0;
  *(undefined4 *)((longlong)param_1 + 300) = 0;
  param_1[0x26] = 0x900;
  _eh_vector_constructor_iterator_(param_1 + 0x27,8,0x10,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(param_1 + 0x39,0x98,4,const_string128_init,rgl_string_base_dtor);
  _eh_vector_constructor_iterator_(param_1 + 0x85,8,4,ptr_holder_init_null,refcounted_release);
  param_1[0x89] = 0;
  param_1[1] = &DAT_3f8000003f800000;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  plVar1 = (longlong *)param_1[0x89];
  param_1[0x89] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  *(undefined2 *)((longlong)param_1 + 0x4e) = 0;
  *(undefined4 *)((longlong)param_1 + 0x10a) = 0x3000100;
  *(undefined2 *)((longlong)param_1 + 0x10e) = 0x400;
  *(undefined2 *)(param_1 + 0x20) = 0x101;
  *(undefined1 *)((longlong)param_1 + 0x103) = 1;
  *(undefined2 *)(param_1 + 0x26) = 0x400;
  return param_1;
}




// Function: rgl_postfx_node_constants_set
// Purpose: RGL postfx node constants set
// Description: Renamed from FUN_18022e290 (0x18022e290). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_postfx_node_constants_set @ 0x18022e290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void * rgl_postfx_node_constants_set(void *param_1)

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
  _eh_vector_constructor_iterator_(param_1,0x48,7,string_init_default,var_string_pair_destroy);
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
  string_init_assign(puVar1,&local_60);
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




// Function: xml_bool_attribute_get
// Purpose: XML bool attribute get
// Description: Renamed from FUN_18022e770 (0x18022e770). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* xml_bool_attribute_get @ 0x18022e770 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xml_bool_attribute_get(longlong param_1,longlong param_2,longlong param_3,uint param_4)

{
  longlong *plVar1;
  longlong lVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined2 *puVar16;
  undefined1 *puVar17;
  char *pcVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  undefined8 *puVar21;
  char *pcVar22;
  int *piVar23;
  undefined8 *puVar24;
  void *pvVar25;
  undefined8 *puVar26;
  char *pcVar27;
  char *pcVar28;
  longlong lVar29;
  undefined1 *puVar30;
  undefined8 *_Src;
  longlong *plVar31;
  size_t _Size;
  undefined8 *puVar32;
  char *pcVar33;
  undefined **ppuVar34;
  ulonglong uVar35;
  bool bVar36;
  longlong local_res10;
  longlong local_res18;
  uint local_res20 [2];
  undefined8 local_210;
  undefined8 uStack_208;
  int local_200;
  ulonglong local_1f8;
  undefined **local_1f0;
  char *local_1e8;
  uint local_1e0;
  undefined8 local_1d8;
  undefined **local_1d0;
  char *local_1c8;
  undefined4 local_1c0;
  ulonglong local_1b8;
  undefined **local_1b0;
  char *local_1a8;
  int local_1a0;
  ulonglong local_198;
  undefined **local_190;
  undefined1 *local_188;
  undefined4 local_180;
  ulonglong local_178;
  undefined **local_170;
  char *local_168;
  int local_160;
  ulonglong local_158;
  undefined **local_150;
  longlong local_148;
  undefined4 local_140;
  ulonglong local_138;
  undefined **local_130;
  void *local_128;
  uint local_120;
  undefined8 local_118;
  undefined **local_110;
  longlong local_108;
  undefined4 local_100;
  ulonglong local_f8;
  undefined **local_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  ulonglong local_d8;
  undefined **local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  ulonglong local_b8;
  undefined **local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  ulonglong local_98;
  longlong *local_90;
  undefined8 local_88;
  
  local_88 = 0xfffffffffffffffe;
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20[0] = param_4;
  tixml_helper_get_bool_attribute(param_3,"is_enabled",param_1 + 0x380);
  ppuVar34 = (undefined **)(param_1 + 0x388);
  pcVar33 = "name";
  do {
    pcVar18 = pcVar33;
    pcVar33 = pcVar18 + 1;
  } while (*pcVar33 != '\0');
  for (puVar21 = *(undefined8 **)(param_3 + 0x40); local_210 = ppuVar34,
      puVar21 != (undefined8 *)0x0; puVar21 = (undefined8 *)puVar21[6]) {
    pcVar33 = (char *)*puVar21;
    if (pcVar33 == (char *)0x0) {
      pcVar33 = &DAT_180e57a6c;
      pcVar27 = (char *)0x0;
    }
    else {
      pcVar27 = (char *)puVar21[2];
    }
    if (pcVar27 == pcVar18 + -0x180ae5f8f) {
      pcVar27 = pcVar27 + (longlong)pcVar33;
      if (pcVar27 <= pcVar33) {
LAB_18022e854:
        puVar17 = &DAT_180e57a6c;
        if ((undefined1 *)puVar21[1] != (undefined1 *)0x0) {
          puVar17 = (undefined1 *)puVar21[1];
        }
        (**(code **)(*ppuVar34 + 0x10))(ppuVar34,puVar17);
        break;
      }
      lVar29 = (longlong)&DAT_180ae5f90 - (longlong)pcVar33;
      while (*pcVar33 == pcVar33[lVar29]) {
        pcVar33 = pcVar33 + 1;
        if (pcVar27 <= pcVar33) goto LAB_18022e854;
      }
    }
  }
  local_170 = rglVarString::vftable;
  local_158 = 0;
  local_168 = (char *)0x0;
  local_160 = 0;
  pcVar33 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar33 = '\0';
  local_168 = pcVar33;
  uVar11 = FUN_18074b310(pcVar33);
  local_158 = CONCAT44(local_158._4_4_,uVar11);
  *(undefined8 *)pcVar33 = s__Modules__180ae54d0._0_8_;
  *(undefined2 *)(pcVar33 + 8) = s__Modules__180ae54d0._8_2_;
  iVar14 = 9;
  local_160 = 9;
  iVar12 = FUN_180724340(param_2,&local_170);
  if (iVar12 < 0) {
    local_90 = (longlong *)*DAT_180d91cf0;
    local_res20[0] = 0;
    if (local_90[1] - *local_90 >> 5 != 0) {
      lVar29 = 0;
      do {
        plVar1 = local_90;
        pcVar33 = (char *)0x0;
        local_1d0 = rglVarString::vftable;
        local_1b8 = 0;
        local_1c8 = (char *)0x0;
        local_1c0 = 0;
        puVar16 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *(undefined1 *)puVar16 = 0;
        local_1c8 = (char *)puVar16;
        uVar11 = FUN_18074b310(puVar16);
        local_1b8 = CONCAT44(local_1b8._4_4_,uVar11);
        *puVar16 = DAT_180ae0560;
        local_1c0 = 1;
        lVar2 = *plVar1;
        local_1f0 = rglVarString::vftable;
        local_1d8 = 0;
        local_1e8 = (char *)0x0;
        local_1e0 = 0;
        puVar17 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *puVar17 = 0;
        local_1e8 = puVar17;
        uVar13 = FUN_18074b310(puVar17);
        *puVar17 = *(undefined1 *)puVar16;
        _Size = 1;
        local_1e0 = 1;
        puVar17[1] = 0;
        local_1d8 = (ulonglong)uVar13;
        iVar12 = *(int *)(lVar2 + 0x10 + lVar29);
        if (0 < iVar12) {
          uVar15 = iVar12 + 1;
          _Size = (size_t)uVar15;
          if ((uVar15 != 0) && (uVar13 < iVar12 + 2U)) {
            puVar17 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar17,iVar12 + 2U,0x10,0x13);
            local_1e8 = puVar17;
            uVar11 = FUN_18074b310(puVar17);
            local_1d8 = CONCAT44(local_1d8._4_4_,uVar11);
            iVar12 = *(int *)(lVar2 + 0x10 + lVar29);
          }
          memcpy(puVar17 + 1,*(void **)(lVar2 + 8 + lVar29),(longlong)(iVar12 + 1));
          local_1e0 = uVar15;
        }
        local_1b0 = rglVarString::vftable;
        local_198 = 0;
        local_1a8 = (char *)0x0;
        local_1a0 = 0;
        iVar12 = (int)_Size;
        pcVar18 = pcVar33;
        if (puVar17 == (undefined1 *)0x0) {
LAB_18022eb0e:
          if (iVar12 != 0) {
            memcpy(pcVar33,puVar17,_Size);
          }
        }
        else if (iVar12 != 0) {
          iVar14 = iVar12 + 1;
          if (iVar14 < 0x10) {
            iVar14 = 0x10;
          }
          pcVar33 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar14,0x13);
          *pcVar33 = '\0';
          local_1a8 = pcVar33;
          pcVar18 = (char *)FUN_18074b310(pcVar33);
          local_198 = CONCAT44(local_198._4_4_,(int)pcVar18);
          goto LAB_18022eb0e;
        }
        uVar13 = (uint)pcVar18;
        if (pcVar33 != (char *)0x0) {
          pcVar33[_Size] = '\0';
        }
        local_198 = local_198 & 0xffffffff;
        iVar14 = iVar12 + 1;
        if (iVar14 != 0) {
          uVar15 = iVar12 + 2;
          local_1a0 = iVar12;
          if (pcVar33 == (char *)0x0) {
            if ((int)uVar15 < 0x10) {
              uVar15 = 0x10;
            }
            pcVar33 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
            *pcVar33 = '\0';
          }
          else {
            if (uVar15 <= uVar13) goto LAB_18022eba1;
            pcVar33 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar33,uVar15,0x10,0x13);
          }
          local_1a8 = pcVar33;
          uVar13 = FUN_18074b310(pcVar33);
          local_198 = CONCAT44(local_198._4_4_,uVar13);
        }
LAB_18022eba1:
        *(undefined2 *)(pcVar33 + _Size) = DAT_180ae0560;
        if (local_168 != (char *)0x0) {
          local_1a0 = iVar14;
          FUN_18074b280();
        }
        local_158 = (ulonglong)uVar13;
        local_1a0 = 0;
        local_1a8 = (char *)0x0;
        local_198 = 0;
        local_1b0 = rglString_base::vftable;
        local_1f0 = rglVarString::vftable;
        local_168 = pcVar33;
        local_160 = iVar14;
        if (puVar17 != (undefined1 *)0x0) {
          FUN_18074b280(puVar17);
        }
        local_1e8 = (char *)0x0;
        local_1d8 = local_1d8 & 0xffffffff00000000;
        local_1f0 = rglString_base::vftable;
        local_1d0 = rglVarString::vftable;
        FUN_18074b280(local_1c8);
        param_2 = local_res10;
        local_1c8 = (char *)0x0;
        local_1b8 = local_1b8 & 0xffffffff00000000;
        local_1d0 = rglString_base::vftable;
        iVar12 = FUN_180724340(local_res10,&local_170);
        ppuVar34 = local_210;
        param_3 = local_res18;
        if (-1 < iVar12) break;
        local_res20[0] = local_res20[0] + 1;
        lVar29 = lVar29 + 0x20;
      } while ((ulonglong)(longlong)(int)local_res20[0] < (ulonglong)(local_90[1] - *local_90 >> 5))
      ;
    }
  }
  uVar13 = iVar14 + iVar12;
  if ((int)uVar13 < *(int *)(param_2 + 0x10)) {
    do {
      if (*(char *)((ulonglong)uVar13 + *(longlong *)(param_2 + 8)) == '/') {
        uVar19 = FUN_1807250f0(param_2,&local_150,0,uVar13 + 1);
        bVar3 = true;
        bVar36 = false;
        goto LAB_18022ece6;
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < *(int *)(param_2 + 0x10));
  }
  uVar19 = FUN_1807231a0(param_2,&local_190,&DAT_180ae0560);
  bVar3 = false;
  bVar36 = true;
LAB_18022ece6:
  varstring_move_assign(param_1 + 0x3a8,uVar19);
  if (bVar36) {
    local_190 = rglVarString::vftable;
    if (local_188 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_188 = (undefined1 *)0x0;
    local_178 = local_178 & 0xffffffff00000000;
    local_190 = rglString_base::vftable;
  }
  pcVar33 = (char *)0x0;
  uVar11 = 0;
  if (bVar3) {
    local_150 = rglVarString::vftable;
    if (local_148 != 0) {
      FUN_18074b280();
    }
    local_148 = 0;
    local_138 = local_138 & 0xffffffff00000000;
    local_150 = rglString_base::vftable;
  }
  lVar29 = xml_parse_vec3_string(param_3,"pitch_roll_yaw",&local_210);
  if (lVar29 != 0) {
    *(undefined4 *)(param_1 + 0x300) = (undefined4)local_210;
    *(undefined4 *)(param_1 + 0x304) = local_210._4_4_;
    *(undefined4 *)(param_1 + 0x308) = (undefined4)uStack_208;
    *(undefined4 *)(param_1 + 0x30c) = uStack_208._4_4_;
    *(undefined1 *)(param_1 + 800) = 1;
  }
  local_res10 = 0;
  lVar29 = xml_parse_vec2_string(param_3,"scale",&local_res10);
  if (lVar29 != 0) {
    *(longlong *)(param_1 + 0x324) = local_res10;
    *(undefined1 *)(param_1 + 0x334) = 1;
  }
  local_res10 = 0;
  lVar29 = xml_parse_vec2_string(param_3,"shear",&local_res10);
  if (lVar29 != 0) {
    *(longlong *)(param_1 + 0x338) = local_res10;
    *(undefined1 *)(param_1 + 0x348) = 1;
  }
  local_res10 = 0;
  lVar29 = xml_parse_vec2_string(param_3,"position_offset",&local_res10);
  if (lVar29 != 0) {
    *(longlong *)(param_1 + 0x34c) = local_res10;
    *(undefined1 *)(param_1 + 0x35c) = 1;
  }
  local_res20[0] = local_res20[0] & 0xffffff00;
  tixml_helper_get_bool_attribute(param_3,"is_flora_layer",local_res20);
  *(undefined1 *)(param_1 + 0x381) = (undefined1)local_res20[0];
  local_res20[0] = local_res20[0] & 0xffffff00;
  tixml_helper_get_bool_attribute(param_3,"is_mesh_blend_layer",local_res20);
  *(undefined1 *)(param_1 + 0x382) = (undefined1)local_res20[0];
  local_130 = rglVarString::vftable;
  local_118 = 0;
  local_128 = (void *)0x0;
  local_120 = 0;
  pcVar18 = "physics_material";
  do {
    pcVar27 = pcVar18;
    pcVar18 = pcVar27 + 1;
  } while (*pcVar18 != '\0');
  puVar21 = *(undefined8 **)(param_3 + 0x40);
  for (puVar24 = puVar21; puVar24 != (undefined8 *)0x0; puVar24 = (undefined8 *)puVar24[6]) {
    pcVar18 = (char *)*puVar24;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar28 = pcVar33;
    }
    else {
      pcVar28 = (char *)puVar24[2];
    }
    if (pcVar28 == pcVar27 + -0x180aedf8f) {
      pcVar28 = pcVar18 + (longlong)pcVar28;
      if (pcVar28 <= pcVar18) {
LAB_18022ef50:
        puVar17 = (undefined1 *)puVar24[1];
        goto LAB_18022efc4;
      }
      lVar29 = (longlong)"physics_material" - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar29]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar28 <= pcVar18) goto LAB_18022ef50;
      }
    }
  }
  pcVar18 = "material";
  do {
    pcVar27 = pcVar18;
    pcVar18 = pcVar27 + 1;
  } while (*pcVar18 != '\0');
  do {
    if (puVar21 == (undefined8 *)0x0) goto LAB_18022efdd;
    pcVar18 = (char *)*puVar21;
    if (pcVar18 == (char *)0x0) {
      pcVar18 = &DAT_180e57a6c;
      pcVar28 = pcVar33;
    }
    else {
      pcVar28 = (char *)puVar21[2];
    }
    if (pcVar28 == pcVar27 + -0x180ae747f) {
      pcVar28 = pcVar18 + (longlong)pcVar28;
      if (pcVar28 <= pcVar18) {
LAB_18022efc0:
        puVar17 = (undefined1 *)puVar21[1];
LAB_18022efc4:
        puVar30 = &DAT_180e57a6c;
        if (puVar17 != (undefined1 *)0x0) {
          puVar30 = puVar17;
        }
        (*(code *)rglVarString::vftable[2])(&local_130,puVar30);
LAB_18022efdd:
        uVar13 = local_120;
        uVar20 = (ulonglong)local_120;
        if (0 < (int)local_120) {
          pcVar18 = pcVar33;
          if (local_120 == 4) {
            while (pcVar27 = pcVar18 + 1,
                  *(char *)((longlong)local_128 + (longlong)pcVar18) == pcVar18[0x180aee4e4]) {
              pcVar18 = pcVar27;
              if (pcVar27 == (char *)0x5) goto LAB_18022f06a;
            }
          }
          if (local_128 != (void *)0x0) {
            FUN_180722b50(param_1 + 0x1f8,local_120);
          }
          if (uVar13 != 0) {
            memcpy(*(void **)(param_1 + 0x200),local_128,uVar20);
          }
          *(uint *)(param_1 + 0x208) = uVar13;
          if (*(longlong *)(param_1 + 0x200) != 0) {
            *(undefined1 *)(uVar20 + *(longlong *)(param_1 + 0x200)) = 0;
          }
          *(undefined4 *)(param_1 + 0x214) = local_118._4_4_;
          *(undefined1 *)(param_1 + 0x238) = 1;
        }
LAB_18022f06a:
        pcVar18 = "detail_level_adjustment";
        do {
          pcVar27 = pcVar18;
          pcVar18 = pcVar27 + 1;
        } while (*pcVar18 != '\0');
        for (puVar21 = *(undefined8 **)(param_3 + 0x40); puVar21 != (undefined8 *)0x0;
            puVar21 = (undefined8 *)puVar21[6]) {
          pcVar18 = (char *)*puVar21;
          if (pcVar18 == (char *)0x0) {
            pcVar18 = &DAT_180e57a6c;
            pcVar28 = pcVar33;
          }
          else {
            pcVar28 = (char *)puVar21[2];
          }
          if (pcVar28 == pcVar27 + -0x180af2af7) {
            pcVar28 = pcVar28 + (longlong)pcVar18;
            if (pcVar28 <= pcVar18) {
LAB_18022f0d4:
              pcVar18 = &DAT_180e57a6c;
              if ((char *)puVar21[1] != (char *)0x0) {
                pcVar18 = (char *)puVar21[1];
              }
              uVar20 = 0xffffffffffffffff;
              do {
                uVar20 = uVar20 + 1;
              } while (pcVar18[uVar20] != '\0');
              if (((uVar20 < 3) || (*pcVar18 != '0')) ||
                 (pcVar27 = "%X", (pcVar18[1] + 0xa8U & 0xdf) != 0)) {
                pcVar27 = "%u";
              }
              sscanf(pcVar18,pcVar27,local_res20);
              *(uint *)(param_1 + 0x294) = local_res20[0];
              *(undefined1 *)(param_1 + 0x29c) = 1;
              break;
            }
            lVar29 = (longlong)"detail_level_adjustment" - (longlong)pcVar18;
            while (*pcVar18 == pcVar18[lVar29]) {
              pcVar18 = pcVar18 + 1;
              if (pcVar28 <= pcVar18) goto LAB_18022f0d4;
            }
          }
        }
        local_190 = rglVarString::vftable;
        local_178 = 0;
        local_188 = (undefined1 *)0x0;
        local_180 = 0;
        local_150 = rglVarString::vftable;
        local_138 = 0;
        local_148 = 0;
        local_140 = 0;
        local_110 = rglVarString::vftable;
        local_f8 = 0;
        local_108 = 0;
        local_100 = 0;
        local_b0 = rglVarString::vftable;
        local_98 = 0;
        local_a8 = 0;
        local_a0 = 0;
        local_d0 = rglVarString::vftable;
        local_b8 = 0;
        local_c8 = 0;
        local_c0 = 0;
        local_f0 = rglVarString::vftable;
        local_d8 = 0;
        local_e8 = 0;
        local_e0 = 0;
        local_1d0 = rglVarString::vftable;
        local_1b8 = 0;
        local_1c8 = (char *)0x0;
        local_1c0 = 0;
        lVar29 = string_linked_list_find_len(param_3,"textures",0);
        if (lVar29 != 0) {
          local_1b0 = rglVarString::vftable;
          local_198 = 0;
          local_1a8 = (char *)0x0;
          local_1a0 = 0;
          puVar21 = (undefined8 *)string_linked_list_find_len(lVar29,"texture",0);
          if (puVar21 != (undefined8 *)0x0) {
LAB_18022f2b0:
            lVar29 = xml_find_attribute(puVar21,&DAT_180af2174);
            if (lVar29 != 0) {
              puVar17 = &DAT_180e57a6c;
              if (*(undefined1 **)(lVar29 + 8) != (undefined1 *)0x0) {
                puVar17 = *(undefined1 **)(lVar29 + 8);
              }
              (*(code *)local_1b0[2])(&local_1b0,puVar17);
            }
            pcVar18 = local_1a8;
            if (local_1a0 == 10) {
              iVar12 = strcmp(local_1a8,"diffusemap");
              pcVar27 = pcVar33;
              if (iVar12 != 0) goto LAB_18022f4a3;
LAB_18022f3d1:
              pcVar27 = pcVar27 + param_1;
              local_1f0 = rglVarString::vftable;
              local_1d8 = 0;
              local_1e8 = (void *)0x0;
              local_1e0 = 0;
              lVar29 = xml_find_attribute(puVar21,&DAT_180ae5f90);
              if (lVar29 != 0) {
                puVar17 = &DAT_180e57a6c;
                if (*(undefined1 **)(lVar29 + 8) != (undefined1 *)0x0) {
                  puVar17 = *(undefined1 **)(lVar29 + 8);
                }
                (*(code *)local_1f0[2])(&local_1f0,puVar17);
                uVar13 = local_1e0;
                uVar20 = (ulonglong)local_1e0;
                if (local_1e8 != (void *)0x0) {
                  FUN_180722b50(pcVar27,uVar20);
                }
                if (uVar13 != 0) {
                  memcpy(*(void **)(pcVar27 + 8),local_1e8,uVar20);
                }
                *(uint *)(pcVar27 + 0x10) = uVar13;
                if (*(longlong *)(pcVar27 + 8) != 0) {
                  *(undefined1 *)(uVar20 + *(longlong *)(pcVar27 + 8)) = 0;
                }
                *(undefined4 *)(pcVar27 + 0x1c) = local_1d8._4_4_;
                pcVar27[0x40] = '\x01';
              }
              local_1f0 = rglVarString::vftable;
              if (local_1e8 != (void *)0x0) {
                FUN_18074b280();
              }
              local_1e8 = (char *)0x0;
              local_1d8 = local_1d8 & 0xffffffff00000000;
              local_1f0 = rglString_base::vftable;
            }
            else {
              pcVar27 = pcVar33;
              if (local_1a0 == 7) {
                do {
                  pcVar28 = pcVar27;
                  if (local_1a8[(longlong)pcVar28] != pcVar28[0x180af2b30]) goto LAB_18022f4a3;
                  pcVar27 = pcVar28 + 1;
                } while (pcVar28 + 1 != &DAT_00000008);
                pcVar27 = (char *)(ulonglong)((int)pcVar28 + 0x41);
                goto LAB_18022f3d1;
              }
              if (local_1a0 == 9) {
                iVar12 = strcmp(local_1a8,"normalmap");
                if (iVar12 != 0) goto LAB_18022f4a3;
                pcVar27 = (char *)0x90;
                goto LAB_18022f3d1;
              }
              if (local_1a0 == 0xb) {
                iVar12 = strcmp(local_1a8,"specularmap");
                if (iVar12 != 0) goto LAB_18022f4a3;
                pcVar27 = (char *)0xd8;
                goto LAB_18022f3d1;
              }
              if (local_1a0 != 0xc) {
                if ((local_1a0 != 0xf) ||
                   (iVar12 = strcmp(local_1a8,"displacementmap"), iVar12 != 0)) goto LAB_18022f4a3;
                pcVar27 = (char *)0x1b0;
                goto LAB_18022f3d1;
              }
              iVar12 = strcmp(local_1a8,"splattingmap");
              if (iVar12 == 0) {
                pcVar27 = (char *)0x120;
                goto LAB_18022f3d1;
              }
LAB_18022f4a3:
              puVar17 = &DAT_180a6d643;
              if (*(undefined1 **)(param_1 + 0x390) != (undefined1 *)0x0) {
                puVar17 = *(undefined1 **)(param_1 + 0x390);
              }
              pcVar27 = "";
              if (pcVar18 != (char *)0x0) {
                pcVar27 = pcVar18;
              }
              FUN_180722320("Unknown texture type(%s) for texture layer(%s)",pcVar27,puVar17);
            }
            pcVar18 = "texture";
            do {
              pcVar27 = pcVar18;
              pcVar18 = pcVar27 + 1;
            } while (*pcVar18 != '\0');
            puVar21 = (undefined8 *)puVar21[0xb];
            if (puVar21 != (undefined8 *)0x0) {
              do {
                pcVar18 = (char *)*puVar21;
                if (pcVar18 == (char *)0x0) {
                  pcVar18 = &DAT_180e57a6c;
                  pcVar28 = pcVar33;
                }
                else {
                  pcVar28 = (char *)puVar21[2];
                }
                if (pcVar28 == pcVar27 + -0x180af21a7) {
                  pcVar28 = pcVar28 + (longlong)pcVar18;
                  if (pcVar28 <= pcVar18) goto LAB_18022f2b0;
                  lVar29 = (longlong)"texture" - (longlong)pcVar18;
                  while (*pcVar18 == pcVar18[lVar29]) {
                    pcVar18 = pcVar18 + 1;
                    if (pcVar28 <= pcVar18) goto LAB_18022f2b0;
                  }
                }
                puVar21 = (undefined8 *)puVar21[0xb];
                if (puVar21 == (undefined8 *)0x0) break;
              } while( true );
            }
            ppuVar34 = (undefined **)(param_1 + 0x388);
            param_3 = local_res18;
          }
          local_1b0 = rglVarString::vftable;
          if (local_1a8 != (char *)0x0) {
            FUN_18074b280();
          }
          local_1a8 = (char *)0x0;
          local_198 = local_198 & 0xffffffff00000000;
          local_1b0 = rglString_base::vftable;
        }
        lVar29 = string_linked_list_find_len(param_3,"layer_flags",0);
        if (lVar29 != 0) {
          local_210 = rglVarString::vftable;
          local_1f8 = 0;
          uStack_208 = (char *)0x0;
          local_200 = 0;
          puVar21 = (undefined8 *)string_linked_list_find_len(lVar29,&DAT_180ae995c,0);
          pcVar18 = pcVar33;
          iVar12 = local_200;
          if (puVar21 != (undefined8 *)0x0) {
LAB_18022f5f0:
            lVar29 = xml_find_attribute(puVar21,&DAT_180ae5f90);
            if (lVar29 != 0) {
              puVar17 = &DAT_180e57a6c;
              if (*(undefined1 **)(lVar29 + 8) != (undefined1 *)0x0) {
                puVar17 = *(undefined1 **)(lVar29 + 8);
              }
              (*(code *)local_210[2])(&local_210,puVar17);
              iVar12 = local_200;
            }
            uVar13 = (uint)pcVar18;
            if (iVar12 == 0xc) {
              iVar14 = strcmp(uStack_208,"use_parallax");
              if ((iVar14 == 0) && (lVar29 = xml_find_attribute(puVar21,"value"), lVar29 != 0)) {
                puVar17 = &DAT_180e57a6c;
                if (*(undefined1 **)(lVar29 + 8) != (undefined1 *)0x0) {
                  puVar17 = *(undefined1 **)(lVar29 + 8);
                }
                (*(code *)local_210[2])(&local_210,puVar17);
                pcVar27 = pcVar33;
                iVar12 = local_200;
                if (local_200 == 4) {
                  do {
                    pcVar18 = pcVar27;
                    bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
                    if (!bVar36) goto LAB_18022f6b9;
                    pcVar27 = pcVar18 + 1;
                  } while (pcVar18 + 1 != (char *)0x5);
                  bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
LAB_18022f6b9:
                  uVar15 = uVar13 | 2;
                  if (!bVar36) {
                    uVar15 = uVar13;
                  }
                  pcVar18 = (char *)(ulonglong)uVar15;
                }
              }
            }
            else if (iVar12 == 0x18) {
              iVar14 = strcmp(uStack_208,"use_displacement_mapping");
              if (iVar14 == 0) {
                lVar29 = xml_find_attribute(puVar21,"value");
                if (lVar29 != 0) {
                  puVar17 = &DAT_180e57a6c;
                  if (*(undefined1 **)(lVar29 + 8) != (undefined1 *)0x0) {
                    puVar17 = *(undefined1 **)(lVar29 + 8);
                  }
                  (*(code *)local_210[2])(&local_210,puVar17);
                  pcVar27 = pcVar33;
                  iVar12 = local_200;
                  if (local_200 == 4) {
                    do {
                      pcVar18 = pcVar27;
                      bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
                      if (!bVar36) goto LAB_18022f769;
                      pcVar27 = pcVar18 + 1;
                    } while (pcVar18 + 1 != (char *)0x5);
                    bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
LAB_18022f769:
                    uVar15 = uVar13 | 4;
                    if (!bVar36) {
                      uVar15 = uVar13;
                    }
                    pcVar18 = (char *)(ulonglong)uVar15;
                  }
                }
              }
              else {
                iVar14 = strcmp(uStack_208,"use_randomized_normalmap");
                if ((iVar14 == 0) && (lVar29 = xml_find_attribute(puVar21,"value"), lVar29 != 0)) {
                  puVar17 = &DAT_180e57a6c;
                  if (*(undefined1 **)(lVar29 + 8) != (undefined1 *)0x0) {
                    puVar17 = *(undefined1 **)(lVar29 + 8);
                  }
                  (*(code *)local_210[2])(&local_210,puVar17);
                  pcVar27 = pcVar33;
                  iVar12 = local_200;
                  if (local_200 == 4) {
                    do {
                      pcVar18 = pcVar27;
                      bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
                      if (!bVar36) goto LAB_18022f819;
                      pcVar27 = pcVar18 + 1;
                    } while (pcVar18 + 1 != (char *)0x5);
                    bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
LAB_18022f819:
                    uVar15 = uVar13 | 0x40;
                    if (!bVar36) {
                      uVar15 = uVar13;
                    }
                    pcVar18 = (char *)(ulonglong)uVar15;
                  }
                }
              }
            }
            else if (iVar12 == 0x21) {
              iVar14 = strcmp(uStack_208,"use_transparency_of_diffuse_alpha");
              if ((iVar14 == 0) && (lVar29 = xml_find_attribute(puVar21,"value"), lVar29 != 0)) {
                puVar17 = &DAT_180e57a6c;
                if (*(undefined1 **)(lVar29 + 8) != (undefined1 *)0x0) {
                  puVar17 = *(undefined1 **)(lVar29 + 8);
                }
                (*(code *)local_210[2])(&local_210,puVar17);
                pcVar27 = pcVar33;
                iVar12 = local_200;
                if (local_200 == 4) {
                  do {
                    pcVar18 = pcVar27;
                    bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
                    if (!bVar36) goto LAB_18022f8c9;
                    pcVar27 = pcVar18 + 1;
                  } while (pcVar18 + 1 != (char *)0x5);
                  bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
LAB_18022f8c9:
                  uVar15 = uVar13 | 0x20;
                  if (!bVar36) {
                    uVar15 = uVar13;
                  }
                  pcVar18 = (char *)(ulonglong)uVar15;
                }
              }
            }
            else if (iVar12 == 0x20) {
              iVar14 = strcmp(uStack_208,"use_transparency_of_ground_slope");
              if ((iVar14 == 0) && (lVar29 = xml_find_attribute(puVar21,"value"), lVar29 != 0)) {
                puVar17 = &DAT_180e57a6c;
                if (*(undefined1 **)(lVar29 + 8) != (undefined1 *)0x0) {
                  puVar17 = *(undefined1 **)(lVar29 + 8);
                }
                (*(code *)local_210[2])(&local_210,puVar17);
                pcVar27 = pcVar33;
                iVar12 = local_200;
                if (local_200 == 4) {
                  do {
                    pcVar18 = pcVar27;
                    bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
                    if (!bVar36) goto LAB_18022f979;
                    pcVar27 = pcVar18 + 1;
                  } while (pcVar18 + 1 != (char *)0x5);
                  bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
LAB_18022f979:
                  uVar15 = uVar13 | 0x10;
                  if (!bVar36) {
                    uVar15 = uVar13;
                  }
                  pcVar18 = (char *)(ulonglong)uVar15;
                }
              }
            }
            else if (iVar12 == 0xf) {
              iVar14 = strcmp(uStack_208,"use_dxt5_normal");
              if ((iVar14 == 0) && (lVar29 = xml_find_attribute(puVar21,"value"), lVar29 != 0)) {
                puVar17 = &DAT_180e57a6c;
                if (*(undefined1 **)(lVar29 + 8) != (undefined1 *)0x0) {
                  puVar17 = *(undefined1 **)(lVar29 + 8);
                }
                (*(code *)local_210[2])(&local_210,puVar17);
                pcVar27 = pcVar33;
                iVar12 = local_200;
                if (local_200 == 4) {
                  do {
                    pcVar18 = pcVar27;
                    bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
                    if (!bVar36) goto LAB_18022fa29;
                    pcVar27 = pcVar18 + 1;
                  } while (pcVar18 + 1 != (char *)0x5);
                  bVar36 = uStack_208[(longlong)pcVar18] == pcVar18[0x180ae91b8];
LAB_18022fa29:
                  uVar15 = uVar13 | 0x80;
                  if (!bVar36) {
                    uVar15 = uVar13;
                  }
                  pcVar18 = (char *)(ulonglong)uVar15;
                }
              }
            }
            else if (((iVar12 == 0x17) &&
                     (iVar14 = strcmp(uStack_208,"use_six_side_uv_mapping"), iVar14 == 0)) &&
                    (lVar29 = xml_find_attribute(puVar21,"value"), lVar29 != 0)) {
              puVar17 = &DAT_180e57a6c;
              if (*(undefined1 **)(lVar29 + 8) != (undefined1 *)0x0) {
                puVar17 = *(undefined1 **)(lVar29 + 8);
              }
              (*(code *)local_210[2])(&local_210,puVar17);
              pcVar27 = pcVar33;
              iVar12 = local_200;
              if (local_200 == 4) {
                do {
                  pcVar28 = pcVar27 + 1;
                  if (uStack_208[(longlong)pcVar27] != pcVar27[0x180ae91b8]) goto LAB_18022fad8;
                  pcVar27 = pcVar28;
                } while (pcVar28 != (char *)0x5);
                pcVar18 = (char *)(ulonglong)(uVar13 | 0x200);
              }
            }
LAB_18022fad8:
            uVar11 = SUB84(pcVar18,0);
            pcVar27 = "flag";
            do {
              pcVar28 = pcVar27;
              pcVar27 = pcVar28 + 1;
            } while (*pcVar27 != '\0');
            puVar21 = (undefined8 *)puVar21[0xb];
            if (puVar21 != (undefined8 *)0x0) {
              do {
                pcVar27 = (char *)*puVar21;
                if (pcVar27 == (char *)0x0) {
                  pcVar27 = &DAT_180e57a6c;
                  pcVar22 = pcVar33;
                }
                else {
                  pcVar22 = (char *)puVar21[2];
                }
                if (pcVar22 == pcVar28 + -0x180ae995b) {
                  pcVar22 = pcVar27 + (longlong)pcVar22;
                  if (pcVar22 <= pcVar27) goto LAB_18022f5f0;
                  lVar29 = (longlong)&DAT_180ae995c - (longlong)pcVar27;
                  while (*pcVar27 == pcVar27[lVar29]) {
                    pcVar27 = pcVar27 + 1;
                    if (pcVar22 <= pcVar27) goto LAB_18022f5f0;
                  }
                }
                puVar21 = (undefined8 *)puVar21[0xb];
                if (puVar21 == (undefined8 *)0x0) break;
              } while( true );
            }
          }
          *(undefined4 *)(param_1 + 0x288) = uVar11;
          *(undefined1 *)(param_1 + 0x290) = 1;
          local_210 = rglVarString::vftable;
          if (uStack_208 != (char *)0x0) {
            FUN_18074b280();
          }
          uStack_208 = (char *)0x0;
          local_1f8 = local_1f8 & 0xffffffff00000000;
          local_210 = rglString_base::vftable;
        }
        lVar29 = xml_find_attribute(param_3,"bigdetailmap_mode");
        if (lVar29 != 0) {
          pcVar33 = &DAT_180e57a6c;
          if (*(char **)(lVar29 + 8) != (char *)0x0) {
            pcVar33 = *(char **)(lVar29 + 8);
          }
          uVar20 = 0xffffffffffffffff;
          do {
            uVar20 = uVar20 + 1;
          } while (pcVar33[uVar20] != '\0');
          if (((uVar20 < 3) || (*pcVar33 != '0')) ||
             (pcVar18 = "%X", (pcVar33[1] + 0xa8U & 0xdf) != 0)) {
            pcVar18 = "%u";
          }
          sscanf(pcVar33,pcVar18,local_res20);
          *(uint *)(param_1 + 0x240) = local_res20[0];
          *(undefined1 *)(param_1 + 0x248) = 1;
        }
        lVar29 = xml_find_attribute(param_3,"bigdetailmap_weight");
        if (lVar29 != 0) {
          pcVar33 = &DAT_180e57a6c;
          if (*(char **)(lVar29 + 8) != (char *)0x0) {
            pcVar33 = *(char **)(lVar29 + 8);
          }
          sscanf(pcVar33,"%f",local_res20);
          *(uint *)(param_1 + 0x24c) = local_res20[0];
          *(undefined1 *)(param_1 + 0x254) = 1;
        }
        lVar29 = xml_find_attribute(param_3,"elevation_amount");
        if (lVar29 != 0) {
          pcVar33 = &DAT_180e57a6c;
          if (*(char **)(lVar29 + 8) != (char *)0x0) {
            pcVar33 = *(char **)(lVar29 + 8);
          }
          sscanf(pcVar33,"%f",local_res20);
          *(uint *)(param_1 + 0x2a0) = local_res20[0];
          *(undefined1 *)(param_1 + 0x2a8) = 1;
        }
        lVar29 = xml_find_attribute(param_3,"parallax_amount");
        if (lVar29 != 0) {
          pcVar33 = &DAT_180e57a6c;
          if (*(char **)(lVar29 + 8) != (char *)0x0) {
            pcVar33 = *(char **)(lVar29 + 8);
          }
          sscanf(pcVar33,"%f",local_res20);
          *(uint *)(param_1 + 0x2ac) = local_res20[0];
          *(undefined1 *)(param_1 + 0x2b4) = 1;
        }
        lVar29 = xml_find_attribute(param_3,"ground_slope_scale");
        if (lVar29 != 0) {
          pcVar33 = &DAT_180e57a6c;
          if (*(char **)(lVar29 + 8) != (char *)0x0) {
            pcVar33 = *(char **)(lVar29 + 8);
          }
          sscanf(pcVar33,"%f",local_res20);
          *(uint *)(param_1 + 0x2b8) = local_res20[0];
          *(undefined1 *)(param_1 + 0x2c0) = 1;
        }
        lVar29 = xml_parse_vec3_string(param_3,"albedo_factor_color",&local_210);
        if (lVar29 != 0) {
          *(undefined4 *)(param_1 + 0x2d0) = (undefined4)local_210;
          *(undefined4 *)(param_1 + 0x2d4) = local_210._4_4_;
          *(undefined4 *)(param_1 + 0x2d8) = (undefined4)uStack_208;
          *(undefined4 *)(param_1 + 0x2dc) = uStack_208._4_4_;
          *(undefined1 *)(param_1 + 0x2f0) = 1;
        }
        lVar29 = xml_find_attribute(param_3,"albedo_factor_mode");
        if (lVar29 != 0) {
          pcVar33 = &DAT_180e57a6c;
          if (*(char **)(lVar29 + 8) != (char *)0x0) {
            pcVar33 = *(char **)(lVar29 + 8);
          }
          uVar20 = 0xffffffffffffffff;
          do {
            uVar20 = uVar20 + 1;
          } while (pcVar33[uVar20] != '\0');
          if (((uVar20 < 3) || (*pcVar33 != '0')) ||
             (pcVar18 = "%X", (pcVar33[1] + 0xa8U & 0xdf) != 0)) {
            pcVar18 = "%u";
          }
          sscanf(pcVar33,pcVar18,local_res20);
          *(uint *)(param_1 + 0x2f4) = local_res20[0];
          *(undefined1 *)(param_1 + 0x2fc) = 1;
        }
        lVar29 = xml_find_attribute(param_3,"smooth_blend_amount");
        if (lVar29 != 0) {
          pcVar33 = &DAT_180e57a6c;
          if (*(char **)(lVar29 + 8) != (char *)0x0) {
            pcVar33 = *(char **)(lVar29 + 8);
          }
          sscanf(pcVar33,"%f",local_res20);
          *(uint *)(param_1 + 0x2c4) = local_res20[0];
          *(undefined1 *)(param_1 + 0x2cc) = 1;
        }
        lVar29 = xml_find_attribute(param_3,"bigdetailmap_scale_x");
        if (lVar29 != 0) {
          pcVar33 = &DAT_180e57a6c;
          if (*(char **)(lVar29 + 8) != (char *)0x0) {
            pcVar33 = *(char **)(lVar29 + 8);
          }
          sscanf(pcVar33,"%f",local_res20);
          *(uint *)(param_1 + 600) = local_res20[0];
          *(undefined1 *)(param_1 + 0x260) = 1;
        }
        lVar29 = xml_find_attribute(param_3,"bigdetailmap_scale_y");
        if (lVar29 != 0) {
          pcVar33 = &DAT_180e57a6c;
          if (*(char **)(lVar29 + 8) != (char *)0x0) {
            pcVar33 = *(char **)(lVar29 + 8);
          }
          sscanf(pcVar33,"%f",local_res20);
          *(uint *)(param_1 + 0x264) = local_res20[0];
          *(undefined1 *)(param_1 + 0x26c) = 1;
        }
        lVar29 = xml_find_attribute(param_3,"bigdetailmap_scale_x");
        if (lVar29 != 0) {
          pcVar33 = &DAT_180e57a6c;
          if (*(char **)(lVar29 + 8) != (char *)0x0) {
            pcVar33 = *(char **)(lVar29 + 8);
          }
          sscanf(pcVar33,"%f",local_res20);
          *(uint *)(param_1 + 0x270) = local_res20[0];
          *(undefined1 *)(param_1 + 0x278) = 1;
        }
        lVar29 = xml_find_attribute(param_3,"bigdetailmap_scale_y");
        if (lVar29 != 0) {
          pcVar33 = &DAT_180e57a6c;
          if (*(char **)(lVar29 + 8) != (char *)0x0) {
            pcVar33 = *(char **)(lVar29 + 8);
          }
          sscanf(pcVar33,"%f",local_res20);
          *(uint *)(param_1 + 0x27c) = local_res20[0];
          *(undefined1 *)(param_1 + 0x284) = 1;
        }
        local_1c8 = (char *)0x0;
        local_1b8 = local_1b8 & 0xffffffff00000000;
        local_1d0 = rglString_base::vftable;
        local_e8 = 0;
        local_d8 = local_d8 & 0xffffffff00000000;
        local_f0 = rglString_base::vftable;
        local_c8 = 0;
        local_b8 = local_b8 & 0xffffffff00000000;
        local_d0 = rglString_base::vftable;
        local_a8 = 0;
        local_98 = local_98 & 0xffffffff00000000;
        local_b0 = rglString_base::vftable;
        local_108 = 0;
        local_f8 = local_f8 & 0xffffffff00000000;
        local_110 = rglString_base::vftable;
        local_148 = 0;
        local_138 = local_138 & 0xffffffff00000000;
        local_150 = rglString_base::vftable;
        local_188 = (undefined1 *)0x0;
        local_178 = local_178 & 0xffffffff00000000;
        local_190 = rglString_base::vftable;
        local_130 = rglVarString::vftable;
        if (local_128 != (void *)0x0) {
          FUN_18074b280();
        }
        local_128 = (void *)0x0;
        local_118 = local_118 & 0xffffffff00000000;
        local_130 = rglString_base::vftable;
        local_170 = rglVarString::vftable;
        if (local_168 != (char *)0x0) {
          FUN_18074b280();
        }
        local_168 = (char *)0x0;
        local_158 = local_158 & 0xffffffff00000000;
        local_170 = rglString_base::vftable;
        lVar29 = string_linked_list_find_len(param_3,"meshes",0);
        if (lVar29 == 0) {
          return;
        }
        uVar19 = FUN_180724280();
        FUN_180722e70(&local_190,uVar19);
        puVar21 = (undefined8 *)string_linked_list_find_len(lVar29,&DAT_180af2d5c,0);
        uVar10 = _UNK_180b28778;
        uVar9 = _DAT_180b28770;
        uVar8 = _UNK_180b28758;
        uVar7 = _DAT_180b28750;
        uVar6 = _UNK_180b28728;
        uVar19 = _DAT_180b28720;
        if (puVar21 == (undefined8 *)0x0) goto LAB_18023026e;
LAB_1802300a0:
        puVar24 = (undefined8 *)0x0;
        piVar23 = (int *)crash_write_dump(DAT_180d9d9a8,0x48,4,3);
        *piVar23 = -1;
        piVar23[1] = -0x40800000;
        piVar23[2] = 0;
        piVar23[3] = 0x43480000;
        piVar23[4] = 0x3e99999a;
        *(undefined8 *)(piVar23 + 6) = uVar19;
        *(undefined8 *)(piVar23 + 8) = uVar6;
        *(undefined8 *)(piVar23 + 10) = uVar9;
        *(undefined8 *)(piVar23 + 0xc) = uVar10;
        piVar23[5] = 0x3f000000;
        *(undefined8 *)(piVar23 + 0xe) = uVar7;
        *(undefined8 *)(piVar23 + 0x10) = uVar8;
        flora_layer_properties_parse(piVar23,puVar21);
        if ((*piVar23 < 0) ||
           ((int)(*(longlong *)(DAT_180d91df8 + 0xd0) - *(longlong *)(DAT_180d91df8 + 200) >> 3) <=
            *piVar23)) {
          FUN_18074b280(piVar23);
        }
        else {
          puVar32 = *(undefined8 **)(param_1 + 0x368);
          if (puVar32 < *(undefined8 **)(param_1 + 0x370)) {
            *(undefined8 **)(param_1 + 0x368) = puVar32 + 1;
            *puVar32 = piVar23;
          }
          else {
            _Src = *(undefined8 **)(param_1 + 0x360);
            lVar29 = (longlong)puVar32 - (longlong)_Src >> 3;
            if (lVar29 == 0) {
              lVar29 = 1;
LAB_18023016e:
              puVar24 = (undefined8 *)
                        crash_write_memory_dump_core(DAT_180d9d9a8,lVar29 * 8,*(undefined1 *)(param_1 + 0x378));
              puVar32 = *(undefined8 **)(param_1 + 0x368);
              _Src = *(undefined8 **)(param_1 + 0x360);
            }
            else {
              lVar29 = lVar29 * 2;
              if (lVar29 != 0) goto LAB_18023016e;
            }
            puVar26 = puVar24;
            if (_Src != puVar32) {
              pvVar25 = memmove(puVar24,_Src,(longlong)puVar32 - (longlong)_Src);
              puVar26 = (undefined8 *)
                        ((longlong)pvVar25 + ((longlong)puVar32 - (longlong)_Src >> 3) * 8);
            }
            *puVar26 = piVar23;
            if (*(longlong *)(param_1 + 0x360) != 0) {
              FUN_18074b280();
            }
            *(undefined8 **)(param_1 + 0x360) = puVar24;
            *(undefined8 **)(param_1 + 0x368) = puVar26 + 1;
            *(undefined8 **)(param_1 + 0x370) = puVar24 + lVar29;
          }
        }
        pcVar33 = "mesh";
        do {
          pcVar18 = pcVar33;
          pcVar33 = pcVar18 + 1;
        } while (*pcVar33 != '\0');
        puVar21 = (undefined8 *)puVar21[0xb];
        if (puVar21 != (undefined8 *)0x0) {
          do {
            pcVar33 = (char *)*puVar21;
            if (pcVar33 == (char *)0x0) {
              pcVar27 = (char *)0x0;
              pcVar33 = &DAT_180e57a6c;
            }
            else {
              pcVar27 = (char *)puVar21[2];
            }
            if (pcVar27 == pcVar18 + -0x180af2d5b) {
              pcVar27 = pcVar33 + (longlong)pcVar27;
              if (pcVar27 <= pcVar33) goto LAB_1802300a0;
              lVar29 = (longlong)&DAT_180af2d5c - (longlong)pcVar33;
              while (*pcVar33 == pcVar33[lVar29]) {
                pcVar33 = pcVar33 + 1;
                if (pcVar27 <= pcVar33) goto LAB_1802300a0;
              }
            }
            puVar21 = (undefined8 *)puVar21[0xb];
            if (puVar21 == (undefined8 *)0x0) break;
          } while( true );
        }
LAB_18023026e:
        uVar20 = 0;
        local_190 = rglVarString::vftable;
        if (local_188 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
        local_178 = local_178 & 0xffffffff00000000;
        plVar1 = (longlong *)(param_1 + 0x360);
        lVar29 = *plVar1;
        uVar35 = uVar20;
        if (*(longlong *)(param_1 + 0x368) - lVar29 >> 3 != 0) {
          do {
            local_188 = (undefined1 *)0x0;
            local_190 = rglString_base::vftable;
            iVar12 = (int)uVar35;
            if (**(int **)(lVar29 + uVar20) < 0) {
              local_1f0 = rglVarString::vftable;
              local_1d8 = 0;
              local_1e8 = (char *)0x0;
              local_1e0 = 0;
              FUN_180722b50(&local_1f0,0x28);
              pcVar33 = local_1e8;
              uVar19 = s_An_invalid_flora_type_is_found_o_180af2de0._8_8_;
              *(undefined8 *)local_1e8 = s_An_invalid_flora_type_is_found_o_180af2de0._0_8_;
              *(undefined8 *)(local_1e8 + 8) = uVar19;
              uVar5 = s_An_invalid_flora_type_is_found_o_180af2de0._28_4_;
              uVar4 = s_An_invalid_flora_type_is_found_o_180af2de0._24_4_;
              uVar11 = s_An_invalid_flora_type_is_found_o_180af2de0._20_4_;
              *(undefined4 *)(local_1e8 + 0x10) =
                   s_An_invalid_flora_type_is_found_o_180af2de0._16_4_;
              *(undefined4 *)(local_1e8 + 0x14) = uVar11;
              *(undefined4 *)(local_1e8 + 0x18) = uVar4;
              *(undefined4 *)(local_1e8 + 0x1c) = uVar5;
              *(undefined8 *)(local_1e8 + 0x20) =
                   s_An_invalid_flora_type_is_found_o_180af2de0._32_8_;
              local_1e8[0x28] = s_An_invalid_flora_type_is_found_o_180af2de0[0x28];
              local_1e0 = 0x28;
              uVar19 = FUN_180722e70(&local_110,ppuVar34);
              uVar19 = FUN_180723070(&local_1f0,&local_150,uVar19);
              local_1d0 = rglVarString::vftable;
              local_1b8 = 0;
              local_1c8 = (char *)0x0;
              local_1c0 = 0;
              FUN_180722b50(&local_1d0,0xc);
              pcVar18 = local_1c8;
              *(undefined8 *)local_1c8 = s___Delete_it__180af2e10._0_8_;
              *(undefined4 *)(local_1c8 + 8) = s___Delete_it__180af2e10._8_4_;
              local_1c8[0xc] = s___Delete_it__180af2e10[0xc];
              local_1c0 = 0xc;
              uVar11 = FUN_180723070(uVar19,&local_190,&local_1d0);
              local_1d0 = rglVarString::vftable;
              if (pcVar18 != (char *)0x0) {
                uVar11 = FUN_18074b280(pcVar18);
              }
              local_1c8 = (char *)0x0;
              local_1b8 = local_1b8 & 0xffffffff00000000;
              local_1d0 = rglString_base::vftable;
              local_150 = rglVarString::vftable;
              if (local_148 != 0) {
                uVar11 = FUN_18074b280();
              }
              local_148 = 0;
              local_138 = local_138 & 0xffffffff00000000;
              local_150 = rglString_base::vftable;
              local_110 = rglVarString::vftable;
              if (local_108 != 0) {
                uVar11 = FUN_18074b280();
              }
              local_108 = 0;
              local_f8 = local_f8 & 0xffffffff00000000;
              local_110 = rglString_base::vftable;
              local_1f0 = rglVarString::vftable;
              if (pcVar33 != (char *)0x0) {
                uVar11 = FUN_18074b280(pcVar33);
              }
              local_1e8 = (char *)0x0;
              local_1d8 = local_1d8 & 0xffffffff00000000;
              local_1f0 = rglString_base::vftable;
              puVar17 = &DAT_180a6d643;
              if (local_188 != (undefined1 *)0x0) {
                puVar17 = local_188;
              }
              iVar14 = ui_show_messagebox(uVar11,puVar17,"Invalid Flora",0x20);
              if (iVar14 == 4) {
                plVar31 = (longlong *)*plVar1;
                if ((*(longlong *)(param_1 + 0x368) - (longlong)plVar31 & 0xfffffffffffffff8U) == 8)
                {
                  if (*plVar31 != 0) {
                    FUN_18074b280();
                  }
                  *(undefined8 *)*plVar1 = 0;
                  *(longlong *)(param_1 + 0x368) = *plVar1;
                  local_190 = rglVarString::vftable;
                  if (local_188 == (undefined1 *)0x0) {
                    return;
                  }
                  FUN_18074b280();
                  return;
                }
                if (*(longlong *)(uVar20 + (longlong)plVar31) != 0) {
                  FUN_18074b280();
                  plVar31 = (longlong *)*plVar1;
                }
                *(undefined8 *)((longlong)plVar31 + uVar20) = 0;
                lVar29 = *plVar1;
                *(undefined8 *)(uVar20 + lVar29) =
                     *(undefined8 *)
                      (lVar29 + -8 + (*(longlong *)(param_1 + 0x368) - lVar29 >> 3) * 8);
                vector_resize_zero_8byte(plVar1,(*(longlong *)(param_1 + 0x368) - *plVar1 >> 3) + -1);
                iVar12 = iVar12 + -1;
                uVar20 = uVar20 - 8;
              }
              local_190 = rglVarString::vftable;
              if (local_188 != (undefined1 *)0x0) {
                FUN_18074b280();
              }
              local_178 = local_178 & 0xffffffff00000000;
            }
            uVar35 = (ulonglong)(iVar12 + 1U);
            uVar20 = uVar20 + 8;
            lVar29 = *plVar1;
          } while ((ulonglong)(longlong)(int)(iVar12 + 1U) <
                   (ulonglong)(*(longlong *)(param_1 + 0x368) - lVar29 >> 3));
        }
        return;
      }
      lVar29 = (longlong)"material" - (longlong)pcVar18;
      while (*pcVar18 == pcVar18[lVar29]) {
        pcVar18 = pcVar18 + 1;
        if (pcVar28 <= pcVar18) goto LAB_18022efc0;
      }
    }
    puVar21 = (undefined8 *)puVar21[6];
  } while( true );
}




// Function: terrain_layer_method_1802305b0
// Purpose: terrain layer method
// Description: Renamed from FUN_1802305b0 (0x1802305b0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_1802305b0 @ 0x1802305b0 */

undefined8 terrain_layer_method_1802305b0(longlong param_1,undefined8 param_2,int param_3)

{
  if (*(char *)(param_1 + (longlong)param_3 * 0x48 + 0x40) == '\0') {
    if (*(longlong *)(param_1 + 0x3c8) == 0) {
      FUN_180722e70(param_2);
    }
    else {
      terrain_layer_method_1802305b0(*(longlong *)(param_1 + 0x3c8),param_2,param_3,(longlong)param_3 * 9,0,
                    0xfffffffffffffffe);
    }
  }
  else {
    FUN_180722e70(param_2);
  }
  return param_2;
}




// Function: terrain_layer_method_180230620
// Purpose: terrain layer method
// Description: Renamed from FUN_180230620 (0x180230620). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230620 @ 0x180230620 */

undefined8 terrain_layer_method_180230620(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(char *)(param_1 + 0x238) == '\0') {
    if (*(longlong *)(param_1 + 0x3c8) == 0) {
      FUN_180722e70(param_2,param_1 + 0x1f8,param_3,param_4,0,0xfffffffffffffffe);
    }
    else {
      terrain_layer_method_180230620(*(longlong *)(param_1 + 0x3c8));
    }
  }
  else {
    FUN_180722e70(param_2,param_1 + 0x1f8,param_3,param_4,0,0xfffffffffffffffe);
  }
  return param_2;
}




// Function: terrain_layer_method_180230690
// Purpose: terrain layer method
// Description: Renamed from FUN_180230690 (0x180230690). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230690 @ 0x180230690 */

undefined4 terrain_layer_method_180230690(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x248);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x248);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x240);
}




// Function: terrain_layer_method_1802306c0
// Purpose: terrain layer method
// Description: Renamed from FUN_1802306c0 (0x1802306c0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_1802306c0 @ 0x1802306c0 */

undefined4 terrain_layer_method_1802306c0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x254);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x254);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x24c);
}




// Function: terrain_layer_method_180230700
// Purpose: terrain layer method
// Description: Renamed from FUN_180230700 (0x180230700). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230700 @ 0x180230700 */

undefined4 terrain_layer_method_180230700(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x290);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x290);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x288);
}




// Function: terrain_layer_method_180230730
// Purpose: terrain layer method
// Description: Renamed from FUN_180230730 (0x180230730). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230730 @ 0x180230730 */

undefined4 terrain_layer_method_180230730(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x29c);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x29c);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x294);
}




// Function: terrain_layer_method_180230760
// Purpose: terrain layer method
// Description: Renamed from FUN_180230760 (0x180230760). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230760 @ 0x180230760 */

undefined4 terrain_layer_method_180230760(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x2a8);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x2a8);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x2a0);
}




// Function: terrain_layer_method_1802307a0
// Purpose: terrain layer method
// Description: Renamed from FUN_1802307a0 (0x1802307a0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_1802307a0 @ 0x1802307a0 */

undefined4 terrain_layer_method_1802307a0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x2b4);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x2b4);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x2ac);
}




// Function: terrain_layer_method_1802307e0
// Purpose: terrain layer method
// Description: Renamed from FUN_1802307e0 (0x1802307e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_1802307e0 @ 0x1802307e0 */

undefined4 terrain_layer_method_1802307e0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x2c0);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x2c0);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x2b8);
}




// Function: terrain_layer_method_180230820
// Purpose: terrain layer method
// Description: Renamed from FUN_180230820 (0x180230820). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230820 @ 0x180230820 */

undefined4 terrain_layer_method_180230820(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x2cc);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x2cc);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x2c4);
}




// Function: terrain_layer_method_180230860
// Purpose: terrain layer method
// Description: Renamed from FUN_180230860 (0x180230860). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230860 @ 0x180230860 */

undefined8 * terrain_layer_method_180230860(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 800) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_180230860(*(longlong *)(param_1 + 0x3c8));
    return param_2;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x308);
  *param_2 = *(undefined8 *)(param_1 + 0x300);
  param_2[1] = uVar1;
  return param_2;
}




// Function: terrain_layer_method_1802308b0
// Purpose: terrain layer method
// Description: Renamed from FUN_1802308b0 (0x1802308b0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_1802308b0 @ 0x1802308b0 */

undefined8 * terrain_layer_method_1802308b0(longlong param_1,undefined8 *param_2)

{
  if ((*(char *)(param_1 + 0x334) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_1802308b0(*(longlong *)(param_1 + 0x3c8));
    return param_2;
  }
  *param_2 = *(undefined8 *)(param_1 + 0x324);
  return param_2;
}




// Function: terrain_layer_method_180230900
// Purpose: terrain layer method
// Description: Renamed from FUN_180230900 (0x180230900). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230900 @ 0x180230900 */

undefined8 * terrain_layer_method_180230900(longlong param_1,undefined8 *param_2)

{
  if ((*(char *)(param_1 + 0x348) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_180230900(*(longlong *)(param_1 + 0x3c8));
    return param_2;
  }
  *param_2 = *(undefined8 *)(param_1 + 0x338);
  return param_2;
}




// Function: terrain_layer_method_180230950
// Purpose: terrain layer method
// Description: Renamed from FUN_180230950 (0x180230950). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230950 @ 0x180230950 */

undefined8 * terrain_layer_method_180230950(longlong param_1,undefined8 *param_2)

{
  if ((*(char *)(param_1 + 0x35c) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_180230950(*(longlong *)(param_1 + 0x3c8));
    return param_2;
  }
  *param_2 = *(undefined8 *)(param_1 + 0x34c);
  return param_2;
}




// Function: terrain_layer_method_1802309a0
// Purpose: terrain layer method
// Description: Renamed from FUN_1802309a0 (0x1802309a0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_1802309a0 @ 0x1802309a0 */

undefined8 * terrain_layer_method_1802309a0(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if ((*(char *)(param_1 + 0x2f0) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_1802309a0(*(longlong *)(param_1 + 0x3c8));
    return param_2;
  }
  uVar1 = *(undefined8 *)(param_1 + 0x2d8);
  *param_2 = *(undefined8 *)(param_1 + 0x2d0);
  param_2[1] = uVar1;
  return param_2;
}




// Function: terrain_layer_method_1802309f0
// Purpose: terrain layer method
// Description: Renamed from FUN_1802309f0 (0x1802309f0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_1802309f0 @ 0x1802309f0 */

undefined4 terrain_layer_method_1802309f0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x2fc);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x2fc);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x2f4);
}




// Function: terrain_layer_method_180230a20
// Purpose: terrain layer method
// Description: Renamed from FUN_180230a20 (0x180230a20). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230a20 @ 0x180230a20 */

undefined4 terrain_layer_method_180230a20(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x260);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x260);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 600);
}




// Function: terrain_layer_method_180230a60
// Purpose: terrain layer method
// Description: Renamed from FUN_180230a60 (0x180230a60). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230a60 @ 0x180230a60 */

undefined4 terrain_layer_method_180230a60(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x26c);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x26c);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x264);
}




// Function: terrain_layer_method_180230aa0
// Purpose: terrain layer method
// Description: Renamed from FUN_180230aa0 (0x180230aa0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230aa0 @ 0x180230aa0 */

undefined4 terrain_layer_method_180230aa0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x278);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x278);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x270);
}




// Function: terrain_layer_method_180230ae0
// Purpose: terrain layer method
// Description: Renamed from FUN_180230ae0 (0x180230ae0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_180230ae0 @ 0x180230ae0 */

undefined4 terrain_layer_method_180230ae0(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  
  cVar1 = *(char *)(param_1 + 0x284);
  while ((cVar1 == '\0' && (lVar2 = *(longlong *)(param_1 + 0x3c8), lVar2 != 0))) {
    cVar1 = *(char *)(lVar2 + 0x284);
    param_1 = lVar2;
  }
  return *(undefined4 *)(param_1 + 0x27c);
}




// Function: resource_texture_find_warn
// Purpose: resource texture find warn
// Description: Renamed from FUN_180230b20 (0x180230b20). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* resource_texture_find_warn @ 0x180230b20 */

undefined8 resource_texture_find_warn(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  char *pcVar5;
  char cVar6;
  int iVar7;
  longlong *local_res8;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  cVar6 = *(char *)(param_1 + 0x290);
  if (cVar6 == '\0') {
    if (*(longlong *)(param_1 + 0x3c8) == 0) {
      uVar2 = *(uint *)(param_1 + 0x288);
    }
    else {
      uVar2 = terrain_layer_method_180230700();
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x288);
  }
  if ((uVar2 & 0x20) == 0) {
    if ((cVar6 == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
      uVar2 = terrain_layer_method_180230700();
    }
    else {
      uVar2 = *(uint *)(param_1 + 0x288);
    }
    if ((uVar2 & 0x10) == 0) {
      uVar3 = terrain_layer_method_1802305b0(param_1,&local_48,0);
      plVar4 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_res8,uVar3,0);
      lVar1 = *plVar4;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      local_48 = rglVarString::vftable;
      if (local_40 != 0) {
        FUN_18074b280();
      }
      local_40 = 0;
      local_30 = 0;
      local_48 = rglString_base::vftable;
      if (lVar1 == 0) {
        if (param_2 == 0) {
          return 0;
        }
        iVar7 = *(int *)(param_2 + 0x10) + 0x24;
        FUN_180722b50(param_2,iVar7);
        uVar3 = s_Layer_should_have_a_diffuse_text_180af2e88._8_8_;
        pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
        *(undefined8 *)pcVar5 = s_Layer_should_have_a_diffuse_text_180af2e88._0_8_;
        *(undefined8 *)(pcVar5 + 8) = uVar3;
        uVar3 = s_Layer_should_have_a_diffuse_text_180af2e88._24_8_;
        *(undefined8 *)(pcVar5 + 0x10) = s_Layer_should_have_a_diffuse_text_180af2e88._16_8_;
        *(undefined8 *)(pcVar5 + 0x18) = uVar3;
        *(undefined4 *)(pcVar5 + 0x20) = s_Layer_should_have_a_diffuse_text_180af2e88._32_4_;
        pcVar5[0x24] = s_Layer_should_have_a_diffuse_text_180af2e88[0x24];
      }
      else if (*(int *)(lVar1 + 0x324) == 0xf) {
        if ((*(short *)(lVar1 + 0x32c) == 0x800) && (*(short *)(lVar1 + 0x32e) == 0x800)) {
          uVar3 = terrain_layer_method_1802305b0(param_1,&local_48,2);
          plVar4 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_res8,uVar3,0);
          lVar1 = *plVar4;
          if (local_res8 != (longlong *)0x0) {
            (**(code **)(*local_res8 + 0x38))();
          }
          local_48 = rglVarString::vftable;
          if (local_40 != 0) {
            FUN_18074b280();
          }
          local_40 = 0;
          local_30 = 0;
          local_48 = rglString_base::vftable;
          if (lVar1 == 0) {
            if (param_2 == 0) {
              return 0;
            }
            iVar7 = *(int *)(param_2 + 0x10) + 0x23;
            FUN_180722b50(param_2,iVar7);
            uVar3 = s_Layer_should_have_a_normal_textu_180af2e60._8_8_;
            pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
            *(undefined8 *)pcVar5 = s_Layer_should_have_a_normal_textu_180af2e60._0_8_;
            *(undefined8 *)(pcVar5 + 8) = uVar3;
            uVar3 = s_Layer_should_have_a_normal_textu_180af2e60._24_8_;
            *(undefined8 *)(pcVar5 + 0x10) = s_Layer_should_have_a_normal_textu_180af2e60._16_8_;
            *(undefined8 *)(pcVar5 + 0x18) = uVar3;
            *(undefined4 *)(pcVar5 + 0x20) = s_Layer_should_have_a_normal_textu_180af2e60._32_4_;
          }
          else if (*(int *)(lVar1 + 0x324) == 0x15) {
            if ((*(short *)(lVar1 + 0x32c) == 0x800) && (*(short *)(lVar1 + 0x32e) == 0x800)) {
              uVar3 = terrain_layer_method_1802305b0(param_1,&local_48,3);
              plVar4 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_res8,uVar3,0);
              lVar1 = *plVar4;
              if (local_res8 != (longlong *)0x0) {
                (**(code **)(*local_res8 + 0x38))();
              }
              local_48 = rglVarString::vftable;
              if (local_40 != 0) {
                FUN_18074b280();
              }
              local_40 = 0;
              local_30 = 0;
              local_48 = rglString_base::vftable;
              if (lVar1 == 0) {
                if (param_2 == 0) {
                  return 0;
                }
                iVar7 = *(int *)(param_2 + 0x10) + 0x25;
                FUN_180722b50(param_2,iVar7);
                uVar3 = s_Layer_should_have_a_specular_tex_180af2ee8._8_8_;
                pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8))
                ;
                *(undefined8 *)pcVar5 = s_Layer_should_have_a_specular_tex_180af2ee8._0_8_;
                *(undefined8 *)(pcVar5 + 8) = uVar3;
                uVar3 = s_Layer_should_have_a_specular_tex_180af2ee8._24_8_;
                *(undefined8 *)(pcVar5 + 0x10) = s_Layer_should_have_a_specular_tex_180af2ee8._16_8_
                ;
                *(undefined8 *)(pcVar5 + 0x18) = uVar3;
                *(undefined4 *)(pcVar5 + 0x20) = s_Layer_should_have_a_specular_tex_180af2ee8._32_4_
                ;
                *(undefined2 *)(pcVar5 + 0x24) = s_Layer_should_have_a_specular_tex_180af2ee8._36_2_
                ;
              }
              else if (*(int *)(lVar1 + 0x324) == 0xf) {
                if ((*(short *)(lVar1 + 0x32c) == 0x800) && (*(short *)(lVar1 + 0x32e) == 0x800)) {
                  return 1;
                }
                if (param_2 == 0) {
                  return 0;
                }
                iVar7 = *(int *)(param_2 + 0x10) + 0x3c;
                FUN_180722b50(param_2,iVar7);
                uVar3 = s_Layer_s_specular_texture_should_h_180af2fe0._8_8_;
                pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8))
                ;
                *(undefined8 *)pcVar5 = s_Layer_s_specular_texture_should_h_180af2fe0._0_8_;
                *(undefined8 *)(pcVar5 + 8) = uVar3;
                uVar3 = s_Layer_s_specular_texture_should_h_180af2fe0._24_8_;
                *(undefined8 *)(pcVar5 + 0x10) =
                     s_Layer_s_specular_texture_should_h_180af2fe0._16_8_;
                *(undefined8 *)(pcVar5 + 0x18) = uVar3;
                uVar3 = s_Layer_s_specular_texture_should_h_180af2fe0._40_8_;
                *(undefined8 *)(pcVar5 + 0x20) =
                     s_Layer_s_specular_texture_should_h_180af2fe0._32_8_;
                *(undefined8 *)(pcVar5 + 0x28) = uVar3;
                *(undefined8 *)(pcVar5 + 0x30) =
                     s_Layer_s_specular_texture_should_h_180af2fe0._48_8_;
                *(undefined4 *)(pcVar5 + 0x38) =
                     s_Layer_s_specular_texture_should_h_180af2fe0._56_4_;
                pcVar5[0x3c] = s_Layer_s_specular_texture_should_h_180af2fe0[0x3c];
              }
              else {
                if (param_2 == 0) {
                  return 0;
                }
                iVar7 = *(int *)(param_2 + 0x10) + 0x35;
                FUN_180722b50(param_2,iVar7);
                uVar3 = s_Layer_s_specular_texture_should_h_180af2f10._8_8_;
                pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8))
                ;
                *(undefined8 *)pcVar5 = s_Layer_s_specular_texture_should_h_180af2f10._0_8_;
                *(undefined8 *)(pcVar5 + 8) = uVar3;
                uVar3 = s_Layer_s_specular_texture_should_h_180af2f10._24_8_;
                *(undefined8 *)(pcVar5 + 0x10) =
                     s_Layer_s_specular_texture_should_h_180af2f10._16_8_;
                *(undefined8 *)(pcVar5 + 0x18) = uVar3;
                uVar3 = s_Layer_s_specular_texture_should_h_180af2f10._40_8_;
                *(undefined8 *)(pcVar5 + 0x20) =
                     s_Layer_s_specular_texture_should_h_180af2f10._32_8_;
                *(undefined8 *)(pcVar5 + 0x28) = uVar3;
                *(undefined4 *)(pcVar5 + 0x30) =
                     s_Layer_s_specular_texture_should_h_180af2f10._48_4_;
                *(undefined2 *)(pcVar5 + 0x34) =
                     s_Layer_s_specular_texture_should_h_180af2f10._52_2_;
              }
            }
            else {
              if (param_2 == 0) {
                return 0;
              }
              iVar7 = *(int *)(param_2 + 0x10) + 0x3a;
              FUN_180722b50(param_2,iVar7);
              uVar3 = s_Layer_s_normal_texture_should_ha_180af2f80._8_8_;
              pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
              *(undefined8 *)pcVar5 = s_Layer_s_normal_texture_should_ha_180af2f80._0_8_;
              *(undefined8 *)(pcVar5 + 8) = uVar3;
              uVar3 = s_Layer_s_normal_texture_should_ha_180af2f80._24_8_;
              *(undefined8 *)(pcVar5 + 0x10) = s_Layer_s_normal_texture_should_ha_180af2f80._16_8_;
              *(undefined8 *)(pcVar5 + 0x18) = uVar3;
              uVar3 = s_Layer_s_normal_texture_should_ha_180af2f80._40_8_;
              *(undefined8 *)(pcVar5 + 0x20) = s_Layer_s_normal_texture_should_ha_180af2f80._32_8_;
              *(undefined8 *)(pcVar5 + 0x28) = uVar3;
              *(undefined8 *)(pcVar5 + 0x30) = s_Layer_s_normal_texture_should_ha_180af2f80._48_8_;
              *(undefined2 *)(pcVar5 + 0x38) = s_Layer_s_normal_texture_should_ha_180af2f80._56_2_;
              pcVar5[0x3a] = s_Layer_s_normal_texture_should_ha_180af2f80[0x3a];
            }
          }
          else {
            if (param_2 == 0) {
              return 0;
            }
            iVar7 = *(int *)(param_2 + 0x10) + 0x33;
            FUN_180722b50(param_2,iVar7);
            uVar3 = s_Layer_s_normal_texture_should_ha_180af2f48._8_8_;
            pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
            *(undefined8 *)pcVar5 = s_Layer_s_normal_texture_should_ha_180af2f48._0_8_;
            *(undefined8 *)(pcVar5 + 8) = uVar3;
            uVar3 = s_Layer_s_normal_texture_should_ha_180af2f48._24_8_;
            *(undefined8 *)(pcVar5 + 0x10) = s_Layer_s_normal_texture_should_ha_180af2f48._16_8_;
            *(undefined8 *)(pcVar5 + 0x18) = uVar3;
            uVar3 = s_Layer_s_normal_texture_should_ha_180af2f48._40_8_;
            *(undefined8 *)(pcVar5 + 0x20) = s_Layer_s_normal_texture_should_ha_180af2f48._32_8_;
            *(undefined8 *)(pcVar5 + 0x28) = uVar3;
            *(undefined4 *)(pcVar5 + 0x30) = s_Layer_s_normal_texture_should_ha_180af2f48._48_4_;
          }
        }
        else {
          if (param_2 == 0) {
            return 0;
          }
          iVar7 = *(int *)(param_2 + 0x10) + 0x3b;
          FUN_180722b50(param_2,iVar7);
          uVar3 = s_Layer_s_diffuse_texture_should_h_180af2e20._8_8_;
          pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
          *(undefined8 *)pcVar5 = s_Layer_s_diffuse_texture_should_h_180af2e20._0_8_;
          *(undefined8 *)(pcVar5 + 8) = uVar3;
          uVar3 = s_Layer_s_diffuse_texture_should_h_180af2e20._24_8_;
          *(undefined8 *)(pcVar5 + 0x10) = s_Layer_s_diffuse_texture_should_h_180af2e20._16_8_;
          *(undefined8 *)(pcVar5 + 0x18) = uVar3;
          uVar3 = s_Layer_s_diffuse_texture_should_h_180af2e20._40_8_;
          *(undefined8 *)(pcVar5 + 0x20) = s_Layer_s_diffuse_texture_should_h_180af2e20._32_8_;
          *(undefined8 *)(pcVar5 + 0x28) = uVar3;
          *(undefined8 *)(pcVar5 + 0x30) = s_Layer_s_diffuse_texture_should_h_180af2e20._48_8_;
          *(undefined4 *)(pcVar5 + 0x38) = s_Layer_s_diffuse_texture_should_h_180af2e20._56_4_;
        }
      }
      else {
        if (param_2 == 0) {
          return 0;
        }
        iVar7 = *(int *)(param_2 + 0x10) + 0x35;
        FUN_180722b50(param_2,iVar7);
        uVar3 = s_Layer_s_diffuse_texture_should_h_180af2eb0._8_8_;
        pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
        *(undefined8 *)pcVar5 = s_Layer_s_diffuse_texture_should_h_180af2eb0._0_8_;
        *(undefined8 *)(pcVar5 + 8) = uVar3;
        uVar3 = s_Layer_s_diffuse_texture_should_h_180af2eb0._24_8_;
        *(undefined8 *)(pcVar5 + 0x10) = s_Layer_s_diffuse_texture_should_h_180af2eb0._16_8_;
        *(undefined8 *)(pcVar5 + 0x18) = uVar3;
        uVar3 = s_Layer_s_diffuse_texture_should_h_180af2eb0._40_8_;
        *(undefined8 *)(pcVar5 + 0x20) = s_Layer_s_diffuse_texture_should_h_180af2eb0._32_8_;
        *(undefined8 *)(pcVar5 + 0x28) = uVar3;
        *(undefined4 *)(pcVar5 + 0x30) = s_Layer_s_diffuse_texture_should_h_180af2eb0._48_4_;
        *(undefined2 *)(pcVar5 + 0x34) = s_Layer_s_diffuse_texture_should_h_180af2eb0._52_2_;
      }
      goto LAB_180231099;
    }
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar7 = *(int *)(param_2 + 0x10) + 0x34;
  FUN_180722b50(param_2,iVar7);
  uVar3 = s_Layer_should_not_have_diffuse_al_180af2da8._8_8_;
  pcVar5 = (char *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *(undefined8 *)pcVar5 = s_Layer_should_not_have_diffuse_al_180af2da8._0_8_;
  *(undefined8 *)(pcVar5 + 8) = uVar3;
  uVar3 = s_Layer_should_not_have_diffuse_al_180af2da8._24_8_;
  *(undefined8 *)(pcVar5 + 0x10) = s_Layer_should_not_have_diffuse_al_180af2da8._16_8_;
  *(undefined8 *)(pcVar5 + 0x18) = uVar3;
  uVar3 = s_Layer_should_not_have_diffuse_al_180af2da8._40_8_;
  *(undefined8 *)(pcVar5 + 0x20) = s_Layer_should_not_have_diffuse_al_180af2da8._32_8_;
  *(undefined8 *)(pcVar5 + 0x28) = uVar3;
  *(undefined4 *)(pcVar5 + 0x30) = s_Layer_should_not_have_diffuse_al_180af2da8._48_4_;
  pcVar5[0x34] = s_Layer_should_not_have_diffuse_al_180af2da8[0x34];
LAB_180231099:
  *(int *)(param_2 + 0x10) = iVar7;
  return 0;
}




// Function: rgl_string_base_destructor_b
// Purpose: RGL string base destructor b
// Description: Renamed from FUN_1802310c0 (0x1802310c0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_string_base_destructor_b @ 0x1802310c0 */

undefined8 *
rgl_string_base_destructor_b(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    param_1[3] = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    FUN_180722b50(param_1,7,param_3,param_4,0,0xfffffffffffffffe);
    *(char (*) [8])param_1[1] = s_diffuse_180af3020;
    *(undefined4 *)(param_1 + 2) = 7;
    break;
  case 1:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    param_1[3] = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    FUN_180722b50(param_1,7,param_3,param_4,0,0xfffffffffffffffe);
    *(char (*) [8])param_1[1] = s_areamap_180af2b30;
    *(undefined4 *)(param_1 + 2) = 7;
    break;
  case 2:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    param_1[3] = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    FUN_180722b50(param_1,9,param_3,param_4,0,0xfffffffffffffffe);
    pcVar1 = (char *)param_1[1];
    *(undefined8 *)pcVar1 = s_normalmap_180af2b38._0_8_;
    *(undefined2 *)(pcVar1 + 8) = s_normalmap_180af2b38._8_2_;
    *(undefined4 *)(param_1 + 2) = 9;
    break;
  case 3:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    param_1[3] = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    FUN_180722b50(param_1,0xb,param_3,param_4,0,0xfffffffffffffffe);
    pcVar1 = (char *)param_1[1];
    *(undefined8 *)pcVar1 = s_specularmap_180af2ba8._0_8_;
    *(undefined4 *)(pcVar1 + 8) = s_specularmap_180af2ba8._8_4_;
    *(undefined4 *)(param_1 + 2) = 0xb;
    break;
  case 4:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    param_1[3] = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    FUN_180722b50(param_1,0xd,param_3,param_4,0,0xfffffffffffffffe);
    pcVar1 = (char *)param_1[1];
    *(undefined8 *)pcVar1 = s_splatting_map_180af2fd0._0_8_;
    *(undefined4 *)(pcVar1 + 8) = s_splatting_map_180af2fd0._8_4_;
    *(undefined2 *)(pcVar1 + 0xc) = s_splatting_map_180af2fd0._12_2_;
    *(undefined4 *)(param_1 + 2) = 0xd;
    break;
  case 5:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    param_1[3] = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    FUN_180722b50(param_1,0xb,param_3,param_4,0,0xfffffffffffffffe);
    pcVar1 = (char *)param_1[1];
    *(undefined8 *)pcVar1 = s_materialmap_180af3050._0_8_;
    *(undefined4 *)(pcVar1 + 8) = s_materialmap_180af3050._8_4_;
    *(undefined4 *)(param_1 + 2) = 0xb;
    break;
  case 6:
    *param_1 = rglString_base::vftable;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    *param_1 = rglVarString::vftable;
    param_1[3] = 0;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 2) = 0;
    FUN_180722b50(param_1,9,param_3,param_4,0,0xfffffffffffffffe);
    pcVar1 = (char *)param_1[1];
    *(undefined8 *)pcVar1 = s_heightmap_180af2fc0._0_8_;
    *(undefined2 *)(pcVar1 + 8) = s_heightmap_180af2fc0._8_2_;
    *(undefined4 *)(param_1 + 2) = 9;
    break;
  default:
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
  }
  return param_1;
}




// Function: resource_texture_find_warn_b
// Purpose: resource texture find warn b
// Description: Renamed from FUN_1802313e0 (0x1802313e0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* resource_texture_find_warn_b @ 0x1802313e0 */

longlong resource_texture_find_warn_b(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  longlong lVar7;
  longlong *local_res20;
  undefined **local_88;
  undefined1 *local_80;
  int local_78;
  undefined **local_68;
  longlong local_60;
  undefined4 local_50;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  lVar3 = 0;
  terrain_layer_method_1802305b0(param_1,&local_88,param_2,param_4,0,0xfffffffffffffffe);
  lVar7 = lVar3;
  if (0 < local_78) {
    if (local_78 == 4) {
      do {
        lVar1 = lVar3 + 1;
        if (local_80[lVar3] != (&DAT_180aee4e4)[lVar3]) goto LAB_180231479;
        lVar3 = lVar1;
        lVar7 = 0;
      } while (lVar1 != 5);
    }
    else {
LAB_180231479:
      plVar2 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_res20,&local_88,0);
      lVar7 = *plVar2;
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x38))();
      }
      if (lVar7 == 0) {
        lVar3 = rgl_string_base_destructor_b(&local_48,param_2);
        puVar4 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar3 + 8) != (undefined1 *)0x0) {
          puVar4 = *(undefined1 **)(lVar3 + 8);
        }
        puVar5 = &DAT_180a6d643;
        if (local_80 != (undefined1 *)0x0) {
          puVar5 = local_80;
        }
        lVar3 = FUN_180722e70(&local_68,param_1 + 0x388);
        puVar6 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar3 + 8) != (undefined1 *)0x0) {
          puVar6 = *(undefined1 **)(lVar3 + 8);
        }
        FUN_180722320("Terrain layer (%s) has invalid texture named (%s) in (%s) slot\n",puVar6,
                      puVar5,puVar4,4);
        local_68 = rglVarString::vftable;
        if (local_60 != 0) {
          FUN_18074b280();
        }
        local_60 = 0;
        local_50 = 0;
        local_68 = rglString_base::vftable;
        local_48 = rglVarString::vftable;
        if (local_40 != 0) {
          FUN_18074b280();
        }
        local_40 = 0;
        local_30 = 0;
        local_48 = rglString_base::vftable;
      }
    }
  }
  local_88 = rglVarString::vftable;
  if (local_80 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return lVar7;
}




// Function: resource_texture_find_warn_c
// Purpose: resource texture find warn c
// Description: Renamed from FUN_1802315b0 (0x1802315b0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* resource_texture_find_warn_c @ 0x1802315b0 */

undefined8 resource_texture_find_warn_c(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  longlong *local_res18 [2];
  undefined **local_28;
  longlong local_20;
  
  terrain_layer_method_1802305b0(param_1,&local_28,param_2);
  puVar2 = (undefined8 *)resource_find_texture_warn(DAT_180d91db8,local_res18,&local_28,0);
  uVar1 = *puVar2;
  if (local_res18[0] != (longlong *)0x0) {
    (**(code **)(*local_res18[0] + 0x38))();
  }
  local_28 = rglVarString::vftable;
  if (local_20 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




// Function: transform_matrix_build
// Purpose: transform matrix build
// Description: Renamed from FUN_180231640 (0x180231640). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* transform_matrix_build @ 0x180231640 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void transform_matrix_build(longlong param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  lVar4 = resource_texture_find_warn_c(param_1,2);
  *(uint *)(param_2 + 0x16) = (uint)(lVar4 != 0);
  lVar4 = resource_texture_find_warn_c(param_1,3);
  *(uint *)((longlong)param_2 + 0xb4) = (uint)(lVar4 != 0);
  if ((*(char *)(param_1 + 0x290) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    uVar2 = terrain_layer_method_180230700();
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x288);
  }
  if ((uVar2 & 2) != 0) {
    lVar4 = resource_texture_find_warn_c(param_1,6);
    uVar5 = 1;
    if (lVar4 != 0) goto LAB_1802316d5;
  }
  uVar5 = 0;
LAB_1802316d5:
  *(undefined4 *)(param_2 + 0x17) = uVar5;
  if ((*(char *)(param_1 + 0x290) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    uVar2 = terrain_layer_method_180230700();
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x288);
  }
  *(uint *)((longlong)param_2 + 0xbc) = uVar2 & 4;
  lVar4 = resource_texture_find_warn_c(param_1,1);
  if (lVar4 == 0) {
    *(undefined4 *)(param_2 + 0x18) = 0;
  }
  else {
    if ((*(char *)(param_1 + 0x248) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
      iVar3 = terrain_layer_method_180230690();
    }
    else {
      iVar3 = *(int *)(param_1 + 0x240);
    }
    *(uint *)(param_2 + 0x18) = (uint)(iVar3 != 0);
    if ((*(char *)(param_1 + 0x248) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
      iVar3 = terrain_layer_method_180230690();
    }
    else {
      iVar3 = *(int *)(param_1 + 0x240);
    }
    *(uint *)((longlong)param_2 + 0xd4) = (uint)(iVar3 == 2);
    if ((*(char *)(param_1 + 0x284) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
      uVar5 = terrain_layer_method_180230ae0();
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x27c);
    }
    if ((*(char *)(param_1 + 0x278) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
      uVar6 = terrain_layer_method_180230aa0();
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x270);
    }
    if ((*(char *)(param_1 + 0x26c) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
      uStack_34 = terrain_layer_method_180230a60();
    }
    else {
      uStack_34 = *(undefined4 *)(param_1 + 0x264);
    }
    if ((*(char *)(param_1 + 0x260) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
      local_38 = terrain_layer_method_180230a20();
    }
    else {
      local_38 = *(undefined4 *)(param_1 + 600);
    }
    *(undefined4 *)(param_2 + 0x1e) = local_38;
    *(undefined4 *)((longlong)param_2 + 0xf4) = uStack_34;
    *(undefined4 *)(param_2 + 0x1f) = uVar6;
    *(undefined4 *)((longlong)param_2 + 0xfc) = uVar5;
    uStack_30 = uVar6;
    uStack_2c = uVar5;
    if ((*(char *)(param_1 + 0x254) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
      uVar5 = terrain_layer_method_1802306c0();
      *(undefined4 *)(param_2 + 0x20) = uVar5;
    }
    else {
      *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x24c);
    }
  }
  if ((*(char *)(param_1 + 0x290) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    uVar2 = terrain_layer_method_180230700();
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x288);
  }
  *(uint *)((longlong)param_2 + 0xc4) = uVar2 & 0x40;
  if ((*(char *)(param_1 + 0x290) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    uVar2 = terrain_layer_method_180230700();
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x288);
  }
  *(uint *)(param_2 + 0x19) = uVar2 & 0x20;
  if ((*(char *)(param_1 + 0x290) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    uVar2 = terrain_layer_method_180230700();
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x288);
  }
  *(uint *)((longlong)param_2 + 0xcc) = uVar2 & 0x10;
  if ((*(char *)(param_1 + 0x290) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    uVar2 = terrain_layer_method_180230700();
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x288);
  }
  *(uint *)(param_2 + 0x1b) = uVar2 & 0x200;
  lVar4 = resource_texture_find_warn_c(param_1,4);
  *(uint *)((longlong)param_2 + 0xdc) = (uint)(lVar4 != 0);
  if ((*(char *)(param_1 + 0x2fc) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    uVar5 = terrain_layer_method_1802309f0();
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x2f4);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar5;
  if (((*(longlong *)(param_3 + 0x20) == 0) && (*(longlong *)(param_3 + 0x10) == 0)) ||
     (uVar5 = 1, *(int *)(param_3 + 0x28) != 1)) {
    uVar5 = 0;
  }
  *(undefined4 *)((longlong)param_2 + 0xe4) = uVar5;
  uVar1 = _UNK_180ae2678;
  *param_2 = _DAT_180ae2670;
  param_2[1] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_2[2] = _DAT_180ae2680;
  param_2[3] = uVar1;
  uVar7 = _UNK_180ae269c;
  uVar6 = _UNK_180ae2698;
  uVar5 = _UNK_180ae2694;
  *(undefined4 *)(param_2 + 4) = DAT_180ae2690;
  *(undefined4 *)((longlong)param_2 + 0x24) = uVar5;
  *(undefined4 *)(param_2 + 5) = uVar6;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar7;
  uVar7 = _UNK_180ae26ac;
  uVar6 = _UNK_180ae26a8;
  uVar5 = _UNK_180ae26a4;
  *(undefined4 *)(param_2 + 6) = _DAT_180ae26a0;
  *(undefined4 *)((longlong)param_2 + 0x34) = uVar5;
  *(undefined4 *)(param_2 + 7) = uVar6;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar7;
  if ((*(char *)(param_1 + 0x35c) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_180230950(*(longlong *)(param_1 + 0x3c8),&local_res8);
  }
  else {
    local_res8 = *(undefined8 *)(param_1 + 0x34c);
  }
  if ((*(char *)(param_1 + 0x348) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_180230900(*(longlong *)(param_1 + 0x3c8),&local_res10);
  }
  else {
    local_res10 = *(undefined8 *)(param_1 + 0x338);
  }
  if ((*(char *)(param_1 + 0x334) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_1802308b0(*(longlong *)(param_1 + 0x3c8),&local_res18);
  }
  else {
    local_res18 = *(undefined8 *)(param_1 + 0x324);
  }
  if ((*(char *)(param_1 + 800) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_180230860(*(longlong *)(param_1 + 0x3c8),&local_38);
  }
  else {
    local_38 = *(undefined4 *)(param_1 + 0x300);
    uStack_34 = *(undefined4 *)(param_1 + 0x304);
    uStack_30 = *(undefined4 *)(param_1 + 0x308);
    uStack_2c = *(undefined4 *)(param_1 + 0x30c);
  }
  build_transform_matrix(param_2,&local_38,&local_res18,&local_res10,&local_res8);
  param_2[8] = *param_2;
  param_2[9] = param_2[1];
  param_2[10] = param_2[2];
  param_2[0xb] = param_2[3];
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((longlong)param_2 + 100) = *(undefined4 *)((longlong)param_2 + 0x24);
  *(undefined4 *)(param_2 + 0xd) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)((longlong)param_2 + 0x6c) = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((longlong)param_2 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x34);
  *(undefined4 *)(param_2 + 0xf) = *(undefined4 *)(param_2 + 7);
  *(undefined4 *)((longlong)param_2 + 0x7c) = *(undefined4 *)((longlong)param_2 + 0x3c);
  matrix3_orthonormalize();
  *(undefined4 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0x3f800000;
  if ((*(char *)(param_1 + 800) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_180230860(*(longlong *)(param_1 + 0x3c8),&local_38);
    uVar5 = local_38;
    uVar6 = uStack_34;
    uVar7 = uStack_30;
    uVar8 = uStack_2c;
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x300);
    uVar6 = *(undefined4 *)(param_1 + 0x304);
    uVar7 = *(undefined4 *)(param_1 + 0x308);
    uVar8 = *(undefined4 *)(param_1 + 0x30c);
  }
  *(undefined4 *)(param_2 + 0x10) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x84) = uVar6;
  *(undefined4 *)(param_2 + 0x11) = uVar7;
  *(undefined4 *)((longlong)param_2 + 0x8c) = uVar8;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0;
  if ((*(char *)(param_1 + 0x334) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_1802308b0(*(longlong *)(param_1 + 0x3c8),&local_res8);
  }
  else {
    local_res8 = *(undefined8 *)(param_1 + 0x324);
  }
  *(undefined4 *)(param_2 + 0x12) = (undefined4)local_res8;
  if ((*(char *)(param_1 + 0x334) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_1802308b0(*(longlong *)(param_1 + 0x3c8),&local_res8);
  }
  else {
    local_res8 = *(undefined8 *)(param_1 + 0x324);
  }
  *(undefined4 *)((longlong)param_2 + 0x94) = local_res8._4_4_;
  if ((*(char *)(param_1 + 0x348) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_180230900(*(longlong *)(param_1 + 0x3c8),&local_res8);
  }
  else {
    local_res8 = *(undefined8 *)(param_1 + 0x338);
  }
  *(undefined4 *)(param_2 + 0x13) = (undefined4)local_res8;
  if ((*(char *)(param_1 + 0x348) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_180230900(*(longlong *)(param_1 + 0x3c8),&local_res8);
  }
  else {
    local_res8 = *(undefined8 *)(param_1 + 0x338);
  }
  *(undefined4 *)((longlong)param_2 + 0x9c) = local_res8._4_4_;
  if ((*(char *)(param_1 + 0x35c) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_180230950(*(longlong *)(param_1 + 0x3c8),&local_res8);
  }
  else {
    local_res8 = *(undefined8 *)(param_1 + 0x34c);
  }
  *(undefined4 *)(param_2 + 0x14) = (undefined4)local_res8;
  if ((*(char *)(param_1 + 0x35c) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_180230950(*(longlong *)(param_1 + 0x3c8),&local_res8);
  }
  else {
    local_res8 = *(undefined8 *)(param_1 + 0x34c);
  }
  *(undefined4 *)((longlong)param_2 + 0xa4) = local_res8._4_4_;
  param_2[0x15] = 0;
  if ((*(char *)(param_1 + 0x2c0) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    uVar5 = terrain_layer_method_1802307e0();
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x2b8);
  }
  *(undefined4 *)(param_2 + 0x21) = uVar5;
  if ((*(char *)(param_1 + 0x2b4) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    uVar5 = terrain_layer_method_1802307a0();
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x2ac);
  }
  *(undefined4 *)((longlong)param_2 + 0x10c) = uVar5;
  *(undefined4 *)(param_2 + 0x22) = 0;
  if ((*(char *)(param_1 + 0x2a8) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    uVar5 = terrain_layer_method_180230760();
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x2a0);
  }
  *(undefined4 *)((longlong)param_2 + 0x114) = uVar5;
  if ((*(char *)(param_1 + 0x2cc) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    uVar5 = terrain_layer_method_180230820();
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x2c4);
  }
  *(undefined4 *)(param_2 + 0x23) = uVar5;
  if ((*(char *)(param_1 + 0x2f0) == '\0') && (*(longlong *)(param_1 + 0x3c8) != 0)) {
    terrain_layer_method_1802309a0(*(longlong *)(param_1 + 0x3c8),&local_38);
  }
  else {
    local_38 = *(undefined4 *)(param_1 + 0x2d0);
    uStack_34 = *(undefined4 *)(param_1 + 0x2d4);
    uStack_30 = *(undefined4 *)(param_1 + 0x2d8);
    uStack_2c = *(undefined4 *)(param_1 + 0x2dc);
  }
  *(undefined4 *)(param_2 + 0x32) = local_38;
  *(undefined4 *)((longlong)param_2 + 0x194) = uStack_34;
  *(undefined4 *)(param_2 + 0x33) = uStack_30;
  *(undefined4 *)((longlong)param_2 + 0x19c) = uStack_2c;
  *(undefined4 *)((longlong)param_2 + 0x19c) = 0;
  return;
}




// Function: rgl_string_var_string_pair_destroy_b
// Purpose: RGL string var string pair destroy b
// Description: Renamed from FUN_180231d50 (0x180231d50). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* rgl_string_var_string_pair_destroy_b @ 0x180231d50 */

void rgl_string_var_string_pair_destroy_b(undefined8 *param_1)

{
  longlong *plVar1;
  void *pvVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  
  lVar5 = 4;
  puVar6 = param_1;
  do {
    puVar6 = puVar6 + 1;
    pvVar2 = (void *)*puVar6;
    if (pvVar2 != (void *)0x0) {
      plVar1 = (longlong *)((longlong)pvVar2 + 0x360);
      lVar3 = *plVar1;
      uVar4 = 0;
      if (*(longlong *)((longlong)pvVar2 + 0x368) - lVar3 >> 3 != 0) {
        do {
          if (*(longlong *)(lVar3 + uVar4 * 8) != 0) {
            FUN_18074b280();
          }
          *(undefined8 *)(*plVar1 + uVar4 * 8) = 0;
          uVar4 = uVar4 + 1;
          lVar3 = *plVar1;
        } while (uVar4 < (ulonglong)(*(longlong *)((longlong)pvVar2 + 0x368) - lVar3 >> 3));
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
    *puVar6 = 0;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  param_1[5] = rglVarString::vftable;
  if (param_1[6] != 0) {
    FUN_18074b280();
  }
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[5] = rglString_base::vftable;
  return;
}




// Function: season_names_get
// Purpose: season names get
// Description: Renamed from FUN_180231ef0 (0x180231ef0). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* season_names_get @ 0x180231ef0 */

void season_names_get(undefined8 *param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  longlong lVar10;
  undefined1 *puVar11;
  uint uVar12;
  char *pcVar13;
  undefined8 *puVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined **ppuVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  
  uVar18 = 0xfffffffffffffffe;
  pcVar16 = "name";
  do {
    pcVar6 = pcVar16;
    pcVar16 = pcVar6 + 1;
  } while (*pcVar16 != '\0');
  pcVar16 = (char *)0x0;
  for (puVar14 = *(undefined8 **)(param_3 + 0x40); pcVar13 = pcVar16, puVar14 != (undefined8 *)0x0;
      puVar14 = (undefined8 *)puVar14[6]) {
    pcVar8 = (char *)*puVar14;
    if (pcVar8 == (char *)0x0) {
      pcVar8 = &DAT_180e57a6c;
      pcVar5 = pcVar16;
    }
    else {
      pcVar5 = (char *)puVar14[2];
    }
    if (pcVar5 == pcVar6 + -0x180ae5f8f) {
      pcVar5 = pcVar5 + (longlong)pcVar8;
      if (pcVar5 <= pcVar8) {
LAB_180231f86:
        puVar11 = &DAT_180e57a6c;
        if ((undefined1 *)puVar14[1] != (undefined1 *)0x0) {
          puVar11 = (undefined1 *)puVar14[1];
        }
        (**(code **)(param_1[5] + 0x10))(param_1 + 5,puVar11,pcVar5,puVar14,0xfffffffffffffffe);
        break;
      }
      lVar10 = (longlong)&DAT_180ae5f90 - (longlong)pcVar8;
      while (*pcVar8 == pcVar8[lVar10]) {
        pcVar8 = pcVar8 + 1;
        if (pcVar5 <= pcVar8) goto LAB_180231f86;
      }
    }
  }
  do {
    param_1 = param_1 + 1;
    lVar10 = season_get_names(pcVar13);
    ppuVar19 = rglVarString::vftable;
    uVar21 = 0;
    pcVar8 = (char *)0x0;
    uVar20 = 0;
    pcVar6 = pcVar16;
    if (*(int *)(lVar10 + 0x10) == 0) {
LAB_18023205e:
      if ((*(longlong *)(lVar10 + 8) != 0) && (uVar20 = 0, pcVar6 != (char *)0x0)) {
        *pcVar6 = '\0';
      }
    }
    else {
      iVar3 = *(int *)(lVar10 + 0x10) + 1;
      if (iVar3 < 0x10) {
        iVar3 = 0x10;
      }
      pcVar6 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar3,0x13);
      uVar22 = (undefined4)((ulonglong)uVar21 >> 0x20);
      *pcVar6 = '\0';
      pcVar8 = pcVar6;
      uVar4 = FUN_18074b310(pcVar6);
      uVar21 = CONCAT44(uVar22,uVar4);
      if (*(int *)(lVar10 + 0x10) < 1) goto LAB_18023205e;
      puVar11 = &DAT_180a6d643;
      if (*(undefined1 **)(lVar10 + 8) != (undefined1 *)0x0) {
        puVar11 = *(undefined1 **)(lVar10 + 8);
      }
      memcpy(pcVar6,puVar11,(longlong)(*(int *)(lVar10 + 0x10) + 1));
      uVar20 = *(undefined4 *)(lVar10 + 0x10);
    }
    pcVar5 = "";
    if (pcVar6 != (char *)0x0) {
      pcVar5 = pcVar6;
    }
    cVar1 = *pcVar5;
    pcVar17 = pcVar5;
    while (cVar1 != '\0') {
      pcVar17 = pcVar17 + 1;
      cVar1 = *pcVar17;
    }
    for (pcVar2 = *(char **)(param_3 + 0x30); pcVar15 = pcVar16, pcVar2 != (char *)0x0;
        pcVar2 = *(char **)(pcVar2 + 0x58)) {
      pcVar7 = *(char **)pcVar2;
      if (pcVar7 == (char *)0x0) {
        pcVar7 = &DAT_180e57a6c;
        pcVar9 = pcVar16;
      }
      else {
        pcVar9 = *(char **)(pcVar2 + 0x10);
      }
      if (pcVar9 == pcVar17 + -(longlong)pcVar5) {
        pcVar9 = pcVar9 + (longlong)pcVar7;
        pcVar15 = pcVar2;
        if (pcVar9 <= pcVar7) break;
        lVar10 = (longlong)pcVar5 - (longlong)pcVar7;
        while (*pcVar7 == pcVar7[lVar10]) {
          pcVar7 = pcVar7 + 1;
          if (pcVar9 <= pcVar7) goto LAB_1802320ee;
        }
      }
    }
LAB_1802320ee:
    xml_bool_attribute_get(*param_1,param_2,pcVar15,pcVar15,uVar18,ppuVar19,pcVar8,uVar20,uVar21);
    if (pcVar6 != (char *)0x0) {
      FUN_18074b280(pcVar6);
    }
    uVar12 = (int)pcVar13 + 1;
    pcVar13 = (char *)(ulonglong)uVar12;
    if (3 < (int)uVar12) {
      return;
    }
  } while( true );
}




// Function: terrain_layer_new
// Purpose: terrain layer new
// Description: Renamed from FUN_180232160 (0x180232160). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_new @ 0x180232160 */

void terrain_layer_new(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  int iVar4;
  
  (**(code **)(param_1[5] + 0x10))(param_1 + 5,"new_layer");
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x3d8,8,3);
  lVar2 = rgl_postfx_node_constants_set(uVar1);
  param_1[1] = lVar2;
  iVar4 = 1;
  *(undefined4 *)(lVar2 + 0x3d0) = 0;
  *param_1 = param_1[1];
  plVar3 = param_1 + 2;
  do {
    uVar1 = crash_write_dump(DAT_180d9d9a8,0x3d8,8,3);
    lVar2 = rgl_postfx_node_constants_set(uVar1);
    *plVar3 = lVar2;
    *(undefined8 *)(lVar2 + 0x3c8) = *param_1;
    *(int *)(*plVar3 + 0x3d0) = iVar4;
    iVar4 = iVar4 + 1;
    plVar3 = plVar3 + 1;
  } while (iVar4 < 4);
  return;
}




// Function: terrain_layer_method_a
// Purpose: terrain layer method a
// Description: Renamed from FUN_180232230 (0x180232230). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_a @ 0x180232230 */

void terrain_layer_method_a(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  destroy_var_string_list(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: terrain_layer_method_b
// Purpose: terrain layer method b
// Description: Renamed from FUN_180232260 (0x180232260). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* terrain_layer_method_b @ 0x180232260 */

void terrain_layer_method_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  destroy_var_string_list(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: var_string_list_destroy_180232290
// Purpose: var string list destroy
// Description: Renamed from FUN_180232290 (0x180232290). Name derived from static analysis of vftables, callees, and structural patterns within the module.
/* var_string_list_destroy_180232290 @ 0x180232290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void var_string_list_destroy_180232290(undefined8 param_1,longlong param_2,longlong param_3)

{
  byte bVar1;
  undefined4 uVar2;
  undefined ******ppppppuVar3;
  undefined ******ppppppuVar4;
  bool bVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  char *pcVar10;
  byte *pbVar11;
  undefined ******ppppppuVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined *****pppppuVar15;
  undefined8 *puVar16;
  undefined4 *puVar17;
  void *pvVar18;
  undefined8 *puVar19;
  uint uVar20;
  int iVar21;
  longlong lVar22;
  undefined1 *puVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  undefined8 *puVar26;
  char *pcVar27;
  char *pcVar28;
  undefined1 local_res20 [8];
  undefined *****local_70;
  undefined *****local_68;
  undefined ****local_60;
  undefined8 local_58;
  undefined ****local_50;
  undefined4 local_48;
  
  puVar9 = DAT_180d95ec0;
  pcVar28 = "layer_flora_sets";
  do {
    pcVar27 = pcVar28;
    pcVar28 = pcVar27 + 1;
  } while (*pcVar28 != '\0');
  for (puVar25 = *(undefined8 **)(param_2 + 0x30); puVar25 != (undefined8 *)0x0;
      puVar25 = (undefined8 *)puVar25[0xb]) {
    pcVar28 = (char *)*puVar25;
    if (pcVar28 == (char *)0x0) {
      pcVar10 = (char *)0x0;
      pcVar28 = &DAT_180e57a6c;
    }
    else {
      pcVar10 = (char *)puVar25[2];
    }
    if (pcVar10 == pcVar27 + -0x180af3037) {
      pcVar10 = pcVar10 + (longlong)pcVar28;
      if (pcVar10 <= pcVar28) goto LAB_180232335;
      lVar22 = (longlong)"layer_flora_sets" - (longlong)pcVar28;
      while (*pcVar28 == pcVar28[lVar22]) {
        pcVar28 = pcVar28 + 1;
        if (pcVar10 <= pcVar28) goto LAB_180232335;
      }
    }
  }
  puVar25 = (undefined8 *)0x0;
LAB_180232335:
  pcVar28 = "layer_flora_set";
  do {
    pcVar27 = pcVar28;
    pcVar28 = pcVar27 + 1;
  } while (*pcVar28 != '\0');
  for (puVar25 = (undefined8 *)puVar25[6]; puVar25 != (undefined8 *)0x0;
      puVar25 = (undefined8 *)puVar25[0xb]) {
    pcVar28 = (char *)*puVar25;
    if (pcVar28 == (char *)0x0) {
      pcVar10 = (char *)0x0;
      pcVar28 = &DAT_180e57a6c;
    }
    else {
      pcVar10 = (char *)puVar25[2];
    }
    if (pcVar10 == pcVar27 + -0x180af30bf) {
      pcVar10 = pcVar10 + (longlong)pcVar28;
      if (pcVar10 <= pcVar28) goto LAB_18023239e;
      lVar22 = (longlong)"layer_flora_set" - (longlong)pcVar28;
      while (*pcVar28 == pcVar28[lVar22]) {
        pcVar28 = pcVar28 + 1;
        if (pcVar10 <= pcVar28) goto LAB_18023239e;
      }
    }
  }
  puVar25 = (undefined8 *)0x0;
LAB_18023239e:
  if ((undefined8 *)DAT_180d95ec0[2] != (undefined8 *)0x0) {
    puVar26 = (undefined8 *)DAT_180d95ec0[2];
    puVar13 = DAT_180d95ec0;
    do {
      if (*(int *)(param_3 + 0x10) == 0) {
        bVar5 = false;
        puVar24 = (undefined8 *)puVar26[1];
      }
      else {
        if (*(int *)(puVar26 + 6) == 0) {
          bVar5 = true;
        }
        else {
          pbVar11 = *(byte **)(param_3 + 8);
          lVar22 = puVar26[5] - (longlong)pbVar11;
          do {
            uVar20 = (uint)pbVar11[lVar22];
            iVar21 = *pbVar11 - uVar20;
            if (*pbVar11 != uVar20) break;
            pbVar11 = pbVar11 + 1;
          } while (uVar20 != 0);
          bVar5 = 0 < iVar21;
          if (iVar21 < 1) {
            puVar24 = (undefined8 *)puVar26[1];
            goto LAB_1802323f9;
          }
        }
        puVar24 = (undefined8 *)*puVar26;
      }
LAB_1802323f9:
      puVar14 = puVar26;
      if (bVar5) {
        puVar14 = puVar13;
      }
      puVar26 = puVar24;
      puVar13 = puVar14;
    } while (puVar24 != (undefined8 *)0x0);
    if (puVar14 != DAT_180d95ec0) {
      if (*(int *)(puVar14 + 6) == 0) goto joined_r0x0001802325b6;
      if (*(int *)(param_3 + 0x10) != 0) {
        pbVar11 = (byte *)puVar14[5];
        lVar22 = *(longlong *)(param_3 + 8) - (longlong)pbVar11;
        do {
          bVar1 = *pbVar11;
          uVar20 = (uint)pbVar11[lVar22];
          if (bVar1 != uVar20) break;
          pbVar11 = pbVar11 + 1;
        } while (uVar20 != 0);
        if ((int)(bVar1 - uVar20) < 1) goto joined_r0x0001802325b6;
      }
    }
  }
  local_48 = 3;
  local_70 = (undefined *****)&local_70;
  local_68 = (undefined *****)&local_70;
  local_60 = (undefined ****)0x0;
  local_58 = 0;
  local_50 = (undefined ****)0x0;
  ppppppuVar12 = (undefined ******)string_concat_or_assign(DAT_180d95ec0,param_3);
  if (ppppppuVar12 != &local_70) {
    var_string_list_destroy_d(ppppppuVar12,ppppppuVar12[2]);
    *ppppppuVar12 = (undefined *****)ppppppuVar12;
    ppppppuVar12[1] = (undefined *****)ppppppuVar12;
    ppppppuVar12[2] = (undefined *****)0x0;
    *(undefined1 *)(ppppppuVar12 + 3) = 0;
    ppppppuVar12[4] = (undefined *****)0x0;
    ppppppuVar12[4] = (undefined *****)local_50;
    local_50 = (undefined ****)0x0;
    uVar2 = *(undefined4 *)(ppppppuVar12 + 5);
    *(undefined4 *)(ppppppuVar12 + 5) = local_48;
    local_48 = uVar2;
    if (ppppppuVar12[2] == (undefined *****)0x0) {
      if ((undefined *****)local_60 != (undefined *****)0x0) {
        *ppppppuVar12 = local_70;
        ppppppuVar12[1] = local_68;
        ppppppuVar12[2] = (undefined *****)local_60;
        local_60[2] = (undefined ***)ppppppuVar12;
        local_70 = (undefined *****)&local_70;
        local_68 = (undefined *****)&local_70;
        local_60 = (undefined ****)0x0;
      }
    }
    else if ((undefined *****)local_60 == (undefined *****)0x0) {
      local_70 = *ppppppuVar12;
      local_68 = ppppppuVar12[1];
      local_60 = (undefined ****)ppppppuVar12[2];
      local_60[2] = (undefined ***)&local_70;
      *ppppppuVar12 = (undefined *****)ppppppuVar12;
      ppppppuVar12[1] = (undefined *****)ppppppuVar12;
      ppppppuVar12[2] = (undefined *****)0x0;
    }
    else {
      ppppppuVar3 = (undefined ******)*ppppppuVar12;
      *ppppppuVar12 = local_70;
      ppppppuVar4 = (undefined ******)ppppppuVar12[1];
      ppppppuVar12[1] = local_68;
      pppppuVar15 = ppppppuVar12[2];
      ppppppuVar12[2] = (undefined *****)local_60;
      ppppppuVar12[2][2] = (undefined ****)ppppppuVar12;
      pppppuVar15[2] = (undefined ****)&local_70;
      local_70 = (undefined *****)ppppppuVar3;
      local_68 = (undefined *****)ppppppuVar4;
      local_60 = (undefined ****)pppppuVar15;
    }
  }
  var_string_list_destroy_d(&local_70,local_60);
joined_r0x0001802325b6:
  do {
    if (puVar25 == (undefined8 *)0x0) {
      return;
    }
    pcVar28 = "layer_flora";
    do {
      pcVar27 = pcVar28;
      pcVar28 = pcVar27 + 1;
    } while (*pcVar28 != '\0');
    for (puVar26 = (undefined8 *)puVar25[6]; puVar26 != (undefined8 *)0x0;
        puVar26 = (undefined8 *)puVar26[0xb]) {
      pcVar28 = (char *)*puVar26;
      if (pcVar28 == (char *)0x0) {
        pcVar10 = (char *)0x0;
        pcVar28 = &DAT_180e57a6c;
      }
      else {
        pcVar10 = (char *)puVar26[2];
      }
      if (pcVar10 == pcVar27 + -0x180af30cf) {
        pcVar10 = pcVar10 + (longlong)pcVar28;
        if (pcVar10 <= pcVar28) goto LAB_18023265d;
        lVar22 = (longlong)"layer_flora" - (longlong)pcVar28;
        while (*pcVar28 == pcVar28[lVar22]) {
          pcVar28 = pcVar28 + 1;
          if (pcVar10 <= pcVar28) goto LAB_18023265d;
        }
      }
    }
    puVar26 = (undefined8 *)0x0;
LAB_18023265d:
    local_70 = (undefined *****)rglVarString::vftable;
    local_58 = 0;
    local_68 = (undefined *****)0x0;
    local_60 = (undefined ****)((ulonglong)local_60 & 0xffffffff00000000);
    pcVar28 = "name";
    do {
      pcVar27 = pcVar28;
      pcVar28 = pcVar27 + 1;
    } while (*pcVar28 != '\0');
    for (puVar13 = (undefined8 *)puVar25[8]; puVar13 != (undefined8 *)0x0;
        puVar13 = (undefined8 *)puVar13[6]) {
      pcVar28 = (char *)*puVar13;
      if (pcVar28 == (char *)0x0) {
        pcVar10 = (char *)0x0;
        pcVar28 = &DAT_180e57a6c;
      }
      else {
        pcVar10 = (char *)puVar13[2];
      }
      if (pcVar10 == pcVar27 + -0x180ae5f8f) {
        pcVar10 = pcVar10 + (longlong)pcVar28;
        if (pcVar10 <= pcVar28) {
LAB_1802326e0:
          puVar23 = &DAT_180e57a6c;
          if ((undefined1 *)puVar13[1] != (undefined1 *)0x0) {
            puVar23 = (undefined1 *)puVar13[1];
          }
          (*(code *)rglVarString::vftable[2])(&local_70,puVar23);
          break;
        }
        lVar22 = (longlong)&DAT_180ae5f90 - (longlong)pcVar28;
        while (*pcVar28 == pcVar28[lVar22]) {
          pcVar28 = pcVar28 + 1;
          if (pcVar10 <= pcVar28) goto LAB_1802326e0;
        }
      }
    }
    puVar13 = (undefined8 *)puVar9[1];
    while (puVar13 != puVar9) {
      if ((undefined8 *)puVar13[10] != (undefined8 *)0x0) {
        puVar24 = puVar13 + 8;
        puVar14 = (undefined8 *)puVar13[10];
        do {
          if ((int)local_60 == 0) {
            bVar5 = false;
            puVar16 = (undefined8 *)puVar14[1];
          }
          else {
            if (*(int *)(puVar14 + 6) == 0) {
              bVar5 = true;
            }
            else {
              pbVar11 = (byte *)local_68;
              do {
                uVar20 = (uint)pbVar11[puVar14[5] - (longlong)local_68];
                iVar21 = *pbVar11 - uVar20;
                if (*pbVar11 != uVar20) break;
                pbVar11 = pbVar11 + 1;
              } while (uVar20 != 0);
              bVar5 = 0 < iVar21;
              if (iVar21 < 1) {
                puVar16 = (undefined8 *)puVar14[1];
                goto LAB_18023278b;
              }
            }
            puVar16 = (undefined8 *)*puVar14;
          }
LAB_18023278b:
          if (bVar5) {
            puVar14 = puVar24;
          }
          puVar24 = puVar14;
          puVar14 = puVar16;
        } while (puVar16 != (undefined8 *)0x0);
        if (puVar24 != puVar13 + 8) {
          if (*(int *)(puVar24 + 6) == 0) goto LAB_180232ae1;
          if ((int)local_60 != 0) {
            pbVar11 = (byte *)puVar24[5];
            lVar22 = (longlong)local_68 - (longlong)pbVar11;
            do {
              bVar1 = *pbVar11;
              uVar20 = (uint)pbVar11[lVar22];
              if (bVar1 != uVar20) break;
              pbVar11 = pbVar11 + 1;
            } while (uVar20 != 0);
            if ((int)(bVar1 - uVar20) < 1) goto LAB_180232ae1;
          }
        }
      }
      puVar13 = (undefined8 *)FUN_180772760();
    }
    puVar14 = (undefined8 *)string_concat_or_assign(puVar9,param_3);
    puVar13 = (undefined8 *)puVar14[2];
    puVar24 = puVar14;
    while (puVar16 = puVar24, puVar24 = puVar13, puVar24 != (undefined8 *)0x0) {
      if ((int)local_60 == 0) {
        bVar5 = false;
        puVar13 = (undefined8 *)puVar24[1];
      }
      else {
        if (*(int *)(puVar24 + 6) == 0) {
          bVar5 = true;
        }
        else {
          pppppuVar15 = local_68;
          do {
            uVar20 = (uint)*(byte *)((longlong)pppppuVar15 + (puVar24[5] - (longlong)local_68));
            iVar21 = *(byte *)pppppuVar15 - uVar20;
            if (*(byte *)pppppuVar15 != uVar20) break;
            pppppuVar15 = (undefined *****)((longlong)pppppuVar15 + 1);
          } while (uVar20 != 0);
          bVar5 = 0 < iVar21;
          if (iVar21 < 1) {
            puVar13 = (undefined8 *)puVar24[1];
            goto LAB_180232857;
          }
        }
        puVar13 = (undefined8 *)*puVar24;
      }
LAB_180232857:
      if (bVar5) {
        puVar24 = puVar16;
      }
    }
    if (puVar16 == puVar14) {
LAB_180232897:
      puVar16 = (undefined8 *)map_insert_node_str_60_180232f70(puVar14,local_res20,0,puVar16,&local_70);
      puVar16 = (undefined8 *)*puVar16;
    }
    else if (*(int *)(puVar16 + 6) != 0) {
      if ((int)local_60 != 0) {
        pbVar11 = (byte *)puVar16[5];
        lVar22 = (longlong)local_68 - (longlong)pbVar11;
        do {
          bVar1 = *pbVar11;
          uVar20 = (uint)pbVar11[lVar22];
          if (bVar1 != uVar20) break;
          pbVar11 = pbVar11 + 1;
        } while (uVar20 != 0);
        if ((int)(bVar1 - uVar20) < 1) goto LAB_1802328b2;
      }
      goto LAB_180232897;
    }
LAB_1802328b2:
    if (puVar26 != (undefined8 *)0x0) {
LAB_1802328c2:
      pcVar28 = "mesh";
      do {
        pcVar27 = pcVar28;
        pcVar28 = pcVar27 + 1;
      } while (*pcVar28 != '\0');
      pcVar27 = pcVar27 + -0x180af2d5b;
      for (puVar13 = (undefined8 *)puVar26[6]; puVar13 != (undefined8 *)0x0;
          puVar13 = (undefined8 *)puVar13[0xb]) {
        pcVar28 = (char *)*puVar13;
        if (pcVar28 == (char *)0x0) {
          pcVar10 = (char *)0x0;
          pcVar28 = &DAT_180e57a6c;
        }
        else {
          pcVar10 = (char *)puVar13[2];
        }
        if (pcVar10 == pcVar27) {
          pcVar10 = pcVar10 + (longlong)pcVar28;
          if (pcVar10 <= pcVar28) {
LAB_180232926:
            puVar17 = (undefined4 *)
                      crash_write_dump(DAT_180d9d9a8,0x48,4,CONCAT71((int7)((ulonglong)pcVar27 >> 8),3)
                                   );
            *puVar17 = 0xffffffff;
            puVar17[1] = 0xbf800000;
            puVar17[2] = 0;
            puVar17[3] = 0x43480000;
            puVar17[4] = 0x3e99999a;
            uVar6 = _UNK_180b28728;
            *(undefined8 *)(puVar17 + 6) = _DAT_180b28720;
            *(undefined8 *)(puVar17 + 8) = uVar6;
            uVar8 = _UNK_180b2877c;
            uVar7 = _UNK_180b28778;
            uVar2 = _UNK_180b28774;
            puVar17[10] = _DAT_180b28770;
            puVar17[0xb] = uVar2;
            puVar17[0xc] = uVar7;
            puVar17[0xd] = uVar8;
            puVar17[5] = 0x3f000000;
            uVar8 = _UNK_180b2875c;
            uVar7 = _UNK_180b28758;
            uVar2 = _UNK_180b28754;
            puVar17[0xe] = _DAT_180b28750;
            puVar17[0xf] = uVar2;
            puVar17[0x10] = uVar7;
            puVar17[0x11] = uVar8;
            flora_layer_properties_parse(puVar17,puVar13);
            puVar13 = (undefined8 *)puVar16[9];
            if (puVar13 < (undefined8 *)puVar16[10]) {
              puVar16[9] = puVar13 + 1;
              *puVar13 = puVar17;
            }
            else {
              puVar24 = (undefined8 *)puVar16[8];
              lVar22 = (longlong)puVar13 - (longlong)puVar24 >> 3;
              if (lVar22 == 0) {
                lVar22 = 1;
LAB_1802329e6:
                puVar14 = (undefined8 *)
                          crash_write_memory_dump_core(DAT_180d9d9a8,lVar22 * 8,*(undefined1 *)(puVar16 + 0xb));
                puVar13 = (undefined8 *)puVar16[9];
                puVar24 = (undefined8 *)puVar16[8];
              }
              else {
                lVar22 = lVar22 * 2;
                if (lVar22 != 0) goto LAB_1802329e6;
                puVar14 = (undefined8 *)0x0;
              }
              puVar19 = puVar14;
              if (puVar24 != puVar13) {
                pvVar18 = memmove(puVar14,puVar24,(longlong)puVar13 - (longlong)puVar24);
                puVar19 = (undefined8 *)
                          ((longlong)pvVar18 + ((longlong)puVar13 - (longlong)puVar24 >> 3) * 8);
              }
              *puVar19 = puVar17;
              if (puVar16[8] != 0) {
                FUN_18074b280();
              }
              puVar16[8] = puVar14;
              puVar16[9] = puVar19 + 1;
              puVar16[10] = puVar14 + lVar22;
            }
            break;
          }
          lVar22 = (longlong)&DAT_180af2d5c - (longlong)pcVar28;
          while (*pcVar28 == pcVar28[lVar22]) {
            pcVar28 = pcVar28 + 1;
            if (pcVar10 <= pcVar28) goto LAB_180232926;
          }
        }
      }
      pcVar28 = "layer_flora";
      do {
        pcVar27 = pcVar28;
        pcVar28 = pcVar27 + 1;
      } while (*pcVar28 != '\0');
      puVar26 = (undefined8 *)puVar26[0xb];
      if (puVar26 != (undefined8 *)0x0) {
        do {
          pcVar28 = (char *)*puVar26;
          if (pcVar28 == (char *)0x0) {
            pcVar10 = (char *)0x0;
            pcVar28 = &DAT_180e57a6c;
          }
          else {
            pcVar10 = (char *)puVar26[2];
          }
          if (pcVar10 == pcVar27 + -0x180af30cf) {
            pcVar10 = pcVar28 + (longlong)pcVar10;
            if (pcVar10 <= pcVar28) goto LAB_1802328c2;
            lVar22 = (longlong)"layer_flora" - (longlong)pcVar28;
            while (*pcVar28 == pcVar28[lVar22]) {
              pcVar28 = pcVar28 + 1;
              if (pcVar10 <= pcVar28) goto LAB_1802328c2;
            }
          }
          puVar26 = (undefined8 *)puVar26[0xb];
          if (puVar26 == (undefined8 *)0x0) break;
        } while( true );
      }
    }
LAB_180232ae1:
    pcVar28 = "layer_flora_set";
    do {
      pcVar27 = pcVar28;
      pcVar28 = pcVar27 + 1;
    } while (*pcVar28 != '\0');
    for (puVar25 = (undefined8 *)puVar25[0xb]; puVar25 != (undefined8 *)0x0;
        puVar25 = (undefined8 *)puVar25[0xb]) {
      pcVar28 = (char *)*puVar25;
      if (pcVar28 == (char *)0x0) {
        pcVar10 = (char *)0x0;
        pcVar28 = &DAT_180e57a6c;
      }
      else {
        pcVar10 = (char *)puVar25[2];
      }
      if (pcVar10 == pcVar27 + -0x180af30bf) {
        pcVar10 = pcVar28 + (longlong)pcVar10;
        if (pcVar10 <= pcVar28) goto LAB_180232b56;
        lVar22 = (longlong)"layer_flora_set" - (longlong)pcVar28;
        while (*pcVar28 == pcVar28[lVar22]) {
          pcVar28 = pcVar28 + 1;
          if (pcVar10 <= pcVar28) goto LAB_180232b56;
        }
      }
    }
    puVar25 = (undefined8 *)0x0;
LAB_180232b56:
    local_70 = (undefined *****)rglVarString::vftable;
    if (local_68 != (undefined *****)0x0) {
      FUN_18074b280();
    }
  } while( true );
}



