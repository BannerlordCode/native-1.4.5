/*
 * Module: mod_0005
 * Purpose: Engine utility functions spanning block pool management (release,
 *          release_chain, dequeue_from_producer), string/container helpers,
 *          rendering statistics logging, and configuration option handling.
 *          250 functions covering address range 0x180054da0 – 0x1800663b0.
 *
 * Context: Part of TaleWorlds.Native.dll reverse-engineered via Ghidra 12.1.2.
 *          Contains the block_pool_* family of memory pool helpers used by
 *          the engine's lock-free queue infrastructure.
 */
#include "../TaleWorlds.Native.h"

// Function: collect_module_names
// Purpose: Collect module names.
// Description: Performs the `collect_module_names` operation. Decompiled signature: `undefined8 collect_module_names(undefined8 param_1,undefined8 param_2)`.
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




// Function: compute_dynamic_resolution_scale
// Purpose: Compute dynamic resolution scale.
// Description: Performs the `compute_dynamic_resolution_scale` operation. Decompiled signature: `void compute_dynamic_resolution_scale(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* compute_dynamic_resolution_scale @ 0x1800552f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void compute_dynamic_resolution_scale(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  float fVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float in_XMM1_Da;
  float fVar22;
  float fVar23;
  float local_res8;
  float fStackX_c;
  
  lVar9 = DAT_180d91da8;
  fVar5 = DAT_180b26e1c;
  if ((*(longlong *)(DAT_180d91d18 + 0xf908) == 0) || (*(int *)(DAT_180d91da8 + 0x4d0) < 1)) {
    bVar15 = *(int *)(DAT_180d91da8 + 0x2140) != 0;
  }
  else {
    bVar15 = false;
  }
  if (bVar15) {
    fVar16 = (float)exp2f(DAT_180d91da8,param_2,param_3,param_4,0xfffffffffffffffe);
    if (*(char *)(param_1 + 0x295) == '\0') {
      lVar9 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
      if ((*(int *)(lVar9 + 0x48) < DAT_180e57f90) &&
         (_Init_thread_header(&DAT_180e57f90), DAT_180e57f90 == -1)) {
        DAT_180e57f94 = in_XMM1_Da;
        _Init_thread_footer(&DAT_180e57f90);
      }
      fVar17 = (float)exp2f();
      fVar18 = (float)exp2f();
      fVar23 = (float)exp2f();
      fVar19 = (float)exp2f();
      fVar20 = (float)exp2f();
      DAT_180e57f94 = (fVar5 - fVar17) * DAT_180e57f94 + fVar17 * in_XMM1_Da;
      fVar2 = (float)*(int *)(DAT_180d91da8 + 0x21b0);
      if (*(float *)(DAT_180d91cf0 + 0x260) <= (float)*(int *)(DAT_180d91da8 + 0x21b0)) {
        fVar2 = *(float *)(DAT_180d91cf0 + 0x260);
      }
      fVar22 = *(float *)(DAT_180d91da8 + 0x1e30);
      if (0 < *(int *)(DAT_180d91da8 + 0x1f80)) {
        fVar22 = fVar22 / (float)*(int *)(DAT_180d91da8 + 0x1f80);
      }
      fVar3 = (float)((int)fVar22 + -1);
      if (fVar2 <= (float)((int)fVar22 + -1)) {
        fVar3 = fVar2;
      }
      if ((*(int *)(lVar9 + 0x48) < DAT_180e57f98) &&
         (_Init_thread_header(&DAT_180e57f98), DAT_180e57f98 == -1)) {
        _DAT_180e57f9c = fVar3;
        _Init_thread_footer(&DAT_180e57f98);
      }
      _DAT_180e57f9c = (fVar5 - fVar17) * _DAT_180e57f9c + fVar3 * fVar17;
      fVar23 = ((float)(int)((DAT_180e57f94 / _DAT_180e57f9c) / fVar18) * fVar18 - fVar5) * fVar23 *
               fVar19 + fVar23;
      if (fVar23 <= fVar16) {
        fVar23 = fVar16;
      }
      if (fVar5 <= fVar23) {
        fVar23 = fVar5;
      }
      fVar20 = (float)(int)((fVar23 + DAT_180b269d0) / fVar20) * fVar20;
      if ((fVar16 <= fVar20) && (fVar16 = fVar20, fVar5 <= fVar20)) {
        fVar16 = fVar5;
      }
      *(float *)(param_1 + 0x2a0) = fVar16;
      uVar21 = log2f();
      *(undefined4 *)(param_1 + 0x2b0) = uVar21;
      *(float *)(param_1 + 0x2b8) = DAT_180e57f94;
      lVar11 = DAT_180d91dd0;
      *(undefined1 *)(DAT_180d91dd0 + 0x162c) = 1;
      lVar9 = DAT_180d91da8;
    }
    else {
      *(float *)(param_1 + 0x2a0) = fVar16;
      lVar9 = DAT_180d91da8;
      lVar11 = DAT_180d91dd0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x2a0) = 0x3f800000;
    lVar11 = DAT_180d91dd0;
  }
  fVar16 = DAT_180b26924;
  if ((*(longlong *)(DAT_180d91d18 + 0xf908) == 0) || (fVar23 = fVar5, *(int *)(lVar9 + 0x4d0) < 1))
  {
    fVar23 = DAT_180b273b0;
    if (*(int *)(lVar9 + 0x2140) == 0) {
      fVar23 = *(float *)(lVar9 + 0x20d0);
    }
    fVar23 = fVar23 * DAT_180b26924;
  }
  *(float *)(param_1 + 0x29c) = fVar23;
  uVar12 = (uint)*(float *)(lVar11 + 0x17fc);
  uVar14 = (uint)*(float *)(lVar11 + 0x1800);
  uVar13 = uVar12;
  uVar8 = uVar14;
  if (fVar5 <= fVar23) {
    local_res8 = 1.0;
    fStackX_c = 1.0;
  }
  else {
    while (0 < (int)uVar8) {
      uVar10 = (int)uVar13 % (int)uVar8;
      uVar13 = uVar8;
      uVar8 = uVar10;
    }
    iVar7 = (int)uVar12 / (int)uVar13;
    local_res8 = (float)(int)uVar12;
    do {
      uVar12 = (uint)(local_res8 * fVar23);
      if (1 < iVar7) {
        uVar12 = ((uVar12 - 1) - (int)(uVar12 - 1) % iVar7) + iVar7;
      }
      uVar1 = (longlong)(int)(((int)uVar14 / (int)uVar13) * uVar12) / (longlong)iVar7;
      uVar8 = (uint)uVar1;
      if (((uVar12 & 1) == 0) && ((uVar1 & 1) == 0)) goto LAB_180055693;
      fVar23 = fVar23 + fVar16;
      *(float *)(param_1 + 0x29c) = fVar23;
    } while (fVar23 <= fVar5);
    *(undefined4 *)(param_1 + 0x29c) = 0x3f800000;
LAB_180055693:
    local_res8 = (float)(int)uVar12 / local_res8;
    fStackX_c = (float)(int)uVar8 / (float)(int)uVar14;
    uVar14 = uVar8;
  }
  *(ulonglong *)(param_1 + 700) = CONCAT44(fStackX_c,local_res8);
  fVar23 = *(float *)(param_1 + 0x2a0);
  if (fVar5 <= fVar23) {
    local_res8 = 1.0;
    fStackX_c = 1.0;
  }
  else {
    uVar6 = (ulonglong)uVar14;
    uVar1 = (ulonglong)uVar12;
    uVar13 = uVar12;
    uVar8 = uVar14;
    while (uVar4 = uVar6, 0 < (int)uVar8) {
      uVar13 = (uint)uVar4;
      uVar1 = (longlong)(int)uVar1 % (longlong)(int)uVar13;
      uVar8 = (uint)uVar1;
      uVar6 = uVar1 & 0xffffffff;
      uVar1 = uVar4;
    }
    iVar7 = (int)uVar12 / (int)uVar13;
    do {
      uVar8 = (uint)(fVar23 * (float)(int)uVar12);
      if (1 < iVar7) {
        uVar8 = ((uVar8 - 1) - (int)(uVar8 - 1) % iVar7) + iVar7;
      }
      uVar1 = (longlong)(int)(((int)uVar14 / (int)uVar13) * uVar8) / (longlong)iVar7;
      if (((uVar8 & 1) == 0) && ((uVar1 & 1) == 0)) goto LAB_180055795;
      fVar23 = fVar23 + fVar16;
      *(float *)(param_1 + 0x2a0) = fVar23;
    } while (fVar23 <= fVar5);
    *(undefined4 *)(param_1 + 0x2a0) = 0x3f800000;
LAB_180055795:
    local_res8 = (float)(int)uVar8 / (float)(int)uVar12;
    fStackX_c = (float)(int)uVar1 / (float)(int)uVar14;
  }
  *(ulonglong *)(param_1 + 0x2c4) = CONCAT44(fStackX_c,local_res8);
  return;
}




// Function: engine_interface_update_frame
// Purpose: Update engine interface frame.
// Description: Performs the `engine_interface_update_frame` operation. Decompiled signature: `void engine_interface_update_frame(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)`.
/* engine_interface_update_frame @ 0x1800558a0 */

void engine_interface_update_frame(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong **pplVar7;
  undefined8 uVar8;
  longlong *plVar9;
  int *piVar10;
  longlong lVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  longlong local_70 [2];
  undefined1 *local_60;
  undefined1 *local_58;
  longlong local_50 [2];
  undefined1 *local_40;
  undefined1 *local_38;
  
  lVar4 = DAT_180d91cf0;
  local_res8 = param_1;
  if (*(int *)(DAT_180d91da8 + 0xe04) != *(int *)(DAT_180d91da8 + 0xe00)) {
    compute_lod_distance_table(DAT_180d91cf0,param_2,param_3,param_4,0xfffffffffffffffe);
  }
  lVar5 = DAT_180d91dd0;
  if (DAT_180d91dd0 != 0) {
    uVar12 = 0;
    lVar11 = *(longlong *)(DAT_180d91dd0 + 0x1878);
    uVar14 = uVar12;
    if (*(longlong *)(DAT_180d91dd0 + 0x1880) - lVar11 >> 3 != 0) {
      do {
        if (*(longlong **)(uVar12 + lVar11) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(uVar12 + lVar11) + 0x110))();
        }
        uVar13 = (int)uVar14 + 1;
        uVar12 = uVar12 + 8;
        lVar11 = *(longlong *)(lVar5 + 0x1878);
        uVar14 = (ulonglong)uVar13;
      } while ((ulonglong)(longlong)(int)uVar13 <
               (ulonglong)(*(longlong *)(lVar5 + 0x1880) - lVar11 >> 3));
    }
    (**(code **)(DAT_180d95e48 + 0x40))();
  }
  (**(code **)(**(longlong **)(lVar4 + 0x318) + 0xd8))();
  if (((*(int *)(DAT_180d91da8 + 0x464) != *(int *)(DAT_180d91da8 + 0x460)) ||
      (*(int *)(DAT_180d91da8 + 0x2a4) != *(int *)(DAT_180d91da8 + 0x2a0))) ||
     (*(int *)(DAT_180d91da8 + 0x4d4) != *(int *)(DAT_180d91da8 + 0x4d0))) {
    local_res8 = local_70;
    local_60 = &LAB_18005d5f0;
    local_58 = &LAB_18005d5e0;
    render_thread_run_blocking(local_70);
  }
  if ((DAT_180d95e58 != 0) &&
     ((*(int *)(DAT_180d91da8 + 0x314) != *(int *)(DAT_180d91da8 + 0x310) ||
      (*(int *)(DAT_180d91da8 + 900) != *(int *)(DAT_180d91da8 + 0x380))))) {
    uVar8 = crash_write_dump(DAT_180d9d9a8,0x48,8,3);
    local_res8 = local_50;
    local_40 = &LAB_18005d5c0;
    local_38 = &LAB_18005d5b0;
    plVar9 = (longlong *)rgl_render_thread_simple_task_ctor(uVar8,local_50);
    local_res18 = &local_res8;
    plVar6 = plVar9;
    local_res10 = plVar9;
    pplVar7 = &local_res8;
    uVar8 = DAT_180d8dce8;
    if (plVar9 != (longlong *)0x0) {
      (**(code **)(*plVar9 + 0x28))(plVar9);
      uVar8 = DAT_180d8dce8;
      local_res8 = plVar9;
      (**(code **)(*plVar9 + 0x28))(plVar9);
      plVar6 = local_res8;
      pplVar7 = local_res18;
    }
    local_res18 = pplVar7;
    local_res8 = plVar6;
    dispatch_render_queue_task(uVar8,&local_res8);
    if (plVar9 != (longlong *)0x0) {
      (**(code **)(*plVar9 + 0x38))(plVar9);
    }
  }
  lVar5 = DAT_180d91da8;
  fVar3 = DAT_180b26e1c;
  if ((*(longlong *)(DAT_180d91d18 + 0xf908) == 0) ||
     (fVar15 = DAT_180b26e1c, *(int *)(DAT_180d91da8 + 0x4d0) < 1)) {
    fVar15 = DAT_180b273b0;
    if (*(int *)(DAT_180d91da8 + 0x2140) == 0) {
      fVar15 = *(float *)(DAT_180d91da8 + 0x20d0);
    }
    fVar15 = fVar15 * DAT_180b26924;
  }
  *(float *)(lVar4 + 0x29c) = fVar15;
  *(undefined4 *)(lVar4 + 0x2a0) = 0x3f800000;
  fVar17 = fVar3;
  if (*(int *)(lVar5 + 0x1ea0) == 1) {
    iVar1 = *(int *)(lVar5 + 0x1d50);
    piVar10 = (int *)get_target_resolution(*(undefined8 *)(DAT_180d91cf0 + 8),&local_res10);
    fVar17 = (float)iVar1 / (float)*piVar10;
    fVar15 = fVar17 * *(float *)(lVar4 + 0x29c);
    fVar17 = fVar17 * *(float *)(lVar4 + 0x2a0);
  }
  fVar2 = DAT_180b26ad8;
  fVar16 = DAT_180b26ad8;
  if ((DAT_180b26ad8 <= fVar15) && (fVar16 = fVar15, fVar3 <= fVar15)) {
    fVar16 = fVar3;
  }
  *(float *)(lVar4 + 0x29c) = fVar16;
  if (fVar2 <= fVar17) {
    if (fVar3 <= fVar17) {
      fVar17 = fVar3;
    }
    *(float *)(lVar4 + 0x2a0) = fVar17;
  }
  else {
    *(float *)(lVar4 + 0x2a0) = fVar2;
  }
  return;
}




// Function: sail_fold_morph_data_load
// Purpose: Load sail fold morph data.
// Description: Performs the `sail_fold_morph_data_load` operation. Decompiled signature: `uint * sail_fold_morph_data_load(undefined8 param_1,longlong param_2)`.
/* sail_fold_morph_data_load @ 0x180055bb0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint * sail_fold_morph_data_load(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  uint *puVar2;
  ushort uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  float fVar7;
  int iVar8;
  uint *_Dst;
  undefined8 *puVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulonglong *puVar13;
  uint *puVar14;
  longlong lVar15;
  uint *puVar16;
  uint uVar17;
  longlong lVar18;
  longlong lVar19;
  longlong *plVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStack_198 [32];
  undefined4 local_178;
  undefined4 local_170;
  undefined4 local_168;
  undefined4 local_160;
  int local_158;
  longlong *local_150;
  undefined1 local_148;
  undefined4 local_140;
  int local_138;
  int local_134;
  undefined8 local_130;
  longlong local_128;
  int local_120;
  longlong *local_118;
  uint *local_110;
  longlong local_108;
  longlong local_100;
  uint *local_f8;
  int local_f0;
  int local_ec;
  uint *local_e8;
  longlong local_e0;
  undefined4 local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  undefined8 local_a0;
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [48];
  uint *local_50;
  ulonglong local_48;
  
  lVar19 = DAT_180d91cf0;
  local_a0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_b0 = DAT_180d91cf0;
  lVar18 = DAT_180d91cf0 + 0x48;
  local_b8 = lVar18;
  local_a8 = param_2;
  iVar8 = _Mtx_lock(lVar18);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  lVar15 = *(longlong *)(param_2 + 0xa8);
  lVar4 = *(longlong *)(lVar19 + 0xa0);
  for (plVar20 = *(longlong **)
                  (lVar4 + ((*(ulonglong *)(lVar15 + 0x14) ^ *(ulonglong *)(lVar15 + 0xc)) %
                           (ulonglong)*(uint *)(lVar19 + 0xa8)) * 8); plVar20 != (longlong *)0x0;
      plVar20 = (longlong *)plVar20[3]) {
    if ((*(longlong *)(lVar15 + 0xc) == *plVar20) && (*(longlong *)(lVar15 + 0x14) == plVar20[1])) {
      if (plVar20 != (longlong *)0x0) {
        lVar19 = *(longlong *)(lVar19 + 0xa8);
        goto LAB_180055c7c;
      }
      break;
    }
  }
  lVar19 = *(longlong *)(lVar19 + 0xa8);
  plVar20 = *(longlong **)(lVar4 + lVar19 * 8);
LAB_180055c7c:
  if (plVar20 == *(longlong **)(lVar4 + lVar19 * 8)) {
    if ((*(byte *)(param_2 + 0xfd) & 0x20) == 0) {
      lVar19 = mesh_get_root_resource(*(undefined8 *)(param_2 + 0x1b0));
    }
    else {
      lVar19 = *(longlong *)(param_2 + 0x2d8);
    }
    if ((lVar19 == 0) || (*(longlong *)(lVar19 + 0x30) == 0)) {
      puVar14 = (uint *)0x0;
    }
    else {
      _Dst = (uint *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
      local_e8 = _Dst;
      memset(_Dst,0,0x70);
      puVar14 = _Dst + 2;
      puVar14[0] = 0;
      puVar14[1] = 0;
      _Dst[4] = 0;
      _Dst[5] = 0;
      _Dst[6] = 0;
      _Dst[7] = 0;
      _Dst[8] = 3;
      puVar1 = _Dst + 10;
      puVar1[0] = 0;
      puVar1[1] = 0;
      _Dst[0xc] = 0;
      _Dst[0xd] = 0;
      _Dst[0xe] = 0;
      _Dst[0xf] = 0;
      _Dst[0x10] = 3;
      puVar2 = _Dst + 0x12;
      puVar2[0] = 0;
      puVar2[1] = 0;
      _Dst[0x14] = 0;
      _Dst[0x15] = 0;
      _Dst[0x16] = 0;
      _Dst[0x17] = 0;
      _Dst[0x18] = 3;
      _Dst[0x1a] = 0;
      _Dst[0x1b] = 0;
      local_d8 = 4;
      local_110 = puVar1;
      local_f8 = puVar2;
      local_e0 = param_2;
      mesh_begin_edit_operation(&local_e0);
      uVar3 = *(ushort *)(local_d0 + 0xc0);
      local_120 = *(int *)(local_d0 + 0x10);
      puVar16 = (uint *)(longlong)*(int *)(local_d0 + 0x60);
      *local_e8 = (uint)uVar3;
      lVar19 = *(longlong *)(*(longlong *)(lVar19 + 0x30) + 0x10);
      local_130 = (longlong *)(longlong)(int)(uint)uVar3;
      local_c0 = lVar19;
      vector_reserve_16byte(puVar14,local_130);
      uVar17 = (uint)uVar3;
      vector_reserve_16byte(puVar1,uVar17);
      uVar24 = vector_reserve_16byte(puVar2,uVar17);
      local_ec = local_120 * uVar17 * 3;
      resource_buffers_non_pooled_log(uVar24,&local_118);
      fVar7 = DAT_180b26924;
      plVar20 = (longlong *)(ulonglong)uVar17;
      local_110 = puVar16;
      if (uVar3 != 0) {
        local_134 = 0;
        local_128 = 0;
        lVar18 = local_d0;
        do {
          local_108 = *(longlong *)(lVar18 + 0xb0);
          local_f8 = (uint *)0x0;
          if (0 < (longlong)puVar16) {
            local_c8 = *(longlong *)(local_128 + 8 + local_108);
            local_100 = 0;
            do {
              puVar12 = (undefined8 *)0x0;
              local_138 = *(int *)(local_100 + *(longlong *)(lVar18 + 0x68));
              lVar15 = (longlong)local_138;
              local_f0 = *(int *)(lVar19 + (longlong)local_f8 * 4);
              if ((float)*(byte *)(local_100 + 0x56 + *(longlong *)(lVar18 + 0x68)) < fVar7) {
                puVar22 = *(undefined8 **)(_Dst + 4);
                if (puVar22 < *(undefined8 **)(_Dst + 6)) {
                  *(undefined8 **)(_Dst + 4) = puVar22 + 2;
                  puVar12 = (undefined8 *)(local_c8 + lVar15 * 0x10);
                  uVar24 = puVar12[1];
                  *puVar22 = *puVar12;
                  puVar22[1] = uVar24;
                }
                else {
                  puVar21 = *(undefined8 **)puVar14;
                  lVar18 = (longlong)puVar22 - (longlong)puVar21 >> 4;
                  if (lVar18 == 0) {
                    lVar18 = 1;
LAB_180055ea3:
                    puVar12 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 << 4);
                    puVar22 = *(undefined8 **)(_Dst + 4);
                    puVar21 = *(undefined8 **)puVar14;
                  }
                  else {
                    lVar18 = lVar18 * 2;
                    if (lVar18 != 0) goto LAB_180055ea3;
                  }
                  puVar9 = puVar12;
                  if (puVar21 != puVar22) {
                    pvVar10 = memmove(puVar12,puVar21,(longlong)puVar22 - (longlong)puVar21);
                    puVar9 = (undefined8 *)
                             ((longlong)pvVar10 +
                             ((longlong)puVar22 - (longlong)puVar21 & 0xfffffffffffffff0U));
                  }
                  puVar22 = (undefined8 *)(local_c8 + lVar15 * 0x10);
                  uVar24 = puVar22[1];
                  *puVar9 = *puVar22;
                  puVar9[1] = uVar24;
                  if (*(longlong *)puVar14 != 0) {
                    FUN_18074b280();
                  }
                  *(undefined8 **)puVar14 = puVar12;
                  *(undefined8 **)(_Dst + 4) = puVar9 + 2;
                  *(undefined8 **)(_Dst + 6) = puVar12 + lVar18 * 2;
                }
              }
              puVar12 = (undefined8 *)0x0;
              if ((float)*(byte *)(local_100 + 0x55 + *(longlong *)(local_d0 + 0x68)) < fVar7) {
                puVar21 = (undefined8 *)
                          ((longlong)local_138 * 0x10 + *(longlong *)(local_128 + 8 + local_108));
                puVar22 = *(undefined8 **)(_Dst + 0xc);
                if (puVar22 < *(undefined8 **)(_Dst + 0xe)) {
                  *(undefined8 **)(_Dst + 0xc) = puVar22 + 2;
                  uVar24 = puVar21[1];
                  *puVar22 = *puVar21;
                  puVar22[1] = uVar24;
                }
                else {
                  puVar9 = *(undefined8 **)puVar1;
                  lVar18 = (longlong)puVar22 - (longlong)puVar9 >> 4;
                  if (lVar18 == 0) {
                    lVar18 = 1;
LAB_180055f97:
                    puVar12 = (undefined8 *)
                              crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 << 4,(char)_Dst[0x10]);
                    puVar22 = *(undefined8 **)(_Dst + 0xc);
                    puVar9 = *(undefined8 **)puVar1;
                  }
                  else {
                    lVar18 = lVar18 * 2;
                    if (lVar18 != 0) goto LAB_180055f97;
                  }
                  puVar11 = puVar12;
                  if (puVar9 != puVar22) {
                    pvVar10 = memmove(puVar12,puVar9,(longlong)puVar22 - (longlong)puVar9);
                    puVar11 = (undefined8 *)
                              ((longlong)pvVar10 +
                              ((longlong)puVar22 - (longlong)puVar9 & 0xfffffffffffffff0U));
                  }
                  uVar24 = puVar21[1];
                  *puVar11 = *puVar21;
                  puVar11[1] = uVar24;
                  if (*(longlong *)puVar1 != 0) {
                    FUN_18074b280();
                  }
                  *(undefined8 **)puVar1 = puVar12;
                  *(undefined8 **)(_Dst + 0xc) = puVar11 + 2;
                  *(undefined8 **)(_Dst + 0xe) = puVar12 + lVar18 * 2;
                }
              }
              if ((float)*(byte *)(local_100 + 0x55 + *(longlong *)(local_d0 + 0x68)) < fVar7) {
                puVar22 = (undefined8 *)
                          ((longlong)local_138 * 0x10 + *(longlong *)(local_128 + 8 + local_108));
                puVar12 = *(undefined8 **)(_Dst + 0x14);
                if (puVar12 < *(undefined8 **)(_Dst + 0x16)) {
                  *(undefined8 **)(_Dst + 0x14) = puVar12 + 2;
                  uVar24 = puVar22[1];
                  *puVar12 = *puVar22;
                  puVar12[1] = uVar24;
                }
                else {
                  puVar21 = *(undefined8 **)puVar2;
                  lVar18 = (longlong)puVar12 - (longlong)puVar21 >> 4;
                  if (lVar18 == 0) {
                    lVar18 = 1;
LAB_18005607b:
                    puVar9 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar18 << 4,(char)_Dst[0x18])
                    ;
                    puVar12 = *(undefined8 **)(_Dst + 0x14);
                    puVar21 = *(undefined8 **)puVar2;
                  }
                  else {
                    lVar18 = lVar18 * 2;
                    if (lVar18 != 0) goto LAB_18005607b;
                    puVar9 = (undefined8 *)0x0;
                  }
                  puVar11 = puVar9;
                  if (puVar21 != puVar12) {
                    pvVar10 = memmove(puVar9,puVar21,(longlong)puVar12 - (longlong)puVar21);
                    puVar11 = (undefined8 *)
                              ((longlong)pvVar10 +
                              ((longlong)puVar12 - (longlong)puVar21 & 0xfffffffffffffff0U));
                  }
                  uVar24 = puVar22[1];
                  *puVar11 = *puVar22;
                  puVar11[1] = uVar24;
                  if (*(longlong *)puVar2 != 0) {
                    FUN_18074b280();
                  }
                  *(undefined8 **)puVar2 = puVar9;
                  *(undefined8 **)(_Dst + 0x14) = puVar11 + 2;
                  *(undefined8 **)(_Dst + 0x16) = puVar9 + lVar18 * 2;
                }
              }
              local_c8 = *(longlong *)(local_128 + 8 + local_108);
              lVar19 = (longlong)local_138;
              lVar18 = (longlong)((local_f0 + local_134) * 3);
              *(undefined4 *)(local_118[2] + lVar18 * 4) = *(undefined4 *)(local_c8 + lVar19 * 0x10)
              ;
              *(undefined4 *)(local_118[2] + 4 + lVar18 * 4) =
                   *(undefined4 *)(local_c8 + 4 + lVar19 * 0x10);
              *(undefined4 *)(local_118[2] + 8 + lVar18 * 4) =
                   *(undefined4 *)(local_c8 + 8 + lVar19 * 0x10);
              local_f8 = (uint *)((longlong)local_f8 + 1);
              local_100 = local_100 + 0x5c;
              lVar18 = local_d0;
              puVar16 = local_110;
              plVar20 = local_130;
              lVar19 = local_c0;
            } while ((longlong)local_f8 < (longlong)local_110);
          }
          local_134 = local_134 + local_120;
          local_128 = local_128 + 0x50;
          plVar20 = (longlong *)((longlong)plVar20 + -1);
          local_130 = plVar20;
        } while (plVar20 != (longlong *)0x0);
        local_130 = (longlong *)0x0;
        lVar18 = local_b8;
      }
      plVar20 = local_118;
      local_98 = rglConstString<32>::vftable;
      local_90 = local_80;
      local_80[0] = '\0';
      local_88 = 0x14;
      strcpy_s(local_80,0x20,"sail_fold_morph_data");
      local_140 = 1;
      local_148 = 1;
      local_150 = plVar20;
      local_158 = local_ec;
      local_160 = 4;
      local_168 = 0x20;
      local_170 = 1;
      local_178 = 1;
      puVar12 = (undefined8 *)gpu_buffer_pool_acquire(extraout_XMM0_Qa,&local_130,0xffffffff,&local_98);
      puVar14 = local_e8;
      uVar24 = *puVar12;
      *puVar12 = 0;
      local_110 = *(uint **)(local_e8 + 0x1a);
      *(undefined8 *)(local_e8 + 0x1a) = uVar24;
      if (local_110 != (uint *)0x0) {
        (**(code **)(*(longlong *)local_110 + 0x38))();
      }
      if (local_130 != (longlong *)0x0) {
        (**(code **)(*local_130 + 0x38))();
      }
      lVar19 = local_b0;
      local_98 = rglString_base::vftable;
      puVar14[1] = (uint)*(undefined8 *)(local_b0 + 0xb0);
      lVar15 = local_b0 + 0x98;
      uVar5 = *(ulonglong *)(*(longlong *)(local_a8 + 0xa8) + 0xc);
      uVar6 = *(ulonglong *)(*(longlong *)(local_a8 + 0xa8) + 0x14);
      local_50 = puVar14;
      uVar23 = (uVar6 ^ uVar5) % (ulonglong)*(uint *)(local_b0 + 0xa8);
      for (puVar13 = *(ulonglong **)(*(longlong *)(local_b0 + 0xa0) + uVar23 * 8);
          puVar13 != (ulonglong *)0x0; puVar13 = (ulonglong *)puVar13[3]) {
        if ((uVar5 == *puVar13) && (uVar6 == puVar13[1])) {
          if (puVar13 != (ulonglong *)0x0) goto LAB_180056381;
          break;
        }
      }
      puVar13 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x20,*(undefined1 *)(local_b0 + 0xc4));
      *puVar13 = uVar5;
      puVar13[1] = uVar6;
      puVar13[2] = (ulonglong)local_50;
      puVar13[3] = 0;
      local_178 = 1;
      FUN_180772c10(lVar19 + 0xb8,&local_130,*(undefined4 *)(lVar19 + 0xa8),
                    *(undefined4 *)(lVar19 + 0xb0));
      if ((char)local_130 != '\0') {
        uVar23 = (uVar6 ^ uVar5) % (ulonglong)local_130._4_4_;
        hashtable_rehash(lVar15,local_130._4_4_);
      }
      puVar13[3] = *(ulonglong *)(*(longlong *)(lVar19 + 0xa0) + uVar23 * 8);
      *(ulonglong **)(*(longlong *)(lVar19 + 0xa0) + uVar23 * 8) = puVar13;
      *(longlong *)(lVar19 + 0xb0) = *(longlong *)(lVar19 + 0xb0) + 1;
      puVar14 = local_e8;
LAB_180056381:
      if (local_118 != (longlong *)0x0) {
        (**(code **)(*local_118 + 0x38))();
      }
      mesh_release_edit_lock(&local_e0);
    }
  }
  else {
    puVar14 = (uint *)plVar20[2];
  }
  iVar8 = _Mtx_unlock(lVar18);
  if (iVar8 != 0) {
    std::_Throw_C_error(iVar8);
  }
  return puVar14;
}




// Function: build_string_with_separators
// Purpose: Build string with separators.
// Description: Performs the `build_string_with_separators` operation. Decompiled signature: `void build_string_with_separators(undefined8 param_1,longlong param_2)`.
/* build_string_with_separators @ 0x1800563f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void build_string_with_separators(undefined8 param_1,longlong param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 auStack_1c8 [40];
  undefined8 local_1a0;
  undefined1 local_198 [8];
  void *local_190;
  int local_188;
  undefined1 local_e8 [24];
  void *local_d0;
  int local_c8;
  ulonglong local_18;
  
  local_1a0 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  profile_scene_entry_copy(local_e8,(longlong)*(int *)(DAT_180d91cf8 + 0x1d40) * 0xd0 +
                         *(longlong *)(DAT_180d91cf8 + 0x1d20));
  FUN_18071efc0(local_198);
  iVar2 = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_2 + 8) = 0;
    iVar2 = *(int *)(param_2 + 0x10);
  }
  iVar2 = iVar2 + 5;
  FUN_180722b50(param_2,iVar2);
  puVar1 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar1 = DAT_180adf4b0;
  *(undefined2 *)(puVar1 + 1) = DAT_180adf4b4;
  *(int *)(param_2 + 0x10) = iVar2;
  if (0 < local_c8) {
    iVar2 = iVar2 + local_c8;
    FUN_180722b50(param_2,iVar2);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),local_d0,
           (longlong)(local_c8 + 1));
    *(int *)(param_2 + 0x10) = iVar2;
  }
  FUN_180722b50(param_2,iVar2 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180ade7e8
  ;
  *(int *)(param_2 + 0x10) = iVar2 + 1;
  iVar2 = iVar2 + 6;
  FUN_180722b50(param_2,iVar2);
  puVar1 = (undefined4 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8));
  *puVar1 = DAT_180adf4b8;
  *(undefined2 *)(puVar1 + 1) = DAT_180adf4bc;
  *(int *)(param_2 + 0x10) = iVar2;
  if (0 < local_188) {
    iVar2 = iVar2 + local_188;
    FUN_180722b50(param_2,iVar2);
    memcpy((void *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)),local_190,
           (longlong)(local_188 + 1));
    *(int *)(param_2 + 0x10) = iVar2;
  }
  FUN_180722b50(param_2,iVar2 + 1);
  *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180ade7e8
  ;
  *(int *)(param_2 + 0x10) = iVar2 + 1;
  return;
}




// Function: native_managed_interface_init
// Purpose: Initialize native managed interface.
// Description: Performs the `native_managed_interface_init` operation. Decompiled signature: `longlong native_managed_interface_init(undefined8 param_1,longlong param_2,longlong param_3)`.
/* native_managed_interface_init @ 0x1800565c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong native_managed_interface_init(undefined8 param_1,longlong param_2,longlong param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  DWORD DVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 *_Dst;
  undefined1 *_Dst_00;
  undefined1 *_Dst_01;
  undefined1 *_Dst_02;
  undefined1 *_Dst_03;
  ulonglong uVar13;
  char *pcVar14;
  longlong lVar15;
  size_t _Size;
  uint uVar16;
  void *_Src;
  uint uVar17;
  uint uVar18;
  undefined1 auStack_228 [32];
  undefined1 local_208;
  undefined4 local_1f8;
  uint local_1f4;
  undefined **local_1f0;
  undefined1 *local_1e8;
  uint local_1e0;
  undefined4 local_1d8;
  uint local_1d4;
  undefined **local_1d0;
  undefined1 *local_1c8;
  uint local_1c0;
  undefined8 local_1b8;
  undefined **local_1b0;
  undefined1 *local_1a8;
  uint local_1a0;
  undefined8 local_198;
  undefined **local_190;
  undefined1 *local_188;
  uint local_180;
  undefined4 local_178;
  uint local_174;
  undefined **local_170;
  undefined1 *local_168;
  uint local_160;
  undefined8 local_158;
  undefined **local_150;
  undefined1 *local_148;
  uint local_140;
  undefined8 local_138;
  undefined **local_130;
  undefined1 *local_128;
  uint local_120;
  undefined8 local_118;
  undefined **local_110;
  undefined1 *local_108;
  uint local_100;
  undefined8 local_f8;
  undefined **local_f0;
  void *local_e8;
  uint local_e0;
  undefined8 local_d8;
  longlong local_d0;
  undefined **local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  ulonglong local_b0;
  undefined **local_a8;
  void *local_a0;
  int local_98;
  undefined4 local_90;
  undefined **local_88;
  longlong local_80;
  undefined4 local_70;
  undefined8 local_68;
  longlong local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_68 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_228;
  _Dst_00 = (undefined1 *)0x0;
  uVar11 = 0;
  local_1f8 = 0;
  local_d0 = param_2;
  local_60 = param_2;
  DVar4 = GetCurrentProcessId();
  local_f0 = rglVarString::vftable;
  local_d8 = 0;
  local_e8 = (void *)0x0;
  local_e0 = 0;
  FUN_180722b50(&local_f0,6);
  _Src = local_e8;
  uVar13 = (ulonglong)local_e0;
  *(undefined4 *)(uVar13 + (longlong)local_e8) = DAT_180adf4c0;
  *(undefined2 *)(uVar13 + 4 + (longlong)local_e8) = DAT_180adf4c4;
  *(undefined1 *)(uVar13 + 6 + (longlong)local_e8) = DAT_180adf4c6;
  uVar18 = 6;
  local_e0 = 6;
  vsnprintf_format_buffer(&local_58,&DAT_180adebe8,DVar4);
  lVar3 = -1;
  do {
    lVar15 = lVar3;
    lVar3 = lVar15 + 1;
  } while (*(char *)((longlong)&local_58 + lVar15 + 1) != '\0');
  if (0 < (int)(lVar15 + 1)) {
    uVar18 = (int)lVar15 + 7;
    FUN_180722b50(&local_f0,uVar18);
    _Src = local_e8;
    memcpy((void *)((ulonglong)local_e0 + (longlong)local_e8),&local_58,(longlong)((int)lVar15 + 2))
    ;
    local_e0 = uVar18;
  }
  pcVar14 = "Native";
  if (DAT_180d8dcc1 != '\0') {
    pcVar14 = "Managed";
  }
  FUN_180722ca0(&local_88,pcVar14);
  local_c8 = rglVarString::vftable;
  local_b0 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_1b0 = rglVarString::vftable;
  uVar17 = 0;
  local_198 = 0;
  local_1a8 = (undefined1 *)0x0;
  local_1a0 = 0;
  local_1f8 = 2;
  uVar10 = *(uint *)(param_3 + 0x10);
  _Size = (size_t)uVar10;
  puVar12 = _Dst_00;
  uVar6 = uVar11;
  if (*(longlong *)(param_3 + 8) == 0) {
LAB_1800567a0:
    if (uVar10 != 0) {
      memcpy(puVar12,*(void **)(param_3 + 8),_Size);
    }
  }
  else {
    uVar6 = uVar17;
    if (uVar10 != 0) {
      iVar5 = uVar10 + 1;
      if (iVar5 < 0x10) {
        iVar5 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
      *puVar12 = 0;
      local_1a8 = puVar12;
      uVar6 = FUN_18074b310(puVar12);
      local_198 = CONCAT44(local_198._4_4_,uVar6);
      goto LAB_1800567a0;
    }
  }
  if (puVar12 != (undefined1 *)0x0) {
    puVar12[_Size] = 0;
  }
  local_1f4 = *(uint *)(param_3 + 0x1c);
  local_198 = CONCAT44(local_1f4,(undefined4)local_198);
  local_1a0 = uVar10;
  if (0 < (int)uVar18) {
    uVar16 = uVar10 + uVar18;
    if (uVar16 != 0) {
      uVar7 = uVar16 + 1;
      if (puVar12 == (undefined1 *)0x0) {
        if ((int)uVar7 < 0x10) {
          uVar7 = 0x10;
        }
        puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
        *puVar12 = 0;
      }
      else {
        if (uVar7 <= uVar6) goto LAB_18005683c;
        local_208 = 0x13;
        puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar7,0x10);
      }
      local_1a8 = puVar12;
      uVar8 = FUN_18074b310(puVar12);
      local_198 = CONCAT44(local_198._4_4_,uVar8);
    }
LAB_18005683c:
    memcpy(puVar12 + _Size,_Src,(longlong)(int)(uVar18 + 1));
    _Size = (size_t)uVar16;
    local_1a0 = uVar16;
  }
  uVar18 = local_1f4;
  local_110 = rglVarString::vftable;
  local_f8 = 0;
  local_108 = (undefined1 *)0x0;
  local_100 = 0;
  local_1f8 = 6;
  iVar5 = (int)_Size;
  _Dst = _Dst_00;
  uVar10 = uVar11;
  if (puVar12 == (undefined1 *)0x0) {
LAB_1800568d1:
    if (iVar5 != 0) {
      memcpy(_Dst,puVar12,_Size);
    }
  }
  else {
    uVar10 = uVar17;
    if (iVar5 != 0) {
      iVar9 = iVar5 + 1;
      if (iVar9 < 0x10) {
        iVar9 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
      *_Dst = 0;
      local_108 = _Dst;
      uVar10 = FUN_18074b310(_Dst);
      local_f8 = CONCAT44(local_f8._4_4_,uVar10);
      goto LAB_1800568d1;
    }
  }
  if (_Dst != (undefined1 *)0x0) {
    _Dst[_Size] = 0;
  }
  local_f8 = CONCAT44(uVar18,(undefined4)local_f8);
  uVar18 = iVar5 + 3;
  if (uVar18 != 0) {
    uVar6 = iVar5 + 4;
    local_100 = iVar5;
    if (_Dst == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *_Dst = 0;
    }
    else {
      if (uVar6 <= uVar10) goto LAB_18005695e;
      local_208 = 0x13;
      _Dst = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst,uVar6,0x10);
    }
    local_108 = _Dst;
    uVar8 = FUN_18074b310(_Dst);
    local_f8 = CONCAT44(local_f8._4_4_,uVar8);
  }
LAB_18005695e:
  *(undefined4 *)(_Dst + _Size) = DAT_180adf4d0;
  local_130 = rglVarString::vftable;
  local_118 = 0;
  local_128 = (undefined1 *)0x0;
  local_120 = 0;
  local_1f8 = 0xe;
  local_100 = uVar18;
  if (_Dst == (undefined1 *)0x0) {
LAB_1800569dd:
    uVar17 = uVar11;
    if (uVar18 != 0) {
      memcpy(_Dst_00,_Dst,(ulonglong)uVar18);
    }
  }
  else if (uVar18 != 0) {
    iVar9 = iVar5 + 4;
    if (iVar9 < 0x10) {
      iVar9 = 0x10;
    }
    _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
    *_Dst_00 = 0;
    local_128 = _Dst_00;
    uVar11 = FUN_18074b310(_Dst_00);
    local_118 = CONCAT44(local_118._4_4_,uVar11);
    goto LAB_1800569dd;
  }
  uVar11 = local_1f4;
  if (_Dst_00 != (undefined1 *)0x0) {
    _Dst_00[uVar18] = 0;
  }
  local_118 = CONCAT44(local_1f4,(undefined4)local_118);
  uVar10 = iVar5 + 4;
  if (uVar10 != 0) {
    uVar6 = iVar5 + 5;
    local_120 = uVar18;
    if (_Dst_00 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      _Dst_00 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *_Dst_00 = 0;
    }
    else {
      if (uVar6 <= uVar17) goto LAB_180056a6d;
      local_208 = 0x13;
      _Dst_00 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_00,uVar6,0x10);
    }
    local_128 = _Dst_00;
    uVar8 = FUN_18074b310(_Dst_00);
    local_118 = CONCAT44(local_118._4_4_,uVar8);
  }
LAB_180056a6d:
  *(undefined2 *)(_Dst_00 + uVar18) = DAT_180ade4a4;
  uVar6 = 0;
  local_1d0 = rglVarString::vftable;
  local_1b8 = 0;
  puVar12 = (undefined1 *)0x0;
  local_1c8 = (undefined1 *)0x0;
  local_1c0 = 0;
  local_1f8 = 0x1e;
  uVar18 = 0;
  local_120 = uVar10;
  if (_Dst_00 == (undefined1 *)0x0) {
LAB_180056af6:
    uVar6 = uVar18;
    if (uVar10 != 0) {
      memcpy(puVar12,_Dst_00,(ulonglong)uVar10);
    }
  }
  else if (uVar10 != 0) {
    iVar9 = iVar5 + 5;
    if (iVar9 < 0x10) {
      iVar9 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
    *puVar12 = 0;
    local_1c8 = puVar12;
    uVar18 = FUN_18074b310(puVar12);
    local_1b8 = CONCAT44(local_1b8._4_4_,uVar18);
    goto LAB_180056af6;
  }
  if (puVar12 != (undefined1 *)0x0) {
    puVar12[uVar10] = 0;
  }
  local_1b8 = CONCAT44(uVar11,(undefined4)local_1b8);
  uVar11 = iVar5 + 0x19;
  if (uVar11 != 0) {
    uVar18 = iVar5 + 0x1a;
    local_1c0 = uVar10;
    if (puVar12 == (undefined1 *)0x0) {
      if ((int)uVar18 < 0x10) {
        uVar18 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar18,0x13);
      *puVar12 = 0;
    }
    else {
      if (uVar18 <= uVar6) goto LAB_180056b86;
      local_208 = 0x13;
      puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar18,0x10);
    }
    local_1c8 = puVar12;
    uVar8 = FUN_18074b310(puVar12);
    local_1b8 = CONCAT44(local_1b8._4_4_,uVar8);
  }
LAB_180056b86:
  uVar2 = s_Win64_Shipping_Client_180a6d3e8._12_4_;
  uVar1 = s_Win64_Shipping_Client_180a6d3e8._8_4_;
  uVar8 = s_Win64_Shipping_Client_180a6d3e8._4_4_;
  pcVar14 = puVar12 + uVar10;
  *(undefined4 *)pcVar14 = s_Win64_Shipping_Client_180a6d3e8._0_4_;
  *(undefined4 *)(pcVar14 + 4) = uVar8;
  *(undefined4 *)(pcVar14 + 8) = uVar1;
  *(undefined4 *)(pcVar14 + 0xc) = uVar2;
  *(undefined4 *)(puVar12 + (ulonglong)uVar10 + 0x10) = s_Win64_Shipping_Client_180a6d3e8._16_4_;
  *(undefined2 *)(puVar12 + (ulonglong)uVar10 + 0x14) = s_Win64_Shipping_Client_180a6d3e8._20_2_;
  _Dst_01 = (undefined1 *)0x0;
  uVar10 = 0;
  local_150 = rglVarString::vftable;
  local_138 = 0;
  local_148 = (undefined1 *)0x0;
  local_140 = 0;
  local_1f8 = 0x3e;
  uVar18 = 0;
  local_1c0 = uVar11;
  if (puVar12 == (undefined1 *)0x0) {
LAB_180056c24:
    uVar10 = uVar18;
    if (uVar11 != 0) {
      memcpy(_Dst_01,puVar12,(ulonglong)uVar11);
    }
  }
  else if (uVar11 != 0) {
    iVar9 = iVar5 + 0x1a;
    if (iVar9 < 0x10) {
      iVar9 = 0x10;
    }
    _Dst_01 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
    *_Dst_01 = 0;
    local_148 = _Dst_01;
    uVar18 = FUN_18074b310(_Dst_01);
    local_138 = CONCAT44(local_138._4_4_,uVar18);
    goto LAB_180056c24;
  }
  if (_Dst_01 != (undefined1 *)0x0) {
    _Dst_01[uVar11] = 0;
  }
  local_138._4_4_ = local_1f4;
  uVar18 = iVar5 + 0x1a;
  if (uVar18 != 0) {
    uVar6 = iVar5 + 0x1b;
    local_140 = uVar11;
    if (_Dst_01 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      _Dst_01 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *_Dst_01 = 0;
      local_148 = _Dst_01;
      local_138._0_4_ = FUN_18074b310(_Dst_01);
    }
    else if (uVar10 < uVar6) {
      local_208 = 0x13;
      _Dst_01 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_01,uVar6,0x10);
      local_148 = _Dst_01;
      local_138._0_4_ = FUN_18074b310(_Dst_01);
    }
  }
  *(undefined2 *)(_Dst_01 + uVar11) = DAT_180ade4a4;
  puVar12 = (undefined1 *)0x0;
  uVar10 = 0;
  local_170 = rglVarString::vftable;
  local_158 = 0;
  local_168 = (undefined1 *)0x0;
  local_160 = 0;
  local_1f8 = 0x7e;
  uVar11 = 0;
  local_140 = uVar18;
  if (_Dst_01 == (undefined1 *)0x0) {
LAB_180056d50:
    uVar10 = uVar11;
    if (uVar18 != 0) {
      memcpy(puVar12,_Dst_01,(ulonglong)uVar18);
    }
  }
  else if (uVar18 != 0) {
    iVar9 = iVar5 + 0x1b;
    if (iVar9 < 0x10) {
      iVar9 = 0x10;
    }
    puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
    *puVar12 = 0;
    local_168 = puVar12;
    uVar11 = FUN_18074b310();
    local_158 = CONCAT44(local_158._4_4_,uVar11);
    goto LAB_180056d50;
  }
  if (puVar12 != (undefined1 *)0x0) {
    puVar12[uVar18] = 0;
  }
  local_158 = CONCAT44(local_1f4,(undefined4)local_158);
  uVar11 = iVar5 + 0x1e;
  if (uVar11 != 0) {
    uVar6 = iVar5 + 0x1f;
    local_160 = uVar18;
    if (puVar12 == (undefined1 *)0x0) {
      if ((int)uVar6 < 0x10) {
        uVar6 = 0x10;
      }
      puVar12 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar6,0x13);
      *puVar12 = 0;
    }
    else {
      if (uVar6 <= uVar10) goto LAB_180056de0;
      local_208 = 0x13;
      puVar12 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar12,uVar6,0x10);
    }
    local_168 = puVar12;
    uVar8 = FUN_18074b310();
    local_158 = CONCAT44(local_158._4_4_,uVar8);
  }
LAB_180056de0:
  *(undefined4 *)(puVar12 + uVar18) = DAT_180adf4d4;
  puVar12[(ulonglong)uVar18 + 4] = DAT_180adf4d8;
  _Dst_02 = (undefined1 *)0x0;
  local_190 = rglVarString::vftable;
  local_58 = 0;
  local_178 = 0;
  local_188 = (undefined1 *)0x0;
  local_180 = 0;
  local_174 = 0;
  local_1f8 = 0xfe;
  local_160 = uVar11;
  if (puVar12 == (undefined1 *)0x0) {
LAB_180056e7e:
    if (uVar11 != 0) {
      memcpy(_Dst_02,puVar12,(ulonglong)uVar11);
    }
  }
  else if (uVar11 != 0) {
    iVar9 = iVar5 + 0x1f;
    if (iVar9 < 0x10) {
      iVar9 = 0x10;
    }
    _Dst_02 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
    *_Dst_02 = 0;
    local_188 = _Dst_02;
    local_58 = FUN_18074b310();
    local_178 = (undefined4)local_58;
    goto LAB_180056e7e;
  }
  if (_Dst_02 != (undefined1 *)0x0) {
    _Dst_02[uVar11] = 0;
  }
  local_174 = local_1f4;
  uVar18 = iVar5 + 0x20;
  if (uVar18 != 0) {
    uVar10 = iVar5 + 0x21;
    local_180 = uVar11;
    if (_Dst_02 == (undefined1 *)0x0) {
      if ((int)uVar10 < 0x10) {
        uVar10 = 0x10;
      }
      _Dst_02 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
      *_Dst_02 = 0;
    }
    else {
      if (uVar10 <= (uint)local_58) goto LAB_180056f13;
      local_208 = 0x13;
      _Dst_02 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_02,uVar10,0x10);
    }
    local_188 = _Dst_02;
    local_178 = FUN_18074b310();
  }
LAB_180056f13:
  *(undefined2 *)(_Dst_02 + uVar11) = DAT_180adf4dc;
  _Dst_02[(ulonglong)uVar11 + 2] = DAT_180adf4de;
  _Dst_03 = (undefined1 *)0x0;
  local_1f0 = rglVarString::vftable;
  local_58 = 0;
  local_1d8 = 0;
  local_1e8 = (undefined1 *)0x0;
  local_1e0 = 0;
  local_1d4 = 0;
  local_1f8 = 0x1fe;
  local_180 = uVar18;
  if (_Dst_02 == (undefined1 *)0x0) {
LAB_180056fbd:
    if (uVar18 != 0) {
      memcpy(_Dst_03,_Dst_02,(ulonglong)uVar18);
    }
  }
  else if (uVar18 != 0) {
    iVar9 = iVar5 + 0x21;
    if (iVar9 < 0x10) {
      iVar9 = 0x10;
    }
    _Dst_03 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
    *_Dst_03 = 0;
    local_1e8 = _Dst_03;
    local_58 = FUN_18074b310(_Dst_03);
    local_1d8 = (undefined4)local_58;
    goto LAB_180056fbd;
  }
  if (_Dst_03 != (undefined1 *)0x0) {
    _Dst_03[uVar18] = 0;
  }
  local_1d4 = local_1f4;
  if (iVar5 != -0x21) {
    uVar11 = iVar5 + 0x22;
    local_1e0 = uVar18;
    if (_Dst_03 == (undefined1 *)0x0) {
      if ((int)uVar11 < 0x10) {
        uVar11 = 0x10;
      }
      _Dst_03 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar11,0x13);
      *_Dst_03 = 0;
    }
    else {
      if (uVar11 <= (uint)local_58) goto LAB_180057053;
      local_208 = 0x13;
      _Dst_03 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,_Dst_03,uVar11,0x10);
    }
    local_1e8 = _Dst_03;
    local_1d8 = FUN_18074b310(_Dst_03);
  }
LAB_180057053:
  *(undefined2 *)(_Dst_03 + uVar18) = DAT_180ade4a4;
  local_1e0 = iVar5 + 0x21;
  FUN_180723070(&local_1f0,local_d0,&local_88);
  local_1f8 = 0xff;
  local_1f0 = rglVarString::vftable;
  if (_Dst_03 != (undefined1 *)0x0) {
    FUN_18074b280(_Dst_03);
  }
  local_1e8 = (undefined1 *)0x0;
  local_1d8 = 0;
  local_1f0 = rglString_base::vftable;
  local_1f8 = 0x7f;
  local_190 = rglVarString::vftable;
  if (_Dst_02 != (undefined1 *)0x0) {
    FUN_18074b280(_Dst_02);
  }
  local_188 = (undefined1 *)0x0;
  local_178 = 0;
  local_190 = rglString_base::vftable;
  local_1f8 = 0x3f;
  local_170 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    FUN_18074b280(puVar12);
  }
  local_168 = (undefined1 *)0x0;
  local_158 = local_158 & 0xffffffff00000000;
  local_170 = rglString_base::vftable;
  local_1f8 = 0x1f;
  local_150 = rglVarString::vftable;
  if (_Dst_01 != (undefined1 *)0x0) {
    FUN_18074b280(_Dst_01);
  }
  local_148 = (undefined1 *)0x0;
  local_138 = (ulonglong)local_138._4_4_ << 0x20;
  local_150 = rglString_base::vftable;
  local_1f8 = 0xf;
  local_1d0 = rglVarString::vftable;
  if (local_1c8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_1c8 = (undefined1 *)0x0;
  local_1b8 = local_1b8 & 0xffffffff00000000;
  local_1d0 = rglString_base::vftable;
  local_1f8 = 7;
  local_130 = rglVarString::vftable;
  if (_Dst_00 != (undefined1 *)0x0) {
    FUN_18074b280(_Dst_00);
  }
  local_128 = (undefined1 *)0x0;
  local_118 = local_118 & 0xffffffff00000000;
  local_130 = rglString_base::vftable;
  local_1f8 = 3;
  local_110 = rglVarString::vftable;
  if (_Dst != (undefined1 *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_108 = (undefined1 *)0x0;
  local_f8 = local_f8 & 0xffffffff00000000;
  local_110 = rglString_base::vftable;
  local_1f8 = 1;
  local_1b0 = rglVarString::vftable;
  if (local_1a8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_1a8 = (undefined1 *)0x0;
  local_198 = local_198 & 0xffffffff00000000;
  local_1b0 = rglString_base::vftable;
  get_current_module_path(&local_a8);
  lVar3 = local_d0;
  iVar5 = *(int *)(local_d0 + 0x10) + 1;
  FUN_180722b50(local_d0,iVar5);
  *(undefined2 *)((ulonglong)*(uint *)(lVar3 + 0x10) + *(longlong *)(lVar3 + 8)) = DAT_180ade4a4;
  *(int *)(lVar3 + 0x10) = iVar5;
  if (0 < local_98) {
    iVar5 = iVar5 + local_98;
    FUN_180722b50(lVar3,iVar5);
    memcpy((void *)((ulonglong)*(uint *)(lVar3 + 0x10) + *(longlong *)(lVar3 + 8)),local_a0,
           (longlong)(local_98 + 1));
    *(int *)(lVar3 + 0x10) = iVar5;
  }
  local_a8 = rglVarString::vftable;
  if (local_a0 != (void *)0x0) {
    FUN_18074b280();
  }
  local_a0 = (void *)0x0;
  local_90 = 0;
  local_a8 = rglString_base::vftable;
  local_c0 = 0;
  local_b0 = local_b0 & 0xffffffff00000000;
  local_c8 = rglString_base::vftable;
  local_88 = rglVarString::vftable;
  if (local_80 != 0) {
    FUN_18074b280();
  }
  local_80 = 0;
  local_70 = 0;
  local_88 = rglString_base::vftable;
  local_f0 = rglVarString::vftable;
  if (local_e8 != (void *)0x0) {
    FUN_18074b280(local_e8);
  }
  return lVar3;
}




// Function: is_module_native_check
// Purpose: Predicate that checks whether module native check.
// Description: Performs the `is_module_native_check` operation. Decompiled signature: `undefined8`.
/* is_module_native_check @ 0x180057310 */

undefined8
is_module_native_check(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  char *_Dst;
  longlong lVar8;
  char *pcVar9;
  uint uVar10;
  uint *puVar12;
  undefined8 uVar13;
  char *pcVar14;
  longlong lVar15;
  undefined **ppuVar16;
  char *pcVar17;
  ulonglong uVar18;
  undefined **local_70;
  char *local_68;
  uint local_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 local_40;
  undefined4 local_38;
  char *pcVar11;
  
  local_50 = (undefined8 *)0x0;
  puStack_48 = (undefined8 *)0x0;
  pcVar17 = (char *)0x0;
  local_40 = 0;
  local_38 = 3;
  enumerate_modules_validate_dlc(DAT_180d91cf0,&local_50,param_3,param_4,0xfffffffffffffffe);
  puVar5 = puStack_48;
  puVar4 = local_50;
  uVar18 = (longlong)puStack_48 - (longlong)local_50 >> 5;
  puVar3 = puVar4;
  if (uVar18 == 0) {
LAB_18005751e:
    uVar13 = 0;
joined_r0x000180057527:
    for (; puVar3 != puVar5; puVar3 = puVar3 + 4) {
      (**(code **)*puVar3)(puVar3,0);
    }
    if (puVar4 != (undefined8 *)0x0) {
      FUN_18074b280(puVar4);
    }
    return uVar13;
  }
  puVar12 = (uint *)(local_50 + 2);
  pcVar11 = pcVar17;
LAB_18005738d:
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (char *)0x0;
  local_60 = 0;
  _Dst = pcVar17;
  if (*puVar12 != 0) {
    iVar6 = *puVar12 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    _Dst = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *_Dst = '\0';
    local_68 = _Dst;
    uVar7 = FUN_18074b310(_Dst);
    local_58 = CONCAT44(local_58._4_4_,uVar7);
    if (*puVar12 != 0) {
      memcpy(_Dst,*(void **)(puVar12 + -2),(ulonglong)(*puVar12 + 1));
      local_60 = *puVar12;
      local_58 = CONCAT44(puVar12[3],(undefined4)local_58);
      pcVar14 = (char *)(ulonglong)local_60;
      uVar10 = local_60;
      goto LAB_18005742f;
    }
  }
  pcVar14 = pcVar17;
  uVar10 = 0;
  if (*(longlong *)(puVar12 + -2) != 0) {
    local_60 = 0;
    if (_Dst != (char *)0x0) {
      *_Dst = '\0';
    }
    local_58 = local_58 & 0xffffffff;
    pcVar14 = (char *)0x0;
  }
LAB_18005742f:
  pcVar9 = _Dst;
  if (uVar10 != 0) {
    do {
      if ((byte)(*pcVar9 + 0xbfU) < 0x1a) {
        *pcVar9 = *pcVar9 + ' ';
      }
      pcVar14 = pcVar14 + -1;
      pcVar9 = pcVar9 + 1;
    } while (pcVar14 != (char *)0x0);
  }
  lVar8 = rgl_string_base_c_str(&local_70);
  ppuVar16 = &PTR_s_native_180ae0080;
  do {
    pcVar14 = *ppuVar16;
    lVar15 = lVar8 - (longlong)pcVar14;
    do {
      cVar1 = *pcVar14;
      cVar2 = pcVar14[lVar15];
      if (cVar1 != cVar2) break;
      pcVar14 = pcVar14 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) break;
    ppuVar16 = ppuVar16 + 1;
    if (0x180ae00df < (longlong)ppuVar16) {
      local_70 = rglVarString::vftable;
      if (_Dst != (char *)0x0) {
        FUN_18074b280(_Dst);
      }
      local_68 = (char *)0x0;
      local_58 = local_58 & 0xffffffff00000000;
      local_70 = rglString_base::vftable;
      uVar13 = 1;
      goto joined_r0x000180057527;
    }
  } while( true );
  local_70 = rglVarString::vftable;
  if (_Dst != (char *)0x0) {
    FUN_18074b280(_Dst);
  }
  local_68 = (char *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  uVar10 = (int)pcVar11 + 1;
  pcVar11 = (char *)(ulonglong)uVar10;
  puVar12 = puVar12 + 8;
  if (uVar18 <= (ulonglong)(longlong)(int)uVar10) goto LAB_18005751e;
  goto LAB_18005738d;
}




// Function: scene_load_from_map_string
// Purpose: Load scene from map string.
// Description: Performs the `scene_load_from_map_string` operation. Decompiled signature: `void scene_load_from_map_string(longlong *param_1,longlong param_2)`.
/* scene_load_from_map_string @ 0x180057580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scene_load_from_map_string(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  byte bVar2;
  bool bVar3;
  longlong *plVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  byte *pbVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong *plVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  undefined ***pppuVar16;
  uint uVar17;
  byte *pbVar18;
  ulonglong uVar19;
  uint uVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  longlong lVar23;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  undefined **local_288;
  undefined1 *local_280;
  uint local_278;
  undefined8 local_270;
  undefined4 local_268;
  undefined **local_260;
  undefined1 *local_258;
  uint local_250;
  undefined8 local_248;
  undefined **local_240;
  char *local_238;
  uint local_230;
  undefined8 local_228;
  undefined **local_220;
  byte *local_218;
  int local_210;
  ulonglong local_208;
  undefined **local_200;
  longlong local_1f8;
  undefined4 local_1e8;
  undefined **local_1e0;
  undefined1 *local_1d8;
  uint local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  uint local_1bc;
  undefined2 local_1b8;
  undefined4 local_1b4;
  undefined1 local_1b0;
  undefined **local_1a8;
  void *local_1a0;
  int local_198;
  undefined4 local_190;
  longlong *local_188;
  undefined ***local_180;
  undefined ***local_178;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined1 local_128;
  undefined4 local_127;
  undefined4 local_123;
  undefined1 local_11f;
  undefined8 local_118;
  undefined1 local_110 [40];
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  local_118 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  pbVar10 = (byte *)0x0;
  iVar7 = 0;
  local_268 = 0;
  local_240 = rglVarString::vftable;
  local_228 = 0;
  local_238 = (char *)0x0;
  local_230 = 0;
  local_220 = rglVarString::vftable;
  local_208 = 0;
  local_218 = (byte *)0x0;
  local_210 = 0;
  pcVar9 = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    pcVar9 = *(char **)(param_2 + 8);
  }
  local_188 = param_1;
  pcVar9 = strstr(pcVar9,"|");
  if (pcVar9 == (char *)0x0) {
    puVar14 = &DAT_180a6d643;
    if (*(undefined1 **)(param_2 + 8) != (undefined1 *)0x0) {
      puVar14 = *(undefined1 **)(param_2 + 8);
    }
    (*(code *)local_240[2])(&local_240,puVar14);
  }
  else {
    if (*(uint *)(param_2 + 0x10) != 0) {
      pbVar18 = pbVar10;
      do {
        if (pbVar10[*(longlong *)(param_2 + 8)] == 0x7c) goto LAB_180057677;
        uVar17 = (int)pbVar18 + 1;
        pbVar18 = (byte *)(ulonglong)uVar17;
        pbVar10 = pbVar10 + 1;
      } while (uVar17 < *(uint *)(param_2 + 0x10));
    }
    pbVar18 = (byte *)0xffffffff;
LAB_180057677:
    lVar11 = FUN_1807250f0(param_2,&local_200,0,pbVar18);
    iVar7 = *(int *)(lVar11 + 0x10);
    pbVar10 = *(byte **)(lVar11 + 8);
    local_208 = *(ulonglong *)(lVar11 + 0x18);
    *(undefined4 *)(lVar11 + 0x10) = 0;
    *(undefined8 *)(lVar11 + 8) = 0;
    *(undefined8 *)(lVar11 + 0x18) = 0;
    local_200 = rglVarString::vftable;
    local_218 = pbVar10;
    local_210 = iVar7;
    if (local_1f8 != 0) {
      FUN_18074b280();
    }
    local_1f8 = 0;
    local_1e8 = 0;
    local_200 = rglString_base::vftable;
    lVar11 = FUN_1807250f0(param_2,&local_200,(int)pbVar18 + 1,*(undefined4 *)(param_2 + 0x10));
    if (local_238 != (char *)0x0) {
      FUN_18074b280();
    }
    local_230 = *(uint *)(lVar11 + 0x10);
    local_238 = *(char **)(lVar11 + 8);
    local_228 = *(undefined8 *)(lVar11 + 0x18);
    *(undefined4 *)(lVar11 + 0x10) = 0;
    *(undefined8 *)(lVar11 + 8) = 0;
    *(undefined8 *)(lVar11 + 0x18) = 0;
    local_200 = rglVarString::vftable;
    if (local_1f8 != 0) {
      FUN_18074b280();
    }
    local_1f8 = 0;
    local_1e8 = 0;
    local_200 = rglString_base::vftable;
  }
  uVar17 = local_230;
  local_180 = &local_1e0;
  local_1e0 = rglVarString::vftable;
  local_1c8 = 0;
  local_1d8 = (undefined1 *)0x0;
  local_1d0 = 0;
  local_1bc = 0x100;
  local_1b8 = 0;
  local_1b4 = 0;
  local_1b0 = 0;
  uVar19 = (ulonglong)local_230;
  if (local_238 == (char *)0x0) {
LAB_180057823:
    if (uVar17 != 0) {
      memcpy(local_1d8,local_238,uVar19);
    }
  }
  else if (local_230 != 0) {
    iVar5 = local_230 + 1;
    if (iVar5 < 0x10) {
      iVar5 = 0x10;
    }
    local_1d8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar5,0x13);
    *local_1d8 = 0;
    uVar6 = FUN_18074b310(local_1d8);
    local_1c8 = CONCAT44(local_1c8._4_4_,uVar6);
    goto LAB_180057823;
  }
  local_1d0 = uVar17;
  if (local_1d8 != (undefined1 *)0x0) {
    local_1d8[uVar19] = 0;
  }
  local_1c8 = CONCAT44(local_228._4_4_,(undefined4)local_1c8);
  local_1c0 = 0;
  local_1bc = local_1bc & 0xffffff00;
  uVar12 = crash_write_dump(DAT_180d9d9a8,0x99680,0x10,0x1f);
  plVar13 = (longlong *)scene_setup_default_materials(uVar12,&local_1e0);
  local_180 = (undefined ***)plVar13;
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x28))();
  }
  local_168 = _DAT_180af7eb0;
  uStack_164 = _UNK_180af7eb4;
  uStack_160 = _UNK_180af7eb8;
  uStack_15c = _UNK_180af7ebc;
  local_158 = _DAT_180aea020;
  uStack_154 = _UNK_180aea024;
  uStack_150 = _UNK_180aea028;
  uStack_14c = _UNK_180aea02c;
  local_148 = PTR_180ae2530._0_4_;
  uStack_144 = PTR_180ae2530._4_4_;
  uStack_140 = _UNK_180ae2538;
  uStack_13c = _UNK_180ae253c;
  local_138 = _DAT_180b281f0;
  uStack_134 = _UNK_180b281f4;
  uStack_130 = _UNK_180b281f8;
  uStack_12c = _UNK_180b281fc;
  local_127 = 0x1010101;
  local_123 = 1;
  local_11f = 1;
  local_128 = 1;
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = local_230;
  pcVar9 = "";
  if (local_238 != (char *)0x0) {
    pcVar9 = local_238;
  }
  strcpy_s(local_d0,0x80,pcVar9);
  scene_object_filename_build(&local_1a8,&local_e8);
  local_e8 = rglString_base::vftable;
  uVar17 = 0;
  local_260 = rglVarString::vftable;
  local_248 = 0;
  local_258 = (undefined1 *)0x0;
  local_250 = 0;
  lVar11 = *param_1;
  if (iVar7 != 0) {
    puVar1 = (undefined8 *)(lVar11 + 0x940);
    puVar15 = puVar1;
    puVar21 = *(undefined8 **)(lVar11 + 0x950);
    if (*(undefined8 **)(lVar11 + 0x950) == (undefined8 *)0x0) {
LAB_180057c5b:
      puVar15 = puVar1;
    }
    else {
      do {
        if (*(int *)(puVar21 + 6) == 0) {
          bVar3 = true;
LAB_180057c09:
          puVar22 = (undefined8 *)*puVar21;
        }
        else {
          pbVar18 = pbVar10;
          do {
            uVar20 = (uint)pbVar18[puVar21[5] - (longlong)pbVar10];
            iVar7 = *pbVar18 - uVar20;
            if (*pbVar18 != uVar20) break;
            pbVar18 = pbVar18 + 1;
          } while (uVar20 != 0);
          bVar3 = 0 < iVar7;
          if (0 < iVar7) goto LAB_180057c09;
          puVar22 = (undefined8 *)puVar21[1];
        }
        if (bVar3) {
          puVar21 = puVar15;
        }
        puVar15 = puVar21;
        puVar21 = puVar22;
      } while (puVar22 != (undefined8 *)0x0);
      lVar11 = *param_1;
      if (puVar15 == puVar1) goto LAB_180057c5b;
      if (*(int *)(puVar15 + 6) != 0) {
        pbVar18 = (byte *)puVar15[5];
        lVar23 = (longlong)pbVar10 - (longlong)pbVar18;
        do {
          bVar2 = *pbVar18;
          uVar20 = (uint)pbVar18[lVar23];
          if (bVar2 != uVar20) break;
          pbVar18 = pbVar18 + 1;
        } while (uVar20 != 0);
        if (0 < (int)(bVar2 - uVar20)) goto LAB_180057c5b;
      }
    }
    pppuVar16 = &local_220;
    if (puVar15 != puVar1) {
      pppuVar16 = (undefined ***)(puVar15 + 8);
    }
    local_178 = (undefined ***)local_110;
    uVar12 = FUN_180722d50(local_110,pppuVar16);
    iVar7 = module_map_find_index(lVar11,uVar12);
    if ((iVar7 < 0) ||
       (lVar11 = *(longlong *)(*param_1 + 0x888),
       (ulonglong)(*(longlong *)(*param_1 + 0x890) - lVar11 >> 5) <= (ulonglong)(longlong)iVar7)) {
      lVar11 = FUN_180724280();
    }
    else {
      lVar11 = (longlong)iVar7 * 0x20 + lVar11;
    }
    local_288 = rglVarString::vftable;
    local_270 = 0;
    puVar14 = (undefined1 *)0x0;
    local_280 = (undefined1 *)0x0;
    local_278 = 0;
    local_268 = 2;
    uVar20 = *(uint *)(lVar11 + 0x10);
    uVar19 = (ulonglong)uVar20;
    uVar8 = 0;
    if (*(longlong *)(lVar11 + 8) == 0) {
LAB_180057d4d:
      uVar17 = uVar8;
      if (uVar20 != 0) {
        memcpy(puVar14,*(void **)(lVar11 + 8),uVar19);
      }
    }
    else if (uVar20 != 0) {
      iVar7 = uVar20 + 1;
      if (iVar7 < 0x10) {
        iVar7 = 0x10;
      }
      puVar14 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
      *puVar14 = 0;
      local_280 = puVar14;
      uVar8 = FUN_18074b310(puVar14);
      local_270 = CONCAT44(local_270._4_4_,uVar8);
      goto LAB_180057d4d;
    }
    if (puVar14 != (undefined1 *)0x0) {
      puVar14[uVar19] = 0;
    }
    uVar6 = *(undefined4 *)(lVar11 + 0x1c);
    local_270 = CONCAT44(uVar6,(undefined4)local_270);
    uVar8 = uVar20;
    if (0 < local_198) {
      uVar8 = uVar20 + local_198;
      local_278 = uVar20;
      if (uVar8 != 0) {
        if (puVar14 == (undefined1 *)0x0) {
          iVar7 = uVar8 + 1;
          if (iVar7 < 0x10) {
            iVar7 = 0x10;
          }
          puVar14 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
          *puVar14 = 0;
        }
        else {
          if (uVar8 + 1 <= uVar17) goto LAB_180057df6;
          local_298 = CONCAT31(local_298._1_3_,0x13);
          puVar14 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar14,uVar8 + 1,0x10);
        }
        local_280 = puVar14;
        uVar17 = FUN_18074b310(puVar14);
        local_270 = CONCAT44(local_270._4_4_,uVar17);
      }
LAB_180057df6:
      memcpy(puVar14 + uVar19,local_1a0,(longlong)(local_198 + 1));
    }
    local_248 = CONCAT44(uVar6,uVar17);
    local_258 = puVar14;
    local_250 = uVar8;
    goto LAB_180057e62;
  }
  FUN_180722d50(&local_200,param_2);
  iVar7 = string_map_find_value(lVar11,&local_200);
  local_200 = rglVarString::vftable;
  if (local_1f8 != 0) {
    FUN_18074b280();
  }
  local_1f8 = 0;
  local_1e8 = 0;
  local_200 = rglString_base::vftable;
  if ((iVar7 < 0) ||
     (lVar11 = *(longlong *)(*param_1 + 0x888),
     (ulonglong)(*(longlong *)(*param_1 + 0x890) - lVar11 >> 5) <= (ulonglong)(longlong)iVar7)) {
    lVar11 = FUN_180724280();
  }
  else {
    lVar11 = (longlong)iVar7 * 0x20 + lVar11;
  }
  local_288 = rglVarString::vftable;
  local_270 = 0;
  puVar14 = (undefined1 *)0x0;
  local_280 = (undefined1 *)0x0;
  local_278 = 0;
  local_268 = 1;
  uVar20 = *(uint *)(lVar11 + 0x10);
  uVar19 = (ulonglong)uVar20;
  uVar8 = 0;
  if (*(longlong *)(lVar11 + 8) == 0) {
LAB_180057a94:
    uVar17 = uVar8;
    if (uVar20 != 0) {
      memcpy(puVar14,*(void **)(lVar11 + 8),uVar19);
    }
  }
  else if (uVar20 != 0) {
    iVar7 = uVar20 + 1;
    if (iVar7 < 0x10) {
      iVar7 = 0x10;
    }
    puVar14 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
    *puVar14 = 0;
    local_280 = puVar14;
    uVar8 = FUN_18074b310(puVar14);
    local_270 = CONCAT44(local_270._4_4_,uVar8);
    goto LAB_180057a94;
  }
  if (puVar14 != (undefined1 *)0x0) {
    puVar14[uVar19] = 0;
  }
  uVar6 = *(undefined4 *)(lVar11 + 0x1c);
  local_270 = CONCAT44(uVar6,(undefined4)local_270);
  uVar8 = uVar20;
  if (0 < local_198) {
    uVar8 = uVar20 + local_198;
    local_278 = uVar20;
    if (uVar8 != 0) {
      if (puVar14 == (undefined1 *)0x0) {
        iVar7 = uVar8 + 1;
        if (iVar7 < 0x10) {
          iVar7 = 0x10;
        }
        puVar14 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
        *puVar14 = 0;
      }
      else {
        if (uVar8 + 1 <= uVar17) goto LAB_180057b3d;
        local_298 = CONCAT31(local_298._1_3_,0x13);
        puVar14 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar14,uVar8 + 1,0x10);
      }
      local_280 = puVar14;
      uVar17 = FUN_18074b310(puVar14);
      local_270 = CONCAT44(local_270._4_4_,uVar17);
    }
LAB_180057b3d:
    memcpy(puVar14 + uVar19,local_1a0,(longlong)(local_198 + 1));
  }
  local_248 = CONCAT44(uVar6,uVar17);
  local_258 = puVar14;
  local_250 = uVar8;
LAB_180057e62:
  local_268 = 0;
  local_270 = 0;
  local_278 = 0;
  local_280 = (undefined1 *)0x0;
  local_288 = rglString_base::vftable;
  local_298 = 0xffffffff;
  scene_load(plVar13,DAT_180d91d60,&local_260,&local_168);
  scene_setup_world_entities(plVar13);
  plVar4 = local_188;
  (**(code **)(*(longlong *)local_188[99] + 0x140))((longlong *)local_188[99],plVar13);
  scene_update(plVar13,DAT_180b269a4,1);
  scene_destructor_release_all(plVar13);
  (**(code **)(*(longlong *)plVar4[99] + 0x148))((longlong *)plVar4[99],plVar13);
  Sleep(1000);
  local_260 = rglVarString::vftable;
  if (local_258 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_258 = (undefined1 *)0x0;
  local_248 = local_248 & 0xffffffff00000000;
  local_260 = rglString_base::vftable;
  local_1a8 = rglVarString::vftable;
  if (local_1a0 != (void *)0x0) {
    FUN_18074b280();
  }
  local_1a0 = (void *)0x0;
  local_190 = 0;
  local_1a8 = rglString_base::vftable;
  if (plVar13 != (longlong *)0x0) {
    (**(code **)(*plVar13 + 0x38))(plVar13);
  }
  local_178 = &local_1e0;
  local_1e0 = rglVarString::vftable;
  if (local_1d8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_1d8 = (undefined1 *)0x0;
  local_1c8 = local_1c8 & 0xffffffff00000000;
  local_1e0 = rglString_base::vftable;
  local_220 = rglVarString::vftable;
  if (local_218 != (byte *)0x0) {
    FUN_18074b280();
  }
  local_218 = (byte *)0x0;
  local_208 = local_208 & 0xffffffff00000000;
  local_220 = rglString_base::vftable;
  local_240 = rglVarString::vftable;
  if (local_238 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: multiplayer_map_list_load
// Purpose: Load multiplayer map list.
// Description: Performs the `multiplayer_map_list_load` operation. Decompiled signature: `void multiplayer_map_list_load(void)`.
/* multiplayer_map_list_load @ 0x180057fd0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void multiplayer_map_list_load(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *_Dst;
  char *pcVar10;
  char *pcVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  uint *puVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined1 auStack_198 [32];
  undefined1 local_178;
  undefined **local_168;
  char *local_160;
  uint local_158;
  undefined8 local_150;
  undefined **local_148;
  undefined1 *local_140;
  uint local_138;
  undefined8 local_130;
  int local_128;
  undefined **local_120;
  undefined1 *local_118;
  int local_110;
  undefined8 local_108;
  undefined **local_100;
  undefined1 *local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  void *local_d8;
  int local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  longlong *local_98;
  longlong local_90;
  longlong local_88;
  undefined **local_80;
  undefined1 *local_78;
  undefined4 local_68;
  undefined **local_60;
  longlong local_58;
  undefined4 local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_40 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_198;
  local_98 = DAT_180d91cf0;
  local_88 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  local_128 = 0;
  if (0 < (int)local_88) {
    do {
      iVar13 = local_128;
      uVar5 = 0;
      if (local_128 < 0) {
LAB_180058095:
        lVar14 = FUN_180724280();
      }
      else {
        lVar14 = *(longlong *)(*DAT_180d91cf0 + 0x888);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar14 >> 5) <=
            (ulonglong)(longlong)local_128) goto LAB_180058095;
        lVar14 = (longlong)local_128 * 0x20 + lVar14;
      }
      local_148 = rglVarString::vftable;
      local_130 = 0;
      _Dst = (undefined1 *)0x0;
      local_140 = (undefined1 *)0x0;
      local_138 = 0;
      puVar9 = _Dst;
      if (*(int *)(lVar14 + 0x10) == 0) {
LAB_180058135:
        puVar15 = _Dst;
        if (*(longlong *)(lVar14 + 8) != 0) {
          local_138 = 0;
          if (puVar9 != (undefined1 *)0x0) {
            *puVar9 = 0;
          }
          local_130 = local_130 & 0xffffffff;
          puVar15 = (undefined1 *)0x0;
        }
      }
      else {
        iVar4 = *(int *)(lVar14 + 0x10) + 1;
        if (iVar4 < 0x10) {
          iVar4 = 0x10;
        }
        puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar4,0x13);
        *puVar9 = 0;
        local_140 = puVar9;
        uVar5 = FUN_18074b310(puVar9);
        local_130 = CONCAT44(local_130._4_4_,uVar5);
        if (*(int *)(lVar14 + 0x10) == 0) goto LAB_180058135;
        memcpy(puVar9,*(void **)(lVar14 + 8),(ulonglong)(*(int *)(lVar14 + 0x10) + 1));
        local_138 = *(uint *)(lVar14 + 0x10);
        local_130 = CONCAT44(*(undefined4 *)(lVar14 + 0x1c),(undefined4)local_130);
        puVar15 = (undefined1 *)(ulonglong)local_138;
      }
      if (iVar13 < 0) {
LAB_180058182:
        lVar14 = FUN_180724280();
      }
      else {
        lVar14 = *(longlong *)(*DAT_180d91cf0 + 0x8a8);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x8b0) - lVar14 >> 5) <
            (ulonglong)(longlong)iVar13) goto LAB_180058182;
        lVar14 = (longlong)iVar13 * 0x20 + lVar14;
      }
      local_100 = rglVarString::vftable;
      local_e8 = 0;
      local_f8 = (undefined1 *)0x0;
      local_f0 = 0;
      if (*(int *)(lVar14 + 0x10) == 0) {
LAB_180058211:
        if (*(longlong *)(lVar14 + 8) != 0) {
          local_f0 = 0;
          if (_Dst != (undefined1 *)0x0) {
            *_Dst = 0;
          }
          local_e8 = local_e8 & 0xffffffff;
        }
      }
      else {
        iVar13 = *(int *)(lVar14 + 0x10) + 1;
        if (iVar13 < 0x10) {
          iVar13 = 0x10;
        }
        _Dst = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
        *_Dst = 0;
        local_f8 = _Dst;
        uVar6 = FUN_18074b310(_Dst);
        local_e8 = CONCAT44(local_e8._4_4_,uVar6);
        if (*(int *)(lVar14 + 0x10) == 0) goto LAB_180058211;
        memcpy(_Dst,*(void **)(lVar14 + 8),(ulonglong)(*(int *)(lVar14 + 0x10) + 1));
        local_f0 = *(undefined4 *)(lVar14 + 0x10);
        local_e8 = CONCAT44(*(undefined4 *)(lVar14 + 0x1c),(undefined4)local_e8);
      }
      iVar13 = (int)puVar15 + 8;
      if (iVar13 != 0) {
        uVar7 = (int)puVar15 + 9;
        if (puVar9 == (undefined1 *)0x0) {
          if ((int)uVar7 < 0x10) {
            uVar7 = 0x10;
          }
          puVar9 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
          *puVar9 = 0;
        }
        else {
          if (uVar7 <= uVar5) goto LAB_180058295;
          local_178 = 0x13;
          puVar9 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar9,uVar7,0x10);
        }
        local_140 = puVar9;
        uVar6 = FUN_18074b310(puVar9);
        local_130 = CONCAT44(local_130._4_4_,uVar6);
      }
LAB_180058295:
      *(undefined8 *)(puVar15 + (longlong)puVar9) = s_SceneObj_180adf588._0_8_;
      (puVar15 + 8)[(longlong)puVar9] = s_SceneObj_180adf588[8];
      local_138 = iVar13;
      cVar3 = FUN_18071fce0(&local_148);
      if (cVar3 == '\0') {
        local_100 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_f8 = (undefined1 *)0x0;
        local_e8 = local_e8 & 0xffffffff00000000;
        local_100 = rglString_base::vftable;
        local_148 = rglVarString::vftable;
        if (local_140 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      else {
        local_c0 = (undefined8 *)0x0;
        puStack_b8 = (undefined8 *)0x0;
        uVar22 = 0;
        local_b0 = 0;
        local_a8 = 3;
        FUN_180727db0(&local_148,&local_c0);
        puVar16 = puStack_b8;
        puVar17 = local_c0;
        lVar14 = (longlong)puStack_b8 - (longlong)local_c0;
        build_testautomation_path(&local_e0);
        puVar9 = &DAT_180a6d643;
        if (_Dst != (undefined1 *)0x0) {
          puVar9 = _Dst;
        }
        FUN_180723470(&local_e0,&DAT_180adf594,puVar9);
        cVar3 = FUN_18071fce0(&local_e0);
        if (cVar3 == '\0') {
          FUN_18071fbf0(&local_e0);
        }
        iVar13 = (int)(lVar14 >> 5);
        local_90 = (longlong)iVar13;
        puVar19 = puVar17;
        uVar23 = uVar22;
        if (0 < iVar13) {
          do {
            logger_close_log_file();
            logger_reopen_log_file();
            local_168 = rglVarString::vftable;
            local_150._0_4_ = 0;
            local_150._4_4_ = 0;
            local_160 = (char *)0x0;
            local_158 = 0;
            uVar18 = 0;
            if (*(int *)(puVar17 + uVar22 * 4 + 2) == 0) {
LAB_1800584f5:
              uVar5 = (uint)uVar18;
              pcVar10 = local_160;
              uVar18 = 0;
              if (puVar17[uVar22 * 4 + 1] != 0) {
                local_158 = 0;
                if (local_160 != (char *)0x0) {
                  *local_160 = '\0';
                }
                local_150._4_4_ = 0;
                uVar18 = 0;
              }
            }
            else {
              iVar13 = *(int *)(puVar17 + uVar22 * 4 + 2) + 1;
              if (iVar13 < 0x10) {
                iVar13 = 0x10;
              }
              pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
              *pcVar10 = '\0';
              uVar21 = (ulonglong)pcVar10 & 0xffffffffffc00000;
              uVar18 = 0;
              if (uVar21 != 0) {
                lVar14 = ((longlong)pcVar10 - uVar21 >> 0x10) * 0x50 + 0x80 + uVar21;
                puVar20 = (uint *)(lVar14 - (ulonglong)*(uint *)(lVar14 + 4));
                uVar18 = (ulonglong)puVar20[7];
                if ((*(byte *)((longlong)puVar20 + 0xe) & 2) == 0) {
                  if (0x3ffffff < uVar18) {
                    uVar18 = (ulonglong)*puVar20 << 0x10;
                  }
                }
                else {
                  uVar12 = uVar18;
                  if (0x3ffffff < uVar18) {
                    uVar12 = (ulonglong)*puVar20 << 0x10;
                  }
                  if (0x3ffffff < uVar18) {
                    uVar18 = (ulonglong)*puVar20 << 0x10;
                  }
                  uVar18 = uVar18 - ((longlong)pcVar10 -
                                    (((longlong)((longlong)puVar20 + (-0x80 - uVar21)) / 0x50) *
                                     0x10000 + uVar21)) % uVar12;
                }
              }
              uVar5 = (uint)uVar18;
              local_160 = pcVar10;
              local_150._0_4_ = uVar5;
              if (*(int *)(puVar17 + uVar22 * 4 + 2) == 0) goto LAB_1800584f5;
              memcpy(pcVar10,(void *)puVar17[uVar22 * 4 + 1],
                     (ulonglong)(*(int *)(puVar17 + uVar22 * 4 + 2) + 1));
              local_158 = *(uint *)(puVar17 + uVar22 * 4 + 2);
              local_150._4_4_ = *(uint *)((longlong)puVar17 + uVar22 * 0x20 + 0x1c);
              uVar18 = (ulonglong)local_158;
            }
            iVar13 = (int)uVar18 + 0xd;
            if (iVar13 != 0) {
              uVar7 = (int)uVar18 + 0xe;
              if (pcVar10 == (char *)0x0) {
                if ((int)uVar7 < 0x10) {
                  uVar7 = 0x10;
                }
                pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
                *pcVar10 = '\0';
              }
              else {
                if (uVar7 <= uVar5) goto LAB_18005857a;
                local_178 = 0x13;
                pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar10,uVar7,0x10);
              }
              local_160 = pcVar10;
              local_150._0_4_ = FUN_18074b310(pcVar10);
            }
LAB_18005857a:
            *(undefined8 *)(pcVar10 + uVar18) = s__scene_xscene_180adf598._0_8_;
            *(undefined4 *)(pcVar10 + uVar18 + 8) = s__scene_xscene_180adf598._8_4_;
            *(undefined2 *)(pcVar10 + uVar18 + 0xc) = s__scene_xscene_180adf598._12_2_;
            pcVar11 = "";
            if (pcVar10 != (char *)0x0) {
              pcVar11 = pcVar10;
            }
            local_158 = iVar13;
            pcVar11 = strstr(pcVar11,"mp_duel_mode_map_004_night");
            if (pcVar11 == (char *)0x0) {
              pcVar11 = "";
              if (pcVar10 != (char *)0x0) {
                pcVar11 = pcVar10;
              }
              pcVar11 = strstr(pcVar11,"mp_siege_map_003");
              if (pcVar11 != (char *)0x0) goto LAB_1800589f3;
              pcVar11 = "";
              if (pcVar10 != (char *)0x0) {
                pcVar11 = pcVar10;
              }
              pcVar11 = strstr(pcVar11,"mp_siege_map_011_b");
              if (pcVar11 != (char *)0x0) goto LAB_1800589f3;
              pcVar11 = "";
              if (pcVar10 != (char *)0x0) {
                pcVar11 = pcVar10;
              }
              pcVar11 = strstr(pcVar11,"mp_skirmish_map_003_skinc");
              if (pcVar11 != (char *)0x0) goto LAB_1800589f3;
              pcVar11 = "";
              if (pcVar10 != (char *)0x0) {
                pcVar11 = pcVar10;
              }
              pcVar11 = strstr(pcVar11,"empire_castle_g");
              if (pcVar11 != (char *)0x0) goto LAB_1800589f3;
              cVar3 = FUN_18071fdd0(&local_168);
              if (cVar3 == '\0') {
                local_158 = 0;
                if (local_160 != (char *)0x0) {
                  *local_160 = '\0';
                }
                uVar5 = *(uint *)(puVar17 + uVar22 * 4 + 2);
                uVar18 = (ulonglong)uVar5;
                pcVar10 = local_160;
                if ((puVar17[uVar22 * 4 + 1] != 0) && (uVar5 != 0)) {
                  uVar7 = uVar5 + 1;
                  if (local_160 == (char *)0x0) {
                    if ((int)uVar7 < 0x10) {
                      uVar7 = 0x10;
                    }
                    pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
                    *pcVar10 = '\0';
                    local_160 = pcVar10;
                    local_150._0_4_ = FUN_18074b310(pcVar10);
                  }
                  else if ((uint)local_150 < uVar7) {
                    local_178 = 0x13;
                    pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,local_160,uVar7,0x10);
                    local_160 = pcVar10;
                    local_150._0_4_ = FUN_18074b310(pcVar10);
                  }
                }
                uVar7 = (uint)local_150;
                if (uVar5 != 0) {
                  memcpy(pcVar10,(void *)puVar17[uVar22 * 4 + 1],uVar18);
                }
                if (pcVar10 != (char *)0x0) {
                  pcVar10[uVar18] = '\0';
                }
                local_150._4_4_ = *(uint *)((longlong)puVar17 + uVar22 * 0x20 + 0x1c);
                if (uVar5 + 0x12 != 0) {
                  uVar8 = uVar5 + 0x13;
                  local_158 = uVar5;
                  if (pcVar10 == (char *)0x0) {
                    if ((int)uVar8 < 0x10) {
                      uVar8 = 0x10;
                    }
                    pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
                    *pcVar10 = '\0';
                  }
                  else {
                    if (uVar8 <= uVar7) goto LAB_1800587a9;
                    local_178 = 0x13;
                    pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar10,uVar8,0x10);
                  }
                  local_160 = pcVar10;
                  local_150._0_4_ = FUN_18074b310(pcVar10);
                }
LAB_1800587a9:
                uVar2 = s__scene_xsco_xscene_180adf628._12_4_;
                uVar1 = s__scene_xsco_xscene_180adf628._8_4_;
                uVar6 = s__scene_xsco_xscene_180adf628._4_4_;
                pcVar11 = pcVar10 + uVar18;
                *(undefined4 *)pcVar11 = s__scene_xsco_xscene_180adf628._0_4_;
                *(undefined4 *)(pcVar11 + 4) = uVar6;
                *(undefined4 *)(pcVar11 + 8) = uVar1;
                *(undefined4 *)(pcVar11 + 0xc) = uVar2;
                *(undefined2 *)(pcVar10 + uVar18 + 0x10) = s__scene_xsco_xscene_180adf628._16_2_;
                pcVar10[uVar18 + 0x12] = s__scene_xsco_xscene_180adf628[0x12];
                local_158 = uVar5 + 0x12;
                cVar3 = FUN_18071fdd0(&local_168);
                if (cVar3 != '\0') goto LAB_18005880b;
                local_168 = rglVarString::vftable;
                puVar19 = local_c0;
                if (local_160 != (char *)0x0) {
                  FUN_18074b280();
                  puVar19 = local_c0;
                }
              }
              else {
LAB_18005880b:
                puVar19 = local_c0;
                iVar13 = *(int *)(puVar17 + uVar22 * 4 + 2) + -1;
                if (-1 < iVar13) {
                  lVar14 = (longlong)iVar13;
                  do {
                    if (*(char *)(lVar14 + puVar17[uVar22 * 4 + 1]) == '/') goto LAB_180058845;
                    iVar13 = iVar13 + -1;
                    lVar14 = lVar14 + -1;
                  } while (-1 < lVar14);
                }
                iVar13 = -1;
LAB_180058845:
                FUN_1807250f0(local_c0 + (longlong)(int)uVar23 * 4,&local_80,iVar13 + 1,0xffffffff);
                uVar6 = scene_load_from_map_string(local_98,&local_80);
                if (DAT_180d8dcd4 != 0) {
                  varstring_copy_from_config(uVar6,&local_60);
                  local_120 = rglVarString::vftable;
                  local_108 = 0;
                  local_118 = (undefined1 *)0x0;
                  local_110 = 0;
                  if (local_d0 == 0) {
LAB_180058915:
                    if (local_d8 != (void *)0x0) {
                      local_110 = 0;
                      if (local_118 != (undefined1 *)0x0) {
                        *local_118 = 0;
                      }
                      local_108 = local_108 & 0xffffffff;
                    }
                  }
                  else {
                    iVar13 = local_d0 + 1;
                    if (iVar13 < 0x10) {
                      iVar13 = 0x10;
                    }
                    local_118 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar13,0x13);
                    *local_118 = 0;
                    uVar6 = FUN_18074b310(local_118);
                    local_108 = CONCAT44(local_108._4_4_,uVar6);
                    if (local_d0 == 0) goto LAB_180058915;
                    memcpy(local_118,local_d8,(ulonglong)(local_d0 + 1));
                    local_110 = local_d0;
                    local_108 = CONCAT44(local_c4,(undefined4)local_108);
                  }
                  puVar9 = &DAT_180a6d643;
                  if (local_78 != (undefined1 *)0x0) {
                    puVar9 = local_78;
                  }
                  FUN_180723470(&local_120,"/%s.txt",puVar9);
                  FUN_1807299f0(&local_120,&local_60);
                  DAT_180d8dcd4 = 0;
                  local_120 = rglVarString::vftable;
                  if (local_118 != (undefined1 *)0x0) {
                    FUN_18074b280();
                  }
                  local_118 = (undefined1 *)0x0;
                  local_108 = local_108 & 0xffffffff00000000;
                  local_120 = rglString_base::vftable;
                  local_60 = rglVarString::vftable;
                  if (local_58 != 0) {
                    FUN_18074b280();
                  }
                  local_58 = 0;
                  local_48 = 0;
                  local_60 = rglString_base::vftable;
                }
                local_80 = rglVarString::vftable;
                if (local_78 != (undefined1 *)0x0) {
                  FUN_18074b280();
                }
                local_78 = (undefined1 *)0x0;
                local_68 = 0;
                local_80 = rglString_base::vftable;
                local_168 = rglVarString::vftable;
                if (local_160 != (char *)0x0) {
                  FUN_18074b280();
                }
              }
            }
            else {
LAB_1800589f3:
              local_168 = rglVarString::vftable;
              puVar19 = local_c0;
              if (pcVar10 != (char *)0x0) {
                FUN_18074b280(pcVar10);
                puVar19 = local_c0;
              }
            }
            local_150 = (ulonglong)local_150._4_4_ << 0x20;
            local_160 = (char *)0x0;
            local_168 = rglString_base::vftable;
            uVar22 = uVar22 + 1;
            puVar16 = puStack_b8;
            puVar17 = puVar19;
            uVar23 = (ulonglong)((int)uVar23 + 1);
            _Dst = local_f8;
          } while ((longlong)uVar22 < local_90);
        }
        local_e0 = rglVarString::vftable;
        if (local_d8 != (void *)0x0) {
          FUN_18074b280();
        }
        local_d8 = (void *)0x0;
        local_c8 = 0;
        local_e0 = rglString_base::vftable;
        for (puVar17 = puVar19; puVar17 != puVar16; puVar17 = puVar17 + 4) {
          (**(code **)*puVar17)(puVar17,0);
        }
        if (puVar19 != (undefined8 *)0x0) {
          FUN_18074b280(puVar19);
        }
        local_100 = rglVarString::vftable;
        if (_Dst != (undefined1 *)0x0) {
          FUN_18074b280(_Dst);
        }
        local_f8 = (undefined1 *)0x0;
        local_e8 = local_e8 & 0xffffffff00000000;
        local_100 = rglString_base::vftable;
        local_148 = rglVarString::vftable;
        if (local_140 != (undefined1 *)0x0) {
          FUN_18074b280();
        }
      }
      local_130 = local_130 & 0xffffffff00000000;
      local_140 = (undefined1 *)0x0;
      local_148 = rglString_base::vftable;
      local_128 = local_128 + 1;
    } while (local_128 < (int)local_88);
  }
  return;
}




// Function: engine_set_resize_event
// Purpose: Set or update engine resize event.
// Description: Performs the `engine_set_resize_event` operation. Decompiled signature: `void engine_set_resize_event(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4, undefined1 param_5)`.
/* engine_set_resize_event @ 0x180058b20 */

void engine_set_resize_event(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
                  undefined1 param_5)

{
  longlong lVar1;
  
  lVar1 = DAT_180d91cf0;
  *(undefined1 *)(DAT_180d91cf0 + 0x43d) = param_5;
  *(undefined4 *)(lVar1 + 0x434) = param_2;
  *(undefined4 *)(lVar1 + 0x438) = param_3;
  *(undefined1 *)(lVar1 + 0x43c) = 1;
  LOCK();
  *(undefined1 *)(lVar1 + 0x430) = 1;
  UNLOCK();
  log_message_default(DAT_180d91db0,"rglEngine_interface::set_resize_event: %d-%d\n",param_2,param_3);
  return;
}




// Function: guid_to_string
// Purpose: Implements `guid_to_string` as named in the decompiled source.
// Description: Performs the `guid_to_string` operation. Decompiled signature: `void guid_to_string(void)`.
/* guid_to_string @ 0x180058b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void guid_to_string(void)

{
  undefined1 *puVar1;
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  void *_Dst;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined1 local_res8;
  
  uVar3 = DAT_180d91cf0;
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x198,8,3);
  puVar10 = puVar5 + 4;
  FUN_180733520(puVar10);
  *puVar10 = rglIO_Output_text_file_stream::vftable;
  *(undefined2 *)(puVar5 + 0x1a) = 1;
  *(undefined4 *)(puVar5 + 9) = 0;
  *(undefined1 *)((longlong)puVar5 + 0x54) = 0;
  *puVar10 = rglOutput_text_file_stream::vftable;
  puVar10 = puVar5 + 0x1b;
  FUN_180733520(puVar10);
  *puVar10 = rglIO_Output_text_file_stream::vftable;
  *(undefined2 *)(puVar5 + 0x31) = 1;
  *(undefined4 *)(puVar5 + 0x20) = 0;
  *(undefined1 *)((longlong)puVar5 + 0x10c) = 0;
  *puVar10 = rglOutput_text_file_stream::vftable;
  *puVar5 = 0;
  *(undefined1 *)(puVar5 + 3) = 0;
  puVar5[2] = 0xffffffff00000000;
  *(undefined4 *)(puVar5 + 1) = 0xe;
  DAT_180d91db0 = puVar5;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x490,8,3);
  DAT_180d95e80 = atmosphere_state_ctor(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x10420,8,3);
  DAT_180d91d48 = array_0x400_blocks_ctor(uVar6);
  DAT_180d91d68 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *(undefined4 *)(DAT_180d91d68 + 0x19) = 0;
  *(undefined2 *)(DAT_180d91d68 + 0x1d) = 0;
  *(undefined1 *)(DAT_180d91d68 + 0x1f) = 0;
  *(undefined4 *)(DAT_180d91d68 + 0x28) = 3;
  *(longlong *)DAT_180d91d68 = DAT_180d91d68;
  *(longlong *)(DAT_180d91d68 + 8) = DAT_180d91d68;
  *(undefined8 *)(DAT_180d91d68 + 0x10) = 0;
  *(undefined1 *)(DAT_180d91d68 + 0x18) = 0;
  *(undefined8 *)(DAT_180d91d68 + 0x20) = 0;
  DAT_180d91d98 = crash_write_dump(DAT_180d9d9a8,8,4,3);
  *(undefined4 *)(DAT_180d91d98 + 4) = 0;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  DAT_180d91d88 = sound_param_registry_init(uVar6);
  lVar7 = crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
  _Mtx_init_in_situ(lVar7,2);
  _Mtx_init_in_situ(lVar7 + 0x50,2);
  *(undefined8 *)(lVar7 + 0xa0) = 0;
  *(undefined8 *)(lVar7 + 0xa8) = 0;
  *(undefined8 *)(lVar7 + 0xb0) = 0;
  *(undefined4 *)(lVar7 + 0xb8) = 3;
  *(undefined8 *)(lVar7 + 0xc0) = 0;
  *(undefined8 *)(lVar7 + 200) = 0;
  *(undefined8 *)(lVar7 + 0xd0) = 0;
  *(undefined4 *)(lVar7 + 0xd8) = 0x20;
  *(undefined4 *)(lVar7 + 0xe0) = 0;
  DAT_180d95e20 = lVar7;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,0x70,8,3);
  memset(_Dst,0,0x70);
  _Mtx_init_in_situ(_Dst,0x102);
  *(undefined8 *)((longlong)_Dst + 0x50) = 0;
  *(undefined8 *)((longlong)_Dst + 0x58) = 0;
  *(undefined8 *)((longlong)_Dst + 0x60) = 0;
  *(undefined4 *)((longlong)_Dst + 0x68) = 3;
  DAT_180d95eb0 = _Dst;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x26c0,8,3);
  DAT_180d91da8 = (longlong *)rgl_config_construct(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x13c0,8,3);
  DAT_180d91d38 = (longlong *)rgl_user_config_ctor(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0xa20,8,3);
  DAT_180d91d90 = (longlong *)dev_config_constructor(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x600,8,3);
  DAT_180d91d40 = (longlong *)editor_config_constructor(uVar6);
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x121f0,8,3);
  DAT_180d91cf8 = gpu_device_d3d11_dtor(uVar6);
  lVar7 = crash_write_dump(DAT_180d9d9a8,0x70,8,3);
  _Mtx_init_in_situ(lVar7,2);
  *(undefined8 *)(lVar7 + 0x50) = 0;
  *(undefined8 *)(lVar7 + 0x58) = 0;
  *(undefined8 *)(lVar7 + 0x60) = 0;
  *(undefined4 *)(lVar7 + 0x68) = 3;
  DAT_180d91d78 = lVar7;
  lVar7 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *(undefined8 *)(lVar7 + 0x10) = 0;
  *(undefined8 *)(lVar7 + 0x18) = 0;
  *(undefined8 *)(lVar7 + 0x20) = 0;
  *(undefined4 *)(lVar7 + 0x28) = 3;
  FUN_1801b9150(lVar7);
  DAT_180d91d70 = lVar7;
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x118,8,3);
  *plVar8 = (longlong)rglString_base::vftable;
  plVar8[1] = 0;
  *(undefined4 *)(plVar8 + 2) = 0;
  *plVar8 = (longlong)rglConstString<128>::vftable;
  plVar8[1] = (longlong)(plVar8 + 3);
  *(undefined4 *)(plVar8 + 2) = 0;
  *(undefined1 *)(plVar8 + 3) = 0;
  plVar2 = plVar8 + 0x13;
  plVar8[0x16] = 0;
  *(undefined4 *)(plVar8 + 0x18) = 3;
  *plVar2 = (longlong)plVar2;
  plVar8[0x14] = (longlong)plVar2;
  plVar8[0x15] = 0;
  *(undefined1 *)(plVar8 + 0x16) = 0;
  plVar8[0x17] = 0;
  _Mtx_init_in_situ(plVar8 + 0x19,2);
  (**(code **)(*plVar8 + 0x10))(plVar8,"*INVALID-GUID*");
  DAT_180d9da00 = plVar8;
  DAT_180d95e88 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x48,8,3);
  DAT_180d95e88[3] = 0;
  DAT_180d95e88[4] = 0;
  DAT_180d95e88[5] = 0;
  DAT_180d95e88[6] = 0;
  DAT_180d95e88[7] = 0;
  DAT_180d95e88[8] = 0;
  *DAT_180d95e88 = 0;
  DAT_180d95e88[1] = 0;
  DAT_180d95e88[2] = 0;
  *(undefined4 *)(DAT_180d95e88 + 3) = 3;
  lVar7 = crash_write_dump(DAT_180d9d9a8,0x88,8,3);
  *(undefined4 *)(lVar7 + 0x19) = 0;
  *(undefined2 *)(lVar7 + 0x1d) = 0;
  *(undefined1 *)(lVar7 + 0x1f) = 0;
  *(undefined4 *)(lVar7 + 0x28) = 3;
  *(longlong *)lVar7 = lVar7;
  *(longlong *)(lVar7 + 8) = lVar7;
  *(undefined8 *)(lVar7 + 0x10) = 0;
  *(undefined1 *)(lVar7 + 0x18) = 0;
  *(undefined8 *)(lVar7 + 0x20) = 0;
  _Mtx_init_in_situ(lVar7 + 0x38,2);
  *(undefined8 *)(lVar7 + 0x30) = 0;
  DAT_180d95e40 = lVar7;
  DAT_180d95eb8 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *(undefined8 *)(DAT_180d95eb8 + 0x28) = 3;
  *(undefined4 *)(DAT_180d95eb8 + 0x19) = 0;
  *(undefined2 *)(DAT_180d95eb8 + 0x1d) = 0;
  *(undefined1 *)(DAT_180d95eb8 + 0x1f) = 0;
  *(longlong *)DAT_180d95eb8 = DAT_180d95eb8;
  *(longlong *)(DAT_180d95eb8 + 8) = DAT_180d95eb8;
  *(undefined8 *)(DAT_180d95eb8 + 0x10) = 0;
  *(undefined1 *)(DAT_180d95eb8 + 0x18) = 0;
  *(undefined8 *)(DAT_180d95eb8 + 0x20) = 0;
  DAT_180d95e60 = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0x90,8,3);
  puVar1 = DAT_180d95e60 + 0x20;
  *(undefined8 *)(DAT_180d95e60 + 0x38) = 0;
  *(undefined4 *)(DAT_180d95e60 + 0x48) = 3;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(DAT_180d95e60 + 0x28) = puVar1;
  *(undefined8 *)(DAT_180d95e60 + 0x30) = 0;
  DAT_180d95e60[0x38] = 0;
  *(undefined8 *)(DAT_180d95e60 + 0x40) = 0;
  puVar1 = DAT_180d95e60 + 0x50;
  *(undefined8 *)(DAT_180d95e60 + 0x68) = 0;
  *(undefined4 *)(DAT_180d95e60 + 0x78) = 3;
  *(undefined1 **)puVar1 = puVar1;
  *(undefined1 **)(DAT_180d95e60 + 0x58) = puVar1;
  *(undefined8 *)(DAT_180d95e60 + 0x60) = 0;
  DAT_180d95e60[0x68] = 0;
  *(undefined8 *)(DAT_180d95e60 + 0x70) = 0;
  *DAT_180d95e60 = 0;
  DAT_180d95e28 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
  *DAT_180d95e28 = rglString_base::vftable;
  DAT_180d95e28[1] = 0;
  *(undefined4 *)(DAT_180d95e28 + 2) = 0;
  *DAT_180d95e28 = rglVarString::vftable;
  DAT_180d95e28[3] = 0;
  DAT_180d95e28[1] = 0;
  *(undefined4 *)(DAT_180d95e28 + 2) = 0;
  DAT_180d95e28[5] = rglString_base::vftable;
  DAT_180d95e28[6] = 0;
  *(undefined4 *)(DAT_180d95e28 + 7) = 0;
  DAT_180d95e28[5] = rglVarString::vftable;
  DAT_180d95e28[8] = 0;
  DAT_180d95e28[6] = 0;
  *(undefined4 *)(DAT_180d95e28 + 7) = 0;
  DAT_180d95e28[10] = rglString_base::vftable;
  DAT_180d95e28[0xb] = 0;
  *(undefined4 *)(DAT_180d95e28 + 0xc) = 0;
  DAT_180d95e28[10] = rglVarString::vftable;
  DAT_180d95e28[0xd] = 0;
  DAT_180d95e28[0xb] = 0;
  *(undefined4 *)(DAT_180d95e28 + 0xc) = 0;
  puVar10 = DAT_180d95e28 + 0xe;
  DAT_180d95e28[0x11] = 0;
  *(undefined4 *)(DAT_180d95e28 + 0x13) = 3;
  *puVar10 = puVar10;
  DAT_180d95e28[0xf] = puVar10;
  DAT_180d95e28[0x10] = 0;
  *(undefined1 *)(DAT_180d95e28 + 0x11) = 0;
  DAT_180d95e28[0x12] = 0;
  *(undefined2 *)((longlong)DAT_180d95e28 + 0x21) = 0;
  *(undefined1 *)(DAT_180d95e28 + 0x14) = 1;
  *(undefined1 *)(DAT_180d95e28 + 4) = 0;
  *(undefined1 *)(DAT_180d95e28 + 9) = 0;
  DAT_180d95ea0 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x48,8,3);
  puVar10 = DAT_180d95ea0 + 3;
  DAT_180d95ea0[6] = 0;
  *(undefined4 *)(DAT_180d95ea0 + 8) = 3;
  *puVar10 = puVar10;
  DAT_180d95ea0[4] = puVar10;
  DAT_180d95ea0[5] = 0;
  *(undefined1 *)(DAT_180d95ea0 + 6) = 0;
  DAT_180d95ea0[7] = 0;
  *DAT_180d95ea0 = 0;
  DAT_180d95ea0[1] = 0;
  *(undefined4 *)(DAT_180d95ea0 + 2) = 0;
  DAT_180d95ec0 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *(undefined4 *)(DAT_180d95ec0 + 0x19) = 0;
  *(undefined2 *)(DAT_180d95ec0 + 0x1d) = 0;
  *(undefined1 *)(DAT_180d95ec0 + 0x1f) = 0;
  *(undefined4 *)(DAT_180d95ec0 + 0x28) = 3;
  *(longlong *)DAT_180d95ec0 = DAT_180d95ec0;
  *(longlong *)(DAT_180d95ec0 + 8) = DAT_180d95ec0;
  *(undefined8 *)(DAT_180d95ec0 + 0x10) = 0;
  *(undefined1 *)(DAT_180d95ec0 + 0x18) = 0;
  *(undefined8 *)(DAT_180d95ec0 + 0x20) = 0;
  DAT_180d95e10 = crash_write_dump(DAT_180d9d9a8,0x30,8,3);
  *(undefined4 *)(DAT_180d95e10 + 0x19) = 0;
  *(undefined2 *)(DAT_180d95e10 + 0x1d) = 0;
  *(undefined1 *)(DAT_180d95e10 + 0x1f) = 0;
  *(undefined4 *)(DAT_180d95e10 + 0x28) = 3;
  *(longlong *)DAT_180d95e10 = DAT_180d95e10;
  *(longlong *)(DAT_180d95e10 + 8) = DAT_180d95e10;
  *(undefined8 *)(DAT_180d95e10 + 0x10) = 0;
  *(undefined1 *)(DAT_180d95e10 + 0x18) = 0;
  *(undefined8 *)(DAT_180d95e10 + 0x20) = 0;
  lVar9 = crash_write_dump(DAT_180d9d9a8,0xb8,8,3);
  *(undefined8 *)(lVar9 + 0x10) = 0;
  plVar2 = (longlong *)(lVar9 + 0x18);
  *(undefined4 *)(lVar9 + 0x30) = 3;
  lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,600,*(undefined1 *)(lVar9 + 0x30));
  *plVar2 = lVar7;
  *(longlong *)(lVar9 + 0x20) = lVar7;
  *(longlong *)(lVar9 + 0x28) = lVar7 + 600;
  memset((void *)*plVar2,0,600);
  *(longlong *)(lVar9 + 0x20) = *plVar2 + 600;
  lVar7 = lVar9 + 0x40;
  *(undefined8 *)(lVar9 + 0x58) = 0;
  *(undefined4 *)(lVar9 + 0x68) = 3;
  *(longlong *)lVar7 = lVar7;
  *(longlong *)(lVar9 + 0x48) = lVar7;
  *(undefined8 *)(lVar9 + 0x50) = 0;
  *(undefined1 *)(lVar9 + 0x58) = 0;
  *(undefined8 *)(lVar9 + 0x60) = 0;
  *(undefined8 *)(lVar9 + 0x78) = 0;
  *(undefined8 *)(lVar9 + 0x80) = 0;
  *(undefined8 *)(lVar9 + 0x88) = 0;
  *(undefined4 *)(lVar9 + 0x90) = 3;
  *(undefined8 *)(lVar9 + 0x98) = 0;
  *(undefined8 *)(lVar9 + 0xa0) = 0;
  *(undefined8 *)(lVar9 + 0xa8) = 0;
  *(undefined4 *)(lVar9 + 0xb0) = 3;
  *(undefined2 *)(lVar9 + 0x38) = 0x100;
  *(undefined2 *)(lVar9 + 0x70) = 0;
  DAT_180d91de0 = lVar9;
  DAT_180d95ec8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x120,8,3);
  *DAT_180d95ec8 = rglString_base::vftable;
  DAT_180d95ec8[1] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 2) = 0;
  *DAT_180d95ec8 = rglVarString::vftable;
  DAT_180d95ec8[3] = 0;
  DAT_180d95ec8[1] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 2) = 0;
  DAT_180d95ec8[4] = rglString_base::vftable;
  DAT_180d95ec8[5] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 6) = 0;
  DAT_180d95ec8[4] = rglVarString::vftable;
  DAT_180d95ec8[7] = 0;
  DAT_180d95ec8[5] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 6) = 0;
  DAT_180d95ec8[8] = rglString_base::vftable;
  DAT_180d95ec8[9] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 10) = 0;
  DAT_180d95ec8[8] = rglVarString::vftable;
  DAT_180d95ec8[0xb] = 0;
  DAT_180d95ec8[9] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 10) = 0;
  DAT_180d95ec8[0xd] = 0;
  DAT_180d95ec8[0xe] = 0;
  DAT_180d95ec8[0xf] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 0x10) = 3;
  DAT_180d95ec8[0x11] = 0;
  DAT_180d95ec8[0x12] = 0;
  DAT_180d95ec8[0x13] = 0;
  *(undefined4 *)(DAT_180d95ec8 + 0x14) = 3;
  *(undefined4 *)(DAT_180d95ec8 + 0xc) = 0;
  *(undefined4 *)((longlong)DAT_180d95ec8 + 0xdc) = 1;
  DAT_180d95ed0 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
  puVar10 = DAT_180d95ed0 + 5;
  DAT_180d95ed0[8] = 0;
  *(undefined4 *)(DAT_180d95ed0 + 10) = 3;
  *puVar10 = puVar10;
  DAT_180d95ed0[6] = puVar10;
  DAT_180d95ed0[7] = 0;
  *(undefined1 *)(DAT_180d95ed0 + 8) = 0;
  DAT_180d95ed0[9] = 0;
  *DAT_180d95ed0 = 0;
  DAT_180d95ed0[1] = 0;
  DAT_180d95ed0[2] = 0;
  DAT_180d95ed0[3] = 0;
  *(undefined4 *)(DAT_180d95ed0 + 4) = 0;
  uVar6 = crash_write_dump(DAT_180d9d9a8,0x1010,8,3);
  DAT_180d95e50 = (longlong *)rgl_module_ini_options_ctor(uVar6);
  anim_memory_manager_constructor(&DAT_180da0690);
  DAT_180da09f0 = 1;
  lVar9 = crash_write_dump(DAT_180d9d9a8,0x6a0,8,3);
  *(undefined4 *)(lVar9 + 0x20) = 0x3f800000;
  *(undefined8 *)(lVar9 + 0x24) = 0x40000000;
  *(undefined4 *)(lVar9 + 0x2c) = 3;
  *(undefined8 *)(lVar9 + 0x10) = 1;
  *(undefined8 **)(lVar9 + 8) = &DAT_180cea000;
  *(undefined8 *)(lVar9 + 0x18) = 0;
  *(undefined4 *)(lVar9 + 0x28) = 0;
  *(undefined4 *)(lVar9 + 0x50) = 0x3f800000;
  *(undefined8 *)(lVar9 + 0x54) = 0x40000000;
  *(undefined4 *)(lVar9 + 0x5c) = 3;
  *(undefined8 *)(lVar9 + 0x40) = 1;
  *(undefined8 **)(lVar9 + 0x38) = &DAT_180cea000;
  *(undefined8 *)(lVar9 + 0x48) = 0;
  *(undefined4 *)(lVar9 + 0x58) = 0;
  *(undefined8 *)(lVar9 + 0x70) = 0;
  *(undefined8 *)(lVar9 + 0x78) = 0;
  *(undefined8 *)(lVar9 + 0x80) = 0;
  *(undefined4 *)(lVar9 + 0x88) = 3;
  _eh_vector_constructor_iterator_((void *)(lVar9 + 0x98),0x20,0x10,intrusive_list_head_init_3,free_if_nonnull);
  _eh_vector_constructor_iterator_((void *)(lVar9 + 0x2a0),0x20,0x10,intrusive_list_head_init_3_b,FUN_18004e580);
  _eh_vector_constructor_iterator_((void *)(lVar9 + 0x4a0),0x20,0x10,small_string_ctor,FUN_18004e5e0);
  *(undefined4 *)(lVar9 + 0x60) = 0xffffffff;
  *(undefined8 *)(lVar9 + 100) = 0;
  *(undefined4 *)(lVar9 + 0x90) = 0;
  *(undefined4 *)(lVar9 + 0x298) = 0xffffffff;
  DAT_180d95ed8 = lVar9;
  pool_grow();
  (**(code **)(*DAT_180d95e50 + 8))();
  (**(code **)(*DAT_180d91da8 + 8))();
  (**(code **)(*DAT_180d91d90 + 8))();
  (**(code **)(*DAT_180d91d40 + 8))();
  (**(code **)(*DAT_180d91d38 + 8))();
  compute_lod_distance_table(uVar3);
  _DAT_180d95e98 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x1a,1,3);
  *_DAT_180d95e98 = 0;
  _DAT_180d95e98[1] = 0;
  _DAT_180d95e98[2] = 0;
  *(undefined2 *)(_DAT_180d95e98 + 3) = 0;
  lVar7 = DAT_180d9d9a8;
  puVar10 = (undefined8 *)(DAT_180d9d9a8 + 0x10);
  if (*(code **)(DAT_180d9d9a8 + 0x20) != (code *)0x0) {
    (**(code **)(DAT_180d9d9a8 + 0x20))(puVar10,0,0);
  }
  lVar4 = DAT_180d9d9a8;
  *(undefined1 **)(lVar7 + 0x20) = &LAB_18005d570;
  *(code **)(lVar7 + 0x28) = invoke_first_virtual;
  *puVar10 = _guard_check_icall;
  local_res8 = (undefined1)lVar9;
  *(undefined1 *)(lVar7 + 0x18) = local_res8;
  DAT_180d95e70 = (undefined8 *)crash_write_dump(lVar4,0x30,8,3);
  *DAT_180d95e70 = 0;
  DAT_180d95e70[4] = 0x3f800000;
  *(undefined8 *)((longlong)DAT_180d95e70 + 0x24) = 0x40000000;
  *(undefined4 *)((longlong)DAT_180d95e70 + 0x2c) = 3;
  DAT_180d95e70[2] = 1;
  DAT_180d95e70[1] = &DAT_180cea000;
  DAT_180d95e70[3] = 0;
  *(undefined4 *)(DAT_180d95e70 + 5) = 0;
  DAT_180d95e78 = crash_write_dump(DAT_180d9d9a8,0x80,8,3);
  *(undefined4 *)(DAT_180d95e78 + 0x19) = 0;
  *(undefined2 *)(DAT_180d95e78 + 0x1d) = 0;
  *(undefined1 *)(DAT_180d95e78 + 0x1f) = 0;
  *(undefined4 *)(DAT_180d95e78 + 0x28) = 3;
  *(longlong *)DAT_180d95e78 = DAT_180d95e78;
  *(longlong *)(DAT_180d95e78 + 8) = DAT_180d95e78;
  *(undefined8 *)(DAT_180d95e78 + 0x10) = 0;
  *(undefined1 *)(DAT_180d95e78 + 0x18) = 0;
  *(undefined8 *)(DAT_180d95e78 + 0x20) = 0;
  *(undefined8 *)(DAT_180d95e78 + 0x30) = 0;
  *(undefined8 *)(DAT_180d95e78 + 0x38) = 0;
  *(undefined8 *)(DAT_180d95e78 + 0x40) = 0;
  *(undefined4 *)(DAT_180d95e78 + 0x48) = 3;
  lVar7 = DAT_180d95e78 + 0x50;
  *(undefined8 *)(DAT_180d95e78 + 0x68) = 0;
  *(undefined4 *)(DAT_180d95e78 + 0x78) = 3;
  *(longlong *)lVar7 = lVar7;
  *(longlong *)(DAT_180d95e78 + 0x58) = lVar7;
  *(undefined8 *)(DAT_180d95e78 + 0x60) = 0;
  *(undefined1 *)(DAT_180d95e78 + 0x68) = 0;
  *(undefined8 *)(DAT_180d95e78 + 0x70) = 0;
  puVar10 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x298,8,3);
  memset(puVar10 + 1,0,0x290);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  _eh_vector_constructor_iterator_(puVar10 + 3,0x28,0x10,rgl_var_string_pair_init,rgl_var_string_pair_destroy);
  DAT_180d95ee0 = puVar10;
  return;
}




// Function: vector_destruct_0x48_thunk
// Purpose: Implements `vector_destruct_0x48_thunk` as named in the decompiled source.
// Description: Performs the `vector_destruct_0x48_thunk` operation. Decompiled signature: `void vector_destruct_0x48_thunk(void)`.
/* vector_destruct_0x48_thunk @ 0x180059930 */

void vector_destruct_0x48_thunk(void)

{
  vector_destruct_0x48();
  return;
}




// Function: container_destruct_thunk_c850
// Purpose: Implements `container_destruct_thunk_c850` as named in the decompiled source.
// Description: Performs the `container_destruct_thunk_c850` operation. Decompiled signature: `void container_destruct_thunk_c850(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* container_destruct_thunk_c850 @ 0x180059950 */

void container_destruct_thunk_c850(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_base_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: hashmap_clear_release_thunk
// Purpose: Clear/reset hashmap release thunk.
// Description: Performs the `hashmap_clear_release_thunk` operation. Decompiled signature: `void hashmap_clear_release_thunk(void)`.
/* hashmap_clear_release_thunk @ 0x180059980 */

void hashmap_clear_release_thunk(void)

{
  hashmap_clear_release();
  return;
}




// Function: rgl_var_string_pair_init
// Purpose: Initialize rgl var string pair.
// Description: Performs the `rgl_var_string_pair_init` operation. Decompiled signature: `longlong rgl_var_string_pair_init(longlong param_1)`.
/* rgl_var_string_pair_init @ 0x1800599a0 */

longlong rgl_var_string_pair_init(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return param_1;
}




// Function: rgl_var_string_pair_destroy
// Purpose: Destroy rgl var string pair.
// Description: Performs the `rgl_var_string_pair_destroy` operation. Decompiled signature: `void rgl_var_string_pair_destroy(longlong param_1)`.
/* rgl_var_string_pair_destroy @ 0x1800599f0 */

void rgl_var_string_pair_destroy(longlong param_1)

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




// Function: container_destruct_thunk_c850_b
// Purpose: Implements `container_destruct_thunk_c850_b` as named in the decompiled source.
// Description: Performs the `container_destruct_thunk_c850_b` operation. Decompiled signature: `void container_destruct_thunk_c850_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* container_destruct_thunk_c850_b @ 0x180059a40 */

void container_destruct_thunk_c850_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_base_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: hashmap_clear_release_thunk_b
// Purpose: Clear/reset hashmap release thunk b.
// Description: Performs the `hashmap_clear_release_thunk_b` operation. Decompiled signature: `void hashmap_clear_release_thunk_b(void)`.
/* hashmap_clear_release_thunk_b @ 0x180059a70 */

void hashmap_clear_release_thunk_b(void)

{
  hashmap_clear_release();
  return;
}




// Function: render_debug_options_init
// Purpose: Initialize render debug options.
// Description: Performs the `render_debug_options_init` operation. Decompiled signature: `void render_debug_options_init(void)`.
/* render_debug_options_init @ 0x180059a90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_debug_options_init(void)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined **ppuVar10;
  longlong *plVar11;
  uint *puVar12;
  longlong lVar13;
  int iVar14;
  char **ppcVar15;
  undefined1 auStack_2c8 [32];
  undefined4 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  char local_288 [4];
  undefined8 local_284;
  longlong *local_278;
  undefined8 local_268;
  longlong *local_260;
  uint local_258 [24];
  char *local_1f8 [4];
  char *local_1d8;
  char *local_1d0;
  char *local_1c8;
  char *local_1c0;
  char *local_1b8;
  char *local_1b0;
  char *local_1a8;
  char *local_1a0;
  char *local_198;
  char *local_190;
  char *local_188;
  char *local_180;
  char *local_178;
  char *local_170;
  char *local_168;
  char *local_160;
  char *local_158;
  char *local_150;
  char *local_148;
  char *local_140;
  undefined1 local_138 [128];
  undefined1 local_b8 [128];
  ulonglong local_38;
  
  local_268 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_2c8;
  iVar14 = 0;
  plVar11 = (longlong *)*DAT_180d91de0;
  iVar4 = _Mtx_lock(&DAT_180da0610);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  plVar9 = DAT_180d95e30;
  local_278 = DAT_180d95e30;
  local_260 = DAT_180d95e30;
  DAT_180d95e30 = (longlong *)*plVar11;
  imgui_render_window_buttons("Render Modes",0,0);
  ppuVar10 = &PTR_DAT_180a6ea80;
  iVar4 = iVar14;
  do {
    cVar3 = FUN_180133b90(*ppuVar10);
    lVar6 = DAT_180d91d18;
    if (cVar3 != '\0') {
      *(int *)(DAT_180d91d18 + 0x1358) = iVar4;
    }
    iVar4 = iVar4 + 1;
    ppuVar10 = ppuVar10 + 1;
  } while (iVar4 < 0xd);
  if (*(int *)(lVar6 + 0x1358) == 2) {
    imgui_render_window_buttons("Show Physics Options",0,0);
    lVar6 = DAT_180d91d18;
    local_1f8[0] = "rgl_bf_disabled";
    local_1f8[1] = "rgl_bf_not_destructible";
    local_1f8[2] = "rgl_bf_two_sided";
    local_1f8[3] = "rgl_bf_dynamic";
    local_1d8 = "rgl_bf_moveable";
    local_1d0 = "rgl_bf_dynamic_convex_hull";
    local_1c8 = "rgl_bf_ladder";
    local_1c0 = "rgl_bf_only_collide_with_raycast";
    local_1b8 = "rgl_bf_ai_limiter";
    local_1b0 = "rgl_bf_barrier";
    local_1a8 = "rgl_bf_barrier_3d";
    local_1a0 = "rgl_bf_has_steps";
    local_198 = "rgl_bf_ragdoll";
    local_190 = "rgl_bf_ragdoll_limiter";
    local_188 = "rgl_bf_destructible_door";
    local_180 = "rgl_bf_dropped_item";
    local_178 = "rgl_bf_do_not_collide_with_raycast";
    local_170 = "rgl_bf_dont_transfer_to_physics_engine";
    local_168 = "rgl_bf_dont_collide_with_camera";
    local_160 = "rgl_bf_exclude_path_snap";
    local_158 = "rgl_bf_water_body";
    local_150 = "rgl_bf_after_add_flags";
    local_148 = "rgl_bf_agent_only";
    local_140 = "rgl_bf_missile_only";
    local_258[0] = 1;
    local_258[1] = 2;
    local_258[2] = 4;
    local_258[3] = 8;
    local_258[4] = 0x10;
    local_258[5] = 0x20;
    local_258[6] = 0x40;
    local_258[7] = 0x80;
    local_258[8] = 0x100;
    local_258[9] = 0x200;
    local_258[10] = 0x400;
    local_258[0xb] = 0x800;
    local_258[0xc] = 0x1000;
    local_258[0xd] = 0x2000;
    local_258[0xe] = 0x4000;
    local_258[0xf] = 0x8000;
    local_258[0x10] = 0x10000;
    local_258[0x11] = 0x20000;
    local_258[0x12] = 0x40000;
    local_258[0x13] = 0x80000;
    local_258[0x14] = 0x100000;
    local_258[0x15] = 0;
    local_258[0x16] = 0x200000;
    local_258[0x17] = 0x400000;
    plVar11 = (longlong *)(DAT_180d91d18 + 0x13b0);
    memset(local_138,0,0x80);
    puVar7 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar6 + 0x13b8) != (undefined1 *)0x0) {
      puVar7 = *(undefined1 **)(lVar6 + 0x13b8);
    }
    memcpy(local_138,puVar7,(longlong)*(int *)(lVar6 + 0x13c0));
    local_284 = 0;
    local_298 = 0;
    local_2a0 = 0;
    local_2a8 = 0;
    cVar3 = imgui_scrollbar_y("Body Name Filter",local_138,0x80,&local_284);
    if (cVar3 != '\0') {
      (**(code **)(*plVar11 + 0x10))(plVar11);
    }
    memset(local_b8,0,0x80);
    puVar7 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar6 + 0x13d8) != (undefined1 *)0x0) {
      puVar7 = *(undefined1 **)(lVar6 + 0x13d8);
    }
    memcpy(local_b8,puVar7,(longlong)*(int *)(lVar6 + 0x13e0));
    local_284 = 0;
    local_298 = 0;
    local_2a0 = 0;
    local_2a8 = 0;
    cVar3 = imgui_scrollbar_y("Entity Name Filter",local_b8,0x80,&local_284);
    if (cVar3 != '\0') {
      (**(code **)(*(longlong *)(lVar6 + 0x13d0) + 0x10))((longlong *)(lVar6 + 0x13d0),local_b8);
    }
    cVar3 = imgui_selectable("Inclusive Body Flags");
    lVar13 = 0x18;
    if (cVar3 != '\0') {
      ppcVar15 = local_1f8;
      puVar12 = local_258;
      lVar8 = 0x18;
      do {
        uVar1 = *puVar12;
        local_288[0] = (*(uint *)(lVar6 + 0x13f0) & uVar1) == uVar1;
        cVar3 = FUN_1801336a0(*ppcVar15,local_288);
        if (cVar3 != '\0') {
          if (local_288[0] == '\0') {
            *(uint *)(lVar6 + 0x13f0) = *(uint *)(lVar6 + 0x13f0) & ~uVar1;
          }
          else {
            *(uint *)(lVar6 + 0x13f0) = *(uint *)(lVar6 + 0x13f0) | uVar1;
          }
        }
        puVar12 = puVar12 + 1;
        ppcVar15 = ppcVar15 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      imgui_end_menu();
      plVar9 = local_278;
    }
    lVar2 = (longlong)DAT_180d95e30;
    *(undefined1 *)(*(longlong *)((longlong)DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
    lVar8 = *(longlong *)(lVar2 + 0x1af8);
    if (*(char *)(lVar8 + 0xb4) == '\0') {
      iVar4 = imgui_hash_str("Exclusive Body Flags",0,
                            *(undefined4 *)
                             (*(longlong *)(lVar8 + 0x220) + -4 +
                             (longlong)*(int *)(lVar8 + 0x218) * 4));
      if (*(int *)(lVar2 + 0x1b2c) == iVar4) {
        *(int *)(lVar2 + 0x1b34) = iVar4;
      }
      if (*(int *)(lVar2 + 0x1b30) == iVar4) {
        *(undefined1 *)(lVar2 + 0x1b3f) = 1;
      }
      cVar3 = imgui_selectable_render(iVar4,0,"Exclusive Body Flags",0);
      if (cVar3 != '\0') {
        ppcVar15 = local_1f8;
        puVar12 = local_258;
        do {
          uVar1 = *puVar12;
          local_288[0] = (uVar1 & *(uint *)(lVar6 + 0x13f4)) == uVar1;
          cVar3 = FUN_1801336a0(*ppcVar15,local_288);
          if (cVar3 != '\0') {
            if (local_288[0] == '\0') {
              *(uint *)(lVar6 + 0x13f4) = *(uint *)(lVar6 + 0x13f4) & ~uVar1;
            }
            else {
              *(uint *)(lVar6 + 0x13f4) = *(uint *)(lVar6 + 0x13f4) | uVar1;
            }
          }
          puVar12 = puVar12 + 1;
          ppcVar15 = ppcVar15 + 1;
          lVar13 = lVar13 + -1;
        } while (lVar13 != 0);
        imgui_end_menu();
      }
    }
    cVar3 = FUN_1801336a0("Show Visible",lVar6 + 0x13f8);
    if (cVar3 != '\0') {
      reset_entities_frame_flag();
    }
    cVar3 = FUN_1801336a0("Show Invisible",lVar6 + 0x13f9);
    if (cVar3 != '\0') {
      reset_entities_frame_flag();
    }
    cVar3 = FUN_1801336a0("Show Variable Rate Physics",lVar6 + 0x13fa);
    if (cVar3 != '\0') {
      reset_entities_frame_flag();
    }
    imgui_end_window();
  }
  if (0 < (int)(*(longlong *)(DAT_180d91dd0 + 0x1880) - *(longlong *)(DAT_180d91dd0 + 0x1878) >> 3))
  {
    do {
      puVar5 = (undefined8 *)get_entity_at_index();
      lVar6 = (**(code **)(*(longlong *)*puVar5 + 0xc0))();
      if (local_278 != (longlong *)0x0) {
        (**(code **)(*local_278 + 0x38))();
      }
      if ((lVar6 != 0) &&
         ((*(longlong *)(lVar6 + 0x590) != 0 || (*(longlong *)(lVar6 + 0x588) != 0)))) {
        puVar7 = &DAT_180a6d643;
        if (*(undefined1 **)(lVar6 + 0x7a8) != (undefined1 *)0x0) {
          puVar7 = *(undefined1 **)(lVar6 + 0x7a8);
        }
        cVar3 = imgui_selectable_fmt_va(&DAT_180adec74,puVar7);
        lVar13 = (longlong)DAT_180d95e30;
        if (cVar3 != '\0') {
          plVar11 = *(longlong **)(lVar6 + 0x588);
          if (plVar11 != (longlong *)0x0) {
            *(undefined1 *)(*(longlong *)((longlong)DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
            lVar8 = *(longlong *)(lVar13 + 0x1af8);
            if (*(char *)(lVar8 + 0xb4) == '\0') {
              iVar4 = imgui_hash_str("Fixed Physics",0,
                                    *(undefined4 *)
                                     (*(longlong *)(lVar8 + 0x220) + -4 +
                                     (longlong)*(int *)(lVar8 + 0x218) * 4));
              if (*(int *)(lVar13 + 0x1b2c) == iVar4) {
                *(int *)(lVar13 + 0x1b34) = iVar4;
              }
              if (*(int *)(lVar13 + 0x1b30) == iVar4) {
                *(undefined1 *)(lVar13 + 0x1b3f) = 1;
              }
              cVar3 = imgui_selectable_render(iVar4,0,"Fixed Physics",0);
              if (cVar3 != '\0') {
                (**(code **)(*plVar11 + 0xb0))(plVar11);
                imgui_end_menu();
              }
            }
          }
          lVar13 = (longlong)DAT_180d95e30;
          plVar11 = *(longlong **)(lVar6 + 0x590);
          if (plVar11 != (longlong *)0x0) {
            *(undefined1 *)(*(longlong *)((longlong)DAT_180d95e30 + 0x1af8) + 0xb1) = 1;
            lVar6 = *(longlong *)(lVar13 + 0x1af8);
            if (*(char *)(lVar6 + 0xb4) == '\0') {
              iVar4 = imgui_hash_str("Variable Physics",0,
                                    *(undefined4 *)
                                     (*(longlong *)(lVar6 + 0x220) + -4 +
                                     (longlong)*(int *)(lVar6 + 0x218) * 4));
              if (*(int *)(lVar13 + 0x1b2c) == iVar4) {
                *(int *)(lVar13 + 0x1b34) = iVar4;
              }
              if (*(int *)(lVar13 + 0x1b30) == iVar4) {
                *(undefined1 *)(lVar13 + 0x1b3f) = 1;
              }
              cVar3 = imgui_selectable_render(iVar4,0,"Variable Physics",0);
              if (cVar3 != '\0') {
                (**(code **)(*plVar11 + 0xb0))(plVar11);
                imgui_end_menu();
              }
            }
          }
          imgui_end_menu();
        }
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)(*(longlong *)(DAT_180d91dd0 + 0x1880) -
                            *(longlong *)(DAT_180d91dd0 + 0x1878) >> 3));
  }
  imgui_end_window();
  DAT_180d95e30 = plVar9;
  iVar4 = _Mtx_unlock(&DAT_180da0610);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}




// Function: engine_force_terminate
// Purpose: Implements `engine_force_terminate` as named in the decompiled source.
// Description: Performs the `engine_force_terminate` operation. Decompiled signature: `void engine_force_terminate(undefined8 param_1,UINT param_2)`.
/* engine_force_terminate @ 0x18005a240 */

void engine_force_terminate(undefined8 param_1,UINT param_2)

{
  HANDLE hProcess;
  
  if (DAT_180d9da28 != 0) {
    (**(code **)(DAT_180d9da28 + 0x108))();
  }
  DAT_180d9da28 = 0;
  Sleep(2000);
  hProcess = GetCurrentProcess();
                    /* WARNING: Could not recover jumptable at 0x00018005a280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TerminateProcess(hProcess,param_2);
  return;
}




// Function: lights_info_display
// Purpose: Implements `lights_info_display` as named in the decompiled source.
// Description: Performs the `lights_info_display` operation. Decompiled signature: `void lights_info_display(void)`.
/* lights_info_display @ 0x18005a290 */

void lights_info_display(void)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined8 in_R9;
  undefined8 uVar6;
  
  pcVar3 = DAT_180d95e60;
  uVar6 = 0xfffffffffffffffe;
  if (*DAT_180d95e60 != '\0') {
    puVar1 = (undefined8 *)*DAT_180d91de0;
    iVar4 = _Mtx_lock(&DAT_180da0610);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    uVar2 = DAT_180d95e30;
    DAT_180d95e30 = *puVar1;
    imgui_render_window_buttons("Lights Info",0,0,in_R9,uVar6);
    FUN_180131640("Point Lights w/o Shadow: %d",*(undefined4 *)(pcVar3 + 4));
    FUN_180131640("Spot Lights w/o Shadow: %d",*(undefined4 *)(pcVar3 + 8));
    FUN_180131640("Point Lights w Shadow: %d",*(undefined4 *)(pcVar3 + 0xc));
    FUN_180131640("Spot Lights w Shadow: %d",*(undefined4 *)(pcVar3 + 0x10));
    FUN_180131640("Rendered Point Light Shadow Count: %d",*(undefined4 *)(pcVar3 + 0x14));
    FUN_180131640("Rendered Spot Light Shadow Count: %d",*(undefined4 *)(pcVar3 + 0x18));
    for (pcVar5 = *(char **)(pcVar3 + 0x28); pcVar5 != pcVar3 + 0x20;
        pcVar5 = (char *)FUN_180772760(pcVar5)) {
      FUN_180131640("Point Light with Shadow Res %d : %d",*(undefined4 *)(pcVar5 + 0x20),
                    *(undefined4 *)(pcVar5 + 0x24));
    }
    for (pcVar5 = *(char **)(pcVar3 + 0x58); pcVar5 != pcVar3 + 0x50;
        pcVar5 = (char *)FUN_180772760(pcVar5)) {
      FUN_180131640("Spot Light with Shadow Res %d : %d",*(undefined4 *)(pcVar5 + 0x20),
                    *(undefined4 *)(pcVar5 + 0x24));
    }
    FUN_180131640("Total Instances Rendered to Shadow: %d",*(undefined4 *)(pcVar3 + 0x80));
    FUN_180131640("Total Faces Rendered to Shadow: %d",*(undefined4 *)(pcVar3 + 0x84));
    FUN_180131640("Total Draw Calls to Shadow: %d",*(undefined4 *)(pcVar3 + 0x88));
    imgui_end_window();
    DAT_180d95e30 = uVar2;
    iVar4 = _Mtx_unlock(&DAT_180da0610);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
  }
  return;
}




// Function: scene_tree_merge_duplicates
// Purpose: Implements `scene_tree_merge_duplicates` as named in the decompiled source.
// Description: Performs the `scene_tree_merge_duplicates` operation. Decompiled signature: `void scene_tree_merge_duplicates(longlong param_1)`.
/* scene_tree_merge_duplicates @ 0x18005a440 */

void scene_tree_merge_duplicates(longlong param_1)

{
  void *_Src;
  void *_Dst;
  char cVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  char *pcVar6;
  longlong lVar7;
  void *pvVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  int iVar17;
  ulonglong uVar18;
  int iVar19;
  bool bVar20;
  
  uVar10 = 0;
  lVar7 = *(longlong *)(param_1 + 0x50);
  lVar12 = *(longlong *)(param_1 + 0x48);
  if (lVar7 - lVar12 >> 3 != 0) {
    iVar19 = 1;
    lVar16 = 8;
    uVar18 = uVar10;
    do {
      iVar17 = (int)uVar10;
      iVar5 = -1;
      if ((ulonglong)(longlong)iVar19 < (ulonglong)(lVar7 - lVar12 >> 3)) {
        lVar7 = *(longlong *)(param_1 + 0x50);
        lVar14 = lVar16;
        iVar13 = iVar19;
        iVar15 = -1;
        do {
          iVar5 = *(int *)(*(longlong *)(lVar14 + lVar12) + 0x10);
          iVar3 = *(int *)(*(longlong *)(uVar18 + lVar12) + 0x10);
          if (iVar5 == iVar3) {
            if (iVar5 == 0) {
LAB_18005a510:
              if (iVar3 != 0) goto LAB_18005a518;
              bVar20 = true;
            }
            else {
              pcVar6 = *(char **)(*(longlong *)(lVar14 + lVar12) + 8);
              lVar11 = *(longlong *)(*(longlong *)(uVar18 + lVar12) + 8) - (longlong)pcVar6;
              do {
                cVar1 = *pcVar6;
                cVar2 = pcVar6[lVar11];
                if (cVar1 != cVar2) break;
                pcVar6 = pcVar6 + 1;
              } while (cVar2 != '\0');
              bVar20 = cVar1 == cVar2;
            }
          }
          else {
            if (iVar5 == 0) goto LAB_18005a510;
LAB_18005a518:
            bVar20 = false;
          }
          iVar5 = iVar13;
          if (!bVar20) {
            iVar5 = iVar15;
          }
          iVar13 = iVar13 + 1;
          lVar14 = lVar14 + 8;
          iVar15 = iVar5;
        } while ((ulonglong)(longlong)iVar13 < (ulonglong)(lVar7 - lVar12 >> 3));
      }
      if (iVar5 != -1) {
        lVar14 = (longlong)iVar5;
        lVar7 = *(longlong *)(lVar12 + lVar14 * 8);
        *(double *)(*(longlong *)(uVar18 + lVar12) + 0x40) =
             *(double *)(lVar7 + 0x40) + *(double *)(*(longlong *)(uVar18 + lVar12) + 0x40);
        plVar9 = *(longlong **)(lVar7 + 0x48);
        if (plVar9 != *(longlong **)(lVar7 + 0x50)) {
          lVar12 = *(longlong *)(param_1 + 0x48);
          do {
            *(undefined8 *)(*plVar9 + 0x68) = *(undefined8 *)(uVar18 + lVar12);
            plVar9 = plVar9 + 1;
            lVar12 = *(longlong *)(param_1 + 0x48);
          } while (plVar9 != *(longlong **)(*(longlong *)(lVar12 + lVar14 * 8) + 0x50));
        }
        lVar7 = *(longlong *)(lVar12 + lVar14 * 8);
        vector_insert_pointers(*(longlong *)(uVar18 + lVar12) + 0x48,
                      *(undefined8 *)(*(longlong *)(uVar18 + lVar12) + 0x50),
                      *(undefined8 *)(lVar7 + 0x48),*(undefined8 *)(lVar7 + 0x50));
        lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x48) + lVar14 * 8);
        *(undefined8 *)(lVar7 + 0x50) = *(undefined8 *)(lVar7 + 0x48);
        scene_tree_merge_duplicates(*(undefined8 *)(uVar18 + *(longlong *)(param_1 + 0x48)));
        scene_tree_destroy_recursive(*(undefined8 *)(*(longlong *)(param_1 + 0x48) + lVar14 * 8));
        lVar7 = *(longlong *)(param_1 + 0x48);
        puVar4 = *(undefined8 **)(lVar7 + lVar14 * 8);
        if (puVar4 != (undefined8 *)0x0) {
          if (puVar4[9] != 0) {
            FUN_18074b280();
          }
          puVar4[4] = rglVarString::vftable;
          if (puVar4[5] != 0) {
            FUN_18074b280();
          }
          puVar4[5] = 0;
          *(undefined4 *)(puVar4 + 7) = 0;
          puVar4[4] = rglString_base::vftable;
          *puVar4 = rglVarString::vftable;
          if (puVar4[1] != 0) {
            FUN_18074b280();
          }
          puVar4[1] = 0;
          *(undefined4 *)(puVar4 + 3) = 0;
          *puVar4 = rglString_base::vftable;
          FUN_18074b280(puVar4);
          lVar7 = *(longlong *)(param_1 + 0x48);
        }
        *(undefined8 *)(lVar7 + lVar14 * 8) = 0;
        _Dst = (void *)(*(longlong *)(param_1 + 0x48) + lVar14 * 8);
        _Src = (void *)((longlong)_Dst + 8);
        pvVar8 = *(void **)(param_1 + 0x50);
        if (_Src < pvVar8) {
          memmove(_Dst,_Src,(longlong)pvVar8 - (longlong)_Src);
          pvVar8 = *(void **)(param_1 + 0x50);
        }
        lVar7 = (longlong)pvVar8 + -8;
        *(longlong *)(param_1 + 0x50) = lVar7;
        iVar17 = iVar17 + -1;
        iVar19 = iVar19 + -1;
        uVar18 = uVar18 - 8;
        lVar16 = lVar16 + -8;
      }
      uVar10 = (ulonglong)(iVar17 + 1U);
      iVar19 = iVar19 + 1;
      uVar18 = uVar18 + 8;
      lVar16 = lVar16 + 8;
      lVar12 = *(longlong *)(param_1 + 0x48);
    } while ((ulonglong)(longlong)(int)(iVar17 + 1U) < (ulonglong)(lVar7 - lVar12 >> 3));
  }
  return;
}




// Function: scene_tree_destroy_recursive
// Purpose: Destroy scene tree recursive.
// Description: Performs the `scene_tree_destroy_recursive` operation. Decompiled signature: `void scene_tree_destroy_recursive(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* scene_tree_destroy_recursive @ 0x18005a700 */

void scene_tree_destroy_recursive(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  void *pvVar2;
  undefined8 *puVar3;
  void *_Dst;
  void *pvVar4;
  longlong lVar5;
  uint uVar6;
  void *pvVar7;
  size_t _Size;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  _Dst = (void *)0x0;
  plVar1 = (longlong *)(param_1 + 0x48);
  lVar5 = *plVar1;
  pvVar4 = _Dst;
  pvVar7 = _Dst;
  if (*(longlong *)(param_1 + 0x50) - lVar5 >> 3 != 0) {
    do {
      scene_tree_destroy_recursive(*(undefined8 *)(lVar5 + (longlong)pvVar4));
      lVar5 = *plVar1;
      puVar3 = *(undefined8 **)(lVar5 + (longlong)pvVar4);
      if (puVar3 != (undefined8 *)0x0) {
        if (puVar3[9] != 0) {
          FUN_18074b280();
        }
        puVar3[4] = rglVarString::vftable;
        if (puVar3[5] != 0) {
          FUN_18074b280();
        }
        puVar3[5] = 0;
        *(undefined4 *)(puVar3 + 7) = 0;
        puVar3[4] = rglString_base::vftable;
        *puVar3 = rglVarString::vftable;
        if (puVar3[1] != 0) {
          FUN_18074b280();
        }
        puVar3[1] = 0;
        *(undefined4 *)(puVar3 + 3) = 0;
        *puVar3 = rglString_base::vftable;
        FUN_18074b280(puVar3);
        lVar5 = *plVar1;
      }
      *(undefined8 *)(lVar5 + (longlong)pvVar4) = 0;
      uVar6 = (int)pvVar7 + 1;
      lVar5 = *plVar1;
      pvVar4 = (void *)((longlong)pvVar4 + 8);
      pvVar7 = (void *)(ulonglong)uVar6;
    } while ((ulonglong)(longlong)(int)uVar6 <
             (ulonglong)(*(longlong *)(param_1 + 0x50) - lVar5 >> 3));
  }
  vector_resize_zero_8byte(plVar1,0);
  pvVar4 = *(void **)(param_1 + 0x50);
  pvVar7 = (void *)*plVar1;
  uVar6 = *(uint *)(param_1 + 0x60);
  _Size = (longlong)pvVar4 - (longlong)pvVar7;
  lVar5 = (longlong)_Size >> 3;
  if (lVar5 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 8,uVar6 & 0xff,param_4,uVar8,0,0,0,uVar6);
  }
  pvVar2 = (void *)((longlong)_Dst + lVar5 * 8);
  if (pvVar7 != pvVar4) {
    memmove(_Dst,pvVar7,_Size);
  }
  lVar5 = *plVar1;
  *plVar1 = (longlong)_Dst;
  *(void **)(param_1 + 0x50) = pvVar2;
  *(void **)(param_1 + 0x58) = pvVar2;
  *(uint *)(param_1 + 0x60) = uVar6;
  if (lVar5 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: scalar_deleting_destructor
// Purpose: Destroy and deallocate a `scalar` instance.
// Description: Performs the `scalar_deleting_destructor` operation. Decompiled signature: `void * scalar_deleting_destructor(void *param_1,ulonglong param_2)`.
/* scalar_deleting_destructor @ 0x18005a8e0 */

void * scalar_deleting_destructor(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: rgl_engine_interface_source_line
// Purpose: Implements `rgl_engine_interface_source_line` as named in the decompiled source.
// Description: Performs the `rgl_engine_interface_source_line` operation. Decompiled signature: `void rgl_engine_interface_source_line(longlong param_1)`.
/* rgl_engine_interface_source_line @ 0x18005a930 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rgl_engine_interface_source_line(longlong param_1)

{
  double dVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  double dVar5;
  uint uVar6;
  longlong lVar7;
  LARGE_INTEGER LVar8;
  char *pcVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 auStack_c8 [32];
  undefined1 local_a8;
  undefined1 local_a0;
  undefined **local_98;
  undefined1 *local_90;
  uint local_88;
  ulonglong local_80;
  LARGE_INTEGER local_78;
  LARGE_INTEGER local_70;
  undefined8 local_68;
  char local_60 [16];
  ulonglong local_50;
  
  local_68 = 0xfffffffffffffffe;
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  LVar8 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_78);
    LVar8 = local_78;
  }
  *(double *)(param_1 + 200) = (double)(LVar8.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  LOCK();
  *(undefined4 *)(param_1 + 0xd0) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0xd4) = 1;
  dVar5 = DAT_180b27188;
  UNLOCK();
  while (*(int *)(param_1 + 0xd4) != 0) {
    Sleep(10);
    LVar8 = DAT_180d9d9e0;
    if (DAT_180d9d9e0.QuadPart == 0) {
      QueryPerformanceCounter(&local_70);
      LVar8 = local_70;
    }
    dVar1 = (double)(LVar8.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
    if ((DAT_180d8dcd3 != '\0') && (dVar5 < dVar1 - *(double *)(param_1 + 200))) {
      LOCK();
      *(undefined4 *)(param_1 + 0xd0) = 1;
      UNLOCK();
      local_98 = rglVarString::vftable;
      local_80 = 0;
      local_90 = (undefined1 *)0x0;
      local_88 = 0;
      FUN_180722b50(&local_98,0x1c);
      uVar4 = s_Possible_deadlock_detected__180adfc70._12_4_;
      uVar3 = s_Possible_deadlock_detected__180adfc70._8_4_;
      uVar2 = s_Possible_deadlock_detected__180adfc70._4_4_;
      pcVar9 = local_90 + local_88;
      *(undefined4 *)pcVar9 = s_Possible_deadlock_detected__180adfc70._0_4_;
      *(undefined4 *)(pcVar9 + 4) = uVar2;
      *(undefined4 *)(pcVar9 + 8) = uVar3;
      *(undefined4 *)(pcVar9 + 0xc) = uVar4;
      *(undefined8 *)(pcVar9 + 0x10) = s_Possible_deadlock_detected__180adfc70._16_8_;
      *(undefined4 *)(pcVar9 + 0x18) = s_Possible_deadlock_detected__180adfc70._24_4_;
      pcVar9[0x1c] = s_Possible_deadlock_detected__180adfc70[0x1c];
      local_88 = 0x1c;
      FUN_180722b50(&local_98,0x3e);
      uVar4 = s_engine_did_not_render_a_frame_fo_180adfc90._12_4_;
      uVar3 = s_engine_did_not_render_a_frame_fo_180adfc90._8_4_;
      uVar2 = s_engine_did_not_render_a_frame_fo_180adfc90._4_4_;
      pcVar9 = local_90 + local_88;
      *(undefined4 *)pcVar9 = s_engine_did_not_render_a_frame_fo_180adfc90._0_4_;
      *(undefined4 *)(pcVar9 + 4) = uVar2;
      *(undefined4 *)(pcVar9 + 8) = uVar3;
      *(undefined4 *)(pcVar9 + 0xc) = uVar4;
      uVar4 = s_engine_did_not_render_a_frame_fo_180adfc90._28_4_;
      uVar3 = s_engine_did_not_render_a_frame_fo_180adfc90._24_4_;
      uVar2 = s_engine_did_not_render_a_frame_fo_180adfc90._20_4_;
      *(undefined4 *)(pcVar9 + 0x10) = s_engine_did_not_render_a_frame_fo_180adfc90._16_4_;
      *(undefined4 *)(pcVar9 + 0x14) = uVar2;
      *(undefined4 *)(pcVar9 + 0x18) = uVar3;
      *(undefined4 *)(pcVar9 + 0x1c) = uVar4;
      *(undefined2 *)(pcVar9 + 0x20) = s_engine_did_not_render_a_frame_fo_180adfc90._32_2_;
      pcVar9[0x22] = s_engine_did_not_render_a_frame_fo_180adfc90[0x22];
      local_88 = 0x3e;
      vsnprintf_format_buffer(local_60,&DAT_180adebe8,900);
      lVar7 = -1;
      do {
        lVar11 = lVar7;
        lVar7 = lVar11 + 1;
      } while (local_60[lVar11 + 1] != '\0');
      iVar10 = (int)(lVar11 + 1);
      if (0 < iVar10) {
        uVar12 = local_88 + iVar10;
        FUN_180722b50(&local_98,uVar12);
        memcpy(local_90 + local_88,local_60,(longlong)((int)lVar11 + 2));
        local_88 = uVar12;
      }
      uVar6 = local_88;
      uVar12 = local_88 + 10;
      FUN_180722b50(&local_98,uVar12);
      pcVar9 = local_90 + local_88;
      *(undefined8 *)pcVar9 = s_seconds__180adfcb8._0_8_;
      *(undefined2 *)(pcVar9 + 8) = s_seconds__180adfcb8._8_2_;
      pcVar9[10] = s_seconds__180adfcb8[10];
      iVar10 = uVar6 + 0x2b;
      local_88 = uVar12;
      FUN_180722b50(&local_98,iVar10);
      uVar4 = s_Developer_intervention_suggested_180adfcc8._12_4_;
      uVar3 = s_Developer_intervention_suggested_180adfcc8._8_4_;
      uVar2 = s_Developer_intervention_suggested_180adfcc8._4_4_;
      pcVar9 = local_90 + local_88;
      *(undefined4 *)pcVar9 = s_Developer_intervention_suggested_180adfcc8._0_4_;
      *(undefined4 *)(pcVar9 + 4) = uVar2;
      *(undefined4 *)(pcVar9 + 8) = uVar3;
      *(undefined4 *)(pcVar9 + 0xc) = uVar4;
      uVar4 = s_Developer_intervention_suggested_180adfcc8._28_4_;
      uVar3 = s_Developer_intervention_suggested_180adfcc8._24_4_;
      uVar2 = s_Developer_intervention_suggested_180adfcc8._20_4_;
      *(undefined4 *)(pcVar9 + 0x10) = s_Developer_intervention_suggested_180adfcc8._16_4_;
      *(undefined4 *)(pcVar9 + 0x14) = uVar2;
      *(undefined4 *)(pcVar9 + 0x18) = uVar3;
      *(undefined4 *)(pcVar9 + 0x1c) = uVar4;
      *(undefined2 *)(pcVar9 + 0x20) = s_Developer_intervention_suggested_180adfcc8._32_2_;
      puVar13 = &DAT_180a6d643;
      if (local_90 != (undefined1 *)0x0) {
        puVar13 = local_90;
      }
      local_88 = iVar10;
      if (DAT_180d9d998 != (undefined8 *)0x0) {
        local_a0 = 0;
        local_a8 = 0;
        (**(code **)(*(longlong *)*DAT_180d9d998 + 0x20))
                  ((longlong *)*DAT_180d9d998,
                   "C:\\BuildAgent\\work\\mb3\\Source\\Engine\\Rgl\\base\\rglEngine_interface.cpp",
                   0x18c7,puVar13);
      }
      *(double *)(param_1 + 200) = dVar1;
      local_98 = rglVarString::vftable;
      if (local_90 != (undefined1 *)0x0) {
        FUN_18074b280();
      }
      local_90 = (undefined1 *)0x0;
      local_80 = local_80 & 0xffffffff00000000;
      local_98 = rglString_base::vftable;
    }
  }
  return;
}




// Function: engine_interface_end_frame
// Purpose: Implements `engine_interface_end_frame` as named in the decompiled source.
// Description: Performs the `engine_interface_end_frame` operation. Decompiled signature: `void engine_interface_end_frame(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* engine_interface_end_frame @ 0x18005ac60 */

void engine_interface_end_frame(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  char cVar2;
  undefined1 local_30 [16];
  undefined1 *local_20;
  undefined1 *local_18;
  
  resource_collect_expired(param_1,1,1,param_4,0xfffffffffffffffe);
  if (DAT_180d9da28 != (longlong *)0x0) {
    cVar2 = (**(code **)(*DAT_180d9da28 + 0x48))();
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*DAT_180d9da28 + 0x28))();
      if ((cVar2 != '\0') && (DAT_180d9da28[2] != 0)) {
        (*(code *)DAT_180d9da28[0x11])(0);
      }
    }
  }
  local_20 = &LAB_18005d540;
  local_18 = &LAB_18005d520;
  render_thread_run_blocking(local_30);
  *(undefined1 *)(DAT_180d95e00 + 0x398) = 1;
  thread_exit_cleanup(DAT_180d8dce8);
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  thread_exit_cleanup(DAT_180d8dce8);
  thread_exit_cleanup(DAT_180d8dce8);
  if (DAT_180d91dc8 != 0) {
    task_scheduler_drain_all_and_wait();
  }
  thread_exit_cleanup(DAT_180d8dce8);
  resource_collect_expired();
  lVar1 = DAT_180d91d18;
  *(undefined1 *)(DAT_180d91d18 + 0x1554) = 0;
  *(undefined1 *)(lVar1 + 0x1556) = 0;
  return;
}




// Function: resource_create_by_name
// Purpose: Create resource by name.
// Description: Performs the `resource_create_by_name` operation. Decompiled signature: `undefined8 resource_create_by_name(undefined8 param_1,undefined8 *param_2,undefined4 param_3)`.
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




// Function: intrusive_list_head_init_3
// Purpose: Initialize intrusive list head 3.
// Description: Performs the `intrusive_list_head_init_3` operation. Decompiled signature: `undefined8 * intrusive_list_head_init_3(undefined8 *param_1)`.
/* intrusive_list_head_init_3 @ 0x18005af20 */

undefined8 * intrusive_list_head_init_3(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  return param_1;
}




// Function: intrusive_list_head_init_3_b
// Purpose: Initialize intrusive list head 3 b.
// Description: Performs the `intrusive_list_head_init_3_b` operation. Decompiled signature: `undefined8 * intrusive_list_head_init_3_b(undefined8 *param_1)`.
/* intrusive_list_head_init_3_b @ 0x18005af50 */

undefined8 * intrusive_list_head_init_3_b(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 3;
  return param_1;
}




// Function: memory_pool_clear_thunk
// Purpose: Clear/reset memory pool thunk.
// Description: Performs the `memory_pool_clear_thunk` operation. Decompiled signature: `void memory_pool_clear_thunk(void)`.
/* memory_pool_clear_thunk @ 0x18005af80 */

void memory_pool_clear_thunk(void)

{
  memory_pool_clear();
  return;
}




// Function: container_head_init_10
// Purpose: Initialize container head 10.
// Description: Performs the `container_head_init_10` operation. Decompiled signature: `undefined8 * container_head_init_10(undefined8 *param_1)`.
/* container_head_init_10 @ 0x18005afa0 */

undefined8 * container_head_init_10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 10;
  return param_1;
}




// Function: memory_pool_init
// Purpose: Initialize memory pool.
// Description: Performs the `memory_pool_init` operation. Decompiled signature: `undefined8 * memory_pool_init(undefined8 *param_1)`.
/* memory_pool_init @ 0x18005afd0 */

undefined8 * memory_pool_init(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[0x60f] = 0;
  param_1[0x610] = 0;
  puVar1 = param_1 + 0xf;
  param_1[0xc] = puVar1;
  param_1[0xd] = (ulonglong)(-(int)puVar1 & 7) + (longlong)puVar1;
  param_1[0xe] = param_1 + 0x60f;
  param_1[0x60f] = &LAB_18005e2c0;
  param_1[0x610] = pool_allocator_free;
  return param_1;
}




// Function: smart_ptr_swap_release
// Purpose: Release smart ptr swap.
// Description: Performs the `smart_ptr_swap_release` operation. Decompiled signature: `longlong * smart_ptr_swap_release(longlong *param_1,longlong *param_2)`.
/* smart_ptr_swap_release @ 0x18005b050 */

longlong * smart_ptr_swap_release(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  longlong *plVar2;
  
  lVar1 = *param_2;
  *param_2 = 0;
  plVar2 = (longlong *)*param_1;
  *param_1 = lVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return param_1;
}




// Function: smart_ptr_assign_addref
// Purpose: Implements `smart_ptr_assign_addref` as named in the decompiled source.
// Description: Performs the `smart_ptr_assign_addref` operation. Decompiled signature: `longlong * smart_ptr_assign_addref(longlong *param_1,longlong *param_2)`.
/* smart_ptr_assign_addref @ 0x18005b0a0 */

longlong * smart_ptr_assign_addref(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))(param_2);
  }
  plVar1 = (longlong *)*param_1;
  *param_1 = (longlong)param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return param_1;
}




// Function: fixed_size_string_set_error
// Purpose: Set or update fixed size string error.
// Description: Performs the `fixed_size_string_set_error` operation. Decompiled signature: `void fixed_size_string_set_error(longlong param_1,longlong param_2)`.
/* fixed_size_string_set_error @ 0x18005b100 */

void fixed_size_string_set_error(longlong param_1,longlong param_2)

{
  longlong lVar1;
  char *_Src;
  
  _Src = "";
  if (*(char **)(param_2 + 8) != (char *)0x0) {
    _Src = *(char **)(param_2 + 8);
  }
  if (_Src == (char *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    **(undefined1 **)(param_1 + 8) = 0;
    return;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (_Src[lVar1] != '\0');
  if ((int)lVar1 < 0x400) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x00018005b152. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x400,_Src);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x400);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}




// Function: memory_pool_clear
// Purpose: Clear/reset memory pool.
// Description: Performs the `memory_pool_clear` operation. Decompiled signature: `void memory_pool_clear(longlong *param_1)`.
/* memory_pool_clear @ 0x18005b1a0 */

void memory_pool_clear(longlong *param_1)

{
  longlong *plVar1;
  void *pvVar2;
  void *_Memory;
  
  plVar1 = param_1 + 3;
  _Memory = (void *)*param_1;
  while (_Memory != plVar1) {
    pvVar2 = *(void **)((ulonglong)(-(int)_Memory & 7) + (longlong)_Memory);
    if ((code *)param_1[0x604] == (code *)0x0) {
      free(_Memory);
    }
    else {
      (*(code *)param_1[0x604])();
    }
    *param_1 = (longlong)pvVar2;
    _Memory = pvVar2;
  }
  *param_1 = (longlong)plVar1;
  param_1[1] = (ulonglong)(-(int)plVar1 & 7) + (longlong)plVar1;
  param_1[2] = (longlong)(param_1 + 0x603);
  return;
}




// Function: rgl_const_string16_init
// Purpose: Initialize rgl const string16.
// Description: Performs the `rgl_const_string16_init` operation. Decompiled signature: `undefined8 * rgl_const_string16_init(undefined8 *param_1,char *param_2)`.
/* rgl_const_string16_init @ 0x18005b240 */

undefined8 * rgl_const_string16_init(undefined8 *param_1,char *param_2)

{
  longlong lVar1;
  
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<16>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    *(int *)(param_1 + 2) = (int)lVar1;
    strcpy_s((char *)param_1[1],0x10,param_2);
  }
  return param_1;
}




// Function: vector_destruct_elements_0x20
// Purpose: Implements `vector_destruct_elements_0x20` as named in the decompiled source.
// Description: Performs the `vector_destruct_elements_0x20` operation. Decompiled signature: `void vector_destruct_elements_0x20(longlong *param_1)`.
/* vector_destruct_elements_0x20 @ 0x18005b2c0 */

void vector_destruct_elements_0x20(longlong *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)param_1[1];
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 != puVar1) {
    do {
      (**(code **)*puVar2)(puVar2,0);
      puVar2 = puVar2 + 4;
    } while (puVar2 != puVar1);
    param_1[1] = *param_1;
    return;
  }
  param_1[1] = (longlong)puVar2;
  return;
}




// Function: vector_destruct_args_0x58
// Purpose: Implements `vector_destruct_args_0x58` as named in the decompiled source.
// Description: Performs the `vector_destruct_args_0x58` operation. Decompiled signature: `void vector_destruct_args_0x58(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* vector_destruct_args_0x58 @ 0x18005b320 */

void vector_destruct_args_0x58(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0xb) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: vector_push_uint
// Purpose: Push vector uint.
// Description: Performs the `vector_push_uint` operation. Decompiled signature: `void vector_push_uint(longlong *param_1,undefined4 *param_2)`.
/* vector_push_uint @ 0x18005b390 */

void vector_push_uint(longlong *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 *_Dst;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *_Src;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)param_1[1];
  if (puVar4 < (undefined4 *)param_1[2]) {
    param_1[1] = (longlong)(puVar4 + 1);
    *puVar4 = *param_2;
    return;
  }
  _Src = (undefined4 *)*param_1;
  lVar1 = (longlong)puVar4 - (longlong)_Src >> 2;
  if (lVar1 == 0) {
    lVar1 = 1;
  }
  else {
    lVar1 = lVar1 * 2;
    if (lVar1 == 0) {
      _Dst = (undefined4 *)0x0;
      goto LAB_18005b41e;
    }
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 4,(char)param_1[3]);
  _Src = (undefined4 *)*param_1;
  puVar4 = (undefined4 *)param_1[1];
LAB_18005b41e:
  puVar3 = _Dst;
  if (_Src != puVar4) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    puVar3 = (undefined4 *)((longlong)pvVar2 + ((longlong)puVar4 - (longlong)_Src >> 2) * 4);
  }
  *puVar3 = *param_2;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(puVar3 + 1);
  param_1[2] = (longlong)(_Dst + lVar1);
  return;
}




// Function: vector_reserve_16byte
// Purpose: Implements `vector_reserve_16byte` as named in the decompiled source.
// Description: Performs the `vector_reserve_16byte` operation. Decompiled signature: `void vector_reserve_16byte(longlong *param_1,ulonglong param_2)`.
/* vector_reserve_16byte @ 0x18005b480 */

void vector_reserve_16byte(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  void *_Src;
  ulonglong _Size;
  
  _Src = (void *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)_Src >> 4) < param_2) {
    if (param_2 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2 << 4,(char)param_1[3]);
      _Src = (void *)*param_1;
    }
    pvVar1 = _Dst;
    if (_Src != (void *)param_1[1]) {
      _Size = param_1[1] - (longlong)_Src;
      pvVar1 = memmove(_Dst,_Src,_Size);
      _Src = (void *)*param_1;
      pvVar1 = (void *)((_Size & 0xfffffffffffffff0) + (longlong)pvVar1);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = (longlong)pvVar1;
    param_1[2] = (longlong)(param_2 * 0x10 + (longlong)_Dst);
  }
  return;
}




// Function: vector_push_16byte
// Purpose: Push vector 16byte.
// Description: Performs the `vector_push_16byte` operation. Decompiled signature: `void vector_push_16byte(longlong *param_1,undefined8 *param_2)`.
/* vector_push_16byte @ 0x18005b530 */

void vector_push_16byte(longlong *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *_Dst;
  void *pvVar5;
  undefined4 *puVar6;
  undefined8 *_Src;
  longlong lVar7;
  undefined8 *puVar8;
  
  puVar8 = (undefined8 *)param_1[1];
  if (puVar8 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar8 + 2);
    uVar4 = param_2[1];
    *puVar8 = *param_2;
    puVar8[1] = uVar4;
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar7 = (longlong)puVar8 - (longlong)_Src >> 4;
  if (lVar7 == 0) {
    lVar7 = 1;
  }
  else {
    lVar7 = lVar7 * 2;
    if (lVar7 == 0) {
      _Dst = (undefined4 *)0x0;
      goto LAB_18005b5bb;
    }
  }
  _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar7 << 4,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar8 = (undefined8 *)param_1[1];
LAB_18005b5bb:
  puVar6 = _Dst;
  if (_Src != puVar8) {
    pvVar5 = memmove(_Dst,_Src,(longlong)puVar8 - (longlong)_Src);
    puVar6 = (undefined4 *)
             ((longlong)pvVar5 + ((longlong)puVar8 - (longlong)_Src & 0xfffffffffffffff0U));
  }
  uVar1 = *(undefined4 *)((longlong)param_2 + 4);
  uVar2 = *(undefined4 *)(param_2 + 1);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  *puVar6 = *(undefined4 *)param_2;
  puVar6[1] = uVar1;
  puVar6[2] = uVar2;
  puVar6[3] = uVar3;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(_Dst + lVar7 * 4);
  param_1[1] = (longlong)(puVar6 + 4);
  return;
}




// Function: shared_ptr_release
// Purpose: Release shared ptr.
// Description: Performs the `shared_ptr_release` operation. Decompiled signature: `void shared_ptr_release(longlong param_1)`.
/* shared_ptr_release @ 0x18005b620 */

void shared_ptr_release(longlong param_1)

{
  hashtable_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: linked_list_clear
// Purpose: Clear/reset linked list.
// Description: Performs the `linked_list_clear` operation. Decompiled signature: `void linked_list_clear(longlong param_1)`.
/* linked_list_clear @ 0x18005b650 */

void linked_list_clear(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    physx_callback_node_destroy_recursive(param_1,*puVar2);
    puVar1 = (undefined8 *)puVar2[1];
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  *(longlong *)param_1 = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(longlong *)(param_1 + 8) = param_1;
  return;
}




// Function: vector_resize_zero_8byte
// Purpose: Implements `vector_resize_zero_8byte` as named in the decompiled source.
// Description: Performs the `vector_resize_zero_8byte` operation. Decompiled signature: `void vector_resize_zero_8byte(longlong *param_1,ulonglong param_2)`.
/* vector_resize_zero_8byte @ 0x18005b6c0 */

void vector_resize_zero_8byte(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  void *_Dst_00;
  void *_Src;
  
  _Dst_00 = (void *)param_1[1];
  _Src = (void *)*param_1;
  uVar2 = (longlong)_Dst_00 - (longlong)_Src >> 3;
  if (param_2 <= uVar2) {
    param_1[1] = (longlong)((longlong)_Src + param_2 * 8);
    return;
  }
  uVar4 = param_2 - uVar2;
  if (uVar4 <= (ulonglong)(param_1[2] - (longlong)_Dst_00 >> 3)) {
    if (uVar4 != 0) {
      memset(_Dst_00,0,uVar4 * 8);
      _Dst_00 = (void *)param_1[1];
    }
    param_1[1] = (longlong)((longlong)_Dst_00 + uVar4 * 8);
    return;
  }
  uVar3 = uVar2 * 2;
  if (uVar2 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < param_2) {
    uVar3 = param_2;
  }
  if (uVar3 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar3 * 8,(char)param_1[3]);
    _Src = (void *)*param_1;
    _Dst_00 = (void *)param_1[1];
  }
  pvVar1 = _Dst;
  if (_Src != _Dst_00) {
    pvVar1 = memmove(_Dst,_Src,(longlong)_Dst_00 - (longlong)_Src);
    pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Dst_00 - (longlong)_Src >> 3) * 8);
  }
  if (uVar4 != 0) {
    memset(pvVar1,0,uVar4 * 8);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)((longlong)_Dst + uVar3 * 8);
  param_1[1] = (longlong)((longlong)pvVar1 + uVar4 * 8);
  return;
}




// Function: container_destruct_thunk_c850_c
// Purpose: Implements `container_destruct_thunk_c850_c` as named in the decompiled source.
// Description: Performs the `container_destruct_thunk_c850_c` operation. Decompiled signature: `void container_destruct_thunk_c850_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* container_destruct_thunk_c850_c @ 0x18005b810 */

void container_destruct_thunk_c850_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  string_base_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: vector_destruct_0x48
// Purpose: Implements `vector_destruct_0x48` as named in the decompiled source.
// Description: Performs the `vector_destruct_0x48` operation. Decompiled signature: `void vector_destruct_0x48(longlong *param_1)`.
/* vector_destruct_0x48 @ 0x18005b830 */

void vector_destruct_0x48(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x48) {
    string_vector_and_holder_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: container_destruct_thunk_c8f0
// Purpose: Implements `container_destruct_thunk_c8f0` as named in the decompiled source.
// Description: Performs the `container_destruct_thunk_c8f0` operation. Decompiled signature: `void container_destruct_thunk_c8f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* container_destruct_thunk_c8f0 @ 0x18005b890 */

void container_destruct_thunk_c8f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: container_destruct_thunk_c9b0
// Purpose: Implements `container_destruct_thunk_c9b0` as named in the decompiled source.
// Description: Performs the `container_destruct_thunk_c9b0` operation. Decompiled signature: `void container_destruct_thunk_c9b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* container_destruct_thunk_c9b0 @ 0x18005b8b0 */

void container_destruct_thunk_c9b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_b(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: hashmap_clear_plain
// Purpose: Clear/reset hashmap plain.
// Description: Performs the `hashmap_clear_plain` operation. Decompiled signature: `void hashmap_clear_plain(longlong param_1)`.
/* hashmap_clear_plain @ 0x18005b8d0 */

void hashmap_clear_plain(longlong param_1)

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
        lVar3 = *(longlong *)(lVar4 + 0x20);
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




// Function: container_destruct_thunk_ca60
// Purpose: Implements `container_destruct_thunk_ca60` as named in the decompiled source.
// Description: Performs the `container_destruct_thunk_ca60` operation. Decompiled signature: `void container_destruct_thunk_ca60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* container_destruct_thunk_ca60 @ 0x18005b970 */

void container_destruct_thunk_ca60(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_c(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: vector_destruct_0x358
// Purpose: Implements `vector_destruct_0x358` as named in the decompiled source.
// Description: Performs the `vector_destruct_0x358` operation. Decompiled signature: `void vector_destruct_0x358(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* vector_destruct_0x358 @ 0x18005b990 */

void vector_destruct_0x358(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x6b) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: hashmap_clear_release
// Purpose: Clear/reset hashmap release.
// Description: Performs the `hashmap_clear_release` operation. Decompiled signature: `void hashmap_clear_release(longlong param_1)`.
/* hashmap_clear_release @ 0x18005ba00 */

void hashmap_clear_release(longlong param_1)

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
        if (*(longlong **)(lVar4 + 0x10) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar4 + 0x10) + 0x38))();
        }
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
  }
  return;
}




// Function: vector_destruct_0x18
// Purpose: Implements `vector_destruct_0x18` as named in the decompiled source.
// Description: Performs the `vector_destruct_0x18` operation. Decompiled signature: `void vector_destruct_0x18(longlong *param_1)`.
/* vector_destruct_0x18 @ 0x18005bab0 */

void vector_destruct_0x18(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x18) {
    linked_hashmap_dtor(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: hashmap_clear_simple
// Purpose: Clear/reset hashmap simple.
// Description: Performs the `hashmap_clear_simple` operation. Decompiled signature: `void hashmap_clear_simple(longlong param_1)`.
/* hashmap_clear_simple @ 0x18005bb10 */

void hashmap_clear_simple(longlong param_1)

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
        lVar3 = *(longlong *)(lVar4 + 8);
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




// Function: vector_release_pointers
// Purpose: Release vector pointers.
// Description: Performs the `vector_release_pointers` operation. Decompiled signature: `void vector_release_pointers(longlong *param_1)`.
/* vector_release_pointers @ 0x18005bbb0 */

void vector_release_pointers(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 1) {
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: engine_globals_destroy
// Purpose: Destroy engine globals.
// Description: Performs the `engine_globals_destroy` operation. Decompiled signature: `void engine_globals_destroy(void)`.
/* engine_globals_destroy @ 0x18005bc20 */

void engine_globals_destroy(void)

{
  longlong lVar1;
  
  lVar1 = DAT_180d91dd0;
  if (DAT_180d91dd0 != 0) {
    vector_release_pointers();
    if (*(longlong **)(lVar1 + 0x1868) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar1 + 0x1868) + 0x38))();
    }
    _Mtx_destroy_in_situ();
    if (*(longlong **)(lVar1 + 0x1810) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar1 + 0x1810) + 0x38))();
    }
    if (*(longlong **)(lVar1 + 0x1698) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar1 + 0x1698) + 0x38))();
    }
    if (*(longlong **)(lVar1 + 0x1600) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar1 + 0x1600) + 0x38))();
    }
    matte_mesh_destroy(lVar1 + 0x8b0);
    message_line_mesh_destroy(lVar1 + 0x30);
    if (*(longlong *)(lVar1 + 0x10) != 0) {
      FUN_18074b280();
    }
    FUN_18074b280(lVar1);
    return;
  }
  return;
}




// Function: string_split_by_delimiters
// Purpose: Implements `string_split_by_delimiters` as named in the decompiled source.
// Description: Performs the `string_split_by_delimiters` operation. Decompiled signature: `void string_split_by_delimiters(longlong param_1,longlong param_2,char *param_3,undefined8 param_4)`.
/* string_split_by_delimiters @ 0x18005bd00 */

void string_split_by_delimiters(longlong param_1,longlong param_2,char *param_3,undefined8 param_4)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined **local_50;
  longlong local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  uVar5 = 0xfffffffffffffffe;
  pcVar3 = *(char **)(param_1 + 8);
  cVar1 = *pcVar3;
  pcVar4 = pcVar3;
  if (cVar1 != '\0') {
    do {
      pcVar2 = strchr(param_3,(int)cVar1);
      if ((pcVar2 != (char *)0x0) && (pcVar4 != pcVar3)) {
        local_50 = rglVarString::vftable;
        local_38 = 0;
        local_48 = 0;
        local_40 = 0;
        FUN_180723640(&local_50,pcVar4,(int)pcVar3 - (int)pcVar4,param_4,uVar5);
        pcVar4 = pcVar3 + 1;
        if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
          *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
          FUN_180722e70();
        }
        else {
          var_string_vector_push_back_b(param_2,&local_50);
        }
        local_50 = rglVarString::vftable;
        if (local_48 != 0) {
          FUN_18074b280();
        }
        local_48 = 0;
        local_38 = local_38 & 0xffffffff00000000;
        local_50 = rglString_base::vftable;
      }
      pcVar3 = pcVar3 + 1;
      cVar1 = *pcVar3;
    } while (cVar1 != '\0');
    if (pcVar4 != pcVar3) {
      local_50 = rglVarString::vftable;
      local_38 = 0;
      local_48 = 0;
      local_40 = 0;
      FUN_180723640(&local_50,pcVar4,(int)pcVar3 - (int)pcVar4,param_4,uVar5);
      if (*(ulonglong *)(param_2 + 8) < *(ulonglong *)(param_2 + 0x10)) {
        *(ulonglong *)(param_2 + 8) = *(ulonglong *)(param_2 + 8) + 0x20;
        FUN_180722e70();
      }
      else {
        var_string_vector_push_back_b(param_2,&local_50);
      }
      local_50 = rglVarString::vftable;
      if (local_48 != 0) {
        FUN_18074b280();
      }
    }
  }
  return;
}




// Function: hashmap_find_or_insert_1801136f0
// Purpose: Find/locate hashmap or insert 1801136f0.
// Description: Performs the `hashmap_find_or_insert_1801136f0` operation. Decompiled signature: `longlong * hashmap_find_or_insert_1801136f0(longlong param_1,longlong *param_2,undefined8 param_3)`.
/* hashmap_find_or_insert_1801136f0 @ 0x18005be80 */

longlong * hashmap_find_or_insert_1801136f0(longlong param_1,longlong *param_2,undefined8 param_3)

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
  FUN_180722e70(lVar4 + 0x20,param_3);
  lVar5 = string_map_find_node(param_1,local_res8,lVar4 + 0x20);
  if (local_res8[0] == '\0') {
    varstring_node_free();
    uVar2 = 0;
    goto LAB_18005bf45;
  }
  if (lVar5 == param_1) {
LAB_18005bf1f:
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
        if ((int)(bVar1 - uVar3) < 1) goto LAB_18005bf17;
      }
      goto LAB_18005bf1f;
    }
LAB_18005bf17:
    uVar8 = 1;
  }
  FUN_1807727b0(lVar4,lVar5,param_1,uVar8);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  uVar2 = 1;
  lVar5 = lVar4;
LAB_18005bf45:
  *param_2 = lVar5;
  *(undefined1 *)(param_2 + 1) = uVar2;
  return param_2;
}




// Function: resource_buffers_non_pooled_log
// Purpose: Implements `resource_buffers_non_pooled_log` as named in the decompiled source.
// Description: Performs the `resource_buffers_non_pooled_log` operation. Decompiled signature: `longlong * resource_buffers_non_pooled_log(undefined8 param_1,longlong *param_2,int param_3)`.
/* resource_buffers_non_pooled_log @ 0x18005bf70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * resource_buffers_non_pooled_log(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  undefined8 local_a0;
  longlong *local_98;
  undefined **local_88;
  char *local_80;
  undefined4 local_78;
  char local_70 [72];
  ulonglong local_28;
  
  uVar1 = DAT_180d95e20;
  local_a0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_c8;
  local_a8 = 0;
  param_3 = param_3 * 4;
  local_88 = rglConstString<64>::vftable;
  local_80 = local_70;
  local_70[0] = '\0';
  local_78 = 0x1c;
  local_98 = param_2;
  strcpy_s(local_70,0x40,"Resource Buffers(non pooled)");
  unclassified_proc_1802378d0();
  local_88 = rglString_base::vftable;
  uVar2 = crash_write_dump(DAT_180d9d9a8,param_3,0x10,3);
  float_block_pool_alloc(uVar1,param_2);
  *(undefined8 *)(*param_2 + 0x10) = uVar2;
  *(int *)(*param_2 + 0x18) = param_3;
  *(int *)(*param_2 + 0x1c) = param_3;
  *(undefined1 *)(*param_2 + 0x20) = 0;
  return param_2;
}




// Function: string_pair_deleting_destructor
// Purpose: Destroy and deallocate a `string_pair` instance.
// Description: Performs the `string_pair_deleting_destructor` operation. Decompiled signature: `void string_pair_deleting_destructor(undefined8 *param_1)`.
/* string_pair_deleting_destructor @ 0x18005c0a0 */

void string_pair_deleting_destructor(undefined8 *param_1)

{
  if (param_1 != (undefined8 *)0x0) {
    if (param_1[9] != 0) {
      FUN_18074b280();
    }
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
    FUN_18074b280(param_1);
  }
  return;
}




// Function: app_window_winapi_destructor
// Purpose: Destroy/release a `app_window_winapi` instance.
// Description: Performs the `app_window_winapi_destructor` operation. Decompiled signature: `undefined8 * app_window_winapi_destructor(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)`.
/* app_window_winapi_destructor @ 0x18005c160 */

undefined8 * app_window_winapi_destructor(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  *param_1 = rglApp_window_winapi::vftable;
  thread_pool_unregister_thread(DAT_180d8dce8,param_1[0x28],param_3,param_4,0xfffffffffffffffe);
  param_1[0x28] = 0;
  param_1[0x29] = rglVarString::vftable;
  if (param_1[0x2a] != 0) {
    FUN_18074b280();
  }
  param_1[0x2a] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  param_1[0x29] = rglString_base::vftable;
  FUN_180198c60();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: engine_interface_destructor
// Purpose: Destroy/release a `engine_interface` instance.
// Description: Performs the `engine_interface_destructor` operation. Decompiled signature: `void engine_interface_destructor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* engine_interface_destructor @ 0x18005c220 */

void engine_interface_destructor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  var_string_list_destroy_b(param_1 + 0x9a0,*(undefined8 *)(param_1 + 0x9b0),param_3,param_4,0xfffffffffffffffe)
  ;
  linked_list_clear_callback();
  linked_list_clear_callback();
  *(undefined8 *)(param_1 + 0x918) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x920) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x920) = 0;
  *(undefined4 *)(param_1 + 0x930) = 0;
  *(undefined8 *)(param_1 + 0x918) = rglString_base::vftable;
  var_string_list_destroy_b(param_1 + 0x8e8,*(undefined8 *)(param_1 + 0x8f8),param_3,param_4,uVar1);
  if (*(longlong *)(param_1 + 0x8c8) != 0) {
    FUN_18074b280();
  }
  array_delete_all_and_free();
  array_delete_all_and_free();
  var_string_list_destroy_d(param_1 + 0x858,*(undefined8 *)(param_1 + 0x868));
  *(undefined ***)(param_1 + 0x438) = rglString_base::vftable;
  *(undefined ***)(param_1 + 0x20) = rglString_base::vftable;
  array_delete_all_and_free(param_1);
  return;
}




// Function: scene_node_destructor
// Purpose: Destroy/release a `scene_node` instance.
// Description: Performs the `scene_node_destructor` operation. Decompiled signature: `void scene_node_destructor(longlong param_1)`.
/* scene_node_destructor @ 0x18005c360 */

void scene_node_destructor(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x22178) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x22178) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x22170) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x22170) + 0x38))();
  }
  hashmap_clear();
  if (*(longlong *)(param_1 + 0x22118) != 0) {
    FUN_18074b280();
  }
  struct_vector_destroy();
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
  return;
}




// Function: container_destruct_thunk_cd50
// Purpose: Implements `container_destruct_thunk_cd50` as named in the decompiled source.
// Description: Performs the `container_destruct_thunk_cd50` operation. Decompiled signature: `void container_destruct_thunk_cd50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* container_destruct_thunk_cd50 @ 0x18005c520 */

void container_destruct_thunk_cd50(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_d(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: linked_list_clear_thunk
// Purpose: Clear/reset linked list thunk.
// Description: Performs the `linked_list_clear_thunk` operation. Decompiled signature: `void linked_list_clear_thunk(void)`.
/* linked_list_clear_thunk @ 0x18005c550 */

void linked_list_clear_thunk(void)

{
  linked_list_clear_callback();
  return;
}




// Function: container_destruct_thunk_cd50_b
// Purpose: Implements `container_destruct_thunk_cd50_b` as named in the decompiled source.
// Description: Performs the `container_destruct_thunk_cd50_b` operation. Decompiled signature: `void container_destruct_thunk_cd50_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* container_destruct_thunk_cd50_b @ 0x18005c570 */

void container_destruct_thunk_cd50_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_d(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: linked_list_clear_thunk_b
// Purpose: Clear/reset linked list thunk b.
// Description: Performs the `linked_list_clear_thunk_b` operation. Decompiled signature: `void linked_list_clear_thunk_b(void)`.
/* linked_list_clear_thunk_b @ 0x18005c5a0 */

void linked_list_clear_thunk_b(void)

{
  linked_list_clear_callback();
  return;
}




// Function: container_destruct_thunk_cd50_c
// Purpose: Implements `container_destruct_thunk_cd50_c` as named in the decompiled source.
// Description: Performs the `container_destruct_thunk_cd50_c` operation. Decompiled signature: `void container_destruct_thunk_cd50_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* container_destruct_thunk_cd50_c @ 0x18005c5c0 */

void container_destruct_thunk_cd50_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_d(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: linked_list_clear_callback
// Purpose: Clear/reset linked list callback.
// Description: Performs the `linked_list_clear_callback` operation. Decompiled signature: `void linked_list_clear_callback(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* linked_list_clear_callback @ 0x18005c5e0 */

void linked_list_clear_callback(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  while (puVar2 != (undefined8 *)0x0) {
    tree_destroy_recursive(param_1,*puVar2,param_3,param_4,uVar3);
    puVar1 = (undefined8 *)puVar2[1];
    varstring_pair_dtor(puVar2);
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}




// Function: tree_map_find_by_string
// Purpose: Find/locate tree map by string.
// Description: Performs the `tree_map_find_by_string` operation. Decompiled signature: `undefined8 * tree_map_find_by_string(undefined8 *param_1,undefined8 *param_2,longlong param_3)`.
/* tree_map_find_by_string @ 0x18005c640 */

undefined8 * tree_map_find_by_string(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  
  if ((undefined8 *)param_1[2] != (undefined8 *)0x0) {
    puVar7 = (undefined8 *)param_1[2];
    puVar10 = param_1;
    do {
      if (*(int *)(param_3 + 0x10) == 0) {
        puVar8 = (undefined8 *)puVar7[1];
        bVar2 = false;
      }
      else {
        if (*(int *)(puVar7 + 6) == 0) {
          bVar2 = true;
        }
        else {
          pbVar3 = *(byte **)(param_3 + 8);
          lVar6 = puVar7[5] - (longlong)pbVar3;
          do {
            uVar4 = (uint)pbVar3[lVar6];
            iVar5 = *pbVar3 - uVar4;
            if (*pbVar3 != uVar4) break;
            pbVar3 = pbVar3 + 1;
          } while (uVar4 != 0);
          bVar2 = 0 < iVar5;
          if (iVar5 < 1) {
            puVar8 = (undefined8 *)puVar7[1];
            goto LAB_18005c6b9;
          }
        }
        puVar8 = (undefined8 *)*puVar7;
      }
LAB_18005c6b9:
      puVar9 = puVar7;
      if (bVar2) {
        puVar9 = puVar10;
      }
      puVar7 = puVar8;
      puVar10 = puVar9;
    } while (puVar8 != (undefined8 *)0x0);
    if (puVar9 != param_1) {
      if (*(int *)(puVar9 + 6) == 0) {
LAB_18005c6f8:
        *param_2 = puVar9;
        return param_2;
      }
      if (*(int *)(param_3 + 0x10) != 0) {
        pbVar3 = (byte *)puVar9[5];
        lVar6 = *(longlong *)(param_3 + 8) - (longlong)pbVar3;
        do {
          bVar1 = *pbVar3;
          uVar4 = (uint)pbVar3[lVar6];
          if (bVar1 != uVar4) break;
          pbVar3 = pbVar3 + 1;
        } while (uVar4 != 0);
        if ((int)(bVar1 - uVar4) < 1) goto LAB_18005c6f8;
      }
    }
  }
  *param_2 = param_1;
  return param_2;
}




// Function: var_string_move_assign
// Purpose: Implements `var_string_move_assign` as named in the decompiled source.
// Description: Performs the `var_string_move_assign` operation. Decompiled signature: `void var_string_move_assign(longlong *param_1)`.
/* var_string_move_assign @ 0x18005c720 */

void var_string_move_assign(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  param_1[1] = *param_1;
  lVar1 = *param_1;
  *param_1 = 0;
  lVar2 = param_1[1];
  param_1[1] = 0;
  lVar3 = param_1[2];
  param_1[2] = 0;
  lVar5 = param_1[3];
  *(int *)(param_1 + 3) = (int)param_1[3];
  lVar4 = *param_1;
  *param_1 = lVar1;
  param_1[1] = lVar2;
  param_1[2] = lVar3;
  *(int *)(param_1 + 3) = (int)lVar5;
  if (lVar4 != 0) {
    FUN_18074b280(lVar4);
    return;
  }
  return;
}




// Function: hashtable_clear
// Purpose: Clear/reset hashtable.
// Description: Performs the `hashtable_clear` operation. Decompiled signature: `void hashtable_clear(longlong param_1)`.
/* hashtable_clear @ 0x18005c7d0 */

void hashtable_clear(longlong param_1)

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
        lVar3 = *(longlong *)(lVar4 + 0x18);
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




// Function: string_base_list_destroy
// Purpose: Destroy string base list.
// Description: Performs the `string_base_list_destroy` operation. Decompiled signature: `void string_base_list_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)`.
/* string_base_list_destroy @ 0x18005c850 */

void string_base_list_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      string_base_list_destroy(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[0x17] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[0x17] + 0x38))();
      }
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: var_string_list_destroy
// Purpose: Destroy var string list.
// Description: Performs the `var_string_list_destroy` operation. Decompiled signature: `void var_string_list_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)`.
/* var_string_list_destroy @ 0x18005c8f0 */

void var_string_list_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      var_string_list_destroy(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      string_registry_destroy(param_2 + 8);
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




// Function: var_string_list_destroy_b
// Purpose: Destroy var string list b.
// Description: Performs the `var_string_list_destroy_b` operation. Decompiled signature: `void var_string_list_destroy_b(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)`.
/* var_string_list_destroy_b @ 0x18005c9b0 */

void var_string_list_destroy_b(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      var_string_list_destroy_b(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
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




// Function: var_string_list_destroy_c
// Purpose: Destroy var string list c.
// Description: Performs the `var_string_list_destroy_c` operation. Decompiled signature: `void var_string_list_destroy_c(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)`.
/* var_string_list_destroy_c @ 0x18005ca60 */

void var_string_list_destroy_c(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      var_string_list_destroy_c(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if (param_2[8] != 0) {
        FUN_18074b280();
      }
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




// Function: var_string_vector_push_back
// Purpose: Push var string vector back.
// Description: Performs the `var_string_vector_push_back` operation. Decompiled signature: `void var_string_vector_push_back(longlong *param_1,longlong param_2)`.
/* var_string_vector_push_back @ 0x18005cb20 */

void var_string_vector_push_back(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  lVar5 = ((longlong)puVar7 - (longlong)puVar4) / 0x28;
  puVar2 = (undefined8 *)0x0;
  if (lVar5 == 0) {
    lVar5 = 1;
  }
  else {
    lVar5 = lVar5 * 2;
    if (lVar5 == 0) goto LAB_18005cbaa;
  }
  puVar2 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar5 * 0x28,(char)param_1[3],puVar4,0xfffffffffffffffe);
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
LAB_18005cbaa:
  puVar3 = puVar2;
  if (puVar4 != puVar7) {
    lVar6 = (longlong)puVar2 - (longlong)puVar4;
    puVar4 = puVar4 + 1;
    do {
      *puVar3 = rglString_base::vftable;
      *(undefined8 *)(lVar6 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar4) = 0;
      *puVar3 = rglVarString::vftable;
      *(undefined8 *)(lVar6 + 0x10 + (longlong)puVar4) = 0;
      *(undefined8 *)(lVar6 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar4) = 0;
      *(undefined4 *)(lVar6 + 8 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 1);
      *(undefined8 *)(lVar6 + (longlong)puVar4) = *puVar4;
      *(undefined4 *)(lVar6 + 0x14 + (longlong)puVar4) = *(undefined4 *)((longlong)puVar4 + 0x14);
      *(undefined4 *)(lVar6 + 0x10 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 2);
      *(undefined4 *)(puVar4 + 1) = 0;
      *puVar4 = 0;
      puVar4[2] = 0;
      *(undefined4 *)(lVar6 + 0x18 + (longlong)puVar4) = *(undefined4 *)(puVar4 + 3);
      puVar3 = puVar3 + 5;
      puVar1 = puVar4 + 4;
      puVar4 = puVar4 + 5;
    } while (puVar1 != puVar7);
  }
  *puVar3 = rglString_base::vftable;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  *puVar3 = rglVarString::vftable;
  puVar3[3] = 0;
  puVar3[1] = 0;
  *(undefined4 *)(puVar3 + 2) = 0;
  *(undefined4 *)(puVar3 + 2) = *(undefined4 *)(param_2 + 0x10);
  puVar3[1] = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)((longlong)puVar3 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(puVar3 + 3) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(param_2 + 0x20);
  puVar7 = (undefined8 *)param_1[1];
  puVar4 = (undefined8 *)*param_1;
  if (puVar4 != puVar7) {
    do {
      *puVar4 = rglVarString::vftable;
      if (puVar4[1] != 0) {
        FUN_18074b280();
      }
      puVar4[1] = 0;
      *(undefined4 *)(puVar4 + 3) = 0;
      *puVar4 = rglString_base::vftable;
      puVar4 = puVar4 + 5;
    } while (puVar4 != puVar7);
    puVar4 = (undefined8 *)*param_1;
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  *param_1 = (longlong)puVar2;
  param_1[1] = (longlong)(puVar3 + 5);
  param_1[2] = (longlong)(puVar2 + lVar5 * 5);
  return;
}




// Function: call_held_object_release
// Purpose: Release call held object.
// Description: Performs the `call_held_object_release` operation. Decompiled signature: `void call_held_object_release(longlong param_1)`.
/* call_held_object_release @ 0x18005cd20 */

void call_held_object_release(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  return;
}




// Function: var_string_list_destroy_d
// Purpose: Destroy var string list d.
// Description: Performs the `var_string_list_destroy_d` operation. Decompiled signature: `void var_string_list_destroy_d(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)`.
/* var_string_list_destroy_d @ 0x18005cd50 */

void var_string_list_destroy_d(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      var_string_list_destroy_d(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if (param_2[8] != 0) {
        FUN_18074b280();
      }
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




// Function: tree_destroy_recursive
// Purpose: Destroy tree recursive.
// Description: Performs the `tree_destroy_recursive` operation. Decompiled signature: `void tree_destroy_recursive(undefined8 param_1,undefined8 *param_2)`.
/* tree_destroy_recursive @ 0x18005ce10 */

void tree_destroy_recursive(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  
  while (param_2 != (undefined8 *)0x0) {
    tree_destroy_recursive(param_1,*param_2);
    puVar1 = (undefined8 *)param_2[1];
    varstring_pair_dtor(param_2);
    FUN_18074b280(param_2);
    param_2 = puVar1;
  }
  return;
}




// Function: var_string_holder_destroy
// Purpose: Destroy var string holder.
// Description: Performs the `var_string_holder_destroy` operation. Decompiled signature: `void var_string_holder_destroy(undefined8 param_1,longlong param_2)`.
/* var_string_holder_destroy @ 0x18005ce70 */

void var_string_holder_destroy(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x40) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_2 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x20) = rglString_base::vftable;
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return;
}




// Function: float_block_pool_alloc
// Purpose: Allocate float block pool.
// Description: Performs the `float_block_pool_alloc` operation. Decompiled signature: `longlong * float_block_pool_alloc(longlong param_1,longlong *param_2)`.
/* float_block_pool_alloc @ 0x18005cf00 */

longlong * float_block_pool_alloc(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  uVar4 = 0;
  iVar2 = _Mtx_lock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) == lVar1) {
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,0x20,uVar4,uVar5);
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<float>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  else {
    plVar3 = *(longlong **)(lVar1 + -8);
    *(longlong *)(param_1 + 200) = lVar1 + -8;
    plVar3[1] = -0x5a5a5a5a5a5a5a5b;
    plVar3[2] = -0x5a5a5a5a5a5a5a5b;
    plVar3[3] = -0x5a5a5a5a5a5a5a5b;
    plVar3[4] = -0x5a5a5a5a5a5a5a5b;
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMemory_block_typeless::vftable;
    plVar3[2] = 0;
    plVar3[3] = 0;
    *(undefined1 *)(plVar3 + 4) = 0;
    *plVar3 = (longlong)rglMemory_block<float>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




// Function: vector_insert_pointers
// Purpose: Insert vector pointers.
// Description: Performs the `vector_insert_pointers` operation. Decompiled signature: `void vector_insert_pointers(longlong *param_1,void *param_2,void *param_3,void *param_4)`.
/* vector_insert_pointers @ 0x18005d080 */

void vector_insert_pointers(longlong *param_1,void *param_2,void *param_3,void *param_4)

{
  void *pvVar1;
  void *pvVar2;
  longlong lVar3;
  void *pvVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  size_t _Size;
  size_t sVar7;
  
  if (param_3 != param_4) {
    pvVar1 = (void *)param_1[1];
    sVar7 = (longlong)param_4 - (longlong)param_3;
    uVar6 = (longlong)sVar7 >> 3;
    if ((ulonglong)(param_1[2] - (longlong)pvVar1 >> 3) < uVar6) {
      pvVar4 = (void *)*param_1;
      lVar3 = (longlong)pvVar1 - (longlong)pvVar4 >> 3;
      uVar5 = lVar3 * 2;
      if (lVar3 == 0) {
        uVar5 = 1;
      }
      if (uVar5 <= lVar3 + uVar6) {
        uVar5 = lVar3 + uVar6;
      }
      if (uVar5 == 0) {
        pvVar1 = (void *)0x0;
      }
      else {
        pvVar1 = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar5 * 8,(char)param_1[3]);
        pvVar4 = (void *)*param_1;
      }
      pvVar2 = pvVar1;
      if (pvVar4 != param_2) {
        pvVar2 = memmove(pvVar1,pvVar4,(longlong)param_2 - (longlong)pvVar4);
        pvVar2 = (void *)((longlong)pvVar2 + ((longlong)param_2 - (longlong)pvVar4 >> 3) * 8);
      }
      pvVar4 = memmove(pvVar2,param_3,sVar7);
      pvVar4 = (void *)((longlong)pvVar4 + uVar6 * 8);
      if (param_2 != (void *)param_1[1]) {
        sVar7 = param_1[1] - (longlong)param_2;
        pvVar4 = memmove(pvVar4,param_2,sVar7);
        pvVar4 = (void *)((longlong)pvVar4 + ((longlong)sVar7 >> 3) * 8);
      }
      if (*param_1 != 0) {
        FUN_18074b280();
      }
      *param_1 = (longlong)pvVar1;
      param_1[2] = (longlong)((longlong)pvVar1 + uVar5 * 8);
      param_1[1] = (longlong)pvVar4;
    }
    else {
      uVar5 = (longlong)pvVar1 - (longlong)param_2 >> 3;
      if (uVar6 < uVar5) {
        pvVar4 = (void *)((longlong)pvVar1 + uVar6 * -8);
        if (pvVar4 != pvVar1) {
          memmove(pvVar1,pvVar4,uVar6 * 8);
          pvVar1 = (void *)param_1[1];
        }
        _Size = (longlong)pvVar1 + (uVar6 * -8 - (longlong)param_2);
        memmove((void *)((longlong)pvVar1 - (_Size & 0xfffffffffffffff8)),param_2,_Size);
        memmove(param_2,param_3,sVar7);
        param_1[1] = param_1[1] + uVar6 * 8;
      }
      else {
        pvVar4 = (void *)((longlong)param_3 + uVar5 * 8);
        if (pvVar4 != param_4) {
          memmove(pvVar1,pvVar4,(longlong)param_4 - (longlong)pvVar4);
          pvVar1 = (void *)param_1[1];
        }
        if (param_2 != pvVar1) {
          memmove((void *)((longlong)pvVar1 + (uVar6 - uVar5) * 8),param_2,
                  (longlong)pvVar1 - (longlong)param_2);
        }
        memmove((void *)((longlong)param_2 +
                        (uVar5 - ((longlong)pvVar4 - (longlong)param_3 >> 3)) * 8),param_3,
                (longlong)pvVar4 - (longlong)param_3);
        param_1[1] = param_1[1] + uVar6 * 8;
      }
    }
  }
  return;
}




// Function: string_vector_and_holder_destroy
// Purpose: Destroy string vector and holder.
// Description: Performs the `string_vector_and_holder_destroy` operation. Decompiled signature: `void string_vector_and_holder_destroy(longlong param_1)`.
/* string_vector_and_holder_destroy @ 0x18005d280 */

void string_vector_and_holder_destroy(longlong param_1)

{
  string_struct_vector_destroy();
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  return;
}




// Function: string_member_release
// Purpose: Release string member.
// Description: Performs the `string_member_release` operation. Decompiled signature: `void string_member_release(undefined8 *param_1)`.
/* string_member_release @ 0x18005d2e0 */

void string_member_release(undefined8 *param_1)

{
  if ((longlong *)param_1[0x13] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x13] + 0x38))();
  }
  *param_1 = rglString_base::vftable;
  return;
}




// Function: var_string_field_destroy
// Purpose: Destroy var string field.
// Description: Performs the `var_string_field_destroy` operation. Decompiled signature: `void var_string_field_destroy(undefined8 *param_1)`.
/* var_string_field_destroy @ 0x18005d320 */

void var_string_field_destroy(undefined8 *param_1)

{
  string_registry_destroy(param_1 + 4);
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




// Function: var_string_field_destroy_b
// Purpose: Destroy var string field b.
// Description: Performs the `var_string_field_destroy_b` operation. Decompiled signature: `void var_string_field_destroy_b(undefined8 *param_1)`.
/* var_string_field_destroy_b @ 0x18005d380 */

void var_string_field_destroy_b(undefined8 *param_1)

{
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




// Function: vector_destroy_call
// Purpose: Destroy vector call.
// Description: Performs the `vector_destroy_call` operation. Decompiled signature: `void vector_destroy_call(void)`.
/* vector_destroy_call @ 0x18005d3f0 */

void vector_destroy_call(void)

{
  string_struct_vector_destroy();
  return;
}




// Function: string_registry_destroy
// Purpose: Destroy string registry.
// Description: Performs the `string_registry_destroy` operation. Decompiled signature: `void string_registry_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* string_registry_destroy @ 0x18005d410 */

void string_registry_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  _Mtx_destroy_in_situ();
  var_string_list_destroy_b(param_1 + 0xf0,*(undefined8 *)(param_1 + 0x100),param_3,param_4,uVar1);
  var_string_list_destroy_b(param_1 + 0xc0,*(undefined8 *)(param_1 + 0xd0));
  var_string_list_destroy_b(param_1 + 0x90,*(undefined8 *)(param_1 + 0xa0));
  var_string_list_destroy_e(param_1 + 0x60,*(undefined8 *)(param_1 + 0x70));
  var_string_list_destroy_d(param_1 + 0x30,*(undefined8 *)(param_1 + 0x40));
  var_string_list_destroy_e(param_1,*(undefined8 *)(param_1 + 0x10));
  return;
}




// Function: string_list_destroy_call
// Purpose: Destroy string list call.
// Description: Performs the `string_list_destroy_call` operation. Decompiled signature: `void string_list_destroy_call(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* string_list_destroy_call @ 0x18005d4c0 */

void string_list_destroy_call(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_e(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: string_list_destroy_call_b
// Purpose: Destroy string list call b.
// Description: Performs the `string_list_destroy_call_b` operation. Decompiled signature: `void string_list_destroy_call_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* string_list_destroy_call_b @ 0x18005d4f0 */

void string_list_destroy_call_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_e(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: invoke_first_virtual
// Purpose: Invoke first virtual.
// Description: Performs the `invoke_first_virtual` operation. Decompiled signature: `void invoke_first_virtual(undefined8 param_1,undefined8 *param_2)`.
/* invoke_first_virtual @ 0x18005d560 */

void invoke_first_virtual(undefined8 param_1,undefined8 *param_2)

{
  (*(code *)*param_2)();
  return;
}




// Function: granite_terrain_init
// Purpose: Initialize granite terrain.
// Description: Performs the `granite_terrain_init` operation. Decompiled signature: `void granite_terrain_init(longlong *param_1)`.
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




// Function: string_map_find_node
// Purpose: Find/locate string map node.
// Description: Performs the `string_map_find_node` operation. Decompiled signature: `undefined8 * string_map_find_node(undefined8 *param_1,undefined1 *param_2,longlong param_3)`.
/* string_map_find_node @ 0x18005d720 */

undefined8 * string_map_find_node(undefined8 *param_1,undefined1 *param_2,longlong param_3)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  byte *pbVar6;
  longlong lVar7;
  
  bVar2 = true;
  puVar4 = (undefined8 *)param_1[2];
  puVar3 = param_1;
  while (puVar4 != (undefined8 *)0x0) {
    puVar3 = puVar4;
    if (*(int *)(puVar4 + 6) == 0) {
      bVar2 = false;
LAB_18005d752:
      puVar4 = (undefined8 *)*puVar4;
    }
    else {
      if (*(int *)(param_3 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar6 = (byte *)puVar4[5];
        lVar7 = *(longlong *)(param_3 + 8) - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar5 = (uint)pbVar6[lVar7];
          if (bVar1 != uVar5) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar5 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar5);
      }
      if (!bVar2) goto LAB_18005d752;
      puVar4 = (undefined8 *)puVar4[1];
    }
  }
  puVar4 = puVar3;
  if (bVar2) {
    if (puVar3 == (undefined8 *)param_1[1]) {
      *param_2 = 1;
      return puVar3;
    }
    puVar4 = (undefined8 *)FUN_180772390(puVar3);
  }
  if (*(int *)(param_3 + 0x10) != 0) {
    if (*(int *)(puVar4 + 6) != 0) {
      pbVar6 = *(byte **)(param_3 + 8);
      lVar7 = puVar4[5] - (longlong)pbVar6;
      do {
        bVar1 = *pbVar6;
        uVar5 = (uint)pbVar6[lVar7];
        if (bVar1 != uVar5) break;
        pbVar6 = pbVar6 + 1;
      } while (uVar5 != 0);
      if ((int)(bVar1 - uVar5) < 1) goto LAB_18005d816;
    }
    *param_2 = 1;
    return puVar3;
  }
LAB_18005d816:
  *param_2 = 0;
  return puVar4;
}




// Function: string_struct_vector_destroy
// Purpose: Destroy string struct vector.
// Description: Performs the `string_struct_vector_destroy` operation. Decompiled signature: `void string_struct_vector_destroy(longlong *param_1)`.
/* string_struct_vector_destroy @ 0x18005d830 */

void string_struct_vector_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x548) {
    string_struct_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: string_list_destroy_call_c
// Purpose: Destroy string list call c.
// Description: Performs the `string_list_destroy_call_c` operation. Decompiled signature: `void string_list_destroy_call_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* string_list_destroy_call_c @ 0x18005d8a0 */

void string_list_destroy_call_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  var_string_list_destroy_e(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: copy_int_elements
// Purpose: Copy int elements.
// Description: Performs the `copy_int_elements` operation. Decompiled signature: `void * copy_int_elements(void *param_1,void *param_2,void *param_3)`.
/* copy_int_elements @ 0x18005d8c0 */

void * copy_int_elements(void *param_1,void *param_2,void *param_3)

{
  if (param_1 != param_2) {
    param_3 = memmove(param_3,param_1,(longlong)param_2 - (longlong)param_1);
    param_3 = (void *)((longlong)param_3 + ((longlong)param_2 - (longlong)param_1 >> 2) * 4);
  }
  return param_3;
}




// Function: var_string_field_destroy_c
// Purpose: Destroy var string field c.
// Description: Performs the `var_string_field_destroy_c` operation. Decompiled signature: `void var_string_field_destroy_c(undefined8 *param_1)`.
/* var_string_field_destroy_c @ 0x18005d8f0 */

void var_string_field_destroy_c(undefined8 *param_1)

{
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




// Function: var_string_list_destroy_e
// Purpose: Destroy var string list e.
// Description: Performs the `var_string_list_destroy_e` operation. Decompiled signature: `void var_string_list_destroy_e(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)`.
/* var_string_list_destroy_e @ 0x18005d960 */

void var_string_list_destroy_e(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      var_string_list_destroy_e(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      physx_callback_tree_destroy();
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




// Function: hashtable_rehash
// Purpose: Implements `hashtable_rehash` as named in the decompiled source.
// Description: Performs the `hashtable_rehash` operation. Decompiled signature: `void hashtable_rehash(longlong param_1,ulonglong param_2)`.
/* hashtable_rehash @ 0x18005da20 */

void hashtable_rehash(longlong param_1,ulonglong param_2)

{
  size_t _Size;
  void *_Dst;
  ulonglong *puVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  _Size = param_2 * 8;
  _Dst = (void *)crash_write_dump(DAT_180d9d9a8,_Size + 8,8);
  memset(_Dst,0,_Size);
  *(undefined8 *)(_Size + (longlong)_Dst) = 0xffffffffffffffff;
  uVar3 = 0;
  uVar2 = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    do {
      puVar1 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
      if (puVar1 != (ulonglong *)0x0) {
        do {
          uVar2 = (puVar1[1] ^ *puVar1) % (param_2 & 0xffffffff);
          *(ulonglong *)(*(longlong *)(param_1 + 8) + uVar3 * 8) = puVar1[3];
          puVar1[3] = *(ulonglong *)((longlong)_Dst + uVar2 * 8);
          *(ulonglong **)((longlong)_Dst + uVar2 * 8) = puVar1;
          puVar1 = *(ulonglong **)(*(longlong *)(param_1 + 8) + uVar3 * 8);
        } while (puVar1 != (ulonglong *)0x0);
      }
      uVar2 = *(ulonglong *)(param_1 + 0x10);
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if ((1 < uVar2) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
  }
  *(ulonglong *)(param_1 + 0x10) = param_2;
  *(void **)(param_1 + 8) = _Dst;
  return;
}




// Function: string_struct_destroy
// Purpose: Destroy string struct.
// Description: Performs the `string_struct_destroy` operation. Decompiled signature: `void string_struct_destroy(undefined8 *param_1)`.
/* string_struct_destroy @ 0x18005db20 */

void string_struct_destroy(undefined8 *param_1)

{
  _eh_vector_destructor_iterator_(param_1 + 0x7d,0x58,4,rgl_string_base_dtor);
  _eh_vector_destructor_iterator_(param_1 + 0x51,0x58,4,rgl_string_base_dtor);
  _eh_vector_destructor_iterator_(param_1 + 0x11,0x20,0x10,vector_destroy_call_b);
  param_1[8] = rglVarString::vftable;
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[8] = rglString_base::vftable;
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




// Function: var_string_field_destroy_d
// Purpose: Destroy var string field d.
// Description: Performs the `var_string_field_destroy_d` operation. Decompiled signature: `void var_string_field_destroy_d(undefined8 *param_1)`.
/* var_string_field_destroy_d @ 0x18005dc30 */

void var_string_field_destroy_d(undefined8 *param_1)

{
  physx_callback_tree_destroy();
  *param_1 = rglVarString::vftable;
  if (param_1[1] != 0) {
    FUN_18074b280();
  }
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = rglString_base::vftable;
  return;
}




// Function: vector_destroy_call_b
// Purpose: Destroy vector call b.
// Description: Performs the `vector_destroy_call_b` operation. Decompiled signature: `void vector_destroy_call_b(void)`.
/* vector_destroy_call_b @ 0x18005dc90 */

void vector_destroy_call_b(void)

{
  string_struct_vector_destroy_b();
  return;
}




// Function: string_struct_vector_destroy_b
// Purpose: Destroy string struct vector b.
// Description: Performs the `string_struct_vector_destroy_b` operation. Decompiled signature: `void string_struct_vector_destroy_b(longlong *param_1)`.
/* string_struct_vector_destroy_b @ 0x18005dcb0 */

void string_struct_vector_destroy_b(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x50) {
    var_string_pair_destroy(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: var_string_pair_destroy
// Purpose: Destroy var string pair.
// Description: Performs the `var_string_pair_destroy` operation. Decompiled signature: `void var_string_pair_destroy(undefined8 *param_1)`.
/* var_string_pair_destroy @ 0x18005dd10 */

void var_string_pair_destroy(undefined8 *param_1)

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




// Function: float_block_destructor
// Purpose: Destroy/release a `float_block` instance.
// Description: Performs the `float_block_destructor` operation. Decompiled signature: `undefined8 * float_block_destructor(undefined8 *param_1,ulonglong param_2)`.
/* float_block_destructor @ 0x18005dda0 */

undefined8 * float_block_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<float>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: refcounted_object_init
// Purpose: Initialize refcounted object.
// Description: Performs the `refcounted_object_init` operation. Decompiled signature: `void refcounted_object_init(undefined8 *param_1)`.
/* refcounted_object_init @ 0x18005ddf0 */

void refcounted_object_init(undefined8 *param_1)

{
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}




// Function: refcounted_object_destructor
// Purpose: Destroy/release a `refcounted_object` instance.
// Description: Performs the `refcounted_object_destructor` operation. Decompiled signature: `undefined8 * refcounted_object_destructor(undefined8 *param_1,ulonglong param_2)`.
/* refcounted_object_destructor @ 0x18005de20 */

undefined8 * refcounted_object_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: free_list_destroy
// Purpose: Destroy free list.
// Description: Performs the `free_list_destroy` operation. Decompiled signature: `void free_list_destroy(longlong param_1)`.
/* free_list_destroy @ 0x18005de70 */

void free_list_destroy(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  while (puVar1 != (undefined8 *)0x0) {
    puVar1 = (undefined8 *)*puVar1;
    FUN_18074b280();
  }
  _Mtx_destroy_in_situ();
  return;
}




// Function: var_string_move_range
// Purpose: Implements `var_string_move_range` as named in the decompiled source.
// Description: Performs the `var_string_move_range` operation. Decompiled signature: `undefined8 * var_string_move_range(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)`.
/* var_string_move_range @ 0x18005dec0 */

undefined8 * var_string_move_range(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  
  if (param_1 != param_2) {
    lVar3 = (longlong)param_3 - (longlong)param_1;
    puVar2 = param_1 + 1;
    do {
      *param_3 = rglString_base::vftable;
      *(undefined8 *)(lVar3 + (longlong)puVar2) = 0;
      *(undefined4 *)(lVar3 + 8 + (longlong)puVar2) = 0;
      *param_3 = rglVarString::vftable;
      *(undefined8 *)(lVar3 + 0x10 + (longlong)puVar2) = 0;
      *(undefined8 *)(lVar3 + (longlong)puVar2) = 0;
      *(undefined4 *)(lVar3 + 8 + (longlong)puVar2) = 0;
      *(undefined4 *)(lVar3 + 8 + (longlong)puVar2) = *(undefined4 *)(puVar2 + 1);
      *(undefined8 *)(lVar3 + (longlong)puVar2) = *puVar2;
      *(undefined4 *)(lVar3 + 0x14 + (longlong)puVar2) = *(undefined4 *)((longlong)puVar2 + 0x14);
      *(undefined4 *)(lVar3 + 0x10 + (longlong)puVar2) = *(undefined4 *)(puVar2 + 2);
      *(undefined4 *)(puVar2 + 1) = 0;
      *puVar2 = 0;
      puVar2[2] = 0;
      param_3 = param_3 + 4;
      puVar1 = puVar2 + 3;
      puVar2 = puVar2 + 4;
    } while (puVar1 != param_2);
  }
  return param_3;
}




// Function: var_string_vector_push_back_b
// Purpose: Push var string vector back b.
// Description: Performs the `var_string_vector_push_back_b` operation. Decompiled signature: `void var_string_vector_push_back_b(longlong *param_1,undefined8 param_2)`.
/* var_string_vector_push_back_b @ 0x18005df60 */

void var_string_vector_push_back_b(longlong *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  
  lVar3 = param_1[1];
  lVar4 = *param_1;
  lVar6 = lVar3 - lVar4 >> 5;
  if (lVar6 == 0) {
    lVar6 = 1;
  }
  else {
    lVar6 = lVar6 * 2;
    if (lVar6 == 0) {
      lVar2 = 0;
      goto LAB_18005dfc5;
    }
  }
  lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 << 5,(char)param_1[3]);
  lVar3 = param_1[1];
  lVar4 = *param_1;
LAB_18005dfc5:
  lVar3 = var_string_move_range(lVar4,lVar3,lVar2);
  FUN_180722e70(lVar3,param_2);
  puVar1 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)*param_1;
  if (puVar5 != puVar1) {
    do {
      (**(code **)*puVar5)(puVar5,0);
      puVar5 = puVar5 + 4;
    } while (puVar5 != puVar1);
    puVar5 = (undefined8 *)*param_1;
  }
  if (puVar5 != (undefined8 *)0x0) {
    FUN_18074b280(puVar5);
  }
  *param_1 = lVar2;
  param_1[2] = lVar6 * 0x20 + lVar2;
  param_1[1] = lVar3 + 0x20;
  return;
}




// Function: rgl_string_base_destructor
// Purpose: Destroy/release a `rgl_string_base` instance.
// Description: Performs the `rgl_string_base_destructor` operation. Decompiled signature: `undefined8 * rgl_string_base_destructor(undefined8 *param_1,ulonglong param_2)`.
/* rgl_string_base_destructor @ 0x18005e040 */

undefined8 * rgl_string_base_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglString_base::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: fixed_size_string_set_error_2
// Purpose: Set or update fixed size string error 2.
// Description: Performs the `fixed_size_string_set_error_2` operation. Decompiled signature: `void fixed_size_string_set_error_2(longlong param_1,char *param_2)`.
/* fixed_size_string_set_error_2 @ 0x18005e080 */

void fixed_size_string_set_error_2(longlong param_1,char *param_2)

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
  if ((int)lVar1 < 0x10) {
    *(int *)(param_1 + 0x10) = (int)lVar1;
                    /* WARNING: Could not recover jumptable at 0x00018005e0b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    strcpy_s(*(char **)(param_1 + 8),0x10,param_2);
    return;
  }
  FUN_180722320("Could not set fixed-size(%d) string to: %s",0x10,param_2);
  *(undefined4 *)(param_1 + 0x10) = 0;
  **(undefined1 **)(param_1 + 8) = 0;
  return;
}




// Function: fixed_string_set_buffer
// Purpose: Set or update fixed string buffer.
// Description: Performs the `fixed_string_set_buffer` operation. Decompiled signature: `void fixed_string_set_buffer(longlong param_1,void *param_2,int param_3)`.
/* fixed_string_set_buffer @ 0x18005e100 */

void fixed_string_set_buffer(longlong param_1,void *param_2,int param_3)

{
  if (param_3 + 1 < 0x10) {
    memcpy(*(undefined1 **)(param_1 + 8),param_2,(longlong)param_3);
    *(undefined1 *)((longlong)param_3 + *(longlong *)(param_1 + 8)) = 0;
    *(int *)(param_1 + 0x10) = param_3;
    return;
  }
  **(undefined1 **)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}




// Function: fixed_string_replace
// Purpose: Implements `fixed_string_replace` as named in the decompiled source.
// Description: Performs the `fixed_string_replace` operation. Decompiled signature: `bool fixed_string_replace(longlong param_1,char *param_2,void *param_3)`.
/* fixed_string_replace @ 0x18005e160 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool fixed_string_replace(longlong param_1,char *param_2,void *param_3)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  longlong lVar4;
  size_t _Size;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  undefined **local_70;
  char *local_68;
  int local_60;
  char local_58 [16];
  ulonglong local_48;
  
  local_78 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  local_70 = rglConstString<16>::vftable;
  local_68 = local_58;
  local_60 = 0;
  local_58[0] = '\0';
  pcVar1 = strstr(*(char **)(param_1 + 8),param_2);
  pcVar3 = local_68;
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
    memcpy(local_68,*(void **)(param_1 + 8),_Size);
    memcpy(pcVar3 + _Size,param_3,sVar2);
    pcVar3 = pcVar3 + _Size + sVar2;
    sVar2 = (*(uint *)(param_1 + 0x10) - _Size) - lVar4;
    if (sVar2 != 0) {
      memcpy(pcVar3,(void *)(*(longlong *)(param_1 + 8) + _Size + lVar4),sVar2);
      pcVar3 = pcVar3 + sVar2;
    }
    local_60 = (int)pcVar3 - (int)local_68;
    *pcVar3 = '\0';
    *(int *)(param_1 + 0x10) = local_60;
    pcVar3 = "";
    if (local_68 != (char *)0x0) {
      pcVar3 = local_68;
    }
    strcpy_s(*(char **)(param_1 + 8),0x10,pcVar3);
  }
  return pcVar1 != (char *)0x0;
}




// Function: pool_allocator_free
// Purpose: Free pool allocator.
// Description: Performs the `pool_allocator_free` operation. Decompiled signature: `void pool_allocator_free(undefined8 *param_1)`.
/* pool_allocator_free @ 0x18005e2e0 */

void pool_allocator_free(undefined8 *param_1)

{
  int *piVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  uVar3 = (ulonglong)param_1 & 0xffffffffffc00000;
  if (uVar3 != 0) {
    lVar2 = uVar3 + 0x80 + ((longlong)param_1 - uVar3 >> 0x10) * 0x50;
    lVar2 = lVar2 - (ulonglong)*(uint *)(lVar2 + 4);
    if ((Self == *(void **)(uVar3 + 0x70)) && (*(char *)(lVar2 + 0xe) == '\0')) {
      *param_1 = *(undefined8 *)(lVar2 + 0x20);
      *(undefined8 **)(lVar2 + 0x20) = param_1;
      piVar1 = (int *)(lVar2 + 0x18);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_180749fb0();
        return;
      }
    }
    else {
      FUN_18074b1f0(uVar3,CONCAT71((int7)((ulonglong)Self >> 8),Self == *(void **)(uVar3 + 0x70)),
                    param_1,uVar3,0xfffffffffffffffe);
    }
  }
  return;
}




// Function: init_pointer_field
// Purpose: Initialize pointer field.
// Description: Performs the `init_pointer_field` operation. Decompiled signature: `longlong init_pointer_field(longlong param_1)`.
/* init_pointer_field @ 0x18005e2f0 */

longlong init_pointer_field(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = 0;
  return param_1;
}




// Function: atomic_state_set
// Purpose: Set or update atomic state.
// Description: Performs the `atomic_state_set` operation. Decompiled signature: `uint atomic_state_set(uint *param_1,int param_2)`.
/* atomic_state_set @ 0x18005e300 */

uint atomic_state_set(uint *param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    uVar1 = param_2 - 3;
    if ((uVar1 & 0xfffffffd) != 0) {
      return uVar1;
    }
    if (param_2 != 3) {
      if (param_2 != 5) {
        return uVar1;
      }
      LOCK();
      uVar1 = *param_1;
      *param_1 = 0;
      UNLOCK();
      return uVar1;
    }
  }
  *param_1 = 0;
  return 0;
}




// Function: anim_manager_buffer_alloc
// Purpose: Allocate anim manager buffer.
// Description: Performs the `anim_manager_buffer_alloc` operation. Decompiled signature: `void anim_manager_buffer_alloc(void)`.
/* anim_manager_buffer_alloc @ 0x18005e330 */

void anim_manager_buffer_alloc(void)

{
  longlong lVar1;
  
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x1ae8,10);
  if (lVar1 == 0) {
    return;
  }
  *(undefined8 *)(lVar1 + 0x100) = 0;
  *(undefined8 *)(lVar1 + 0x108) = 0;
  *(undefined4 *)(lVar1 + 0x130) = 0;
  *(undefined8 *)(lVar1 + 0x138) = 0;
  *(undefined2 *)(lVar1 + 0x140) = 0x100;
  *(undefined8 *)(lVar1 + 0x248) = 0;
  *(undefined8 *)(lVar1 + 0x250) = 0;
  *(undefined4 *)(lVar1 + 0x278) = 0;
  *(undefined8 *)(lVar1 + 0x280) = 0;
  *(undefined2 *)(lVar1 + 0x288) = 0x100;
  *(undefined8 *)(lVar1 + 0x390) = 0;
  *(undefined8 *)(lVar1 + 0x398) = 0;
  *(undefined4 *)(lVar1 + 0x3c0) = 0;
  *(undefined8 *)(lVar1 + 0x3c8) = 0;
  *(undefined2 *)(lVar1 + 0x3d0) = 0x100;
  *(undefined8 *)(lVar1 + 0x4d8) = 0;
  *(undefined8 *)(lVar1 + 0x4e0) = 0;
  *(undefined4 *)(lVar1 + 0x508) = 0;
  *(undefined8 *)(lVar1 + 0x510) = 0;
  *(undefined2 *)(lVar1 + 0x518) = 0x100;
  *(undefined8 *)(lVar1 + 0x620) = 0;
  *(undefined8 *)(lVar1 + 0x628) = 0;
  *(undefined4 *)(lVar1 + 0x650) = 0;
  *(undefined8 *)(lVar1 + 0x658) = 0;
  *(undefined2 *)(lVar1 + 0x660) = 0x100;
  *(undefined8 *)(lVar1 + 0x768) = 0;
  *(undefined8 *)(lVar1 + 0x770) = 0;
  *(undefined4 *)(lVar1 + 0x798) = 0;
  *(undefined8 *)(lVar1 + 0x7a0) = 0;
  *(undefined2 *)(lVar1 + 0x7a8) = 0x100;
  *(undefined8 *)(lVar1 + 0x8b0) = 0;
  *(undefined8 *)(lVar1 + 0x8b8) = 0;
  *(undefined4 *)(lVar1 + 0x8e0) = 0;
  *(undefined8 *)(lVar1 + 0x8e8) = 0;
  *(undefined2 *)(lVar1 + 0x8f0) = 0x100;
  *(undefined8 *)(lVar1 + 0x9f8) = 0;
  *(undefined8 *)(lVar1 + 0xa00) = 0;
  *(undefined4 *)(lVar1 + 0xa28) = 0;
  *(undefined8 *)(lVar1 + 0xa30) = 0;
  *(undefined2 *)(lVar1 + 0xa38) = 0x100;
  *(undefined8 *)(lVar1 + 0xb40) = 0;
  *(undefined8 *)(lVar1 + 0xb48) = 0;
  *(undefined4 *)(lVar1 + 0xb70) = 0;
  *(undefined8 *)(lVar1 + 0xb78) = 0;
  *(undefined2 *)(lVar1 + 0xb80) = 0x100;
  *(undefined8 *)(lVar1 + 0xc88) = 0;
  *(undefined8 *)(lVar1 + 0xc90) = 0;
  *(undefined4 *)(lVar1 + 0xcb8) = 0;
  *(undefined8 *)(lVar1 + 0xcc0) = 0;
  *(undefined2 *)(lVar1 + 0xcc8) = 0x100;
  *(undefined8 *)(lVar1 + 0xdd0) = 0;
  *(undefined8 *)(lVar1 + 0xdd8) = 0;
  *(undefined4 *)(lVar1 + 0xe00) = 0;
  *(undefined8 *)(lVar1 + 0xe08) = 0;
  *(undefined2 *)(lVar1 + 0xe10) = 0x100;
  *(undefined8 *)(lVar1 + 0xf18) = 0;
  *(undefined8 *)(lVar1 + 0xf20) = 0;
  *(undefined4 *)(lVar1 + 0xf48) = 0;
  *(undefined8 *)(lVar1 + 0xf50) = 0;
  *(undefined2 *)(lVar1 + 0xf58) = 0x100;
  *(undefined8 *)(lVar1 + 0x1060) = 0;
  *(undefined8 *)(lVar1 + 0x1068) = 0;
  *(undefined4 *)(lVar1 + 0x1090) = 0;
  *(undefined8 *)(lVar1 + 0x1098) = 0;
  *(undefined2 *)(lVar1 + 0x10a0) = 0x100;
  *(undefined8 *)(lVar1 + 0x11a8) = 0;
  *(undefined8 *)(lVar1 + 0x11b0) = 0;
  *(undefined4 *)(lVar1 + 0x11d8) = 0;
  *(undefined8 *)(lVar1 + 0x11e0) = 0;
  *(undefined2 *)(lVar1 + 0x11e8) = 0x100;
  *(undefined8 *)(lVar1 + 0x12f0) = 0;
  *(undefined8 *)(lVar1 + 0x12f8) = 0;
  *(undefined4 *)(lVar1 + 0x1320) = 0;
  *(undefined8 *)(lVar1 + 0x1328) = 0;
  *(undefined2 *)(lVar1 + 0x1330) = 0x100;
  *(undefined8 *)(lVar1 + 0x1438) = 0;
  *(undefined8 *)(lVar1 + 0x1440) = 0;
  *(undefined4 *)(lVar1 + 0x1468) = 0;
  *(undefined8 *)(lVar1 + 0x1470) = 0;
  *(undefined2 *)(lVar1 + 0x1478) = 0x100;
  *(undefined8 *)(lVar1 + 0x1580) = 0;
  *(undefined8 *)(lVar1 + 0x1588) = 0;
  *(undefined4 *)(lVar1 + 0x15b0) = 0;
  *(undefined8 *)(lVar1 + 0x15b8) = 0;
  *(undefined2 *)(lVar1 + 0x15c0) = 0x100;
  *(undefined8 *)(lVar1 + 0x16c8) = 0;
  *(undefined8 *)(lVar1 + 0x16d0) = 0;
  *(undefined4 *)(lVar1 + 0x16f8) = 0;
  *(undefined8 *)(lVar1 + 0x1700) = 0;
  *(undefined2 *)(lVar1 + 0x1708) = 0x100;
  *(undefined8 *)(lVar1 + 0x1810) = 0;
  *(undefined8 *)(lVar1 + 0x1818) = 0;
  *(undefined4 *)(lVar1 + 0x1840) = 0;
  *(undefined8 *)(lVar1 + 0x1848) = 0;
  *(undefined2 *)(lVar1 + 0x1850) = 0x100;
  *(undefined8 *)(lVar1 + 0x1958) = 0;
  *(undefined8 *)(lVar1 + 0x1960) = 0;
  *(undefined4 *)(lVar1 + 0x1988) = 0;
  *(undefined8 *)(lVar1 + 0x1990) = 0;
  *(undefined2 *)(lVar1 + 0x1998) = 0x100;
  *(undefined8 *)(lVar1 + 0x1aa0) = 0;
  *(undefined8 *)(lVar1 + 0x1aa8) = 0;
  *(undefined4 *)(lVar1 + 0x1ad0) = 0;
  *(undefined8 *)(lVar1 + 0x1ad8) = 0;
  *(undefined2 *)(lVar1 + 0x1ae0) = 0x100;
  return;
}




// Function: anim_memory_manager_destroy
// Purpose: Destroy anim memory manager.
// Description: Performs the `anim_memory_manager_destroy` operation. Decompiled signature: `void anim_memory_manager_destroy(longlong *param_1)`.
/* anim_memory_manager_destroy @ 0x18005e650 */

void anim_memory_manager_destroy(longlong *param_1)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  if ((undefined8 *)*param_1 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)*param_1;
    do {
      puVar5 = (undefined8 *)(puVar4[1] + -8);
      if (puVar4[1] == 0) {
        puVar5 = (undefined8 *)0x0;
      }
      if ((undefined8 *)puVar4[3] != (undefined8 *)0x0) {
        *(undefined8 *)puVar4[3] = 0;
      }
      (**(code **)*puVar4)(puVar4,0);
      FUN_18074b280(puVar4);
      puVar4 = puVar5;
    } while (puVar5 != (undefined8 *)0x0);
  }
  lVar3 = param_1[6];
  if (lVar3 != 0) {
    while (lVar3 = *(longlong *)(lVar3 + 0x10), lVar3 != 0) {
      FUN_18074b280();
    }
  }
  lVar3 = param_1[5];
  while (lVar3 != 0) {
    lVar2 = *(longlong *)(lVar3 + 0x138);
    pcVar1 = (char *)(lVar3 + 0x141);
    lVar3 = lVar2;
    if (*pcVar1 != '\0') {
      FUN_18074b280();
    }
  }
  if (param_1[3] == 0) {
    return;
  }
  FUN_18074b280();
  return;
}




// Function: anim_memory_manager_finalize
// Purpose: Implements `anim_memory_manager_finalize` as named in the decompiled source.
// Description: Performs the `anim_memory_manager_finalize` operation. Decompiled signature: `void anim_memory_manager_finalize(undefined8 param_1)`.
/* anim_memory_manager_finalize @ 0x18005e730 */

void anim_memory_manager_finalize(undefined8 param_1)

{
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ();
  anim_memory_manager_destroy(param_1);
  return;
}




// Function: free_member_buffer
// Purpose: Free member buffer.
// Description: Performs the `free_member_buffer` operation. Decompiled signature: `void free_member_buffer(longlong param_1)`.
/* free_member_buffer @ 0x18005e780 */

void free_member_buffer(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: hashtable_clear_b
// Purpose: Clear/reset hashtable b.
// Description: Performs the `hashtable_clear_b` operation. Decompiled signature: `void hashtable_clear_b(longlong param_1)`.
/* hashtable_clear_b @ 0x18005e7c0 */

void hashtable_clear_b(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(param_1 + 8);
  uVar5 = 0;
  if (uVar1 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  else {
    do {
      lVar4 = *(longlong *)(lVar2 + uVar5 * 8);
      while (lVar4 != 0) {
        lVar3 = *(longlong *)(lVar4 + 0x38);
        if (*(longlong *)(lVar4 + 0x18) != 0) {
          FUN_18074b280();
        }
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




// Function: hashtable_destroy
// Purpose: Destroy hashtable.
// Description: Performs the `hashtable_destroy` operation. Decompiled signature: `void hashtable_destroy(longlong param_1)`.
/* hashtable_destroy @ 0x18005e870 */

void hashtable_destroy(longlong param_1)

{
  hashtable_clear_b();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: hashtable_destroy_b
// Purpose: Destroy hashtable b.
// Description: Performs the `hashtable_destroy_b` operation. Decompiled signature: `void hashtable_destroy_b(longlong param_1)`.
/* hashtable_destroy_b @ 0x18005e8a0 */

void hashtable_destroy_b(longlong param_1)

{
  hashtable_clear_b();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: hashtable_destroy_c
// Purpose: Destroy hashtable c.
// Description: Performs the `hashtable_destroy_c` operation. Decompiled signature: `void hashtable_destroy_c(longlong param_1)`.
/* hashtable_destroy_c @ 0x18005e8e0 */

void hashtable_destroy_c(longlong param_1)

{
  hashtable_clear_b();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: memory_block_deleting_destructor
// Purpose: Destroy and deallocate a `memory_block` instance.
// Description: Performs the `memory_block_deleting_destructor` operation. Decompiled signature: `void * memory_block_deleting_destructor(void *param_1,ulonglong param_2)`.
/* memory_block_deleting_destructor @ 0x18005e920 */

void * memory_block_deleting_destructor(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: anim_memory_manager_constructor
// Purpose: Construct/initialize a new `anim_memory_manager` instance.
// Description: Performs the `anim_memory_manager_constructor` operation. Decompiled signature: `undefined8 * anim_memory_manager_constructor(undefined8 *param_1)`.
/* anim_memory_manager_constructor @ 0x18005e970 */

undefined8 * anim_memory_manager_constructor(undefined8 *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong *_Dst;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  longlong lVar8;
  
  uVar3 = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  puVar5 = param_1 + 0xb;
  lVar8 = 0x20;
  lVar6 = 0x20;
  puVar7 = puVar5;
  do {
    init_pointer_field(puVar7);
    puVar7 = puVar7 + 2;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  *(undefined8 *)((longlong)param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  param_1[7] = 0;
  param_1[8] = 0x20;
  param_1[9] = puVar5;
  do {
    *(undefined4 *)puVar5 = 0;
    puVar5 = puVar5 + 2;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  param_1[10] = 0;
  param_1[6] = param_1 + 8;
  param_1[4] = 0x15;
  lVar6 = anim_manager_buffer_alloc();
  param_1[3] = lVar6;
  if (lVar6 == 0) {
    param_1[4] = 0;
    uVar2 = uVar3;
  }
  else {
    uVar2 = param_1[4];
  }
  uVar4 = uVar3;
  if (uVar2 != 0) {
    do {
      *(undefined1 *)(uVar4 + 0x141 + param_1[3]) = 0;
      uVar3 = uVar3 + 1;
      uVar4 = uVar4 + 0x148;
    } while (uVar3 < (ulonglong)param_1[4]);
  }
  _Cnd_init_in_situ();
  _Mtx_init_in_situ(param_1 + 0x56,2);
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  *(undefined4 *)(param_1 + 99) = 3;
  param_1[0x65] = 0;
  *(undefined4 *)(param_1 + 0x6a) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x354) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x35c) = 3;
  param_1[0x68] = 1;
  param_1[0x67] = &DAT_180cea000;
  param_1[0x69] = 0;
  *(undefined4 *)(param_1 + 0x6b) = 0;
  _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,200,8,4);
  memset(_Dst,0,200);
  concurrent_task_base_init(_Dst);
  *_Dst = (longlong)rglAnimation_memory_manager_task::vftable;
  (**(code **)(*_Dst + 0x28))(_Dst);
  plVar1 = (longlong *)param_1[0x65];
  param_1[0x65] = _Dst;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return param_1;
}




// Function: editor_config_destructor
// Purpose: Destroy/release a `editor_config` instance.
// Description: Performs the `editor_config_destructor` operation. Decompiled signature: `undefined8 * editor_config_destructor(undefined8 *param_1,ulonglong param_2)`.
/* editor_config_destructor @ 0x18005eb80 */

undefined8 * editor_config_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglEditor_config::vftable;
  config_field_destructor(param_1 + 0xb2);
  config_field_destructor(param_1 + 0xa4);
  varstring_array6_dtor(param_1 + 0x8c);
  config_field_destructor(param_1 + 0x7e);
  config_field_destructor(param_1 + 0x70);
  config_field_destructor(param_1 + 0x62);
  config_field_destructor(param_1 + 0x54);
  config_field_destructor(param_1 + 0x46);
  config_field_destructor(param_1 + 0x38);
  config_field_destructor(param_1 + 0x2a);
  config_field_destructor(param_1 + 0x1c);
  option_file_base_destructor(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: editor_config_constructor
// Purpose: Construct/initialize a new `editor_config` instance.
// Description: Performs the `editor_config_constructor` operation. Decompiled signature: `undefined8 *`.
/* editor_config_constructor @ 0x18005ec60 */

undefined8 *
editor_config_constructor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  code *pcVar3;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0xfffffffffffffffe);
  *pcVar2 = '\0';
  local_48 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_Editor_config_180adff98._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_Editor_config_180adff98._8_4_;
  *(undefined2 *)(pcVar2 + 0xc) = s_Editor_config_180adff98._12_2_;
  local_40 = 0xd;
  local_38._0_4_ = uVar1;
  option_file_base_init(param_1,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  *param_1 = rglEditor_config::vftable;
  param_1[0x1d] = rglString_base::vftable;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x1d] = rglVarString::vftable;
  param_1[0x20] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = rglString_base::vftable;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x21] = rglVarString::vftable;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = _guard_check_icall;
  param_1[0x2b] = rglString_base::vftable;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2b] = rglVarString::vftable;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2f] = rglString_base::vftable;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x2f] = rglVarString::vftable;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = _guard_check_icall;
  param_1[0x39] = rglString_base::vftable;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x39] = rglVarString::vftable;
  param_1[0x3c] = 0;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = rglString_base::vftable;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x3d] = rglVarString::vftable;
  param_1[0x40] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = _guard_check_icall;
  param_1[0x47] = rglString_base::vftable;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x47] = rglVarString::vftable;
  param_1[0x4a] = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x4b] = rglString_base::vftable;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x4b] = rglVarString::vftable;
  param_1[0x4e] = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x52] = 0;
  param_1[0x53] = _guard_check_icall;
  param_1[0x55] = rglString_base::vftable;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x55] = rglVarString::vftable;
  param_1[0x58] = 0;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x59] = rglString_base::vftable;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x59] = rglVarString::vftable;
  param_1[0x5c] = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x60] = 0;
  param_1[0x61] = _guard_check_icall;
  param_1[99] = rglString_base::vftable;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[99] = rglVarString::vftable;
  param_1[0x66] = 0;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x67] = rglString_base::vftable;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x67] = rglVarString::vftable;
  param_1[0x6a] = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x6e] = 0;
  pcVar3 = _guard_check_icall;
  param_1[0x6f] = _guard_check_icall;
  param_1[0x71] = rglString_base::vftable;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x71] = rglVarString::vftable;
  param_1[0x74] = 0;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x75] = rglString_base::vftable;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x75] = rglVarString::vftable;
  param_1[0x78] = 0;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = _guard_check_icall;
  param_1[0x7f] = rglString_base::vftable;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x7f] = rglVarString::vftable;
  param_1[0x82] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x83] = rglString_base::vftable;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x83] = rglVarString::vftable;
  param_1[0x86] = 0;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = _guard_check_icall;
  varstring_array6_ctor(param_1 + 0x8c);
  param_1[0xa5] = rglString_base::vftable;
  param_1[0xa6] = 0;
  *(undefined4 *)(param_1 + 0xa7) = 0;
  param_1[0xa5] = rglVarString::vftable;
  param_1[0xa8] = 0;
  param_1[0xa6] = 0;
  *(undefined4 *)(param_1 + 0xa7) = 0;
  param_1[0xa9] = rglString_base::vftable;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xa9] = rglVarString::vftable;
  param_1[0xac] = 0;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = _guard_check_icall;
  param_1[0xb3] = rglString_base::vftable;
  param_1[0xb4] = 0;
  *(undefined4 *)(param_1 + 0xb5) = 0;
  param_1[0xb3] = rglVarString::vftable;
  param_1[0xb6] = 0;
  param_1[0xb4] = 0;
  *(undefined4 *)(param_1 + 0xb5) = 0;
  param_1[0xb7] = rglString_base::vftable;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xb7] = rglVarString::vftable;
  param_1[0xba] = 0;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = pcVar3;
  return param_1;
}




// Function: dev_config_deleting_destructor
// Purpose: Destroy and deallocate a `dev_config` instance.
// Description: Performs the `dev_config_deleting_destructor` operation. Decompiled signature: `void * dev_config_deleting_destructor(void *param_1,ulonglong param_2)`.
/* dev_config_deleting_destructor @ 0x18005f120 */

void * dev_config_deleting_destructor(void *param_1,ulonglong param_2)

{
  dev_config_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: dev_config_destructor
// Purpose: Destroy/release a `dev_config` instance.
// Description: Performs the `dev_config_destructor` operation. Decompiled signature: `void dev_config_destructor(undefined8 *param_1)`.
/* dev_config_destructor @ 0x18005f160 */

void dev_config_destructor(undefined8 *param_1)

{
  *param_1 = rglDev_config::vftable;
  config_field_destroy(param_1 + 0x135);
  config_field_destroy(param_1 + 0x126);
  config_field_destructor(param_1 + 0x118);
  config_field_destructor(param_1 + 0x10a);
  config_field_destructor(param_1 + 0xfc);
  config_field_destructor(param_1 + 0xee);
  config_field_destructor(param_1 + 0xe0);
  config_field_destructor(param_1 + 0xd2);
  config_field_destructor(param_1 + 0xc4);
  config_field_destructor(param_1 + 0xb6);
  config_field_destructor(param_1 + 0xa8);
  config_field_destructor(param_1 + 0x9a);
  config_field_destructor(param_1 + 0x8c);
  config_field_destructor(param_1 + 0x7e);
  config_field_destructor(param_1 + 0x70);
  config_field_destructor(param_1 + 0x62);
  config_field_destructor(param_1 + 0x54);
  config_field_destructor(param_1 + 0x46);
  config_field_destructor(param_1 + 0x38);
  config_field_destructor(param_1 + 0x2a);
  config_field_destructor(param_1 + 0x1c);
  option_file_base_destructor(param_1);
  return;
}




// Function: config_field_invoke_deleter
// Purpose: Invoke config field deleter.
// Description: Performs the `config_field_invoke_deleter` operation. Decompiled signature: `void config_field_invoke_deleter(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* config_field_invoke_deleter @ 0x18005f2a0 */

void config_field_invoke_deleter(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_1,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}




// Function: config_field_invoke_deleter_b
// Purpose: Invoke config field deleter b.
// Description: Performs the `config_field_invoke_deleter_b` operation. Decompiled signature: `void config_field_invoke_deleter_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* config_field_invoke_deleter_b @ 0x18005f2d0 */

void config_field_invoke_deleter_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x10) != (code *)0x0) {
    (**(code **)(param_1 + 0x10))(param_1,0,0,param_4,0xfffffffffffffffe);
  }
  return;
}




// Function: config_field_destroy
// Purpose: Destroy config field.
// Description: Performs the `config_field_destroy` operation. Decompiled signature: `void config_field_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* config_field_destroy @ 0x18005f300 */

void config_field_destroy(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x68) != (code *)0x0) {
    (**(code **)(param_1 + 0x68))(param_1 + 0x58,0,0,param_4,0xfffffffffffffffe);
  }
  *(undefined8 *)(param_1 + 0x30) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x38) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x30) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x10) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x10) = rglString_base::vftable;
  return;
}




// Function: dev_config_constructor
// Purpose: Construct/initialize a new `dev_config` instance.
// Description: Performs the `dev_config_constructor` operation. Decompiled signature: `undefined8 *`.
/* dev_config_constructor @ 0x18005f3b0 */

undefined8 *
dev_config_constructor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar5 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13,param_4,0xfffffffffffffffe);
  *pcVar5 = '\0';
  local_48 = pcVar5;
  uVar4 = FUN_18074b310(pcVar5);
  uVar3 = s_Development_config_180adffe0._12_4_;
  uVar2 = s_Development_config_180adffe0._8_4_;
  uVar1 = s_Development_config_180adffe0._4_4_;
  local_38 = CONCAT44(local_38._4_4_,uVar4);
  *(undefined4 *)pcVar5 = s_Development_config_180adffe0._0_4_;
  *(undefined4 *)(pcVar5 + 4) = uVar1;
  *(undefined4 *)(pcVar5 + 8) = uVar2;
  *(undefined4 *)(pcVar5 + 0xc) = uVar3;
  *(undefined2 *)(pcVar5 + 0x10) = s_Development_config_180adffe0._16_2_;
  pcVar5[0x12] = s_Development_config_180adffe0[0x12];
  local_40 = 0x12;
  option_file_base_init(param_1,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar5);
  *param_1 = rglDev_config::vftable;
  param_1[0x1d] = rglString_base::vftable;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x1d] = rglVarString::vftable;
  param_1[0x20] = 0;
  param_1[0x1e] = 0;
  *(undefined4 *)(param_1 + 0x1f) = 0;
  param_1[0x21] = rglString_base::vftable;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x21] = rglVarString::vftable;
  param_1[0x24] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = _guard_check_icall;
  param_1[0x2b] = rglString_base::vftable;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2b] = rglVarString::vftable;
  param_1[0x2e] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0;
  param_1[0x2f] = rglString_base::vftable;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x2f] = rglVarString::vftable;
  param_1[0x32] = 0;
  param_1[0x30] = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = _guard_check_icall;
  param_1[0x39] = rglString_base::vftable;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x39] = rglVarString::vftable;
  param_1[0x3c] = 0;
  param_1[0x3a] = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  param_1[0x3d] = rglString_base::vftable;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x3d] = rglVarString::vftable;
  param_1[0x40] = 0;
  param_1[0x3e] = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  param_1[0x44] = 0;
  param_1[0x45] = _guard_check_icall;
  param_1[0x47] = rglString_base::vftable;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x47] = rglVarString::vftable;
  param_1[0x4a] = 0;
  param_1[0x48] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  param_1[0x4b] = rglString_base::vftable;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x4b] = rglVarString::vftable;
  param_1[0x4e] = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x4d) = 0;
  param_1[0x52] = 0;
  param_1[0x53] = _guard_check_icall;
  param_1[0x55] = rglString_base::vftable;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x55] = rglVarString::vftable;
  param_1[0x58] = 0;
  param_1[0x56] = 0;
  *(undefined4 *)(param_1 + 0x57) = 0;
  param_1[0x59] = rglString_base::vftable;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x59] = rglVarString::vftable;
  param_1[0x5c] = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  param_1[0x60] = 0;
  param_1[0x61] = _guard_check_icall;
  param_1[99] = rglString_base::vftable;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[99] = rglVarString::vftable;
  param_1[0x66] = 0;
  param_1[100] = 0;
  *(undefined4 *)(param_1 + 0x65) = 0;
  param_1[0x67] = rglString_base::vftable;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x67] = rglVarString::vftable;
  param_1[0x6a] = 0;
  param_1[0x68] = 0;
  *(undefined4 *)(param_1 + 0x69) = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = _guard_check_icall;
  param_1[0x71] = rglString_base::vftable;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x71] = rglVarString::vftable;
  param_1[0x74] = 0;
  param_1[0x72] = 0;
  *(undefined4 *)(param_1 + 0x73) = 0;
  param_1[0x75] = rglString_base::vftable;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x75] = rglVarString::vftable;
  param_1[0x78] = 0;
  param_1[0x76] = 0;
  *(undefined4 *)(param_1 + 0x77) = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = _guard_check_icall;
  param_1[0x7f] = rglString_base::vftable;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x7f] = rglVarString::vftable;
  param_1[0x82] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x81) = 0;
  param_1[0x83] = rglString_base::vftable;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x83] = rglVarString::vftable;
  param_1[0x86] = 0;
  param_1[0x84] = 0;
  *(undefined4 *)(param_1 + 0x85) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = _guard_check_icall;
  param_1[0x8d] = rglString_base::vftable;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x8d] = rglVarString::vftable;
  param_1[0x90] = 0;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x8f) = 0;
  param_1[0x91] = rglString_base::vftable;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x91] = rglVarString::vftable;
  param_1[0x94] = 0;
  param_1[0x92] = 0;
  *(undefined4 *)(param_1 + 0x93) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = _guard_check_icall;
  param_1[0x9b] = rglString_base::vftable;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9b] = rglVarString::vftable;
  param_1[0x9e] = 0;
  param_1[0x9c] = 0;
  *(undefined4 *)(param_1 + 0x9d) = 0;
  param_1[0x9f] = rglString_base::vftable;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0x9f] = rglVarString::vftable;
  param_1[0xa2] = 0;
  param_1[0xa0] = 0;
  *(undefined4 *)(param_1 + 0xa1) = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = _guard_check_icall;
  param_1[0xa9] = rglString_base::vftable;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xa9] = rglVarString::vftable;
  param_1[0xac] = 0;
  param_1[0xaa] = 0;
  *(undefined4 *)(param_1 + 0xab) = 0;
  param_1[0xad] = rglString_base::vftable;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xad] = rglVarString::vftable;
  param_1[0xb0] = 0;
  param_1[0xae] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = _guard_check_icall;
  param_1[0xb7] = rglString_base::vftable;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xb7] = rglVarString::vftable;
  param_1[0xba] = 0;
  param_1[0xb8] = 0;
  *(undefined4 *)(param_1 + 0xb9) = 0;
  param_1[0xbb] = rglString_base::vftable;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xbb] = rglVarString::vftable;
  param_1[0xbe] = 0;
  param_1[0xbc] = 0;
  *(undefined4 *)(param_1 + 0xbd) = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = _guard_check_icall;
  param_1[0xc5] = rglString_base::vftable;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc5] = rglVarString::vftable;
  param_1[200] = 0;
  param_1[0xc6] = 0;
  *(undefined4 *)(param_1 + 199) = 0;
  param_1[0xc9] = rglString_base::vftable;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xc9] = rglVarString::vftable;
  param_1[0xcc] = 0;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcb) = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = _guard_check_icall;
  param_1[0xd3] = rglString_base::vftable;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd3] = rglVarString::vftable;
  param_1[0xd6] = 0;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd7] = rglString_base::vftable;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xd7] = rglVarString::vftable;
  param_1[0xda] = 0;
  param_1[0xd8] = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = _guard_check_icall;
  param_1[0xe1] = rglString_base::vftable;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe1] = rglVarString::vftable;
  param_1[0xe4] = 0;
  param_1[0xe2] = 0;
  *(undefined4 *)(param_1 + 0xe3) = 0;
  param_1[0xe5] = rglString_base::vftable;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xe5] = rglVarString::vftable;
  param_1[0xe8] = 0;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xec] = 0;
  param_1[0xed] = _guard_check_icall;
  param_1[0xef] = rglString_base::vftable;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xef] = rglVarString::vftable;
  param_1[0xf2] = 0;
  param_1[0xf0] = 0;
  *(undefined4 *)(param_1 + 0xf1) = 0;
  param_1[0xf3] = rglString_base::vftable;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xf3] = rglVarString::vftable;
  param_1[0xf6] = 0;
  param_1[0xf4] = 0;
  *(undefined4 *)(param_1 + 0xf5) = 0;
  param_1[0xfa] = 0;
  param_1[0xfb] = _guard_check_icall;
  param_1[0xfd] = rglString_base::vftable;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0xfd] = rglVarString::vftable;
  param_1[0x100] = 0;
  param_1[0xfe] = 0;
  *(undefined4 *)(param_1 + 0xff) = 0;
  param_1[0x101] = rglString_base::vftable;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x101] = rglVarString::vftable;
  param_1[0x104] = 0;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0;
  param_1[0x108] = 0;
  param_1[0x109] = _guard_check_icall;
  param_1[0x10b] = rglString_base::vftable;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10b] = rglVarString::vftable;
  param_1[0x10e] = 0;
  param_1[0x10c] = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  param_1[0x10f] = rglString_base::vftable;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x10f] = rglVarString::vftable;
  param_1[0x112] = 0;
  param_1[0x110] = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  param_1[0x116] = 0;
  param_1[0x117] = _guard_check_icall;
  param_1[0x119] = rglString_base::vftable;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x119] = rglVarString::vftable;
  param_1[0x11c] = 0;
  param_1[0x11a] = 0;
  *(undefined4 *)(param_1 + 0x11b) = 0;
  param_1[0x11d] = rglString_base::vftable;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x11d] = rglVarString::vftable;
  param_1[0x120] = 0;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x124] = 0;
  param_1[0x125] = _guard_check_icall;
  param_1[0x128] = rglString_base::vftable;
  param_1[0x129] = 0;
  *(undefined4 *)(param_1 + 0x12a) = 0;
  param_1[0x128] = rglVarString::vftable;
  param_1[299] = 0;
  param_1[0x129] = 0;
  *(undefined4 *)(param_1 + 0x12a) = 0;
  param_1[300] = rglString_base::vftable;
  param_1[0x12d] = 0;
  *(undefined4 *)(param_1 + 0x12e) = 0;
  param_1[300] = rglVarString::vftable;
  param_1[0x12f] = 0;
  param_1[0x12d] = 0;
  *(undefined4 *)(param_1 + 0x12e) = 0;
  param_1[0x133] = 0;
  param_1[0x134] = _guard_check_icall;
  param_1[0x137] = rglString_base::vftable;
  param_1[0x138] = 0;
  *(undefined4 *)(param_1 + 0x139) = 0;
  param_1[0x137] = rglVarString::vftable;
  param_1[0x13a] = 0;
  param_1[0x138] = 0;
  *(undefined4 *)(param_1 + 0x139) = 0;
  param_1[0x13b] = rglString_base::vftable;
  param_1[0x13c] = 0;
  *(undefined4 *)(param_1 + 0x13d) = 0;
  param_1[0x13b] = rglVarString::vftable;
  param_1[0x13e] = 0;
  param_1[0x13c] = 0;
  *(undefined4 *)(param_1 + 0x13d) = 0;
  param_1[0x142] = 0;
  param_1[0x143] = _guard_check_icall;
  return param_1;
}




// Function: user_config_deleting_destructor
// Purpose: Destroy and deallocate a `user_config` instance.
// Description: Performs the `user_config_deleting_destructor` operation. Decompiled signature: `void * user_config_deleting_destructor(void *param_1,ulonglong param_2)`.
/* user_config_deleting_destructor @ 0x18005fc70 */

void * user_config_deleting_destructor(void *param_1,ulonglong param_2)

{
  user_config_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: user_config_destructor
// Purpose: Destroy/release a `user_config` instance.
// Description: Performs the `user_config_destructor` operation. Decompiled signature: `void user_config_destructor(undefined8 *param_1)`.
/* user_config_destructor @ 0x18005fcb0 */

void user_config_destructor(undefined8 *param_1)

{
  *param_1 = rglUser_config::vftable;
  array_delete_all_and_free();
  array_delete_all_and_free();
  config_field_destructor(param_1 + 0x262);
  config_field_destructor(param_1 + 0x254);
  config_field_destructor(param_1 + 0x246);
  config_field_destructor(param_1 + 0x238);
  config_field_destructor(param_1 + 0x22a);
  config_field_destructor(param_1 + 0x21c);
  config_field_destructor(param_1 + 0x20e);
  varstring_array6_dtor(param_1 + 0x1f6);
  varstring_array6_dtor(param_1 + 0x1de);
  varstring_array6_dtor(param_1 + 0x1c6);
  config_field_destructor(param_1 + 0x1b8);
  config_field_destructor(param_1 + 0x1aa);
  config_field_destructor(param_1 + 0x19c);
  varstring_array6_dtor(param_1 + 0x184);
  varstring_array6_dtor(param_1 + 0x16c);
  varstring_array6_dtor(param_1 + 0x154);
  varstring_array6_dtor(param_1 + 0x13c);
  varstring_array6_dtor(param_1 + 0x124);
  varstring_array6_dtor(param_1 + 0x10c);
  varstring_array6_dtor(param_1 + 0xf4);
  varstring_array6_dtor(param_1 + 0xdc);
  varstring_array6_dtor(param_1 + 0xc4);
  varstring_array6_dtor(param_1 + 0xac);
  varstring_array6_dtor(param_1 + 0x94);
  varstring_array6_dtor(param_1 + 0x7c);
  varstring_array6_dtor(param_1 + 100);
  varstring_array6_dtor(param_1 + 0x4c);
  varstring_array6_dtor(param_1 + 0x34);
  varstring_array6_dtor(param_1 + 0x1c);
  option_file_base_destructor(param_1);
  return;
}




// Function: config_field_init
// Purpose: Initialize config field.
// Description: Performs the `config_field_init` operation. Decompiled signature: `longlong config_field_init(longlong param_1)`.
/* config_field_init @ 0x18005fe80 */

longlong config_field_init(longlong param_1)

{
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x28) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x28) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(code **)(param_1 + 0x68) = _guard_check_icall;
  return param_1;
}




// Function: config_field_destructor
// Purpose: Destroy/release a `config_field` instance.
// Description: Performs the `config_field_destructor` operation. Decompiled signature: `void config_field_destructor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* config_field_destructor @ 0x18005ff10 */

void config_field_destructor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x60) != (code *)0x0) {
    (**(code **)(param_1 + 0x60))(param_1 + 0x50,0,0,param_4,0xfffffffffffffffe);
  }
  *(undefined8 *)(param_1 + 0x28) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x30) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x28) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 8) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = rglString_base::vftable;
  return;
}




// Function: varstring_array6_ctor
// Purpose: Construct/initialize a new `varstring_array6` instance.
// Description: Performs the `varstring_array6_ctor` operation. Decompiled signature: `undefined8 * varstring_array6_ctor(undefined8 *param_1)`.
/* varstring_array6_ctor @ 0x18005ffc0 */

undefined8 * varstring_array6_ctor(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[4] = rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = rglVarString::vftable;
  param_1[7] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[8] = rglString_base::vftable;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[8] = rglVarString::vftable;
  param_1[0xb] = 0;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[0xc] = rglString_base::vftable;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xc] = rglVarString::vftable;
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0x10] = rglString_base::vftable;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x10] = rglVarString::vftable;
  param_1[0x13] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = _guard_check_icall;
  return param_1;
}




// Function: varstring_array6_dtor
// Purpose: Destroy/release a `varstring_array6` instance.
// Description: Performs the `varstring_array6_dtor` operation. Decompiled signature: `void varstring_array6_dtor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* varstring_array6_dtor @ 0x1800600b0 */

void varstring_array6_dtor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if ((code *)param_1[0x16] != (code *)0x0) {
    (*(code *)param_1[0x16])(param_1 + 0x14,0,0,param_4,0xfffffffffffffffe);
  }
  param_1[0x10] = rglVarString::vftable;
  if (param_1[0x11] != 0) {
    FUN_18074b280();
  }
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0;
  param_1[0x10] = rglString_base::vftable;
  param_1[0xc] = rglVarString::vftable;
  if (param_1[0xd] != 0) {
    FUN_18074b280();
  }
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 0xf) = 0;
  param_1[0xc] = rglString_base::vftable;
  param_1[8] = rglVarString::vftable;
  if (param_1[9] != 0) {
    FUN_18074b280();
  }
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[8] = rglString_base::vftable;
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




// Function: rgl_user_config_ctor
// Purpose: Construct/initialize a new `rgl_user_config` instance.
// Description: Performs the `rgl_user_config_ctor` operation. Decompiled signature: `undefined8 *`.
/* rgl_user_config_ctor @ 0x1800601d0 */

undefined8 *
rgl_user_config_ctor(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  char *pcVar2;
  code *pcVar3;
  undefined **local_50;
  char *local_48;
  undefined4 local_40;
  undefined8 local_38;
  
  local_50 = rglVarString::vftable;
  local_38 = 0;
  local_48 = (char *)0x0;
  local_40 = 0;
  pcVar2 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,param_4,0xfffffffffffffffe);
  *pcVar2 = '\0';
  local_48 = pcVar2;
  uVar1 = FUN_18074b310(pcVar2);
  *(undefined8 *)pcVar2 = s_User_config_180ae0030._0_8_;
  *(undefined4 *)(pcVar2 + 8) = s_User_config_180ae0030._8_4_;
  local_40 = 0xb;
  local_38._0_4_ = uVar1;
  option_file_base_init(param_1,&local_50);
  local_50 = rglVarString::vftable;
  FUN_18074b280(pcVar2);
  local_48 = (char *)0x0;
  local_38 = (ulonglong)local_38._4_4_ << 0x20;
  local_50 = rglString_base::vftable;
  *param_1 = rglUser_config::vftable;
  varstring_array6_ctor(param_1 + 0x1c);
  varstring_array6_ctor(param_1 + 0x34);
  varstring_array6_ctor(param_1 + 0x4c);
  varstring_array6_ctor(param_1 + 100);
  varstring_array6_ctor(param_1 + 0x7c);
  varstring_array6_ctor(param_1 + 0x94);
  varstring_array6_ctor(param_1 + 0xac);
  varstring_array6_ctor(param_1 + 0xc4);
  varstring_array6_ctor(param_1 + 0xdc);
  varstring_array6_ctor(param_1 + 0xf4);
  varstring_array6_ctor(param_1 + 0x10c);
  varstring_array6_ctor(param_1 + 0x124);
  varstring_array6_ctor(param_1 + 0x13c);
  varstring_array6_ctor(param_1 + 0x154);
  varstring_array6_ctor(param_1 + 0x16c);
  varstring_array6_ctor(param_1 + 0x184);
  param_1[0x19d] = rglString_base::vftable;
  param_1[0x19e] = 0;
  *(undefined4 *)(param_1 + 0x19f) = 0;
  param_1[0x19d] = rglVarString::vftable;
  param_1[0x1a0] = 0;
  param_1[0x19e] = 0;
  *(undefined4 *)(param_1 + 0x19f) = 0;
  param_1[0x1a1] = rglString_base::vftable;
  param_1[0x1a2] = 0;
  *(undefined4 *)(param_1 + 0x1a3) = 0;
  param_1[0x1a1] = rglVarString::vftable;
  param_1[0x1a4] = 0;
  param_1[0x1a2] = 0;
  *(undefined4 *)(param_1 + 0x1a3) = 0;
  param_1[0x1a8] = 0;
  pcVar3 = _guard_check_icall;
  param_1[0x1a9] = _guard_check_icall;
  param_1[0x1ab] = rglString_base::vftable;
  param_1[0x1ac] = 0;
  *(undefined4 *)(param_1 + 0x1ad) = 0;
  param_1[0x1ab] = rglVarString::vftable;
  param_1[0x1ae] = 0;
  param_1[0x1ac] = 0;
  *(undefined4 *)(param_1 + 0x1ad) = 0;
  param_1[0x1af] = rglString_base::vftable;
  param_1[0x1b0] = 0;
  *(undefined4 *)(param_1 + 0x1b1) = 0;
  param_1[0x1af] = rglVarString::vftable;
  param_1[0x1b2] = 0;
  param_1[0x1b0] = 0;
  *(undefined4 *)(param_1 + 0x1b1) = 0;
  param_1[0x1b6] = 0;
  param_1[0x1b7] = _guard_check_icall;
  param_1[0x1b9] = rglString_base::vftable;
  param_1[0x1ba] = 0;
  *(undefined4 *)(param_1 + 0x1bb) = 0;
  param_1[0x1b9] = rglVarString::vftable;
  param_1[0x1bc] = 0;
  param_1[0x1ba] = 0;
  *(undefined4 *)(param_1 + 0x1bb) = 0;
  param_1[0x1bd] = rglString_base::vftable;
  param_1[0x1be] = 0;
  *(undefined4 *)(param_1 + 0x1bf) = 0;
  param_1[0x1bd] = rglVarString::vftable;
  param_1[0x1c0] = 0;
  param_1[0x1be] = 0;
  *(undefined4 *)(param_1 + 0x1bf) = 0;
  param_1[0x1c4] = 0;
  param_1[0x1c5] = _guard_check_icall;
  varstring_array6_ctor(param_1 + 0x1c6);
  varstring_array6_ctor(param_1 + 0x1de);
  varstring_array6_ctor(param_1 + 0x1f6);
  param_1[0x20f] = rglString_base::vftable;
  param_1[0x210] = 0;
  *(undefined4 *)(param_1 + 0x211) = 0;
  param_1[0x20f] = rglVarString::vftable;
  param_1[0x212] = 0;
  param_1[0x210] = 0;
  *(undefined4 *)(param_1 + 0x211) = 0;
  param_1[0x213] = rglString_base::vftable;
  param_1[0x214] = 0;
  *(undefined4 *)(param_1 + 0x215) = 0;
  param_1[0x213] = rglVarString::vftable;
  param_1[0x216] = 0;
  param_1[0x214] = 0;
  *(undefined4 *)(param_1 + 0x215) = 0;
  param_1[0x21a] = 0;
  param_1[0x21b] = pcVar3;
  param_1[0x21d] = rglString_base::vftable;
  param_1[0x21e] = 0;
  *(undefined4 *)(param_1 + 0x21f) = 0;
  param_1[0x21d] = rglVarString::vftable;
  param_1[0x220] = 0;
  param_1[0x21e] = 0;
  *(undefined4 *)(param_1 + 0x21f) = 0;
  param_1[0x221] = rglString_base::vftable;
  param_1[0x222] = 0;
  *(undefined4 *)(param_1 + 0x223) = 0;
  param_1[0x221] = rglVarString::vftable;
  param_1[0x224] = 0;
  param_1[0x222] = 0;
  *(undefined4 *)(param_1 + 0x223) = 0;
  param_1[0x228] = 0;
  param_1[0x229] = pcVar3;
  param_1[0x22b] = rglString_base::vftable;
  param_1[0x22c] = 0;
  *(undefined4 *)(param_1 + 0x22d) = 0;
  param_1[0x22b] = rglVarString::vftable;
  param_1[0x22e] = 0;
  param_1[0x22c] = 0;
  *(undefined4 *)(param_1 + 0x22d) = 0;
  param_1[0x22f] = rglString_base::vftable;
  param_1[0x230] = 0;
  *(undefined4 *)(param_1 + 0x231) = 0;
  param_1[0x22f] = rglVarString::vftable;
  param_1[0x232] = 0;
  param_1[0x230] = 0;
  *(undefined4 *)(param_1 + 0x231) = 0;
  param_1[0x236] = 0;
  param_1[0x237] = pcVar3;
  param_1[0x239] = rglString_base::vftable;
  param_1[0x23a] = 0;
  *(undefined4 *)(param_1 + 0x23b) = 0;
  param_1[0x239] = rglVarString::vftable;
  param_1[0x23c] = 0;
  param_1[0x23a] = 0;
  *(undefined4 *)(param_1 + 0x23b) = 0;
  param_1[0x23d] = rglString_base::vftable;
  param_1[0x23e] = 0;
  *(undefined4 *)(param_1 + 0x23f) = 0;
  param_1[0x23d] = rglVarString::vftable;
  param_1[0x240] = 0;
  param_1[0x23e] = 0;
  *(undefined4 *)(param_1 + 0x23f) = 0;
  param_1[0x244] = 0;
  param_1[0x245] = pcVar3;
  param_1[0x247] = rglString_base::vftable;
  param_1[0x248] = 0;
  *(undefined4 *)(param_1 + 0x249) = 0;
  param_1[0x247] = rglVarString::vftable;
  param_1[0x24a] = 0;
  param_1[0x248] = 0;
  *(undefined4 *)(param_1 + 0x249) = 0;
  param_1[0x24b] = rglString_base::vftable;
  param_1[0x24c] = 0;
  *(undefined4 *)(param_1 + 0x24d) = 0;
  param_1[0x24b] = rglVarString::vftable;
  param_1[0x24e] = 0;
  param_1[0x24c] = 0;
  *(undefined4 *)(param_1 + 0x24d) = 0;
  param_1[0x252] = 0;
  param_1[0x253] = pcVar3;
  param_1[0x255] = rglString_base::vftable;
  param_1[0x256] = 0;
  *(undefined4 *)(param_1 + 599) = 0;
  param_1[0x255] = rglVarString::vftable;
  param_1[600] = 0;
  param_1[0x256] = 0;
  *(undefined4 *)(param_1 + 599) = 0;
  param_1[0x259] = rglString_base::vftable;
  param_1[0x25a] = 0;
  *(undefined4 *)(param_1 + 0x25b) = 0;
  param_1[0x259] = rglVarString::vftable;
  param_1[0x25c] = 0;
  param_1[0x25a] = 0;
  *(undefined4 *)(param_1 + 0x25b) = 0;
  param_1[0x260] = 0;
  param_1[0x261] = pcVar3;
  param_1[0x263] = rglString_base::vftable;
  param_1[0x264] = 0;
  *(undefined4 *)(param_1 + 0x265) = 0;
  param_1[0x263] = rglVarString::vftable;
  param_1[0x266] = 0;
  param_1[0x264] = 0;
  *(undefined4 *)(param_1 + 0x265) = 0;
  param_1[0x267] = rglString_base::vftable;
  param_1[0x268] = 0;
  *(undefined4 *)(param_1 + 0x269) = 0;
  param_1[0x267] = rglVarString::vftable;
  param_1[0x26a] = 0;
  param_1[0x268] = 0;
  *(undefined4 *)(param_1 + 0x269) = 0;
  param_1[0x26e] = 0;
  param_1[0x26f] = pcVar3;
  param_1[0x270] = 0;
  param_1[0x271] = 0;
  param_1[0x272] = 0;
  *(undefined4 *)(param_1 + 0x273) = 3;
  param_1[0x274] = 0;
  param_1[0x275] = 0;
  param_1[0x276] = 0;
  *(undefined4 *)(param_1 + 0x277) = 3;
  return param_1;
}




// Function: array_slot_init_0x24
// Purpose: Initialize array slot 0x24.
// Description: Performs the `array_slot_init_0x24` operation. Decompiled signature: `undefined8 * array_slot_init_0x24(undefined8 *param_1)`.
/* array_slot_init_0x24 @ 0x1800607b0 */

undefined8 * array_slot_init_0x24(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0x24;
  return param_1;
}




// Function: array_0x400_blocks_ctor
// Purpose: Construct/initialize a new `array_0x400_blocks` instance.
// Description: Performs the `array_0x400_blocks_ctor` operation. Decompiled signature: `void * array_0x400_blocks_ctor(void *param_1)`.
/* array_0x400_blocks_ctor @ 0x1800607e0 */

void * array_0x400_blocks_ctor(void *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  _eh_vector_constructor_iterator_(param_1,0x20,0x400,array_slot_init_0x24,free_if_nonnull);
  _eh_vector_constructor_iterator_
            ((void *)((longlong)param_1 + 0x8000),0x20,0x400,array_slot_init_0x24,free_if_nonnull);
  *(undefined8 *)((longlong)param_1 + 0x10400) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10408) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10410) = 0;
  *(undefined4 *)((longlong)param_1 + 0x10418) = 0x24;
  lVar1 = (longlong)param_1 + 0x10002;
  lVar2 = 8;
  do {
    *(undefined8 *)(lVar1 + -2) = 0;
    *(undefined8 *)(lVar1 + 6) = 0;
    *(undefined8 *)(lVar1 + 0xe) = 0;
    *(undefined8 *)(lVar1 + 0x16) = 0;
    *(undefined8 *)(lVar1 + 0x1e) = 0;
    *(undefined8 *)(lVar1 + 0x26) = 0;
    *(undefined8 *)(lVar1 + 0x2e) = 0;
    *(undefined8 *)(lVar1 + 0x36) = 0;
    *(undefined8 *)(lVar1 + 0x3e) = 0;
    *(undefined8 *)(lVar1 + 0x46) = 0;
    *(undefined8 *)(lVar1 + 0x4e) = 0;
    *(undefined8 *)(lVar1 + 0x56) = 0;
    *(undefined8 *)(lVar1 + 0x5e) = 0;
    *(undefined8 *)(lVar1 + 0x66) = 0;
    *(undefined8 *)(lVar1 + 0x6e) = 0;
    *(undefined8 *)(lVar1 + 0x76) = 0;
    lVar1 = lVar1 + 0x80;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return param_1;
}




// Function: varstring_copy_from_config
// Purpose: Copy data for `varstring_copy_from_config`.
// Description: Performs the `varstring_copy_from_config` operation. Decompiled signature: `undefined8`.
/* varstring_copy_from_config @ 0x180060910 */

undefined8
varstring_copy_from_config(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180722e70(param_2,DAT_180d91db0 + 0xe0,param_3,param_4,0,0xfffffffffffffffe);
  return param_2;
}




// Function: triple16_copy_ctor
// Purpose: Construct/initialize a new `triple16_copy` instance.
// Description: Performs the `triple16_copy_ctor` operation. Decompiled signature: `undefined8 *`.
/* triple16_copy_ctor @ 0x180060960 */

undefined8 *
triple16_copy_ctor(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_3[1];
  param_1[2] = *param_3;
  param_1[3] = uVar1;
  uVar1 = param_4[1];
  param_1[4] = *param_4;
  param_1[5] = uVar1;
  return param_1;
}




// Function: get_field_0xa8
// Purpose: Retrieve field 0xa8.
// Description: Performs the `get_field_0xa8` operation. Decompiled signature: `undefined8 get_field_0xa8(longlong param_1)`.
/* get_field_0xa8 @ 0x180060980 */

undefined8 get_field_0xa8(longlong param_1)

{
  return *(undefined8 *)(param_1 + 0xa8);
}




// Function: rgl_concurrent_unwaitable_task_dtor
// Purpose: Destroy/release a `rgl_concurrent_unwaitable_task` instance.
// Description: Performs the `rgl_concurrent_unwaitable_task_dtor` operation. Decompiled signature: `undefined8 * rgl_concurrent_unwaitable_task_dtor(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)`.
/* rgl_concurrent_unwaitable_task_dtor @ 0x180060990 */

undefined8 * rgl_concurrent_unwaitable_task_dtor(undefined8 *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  if ((code *)param_1[7] != (code *)0x0) {
    (*(code *)param_1[7])(param_1 + 5,0,0,param_4,0xfffffffffffffffe);
  }
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: task_dispatch_virtual
// Purpose: Dispatch task virtual.
// Description: Performs the `task_dispatch_virtual` operation. Decompiled signature: `void task_dispatch_virtual(longlong param_1)`.
/* task_dispatch_virtual @ 0x180060a10 */

void task_dispatch_virtual(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180060a17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x40))(param_1 + 0x28);
  return;
}




// Function: rgl_render_thread_simple_task_ctor
// Purpose: Construct/initialize a new `rgl_render_thread_simple_task` instance.
// Description: Performs the `rgl_render_thread_simple_task_ctor` operation. Decompiled signature: `undefined8 *`.
/* rgl_render_thread_simple_task_ctor @ 0x180060a20 */

undefined8 *
rgl_render_thread_simple_task_ctor(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  param_1[2] = 0xffffffffffffffff;
  LOCK();
  *(undefined1 *)(param_1 + 3) = 0;
  UNLOCK();
  param_1[4] = 0xffffffffffffffff;
  *param_1 = rglRender_thread_simple_unwaitable_task::vftable;
  puVar1 = param_1 + 5;
  param_1[7] = 0;
  param_1[8] = _guard_check_icall;
  if (puVar1 != param_2) {
    if ((code *)param_1[7] != (code *)0x0) {
      (*(code *)param_1[7])(puVar1,0,0,param_4,0xfffffffffffffffe);
    }
    uVar2 = 0;
    if ((code *)param_2[2] != (code *)0x0) {
      (*(code *)param_2[2])(puVar1,param_2,1);
      uVar2 = param_2[2];
    }
    param_1[7] = uVar2;
    param_1[8] = param_2[3];
  }
  if ((code *)param_2[2] != (code *)0x0) {
    (*(code *)param_2[2])(param_2,0,0);
  }
  return param_1;
}




// Function: varstring_field_dtor
// Purpose: Destroy/release a `varstring_field` instance.
// Description: Performs the `varstring_field_dtor` operation. Decompiled signature: `void varstring_field_dtor(longlong param_1)`.
/* varstring_field_dtor @ 0x180060b10 */

void varstring_field_dtor(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x18) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x18) = rglString_base::vftable;
  return;
}




// Function: varstring_array_clear
// Purpose: Clear/reset varstring array.
// Description: Performs the `varstring_array_clear` operation. Decompiled signature: `void varstring_array_clear(longlong *param_1)`.
/* varstring_array_clear @ 0x180060b60 */

void varstring_array_clear(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  if (lVar2 == lVar1) {
    param_1[1] = lVar2;
  }
  else {
    do {
      *(undefined8 *)(lVar2 + 0x18) = rglVarString::vftable;
      if (*(longlong *)(lVar2 + 0x20) != 0) {
        FUN_18074b280();
      }
      *(undefined8 *)(lVar2 + 0x20) = 0;
      *(undefined4 *)(lVar2 + 0x30) = 0;
      *(undefined8 *)(lVar2 + 0x18) = rglString_base::vftable;
      lVar2 = lVar2 + 0x50;
    } while (lVar2 != lVar1);
    param_1[1] = *param_1;
  }
  return;
}




// Function: config_apply_pending_values
// Purpose: Implements `config_apply_pending_values` as named in the decompiled source.
// Description: Performs the `config_apply_pending_values` operation. Decompiled signature: `void config_apply_pending_values(longlong param_1)`.
/* config_apply_pending_values @ 0x180060c10 */

void config_apply_pending_values(longlong param_1)

{
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_1 + 0xd8);
  *(undefined8 *)(param_1 + 0xc0) = *(undefined8 *)(param_1 + 0xb8);
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_1 + 0x158);
  varstring_array_clear(param_1 + 0x178);
  return;
}




// Function: task_object_dtor
// Purpose: Destroy/release a `task_object` instance.
// Description: Performs the `task_object_dtor` operation. Decompiled signature: `void * task_object_dtor(void *param_1,uint param_2,undefined8 param_3,undefined8 param_4)`.
/* task_object_dtor @ 0x180060c80 */

void * task_object_dtor(void *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)((longlong)param_1 + 0xd8) != (code *)0x0) {
    (**(code **)((longlong)param_1 + 0xd8))((longlong)param_1 + 200,0,0,param_4,0xfffffffffffffffe);
  }
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: task_execute_and_release
// Purpose: Release task execute and.
// Description: Performs the `task_execute_and_release` operation. Decompiled signature: `void task_execute_and_release(longlong param_1)`.
/* task_execute_and_release @ 0x180060cf0 */

void task_execute_and_release(longlong param_1)

{
  (**(code **)(param_1 + 0xe0))(param_1 + 200);
  concurrent_task_signal_cancel(*(undefined8 *)(param_1 + 0xe8));
  return;
}




// Function: rgl_render_thread_block_task_ctor
// Purpose: Construct/initialize a new `rgl_render_thread_block_task` instance.
// Description: Performs the `rgl_render_thread_block_task_ctor` operation. Decompiled signature: `undefined8 *`.
/* rgl_render_thread_block_task_ctor @ 0x180060d20 */

undefined8 *
rgl_render_thread_block_task_ctor(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  concurrent_task_base_init();
  *param_1 = rglRender_thread_block_task::vftable;
  puVar1 = param_1 + 0x19;
  param_1[0x1b] = 0;
  param_1[0x1c] = _guard_check_icall;
  if (puVar1 != param_2) {
    if ((code *)param_1[0x1b] != (code *)0x0) {
      (*(code *)param_1[0x1b])(puVar1,0,0,param_4,uVar2);
    }
    uVar2 = 0;
    if ((code *)param_2[2] != (code *)0x0) {
      (*(code *)param_2[2])(puVar1,param_2,1);
      uVar2 = param_2[2];
    }
    param_1[0x1b] = uVar2;
    param_1[0x1c] = param_2[3];
  }
  param_1[0x1d] = param_3;
  if ((code *)param_2[2] != (code *)0x0) {
    (*(code *)param_2[2])(param_2,0,0);
  }
  return param_1;
}




// Function: render_thread_run_blocking
// Purpose: Render helper: render thread run blocking.
// Description: Performs the `render_thread_run_blocking` operation. Decompiled signature: `void render_thread_run_blocking(longlong *param_1)`.
/* render_thread_run_blocking @ 0x180060de0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_thread_run_blocking(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong **pplVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined1 auStack_128 [32];
  longlong *local_108;
  longlong **local_100;
  longlong local_f8 [2];
  longlong local_e8;
  code *local_e0;
  undefined8 local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong local_b8 [9];
  longlong local_70 [10];
  undefined1 local_20;
  ulonglong local_18;
  
  local_d8 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_128;
  iVar1 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
  local_d0 = param_1;
  iVar4 = _Thrd_id();
  if (iVar4 == iVar1) {
    (*(code *)param_1[3])(param_1);
  }
  else {
    local_108 = local_b8;
    _Cnd_init_in_situ(local_b8);
    local_108 = local_70;
    _Mtx_init_in_situ(local_70,2);
    local_20 = 0;
    uVar5 = crash_write_dump(DAT_180d9d9a8,0xf0,8,3);
    local_108 = local_f8;
    local_e8 = 0;
    local_e0 = _guard_check_icall;
    if (local_f8 != param_1) {
      lVar7 = 0;
      if ((code *)param_1[2] != (code *)0x0) {
        (*(code *)param_1[2])(local_f8,param_1,1);
        lVar7 = param_1[2];
      }
      local_e0 = (code *)param_1[3];
      local_e8 = lVar7;
    }
    plVar6 = (longlong *)rgl_render_thread_block_task_ctor(uVar5,local_f8,local_b8);
    local_100 = &local_108;
    plVar2 = plVar6;
    pplVar3 = &local_108;
    local_c8 = plVar6;
    lVar7 = DAT_180d8dce8;
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x28))(plVar6);
      lVar7 = DAT_180d8dce8;
      local_108 = plVar6;
      (**(code **)(*plVar6 + 0x28))(plVar6);
      plVar2 = local_108;
      pplVar3 = local_100;
    }
    local_100 = pplVar3;
    local_108 = plVar2;
    dispatch_render_queue_task(lVar7,&local_108);
    event_wait_reset(local_b8);
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x38))(plVar6);
    }
    local_100 = (longlong **)local_70;
    _Mtx_destroy_in_situ(local_70);
    local_100 = (longlong **)local_b8;
    _Cnd_destroy_in_situ(local_b8);
  }
  if ((code *)param_1[2] != (code *)0x0) {
    (*(code *)param_1[2])(param_1,0,0);
  }
  return;
}




// Function: random_seed_generate
// Purpose: Generate random seed.
// Description: Performs the `random_seed_generate` operation. Decompiled signature: `void random_seed_generate(uint *param_1)`.
/* random_seed_generate @ 0x180060fc0 */

void random_seed_generate(uint *param_1)

{
  DWORD DVar1;
  char cVar2;
  
  if (*(undefined ***)*DAT_180d9d998 == rglLibrary_interface::vftable) {
    cVar2 = *(int *)(DAT_180d95e50 + 0xe0) != 0;
  }
  else {
    cVar2 = (*(code *)(*(undefined ***)*DAT_180d9d998)[9])();
  }
  if (cVar2 != '\0') {
    *param_1 = 0x41c6fe0c;
    return;
  }
  DVar1 = timeGetTime();
  *param_1 = DVar1 ^ 0x41c64e6d;
  return;
}




// Function: option_set_invalid_value_default
// Purpose: Set or update option invalid value default.
// Description: Performs the `option_set_invalid_value_default` operation. Decompiled signature: `undefined8 option_set_invalid_value_default(longlong param_1,undefined8 param_2)`.
/* option_set_invalid_value_default @ 0x180061030 */

undefined8 option_set_invalid_value_default(longlong param_1,undefined8 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  
  if (*(longlong *)(param_1 + 0xb0) != 0) {
    cVar1 = (**(code **)(param_1 + 0xb8))(param_2);
    if (cVar1 == '\0') {
      if (DAT_180d8dce0 == '\0') {
        puVar2 = &DAT_180a6d643;
        if (*(undefined1 **)(param_1 + 0x48) != (undefined1 *)0x0) {
          puVar2 = *(undefined1 **)(param_1 + 0x48);
        }
        FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                      puVar2);
      }
      FUN_180722f70(param_1,param_1 + 0x80);
      return 0;
    }
  }
  FUN_180722f70(param_1,param_2);
  return 1;
}




// Function: int_keyed_map_insert_node
// Purpose: Insert int keyed map node.
// Description: Performs the `int_keyed_map_insert_node` operation. Decompiled signature: `longlong *`.
/* int_keyed_map_insert_node @ 0x1800610c0 */

longlong *
int_keyed_map_insert_node(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,int *param_5)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if ((((char)param_4 != '\0') || (param_3 == param_1)) ||
     (uVar2 = 1, *param_5 < *(int *)(param_3 + 0x20))) {
    uVar2 = 0;
  }
  lVar1 = crash_write_memory_dump_core(DAT_180d9d9a8,0x48,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  *(int *)(lVar1 + 0x20) = *param_5;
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




// Function: int_keyed_map_lower_bound_insert
// Purpose: Insert int keyed map lower bound.
// Description: Performs the `int_keyed_map_lower_bound_insert` operation. Decompiled signature: `undefined8 *`.
/* int_keyed_map_lower_bound_insert @ 0x1800611a0 */

undefined8 *
int_keyed_map_lower_bound_insert(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             int *param_5)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  
  plVar3 = (longlong *)*param_1;
  if ((param_4 == plVar3) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (param_4 = plVar3, *(int *)(plVar3 + 4) < *param_5)) {
LAB_180061218:
      uVar5 = 0;
      goto LAB_18006121b;
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (((int)param_4[4] < *param_5) && (*param_5 < (int)plVar3[4])) {
      if (*param_4 == 0) goto LAB_180061218;
      uVar5 = 1;
      param_4 = plVar3;
LAB_18006121b:
      if (param_4 != (longlong *)0x0) {
        int_keyed_map_insert_node(param_1,param_2,param_4,uVar5,param_5);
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
      goto LAB_180061287;
    }
    iVar2 = *param_5;
  }
  else {
LAB_180061287:
    iVar2 = *param_5;
    if (iVar2 <= (int)plVar4[4]) goto LAB_180061316;
  }
  if ((plVar3 == param_1) || (uVar6 = 1, iVar2 < (int)plVar3[4])) {
    uVar6 = 0;
  }
  plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0x48,(char)param_1[5]);
  *(int *)(plVar4 + 4) = *param_5;
  plVar4[5] = (longlong)rglString_base::vftable;
  plVar4[6] = 0;
  *(undefined4 *)(plVar4 + 7) = 0;
  plVar4[5] = (longlong)rglVarString::vftable;
  plVar4[8] = 0;
  plVar4[6] = 0;
  *(undefined4 *)(plVar4 + 7) = 0;
  FUN_1807727b0(plVar4,plVar3,param_1,uVar6);
  param_1[4] = param_1[4] + 1;
LAB_180061316:
  *param_2 = plVar4;
  return param_2;
}




// Function: int_keyed_map_emplace
// Purpose: Implements `int_keyed_map_emplace` as named in the decompiled source.
// Description: Performs the `int_keyed_map_emplace` operation. Decompiled signature: `undefined8 * int_keyed_map_emplace(undefined8 *param_1,undefined8 *param_2,int *param_3)`.
/* int_keyed_map_emplace @ 0x180061340 */

undefined8 * int_keyed_map_emplace(undefined8 *param_1,undefined8 *param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  
  puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(param_1 + 5));
  iVar1 = *param_3;
  bVar2 = true;
  *(int *)(puVar5 + 4) = iVar1;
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
      goto LAB_1800613c6;
    }
  }
  else {
LAB_1800613c6:
    if (*(int *)(puVar5 + 4) <= *(int *)(puVar6 + 4)) {
      FUN_18074b280(puVar5);
      uVar4 = 0;
      goto LAB_180061409;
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
LAB_180061409:
  *param_2 = puVar6;
  *(undefined1 *)(param_2 + 1) = uVar4;
  return param_2;
}




// Function: option_set_invalid_value_default_2
// Purpose: Set or update option invalid value default 2.
// Description: Performs the `option_set_invalid_value_default_2` operation. Decompiled signature: `void option_set_invalid_value_default_2(longlong param_1,undefined4 param_2)`.
/* option_set_invalid_value_default_2 @ 0x180061430 */

void option_set_invalid_value_default_2(longlong param_1,undefined4 param_2)

{
  char cVar1;
  undefined1 *puVar2;
  undefined4 local_res10 [6];
  
  if ((*(longlong *)(param_1 + 0x1f00) != 0) &&
     (local_res10[0] = param_2, cVar1 = (**(code **)(param_1 + 0x1f08))(local_res10),
     param_2 = local_res10[0], cVar1 == '\0')) {
    if (DAT_180d8dce0 == '\0') {
      puVar2 = &DAT_180a6d643;
      if (*(undefined1 **)(param_1 + 0x1eb0) != (undefined1 *)0x0) {
        puVar2 = *(undefined1 **)(param_1 + 0x1eb0);
      }
      FUN_180722320("Assigned value to option \"%s\" is not valid.\nApplying the default value!",
                    puVar2);
    }
    *(undefined4 *)(param_1 + 0x1ea0) = *(undefined4 *)(param_1 + 0x1ee8);
    return;
  }
  *(undefined4 *)(param_1 + 0x1ea0) = param_2;
  return;
}




// Function: varstring_pair_move_ctor
// Purpose: Construct/initialize a new `varstring_pair_move` instance.
// Description: Performs the `varstring_pair_move_ctor` operation. Decompiled signature: `undefined8 * varstring_pair_move_ctor(undefined8 *param_1,longlong param_2)`.
/* varstring_pair_move_ctor @ 0x1800614b0 */

undefined8 * varstring_pair_move_ctor(undefined8 *param_1,longlong param_2)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 0x10);
  param_1[1] = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)((longlong)param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  param_1[4] = rglString_base::vftable;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[4] = rglVarString::vftable;
  param_1[7] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x30);
  param_1[5] = *(undefined8 *)(param_2 + 0x28);
  *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return param_1;
}




// Function: varstring_pair_dtor
// Purpose: Destroy/release a `varstring_pair` instance.
// Description: Performs the `varstring_pair_dtor` operation. Decompiled signature: `longlong varstring_pair_dtor(longlong param_1)`.
/* varstring_pair_dtor @ 0x180061570 */

longlong varstring_pair_dtor(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x40) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x48) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x40) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x20) = rglString_base::vftable;
  return param_1;
}




// Function: config_string_set
// Purpose: Set or update config string.
// Description: Performs the `config_string_set` operation. Decompiled signature: `void config_string_set(undefined ***param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* config_string_set @ 0x180061610 */

void config_string_set(undefined ***param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  byte bVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  undefined ***pppuVar6;
  undefined **ppuVar7;
  undefined ***pppuVar8;
  longlong lVar9;
  undefined8 uVar10;
  undefined ***local_res8;
  char local_res20 [8];
  undefined4 uVar11;
  undefined **local_68;
  longlong local_60;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  lVar3 = DAT_180d95e28;
  local_res20[0] = (char)param_4;
  uVar10 = 0;
  pppuVar8 = (undefined ***)(DAT_180d95e28 + 0x70);
  local_res8 = param_1;
  tree_map_find_by_string(pppuVar8,&local_res8,param_2,param_4,0,0xfffffffffffffffe);
  if (local_res8 != pppuVar8) {
    FUN_180722f70(local_res8 + 8,param_3);
    return;
  }
  FUN_180722e70(&local_68,param_2);
  FUN_180722e70(&local_48,param_3);
  uVar11 = 1;
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0x60,*(undefined1 *)(lVar3 + 0x98));
  varstring_pair_move_ctor(lVar5 + 0x20,&local_68);
  pppuVar6 = (undefined ***)string_map_find_node(pppuVar8,local_res20,lVar5 + 0x20);
  if (local_res20[0] == '\0') {
    varstring_pair_dtor(lVar5);
    if (lVar5 != 0) {
      FUN_18074b280(lVar5);
    }
    goto LAB_180061738;
  }
  if (pppuVar6 != pppuVar8) {
    if (*(int *)(pppuVar6 + 6) == 0) {
LAB_180061707:
      uVar10 = 1;
    }
    else if (*(int *)(lVar5 + 0x30) != 0) {
      ppuVar7 = pppuVar6[5];
      lVar9 = *(longlong *)(lVar5 + 0x28) - (longlong)ppuVar7;
      do {
        bVar2 = *(byte *)ppuVar7;
        uVar4 = (uint)*(byte *)((longlong)ppuVar7 + lVar9);
        if (bVar2 != uVar4) break;
        ppuVar7 = (undefined **)((longlong)ppuVar7 + 1);
      } while (uVar4 != 0);
      if ((int)(bVar2 - uVar4) < 1) goto LAB_180061707;
    }
  }
  FUN_1807727b0(lVar5,pppuVar6,pppuVar8,uVar10,uVar11);
  plVar1 = (longlong *)(lVar3 + 0x90);
  *plVar1 = *plVar1 + 1;
LAB_180061738:
  local_res8 = &local_48;
  local_48 = rglVarString::vftable;
  if (local_40 != 0) {
    FUN_18074b280();
  }
  local_40 = 0;
  local_30 = 0;
  local_48 = rglString_base::vftable;
  local_res8 = &local_68;
  local_68 = rglVarString::vftable;
  if (local_60 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: rgl_concurrent_task_with_string_dtor
// Purpose: Destroy/release a `rgl_concurrent_task_with_string` instance.
// Description: Performs the `rgl_concurrent_task_with_string_dtor` operation. Decompiled signature: `undefined8 * rgl_concurrent_task_with_string_dtor(undefined8 *param_1,ulonglong param_2)`.
/* rgl_concurrent_task_with_string_dtor @ 0x1800617c0 */

undefined8 * rgl_concurrent_task_with_string_dtor(undefined8 *param_1,ulonglong param_2)

{
  param_1[5] = rglString_base::vftable;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: render_thread_dispatch_message
// Purpose: Dispatch render thread message.
// Description: Performs the `render_thread_dispatch_message` operation. Decompiled signature: `void render_thread_dispatch_message(longlong param_1)`.
/* render_thread_dispatch_message @ 0x180061830 */

void render_thread_dispatch_message(longlong param_1)

{
  render_thread_handle_message(param_1 + 0x28);
  return;
}




// Function: rgl_render_thread_task_ctor
// Purpose: Construct/initialize a new `rgl_render_thread_task` instance.
// Description: Performs the `rgl_render_thread_task_ctor` operation. Decompiled signature: `undefined8 * rgl_render_thread_task_ctor(undefined8 *param_1,undefined8 *param_2)`.
/* rgl_render_thread_task_ctor @ 0x180061840 */

undefined8 * rgl_render_thread_task_ctor(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  param_1[2] = 0xffffffffffffffff;
  LOCK();
  *(undefined1 *)(param_1 + 3) = 0;
  UNLOCK();
  param_1[4] = 0xffffffffffffffff;
  *param_1 = rglRender_thread_task::vftable;
  puVar1 = param_1 + 5;
  *puVar1 = rglString_base::vftable;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *puVar1 = rglConstString<128>::vftable;
  param_1[6] = param_1 + 8;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  uVar2 = param_2[1];
  *puVar1 = *param_2;
  param_1[6] = uVar2;
  uVar2 = param_2[3];
  param_1[7] = param_2[2];
  param_1[8] = uVar2;
  uVar2 = param_2[5];
  param_1[9] = param_2[4];
  param_1[10] = uVar2;
  uVar2 = param_2[7];
  param_1[0xb] = param_2[6];
  param_1[0xc] = uVar2;
  uVar2 = param_2[9];
  param_1[0xd] = param_2[8];
  param_1[0xe] = uVar2;
  uVar2 = param_2[0xb];
  param_1[0xf] = param_2[10];
  param_1[0x10] = uVar2;
  uVar2 = param_2[0xd];
  param_1[0x11] = param_2[0xc];
  param_1[0x12] = uVar2;
  uVar2 = param_2[0xf];
  param_1[0x13] = param_2[0xe];
  param_1[0x14] = uVar2;
  uVar2 = param_2[0x11];
  param_1[0x15] = param_2[0x10];
  param_1[0x16] = uVar2;
  uVar2 = param_2[0x13];
  param_1[0x17] = param_2[0x12];
  param_1[0x18] = uVar2;
  uVar2 = param_2[0x15];
  param_1[0x19] = param_2[0x14];
  param_1[0x1a] = uVar2;
  uVar2 = param_2[0x17];
  param_1[0x1b] = param_2[0x16];
  param_1[0x1c] = uVar2;
  uVar2 = param_2[0x19];
  param_1[0x1d] = param_2[0x18];
  param_1[0x1e] = uVar2;
  uVar2 = param_2[0x1b];
  param_1[0x1f] = param_2[0x1a];
  param_1[0x20] = uVar2;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x13);
  return param_1;
}




// Function: thread_safe_get_counter
// Purpose: Retrieve thread safe counter.
// Description: Performs the `thread_safe_get_counter` operation. Decompiled signature: `undefined4 thread_safe_get_counter(longlong param_1)`.
/* thread_safe_get_counter @ 0x180061970 */

undefined4 thread_safe_get_counter(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = _Mtx_lock(param_1 + 0x9f0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  uVar2 = resource_remove_expired_from_vector();
  iVar1 = _Mtx_unlock(param_1 + 0x9f0);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return uVar2;
}




// Function: sum_thread_pool_counters
// Purpose: Thread-pool helper: sum thread pool counters.
// Description: Performs the `sum_thread_pool_counters` operation. Decompiled signature: `int sum_thread_pool_counters(void)`.
/* sum_thread_pool_counters @ 0x1800619e0 */

int sum_thread_pool_counters(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  lVar2 = DAT_180d91db8;
  lVar1 = DAT_180d91db8 + 0x770;
  iVar3 = _Mtx_lock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = resource_remove_expired_from_vector();
  iVar4 = _Mtx_unlock(lVar1);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  iVar4 = _Mtx_lock(lVar2 + 0x7c0);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  iVar4 = resource_remove_expired_from_vector();
  iVar5 = _Mtx_unlock(lVar2 + 0x7c0);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  iVar5 = thread_safe_get_counter(lVar2);
  iVar6 = _Mtx_lock(lVar2 + 0x950);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  iVar6 = resource_remove_expired_from_vector();
  iVar7 = _Mtx_unlock(lVar2 + 0x950);
  if (iVar7 != 0) {
    std::_Throw_C_error(iVar7);
  }
  return iVar6 + iVar4 + iVar3 + iVar5;
}




// Function: format_byte_size
// Purpose: Format byte size.
// Description: Performs the `format_byte_size` operation. Decompiled signature: `void format_byte_size(ulonglong param_1,undefined8 param_2)`.
/* format_byte_size @ 0x180061b00 */

void format_byte_size(ulonglong param_1,undefined8 param_2)

{
  char cVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  iVar4 = -1;
  iVar5 = -1;
  uVar2 = (uint)param_1;
  uVar3 = param_1 & 0xffffffff;
  while (uVar2 != 0) {
    iVar5 = iVar5 + 1;
    uVar2 = (uint)uVar3 >> 1;
    uVar3 = (ulonglong)uVar2;
  }
  uVar2 = 0x400;
  do {
    iVar4 = iVar4 + 1;
    uVar2 = uVar2 >> 1;
  } while (uVar2 != 0);
  cVar1 = " KMGTPE"[iVar5 / iVar4];
  fVar6 = powf(DAT_180b2747c,(float)((uint)(float)(iVar5 / iVar4) ^ DAT_180b28980));
  fVar7 = (float)(longlong)param_1;
  if ((longlong)param_1 < 0) {
    fVar7 = fVar7 + DAT_180b2757c;
  }
  FUN_180723470(param_2,"%.3f %cb",(double)(fVar6 * fVar7),(int)cVar1);
  return;
}




// Function: varstring_move_assign
// Purpose: Implements `varstring_move_assign` as named in the decompiled source.
// Description: Performs the `varstring_move_assign` operation. Decompiled signature: `longlong varstring_move_assign(longlong param_1,longlong param_2)`.
/* varstring_move_assign @ 0x180061bb0 */

longlong varstring_move_assign(longlong param_1,longlong param_2)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return param_1;
}




// Function: varstring_node_free
// Purpose: Free varstring node.
// Description: Performs the `varstring_node_free` operation. Decompiled signature: `void varstring_node_free(undefined8 param_1,longlong param_2)`.
/* varstring_node_free @ 0x180061c10 */

void varstring_node_free(undefined8 param_1,longlong param_2)

{
  *(undefined8 *)(param_2 + 0x20) = rglVarString::vftable;
  if (*(longlong *)(param_2 + 0x28) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x20) = rglString_base::vftable;
  if (param_2 != 0) {
    FUN_18074b280(param_2);
  }
  return;
}




// Function: tree_nodes_recursive_free
// Purpose: Free tree nodes recursive.
// Description: Performs the `tree_nodes_recursive_free` operation. Decompiled signature: `void tree_nodes_recursive_free(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)`.
/* tree_nodes_recursive_free @ 0x180061c80 */

void tree_nodes_recursive_free(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      tree_nodes_recursive_free(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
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




// Function: tree_delete_wrapper
// Purpose: Implements `tree_delete_wrapper` as named in the decompiled source.
// Description: Performs the `tree_delete_wrapper` operation. Decompiled signature: `void tree_delete_wrapper(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* tree_delete_wrapper @ 0x180061d30 */

void tree_delete_wrapper(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_nodes_recursive_free(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: tree_delete_wrapper_2
// Purpose: Implements `tree_delete_wrapper_2` as named in the decompiled source.
// Description: Performs the `tree_delete_wrapper_2` operation. Decompiled signature: `void tree_delete_wrapper_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* tree_delete_wrapper_2 @ 0x180061d50 */

void tree_delete_wrapper_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_nodes_recursive_free(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: tree_delete_wrapper_3
// Purpose: Implements `tree_delete_wrapper_3` as named in the decompiled source.
// Description: Performs the `tree_delete_wrapper_3` operation. Decompiled signature: `void tree_delete_wrapper_3(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* tree_delete_wrapper_3 @ 0x180061d80 */

void tree_delete_wrapper_3(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  tree_nodes_recursive_free(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: stdout_vfprintf
// Purpose: Implements `stdout_vfprintf` as named in the decompiled source.
// Description: Performs the `stdout_vfprintf` operation. Decompiled signature: `void stdout_vfprintf(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* stdout_vfprintf @ 0x180061db0 */

void stdout_vfprintf(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20 = param_4;
  uVar1 = __acrt_iob_func(1);
  puVar2 = (undefined8 *)get_stdio_options_ptr();
  __stdio_common_vfprintf(*puVar2,uVar1,param_1,0,&local_res10);
  return;
}




// Function: array_copy_ctor_0x20
// Purpose: Copy array ctor 0x20.
// Description: Performs the `array_copy_ctor_0x20` operation. Decompiled signature: `longlong * array_copy_ctor_0x20(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)`.
/* array_copy_ctor_0x20 @ 0x180061e10 */

longlong * array_copy_ctor_0x20(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = param_2[1] - *param_2 >> 5;
  uVar1 = *(uint *)(param_2 + 3);
  *(uint *)(param_1 + 3) = uVar1;
  if (lVar3 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar3 << 5,uVar1 & 0xff,param_4,0xfffffffffffffffe);
  }
  *param_1 = lVar2;
  param_1[1] = lVar2;
  param_1[2] = lVar3 * 0x20 + lVar2;
  lVar3 = *param_1;
  lVar2 = param_2[1];
  for (lVar4 = *param_2; lVar4 != lVar2; lVar4 = lVar4 + 0x20) {
    FUN_180722e70(lVar3,lVar4);
    lVar3 = lVar3 + 0x20;
  }
  param_1[1] = lVar3;
  return param_1;
}




// Function: pointer_init_null
// Purpose: Initialize pointer null.
// Description: Performs the `pointer_init_null` operation. Decompiled signature: `undefined8 * pointer_init_null(undefined8 *param_1)`.
/* pointer_init_null @ 0x180061ed0 */

undefined8 * pointer_init_null(undefined8 *param_1)

{
  *param_1 = 0;
  return param_1;
}




// Function: get_ptr_offset_0xc
// Purpose: Retrieve ptr offset 0xc.
// Description: Performs the `get_ptr_offset_0xc` operation. Decompiled signature: `longlong get_ptr_offset_0xc(longlong param_1)`.
/* get_ptr_offset_0xc @ 0x180061ee0 */

longlong get_ptr_offset_0xc(longlong param_1)

{
  return param_1 + 0xc;
}




// Function: string_linked_list_find
// Purpose: Find/locate string linked list.
// Description: Performs the `string_linked_list_find` operation. Decompiled signature: `undefined8 * string_linked_list_find(longlong param_1,char *param_2)`.
/* string_linked_list_find @ 0x180061ef0 */

undefined8 * string_linked_list_find(longlong param_1,char *param_2)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong lVar5;
  char *pcVar6;
  
  if (param_2 == (char *)0x0) {
    return *(undefined8 **)(param_1 + 0x58);
  }
  cVar2 = *param_2;
  pcVar6 = param_2;
  while (cVar2 != '\0') {
    pcVar6 = pcVar6 + 1;
    cVar2 = *pcVar6;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x58);
  do {
    if (puVar3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar4 = (char *)*puVar3;
    if (pcVar4 == (char *)0x0) {
      lVar5 = 0;
      pcVar4 = &DAT_180e57a6c;
    }
    else {
      lVar5 = puVar3[2];
    }
    if (lVar5 == (longlong)pcVar6 - (longlong)param_2) {
      pcVar1 = pcVar4 + lVar5;
      if (pcVar1 <= pcVar4) {
        return puVar3;
      }
      lVar5 = (longlong)param_2 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar5]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar1 <= pcVar4) {
          return puVar3;
        }
      }
    }
    puVar3 = (undefined8 *)puVar3[0xb];
  } while( true );
}




// Function: string_linked_list_find_len
// Purpose: Find/locate string linked list len.
// Description: Performs the `string_linked_list_find_len` operation. Decompiled signature: `undefined8 * string_linked_list_find_len(longlong param_1,char *param_2,longlong param_3)`.
/* string_linked_list_find_len @ 0x180061fa0 */

undefined8 * string_linked_list_find_len(longlong param_1,char *param_2,longlong param_3)

{
  char *pcVar1;
  char cVar2;
  undefined8 *puVar3;
  char *pcVar4;
  longlong lVar5;
  
  if (param_2 == (char *)0x0) {
    return *(undefined8 **)(param_1 + 0x30);
  }
  if (param_3 == 0) {
    cVar2 = *param_2;
    pcVar4 = param_2;
    while (cVar2 != '\0') {
      pcVar4 = pcVar4 + 1;
      cVar2 = *pcVar4;
    }
    param_3 = (longlong)pcVar4 - (longlong)param_2;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x30);
  do {
    if (puVar3 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    pcVar4 = (char *)*puVar3;
    if (pcVar4 == (char *)0x0) {
      lVar5 = 0;
      pcVar4 = &DAT_180e57a6c;
    }
    else {
      lVar5 = puVar3[2];
    }
    if (lVar5 == param_3) {
      pcVar1 = pcVar4 + lVar5;
      if (pcVar1 <= pcVar4) {
        return puVar3;
      }
      lVar5 = (longlong)param_2 - (longlong)pcVar4;
      while (*pcVar4 == pcVar4[lVar5]) {
        pcVar4 = pcVar4 + 1;
        if (pcVar1 <= pcVar4) {
          return puVar3;
        }
      }
    }
    puVar3 = (undefined8 *)puVar3[0xb];
  } while( true );
}




// Function: array_delete_all_thunk
// Purpose: Implements `array_delete_all_thunk` as named in the decompiled source.
// Description: Performs the `array_delete_all_thunk` operation. Decompiled signature: `void array_delete_all_thunk(void)`.
/* array_delete_all_thunk @ 0x180062050 */

void array_delete_all_thunk(void)

{
  array_delete_all_and_free();
  return;
}




// Function: array_delete_all_and_free
// Purpose: Free array delete all and.
// Description: Performs the `array_delete_all_and_free` operation. Decompiled signature: `void array_delete_all_and_free(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* array_delete_all_and_free @ 0x180062070 */

void array_delete_all_and_free(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 4) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: rgl_delete_later_tick_task_dtor
// Purpose: Destroy/release a `rgl_delete_later_tick_task` instance.
// Description: Performs the `rgl_delete_later_tick_task_dtor` operation. Decompiled signature: `undefined8 * rgl_delete_later_tick_task_dtor(undefined8 *param_1,ulonglong param_2)`.
/* rgl_delete_later_tick_task_dtor @ 0x1800620e0 */

undefined8 * rgl_delete_later_tick_task_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglDelete_later_tick_task::vftable;
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: delete_later_tick_process
// Purpose: Implements `delete_later_tick_process` as named in the decompiled source.
// Description: Performs the `delete_later_tick_process` operation. Decompiled signature: `void delete_later_tick_process(void)`.
/* delete_later_tick_process @ 0x180062130 */

void delete_later_tick_process(void)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  char cStack_30;
  
  lVar6 = DAT_180d91dc8;
  if (DAT_180d91dc8 != 0) {
    task_list_drain_ready(DAT_180d91dc8);
    *(int *)(lVar6 + 0xec) = *(int *)(lVar6 + 0xec) + 1;
    lVar1 = lVar6 + 0x98;
    while( true ) {
      iVar7 = _Mtx_lock(lVar1);
      if (iVar7 != 0) {
        std::_Throw_C_error(iVar7);
      }
      plVar3 = *(longlong **)(lVar6 + 0x78);
      if ((plVar3 == (longlong *)(lVar6 + 0x78)) ||
         (*(uint *)(lVar6 + 0xec) <= *(uint *)(plVar3 + 2))) break;
      puVar5 = (undefined8 *)plVar3[3];
      lVar9 = plVar3[3];
      uVar2 = plVar3[4];
      plVar3 = *(longlong **)(*plVar3 + 8);
      *(longlong *)(*plVar3 + 8) = plVar3[1];
      *(longlong *)plVar3[1] = *plVar3;
      FUN_18074b280();
      *(longlong *)(lVar6 + 0x90) = *(longlong *)(lVar6 + 0x90) + -1;
      iVar7 = _Mtx_unlock(lVar1);
      if (iVar7 != 0) {
        std::_Throw_C_error(iVar7);
      }
      cStack_30 = (char)uVar2;
      if (cStack_30 == '\0') {
        if (puVar5 != (undefined8 *)0x0) {
          lVar9 = __RTCastToVoid(puVar5);
          (**(code **)*puVar5)(puVar5,0);
          if (lVar9 != 0) {
            FUN_18074b280(lVar9);
          }
        }
      }
      else if (lVar9 != 0) {
        uVar4 = *(ulonglong *)(lVar9 + -0x10);
        uVar8 = uVar4 >> 0x20;
        uVar10 = 0;
        if ((int)(uVar4 >> 0x20) != 0) {
          do {
            (*(code *)**(undefined8 **)(uVar10 + lVar9))((undefined8 *)(uVar10 + lVar9),0);
            uVar10 = (ulonglong)(uint)((int)uVar10 + (int)uVar4);
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
        FUN_18074b280(lVar9 + -0x10);
      }
    }
    iVar7 = _Mtx_unlock(lVar1);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
    task_list_drain_poll_ready(lVar6 + 0xf0);
    return;
  }
  return;
}




// Function: thread_pool_ctor
// Purpose: Construct/initialize a new `thread_pool` instance.
// Description: Performs the `thread_pool_ctor` operation. Decompiled signature: `undefined1 * thread_pool_ctor(undefined1 *param_1)`.
/* thread_pool_ctor @ 0x180062140 */

undefined1 * thread_pool_ctor(undefined1 *param_1)

{
  HANDLE pvVar1;
  
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 3;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x40) = 3;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x60) = 3;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x80) = 3;
  pvVar1 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,0x7fffffff,(LPCWSTR)0x0);
  *(HANDLE *)(param_1 + 0x90) = pvVar1;
  pvVar1 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,0x7fffffff,(LPCWSTR)0x0);
  *(HANDLE *)(param_1 + 0x98) = pvVar1;
  pvVar1 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,0,0x7fffffff,(LPCWSTR)0x0);
  *(HANDLE *)(param_1 + 0xa0) = pvVar1;
  task_queue_ctor(param_1 + 0xa8);
  task_queue_ctor(param_1 + 0x310);
  task_queue_ctor(param_1 + 0x578);
  task_queue_ctor(param_1 + 0x7e0);
  *(undefined4 *)(param_1 + 0xa48) = 0;
  *(undefined4 *)(param_1 + 0xa4c) = 0x1000;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  return param_1;
}




// Function: close_handle_field
// Purpose: Implements `close_handle_field` as named in the decompiled source.
// Description: Performs the `close_handle_field` operation. Decompiled signature: `void close_handle_field(undefined8 *param_1)`.
/* close_handle_field @ 0x180062290 */

void close_handle_field(undefined8 *param_1)

{
  CloseHandle((HANDLE)*param_1);
  return;
}




// Function: thread_pool_dtor
// Purpose: Destroy/release a `thread_pool` instance.
// Description: Performs the `thread_pool_dtor` operation. Decompiled signature: `void thread_pool_dtor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* thread_pool_dtor @ 0x1800622c0 */

void thread_pool_dtor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  
  lVar5 = DAT_180d9d9a8;
  if (*(code **)(DAT_180d9d9a8 + 0x20) != (code *)0x0) {
    (**(code **)(DAT_180d9d9a8 + 0x20))(DAT_180d9d9a8 + 0x10,0,0,param_4,0xfffffffffffffffe);
  }
  uVar11 = 0;
  *(undefined8 *)(lVar5 + 0x20) = 0;
  *(code **)(lVar5 + 0x28) = _guard_check_icall;
  plVar1 = (longlong *)(param_1 + 8);
  uVar6 = uVar11;
  uVar8 = uVar11;
  if (*(longlong *)(param_1 + 0x10) - *plVar1 >> 3 != 0) {
    do {
      lVar5 = *(longlong *)(uVar8 + *plVar1);
      *(undefined1 *)(lVar5 + 0x58) = 0;
      concurrent_task_signal_cancel(lVar5 + 0x150);
      throw_cpp_error(*(undefined8 *)(lVar5 + 8));
      uVar7 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar7;
      uVar8 = uVar8 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)(*(longlong *)(param_1 + 0x10) - *plVar1 >> 3));
  }
  plVar2 = (longlong *)(param_1 + 0x28);
  uVar6 = uVar11;
  uVar8 = uVar11;
  if (*(longlong *)(param_1 + 0x30) - *plVar2 >> 3 != 0) {
    do {
      lVar5 = *(longlong *)(uVar8 + *plVar2);
      *(undefined1 *)(lVar5 + 0x58) = 0;
      concurrent_task_signal_cancel(lVar5 + 0x150);
      throw_cpp_error(*(undefined8 *)(lVar5 + 8));
      uVar7 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar7;
      uVar8 = uVar8 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)(*(longlong *)(param_1 + 0x30) - *plVar2 >> 3));
  }
  uVar6 = uVar11;
  uVar8 = uVar11;
  if (*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3 != 0) {
    do {
      lVar5 = *(longlong *)(uVar8 + *(longlong *)(param_1 + 0x48));
      *(undefined1 *)(lVar5 + 0x58) = 0;
      concurrent_task_signal_cancel(lVar5 + 0x150);
      throw_cpp_error(*(undefined8 *)(lVar5 + 8));
      uVar7 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar7;
      uVar8 = uVar8 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)(*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3));
  }
  plVar3 = (longlong *)(param_1 + 0x68);
  uVar6 = uVar11;
  uVar8 = uVar11;
  if (*(longlong *)(param_1 + 0x70) - *plVar3 >> 3 != 0) {
    do {
      lVar5 = *(longlong *)(uVar8 + *plVar3);
      *(undefined1 *)(lVar5 + 0x58) = 0;
      concurrent_task_signal_cancel(lVar5 + 0x150);
      throw_cpp_error(*(undefined8 *)(lVar5 + 8));
      uVar7 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar7;
      uVar8 = uVar8 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)(*(longlong *)(param_1 + 0x70) - *plVar3 >> 3));
  }
  lVar5 = *(longlong *)(param_1 + 0x88);
  if (lVar5 != 0) {
    *(undefined1 *)(lVar5 + 0x10) = 0;
    throw_cpp_error(*(undefined8 *)(lVar5 + 8));
    if (*(longlong *)(param_1 + 0x88) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x88) = 0;
  }
  lVar5 = *plVar1;
  if (*(longlong *)(param_1 + 0x10) - lVar5 >> 3 != 0) {
    lVar9 = 0;
    do {
      plVar4 = *(longlong **)(lVar9 + lVar5);
      if (plVar4 != (longlong *)0x0) {
        lVar5 = __RTCastToVoid(plVar4);
        (**(code **)(*plVar4 + 0x28))(plVar4,0);
        if (lVar5 != 0) {
          FUN_18074b280(lVar5);
        }
      }
      *(undefined8 *)(lVar9 + *plVar1) = 0;
      uVar7 = (int)uVar11 + 1;
      uVar11 = (ulonglong)uVar7;
      lVar9 = lVar9 + 8;
      lVar5 = *plVar1;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)(*(longlong *)(param_1 + 0x10) - lVar5 >> 3));
  }
  iVar10 = 0;
  lVar5 = *plVar2;
  if (*(longlong *)(param_1 + 0x30) - lVar5 >> 3 != 0) {
    lVar9 = 0;
    do {
      plVar4 = *(longlong **)(lVar9 + lVar5);
      if (plVar4 != (longlong *)0x0) {
        lVar5 = __RTCastToVoid(plVar4);
        (**(code **)(*plVar4 + 0x28))(plVar4,0);
        if (lVar5 != 0) {
          FUN_18074b280(lVar5);
        }
      }
      *(undefined8 *)(lVar9 + *plVar2) = 0;
      iVar10 = iVar10 + 1;
      lVar9 = lVar9 + 8;
      lVar5 = *plVar2;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)(*(longlong *)(param_1 + 0x30) - lVar5 >> 3));
  }
  iVar10 = 0;
  lVar5 = *plVar3;
  if (*(longlong *)(param_1 + 0x70) - lVar5 >> 3 != 0) {
    lVar9 = 0;
    do {
      plVar4 = *(longlong **)(lVar9 + lVar5);
      if (plVar4 != (longlong *)0x0) {
        lVar5 = __RTCastToVoid(plVar4);
        (**(code **)(*plVar4 + 0x28))(plVar4,0);
        if (lVar5 != 0) {
          FUN_18074b280(lVar5);
        }
      }
      *(undefined8 *)(lVar9 + *plVar3) = 0;
      iVar10 = iVar10 + 1;
      lVar9 = lVar9 + 8;
      lVar5 = *plVar3;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)(*(longlong *)(param_1 + 0x70) - lVar5 >> 3));
  }
  anim_memory_manager_destroy(param_1 + 0x7e0);
  anim_memory_manager_destroy(param_1 + 0x578);
  anim_memory_manager_destroy(param_1 + 0x310);
  anim_memory_manager_destroy(param_1 + 0xa8);
  CloseHandle(*(HANDLE *)(param_1 + 0xa0));
  CloseHandle(*(HANDLE *)(param_1 + 0x98));
  CloseHandle(*(HANDLE *)(param_1 + 0x90));
  if (*plVar3 != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    FUN_18074b280();
  }
  if (*plVar2 != 0) {
    FUN_18074b280();
  }
  if (*plVar1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: thread_pool_suspend_all
// Purpose: Thread-pool helper: thread pool suspend all.
// Description: Performs the `thread_pool_suspend_all` operation. Decompiled signature: `void thread_pool_suspend_all(longlong param_1)`.
/* thread_pool_suspend_all @ 0x1800626f0 */

void thread_pool_suspend_all(longlong param_1)

{
  HANDLE hThread;
  HANDLE pvVar1;
  int iVar2;
  longlong lVar3;
  
  pvVar1 = GetCurrentThread();
  iVar2 = (int)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      hThread = *(HANDLE *)(*(longlong *)(*(longlong *)(param_1 + 8) + lVar3 * 8) + 0x40);
      if ((hThread != (HANDLE)0x0) && (hThread != pvVar1)) {
        SuspendThread(hThread);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  return;
}




// Function: thread_pool_resume_all
// Purpose: Thread-pool helper: thread pool resume all.
// Description: Performs the `thread_pool_resume_all` operation. Decompiled signature: `void thread_pool_resume_all(longlong param_1)`.
/* thread_pool_resume_all @ 0x180062770 */

void thread_pool_resume_all(longlong param_1)

{
  HANDLE hThread;
  HANDLE pvVar1;
  int iVar2;
  longlong lVar3;
  
  pvVar1 = GetCurrentThread();
  iVar2 = (int)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      hThread = *(HANDLE *)(*(longlong *)(*(longlong *)(param_1 + 8) + lVar3 * 8) + 0x40);
      if ((hThread != (HANDLE)0x0) && (hThread != pvVar1)) {
        ResumeThread(hThread);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < iVar2);
  }
  return;
}




// Function: register_thread_names
// Purpose: Register thread names.
// Description: Performs the `register_thread_names` operation. Decompiled signature: `void register_thread_names(void)`.
/* register_thread_names @ 0x1800627f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void register_thread_names(void)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong *plVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong *plVar17;
  undefined1 auStack_1c8 [32];
  undefined8 *local_1a8;
  longlong local_1a0;
  longlong local_198;
  undefined8 *local_188;
  longlong local_180;
  longlong local_178;
  longlong *local_170;
  undefined8 local_168;
  undefined **local_160;
  char *local_158;
  uint local_150;
  char local_148 [16];
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  char local_120 [24];
  undefined1 local_108 [152];
  int local_70;
  undefined8 local_58;
  undefined8 local_48;
  ulonglong local_38;
  longlong lVar7;
  
  lVar7 = DAT_180d8dce8;
  local_168 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1c8;
  local_178 = DAT_180d8dce8;
  FUN_18071efc0(local_108);
  iVar14 = local_70 + -1;
  if (*(int *)(lVar7 + 0xa4c) < local_70 + -1) {
    iVar14 = *(int *)(lVar7 + 0xa4c);
  }
  iVar3 = 3;
  if (3 < iVar14) {
    iVar3 = iVar14;
  }
  plVar13 = (longlong *)(lVar7 + 8);
  lVar16 = (longlong)iVar3;
  local_170 = plVar13;
  vector_resize_zero_8byte(plVar13,lVar16);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x208,8,3);
  uVar11 = 0;
  local_160 = rglConstString<16>::vftable;
  local_158 = local_148;
  local_148[0] = '\0';
  local_150 = 4;
  strcpy_s(local_148,0x10,"Main");
  lVar12 = lVar7 + 0x90;
  lVar1 = lVar7 + 0x578;
  local_1a8 = (undefined8 *)(lVar7 + 0xa8);
  local_1a0 = lVar1;
  local_198 = lVar12;
  local_188 = local_1a8;
  local_180 = lVar12;
  local_58 = lVar1;
  uVar4 = acquire_producer_1802428b0(uVar4,&local_160,0,0);
  *(undefined8 *)*plVar13 = uVar4;
  local_160 = rglString_base::vftable;
  puVar5 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x208,8,3);
  local_138 = rglConstString<16>::vftable;
  local_130 = local_120;
  local_120[0] = '\0';
  local_128 = 6;
  local_48 = puVar5;
  strcpy_s(local_120,0x10,"Render");
  local_1a8 = (undefined8 *)(lVar7 + 0xa8);
  local_1a0 = lVar1;
  local_198 = lVar12;
  acquire_producer_1802428b0(puVar5,&local_138,1);
  *puVar5 = rglRender_thread::vftable;
  *(undefined8 **)(*plVar13 + 8) = puVar5;
  local_138 = rglString_base::vftable;
  iVar14 = 2;
  *(undefined4 *)(lVar7 + 0xa48) = 2;
  if (2 < lVar16) {
    lVar12 = 2;
    do {
      local_160 = rglConstString<16>::vftable;
      local_158 = local_148;
      local_148[0] = '\0';
      local_150 = 7;
      strcpy_s(local_148,0x10,"Worker ");
      vsnprintf_format_buffer(&local_48,&DAT_180adebe8,iVar14 + -1);
      lVar7 = -1;
      do {
        lVar6 = lVar7 + 1;
        lVar1 = lVar7 + 1;
        lVar7 = lVar6;
      } while (*(char *)((longlong)&local_48 + lVar1) != '\0');
      iVar3 = (int)lVar6;
      if (0 < iVar3) {
        uVar9 = local_150 + iVar3;
        if (uVar9 < 0xf) {
          memcpy(local_158 + local_150,&local_48,(longlong)(iVar3 + 1));
          local_150 = uVar9;
        }
      }
      uVar4 = crash_write_dump(DAT_180d9d9a8,0x208,8,3);
      local_198 = local_180;
      local_1a0 = local_58;
      local_1a8 = local_188;
      uVar4 = acquire_producer_1802428b0(uVar4,&local_160,2,iVar14);
      *(undefined8 *)(*plVar13 + lVar12 * 8) = uVar4;
      local_160 = rglString_base::vftable;
      iVar14 = iVar14 + 1;
      lVar12 = lVar12 + 1;
      lVar7 = local_178;
    } while (lVar12 < lVar16);
  }
  plVar17 = (longlong *)(lVar7 + 0x48);
  local_48 = plVar17;
  vector_resize_zero_8byte(plVar17,0);
  iVar3 = (int)(local_70 + (local_70 >> 0x1f & 3U)) >> 2;
  iVar14 = 2;
  if ((1 < iVar3) && (iVar14 = iVar3, 4 < iVar3)) {
    iVar14 = 4;
  }
  lVar12 = (longlong)iVar14;
  vector_resize_zero_8byte(lVar7 + 0x28,lVar12);
  if (0 < lVar12) {
    puVar5 = (undefined8 *)(local_178 + 0x98);
    local_180 = local_178 + 0x310;
    uVar10 = uVar11;
    uVar15 = uVar11;
    do {
      local_160 = rglConstString<16>::vftable;
      local_158 = local_148;
      local_148[0] = '\0';
      local_150 = 10;
      strcpy_s(local_148,0x10,"BackWorker");
      vsnprintf_format_buffer(&local_58,&DAT_180adebe8,uVar10);
      lVar1 = -1;
      do {
        lVar16 = lVar1;
        lVar1 = lVar16 + 1;
      } while (*(char *)((longlong)&local_58 + lVar16 + 1) != '\0');
      iVar14 = (int)(lVar16 + 1);
      if (0 < iVar14) {
        uVar9 = local_150 + iVar14;
        if (uVar9 < 0xf) {
          memcpy(local_158 + local_150,&local_58,(longlong)((int)lVar16 + 2));
          local_150 = uVar9;
        }
      }
      puVar8 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x208,8,3);
      local_1a8 = puVar5;
      local_188 = puVar8;
      acquire_producer(puVar8,&local_160,4,local_180);
      *puVar8 = rglBackground_worker_thread::vftable;
      *(undefined8 **)(*(longlong *)(lVar7 + 0x28) + uVar15 * 8) = puVar8;
      local_160 = rglString_base::vftable;
      uVar10 = (ulonglong)((int)uVar10 + 1);
      uVar15 = uVar15 + 1;
      plVar13 = local_170;
      plVar17 = local_48;
    } while ((longlong)uVar15 < lVar12);
  }
  uVar10 = uVar11;
  uVar15 = uVar11;
  if (plVar13[1] - *plVar13 >> 3 != 0) {
    do {
      concurrent_task_set_state_180242c50(*(undefined8 *)(*plVar13 + uVar10));
      uVar9 = (int)uVar15 + 1;
      uVar10 = uVar10 + 8;
      uVar15 = (ulonglong)uVar9;
    } while ((ulonglong)(longlong)(int)uVar9 < (ulonglong)(plVar13[1] - *plVar13 >> 3));
  }
  uVar10 = uVar11;
  uVar15 = uVar11;
  if (plVar17[1] - *plVar17 >> 3 != 0) {
    do {
      concurrent_task_set_state_180242c50(*(undefined8 *)(*plVar17 + uVar10));
      uVar9 = (int)uVar15 + 1;
      uVar10 = uVar10 + 8;
      uVar15 = (ulonglong)uVar9;
    } while ((ulonglong)(longlong)(int)uVar9 < (ulonglong)(plVar17[1] - *plVar17 >> 3));
  }
  uVar10 = uVar11;
  if (*(longlong *)(lVar7 + 0x30) - *(longlong *)(lVar7 + 0x28) >> 3 != 0) {
    do {
      concurrent_task_set_state_180242c50(*(undefined8 *)(uVar11 + *(longlong *)(lVar7 + 0x28)));
      uVar9 = (int)uVar10 + 1;
      uVar11 = uVar11 + 8;
      uVar10 = (ulonglong)uVar9;
    } while ((ulonglong)(longlong)(int)uVar9 <
             (ulonglong)(*(longlong *)(lVar7 + 0x30) - *(longlong *)(lVar7 + 0x28) >> 3));
  }
  cVar2 = (**(code **)**(undefined8 **)(DAT_180d9d998 + 0x18))();
  if (cVar2 == '\0') {
    IsDebuggerPresent();
  }
  return;
}




// Function: thread_pool_submit_task
// Purpose: Submit thread pool task.
// Description: Performs the `thread_pool_submit_task` operation. Decompiled signature: `void thread_pool_submit_task(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)`.
/* thread_pool_submit_task @ 0x180062df0 */

void thread_pool_submit_task(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  BOOL BVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  uVar5 = 0xfffffffffffffffe;
  (**(code **)(*(longlong *)*param_2 + 0x80))();
  uVar1 = *(uint *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0xc);
  if (uVar1 == 0xffffffff) {
    lVar3 = get_or_create_implicit_producer(param_1 + 0xa8);
    if (lVar3 != 0) {
      explicit_producer_enqueue(lVar3,param_2);
    }
  }
  else {
    lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar1 * 8) + 0x70);
    lVar4 = lVar3 + -8;
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    producer_enqueue(lVar4,param_2,(ulonglong)_tls_index,param_4,uVar5);
  }
  do {
    BVar2 = ReleaseSemaphore(*(HANDLE *)(param_1 + 0x90),1,(LPLONG)0x0);
  } while (BVar2 == 0);
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: thread_pool_submit_bg_task
// Purpose: Submit thread pool bg task.
// Description: Performs the `thread_pool_submit_bg_task` operation. Decompiled signature: `void thread_pool_submit_bg_task(longlong param_1,longlong *param_2)`.
/* thread_pool_submit_bg_task @ 0x180062ec0 */

void thread_pool_submit_bg_task(longlong param_1,longlong *param_2)

{
  BOOL BVar1;
  longlong lVar2;
  
  (**(code **)(*(longlong *)*param_2 + 0x80))();
  lVar2 = get_or_create_implicit_producer(param_1 + 0x578);
  if (lVar2 != 0) {
    explicit_producer_enqueue(lVar2,param_2);
  }
  do {
    BVar1 = ReleaseSemaphore(*(HANDLE *)(param_1 + 0x90),1,(LPLONG)0x0);
  } while (BVar1 == 0);
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: thread_pool_submit_batch
// Purpose: Submit thread pool batch.
// Description: Performs the `thread_pool_submit_batch` operation. Decompiled signature: `void thread_pool_submit_batch(longlong param_1,undefined8 param_2,LONG param_3)`.
/* thread_pool_submit_batch @ 0x180062f50 */

void thread_pool_submit_batch(longlong param_1,undefined8 param_2,LONG param_3)

{
  uint uVar1;
  BOOL BVar2;
  longlong lVar3;
  longlong lVar4;
  
  uVar1 = *(uint *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) +
                   0xc);
  if (uVar1 == 0xffffffff) {
    lVar3 = get_or_create_implicit_producer(param_1 + 0xa8);
    if (lVar3 != 0) {
      explicit_producer_enqueue_bulk(lVar3,param_2,(longlong)param_3);
    }
  }
  else {
    lVar3 = *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar1 * 8) + 0x70);
    lVar4 = lVar3 + -8;
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    producer_enqueue_bulk(lVar4,param_2,(longlong)param_3);
  }
  do {
    BVar2 = ReleaseSemaphore(*(HANDLE *)(param_1 + 0x90),param_3,(LPLONG)0x0);
  } while (BVar2 == 0);
  return;
}




// Function: dispatch_main_queue_task
// Purpose: Dispatch main queue task.
// Description: Performs the `dispatch_main_queue_task` operation. Decompiled signature: `void dispatch_main_queue_task(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)`.
/* dispatch_main_queue_task @ 0x180063000 */

void dispatch_main_queue_task(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)**(undefined8 **)(param_1 + 8);
  pcVar2 = *(code **)*puVar1;
  local_res18 = &local_res8;
  local_res8 = (longlong *)*param_2;
  local_res10 = param_2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  (*pcVar2)(puVar1,&local_res8,param_3,param_4,uVar3);
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: dispatch_render_queue_task
// Purpose: Dispatch render queue task.
// Description: Performs the `dispatch_render_queue_task` operation. Decompiled signature: `void dispatch_render_queue_task(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)`.
/* dispatch_render_queue_task @ 0x180063070 */

void dispatch_render_queue_task(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 8) + 8);
  pcVar2 = *(code **)*puVar1;
  local_res18 = &local_res8;
  local_res8 = (longlong *)*param_2;
  local_res10 = param_2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  (*pcVar2)(puVar1,&local_res8,param_3,param_4,uVar3);
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: dispatch_worker_queue_task
// Purpose: Dispatch worker queue task.
// Description: Performs the `dispatch_worker_queue_task` operation. Decompiled signature: `void dispatch_worker_queue_task(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)`.
/* dispatch_worker_queue_task @ 0x1800630e0 */

void dispatch_worker_queue_task(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 8) + 0x10);
  pcVar2 = *(code **)*puVar1;
  local_res18 = &local_res8;
  local_res8 = (longlong *)*param_2;
  local_res10 = param_2;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  (*pcVar2)(puVar1,&local_res8,param_3,param_4,uVar3);
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: thread_pool_submit_persistent_task
// Purpose: Submit thread pool persistent task.
// Description: Performs the `thread_pool_submit_persistent_task` operation. Decompiled signature: `void thread_pool_submit_persistent_task(longlong param_1,longlong *param_2)`.
/* thread_pool_submit_persistent_task @ 0x180063150 */

void thread_pool_submit_persistent_task(longlong param_1,longlong *param_2)

{
  BOOL BVar1;
  longlong lVar2;
  
  (**(code **)(*(longlong *)*param_2 + 0x80))();
  lVar2 = get_or_create_implicit_producer(param_1 + 0x310);
  if (lVar2 != 0) {
    explicit_producer_enqueue(lVar2,param_2);
  }
  do {
    BVar1 = ReleaseSemaphore(*(HANDLE *)(param_1 + 0x98),1,(LPLONG)0x0);
  } while (BVar1 == 0);
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: rgl_persistent_bg_thread_create
// Purpose: Create rgl persistent bg thread.
// Description: Performs the `rgl_persistent_bg_thread_create` operation. Decompiled signature: `undefined8 * rgl_persistent_bg_thread_create(longlong param_1,undefined8 param_2)`.
/* rgl_persistent_bg_thread_create @ 0x1800631e0 */

undefined8 * rgl_persistent_bg_thread_create(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *local_res8;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x208,8,3);
  local_res8 = puVar1;
  acquire_producer(puVar1,param_2,3,param_1 + 0x310,param_1 + 0x98);
  *puVar1 = rglPersistent_background_thread::vftable;
  local_res8 = puVar1;
  concurrent_task_set_state_180242c50(puVar1);
  vector_push_back(param_1 + 0x68,&local_res8);
  return puVar1;
}




// Function: thread_pool_unregister_thread
// Purpose: Unregister thread pool thread.
// Description: Performs the `thread_pool_unregister_thread` operation. Decompiled signature: `void thread_pool_unregister_thread(longlong param_1,longlong *param_2)`.
/* thread_pool_unregister_thread @ 0x180063280 */

void thread_pool_unregister_thread(longlong param_1,longlong *param_2)

{
  void *_Src;
  longlong *plVar1;
  void *pvVar2;
  longlong lVar3;
  void *_Dst;
  longlong *plVar4;
  int iVar5;
  ulonglong uVar6;
  
  plVar1 = *(longlong **)(param_1 + 0x68);
  iVar5 = 0;
  uVar6 = *(longlong *)(param_1 + 0x70) - (longlong)plVar1 >> 3;
  plVar4 = plVar1;
  if (uVar6 != 0) {
    do {
      if ((longlong *)*plVar4 == param_2) {
        lVar3 = plVar1[iVar5];
        *(undefined1 *)(lVar3 + 0x58) = 0;
        concurrent_task_signal_cancel(lVar3 + 0x150);
        throw_cpp_error(*(undefined8 *)(lVar3 + 8));
        pvVar2 = *(void **)(param_1 + 0x70);
        _Dst = (void *)(*(longlong *)(param_1 + 0x68) + (longlong)iVar5 * 8);
        _Src = (void *)((longlong)_Dst + 8);
        if (_Src < pvVar2) {
          memmove(_Dst,_Src,(longlong)pvVar2 - (longlong)_Src);
          pvVar2 = *(void **)(param_1 + 0x70);
        }
        *(longlong *)(param_1 + 0x70) = (longlong)pvVar2 + -8;
        break;
      }
      iVar5 = iVar5 + 1;
      plVar4 = plVar4 + 1;
    } while ((ulonglong)(longlong)iVar5 < uVar6);
  }
  if (param_2 != (longlong *)0x0) {
    lVar3 = __RTCastToVoid(param_2);
    (**(code **)(*param_2 + 0x28))(param_2,0);
    if (lVar3 != 0) {
      FUN_18074b280(lVar3);
    }
  }
  return;
}




// Function: thread_exit_cleanup
// Purpose: Thread-pool helper: thread exit cleanup.
// Description: Performs the `thread_exit_cleanup` operation. Decompiled signature: `void thread_exit_cleanup(longlong param_1)`.
/* thread_exit_cleanup @ 0x180063360 */

void thread_exit_cleanup(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  concurrent_task_base_init_180243630(*(undefined8 *)(*(longlong *)(param_1 + 8) + 8));
  lVar2 = DAT_180d91cf8 + 0x20;
  iVar1 = _Mtx_lock(lVar2);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  iVar1 = _Mtx_unlock(lVar2);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001800633bf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    std::_Throw_C_error(iVar1);
    return;
  }
  return;
}




// Function: worker_thread_run_loop_1800654c0
// Purpose: Thread-pool helper: worker thread run loop 1800654c0.
// Description: Performs the `worker_thread_run_loop_1800654c0` operation. Decompiled signature: `void worker_thread_run_loop_1800654c0(undefined8 param_1,longlong *param_2,undefined1 param_3,undefined8 param_4)`.
/* worker_thread_run_loop_1800654c0 @ 0x1800633d0 */

void worker_thread_run_loop_1800654c0(undefined8 param_1,longlong *param_2,undefined1 param_3,undefined8 param_4)

{
  code *pcVar1;
  longlong *plVar2;
  char cVar3;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  while( true ) {
    pcVar1 = *(code **)(*(longlong *)*param_2 + 0x70);
    if (pcVar1 == task_cancel_flag_get) {
      cVar3 = (char)((longlong *)*param_2)[3] != '\0';
    }
    else {
      cVar3 = (*pcVar1)();
    }
    if (cVar3 != '\0') break;
    plVar2 = (longlong *)find_current_thread_context(param_1);
    cVar3 = (**(code **)(*plVar2 + 0x20))(plVar2,param_3,*(code **)(*plVar2 + 0x20),param_4,uVar4);
    if (cVar3 == '\0') {
      pcVar1 = *(code **)(*(longlong *)*param_2 + 0x88);
      if (pcVar1 == concurrent_task_wait_wrapper) {
        concurrent_task_wait((longlong *)*param_2 + 5);
      }
      else {
        (*pcVar1)();
      }
    }
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: thread_wait_helping_queue
// Purpose: Thread-pool helper: thread wait helping queue.
// Description: Performs the `thread_wait_helping_queue` operation. Decompiled signature: `void thread_wait_helping_queue(undefined8 param_1,longlong *param_2,char param_3)`.
/* thread_wait_helping_queue @ 0x1800634a0 */

void thread_wait_helping_queue(undefined8 param_1,longlong *param_2,char param_3)

{
  code *pcVar1;
  bool bVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  
  lVar6 = param_2[1];
  lVar5 = *param_2;
  do {
    bVar2 = false;
    uVar4 = 0;
    if (lVar6 - lVar5 >> 3 == 0) {
      return;
    }
    do {
      plVar3 = *(longlong **)(uVar4 * 8 + lVar5);
      pcVar1 = *(code **)(*plVar3 + 0x70);
      if (pcVar1 == task_cancel_flag_get) {
        cVar7 = (char)plVar3[3] != '\0';
      }
      else {
        cVar7 = (*pcVar1)();
      }
      if (cVar7 == '\0') {
        bVar2 = true;
        plVar3 = (longlong *)find_current_thread_context(param_1);
        if (param_3 == '\0') {
          cVar7 = (**(code **)(*plVar3 + 0x20))(plVar3,0);
        }
        else {
          cVar7 = dequeue_from_producer_180243320();
        }
        if (cVar7 == '\0') {
          plVar3 = *(longlong **)(uVar4 * 8 + *param_2);
          pcVar1 = *(code **)(*plVar3 + 0x88);
          if (pcVar1 == concurrent_task_wait_wrapper) {
            concurrent_task_wait(plVar3 + 5);
          }
          else {
            (*pcVar1)();
          }
        }
      }
      lVar6 = param_2[1];
      uVar4 = (ulonglong)((int)uVar4 + 1);
      lVar5 = *param_2;
    } while (uVar4 < (ulonglong)(lVar6 - lVar5 >> 3));
  } while (bVar2);
  return;
}




// Function: find_current_thread_context
// Purpose: Find/locate current thread context.
// Description: Performs the `find_current_thread_context` operation. Decompiled signature: `longlong find_current_thread_context(longlong param_1)`.
/* find_current_thread_context @ 0x1800635c0 */

longlong find_current_thread_context(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar4 = 0;
  uVar3 = uVar4;
  if (*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3 != 0) {
    do {
      iVar2 = _Thrd_id();
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + uVar3 * 8);
      if (*(int *)(lVar1 + 0x48) == iVar2) {
        return lVar1;
      }
      uVar3 = (ulonglong)((int)uVar3 + 1);
    } while (uVar3 < (ulonglong)(*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8) >> 3));
  }
  uVar3 = uVar4;
  if (*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3 != 0) {
    do {
      iVar2 = _Thrd_id();
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x48) + uVar3 * 8);
      if (*(int *)(lVar1 + 0x48) == iVar2) {
        return lVar1;
      }
      uVar3 = (ulonglong)((int)uVar3 + 1);
    } while (uVar3 < (ulonglong)(*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 3)
            );
  }
  if (*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28) >> 3 != 0) {
    do {
      iVar2 = _Thrd_id();
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x28) + uVar4 * 8);
      if (*(int *)(lVar1 + 0x48) == iVar2) {
        return lVar1;
      }
      uVar4 = (ulonglong)((int)uVar4 + 1);
    } while (uVar4 < (ulonglong)(*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28) >> 3)
            );
  }
  return 0;
}




// Function: thread_mark_ready_timestamp
// Purpose: Thread-pool helper: thread mark ready timestamp.
// Description: Performs the `thread_mark_ready_timestamp` operation. Decompiled signature: `void thread_mark_ready_timestamp(longlong param_1,undefined4 param_2)`.
/* thread_mark_ready_timestamp @ 0x1800636c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void thread_mark_ready_timestamp(longlong param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  LARGE_INTEGER local_res8 [4];
  LARGE_INTEGER LVar3;
  
  LVar3.s = DAT_180d9d9e0.s;
  lVar1 = *(longlong *)(param_1 + 0x88);
  if (lVar1 != 0) {
    *(undefined1 *)(lVar1 + 0x11) = 1;
    if (LVar3.QuadPart == 0) {
      QueryPerformanceCounter(local_res8);
      LVar3 = local_res8[0];
    }
    lVar2 = LVar3.QuadPart - _DAT_180d9d9d0;
    *(undefined4 *)(lVar1 + 0x18) = param_2;
    *(float *)(lVar1 + 0x14) = (float)((double)lVar2 * _DAT_180d9d9e8);
  }
  return;
}




// Function: task_queue_ctor
// Purpose: Construct/initialize a new `task_queue` instance.
// Description: Performs the `task_queue_ctor` operation. Decompiled signature: `undefined8 * task_queue_ctor(undefined8 *param_1)`.
/* task_queue_ctor @ 0x180063730 */

undefined8 * task_queue_ctor(undefined8 *param_1)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  
  uVar5 = 0;
  puVar3 = param_1 + 0xb;
  *param_1 = 0;
  lVar8 = 0x20;
  *(undefined4 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  lVar7 = 0x20;
  puVar6 = puVar3;
  do {
    init_pointer_field(puVar6);
    puVar6 = puVar6 + 2;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  *(undefined8 *)((longlong)param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  param_1[7] = 0;
  param_1[8] = 0x20;
  param_1[9] = puVar3;
  do {
    *(undefined4 *)puVar3 = 0;
    uVar1 = DAT_180d9d9a8;
    puVar3 = puVar3 + 2;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  lVar7 = 6;
  param_1[10] = 0;
  param_1[6] = param_1 + 8;
  param_1[4] = 6;
  uVar2 = crash_write_memory_dump_core(uVar1,0x7b0,10);
  uVar4 = uVar5;
  if (uVar2 != 0) {
    puVar3 = (undefined8 *)(uVar2 + 0x108);
    do {
      puVar3[-1] = 0;
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 5) = 0;
      puVar3[6] = 0;
      *(undefined2 *)(puVar3 + 7) = 0x100;
      puVar3 = puVar3 + 0x29;
      lVar7 = lVar7 + -1;
      uVar4 = uVar2;
    } while (lVar7 != 0);
  }
  param_1[3] = uVar4;
  if (uVar4 == 0) {
    param_1[4] = 0;
    uVar4 = uVar5;
  }
  else {
    uVar4 = param_1[4];
  }
  uVar2 = uVar5;
  if (uVar4 != 0) {
    do {
      uVar2 = uVar2 + 1;
      *(undefined1 *)(uVar5 + 0x141 + param_1[3]) = 0;
      uVar5 = uVar5 + 0x148;
    } while (uVar2 < (ulonglong)param_1[4]);
  }
  return param_1;
}




// Function: vector_push_back
// Purpose: Push vector back.
// Description: Performs the `vector_push_back` operation. Decompiled signature: `void vector_push_back(longlong *param_1,undefined8 *param_2)`.
/* vector_push_back @ 0x180063870 */

void vector_push_back(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *_Src;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)param_1[1];
  if (puVar4 < (undefined8 *)param_1[2]) {
    param_1[1] = (longlong)(puVar4 + 1);
    *puVar4 = *param_2;
    return;
  }
  _Src = (undefined8 *)*param_1;
  lVar1 = (longlong)puVar4 - (longlong)_Src >> 3;
  if (lVar1 == 0) {
    lVar1 = 1;
  }
  else {
    lVar1 = lVar1 * 2;
    if (lVar1 == 0) {
      _Dst = (undefined8 *)0x0;
      goto LAB_180063900;
    }
  }
  _Dst = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar1 * 8,(char)param_1[3]);
  _Src = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)param_1[1];
LAB_180063900:
  puVar3 = _Dst;
  if (_Src != puVar4) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar4 - (longlong)_Src);
    puVar3 = (undefined8 *)((longlong)pvVar2 + ((longlong)puVar4 - (longlong)_Src >> 3) * 8);
  }
  *puVar3 = *param_2;
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[1] = (longlong)(puVar3 + 1);
  param_1[2] = (longlong)(_Dst + lVar1);
  return;
}




// Function: get_or_create_implicit_producer
// Purpose: Retrieve or create implicit producer.
// Description: Performs the `get_or_create_implicit_producer` operation. Decompiled signature: `longlong get_or_create_implicit_producer(longlong param_1)`.
/* get_or_create_implicit_producer @ 0x180063960 */

longlong get_or_create_implicit_producer(longlong param_1)

{
  longlong *plVar1;
  uint *puVar2;
  DWORD *pDVar3;
  DWORD DVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  DWORD DVar7;
  ulonglong uVar8;
  ulonglong *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  bool bVar14;
  char local_res8 [16];
  
  DVar7 = GetCurrentThreadId();
  uVar13 = (DVar7 >> 0x10 ^ DVar7) * -0x7a143595;
  uVar13 = (uVar13 >> 0xd ^ uVar13) * -0x3d4d51cb;
  uVar12 = (ulonglong)(uVar13 >> 0x10 ^ uVar13);
  puVar9 = *(ulonglong **)(param_1 + 0x30);
  for (puVar5 = puVar9; uVar8 = uVar12, puVar5 != (ulonglong *)0x0; puVar5 = (ulonglong *)puVar5[2])
  {
    while( true ) {
      uVar8 = uVar8 & *puVar5 - 1;
      DVar4 = *(DWORD *)(uVar8 * 0x10 + puVar5[1]);
      if (DVar4 == DVar7) {
        lVar10 = *(longlong *)(puVar5[1] + 8 + uVar8 * 0x10);
        if (puVar5 == puVar9) {
          return lVar10;
        }
        do {
          uVar12 = uVar12 & *puVar9 - 1;
          if (*(int *)(puVar9[1] + uVar12 * 0x10) == 0) {
            pDVar3 = (DWORD *)(puVar9[1] + uVar12 * 0x10);
            LOCK();
            bVar14 = *pDVar3 == 0;
            if (bVar14) {
              *pDVar3 = DVar7;
            }
            UNLOCK();
            if (bVar14) {
              *(longlong *)(puVar9[1] + 8 + uVar12 * 0x10) = lVar10;
              return lVar10;
            }
          }
          uVar12 = uVar12 + 1;
        } while( true );
      }
      if (DVar4 == 0) break;
      uVar8 = uVar8 + 1;
    }
  }
  LOCK();
  plVar1 = (longlong *)(param_1 + 0x38);
  lVar10 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  uVar8 = lVar10 + 1;
  do {
    if (*puVar9 >> 1 <= uVar8) {
      LOCK();
      puVar2 = (uint *)(param_1 + 600);
      uVar13 = *puVar2;
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      if ((uVar13 & 1) == 0) {
        puVar5 = *(ulonglong **)(param_1 + 0x30);
        puVar9 = puVar5;
        uVar11 = *puVar5;
        if (*puVar5 >> 1 <= uVar8) {
          do {
            uVar6 = uVar11;
            uVar11 = uVar6 * 2;
          } while ((uVar6 & 0x7fffffffffffffff) <= uVar8);
          puVar9 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x20 + 0x1f,10);
          if (puVar9 == (ulonglong *)0x0) {
            LOCK();
            *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + -1;
            UNLOCK();
            *(undefined4 *)(param_1 + 600) = 0;
            return 0;
          }
          *puVar9 = uVar11;
          puVar9[1] = (ulonglong)(-(int)(puVar9 + 3) & 7) + (longlong)(puVar9 + 3);
          lVar10 = 0;
          for (; uVar11 != 0; uVar11 = uVar11 - 1) {
            *(undefined8 *)(lVar10 + 8 + puVar9[1]) = 0;
            *(undefined4 *)(lVar10 + puVar9[1]) = 0;
            lVar10 = lVar10 + 0x10;
          }
          puVar9[2] = (ulonglong)puVar5;
          *(ulonglong **)(param_1 + 0x30) = puVar9;
        }
        *(undefined4 *)(param_1 + 600) = 0;
      }
    }
    if (uVar8 < (*puVar9 >> 2) + (*puVar9 >> 1)) {
      lVar10 = producer_acquire(param_1,0,local_res8);
      if (lVar10 == 0) {
        LOCK();
        *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + -1;
        UNLOCK();
        return 0;
      }
      if (local_res8[0] != '\0') {
        LOCK();
        *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + -1;
        UNLOCK();
      }
      do {
        uVar12 = uVar12 & *puVar9 - 1;
        if (*(int *)(puVar9[1] + uVar12 * 0x10) == 0) {
          pDVar3 = (DWORD *)(puVar9[1] + uVar12 * 0x10);
          LOCK();
          bVar14 = *pDVar3 == 0;
          if (bVar14) {
            *pDVar3 = DVar7;
          }
          UNLOCK();
          if (bVar14) {
            *(longlong *)(puVar9[1] + 8 + uVar12 * 0x10) = lVar10;
            return lVar10;
          }
        }
        uVar12 = uVar12 + 1;
      } while( true );
    }
    puVar9 = *(ulonglong **)(param_1 + 0x30);
  } while( true );
}




// Function: producer_acquire
// Purpose: Acquire producer.
// Description: Performs the `producer_acquire` operation. Decompiled signature: `undefined8 * producer_acquire(longlong *param_1,char param_2,undefined1 *param_3)`.
/* producer_acquire @ 0x180063c10 */

undefined8 * producer_acquire(longlong *param_1,char param_2,undefined1 *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  bool bVar9;
  
  puVar6 = (undefined8 *)0x0;
  puVar2 = (undefined8 *)*param_1;
  do {
    if (puVar2 == (undefined8 *)0x0) {
      *param_3 = 0;
      if (param_2 == '\0') {
        puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,10,0,0xfffffffffffffffe);
        if (puVar2 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar2[1] = 0;
        *(undefined1 *)(puVar2 + 2) = 0;
        puVar2[3] = 0;
        *puVar2 = moodycamel::
                  ConcurrentQueue<rglIntrusive_ptr<rglConcurrent_unwaitable_task_base>,rglMoodycamel_trait>
                  ::ProducerBase::vftable;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2[8] = 0;
        *(undefined1 *)(puVar2 + 9) = 0;
        puVar2[10] = param_1;
        *puVar2 = moodycamel::
                  ConcurrentQueue<rglIntrusive_ptr<rglConcurrent_unwaitable_task_base>,rglMoodycamel_trait>
                  ::ImplicitProducer::vftable;
        puVar2[0xb] = 0x20;
        puVar2[0xc] = 0;
        producer_grow_block_order(puVar2);
      }
      else {
        puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x88,10,0,0xfffffffffffffffe);
        if (puVar2 == (undefined8 *)0x0) {
          return (undefined8 *)0x0;
        }
        puVar2[1] = 0;
        *(undefined1 *)(puVar2 + 2) = 0;
        puVar2[3] = 0;
        *puVar2 = moodycamel::
                  ConcurrentQueue<rglIntrusive_ptr<rglConcurrent_unwaitable_task_base>,rglMoodycamel_trait>
                  ::ProducerBase::vftable;
        puVar2[4] = 0;
        puVar2[5] = 0;
        puVar2[6] = 0;
        puVar2[7] = 0;
        puVar2[8] = 0;
        *(undefined1 *)(puVar2 + 9) = 1;
        puVar2[10] = param_1;
        *puVar2 = moodycamel::
                  ConcurrentQueue<rglIntrusive_ptr<rglConcurrent_unwaitable_task_base>,rglMoodycamel_trait>
                  ::ExplicitProducer::vftable;
        puVar2[0xb] = 0;
        puVar2[0xc] = 0;
        puVar2[0xd] = 0x10;
        puVar2[0xe] = 0;
        puVar2[0xf] = 0;
        puVar2[0x10] = 0;
        uVar7 = param_1[4] - 1U | param_1[4] - 1U >> 1;
        uVar7 = uVar7 | uVar7 >> 2;
        uVar7 = uVar7 | uVar7 >> 4;
        uVar8 = 1;
        do {
          uVar7 = uVar7 | uVar7 >> (((byte)uVar8 & 7) << 3);
          uVar8 = uVar8 * 2;
        } while (uVar8 < 8);
        uVar8 = uVar7 + 1 >> 1;
        if ((ulonglong)puVar2[0xd] < uVar8) {
          puVar2[0xd] = uVar8;
        }
        producer_grow_block_index(puVar2,0);
      }
      puVar5 = puVar6;
      if (puVar2 != (undefined8 *)0x0) {
        LOCK();
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
        UNLOCK();
        lVar3 = *param_1;
        do {
          puVar5 = (undefined8 *)(lVar3 + 8);
          if (lVar3 == 0) {
            puVar5 = puVar6;
          }
          puVar2[1] = puVar5;
          LOCK();
          lVar4 = *param_1;
          bVar9 = lVar3 == lVar4;
          if (bVar9) {
            *param_1 = (longlong)puVar2;
            lVar4 = lVar3;
          }
          UNLOCK();
          lVar3 = lVar4;
          puVar5 = puVar2;
        } while (!bVar9);
      }
      return puVar5;
    }
    if ((*(char *)(puVar2 + 2) != '\0') && (*(char *)(puVar2 + 9) == param_2)) {
      LOCK();
      bVar9 = *(char *)(puVar2 + 2) == '\x01';
      if (bVar9) {
        *(char *)(puVar2 + 2) = '\0';
      }
      UNLOCK();
      if (bVar9) {
        *param_3 = 1;
        return puVar2;
      }
    }
    plVar1 = puVar2 + 1;
    puVar2 = (undefined8 *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      puVar2 = puVar6;
    }
  } while( true );
}




// Function: producer_enqueue
// Purpose: Enqueue producer.
// Description: Performs the `producer_enqueue` operation. Decompiled signature: `undefined8 producer_enqueue(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)`.
/* producer_enqueue @ 0x180063e20 */

undefined8 producer_enqueue(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  ulonglong uVar1;
  char cVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar1 = *(ulonglong *)(param_1 + 0x20);
  uVar7 = (ulonglong)((uint)uVar1 & 0x1f);
  if ((uVar1 & 0x1f) == 0) {
    uVar6 = 0;
    if (*(longlong *)(param_1 + 0x40) == 0) {
LAB_180063ec6:
      if (((*(longlong *)(param_1 + 0x28) - uVar1) - 0x20 < 0x8000000000000001) ||
         (((*(longlong *)(param_1 + 0x80) == 0 ||
           (*(longlong *)(param_1 + 0x60) == *(longlong *)(param_1 + 0x68))) &&
          (cVar2 = producer_grow_block_index(param_1,*(undefined8 *)(param_1 + 0x60),uVar7,param_4,
                                 0xfffffffffffffffe), cVar2 == '\0')))) {
        return 0;
      }
      lVar3 = block_pool_acquire(*(undefined8 *)(param_1 + 0x50));
      if (lVar3 == 0) {
        return 0;
      }
      do {
        *(undefined1 *)(lVar3 + 0x110 + uVar6) = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 != 0x20);
      if (*(longlong *)(param_1 + 0x40) == 0) {
        *(longlong *)(lVar3 + 0x100) = lVar3;
      }
      else {
        *(undefined8 *)(lVar3 + 0x100) = *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x100);
        *(longlong *)(*(longlong *)(param_1 + 0x40) + 0x100) = lVar3;
      }
      *(longlong *)(param_1 + 0x40) = lVar3;
      *(longlong *)(param_1 + 0x60) = *(longlong *)(param_1 + 0x60) + 1;
    }
    else {
      uVar4 = uVar6;
      do {
        if (*(char *)(*(longlong *)(*(longlong *)(param_1 + 0x40) + 0x100) + 0x110 + uVar4) == '\0')
        goto LAB_180063ec6;
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x20);
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x40) + 0x100);
      *(longlong *)(param_1 + 0x40) = lVar3;
      do {
        *(undefined1 *)(lVar3 + 0x110 + uVar6) = 0;
        uVar6 = uVar6 + 1;
      } while (uVar6 != 0x20);
    }
    param_2 = (longlong *)*param_2;
    **(longlong **)(param_1 + 0x40) = (longlong)param_2;
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))();
    }
    puVar5 = (ulonglong *)
             (*(longlong *)(param_1 + 0x70) * 0x10 +
             *(longlong *)(*(longlong *)(param_1 + 0x58) + 0x10));
    *puVar5 = uVar1;
    puVar5[1] = *(ulonglong *)(param_1 + 0x40);
    *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8) = *(undefined8 *)(param_1 + 0x70);
    *(ulonglong *)(param_1 + 0x70) =
         *(longlong *)(param_1 + 0x68) - 1U & *(longlong *)(param_1 + 0x70) + 1U;
  }
  else {
    param_2 = (longlong *)*param_2;
    *(longlong **)(*(longlong *)(param_1 + 0x40) + uVar7 * 8) = param_2;
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))();
    }
  }
  *(ulonglong *)(param_1 + 0x20) = uVar1 + 1;
  return 1;
}




// Function: explicit_producer_enqueue
// Purpose: Enqueue explicit producer.
// Description: Performs the `explicit_producer_enqueue` operation. Decompiled signature: `undefined8 explicit_producer_enqueue(longlong param_1,longlong *param_2)`.
/* explicit_producer_enqueue @ 0x180064000 */

undefined8 explicit_producer_enqueue(longlong param_1,longlong *param_2)

{
  ulonglong uVar1;
  char cVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong local_res18;
  longlong *local_res20;
  
  uVar1 = *(ulonglong *)(param_1 + 0x20);
  uVar4 = (ulonglong)((uint)uVar1 & 0x1f);
  if ((uVar1 & 0x1f) != 0) {
    param_2 = (longlong *)*param_2;
    *(longlong **)(*(longlong *)(param_1 + 0x40) + uVar4 * 8) = param_2;
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))();
    }
LAB_1800640ea:
    *(ulonglong *)(param_1 + 0x20) = uVar1 + 1;
    return 1;
  }
  if (0x8000000000000000 < (*(longlong *)(param_1 + 0x28) - uVar1) - 0x20) {
    cVar2 = explicit_producer_acquire_tail(param_1,&local_res18,uVar1,uVar4,0xfffffffffffffffe);
    if (cVar2 != '\0') {
      plVar3 = (longlong *)block_pool_acquire(*(undefined8 *)(param_1 + 0x50));
      if (plVar3 != (longlong *)0x0) {
        plVar3[0x21] = 0;
        param_2 = (longlong *)*param_2;
        *plVar3 = (longlong)param_2;
        if (param_2 != (longlong *)0x0) {
          local_res20 = plVar3;
          (**(code **)(*param_2 + 0x28))();
        }
        *(longlong **)(local_res18 + 8) = plVar3;
        *(longlong **)(param_1 + 0x40) = plVar3;
        goto LAB_1800640ea;
      }
      plVar3 = *(longlong **)(param_1 + 0x60);
      plVar3[1] = *plVar3 - 1U & plVar3[1] - 1U;
      *(undefined8 *)(local_res18 + 8) = 0;
    }
  }
  return 0;
}




// Function: producer_tail_rollback
// Purpose: Implements `producer_tail_rollback` as named in the decompiled source.
// Description: Performs the `producer_tail_rollback` operation. Decompiled signature: `void producer_tail_rollback(longlong param_1)`.
/* producer_tail_rollback @ 0x180064100 */

void producer_tail_rollback(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x60);
  plVar1[1] = *plVar1 - 1U & plVar1[1] - 1U;
  return;
}




// Function: producer_grow_block_index
// Purpose: Implements `producer_grow_block_index` as named in the decompiled source.
// Description: Performs the `producer_grow_block_index` operation. Decompiled signature: `undefined8 producer_grow_block_index(longlong param_1,longlong param_2)`.
/* producer_grow_block_index @ 0x180064120 */

undefined8 producer_grow_block_index(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  
  lVar2 = *(longlong *)(param_1 + 0x68);
  *(longlong *)(param_1 + 0x68) = lVar2 * 2;
  puVar4 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 0x20 + 0x27,10);
  if (puVar4 == (undefined8 *)0x0) {
    *(ulonglong *)(param_1 + 0x68) = *(ulonglong *)(param_1 + 0x68) >> 1;
    return 0;
  }
  lVar9 = 0;
  puVar7 = (undefined8 *)((ulonglong)(-(int)(puVar4 + 4) & 7) + (longlong)(puVar4 + 4));
  if (*(longlong *)(param_1 + 0x60) != 0) {
    uVar5 = *(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x60) & lVar2 - 1U;
    puVar8 = puVar7;
    do {
      lVar9 = lVar9 + 1;
      uVar6 = uVar5 + 1 & lVar2 - 1U;
      puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x78) + uVar5 * 0x10);
      uVar3 = puVar1[1];
      *puVar8 = *puVar1;
      puVar8[1] = uVar3;
      uVar5 = uVar6;
      puVar8 = puVar8 + 2;
    } while (uVar6 != *(ulonglong *)(param_1 + 0x70));
  }
  *puVar4 = *(undefined8 *)(param_1 + 0x68);
  puVar4[1] = param_2 + -1;
  puVar4[2] = puVar7;
  uVar3 = *(undefined8 *)(param_1 + 0x80);
  puVar4[3] = uVar3;
  *(longlong *)(param_1 + 0x70) = lVar9;
  *(undefined8 **)(param_1 + 0x78) = puVar7;
  *(undefined8 **)(param_1 + 0x80) = puVar4;
  *(undefined8 **)(param_1 + 0x58) = puVar4;
  return CONCAT71((int7)((ulonglong)uVar3 >> 8),1);
}




// Function: producer_grow_block_order
// Purpose: Implements `producer_grow_block_order` as named in the decompiled source.
// Description: Performs the `producer_grow_block_order` operation. Decompiled signature: `undefined8 producer_grow_block_order(longlong param_1)`.
/* producer_grow_block_order @ 0x180064210 */

undefined8 producer_grow_block_order(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  
  plVar1 = *(longlong **)(param_1 + 0x60);
  if (plVar1 == (longlong *)0x0) {
    lVar3 = *(longlong *)(param_1 + 0x58);
    lVar9 = lVar3;
    lVar10 = 0;
  }
  else {
    lVar9 = *plVar1;
    lVar3 = *(longlong *)(param_1 + 0x58);
    lVar10 = lVar9;
  }
  puVar4 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,(lVar3 + lVar9 * 2) * 8 + 0x36,10);
  uVar6 = 0;
  if (puVar4 != (undefined8 *)0x0) {
    puVar12 = (undefined8 *)((ulonglong)(-(int)(puVar4 + 5) & 7) + (longlong)(puVar4 + 5));
    puVar11 = (undefined8 *)
              ((ulonglong)(-(int)(puVar12 + lVar9 * 2) & 7) + (longlong)(puVar12 + lVar9 * 2));
    if (plVar1 != (longlong *)0x0) {
      uVar2 = plVar1[1];
      uVar8 = uVar2;
      puVar7 = puVar11;
      do {
        uVar8 = *plVar1 - 1U & uVar8 + 1;
        *puVar7 = *(undefined8 *)(plVar1[3] + uVar8 * 8);
        puVar7 = puVar7 + 1;
      } while (uVar8 != uVar2);
    }
    if (lVar9 != 0) {
      puVar7 = puVar11 + lVar10;
      puVar5 = puVar12;
      do {
        *puVar5 = 1;
        *puVar7 = puVar5;
        puVar7 = puVar7 + 1;
        puVar5 = puVar5 + 2;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
    }
    puVar4[4] = plVar1;
    puVar4[2] = puVar12;
    puVar4[3] = puVar11;
    *puVar4 = *(undefined8 *)(param_1 + 0x58);
    puVar4[1] = *(longlong *)(param_1 + 0x58) - 1U & lVar10 - 1U;
    uVar6 = CONCAT71((int7)(lVar10 - 1U >> 8),1);
    *(undefined8 **)(param_1 + 0x60) = puVar4;
    *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) << 1;
  }
  return uVar6;
}




// Function: producer_enqueue_bulk
// Purpose: Enqueue producer bulk.
// Description: Performs the `producer_enqueue_bulk` operation. Decompiled signature: `ulonglong producer_enqueue_bulk(longlong param_1,longlong *param_2,longlong param_3)`.
/* producer_enqueue_bulk @ 0x180064350 */

ulonglong producer_enqueue_bulk(longlong param_1,longlong *param_2,longlong param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  longlong lVar23;
  longlong lVar24;
  ulonglong uVar25;
  bool bVar26;
  ulonglong local_78;
  ulonglong local_68;
  
  uVar25 = *(ulonglong *)(param_1 + 0x20);
  uVar13 = *(ulonglong *)(param_1 + 0x40);
  uVar16 = *(ulonglong *)(param_1 + 0x70);
  uVar12 = *(ulonglong *)(param_1 + 0x60);
  uVar18 = 0;
  uVar19 = param_3 + uVar25;
  local_78 = uVar25 - 1 & 0xffffffffffffffe0;
  lVar24 = (uVar19 - 1 & 0xffffffffffffffe0) - local_78;
  uVar10 = uVar18;
  uVar20 = uVar18;
  uVar15 = uVar13;
  if (lVar24 != 0) {
    do {
      local_68 = uVar16;
      uVar20 = uVar10;
      if ((*(longlong *)(param_1 + 0x40) == 0) ||
         (uVar15 = *(ulonglong *)(*(longlong *)(param_1 + 0x40) + 0x100), uVar14 = uVar18,
         uVar15 == uVar10)) goto joined_r0x0001800644cf;
      do {
        if (*(char *)(uVar15 + 0x110 + uVar14) == '\0') goto joined_r0x0001800644cf;
        uVar14 = uVar14 + 1;
      } while (uVar14 < 0x20);
      local_78 = local_78 + 0x20;
      uVar20 = *(ulonglong *)(*(longlong *)(param_1 + 0x40) + 0x100);
      *(ulonglong *)(param_1 + 0x40) = uVar20;
      puVar17 = (ulonglong *)
                (*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x10) +
                *(longlong *)(param_1 + 0x70) * 0x10);
      *puVar17 = local_78;
      puVar17[1] = *(ulonglong *)(param_1 + 0x40);
      *(ulonglong *)(param_1 + 0x70) =
           *(longlong *)(param_1 + 0x68) - 1U & *(longlong *)(param_1 + 0x70) + 1U;
      if (uVar10 != 0) {
        uVar20 = uVar10;
      }
      lVar24 = lVar24 + -0x20;
      uVar10 = uVar20;
    } while (lVar24 != 0);
LAB_180064482:
    lVar24 = 0;
    uVar16 = uVar20;
    while( true ) {
      do {
        *(undefined1 *)(uVar16 + 0x110 + lVar24) = 0;
        lVar24 = lVar24 + 1;
      } while (lVar24 != 0x20);
      uVar15 = *(ulonglong *)(param_1 + 0x40);
      if (uVar16 == uVar15) break;
      uVar16 = *(ulonglong *)(uVar16 + 0x100);
      lVar24 = 0;
    }
  }
  *(ulonglong *)(param_1 + 0x40) = uVar13;
  if ((uVar25 & 0x1f) == 0) {
    if (uVar20 != 0) {
      uVar13 = uVar20;
    }
    *(ulonglong *)(param_1 + 0x40) = uVar13;
  }
  while( true ) {
    uVar16 = (uVar25 & 0xffffffffffffffe0) + 0x20;
    uVar13 = uVar19;
    if (uVar19 - uVar16 < 0x8000000000000001) {
      uVar13 = uVar16;
    }
    for (; uVar25 != uVar13; uVar25 = uVar25 + 1) {
      plVar5 = (longlong *)*param_2;
      *(longlong **)(*(longlong *)(param_1 + 0x40) + (ulonglong)((uint)uVar25 & 0x1f) * 8) = plVar5;
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x28))();
      }
      param_2 = param_2 + 1;
    }
    uVar13 = *(ulonglong *)(param_1 + 0x40);
    if (uVar13 == uVar15) break;
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(uVar13 + 0x100);
  }
  if (uVar20 != 0) {
    uVar13 = *(longlong *)(param_1 + 0x68) - 1;
    *(ulonglong *)(*(longlong *)(param_1 + 0x58) + 8) = *(longlong *)(param_1 + 0x70) - 1U & uVar13;
  }
  *(ulonglong *)(param_1 + 0x20) = uVar19;
  return CONCAT71((int7)(uVar13 >> 8),1);
joined_r0x0001800644cf:
  if (lVar24 == 0) goto LAB_180064482;
  lVar24 = lVar24 + -0x20;
  local_78 = local_78 + 0x20;
  uVar15 = (*(longlong *)(param_1 + 0x28) - local_78) - 0x20;
  plVar5 = (longlong *)(param_1 + 0x68);
  if ((*(longlong *)(param_1 + 0x80) == 0) || (*(longlong *)(param_1 + 0x60) == *plVar5)) {
    if (0x8000000000000000 < uVar15) {
      lVar11 = *plVar5;
      *plVar5 = lVar11 * 2;
      plVar9 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 0x20 + 0x27,10);
      if (plVar9 != (longlong *)0x0) {
        puVar22 = (undefined4 *)((ulonglong)(-(int)(plVar9 + 4) & 7) + (longlong)(plVar9 + 4));
        lVar23 = 0;
        if (*(longlong *)(param_1 + 0x60) != 0) {
          uVar16 = *(longlong *)(param_1 + 0x70) - *(longlong *)(param_1 + 0x60) & lVar11 - 1U;
          puVar21 = puVar22;
          do {
            puVar2 = (undefined4 *)(*(longlong *)(param_1 + 0x78) + uVar16 * 0x10);
            uVar6 = puVar2[1];
            uVar7 = puVar2[2];
            uVar8 = puVar2[3];
            *puVar21 = *puVar2;
            puVar21[1] = uVar6;
            puVar21[2] = uVar7;
            puVar21[3] = uVar8;
            lVar23 = lVar23 + 1;
            puVar21 = puVar21 + 4;
            uVar16 = uVar16 + 1 & lVar11 - 1U;
          } while (uVar16 != *(ulonglong *)(param_1 + 0x70));
        }
        *plVar9 = *plVar5;
        plVar9[1] = uVar12 - 1;
        plVar9[2] = (longlong)puVar22;
        plVar9[3] = *(longlong *)(param_1 + 0x80);
        *(longlong *)(param_1 + 0x70) = lVar23;
        *(undefined4 **)(param_1 + 0x78) = puVar22;
        *(longlong **)(param_1 + 0x80) = plVar9;
        *(longlong **)(param_1 + 0x58) = plVar9;
        uVar16 = uVar12;
        local_68 = uVar12;
        goto LAB_1800645f8;
      }
      *(ulonglong *)(param_1 + 0x68) = *(ulonglong *)(param_1 + 0x68) >> 1;
      uVar16 = local_68;
    }
LAB_1800647fc:
    *(ulonglong *)(param_1 + 0x70) = uVar16;
    *(ulonglong *)(param_1 + 0x60) = uVar12;
    if (uVar13 == 0) {
      uVar13 = uVar20;
    }
    *(ulonglong *)(param_1 + 0x40) = uVar13;
LAB_1800647e1:
    return uVar12 & 0xffffffffffffff00;
  }
  if (uVar15 < 0x8000000000000001) goto LAB_1800647fc;
LAB_1800645f8:
  lVar11 = *(longlong *)(param_1 + 0x50);
  if (*(ulonglong *)(lVar11 + 0x20) <= *(ulonglong *)(lVar11 + 0x10)) {
LAB_180064628:
    uVar10 = *(ulonglong *)(lVar11 + 0x28);
LAB_18006462c:
    uVar15 = uVar10;
    if (uVar15 != 0) {
      puVar1 = (uint *)(uVar15 + 0x130);
      uVar4 = *puVar1;
      if ((uVar4 & 0x7fffffff) == 0) {
LAB_1800646a7:
        uVar10 = *(ulonglong *)(lVar11 + 0x28);
      }
      else {
        LOCK();
        uVar3 = *puVar1;
        if (uVar4 == uVar3) {
          *puVar1 = uVar4 + 1;
        }
        UNLOCK();
        if (uVar4 != uVar3) goto LAB_1800646a7;
        LOCK();
        uVar10 = *(ulonglong *)(lVar11 + 0x28);
        bVar26 = uVar15 == uVar10;
        if (bVar26) {
          *(ulonglong *)(lVar11 + 0x28) = *(ulonglong *)(uVar15 + 0x138);
          uVar10 = uVar15;
        }
        UNLOCK();
        if (bVar26) {
          LOCK();
          *puVar1 = *puVar1 - 2;
          UNLOCK();
          if (uVar15 != 0) goto LAB_18006470b;
          goto LAB_1800646c3;
        }
        LOCK();
        uVar4 = *puVar1;
        *puVar1 = *puVar1 - 1;
        UNLOCK();
        if (uVar4 == 0x80000001) {
          uVar18 = *(ulonglong *)(lVar11 + 0x28);
          do {
            *(ulonglong *)(uVar15 + 0x138) = uVar18;
            *puVar1 = 1;
            LOCK();
            uVar14 = *(ulonglong *)(lVar11 + 0x28);
            bVar26 = uVar18 == uVar14;
            if (bVar26) {
              *(ulonglong *)(lVar11 + 0x28) = uVar15;
              uVar14 = uVar18;
            }
            UNLOCK();
            if (bVar26) break;
            LOCK();
            uVar4 = *puVar1;
            *puVar1 = *puVar1 + 0x7fffffff;
            UNLOCK();
            uVar18 = uVar14;
          } while (uVar4 == 1);
        }
      }
      goto LAB_18006462c;
    }
LAB_1800646c3:
    uVar15 = crash_write_memory_dump_core(DAT_180d9d9a8,0x148,CONCAT71((int7)(uVar15 >> 8),10));
    if (uVar15 != 0) {
      *(undefined8 *)(uVar15 + 0x100) = 0;
      *(undefined8 *)(uVar15 + 0x108) = 0;
      *(undefined4 *)(uVar15 + 0x130) = 0;
      *(undefined8 *)(uVar15 + 0x138) = 0;
      *(undefined2 *)(uVar15 + 0x140) = 0x100;
      goto LAB_18006470b;
    }
LAB_1800647c1:
    *(ulonglong *)(param_1 + 0x70) = uVar16;
    *(ulonglong *)(param_1 + 0x60) = uVar12;
    uVar12 = uVar13;
    if (uVar13 == 0) {
      uVar12 = uVar20;
    }
    *(ulonglong *)(param_1 + 0x40) = uVar12;
    goto LAB_1800647e1;
  }
  LOCK();
  puVar17 = (ulonglong *)(lVar11 + 0x10);
  uVar15 = *puVar17;
  *puVar17 = *puVar17 + 1;
  UNLOCK();
  if ((*(ulonglong *)(lVar11 + 0x20) <= uVar15) ||
     (uVar15 = uVar15 * 0x148 + *(longlong *)(lVar11 + 0x18), uVar15 == 0)) goto LAB_180064628;
LAB_18006470b:
  lVar11 = 0;
  if (uVar15 == 0) goto LAB_1800647c1;
  do {
    *(undefined1 *)(uVar15 + 0x110 + lVar11) = 1;
    lVar11 = lVar11 + 1;
  } while (lVar11 != 0x20);
  if (*(longlong *)(param_1 + 0x40) == 0) {
    *(ulonglong *)(uVar15 + 0x100) = uVar15;
  }
  else {
    *(undefined8 *)(uVar15 + 0x100) = *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x100);
    *(ulonglong *)(*(longlong *)(param_1 + 0x40) + 0x100) = uVar15;
  }
  *(ulonglong *)(param_1 + 0x40) = uVar15;
  if (uVar20 != 0) {
    uVar15 = uVar20;
  }
  *(longlong *)(param_1 + 0x60) = *(longlong *)(param_1 + 0x60) + 1;
  puVar17 = (ulonglong *)
            (*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x10) +
            *(longlong *)(param_1 + 0x70) * 0x10);
  *puVar17 = local_78;
  puVar17[1] = *(ulonglong *)(param_1 + 0x40);
  *(ulonglong *)(param_1 + 0x70) = *(longlong *)(param_1 + 0x70) + 1U & *plVar5 - 1U;
  uVar20 = uVar15;
  goto joined_r0x0001800644cf;
}




// Function: explicit_producer_enqueue_bulk
// Purpose: Enqueue explicit producer bulk.
// Description: Performs the `explicit_producer_enqueue_bulk` operation. Decompiled signature: `ulonglong explicit_producer_enqueue_bulk(longlong param_1,longlong *param_2,longlong param_3)`.
/* explicit_producer_enqueue_bulk @ 0x180064910 */

ulonglong explicit_producer_enqueue_bulk(longlong param_1,longlong *param_2,longlong param_3)

{
  ulonglong *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char cVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong lVar19;
  ulonglong *puVar20;
  bool bVar21;
  
  uVar16 = *(ulonglong *)(param_1 + 0x20);
  uVar17 = *(ulonglong *)(param_1 + 0x40);
  uVar13 = uVar16 + param_3;
  uVar18 = uVar16 - 1 & 0xffffffffffffffe0;
  lVar19 = (uVar13 - 1 & 0xffffffffffffffe0) - uVar18;
  uVar14 = uVar17;
  uVar10 = uVar18;
  uVar7 = 0;
  while( true ) {
    if (lVar19 == 0) {
      *(ulonglong *)(param_1 + 0x40) = uVar17;
      if ((uVar16 & 0x1f) == 0) {
        if (uVar7 != 0) {
          uVar17 = uVar7;
        }
        *(ulonglong *)(param_1 + 0x40) = uVar17;
      }
      while( true ) {
        uVar10 = (uVar16 & 0xffffffffffffffe0) + 0x20;
        uVar17 = uVar13;
        if (uVar13 - uVar10 < 0x8000000000000001) {
          uVar17 = uVar10;
        }
        for (; uVar16 != uVar17; uVar16 = uVar16 + 1) {
          plVar5 = (longlong *)*param_2;
          *(longlong **)(*(longlong *)(param_1 + 0x40) + (ulonglong)((uint)uVar16 & 0x1f) * 8) =
               plVar5;
          if (plVar5 != (longlong *)0x0) {
            (**(code **)(*plVar5 + 0x28))();
          }
          param_2 = param_2 + 1;
        }
        uVar17 = *(ulonglong *)(param_1 + 0x40);
        if (uVar17 == uVar14) break;
        *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(uVar17 + 0x100);
      }
      *(ulonglong *)(param_1 + 0x20) = uVar13;
      return CONCAT71((int7)(uVar17 >> 8),1);
    }
    lVar19 = lVar19 + -0x20;
    uVar10 = uVar10 + 0x20;
    uVar8 = uVar7;
    if (((*(longlong *)(param_1 + 0x28) - uVar10) - 0x20 < 0x8000000000000001) ||
       (plVar5 = *(longlong **)(param_1 + 0x60), plVar5 == (longlong *)0x0))
    goto joined_r0x000180064bad;
    uVar14 = *plVar5 - 1U & plVar5[1] + 1U;
    puVar20 = *(ulonglong **)(plVar5[3] + uVar14 * 8);
    if ((*puVar20 == 1) || (puVar20[1] == 0)) {
      *puVar20 = uVar10;
      plVar5[1] = uVar14;
    }
    else {
      cVar9 = producer_grow_block_order(param_1);
      if (cVar9 == '\0') goto joined_r0x000180064bad;
      plVar5 = *(longlong **)(param_1 + 0x60);
      uVar14 = *plVar5 - 1U & plVar5[1] + 1U;
      puVar20 = *(ulonglong **)(plVar5[3] + uVar14 * 8);
      *puVar20 = uVar10;
      plVar5[1] = uVar14;
    }
    lVar6 = *(longlong *)(param_1 + 0x50);
    if (*(ulonglong *)(lVar6 + 0x20) <= *(ulonglong *)(lVar6 + 0x10)) break;
    LOCK();
    puVar1 = (ulonglong *)(lVar6 + 0x10);
    uVar14 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    if ((*(ulonglong *)(lVar6 + 0x20) <= uVar14) ||
       (uVar14 = uVar14 * 0x148 + *(longlong *)(lVar6 + 0x18), uVar14 == 0)) break;
LAB_180064b31:
    if (uVar14 == 0) goto LAB_180064b86;
LAB_180064b36:
    *(undefined8 *)(uVar14 + 0x108) = 0;
    *(undefined8 *)(uVar14 + 0x100) = 0;
    puVar20[1] = uVar14;
    if (((uVar16 & 0x1f) != 0) || (uVar7 != 0)) {
      *(ulonglong *)(*(longlong *)(param_1 + 0x40) + 0x100) = uVar14;
    }
    *(ulonglong *)(param_1 + 0x40) = uVar14;
    if (uVar7 == 0) {
      uVar7 = uVar14;
    }
  }
  uVar11 = *(ulonglong *)(lVar6 + 0x28);
LAB_180064a61:
  uVar14 = uVar11;
  if (uVar14 != 0) {
    puVar2 = (uint *)(uVar14 + 0x130);
    uVar4 = *puVar2;
    if ((uVar4 & 0x7fffffff) == 0) {
LAB_180064ad9:
      uVar11 = *(ulonglong *)(lVar6 + 0x28);
    }
    else {
      LOCK();
      uVar3 = *puVar2;
      if (uVar4 == uVar3) {
        *puVar2 = uVar4 + 1;
      }
      UNLOCK();
      if (uVar4 != uVar3) goto LAB_180064ad9;
      LOCK();
      uVar11 = *(ulonglong *)(lVar6 + 0x28);
      bVar21 = uVar14 == uVar11;
      if (bVar21) {
        *(ulonglong *)(lVar6 + 0x28) = *(ulonglong *)(uVar14 + 0x138);
        uVar11 = uVar14;
      }
      UNLOCK();
      if (bVar21) {
        LOCK();
        *puVar2 = *puVar2 - 2;
        UNLOCK();
        if (uVar14 != 0) goto LAB_180064b36;
        goto LAB_180064aed;
      }
      LOCK();
      uVar4 = *puVar2;
      *puVar2 = *puVar2 - 1;
      UNLOCK();
      if (uVar4 == 0x80000001) {
        uVar15 = *(ulonglong *)(lVar6 + 0x28);
        do {
          *(ulonglong *)(uVar14 + 0x138) = uVar15;
          *puVar2 = 1;
          LOCK();
          uVar12 = *(ulonglong *)(lVar6 + 0x28);
          bVar21 = uVar15 == uVar12;
          if (bVar21) {
            *(ulonglong *)(lVar6 + 0x28) = uVar14;
            uVar12 = uVar15;
          }
          UNLOCK();
          if (bVar21) break;
          LOCK();
          uVar4 = *puVar2;
          *puVar2 = *puVar2 + 0x7fffffff;
          UNLOCK();
          uVar15 = uVar12;
        } while (uVar4 == 1);
      }
    }
    goto LAB_180064a61;
  }
LAB_180064aed:
  uVar14 = crash_write_memory_dump_core(DAT_180d9d9a8,0x148,CONCAT71((int7)((ulonglong)lVar6 >> 8),10));
  if (uVar14 != 0) {
    *(undefined8 *)(uVar14 + 0x100) = 0;
    *(undefined8 *)(uVar14 + 0x108) = 0;
    *(undefined4 *)(uVar14 + 0x130) = 0;
    *(undefined8 *)(uVar14 + 0x138) = 0;
    *(undefined2 *)(uVar14 + 0x140) = 0x100;
    goto LAB_180064b31;
  }
LAB_180064b86:
  plVar5 = *(longlong **)(param_1 + 0x60);
  plVar5[1] = plVar5[1] - 1U & *plVar5 - 1U;
  puVar20[1] = 0;
joined_r0x000180064bad:
  for (; uVar8 != 0; uVar8 = *(ulonglong *)(uVar8 + 0x100)) {
    uVar18 = uVar18 + 0x20;
    plVar5 = *(longlong **)(param_1 + 0x60);
    *(undefined8 *)
     (*(longlong *)
       (plVar5[3] +
       ((uVar18 - **(longlong **)(plVar5[3] + plVar5[1] * 8) >> 5) + plVar5[1] & *plVar5 - 1U) * 8)
     + 8) = 0;
    plVar5 = *(longlong **)(param_1 + 0x60);
    plVar5[1] = plVar5[1] - 1U & *plVar5 - 1U;
  }
  uVar13 = block_pool_release_chain(*(undefined8 *)(param_1 + 0x50),uVar7);
  *(ulonglong *)(param_1 + 0x40) = uVar17;
  return uVar13 & 0xffffffffffffff00;
}




// Function: block_pool_acquire
// Purpose: Acquire block pool.
// Description: Performs the `block_pool_acquire` operation. Decompiled signature: `longlong block_pool_acquire(longlong param_1)`.
/* block_pool_acquire @ 0x180064d30 */

longlong block_pool_acquire(longlong param_1)

{
  ulonglong *puVar1;
  uint *puVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  
  if (*(ulonglong *)(param_1 + 0x10) < *(ulonglong *)(param_1 + 0x20)) {
    LOCK();
    puVar1 = (ulonglong *)(param_1 + 0x10);
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    if ((uVar4 < *(ulonglong *)(param_1 + 0x20)) &&
       (lVar6 = uVar4 * 0x148 + *(longlong *)(param_1 + 0x18), lVar6 != 0)) {
      return lVar6;
    }
  }
  lVar6 = *(longlong *)(param_1 + 0x28);
LAB_180064d67:
  do {
    lVar9 = lVar6;
    if (lVar9 == 0) {
LAB_180064e06:
      lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x148,10);
      if (lVar6 == 0) {
        return 0;
      }
      *(undefined8 *)(lVar6 + 0x100) = 0;
      *(undefined8 *)(lVar6 + 0x108) = 0;
      *(undefined4 *)(lVar6 + 0x130) = 0;
      *(undefined8 *)(lVar6 + 0x138) = 0;
      *(undefined2 *)(lVar6 + 0x140) = 0x100;
      return lVar6;
    }
    puVar2 = (uint *)(lVar9 + 0x130);
    uVar5 = *puVar2;
    if ((uVar5 & 0x7fffffff) == 0) {
LAB_180064de7:
      lVar6 = *(longlong *)(param_1 + 0x28);
      goto LAB_180064d67;
    }
    LOCK();
    uVar3 = *puVar2;
    if (uVar5 == uVar3) {
      *puVar2 = uVar5 + 1;
    }
    UNLOCK();
    if (uVar5 != uVar3) goto LAB_180064de7;
    LOCK();
    lVar6 = *(longlong *)(param_1 + 0x28);
    bVar10 = lVar9 == lVar6;
    if (bVar10) {
      *(longlong *)(param_1 + 0x28) = *(longlong *)(lVar9 + 0x138);
      lVar6 = lVar9;
    }
    UNLOCK();
    if (bVar10) {
      LOCK();
      *puVar2 = *puVar2 - 2;
      UNLOCK();
      if (lVar9 != 0) {
        return lVar9;
      }
      goto LAB_180064e06;
    }
    LOCK();
    uVar5 = *puVar2;
    *puVar2 = *puVar2 - 1;
    UNLOCK();
    if (uVar5 == 0x80000001) {
      lVar8 = *(longlong *)(param_1 + 0x28);
      do {
        *(longlong *)(lVar9 + 0x138) = lVar8;
        *puVar2 = 1;
        LOCK();
        lVar7 = *(longlong *)(param_1 + 0x28);
        bVar10 = lVar8 == lVar7;
        if (bVar10) {
          *(longlong *)(param_1 + 0x28) = lVar9;
          lVar7 = lVar8;
        }
        UNLOCK();
        if (bVar10) break;
        LOCK();
        uVar5 = *puVar2;
        *puVar2 = *puVar2 + 0x7fffffff;
        UNLOCK();
        lVar8 = lVar7;
      } while (uVar5 == 1);
    }
  } while( true );
}




// Function: explicit_producer_acquire_tail
// Purpose: Acquire explicit producer tail.
// Description: Performs the `explicit_producer_acquire_tail` operation. Decompiled signature: `ulonglong explicit_producer_acquire_tail(longlong param_1,longlong *param_2,undefined8 param_3)`.
/* explicit_producer_acquire_tail @ 0x180064e60 */

ulonglong explicit_producer_acquire_tail(longlong param_1,longlong *param_2,undefined8 param_3)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong in_RAX;
  ulonglong uVar5;
  
  plVar1 = *(longlong **)(param_1 + 0x60);
  if (plVar1 != (longlong *)0x0) {
    uVar5 = *plVar1 - 1U & plVar1[1] + 1U;
    plVar2 = *(longlong **)(plVar1[3] + uVar5 * 8);
    *param_2 = (longlong)plVar2;
    if ((*plVar2 == 1) || (*(longlong *)(*param_2 + 8) == 0)) {
      puVar4 = (undefined8 *)*param_2;
      *puVar4 = param_3;
      plVar1[1] = uVar5;
      return CONCAT71((int7)((ulonglong)puVar4 >> 8),1);
    }
    in_RAX = producer_grow_block_order();
    if ((char)in_RAX != '\0') {
      plVar1 = *(longlong **)(param_1 + 0x60);
      uVar5 = *plVar1 - 1U & plVar1[1] + 1U;
      lVar3 = plVar1[3];
      puVar4 = *(undefined8 **)(lVar3 + uVar5 * 8);
      *param_2 = (longlong)puVar4;
      *puVar4 = param_3;
      plVar1[1] = uVar5;
      return CONCAT71((int7)((ulonglong)lVar3 >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}




// Function: block_pool_release_chain
// Purpose: Release block pool chain.
// Description: Performs the `block_pool_release_chain` operation. Decompiled signature: `void block_pool_release_chain(longlong param_1,longlong param_2)`.
/* block_pool_release_chain @ 0x180064f30 */

void block_pool_release_chain(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  
  do {
    do {
      lVar3 = param_2;
      if (lVar3 == 0) {
        return;
      }
      param_2 = *(longlong *)(lVar3 + 0x100);
      LOCK();
      piVar1 = (int *)(lVar3 + 0x130);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -0x80000000;
      UNLOCK();
    } while (iVar2 != 0);
    lVar5 = *(longlong *)(param_1 + 0x28);
    do {
      *(longlong *)(lVar3 + 0x138) = lVar5;
      *(undefined4 *)(lVar3 + 0x130) = 1;
      LOCK();
      lVar4 = *(longlong *)(param_1 + 0x28);
      bVar6 = lVar5 == lVar4;
      if (bVar6) {
        *(longlong *)(param_1 + 0x28) = lVar3;
        lVar4 = lVar5;
      }
      UNLOCK();
      if (bVar6) break;
      LOCK();
      piVar1 = (int *)(lVar3 + 0x130);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + 0x7fffffff;
      UNLOCK();
      lVar5 = lVar4;
    } while (iVar2 == 1);
  } while( true );
}




// Function: explicit_producer_delete_dtor
// Purpose: Destroy and deallocate a `explicit_producer` instance.
// Description: Performs the `explicit_producer_delete_dtor` operation. Decompiled signature: `void * explicit_producer_delete_dtor(void *param_1,ulonglong param_2)`.
/* explicit_producer_delete_dtor @ 0x180064fa0 */

void * explicit_producer_delete_dtor(void *param_1,ulonglong param_2)

{
  explicit_producer_destruct();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: explicit_producer_destruct
// Purpose: Implements `explicit_producer_destruct` as named in the decompiled source.
// Description: Performs the `explicit_producer_destruct` operation. Decompiled signature: `void explicit_producer_destruct(undefined8 *param_1)`.
/* explicit_producer_destruct @ 0x180064fe0 */

void explicit_producer_destruct(undefined8 *param_1)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  bool bVar12;
  
  *param_1 = moodycamel::
             ConcurrentQueue<rglIntrusive_ptr<rglConcurrent_unwaitable_task_base>,rglMoodycamel_trait>
             ::ExplicitProducer::vftable;
  if (param_1[8] != 0) {
    lVar11 = 0;
    if ((param_1[5] & 0x1f) != 0) {
      uVar10 = param_1[0xe] - param_1[0xc];
      uVar5 = param_1[0xd] - 1;
      while( true ) {
        uVar10 = uVar10 & uVar5;
        if ((ulonglong)((*(longlong *)(param_1[0xf] + uVar10 * 0x10) + 0x20) - param_1[5]) <
            0x8000000000000001) break;
        uVar5 = uVar10 + 1;
        uVar10 = param_1[0xd] - 1;
      }
      lVar11 = *(longlong *)(param_1[0xf] + 8 + uVar10 * 0x10);
    }
    lVar9 = param_1[8];
LAB_180065080:
    lVar9 = *(longlong *)(lVar9 + 0x100);
    uVar5 = 0;
    do {
      if (*(char *)(lVar9 + 0x110 + uVar5) == '\0') {
        uVar5 = 0;
        if (lVar9 == lVar11) {
          uVar5 = (ulonglong)((uint)param_1[5] & 0x1f);
        }
        if ((param_1[4] & 0x1f) == 0) {
          uVar10 = 0x20;
        }
        else {
          uVar10 = (ulonglong)((uint)param_1[4] & 0x1f);
        }
        goto LAB_1800650d0;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x20);
    goto LAB_1800650fa;
  }
LAB_18006517b:
  lVar11 = param_1[0x10];
  while (lVar11 != 0) {
    lVar11 = *(longlong *)(lVar11 + 0x18);
    FUN_18074b280();
  }
  *param_1 = moodycamel::
             ConcurrentQueue<rglIntrusive_ptr<rglConcurrent_unwaitable_task_base>,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  return;
  while( true ) {
    uVar4 = (uint)uVar5;
    uVar5 = uVar5 + 1;
    plVar1 = *(longlong **)(lVar9 + (ulonglong)(uVar4 & 0x1f) * 8);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x38))();
    }
    if (uVar5 == 0x20) break;
LAB_1800650d0:
    if ((lVar9 == param_1[8]) && (uVar5 == uVar10)) break;
  }
LAB_1800650fa:
  lVar7 = param_1[8];
  if (lVar9 == lVar7) goto code_r0x000180065107;
  goto LAB_180065080;
code_r0x000180065107:
  if (lVar7 != 0) {
    do {
      lVar11 = *(longlong *)(lVar7 + 0x100);
      if (*(char *)(lVar7 + 0x141) == '\0') {
        lVar9 = param_1[10];
        LOCK();
        piVar2 = (int *)(lVar7 + 0x130);
        iVar3 = *piVar2;
        *piVar2 = *piVar2 + -0x80000000;
        UNLOCK();
        if (iVar3 == 0) {
          lVar8 = *(longlong *)(lVar9 + 0x28);
          do {
            *(longlong *)(lVar7 + 0x138) = lVar8;
            *(undefined4 *)(lVar7 + 0x130) = 1;
            plVar1 = (longlong *)(lVar9 + 0x28);
            LOCK();
            lVar6 = *plVar1;
            bVar12 = lVar8 == lVar6;
            if (bVar12) {
              *plVar1 = lVar7;
              lVar6 = lVar8;
            }
            UNLOCK();
            if (bVar12) break;
            LOCK();
            piVar2 = (int *)(lVar7 + 0x130);
            iVar3 = *piVar2;
            *piVar2 = *piVar2 + 0x7fffffff;
            UNLOCK();
            lVar8 = lVar6;
          } while (iVar3 == 1);
        }
      }
      else {
        FUN_18074b280();
      }
      lVar7 = lVar11;
    } while (lVar11 != param_1[8]);
  }
  goto LAB_18006517b;
}




// Function: implicit_producer_delete_dtor
// Purpose: Destroy and deallocate a `implicit_producer` instance.
// Description: Performs the `implicit_producer_delete_dtor` operation. Decompiled signature: `void * implicit_producer_delete_dtor(void *param_1,ulonglong param_2)`.
/* implicit_producer_delete_dtor @ 0x1800651c0 */

void * implicit_producer_delete_dtor(void *param_1,ulonglong param_2)

{
  implicit_producer_destruct();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: implicit_producer_destruct
// Purpose: Implements `implicit_producer_destruct` as named in the decompiled source.
// Description: Performs the `implicit_producer_destruct` operation. Decompiled signature: `void implicit_producer_destruct(undefined8 *param_1)`.
/* implicit_producer_destruct @ 0x180065200 */

void implicit_producer_destruct(undefined8 *param_1)

{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  bool bVar11;
  
  *param_1 = moodycamel::
             ConcurrentQueue<rglIntrusive_ptr<rglConcurrent_unwaitable_task_base>,rglMoodycamel_trait>
             ::ImplicitProducer::vftable;
  uVar3 = param_1[4];
  lVar9 = 0;
  uVar4 = param_1[5];
  for (uVar10 = uVar4; uVar10 != uVar3; uVar10 = uVar10 + 1) {
    if ((uVar10 & 0x1f) == 0) {
      if (lVar9 != 0) {
        lVar6 = param_1[10];
        LOCK();
        piVar1 = (int *)(lVar9 + 0x130);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -0x80000000;
        UNLOCK();
        if (iVar2 == 0) {
          lVar8 = *(longlong *)(lVar6 + 0x28);
          do {
            *(longlong *)(lVar9 + 0x138) = lVar8;
            *(undefined4 *)(lVar9 + 0x130) = 1;
            plVar5 = (longlong *)(lVar6 + 0x28);
            LOCK();
            lVar7 = *plVar5;
            bVar11 = lVar8 == lVar7;
            if (bVar11) {
              *plVar5 = lVar9;
              lVar7 = lVar8;
            }
            UNLOCK();
            if (bVar11) break;
            LOCK();
            piVar1 = (int *)(lVar9 + 0x130);
            iVar2 = *piVar1;
            *piVar1 = *piVar1 + 0x7fffffff;
            UNLOCK();
            lVar8 = lVar7;
          } while (iVar2 == 1);
        }
      }
LAB_1800652b1:
      plVar5 = (longlong *)param_1[0xc];
      lVar9 = *(longlong *)
               (*(longlong *)
                 (plVar5[3] +
                 (((uVar10 & 0xffffffffffffffe0) - **(longlong **)(plVar5[3] + plVar5[1] * 8) >> 5)
                  + plVar5[1] & *plVar5 - 1U) * 8) + 8);
    }
    else if (lVar9 == 0) goto LAB_1800652b1;
    plVar5 = *(longlong **)(lVar9 + (ulonglong)((uint)uVar10 & 0x1f) * 8);
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))();
    }
  }
  lVar9 = param_1[8];
  if ((lVar9 != 0) && ((uVar4 != uVar3 || ((uVar3 & 0x1f) != 0)))) {
    lVar6 = param_1[10];
    LOCK();
    piVar1 = (int *)(lVar9 + 0x130);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -0x80000000;
    UNLOCK();
    if (iVar2 == 0) {
      lVar8 = *(longlong *)(lVar6 + 0x28);
      do {
        *(longlong *)(lVar9 + 0x138) = lVar8;
        *(undefined4 *)(lVar9 + 0x130) = 1;
        plVar5 = (longlong *)(lVar6 + 0x28);
        LOCK();
        lVar7 = *plVar5;
        bVar11 = lVar8 == lVar7;
        if (bVar11) {
          *plVar5 = lVar9;
          lVar7 = lVar8;
        }
        UNLOCK();
        if (bVar11) break;
        LOCK();
        piVar1 = (int *)(lVar9 + 0x130);
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + 0x7fffffff;
        UNLOCK();
        lVar8 = lVar7;
      } while (iVar2 == 1);
    }
  }
  lVar9 = param_1[0xc];
  while (lVar9 != 0) {
    lVar9 = *(longlong *)(lVar9 + 0x20);
    FUN_18074b280();
  }
  *param_1 = moodycamel::
             ConcurrentQueue<rglIntrusive_ptr<rglConcurrent_unwaitable_task_base>,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  return;
}




// Function: producer_base_delete_dtor
// Purpose: Destroy and deallocate a `producer_base` instance.
// Description: Performs the `producer_base_delete_dtor` operation. Decompiled signature: `undefined8 * producer_base_delete_dtor(undefined8 *param_1,ulonglong param_2)`.
/* producer_base_delete_dtor @ 0x1800653b0 */

undefined8 * producer_base_delete_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = moodycamel::
             ConcurrentQueue<rglIntrusive_ptr<rglConcurrent_unwaitable_task_base>,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: producer_base_destruct
// Purpose: Implements `producer_base_destruct` as named in the decompiled source.
// Description: Performs the `producer_base_destruct` operation. Decompiled signature: `void producer_base_destruct(undefined8 *param_1)`.
/* producer_base_destruct @ 0x1800653e0 */

void producer_base_destruct(undefined8 *param_1)

{
  *param_1 = moodycamel::
             ConcurrentQueue<rglIntrusive_ptr<rglConcurrent_unwaitable_task_base>,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  return;
}




// Function: worker_thread_scalar_destruct
// Purpose: Thread-pool helper: worker thread scalar destruct.
// Description: Performs the `worker_thread_scalar_destruct` operation. Decompiled signature: `void worker_thread_scalar_destruct(void)`.
/* worker_thread_scalar_destruct @ 0x1800653f0 */

void worker_thread_scalar_destruct(void)

{
  terminate_180242b60();
  return;
}




// Function: worker_thread_deleting_destruct
// Purpose: Thread-pool helper: worker thread deleting destruct.
// Description: Performs the `worker_thread_deleting_destruct` operation. Decompiled signature: `void * worker_thread_deleting_destruct(void *param_1,ulonglong param_2)`.
/* worker_thread_deleting_destruct @ 0x180065410 */

void * worker_thread_deleting_destruct(void *param_1,ulonglong param_2)

{
  terminate_180242b60();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: vsnprintf_format_buffer
// Purpose: Format vsnprintf buffer.
// Description: Performs the `vsnprintf_format_buffer` operation. Decompiled signature: `int vsnprintf_format_buffer(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* vsnprintf_format_buffer @ 0x180065460 */

int vsnprintf_format_buffer(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  ulonglong *puVar2;
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  puVar2 = (ulonglong *)get_stdio_options_ptr();
  iVar1 = __stdio_common_vsprintf(*puVar2 | 1,param_1,0xffffffffffffffff,param_2,0,&local_res18);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}




// Function: worker_thread_run_loop_1800654c0
// Purpose: Thread-pool helper: worker thread run loop 1800654c0.
// Description: Performs the `worker_thread_run_loop_1800654c0` operation. Decompiled signature: `void worker_thread_run_loop_1800654c0(longlong *param_1)`.
/* worker_thread_run_loop_1800654c0 @ 0x1800654c0 */

void worker_thread_run_loop_1800654c0(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  undefined8 local_res8;
  longlong *local_20;
  char local_18;
  
  if ((char)param_1[0xb] != '\0') {
    plVar1 = (longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
    do {
      cVar2 = (**(code **)(*param_1 + 0x20))(param_1,1);
      if (cVar2 == '\0') {
        FUN_18074aa50(*(undefined8 *)(*plVar1 + 0x10),0);
        local_20 = param_1 + 0x33;
        local_18 = 0;
        iVar3 = _Mtx_lock();
        if (iVar3 != 0) {
          std::_Throw_C_error(iVar3);
        }
        local_18 = '\x01';
        if ((char)param_1[0x3d] == '\x01') {
          *(undefined1 *)(param_1 + 0x3d) = 0;
        }
        else {
          local_res8 = 0x32;
          concurrent_task_wait_timed(param_1 + 0x2a,&local_20,&local_res8);
          *(undefined1 *)(param_1 + 0x3d) = 0;
          if (local_18 == '\0') goto LAB_1800655ac;
        }
        iVar3 = _Mtx_unlock(local_20);
        if (iVar3 != 0) {
          std::_Throw_C_error(iVar3);
        }
      }
LAB_1800655ac:
    } while ((char)param_1[0xb] != '\0');
  }
  return;
}




// Function: worker_pop_and_execute
// Purpose: Pop worker and execute.
// Description: Performs the `worker_pop_and_execute` operation. Decompiled signature: `undefined8 worker_pop_and_execute(longlong param_1,char param_2)`.
/* worker_pop_and_execute @ 0x1800655d0 */

undefined8 worker_pop_and_execute(longlong param_1,char param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong *local_res18;
  
  local_res18 = (longlong *)0x0;
  plVar3 = (longlong *)0x0;
  if (param_2 != '\0') {
    if (*(int *)(param_1 + 0x140) < 1) {
      plVar3 = (longlong *)0x0;
    }
    else {
      iVar2 = _Mtx_lock(param_1 + 0xf0);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
      if ((*(longlong *)(param_1 + 200) - *(longlong *)(param_1 + 0xd0) >> 3) +
          ((*(longlong *)(param_1 + 0xe0) - *(longlong *)(param_1 + 0xc0) >> 3) + -1) * 0x20 +
          (*(longlong *)(param_1 + 0xb8) - (longlong)*(longlong **)(param_1 + 0xa8) >> 3) != 0) {
        local_res18 = (longlong *)**(longlong **)(param_1 + 0xa8);
        if (local_res18 != (longlong *)0x0) {
          (**(code **)(*local_res18 + 0x28))(local_res18);
        }
        plVar3 = *(longlong **)(param_1 + 0xa8);
        if (plVar3 + 1 == *(longlong **)(param_1 + 0xb8)) {
          if ((longlong *)*plVar3 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar3 + 0x38))();
          }
          if (*(longlong *)(param_1 + 0xb0) != 0) {
            FUN_18074b280();
          }
          plVar3 = (longlong *)(*(longlong *)(param_1 + 0xc0) + 8);
          *(longlong **)(param_1 + 0xc0) = plVar3;
          lVar1 = *plVar3;
          *(longlong *)(param_1 + 0xb0) = lVar1;
          *(longlong *)(param_1 + 0xb8) = lVar1 + 0x100;
          *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0xb0);
        }
        else {
          *(longlong **)(param_1 + 0xa8) = plVar3 + 1;
          if ((longlong *)*plVar3 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar3 + 0x38))();
          }
        }
      }
      iVar2 = _Mtx_unlock(param_1 + 0xf0);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
      plVar3 = local_res18;
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x68))(local_res18);
        (**(code **)(*local_res18 + 0x78))(local_res18);
        LOCK();
        *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
        UNLOCK();
        uVar4 = 1;
        goto LAB_180065773;
      }
    }
  }
  local_res18 = plVar3;
  uVar4 = 0;
LAB_180065773:
  if (local_res18 != (longlong *)0x0) {
    (**(code **)(*local_res18 + 0x38))(local_res18);
  }
  return uVar4;
}




// Function: worker_wait_dequeue_task
// Purpose: Dequeue worker wait task.
// Description: Performs the `worker_wait_dequeue_task` operation. Decompiled signature: `bool worker_wait_dequeue_task(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* worker_wait_dequeue_task @ 0x1800657a0 */

bool worker_wait_dequeue_task(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  char cVar2;
  longlong *local_res8;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  local_res8 = (longlong *)0x0;
  WaitForSingleObject((HANDLE)**(undefined8 **)(param_1 + 0x1f0),1);
  cVar2 = consumer_dequeue_dispatch(*(undefined8 *)(param_1 + 0x60),param_1 + 0x78,&local_res8,param_4,uVar3);
  plVar1 = local_res8;
  if (cVar2 != '\0') {
    (**(code **)(*local_res8 + 0x68))(local_res8);
    (**(code **)(*plVar1 + 0x78))(plVar1);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return cVar2 != '\0';
}




// Function: consumer_token_advance
// Purpose: Implements `consumer_token_advance` as named in the decompiled source.
// Description: Performs the `consumer_token_advance` operation. Decompiled signature: `ulonglong consumer_token_advance(longlong *param_1,uint *param_2)`.
/* consumer_token_advance @ 0x180065830 */

ulonglong consumer_token_advance(longlong *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong in_RAX;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  uint uVar9;
  ulonglong uVar10;
  
  lVar3 = *param_1;
  if ((*(longlong *)(param_2 + 6) == 0) && (lVar3 == 0)) {
    return in_RAX & 0xffffffffffffff00;
  }
  uVar1 = *(uint *)(param_1 + 1);
  uVar2 = *(uint *)(param_1 + 0x4c);
  puVar8 = (ulonglong *)0x0;
  puVar4 = *(ulonglong **)(param_2 + 6);
  if (*(ulonglong **)(param_2 + 6) == (ulonglong *)0x0) {
    puVar5 = (ulonglong *)(lVar3 + 8);
    if (lVar3 == 0) {
      puVar5 = puVar8;
    }
    *(ulonglong **)(param_2 + 6) = puVar5;
    uVar9 = (uVar1 - *param_2 % uVar1) - 1;
    uVar10 = (ulonglong)uVar9;
    puVar4 = puVar5;
    if (uVar9 != 0) {
      do {
        if (puVar4 == (ulonglong *)0x0) {
          puVar4 = (ulonglong *)&DAT_00000008;
        }
        puVar6 = (ulonglong *)(*puVar4 - 8);
        if (*puVar4 == 0) {
          puVar6 = puVar8;
        }
        puVar4 = puVar6 + 1;
        if (puVar6 == (ulonglong *)0x0) {
          puVar4 = puVar8;
        }
        *(ulonglong **)(param_2 + 6) = puVar4;
        if (puVar4 == (ulonglong *)0x0) {
          *(ulonglong **)(param_2 + 6) = puVar5;
          puVar4 = puVar5;
        }
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
  }
  uVar9 = uVar2 - param_2[1];
  uVar10 = (ulonglong)uVar9;
  if (uVar1 <= uVar9) {
    uVar10 = (ulonglong)uVar9 % (ulonglong)uVar1;
  }
  uVar7 = uVar10;
  if ((int)uVar10 != 0) {
    do {
      if (puVar4 == (ulonglong *)0x0) {
        puVar4 = (ulonglong *)&DAT_00000008;
      }
      uVar10 = *puVar4;
      puVar5 = (ulonglong *)(uVar10 - 8);
      if (uVar10 == 0) {
        puVar5 = puVar8;
      }
      puVar4 = puVar8;
      if (puVar5 != (ulonglong *)0x0) {
        puVar4 = puVar5 + 1;
      }
      *(ulonglong **)(param_2 + 6) = puVar4;
      if (puVar4 == (ulonglong *)0x0) {
        puVar4 = (ulonglong *)(lVar3 + 8);
        if (lVar3 == 0) {
          puVar4 = puVar8;
        }
        *(ulonglong **)(param_2 + 6) = puVar4;
      }
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  param_2[1] = uVar2;
  param_2[2] = 0;
  *(ulonglong **)(param_2 + 4) = puVar4;
  return CONCAT71((int7)(uVar10 >> 8),1);
}




// Function: release_slot_element
// Purpose: Release slot element.
// Description: Performs the `release_slot_element` operation. Decompiled signature: `longlong * release_slot_element(longlong *param_1)`.
/* release_slot_element @ 0x180065960 */

longlong * release_slot_element(longlong *param_1)

{
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return param_1;
}




/*
 * block_pool_set_pointer
 * Purpose: Simple pointer setter that stores param_2 into *param_1.
 *          Trivial inline helper adjacent to block_pool_release, likely
 *          used to initialize or update a pool slot/head pointer.
 * Parameters:
 *   param_1 -> pointer to a pointer-sized slot to write
 *   param_2 -> value to store into *param_1
 * Returns: void
 */
// Function: block_pool_set_pointer
// Purpose: Set or update block pool pointer.
// Description: Performs the `block_pool_set_pointer` operation. Decompiled signature: `void block_pool_set_pointer(undefined8 *param_1,undefined8 param_2)`.
/* block_pool_set_pointer @ 0x180065990 */

void block_pool_set_pointer(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = param_2;
  return;
}




// Function: block_pool_release
// Purpose: Release block pool.
// Description: Performs the `block_pool_release` operation. Decompiled signature: `void block_pool_release(longlong param_1,longlong param_2)`.
/* block_pool_release @ 0x1800659a0 */

void block_pool_release(longlong param_1,longlong param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  bool bVar5;
  
  LOCK();
  piVar1 = (int *)(param_2 + 0x130);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -0x80000000;
  UNLOCK();
  if (iVar2 == 0) {
    lVar4 = *(longlong *)(param_1 + 0x28);
    do {
      *(longlong *)(param_2 + 0x138) = lVar4;
      *(undefined4 *)(param_2 + 0x130) = 1;
      LOCK();
      lVar3 = *(longlong *)(param_1 + 0x28);
      bVar5 = lVar4 == lVar3;
      if (bVar5) {
        *(longlong *)(param_1 + 0x28) = param_2;
        lVar3 = lVar4;
      }
      UNLOCK();
      if (bVar5) {
        return;
      }
      LOCK();
      piVar1 = (int *)(param_2 + 0x130);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + 0x7fffffff;
      UNLOCK();
      lVar4 = lVar3;
    } while (iVar2 == 1);
  }
  return;
}




// Function: dequeue_from_producer
// Purpose: Dequeue from producer.
// Description: Performs the `dequeue_from_producer` operation. Decompiled signature: `undefined8 dequeue_from_producer(longlong param_1,undefined8 param_2)`.
/* dequeue_from_producer @ 0x1800659f0 */

undefined8 dequeue_from_producer(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  if (*(char *)(param_1 + 0x48) == '\0') {
    if ((ulonglong)
        ((*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x38)) -
        *(longlong *)(param_1 + 0x20)) < 0x8000000000000001) {
      return 0;
    }
    LOCK();
    plVar1 = (longlong *)(param_1 + 0x30);
    lVar3 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    if (0x8000000000000000 <
        (ulonglong)((lVar3 - *(longlong *)(param_1 + 0x20)) - *(longlong *)(param_1 + 0x38))) {
      LOCK();
      puVar2 = (ulonglong *)(param_1 + 0x28);
      uVar4 = *puVar2;
      *puVar2 = *puVar2 + 1;
      UNLOCK();
      plVar1 = *(longlong **)(param_1 + 0x60);
      lVar3 = *(longlong *)
               (plVar1[3] +
               (((uVar4 & 0xffffffffffffffe0) - **(longlong **)(plVar1[3] + plVar1[1] * 8) >> 5) +
                plVar1[1] & *plVar1 - 1U) * 8);
      lVar6 = *(longlong *)(lVar3 + 8);
      plVar1 = (longlong *)(lVar6 + (ulonglong)((uint)uVar4 & 0x1f) * 8);
      smart_ptr_swap_release(param_2,plVar1);
      plVar1 = (longlong *)*plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      LOCK();
      plVar1 = (longlong *)(lVar6 + 0x108);
      lVar5 = *plVar1;
      *plVar1 = *plVar1 + 1;
      UNLOCK();
      if (lVar5 == 0x1f) {
        *(undefined8 *)(lVar3 + 8) = 0;
        block_pool_release(*(undefined8 *)(param_1 + 0x50),lVar6);
      }
      return 1;
    }
  }
  else {
    if ((ulonglong)
        ((*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x38)) -
        *(longlong *)(param_1 + 0x20)) < 0x8000000000000001) {
      return 0;
    }
    LOCK();
    plVar1 = (longlong *)(param_1 + 0x30);
    lVar3 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    if (0x8000000000000000 <
        (ulonglong)((lVar3 - *(longlong *)(param_1 + 0x20)) - *(longlong *)(param_1 + 0x38))) {
      LOCK();
      puVar2 = (ulonglong *)(param_1 + 0x28);
      uVar4 = *puVar2;
      *puVar2 = *puVar2 + 1;
      UNLOCK();
      plVar1 = *(longlong **)(param_1 + 0x58);
      uVar7 = (ulonglong)((uint)uVar4 & 0x1f);
      lVar3 = *(longlong *)
               (plVar1[2] + 8 +
               (((uVar4 & 0xffffffffffffffe0) - *(longlong *)(plVar1[2] + plVar1[1] * 0x10) >> 5) +
                plVar1[1] & *plVar1 - 1U) * 0x10);
      plVar1 = (longlong *)(lVar3 + uVar7 * 8);
      smart_ptr_swap_release(param_2,plVar1);
      plVar1 = (longlong *)*plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
      *(undefined1 *)((lVar3 - uVar7) + 0x12f) = 1;
      return 1;
    }
  }
  LOCK();
  *(longlong *)(param_1 + 0x38) = *(longlong *)(param_1 + 0x38) + 1;
  UNLOCK();
  return 0;
}




// Function: consumer_dequeue_dispatch
// Purpose: Dequeue consumer dispatch.
// Description: Performs the `consumer_dequeue_dispatch` operation. Decompiled signature: `undefined8 consumer_dequeue_dispatch(undefined8 *param_1,longlong param_2,undefined8 param_3)`.
/* consumer_dequeue_dispatch @ 0x180065bd0 */

undefined8 consumer_dequeue_dispatch(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  
  if (((*(longlong *)(param_2 + 0x18) == 0) || (*(int *)(param_2 + 4) != *(int *)(param_1 + 0x4c)))
     && (cVar1 = consumer_token_advance(), cVar1 == '\0')) {
    return 0;
  }
  plVar6 = (longlong *)0x0;
  plVar4 = (longlong *)(*(longlong *)(param_2 + 0x10) + -8);
  if (*(longlong *)(param_2 + 0x10) == 0) {
    plVar4 = plVar6;
  }
  cVar1 = dequeue_from_producer(plVar4,param_3);
  if (cVar1 == '\0') {
    plVar4 = (longlong *)*param_1;
    plVar2 = *(longlong **)(param_2 + 0x10);
    if (plVar2 == (longlong *)0x0) {
      plVar2 = (longlong *)&DAT_00000008;
    }
    lVar3 = *plVar2;
    while( true ) {
      plVar2 = (longlong *)(lVar3 + -8);
      if (lVar3 == 0) {
        plVar2 = plVar6;
      }
      plVar5 = plVar4;
      if (plVar2 != (longlong *)0x0) {
        plVar5 = plVar2;
      }
      plVar2 = (longlong *)(*(longlong *)(param_2 + 0x10) + -8);
      if (*(longlong *)(param_2 + 0x10) == 0) {
        plVar2 = plVar6;
      }
      if (plVar5 == plVar2) {
        return 0;
      }
      cVar1 = dequeue_from_producer(plVar5,param_3);
      if (cVar1 != '\0') break;
      lVar3 = plVar5[1];
    }
    *(undefined4 *)(param_2 + 8) = 1;
    plVar4 = plVar5 + 1;
    if (plVar5 == (longlong *)0x0) {
      plVar4 = plVar6;
    }
    *(longlong **)(param_2 + 0x10) = plVar4;
  }
  else {
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    if (*(int *)(param_2 + 8) == 0x100) {
      LOCK();
      *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x4c) + 1;
      UNLOCK();
    }
  }
  return 1;
}




// Function: worker_try_dequeue_task
// Purpose: Dequeue worker try task.
// Description: Performs the `worker_try_dequeue_task` operation. Decompiled signature: `bool worker_try_dequeue_task(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)`.
/* worker_try_dequeue_task @ 0x180065ce0 */

bool worker_try_dequeue_task(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  char cVar2;
  longlong *local_res8;
  
  local_res8 = (longlong *)0x0;
  cVar2 = consumer_dequeue_dispatch(*(undefined8 *)(param_1 + 0x60),param_1 + 0x78,&local_res8,param_4,
                        0xfffffffffffffffe);
  plVar1 = local_res8;
  if (cVar2 != '\0') {
    (**(code **)(*local_res8 + 0x68))(local_res8);
    (**(code **)(*plVar1 + 0x78))(plVar1);
  }
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return cVar2 != '\0';
}




// Function: task_ring_push_back
// Purpose: Push task ring back.
// Description: Performs the `task_ring_push_back` operation. Decompiled signature: `void task_ring_push_back(longlong *param_1,longlong *param_2)`.
/* task_ring_push_back @ 0x180065d50 */

void task_ring_push_back(longlong *param_1,longlong *param_2)

{
  size_t _Size;
  longlong *plVar1;
  longlong lVar2;
  void *_Src;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  
  uVar9 = 0xfffffffffffffffe;
  plVar1 = (longlong *)param_1[6];
  plVar7 = plVar1 + 1;
  if (plVar7 == (longlong *)param_1[8]) {
    param_2 = (longlong *)*param_2;
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))(param_2);
    }
    lVar5 = *param_1;
    lVar2 = param_1[1];
    if (lVar2 <= (param_1[9] - lVar5 >> 3) + 1) {
      _Src = (void *)param_1[5];
      uVar8 = (longlong)_Src - lVar5 >> 3;
      lVar6 = param_1[9] - (longlong)_Src >> 3;
      _Size = lVar6 * 8 + 8;
      if (uVar8 == 0) {
        lVar4 = lVar2;
        if (lVar2 == 0) {
          lVar4 = 1;
        }
        lVar4 = lVar2 + 2 + lVar4;
        lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_1[10],lVar5,uVar9);
        plVar7 = (longlong *)(lVar5 + (param_1[5] - *param_1 >> 3) * 8);
        if (*param_1 != 0) {
          memcpy(plVar7,(void *)param_1[5],_Size);
          if (*param_1 != 0) {
            FUN_18074b280(*param_1);
          }
        }
        *param_1 = lVar5;
        param_1[1] = lVar4;
      }
      else {
        uVar3 = uVar8 >> 1;
        if (uVar3 < 2) {
          uVar3 = 1;
        }
        plVar7 = (longlong *)(lVar5 + (uVar8 - uVar3) * 8);
        memmove(plVar7,_Src,_Size);
      }
      param_1[5] = (longlong)plVar7;
      lVar5 = *plVar7;
      param_1[3] = lVar5;
      param_1[4] = lVar5 + 0x100;
      param_1[9] = (longlong)(plVar7 + lVar6);
      lVar5 = plVar7[lVar6];
      param_1[7] = lVar5;
      param_1[8] = lVar5 + 0x100;
    }
    uVar9 = crash_write_memory_dump_core(DAT_180d9d9a8,0x100,(char)param_1[10]);
    *(undefined8 *)(param_1[9] + 8) = uVar9;
    *(longlong **)param_1[6] = param_2;
    lVar5 = param_1[9];
    param_1[9] = lVar5 + 8;
    lVar5 = *(longlong *)(lVar5 + 8);
    param_1[7] = lVar5;
    param_1[8] = lVar5 + 0x100;
    param_1[6] = lVar5;
  }
  else {
    param_1[6] = (longlong)plVar7;
    param_2 = (longlong *)*param_2;
    *plVar1 = (longlong)param_2;
    if (param_2 != (longlong *)0x0) {
      (**(code **)(*param_2 + 0x28))();
    }
  }
  return;
}




// Function: worker_submit_task
// Purpose: Submit worker task.
// Description: Performs the `worker_submit_task` operation. Decompiled signature: `void worker_submit_task(longlong param_1,longlong *param_2)`.
/* worker_submit_task @ 0x180065f30 */

void worker_submit_task(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  BOOL BVar5;
  
  iVar4 = _Mtx_lock();
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  task_ring_push_back(param_1 + 0x98,param_2);
  LOCK();
  *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
  UNLOCK();
  puVar1 = *(undefined8 **)(param_1 + 0x1f0);
  lVar2 = *(longlong *)(DAT_180d8dce8 + 0x10);
  lVar3 = *(longlong *)(DAT_180d8dce8 + 8);
  do {
    BVar5 = ReleaseSemaphore((HANDLE)*puVar1,(LONG)(lVar2 - lVar3 >> 3),(LPLONG)0x0);
  } while (BVar5 == 0);
  concurrent_task_signal_cancel(param_1 + 0x150);
  iVar4 = _Mtx_unlock(param_1 + 0xf0);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: handle_close
// Purpose: Implements `handle_close` as named in the decompiled source.
// Description: Performs the `handle_close` operation. Decompiled signature: `void handle_close(undefined8 *param_1)`.
/* handle_close @ 0x180066020 */

void handle_close(undefined8 *param_1)

{
  CloseHandle((HANDLE)*param_1);
  return;
}




// Function: output_text_stream_destruct
// Purpose: Implements `output_text_stream_destruct` as named in the decompiled source.
// Description: Performs the `output_text_stream_destruct` operation. Decompiled signature: `void output_text_stream_destruct(undefined8 *param_1)`.
/* output_text_stream_destruct @ 0x180066040 */

void output_text_stream_destruct(undefined8 *param_1)

{
  *param_1 = rglIO_Output_text_file_stream::vftable;
  if (*(char *)((longlong)param_1 + 0xb1) != '\0') {
    FUN_180735330();
  }
  _Mtx_destroy_in_situ();
  FUN_1805e1320(param_1);
  return;
}




// Function: output_text_stream_delete
// Purpose: Implements `output_text_stream_delete` as named in the decompiled source.
// Description: Performs the `output_text_stream_delete` operation. Decompiled signature: `undefined8 * output_text_stream_delete(undefined8 *param_1,ulonglong param_2)`.
/* output_text_stream_delete @ 0x180066090 */

undefined8 * output_text_stream_delete(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglIO_Output_text_file_stream::vftable;
  if (*(char *)((longlong)param_1 + 0xb1) != '\0') {
    FUN_180735330();
  }
  _Mtx_destroy_in_situ();
  FUN_1805e1320(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: log_dispatch_to_streams
// Purpose: Dispatch log to streams.
// Description: Performs the `log_dispatch_to_streams` operation. Decompiled signature: `void log_dispatch_to_streams(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4)`.
/* log_dispatch_to_streams @ 0x180066110 */

void log_dispatch_to_streams(undefined8 param_1,char *param_2,undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  char cVar6;
  longlong lVar7;
  char *pcVar8;
  byte *pbVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  ulonglong uVar13;
  uint uVar14;
  char (*local_80) [8];
  undefined8 *local_68;
  undefined8 *puStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined **local_48;
  longlong local_40;
  undefined4 local_30;
  
  uVar11 = 0;
  uVar14 = 0;
  local_68 = (undefined8 *)0x0;
  puStack_60 = (undefined8 *)0x0;
  local_58 = 0;
  local_50 = 3;
  FUN_180728b70(0,&local_68,param_3,param_4,0,0xfffffffffffffffe);
  cVar6 = is_module_native_check();
  uVar13 = uVar11;
  if (cVar6 != '\0') {
    local_80 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    (*local_80)[0] = '\0';
    FUN_18074b310(local_80);
    *local_80 = s_rgl_log_180ae0550;
    lVar7 = FUN_180722ca0(&local_48,param_2);
    uVar13 = 3;
    uVar14 = 3;
    pbVar9 = &DAT_180a6d643;
    if (*(byte **)(lVar7 + 8) != (byte *)0x0) {
      pbVar9 = *(byte **)(lVar7 + 8);
    }
    lVar7 = (longlong)local_80 - (longlong)pbVar9;
    do {
      bVar1 = *pbVar9;
      if (bVar1 != pbVar9[lVar7]) {
        uVar10 = -(uint)(bVar1 < pbVar9[lVar7]) | 1;
        goto LAB_18006621b;
      }
      pbVar9 = pbVar9 + 1;
    } while (bVar1 != 0);
    uVar10 = 0;
LAB_18006621b:
    if (-1 < (int)uVar10) {
      bVar2 = true;
      goto LAB_18006622e;
    }
  }
  bVar2 = false;
LAB_18006622e:
  if ((uVar13 & 2) != 0) {
    uVar14 = (uint)uVar13 & 0xfffffffd;
    uVar13 = (ulonglong)uVar14;
    local_48 = rglVarString::vftable;
    if (local_40 != 0) {
      FUN_18074b280();
    }
    local_40 = 0;
    local_30 = 0;
    local_48 = rglString_base::vftable;
  }
  if (((uVar13 & 1) != 0) && (uVar14 = (uint)uVar13 & 0xfffffffe, local_80 != (char (*) [8])0x0)) {
    FUN_18074b280(local_80);
  }
  puVar5 = puStack_60;
  puVar4 = local_68;
  puVar3 = puVar4;
  if (bVar2) {
    sort_varstring_range(local_68,puStack_60,is_file_newer,param_4,uVar14);
    uVar14 = (uint)((longlong)puVar5 - (longlong)puVar4 >> 5);
    if (uVar14 != 0) {
      plVar12 = puVar4 + 1;
      uVar13 = uVar11;
      do {
        pcVar8 = "";
        if ((char *)*plVar12 != (char *)0x0) {
          pcVar8 = (char *)*plVar12;
        }
        pcVar8 = strstr(pcVar8,param_2);
        if ((pcVar8 != (char *)0x0) &&
           (uVar10 = (int)uVar11 + 1, uVar11 = (ulonglong)uVar10, 10 < uVar10)) {
          FUN_180729900(puVar4 + uVar13 * 4);
        }
        uVar10 = (int)uVar13 + 1;
        uVar13 = (ulonglong)uVar10;
        plVar12 = plVar12 + 4;
      } while (uVar10 < uVar14);
    }
  }
  else {
    uVar14 = (uint)((longlong)puStack_60 - (longlong)local_68 >> 5);
    if (uVar14 != 0) {
      plVar12 = local_68 + 1;
      do {
        pcVar8 = "";
        if ((char *)*plVar12 != (char *)0x0) {
          pcVar8 = (char *)*plVar12;
        }
        pcVar8 = strstr(pcVar8,param_2);
        if (pcVar8 != (char *)0x0) {
          FUN_180729900(puVar4 + uVar11 * 4);
        }
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
        plVar12 = plVar12 + 4;
      } while (uVar10 < uVar14);
    }
  }
  for (; puVar3 != puVar5; puVar3 = puVar3 + 4) {
    (**(code **)*puVar3)(puVar3,0);
  }
  if (puVar4 != (undefined8 *)0x0) {
    FUN_18074b280(puVar4);
  }
  return;
}




// Function: is_file_newer
// Purpose: Predicate that checks whether file newer.
// Description: Performs the `is_file_newer` operation. Decompiled signature: `undefined8 is_file_newer(undefined8 param_1,undefined8 param_2)`.
/* is_file_newer @ 0x1800663b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 is_file_newer(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  undefined1 auStackY_9b8 [32];
  undefined **local_988;
  LPCSTR local_980;
  undefined4 local_970;
  undefined **local_968;
  LPCSTR local_960;
  undefined8 local_948;
  _stat64 local_940;
  _stat64 local_908;
  undefined **local_8c8 [68];
  undefined **local_6a8 [68];
  WCHAR local_488 [280];
  WCHAR local_258 [280];
  ulonglong local_28;
  
  local_948 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStackY_9b8;
  uVar2 = path_expand_base(local_8c8,param_1);
  FUN_180722d50(&local_968,uVar2);
  local_8c8[0] = rglString_base::vftable;
  uVar2 = path_expand_base(local_6a8,param_2);
  FUN_180722d50(&local_988,uVar2);
  local_6a8[0] = rglString_base::vftable;
  MultiByteToWideChar(0xfde9,0,local_960,-1,local_488,0x118);
  MultiByteToWideChar(0xfde9,0,local_980,-1,local_258,0x118);
  iVar1 = _wstat64(local_488,&local_908);
  if (iVar1 != -1) {
    iVar1 = _wstat64(local_258,&local_940);
    if (iVar1 == -1) {
      local_988 = rglVarString::vftable;
      if (local_980 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      local_980 = (LPCSTR)0x0;
      local_970 = 0;
      local_988 = rglString_base::vftable;
      local_968 = rglVarString::vftable;
      if (local_960 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      return 1;
    }
    dVar3 = _difftime64(local_908.st_mtime,local_940.st_mtime);
    if (0.0 < dVar3) {
      local_988 = rglVarString::vftable;
      if (local_980 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      local_980 = (LPCSTR)0x0;
      local_970 = 0;
      local_988 = rglString_base::vftable;
      local_968 = rglVarString::vftable;
      if (local_960 != (LPCSTR)0x0) {
        FUN_18074b280();
      }
      return 1;
    }
  }
  local_988 = rglVarString::vftable;
  if (local_980 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_980 = (LPCSTR)0x0;
  local_970 = 0;
  local_988 = rglString_base::vftable;
  local_968 = rglVarString::vftable;
  if (local_960 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  return 0;
}


