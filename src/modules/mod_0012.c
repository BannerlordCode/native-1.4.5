/*
 * Module: mod_0012
 * Purpose: Post-processing mesh dispatch, screenshot path construction, and
 *          postfx debug-flag configuration.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Small utility module tying the render queue to final-frame
 *          post-processing controls.
 *
 * Notes: Relies on scene and GPU device globals; meant to be called from the
 *        render thread after the main postfx pass.
 */

#include "../TaleWorlds.Native.h"

// Function: render_process_meshes_after_postfx
// Purpose: Render helper: render process meshes after postfx.
// Description: Performs the `render_process_meshes_after_postfx` operation. Decompiled signature: `void render_process_meshes_after_postfx(undefined8 param_1,longlong param_2,longlong *param_3)`.
/* render_process_meshes_after_postfx @ 0x1800dbf50 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800dc1ff) */
/* WARNING: Removing unreachable block (ram,0x0001800dc215) */

void render_process_meshes_after_postfx(undefined8 param_1,longlong param_2,longlong *param_3)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong *plVar9;
  uint uVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined1 auStack_178 [32];
  undefined4 local_158;
  undefined1 local_148 [8];
  undefined ***local_140;
  longlong *local_138;
  undefined8 local_130;
  undefined8 local_128;
  longlong local_120;
  undefined8 local_118;
  undefined1 local_110;
  byte bStack_10f;
  undefined2 uStack_10e;
  undefined2 uStack_10c;
  undefined **local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f0 [72];
  undefined1 local_a8 [96];
  ulonglong local_48;
  
  lVar6 = DAT_180d91d18;
  lVar12 = DAT_180d91cf8;
  local_118 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_178;
  local_120 = DAT_180d91d18;
  iVar1 = *(int *)(param_2 + 0x40b8);
  if ((0 < iVar1) && ((*(byte *)(param_2 + 0x85c8) & 0x40) != 0)) {
    if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0))
    {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(undefined4 *)(lVar8 + 0x11f0) = *(undefined4 *)(lVar8 + 0x1230);
    *(undefined4 *)(lVar8 + 0x11f4) = *(undefined4 *)(lVar8 + 0x1234);
    *(undefined4 *)(lVar8 + 0x11f8) = *(undefined4 *)(lVar8 + 0x1238);
    *(undefined4 *)(lVar8 + 0x11fc) = *(undefined4 *)(lVar8 + 0x123c);
    *(undefined4 *)(lVar8 + 0x1200) = *(undefined4 *)(lVar8 + 0x1240);
    *(undefined4 *)(lVar8 + 0x1204) = *(undefined4 *)(lVar8 + 0x1244);
    *(undefined4 *)(lVar8 + 0x1208) = *(undefined4 *)(lVar8 + 0x1248);
    *(undefined4 *)(lVar8 + 0x120c) = *(undefined4 *)(lVar8 + 0x124c);
    *(undefined4 *)(lVar8 + 0x1210) = *(undefined4 *)(lVar8 + 0x1250);
    *(undefined4 *)(lVar8 + 0x1214) = *(undefined4 *)(lVar8 + 0x1254);
    *(undefined4 *)(lVar8 + 0x1218) = *(undefined4 *)(lVar8 + 0x1258);
    *(undefined4 *)(lVar8 + 0x121c) = *(undefined4 *)(lVar8 + 0x125c);
    *(undefined4 *)(lVar8 + 0x1220) = *(undefined4 *)(lVar8 + 0x1260);
    *(undefined4 *)(lVar8 + 0x1224) = *(undefined4 *)(lVar8 + 0x1264);
    *(undefined4 *)(lVar8 + 0x1228) = *(undefined4 *)(lVar8 + 0x1268);
    *(undefined4 *)(lVar8 + 0x122c) = *(undefined4 *)(lVar8 + 0x126c);
    lVar8 = *(longlong *)(lVar12 + 0x1cd8);
    local_138 = param_3;
    gpu_device_lock_buffer_4(lVar8,*(undefined8 *)(lVar12 + 0x1c70),lVar8 + 0x1100,0x6e0);
    scene_get_unnamed_name(param_2,local_a8);
    profile_format_label(local_148,"After PostFX");
    local_140 = &local_108;
    plVar11 = (longlong *)0x0;
    local_108 = rglConstString<64>::vftable;
    local_100 = local_f0;
    local_f8 = 0;
    local_f0[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_108,"process_meshes_after_postfx");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_108);
    if ((*(longlong *)(lVar6 + 0xf908) == 0) || (*(int *)(DAT_180d91da8 + 0x4d0) < 1)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    uStack_10e = 0x7fff;
    uStack_10c = 0x8000;
    local_110 = 0;
    bStack_10f = 0;
    lVar6 = render_create_auto_depth_stencil(param_2);
    lVar12 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar12 + 0x84d8) != 0) || (*(int *)(lVar12 + 0x8898) != -1)) ||
       (*(int *)(lVar12 + 0x8a98) != 0x10)) {
      local_130 = 0;
      (**(code **)(**(longlong **)(lVar12 + 0x8420) + 0x40))
                (*(longlong **)(lVar12 + 0x8420),0x10,1,&local_130);
      *(undefined8 *)(lVar12 + 0x84d8) = 0;
      *(undefined4 *)(lVar12 + 0x8898) = 0xffffffff;
      *(undefined4 *)(lVar12 + 0x8a98) = 0x10;
      *(int *)(lVar12 + 0x82d4) = *(int *)(lVar12 + 0x82d4) + 1;
    }
    lVar12 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar12 + 0x8560) != 0) || (*(int *)(lVar12 + 0x88dc) != -1)) ||
       (*(int *)(lVar12 + 0x8adc) != 0x10)) {
      local_128 = 0;
      (**(code **)(**(longlong **)(lVar12 + 0x8420) + 0x40))
                (*(longlong **)(lVar12 + 0x8420),0x21,1,&local_128);
      *(undefined8 *)(lVar12 + 0x8560) = 0;
      *(undefined4 *)(lVar12 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar12 + 0x8adc) = 0x10;
      *(int *)(lVar12 + 0x82d4) = *(int *)(lVar12 + 0x82d4) + 1;
    }
    if (bVar4) {
      bStack_10f = bStack_10f | 0x80;
      uStack_10e = 0xf;
      uStack_10c = 0xf;
      local_158 = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0xf,lVar6);
      lVar12 = DAT_180d91cf8;
      *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
      local_140 = (undefined ***)CONCAT44(local_140._4_4_,1);
    }
    else {
      uVar3 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
      uVar7 = resource_get_plain_alpha_texture();
      local_158 = 0xffffffff;
      FUN_1802dfd60(uVar3,0xf,uVar7);
      lVar8 = render_create_auto_depth_stencil(param_2);
      lVar12 = DAT_180d91cf8;
      local_140 = *(undefined ****)(DAT_180d91cf8 + 0x1cd8);
      iVar2 = *(int *)(param_2 + 0x857c);
      plVar9 = plVar11;
      if (*(longlong *)(lVar8 + 0x1e0) != 0) {
        if (DAT_180d91cf0 != 0) {
          *(longlong *)(lVar8 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
        }
        plVar9 = (longlong *)((longlong)(iVar2 * 2 + 1) * 0x10 + *(longlong *)(lVar8 + 0x1e0));
        if ((plVar9 != (longlong *)0x0) && (*plVar9 != 0)) {
          (**(code **)((longlong)*local_140 + 0x70))(local_140,*plVar9,4);
          lVar12 = DAT_180d91cf8;
        }
      }
      local_140[0x1082] = (undefined **)plVar9;
      local_140 = (undefined ***)((ulonglong)local_140 & 0xffffffff00000000);
    }
    FUN_1802dd790(*(undefined8 *)(lVar12 + 0x1cd8),0,local_138);
    FUN_1802e0a80(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1);
    if (0 < iVar1) {
      do {
        lVar12 = *(longlong *)
                  (*(longlong *)(param_2 + 0x40c0 + ((ulonglong)plVar11 >> 0xb) * 8) + 0x10 +
                  (ulonglong)(uint)((int)plVar11 + (int)((ulonglong)plVar11 >> 0xb) * -0x800) * 0x18
                  );
        *(undefined4 *)(*(longlong *)(lVar12 + 0x288) + 0x9c) = local_140._0_4_;
        if (bVar4) {
          *(undefined2 *)(lVar12 + 0x90) = 0x101;
        }
        *(uint *)(lVar12 + 0x32a) = CONCAT22(uStack_10e,CONCAT11(bStack_10f,local_110));
        *(undefined2 *)(lVar12 + 0x32e) = uStack_10c;
        *(undefined4 *)(lVar12 + 0xc4) = 1;
        *(undefined4 *)(lVar12 + 0xa4) = *(undefined4 *)(*local_138 + 0x324);
        *(undefined4 *)(lVar12 + 0xa0) = *(undefined4 *)(lVar6 + 0x324);
        if (bVar5) {
          FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                        *(undefined8 *)(*(longlong *)(lVar12 + 0x280) + 0x1d0));
        }
        gpu_device_lock_buffer_1802e0f30(local_120,lVar12,param_2);
        uVar10 = (int)plVar11 + 1;
        plVar11 = (longlong *)(ulonglong)uVar10;
      } while ((int)uVar10 < iVar1);
    }
    FUN_18030a520(&local_108);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  return;
}




// Function: screenshot_build_path
// Purpose: Build screenshot path.
// Description: Performs the `screenshot_build_path` operation. Decompiled signature: `void screenshot_build_path(longlong param_1,longlong param_2)`.
/* screenshot_build_path @ 0x1800dc470 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void screenshot_build_path(longlong param_1,longlong param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  size_t sVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  ulonglong uVar16;
  int iVar17;
  uint uVar18;
  undefined1 auStack_1c8 [32];
  undefined1 local_1a8;
  undefined **local_198;
  undefined2 *local_190;
  uint local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined **local_170;
  undefined1 *local_168;
  uint local_160;
  undefined8 local_158;
  uint local_150;
  undefined **local_148;
  undefined1 *local_140;
  int local_138;
  ulonglong local_130;
  undefined **local_128;
  void *local_120;
  int local_118;
  undefined4 local_110;
  longlong local_108;
  undefined **local_100;
  char *local_f8;
  uint local_f0;
  longlong local_e0;
  undefined8 local_d8;
  undefined **local_d0;
  void *local_c8;
  uint local_c0;
  undefined4 local_b8;
  uint local_b4;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined **local_a0;
  char *local_98;
  int local_90;
  char local_88 [16];
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [32];
  ulonglong local_40;
  
  local_a8 = 0xfffffffffffffffe;
  local_40 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_178 = 0;
  if ((*(byte *)(param_2 + 0x1be8) & 0x20) == 0) {
    return;
  }
  if (*(char *)(param_1 + 0x1557) == '\0') {
    return;
  }
  local_108 = param_2;
  local_e0 = param_1;
  get_screenshots_path(&local_100);
  while( true ) {
    puVar9 = (undefined1 *)0x0;
    uVar15 = 0;
    if (((int)local_f0 < 1) || (pcVar6 = strstr(local_f8,"\\"), pcVar6 == (char *)0x0)) break;
    iVar17 = 1;
    uVar15 = (int)pcVar6 - (int)local_f8;
    uVar16 = (ulonglong)uVar15;
    if (local_f0 < uVar15 + 1) {
      iVar17 = local_f0 - uVar15;
    }
    uVar15 = uVar15 + iVar17;
    if (uVar15 < local_f0) {
      uVar16 = (ulonglong)(int)uVar15;
      do {
        local_f8[uVar16 - (longlong)iVar17] = local_f8[uVar16];
        uVar15 = uVar15 + 1;
        uVar16 = uVar16 + 1;
      } while (uVar15 < local_f0);
    }
    local_f0 = local_f0 - iVar17;
    local_f8[local_f0] = '\0';
    local_198 = rglVarString::vftable;
    local_180 = 0;
    local_190 = (undefined2 *)0x0;
    local_188 = 0;
    puVar7 = (undefined2 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,CONCAT71((int7)(uVar16 >> 8),0x13));
    *(undefined1 *)puVar7 = 0;
    local_190 = puVar7;
    uVar3 = FUN_18074b310(puVar7);
    *puVar7 = DAT_180ae0560;
    local_188 = 1;
    local_180._0_4_ = uVar3;
    FUN_180723cf0(&local_100,(int)pcVar6 - (int)local_f8,&local_198);
    local_198 = rglVarString::vftable;
    FUN_18074b280(puVar7);
    local_190 = (undefined2 *)0x0;
    local_180 = (ulonglong)local_180._4_4_ << 0x20;
    local_198 = rglString_base::vftable;
  }
  cVar1 = FUN_18071fce0(&local_100);
  if (cVar1 == '\0') {
    FUN_18071fbf0(&local_100);
  }
  uVar8 = util_format_timestamp(&local_128);
  FUN_180723070(&local_100,&local_d0,uVar8);
  local_128 = rglVarString::vftable;
  if (local_120 != (void *)0x0) {
    FUN_18074b280();
  }
  local_120 = (void *)0x0;
  local_110 = 0;
  local_128 = rglString_base::vftable;
  local_a0 = rglConstString<16>::vftable;
  local_98 = local_88;
  local_88[0] = '\0';
  local_90 = 4;
  strcpy_s(local_88,0x10,".png");
  bVar2 = *(byte *)(local_e0 + 0x1557);
  if ((bVar2 & 1) != 0) {
    local_d8 = *(undefined8 *)(local_108 + 0xe6e8);
    local_78 = rglConstString<32>::vftable;
    local_70 = local_60;
    local_60[0] = '\0';
    local_68 = 0xe;
    strcpy_s(local_60,0x20,"_spec-gloss-ao");
    FUN_180722d50(&local_128,&local_78);
    uVar13 = local_c0;
    local_170 = rglVarString::vftable;
    local_158 = 0;
    local_168 = (undefined1 *)0x0;
    puVar11 = (undefined1 *)0x0;
    iVar17 = 0;
    local_160 = 0;
    local_178 = 4;
    sVar12 = (size_t)local_c0;
    puVar10 = puVar9;
    if (local_c8 == (void *)0x0) {
LAB_1800dc7ac:
      uVar15 = (uint)puVar10;
      if (uVar13 != 0) {
        memcpy(puVar9,local_c8,sVar12);
      }
    }
    else if (local_c0 != 0) {
      iVar4 = local_c0 + 1;
      if (iVar4 < 0x10) {
        iVar4 = 0x10;
      }
      puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
      *puVar9 = 0;
      local_168 = puVar9;
      puVar10 = (undefined1 *)FUN_18074b310(puVar9);
      local_158 = CONCAT44(local_158._4_4_,(int)puVar10);
      goto LAB_1800dc7ac;
    }
    uVar18 = local_b4;
    local_160 = uVar13;
    if (puVar9 != (undefined1 *)0x0) {
      puVar9[sVar12] = 0;
    }
    local_150 = local_b4;
    local_158._4_4_ = local_b4;
    if (0 < local_118) {
      uVar13 = uVar13 + local_118;
      if (uVar13 != 0) {
        if (puVar9 == (undefined1 *)0x0) {
          iVar4 = uVar13 + 1;
          if (iVar4 < 0x10) {
            iVar4 = 0x10;
          }
          puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
          *puVar9 = 0;
          local_168 = puVar9;
          local_158._0_4_ = FUN_18074b310(puVar9);
        }
        else if (uVar15 < uVar13 + 1) {
          local_1a8 = 0x13;
          puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar13 + 1,0x10);
          local_168 = puVar9;
          local_158._0_4_ = FUN_18074b310(puVar9);
        }
      }
      memcpy(puVar9 + sVar12,local_120,(longlong)(local_118 + 1));
      sVar12 = (size_t)uVar13;
      local_160 = uVar13;
    }
    iVar4 = (int)sVar12;
    local_148 = rglVarString::vftable;
    local_130 = 0;
    local_140 = (undefined1 *)0x0;
    local_138 = 0;
    puVar10 = puVar11;
    if (local_90 == 0) {
LAB_1800dc91d:
      if (local_98 != (char *)0x0) {
        iVar17 = 0;
        local_138 = 0;
        if (puVar10 != (undefined1 *)0x0) {
          *puVar10 = 0;
        }
      }
    }
    else {
      iVar5 = local_90 + 1;
      if (iVar5 < 0x10) {
        iVar5 = 0x10;
      }
      puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
      *puVar10 = 0;
      local_140 = puVar10;
      uVar3 = FUN_18074b310(puVar10);
      local_130 = CONCAT44(local_130._4_4_,uVar3);
      if (local_90 < 1) goto LAB_1800dc91d;
      pcVar6 = "";
      if (local_98 != (char *)0x0) {
        pcVar6 = local_98;
      }
      memcpy(puVar10,pcVar6,(longlong)(local_90 + 1));
      local_138 = local_90;
      iVar17 = local_90;
    }
    local_198 = rglVarString::vftable;
    local_b0 = 0;
    local_190 = (undefined2 *)0x0;
    local_188 = 0;
    local_180 = 0;
    local_178 = 0xc;
    if (puVar9 == (undefined1 *)0x0) {
LAB_1800dc9c0:
      if (iVar4 != 0) {
        memcpy(puVar11,puVar9,sVar12);
      }
    }
    else if (iVar4 != 0) {
      iVar5 = iVar4 + 1;
      if (iVar5 < 0x10) {
        iVar5 = 0x10;
      }
      puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
      *puVar11 = 0;
      local_190 = (undefined2 *)puVar11;
      local_b0 = FUN_18074b310(puVar11);
      local_180 = CONCAT44(local_180._4_4_,(int)local_b0);
      goto LAB_1800dc9c0;
    }
    if (puVar11 != (undefined1 *)0x0) {
      puVar11[sVar12] = 0;
    }
    local_180 = CONCAT44(uVar18,(undefined4)local_180);
    local_188 = iVar4;
    if (0 < iVar17) {
      iVar5 = iVar17 + iVar4;
      if (iVar5 != 0) {
        uVar15 = iVar5 + 1;
        if (puVar11 == (undefined1 *)0x0) {
          if ((int)uVar15 < 0x10) {
            uVar15 = 0x10;
          }
          puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
          *puVar11 = 0;
        }
        else {
          if (uVar15 <= (uint)local_b0) goto LAB_1800dca5f;
          local_1a8 = 0x13;
          puVar11 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar11,uVar15,0x10);
        }
        local_190 = (undefined2 *)puVar11;
        uVar3 = FUN_18074b310(puVar11);
        local_180 = CONCAT44(local_180._4_4_,uVar3);
      }
LAB_1800dca5f:
      memcpy(puVar11 + sVar12,puVar10,(longlong)(iVar17 + 1));
      uVar18 = local_150;
      local_188 = iVar5;
    }
    uVar15 = local_188;
    local_148 = rglVarString::vftable;
    if (puVar10 != (undefined1 *)0x0) {
      FUN_18074b280(puVar10);
    }
    local_140 = (undefined1 *)0x0;
    local_130 = local_130 & 0xffffffff00000000;
    local_148 = rglString_base::vftable;
    local_178 = 8;
    local_170 = rglVarString::vftable;
    if (puVar9 != (undefined1 *)0x0) {
      FUN_18074b280(puVar9);
    }
    local_168 = (undefined1 *)0x0;
    local_158 = (ulonglong)local_158._4_4_ << 0x20;
    local_170 = rglString_base::vftable;
    local_128 = rglVarString::vftable;
    if (local_120 != (void *)0x0) {
      FUN_18074b280();
    }
    local_120 = (void *)0x0;
    local_110 = 0;
    local_128 = rglString_base::vftable;
    local_78 = rglString_base::vftable;
    FUN_1802777c0(local_d8);
    local_170 = rglVarString::vftable;
    local_158 = 0;
    local_168 = (undefined1 *)0x0;
    local_160 = 0;
    if (uVar15 == 0) {
      if (puVar11 != (undefined1 *)0x0) {
        local_160 = 0;
        local_158 = 0;
      }
    }
    else {
      uVar14 = uVar15 + 1;
      uVar13 = uVar14;
      if ((int)uVar14 < 0x10) {
        uVar13 = 0x10;
      }
      puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *puVar9 = 0;
      local_168 = puVar9;
      uVar3 = FUN_18074b310(puVar9);
      local_158 = CONCAT44(local_158._4_4_,uVar3);
      memcpy(puVar9,puVar11,(ulonglong)uVar14);
      local_158 = CONCAT44(uVar18,(undefined4)local_158);
      local_160 = uVar15;
    }
    FUN_180261e00();
    local_170 = rglVarString::vftable;
    if (local_168 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
    local_168 = (undefined1 *)0x0;
    local_158 = local_158 & 0xffffffff00000000;
    local_170 = rglString_base::vftable;
    local_178 = 0;
    local_198 = rglVarString::vftable;
    if (puVar11 != (undefined1 *)0x0) {
      FUN_18074b280(puVar11);
    }
    local_190 = (undefined2 *)0x0;
    local_180 = local_180 & 0xffffffff00000000;
    local_198 = rglString_base::vftable;
    bVar2 = *(byte *)(local_e0 + 0x1557);
  }
  puVar9 = (undefined1 *)0x0;
  if ((bVar2 & 2) == 0) goto LAB_1800dd133;
  local_d8 = *(undefined8 *)
              (*(longlong *)(*(longlong *)(*(longlong *)(local_108 + 0xe9e8) + 0x58) + -8) + 0x428);
  local_78 = rglConstString<16>::vftable;
  local_70 = local_60;
  local_60[0] = '\0';
  local_68 = 7;
  strcpy_s(local_60,0x10,"_shadow");
  FUN_180722d50(&local_128,&local_78);
  local_198 = rglVarString::vftable;
  local_180 = 0;
  local_190 = (undefined2 *)0x0;
  local_188 = 0;
  local_178 = 0x10;
  sVar12 = (size_t)local_c0;
  puVar10 = puVar9;
  if (local_c8 == (void *)0x0) {
LAB_1800dcd02:
    if (local_c0 != 0) {
      memcpy(puVar9,local_c8,sVar12);
    }
  }
  else if (local_c0 != 0) {
    iVar17 = local_c0 + 1;
    if (iVar17 < 0x10) {
      iVar17 = 0x10;
    }
    puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar17,0x13);
    *puVar9 = 0;
    local_190 = (undefined2 *)puVar9;
    puVar10 = (undefined1 *)FUN_18074b310(puVar9);
    local_180 = CONCAT44(local_180._4_4_,(int)puVar10);
    goto LAB_1800dcd02;
  }
  local_188 = local_c0;
  if (puVar9 != (undefined1 *)0x0) {
    puVar9[sVar12] = 0;
  }
  local_150 = local_b4;
  local_180 = CONCAT44(local_b4,(undefined4)local_180);
  if (0 < local_118) {
    uVar15 = local_118 + local_c0;
    if (uVar15 != 0) {
      if (puVar9 == (undefined1 *)0x0) {
        iVar17 = uVar15 + 1;
        if (iVar17 < 0x10) {
          iVar17 = 0x10;
        }
        puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar17,0x13);
        *puVar9 = 0;
      }
      else {
        if (uVar15 + 1 <= (uint)puVar10) goto LAB_1800dcda9;
        local_1a8 = 0x13;
        puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar15 + 1,0x10);
      }
      local_190 = (undefined2 *)puVar9;
      uVar3 = FUN_18074b310(puVar9);
      local_180 = CONCAT44(local_180._4_4_,uVar3);
    }
LAB_1800dcda9:
    memcpy(puVar9 + sVar12,local_120,(longlong)(local_118 + 1));
    sVar12 = (size_t)uVar15;
    local_188 = uVar15;
  }
  iVar4 = (int)sVar12;
  puVar11 = (undefined1 *)0x0;
  iVar17 = 0;
  local_148 = rglVarString::vftable;
  local_130 = 0;
  local_140 = (undefined1 *)0x0;
  local_138 = 0;
  puVar10 = puVar11;
  if (local_90 == 0) {
LAB_1800dce58:
    if (local_98 != (char *)0x0) {
      iVar17 = 0;
      local_138 = 0;
      if (puVar10 != (undefined1 *)0x0) {
        *puVar10 = 0;
      }
    }
  }
  else {
    iVar5 = local_90 + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    puVar10 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *puVar10 = 0;
    local_140 = puVar10;
    uVar3 = FUN_18074b310(puVar10);
    local_130 = CONCAT44(local_130._4_4_,uVar3);
    if (local_90 < 1) goto LAB_1800dce58;
    pcVar6 = "";
    if (local_98 != (char *)0x0) {
      pcVar6 = local_98;
    }
    memcpy(puVar10,pcVar6,(longlong)(local_90 + 1));
    local_138 = local_90;
    iVar17 = local_90;
  }
  local_170 = rglVarString::vftable;
  local_108 = 0;
  local_168 = (undefined1 *)0x0;
  local_160 = 0;
  local_158 = 0;
  local_178 = 0x30;
  if (puVar9 == (undefined1 *)0x0) {
LAB_1800dcef4:
    if (iVar4 != 0) {
      memcpy(puVar11,puVar9,sVar12);
    }
  }
  else if (iVar4 != 0) {
    iVar5 = iVar4 + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *puVar11 = 0;
    local_168 = puVar11;
    local_108 = FUN_18074b310(puVar11);
    local_158 = CONCAT44(local_158._4_4_,(int)local_108);
    goto LAB_1800dcef4;
  }
  if (puVar11 != (undefined1 *)0x0) {
    puVar11[sVar12] = 0;
  }
  local_158 = CONCAT44(local_b4,(undefined4)local_158);
  uVar15 = local_b4;
  local_160 = iVar4;
  if (0 < iVar17) {
    iVar5 = iVar17 + iVar4;
    if (iVar5 != 0) {
      uVar15 = iVar5 + 1;
      if (puVar11 == (undefined1 *)0x0) {
        if ((int)uVar15 < 0x10) {
          uVar15 = 0x10;
        }
        puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
        *puVar11 = 0;
      }
      else {
        if (uVar15 <= (uint)local_108) goto LAB_1800dcf93;
        local_1a8 = 0x13;
        puVar11 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar11,uVar15,0x10);
      }
      local_168 = puVar11;
      uVar3 = FUN_18074b310(puVar11);
      local_158 = CONCAT44(local_158._4_4_,uVar3);
    }
LAB_1800dcf93:
    memcpy(puVar11 + sVar12,puVar10,(longlong)(iVar17 + 1));
    uVar15 = local_150;
    local_160 = iVar5;
  }
  uVar13 = local_160;
  local_148 = rglVarString::vftable;
  if (puVar10 != (undefined1 *)0x0) {
    FUN_18074b280(puVar10);
  }
  local_140 = (undefined1 *)0x0;
  local_130 = local_130 & 0xffffffff00000000;
  local_148 = rglString_base::vftable;
  local_178 = 0x20;
  local_198 = rglVarString::vftable;
  if (puVar9 != (undefined1 *)0x0) {
    FUN_18074b280(puVar9);
  }
  local_190 = (undefined2 *)0x0;
  local_180 = local_180 & 0xffffffff00000000;
  local_198 = rglString_base::vftable;
  local_128 = rglVarString::vftable;
  if (local_120 != (void *)0x0) {
    FUN_18074b280();
  }
  local_120 = (void *)0x0;
  local_110 = 0;
  local_128 = rglString_base::vftable;
  local_78 = rglString_base::vftable;
  FUN_1802777c0(local_d8);
  local_198 = rglVarString::vftable;
  local_180 = 0;
  local_190 = (undefined2 *)0x0;
  local_188 = 0;
  if (uVar13 == 0) {
    if (puVar11 != (undefined1 *)0x0) {
      local_188 = 0;
      local_180 = 0;
    }
  }
  else {
    uVar14 = uVar13 + 1;
    uVar18 = uVar14;
    if ((int)uVar14 < 0x10) {
      uVar18 = 0x10;
    }
    puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
    *puVar9 = 0;
    local_190 = (undefined2 *)puVar9;
    uVar3 = FUN_18074b310(puVar9);
    local_180 = CONCAT44(local_180._4_4_,uVar3);
    memcpy(puVar9,puVar11,(ulonglong)uVar14);
    local_180 = CONCAT44(uVar15,(undefined4)local_180);
    local_188 = uVar13;
  }
  FUN_180261e00();
  local_198 = rglVarString::vftable;
  if (local_190 != (undefined2 *)0x0) {
    FUN_18074b280();
  }
  local_190 = (undefined2 *)0x0;
  local_180 = local_180 & 0xffffffff00000000;
  local_198 = rglString_base::vftable;
  local_178 = 0;
  local_170 = rglVarString::vftable;
  if (puVar11 != (undefined1 *)0x0) {
    FUN_18074b280(puVar11);
  }
  local_168 = (undefined1 *)0x0;
  local_158 = local_158 & 0xffffffff00000000;
  local_170 = rglString_base::vftable;
LAB_1800dd133:
  *(undefined1 *)(local_e0 + 0x1557) = 0;
  local_a0 = rglString_base::vftable;
  local_d0 = rglVarString::vftable;
  if (local_c8 != (void *)0x0) {
    FUN_18074b280();
  }
  local_c8 = (void *)0x0;
  local_b8 = 0;
  local_d0 = rglString_base::vftable;
  local_100 = rglVarString::vftable;
  if (local_f8 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: postfx_set_debug_flags
// Purpose: Set or update postfx debug flags.
// Description: Performs the `postfx_set_debug_flags` operation. Decompiled signature: `void postfx_set_debug_flags(longlong param_1,undefined1 *param_2,byte param_3,char param_4,longlong *param_5)`.
/* postfx_set_debug_flags @ 0x1800dd1b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void postfx_set_debug_flags(longlong param_1,undefined1 *param_2,byte param_3,char param_4,longlong *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined1 uVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong *plVar22;
  size_t _Count;
  undefined1 *puVar23;
  char cVar24;
  int iVar25;
  uint uVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  undefined1 (*pauVar30) [16];
  float *pfVar31;
  longlong *plVar32;
  int iVar33;
  longlong *plVar34;
  ulonglong uVar35;
  int iVar36;
  uint *puVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  uint uVar40;
  int iVar41;
  undefined ***pppuVar42;
  longlong *plVar43;
  float fVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  float fVar47;
  float fVar48;
  undefined4 uVar49;
  float fVar50;
  float fVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  undefined4 uVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  undefined4 uVar60;
  undefined4 uVar61;
  undefined4 uVar62;
  undefined4 uVar63;
  undefined1 auStack_9c8 [32];
  undefined ***local_9a8;
  longlong local_9a0;
  char local_998;
  byte local_997 [3];
  undefined4 local_994;
  undefined ***local_990;
  undefined1 *local_988;
  longlong *local_980;
  longlong local_978;
  undefined **local_970;
  undefined1 *local_968;
  uint local_960;
  ulonglong local_958;
  longlong *local_950;
  undefined4 local_948;
  undefined4 local_944;
  undefined4 local_940;
  longlong *local_938;
  longlong *local_930;
  undefined4 local_928;
  undefined4 uStack_924;
  undefined4 local_920;
  undefined4 uStack_91c;
  longlong *local_918;
  undefined4 local_910;
  undefined4 uStack_90c;
  longlong *local_908;
  undefined4 local_8f8;
  undefined4 uStack_8f4;
  byte bStack_8f0;
  undefined1 uStack_8ef;
  undefined1 uStack_8ee;
  undefined1 uStack_8ed;
  undefined4 uStack_8ec;
  undefined4 local_8e8;
  undefined4 uStack_8e4;
  undefined8 uStack_8e0;
  undefined8 local_8d8;
  undefined8 uStack_8d0;
  undefined8 local_8c8;
  undefined2 uStack_8c0;
  undefined2 uStack_8be;
  uint uStack_8bc;
  uint local_8b8;
  undefined4 uStack_8b4;
  longlong local_8a8;
  undefined8 local_8a0;
  undefined8 uStack_898;
  undefined4 local_890;
  longlong *local_888;
  undefined **local_880;
  longlong local_878;
  undefined4 local_870;
  ulonglong local_868;
  undefined8 local_860;
  undefined8 uStack_858;
  longlong *local_850;
  float local_848;
  float fStack_844;
  float fStack_840;
  undefined4 uStack_83c;
  undefined8 local_838;
  undefined8 uStack_830;
  undefined8 local_828;
  undefined8 uStack_820;
  undefined8 local_818;
  undefined8 uStack_810;
  undefined1 local_808 [8];
  float fStack_800;
  float fStack_7fc;
  longlong local_7f8;
  undefined8 local_7f0;
  undefined8 uStack_7e8;
  undefined4 local_7e0;
  longlong *local_7d8;
  undefined **local_7d0;
  longlong local_7c8;
  undefined4 local_7c0;
  ulonglong local_7b8;
  undefined1 local_7b0 [16];
  longlong *local_7a0;
  longlong local_798;
  undefined8 local_790;
  undefined8 uStack_788;
  undefined4 local_780;
  longlong *local_778;
  undefined **local_770;
  longlong local_768;
  undefined4 local_760;
  ulonglong local_758;
  undefined8 local_750;
  undefined8 uStack_748;
  longlong *local_740;
  longlong local_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined4 local_720;
  longlong *local_718;
  undefined **local_710;
  longlong local_708;
  undefined4 local_700;
  ulonglong local_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  longlong *local_6e0;
  float local_6d8;
  float local_6d4;
  float local_6d0;
  undefined4 local_6cc;
  float local_6c8;
  float local_6c4;
  float local_6c0;
  undefined4 local_6bc;
  undefined8 local_6b8;
  undefined4 uStack_6b0;
  undefined2 uStack_6ac;
  undefined2 uStack_6aa;
  longlong local_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined4 local_680;
  undefined8 local_678;
  undefined **local_670;
  undefined8 local_668;
  undefined4 local_660;
  undefined8 local_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 local_640;
  longlong local_638 [3];
  undefined4 local_620;
  undefined8 local_618;
  undefined **local_610;
  undefined8 local_608;
  undefined4 local_600;
  undefined8 local_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  undefined8 local_5d8;
  undefined1 local_5d0 [16];
  undefined4 local_5b8;
  undefined4 uStack_5b4;
  uint uStack_5b0;
  undefined4 uStack_5ac;
  undefined4 local_5a8;
  undefined4 uStack_5a4;
  undefined4 uStack_5a0;
  undefined4 uStack_59c;
  undefined4 local_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined4 local_588;
  undefined4 uStack_584;
  undefined4 uStack_580;
  uint uStack_57c;
  longlong local_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined4 local_560;
  undefined8 local_558;
  undefined1 local_550 [32];
  undefined8 local_530;
  undefined8 uStack_528;
  longlong *local_520;
  longlong local_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined4 local_500;
  undefined8 local_4f8;
  undefined1 local_4f0 [32];
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  longlong *local_4c0;
  longlong local_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined4 local_4a0;
  undefined8 local_498;
  undefined1 local_490 [32];
  undefined8 local_470;
  undefined8 uStack_468;
  longlong *local_460;
  longlong local_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined4 local_440;
  undefined8 local_438;
  undefined1 local_430 [32];
  undefined8 local_410;
  undefined8 uStack_408;
  longlong *local_400;
  undefined4 local_3f8;
  undefined4 uStack_3f4;
  uint uStack_3f0;
  undefined4 uStack_3ec;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined4 local_3d8;
  undefined4 uStack_3d4;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined4 local_3c8;
  undefined4 uStack_3c4;
  undefined4 uStack_3c0;
  uint uStack_3bc;
  undefined4 local_3b8;
  undefined4 uStack_3b4;
  uint uStack_3b0;
  undefined4 uStack_3ac;
  undefined4 local_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined4 local_398;
  undefined4 uStack_394;
  undefined4 uStack_390;
  undefined4 uStack_38c;
  undefined4 local_388;
  undefined4 uStack_384;
  undefined4 uStack_380;
  uint uStack_37c;
  undefined1 local_378 [16];
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined4 local_358;
  undefined4 uStack_354;
  undefined4 uStack_350;
  undefined4 uStack_34c;
  undefined4 local_348;
  undefined4 uStack_344;
  undefined4 uStack_340;
  uint uStack_33c;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 local_308;
  undefined4 uStack_304;
  undefined4 uStack_300;
  uint uStack_2fc;
  undefined1 local_2f8 [16];
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined4 local_2d8;
  undefined4 uStack_2d4;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined4 local_2c8;
  undefined4 uStack_2c4;
  undefined4 uStack_2c0;
  uint uStack_2bc;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  longlong lStack_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 local_278 [16];
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 local_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 local_248;
  undefined4 uStack_244;
  undefined4 uStack_240;
  uint uStack_23c;
  undefined1 local_238 [96];
  undefined1 local_1d8 [96];
  undefined8 local_178;
  int iStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 local_150;
  int local_148;
  int local_144;
  undefined8 local_140;
  int local_138;
  int local_134;
  undefined8 local_130;
  float local_128;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
  uint local_100 [8];
  ulonglong local_e0;
  
  local_5d8 = 0xfffffffffffffffe;
  local_e0 = DAT_180cfa388 ^ (ulonglong)auStack_9c8;
  local_980 = param_5;
  local_997[0] = param_3;
  local_988 = param_2;
  local_978 = param_1;
  screenshot_build_path();
  lVar21 = DAT_180d91d28;
  fVar2 = DAT_180b26c6c;
  local_8f8 = 0;
  uStack_8f4 = 0;
  uStack_8ec = 0xff000000;
  local_8e8 = 0xff;
  uStack_8e4 = 0x10300;
  uStack_8e0 = 0;
  local_8d8 = 0;
  uStack_8d0 = 0;
  local_8c8 = 0;
  uStack_8be = 0;
  bStack_8f0 = param_3 ^ 1;
  uStack_8ef = 1;
  if (((((*(byte *)((longlong)param_2 + 0x1be8) & 0x20) == 0) &&
       ((*(byte *)((longlong)param_2 + 0x1be9) & 2) == 0)) || (*(int *)(DAT_180d95e50 + 0xa10) == 0)
      ) || (*(char *)((longlong)param_2 + 0x130) == '\0')) {
    cVar24 = '\0';
  }
  else {
    cVar24 = '\x01';
  }
  uStack_8ee = 6;
  if (cVar24 == '\0') {
    uStack_8ee = 3;
  }
  uStack_8ed = 1;
  uStack_8c0 = 0x401;
  if (param_5 != (longlong *)0x0) {
    uStack_8e0 = (ulonglong)*(uint *)((longlong)param_5 + 0x324) << 0x20;
  }
  uStack_8bc = (uint)(param_5 != (longlong *)0x0);
  if (*(char *)((longlong)param_2 + 0x16ab8) == '\0') goto LAB_1800df208;
  if (*(longlong *)(DAT_180d91d28 + 0x390) == 0) {
    puVar18 = (undefined8 *)find_shader_warn(cVar24,&local_950,"postfx_show_color");
    uVar19 = *puVar18;
    *puVar18 = 0;
    local_990 = *(undefined ****)(lVar21 + 0x390);
    *(undefined8 *)(lVar21 + 0x390) = uVar19;
    if (local_990 != (undefined ***)0x0) {
      (**(code **)((longlong)*local_990 + 0x38))();
    }
    if (local_950 != (longlong *)0x0) {
      (**(code **)(*local_950 + 0x38))();
    }
  }
  local_8a8 = *(longlong *)(lVar21 + 0x390);
  local_178 = 0;
  iStack_170 = 0;
  uStack_16c._0_2_ = 4;
  local_888 = (longlong *)0x0;
  local_880 = rglVarString::vftable;
  local_868 = 0;
  local_878 = 0;
  local_870 = 0;
  local_850 = (longlong *)0x0;
  uStack_898 = CONCAT26(uStack_16c._2_2_,0x400000000);
  local_8a0 = 0;
  local_890 = 2;
  local_860 = DAT_180a6f210;
  uStack_858 = DAT_180a6f218;
  uVar19 = *(undefined8 *)(local_8a8 + 0x15b8);
  local_990 = (undefined ***)&local_578;
  local_570 = 0;
  local_560 = 2;
  local_558 = 0;
  local_578 = local_8a8;
  uStack_568 = uStack_898;
  FUN_180722e70(local_550,&local_880);
  local_530 = local_860;
  uStack_528 = uStack_858;
  local_520 = local_850;
  if (local_850 != (longlong *)0x0) {
    (**(code **)(*local_850 + 0x28))();
  }
  uVar19 = render_find_shader_from_sack(uVar19,param_2,&local_578,&local_998);
  lVar21 = DAT_180d91cf8;
  if (local_998 != '\0') {
    if (local_850 != (longlong *)0x0) {
      (**(code **)(*local_850 + 0x38))();
    }
    local_990 = &local_880;
    local_880 = rglVarString::vftable;
    if (local_878 != 0) {
      FUN_18074b280();
    }
    local_878 = 0;
    local_868 = local_868 & 0xffffffff00000000;
    local_880 = rglString_base::vftable;
    if (local_888 == (longlong *)0x0) {
      return;
    }
    (**(code **)(*local_888 + 0x38))();
    return;
  }
  local_8f8 = (undefined4)uVar19;
  uStack_8f4 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar19 = *(undefined8 *)((longlong)param_2 + 0x18148);
  uVar20 = *(undefined8 *)((longlong)param_2 + 0x18150);
  uVar8 = *(undefined8 *)((longlong)param_2 + 0x18158);
  auVar6 = *(undefined1 (*) [16])((longlong)param_2 + 0x18160);
  uVar60 = *(undefined4 *)((longlong)param_2 + 0x18170);
  uVar61 = *(undefined4 *)((longlong)param_2 + 0x18174);
  uVar16 = *(undefined4 *)((longlong)param_2 + 0x18178);
  uVar62 = *(undefined4 *)((longlong)param_2 + 0x1817c);
  lVar27 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  *(undefined8 *)(lVar27 + 0x11f0) = *(undefined8 *)((longlong)param_2 + 0x18140);
  *(undefined8 *)(lVar27 + 0x11f8) = uVar19;
  *(undefined8 *)(lVar27 + 0x1200) = uVar20;
  *(undefined8 *)(lVar27 + 0x1208) = uVar8;
  *(undefined1 (*) [16])(lVar27 + 0x1210) = auVar6;
  *(undefined4 *)(lVar27 + 0x1220) = uVar60;
  *(undefined4 *)(lVar27 + 0x1224) = uVar61;
  *(undefined4 *)(lVar27 + 0x1228) = uVar16;
  *(undefined4 *)(lVar27 + 0x122c) = uVar62;
  lVar27 = *(longlong *)(lVar21 + 0x1cd8);
  gpu_device_lock_buffer_4(lVar27,*(undefined8 *)(lVar21 + 0x1c70),lVar27 + 0x1100,0x6e0);
  uVar15 = uStack_8bc;
  uVar61 = uStack_8e4;
  uVar60 = local_8e8;
  lVar21 = DAT_180d91d28;
  plVar43 = (longlong *)((ulonglong)param_3 << 5);
  pppuVar42 = (undefined ***)((ulonglong)param_3 << 6);
  plVar34 = (longlong *)((longlong)param_2 + 0x16b80);
  if (param_4 == '\0') {
    plVar34 = (longlong *)0x0;
  }
  uVar54 = (undefined4)local_8c8;
  uVar55 = local_8c8._4_4_;
  uVar16 = CONCAT22(uStack_8be,uStack_8c0);
  uVar56 = (undefined4)local_8d8;
  uVar57 = local_8d8._4_4_;
  uVar58 = (undefined4)uStack_8d0;
  uVar59 = uStack_8d0._4_4_;
  uVar62 = (undefined4)uStack_8e0;
  uVar63 = uStack_8e0._4_4_;
  local_990 = pppuVar42;
  local_950 = plVar43;
  if ((plVar34 == (longlong *)0x0) ||
     (lVar27 = plVar34[1] - *plVar34, lVar27 / 0x44 + (lVar27 >> 0x3f) == lVar27 >> 0x3f)) {
    uVar40 = CONCAT13(uStack_8ed,CONCAT12(uStack_8ee,CONCAT11(uStack_8ef,bStack_8f0)));
    uVar49 = local_8f8;
    uVar52 = uStack_8f4;
    uVar53 = uStack_8ec;
  }
  else {
    if (*(longlong *)(DAT_180d91d28 + 0x3a0) == 0) {
      puVar18 = (undefined8 *)find_shader_warn(lVar27,&local_8b8,"postfx_show_color_dithered");
      uVar19 = *puVar18;
      *puVar18 = 0;
      local_930 = *(longlong **)(lVar21 + 0x3a0);
      *(undefined8 *)(lVar21 + 0x3a0) = uVar19;
      if (local_930 != (longlong *)0x0) {
        (**(code **)(*local_930 + 0x38))();
      }
      if ((longlong *)CONCAT44(uStack_8b4,local_8b8) != (longlong *)0x0) {
        (**(code **)(*(longlong *)CONCAT44(uStack_8b4,local_8b8) + 0x38))();
      }
    }
    local_698 = *(longlong *)(lVar21 + 0x3a0);
    local_178 = 0;
    iStack_170 = 0;
    uStack_16c._0_2_ = 4;
    local_678 = 0;
    local_670 = rglVarString::vftable;
    local_658 = 0;
    local_668 = 0;
    local_660 = 0;
    local_640 = 0;
    uStack_688 = CONCAT26(uStack_16c._2_2_,0x400000000);
    local_690 = 0;
    local_680 = 2;
    local_650 = DAT_180a6f210;
    uStack_648 = DAT_180a6f218;
    uVar19 = *(undefined8 *)(local_698 + 0x15b8);
    local_930 = (longlong *)local_238;
    uVar20 = resource_desc_copy(local_238,&local_698);
    uVar19 = render_find_shader_from_sack(uVar19,param_2,uVar20,&local_998);
    local_8f8 = (undefined4)uVar19;
    uStack_8f4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uVar19 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    uVar20 = skeleton_matrix_at(param_5,*(undefined4 *)((longlong)param_2 + 0x8578),0);
    FUN_1802dd790(uVar19,0,uVar20);
    lVar21 = render_create_auto_depth_stencil(param_2);
    if (lVar21 == 0) {
      plVar22 = (longlong *)0x0;
    }
    else {
      uVar19 = render_create_auto_depth_stencil(param_2);
      plVar22 = (longlong *)gpu_get_buffer_slot_address(uVar19,*(undefined4 *)((longlong)param_2 + 0x857c),1);
    }
    plVar32 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar22 != (longlong *)0x0) && (*plVar22 != 0)) {
      (**(code **)(*plVar32 + 0x70))(plVar32,*plVar22,4);
    }
    lVar21 = DAT_180d91cf8;
    plVar32[0x1082] = (longlong)plVar22;
    FUN_1802e0a80(*(undefined8 *)(lVar21 + 0x1cd8),1);
    lVar28 = local_978;
    uVar39 = 0;
    lVar21 = *plVar34;
    lVar27 = plVar34[1] - lVar21 >> 0x3f;
    uVar38 = uVar39;
    if ((plVar34[1] - lVar21) / 0x44 + lVar27 != lVar27) {
      do {
        lVar21 = lVar21 + uVar38;
        local_9a8 = (undefined ***)CONCAT44(local_9a8._4_4_,*(undefined4 *)(lVar21 + 0x40));
        FUN_180335b40(lVar28 + 0x14a8,lVar21 + 0x10,lVar21,lVar21 + 0x20);
        if (((*(float *)(lVar21 + 0x30) != *(float *)(lVar21 + 0x20)) ||
            (*(float *)(lVar21 + 0x34) != *(float *)(lVar21 + 0x24))) ||
           (*(float *)(lVar21 + 0x38) != *(float *)(lVar21 + 0x28))) {
          local_9a8 = (undefined ***)CONCAT44(local_9a8._4_4_,*(undefined4 *)(lVar21 + 0x40));
          FUN_180335b40(lVar28 + 0x14a8,lVar21 + 0x20,lVar21);
        }
        uVar40 = (int)uVar39 + 1;
        uVar39 = (ulonglong)uVar40;
        lVar21 = *plVar34;
        pppuVar42 = local_990;
        param_2 = local_988;
        uVar38 = uVar38 + 0x44;
        plVar43 = local_950;
      } while ((ulonglong)(longlong)(int)uVar40 < (ulonglong)((plVar34[1] - lVar21) / 0x44));
    }
    lVar27 = DAT_180d91cf8;
    uVar10 = _UNK_180ae26ac;
    uVar53 = _UNK_180ae26a8;
    uVar52 = _UNK_180ae26a4;
    uVar49 = _DAT_180ae26a0;
    auVar6 = _DAT_180ae2690;
    uVar8 = _UNK_180ae2688;
    uVar20 = _DAT_180ae2680;
    uVar19 = _UNK_180ae2678;
    lVar21 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(undefined8 *)(lVar21 + 0x80) = _DAT_180ae2670;
    *(undefined8 *)(lVar21 + 0x88) = uVar19;
    *(undefined8 *)(lVar21 + 0x90) = uVar20;
    *(undefined8 *)(lVar21 + 0x98) = uVar8;
    *(undefined1 (*) [16])(lVar21 + 0xa0) = auVar6;
    *(undefined4 *)(lVar21 + 0xb0) = uVar49;
    *(undefined4 *)(lVar21 + 0xb4) = uVar52;
    *(undefined4 *)(lVar21 + 0xb8) = uVar53;
    *(undefined4 *)(lVar21 + 0xbc) = uVar10;
    uVar19 = _DAT_180b283f8;
    lVar21 = *(longlong *)(lVar27 + 0x1cd8);
    *(undefined8 *)(lVar21 + 0xc0) = _DAT_180b283f0;
    *(undefined8 *)(lVar21 + 200) = uVar19;
    gpu_device_lock_buffer_4(*(longlong *)(lVar27 + 0x1cd8),*(undefined8 *)(lVar27 + 0x1ca8),
                  *(longlong *)(lVar27 + 0x1cd8) + 0x80,0x80);
    uVar53 = uStack_8ec;
    uVar52 = uStack_8f4;
    uVar49 = local_8f8;
    uVar40 = CONCAT13(uStack_8ed,CONCAT12(uStack_8ee,CONCAT11(uStack_8ef,bStack_8f0)));
    local_3f8 = local_8f8;
    uStack_3f4 = uStack_8f4;
    uStack_3ec = uStack_8ec;
    local_3e8 = uVar60;
    uStack_3e4 = uVar61;
    uStack_3e0 = uVar62;
    uStack_3dc = uVar63;
    local_3d8 = uVar56;
    uStack_3d4 = uVar57;
    uStack_3d0 = uVar58;
    uStack_3cc = uVar59;
    local_3c8 = uVar54;
    uStack_3c4 = uVar55;
    uStack_3bc = uVar15;
    uStack_3f0 = uVar40;
    uStack_3c0 = uVar16;
    debug_renderer_draw(local_978 + 0x14a8,param_2,&local_3f8);
    plVar34[1] = *plVar34;
    resource_desc_destruct(&local_698);
    param_5 = local_980;
  }
  plVar34 = (longlong *)0x0;
  if (*(longlong *)((longlong)param_2 + 0x16c08) - *(longlong *)((longlong)param_2 + 0x16c00) >> 3
      != 0) {
    uVar19 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    iVar33 = *(int *)((longlong)param_2 + 0x8578);
    plVar22 = plVar34;
    if (param_5[0x3b] != 0) {
      if (DAT_180d91cf0 != 0) {
        param_5[0x68] = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar22 = (longlong *)
                ((longlong)(int)((uint)*(byte *)((longlong)param_5 + 0x335) * iVar33) * 0x10 +
                param_5[0x3b]);
    }
    FUN_1802dd790(uVar19,0,plVar22);
    lVar21 = render_create_auto_depth_stencil(param_2);
    if (lVar21 != 0) {
      uVar19 = render_create_auto_depth_stencil(param_2);
      plVar34 = (longlong *)gpu_get_buffer_slot_address(uVar19,*(undefined4 *)((longlong)param_2 + 0x857c),1);
    }
    plVar22 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar34 != (longlong *)0x0) && (*plVar34 != 0)) {
      (**(code **)(*plVar22 + 0x70))(plVar22,*plVar34,4);
    }
    lVar21 = DAT_180d91cf8;
    plVar22[0x1082] = (longlong)plVar34;
    FUN_1802e0a80(*(undefined8 *)(lVar21 + 0x1cd8),1);
    lVar27 = DAT_180d91cf8;
    uVar13 = _UNK_180ae26ac;
    uVar12 = _UNK_180ae26a8;
    uVar11 = _UNK_180ae26a4;
    uVar10 = _DAT_180ae26a0;
    auVar6 = _DAT_180ae2690;
    uVar8 = _UNK_180ae2688;
    uVar20 = _DAT_180ae2680;
    uVar19 = _UNK_180ae2678;
    lVar21 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(undefined8 *)(lVar21 + 0x80) = _DAT_180ae2670;
    *(undefined8 *)(lVar21 + 0x88) = uVar19;
    *(undefined8 *)(lVar21 + 0x90) = uVar20;
    *(undefined8 *)(lVar21 + 0x98) = uVar8;
    *(undefined1 (*) [16])(lVar21 + 0xa0) = auVar6;
    *(undefined4 *)(lVar21 + 0xb0) = uVar10;
    *(undefined4 *)(lVar21 + 0xb4) = uVar11;
    *(undefined4 *)(lVar21 + 0xb8) = uVar12;
    *(undefined4 *)(lVar21 + 0xbc) = uVar13;
    uVar19 = _DAT_180b283f8;
    lVar21 = *(longlong *)(lVar27 + 0x1cd8);
    *(undefined8 *)(lVar21 + 0xc0) = _DAT_180b283f0;
    *(undefined8 *)(lVar21 + 200) = uVar19;
    gpu_device_lock_buffer_4(*(longlong *)(lVar27 + 0x1cd8),*(undefined8 *)(lVar27 + 0x1ca8),
                  *(longlong *)(lVar27 + 0x1cd8) + 0x80,0x80);
    puVar23 = local_988;
    fVar1 = *(float *)((longlong)param_2 + 0x16c38);
    fVar44 = *(float *)((longlong)local_988 + 0x16c3c);
    local_5a8 = uVar60;
    uStack_5a0 = uVar62;
    uStack_59c = uVar63;
    local_598 = uVar56;
    uStack_594 = uVar57;
    uStack_590 = uVar58;
    uStack_58c = uVar59;
    local_588 = uVar54;
    uStack_584 = uVar55;
    uStack_57c = uVar15;
    uStack_5a4 = CONCAT13(2,(int3)uVar61);
    uStack_5b0 = uVar40 & 0xffffff00;
    iVar33 = 0;
    param_2 = local_988;
    local_5b8 = uVar49;
    uStack_5b4 = uVar52;
    uStack_5ac = uVar53;
    uStack_580 = uVar16;
    if (*(longlong *)((longlong)local_988 + 0x16c08) - *(longlong *)((longlong)local_988 + 0x16c00)
        >> 3 != 0) {
      lVar21 = 0;
      do {
        lVar27 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        local_130 = 0;
        local_120 = 0;
        local_11c = 0x3f800000;
        plVar34 = *(longlong **)(lVar27 + 0x8420);
        local_128 = (float)(int)fVar1;
        local_124 = (float)(int)fVar44;
        (**(code **)(*plVar34 + 0x160))(plVar34,1,&local_130);
        local_150 = 0;
        plVar34 = *(longlong **)(lVar27 + 0x8420);
        local_148 = (int)fVar1;
        local_144 = (int)fVar44;
        (**(code **)(*plVar34 + 0x168))(plVar34,1,&local_150);
        lVar27 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        lVar28 = *(longlong *)
                  (*(longlong *)
                    (*(longlong *)(lVar21 + *(longlong *)((longlong)puVar23 + 0x16c00)) + 0x10) +
                  0x18);
        if (*(longlong *)(lVar27 + 0x8260) != lVar28) {
          *(longlong *)(lVar27 + 0x8260) = lVar28;
          local_9a0 = lVar28 + 0x220;
          local_9a8 = (undefined ***)(lVar28 + 0x260);
          (**(code **)(**(longlong **)(lVar27 + 0x8420) + 0x90))
                    (*(longlong **)(lVar27 + 0x8420),0,*(undefined4 *)(lVar28 + 0x188),
                     lVar28 + 0x1a0);
        }
        FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_5b8);
        FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2);
        if (DAT_180d8dcd0 == '\0') {
          plVar34 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          (**(code **)(*plVar34 + 0x68))
                    (plVar34,*(int *)(*(longlong *)
                                       (lVar21 + *(longlong *)((longlong)puVar23 + 0x16c00)) + 0x18)
                             * 2,0);
        }
        iVar33 = iVar33 + 1;
        lVar21 = lVar21 + 8;
        pppuVar42 = local_990;
        param_2 = local_988;
      } while ((ulonglong)(longlong)iVar33 <
               (ulonglong)
               (*(longlong *)((longlong)puVar23 + 0x16c08) -
                *(longlong *)((longlong)puVar23 + 0x16c00) >> 3));
    }
  }
  lVar27 = *(longlong *)((longlong)plVar43 + (longlong)param_2 + 0x16b08) -
           *(longlong *)((longlong)plVar43 + (longlong)param_2 + 0x16b00);
  lVar21 = lVar27 >> 0x3f;
  if ((lVar27 / 0x30 + lVar21 != lVar21) ||
     (lVar28 = *(longlong *)((longlong)param_2 + 0x16b68 + (longlong)pppuVar42) -
               *(longlong *)((longlong)param_2 + 0x16b60 + (longlong)pppuVar42),
     lVar21 = lVar28 >> 0x3f, lVar27 = local_978, lVar28 / 0x44 + lVar21 != lVar21)) {
    uVar19 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    iVar33 = *(int *)((longlong)param_2 + 0x8578);
    if (local_980[0x3b] == 0) {
      lVar21 = 0;
    }
    else {
      if (DAT_180d91cf0 != 0) {
        local_980[0x68] = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      lVar21 = (longlong)(int)((uint)*(byte *)((longlong)local_980 + 0x335) * iVar33) * 0x10 +
               local_980[0x3b];
    }
    FUN_1802dd790(uVar19,0,lVar21);
    lVar21 = render_create_auto_depth_stencil(param_2);
    if (lVar21 == 0) {
LAB_1800dde4d:
      plVar34 = (longlong *)0x0;
    }
    else {
      lVar21 = *(longlong *)((longlong)param_2 + 0xe970);
      if (lVar21 == 0) {
        lVar21 = render_create_auto_depth_stencil(param_2);
      }
      iVar33 = *(int *)((longlong)param_2 + 0x857c);
      if (*(longlong *)(lVar21 + 0x1e0) == 0) goto LAB_1800dde4d;
      if (DAT_180d91cf0 != 0) {
        *(longlong *)(lVar21 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar34 = (longlong *)((longlong)(iVar33 * 2 + 1) * 0x10 + *(longlong *)(lVar21 + 0x1e0));
    }
    plVar22 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar34 != (longlong *)0x0) && (*plVar34 != 0)) {
      (**(code **)(*plVar22 + 0x70))(plVar22,*plVar34,4);
    }
    lVar21 = DAT_180d91cf8;
    plVar22[0x1082] = (longlong)plVar34;
    FUN_1802e0a80(*(undefined8 *)(lVar21 + 0x1cd8),1);
    lVar28 = local_978;
    puVar23 = local_988;
    iVar33 = 0;
    lVar21 = *(longlong *)((longlong)local_988 + 0x16b60 + (longlong)pppuVar42);
    lVar29 = *(longlong *)((longlong)local_988 + 0x16b68 + (longlong)pppuVar42) - lVar21;
    lVar27 = lVar29 >> 0x3f;
    if (lVar29 / 0x44 + lVar27 != lVar27) {
      lVar27 = 0;
      do {
        lVar21 = lVar21 + lVar27;
        local_9a8 = (undefined ***)CONCAT44(local_9a8._4_4_,*(undefined4 *)(lVar21 + 0x40));
        FUN_180335b40(lVar28 + 0x14a8,lVar21 + 0x10,lVar21,lVar21 + 0x20);
        if (((*(float *)(lVar21 + 0x30) != *(float *)(lVar21 + 0x20)) ||
            (*(float *)(lVar21 + 0x34) != *(float *)(lVar21 + 0x24))) ||
           (*(float *)(lVar21 + 0x38) != *(float *)(lVar21 + 0x28))) {
          local_9a8 = (undefined ***)CONCAT44(local_9a8._4_4_,*(undefined4 *)(lVar21 + 0x40));
          FUN_180335b40(lVar28 + 0x14a8,lVar21 + 0x20,lVar21);
        }
        iVar33 = iVar33 + 1;
        lVar27 = lVar27 + 0x44;
        lVar21 = *(longlong *)((longlong)puVar23 + 0x16b60 + (longlong)pppuVar42);
        plVar43 = local_950;
      } while ((ulonglong)(longlong)iVar33 <
               (ulonglong)
               ((*(longlong *)((longlong)puVar23 + 0x16b68 + (longlong)pppuVar42) - lVar21) / 0x44))
      ;
    }
    param_2 = local_988;
    lVar21 = local_978 + 0x14a8;
    iVar33 = 0;
    lVar28 = *(longlong *)((longlong)plVar43 + (longlong)local_988 + 0x16b08) -
             *(longlong *)((longlong)plVar43 + (longlong)local_988 + 0x16b00);
    lVar27 = lVar28 >> 0x3f;
    if (lVar28 / 0x30 + lVar27 != lVar27) {
      local_6cc = 0x7f7fffff;
      lVar27 = 0;
      do {
        pfVar31 = (float *)(*(longlong *)((longlong)plVar43 + (longlong)param_2 + 0x16b00) + lVar27)
        ;
        local_6d0 = pfVar31[6] + pfVar31[2];
        local_6d4 = pfVar31[5] + pfVar31[1];
        local_6d8 = *pfVar31 + pfVar31[4];
        local_9a8 = (undefined ***)CONCAT44(local_9a8._4_4_,pfVar31[9]);
        FUN_1803359c0(lVar21,pfVar31,&local_6d8,pfVar31[8]);
        iVar33 = iVar33 + 1;
        lVar27 = lVar27 + 0x30;
      } while ((ulonglong)(longlong)iVar33 <
               (ulonglong)
               ((*(longlong *)((longlong)plVar43 + (longlong)param_2 + 0x16b08) -
                *(longlong *)((longlong)plVar43 + (longlong)param_2 + 0x16b00)) / 0x30));
    }
    lVar27 = local_978;
    lVar29 = DAT_180d91cf8;
    uVar13 = _UNK_180ae26ac;
    uVar12 = _UNK_180ae26a8;
    uVar11 = _UNK_180ae26a4;
    uVar10 = _DAT_180ae26a0;
    auVar6 = _DAT_180ae2690;
    uVar8 = _UNK_180ae2688;
    uVar20 = _DAT_180ae2680;
    uVar19 = _UNK_180ae2678;
    lVar28 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(undefined8 *)(lVar28 + 0x80) = _DAT_180ae2670;
    *(undefined8 *)(lVar28 + 0x88) = uVar19;
    *(undefined8 *)(lVar28 + 0x90) = uVar20;
    *(undefined8 *)(lVar28 + 0x98) = uVar8;
    *(undefined1 (*) [16])(lVar28 + 0xa0) = auVar6;
    *(undefined4 *)(lVar28 + 0xb0) = uVar10;
    *(undefined4 *)(lVar28 + 0xb4) = uVar11;
    *(undefined4 *)(lVar28 + 0xb8) = uVar12;
    *(undefined4 *)(lVar28 + 0xbc) = uVar13;
    uVar19 = _DAT_180b283f8;
    lVar28 = *(longlong *)(lVar29 + 0x1cd8);
    *(undefined8 *)(lVar28 + 0xc0) = _DAT_180b283f0;
    *(undefined8 *)(lVar28 + 200) = uVar19;
    gpu_device_lock_buffer_4(*(longlong *)(lVar29 + 0x1cd8),*(undefined8 *)(lVar29 + 0x1ca8),
                  *(longlong *)(lVar29 + 0x1cd8) + 0x80,0x80);
    local_3a8 = uVar60;
    uStack_3a4 = uVar61;
    uStack_3a0 = uVar62;
    uStack_39c = uVar63;
    local_398 = uVar56;
    uStack_394 = uVar57;
    uStack_390 = uVar58;
    uStack_38c = uVar59;
    local_388 = uVar54;
    uStack_384 = uVar55;
    uStack_37c = uVar15;
    local_3b8 = uVar49;
    uStack_3b4 = uVar52;
    uStack_3b0 = uVar40;
    uStack_3ac = uVar53;
    uStack_380 = uVar16;
    debug_renderer_draw(lVar21,param_2,&local_3b8);
    *(undefined8 *)((longlong)plVar43 + (longlong)param_2 + 0x16b08) =
         *(undefined8 *)((longlong)plVar43 + (longlong)param_2 + 0x16b00);
    *(undefined8 *)((longlong)param_2 + 0x16b68 + (longlong)pppuVar42) =
         *(undefined8 *)((longlong)param_2 + 0x16b60 + (longlong)pppuVar42);
  }
  lVar21 = DAT_180d91d28;
  lVar28 = *(longlong *)((longlong)plVar43 + (longlong)param_2 + 0x16ac8) -
           *(longlong *)((longlong)plVar43 + (longlong)param_2 + 0x16ac0);
  if (lVar28 / 0x30 + (lVar28 >> 0x3f) != lVar28 >> 0x3f) {
    if (*(longlong *)(DAT_180d91d28 + 0x3c8) == 0) {
      puVar18 = (undefined8 *)find_shader_warn(lVar28,&local_910,"postfx_dashed_line");
      uVar19 = *puVar18;
      *puVar18 = 0;
      local_938 = *(longlong **)(lVar21 + 0x3c8);
      *(undefined8 *)(lVar21 + 0x3c8) = uVar19;
      if (local_938 != (longlong *)0x0) {
        (**(code **)(*local_938 + 0x38))();
      }
      if ((longlong *)CONCAT44(uStack_90c,local_910) != (longlong *)0x0) {
        (**(code **)(*(longlong *)CONCAT44(uStack_90c,local_910) + 0x38))();
      }
    }
    uVar40 = 0;
    local_7f8 = *(longlong *)(lVar21 + 0x3c8);
    local_178 = 0;
    iStack_170 = 0;
    uStack_16c._0_2_ = 4;
    local_7d8 = (longlong *)0x0;
    local_7d0 = rglVarString::vftable;
    local_7b8 = 0;
    local_7c8 = 0;
    local_7c0 = 0;
    local_7a0 = (longlong *)0x0;
    uStack_7e8 = CONCAT26(uStack_16c._2_2_,0x400000000);
    local_7f0 = 0;
    local_7e0 = 2;
    local_7b0._8_8_ = DAT_180a6f218;
    local_7b0._0_8_ = DAT_180a6f210;
    uVar19 = *(undefined8 *)(local_7f8 + 0x15b8);
    local_990 = (undefined ***)&local_518;
    local_510 = 0;
    local_500 = 2;
    local_4f8 = 0;
    local_518 = local_7f8;
    uStack_508 = uStack_7e8;
    FUN_180722e70(local_4f0,&local_7d0);
    local_4d0 = local_7b0._0_8_;
    uStack_4c8 = local_7b0._8_8_;
    local_4c0 = local_7a0;
    if (local_7a0 != (longlong *)0x0) {
      (**(code **)(*local_7a0 + 0x28))();
    }
    uVar19 = render_find_shader_from_sack(uVar19,param_2,&local_518,&local_998);
    local_8f8 = (undefined4)uVar19;
    uStack_8f4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    lVar21 = *(longlong *)((longlong)plVar43 + (longlong)param_2 + 0x16ac0);
    uVar38 = (*(longlong *)((longlong)plVar43 + (longlong)param_2 + 0x16ac8) - lVar21) / 0x30;
    uVar26 = (uint)(uVar38 >> 5) & 0x7ffffff;
    uVar17 = uVar26 + 1;
    if ((uVar38 & 0x1f) == 0) {
      uVar17 = uVar26;
    }
    local_930 = (longlong *)CONCAT44(local_930._4_4_,uVar17);
    local_938 = (longlong *)((ulonglong)local_938 & 0xffffffff00000000);
    if (uVar17 != 0) {
      local_950 = (longlong *)(lVar27 + 0x14a8);
      local_990 = (undefined ***)(lVar27 + 0x2d0c);
      auVar6[8] = bStack_8f0;
      auVar6._0_8_ = uVar19;
      auVar6[9] = uStack_8ef;
      auVar6[10] = uStack_8ee;
      auVar6[0xb] = uStack_8ed;
      auVar6._12_4_ = uStack_8ec;
      do {
        uVar35 = 0;
        uVar40 = uVar40 << 5;
        pppuVar42 = local_990;
        uVar39 = uVar35;
        do {
          iVar33 = (int)uVar39;
          if ((int)uVar38 - 1U < uVar40) break;
          pauVar30 = (undefined1 (*) [16])
                     ((ulonglong)uVar40 * 0x30 +
                     *(longlong *)((longlong)plVar43 + (longlong)local_988 + 0x16ac0));
          auVar45 = *pauVar30;
          fStack_840 = *(float *)(pauVar30[1] + 8) + *(float *)(*pauVar30 + 8);
          fStack_844 = *(float *)(pauVar30[1] + 4) + *(float *)(*pauVar30 + 4);
          local_848 = *(float *)pauVar30[1] + *(float *)*pauVar30;
          uStack_83c = 0x7f7fffff;
          local_9a8 = (undefined ***)CONCAT44(local_9a8._4_4_,*(undefined4 *)(pauVar30[2] + 4));
          local_5d0 = auVar45;
          FUN_1803359c0(local_950,local_5d0,&local_848,*(undefined4 *)pauVar30[2]);
          *(undefined1 (*) [16])(pppuVar42 + -2) = auVar45;
          *pppuVar42 = (undefined **)CONCAT44(fStack_844,local_848);
          pppuVar42[1] = (undefined **)CONCAT44(uStack_83c,fStack_840);
          uVar39 = (ulonglong)((int)uVar39 + 1);
          uVar40 = uVar40 + 1;
          uVar35 = uVar35 + 1;
          pppuVar42 = pppuVar42 + 8;
          iVar33 = 0x20;
        } while ((longlong)uVar35 < 0x20);
        gpu_device_lock_buffer_4(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                      *(undefined8 *)(DAT_180d91cf8 + 0x1c78),local_978 + 0x2cfc,iVar33 << 6);
        param_2 = local_988;
        local_368 = uVar60;
        uStack_364 = uVar61;
        uStack_360 = uVar62;
        uStack_35c = uVar63;
        local_358 = uVar56;
        uStack_354 = uVar57;
        uStack_350 = uVar58;
        uStack_34c = uVar59;
        local_348 = uVar54;
        uStack_344 = uVar55;
        uStack_33c = uVar15;
        local_378 = auVar6;
        uStack_340 = uVar16;
        debug_renderer_draw(local_950,local_988,local_378);
        uVar40 = (uint)local_938 + 1;
        local_938 = (longlong *)CONCAT44(local_938._4_4_,uVar40);
      } while (uVar40 < (uint)local_930);
      lVar21 = *(longlong *)((longlong)plVar43 + (longlong)param_2 + 0x16ac0);
    }
    *(longlong *)((longlong)plVar43 + (longlong)param_2 + 0x16ac8) = lVar21;
    if (local_7a0 != (longlong *)0x0) {
      (**(code **)(*local_7a0 + 0x38))();
    }
    local_990 = &local_7d0;
    local_7d0 = rglVarString::vftable;
    if (local_7c8 != 0) {
      FUN_18074b280();
    }
    local_7c8 = 0;
    local_7b8 = local_7b8 & 0xffffffff00000000;
    local_7d0 = rglString_base::vftable;
    if (local_7d8 != (longlong *)0x0) {
      (**(code **)(*local_7d8 + 0x38))();
    }
  }
  lVar21 = DAT_180d91d28;
  plVar34 = (longlong *)0x0;
  lVar27 = *(longlong *)((longlong)param_2 + 93000) - *(longlong *)((longlong)param_2 + 0x16b40);
  param_5 = local_980;
  if (lVar27 / 0x30 + (lVar27 >> 0x3f) != lVar27 >> 0x3f) {
    if (*(longlong *)(DAT_180d91d28 + 0x398) == 0) {
      puVar18 = (undefined8 *)find_shader_warn(lVar27,&local_920,"postfx_show_color_by_terrain");
      uVar19 = *puVar18;
      *puVar18 = 0;
      local_918 = *(longlong **)(lVar21 + 0x398);
      *(undefined8 *)(lVar21 + 0x398) = uVar19;
      if (local_918 != (longlong *)0x0) {
        (**(code **)(*local_918 + 0x38))();
      }
      if ((longlong *)CONCAT44(uStack_91c,local_920) != (longlong *)0x0) {
        (**(code **)(*(longlong *)CONCAT44(uStack_91c,local_920) + 0x38))();
      }
    }
    local_798 = *(longlong *)(lVar21 + 0x398);
    local_178 = 0;
    iStack_170 = 0;
    uStack_16c._0_2_ = 4;
    local_778 = (longlong *)0x0;
    local_770 = rglVarString::vftable;
    local_758 = 0;
    local_768 = 0;
    local_760 = 0;
    local_740 = (longlong *)0x0;
    uStack_788 = CONCAT26(uStack_16c._2_2_,0x400000000);
    local_790 = 0;
    local_780 = 2;
    local_750 = DAT_180a6f210;
    uStack_748 = DAT_180a6f218;
    uVar19 = *(undefined8 *)(local_798 + 0x15b8);
    local_990 = (undefined ***)&local_4b8;
    local_4b0 = 0;
    local_4a0 = 2;
    local_498 = 0;
    local_4b8 = local_798;
    uStack_4a8 = uStack_788;
    FUN_180722e70(local_490,&local_770);
    local_470 = local_750;
    uStack_468 = uStack_748;
    local_460 = local_740;
    if (local_740 != (longlong *)0x0) {
      (**(code **)(*local_740 + 0x28))();
    }
    uVar19 = render_find_shader_from_sack(uVar19,param_2,&local_4b8,&local_998);
    param_5 = local_980;
    lVar21 = DAT_180d91cf8;
    local_8f8 = (undefined4)uVar19;
    uStack_8f4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    plVar43 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    iVar33 = *(int *)((longlong)param_2 + 0x8578);
    plVar22 = plVar34;
    if (local_980[0x3b] != 0) {
      if (DAT_180d91cf0 != 0) {
        local_980[0x68] = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar22 = (longlong *)
                ((longlong)(int)((uint)*(byte *)((longlong)local_980 + 0x335) * iVar33) * 0x10 +
                local_980[0x3b]);
      if ((plVar22 != (longlong *)0x0) && (*plVar22 != 0)) {
        (**(code **)(*plVar43 + 0x70))(plVar43,*plVar22,1);
        lVar21 = DAT_180d91cf8;
      }
    }
    plVar43[0x107b] = (longlong)plVar22;
    *(undefined8 *)(*(longlong *)(lVar21 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar21 + 0x1cd8),1);
    lVar27 = local_978;
    lVar28 = *(longlong *)((longlong)param_2 + 93000) - *(longlong *)((longlong)param_2 + 0x16b40);
    lVar21 = lVar28 >> 0x3f;
    if (lVar28 / 0x30 + lVar21 != lVar21) {
      lVar21 = local_978 + 0x14a8;
      local_6bc = 0x7f7fffff;
      plVar43 = plVar34;
      plVar22 = plVar34;
      do {
        pfVar31 = (float *)(*(longlong *)((longlong)param_2 + 0x16b40) + (longlong)plVar43);
        local_6c0 = pfVar31[6] + pfVar31[2];
        local_6c4 = pfVar31[5] + pfVar31[1];
        local_6c8 = *pfVar31 + pfVar31[4];
        local_9a8 = (undefined ***)CONCAT44(local_9a8._4_4_,pfVar31[9]);
        FUN_1803359c0(lVar21,pfVar31,&local_6c8,pfVar31[8]);
        uVar40 = (int)plVar22 + 1;
        plVar22 = (longlong *)(ulonglong)uVar40;
        plVar43 = plVar43 + 6;
      } while ((ulonglong)(longlong)(int)uVar40 <
               (ulonglong)
               ((*(longlong *)((longlong)param_2 + 93000) -
                *(longlong *)((longlong)param_2 + 0x16b40)) / 0x30));
    }
    lVar28 = DAT_180d91cf8;
    uVar10 = _UNK_180ae26ac;
    uVar53 = _UNK_180ae26a8;
    uVar52 = _UNK_180ae26a4;
    uVar49 = _DAT_180ae26a0;
    auVar6 = _DAT_180ae2690;
    uVar8 = _UNK_180ae2688;
    uVar20 = _DAT_180ae2680;
    uVar19 = _UNK_180ae2678;
    lVar21 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(undefined8 *)(lVar21 + 0x80) = _DAT_180ae2670;
    *(undefined8 *)(lVar21 + 0x88) = uVar19;
    *(undefined8 *)(lVar21 + 0x90) = uVar20;
    *(undefined8 *)(lVar21 + 0x98) = uVar8;
    *(undefined1 (*) [16])(lVar21 + 0xa0) = auVar6;
    *(undefined4 *)(lVar21 + 0xb0) = uVar49;
    *(undefined4 *)(lVar21 + 0xb4) = uVar52;
    *(undefined4 *)(lVar21 + 0xb8) = uVar53;
    *(undefined4 *)(lVar21 + 0xbc) = uVar10;
    uVar19 = _DAT_180b283f8;
    lVar21 = *(longlong *)(lVar28 + 0x1cd8);
    *(undefined8 *)(lVar21 + 0xc0) = _DAT_180b283f0;
    *(undefined8 *)(lVar21 + 200) = uVar19;
    gpu_device_lock_buffer_4(*(longlong *)(lVar28 + 0x1cd8),*(undefined8 *)(lVar28 + 0x1ca8),
                  *(longlong *)(lVar28 + 0x1cd8) + 0x80,0x80);
    local_338 = CONCAT44(uStack_8f4,local_8f8);
    uStack_330 = CONCAT44(uStack_8ec,
                          CONCAT13(uStack_8ed,CONCAT12(uStack_8ee,CONCAT11(uStack_8ef,bStack_8f0))))
    ;
    local_328 = uVar60;
    uStack_324 = uVar61;
    uStack_320 = uVar62;
    uStack_31c = uVar63;
    local_318 = uVar56;
    uStack_314 = uVar57;
    uStack_310 = uVar58;
    uStack_30c = uVar59;
    local_308 = uVar54;
    uStack_304 = uVar55;
    uStack_2fc = uVar15;
    uStack_300 = uVar16;
    debug_renderer_draw(lVar27 + 0x14a8,param_2,&local_338);
    *(undefined8 *)((longlong)param_2 + 93000) = *(undefined8 *)((longlong)param_2 + 0x16b40);
    if (local_740 != (longlong *)0x0) {
      (**(code **)(*local_740 + 0x38))();
    }
    local_990 = &local_770;
    local_770 = rglVarString::vftable;
    if (local_768 != 0) {
      FUN_18074b280();
    }
    local_768 = 0;
    local_758 = local_758 & 0xffffffff00000000;
    local_770 = rglString_base::vftable;
    if (local_778 != (longlong *)0x0) {
      (**(code **)(*local_778 + 0x38))();
    }
  }
  lVar27 = *(longlong *)((longlong)param_2 + 0x16bc8) - *(longlong *)((longlong)param_2 + 0x16bc0);
  lVar21 = lVar27 >> 0x3f;
  uStack_16c = CONCAT22(uStack_16c._2_2_,(undefined2)uStack_16c);
  if ((lVar27 / 0x14 + lVar21 != lVar21) &&
     (uStack_16c = CONCAT22(uStack_16c._2_2_,(undefined2)uStack_16c), local_997[0] == 0)) {
    plVar43 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    iVar33 = *(int *)((longlong)param_2 + 0x8578);
    plVar22 = plVar34;
    if (param_5[0x3b] != 0) {
      if (DAT_180d91cf0 != 0) {
        param_5[0x68] = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar22 = (longlong *)
                ((longlong)(int)((uint)*(byte *)((longlong)param_5 + 0x335) * iVar33) * 0x10 +
                param_5[0x3b]);
      if ((plVar22 != (longlong *)0x0) && (*plVar22 != 0)) {
        (**(code **)(*plVar43 + 0x70))(plVar43,*plVar22,1);
      }
    }
    plVar43[0x107b] = (longlong)plVar22;
    lVar21 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar21 + 0x1cd8),1);
    lVar21 = DAT_180d91d28;
    local_168 = *(undefined8 *)((longlong)param_2 + 0x16c30);
    uStack_160 = *(undefined8 *)((longlong)param_2 + 0x16c38);
    local_158 = *(undefined8 *)((longlong)param_2 + 0x16c40);
    if (*(longlong *)(DAT_180d91d28 + 0x3a8) == 0) {
      puVar18 = (undefined8 *)find_shader_warn();
      uVar19 = *puVar18;
      *puVar18 = 0;
      local_908 = *(longlong **)(lVar21 + 0x3a8);
      *(undefined8 *)(lVar21 + 0x3a8) = uVar19;
      if (local_908 != (longlong *)0x0) {
        (**(code **)(*local_908 + 0x38))();
      }
      if ((longlong *)CONCAT44(uStack_924,local_928) != (longlong *)0x0) {
        (**(code **)(*(longlong *)CONCAT44(uStack_924,local_928) + 0x38))();
      }
    }
    local_738 = *(longlong *)(lVar21 + 0x3a8);
    local_178 = 0;
    iStack_170 = 0;
    uStack_16c._0_2_ = 4;
    local_718 = (longlong *)0x0;
    local_710 = rglVarString::vftable;
    local_6f8 = 0;
    local_708 = 0;
    local_700 = 0;
    local_6e0 = (longlong *)0x0;
    uStack_728 = CONCAT26(uStack_16c._2_2_,0x400000000);
    local_730 = 0;
    local_720 = 2;
    local_6f0 = DAT_180a6f210;
    uStack_6e8 = DAT_180a6f218;
    uVar19 = *(undefined8 *)(local_738 + 0x15b8);
    local_990 = (undefined ***)&local_458;
    local_450 = 0;
    local_440 = 2;
    local_438 = 0;
    local_458 = local_738;
    uStack_448 = uStack_728;
    FUN_180722e70(local_430,&local_710);
    local_410 = local_6f0;
    uStack_408 = uStack_6e8;
    local_400 = local_6e0;
    if (local_6e0 != (longlong *)0x0) {
      (**(code **)(*local_6e0 + 0x28))();
    }
    uVar19 = render_find_shader_from_sack(uVar19,param_2,&local_458,&local_998);
    puVar23 = local_988;
    fVar1 = DAT_180b268dc;
    local_8f8 = (undefined4)uVar19;
    uStack_8f4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    lVar21 = *(longlong *)((longlong)param_2 + 0x16bc0);
    lVar28 = *(longlong *)((longlong)local_988 + 0x16bc8) - lVar21;
    lVar27 = lVar28 >> 0x3f;
    if (lVar28 / 0x14 + lVar27 != lVar27) {
      lVar27 = 0;
      uVar61 = local_158._4_4_;
      uVar60 = (undefined4)local_158;
      do {
        local_118 = (float)(int)*(float *)(lVar27 + lVar21);
        iVar33 = (int)*(float *)(lVar27 + 4 + lVar21);
        local_114 = (float)iVar33;
        fVar47 = *(float *)(lVar27 + 0xc + lVar21) - *(float *)(lVar27 + 4 + lVar21);
        iVar25 = (int)fVar47;
        fVar44 = fVar47;
        if ((iVar25 != -0x80000000) && ((float)iVar25 != fVar47)) {
          auVar45._4_4_ = fVar47;
          auVar45._0_4_ = fVar47;
          auVar45._8_8_ = 0;
          uVar15 = movmskps(iVar33,auVar45);
          fVar44 = (float)(int)(iVar25 - (uVar15 & 1));
        }
        iVar33 = (int)fVar44 + 1;
        iVar25 = (int)fVar44;
        if (fVar2 < fVar47 - fVar44) {
          iVar25 = iVar33;
        }
        local_10c = (float)iVar25;
        fVar47 = *(float *)(lVar27 + 8 + lVar21) - *(float *)(lVar27 + lVar21);
        iVar25 = (int)fVar47;
        fVar44 = fVar47;
        if ((iVar25 != -0x80000000) && ((float)iVar25 != fVar47)) {
          auVar46._4_4_ = fVar47;
          auVar46._0_4_ = fVar47;
          auVar46._8_8_ = 0;
          uVar15 = movmskps(iVar33,auVar46);
          fVar44 = (float)(int)(iVar25 - (uVar15 & 1));
        }
        iVar33 = (int)fVar44;
        if (fVar2 < fVar47 - fVar44) {
          iVar33 = (int)fVar44 + 1;
        }
        local_110 = (float)iVar33;
        iVar33 = (int)local_10c;
        iVar25 = (int)local_110;
        lVar28 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        local_108 = uVar60;
        local_104 = uVar61;
        plVar43 = *(longlong **)(lVar28 + 0x8420);
        (**(code **)(*plVar43 + 0x160))(plVar43,1,&local_118);
        local_140 = 0;
        plVar43 = *(longlong **)(lVar28 + 0x8420);
        local_138 = iVar25;
        local_134 = iVar33;
        (**(code **)(*plVar43 + 0x168))(plVar43,1,&local_140);
        lVar28 = DAT_180d91cf8;
        uVar15 = *(uint *)(lVar27 + 0x10 + lVar21);
        fVar44 = (float)(uVar15 >> 8 & 0xff) * fVar1;
        lVar21 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        *(float *)(lVar21 + 0xc0) = (float)(uVar15 >> 0x10 & 0xff) * fVar1;
        *(float *)(lVar21 + 0xc4) = fVar44;
        *(float *)(lVar21 + 200) = (float)(uVar15 & 0xff) * fVar1;
        *(float *)(lVar21 + 0xcc) = (float)(uVar15 >> 0x18) * fVar1;
        gpu_device_lock_buffer_4(fVar44,*(undefined8 *)(lVar28 + 0x1ca8),*(longlong *)(lVar28 + 0x1cd8) + 0x80,
                      0x80);
        uStack_8e4 = CONCAT13(4,(undefined3)uStack_8e4);
        FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_8f8);
        lVar21 = DAT_180d91cf8;
        _Count = strnlen("rc_post_rendering",0x3f);
        strncpy((char *)(lVar21 + 0x1ce0),"rc_post_rendering",_Count);
        *(undefined1 *)(_Count + 0x1ce0 + lVar21) = 0;
        FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
        uVar15 = (int)plVar34 + 1;
        plVar34 = (longlong *)(ulonglong)uVar15;
        lVar27 = lVar27 + 0x14;
        lVar21 = *(longlong *)((longlong)puVar23 + 0x16bc0);
      } while ((ulonglong)(longlong)(int)uVar15 <
               (ulonglong)((*(longlong *)((longlong)puVar23 + 0x16bc8) - lVar21) / 0x14));
      uVar16 = CONCAT22(uStack_8be,uStack_8c0);
      param_5 = local_980;
      uVar54 = (undefined4)local_8c8;
      uVar55 = local_8c8._4_4_;
      uVar15 = uStack_8bc;
      uVar56 = (undefined4)local_8d8;
      uVar57 = local_8d8._4_4_;
      uVar58 = (undefined4)uStack_8d0;
      uVar59 = uStack_8d0._4_4_;
      uVar60 = local_8e8;
      uVar61 = uStack_8e4;
      uVar62 = (undefined4)uStack_8e0;
      uVar63 = uStack_8e0._4_4_;
    }
    lVar27 = local_978;
    puVar23 = local_988;
    *(longlong *)((longlong)local_988 + 0x16bc8) = lVar21;
    auVar9._4_4_ = uStack_8f4;
    auVar9._0_4_ = local_8f8;
    auVar9[8] = bStack_8f0;
    auVar9[9] = uStack_8ef;
    auVar9[10] = uStack_8ee;
    auVar9[0xb] = uStack_8ed;
    auVar9._12_4_ = uStack_8ec;
    local_278 = auVar9;
    local_268 = uVar60;
    uStack_264 = uVar61;
    uStack_260 = uVar62;
    uStack_25c = uVar63;
    local_258 = uVar56;
    uStack_254 = uVar57;
    uStack_250 = uVar58;
    uStack_24c = uVar59;
    local_248 = uVar54;
    uStack_244 = uVar55;
    uStack_240 = uVar16;
    uStack_23c = uVar15;
    debug_renderer_draw(local_978 + 0x14a8,local_988,local_278);
    fVar2 = *(float *)((longlong)puVar23 + 0x16c3c);
    fVar1 = *(float *)((longlong)puVar23 + 0x16c38);
    lVar21 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_168 = *(undefined8 *)((longlong)puVar23 + 0x16c30);
    uStack_160 = *(undefined8 *)((longlong)puVar23 + 0x16c38);
    local_158 = *(undefined8 *)((longlong)puVar23 + 0x16c40);
    plVar34 = *(longlong **)(lVar21 + 0x8420);
    (**(code **)(*plVar34 + 0x160))(plVar34,1,&local_168);
    local_178 = 0;
    plVar34 = *(longlong **)(lVar21 + 0x8420);
    iStack_170 = (int)fVar1;
    uStack_16c = (int)fVar2;
    (**(code **)(*plVar34 + 0x168))(plVar34,1,&local_178);
    local_2f8 = auVar9;
    local_2e8 = uVar60;
    uStack_2e4 = uVar61;
    uStack_2e0 = uVar62;
    uStack_2dc = uVar63;
    local_2d8 = uVar56;
    uStack_2d4 = uVar57;
    uStack_2d0 = uVar58;
    uStack_2cc = uVar59;
    local_2c8 = uVar54;
    uStack_2c4 = uVar55;
    uStack_2c0 = uVar16;
    uStack_2bc = uVar15;
    debug_renderer_draw(lVar27 + 0x14a8,puVar23,local_2f8);
    if (local_6e0 != (longlong *)0x0) {
      (**(code **)(*local_6e0 + 0x38))();
    }
    local_990 = &local_710;
    local_710 = rglVarString::vftable;
    if (local_708 != 0) {
      FUN_18074b280();
    }
    local_708 = 0;
    local_6f8 = local_6f8 & 0xffffffff00000000;
    local_710 = rglString_base::vftable;
    param_2 = local_988;
    if (local_718 != (longlong *)0x0) {
      (**(code **)(*local_718 + 0x38))();
      param_2 = local_988;
    }
  }
  param_3 = local_997[0];
  if (local_850 != (longlong *)0x0) {
    (**(code **)(*local_850 + 0x38))();
  }
  local_990 = &local_880;
  local_880 = rglVarString::vftable;
  if (local_878 != 0) {
    FUN_18074b280();
  }
  local_878 = 0;
  local_868 = local_868 & 0xffffffff00000000;
  local_880 = rglString_base::vftable;
  if (local_888 != (longlong *)0x0) {
    (**(code **)(*local_888 + 0x38))();
  }
LAB_1800df208:
  lVar21 = DAT_180d91cf8;
  plVar34 = (longlong *)0x0;
  if ((param_3 == 0) &&
     (plVar43 = (longlong *)((longlong)param_2 + 0x16be0),
     lVar28 = *(longlong *)((longlong)param_2 + 0x16be8) - *plVar43, lVar27 = lVar28 >> 0x3f,
     lVar28 / 0x50 + lVar27 != lVar27)) {
    plVar22 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    iVar33 = *(int *)((longlong)param_2 + 0x8578);
    plVar32 = plVar34;
    if (param_5[0x3b] != 0) {
      if (DAT_180d91cf0 != 0) {
        param_5[0x68] = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar32 = (longlong *)
                ((longlong)(int)((uint)*(byte *)((longlong)param_5 + 0x335) * iVar33) * 0x10 +
                param_5[0x3b]);
      if ((plVar32 != (longlong *)0x0) && (*plVar32 != 0)) {
        (**(code **)(*plVar22 + 0x70))(plVar22,*plVar32,1);
        lVar21 = DAT_180d91cf8;
      }
    }
    plVar22[0x107b] = (longlong)plVar32;
    *(undefined8 *)(*(longlong *)(lVar21 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar21 + 0x1cd8),1);
    fVar2 = DAT_180b26d1c;
    local_838 = *(undefined8 *)(local_978 + 0x3d08);
    uStack_830 = *(undefined8 *)(local_978 + 0x3d10);
    local_828 = *(undefined8 *)(local_978 + 0x3d18);
    uStack_820 = *(undefined8 *)(local_978 + 0x3d20);
    local_818 = *(undefined8 *)(local_978 + 0x3d28);
    uStack_810 = *(undefined8 *)(local_978 + 0x3d30);
    _local_808 = *(undefined1 (*) [16])(local_978 + 0x3d38);
    if ((*(uint *)((longlong)param_2 + 4) & 0x40000) != 0) {
      local_838 = *(undefined8 *)((longlong)param_2 + 0x18140);
      uStack_830 = *(undefined8 *)((longlong)param_2 + 0x18148);
      local_828 = *(undefined8 *)((longlong)param_2 + 0x18150);
      uStack_820 = *(undefined8 *)((longlong)param_2 + 0x18158);
      local_818 = *(undefined8 *)((longlong)param_2 + 0x18160);
      uStack_810 = *(undefined8 *)((longlong)param_2 + 0x18168);
      _local_808 = *(undefined1 (*) [16])((longlong)param_2 + 0x18170);
    }
    local_930 = (longlong *)((ulonglong)local_930 & 0xffffffff00000000);
    pppuVar42 = (undefined ***)*plVar43;
    local_990 = pppuVar42;
    if ((*(longlong *)((longlong)param_2 + 0x16be8) - (longlong)pppuVar42) / 0x50 != 0) {
      local_980 = (longlong *)0x0;
      fVar14 = fStack_7fc;
      fVar47 = fStack_800;
      uVar61 = local_808._4_4_;
      uVar60 = local_808._0_4_;
      fVar44 = uStack_810._4_4_;
      fVar1 = (float)uStack_810;
      lVar21 = local_978;
      do {
        plVar22 = local_980;
        iVar33 = (int)plVar34;
        lVar27 = 0;
        local_100[0] = *(uint *)((longlong)local_980 + (longlong)pppuVar42 + 0x38);
        if (*(int *)((longlong)local_980 + (longlong)pppuVar42 + 0x28) != 0) {
          if (*(char *)((longlong)local_980 + (longlong)pppuVar42) == '\0') {
            fVar3 = *(float *)((longlong)local_980 + (longlong)pppuVar42 + 4);
            fVar4 = *(float *)((longlong)local_980 + (longlong)pppuVar42 + 8);
            fVar5 = *(float *)((longlong)local_980 + (longlong)pppuVar42 + 0xc);
            fVar48 = uStack_820._4_4_ * fVar4 + uStack_830._4_4_ * fVar3 + fVar44 * fVar5 + fVar14;
            fVar50 = DAT_180b26e1c / fVar48;
            fVar51 = fVar50 * ((float)uStack_820 * fVar4 + (float)uStack_830 * fVar3 + fVar1 * fVar5
                              + fVar47);
            if ((0.0 <= fVar51) && (fVar51 < DAT_180b26e1c)) {
              iVar25 = (int)(((fVar3 * (float)local_838 + fVar4 * (float)local_828 +
                               fVar5 * (float)local_818 + (float)uVar60) / fVar48 + DAT_180b26e1c) *
                             DAT_180b26c6c * (float)(int)*(float *)((longlong)param_2 + 0x16c38)) +
                       *(int *)((longlong)local_980 + (longlong)pppuVar42 + 0x3c);
              iVar41 = (int)((DAT_180b26c6c -
                             fVar50 * (local_828._4_4_ * fVar4 + local_838._4_4_ * fVar3 +
                                       fVar5 * local_818._4_4_ + (float)uVar61) * DAT_180b26c6c) *
                            (float)(int)*(float *)((longlong)param_2 + 0x16c3c)) +
                       *(int *)((longlong)local_980 + (longlong)pppuVar42 + 0x40);
              if (((int)*(float *)((longlong)param_2 + 0x16c30) + -0x14 <= iVar25) &&
                 (((iVar25 < (int)*(float *)((longlong)param_2 + 0x16c38) + 0x14 &&
                   ((int)*(float *)((longlong)param_2 + 0x16c34) + -0x14 <= iVar41)) &&
                  (iVar41 < (int)*(float *)((longlong)param_2 + 0x16c3c) + 0x14))))
              goto LAB_1800df5b9;
            }
          }
          else {
            iVar25 = (int)*(float *)((longlong)local_980 + (longlong)pppuVar42 + 4) +
                     *(int *)((longlong)local_980 + (longlong)pppuVar42 + 0x3c);
            iVar41 = (int)*(float *)((longlong)local_980 + (longlong)pppuVar42 + 8) +
                     *(int *)((longlong)local_980 + (longlong)pppuVar42 + 0x40);
LAB_1800df5b9:
            local_950 = (longlong *)CONCAT44(local_950._4_4_,iVar25);
            uVar15 = 0;
            local_8b8 = 0;
            local_970 = rglVarString::vftable;
            local_958 = 0;
            local_968 = (undefined1 *)0x0;
            local_960 = 0;
            iVar36 = 0;
            local_994 = 0;
            uVar40 = 0;
            local_938 = (longlong *)((ulonglong)local_938 & 0xffffffff00000000);
            iVar33 = *(int *)((longlong)local_980 + (longlong)pppuVar42 + 0x28);
            local_990 = pppuVar42;
            if (iVar33 == 0) {
              puVar23 = (undefined1 *)0x0;
            }
            else {
              iVar33 = iVar33 + 1;
              if (iVar33 < 0x10) {
                iVar33 = 0x10;
              }
              puVar23 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar33,0x13);
              *puVar23 = 0;
              uVar38 = (ulonglong)puVar23 & 0xffffffffffc00000;
              lVar21 = local_978;
              local_968 = puVar23;
              if (uVar38 == 0) {
                local_958 = local_958 & 0xffffffff00000000;
                uVar15 = 0;
                uVar40 = 0;
                iVar36 = 0;
              }
              else {
                lVar28 = uVar38 + 0x80 + ((longlong)puVar23 - uVar38 >> 0x10) * 0x50;
                puVar37 = (uint *)(lVar28 - (ulonglong)*(uint *)(lVar28 + 4));
                if ((*(byte *)((longlong)puVar37 + 0xe) & 2) == 0) {
                  uVar26 = puVar37[7];
                  if (0x3ffffff < uVar26) {
                    uVar26 = *puVar37 << 0x10;
                  }
                  local_958 = CONCAT44(local_958._4_4_,uVar26);
                  iVar36 = 0;
                }
                else {
                  uVar26 = puVar37[7];
                  if (uVar26 < 0x4000000) {
                    uVar39 = (ulonglong)uVar26;
                  }
                  else {
                    uVar39 = (ulonglong)*puVar37 << 0x10;
                  }
                  if (0x3ffffff < uVar26) {
                    uVar26 = *puVar37 << 0x10;
                  }
                  local_958 = CONCAT44(local_958._4_4_,
                                       uVar26 - (int)(((longlong)puVar23 -
                                                      (((longlong)
                                                        ((longlong)puVar37 + (-0x80 - uVar38)) /
                                                       0x50) * 0x10000 + uVar38)) % uVar39));
                  iVar36 = 0;
                }
              }
            }
LAB_1800df720:
            while (iVar33 = *(int *)((longlong)plVar22 + (longlong)pppuVar42 + 0x28),
                  (int)uVar15 < iVar33) {
              lVar28 = *(longlong *)((longlong)plVar22 + (longlong)pppuVar42 + 0x20);
              cVar24 = *(char *)((ulonglong)uVar15 + lVar28);
              plVar22 = local_980;
              if ((cVar24 == '\n') || (cVar24 == ';')) break;
              if (cVar24 == '\t') {
                local_994 = iVar36 + 1;
                iVar33 = local_994 * 8 - local_960;
                for (; 0 < iVar33; iVar33 = iVar33 + -1) {
                  uVar40 = local_960 + 1;
                  if (uVar40 != 0) {
                    uVar15 = local_960 + 2;
                    if (puVar23 == (undefined1 *)0x0) {
                      if ((int)uVar15 < 0x10) {
                        uVar15 = 0x10;
                      }
                      local_968 = (undefined1 *)
                                  crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
                      *local_968 = 0;
                      uVar16 = FUN_18074b310(local_968);
                      local_958 = CONCAT44(local_958._4_4_,uVar16);
                      puVar23 = local_968;
                    }
                    else if ((uint)local_958 < uVar15) {
                      uVar38 = (ulonglong)local_9a8 >> 8;
                      local_9a8 = (undefined ***)CONCAT71((int7)uVar38,0x13);
                      local_968 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar23,uVar15,0x10);
                      uVar38 = (ulonglong)local_968 & 0xffffffffffc00000;
                      if (uVar38 == 0) {
                        local_958 = local_958 & 0xffffffff00000000;
                        puVar23 = local_968;
                      }
                      else {
                        lVar21 = ((longlong)local_968 - uVar38 >> 0x10) * 0x50 + 0x80 + uVar38;
                        puVar37 = (uint *)(lVar21 - (ulonglong)*(uint *)(lVar21 + 4));
                        if ((*(byte *)((longlong)puVar37 + 0xe) & 2) == 0) {
                          uVar15 = puVar37[7];
                          if (0x3ffffff < uVar15) {
                            uVar15 = *puVar37 << 0x10;
                          }
                          local_958 = CONCAT44(local_958._4_4_,uVar15);
                          puVar23 = local_968;
                        }
                        else {
                          uVar15 = puVar37[7];
                          if (uVar15 < 0x4000000) {
                            uVar39 = (ulonglong)uVar15;
                          }
                          else {
                            uVar39 = (ulonglong)*puVar37 << 0x10;
                          }
                          if (0x3ffffff < uVar15) {
                            uVar15 = *puVar37 << 0x10;
                          }
                          local_958 = CONCAT44(local_958._4_4_,
                                               uVar15 - (int)((ulonglong)
                                                              (local_968 +
                                                              (((longlong)
                                                                ((longlong)puVar37 +
                                                                (-0x80 - uVar38)) / 0x50) * -0x10000
                                                              - uVar38)) % uVar39));
                          puVar23 = local_968;
                        }
                      }
                    }
                  }
                  *(undefined2 *)(puVar23 + local_960) = DAT_180ade4a4;
                  puVar23 = local_968;
                  pppuVar42 = local_990;
                  uVar15 = local_8b8;
                  local_960 = uVar40;
                }
                plVar22 = local_980;
                uVar40 = (uint)local_938;
                goto LAB_1800dfb6b;
              }
              if (cVar24 != '{') {
                if ((cVar24 != '}') || (lVar27 < 1)) goto LAB_1800dfa62;
                local_9a8 = &local_970;
                FUN_180335ca0(lVar21 + 0x14a8,iVar25,iVar41,local_100[lVar27]);
                iVar25 = iVar25 + local_960 * 10;
                (*(code *)local_970[2])(&local_970,&DAT_180a6d643);
                lVar27 = lVar27 + -1;
                plVar22 = local_980;
                puVar23 = local_968;
                goto LAB_1800dfb6b;
              }
              if (iVar33 <= (int)(uVar15 + 1)) {
LAB_1800dfa62:
                FUN_180722b50(&local_970,local_960 + 1);
                local_968[local_960] = cVar24;
                local_968[local_960 + 1] = 0;
                local_960 = local_960 + 1;
                plVar22 = local_980;
                puVar23 = local_968;
                goto LAB_1800dfb6b;
              }
              uVar7 = *(undefined1 *)((ulonglong)(uVar15 + 1) + lVar28);
              local_9a8 = &local_970;
              FUN_180335ca0(lVar21 + 0x14a8,iVar25,iVar41,local_100[lVar27]);
              iVar25 = iVar25 + local_960 * 10;
              (*(code *)local_970[2])(&local_970,&DAT_180a6d643);
              uVar40 = 0xffffffff;
              switch(uVar7) {
              case 0x62:
                local_940 = 0xff0000ff;
                uVar40 = 0xff0000ff;
                break;
              case 99:
                local_908 = (longlong *)CONCAT44(local_908._4_4_,0xff00c8c8);
                uVar40 = 0xff00c8c8;
                break;
              case 0x67:
                local_944 = 0xff00ff00;
                uVar40 = 0xff00ff00;
                break;
              case 0x6d:
                local_920 = 0xffc800c8;
                uVar40 = 0xffc800c8;
                break;
              case 0x6f:
                local_918 = (longlong *)CONCAT44(local_918._4_4_,0xffff7f27);
                plVar34 = local_918;
                local_918._0_4_ = 0xffff7f27;
                uVar40 = (uint)local_918;
                local_918 = plVar34;
                break;
              case 0x72:
                local_948 = 0xffff0000;
                uVar40 = 0xffff0000;
                break;
              case 0x77:
                local_910 = 0xffc8c8c8;
                uVar40 = 0xffc8c8c8;
                break;
              case 0x79:
                local_928 = 0xffc8c800;
                uVar40 = 0xffc8c800;
              }
              lVar27 = lVar27 + 1;
              local_100[lVar27] = uVar40;
              uVar15 = uVar15 + 2;
              plVar22 = local_980;
              puVar23 = local_968;
              lVar21 = local_978;
              uVar40 = (uint)local_938;
              local_8b8 = uVar15;
              iVar36 = local_994;
            }
            uVar26 = local_100[lVar27];
            uVar17 = uVar40 & 0x80000001;
            if ((int)uVar17 < 0) {
              uVar17 = (uVar17 - 1 | 0xfffffffe) + 1;
            }
            local_994 = uVar26;
            if (uVar17 == 1) {
              local_994._3_1_ = (undefined1)(uVar26 >> 0x18);
              local_994 = CONCAT31(CONCAT21(CONCAT11(local_994._3_1_,
                                                     (char)(int)((float)(uVar26 >> 0x10 & 0xff) *
                                                                fVar2)),
                                            (char)(int)((float)(uVar26 >> 8 & 0xff) * fVar2)),
                                   (char)(int)((float)(uVar26 & 0xff) * fVar2));
            }
            local_9a8 = &local_970;
            FUN_180335ca0(lVar21 + 0x14a8,iVar25,iVar41,local_994);
            param_2 = local_988;
            if ((int)uVar15 < *(int *)((longlong)plVar22 + (longlong)pppuVar42 + 0x28)) {
              iVar41 = iVar41 + 0x12;
              iVar25 = (int)local_950;
              (*(code *)local_970[2])(&local_970,&DAT_180a6d643);
              local_994 = 0;
              uVar40 = uVar40 + 1;
              local_938 = (longlong *)CONCAT44(local_938._4_4_,uVar40);
              puVar23 = local_968;
LAB_1800dfb6b:
              uVar15 = uVar15 + 1;
              lVar21 = local_978;
              local_8b8 = uVar15;
              iVar36 = local_994;
              goto LAB_1800df720;
            }
            local_970 = rglVarString::vftable;
            if (local_968 != (undefined1 *)0x0) {
              FUN_18074b280();
            }
            local_968 = (undefined1 *)0x0;
            local_958 = local_958 & 0xffffffff00000000;
            local_970 = rglString_base::vftable;
            plVar43 = (longlong *)((longlong)param_2 + 0x16be0);
            iVar33 = (int)local_930;
            local_980 = plVar22;
            lVar21 = local_978;
          }
        }
        uVar15 = iVar33 + 1;
        plVar34 = (longlong *)(ulonglong)uVar15;
        local_930 = (longlong *)CONCAT44(local_930._4_4_,uVar15);
        local_980 = local_980 + 10;
        pppuVar42 = (undefined ***)*plVar43;
        local_990 = pppuVar42;
      } while ((ulonglong)(longlong)(int)uVar15 <
               (ulonglong)((plVar43[1] - (longlong)pppuVar42) / 0x50));
    }
    uVar19 = varstring_array_clear(plVar43);
    lVar21 = DAT_180d91d28;
    if (*(longlong *)(DAT_180d91d28 + 0x3b0) == 0) {
      uVar19 = find_shader_warn(uVar19,&local_980,"postfx_show_text");
      smart_ptr_swap_release(lVar21 + 0x3b0,uVar19);
      if (local_980 != (longlong *)0x0) {
        (**(code **)(*local_980 + 0x38))();
      }
    }
    local_638[0] = *(longlong *)(lVar21 + 0x3b0);
    local_6b8 = 0;
    uStack_6b0 = 0;
    uStack_6ac = 4;
    local_618 = 0;
    local_610 = rglVarString::vftable;
    local_5f8 = 0;
    local_608 = 0;
    local_600 = 0;
    local_5e0 = 0;
    local_638[2] = CONCAT26(uStack_6aa,0x400000000);
    local_638[1] = 0;
    local_620 = 2;
    local_5f0 = DAT_180a6f210;
    uStack_5e8 = DAT_180a6f218;
    uVar19 = *(undefined8 *)(local_638[0] + 0x15b8);
    local_988 = local_1d8;
    uVar20 = resource_desc_copy(local_1d8,local_638);
    uVar19 = render_find_shader_from_sack(uVar19,param_2,uVar20,&local_998);
    local_8f8 = (undefined4)uVar19;
    uStack_8f4 = (undefined4)((ulonglong)uVar19 >> 0x20);
    uStack_8e4 = CONCAT13(4,(undefined3)uStack_8e4);
    FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_8f8);
    uVar19 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    lVar21 = resource_get_debug_font();
    if (*(char *)(lVar21 + 0x38c) == '\0') {
      uVar20 = resource_get_plain_alpha_texture();
    }
    else {
      uVar20 = resource_get_debug_font();
    }
    local_9a8 = (undefined ***)CONCAT44(local_9a8._4_4_,0xffffffff);
    FUN_1802dfd60(uVar19,0,uVar20,0x10);
    profile_format_label(local_997,"Debug Texts");
    local_2b8 = CONCAT44(uStack_8f4,local_8f8);
    uStack_2b0 = CONCAT44(uStack_8ec,
                          CONCAT13(uStack_8ed,CONCAT12(uStack_8ee,CONCAT11(uStack_8ef,bStack_8f0))))
    ;
    local_2a8 = CONCAT44(uStack_8e4,local_8e8);
    lStack_2a0 = uStack_8e0;
    local_298 = local_8d8;
    uStack_290 = uStack_8d0;
    uStack_280 = CONCAT44(uStack_8bc,CONCAT22(uStack_8be,uStack_8c0));
    local_288 = local_8c8;
    debug_renderer_draw(local_978 + 0x14a8,param_2,&local_2b8);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    resource_desc_destruct(local_638);
  }
  return;
}


