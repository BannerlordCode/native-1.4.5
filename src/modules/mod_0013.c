/*
 * Module: mod_0013
 * Purpose: Render-scene drawing setup, per-frame task profiling UI, and GPU
 *          resource hand-off for the RGL/DirectX renderer.
 *
 * Context: Part of the TaleWorlds.Native renderer immediate submission path.
 *          Functions here gather, sort, batch, and dispatch render items,
 *          drive the task-system utilization overlay, and stage viewport
 *          draw data for the present loop.
 *
 * Notes: Decompiled from Ghidra with callback/LAB helpers preserved. Many
 *        small local helpers are addressed for disambiguation; names are
 *        inferred from callers and structure rather than string literals.
 */

#include "../TaleWorlds.Native.h"

// Function: profile_task_system_utilization
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* profile_task_system_utilization @ 0x1800dff30 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void profile_task_system_utilization(undefined8 param_1,undefined8 param_2)

{
  double dVar1;
  double dVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined **ppuVar5;
  code *pcVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *pcVar12;
  int iVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong lVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  uint uVar22;
  ulonglong uVar23;
  char cVar24;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar25;
  undefined1 auStack_248 [32];
  longlong *local_228;
  undefined ***local_220;
  longlong *local_218;
  undefined *local_210;
  char local_208;
  longlong local_200;
  longlong lStack_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined8 local_1d8;
  longlong *local_1d0;
  undefined8 local_1c8;
  longlong *local_1c0;
  longlong **local_1b8;
  longlong *local_1b0;
  undefined8 local_1a8;
  undefined **local_198;
  undefined1 *local_190;
  undefined4 local_188;
  undefined1 local_180 [128];
  undefined4 local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined **local_b8;
  char *local_b0;
  undefined4 local_a8;
  char local_a0 [72];
  ulonglong local_58;
  
  lVar17 = DAT_180d91d18;
  local_1a8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  uVar21 = 0;
  local_1c8 = param_2;
  while( true ) {
    local_210 = &DAT_180d9fdb8;
    local_208 = 0;
    iVar13 = _Mtx_lock(&DAT_180d9fdb8);
    if (iVar13 != 0) {
      std::_Throw_C_error(iVar13);
    }
    local_208 = '\x01';
    if (DAT_180d9fe08 == '\x01') break;
    local_1d8 = 1;
    concurrent_task_wait_timed(&DAT_180d9fd70,&local_210,&local_1d8);
    cVar24 = DAT_180d9fe08;
    DAT_180d9fe08 = '\0';
    if ((local_208 != '\0') && (iVar13 = _Mtx_unlock(local_210), iVar13 != 0)) {
      std::_Throw_C_error(iVar13);
    }
    if (cVar24 != '\0') goto LAB_1800e0048;
    *(undefined1 *)(*(longlong *)(*(longlong *)(DAT_180d91cf0 + 8) + 0x140) + 0x208) = 1;
  }
  DAT_180d9fe08 = '\0';
  iVar13 = _Mtx_unlock(&DAT_180d9fdb8);
  if (iVar13 != 0) {
    std::_Throw_C_error(iVar13);
  }
LAB_1800e0048:
  if (*(char *)(DAT_180d91cf0 + 0x128) != '\0') {
    uVar14 = gpu_device_count_mesh_buffer_bytes(lVar17);
    *(undefined8 *)(DAT_180d91cf0 + 0x130) = uVar14;
    uVar14 = gpu_device_count_mesh_buffer_bytes_fast(lVar17);
    *(undefined8 *)(DAT_180d91cf0 + 0x138) = uVar14;
  }
  pcVar12 = DAT_180d8dce8;
  if (*DAT_180d8dce8 != '\0') {
    puVar15 = (undefined8 *)*DAT_180d91de0;
    iVar13 = _Mtx_lock(&DAT_180da0610);
    if (iVar13 != 0) {
      std::_Throw_C_error(iVar13);
    }
    uVar14 = DAT_180d95e30;
    local_1b8 = (longlong **)DAT_180d95e30;
    DAT_180d95e30 = *puVar15;
    imgui_render_window_buttons("Task System Utilization",0,0);
    dVar2 = 0.0;
    dVar7 = 0.0;
    dVar9 = 0.0;
    dVar8 = 0.0;
    uVar20 = uVar21;
    uVar23 = uVar21;
    if (*(longlong *)(pcVar12 + 0x10) - *(longlong *)(pcVar12 + 8) >> 3 != 0) {
      do {
        dVar1 = *(double *)(*(longlong *)(uVar20 + *(longlong *)(pcVar12 + 8)) + 0x200);
        dVar7 = dVar2 + dVar1;
        dVar2 = *(double *)(*(longlong *)(uVar20 + *(longlong *)(pcVar12 + 8)) + 0x1f8);
        dVar8 = dVar9 + dVar2;
        FUN_180131640("%d : %lf",uVar23,dVar1 / dVar2);
        uVar22 = (int)uVar23 + 1;
        uVar20 = uVar20 + 8;
        uVar23 = (ulonglong)uVar22;
        dVar2 = dVar7;
        dVar9 = dVar8;
      } while ((ulonglong)(longlong)(int)uVar22 <
               (ulonglong)(*(longlong *)(pcVar12 + 0x10) - *(longlong *)(pcVar12 + 8) >> 3));
    }
    FUN_180131640("Total : %lf",dVar7 / dVar8);
    imgui_end_window();
    DAT_180d95e30 = uVar14;
    iVar13 = _Mtx_unlock(&DAT_180da0610);
    if (iVar13 != 0) {
      std::_Throw_C_error(iVar13);
    }
  }
  if (*(char *)(DAT_180d91dd0 + 0x1626) != '\0') {
    uVar14 = *(undefined8 *)(DAT_180d91cf0 + 0x1a0);
    *(undefined8 *)(DAT_180d91cf0 + 0x1a0) = 0;
    local_b8 = rglConstString<64>::vftable;
    local_b0 = local_a0;
    local_a0[0] = '\0';
    local_a8 = 0x18;
    strcpy_s(local_a0,0x40,"Main Thread Profile Data");
    profile_render_ui(extraout_XMM0_Da,&local_b8,uVar14,1);
    local_b8 = rglString_base::vftable;
  }
  if (*(int *)(DAT_180d95ec8 + 0x60) == 1) {
    benchmark_fps_present();
  }
  else if (*(int *)(DAT_180d95ec8 + 0x60) == 2) {
    benchmark_summary_present();
  }
  lVar19 = *(longlong *)(DAT_180d91dd0 + 0x1880) - *(longlong *)(DAT_180d91dd0 + 0x1878) >> 3;
  uVar20 = uVar21;
  if (0 < (int)lVar19) {
    do {
      puVar15 = (undefined8 *)get_entity_at_index(lVar19,&local_1d0,(longlong)(int)uVar20);
      (**(code **)(*(longlong *)*puVar15 + 0xa0))();
      if (local_1d0 != (longlong *)0x0) {
        (**(code **)(*local_1d0 + 0x38))();
      }
      uVar22 = (int)uVar20 + 1;
      lVar19 = *(longlong *)(DAT_180d91dd0 + 0x1880) - *(longlong *)(DAT_180d91dd0 + 0x1878) >> 3;
      uVar20 = (ulonglong)uVar22;
    } while ((int)uVar22 < (int)lVar19);
  }
  skinning_create_buffers(DAT_180d91d18 + 0xb8);
  cloth_swap_frame_buffers();
  FUN_18028dea0();
  uVar25 = render_advance_frame_ring_buffers(lVar17);
  resource_collect_expired(uVar25,1,0);
  if (*(char *)(lVar17 + 0xf18) != '\0') {
    gpu_device_free_unused_mesh_buffers(lVar17);
    *(undefined1 *)(lVar17 + 0xf18) = 0;
  }
  lVar16 = DAT_180d91dd0;
  lVar19 = DAT_180d91d18;
  uVar14 = *(undefined8 *)(DAT_180d91dd0 + 0x161c);
  *(undefined8 *)(DAT_180d91d18 + 0x12d0) = *(undefined8 *)(DAT_180d91dd0 + 0x1614);
  *(undefined8 *)(lVar19 + 0x12d8) = uVar14;
  uVar14 = *(undefined8 *)(lVar16 + 0x162c);
  *(undefined8 *)(lVar19 + 0x12e0) = *(undefined8 *)(lVar16 + 0x1624);
  *(undefined8 *)(lVar19 + 0x12e8) = uVar14;
  uVar14 = *(undefined8 *)(lVar16 + 0x163c);
  *(undefined8 *)(lVar19 + 0x12f0) = *(undefined8 *)(lVar16 + 0x1634);
  *(undefined8 *)(lVar19 + 0x12f8) = uVar14;
  uVar14 = *(undefined8 *)(lVar16 + 0x164c);
  *(undefined8 *)(lVar19 + 0x1300) = *(undefined8 *)(lVar16 + 0x1644);
  *(undefined8 *)(lVar19 + 0x1308) = uVar14;
  uVar14 = *(undefined8 *)(lVar16 + 0x165c);
  *(undefined8 *)(lVar19 + 0x1310) = *(undefined8 *)(lVar16 + 0x1654);
  *(undefined8 *)(lVar19 + 0x1318) = uVar14;
  uVar14 = *(undefined8 *)(lVar16 + 0x166c);
  *(undefined8 *)(lVar19 + 0x1320) = *(undefined8 *)(lVar16 + 0x1664);
  *(undefined8 *)(lVar19 + 0x1328) = uVar14;
  uVar25 = *(undefined4 *)(lVar16 + 0x1678);
  uVar10 = *(undefined4 *)(lVar16 + 0x167c);
  uVar11 = *(undefined4 *)(lVar16 + 0x1680);
  *(undefined4 *)(lVar19 + 0x1330) = *(undefined4 *)(lVar16 + 0x1674);
  *(undefined4 *)(lVar19 + 0x1334) = uVar25;
  *(undefined4 *)(lVar19 + 0x1338) = uVar10;
  *(undefined4 *)(lVar19 + 0x133c) = uVar11;
  uVar25 = *(undefined4 *)(lVar16 + 0x1688);
  uVar10 = *(undefined4 *)(lVar16 + 0x168c);
  uVar11 = *(undefined4 *)(lVar16 + 0x1690);
  *(undefined4 *)(lVar19 + 0x1340) = *(undefined4 *)(lVar16 + 0x1684);
  *(undefined4 *)(lVar19 + 0x1344) = uVar25;
  *(undefined4 *)(lVar19 + 0x1348) = uVar10;
  *(undefined4 *)(lVar19 + 0x134c) = uVar11;
  *(undefined2 *)(lVar16 + 0x1638) = 0;
  *(undefined1 *)(lVar16 + 0x162d) = 0;
  FUN_180223700();
  FUN_180223a70();
  *(uint *)(DAT_180d91d18 + 0x15e0) = DAT_180d91dd8;
  DAT_180d91dd8 = DAT_180d91dd8 + 1 & 0x80000001;
  if ((int)DAT_180d91dd8 < 0) {
    DAT_180d91dd8 = (DAT_180d91dd8 - 1 | 0xfffffffe) + 1;
  }
  puVar15 = (undefined8 *)*DAT_180d91de0;
  iVar13 = _Mtx_lock(&DAT_180da0610);
  if (iVar13 != 0) {
    std::_Throw_C_error(iVar13);
  }
  uVar14 = DAT_180d95e30;
  local_220 = (undefined ***)DAT_180d95e30;
  DAT_180d95e30 = *puVar15;
  lVar19 = *(longlong *)(DAT_180d91d18 + 0x1a58 + (longlong)(int)DAT_180d91dd8 * 8);
  if (lVar19 != 0) {
    uVar20 = uVar21;
    uVar23 = uVar21;
    if (0 < *(int *)(lVar19 + 0x10)) {
      do {
        FUN_1802d32e0(*(undefined8 *)(uVar23 + *(longlong *)(lVar19 + 8)));
        lVar16 = *(longlong *)(lVar19 + 8);
        lVar3 = *(longlong *)(lVar16 + uVar23);
        if (lVar3 != 0) {
          imgui_widget_state_destroy(lVar3);
          FUN_18074b280(lVar3);
          lVar16 = *(longlong *)(lVar19 + 8);
        }
        *(undefined8 *)(lVar16 + uVar23) = 0;
        uVar22 = (int)uVar20 + 1;
        uVar20 = (ulonglong)uVar22;
        uVar23 = uVar23 + 8;
      } while ((int)uVar22 < *(int *)(lVar19 + 0x10));
    }
    if (*(longlong *)(lVar19 + 8) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar19 + 8) = 0;
    puVar4 = *(undefined1 **)(DAT_180d91d18 + 0x1a58 + (longlong)(int)DAT_180d91dd8 * 8);
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = 0;
      *(undefined8 *)(puVar4 + 8) = 0;
      *(undefined8 *)(puVar4 + 0x14) = 0;
      *(undefined4 *)(puVar4 + 0x10) = 0;
      *(undefined8 *)(puVar4 + 0x24) = 0;
      *(undefined8 *)(puVar4 + 0x1c) = 0;
      FUN_18074b280();
    }
    *(undefined8 *)(DAT_180d91d18 + 0x1a58 + (longlong)(int)DAT_180d91dd8 * 8) = 0;
    param_2 = local_1c8;
  }
  imgui_collect_viewport_drawdata();
  DAT_180d95e30 = uVar14;
  iVar13 = _Mtx_unlock(&DAT_180da0610);
  if (iVar13 != 0) {
    std::_Throw_C_error(iVar13);
  }
  if (*(int *)(lVar17 + 8) == 2) {
    *(undefined1 *)(*(longlong *)(lVar17 + 0x10) + 200) = 0;
    while( true ) {
      ppuVar5 = (undefined **)**(longlong **)(lVar17 + 0x10);
      if (ppuVar5 == rglGPU_present_loop_task::vftable) {
        cVar24 = (char)(*(longlong **)(lVar17 + 0x10))[3] != '\0';
      }
      else {
        cVar24 = (*(code *)ppuVar5[0xe])();
      }
      if (cVar24 != '\0') break;
      ppuVar5 = (undefined **)**(longlong **)(lVar17 + 0x10);
      if (ppuVar5 == rglGPU_present_loop_task::vftable) {
        concurrent_task_wait(*(longlong **)(lVar17 + 0x10) + 5);
      }
      else {
        (*(code *)ppuVar5[0x11])();
      }
    }
    local_1c0 = *(longlong **)(lVar17 + 0x10);
    *(undefined8 *)(lVar17 + 0x10) = 0;
    if (local_1c0 != (longlong *)0x0) {
      (**(code **)(*local_1c0 + 0x38))();
    }
    *(undefined4 *)(lVar17 + 8) = 0;
    if (_DAT_00000010 != (longlong *)0x0) {
      (**(code **)(*_DAT_00000010 + 0x10))();
    }
    (**(code **)(_DAT_00000000 + 0x20))(0);
    _DAT_00000008 = 0xffffffffffffffff;
  }
  else if (*(int *)(lVar17 + 8) != 0) goto LAB_1800e05e5;
  *(uint *)(DAT_180d91dd0 + 0x1614) =
       (*(int *)(DAT_180d91dd0 + 0x1614) + 1U) % *(uint *)(DAT_180d91cf8 + 0x1d4c);
LAB_1800e05e5:
  local_220 = &local_198;
  local_198 = rglConstString<128>::vftable;
  local_190 = local_180;
  local_188 = 0;
  local_180[0] = 0;
  local_100 = 0x1a;
  local_f8 = param_2;
  local_220 = (undefined ***)crash_write_dump(DAT_180d9d9a8,0x20,8,3);
  *local_220 = rglString_base::vftable;
  local_220[1] = (undefined **)0x0;
  *(undefined4 *)(local_220 + 2) = 0;
  *local_220 = rglVarString::vftable;
  local_220[3] = (undefined **)0x0;
  local_220[1] = (undefined **)0x0;
  *(undefined4 *)(local_220 + 2) = 0;
  plVar18 = DAT_180d9d990;
  local_e0 = 0;
  uVar25 = *(undefined4 *)(local_220 + 3);
  *(int *)(local_220 + 3) = (int)DAT_180d9d990[10];
  *(undefined4 *)(plVar18 + 10) = uVar25;
  lVar17 = (longlong)local_220[1];
  local_220[1] = (undefined **)plVar18[8];
  plVar18[8] = lVar17;
  uVar25 = *(undefined4 *)(local_220 + 2);
  *(int *)(local_220 + 2) = (int)plVar18[9];
  *(undefined4 *)(plVar18 + 9) = uVar25;
  uVar25 = *(undefined4 *)((longlong)local_220 + 0x1c);
  *(undefined4 *)((longlong)local_220 + 0x1c) = *(undefined4 *)((longlong)plVar18 + 0x54);
  *(undefined4 *)((longlong)plVar18 + 0x54) = uVar25;
  local_f0 = local_220;
  if (*(code **)(*plVar18 + 8) == FUN_180735150) {
    *(undefined4 *)(plVar18 + 9) = 0;
    if ((undefined1 *)plVar18[8] != (undefined1 *)0x0) {
      *(undefined1 *)plVar18[8] = 0;
    }
    *(undefined4 *)((longlong)plVar18 + 0x54) = 0;
  }
  else {
    (**(code **)(*plVar18 + 8))(plVar18);
  }
  if (0x960 < *(int *)(local_f0 + 2)) {
    *(undefined4 *)(local_f0 + 2) = 0x960;
    *(undefined1 *)(local_f0[1] + 0x960) = 0;
  }
  local_e8 = 0;
  local_200 = 0;
  lStack_1f8 = 0;
  local_1f0 = 0;
  local_1e8 = 3;
  collect_scene_nodes_for_draw(DAT_180d91d18,param_2,&local_200);
  lVar17 = local_200;
  lVar19 = lStack_1f8;
  uVar20 = uVar21;
  if (lStack_1f8 - local_200 >> 3 != 0) {
    do {
      lVar16 = DAT_180d95e90;
      if ((0 < *(int *)(*(longlong *)(uVar20 + lVar17) + 0x1754c)) &&
         ((*(uint *)(*(longlong *)(uVar20 + lVar17) + 4) & 0x10000) != 0)) {
        while (pcVar12 = DAT_180d8dce8, lVar17 = local_200, lVar19 = lStack_1f8,
              *(int *)(lVar16 + 0x30c) != 0) {
          lVar17 = find_current_thread_context(DAT_180d8dce8);
          if (lVar17 != 0) {
            plVar18 = (longlong *)find_current_thread_context(pcVar12);
            (**(code **)(*plVar18 + 0x20))(plVar18,0);
          }
        }
      }
      uVar22 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar22;
      uVar20 = uVar20 + 8;
    } while ((ulonglong)(longlong)(int)uVar22 < (ulonglong)(lVar19 - lVar17 >> 3));
  }
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
  plVar18 = (longlong *)rgl_render_thread_task_ctor(uVar14,&local_198);
  local_228 = plVar18;
  local_1b0 = plVar18;
  pcVar12 = DAT_180d8dce8;
  if (plVar18 != (longlong *)0x0) {
    (**(code **)(*plVar18 + 0x28))(plVar18);
    pcVar12 = DAT_180d8dce8;
    local_220 = (undefined ***)&local_228;
    (**(code **)(*plVar18 + 0x28))(plVar18);
  }
  local_1b8 = &local_228;
  puVar15 = *(undefined8 **)(*(longlong *)(pcVar12 + 8) + 8);
  pcVar6 = *(code **)*puVar15;
  local_220 = (undefined ***)&local_218;
  local_218 = local_228;
  if (local_228 != (longlong *)0x0) {
    (**(code **)(*local_228 + 0x28))();
  }
  (*pcVar6)(puVar15,&local_218);
  if (local_228 != (longlong *)0x0) {
    (**(code **)(*local_228 + 0x38))();
  }
  if (plVar18 != (longlong *)0x0) {
    (**(code **)(*plVar18 + 0x38))(plVar18);
  }
  if (local_200 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: render_item_less_compare
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_item_less_compare @ 0x1800e0910 */

undefined8 render_item_less_compare(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  bool bVar5;
  bool bVar6;
  
  cVar1 = *(char *)(param_1 + 0x328);
  uVar4 = 0;
  cVar2 = *(char *)(param_2 + 0x328);
  bVar6 = SBORROW1(cVar1,cVar2);
  bVar5 = (char)(cVar1 - cVar2) < '\0';
  if (cVar1 == cVar2) {
    uVar3 = *(uint *)(param_2 + 0x2f0);
    uVar4 = (ulonglong)uVar3;
    bVar6 = SBORROW4(*(int *)(param_1 + 0x2f0),uVar3);
    bVar5 = (int)(*(int *)(param_1 + 0x2f0) - uVar3) < 0;
  }
  return CONCAT71((int7)(uVar4 >> 8),bVar6 != bVar5);
}




// Function: compare_uint_greater
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* compare_uint_greater @ 0x1800e0940 */

undefined4 compare_uint_greater(uint *param_1,uint *param_2)

{
  return CONCAT31((int3)(*param_2 >> 8),*param_2 < *param_1);
}




// Function: gather_render_items_to_vector
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* gather_render_items_to_vector @ 0x1800e0950 */

void gather_render_items_to_vector(int *param_1,longlong *param_2)

{
  int iVar1;
  undefined8 uVar2;
  void *_Dst;
  void *pvVar3;
  longlong lVar4;
  undefined8 *_Dst_00;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *_Src;
  size_t _Size;
  undefined8 *puVar7;
  ulonglong uVar8;
  uint uVar9;
  
  iVar1 = *param_1;
  uVar8 = (ulonglong)iVar1;
  pvVar5 = (void *)*param_2;
  if ((ulonglong)(param_2[2] - (longlong)pvVar5 >> 3) < uVar8) {
    if (iVar1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar8 * 8,(char)param_2[3]);
      pvVar5 = (void *)*param_2;
    }
    pvVar3 = _Dst;
    if (pvVar5 != (void *)param_2[1]) {
      _Size = param_2[1] - (longlong)pvVar5;
      pvVar3 = memmove(_Dst,pvVar5,_Size);
      pvVar5 = (void *)*param_2;
      pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 3) * 8);
    }
    if (pvVar5 != (void *)0x0) {
      FUN_18074b280();
    }
    *param_2 = (longlong)_Dst;
    param_2[2] = (longlong)((longlong)_Dst + uVar8 * 8);
    param_2[1] = (longlong)pvVar3;
  }
  uVar9 = 0;
  if (0 < iVar1) {
    do {
      puVar7 = (undefined8 *)param_2[1];
      uVar2 = *(undefined8 *)
               (*(longlong *)(param_1 + (ulonglong)(uVar9 >> 0xb) * 2 + 2) + 0x10 +
               (ulonglong)(uVar9 + (uVar9 >> 0xb) * -0x800) * 0x18);
      if (puVar7 < (undefined8 *)param_2[2]) {
        param_2[1] = (longlong)(puVar7 + 1);
        *puVar7 = uVar2;
      }
      else {
        _Src = (undefined8 *)*param_2;
        lVar4 = (longlong)puVar7 - (longlong)_Src >> 3;
        if (lVar4 == 0) {
          lVar4 = 1;
LAB_1800e0a5c:
          _Dst_00 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,(char)param_2[3]);
          _Src = (undefined8 *)*param_2;
          puVar7 = (undefined8 *)param_2[1];
        }
        else {
          lVar4 = lVar4 * 2;
          if (lVar4 != 0) goto LAB_1800e0a5c;
          _Dst_00 = (undefined8 *)0x0;
        }
        puVar6 = _Dst_00;
        if (_Src != puVar7) {
          pvVar5 = memmove(_Dst_00,_Src,(longlong)puVar7 - (longlong)_Src);
          puVar6 = (undefined8 *)((longlong)pvVar5 + ((longlong)puVar7 - (longlong)_Src >> 3) * 8);
        }
        *puVar6 = uVar2;
        if (*param_2 != 0) {
          FUN_18074b280();
        }
        *param_2 = (longlong)_Dst_00;
        param_2[2] = (longlong)(_Dst_00 + lVar4);
        param_2[1] = (longlong)(puVar6 + 1);
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < iVar1);
  }
  return;
}




// Function: render_sort_and_batch_draw_items
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_sort_and_batch_draw_items @ 0x1800e0af0 */

void render_sort_and_batch_draw_items(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined8 *local_res8;
  undefined8 *local_res10;
  undefined8 uStack_af0;
  uint uStack_adc;
  undefined8 *local_ad8;
  undefined8 *local_ad0;
  undefined8 *local_ac8;
  undefined8 *local_ac0;
  undefined8 *local_ab8;
  undefined8 *local_ab0;
  undefined8 *local_aa8;
  undefined8 *local_aa0;
  undefined8 *local_a98;
  undefined8 *local_a90;
  undefined8 *local_a88;
  undefined8 *local_a80;
  undefined8 *local_a78;
  longlong local_a70 [3];
  undefined4 local_a58;
  longlong local_a50 [3];
  undefined4 local_a38;
  longlong local_a30 [3];
  undefined4 local_a18;
  longlong local_a10 [3];
  undefined4 local_9f8;
  longlong local_9f0 [3];
  undefined4 local_9d8;
  longlong local_9d0 [3];
  undefined4 local_9b8;
  longlong local_9b0 [3];
  undefined4 local_998;
  longlong local_990 [3];
  undefined4 local_978;
  longlong local_970 [3];
  undefined4 local_958;
  longlong local_950 [3];
  undefined4 local_938;
  longlong local_930 [3];
  undefined4 local_918;
  longlong local_910 [3];
  undefined4 local_8f8;
  longlong local_8f0 [3];
  undefined4 local_8d8;
  longlong local_8d0 [3];
  undefined4 local_8b8;
  longlong local_8b0 [3];
  undefined4 local_898;
  longlong local_890 [3];
  undefined4 local_878;
  longlong local_870 [3];
  undefined4 local_858;
  longlong local_850 [3];
  undefined4 local_838;
  longlong local_830 [3];
  undefined4 local_818;
  longlong local_810 [3];
  undefined4 local_7f8;
  longlong local_7f0 [3];
  undefined4 local_7d8;
  longlong local_7d0 [3];
  undefined4 local_7b8;
  longlong local_7b0 [3];
  undefined4 local_798;
  longlong local_790 [3];
  undefined4 local_778;
  longlong local_770 [3];
  undefined4 local_758;
  longlong local_750 [3];
  undefined4 local_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined1 *local_720;
  code *local_718;
  undefined8 local_710;
  undefined8 uStack_708;
  undefined1 *local_700;
  code *local_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined1 *local_6e0;
  code *local_6d8;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined1 *local_6c0;
  code *local_6b8;
  longlong local_6b0 [3];
  undefined4 local_698;
  longlong local_690 [3];
  undefined4 local_678;
  longlong local_670 [3];
  undefined4 local_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined1 *local_640;
  code *local_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined1 *local_620;
  code *local_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined1 *local_600;
  code *local_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined1 *local_5e0;
  code *local_5d8;
  undefined8 local_5d0;
  undefined8 uStack_5c8;
  undefined1 *local_5c0;
  code *local_5b8;
  undefined8 local_5b0;
  undefined8 uStack_5a8;
  undefined1 *local_5a0;
  code *local_598;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined1 *local_580;
  code *local_578;
  undefined8 local_570;
  undefined8 uStack_568;
  undefined1 *local_560;
  code *local_558;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined1 *local_540;
  code *local_538;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined1 *local_520;
  code *local_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined1 *local_500;
  code *local_4f8;
  undefined8 local_4f0;
  undefined8 local_4e8;
  undefined8 local_4d8;
  undefined4 uStack_4d0;
  undefined8 local_4c8;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined8 local_4b8;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined8 local_4a8;
  undefined4 uStack_4a0;
  undefined8 local_498;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined8 local_488;
  undefined4 uStack_480;
  undefined8 local_478;
  undefined4 uStack_470;
  undefined4 uStack_46c;
  undefined8 local_468;
  undefined4 uStack_460;
  undefined8 local_458;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined8 local_448;
  undefined4 uStack_440;
  undefined8 local_438;
  undefined4 uStack_430;
  undefined4 uStack_42c;
  undefined8 local_428;
  undefined4 uStack_420;
  undefined8 local_418;
  undefined4 uStack_410;
  undefined4 uStack_40c;
  undefined8 local_408;
  undefined4 uStack_400;
  undefined8 local_3f8;
  undefined4 uStack_3f0;
  undefined4 uStack_3ec;
  undefined8 local_3e8;
  undefined4 uStack_3e0;
  undefined8 local_3d8;
  undefined4 uStack_3d0;
  undefined4 uStack_3cc;
  undefined8 local_3c8;
  undefined4 uStack_3c0;
  undefined8 local_3b8;
  undefined4 uStack_3b0;
  undefined4 uStack_3ac;
  undefined8 local_3a8;
  undefined4 uStack_3a0;
  int *local_398;
  undefined8 uStack_390;
  int *local_388;
  longlong lStack_380;
  undefined8 local_378;
  undefined4 uStack_370;
  undefined4 uStack_36c;
  int *local_368;
  longlong lStack_360;
  int *local_358;
  undefined8 uStack_350;
  int *local_348;
  undefined4 uStack_340;
  undefined4 uStack_33c;
  int *local_338;
  undefined8 uStack_330;
  int *local_328;
  longlong lStack_320;
  undefined8 local_318;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined8 local_308;
  undefined4 uStack_300;
  undefined8 local_2f8;
  undefined4 uStack_2f0;
  undefined4 uStack_2ec;
  undefined8 local_2e8;
  undefined4 uStack_2e0;
  undefined8 local_2d8;
  undefined4 uStack_2d0;
  undefined4 uStack_2cc;
  undefined8 local_2c8;
  undefined4 uStack_2c0;
  undefined8 local_2b8;
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined8 local_2a8;
  undefined4 uStack_2a0;
  undefined8 local_298;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined8 local_288;
  undefined4 uStack_280;
  undefined8 local_278;
  undefined4 uStack_270;
  undefined4 uStack_26c;
  undefined8 local_268;
  undefined4 uStack_260;
  undefined8 local_258;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined8 local_248;
  undefined4 uStack_240;
  undefined8 local_238;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  undefined8 local_228;
  undefined4 uStack_220;
  undefined8 local_218;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 local_208;
  undefined4 uStack_200;
  undefined8 local_1f8;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined8 local_1e8;
  undefined4 uStack_1e0;
  undefined8 local_1d8;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  int *local_1c8;
  longlong lStack_1c0;
  int *local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int *local_198;
  undefined8 uStack_190;
  int *local_188;
  longlong lStack_180;
  undefined8 local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
  undefined4 uStack_160;
  undefined8 local_158;
  undefined4 uStack_150;
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined8 local_138;
  undefined4 uStack_130;
  undefined8 local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined4 uStack_110;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  int *local_88;
  undefined8 uStack_80;
  int *local_78;
  longlong lStack_70;
  int *local_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  lVar8 = DAT_180d91d18;
  local_4f0 = 0xfffffffffffffffe;
  puVar1 = param_2 + 0x9ca;
  local_res8 = param_1;
  if (param_3 == '\0') {
    FUN_1800f48e0(DAT_180d91d18,param_2,puVar1);
    puVar2 = param_2 + 0x8a8;
    FUN_1800f48e0(lVar8);
    puVar3 = param_2 + 0x939;
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f4ad0(lVar8);
    FUN_1800f4a20(lVar8);
    FUN_1800f4a20(lVar8);
    local_750[0] = 0;
    local_750[1] = 0;
    local_750[2] = 0;
    local_738 = 0x25;
    local_7f0[0] = 0;
    local_7f0[1] = 0;
    local_7f0[2] = 0;
    local_7d8 = 0x25;
    local_670[0] = 0;
    local_670[1] = 0;
    local_670[2] = 0;
    local_658 = 0x25;
    local_690[0] = 0;
    local_690[1] = 0;
    local_690[2] = 0;
    local_678 = 0x25;
    local_7d0[0] = 0;
    local_7d0[1] = 0;
    local_7d0[2] = 0;
    local_7b8 = 0x25;
    local_7b0[0] = 0;
    local_7b0[1] = 0;
    local_7b0[2] = 0;
    local_798 = 0x25;
    local_790[0] = 0;
    local_790[1] = 0;
    local_790[2] = 0;
    local_778 = 0x25;
    local_770[0] = 0;
    local_770[1] = 0;
    local_770[2] = 0;
    local_758 = 0x25;
    local_6b0[0] = 0;
    local_6b0[1] = 0;
    local_6b0[2] = 0;
    local_698 = 0x25;
    local_890[0] = 0;
    local_890[1] = 0;
    local_890[2] = 0;
    local_878 = 0x25;
    local_870[0] = 0;
    local_870[1] = 0;
    local_870[2] = 0;
    local_858 = 0x25;
    local_850[0] = 0;
    local_850[1] = 0;
    local_850[2] = 0;
    local_838 = 0x25;
    local_830[0] = 0;
    local_830[1] = 0;
    local_830[2] = 0;
    local_818 = 0x25;
    local_810[0] = 0;
    local_810[1] = 0;
    local_810[2] = 0;
    local_7f8 = 0x25;
    gather_render_items_to_vector(puVar1,local_750);
    gather_render_items_to_vector(puVar2,local_7f0);
    gather_render_items_to_vector(puVar3,local_670);
    puVar4 = param_2 + 0x817;
    gather_render_items_to_vector(puVar4,local_7d0);
    gather_render_items_to_vector(param_2 + 0xa5b,local_7b0);
    gather_render_items_to_vector(param_2 + 0x6f5,local_690);
    gather_render_items_to_vector(param_2 + 0x420,local_790);
    gather_render_items_to_vector(param_2 + 0x4b1,local_770);
    gather_render_items_to_vector(param_2 + 0xb7d,local_6b0);
    gather_render_items_to_vector(param_2 + 0x664,local_890);
    gather_render_items_to_vector(param_2 + 0x786,local_870);
    gather_render_items_to_vector(param_2 + 0xaec,local_850);
    gather_render_items_to_vector(param_2 + 0x542,local_830);
    uVar14 = gather_render_items_to_vector(param_2 + 0x5d3,local_810);
    local_4e8 = 0;
    if ((*(byte *)((longlong)param_2 + 4) & 4) == 0) {
      uStack_250 = *(undefined4 *)puVar1;
      uStack_24c = uStack_af0._4_4_;
      uStack_260 = 0;
      local_258 = puVar1;
      local_268 = puVar1;
      FUN_1800f9220(&local_268,&local_258);
      uStack_270 = *(undefined4 *)puVar2;
      uStack_26c = uStack_af0._4_4_;
      uStack_280 = 0;
      local_278 = puVar2;
      local_288 = puVar2;
      FUN_1800f9220(&local_288,&local_278);
      uStack_290 = *(undefined4 *)puVar3;
      uStack_28c = uStack_af0._4_4_;
      uStack_2a0 = 0;
      local_298 = puVar3;
      local_2a8 = puVar3;
      FUN_1800f9220(&local_2a8,&local_298);
      uStack_2b0 = *(undefined4 *)puVar4;
      uStack_2ac = uStack_af0._4_4_;
      uStack_2c0 = 0;
      local_2b8 = puVar4;
      local_2c8 = puVar4;
      FUN_1800f9220(&local_2c8,&local_2b8);
      local_2d8 = param_2 + 0xa5b;
      uStack_2d0 = *(undefined4 *)local_2d8;
      uStack_2cc = uStack_af0._4_4_;
      uStack_2e0 = 0;
      local_2e8 = local_2d8;
      FUN_1800f9220(&local_2e8,&local_2d8);
      local_2f8 = param_2 + 0x420;
      uStack_2f0 = *(undefined4 *)local_2f8;
      uStack_2ec = uStack_af0._4_4_;
      uStack_300 = 0;
      local_308 = local_2f8;
      FUN_1800f9220(&local_308,&local_2f8);
      local_318 = param_2 + 0x4b1;
      uStack_310 = *(undefined4 *)local_318;
      uStack_30c = uStack_af0._4_4_;
      uStack_160 = 0;
      local_168 = local_318;
      FUN_1800f9220(&local_168,&local_318);
      local_178 = param_2 + 0xb7d;
      uStack_170 = *(undefined4 *)local_178;
      uStack_16c = uStack_af0._4_4_;
      uStack_150 = 0;
      local_158 = local_178;
      FUN_1800f9220(&local_158,&local_178);
      local_148 = param_2 + 0x664;
      uStack_140 = *(undefined4 *)local_148;
      uStack_13c = uStack_af0._4_4_;
      uStack_130 = 0;
      local_138 = local_148;
      FUN_1800f9220(&local_138,&local_148);
      local_128 = param_2 + 0x786;
      uStack_120 = *(undefined4 *)local_128;
      uStack_11c = uStack_af0._4_4_;
      uStack_110 = 0;
      local_118 = local_128;
      FUN_1800f9220(&local_118,&local_128);
      local_108 = param_2 + 0x6f5;
      uStack_100 = *(undefined4 *)local_108;
      uStack_fc = uStack_af0._4_4_;
      uStack_f0 = 0;
      local_f8 = local_108;
      FUN_1800f9220(&local_f8,&local_108);
      local_e8 = param_2 + 0xaec;
      uStack_e0 = *(undefined4 *)local_e8;
      uStack_dc = uStack_af0._4_4_;
      uStack_d0 = 0;
      local_d8 = local_e8;
      FUN_1800f9220(&local_d8,&local_e8);
      local_c8 = param_2 + 0x542;
      uStack_c0 = *(undefined4 *)local_c8;
      uStack_bc = uStack_af0._4_4_;
      uStack_b0 = 0;
      local_b8 = local_c8;
      FUN_1800f9220(&local_b8,&local_c8);
      local_a8 = param_2 + 0x5d3;
      uStack_a0 = *(undefined4 *)local_a8;
      uStack_af0 = (undefined8 **)CONCAT44(uStack_af0._4_4_,uStack_a0);
      uStack_9c = uStack_af0._4_4_;
      uStack_90 = 0;
      local_98 = local_a8;
      uVar14 = FUN_1800f9220(&local_98,&local_a8);
    }
    uVar14 = FUN_1800f4c50(uVar14,param_2,local_750);
    uVar14 = FUN_1800f4c50(uVar14,param_2,local_7f0);
    uVar14 = FUN_1800f4c50(uVar14,param_2,local_7d0);
    uVar14 = FUN_1800f4c50(uVar14,param_2,local_7b0);
    uVar14 = FUN_1800f4c50(uVar14,param_2,local_790);
    uVar14 = FUN_1800f4c50(uVar14,param_2,local_770);
    uVar14 = FUN_1800f4c50(uVar14,param_2,local_890);
    uVar14 = FUN_1800f4c50(uVar14,param_2,local_870);
    uVar14 = FUN_1800f4c50(uVar14,param_2,local_850);
    uVar14 = FUN_1800f4c50(uVar14,param_2,local_830);
    FUN_1800f4c50(uVar14,param_2,local_810);
    if (local_810[0] != 0) {
      FUN_18074b280();
    }
    if (local_830[0] != 0) {
      FUN_18074b280();
    }
    if (local_850[0] != 0) {
      FUN_18074b280();
    }
    if (local_870[0] != 0) {
      FUN_18074b280();
    }
    if (local_890[0] != 0) {
      FUN_18074b280();
    }
    if (local_6b0[0] != 0) {
      FUN_18074b280();
    }
    if (local_770[0] != 0) {
      FUN_18074b280();
    }
    if (local_790[0] != 0) {
      FUN_18074b280();
    }
    if (local_7b0[0] != 0) {
      FUN_18074b280();
    }
    if (local_7d0[0] != 0) {
      FUN_18074b280();
    }
    if (local_690[0] != 0) {
      FUN_18074b280();
    }
    if (local_670[0] != 0) {
      FUN_18074b280();
    }
    if (local_7f0[0] != 0) {
      FUN_18074b280();
    }
    lVar11 = local_750[0];
  }
  else {
    FUN_1800f48e0(DAT_180d91d18,param_2,puVar1);
    puVar2 = param_2 + 0x817;
    FUN_1800f48e0(lVar8);
    uStack_4d0 = *(undefined4 *)puVar1;
    iVar10 = 0;
    uStack_4c0 = 0;
    uStack_4bc = uStack_af0._4_4_;
    local_4d8 = puVar1;
    local_4c8 = puVar1;
    FUN_1800f9220(&local_4c8,&local_4d8);
    local_4b8 = param_2 + 0x8a8;
    uStack_4b0 = *(undefined4 *)local_4b8;
    uStack_4ac = uStack_af0._4_4_;
    uStack_4a0 = 0;
    local_4a8 = local_4b8;
    FUN_1800f9220(&local_4a8,&local_4b8);
    local_498 = param_2 + 0x939;
    uStack_490 = *(undefined4 *)local_498;
    uStack_48c = uStack_af0._4_4_;
    uStack_480 = 0;
    local_488 = local_498;
    FUN_1800f9220(&local_488,&local_498);
    uStack_470 = *(undefined4 *)puVar2;
    uStack_46c = uStack_af0._4_4_;
    uStack_460 = 0;
    local_478 = puVar2;
    local_468 = puVar2;
    FUN_1800f9220(&local_468,&local_478);
    local_458 = param_2 + 0xa5b;
    uStack_450 = *(undefined4 *)local_458;
    uStack_44c = uStack_af0._4_4_;
    uStack_440 = 0;
    local_448 = local_458;
    FUN_1800f9220(&local_448,&local_458);
    local_438 = param_2 + 0x420;
    uStack_430 = *(undefined4 *)local_438;
    uStack_42c = uStack_af0._4_4_;
    uStack_420 = 0;
    local_428 = local_438;
    FUN_1800f9220(&local_428,&local_438);
    local_418 = param_2 + 0x6f5;
    uStack_410 = *(undefined4 *)local_418;
    uStack_40c = uStack_af0._4_4_;
    uStack_400 = 0;
    local_408 = local_418;
    FUN_1800f9220(&local_408,&local_418);
    local_3f8 = param_2 + 0x38f;
    uStack_3f0 = *(undefined4 *)local_3f8;
    uStack_3ec = uStack_af0._4_4_;
    uStack_3e0 = 0;
    local_3e8 = local_3f8;
    FUN_1800f9220(&local_3e8,&local_3f8);
    local_3d8 = param_2 + 0x4b1;
    uStack_3d0 = *(undefined4 *)local_3d8;
    uStack_3cc = uStack_af0._4_4_;
    uStack_3c0 = 0;
    local_3c8 = local_3d8;
    FUN_1800f9220(&local_3c8,&local_3d8);
    local_3b8 = param_2 + 0xb7d;
    uStack_3b0 = *(undefined4 *)local_3b8;
    uStack_3ac = uStack_af0._4_4_;
    uStack_3a0 = 0;
    local_3a8 = local_3b8;
    FUN_1800f9220(&local_3a8,&local_3b8);
    piVar13 = (int *)(param_2 + 0x542);
    iVar12 = *piVar13;
    uVar7 = CONCAT44(uStack_af0._4_4_,iVar12);
    uStack_af0 = (undefined8 **)uVar7;
    iVar9 = iVar12;
    if (iVar12 != 0) {
      for (; iVar9 != 0; iVar9 = iVar9 >> 1) {
        iVar10 = iVar10 + 1;
      }
      lVar11 = (ulonglong)uStack_adc << 0x20;
      local_398 = piVar13;
      uStack_390 = uVar7;
      local_388 = piVar13;
      lStack_380 = lVar11;
      paged24_comp_qsort(&local_388,&local_398,(longlong)(iVar10 + -1) * 2);
      if (iVar12 < 0x1d) {
        local_1c8 = piVar13;
        lStack_1c0 = lVar11;
        local_1b8 = piVar13;
        uStack_1b0 = uVar7;
        FUN_1800f9660(&local_1c8,&local_1b8);
      }
      else {
        uStack_370 = 0x1c;
        uStack_36c = uStack_af0._4_4_;
        local_188 = piVar13;
        lStack_180 = lVar11;
        local_378 = piVar13;
        FUN_1800f9660(&local_188,&local_378);
        uStack_af0 = (undefined8 **)CONCAT44(uStack_af0._4_4_,0x1c);
        uStack_1a0 = 0x1c;
        uStack_19c = uStack_af0._4_4_;
        local_198 = piVar13;
        uStack_190 = uVar7;
        local_1a8 = piVar13;
        FUN_1800f9840(&local_1a8,&local_198);
      }
    }
    puVar1 = param_2 + 0x5d3;
    uStack_1d0 = *(undefined4 *)puVar1;
    uStack_1cc = uStack_af0._4_4_;
    uStack_1e0 = 0;
    local_1d8 = puVar1;
    local_1e8 = puVar1;
    FUN_1800f9220(&local_1e8,&local_1d8);
    puVar2 = param_2 + 0x664;
    uStack_1f0 = *(undefined4 *)puVar2;
    uStack_1ec = uStack_af0._4_4_;
    uStack_200 = 0;
    local_1f8 = puVar2;
    local_208 = puVar2;
    FUN_1800f9220(&local_208,&local_1f8);
    puVar3 = param_2 + 0x786;
    uStack_210 = *(undefined4 *)puVar3;
    uStack_20c = uStack_af0._4_4_;
    uStack_220 = 0;
    local_218 = puVar3;
    local_228 = puVar3;
    FUN_1800f9220(&local_228,&local_218);
    puVar4 = param_2 + 0xaec;
    uStack_230 = *(undefined4 *)puVar4;
    uStack_22c = uStack_af0._4_4_;
    uStack_240 = 0;
    local_238 = puVar4;
    local_248 = puVar4;
    FUN_1800f9220(&local_248,&local_238);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f48e0(lVar8);
    FUN_1800f4ad0(lVar8);
    FUN_1800f4a20(lVar8);
    FUN_1800f4a20(lVar8);
    local_a70[0] = 0;
    local_a70[1] = 0;
    local_a70[2] = 0;
    local_a58 = 0x25;
    local_a50[0] = 0;
    local_a50[1] = 0;
    local_a50[2] = 0;
    local_a38 = 0x25;
    local_a30[0] = 0;
    local_a30[1] = 0;
    local_a30[2] = 0;
    local_a18 = 0x25;
    local_a10[0] = 0;
    local_a10[1] = 0;
    local_a10[2] = 0;
    local_9f8 = 0x25;
    local_9f0[0] = 0;
    local_9f0[1] = 0;
    local_9f0[2] = 0;
    local_9d8 = 0x25;
    local_9d0[0] = 0;
    local_9d0[1] = 0;
    local_9d0[2] = 0;
    local_9b8 = 0x25;
    local_9b0[0] = 0;
    local_9b0[1] = 0;
    local_9b0[2] = 0;
    local_998 = 0x25;
    local_990[0] = 0;
    local_990[1] = 0;
    local_990[2] = 0;
    local_978 = 0x25;
    local_970[0] = 0;
    local_970[1] = 0;
    local_970[2] = 0;
    local_958 = 0x25;
    local_950[0] = 0;
    local_950[1] = 0;
    local_950[2] = 0;
    local_938 = 0x25;
    local_930[0] = 0;
    local_930[1] = 0;
    local_930[2] = 0;
    local_918 = 0x25;
    local_910[0] = 0;
    local_910[1] = 0;
    local_910[2] = 0;
    local_8f8 = 0x25;
    local_8f0[0] = 0;
    local_8f0[1] = 0;
    local_8f0[2] = 0;
    local_8d8 = 0x25;
    local_8d0[0] = 0;
    local_8d0[1] = 0;
    local_8d0[2] = 0;
    local_8b8 = 0x25;
    local_8b0[0] = 0;
    local_8b0[1] = 0;
    local_8b0[2] = 0;
    local_898 = 0x25;
    gather_render_items_to_vector(param_2 + 0x9ca,local_a70);
    gather_render_items_to_vector(param_2 + 0x8a8,local_a50);
    gather_render_items_to_vector(param_2 + 0x939,local_a30);
    gather_render_items_to_vector(param_2 + 0x817,local_a10);
    gather_render_items_to_vector(param_2 + 0xa5b,local_9d0);
    gather_render_items_to_vector(param_2 + 0x420,local_9b0);
    gather_render_items_to_vector(param_2 + 0x38f,local_990);
    gather_render_items_to_vector(param_2 + 0x4b1,local_970);
    gather_render_items_to_vector(param_2 + 0xb7d,local_950);
    gather_render_items_to_vector(puVar2,local_8f0);
    gather_render_items_to_vector(puVar3,local_8d0);
    gather_render_items_to_vector(puVar4,local_8b0);
    gather_render_items_to_vector(param_2 + 0x6f5,local_9f0);
    gather_render_items_to_vector(param_2 + 0x542,local_930);
    gather_render_items_to_vector(puVar1,local_910);
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    FUN_1800f4cc0();
    local_res10 = &local_630;
    local_630 = local_a70;
    uStack_628 = &local_res8;
    local_620 = &LAB_1800f9fb0;
    local_618 = FUN_1800f9f60;
    local_res8 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_650;
    local_650 = local_a50;
    uStack_648 = &local_res10;
    local_640 = &LAB_1800f9fb0;
    local_638 = FUN_1800f9f60;
    local_res10 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_610;
    local_610 = local_a10;
    uStack_608 = &local_a78;
    local_600 = &LAB_1800f9fb0;
    local_5f8 = FUN_1800f9f60;
    local_a78 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_5f0;
    local_5f0 = local_9d0;
    uStack_5e8 = &local_ad8;
    local_5e0 = &LAB_1800f9fb0;
    local_5d8 = FUN_1800f9f60;
    local_ad8 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_5d0;
    local_5d0 = local_a30;
    uStack_5c8 = &local_ad0;
    local_5c0 = &LAB_1800f9fb0;
    local_5b8 = FUN_1800f9f60;
    local_ad0 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_5b0;
    local_5b0 = local_9b0;
    uStack_5a8 = &local_ac8;
    local_5a0 = &LAB_1800f9fb0;
    local_598 = FUN_1800f9f60;
    local_ac8 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_590;
    local_590 = local_990;
    uStack_588 = &local_ac0;
    local_580 = &LAB_1800f9fb0;
    local_578 = FUN_1800f9f60;
    local_ac0 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_570;
    local_570 = local_970;
    uStack_568 = &local_ab8;
    local_560 = &LAB_1800f9fb0;
    local_558 = FUN_1800f9f60;
    local_ab8 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_550;
    local_550 = local_950;
    uStack_548 = &local_ab0;
    local_540 = &LAB_1800f9fb0;
    local_538 = FUN_1800f9f60;
    local_ab0 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_530;
    local_530 = local_8f0;
    uStack_528 = &local_aa8;
    local_520 = &LAB_1800f9fb0;
    local_518 = FUN_1800f9f60;
    local_aa8 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_510;
    local_510 = local_8d0;
    uStack_508 = &local_aa0;
    local_500 = &LAB_1800f9fb0;
    local_4f8 = FUN_1800f9f60;
    local_aa0 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_730;
    local_730 = local_8b0;
    uStack_728 = &local_a98;
    local_720 = &LAB_1800f9fb0;
    local_718 = FUN_1800f9f60;
    local_a98 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_710;
    local_710 = local_9f0;
    uStack_708 = &local_a90;
    local_700 = &LAB_1800f9fb0;
    local_6f8 = FUN_1800f9f60;
    local_a90 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_6f0;
    local_6f0 = local_930;
    uStack_6e8 = &local_a88;
    local_6e0 = &LAB_1800f9fb0;
    local_6d8 = FUN_1800f9f60;
    local_a88 = param_2;
    FUN_1800f86d0();
    local_res8 = &local_6d0;
    local_6d0 = local_910;
    uStack_af0 = &local_a80;
    local_6c0 = &LAB_1800f9fb0;
    local_6b8 = FUN_1800f9f60;
    local_a80 = param_2;
    uStack_6c8 = uStack_af0;
    FUN_1800f86d0();
    lVar11 = param_2[0x109c];
    if (lVar11 != 0) {
      *(float *)(lVar11 + 0xf8) = *(float *)(param_2 + 0x2b) + *(float *)(lVar11 + 0xf8);
      *(float *)(lVar11 + 0xfc) = *(float *)((longlong)param_2 + 0x15c) + *(float *)(lVar11 + 0xfc);
      *(float *)(lVar11 + 0x100) = *(float *)(param_2 + 0x2c) + *(float *)(lVar11 + 0x100);
      FUN_180337a20(param_2[0x109c],param_2);
    }
    lVar11 = param_2[0x109b];
    if (lVar11 != 0) {
      *(float *)(lVar11 + 0xf8) = *(float *)(lVar11 + 0xf8) + *(float *)(param_2 + 0x2b);
      *(float *)(lVar11 + 0xfc) = *(float *)((longlong)param_2 + 0x15c) + *(float *)(lVar11 + 0xfc);
      *(float *)(lVar11 + 0x100) = *(float *)(param_2 + 0x2c) + *(float *)(lVar11 + 0x100);
      FUN_180337a20(param_2[0x109b],param_2);
    }
    if (local_8b0[0] != 0) {
      FUN_18074b280();
    }
    if (local_8d0[0] != 0) {
      FUN_18074b280();
    }
    if (local_8f0[0] != 0) {
      FUN_18074b280();
    }
    if (local_910[0] != 0) {
      FUN_18074b280();
    }
    if (local_930[0] != 0) {
      FUN_18074b280();
    }
    if (local_950[0] != 0) {
      FUN_18074b280();
    }
    if (local_970[0] != 0) {
      FUN_18074b280();
    }
    if (local_990[0] != 0) {
      FUN_18074b280();
    }
    if (local_9b0[0] != 0) {
      FUN_18074b280();
    }
    if (local_9d0[0] != 0) {
      FUN_18074b280();
    }
    if (local_9f0[0] != 0) {
      FUN_18074b280();
    }
    if (local_a10[0] != 0) {
      FUN_18074b280();
    }
    if (local_a30[0] != 0) {
      FUN_18074b280();
    }
    if (local_a50[0] != 0) {
      FUN_18074b280();
    }
    lVar11 = local_a70[0];
  }
  iVar12 = 0;
  if (lVar11 != 0) {
    FUN_18074b280();
  }
  if (*(char *)((longlong)param_2 + 0x16c4e) != '\0') {
    uVar7 = param_2[0x3021];
    *(undefined8 *)(lVar8 + 0x3d08) = param_2[0x3020];
    *(undefined8 *)(lVar8 + 0x3d10) = uVar7;
    uVar7 = param_2[0x3023];
    *(undefined8 *)(lVar8 + 0x3d18) = param_2[0x3022];
    *(undefined8 *)(lVar8 + 0x3d20) = uVar7;
    uVar7 = param_2[0x3025];
    *(undefined8 *)(lVar8 + 0x3d28) = param_2[0x3024];
    *(undefined8 *)(lVar8 + 0x3d30) = uVar7;
    uVar7 = param_2[0x3027];
    *(undefined8 *)(lVar8 + 0x3d38) = param_2[0x3026];
    *(undefined8 *)(lVar8 + 0x3d40) = uVar7;
    uVar7 = param_2[0x3051];
    *(undefined8 *)(lVar8 + 0x3d48) = param_2[0x3050];
    *(undefined8 *)(lVar8 + 0x3d50) = uVar7;
    uVar7 = param_2[0x3053];
    *(undefined8 *)(lVar8 + 0x3d58) = param_2[0x3052];
    *(undefined8 *)(lVar8 + 0x3d60) = uVar7;
    uVar14 = *(undefined4 *)((longlong)param_2 + 0x182a4);
    uVar5 = *(undefined4 *)(param_2 + 0x3055);
    uVar6 = *(undefined4 *)((longlong)param_2 + 0x182ac);
    *(undefined4 *)(lVar8 + 0x3d68) = *(undefined4 *)(param_2 + 0x3054);
    *(undefined4 *)(lVar8 + 0x3d6c) = uVar14;
    *(undefined4 *)(lVar8 + 0x3d70) = uVar5;
    *(undefined4 *)(lVar8 + 0x3d74) = uVar6;
    uVar7 = param_2[0x3057];
    *(undefined8 *)(lVar8 + 0x3d78) = param_2[0x3056];
    *(undefined8 *)(lVar8 + 0x3d80) = uVar7;
  }
  piVar13 = (int *)(param_2 + 0xee3);
  if (*piVar13 != 0) {
    iVar10 = *piVar13;
    uStack_af0 = (undefined8 **)CONCAT44(uStack_af0._4_4_,iVar10);
    iVar9 = iVar10;
    if (iVar10 != 0) {
      for (; iVar9 != 0; iVar9 = iVar9 >> 1) {
        iVar12 = iVar12 + 1;
      }
      uStack_80 = uStack_af0;
      lVar8 = (ulonglong)uStack_adc << 0x20;
      local_88 = piVar13;
      local_78 = piVar13;
      lStack_70 = lVar8;
      paged16_comp_qsort(&local_78,&local_88,(longlong)(iVar12 + -1) * 2);
      if (iVar10 < 0x1d) {
        uStack_330 = uStack_af0;
        local_338 = piVar13;
        local_328 = piVar13;
        lStack_320 = lVar8;
        FUN_1800f9a00(&local_328,&local_338);
      }
      else {
        uStack_60 = 0x1c;
        uStack_5c = uStack_af0._4_4_;
        local_368 = piVar13;
        lStack_360 = lVar8;
        local_68 = piVar13;
        FUN_1800f9a00(&local_368,&local_68);
        uStack_350 = uStack_af0;
        uStack_340 = 0x1c;
        uStack_33c = uStack_af0._4_4_;
        local_358 = piVar13;
        local_348 = piVar13;
        FUN_1800f9b80(&local_348,&local_358);
      }
    }
  }
  return;
}




// Function: parallel_for_each_submit_wait
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* parallel_for_each_submit_wait @ 0x1800e26c0 */

/* WARNING: Type propagation algorithm not settling */

void parallel_for_each_submit_wait(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  code *pcVar4;
  bool bVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  ulonglong uVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined1 uVar18;
  char cVar19;
  longlong *local_res20;
  longlong local_98;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  code *local_78;
  undefined1 *local_70;
  longlong *local_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 *local_48;
  longlong *local_40;
  
  lVar7 = DAT_180d91d18;
  local_50 = 0xfffffffffffffffe;
  plVar8 = (longlong *)(DAT_180d91d18 + 0x20);
  *(longlong *)(DAT_180d91d18 + 0x28) = *plVar8;
  local_68 = plVar8;
  collect_scene_nodes_for_draw(lVar7,param_2,plVar8);
  plVar1 = (longlong *)(lVar7 + 0x40);
  vector_clear_pointers(plVar1);
  iVar16 = 0;
  lVar12 = *plVar8;
  if (*(longlong *)(lVar7 + 0x28) - lVar12 >> 3 != 0) {
    local_48 = (undefined4 *)&local_88;
    local_98 = 0;
    do {
      puVar9 = (undefined8 *)0x0;
      lVar12 = *(longlong *)(local_98 + lVar12);
      if (((((*(int *)(DAT_180d95e50 + 0x5b0) == 0) && (*(char *)(lVar12 + 0x20) == '\0')) &&
           (*(char *)(lVar12 + 0x21) == '\0')) &&
          ((iVar2 = *(int *)(lVar12 + 8), iVar2 == -1 || ((iVar2 != 4 && (iVar2 != 5)))))) &&
         ((*(uint *)(lVar12 + 4) & 0x1000004) == 0)) {
        uVar18 = 1;
      }
      else {
        uVar18 = 0;
      }
      plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xe8,8,3);
      uStack_58 = CONCAT31(uStack_58._1_3_,uVar18);
      local_78 = FUN_1800fa180;
      local_70 = &LAB_1800fa160;
      local_60._0_4_ = (undefined4)lVar12;
      local_60._4_4_ = (undefined4)((ulonglong)lVar12 >> 0x20);
      local_88._0_4_ = (undefined4)local_60;
      local_88._4_4_ = local_60._4_4_;
      uStack_80 = uStack_58;
      local_res20 = plVar8;
      uStack_7c = param_3;
      local_60 = lVar12;
      uStack_54 = param_3;
      concurrent_task_base_init(plVar8);
      *plVar8 = (longlong)rglSimpleTask::vftable;
      plVar8[0x1b] = 0;
      plVar8[0x1c] = (longlong)_guard_check_icall;
      if (plVar8 + 0x19 != &local_88) {
        if (local_78 != (code *)0x0) {
          (*local_78)(plVar8 + 0x19,&local_88,1);
        }
        plVar8[0x1b] = (longlong)local_78;
        plVar8[0x1c] = (longlong)local_70;
      }
      if (local_78 != (code *)0x0) {
        (*local_78)(&local_88,0,0);
      }
      local_40 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
      plVar8[4] = -4;
      uVar6 = DAT_180d8dce8;
      local_res20 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
      thread_pool_submit_bg_task(uVar6,&local_res20);
      puVar13 = *(undefined8 **)(lVar7 + 0x48);
      if (puVar13 < *(undefined8 **)(lVar7 + 0x50)) {
        *(undefined8 **)(lVar7 + 0x48) = puVar13 + 1;
        *puVar13 = plVar8;
        (**(code **)(*plVar8 + 0x28))(plVar8);
      }
      else {
        puVar10 = (undefined8 *)*plVar1;
        lVar12 = (longlong)puVar13 - (longlong)puVar10 >> 3;
        if (lVar12 == 0) {
          lVar12 = 1;
LAB_1800e28dc:
          puVar9 = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8,*(undefined1 *)(lVar7 + 0x58));
          puVar13 = *(undefined8 **)(lVar7 + 0x48);
          puVar10 = (undefined8 *)*plVar1;
          puVar17 = puVar9;
        }
        else {
          lVar12 = lVar12 * 2;
          puVar17 = puVar9;
          if (lVar12 != 0) goto LAB_1800e28dc;
        }
        for (; puVar10 != puVar13; puVar10 = puVar10 + 1) {
          *puVar9 = *puVar10;
          *puVar10 = 0;
          puVar9 = puVar9 + 1;
        }
        *puVar9 = plVar8;
        (**(code **)(*plVar8 + 0x28))(plVar8);
        plVar3 = *(longlong **)(lVar7 + 0x48);
        plVar14 = (longlong *)*plVar1;
        if (plVar14 != plVar3) {
          do {
            if ((longlong *)*plVar14 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar14 + 0x38))();
            }
            plVar14 = plVar14 + 1;
          } while (plVar14 != plVar3);
          plVar14 = (longlong *)*plVar1;
        }
        if (plVar14 != (longlong *)0x0) {
          FUN_18074b280(plVar14);
        }
        *plVar1 = (longlong)puVar17;
        *(undefined8 **)(lVar7 + 0x48) = puVar9 + 1;
        *(undefined8 **)(lVar7 + 0x50) = puVar17 + lVar12;
      }
      (**(code **)(*plVar8 + 0x38))(plVar8);
      iVar16 = iVar16 + 1;
      local_98 = local_98 + 8;
      lVar12 = *local_68;
    } while ((ulonglong)(longlong)iVar16 < (ulonglong)(local_68[1] - lVar12 >> 3));
  }
  uVar6 = DAT_180d8dce8;
  lVar12 = *plVar1;
  do {
    bVar5 = false;
    uVar15 = 0;
    if (*(longlong *)(lVar7 + 0x48) - lVar12 >> 3 == 0) {
      return;
    }
    do {
      plVar8 = *(longlong **)(uVar15 * 8 + lVar12);
      pcVar4 = *(code **)(*plVar8 + 0x70);
      if (pcVar4 == task_cancel_flag_get) {
        cVar19 = (char)plVar8[3] != '\0';
      }
      else {
        cVar19 = (*pcVar4)();
      }
      if (cVar19 == '\0') {
        bVar5 = true;
        uVar11 = find_current_thread_context(uVar6);
        cVar19 = dequeue_from_producer_180243320(uVar11);
        if (cVar19 == '\0') {
          plVar8 = *(longlong **)(uVar15 * 8 + *plVar1);
          pcVar4 = *(code **)(*plVar8 + 0x88);
          if (pcVar4 == concurrent_task_wait_wrapper) {
            concurrent_task_wait(plVar8 + 5);
          }
          else {
            (*pcVar4)();
          }
        }
      }
      uVar15 = (ulonglong)((int)uVar15 + 1);
      lVar12 = *plVar1;
    } while (uVar15 < (ulonglong)(*(longlong *)(lVar7 + 0x48) - lVar12 >> 3));
  } while (bVar5);
  return;
}




// Function: find_cached_shader
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* find_cached_shader @ 0x1800e2ab0 */

/* WARNING: Removing unreachable block (ram,0x0001800e2cc8) */

undefined8
find_cached_shader(undefined8 param_1,longlong param_2,undefined8 param_3,longlong param_4,
             longlong param_5,int param_6,longlong *param_7,undefined8 param_8,char *param_9)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong lVar7;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined **local_e0;
  longlong local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  longlong *local_b0;
  undefined8 local_a8;
  longlong local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  uint local_88;
  undefined8 local_80;
  undefined1 local_78 [32];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong *local_48;
  
  local_a8 = 0xfffffffffffffffe;
  lVar7 = (longlong)param_6;
  lVar1 = param_4 + lVar7 * 8;
  if ((((*(longlong *)(lVar1 + 0x90) == param_5) &&
       (*param_7 == *(longlong *)(param_4 + lVar7 * 0x10))) &&
      ((int)param_7[1] == *(int *)(param_4 + 8 + lVar7 * 0x10))) &&
     ((*(short *)((longlong)param_7 + 0xc) == *(short *)(param_4 + 0xc + lVar7 * 0x10) &&
      (lVar2 = param_4 + lVar7 * 8, *(char *)(*(longlong *)(lVar2 + 0x60) + 0x38) != '\0')))) {
    uVar6 = *(undefined8 *)(lVar2 + 0x60);
  }
  else if (param_5 == 0) {
    *param_9 = '\x01';
    uVar6 = 0;
  }
  else {
    local_e0 = rglVarString::vftable;
    local_c8 = 0;
    local_d8 = 0;
    local_d0 = 0;
    local_b0 = (longlong *)0x0;
    local_88 = *(uint *)(param_2 + 4) >> 0x10 & 1;
    local_c0 = DAT_180a6f210;
    uStack_b8 = DAT_180a6f218;
    uVar6 = *(undefined8 *)(param_5 + 0x15b8);
    local_a0 = param_5;
    local_100 = (undefined4)*param_7;
    uStack_fc = (undefined4)((ulonglong)*param_7 >> 0x20);
    uStack_f8 = (undefined4)param_7[1];
    uStack_f4 = (undefined4)((ulonglong)param_7[1] >> 0x20);
    local_98 = local_100;
    uStack_94 = uStack_fc;
    uStack_90 = uStack_f8;
    uStack_8c = uStack_f4;
    local_80 = 0;
    FUN_180722e70(local_78,&local_e0);
    local_58 = (undefined4)local_c0;
    uStack_54 = local_c0._4_4_;
    uStack_50 = (undefined4)uStack_b8;
    uStack_4c = uStack_b8._4_4_;
    local_48 = local_b0;
    if (local_b0 != (longlong *)0x0) {
      (**(code **)(*local_b0 + 0x28))();
    }
    uVar6 = render_find_shader_from_sack(uVar6,param_2,&local_a0,param_9);
    if (*param_9 == '\0') {
      *(undefined8 *)(param_4 + 0x60 + lVar7 * 8) = uVar6;
      uVar4 = *(undefined4 *)((longlong)param_7 + 4);
      lVar2 = param_7[1];
      uVar5 = *(undefined4 *)((longlong)param_7 + 0xc);
      puVar3 = (undefined4 *)(param_4 + lVar7 * 0x10);
      *puVar3 = (int)*param_7;
      puVar3[1] = uVar4;
      puVar3[2] = (int)lVar2;
      puVar3[3] = uVar5;
      *(longlong *)(lVar1 + 0x90) = param_5;
    }
    if (local_b0 != (longlong *)0x0) {
      (**(code **)(*local_b0 + 0x38))();
    }
    local_e0 = rglVarString::vftable;
    if (local_d8 != 0) {
      FUN_18074b280();
    }
  }
  return uVar6;
}




// Function: resolve_material_shader_for_lod
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* resolve_material_shader_for_lod @ 0x1800e2cf0 */

/* WARNING: Removing unreachable block (ram,0x0001800e2f83) */
/* WARNING: Removing unreachable block (ram,0x0001800e2f53) */

undefined1
resolve_material_shader_for_lod(longlong *param_1,longlong param_2,longlong param_3,int param_4,longlong param_5,
             undefined8 param_6,char param_7)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong *local_res8;
  undefined1 local_res20 [8];
  undefined4 uVar6;
  undefined8 local_f8;
  undefined4 uStack_f0;
  ushort uStack_ec;
  undefined2 uStack_ea;
  longlong local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  uint local_d0;
  undefined8 local_c8;
  undefined **local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined8 local_90;
  undefined8 local_88;
  longlong local_80 [13];
  
  local_88 = 0xfffffffffffffffe;
  if (((((*(int *)(DAT_180d95e50 + 0x5b0) == 0) && (*(char *)(param_2 + 0x20) == '\0')) &&
       (*(char *)(param_2 + 0x21) == '\0')) &&
      (((*(uint *)(param_2 + 4) & 0x1000000) == 0 && ((*(uint *)(param_3 + 0x2e8) & 0x800) != 0))))
     && (1 < param_4 - 1U)) {
    *(uint *)(param_3 + 0x31c) = *(uint *)(param_3 + 0x31c) | 0x40000000;
  }
  uStack_ec = (ushort)*(byte *)(param_3 + 0xc1);
  uStack_f0 = *(undefined4 *)(param_3 + 0x31c);
  local_f8 = *(undefined8 *)(param_3 + 0x208);
  local_res20[0] = 0;
  local_res8 = param_1;
  if (param_4 == 0) {
    iVar1 = *(int *)(param_2 + 8);
    if (iVar1 != -1) {
      if (iVar1 == 1) {
        lVar5 = *(longlong *)(*(longlong *)(param_5 + 0x1e8) + 0x1688);
        if (lVar5 == 0) {
LAB_1800e2e99:
          lVar5 = 0;
        }
        goto LAB_1800e2ea5;
      }
      if (iVar1 == 2) {
        lVar5 = *(longlong *)(*(longlong *)(param_5 + 0x1e8) + 0x1690);
        uVar6 = 2;
        lVar3 = lVar5;
        goto LAB_1800e30fd;
      }
      if (iVar1 - 4U < 3) {
        local_e8 = *(longlong *)(*(longlong *)(param_5 + 0x1e8) + 0x1680 + (longlong)iVar1 * 8);
        if ((local_e8 == 0) &&
           ((1 < iVar1 - 4U || (local_e8 = *(longlong *)(param_2 + 0x10), local_e8 == 0)))) {
          resource_get_default_material(DAT_180d91d28,&local_res8);
          local_e8 = local_res8[0x3d];
          if (local_res8 != (longlong *)0x0) {
            (**(code **)(*local_res8 + 0x38))();
          }
        }
        local_c8 = 0;
        local_c0 = rglVarString::vftable;
        local_a8 = 0;
        local_b8 = 0;
        local_b0 = 0;
        local_90 = 0;
        uStack_d8 = CONCAT26(uStack_ea,CONCAT24(uStack_ec,uStack_f0));
        local_e0 = local_f8;
        local_d0 = *(uint *)(param_2 + 4) >> 0x10 & 1;
        local_a0 = (undefined4)DAT_180a6f210;
        uStack_9c = DAT_180a6f210._4_4_;
        uStack_98 = (undefined4)DAT_180a6f218;
        uStack_94 = DAT_180a6f218._4_4_;
        uVar4 = *(undefined8 *)(local_e8 + 0x15b8);
        local_res8 = local_80;
        uVar2 = resource_desc_copy(local_80,&local_e8);
        uVar4 = render_find_shader_from_sack(uVar4,param_2,uVar2,local_res20);
        *(undefined8 *)(param_3 + 0x88) = uVar4;
        resource_desc_destruct(&local_e8);
        return local_res20[0];
      }
    }
    lVar3 = get_indexed_resource((int *)(param_2 + 8),param_5);
    lVar5 = 0;
    uVar6 = 0;
  }
  else {
    if (param_4 != 1) {
      if (param_4 == 2) {
        lVar5 = *(longlong *)
                 (*(longlong *)(param_5 + 0x1e8) + 0x1680 +
                 (longlong)*(int *)(DAT_180d91d18 + 0x1430) * 8);
        if ((lVar5 == 0) && (*(int *)(DAT_180d91d18 + 0x1430) - 4U < 2)) {
          lVar5 = *(longlong *)(DAT_180d91d18 + 0x1438);
        }
        uVar6 = 4;
        lVar3 = lVar5;
      }
      else {
        if (param_4 != 3) {
          return 0;
        }
        lVar5 = *(longlong *)
                 (*(longlong *)(param_5 + 0x1e8) + 0x1680 +
                 (longlong)*(int *)(DAT_180d91d18 + 0x1448) * 8);
        if ((lVar5 == 0) && (*(int *)(DAT_180d91d18 + 0x1448) - 4U < 2)) {
          lVar5 = *(longlong *)(DAT_180d91d18 + 0x1450);
        }
        uVar6 = 5;
        lVar3 = lVar5;
      }
      goto LAB_1800e30fd;
    }
    if (param_7 == '\0') {
      lVar5 = *(longlong *)
               (*(longlong *)(param_5 + 0x1e8) + 0x1680 +
               (longlong)*(int *)(DAT_180d91d18 + 0x1430) * 8);
      if ((lVar5 == 0) && (*(int *)(DAT_180d91d18 + 0x1430) - 4U < 2)) {
        lVar5 = *(longlong *)(DAT_180d91d18 + 0x1438);
      }
      uVar6 = 3;
      lVar3 = lVar5;
      goto LAB_1800e30fd;
    }
    lVar5 = *(longlong *)
             (*(longlong *)(param_5 + 0x1e8) + 0x1680 +
             (longlong)*(int *)(DAT_180d91d18 + 0x1400) * 8);
    if (lVar5 == 0) {
      if (1 < *(int *)(DAT_180d91d18 + 0x1400) - 4U) goto LAB_1800e2e99;
      lVar5 = *(longlong *)(DAT_180d91d18 + 0x1408);
    }
LAB_1800e2ea5:
    uVar6 = 1;
    lVar3 = lVar5;
  }
LAB_1800e30fd:
  uVar4 = find_cached_shader((undefined4)local_f8,param_2,lVar5,param_6,lVar3,uVar6,&local_f8);
  *(undefined8 *)(param_3 + 0x88) = uVar4;
  return local_res20[0];
}




// Function: apply_pass_flags_and_resolve
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* apply_pass_flags_and_resolve @ 0x1800e3140 */

undefined8
apply_pass_flags_and_resolve(ulonglong param_1,longlong param_2,longlong param_3,undefined8 param_4,
             undefined8 param_5,int param_6,char param_7)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_3 + 0x31c);
  if (param_6 == 1) {
    param_1 = 0x60008182;
    if (param_7 == '\0') {
      param_1 = (ulonglong)*(uint *)(param_2 + 0x1cc);
    }
    uVar3 = uVar1 & (uint)param_1;
  }
  else if (param_6 == 2) {
    uVar3 = *(uint *)(param_2 + 0x1cc) & uVar1 & 0xfeffffff;
  }
  else {
    if (param_6 == 3) {
      uVar3 = *(uint *)(param_2 + 0x1d0);
    }
    else {
      if (param_6 != 0) goto LAB_1800e31bd;
      uVar3 = *(uint *)(param_2 + 0x1d4);
    }
    uVar3 = uVar3 & uVar1;
  }
  *(uint *)(param_3 + 0x31c) = uVar3;
LAB_1800e31bd:
  cVar2 = resolve_material_shader_for_lod(param_1,param_2,param_3,param_6,param_4,param_5,param_7);
  if (cVar2 != '\0') {
    *(uint *)(param_3 + 0x31c) = uVar1;
    return 0;
  }
  if ((*(uint *)(param_3 + 0x2e8) & 0x10000) != 0) {
    light_cull_pack_mesh_record_b();
    return 1;
  }
  light_cull_pack_mesh_record();
  return 1;
}




// Function: render_get_main_map_area
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_get_main_map_area @ 0x1800e3240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_get_main_map_area(undefined8 param_1,longlong param_2,char *param_3,char param_4,char param_5,
                  char param_6)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  bool bVar17;
  char *pcVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  char *pcVar24;
  uint uVar25;
  longlong lVar26;
  int iVar27;
  int iVar28;
  undefined4 *puVar29;
  longlong lVar30;
  int iVar31;
  float fVar32;
  float fVar33;
  undefined1 auStack_218 [32];
  undefined4 local_1f8;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  undefined4 uStack_1dc;
  undefined8 local_1d8;
  undefined8 local_1c8;
  undefined2 local_1c0;
  undefined1 local_1be;
  undefined1 local_1bd;
  undefined4 local_1bc;
  undefined2 local_1b8;
  char local_1b6;
  char local_1b5;
  undefined1 local_1b4;
  undefined1 local_1b3;
  undefined1 local_1b2;
  undefined1 local_1b1;
  undefined4 local_1b0;
  undefined8 local_1ac;
  undefined8 local_1a4;
  undefined8 local_19c;
  undefined4 local_194;
  undefined2 local_190;
  undefined1 local_18e;
  undefined1 local_18d;
  uint local_18c;
  undefined8 local_188;
  undefined8 local_180;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_88;
  
  local_1d8 = 0xfffffffffffffffe;
  local_88 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  local_1b8 = 0xff;
  local_1b0 = 0;
  local_1ac = 0;
  local_1a4 = 0;
  local_19c = 0;
  local_194 = 0;
  local_18c = 0;
  local_1b5 = param_3[0x51];
  local_1b6 = param_3[0x50];
  if ((*(char *)(param_2 + 0x1c72) != '\0') || (local_1b3 = 3, *param_3 != '\0')) {
    local_1b3 = 0;
  }
  local_1b4 = 0;
  local_1b2 = 0;
  if (*(int *)(param_3 + 0x44) == -1) {
    if ((param_5 == '\0') && (param_6 != '\0')) {
      local_1c0 = 0x100;
LAB_1800e3331:
      if (param_6 != '\0') {
        local_1be = 2;
        goto LAB_1800e336c;
      }
    }
    else {
      local_1c0 = 0;
      if (param_5 == '\0') goto LAB_1800e3331;
    }
    if (((((*(byte *)(param_2 + 0x1be8) & 0x20) == 0) && ((*(byte *)(param_2 + 0x1be9) & 2) == 0))
        || (*(int *)(DAT_180d95e50 + 0xa10) == 0)) ||
       (local_1be = 6, *(char *)(param_2 + 0x130) == '\0')) {
      local_1be = 3;
    }
  }
  else {
    local_1c0 = 0x101;
    local_1be = 7;
  }
LAB_1800e336c:
  if ((param_5 != '\0') || (local_1bd = 1, param_6 == '\0')) {
    local_1bd = 0;
  }
  local_1bc = 0x83000207;
  if (((*(uint *)(param_2 + 0x188) < 0x80000000) || (*(char *)(param_2 + 0x20) != '\0')) ||
     ((*(char *)(param_2 + 0x21) != '\0' ||
      (((*(char *)(param_2 + 0x23) != '\0' || (*(char *)(param_2 + 0x24) != '\0')) ||
       (*(int *)(param_3 + 0x44) != -1)))))) {
    local_1bd = 1;
  }
  local_190 = 0x900;
  local_1c8 = *(undefined8 *)(param_3 + 0x58);
  if (param_5 == '\0') {
    if (*(int *)(param_2 + 8) == -1) {
      uVar25 = 0;
    }
    else {
      uVar25 = *(uint *)(param_2 + 0x18);
    }
    if ((uVar25 & 1) == 0) {
      local_18e = 0;
      bVar17 = false;
      goto LAB_1800e33e4;
    }
  }
  local_18e = 1;
  bVar17 = true;
LAB_1800e33e4:
  local_18d = 1;
  iVar28 = 1;
  if (param_4 == '\x01') {
    local_18c = (*(uint *)(param_2 + 4) & 0x4000000 | 0x18000000) >> 0x1a;
    local_1ac = CONCAT44(*(undefined4 *)(*(longlong *)(param_2 + 0xe6e8) + 0x324),
                         *(undefined4 *)(*(longlong *)(param_2 + 0xe6e0) + 0x324));
    local_1a4 = CONCAT44(*(undefined4 *)(*(longlong *)(param_2 + 0xe6f8) + 0x324),
                         *(undefined4 *)(*(longlong *)(param_2 + 0xe6f0) + 0x324));
    local_19c = CONCAT44(*(undefined4 *)(*(longlong *)(param_2 + 0xe700) + 0x324),
                         *(undefined4 *)(*(longlong *)(param_2 + 0xe6d8) + 0x324));
  }
  else {
    lVar21 = render_create_screen_render_target(param_2);
    if ((lVar21 != 0) && (!bVar17)) {
      lVar21 = render_create_screen_render_target(param_2);
      local_1ac = CONCAT44(local_1ac._4_4_,*(undefined4 *)(lVar21 + 0x324));
      local_18c = 1;
      iVar31 = 0;
      lVar21 = *(longlong *)(param_2 + 0xe6b8);
      lVar30 = *(longlong *)(param_2 + 0xe6c0);
      lVar26 = 0;
      puVar29 = (undefined4 *)((longlong)&local_1ac + 4);
      do {
        if ((ulonglong)(lVar30 - lVar21 >> 3) <= (ulonglong)(longlong)iVar31) break;
        lVar2 = *(longlong *)(lVar26 + lVar21);
        if (lVar2 != 0) {
          *puVar29 = *(undefined4 *)(lVar2 + 0x324);
          local_18c = local_18c + 1;
        }
        iVar31 = iVar31 + 1;
        puVar29 = puVar29 + 1;
        lVar26 = lVar26 + 8;
      } while (iVar31 < 4);
    }
  }
  lVar21 = render_create_auto_depth_stencil(param_2);
  if (lVar21 != 0) {
    lVar21 = render_create_auto_depth_stencil(param_2);
    local_1b0 = *(undefined4 *)(lVar21 + 0x324);
  }
  local_1b1 = 5;
  FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),5);
  FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_1c8);
  bind_instance_resource_streams();
  lVar30 = DAT_180d91cf8;
  lVar21 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  lVar26 = 4;
  puVar23 = (undefined8 *)(lVar21 + 0x19f0);
  pcVar18 = param_3 + 0xd0;
  do {
    pcVar24 = pcVar18;
    puVar22 = puVar23;
    uVar15 = *(undefined8 *)(pcVar24 + 8);
    *puVar22 = *(undefined8 *)pcVar24;
    puVar22[1] = uVar15;
    uVar15 = *(undefined8 *)(pcVar24 + 0x18);
    puVar22[2] = *(undefined8 *)(pcVar24 + 0x10);
    puVar22[3] = uVar15;
    uVar15 = *(undefined8 *)(pcVar24 + 0x28);
    puVar22[4] = *(undefined8 *)(pcVar24 + 0x20);
    puVar22[5] = uVar15;
    uVar15 = *(undefined8 *)(pcVar24 + 0x38);
    puVar22[6] = *(undefined8 *)(pcVar24 + 0x30);
    puVar22[7] = uVar15;
    uVar15 = *(undefined8 *)(pcVar24 + 0x48);
    puVar22[8] = *(undefined8 *)(pcVar24 + 0x40);
    puVar22[9] = uVar15;
    uVar15 = *(undefined8 *)(pcVar24 + 0x58);
    puVar22[10] = *(undefined8 *)(pcVar24 + 0x50);
    puVar22[0xb] = uVar15;
    uVar15 = *(undefined8 *)(pcVar24 + 0x68);
    puVar22[0xc] = *(undefined8 *)(pcVar24 + 0x60);
    puVar22[0xd] = uVar15;
    uVar15 = *(undefined8 *)(pcVar24 + 0x78);
    puVar22[0xe] = *(undefined8 *)(pcVar24 + 0x70);
    puVar22[0xf] = uVar15;
    lVar26 = lVar26 + -1;
    puVar23 = puVar22 + 0x10;
    pcVar18 = pcVar24 + 0x80;
  } while (lVar26 != 0);
  uVar15 = *(undefined8 *)(pcVar24 + 0x88);
  puVar22[0x10] = *(undefined8 *)(pcVar24 + 0x80);
  puVar22[0x11] = uVar15;
  uVar4 = *(undefined4 *)(param_2 + 0x181c4);
  uVar5 = *(undefined4 *)(param_2 + 0x181c8);
  uVar6 = *(undefined4 *)(param_2 + 0x181cc);
  uVar15 = *(undefined8 *)(param_2 + 0x181d0);
  uVar16 = *(undefined8 *)(param_2 + 0x181d8);
  uVar7 = *(undefined4 *)(param_2 + 0x181e0);
  uVar8 = *(undefined4 *)(param_2 + 0x181e4);
  uVar9 = *(undefined4 *)(param_2 + 0x181e8);
  uVar10 = *(undefined4 *)(param_2 + 0x181ec);
  uVar11 = *(undefined4 *)(param_2 + 0x181f0);
  uVar12 = *(undefined4 *)(param_2 + 0x181f4);
  uVar13 = *(undefined4 *)(param_2 + 0x181f8);
  uVar14 = *(undefined4 *)(param_2 + 0x181fc);
  lVar26 = *(longlong *)(lVar30 + 0x1cd8);
  *(undefined4 *)(lVar26 + 0x80) = *(undefined4 *)(param_2 + 0x181c0);
  *(undefined4 *)(lVar26 + 0x84) = uVar4;
  *(undefined4 *)(lVar26 + 0x88) = uVar5;
  *(undefined4 *)(lVar26 + 0x8c) = uVar6;
  *(undefined8 *)(lVar26 + 0x90) = uVar15;
  *(undefined8 *)(lVar26 + 0x98) = uVar16;
  *(undefined4 *)(lVar26 + 0xa0) = uVar7;
  *(undefined4 *)(lVar26 + 0xa4) = uVar8;
  *(undefined4 *)(lVar26 + 0xa8) = uVar9;
  *(undefined4 *)(lVar26 + 0xac) = uVar10;
  *(undefined4 *)(lVar26 + 0xb0) = uVar11;
  *(undefined4 *)(lVar26 + 0xb4) = uVar12;
  *(undefined4 *)(lVar26 + 0xb8) = uVar13;
  *(undefined4 *)(lVar26 + 0xbc) = uVar14;
  *(float *)(*(longlong *)(lVar30 + 0x1cd8) + 0xc0) = (float)*(int *)(param_3 + 0x44);
  lVar26 = *(longlong *)(param_3 + 0x90);
  if (lVar26 != 0) {
    FUN_1803400e0();
    uVar15 = *(undefined8 *)(lVar26 + 0xd0);
    *(undefined8 *)(lVar21 + 0x1aa0) = *(undefined8 *)(lVar26 + 200);
    *(undefined8 *)(lVar21 + 0x1aa8) = uVar15;
    uVar15 = *(undefined8 *)(lVar26 + 0xe0);
    *(undefined8 *)(lVar21 + 0x1ab0) = *(undefined8 *)(lVar26 + 0xd8);
    *(undefined8 *)(lVar21 + 0x1ab8) = uVar15;
    uVar15 = *(undefined8 *)(lVar26 + 0xf0);
    *(undefined8 *)(lVar21 + 0x1ac0) = *(undefined8 *)(lVar26 + 0xe8);
    *(undefined8 *)(lVar21 + 0x1ac8) = uVar15;
    uVar15 = *(undefined8 *)(lVar26 + 0x100);
    *(undefined8 *)(lVar21 + 0x1ad0) = *(undefined8 *)(lVar26 + 0xf8);
    *(undefined8 *)(lVar21 + 0x1ad8) = uVar15;
    uVar15 = *(undefined8 *)(lVar26 + 0x110);
    *(undefined8 *)(lVar21 + 0x1ae0) = *(undefined8 *)(lVar26 + 0x108);
    *(undefined8 *)(lVar21 + 0x1ae8) = uVar15;
    uVar15 = *(undefined8 *)(lVar26 + 0x120);
    *(undefined8 *)(lVar21 + 0x1af0) = *(undefined8 *)(lVar26 + 0x118);
    *(undefined8 *)(lVar21 + 0x1af8) = uVar15;
    uVar15 = *(undefined8 *)(lVar26 + 0x130);
    *(undefined8 *)(lVar21 + 0x1b00) = *(undefined8 *)(lVar26 + 0x128);
    *(undefined8 *)(lVar21 + 0x1b08) = uVar15;
    uVar4 = *(undefined4 *)(lVar26 + 0x13c);
    uVar5 = *(undefined4 *)(lVar26 + 0x140);
    uVar6 = *(undefined4 *)(lVar26 + 0x144);
    *(undefined4 *)(lVar21 + 0x1b10) = *(undefined4 *)(lVar26 + 0x138);
    *(undefined4 *)(lVar21 + 0x1b14) = uVar4;
    *(undefined4 *)(lVar21 + 0x1b18) = uVar5;
    *(undefined4 *)(lVar21 + 0x1b1c) = uVar6;
    local_188 = rglConstString<32>::vftable;
    local_180 = &fStack_170;
    fStack_170 = (float)((uint)fStack_170 & 0xffffff00);
    local_178 = 1.82169e-44;
    strcpy_s((char *)&fStack_170,0x20,"main_map_area");
    puVar23 = (undefined8 *)render_missing_texture(lVar26,&local_188);
    local_188 = rglString_base::vftable;
    (**(code **)(*(longlong *)puVar23[4] + 0x80))((longlong *)puVar23[4],puVar23,0);
    uVar15 = puVar23[1];
    *(undefined8 *)(lVar21 + 0x1b20) = *puVar23;
    *(undefined8 *)(lVar21 + 0x1b28) = uVar15;
    uVar4 = *(undefined4 *)((longlong)puVar23 + 0x14);
    uVar5 = *(undefined4 *)(puVar23 + 3);
    uVar6 = *(undefined4 *)((longlong)puVar23 + 0x1c);
    *(undefined4 *)(lVar21 + 0x1b30) = *(undefined4 *)(puVar23 + 2);
    *(undefined4 *)(lVar21 + 0x1b34) = uVar4;
    *(undefined4 *)(lVar21 + 0x1b38) = uVar5;
    *(undefined4 *)(lVar21 + 0x1b3c) = uVar6;
    lVar30 = DAT_180d91cf8;
  }
  gpu_device_lock_buffer_4(*(longlong *)(lVar30 + 0x1cd8),*(undefined8 *)(lVar30 + 0x1ca8),
                *(longlong *)(lVar30 + 0x1cd8) + 0x80,0x80);
  fVar33 = *(float *)(param_3 + 0x118);
  if (DAT_180b27294 < fVar33) {
    fVar32 = fVar33 * *(float *)(param_3 + 0x130);
    for (; (DAT_180b27360 < fVar32 && (iVar28 < 8)); iVar28 = iVar28 * 2) {
      fVar32 = fVar32 * DAT_180b26c6c;
    }
  }
  local_148 = *(undefined8 *)(param_2 + 0x30);
  uStack_140 = *(undefined8 *)(param_2 + 0x38);
  local_138 = *(undefined8 *)(param_2 + 0x40);
  uStack_130 = *(undefined8 *)(param_2 + 0x48);
  local_128 = *(undefined8 *)(param_2 + 0x50);
  uStack_120 = *(undefined8 *)(param_2 + 0x58);
  local_118 = *(undefined8 *)(param_2 + 0x60);
  uStack_110 = *(undefined8 *)(param_2 + 0x68);
  local_108 = *(undefined8 *)(param_2 + 0x70);
  uStack_100 = *(undefined8 *)(param_2 + 0x78);
  local_f8 = *(undefined8 *)(param_2 + 0x80);
  uStack_f0 = *(undefined8 *)(param_2 + 0x88);
  local_e8 = *(undefined8 *)(param_2 + 0x90);
  uStack_e0 = *(undefined8 *)(param_2 + 0x98);
  local_d8 = *(undefined8 *)(param_2 + 0xa0);
  uStack_d0 = *(undefined8 *)(param_2 + 0xa8);
  local_c8 = *(undefined8 *)(param_2 + 0xb0);
  uStack_c0 = *(undefined8 *)(param_2 + 0xb8);
  local_b8 = *(undefined8 *)(param_2 + 0xc0);
  uStack_b0 = *(undefined8 *)(param_2 + 200);
  local_a8 = *(undefined8 *)(param_2 + 0xd0);
  uStack_a0 = *(undefined8 *)(param_2 + 0xd8);
  local_98 = *(undefined8 *)(param_2 + 0xe0);
  uStack_90 = *(undefined8 *)(param_2 + 0xe8);
  fVar33 = (fVar33 * *(float *)(param_3 + 0x130)) / (float)iVar28;
  iVar31 = 0;
  if (0 < iVar28) {
    do {
      if (0 < iVar28) {
        uStack_1dc = 0x7f7fffff;
        iVar27 = 0;
        do {
          iVar1 = iVar27 + 1;
          local_1e8 = (float)iVar1 * fVar33 + *(float *)(param_3 + 0x100);
          fStack_1e4 = *(float *)(param_3 + 0x104) + (float)(iVar31 + 1) * fVar33;
          fStack_1e0 = *(float *)(param_3 + 0x108) + *(float *)(param_3 + 0x144);
          local_188 = (undefined **)
                      CONCAT44(*(float *)(param_3 + 0x104) + (float)iVar31 * fVar33,
                               (float)iVar27 * fVar33 + *(float *)(param_3 + 0x100));
          local_180 = (float *)CONCAT44(0x7f7fffff,
                                        *(float *)(param_3 + 0x108) + *(float *)(param_3 + 0x140));
          uStack_16c = uStack_1dc;
          local_178 = local_1e8;
          fStack_174 = fStack_1e4;
          fStack_170 = fStack_1e0;
          aabb_compute_bounding_sphere(&local_188);
          iVar19 = FUN_1807386e0(&local_148,&local_188);
          lVar21 = DAT_180d91cf8;
          if (iVar19 != 0) {
            iVar19 = *(int *)(param_3 + 0x30);
            iVar20 = (int)((longlong)iVar19 / (longlong)iVar28);
            uVar25 = iVar20 * iVar31 * 0x10000 | iVar20 * iVar27 * 2;
            *(uint *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1a74) = uVar25;
            FUN_1802dfc10(*(undefined8 *)(lVar21 + 0x1cd8),CONCAT71((uint7)(uint3)(uVar25 >> 8),5));
            FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_1c8);
            gpu_device_lock_buffer_4(*(longlong *)(DAT_180d91cf8 + 0x1cd8),
                          *(undefined8 *)(DAT_180d91cf8 + 0x1c80),
                          *(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x19f0,0x210);
            if (DAT_180d8dcd0 == '\0') {
              plVar3 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
              local_1f8 = 0;
              (**(code **)(*plVar3 + 0xa8))
                        (plVar3,iVar20 * 2 + 2,(longlong)iVar19 / (longlong)iVar28 & 0xffffffff,0);
            }
          }
          iVar27 = iVar1;
        } while (iVar1 < iVar28);
      }
      iVar31 = iVar31 + 1;
    } while (iVar31 < iVar28);
  }
  if (*(longlong *)(param_3 + 0x90) != 0) {
    FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0);
  }
  return;
}




// Function: bind_render_targets_and_streams
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* bind_render_targets_and_streams @ 0x1800e3a50 */

void bind_render_targets_and_streams(longlong param_1,longlong param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong *plVar13;
  longlong local_res8;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined4 uVar14;
  undefined8 local_50;
  int local_48;
  int local_44;
  
  uVar2 = *(undefined8 *)(param_2 + 0xe6e0);
  uVar3 = *(undefined8 *)(param_2 + 0xe6e8);
  local_res10 = *(undefined8 *)(param_2 + 0xe6f0);
  local_res18 = *(undefined8 *)(param_2 + 0xe6d8);
  local_res8 = param_1;
  lVar9 = render_create_auto_depth_stencil(param_2);
  uVar4 = *(undefined8 *)(param_2 + 0x17468);
  uVar5 = *(undefined8 *)(param_2 + 0x17470);
  uVar6 = *(undefined8 *)(param_2 + 0xe6f8);
  render_create_screen_render_target(param_2);
  local_44 = (int)*(float *)(param_2 + 0x16c3c);
  lVar11 = 0;
  local_50 = 0;
  local_48 = (int)*(float *)(param_2 + 0x16c38);
  FUN_1802dfcb0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_2 + 0x16c30,&local_50);
  lVar12 = DAT_180d91cf0;
  if (param_3 == 0) {
    lVar10 = render_create_screen_render_target(param_2);
    lVar12 = lVar11;
    if (lVar10 != 0) {
      lVar10 = render_create_screen_render_target(param_2);
      iVar1 = *(int *)(param_2 + 0x8578);
      if (*(longlong *)(lVar10 + 0x1d8) != 0) {
        if (DAT_180d91cf0 != 0) {
          *(longlong *)(lVar10 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
        }
        lVar12 = (longlong)(int)((uint)*(byte *)(lVar10 + 0x335) * iVar1) * 0x10 +
                 *(longlong *)(lVar10 + 0x1d8);
      }
    }
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,lVar12);
    if ((lVar9 == 0) || (plVar13 = *(longlong **)(lVar9 + 0x1e0), plVar13 == (longlong *)0x0)) {
      plVar13 = (longlong *)0x0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar9 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
  }
  else {
    if ((param_4 == 0) || (plVar13 = *(longlong **)(param_4 + 0x1e0), plVar13 == (longlong *)0x0)) {
      plVar13 = (longlong *)0x0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(param_4 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    uVar7 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = lVar11;
    if ((*(longlong *)(param_3 + 0x1d8) == 0) ||
       (lVar10 = *(longlong *)(param_3 + 0x1d8), lVar12 == 0)) {
      FUN_1802dd790(uVar7,0,lVar10);
    }
    else {
      *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(lVar12 + 0x28c);
      FUN_1802dd790(uVar7,0);
    }
  }
  plVar8 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  if ((plVar13 != (longlong *)0x0) && (*plVar13 != 0)) {
    (**(code **)(*plVar8 + 0x70))(plVar8,*plVar13,2);
  }
  lVar12 = DAT_180d91cf8;
  plVar8[0x1082] = (longlong)plVar13;
  FUN_1802e0a80(*(undefined8 *)(lVar12 + 0x1cd8),1);
  if (*(int *)(lVar9 + 0x160) == 5) {
    uVar14 = *(undefined4 *)(param_2 + 0x857c);
  }
  else {
    uVar14 = 0xffffffff;
  }
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x10,lVar9,0x10,uVar14);
  lVar12 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  *(longlong *)(lVar9 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  lVar10 = lVar9 + 0x1a0;
  if (((*(longlong *)(lVar12 + 0x8560) != lVar10) || (*(int *)(lVar12 + 0x88dc) != -1)) ||
     (*(int *)(lVar12 + 0x8adc) != 0x10)) {
    if (lVar10 != 0) {
      if ((*(longlong *)(lVar9 + 0x1a8) == 0) && (*(longlong *)(lVar9 + 0x1b0) == 0))
      goto LAB_1800e3d7a;
      if (lVar10 != 0) {
        lVar11 = *(longlong *)(lVar9 + 0x1b0);
      }
    }
    local_res8 = lVar11;
    (**(code **)(**(longlong **)(lVar12 + 0x8420) + 0x40))
              (*(longlong **)(lVar12 + 0x8420),0x21,1,&local_res8);
    *(longlong *)(lVar12 + 0x8560) = lVar10;
    *(undefined4 *)(lVar12 + 0x88dc) = 0xffffffff;
    *(undefined4 *)(lVar12 + 0x8adc) = 0x10;
    *(int *)(lVar12 + 0x82d4) = *(int *)(lVar12 + 0x82d4) + 1;
  }
LAB_1800e3d7a:
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,local_res10,0x10,0xffffffff);
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,uVar3,0x10,0xffffffff);
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),3,uVar2,0x10,0xffffffff);
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4,local_res18,0x10,0xffffffff);
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),6,uVar6,0x10,0xffffffff);
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x28,uVar4,0x13,0xffffffff);
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x29,uVar5,0x11,0xffffffff);
  return;
}




// Function: reset_state_bind_default_targets
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* reset_state_bind_default_targets @ 0x1800e3eb0 */

void reset_state_bind_default_targets(undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_38;
  undefined8 local_30 [2];
  
  plVar5 = (longlong *)0x0;
  lVar4 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (((*(longlong *)(lVar4 + 0x84d8) != 0) || (*(int *)(lVar4 + 0x8898) != -1)) ||
     (lVar3 = DAT_180d91cf8, local_res8 = param_1, *(int *)(lVar4 + 0x8a98) != 0x10)) {
    local_res8 = 0;
    (**(code **)(**(longlong **)(lVar4 + 0x8420) + 0x40))
              (*(longlong **)(lVar4 + 0x8420),0x10,1,&local_res8);
    lVar3 = DAT_180d91cf8;
    *(undefined8 *)(lVar4 + 0x84d8) = 0;
    *(undefined4 *)(lVar4 + 0x8898) = 0xffffffff;
    *(undefined4 *)(lVar4 + 0x8a98) = 0x10;
    *(int *)(lVar4 + 0x82d4) = *(int *)(lVar4 + 0x82d4) + 1;
  }
  lVar4 = *(longlong *)(lVar3 + 0x1cd8);
  if (((*(longlong *)(lVar4 + 0x8560) != 0) || (*(int *)(lVar4 + 0x88dc) != -1)) ||
     (*(int *)(lVar4 + 0x8adc) != 0x10)) {
    local_res10 = 0;
    (**(code **)(**(longlong **)(lVar4 + 0x8420) + 0x40))
              (*(longlong **)(lVar4 + 0x8420),0x21,1,&local_res10);
    lVar3 = DAT_180d91cf8;
    *(undefined8 *)(lVar4 + 0x8560) = 0;
    *(undefined4 *)(lVar4 + 0x88dc) = 0xffffffff;
    *(undefined4 *)(lVar4 + 0x8adc) = 0x10;
    *(int *)(lVar4 + 0x82d4) = *(int *)(lVar4 + 0x82d4) + 1;
  }
  lVar4 = *(longlong *)(lVar3 + 0x1cd8);
  if (((*(longlong *)(lVar4 + 0x85b0) != 0) || (*(int *)(lVar4 + 0x8904) != -1)) ||
     (*(int *)(lVar4 + 0x8b04) != 0x10)) {
    local_res18 = 0;
    (**(code **)(**(longlong **)(lVar4 + 0x8420) + 0x40))
              (*(longlong **)(lVar4 + 0x8420),0x2b,1,&local_res18);
    lVar3 = DAT_180d91cf8;
    *(undefined8 *)(lVar4 + 0x85b0) = 0;
    *(undefined4 *)(lVar4 + 0x8904) = 0xffffffff;
    *(undefined4 *)(lVar4 + 0x8b04) = 0x10;
    *(int *)(lVar4 + 0x82d4) = *(int *)(lVar4 + 0x82d4) + 1;
  }
  lVar4 = *(longlong *)(lVar3 + 0x1cd8);
  if (((*(longlong *)(lVar4 + 0x8460) != 0) || (*(int *)(lVar4 + 0x885c) != -1)) ||
     (*(int *)(lVar4 + 0x8a5c) != 0x10)) {
    local_res20 = 0;
    (**(code **)(**(longlong **)(lVar4 + 0x8420) + 0x40))
              (*(longlong **)(lVar4 + 0x8420),1,1,&local_res20);
    lVar3 = DAT_180d91cf8;
    *(undefined8 *)(lVar4 + 0x8460) = 0;
    *(undefined4 *)(lVar4 + 0x885c) = 0xffffffff;
    *(undefined4 *)(lVar4 + 0x8a5c) = 0x10;
    *(int *)(lVar4 + 0x82d4) = *(int *)(lVar4 + 0x82d4) + 1;
  }
  lVar4 = *(longlong *)(lVar3 + 0x1cd8);
  if (((*(longlong *)(lVar4 + 0x8478) != 0) || (*(int *)(lVar4 + 0x8868) != -1)) ||
     (*(int *)(lVar4 + 0x8a68) != 0x10)) {
    local_38 = 0;
    (**(code **)(**(longlong **)(lVar4 + 0x8420) + 0x40))
              (*(longlong **)(lVar4 + 0x8420),4,1,&local_38);
    lVar3 = DAT_180d91cf8;
    *(undefined8 *)(lVar4 + 0x8478) = 0;
    *(undefined4 *)(lVar4 + 0x8868) = 0xffffffff;
    *(undefined4 *)(lVar4 + 0x8a68) = 0x10;
    *(int *)(lVar4 + 0x82d4) = *(int *)(lVar4 + 0x82d4) + 1;
  }
  lVar4 = *(longlong *)(lVar3 + 0x1cd8);
  if (((*(longlong *)(lVar4 + 0x8488) != 0) || (*(int *)(lVar4 + 0x8870) != -1)) ||
     (*(int *)(lVar4 + 0x8a70) != 0x10)) {
    local_30[0] = 0;
    (**(code **)(**(longlong **)(lVar4 + 0x8420) + 0x40))
              (*(longlong **)(lVar4 + 0x8420),6,1,local_30);
    lVar3 = DAT_180d91cf8;
    *(undefined8 *)(lVar4 + 0x8488) = 0;
    *(undefined4 *)(lVar4 + 0x8870) = 0xffffffff;
    *(undefined4 *)(lVar4 + 0x8a70) = 0x10;
    *(int *)(lVar4 + 0x82d4) = *(int *)(lVar4 + 0x82d4) + 1;
  }
  plVar2 = *(longlong **)(lVar3 + 0x1cd8);
  lVar4 = render_create_screen_render_target(param_2);
  iVar1 = *(int *)(param_2 + 0x8578);
  plVar6 = plVar5;
  if (*(longlong *)(lVar4 + 0x1d8) != 0) {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar4 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    plVar6 = (longlong *)
             ((longlong)(int)((uint)*(byte *)(lVar4 + 0x335) * iVar1) * 0x10 +
             *(longlong *)(lVar4 + 0x1d8));
    if ((plVar6 != (longlong *)0x0) && (*plVar6 != 0)) {
      (**(code **)(*plVar2 + 0x70))(plVar2,*plVar6,1);
    }
  }
  lVar4 = DAT_180d91cf8;
  plVar2[0x107b] = (longlong)plVar6;
  plVar2 = *(longlong **)(lVar4 + 0x1cd8);
  lVar4 = render_create_auto_depth_stencil(param_2);
  iVar1 = *(int *)(param_2 + 0x857c);
  if (*(longlong *)(lVar4 + 0x1e0) != 0) {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar4 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    plVar5 = (longlong *)((longlong)(iVar1 * 2 + 1) * 0x10 + *(longlong *)(lVar4 + 0x1e0));
    if ((plVar5 != (longlong *)0x0) && (*plVar5 != 0)) {
      (**(code **)(*plVar2 + 0x70))(plVar2,*plVar5,4);
    }
  }
  lVar4 = DAT_180d91cf8;
  plVar2[0x1082] = (longlong)plVar5;
  FUN_1802e0a80(*(undefined8 *)(lVar4 + 0x1cd8),1);
  return;
}




// Function: render_set_gpu_skinning_flags
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_set_gpu_skinning_flags @ 0x1800e4250 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 render_set_gpu_skinning_flags(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_288 [32];
  undefined4 local_268;
  undefined4 local_260;
  undefined4 local_258;
  undefined4 local_250;
  undefined4 local_248;
  undefined8 local_240;
  undefined1 local_238;
  undefined4 local_230;
  undefined **local_228;
  char *local_220;
  undefined4 local_218;
  ulonglong local_210;
  longlong *local_208;
  longlong *local_200;
  longlong *local_1f8;
  undefined8 local_1f0;
  undefined **local_1e8;
  ulonglong *local_1e0;
  undefined4 local_1d8;
  ulonglong local_1d0 [4];
  undefined **local_1b0;
  char *local_1a8;
  undefined4 local_1a0;
  char local_198 [32];
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  char local_160 [32];
  undefined **local_140;
  char *local_138;
  undefined4 local_130;
  char local_128 [32];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [32];
  undefined **local_d0;
  char *local_c8;
  undefined4 local_c0;
  char local_b8 [32];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [32];
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [32];
  ulonglong local_28;
  
  lVar3 = DAT_180d91d18;
  local_1f0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  *(int *)(DAT_180d91d18 + 0x1550) = *(int *)(DAT_180d91d18 + 0x1550) + 1;
  local_1e8 = rglConstString<32>::vftable;
  local_1e0 = local_1d0;
  local_1d0[0] = local_1d0[0] & 0xffffffffffffff00;
  local_1d8 = 0xf;
  strcpy_s((char *)local_1d0,0x20,"gpu_skinning_cb");
  local_230 = 1;
  local_238 = 0;
  local_240 = 0;
  local_248 = 0x200;
  local_250 = 0x50;
  local_258 = 0;
  local_260 = 3;
  local_268 = 0x220;
  puVar6 = (undefined8 *)gpu_buffer_pool_acquire(extraout_XMM0_Da,&local_200,0xffffffff,&local_1e8);
  uVar7 = *puVar6;
  *puVar6 = 0;
  local_208 = *(longlong **)(lVar3 + 0x15d8);
  *(undefined8 *)(lVar3 + 0x15d8) = uVar7;
  if (local_208 != (longlong *)0x0) {
    (**(code **)(*local_208 + 0x38))();
  }
  if (local_200 != (longlong *)0x0) {
    (**(code **)(*local_200 + 0x38))();
  }
  local_1e8 = rglString_base::vftable;
  uVar7 = render_set_gpuskinning_flag();
  local_1b0 = rglConstString<32>::vftable;
  local_1a8 = local_198;
  local_198[0] = '\0';
  local_1a0 = 0x11;
  strcpy_s(local_198,0x20,"indirect_skinning");
  uVar8 = shader_parse_flag(uVar7,&local_1b0,1);
  *(undefined8 *)(lVar3 + 0x2390) = uVar8;
  local_1b0 = rglString_base::vftable;
  local_178 = rglConstString<32>::vftable;
  local_170 = local_160;
  local_160[0] = '\0';
  local_168 = 0x10;
  strcpy_s(local_160,0x20,"morphed_skinning");
  uVar8 = shader_parse_flag(uVar7,&local_178,1);
  *(undefined8 *)(lVar3 + 0x2398) = uVar8;
  local_178 = rglString_base::vftable;
  local_140 = rglConstString<32>::vftable;
  local_138 = local_128;
  local_128[0] = '\0';
  local_130 = 0x11;
  strcpy_s(local_128,0x20,"identity_skinning");
  uVar8 = shader_parse_flag(uVar7,&local_140,1);
  *(undefined8 *)(lVar3 + 0x23a0) = uVar8;
  local_140 = rglString_base::vftable;
  local_108 = rglConstString<32>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = 0x10;
  strcpy_s(local_f0,0x20,"tangent_skinning");
  uVar8 = shader_parse_flag(uVar7,&local_108,1);
  *(undefined8 *)(lVar3 + 0x23a8) = uVar8;
  local_108 = rglString_base::vftable;
  local_d0 = rglConstString<32>::vftable;
  local_c8 = local_b8;
  local_b8[0] = '\0';
  local_c0 = 0x19;
  strcpy_s(local_b8,0x20,"use_position_displacement");
  uVar8 = shader_parse_flag(uVar7,&local_d0,1);
  *(undefined8 *)(lVar3 + 0x23b0) = uVar8;
  local_d0 = rglString_base::vftable;
  local_98 = rglConstString<32>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0xf;
  strcpy_s(local_80,0x20,"morphed_normals");
  uVar8 = shader_parse_flag(uVar7,&local_98,1);
  *(undefined8 *)(lVar3 + 0x23b8) = uVar8;
  local_98 = rglString_base::vftable;
  local_60 = rglConstString<32>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 0x10;
  strcpy_s(local_48,0x20,"precise_skinning");
  uVar7 = shader_parse_flag(uVar7,&local_60,1);
  *(undefined8 *)(lVar3 + 0x23c0) = uVar7;
  local_60 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char *)0x0;
  local_218 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
  *pcVar9 = '\0';
  local_220 = pcVar9;
  uVar4 = FUN_18074b310(pcVar9);
  uVar2 = s_pbr_shading_shadowmap_180ae65a0._12_4_;
  uVar1 = s_pbr_shading_shadowmap_180ae65a0._8_4_;
  uVar5 = s_pbr_shading_shadowmap_180ae65a0._4_4_;
  local_210 = CONCAT44(local_210._4_4_,uVar4);
  *(undefined4 *)pcVar9 = s_pbr_shading_shadowmap_180ae65a0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar5;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  *(undefined4 *)(pcVar9 + 0x10) = s_pbr_shading_shadowmap_180ae65a0._16_4_;
  *(undefined2 *)(pcVar9 + 0x14) = s_pbr_shading_shadowmap_180ae65a0._20_2_;
  local_218 = 0x15;
  *(undefined4 *)(lVar3 + 0x1400) = 1;
  *(undefined4 *)(lVar3 + 0x1410) = 1;
  puVar6 = (undefined8 *)resource_find_shader_warn_2(DAT_180d91db8,&local_200,&local_228);
  uVar7 = *puVar6;
  *puVar6 = 0;
  local_208 = *(longlong **)(lVar3 + 0x1408);
  *(undefined8 *)(lVar3 + 0x1408) = uVar7;
  if (local_208 != (longlong *)0x0) {
    (**(code **)(*local_208 + 0x38))();
  }
  if (local_200 != (longlong *)0x0) {
    (**(code **)(*local_200 + 0x38))();
  }
  local_228 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_220 = (char *)0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_1e8 = rglVarString::vftable;
  local_1d0[0] = 0;
  local_1e0 = (ulonglong *)0x0;
  local_1d8 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
  *pcVar9 = '\0';
  local_1e0 = (ulonglong *)pcVar9;
  uVar4 = FUN_18074b310(pcVar9);
  uVar2 = s_pbr_shading_pointlight_180ae65f0._12_4_;
  uVar1 = s_pbr_shading_pointlight_180ae65f0._8_4_;
  uVar5 = s_pbr_shading_pointlight_180ae65f0._4_4_;
  local_1d0[0] = CONCAT44(local_1d0[0]._4_4_,uVar4);
  *(undefined4 *)pcVar9 = s_pbr_shading_pointlight_180ae65f0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar5;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  *(undefined4 *)(pcVar9 + 0x10) = s_pbr_shading_pointlight_180ae65f0._16_4_;
  *(undefined2 *)(pcVar9 + 0x14) = s_pbr_shading_pointlight_180ae65f0._20_2_;
  pcVar9[0x16] = s_pbr_shading_pointlight_180ae65f0[0x16];
  local_1d8 = 0x16;
  *(undefined4 *)(lVar3 + 0x1418) = 2;
  *(undefined4 *)(lVar3 + 0x1428) = 1;
  puVar6 = (undefined8 *)resource_find_shader_warn_2(DAT_180d91db8,&local_1f8,&local_1e8);
  uVar7 = *puVar6;
  *puVar6 = 0;
  local_208 = *(longlong **)(lVar3 + 0x1420);
  *(undefined8 *)(lVar3 + 0x1420) = uVar7;
  if (local_208 != (longlong *)0x0) {
    (**(code **)(*local_208 + 0x38))();
  }
  if (local_1f8 != (longlong *)0x0) {
    (**(code **)(*local_1f8 + 0x38))();
  }
  local_1e8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_1e0 = (ulonglong *)0x0;
  local_1d0[0] = local_1d0[0] & 0xffffffff00000000;
  local_1e8 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char *)0x0;
  local_218 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1c,0x13);
  *pcVar9 = '\0';
  local_220 = pcVar9;
  uVar4 = FUN_18074b310(pcVar9);
  uVar2 = s_pbr_shading_constant_output_180ae65d0._12_4_;
  uVar1 = s_pbr_shading_constant_output_180ae65d0._8_4_;
  uVar5 = s_pbr_shading_constant_output_180ae65d0._4_4_;
  local_210 = CONCAT44(local_210._4_4_,uVar4);
  *(undefined4 *)pcVar9 = s_pbr_shading_constant_output_180ae65d0._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar5;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  *(undefined8 *)(pcVar9 + 0x10) = s_pbr_shading_constant_output_180ae65d0._16_8_;
  *(undefined4 *)(pcVar9 + 0x18) = s_pbr_shading_constant_output_180ae65d0._24_4_;
  local_218 = 0x1b;
  *(undefined4 *)(lVar3 + 0x1458) = 0;
  *(undefined4 *)(lVar3 + 0x1448) = 3;
  puVar6 = (undefined8 *)resource_find_shader_warn_2(DAT_180d91db8,&local_208,&local_228);
  uVar7 = *puVar6;
  *puVar6 = 0;
  local_200 = *(longlong **)(lVar3 + 0x1450);
  *(undefined8 *)(lVar3 + 0x1450) = uVar7;
  if (local_200 != (longlong *)0x0) {
    (**(code **)(*local_200 + 0x38))();
  }
  if (local_208 != (longlong *)0x0) {
    (**(code **)(*local_208 + 0x38))();
  }
  local_228 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_220 = (char *)0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_1e8 = rglVarString::vftable;
  local_1d0[0] = 0;
  local_1e0 = (ulonglong *)0x0;
  local_1d8 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *pcVar9 = '\0';
  local_1e0 = (ulonglong *)pcVar9;
  uVar4 = FUN_18074b310(pcVar9);
  uVar2 = s_pbr_shading_overdraw_180ae6620._12_4_;
  uVar1 = s_pbr_shading_overdraw_180ae6620._8_4_;
  uVar5 = s_pbr_shading_overdraw_180ae6620._4_4_;
  local_1d0[0] = CONCAT44(local_1d0[0]._4_4_,uVar4);
  *(undefined4 *)pcVar9 = s_pbr_shading_overdraw_180ae6620._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar5;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  *(undefined4 *)(pcVar9 + 0x10) = s_pbr_shading_overdraw_180ae6620._16_4_;
  pcVar9[0x14] = s_pbr_shading_overdraw_180ae6620[0x14];
  local_1d8 = 0x14;
  *(undefined4 *)(lVar3 + 0x1490) = 6;
  *(undefined4 *)(lVar3 + 0x14a0) = 2;
  puVar6 = (undefined8 *)resource_find_shader_warn_2(DAT_180d91db8,&local_200,&local_1e8);
  uVar7 = *puVar6;
  *puVar6 = 0;
  local_1f8 = *(longlong **)(lVar3 + 0x1498);
  *(undefined8 *)(lVar3 + 0x1498) = uVar7;
  if (local_1f8 != (longlong *)0x0) {
    (**(code **)(*local_1f8 + 0x38))();
  }
  if (local_200 != (longlong *)0x0) {
    (**(code **)(*local_200 + 0x38))();
  }
  local_1e8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_1e0 = (ulonglong *)0x0;
  local_1d0[0] = local_1d0[0] & 0xffffffff00000000;
  local_1e8 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char *)0x0;
  local_218 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
  *pcVar9 = '\0';
  local_220 = pcVar9;
  uVar4 = FUN_18074b310(pcVar9);
  uVar2 = s_pbr_shading_gbuffer_180ae6608._12_4_;
  uVar1 = s_pbr_shading_gbuffer_180ae6608._8_4_;
  uVar5 = s_pbr_shading_gbuffer_180ae6608._4_4_;
  local_210 = CONCAT44(local_210._4_4_,uVar4);
  *(undefined4 *)pcVar9 = s_pbr_shading_gbuffer_180ae6608._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar5;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  *(undefined4 *)(pcVar9 + 0x10) = s_pbr_shading_gbuffer_180ae6608._16_4_;
  local_218 = 0x13;
  *(undefined4 *)(lVar3 + 0x1440) = 0;
  *(undefined4 *)(lVar3 + 0x1430) = 0;
  puVar6 = (undefined8 *)resource_find_shader_warn_2(DAT_180d91db8,&local_208,&local_228);
  uVar7 = *puVar6;
  *puVar6 = 0;
  local_1f8 = *(longlong **)(lVar3 + 0x1438);
  *(undefined8 *)(lVar3 + 0x1438) = uVar7;
  if (local_1f8 != (longlong *)0x0) {
    (**(code **)(*local_1f8 + 0x38))();
  }
  if (local_208 != (longlong *)0x0) {
    (**(code **)(*local_208 + 0x38))();
  }
  local_228 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_220 = (char *)0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  local_1e8 = rglVarString::vftable;
  local_1d0[0] = 0;
  local_1e0 = (ulonglong *)0x0;
  local_1d8 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_1e0 = (ulonglong *)pcVar9;
  uVar5 = FUN_18074b310(pcVar9);
  local_1d0[0] = CONCAT44(local_1d0[0]._4_4_,uVar5);
  *(undefined8 *)pcVar9 = s_diffuse_bake_180ae5bd0._0_8_;
  *(undefined4 *)(pcVar9 + 8) = s_diffuse_bake_180ae5bd0._8_4_;
  pcVar9[0xc] = s_diffuse_bake_180ae5bd0[0xc];
  local_1d8 = 0xc;
  *(undefined4 *)(lVar3 + 0x1470) = 0;
  *(undefined4 *)(lVar3 + 0x1460) = 4;
  puVar6 = (undefined8 *)resource_find_shader_warn_2(DAT_180d91db8,&local_200,&local_1e8);
  uVar7 = *puVar6;
  *puVar6 = 0;
  local_1f8 = *(longlong **)(lVar3 + 0x1468);
  *(undefined8 *)(lVar3 + 0x1468) = uVar7;
  if (local_1f8 != (longlong *)0x0) {
    (**(code **)(*local_1f8 + 0x38))();
  }
  if (local_200 != (longlong *)0x0) {
    (**(code **)(*local_200 + 0x38))();
  }
  local_1e8 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_1e0 = (ulonglong *)0x0;
  local_1d0[0] = local_1d0[0] & 0xffffffff00000000;
  local_1e8 = rglString_base::vftable;
  local_228 = rglVarString::vftable;
  local_210 = 0;
  local_220 = (char *)0x0;
  local_218 = 0;
  pcVar9 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar9 = '\0';
  local_220 = pcVar9;
  uVar5 = FUN_18074b310(pcVar9);
  local_210 = CONCAT44(local_210._4_4_,uVar5);
  *(undefined8 *)pcVar9 = s_normal_bake_180ae5bc0._0_8_;
  *(undefined4 *)(pcVar9 + 8) = s_normal_bake_180ae5bc0._8_4_;
  local_218 = 0xb;
  *(undefined4 *)(lVar3 + 0x1488) = 0;
  *(undefined4 *)(lVar3 + 0x1478) = 5;
  puVar6 = (undefined8 *)resource_find_shader_warn_2(DAT_180d91db8,&local_208,&local_228);
  uVar7 = *puVar6;
  *puVar6 = 0;
  local_1f8 = *(longlong **)(lVar3 + 0x1480);
  *(undefined8 *)(lVar3 + 0x1480) = uVar7;
  if (local_1f8 != (longlong *)0x0) {
    (**(code **)(*local_1f8 + 0x38))();
  }
  if (local_208 != (longlong *)0x0) {
    (**(code **)(*local_208 + 0x38))();
  }
  local_228 = rglVarString::vftable;
  FUN_18074b280(pcVar9);
  local_220 = (char *)0x0;
  local_210 = local_210 & 0xffffffff00000000;
  local_228 = rglString_base::vftable;
  debug_renderer_init(lVar3 + 0x14a8);
  return 1;
}




// Function: bind_instance_resource_streams
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* bind_instance_resource_streams @ 0x1800e4ce0 */

/* WARNING: Removing unreachable block (ram,0x0001800e4eaa) */
/* WARNING: Removing unreachable block (ram,0x0001800e4f6d) */

void bind_instance_resource_streams(ulonglong param_1,ulonglong param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong local_res8;
  ulonglong local_res10;
  
  local_res8 = param_1;
  local_res10 = param_2;
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x5e,*(undefined8 *)(param_3 + 0x68),1,
                0xffffffff);
  if (*(longlong *)(param_3 + 0x90) == 0) {
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x5d,*(undefined8 *)(param_3 + 0x60),0x12,
                  0xffffffff);
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x5f,*(undefined8 *)(param_3 + 0xa0),0x10,
                  0xffffffff);
  }
  if (*(longlong *)(param_3 + 0x88) != 0) {
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x11,*(longlong *)(param_3 + 0x88),0x10,
                  0xffffffff);
  }
  if (*(longlong *)(param_3 + 0x80) != 0) {
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x12,*(longlong *)(param_3 + 0x80),0x10,
                  0xffffffff);
  }
  uVar3 = 0;
  uVar5 = uVar3;
  uVar2 = uVar3;
  if (*(longlong *)(param_3 + 0x2e8) - *(longlong *)(param_3 + 0x2e0) >> 3 != 0) {
    do {
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),(int)uVar5 + 0x60,
                    *(undefined8 *)(uVar2 + *(longlong *)(param_3 + 0x2e0)),0x10,0xffffffff);
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
      uVar2 = uVar2 + 8;
    } while ((ulonglong)(longlong)(int)uVar4 <
             (ulonglong)(*(longlong *)(param_3 + 0x2e8) - *(longlong *)(param_3 + 0x2e0) >> 3));
  }
  if (*(char *)(param_3 + 200) != '\0') {
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    uVar5 = uVar3;
    if ((((*(longlong *)(param_3 + 0x78) != 0) && (uVar2 = FUN_1802777c0(), uVar2 != 0)) &&
        (uVar5 = uVar2, *(longlong *)(uVar2 + 8) == 0)) && (*(longlong *)(uVar2 + 0x10) == 0)) {
      uVar5 = 0;
    }
    if ((((*(ulonglong *)(lVar1 + 0x84c8) != uVar5) || (*(int *)(lVar1 + 0x8890) != -1)) ||
        (*(int *)(lVar1 + 0x8a90) != 0x10)) &&
       (((uVar5 == 0 || (*(longlong *)(uVar5 + 8) != 0)) || (*(longlong *)(uVar5 + 0x10) != 0)))) {
      local_res10 = uVar3;
      if (uVar5 != 0) {
        local_res10 = *(ulonglong *)(uVar5 + 0x10);
      }
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x40))
                (*(longlong **)(lVar1 + 0x8420),0xe,1,&local_res10);
      *(ulonglong *)(lVar1 + 0x84c8) = uVar5;
      *(undefined4 *)(lVar1 + 0x8890) = 0xffffffff;
      *(undefined4 *)(lVar1 + 0x8a90) = 0x10;
      *(int *)(lVar1 + 0x82d4) = *(int *)(lVar1 + 0x82d4) + 1;
    }
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    uVar5 = uVar3;
    if ((((*(longlong *)(param_3 + 0x70) != 0) && (uVar2 = FUN_1802777c0(), uVar2 != 0)) &&
        (uVar5 = uVar2, *(longlong *)(uVar2 + 8) == 0)) && (*(longlong *)(uVar2 + 0x10) == 0)) {
      uVar5 = 0;
    }
    if (((*(ulonglong *)(lVar1 + 34000) != uVar5) || (*(int *)(lVar1 + 0x8894) != -1)) ||
       (*(int *)(lVar1 + 0x8a94) != 0x10)) {
      if (uVar5 != 0) {
        if ((*(longlong *)(uVar5 + 8) == 0) && (*(longlong *)(uVar5 + 0x10) == 0))
        goto LAB_1800e4ffe;
        if (uVar5 != 0) {
          uVar3 = *(ulonglong *)(uVar5 + 0x10);
        }
      }
      local_res8 = uVar3;
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x40))
                (*(longlong **)(lVar1 + 0x8420),0xf,1,&local_res8);
      *(ulonglong *)(lVar1 + 34000) = uVar5;
      *(undefined4 *)(lVar1 + 0x8894) = 0xffffffff;
      *(undefined4 *)(lVar1 + 0x8a94) = 0x10;
      *(int *)(lVar1 + 0x82d4) = *(int *)(lVar1 + 0x82d4) + 1;
    }
  }
LAB_1800e4ffe:
  if (*(longlong *)(param_3 + 0x90) != 0) {
    FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
    return;
  }
  return;
}




// Function: render_state_destruct
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_state_destruct @ 0x1800e5040 */

void render_state_destruct(longlong *param_1)

{
  release_ngx_and_shader_resources();
  _eh_vector_destructor_iterator_(param_1 + 0x1e8e,0x248,2,FUN_1800f76d0);
  _eh_vector_destructor_iterator_(param_1 + 0x1e67,0x98,2,FUN_1800f7730);
  _eh_vector_destructor_iterator_(param_1 + 0x1e52,0x50,2,FUN_1800f7790);
  _eh_vector_destructor_iterator_(param_1 + 0x1d2f,0x488,2,FUN_1800f77f0);
  _eh_vector_destructor_iterator_(param_1 + 0x1d1a,0x50,2,FUN_1800f7790);
  _eh_vector_destructor_iterator_(param_1 + 0x1ad7,0x908,2,FUN_1800f7970);
  _eh_vector_destructor_iterator_(param_1 + 0x8d4,0x4808,2,FUN_1800f79d0);
  _eh_vector_destructor_iterator_(param_1 + 0x7b1,0x488,2,FUN_1800f77f0);
  if ((longlong *)param_1[0x7a0] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x7a0] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0x50c,0x248,2,FUN_1800f76d0);
  _eh_vector_destructor_iterator_(param_1 + 0x479,0x248,2,FUN_1800f76d0);
  _eh_vector_destructor_iterator_(param_1 + 0x34d,0x488,2,FUN_1800f77f0);
  _eh_vector_destructor_iterator_(param_1 + 0x2bd,0x238,2,FUN_180054550);
  if ((longlong *)param_1[699] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[699] + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1 + 0x2b9,8,2,refcounted_release);
  _eh_vector_destructor_iterator_(param_1 + 0x2b7,8,2,refcounted_release);
  _eh_vector_destructor_iterator_(param_1 + 0x2b5,8,2,refcounted_release);
  if ((longlong *)param_1[0x2b4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2b4] + 0x38))();
  }
  if ((longlong *)param_1[0x2b3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2b3] + 0x38))();
  }
  if ((longlong *)param_1[0x2b2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2b2] + 0x38))();
  }
  if ((longlong *)param_1[0x2a9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2a9] + 0x38))();
  }
  if ((longlong *)param_1[0x2a8] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2a8] + 0x38))();
  }
  if ((longlong *)param_1[0x2a7] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2a7] + 0x38))();
  }
  if ((longlong *)param_1[0x2a6] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2a6] + 0x38))();
  }
  if ((longlong *)param_1[0x2a5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x2a5] + 0x38))();
  }
  destruct_resource_holder(param_1 + 0x295);
  if ((longlong *)param_1[0x293] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x293] + 0x38))();
  }
  if ((longlong *)param_1[0x290] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x290] + 0x38))();
  }
  if ((longlong *)param_1[0x28d] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x28d] + 0x38))();
  }
  if ((longlong *)param_1[0x28a] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x28a] + 0x38))();
  }
  if ((longlong *)param_1[0x287] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x287] + 0x38))();
  }
  if ((longlong *)param_1[0x284] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x284] + 0x38))();
  }
  if ((longlong *)param_1[0x281] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0x281] + 0x38))();
  }
  var_string_pair_destroy(param_1 + 0x276);
  _Mtx_destroy_in_situ();
  _eh_vector_destructor_iterator_(param_1 + 0x1e4,0x20,0x1d,FUN_180722f20);
  _eh_vector_destructor_iterator_(param_1 + 0x1dd,0x18,2,FUN_1800f7bf0);
  skinning_buffers_destructor(param_1 + 0x17);
  _Mtx_destroy_in_situ();
  if ((longlong *)param_1[0xc] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xc] + 0x38))();
  }
  vector_release_pointers();
  if (param_1[4] != 0) {
    FUN_18074b280();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}




// Function: destruct_array_18
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* destruct_array_18 @ 0x1800e54c0 */

void destruct_array_18(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 8),0x18,2,FUN_1800f7bf0);
  return;
}




// Function: destruct_resource_holder
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* destruct_resource_holder @ 0x1800e5500 */

void destruct_resource_holder(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x78) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x78) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x70) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x70) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x68) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x68) + 0x38))();
  }
  vector_string_destroy();
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}




// Function: destruct_array_488
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* destruct_array_488 @ 0x1800e5590 */

void destruct_array_488(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x488,2,FUN_1800f77f0);
  return;
}




// Function: destruct_array_248
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* destruct_array_248 @ 0x1800e55c0 */

void destruct_array_248(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x248,2,FUN_1800f76d0);
  return;
}




// Function: destruct_array_4808
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* destruct_array_4808 @ 0x1800e55f0 */

void destruct_array_4808(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x4808,2,FUN_1800f79d0);
  return;
}




// Function: destruct_array_908
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* destruct_array_908 @ 0x1800e5620 */

void destruct_array_908(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x908,2,FUN_1800f7970);
  return;
}




// Function: destruct_array_50
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* destruct_array_50 @ 0x1800e5650 */

void destruct_array_50(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x50,2,FUN_1800f7790);
  return;
}




// Function: destruct_array_98
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* destruct_array_98 @ 0x1800e5680 */

void destruct_array_98(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x98,2,FUN_1800f7730);
  return;
}




// Function: release_ngx_and_shader_resources
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* release_ngx_and_shader_resources @ 0x1800e56b0 */

ulonglong release_ngx_and_shader_resources(longlong param_1)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined4 *puVar4;
  uint *puVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = *(longlong *)(param_1 + 0xf908);
  if (lVar6 != 0) {
    if (*(longlong **)(lVar6 + 0xc0) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar6 + 0xc0) + 0x10))();
      *(undefined8 *)(lVar6 + 0xc0) = 0;
    }
    if (*(char *)(lVar6 + 0xd8) != '\0') {
      ngx_wait_for_idle(lVar6);
      if (*(longlong *)(lVar6 + 0xe8) != 0) {
        NVSDK_NGX_D3D11_ReleaseFeature();
      }
      *(undefined8 *)(lVar6 + 0xe8) = 0;
      if (*(char *)(lVar6 + 0xd8) != '\0') {
        ngx_wait_for_idle(lVar6);
        if (*(longlong *)(lVar6 + 0xe8) != 0) {
          FUN_180722320(
                       "Attempt to release NGX library before features have been released!  Releasing now but should check your code."
                       );
          if (*(char *)(lVar6 + 0xd8) != '\0') {
            ngx_wait_for_idle(lVar6);
            if (*(longlong *)(lVar6 + 0xe8) != 0) {
              NVSDK_NGX_D3D11_ReleaseFeature();
            }
            *(undefined8 *)(lVar6 + 0xe8) = 0;
          }
        }
        NVSDK_NGX_D3D11_Shutdown();
        *(undefined1 *)(lVar6 + 0xd8) = 0;
      }
    }
    _Mtx_destroy_in_situ();
    FUN_18074b280(lVar6);
  }
  *(undefined8 *)(param_1 + 0xf908) = 0;
  plVar2 = *(longlong **)(param_1 + 0x1408);
  *(undefined8 *)(param_1 + 0x1408) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x1400) = 0xffffffff;
  plVar2 = *(longlong **)(param_1 + 0x1420);
  *(undefined8 *)(param_1 + 0x1420) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x1418) = 0xffffffff;
  plVar2 = *(longlong **)(param_1 + 0x1438);
  *(undefined8 *)(param_1 + 0x1438) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x1430) = 0xffffffff;
  plVar2 = *(longlong **)(param_1 + 0x1450);
  *(undefined8 *)(param_1 + 0x1450) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x1448) = 0xffffffff;
  plVar2 = *(longlong **)(param_1 + 0x1498);
  *(undefined8 *)(param_1 + 0x1498) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x1490) = 0xffffffff;
  plVar2 = *(longlong **)(param_1 + 0x1468);
  *(undefined8 *)(param_1 + 0x1468) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x1460) = 0xffffffff;
  plVar2 = *(longlong **)(param_1 + 0x1480);
  *(undefined8 *)(param_1 + 0x1480) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x1478) = 0xffffffff;
  plVar2 = *(longlong **)(param_1 + 0x1528);
  *(undefined8 *)(param_1 + 0x1528) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x1530);
  *(undefined8 *)(param_1 + 0x1530) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x1538);
  *(undefined8 *)(param_1 + 0x1538) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x1540);
  *(undefined8 *)(param_1 + 0x1540) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = *(longlong **)(param_1 + 0x1548);
  *(undefined8 *)(param_1 + 0x1548) = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x1588) = 0;
  puVar4 = (undefined4 *)(param_1 + 0x46a0);
  lVar6 = 2;
  lVar7 = 2;
  do {
    LOCK();
    *puVar4 = 0;
    UNLOCK();
    puVar4 = puVar4 + 0x1202;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar4 = (undefined4 *)(param_1 + 0xd6b8);
  lVar7 = 2;
  do {
    LOCK();
    *puVar4 = 0;
    UNLOCK();
    puVar4 = puVar4 + 0x242;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar4 = (undefined4 *)(param_1 + 0xe8d0);
  lVar7 = 2;
  do {
    LOCK();
    *puVar4 = 0;
    UNLOCK();
    puVar4 = puVar4 + 0x14;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar4 = (undefined4 *)(param_1 + 0xe978);
  lVar7 = 2;
  do {
    LOCK();
    *puVar4 = 0;
    UNLOCK();
    puVar4 = puVar4 + 0x122;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar4 = (undefined4 *)(param_1 + 0xf290);
  lVar7 = 2;
  do {
    LOCK();
    *puVar4 = 0;
    UNLOCK();
    puVar4 = puVar4 + 0x14;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar4 = (undefined4 *)(param_1 + 0xf338);
  lVar7 = 2;
  do {
    LOCK();
    *puVar4 = 0;
    UNLOCK();
    puVar4 = puVar4 + 0x26;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar4 = (undefined4 *)(param_1 + 0x1a68);
  lVar7 = 2;
  do {
    LOCK();
    *puVar4 = 0;
    UNLOCK();
    puVar4 = puVar4 + 0x122;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar4 = (undefined4 *)(param_1 + 0x3d88);
  lVar7 = 2;
  do {
    LOCK();
    *puVar4 = 0;
    UNLOCK();
    puVar4 = puVar4 + 0x122;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar4 = (undefined4 *)(param_1 + 0x23c8);
  lVar7 = 2;
  do {
    LOCK();
    *puVar4 = 0;
    UNLOCK();
    puVar4 = puVar4 + 0x92;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar4 = (undefined4 *)(param_1 + 0x2860);
  lVar7 = 2;
  do {
    LOCK();
    *puVar4 = 0;
    UNLOCK();
    puVar4 = puVar4 + 0x92;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  puVar5 = (uint *)(param_1 + 0xf470);
  do {
    LOCK();
    uVar1 = *puVar5;
    *puVar5 = 0;
    uVar3 = (ulonglong)uVar1;
    UNLOCK();
    puVar5 = puVar5 + 0x92;
    lVar6 = lVar6 + -1;
  } while (lVar6 != 0);
  plVar2 = *(longlong **)(param_1 + 0x3d00);
  *(undefined8 *)(param_1 + 0x3d00) = 0;
  if (plVar2 != (longlong *)0x0) {
    uVar3 = (**(code **)(*plVar2 + 0x38))();
  }
  return uVar3;
}




// Function: render_state_construct
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_state_construct @ 0x1800e5b10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * render_state_construct(undefined8 *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  
  uVar8 = 0;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 3;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 3;
  param_1[0xc] = 0;
  _Mtx_init_in_situ(param_1 + 0xd,2);
  _eh_vector_constructor_iterator_
            (param_1 + 0x17,0x488,2,(_func_void_void_ptr *)&LAB_1800f7cb0,FUN_1800f77f0);
  *(undefined4 *)(param_1 + 0x139) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x13a,0x128,2,(_func_void_void_ptr *)&LAB_1801e41a0,varstring_array_destroy_32);
  *(undefined4 *)(param_1 + 0x184) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x185,0x128,2,(_func_void_void_ptr *)&LAB_1801e41a0,varstring_array_destroy_32);
  *(undefined4 *)(param_1 + 0x1cf) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x1d0,8,2,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(param_1 + 0x1d2,8,2,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(param_1 + 0x1d4,8,2,ptr_holder_init_null,refcounted_release);
  param_1[0x1d6] = 0;
  param_1[0x1d7] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x1d8,8,2,ptr_holder_init_null,refcounted_release);
  param_1[0x1da] = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x1db) = 0;
  UNLOCK();
  _eh_vector_constructor_iterator_(param_1 + 0x1dd,0x18,2,FUN_180340870,FUN_1800f7bf0);
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x1e4,0x20,0x1d,FUN_180722be0,FUN_180722f20);
  FUN_1800f7490(param_1 + 0x25a);
  _Mtx_init_in_situ(param_1 + 0x26c,2);
  plVar1 = param_1 + 0x276;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[0x277] = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  param_1[0x279] = 0;
  param_1[0x277] = 0;
  *(undefined4 *)(param_1 + 0x278) = 0;
  plVar2 = param_1 + 0x27a;
  *plVar2 = (longlong)rglString_base::vftable;
  param_1[0x27b] = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  *plVar2 = (longlong)rglVarString::vftable;
  param_1[0x27d] = 0;
  param_1[0x27b] = 0;
  *(undefined4 *)(param_1 + 0x27c) = 0;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643);
  (**(code **)(*plVar2 + 0x10))(plVar2,&DAT_180a6d643);
  *(undefined4 *)(param_1 + 0x27e) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x13f4) = 0;
  *(undefined2 *)(param_1 + 0x27f) = 1;
  *(undefined1 *)((longlong)param_1 + 0x13fa) = 0;
  param_1[0x281] = 0;
  *(undefined4 *)(param_1 + 0x282) = 0;
  plVar2 = (longlong *)param_1[0x281];
  param_1[0x281] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x280) = 0xffffffff;
  param_1[0x284] = 0;
  *(undefined4 *)(param_1 + 0x285) = 0;
  plVar2 = (longlong *)param_1[0x284];
  param_1[0x284] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x283) = 0xffffffff;
  param_1[0x287] = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  plVar2 = (longlong *)param_1[0x287];
  param_1[0x287] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x286) = 0xffffffff;
  param_1[0x28a] = 0;
  *(undefined4 *)(param_1 + 0x28b) = 0;
  plVar2 = (longlong *)param_1[0x28a];
  param_1[0x28a] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x289) = 0xffffffff;
  param_1[0x28d] = 0;
  *(undefined4 *)(param_1 + 0x28e) = 0;
  plVar2 = (longlong *)param_1[0x28d];
  param_1[0x28d] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x28c) = 0xffffffff;
  param_1[0x290] = 0;
  *(undefined4 *)(param_1 + 0x291) = 0;
  plVar2 = (longlong *)param_1[0x290];
  param_1[0x290] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x28f) = 0xffffffff;
  param_1[0x293] = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  plVar2 = (longlong *)param_1[0x293];
  param_1[0x293] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x292) = 0xffffffff;
  FUN_1803358e0(param_1 + 0x295);
  param_1[0x2a5] = 0;
  param_1[0x2a6] = 0;
  param_1[0x2a7] = 0;
  param_1[0x2a8] = 0;
  param_1[0x2a9] = 0;
  param_1[0x2b2] = 0;
  param_1[0x2b3] = 0;
  param_1[0x2b4] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x2b5,8,2,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(param_1 + 0x2b7,8,2,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_(param_1 + 0x2b9,8,2,ptr_holder_init_null,refcounted_release);
  param_1[699] = 0;
  _eh_vector_constructor_iterator_(param_1 + 0x2bd,0x238,2,holder_string_ctor,FUN_180054550);
  _eh_vector_constructor_iterator_
            (param_1 + 0x34d,0x488,2,(_func_void_void_ptr *)&LAB_1800f7cb0,FUN_1800f77f0);
  *(undefined4 *)(param_1 + 0x46f) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0x100000;
  _eh_vector_constructor_iterator_
            (param_1 + 0x479,0x248,2,(_func_void_void_ptr *)&LAB_1800f7c20,FUN_1800f76d0);
  *(undefined4 *)(param_1 + 0x50b) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x50c,0x248,2,(_func_void_void_ptr *)&LAB_1800f7c20,FUN_1800f76d0);
  *(undefined4 *)(param_1 + 0x59e) = 0;
  param_1[0x7a0] = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x7b1,0x488,2,(_func_void_void_ptr *)&LAB_1800f7cb0,FUN_1800f77f0);
  *(undefined4 *)(param_1 + 0x8d3) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x8d4,0x4808,2,(_func_void_void_ptr *)&LAB_1800f7d30,FUN_1800f79d0);
  *(undefined4 *)(param_1 + 0x1ad6) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x1ad7,0x908,2,(_func_void_void_ptr *)&LAB_1800f7cf0,FUN_1800f7970);
  *(undefined4 *)(param_1 + 0x1d19) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x1d1a,0x50,2,(_func_void_void_ptr *)&LAB_1800f7c80,FUN_1800f7790);
  *(undefined4 *)(param_1 + 0x1d2e) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x1d2f,0x488,2,(_func_void_void_ptr *)&LAB_1800f7cb0,FUN_1800f77f0);
  *(undefined4 *)(param_1 + 0x1e51) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x1e52,0x50,2,(_func_void_void_ptr *)&LAB_1800f7c80,FUN_1800f7790);
  *(undefined4 *)(param_1 + 0x1e66) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x1e67,0x98,2,(_func_void_void_ptr *)&LAB_1800f7c50,FUN_1800f7730);
  *(undefined4 *)(param_1 + 0x1e8d) = 0;
  _eh_vector_constructor_iterator_
            (param_1 + 0x1e8e,0x248,2,(_func_void_void_ptr *)&LAB_1800f7c20,FUN_1800f76d0);
  *(undefined4 *)(param_1 + 0x1f20) = 0;
  param_1[0x1f21] = 0;
  *(undefined4 *)(param_1 + 1) = 0;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2cfc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2d04) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2d0c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2d14) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2d1c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2d24) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2d2c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2d34) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2d3c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2d44) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2d4c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2d54) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2d5c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2d64) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2d6c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2d74) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2d7c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2d84) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2d8c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2d94) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2d9c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2da4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2dac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2db4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2dbc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2dc4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2dcc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2dd4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2ddc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2de4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2dec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2df4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2dfc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2e04) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2e0c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2e14) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2e1c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2e24) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2e2c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2e34) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2e3c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2e44) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2e4c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2e54) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2e5c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2e64) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2e6c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2e74) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2e7c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2e84) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2e8c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2e94) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2e9c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2ea4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2eac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2eb4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2ebc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2ec4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2ecc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2ed4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2edc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2ee4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2eec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2ef4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2efc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2f04) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2f0c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2f14) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2f1c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2f24) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2f2c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2f34) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2f3c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2f44) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2f4c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2f54) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2f5c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2f64) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2f6c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2f74) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2f7c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2f84) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2f8c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2f94) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2f9c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2fa4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2fac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2fb4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2fbc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x2fc4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x2fcc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x2fd4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x2fdc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x2fe4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x2fec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x2ff4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x2ffc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3004) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x300c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3014) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x301c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3024) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x302c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3034) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x303c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3044) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x304c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3054) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x305c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3064) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x306c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3074) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x307c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3084) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x308c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3094) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x309c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x30a4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x30ac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x30b4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x30bc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x30c4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x30cc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x30d4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x30dc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x30e4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x30ec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x30f4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x30fc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3104) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x310c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3114) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x311c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3124) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x312c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3134) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x313c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3144) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x314c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3154) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x315c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3164) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x316c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3174) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x317c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3184) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x318c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3194) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x319c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x31a4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x31ac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x31b4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x31bc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x31c4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x31cc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x31d4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x31dc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x31e4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x31ec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x31f4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x31fc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3204) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x320c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3214) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x321c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3224) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x322c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3234) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x323c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3244) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x324c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3254) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x325c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3264) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x326c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3274) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x327c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3284) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x328c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3294) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x329c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x32a4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x32ac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x32b4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x32bc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x32c4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x32cc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x32d4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x32dc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x32e4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x32ec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x32f4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x32fc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3304) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x330c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3314) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x331c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3324) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x332c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3334) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x333c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3344) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x334c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3354) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x335c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3364) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x336c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3374) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x337c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3384) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x338c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3394) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x339c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x33a4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x33ac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x33b4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x33bc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x33c4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x33cc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x33d4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x33dc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x33e4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x33ec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x33f4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x33fc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3404) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x340c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3414) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x341c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3424) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x342c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3434) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x343c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3444) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x344c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3454) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x345c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3464) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x346c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3474) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x347c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3484) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x348c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3494) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x349c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x34a4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x34ac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x34b4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x34bc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x34c4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x34cc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x34d4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x34dc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x34e4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x34ec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x34f4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x34fc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3504) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x350c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3514) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x351c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3524) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x352c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3534) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x353c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3544) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x354c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3554) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x355c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3564) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x356c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3574) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x357c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3584) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x358c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3594) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x359c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x35a4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x35ac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x35b4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x35bc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x35c4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x35cc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x35d4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x35dc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x35e4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x35ec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x35f4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x35fc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3604) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x360c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3614) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x361c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3624) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x362c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3634) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x363c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3644) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x364c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3654) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x365c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3664) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x366c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3674) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x367c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3684) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x368c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3694) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x369c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x36a4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x36ac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x36b4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x36bc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x36c4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x36cc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x36d4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x36dc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x36e4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x36ec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x36f4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x36fc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3704) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x370c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3714) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x371c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3724) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x372c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3734) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x373c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3744) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x374c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3754) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x375c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3764) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x376c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3774) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x377c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3784) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x378c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3794) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x379c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x37a4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x37ac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x37b4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x37bc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x37c4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x37cc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x37d4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x37dc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x37e4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x37ec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x37f4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x37fc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3804) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x380c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3814) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x381c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3824) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x382c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3834) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x383c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3844) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x384c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3854) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x385c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3864) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x386c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3874) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x387c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3884) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x388c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3894) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x389c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x38a4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x38ac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x38b4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x38bc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x38c4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x38cc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x38d4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x38dc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x38e4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x38ec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x38f4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x38fc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3904) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x390c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3914) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x391c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3924) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x392c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3934) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x393c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3944) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x394c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3954) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x395c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3964) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x396c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3974) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x397c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3984) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x398c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3994) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x399c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x39a4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x39ac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x39b4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x39bc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x39c4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x39cc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x39d4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x39dc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x39e4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x39ec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x39f4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x39fc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3a04) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3a0c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3a14) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x3a1c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3a24) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x3a2c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3a34) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x3a3c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3a44) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3a4c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3a54) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x3a5c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3a64) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x3a6c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3a74) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x3a7c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3a84) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3a8c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3a94) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x3a9c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3aa4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x3aac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3ab4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x3abc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3ac4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3acc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3ad4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x3adc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3ae4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x3aec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3af4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x3afc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3b04) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3b0c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3b14) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x3b1c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3b24) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x3b2c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3b34) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x3b3c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3b44) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3b4c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3b54) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x3b5c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3b64) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x3b6c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3b74) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x3b7c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3b84) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3b8c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3b94) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x3b9c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3ba4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x3bac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3bb4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x3bbc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3bc4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3bcc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3bd4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x3bdc) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3be4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x3bec) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3bf4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x3bfc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3c04) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3c0c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3c14) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x3c1c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3c24) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x3c2c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3c34) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x3c3c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3c44) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3c4c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3c54) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x3c5c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3c64) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x3c6c) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3c74) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x3c7c) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3c84) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3c8c) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3c94) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae269c,_UNK_180ae2698);
  *(ulonglong *)((longlong)param_1 + 0x3c9c) = CONCAT44(_UNK_180ae2694,DAT_180ae2690);
  *(undefined8 *)((longlong)param_1 + 0x3ca4) = uVar3;
  uVar3 = CONCAT44(_UNK_180ae26ac,_UNK_180ae26a8);
  *(ulonglong *)((longlong)param_1 + 0x3cac) = CONCAT44(_UNK_180ae26a4,_DAT_180ae26a0);
  *(undefined8 *)((longlong)param_1 + 0x3cb4) = uVar3;
  uVar3 = _UNK_180ae2678;
  *(undefined8 *)((longlong)param_1 + 0x3cbc) = _DAT_180ae2670;
  *(undefined8 *)((longlong)param_1 + 0x3cc4) = uVar3;
  uVar3 = _UNK_180ae2688;
  *(undefined8 *)((longlong)param_1 + 0x3ccc) = _DAT_180ae2680;
  *(undefined8 *)((longlong)param_1 + 0x3cd4) = uVar3;
  uVar6 = _UNK_180ae269c;
  uVar5 = _UNK_180ae2698;
  uVar4 = _UNK_180ae2694;
  *(undefined4 *)((longlong)param_1 + 0x3cdc) = DAT_180ae2690;
  *(undefined4 *)(param_1 + 0x79c) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x3ce4) = uVar5;
  *(undefined4 *)(param_1 + 0x79d) = uVar6;
  uVar6 = _UNK_180ae26ac;
  uVar5 = _UNK_180ae26a8;
  uVar4 = _UNK_180ae26a4;
  *(undefined4 *)((longlong)param_1 + 0x3cec) = _DAT_180ae26a0;
  *(undefined4 *)(param_1 + 0x79e) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x3cf4) = uVar5;
  *(undefined4 *)(param_1 + 0x79f) = uVar6;
  *(undefined4 *)(param_1 + 0x59f) = 0;
  *(undefined4 *)(param_1 + 0x2aa) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1354) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x26a) = 0;
  *(undefined2 *)((longlong)param_1 + 0x1554) = 0;
  lVar7 = DAT_180d91da8;
  *(undefined4 *)(param_1 + 0x2ab) = *(undefined4 *)(DAT_180d91da8 + 0x460);
  *(undefined4 *)((longlong)param_1 + 0x155c) = *(undefined4 *)(lVar7 + 0x4d0);
  *(undefined4 *)(param_1 + 0x26b) = 0;
  if ((longlong)*(int *)(param_1 + 0x470) != 0) {
    uVar8 = crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)*(int *)(param_1 + 0x470) * 4,0xc);
  }
  param_1[0x471] = uVar8;
  *(undefined1 *)(param_1 + 0x1e3) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1557) = 0;
  param_1[0x2ac] = 0;
  param_1[0x2af] = 0;
  param_1[0x2b0] = 0;
  param_1[0x2ad] = 0;
  *(undefined4 *)(param_1 + 0x2ae) = 0;
  param_1[0x34b] = 0;
  param_1[0x34c] = 0;
  plVar2 = (longlong *)param_1[0x7a0];
  param_1[0x7a0] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = (longlong *)param_1[0x2a5];
  param_1[0x2a5] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = (longlong *)param_1[0x2a6];
  param_1[0x2a6] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = (longlong *)param_1[0x2a7];
  param_1[0x2a7] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = (longlong *)param_1[0x2a8];
  param_1[0x2a8] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar2 = (longlong *)param_1[0x2a9];
  param_1[0x2a9] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(undefined4 *)(param_1 + 700) = 0;
  param_1[0x34b] = 0;
  param_1[0x34c] = 0;
  plVar2 = (longlong *)param_1[0xc];
  param_1[0xc] = 0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return param_1;
}




// Function: node_priority_less
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* node_priority_less @ 0x1800e7290 */

undefined4 node_priority_less(longlong param_1,longlong param_2)

{
  return CONCAT31((int3)((uint)*(int *)(param_2 + 0xea44) >> 8),
                  *(int *)(param_1 + 0xea44) < *(int *)(param_2 + 0xea44));
}




// Function: collect_scene_nodes_for_draw
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* collect_scene_nodes_for_draw @ 0x1800e72a0 */

void collect_scene_nodes_for_draw(undefined8 param_1,longlong param_2,longlong *param_3)

{
  bool bVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  void *pvVar5;
  int iVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong local_res10;
  
  plVar10 = (longlong *)(param_2 + ((longlong)*(int *)(param_2 + 0x16a60) + 0x1d4c) * 8);
  plVar11 = (longlong *)(param_2 + 60000);
  local_res10 = param_2;
  if (plVar11 != plVar10) {
    iVar6 = 0;
    lVar9 = (longlong)plVar10 - (longlong)plVar11 >> 3;
    for (lVar3 = lVar9; lVar3 != 0; lVar3 = lVar3 >> 1) {
      iVar6 = iVar6 + 1;
    }
    array8_comp_qsort(plVar11,plVar10,(longlong)(iVar6 + -1) * 2);
    if (lVar9 < 0x1d) {
      FUN_1800f9d10(plVar11,plVar10);
    }
    else {
      plVar8 = (longlong *)(param_2 + 0xeb40);
      FUN_1800f9d10(plVar11,plVar8);
      for (; plVar8 != plVar10; plVar8 = plVar8 + 1) {
        lVar3 = *plVar8;
        plVar4 = plVar8 + -1;
        cVar2 = node_priority_less(lVar3,*plVar4);
        plVar7 = plVar8;
        while (cVar2 != '\0') {
          lVar9 = *plVar4;
          plVar4 = plVar4 + -1;
          *plVar7 = lVar9;
          plVar7 = plVar7 + -1;
          cVar2 = node_priority_less(lVar3,*plVar4);
        }
        *plVar7 = lVar3;
      }
    }
  }
  bVar1 = false;
  iVar6 = 0;
  do {
    if (*(int *)(param_2 + 0x16a60) <= iVar6) {
      if (!bVar1) {
        vector_push_back(param_3,&local_res10);
      }
      return;
    }
    lVar3 = *plVar11;
    if ((-1 < *(int *)(lVar3 + 0xea44)) && (!bVar1)) {
      plVar10 = (longlong *)param_3[1];
      bVar1 = true;
      if (plVar10 < (longlong *)param_3[2]) {
        param_3[1] = (longlong)(plVar10 + 1);
        *plVar10 = local_res10;
      }
      else {
        plVar8 = (longlong *)*param_3;
        lVar9 = (longlong)plVar10 - (longlong)plVar8 >> 3;
        if (lVar9 == 0) {
          lVar9 = 1;
LAB_1800e7420:
          plVar4 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 8,(char)param_3[3]);
          plVar8 = (longlong *)*param_3;
          plVar10 = (longlong *)param_3[1];
        }
        else {
          lVar9 = lVar9 * 2;
          if (lVar9 != 0) goto LAB_1800e7420;
          plVar4 = (longlong *)0x0;
        }
        plVar7 = plVar4;
        if (plVar8 != plVar10) {
          pvVar5 = memmove(plVar4,plVar8,(longlong)plVar10 - (longlong)plVar8);
          plVar7 = (longlong *)((longlong)pvVar5 + ((longlong)plVar10 - (longlong)plVar8 >> 3) * 8);
        }
        *plVar7 = local_res10;
        if (*param_3 != 0) {
          FUN_18074b280();
        }
        *param_3 = (longlong)plVar4;
        param_3[2] = (longlong)(plVar4 + lVar9);
        param_3[1] = (longlong)(plVar7 + 1);
      }
    }
    collect_scene_nodes_for_draw(param_1,lVar3,param_3);
    iVar6 = iVar6 + 1;
    plVar11 = plVar11 + 1;
  } while( true );
}




// Function: submit_render_thread_blocking
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* submit_render_thread_blocking @ 0x1800e74f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void submit_render_thread_blocking(void)

{
  longlong lVar1;
  longlong local_30 [2];
  undefined1 *local_20;
  code *local_18;
  
  lVar1 = DAT_180d91d18;
  if (*(int *)(DAT_180d91d18 + 8) == 0) {
    thread_exit_cleanup(DAT_180d8dce8);
    local_20 = &LAB_1800fa120;
    local_18 = FUN_1800f9ff0;
    local_30[0] = lVar1;
    render_thread_run_blocking(local_30);
  }
  else if (*(int *)(DAT_180d91d18 + 8) == 2) {
    *(undefined4 *)(DAT_180d91d18 + 8) = 1;
  }
  if (_DAT_00000010 != (longlong *)0x0) {
    (**(code **)(*_DAT_00000010 + 0x18))();
  }
                    /* WARNING: Could not recover jumptable at 0x0001800e757e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(_DAT_00000000 + 0x30))(0);
  return;
}




// Function: alloc_frame_render_context
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* alloc_frame_render_context @ 0x1800e7590 */

longlong alloc_frame_render_context(void)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  uint *puVar7;
  int iVar8;
  ulonglong uVar9;
  uint *puVar10;
  bool bVar11;
  
  lVar2 = DAT_180d91d18;
  lVar5 = DAT_180d91d18 + 0x3d88;
  puVar7 = (uint *)((longlong)*(int *)(DAT_180d91d18 + 0x4698) * 0x488 + lVar5);
  LOCK();
  uVar1 = *puVar7;
  *puVar7 = *puVar7 + 1;
  UNLOCK();
  uVar3 = uVar1 >> 4;
  uVar9 = (ulonglong)uVar3;
  pcVar6 = (char *)((longlong)puVar7 + uVar9 + 0x408);
  puVar10 = puVar7 + (ulonglong)uVar3 * 2 + 2;
  do {
    iVar8 = (int)uVar9;
    if (*(longlong *)puVar10 == 0) {
      lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x183300,0x25);
      LOCK();
      bVar11 = *(longlong *)(puVar7 + (longlong)iVar8 * 2 + 2) == 0;
      if (bVar11) {
        *(longlong *)(puVar7 + (longlong)iVar8 * 2 + 2) = lVar4;
      }
      UNLOCK();
      if (bVar11) {
        FUN_1800f91c0(puVar7,iVar8 << 4);
        LOCK();
        *(undefined1 *)((longlong)iVar8 + 0x408 + (longlong)puVar7) = 0;
        UNLOCK();
      }
      else {
        if (lVar4 != 0) {
          FUN_18074b280();
        }
        do {
        } while (*pcVar6 != '\0');
      }
    }
    else {
      do {
      } while (*pcVar6 != '\0');
    }
    pcVar6 = pcVar6 + 1;
    uVar9 = (ulonglong)(iVar8 + 1);
    puVar10 = puVar10 + 2;
  } while ((longlong)(pcVar6 + (-0x408 - (longlong)puVar7)) <= (longlong)(ulonglong)uVar3);
  lVar5 = *(longlong *)
           ((longlong)*(int *)(lVar2 + 0x4698) * 0x488 + lVar5 + 8 + (ulonglong)uVar3 * 8) +
          (ulonglong)(uVar1 - (uVar1 & 0xfffffff0)) * 0x18330;
  FUN_180283db0(lVar5);
  lVar2 = DAT_180d91da8;
  *(bool *)(lVar5 + 0xea50) = *(int *)(DAT_180d91da8 + 0x5b0) != -1;
  *(float *)(lVar5 + 0xea58) = (float)*(int *)(lVar2 + 0xe0) * DAT_180b272bc + DAT_180b27370;
  *(undefined4 *)(lVar5 + 0xea4c) = *(undefined4 *)(lVar2 + 0x700);
  *(undefined4 *)(lVar5 + 0xea54) = *(undefined4 *)(lVar2 + 0xaf0);
  return lVar5;
}




// Function: thread_local_pool_cleanup
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* thread_local_pool_cleanup @ 0x1800e7730 */

void thread_local_pool_cleanup(void)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  longlong *plVar6;
  uint uVar7;
  ulonglong uVar9;
  ulonglong uVar8;
  
  lVar3 = DAT_180d91d18;
  thread_exit_cleanup(DAT_180d8dce8);
  uVar9 = 0;
  plVar6 = (longlong *)((longlong)*(int *)(lVar3 + 0xd6b0) * 0x4808 + lVar3 + 0x46a8);
  uVar5 = uVar9;
  do {
    if (*plVar6 == 0) break;
    puVar4 = (undefined8 *)(*plVar6 + 0x1e0);
    uVar8 = uVar9;
    do {
      lVar1 = puVar4[-1];
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined4 *)(puVar4 + 2) = 0xc;
      if (lVar1 != 0) {
        FUN_18074b280();
      }
      plVar2 = (longlong *)puVar4[-5];
      puVar4[-5] = 0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      puVar4 = puVar4 + 0x68;
    } while (uVar7 < 0x200);
    uVar5 = uVar5 + 1;
    plVar6 = plVar6 + 1;
  } while ((longlong)uVar5 < 0x800);
  uVar7 = *(int *)(lVar3 + 0xd6b0) + 1U & 0x80000001;
  if ((int)uVar7 < 0) {
    uVar7 = (uVar7 - 1 | 0xfffffffe) + 1;
  }
  plVar6 = (longlong *)(lVar3 + 0x46a8 + (longlong)(int)uVar7 * 0x4808);
  uVar5 = uVar9;
  do {
    if (*plVar6 == 0) {
      return;
    }
    puVar4 = (undefined8 *)(*plVar6 + 0x1e0);
    uVar8 = uVar9;
    do {
      lVar3 = puVar4[-1];
      puVar4[-1] = 0;
      *puVar4 = 0;
      puVar4[1] = 0;
      *(undefined4 *)(puVar4 + 2) = 0xc;
      if (lVar3 != 0) {
        FUN_18074b280();
      }
      plVar2 = (longlong *)puVar4[-5];
      puVar4[-5] = 0;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))();
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      puVar4 = puVar4 + 0x68;
    } while (uVar7 < 0x200);
    uVar5 = uVar5 + 1;
    plVar6 = plVar6 + 1;
  } while ((longlong)uVar5 < 0x800);
  return;
}




// Function: slab_pool_acquire_slot_0
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* slab_pool_acquire_slot_0 @ 0x1800e7960 */

longlong slab_pool_acquire_slot_0(void)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  uint *puVar7;
  int iVar8;
  ulonglong uVar9;
  uint *puVar10;
  bool bVar11;
  
  lVar2 = DAT_180d91d18;
  lVar5 = DAT_180d91d18 + 0x46a0;
  puVar7 = (uint *)((longlong)*(int *)(DAT_180d91d18 + 0xd6b0) * 0x4808 + lVar5);
  LOCK();
  uVar1 = *puVar7;
  *puVar7 = *puVar7 + 1;
  UNLOCK();
  uVar3 = uVar1 >> 9;
  uVar9 = (ulonglong)uVar3;
  pcVar6 = (char *)((longlong)puVar7 + uVar9 + 0x4008);
  puVar10 = puVar7 + (ulonglong)uVar3 * 2 + 2;
  do {
    iVar8 = (int)uVar9;
    if (*(longlong *)puVar10 == 0) {
      lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x68000,0x25);
      LOCK();
      bVar11 = *(longlong *)(puVar7 + (longlong)iVar8 * 2 + 2) == 0;
      if (bVar11) {
        *(longlong *)(puVar7 + (longlong)iVar8 * 2 + 2) = lVar4;
      }
      UNLOCK();
      if (bVar11) {
        FUN_1800f8f30(puVar7,iVar8 << 9);
        LOCK();
        *(undefined1 *)((longlong)iVar8 + 0x4008 + (longlong)puVar7) = 0;
        UNLOCK();
      }
      else {
        if (lVar4 != 0) {
          FUN_18074b280();
        }
        do {
        } while (*pcVar6 != '\0');
      }
    }
    else {
      do {
      } while (*pcVar6 != '\0');
    }
    pcVar6 = pcVar6 + 1;
    uVar9 = (ulonglong)(iVar8 + 1);
    puVar10 = puVar10 + 2;
  } while ((longlong)(pcVar6 + (-0x4008 - (longlong)puVar7)) <= (longlong)(ulonglong)uVar3);
  return *(longlong *)
          ((longlong)*(int *)(lVar2 + 0xd6b0) * 0x4808 + lVar5 + 8 + (ulonglong)uVar3 * 8) +
         (ulonglong)(uVar1 - (uVar1 & 0xfffffe00)) * 0x340;
}




// Function: slab_pool_acquire_slot_1
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* slab_pool_acquire_slot_1 @ 0x1800e7aa0 */

longlong slab_pool_acquire_slot_1(void)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  char *pcVar6;
  uint *puVar7;
  int iVar8;
  ulonglong uVar9;
  uint *puVar10;
  bool bVar11;
  
  lVar2 = DAT_180d91d18;
  lVar5 = DAT_180d91d18 + 0xe8d0;
  puVar7 = (uint *)((longlong)*(int *)(DAT_180d91d18 + 0xe970) * 0x50 + lVar5);
  LOCK();
  uVar1 = *puVar7;
  *puVar7 = *puVar7 + 1;
  UNLOCK();
  uVar3 = uVar1 >> 9;
  uVar9 = (ulonglong)uVar3;
  pcVar6 = (char *)((longlong)puVar7 + uVar9 + 0x48);
  puVar10 = puVar7 + (ulonglong)uVar3 * 2 + 2;
  do {
    iVar8 = (int)uVar9;
    if (*(longlong *)puVar10 == 0) {
      lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x60000,0x25);
      LOCK();
      bVar11 = *(longlong *)(puVar7 + (longlong)iVar8 * 2 + 2) == 0;
      if (bVar11) {
        *(longlong *)(puVar7 + (longlong)iVar8 * 2 + 2) = lVar4;
      }
      UNLOCK();
      if (bVar11) {
        FUN_1800f8d40(puVar7,iVar8 << 9);
        LOCK();
        *(undefined1 *)((longlong)iVar8 + 0x48 + (longlong)puVar7) = 0;
        UNLOCK();
      }
      else {
        if (lVar4 != 0) {
          FUN_18074b280();
        }
        do {
        } while (*pcVar6 != '\0');
      }
    }
    else {
      do {
      } while (*pcVar6 != '\0');
    }
    pcVar6 = pcVar6 + 1;
    uVar9 = (ulonglong)(iVar8 + 1);
    puVar10 = puVar10 + 2;
  } while ((longlong)(pcVar6 + (-0x48 - (longlong)puVar7)) <= (longlong)(ulonglong)uVar3);
  return *(longlong *)((longlong)*(int *)(lVar2 + 0xe970) * 0x50 + lVar5 + 8 + (ulonglong)uVar3 * 8)
         + (ulonglong)(uVar1 - (uVar1 & 0xfffffe00)) * 0x300;
}




// Function: slab_pool_acquire_slot_2
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* slab_pool_acquire_slot_2 @ 0x1800e7be0 */

longlong slab_pool_acquire_slot_2(void)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  int iVar9;
  ulonglong uVar10;
  uint *puVar11;
  longlong lVar12;
  uint *puVar13;
  bool bVar14;
  
  lVar3 = DAT_180d91d18;
  lVar12 = DAT_180d91d18 + 0xf338;
  puVar11 = (uint *)((longlong)*(int *)(DAT_180d91d18 + 0xf468) * 0x98 + lVar12);
  LOCK();
  uVar2 = *puVar11;
  *puVar11 = *puVar11 + 1;
  UNLOCK();
  uVar4 = uVar2 >> 9;
  uVar10 = (ulonglong)uVar4;
  pcVar8 = (char *)((longlong)puVar11 + uVar10 + 0x88);
  puVar13 = puVar11 + (ulonglong)uVar4 * 2 + 2;
  do {
    iVar9 = (int)uVar10;
    if (*(longlong *)puVar13 == 0) {
      lVar6 = crash_write_memory_dump_core(DAT_180d9d9a8,0x21000,0x25);
      LOCK();
      bVar14 = *(longlong *)(puVar11 + (longlong)iVar9 * 2 + 2) == 0;
      if (bVar14) {
        *(longlong *)(puVar11 + (longlong)iVar9 * 2 + 2) = lVar6;
      }
      UNLOCK();
      if (bVar14) {
        uVar5 = iVar9 * 0x200;
        iVar1 = uVar5 + 0x200;
        for (; (int)uVar5 < iVar1; uVar5 = uVar5 + 1) {
          lVar6 = *(longlong *)(puVar11 + (ulonglong)(uVar5 >> 9) * 2 + 2);
          lVar7 = (longlong)(int)(uVar5 + (uVar5 >> 9) * -0x200) * 0x108;
          *(undefined1 *)(lVar6 + lVar7) = 0;
          *(undefined8 *)(lVar6 + 0x100 + lVar7) = 0xffffffffffffffff;
        }
        LOCK();
        *(undefined1 *)((longlong)iVar9 + 0x88 + (longlong)puVar11) = 0;
        UNLOCK();
      }
      else {
        if (lVar6 != 0) {
          FUN_18074b280();
        }
        do {
        } while (*pcVar8 != '\0');
      }
    }
    else {
      do {
      } while (*pcVar8 != '\0');
    }
    pcVar8 = pcVar8 + 1;
    uVar10 = (ulonglong)(iVar9 + 1);
    puVar13 = puVar13 + 2;
  } while ((longlong)(pcVar8 + (-0x88 - (longlong)puVar11)) <= (longlong)(ulonglong)uVar4);
  return *(longlong *)
          ((longlong)*(int *)(lVar3 + 0xf468) * 0x98 + lVar12 + 8 + (ulonglong)uVar4 * 8) +
         (ulonglong)(uVar2 - (uVar2 & 0xfffffe00)) * 0x108;
}




// Function: render_texture_pool_swap
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_texture_pool_swap @ 0x1800e7d60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_texture_pool_swap(longlong param_1,longlong *param_2,undefined8 param_3)

{
  char cVar1;
  longlong *plVar2;
  char *_Src;
  longlong lVar3;
  undefined1 auStack_108 [32];
  undefined4 local_e8;
  longlong *local_e0;
  longlong *local_d8;
  undefined8 local_d0;
  undefined **local_c8;
  char *local_c0;
  undefined4 local_b8;
  char local_b0 [136];
  ulonglong local_28;
  
  local_d0 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_108;
  local_e8 = 0;
  local_c8 = rglConstString<128>::vftable;
  local_c0 = local_b0;
  local_b0[0] = '\0';
  local_b8 = *(undefined4 *)(param_1 + 0x10);
  _Src = "";
  if (*(char **)(param_1 + 8) != (char *)0x0) {
    _Src = *(char **)(param_1 + 8);
  }
  strcpy_s(local_b0,0x80,_Src);
  lVar3 = *param_2;
  if (((lVar3 != 0) && (cVar1 = render_state_key_equal(lVar3 + 0x108,param_3), cVar1 != '\0')) &&
     (*(int *)(lVar3 + 0x388) != 0)) {
    return;
  }
  plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_d8,&local_c8,param_3);
  local_e8 = 1;
  lVar3 = *plVar2;
  *plVar2 = 0;
  local_e0 = (longlong *)*param_2;
  *param_2 = lVar3;
  if (local_e0 != (longlong *)0x0) {
    (**(code **)(*local_e0 + 0x38))();
  }
  local_e8 = 0;
  if (local_d8 != (longlong *)0x0) {
    (**(code **)(*local_d8 + 0x38))();
  }
  return;
}




// Function: depth_texture_pool_swap
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* depth_texture_pool_swap @ 0x1800e7eb0 */

void depth_texture_pool_swap(float param_1,longlong *param_2,int *param_3)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 in_RCX;
  longlong *local_res20;
  
  lVar1 = *param_2;
  if ((((((lVar1 == 0) || (*(int *)(lVar1 + 0x140) != *param_3)) ||
        (*(int *)(lVar1 + 0x144) != param_3[1])) ||
       ((*(int *)(lVar1 + 0x148) != param_3[2] || (*(int *)(lVar1 + 0x14c) != param_3[3])))) ||
      ((param_1 = (float)param_3[4], param_1 != *(float *)(lVar1 + 0x150) ||
       ((*(char *)(lVar1 + 0x154) != (char)param_3[5] ||
        (*(char *)(lVar1 + 0x157) != *(char *)((longlong)param_3 + 0x17))))))) ||
     ((*(char *)(lVar1 + 0x156) != *(char *)((longlong)param_3 + 0x16) ||
      (*(int *)(lVar1 + 0x388) == 0)))) {
    plVar2 = (longlong *)depth_texture_pool_acquire(param_1,&local_res20,in_RCX,param_3,0xfffffffffffffffe);
    lVar1 = *plVar2;
    *plVar2 = 0;
    plVar2 = (longlong *)*param_2;
    *param_2 = lVar1;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x38))();
    }
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x38))();
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001800e7f8e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Thrd_id();
  return;
}




// Function: render_target_pool_swap_fmt
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_target_pool_swap_fmt @ 0x1800e7fa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_target_pool_swap_fmt(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4,
                  undefined1 param_5,undefined8 param_6,undefined4 param_7)

{
  longlong lVar1;
  longlong *plVar2;
  char *_Src;
  undefined1 auStack_158 [32];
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
  longlong *local_f8;
  longlong *local_f0;
  undefined8 local_e8;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_e8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  lVar1 = *param_2;
  if ((((lVar1 == 0) || (*(short *)(lVar1 + 0x32c) != 0x80)) || (*(short *)(lVar1 + 0x32e) != 0x80))
     || ((*(int *)(lVar1 + 0x324) != 0x1f || (*(int *)(lVar1 + 0x388) == 0)))) {
    local_100 = (longlong *)*param_2;
    *param_2 = 0;
    if (local_100 != (longlong *)0x0) {
      (**(code **)(*local_100 + 0x38))();
    }
    local_12c = 1;
    local_113 = 0x1000001;
    local_104 = 0;
    local_138 = 0x80;
    local_134 = 0x80;
    local_130 = 6;
    local_128 = 0x1f;
    local_114 = param_5;
    local_124 = DAT_180ae2660;
    uStack_120 = DAT_180ae2664;
    uStack_11c = DAT_180ae2668;
    uStack_118 = _UNK_180ae266c;
    local_108 = param_7;
    local_d8 = rglConstString<128>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = *(undefined4 *)(param_1 + 0x10);
    _Src = "";
    if (*(char **)(param_1 + 8) != (char *)0x0) {
      _Src = *(char **)(param_1 + 8);
    }
    strcpy_s(local_c0,0x80,_Src);
    plVar2 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_f0,&local_d8,&local_138);
    lVar1 = *plVar2;
    *plVar2 = 0;
    local_f8 = (longlong *)*param_2;
    *param_2 = lVar1;
    if (local_f8 != (longlong *)0x0) {
      (**(code **)(*local_f8 + 0x38))();
    }
    if (local_f0 != (longlong *)0x0) {
      (**(code **)(*local_f0 + 0x38))();
    }
  }
  return;
}




// Function: render_sao_upsample_pass
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_sao_upsample_pass @ 0x1800e8150 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_sao_upsample_pass(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  longlong *plVar3;
  bool bVar4;
  bool bVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 uVar12;
  uint uVar13;
  longlong *plVar14;
  undefined1 auStack_2e8 [32];
  undefined4 local_2c8;
  undefined4 local_2c0;
  undefined4 local_2b8;
  undefined ***local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined **local_288;
  undefined1 *local_280;
  undefined4 local_278;
  undefined1 local_270 [72];
  undefined **local_228;
  undefined1 *local_220;
  undefined4 local_218;
  undefined1 local_210 [72];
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
  
  local_290 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2e8;
  plVar10 = (longlong *)0x0;
  local_2b8 = 0;
  local_2b0 = &local_228;
  local_228 = rglConstString<64>::vftable;
  local_220 = local_210;
  local_218 = 0;
  local_210[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_228,&DAT_180ae6678);
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_228);
  lVar7 = *(longlong *)(param_2 + 0xe9d0);
  plVar11 = plVar10;
  if (lVar7 == 0) goto LAB_1800e856b;
  if ((ulonglong)(*(longlong *)(lVar7 + 0x58) - *(longlong *)(lVar7 + 0x50) >> 3) < 2) {
    plVar11 = (longlong *)0x0;
    if ((lVar7 == 0) ||
       ((*(longlong *)(lVar7 + 0x58) - *(longlong *)(lVar7 + 0x50) & 0xfffffffffffffff8U) != 0x30))
    {
LAB_1800e856b:
      bVar4 = false;
    }
    else {
      local_1c8 = rglConstString<64>::vftable;
      local_1c0 = local_1b0;
      local_1b0[0] = '\0';
      local_1b8 = 0xc;
      strcpy_s(local_1b0,0x40,"sao_upsample");
      plVar11 = (longlong *)0x1;
      local_2b8 = 1;
      lVar7 = FUN_180321320(lVar7,&local_1c8);
      if (lVar7 == 0) goto LAB_1800e856b;
      bVar4 = true;
    }
    if (plVar11 != (longlong *)0x0) {
      local_2b8 = 0;
      local_1c8 = rglString_base::vftable;
    }
    bVar5 = false;
    if (!bVar4) {
      if ((*(int *)(param_2 + 0x4e50) == 0) && (*(longlong *)(param_2 + 0xe7a8) == 0))
      goto LAB_1800e8a6d;
      FUN_180320460(*(undefined8 *)(param_2 + 0xe9d0),param_2,0);
      FUN_180321260(*(undefined8 *)(param_2 + 0xe9d0),param_2);
      render_depth_chain_init(*(undefined8 *)(param_2 + 0xe9d0),param_2);
      *(undefined1 *)(param_1 + 0x1350) = 1;
      lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      if ((*(longlong *)(lVar7 + 0x8518) != 0) ||
         ((*(int *)(lVar7 + 35000) != -1 || (*(int *)(lVar7 + 0x8ab8) != 0x10)))) {
        local_2b0 = (undefined ***)0x0;
        (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
                  (*(longlong **)(lVar7 + 0x8420),0x18,1,&local_2b0);
        *(undefined8 *)(lVar7 + 0x8518) = 0;
        *(undefined4 *)(lVar7 + 35000) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x8ab8) = 0x10;
        *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
      }
      lVar8 = DAT_180d91cf8;
      lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      uVar12 = *(undefined8 *)(lVar7 + 0x83d8);
      plVar11 = *(longlong **)(lVar7 + 0x8410);
      *(undefined8 *)(lVar7 + 0x8410) = 0;
      FUN_1802e0a80(*(undefined8 *)(lVar8 + 0x1cd8),1);
      plVar10 = (longlong *)**(undefined8 **)(*(longlong *)(param_2 + 0xe9d0) + 0x50);
      local_2c8 = 0xffffffff;
      (**(code **)(*plVar10 + 0x48))(plVar10,0,param_2,0);
      *(undefined1 *)(param_1 + 0x1350) = 0;
      goto LAB_1800e8a0e;
    }
    lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar7 + 0x8518) != 0) || (*(int *)(lVar7 + 35000) != -1)) ||
       (*(int *)(lVar7 + 0x8ab8) != 0x10)) {
      local_298 = 0;
      (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
                (*(longlong **)(lVar7 + 0x8420),0x18,1,&local_298);
      *(undefined8 *)(lVar7 + 0x8518) = 0;
      *(undefined4 *)(lVar7 + 35000) = 0xffffffff;
      *(undefined4 *)(lVar7 + 0x8ab8) = 0x10;
      *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
    }
    uVar12 = *(undefined8 *)(param_2 + 0xe9d0);
    local_168 = rglConstString<64>::vftable;
    local_160 = local_150;
    local_150[0] = '\0';
    local_158 = 0xc;
    strcpy_s(local_150,0x40,"sao_upsample");
    lVar8 = FUN_180321320(uVar12,&local_168);
    lVar7 = *(longlong *)(*(longlong *)(lVar8 + 0x428) + 0x1d8);
    if (lVar7 == 0) {
      lVar7 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(*(longlong *)(lVar8 + 0x428) + 0x340) =
           (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    local_168 = rglString_base::vftable;
    uVar12 = *(undefined8 *)(param_2 + 0xe9d0);
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 0xc;
    strcpy_s(local_90,0x40,"sao_upsample");
    lVar8 = FUN_180321320(uVar12,&local_a8);
    if (*(longlong *)(lVar8 + 0x448) != 0) {
      uVar12 = *(undefined8 *)(param_2 + 0xe9d0);
      local_108 = rglConstString<64>::vftable;
      local_100 = local_f0;
      local_f0[0] = '\0';
      local_f8 = 9;
      strcpy_s(local_f0,0x40,"sao_blury");
      local_2b8 = 2;
      bVar5 = true;
      lVar9 = FUN_180321320(uVar12,&local_108);
      lVar8 = *(longlong *)(*(longlong *)(lVar9 + 0x448) + 0x1e0);
      if (lVar8 != 0) {
        if (DAT_180d91cf0 != 0) {
          *(longlong *)(*(longlong *)(lVar9 + 0x448) + 0x340) =
               (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
        }
        plVar10 = (longlong *)(lVar8 + 0x10);
      }
    }
    if (bVar5) {
      local_2b8 = 0;
      local_108 = rglString_base::vftable;
    }
    local_a8 = rglString_base::vftable;
    lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    uVar12 = *(undefined8 *)(lVar8 + 0x83d8);
    plVar11 = *(longlong **)(lVar8 + 0x8410);
    FUN_1802dd790(lVar8,0,lVar7);
    plVar14 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar10 != (longlong *)0x0) && (*plVar10 != 0)) {
      (**(code **)(*plVar14 + 0x70))(plVar14,*plVar10,4);
    }
    lVar7 = DAT_180d91cf8;
    plVar14[0x1082] = (longlong)plVar10;
    FUN_1802e0a80(*(undefined8 *)(lVar7 + 0x1cd8),1);
    if (*(int *)(DAT_180d91da8 + 0x540) == 1) {
      local_2c0 = 0;
      local_2c8 = 0;
      FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0xffffffff,DAT_180b26e1c);
    }
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,uVar12);
    plVar10 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar11 != (longlong *)0x0) && (*plVar11 != 0)) {
      (**(code **)(*plVar10 + 0x70))(plVar10,*plVar11,2);
    }
    lVar7 = DAT_180d91cf8;
    plVar10[0x1082] = (longlong)plVar11;
  }
  else {
    FUN_180320460(lVar7,param_2,0);
    FUN_180321260(*(undefined8 *)(param_2 + 0xe9d0),param_2);
    render_depth_chain_init(*(undefined8 *)(param_2 + 0xe9d0),param_2);
    *(undefined1 *)(param_1 + 0x1350) = 1;
    render_update_projection_constants();
    lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar7 + 0x8518) != 0) || (*(int *)(lVar7 + 35000) != -1)) ||
       (*(int *)(lVar7 + 0x8ab8) != 0x10)) {
      local_2a8 = 0;
      (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
                (*(longlong **)(lVar7 + 0x8420),0x18,1,&local_2a8);
      *(undefined8 *)(lVar7 + 0x8518) = 0;
      *(undefined4 *)(lVar7 + 35000) = 0xffffffff;
      *(undefined4 *)(lVar7 + 0x8ab8) = 0x10;
      *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
    }
    lVar8 = DAT_180d91cf8;
    lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    uVar12 = *(undefined8 *)(lVar7 + 0x83d8);
    plVar11 = *(longlong **)(lVar7 + 0x8410);
    puVar1 = *(undefined8 **)(*(longlong *)(param_2 + 0xe9d0) + 0x50);
    if ((*(longlong *)(*(longlong *)(param_2 + 0xe9d0) + 0x58) - (longlong)puVar1 &
        0xfffffffffffffff8U) == 8) {
      plVar10 = (longlong *)*puVar1;
      local_2c8 = 0xffffffff;
      (**(code **)(*plVar10 + 0x48))(plVar10,0,param_2,0);
    }
    else {
      *(undefined8 *)(lVar7 + 0x8410) = 0;
      FUN_1802e0a80(*(undefined8 *)(lVar8 + 0x1cd8),1);
      uVar2 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
      uVar6 = render_create_auto_depth_stencil(param_2);
      local_2c8 = 0xffffffff;
      FUN_1802dfd60(uVar2,0x21,uVar6);
      lVar7 = *(longlong *)(param_2 + 0xe9d0);
      plVar14 = plVar10;
      if (*(longlong *)(lVar7 + 0x58) - *(longlong *)(lVar7 + 0x50) >> 3 != 0) {
        do {
          plVar3 = *(longlong **)((longlong)plVar10 + *(longlong *)(lVar7 + 0x50));
          local_2c8 = 0xffffffff;
          (**(code **)(*plVar3 + 0x48))(plVar3,0,param_2,0);
          uVar13 = (int)plVar14 + 1;
          plVar10 = plVar10 + 1;
          lVar7 = *(longlong *)(param_2 + 0xe9d0);
          plVar14 = (longlong *)(ulonglong)uVar13;
        } while ((ulonglong)(longlong)(int)uVar13 <
                 (ulonglong)(*(longlong *)(lVar7 + 0x58) - *(longlong *)(lVar7 + 0x50) >> 3));
      }
      lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      if (((*(longlong *)(lVar7 + 0x8560) != 0) || (*(int *)(lVar7 + 0x88dc) != -1)) ||
         (*(int *)(lVar7 + 0x8adc) != 0x20)) {
        local_2a0 = 0;
        (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x218))
                  (*(longlong **)(lVar7 + 0x8420),0x21,1,&local_2a0);
        *(undefined8 *)(lVar7 + 0x8560) = 0;
        *(undefined4 *)(lVar7 + 0x88dc) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x8adc) = 0x20;
        *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
      }
    }
    FUN_1803211f0(*(undefined8 *)(param_2 + 0xe9d0));
    *(undefined1 *)(param_1 + 0x1350) = 0;
    if (0 < *(int *)(param_2 + 0x52d8)) {
      local_2b0 = &local_288;
      local_288 = rglConstString<64>::vftable;
      local_280 = local_270;
      local_278 = 0;
      local_270[0] = 0;
      (*(code *)rglConstString<64>::vftable[2])(&local_288,"visible negative light meshes");
      FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_288);
      render_sao_upsample_blur(param_1,param_2);
      FUN_18030a520(&local_288);
    }
LAB_1800e8a0e:
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,uVar12);
    plVar10 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar11 != (longlong *)0x0) && (*plVar11 != 0)) {
      (**(code **)(*plVar10 + 0x70))(plVar10,*plVar11,2);
    }
    lVar7 = DAT_180d91cf8;
    plVar10[0x1082] = (longlong)plVar11;
  }
  FUN_1802e0a80(*(undefined8 *)(lVar7 + 0x1cd8),1);
LAB_1800e8a6d:
  FUN_18030a520(&local_228);
  return;
}




// Function: render_handle_water_refraction
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_handle_water_refraction @ 0x1800e8aa0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_handle_water_refraction(longlong param_1,longlong param_2,longlong param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_158 [32];
  undefined4 local_138;
  undefined1 local_128 [4];
  undefined4 local_124;
  uint local_120;
  uint local_11c;
  undefined4 local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined1 local_fc;
  undefined8 local_fb;
  undefined4 local_f0;
  undefined1 local_ec;
  longlong *local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [136];
  ulonglong local_38;
  
  local_e0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  local_124 = 0;
  if (((*(byte *)(param_3 + 0x1be8) & 0x20) != 0) && (*(char *)(param_3 + 0xea48) == '\0')) {
    profile_format_label(local_128,"handle_refraction");
    uVar2 = *(uint *)(*(longlong *)(*(longlong *)(param_2 + 0x280) + 0x1e8) + 0x1588);
    if (((uVar2 & 0x10) != 0) && (*(longlong *)(param_3 + 0xe968) != 0)) {
      local_138 = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x16,*(longlong *)(param_3 + 0xe968),
                    0x10);
    }
    if (((*(longlong *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) != 0) &&
        ((char)uVar2 < '\0')) ||
       (((*(uint *)(param_2 + 0x31c) & 0x400) != 0 && ((uVar2 >> 8 & 1) != 0)))) {
      if (*(ulonglong *)(param_3 + 0xe9b0) != (ulonglong)*(uint *)(param_1 + 0x2cf8)) {
        *(ulonglong *)(param_3 + 0xe9b0) = (ulonglong)*(uint *)(param_1 + 0x2cf8);
        lVar4 = render_create_screen_render_target(param_3);
        uVar1 = *(ushort *)(lVar4 + 0x32c);
        lVar5 = render_create_screen_render_target(param_3);
        lVar4 = *(longlong *)(param_3 + 0xe9a8);
        if (lVar4 == 0) {
          local_118 = 1;
          local_114 = 1;
          local_10c = _DAT_180b281f0;
          uStack_108 = _UNK_180b281f4;
          uStack_104 = _UNK_180b281f8;
          uStack_100 = _UNK_180b281fc;
          local_fb = 1;
          local_fc = 0;
          local_f0 = 0xffffffff;
          local_ec = 0;
          local_120 = (uint)uVar1;
          local_11c = (uint)*(ushort *)(lVar5 + 0x32e);
          lVar4 = render_create_screen_render_target(param_3);
          local_110 = *(undefined4 *)(lVar4 + 0x324);
          local_d8 = rglConstString<128>::vftable;
          local_d0 = local_c0;
          local_c0[0] = '\0';
          local_c8 = 0x17;
          strcpy_s(local_c0,0x80,"water_refraction_rt_pre");
          uVar6 = render_texture_pool_acquire(DAT_180d91db8,&local_e8,&local_d8,&local_120);
          local_124 = 1;
          smart_ptr_swap_release(param_3 + 0xe9a8,uVar6);
          local_124 = 0;
          if (local_e8 != (longlong *)0x0) {
            (**(code **)(*local_e8 + 0x38))();
          }
          local_d8 = rglString_base::vftable;
          lVar4 = *(longlong *)(param_3 + 0xe9a8);
        }
        if (*(char *)(lVar4 + 0x38c) != '\0') {
          uVar6 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
          uVar3 = *(undefined8 *)(param_3 + 0xe9a8);
          uVar7 = render_create_screen_render_target(param_3);
          FUN_1802e1020(uVar6,uVar7,uVar3);
        }
      }
      if ((*(longlong *)(param_3 + 0xe9a8) != 0) &&
         (*(char *)(*(longlong *)(param_3 + 0xe9a8) + 0x38c) != '\0')) {
        *(undefined8 *)(param_2 + 0x48) = *(undefined8 *)(param_3 + 0xe9a8);
        *(undefined8 *)(param_2 + 0x50) = *(undefined8 *)(param_3 + 0xe6f0);
        local_138 = 0xffffffff;
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),9,*(undefined8 *)(param_3 + 0xe9a8));
      }
    }
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  return;
}




// Function: render_water_mesh_pass
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_water_mesh_pass @ 0x1800e8d90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_water_mesh_pass(longlong param_1,longlong param_2,char param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  char *pcVar10;
  longlong lVar11;
  undefined8 uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  undefined8 uVar17;
  longlong *plVar18;
  char *pcVar19;
  longlong *plVar20;
  longlong lVar21;
  undefined8 *puVar22;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_a38 [32];
  undefined4 local_a18;
  char local_a08 [8];
  undefined ***local_a00;
  undefined1 local_9f8;
  undefined1 local_9f7;
  undefined1 local_9f6 [6];
  longlong local_9f0;
  longlong *local_9e8;
  undefined **local_9e0;
  char *local_9d8;
  undefined4 local_9d0;
  undefined8 local_9c8;
  undefined8 local_9c0;
  longlong *local_9b8;
  undefined8 local_9b0;
  undefined8 local_9a8;
  undefined8 local_9a0;
  undefined8 local_998;
  undefined8 local_990;
  undefined8 local_988;
  undefined8 local_980;
  undefined8 local_978;
  undefined2 local_970;
  undefined1 local_96e;
  undefined1 local_96d;
  undefined4 local_96c;
  undefined4 local_968;
  undefined2 local_964;
  undefined1 local_962;
  undefined1 local_961;
  undefined4 local_960;
  undefined8 local_95c;
  undefined8 local_954;
  undefined8 local_94c;
  undefined4 local_944;
  undefined4 local_940;
  undefined4 local_93c;
  uint local_938;
  uint local_934;
  undefined4 local_930;
  undefined4 local_92c;
  undefined4 local_928;
  undefined1 local_924;
  undefined2 local_923;
  undefined1 local_921;
  undefined4 local_920;
  longlong *local_918;
  undefined8 local_910;
  undefined8 local_908;
  longlong *local_900;
  undefined4 uStack_8f8;
  undefined4 uStack_8f4;
  uint local_8f0;
  uint local_8ec;
  undefined4 local_8e8;
  undefined4 local_8e4;
  undefined4 local_8e0;
  undefined4 local_8dc;
  undefined4 uStack_8d8;
  undefined4 uStack_8d4;
  undefined4 uStack_8d0;
  undefined1 local_8cc;
  undefined8 local_8cb;
  undefined4 local_8c0;
  undefined1 local_8bc;
  undefined8 local_8b8;
  longlong *local_8b0;
  undefined8 local_8a0;
  longlong *local_898;
  undefined8 local_890;
  undefined4 uStack_888;
  undefined4 uStack_884;
  undefined4 local_880;
  undefined8 local_878;
  undefined **local_870;
  undefined8 local_868;
  undefined4 local_860;
  undefined8 local_858;
  undefined4 local_850;
  undefined4 uStack_84c;
  undefined4 uStack_848;
  undefined4 uStack_844;
  undefined8 local_840;
  undefined8 local_838;
  undefined **local_830 [13];
  undefined **local_7c8;
  undefined1 *local_7c0;
  undefined4 local_7b8;
  undefined1 local_7b0 [72];
  undefined **local_768;
  undefined1 *local_760;
  undefined4 local_758;
  undefined1 local_750 [72];
  undefined **local_708;
  undefined1 *local_700;
  undefined4 local_6f8;
  undefined1 local_6f0 [72];
  undefined **local_6a8;
  undefined1 *local_6a0;
  undefined4 local_698;
  undefined1 local_690 [72];
  undefined **local_648;
  undefined1 *local_640;
  undefined4 local_638;
  undefined1 local_630 [72];
  undefined **local_5e8;
  char *local_5e0;
  undefined4 local_5d8;
  char local_5d0 [72];
  undefined **local_588;
  char *local_580;
  undefined4 local_578;
  char local_570 [136];
  undefined **local_4e8;
  char *local_4e0;
  undefined4 local_4d8;
  char local_4d0 [136];
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  undefined4 local_428;
  undefined4 uStack_424;
  undefined4 uStack_420;
  undefined4 uStack_41c;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  undefined4 uStack_3e0;
  undefined4 uStack_3dc;
  undefined8 local_3d8;
  undefined8 uStack_3d0;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  undefined8 uStack_3b0;
  undefined4 local_3a8;
  undefined4 uStack_3a4;
  undefined4 uStack_3a0;
  undefined4 uStack_39c;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined4 local_328;
  undefined4 uStack_324;
  undefined4 uStack_320;
  undefined4 uStack_31c;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined4 uStack_2e0;
  undefined4 uStack_2dc;
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined4 local_2a8;
  undefined4 uStack_2a4;
  undefined4 uStack_2a0;
  undefined4 uStack_29c;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined4 local_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_838 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_a38;
  uVar17 = 0;
  local_9f0 = param_1;
  profile_format_label(&local_9f8,"Render Water Mesh");
  local_9e0 = rglVarString::vftable;
  local_9c8 = 0;
  local_9d8 = (char *)0x0;
  local_9d0 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *pcVar10 = '\0';
  local_9d8 = pcVar10;
  uVar8 = FUN_18074b310(pcVar10);
  uVar6 = s_render_water_mesh_180ae66d0._12_4_;
  uVar5 = s_render_water_mesh_180ae66d0._8_4_;
  uVar9 = s_render_water_mesh_180ae66d0._4_4_;
  *(undefined4 *)pcVar10 = s_render_water_mesh_180ae66d0._0_4_;
  *(undefined4 *)(pcVar10 + 4) = uVar9;
  *(undefined4 *)(pcVar10 + 8) = uVar5;
  *(undefined4 *)(pcVar10 + 0xc) = uVar6;
  *(undefined2 *)(pcVar10 + 0x10) = s_render_water_mesh_180ae66d0._16_2_;
  local_9d0 = 0x11;
  local_9c8._0_4_ = uVar8;
  if (param_3 != '\0') {
    if (uVar8 < 0x18) {
      local_a18 = CONCAT31(local_a18._1_3_,0x13);
      pcVar10 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar10,0x18,0x10);
      local_9d8 = pcVar10;
      local_9c8._0_4_ = FUN_18074b310(pcVar10);
    }
    *(undefined4 *)(pcVar10 + 0x11) = DAT_180ae670c;
    *(undefined2 *)(pcVar10 + 0x15) = DAT_180ae6710;
    pcVar10[0x17] = DAT_180ae6712;
    local_9d0 = 0x17;
  }
  pcVar19 = "";
  if (pcVar10 != (char *)0x0) {
    pcVar19 = pcVar10;
  }
  local_a00 = &local_648;
  local_648 = rglConstString<64>::vftable;
  local_640 = local_630;
  local_638 = 0;
  local_630[0] = 0;
  if (pcVar19 != (char *)0x0) {
    (*(code *)rglConstString<64>::vftable[2])(&local_648);
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_648);
  }
  if (param_3 == '\0') {
    lVar16 = *(longlong *)(param_2 + 0x84e0);
  }
  else {
    lVar16 = *(longlong *)(param_2 + 0x84d8);
  }
  profile_format_label(&local_9f7);
  if (((lVar16 == 0) || (*(longlong *)(param_2 + 0x17660) == 0)) ||
     (*(longlong *)(param_2 + 0x176a0) == 0)) {
    local_8a0 = 0;
    plVar18 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar18 + 0x40))(plVar18,0x44,1,&local_8a0);
    local_8b8 = 0;
    plVar18 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    puVar22 = &local_8b8;
  }
  else {
    memset(&local_448,0,0x400);
    plVar18 = DAT_180d91cf0;
    if (*(char *)(param_2 + 0x17b18) != '\0') {
      local_448 = *(undefined8 *)(param_2 + 0x17718);
      uStack_440 = *(undefined8 *)(param_2 + 0x17720);
      local_438 = *(undefined8 *)(param_2 + 0x17728);
      uStack_430 = *(undefined8 *)(param_2 + 0x17730);
      local_428 = *(undefined4 *)(param_2 + 0x17738);
      uStack_424 = *(undefined4 *)(param_2 + 0x1773c);
      uStack_420 = *(undefined4 *)(param_2 + 0x17740);
      uStack_41c = *(undefined4 *)(param_2 + 0x17744);
      local_418 = *(undefined8 *)(param_2 + 0x17748);
      uStack_410 = *(undefined8 *)(param_2 + 0x17750);
    }
    if (*(char *)(param_2 + 0x17b19) != '\0') {
      local_408 = *(undefined8 *)(param_2 + 0x17758);
      uStack_400 = *(undefined8 *)(param_2 + 0x17760);
      local_3f8 = *(undefined8 *)(param_2 + 0x17768);
      uStack_3f0 = *(undefined8 *)(param_2 + 0x17770);
      local_3e8 = *(undefined4 *)(param_2 + 0x17778);
      uStack_3e4 = *(undefined4 *)(param_2 + 0x1777c);
      uStack_3e0 = *(undefined4 *)(param_2 + 0x17780);
      uStack_3dc = *(undefined4 *)(param_2 + 0x17784);
      local_3d8 = *(undefined8 *)(param_2 + 0x17788);
      uStack_3d0 = *(undefined8 *)(param_2 + 0x17790);
    }
    if (*(char *)(param_2 + 0x17b1a) != '\0') {
      local_3c8 = *(undefined8 *)(param_2 + 0x17798);
      uStack_3c0 = *(undefined8 *)(param_2 + 0x177a0);
      local_3b8 = *(undefined8 *)(param_2 + 0x177a8);
      uStack_3b0 = *(undefined8 *)(param_2 + 0x177b0);
      local_3a8 = *(undefined4 *)(param_2 + 0x177b8);
      uStack_3a4 = *(undefined4 *)(param_2 + 0x177bc);
      uStack_3a0 = *(undefined4 *)(param_2 + 0x177c0);
      uStack_39c = *(undefined4 *)(param_2 + 0x177c4);
      local_398 = *(undefined8 *)(param_2 + 0x177c8);
      uStack_390 = *(undefined8 *)(param_2 + 0x177d0);
    }
    if (*(char *)(param_2 + 0x17b1b) != '\0') {
      local_388 = *(undefined8 *)(param_2 + 0x177d8);
      uStack_380 = *(undefined8 *)(param_2 + 0x177e0);
      local_378 = *(undefined8 *)(param_2 + 0x177e8);
      uStack_370 = *(undefined8 *)(param_2 + 0x177f0);
      local_368 = *(undefined4 *)(param_2 + 0x177f8);
      uStack_364 = *(undefined4 *)(param_2 + 0x177fc);
      uStack_360 = *(undefined4 *)(param_2 + 0x17800);
      uStack_35c = *(undefined4 *)(param_2 + 0x17804);
      local_358 = *(undefined8 *)(param_2 + 0x17808);
      uStack_350 = *(undefined8 *)(param_2 + 0x17810);
    }
    if (*(char *)(param_2 + 0x17b1c) != '\0') {
      local_348 = *(undefined8 *)(param_2 + 0x17818);
      uStack_340 = *(undefined8 *)(param_2 + 0x17820);
      local_338 = *(undefined8 *)(param_2 + 0x17828);
      uStack_330 = *(undefined8 *)(param_2 + 0x17830);
      local_328 = *(undefined4 *)(param_2 + 0x17838);
      uStack_324 = *(undefined4 *)(param_2 + 0x1783c);
      uStack_320 = *(undefined4 *)(param_2 + 0x17840);
      uStack_31c = *(undefined4 *)(param_2 + 0x17844);
      local_318 = *(undefined8 *)(param_2 + 0x17848);
      uStack_310 = *(undefined8 *)(param_2 + 0x17850);
    }
    if (*(char *)(param_2 + 0x17b1d) != '\0') {
      local_308 = *(undefined8 *)(param_2 + 0x17858);
      uStack_300 = *(undefined8 *)(param_2 + 0x17860);
      local_2f8 = *(undefined8 *)(param_2 + 0x17868);
      uStack_2f0 = *(undefined8 *)(param_2 + 0x17870);
      local_2e8 = *(undefined4 *)(param_2 + 0x17878);
      uStack_2e4 = *(undefined4 *)(param_2 + 0x1787c);
      uStack_2e0 = *(undefined4 *)(param_2 + 0x17880);
      uStack_2dc = *(undefined4 *)(param_2 + 0x17884);
      local_2d8 = *(undefined8 *)(param_2 + 0x17888);
      uStack_2d0 = *(undefined8 *)(param_2 + 0x17890);
    }
    if (*(char *)(param_2 + 0x17b1e) != '\0') {
      local_2c8 = *(undefined8 *)(param_2 + 0x17898);
      uStack_2c0 = *(undefined8 *)(param_2 + 0x178a0);
      local_2b8 = *(undefined8 *)(param_2 + 0x178a8);
      uStack_2b0 = *(undefined8 *)(param_2 + 0x178b0);
      local_2a8 = *(undefined4 *)(param_2 + 0x178b8);
      uStack_2a4 = *(undefined4 *)(param_2 + 0x178bc);
      uStack_2a0 = *(undefined4 *)(param_2 + 0x178c0);
      uStack_29c = *(undefined4 *)(param_2 + 0x178c4);
      local_298 = *(undefined8 *)(param_2 + 0x178c8);
      uStack_290 = *(undefined8 *)(param_2 + 0x178d0);
    }
    if (*(char *)(param_2 + 0x17b1f) != '\0') {
      local_288 = *(undefined8 *)(param_2 + 0x178d8);
      uStack_280 = *(undefined8 *)(param_2 + 0x178e0);
      local_278 = *(undefined8 *)(param_2 + 0x178e8);
      uStack_270 = *(undefined8 *)(param_2 + 0x178f0);
      local_268 = *(undefined4 *)(param_2 + 0x178f8);
      uStack_264 = *(undefined4 *)(param_2 + 0x178fc);
      uStack_260 = *(undefined4 *)(param_2 + 0x17900);
      uStack_25c = *(undefined4 *)(param_2 + 0x17904);
      local_258 = *(undefined8 *)(param_2 + 0x17908);
      uStack_250 = *(undefined8 *)(param_2 + 0x17910);
    }
    if (*(char *)(param_2 + 0x17b20) != '\0') {
      local_248 = *(undefined8 *)(param_2 + 0x17918);
      uStack_240 = *(undefined8 *)(param_2 + 0x17920);
      local_238 = *(undefined8 *)(param_2 + 0x17928);
      uStack_230 = *(undefined8 *)(param_2 + 0x17930);
      local_228 = *(undefined4 *)(param_2 + 0x17938);
      uStack_224 = *(undefined4 *)(param_2 + 0x1793c);
      uStack_220 = *(undefined4 *)(param_2 + 0x17940);
      uStack_21c = *(undefined4 *)(param_2 + 0x17944);
      local_218 = *(undefined8 *)(param_2 + 0x17948);
      uStack_210 = *(undefined8 *)(param_2 + 0x17950);
    }
    if (*(char *)(param_2 + 0x17b21) != '\0') {
      local_208 = *(undefined8 *)(param_2 + 0x17958);
      uStack_200 = *(undefined8 *)(param_2 + 0x17960);
      local_1f8 = *(undefined8 *)(param_2 + 0x17968);
      uStack_1f0 = *(undefined8 *)(param_2 + 0x17970);
      local_1e8 = *(undefined4 *)(param_2 + 0x17978);
      uStack_1e4 = *(undefined4 *)(param_2 + 0x1797c);
      uStack_1e0 = *(undefined4 *)(param_2 + 0x17980);
      uStack_1dc = *(undefined4 *)(param_2 + 0x17984);
      local_1d8 = *(undefined8 *)(param_2 + 0x17988);
      uStack_1d0 = *(undefined8 *)(param_2 + 0x17990);
    }
    if (*(char *)(param_2 + 0x17b22) != '\0') {
      local_1c8 = *(undefined8 *)(param_2 + 0x17998);
      uStack_1c0 = *(undefined8 *)(param_2 + 0x179a0);
      local_1b8 = *(undefined8 *)(param_2 + 0x179a8);
      uStack_1b0 = *(undefined8 *)(param_2 + 0x179b0);
      local_1a8 = *(undefined4 *)(param_2 + 0x179b8);
      uStack_1a4 = *(undefined4 *)(param_2 + 0x179bc);
      uStack_1a0 = *(undefined4 *)(param_2 + 0x179c0);
      uStack_19c = *(undefined4 *)(param_2 + 0x179c4);
      local_198 = *(undefined8 *)(param_2 + 0x179c8);
      uStack_190 = *(undefined8 *)(param_2 + 0x179d0);
    }
    if (*(char *)(param_2 + 0x17b23) != '\0') {
      local_188 = *(undefined8 *)(param_2 + 0x179d8);
      uStack_180 = *(undefined8 *)(param_2 + 0x179e0);
      local_178 = *(undefined8 *)(param_2 + 0x179e8);
      uStack_170 = *(undefined8 *)(param_2 + 0x179f0);
      local_168 = *(undefined4 *)(param_2 + 0x179f8);
      uStack_164 = *(undefined4 *)(param_2 + 0x179fc);
      uStack_160 = *(undefined4 *)(param_2 + 0x17a00);
      uStack_15c = *(undefined4 *)(param_2 + 0x17a04);
      local_158 = *(undefined8 *)(param_2 + 0x17a08);
      uStack_150 = *(undefined8 *)(param_2 + 0x17a10);
    }
    if (*(char *)(param_2 + 0x17b24) != '\0') {
      local_148 = *(undefined8 *)(param_2 + 0x17a18);
      uStack_140 = *(undefined8 *)(param_2 + 0x17a20);
      local_138 = *(undefined8 *)(param_2 + 0x17a28);
      uStack_130 = *(undefined8 *)(param_2 + 0x17a30);
      local_128 = *(undefined4 *)(param_2 + 0x17a38);
      uStack_124 = *(undefined4 *)(param_2 + 0x17a3c);
      uStack_120 = *(undefined4 *)(param_2 + 0x17a40);
      uStack_11c = *(undefined4 *)(param_2 + 0x17a44);
      local_118 = *(undefined8 *)(param_2 + 0x17a48);
      uStack_110 = *(undefined8 *)(param_2 + 0x17a50);
    }
    if (*(char *)(param_2 + 0x17b25) != '\0') {
      local_108 = *(undefined8 *)(param_2 + 0x17a58);
      uStack_100 = *(undefined8 *)(param_2 + 0x17a60);
      local_f8 = *(undefined8 *)(param_2 + 0x17a68);
      uStack_f0 = *(undefined8 *)(param_2 + 0x17a70);
      local_e8 = *(undefined4 *)(param_2 + 0x17a78);
      uStack_e4 = *(undefined4 *)(param_2 + 0x17a7c);
      uStack_e0 = *(undefined4 *)(param_2 + 0x17a80);
      uStack_dc = *(undefined4 *)(param_2 + 0x17a84);
      local_d8 = *(undefined8 *)(param_2 + 0x17a88);
      uStack_d0 = *(undefined8 *)(param_2 + 0x17a90);
    }
    if (*(char *)(param_2 + 0x17b26) != '\0') {
      local_c8 = *(undefined8 *)(param_2 + 0x17a98);
      uStack_c0 = *(undefined8 *)(param_2 + 0x17aa0);
      local_b8 = *(undefined8 *)(param_2 + 0x17aa8);
      uStack_b0 = *(undefined8 *)(param_2 + 0x17ab0);
      local_a8 = *(undefined4 *)(param_2 + 0x17ab8);
      uStack_a4 = *(undefined4 *)(param_2 + 0x17abc);
      uStack_a0 = *(undefined4 *)(param_2 + 0x17ac0);
      uStack_9c = *(undefined4 *)(param_2 + 0x17ac4);
      local_98 = *(undefined8 *)(param_2 + 0x17ac8);
      uStack_90 = *(undefined8 *)(param_2 + 0x17ad0);
    }
    if (*(char *)(param_2 + 0x17b27) != '\0') {
      local_88 = *(undefined8 *)(param_2 + 0x17ad8);
      uStack_80 = *(undefined8 *)(param_2 + 0x17ae0);
      local_78 = *(undefined8 *)(param_2 + 97000);
      uStack_70 = *(undefined8 *)(param_2 + 0x17af0);
      local_68 = *(undefined4 *)(param_2 + 0x17af8);
      uStack_64 = *(undefined4 *)(param_2 + 0x17afc);
      uStack_60 = *(undefined4 *)(param_2 + 0x17b00);
      uStack_5c = *(undefined4 *)(param_2 + 0x17b04);
      local_58 = *(undefined8 *)(param_2 + 0x17b08);
      uStack_50 = *(undefined8 *)(param_2 + 0x17b10);
    }
    lVar11 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar13 = *(longlong *)(param_1 + 0xe88);
    local_910 = uVar17;
    if ((lVar13 != 0) &&
       (*(undefined4 *)(lVar13 + 0x174) = *(undefined4 *)((longlong)DAT_180d91cf0 + 0x28c),
       lVar13 != -0x10)) {
      *(undefined4 *)(lVar13 + 0x174) = *(undefined4 *)((longlong)plVar18 + 0x28c);
      local_910 = *(undefined8 *)(lVar13 + 0x18);
    }
    plVar18 = *(longlong **)(lVar11 + 0x8420);
    (**(code **)(*plVar18 + 0x1f8))(plVar18,0x44,1,&local_910);
    plVar18 = *(longlong **)(lVar11 + 0x8420);
    (**(code **)(*plVar18 + 0x40))(plVar18,0x44,1,&local_910);
    FUN_1802e1810(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(param_2 + 0x17660),
                  &local_448,0x800);
    plVar18 = DAT_180d91cf0;
    lVar11 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar13 = *(longlong *)(param_2 + 0x17660);
    if ((lVar13 != 0) &&
       (*(undefined4 *)(lVar13 + 0x174) = *(undefined4 *)((longlong)DAT_180d91cf0 + 0x28c),
       lVar13 != -0x10)) {
      *(undefined4 *)(lVar13 + 0x174) = *(undefined4 *)((longlong)plVar18 + 0x28c);
      uVar17 = *(undefined8 *)(lVar13 + 0x18);
    }
    plVar18 = *(longlong **)(lVar11 + 0x8420);
    local_908 = uVar17;
    (**(code **)(*plVar18 + 0x1f8))(plVar18,0x42,1,&local_908);
    plVar18 = *(longlong **)(lVar11 + 0x8420);
    puVar22 = &local_908;
  }
  (**(code **)(*plVar18 + 0x40))(plVar18,0x42,1,puVar22);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  lVar11 = *(longlong *)(param_2 + 0x17650);
  if (lVar11 != 0) {
    uVar17 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    gpu_device_lock_buffer_4(uVar17,lVar11,param_2 + 0x17be0,0x70);
    FUN_1802e08e0(uVar17,0xc,0x33,lVar11);
  }
  lVar11 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (((*(longlong *)(lVar11 + 0x84a8) != 0) || (*(int *)(lVar11 + 0x8880) != -1)) ||
     (*(int *)(lVar11 + 0x8a80) != 0x13)) {
    local_9c0 = 0;
    (**(code **)(**(longlong **)(lVar11 + 0x8420) + 200))
              (*(longlong **)(lVar11 + 0x8420),10,1,&local_9c0);
    (**(code **)(**(longlong **)(lVar11 + 0x8420) + 0x1f8))
              (*(longlong **)(lVar11 + 0x8420),10,1,&local_9c0);
    (**(code **)(**(longlong **)(lVar11 + 0x8420) + 0x40))
              (*(longlong **)(lVar11 + 0x8420),10,1,&local_9c0);
    *(undefined8 *)(lVar11 + 0x84a8) = 0;
    *(undefined4 *)(lVar11 + 0x8880) = 0xffffffff;
    *(undefined4 *)(lVar11 + 0x8a80) = 0x13;
    *(int *)(lVar11 + 0x82d4) = *(int *)(lVar11 + 0x82d4) + 1;
  }
  lVar11 = 0;
  if (param_3 == '\0') {
    if (lVar16 != 0) {
      profile_format_label(local_9f6,"shaded");
      puVar4 = rglConstString<64>::vftable[2];
      local_a00 = &local_768;
      local_768 = rglConstString<64>::vftable;
      local_760 = local_750;
      local_758 = 0;
      local_750[0] = 0;
      (*(code *)rglConstString<64>::vftable[2])(&local_768,"shaded");
      FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_768);
      lVar13 = DAT_180d91cf8;
      *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
      FUN_1802e0a80(*(undefined8 *)(lVar13 + 0x1cd8),1);
      local_a00 = &local_6a8;
      local_6a8 = rglConstString<64>::vftable;
      local_6a0 = local_690;
      local_698 = 0;
      local_690[0] = 0;
      (*(code *)puVar4)(&local_6a8,"Alpha Blended Forward Meshes");
      FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_6a8);
      render_handle_water_refraction(param_1,lVar16,param_2);
      lVar21 = render_create_auto_depth_stencil(param_2);
      lVar13 = *(longlong *)(param_2 + 0xe970);
      if (lVar13 == 0) {
        lVar13 = render_create_auto_depth_stencil(param_2);
      }
      uVar17 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
      lVar14 = render_create_screen_render_target(param_2);
      iVar3 = *(int *)(param_2 + 0x8578);
      if (*(longlong *)(lVar14 + 0x1d8) != 0) {
        if (DAT_180d91cf0 != (longlong *)0x0) {
          *(longlong *)(lVar14 + 0x340) = (longlong)*(int *)((longlong)DAT_180d91cf0 + 0x28c);
        }
        lVar11 = (longlong)(int)((uint)*(byte *)(lVar14 + 0x335) * iVar3) * 0x10 +
                 *(longlong *)(lVar14 + 0x1d8);
      }
      FUN_1802dd790(uVar17,0,lVar11);
      lVar11 = DAT_180d91cf8;
      plVar18 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
      plVar20 = *(longlong **)(lVar13 + 0x1e0);
      if (plVar20 != (longlong *)0x0) {
        if (DAT_180d91cf0 != (longlong *)0x0) {
          *(longlong *)(lVar13 + 0x340) = (longlong)*(int *)((longlong)DAT_180d91cf0 + 0x28c);
        }
        if (*plVar20 != 0) {
          (**(code **)(*plVar18 + 0x70))(plVar18,*plVar20,2);
          lVar11 = DAT_180d91cf8;
        }
      }
      plVar18[0x1082] = (longlong)plVar20;
      FUN_1802e0a80(*(undefined8 *)(lVar11 + 0x1cd8),1);
      *(undefined4 *)(lVar16 + 0xc4) = 1;
      lVar11 = render_create_screen_render_target(param_2);
      *(undefined4 *)(lVar16 + 0xa4) = *(undefined4 *)(lVar11 + 0x324);
      *(undefined2 *)(lVar16 + 0x91) = 0x201;
      *(undefined1 *)(lVar16 + 0x90) = 0;
      if (lVar21 == 0) {
        uVar9 = 0x1b;
      }
      else {
        uVar9 = *(undefined4 *)(lVar21 + 0x324);
      }
      *(undefined4 *)(lVar16 + 0xa0) = uVar9;
      *(undefined8 *)(lVar16 + 0x48) = *(undefined8 *)(param_2 + 0xe9a8);
      *(longlong *)(lVar16 + 0x50) = lVar21;
      lVar11 = *(longlong *)(param_2 + 0x17b50 + (longlong)*(int *)(param_2 + 0x17bd0) * 8);
      if (lVar11 == 0) {
        uVar17 = resource_get_plain_alpha_texture();
        *(undefined8 *)(lVar16 + 0x58) = uVar17;
      }
      else {
        *(longlong *)(lVar16 + 0x58) = lVar11;
      }
      local_a18 = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0xe,*(undefined8 *)(param_2 + 0x176a0));
      gpu_device_lock_buffer_1802e0f30(local_9f0,lVar16,param_2);
      lVar16 = DAT_180d91cf8;
      *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
      FUN_1802e0a80(*(undefined8 *)(lVar16 + 0x1cd8),1);
      local_5e8 = rglConstString<64>::vftable;
      local_5e0 = local_5d0;
      local_5d0[0] = '\0';
      local_5d8 = 0x11;
      strcpy_s(local_5d0,0x40,"underwater_volume");
      resource_find_shader_warn(DAT_180d91db8,&local_9e8,&local_5e8,1);
      local_5e8 = rglString_base::vftable;
      if (((*(char *)(param_2 + 0xea48) == '\0') && (local_9e8 != (longlong *)0x0)) &&
         (*(char *)(*DAT_180d91cf0 + 0x93c) != '\0')) {
        local_a00 = &local_7c8;
        local_7c8 = rglConstString<64>::vftable;
        local_7c0 = local_7b0;
        local_7b8 = 0;
        local_7b0[0] = 0;
        (*(code *)rglConstString<64>::vftable[2])(&local_7c8,"underwater");
        FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_7c8);
        if ((*(longlong *)(param_2 + 0xe9a8) != 0) &&
           (pcVar10 = local_9d8, *(char *)(*(longlong *)(param_2 + 0xe9a8) + 0x38c) != '\0')) {
          uVar17 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
          uVar12 = *(undefined8 *)(param_2 + 0xe9a8);
          uVar15 = render_create_screen_render_target(param_2);
          FUN_1802e1020(uVar17,uVar15,uVar12);
          pcVar10 = local_9d8;
        }
        uVar17 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
        uVar12 = render_create_screen_render_target(param_2);
        uVar12 = skeleton_matrix_at(uVar12,*(undefined4 *)(param_2 + 0x8578),0);
        FUN_1802dd790(uVar17,0,uVar12);
        lVar16 = DAT_180d91cf8;
        *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
        FUN_1802e0a80(*(undefined8 *)(lVar16 + 0x1cd8),1);
        local_a18 = 0xffffffff;
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,*(undefined8 *)(param_2 + 0xe9a8),
                      0x10);
        local_a18 = 0xffffffff;
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,lVar21);
        local_a18 = 0xffffffff;
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,lVar13);
        lVar16 = *(longlong *)(param_2 + 0x17690);
        if (lVar16 == 0) {
          lVar16 = resource_get_plain_alpha_texture();
        }
        local_a18 = 0xffffffff;
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),3,lVar16);
        lVar16 = *(longlong *)(param_2 + 0x17698);
        if (lVar16 == 0) {
          lVar16 = resource_get_plain_alpha_texture();
        }
        local_a18 = 0xffffffff;
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4,lVar16,0x10);
        local_a18 = 0xffffffff;
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),6,*(undefined8 *)(param_2 + 0xe6f0),
                      0x10);
        local_a18 = 0xffffffff;
        FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0xe,*(undefined8 *)(param_2 + 0x176a0)
                      ,0x12);
        local_96c = 0xff000000;
        local_968 = 0xff;
        local_960 = 0;
        local_95c = 0;
        local_954 = 0;
        local_94c = 0;
        local_944 = 0;
        local_940 = 0x401;
        local_964 = 0x300;
        local_962 = 1;
        local_970 = 0x101;
        local_96e = select_technique_index(param_2);
        local_96d = 1;
        local_93c = 1;
        lVar16 = render_create_screen_render_target();
        local_95c = CONCAT44(local_95c._4_4_,*(undefined4 *)(lVar16 + 0x324));
        local_900 = (longlong *)0x0;
        uStack_8f8 = 0;
        uStack_8f4 = CONCAT22(uStack_8f4._2_2_,4);
        local_878 = 0;
        local_870 = rglVarString::vftable;
        local_858 = 0;
        local_868 = 0;
        local_860 = 0;
        local_840 = 0;
        local_898 = local_9e8;
        local_890 = 0;
        uStack_888 = 0;
        uStack_884 = uStack_8f4;
        local_880 = 2;
        local_850 = (undefined4)DAT_180a6f210;
        uStack_84c = DAT_180a6f210._4_4_;
        uStack_848 = (undefined4)DAT_180a6f218;
        uStack_844 = DAT_180a6f218._4_4_;
        local_a08[0] = '\0';
        lVar16 = local_9e8[0x2b7];
        local_a00 = local_830;
        uVar17 = resource_desc_copy(local_830,&local_898);
        uVar17 = render_find_shader_from_sack(lVar16,param_2,uVar17,local_a08);
        if (local_a08[0] != '\0') {
          resource_desc_destruct(&local_898);
          FUN_18030a520(&local_7c8);
          if (local_9e8 != (longlong *)0x0) {
            (**(code **)(*local_9e8 + 0x38))();
          }
          FUN_18030a520(&local_6a8);
          FUN_18030a520(&local_768);
          DAT_180d91ddc = DAT_180d91ddc + -1;
          (**(code **)(*DAT_180d91de8 + 0x20))();
          goto LAB_1800e9c03;
        }
        local_961 = 4;
        local_978 = uVar17;
        FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_978);
        FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
        lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        if (((*(longlong *)(lVar16 + 0x8458) != 0) || (*(int *)(lVar16 + 0x8858) != -1)) ||
           (*(int *)(lVar16 + 0x8a58) != 0x13)) {
          local_9a8 = 0;
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 200))
                    (*(longlong **)(lVar16 + 0x8420),0,1,&local_9a8);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x1f8))
                    (*(longlong **)(lVar16 + 0x8420),0,1,&local_9a8);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x40))
                    (*(longlong **)(lVar16 + 0x8420),0,1,&local_9a8);
          *(undefined8 *)(lVar16 + 0x8458) = 0;
          *(undefined4 *)(lVar16 + 0x8858) = 0xffffffff;
          *(undefined4 *)(lVar16 + 0x8a58) = 0x13;
          *(int *)(lVar16 + 0x82d4) = *(int *)(lVar16 + 0x82d4) + 1;
        }
        lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        if (((*(longlong *)(lVar16 + 0x8460) != 0) || (*(int *)(lVar16 + 0x885c) != -1)) ||
           (*(int *)(lVar16 + 0x8a5c) != 0x13)) {
          local_9a0 = 0;
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 200))
                    (*(longlong **)(lVar16 + 0x8420),1,1,&local_9a0);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x1f8))
                    (*(longlong **)(lVar16 + 0x8420),1,1,&local_9a0);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x40))
                    (*(longlong **)(lVar16 + 0x8420),1,1,&local_9a0);
          *(undefined8 *)(lVar16 + 0x8460) = 0;
          *(undefined4 *)(lVar16 + 0x885c) = 0xffffffff;
          *(undefined4 *)(lVar16 + 0x8a5c) = 0x13;
          *(int *)(lVar16 + 0x82d4) = *(int *)(lVar16 + 0x82d4) + 1;
        }
        lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        if (((*(longlong *)(lVar16 + 0x8468) != 0) || (*(int *)(lVar16 + 0x8860) != -1)) ||
           (*(int *)(lVar16 + 0x8a60) != 0x13)) {
          local_998 = 0;
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 200))
                    (*(longlong **)(lVar16 + 0x8420),2,1,&local_998);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x1f8))
                    (*(longlong **)(lVar16 + 0x8420),2,1,&local_998);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x40))
                    (*(longlong **)(lVar16 + 0x8420),2,1,&local_998);
          *(undefined8 *)(lVar16 + 0x8468) = 0;
          *(undefined4 *)(lVar16 + 0x8860) = 0xffffffff;
          *(undefined4 *)(lVar16 + 0x8a60) = 0x13;
          *(int *)(lVar16 + 0x82d4) = *(int *)(lVar16 + 0x82d4) + 1;
        }
        lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        if (((*(longlong *)(lVar16 + 0x8470) != 0) || (*(int *)(lVar16 + 0x8864) != -1)) ||
           (*(int *)(lVar16 + 0x8a64) != 0x13)) {
          local_990 = 0;
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 200))
                    (*(longlong **)(lVar16 + 0x8420),3,1,&local_990);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x1f8))
                    (*(longlong **)(lVar16 + 0x8420),3,1,&local_990);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x40))
                    (*(longlong **)(lVar16 + 0x8420),3,1,&local_990);
          *(undefined8 *)(lVar16 + 0x8470) = 0;
          *(undefined4 *)(lVar16 + 0x8864) = 0xffffffff;
          *(undefined4 *)(lVar16 + 0x8a64) = 0x13;
          *(int *)(lVar16 + 0x82d4) = *(int *)(lVar16 + 0x82d4) + 1;
        }
        lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        if (((*(longlong *)(lVar16 + 0x8478) != 0) || (*(int *)(lVar16 + 0x8868) != -1)) ||
           (*(int *)(lVar16 + 0x8a68) != 0x13)) {
          local_988 = 0;
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 200))
                    (*(longlong **)(lVar16 + 0x8420),4,1,&local_988);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x1f8))
                    (*(longlong **)(lVar16 + 0x8420),4,1,&local_988);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x40))
                    (*(longlong **)(lVar16 + 0x8420),4,1,&local_988);
          *(undefined8 *)(lVar16 + 0x8478) = 0;
          *(undefined4 *)(lVar16 + 0x8868) = 0xffffffff;
          *(undefined4 *)(lVar16 + 0x8a68) = 0x13;
          *(int *)(lVar16 + 0x82d4) = *(int *)(lVar16 + 0x82d4) + 1;
        }
        lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        if (((*(longlong *)(lVar16 + 0x8488) != 0) || (*(int *)(lVar16 + 0x8870) != -1)) ||
           (*(int *)(lVar16 + 0x8a70) != 0x13)) {
          local_980 = 0;
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 200))
                    (*(longlong **)(lVar16 + 0x8420),6,1,&local_980);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x1f8))
                    (*(longlong **)(lVar16 + 0x8420),6,1,&local_980);
          (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x40))
                    (*(longlong **)(lVar16 + 0x8420),6,1,&local_980);
          *(undefined8 *)(lVar16 + 0x8488) = 0;
          *(undefined4 *)(lVar16 + 0x8870) = 0xffffffff;
          *(undefined4 *)(lVar16 + 0x8a70) = 0x13;
          *(int *)(lVar16 + 0x82d4) = *(int *)(lVar16 + 0x82d4) + 1;
        }
        resource_desc_destruct(&local_898);
        FUN_18030a520(&local_7c8);
      }
      lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      if (((*(longlong *)(lVar16 + 0x84a8) != 0) || (*(int *)(lVar16 + 0x8880) != -1)) ||
         (*(int *)(lVar16 + 0x8a80) != 0x13)) {
        local_9f0 = 0;
        (**(code **)(**(longlong **)(lVar16 + 0x8420) + 200))
                  (*(longlong **)(lVar16 + 0x8420),10,1,&local_9f0);
        (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x1f8))
                  (*(longlong **)(lVar16 + 0x8420),10,1,&local_9f0);
        (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x40))
                  (*(longlong **)(lVar16 + 0x8420),10,1,&local_9f0);
        *(undefined8 *)(lVar16 + 0x84a8) = 0;
        *(undefined4 *)(lVar16 + 0x8880) = 0xffffffff;
        *(undefined4 *)(lVar16 + 0x8a80) = 0x13;
        *(int *)(lVar16 + 0x82d4) = *(int *)(lVar16 + 0x82d4) + 1;
      }
      if (local_9e8 != (longlong *)0x0) {
        (**(code **)(*local_9e8 + 0x38))();
      }
      FUN_18030a520(&local_6a8);
      FUN_18030a520(&local_768);
      DAT_180d91ddc = DAT_180d91ddc + -1;
      (**(code **)(*DAT_180d91de8 + 0x20))();
    }
  }
  else {
    if (lVar16 != 0) {
      local_a00 = &local_708;
      local_708 = rglConstString<64>::vftable;
      local_700 = local_6f0;
      local_6f8 = 0;
      local_6f0[0] = 0;
      (*(code *)rglConstString<64>::vftable[2])(&local_708,"depth_only");
      FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_708);
      if ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) {
        lVar11 = render_create_auto_depth_stencil(param_2);
        cVar7 = render_depth_prepass_needed(param_1,param_2);
        if (((cVar7 != '\0') && (*(char *)(lVar11 + 0x156) != '\0')) &&
           ((*(longlong *)(lVar11 + 0x1e0) != 0 && (DAT_180d91cf0 != (longlong *)0x0)))) {
          *(longlong *)(lVar11 + 0x340) = (longlong)*(int *)((longlong)DAT_180d91cf0 + 0x28c);
        }
        lVar11 = render_create_auto_depth_stencil(param_2);
        uVar1 = *(ushort *)(lVar11 + 0x32c);
        lVar11 = render_create_auto_depth_stencil(param_2);
        uVar2 = *(ushort *)(lVar11 + 0x32e);
        local_930 = 1;
        local_923 = 1;
        local_921 = 0;
        local_928 = 0;
        local_924 = 0x8a;
        local_938 = (uint)uVar1;
        local_934 = (uint)uVar2;
        lVar11 = render_create_auto_depth_stencil(param_2);
        local_92c = *(undefined4 *)(lVar11 + 0x324);
        local_920 = *(undefined4 *)(param_2 + 0x1be4);
        local_588 = rglConstString<128>::vftable;
        local_580 = local_570;
        local_570[0] = '\0';
        local_578 = 0x17;
        strcpy_s(local_570,0x80,"depth_target_with_water");
        depth_texture_pool_acquire(extraout_XMM0_Da,&local_9b8,&local_588,&local_938);
        plVar18 = local_9b8;
        local_588 = rglString_base::vftable;
        uVar17 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
        uVar12 = render_create_auto_depth_stencil(param_2);
        FUN_1802e1020(uVar17,uVar12,plVar18);
        plVar18 = local_9b8;
        local_8b0 = local_9b8;
        if (local_9b8 != (longlong *)0x0) {
          (**(code **)(*local_9b8 + 0x28))(local_9b8);
        }
        local_8b0 = *(longlong **)(param_2 + 0xe970);
        *(longlong **)(param_2 + 0xe970) = plVar18;
        if (local_8b0 != (longlong *)0x0) {
          (**(code **)(*local_8b0 + 0x38))();
        }
        local_8e8 = 1;
        local_8e4 = 1;
        local_8dc = _DAT_180b281f0;
        uStack_8d8 = _UNK_180b281f4;
        uStack_8d4 = _UNK_180b281f8;
        uStack_8d0 = _UNK_180b281fc;
        local_8cb = 1;
        local_8cc = 0;
        local_8c0 = 0xffffffff;
        local_8bc = 0;
        local_8e0 = 0x33;
        local_4e8 = rglConstString<128>::vftable;
        local_4e0 = local_4d0;
        local_4d0[0] = '\0';
        local_4d8 = 0x13;
        local_8f0 = (uint)uVar1;
        local_8ec = (uint)uVar2;
        strcpy_s(local_4d0,0x80,"water_normal_target");
        render_texture_pool_acquire(DAT_180d91db8,&local_918,&local_4e8,&local_8f0);
        plVar18 = local_918;
        local_4e8 = rglString_base::vftable;
        local_900 = local_918;
        if (local_918 != (longlong *)0x0) {
          (**(code **)(*local_918 + 0x28))(local_918);
        }
        local_900 = *(longlong **)(param_2 + 0xe978);
        *(longlong **)(param_2 + 0xe978) = plVar18;
        if (local_900 != (longlong *)0x0) {
          (**(code **)(*local_900 + 0x38))();
        }
        if (local_918 != (longlong *)0x0) {
          (**(code **)(*local_918 + 0x38))();
        }
        if (local_9b8 != (longlong *)0x0) {
          (**(code **)(*local_9b8 + 0x38))();
        }
      }
      lVar13 = render_create_auto_depth_stencil(param_2);
      lVar11 = *(longlong *)(param_2 + 0xe970);
      if ((lVar11 != 0) || (lVar11 = render_create_auto_depth_stencil(param_2), lVar11 != 0)) {
        uVar17 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
        lVar21 = *(longlong *)(*(longlong *)(param_2 + 0xe978) + 0x1d8);
        if (lVar21 == 0) {
          lVar21 = 0;
        }
        else if (DAT_180d91cf0 != (longlong *)0x0) {
          *(longlong *)(*(longlong *)(param_2 + 0xe978) + 0x340) =
               (longlong)*(int *)((longlong)DAT_180d91cf0 + 0x28c);
        }
        FUN_1802dd790(uVar17,0,lVar21);
        lVar21 = DAT_180d91cf8;
        plVar18 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
        if (*(longlong *)(lVar11 + 0x1e0) == 0) {
          plVar20 = (longlong *)0x0;
        }
        else {
          if (DAT_180d91cf0 != (longlong *)0x0) {
            *(longlong *)(lVar11 + 0x340) = (longlong)*(int *)((longlong)DAT_180d91cf0 + 0x28c);
          }
          plVar20 = (longlong *)(*(longlong *)(lVar11 + 0x1e0) + 0x10);
          if ((plVar20 != (longlong *)0x0) && (*plVar20 != 0)) {
            (**(code **)(*plVar18 + 0x70))(plVar18,*plVar20,4);
            lVar21 = DAT_180d91cf8;
          }
        }
        plVar18[0x1082] = (longlong)plVar20;
        FUN_1802e0a80(*(undefined8 *)(lVar21 + 0x1cd8),1);
      }
      *(undefined8 *)(lVar16 + 0x70) = *(undefined8 *)(param_2 + 0x176a0);
      local_a18 = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0xe,*(undefined8 *)(param_2 + 0x176a0));
      *(undefined1 *)(lVar16 + 0x92) = 4;
      *(undefined4 *)(lVar16 + 0xa0) = *(undefined4 *)(lVar13 + 0x324);
      gpu_device_lock_buffer_1802e0f30(local_9f0,lVar16,param_2);
      lVar16 = DAT_180d91cf8;
      *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
      FUN_1802e0a80(*(undefined8 *)(lVar16 + 0x1cd8),0);
      FUN_18030a520(&local_708);
    }
    lVar16 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar16 + 0x84a8) != 0) || (*(int *)(lVar16 + 0x8880) != -1)) ||
       (*(int *)(lVar16 + 0x8a80) != 0x13)) {
      local_9b0 = 0;
      (**(code **)(**(longlong **)(lVar16 + 0x8420) + 200))
                (*(longlong **)(lVar16 + 0x8420),10,1,&local_9b0);
      (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x1f8))
                (*(longlong **)(lVar16 + 0x8420),10,1,&local_9b0);
      (**(code **)(**(longlong **)(lVar16 + 0x8420) + 0x40))
                (*(longlong **)(lVar16 + 0x8420),10,1,&local_9b0);
      *(undefined8 *)(lVar16 + 0x84a8) = 0;
      *(undefined4 *)(lVar16 + 0x8880) = 0xffffffff;
      *(undefined4 *)(lVar16 + 0x8a80) = 0x13;
      *(int *)(lVar16 + 0x82d4) = *(int *)(lVar16 + 0x82d4) + 1;
    }
  }
  local_a00 = (undefined ***)0x0;
  plVar18 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  (**(code **)(*plVar18 + 0x40))(plVar18,0x42,1,&local_a00);
LAB_1800e9c03:
  FUN_18030a520(&local_648);
  local_9e0 = rglVarString::vftable;
  if (pcVar10 != (char *)0x0) {
    FUN_18074b280(pcVar10);
  }
  local_9d8 = (char *)0x0;
  local_9c8 = (ulonglong)local_9c8._4_4_ << 0x20;
  local_9e0 = rglString_base::vftable;
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




// Function: render_alpha_blended_and_gpu_particles
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_alpha_blended_and_gpu_particles @ 0x1800ea990 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_alpha_blended_and_gpu_particles(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong lVar3;
  bool bVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined ***pppuVar8;
  undefined ***pppuVar9;
  undefined ***pppuVar10;
  int iVar11;
  undefined1 auStack_1d8 [32];
  undefined4 local_1b8;
  undefined1 local_1a8;
  undefined1 local_1a7;
  undefined1 local_1a6 [6];
  undefined ***local_1a0;
  undefined ***local_198;
  undefined ***local_190;
  undefined ***local_188;
  undefined ***local_180;
  undefined ***local_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined ***local_160;
  undefined ***local_158;
  undefined ***local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined ***local_138;
  longlong *local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  longlong *local_110;
  undefined **local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f0 [72];
  undefined **local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_90 [72];
  ulonglong local_48;
  
  local_118 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  lVar5 = render_create_auto_depth_stencil(param_2);
  lVar6 = DAT_180d91cf8;
  plVar1 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  pppuVar10 = (undefined ***)0x0;
  local_130 = plVar1;
  if (lVar5 != 0) {
    iVar11 = *(int *)(param_2 + 0x857c);
    pppuVar8 = pppuVar10;
    if (*(longlong *)(lVar5 + 0x1e0) != 0) {
      if (DAT_180d91cf0 != 0) {
        *(longlong *)(lVar5 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      pppuVar8 = (undefined ***)((longlong)(iVar11 * 2 + 1) * 0x10 + *(longlong *)(lVar5 + 0x1e0));
      if ((pppuVar8 != (undefined ***)0x0) && (*pppuVar8 != (undefined **)0x0)) {
        (**(code **)(*plVar1 + 0x70))(plVar1,*pppuVar8,4);
        lVar6 = DAT_180d91cf8;
      }
    }
    plVar1[0x1082] = (longlong)pppuVar8;
    uVar2 = *(undefined8 *)(lVar6 + 0x1cd8);
    lVar6 = render_create_screen_render_target(param_2);
    FUN_1802e0a80(uVar2,lVar6 != 0);
  }
  if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  profile_format_label(&local_1a8,"Alpha Blended Forward Meshes");
  local_158 = &local_108;
  local_108 = rglConstString<64>::vftable;
  local_100 = local_f0;
  local_f8 = 0;
  local_f0[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_108,"Alpha Blended Forward Meshes");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_108);
  pppuVar8 = pppuVar10;
  while (iVar11 = (int)pppuVar8,
        (ulonglong)(longlong)iVar11 < (ulonglong)*(uint *)(param_2 + 0x3320)) {
    lVar6 = *(longlong *)
             (*(longlong *)(param_2 + 0x3328 + ((ulonglong)pppuVar8 >> 0xb) * 8) + 0x10 +
             (ulonglong)(uint)(iVar11 + (int)((ulonglong)pppuVar8 >> 0xb) * -0x800) * 0x18);
    render_handle_water_refraction(param_1,lVar6,param_2);
    lVar7 = render_create_screen_render_target(param_2);
    if (lVar7 != 0) {
      *(undefined4 *)(lVar6 + 0xc4) = 1;
      lVar7 = render_create_screen_render_target(param_2);
      *(undefined4 *)(lVar6 + 0xa4) = *(undefined4 *)(lVar7 + 0x324);
    }
    if (lVar5 != 0) {
      *(undefined4 *)(lVar6 + 0xa0) = *(undefined4 *)(lVar5 + 0x324);
    }
    if (bVar4) {
      FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                    *(undefined8 *)(*(longlong *)(lVar6 + 0x280) + 0x1d0));
    }
    gpu_device_lock_buffer_1802e0f30(param_1,lVar6,param_2);
    pppuVar8 = (undefined ***)(ulonglong)(iVar11 + 1);
  }
  FUN_18030a520(&local_108);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  plVar1 = *(longlong **)(param_1 + 0xe88);
  local_158 = (undefined ***)plVar1;
  local_110 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  lVar5 = DAT_180d91cf0;
  lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_198 = pppuVar10;
  if ((plVar1 != (longlong *)0x0) &&
     (*(undefined4 *)((longlong)plVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
     plVar1 != (longlong *)0xfffffffffffffff0)) {
    *(undefined4 *)((longlong)plVar1 + 0x174) = *(undefined4 *)(lVar5 + 0x28c);
    local_198 = (undefined ***)plVar1[3];
  }
  plVar1 = *(longlong **)(lVar6 + 0x8420);
  (**(code **)(*plVar1 + 200))(plVar1,0x44,1,&local_198);
  plVar1 = *(longlong **)(lVar6 + 0x8420);
  (**(code **)(*plVar1 + 0x40))(plVar1,0x44,1,&local_198);
  if (*(int *)(param_2 + 0x4540) != 0) {
    local_1a0 = &local_a8;
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_98 = 0;
    local_90[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])
              (&local_a8,"Depth Reading Alpha Blended Forward Meshes");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_a8);
    profile_format_label(&local_1a7,"Depth Reading Alpha Blended Forward Meshes");
    lVar6 = *(longlong *)(param_2 + 0xe970);
    pppuVar8 = pppuVar10;
    if ((lVar6 != 0) || (lVar6 = render_create_auto_depth_stencil(param_2), lVar6 != 0)) {
      lVar5 = DAT_180d91cf8;
      plVar1 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
      iVar11 = *(int *)(param_2 + 0x857c);
      pppuVar9 = pppuVar10;
      if (*(longlong *)(lVar6 + 0x1e0) != 0) {
        if (DAT_180d91cf0 != 0) {
          *(longlong *)(lVar6 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
        }
        pppuVar9 = (undefined ***)((longlong)(iVar11 * 2) * 0x10 + *(longlong *)(lVar6 + 0x1e0));
        if ((pppuVar9 != (undefined ***)0x0) && (*pppuVar9 != (undefined **)0x0)) {
          (**(code **)(*plVar1 + 0x70))(plVar1,*pppuVar9,2);
          lVar5 = DAT_180d91cf8;
        }
      }
      plVar1[0x1082] = (longlong)pppuVar9;
      FUN_1802e0a80(*(undefined8 *)(lVar5 + 0x1cd8),1);
      if (*(int *)(lVar6 + 0x160) == 3) {
        local_1b8 = 0xffffffff;
      }
      else {
        local_1b8 = *(undefined4 *)(param_2 + 0x857c);
      }
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x10,lVar6);
      lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      *(longlong *)(lVar6 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      lVar5 = lVar6 + 0x1a0;
      if ((((*(longlong *)(lVar7 + 0x8560) != lVar5) || (*(int *)(lVar7 + 0x88dc) != -1)) ||
          (*(int *)(lVar7 + 0x8adc) != 0x10)) &&
         (((lVar5 == 0 || (*(longlong *)(lVar6 + 0x1a8) != 0)) ||
          (*(longlong *)(lVar6 + 0x1b0) != 0)))) {
        local_150 = pppuVar10;
        if (lVar5 != 0) {
          local_150 = *(undefined ****)(lVar6 + 0x1b0);
        }
        (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
                  (*(longlong **)(lVar7 + 0x8420),0x21,1,&local_150);
        *(longlong *)(lVar7 + 0x8560) = lVar5;
        *(undefined4 *)(lVar7 + 0x88dc) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x8adc) = 0x10;
        *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
      }
    }
    while (iVar11 = (int)pppuVar8,
          (ulonglong)(longlong)iVar11 < (ulonglong)*(uint *)(param_2 + 0x4540)) {
      lVar5 = *(longlong *)
               (*(longlong *)(param_2 + 0x4548 + ((ulonglong)pppuVar8 >> 0xb) * 8) + 0x10 +
               (ulonglong)(uint)(iVar11 + (int)((ulonglong)pppuVar8 >> 0xb) * -0x800) * 0x18);
      render_handle_water_refraction(param_1,lVar5,param_2);
      lVar7 = render_create_screen_render_target(param_2);
      if (lVar7 != 0) {
        *(undefined4 *)(lVar5 + 0xc4) = 1;
        lVar7 = render_create_screen_render_target(param_2);
        *(undefined4 *)(lVar5 + 0xa4) = *(undefined4 *)(lVar7 + 0x324);
      }
      if (lVar6 != 0) {
        *(undefined4 *)(lVar5 + 0xa0) = *(undefined4 *)(lVar6 + 0x324);
        *(undefined1 *)(lVar5 + 0x91) = 1;
      }
      if (bVar4) {
        FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                      *(undefined8 *)(*(longlong *)(lVar5 + 0x280) + 0x1d0));
      }
      gpu_device_lock_buffer_1802e0f30(param_1,lVar5,param_2);
      pppuVar8 = (undefined ***)(ulonglong)(iVar11 + 1);
    }
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar6 + 0x84d8) != 0) || (*(int *)(lVar6 + 0x8898) != -1)) ||
       (*(int *)(lVar6 + 0x8a98) != 0x10)) {
      local_148 = 0;
      (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
                (*(longlong **)(lVar6 + 0x8420),0x10,1,&local_148);
      *(undefined8 *)(lVar6 + 0x84d8) = 0;
      *(undefined4 *)(lVar6 + 0x8898) = 0xffffffff;
      *(undefined4 *)(lVar6 + 0x8a98) = 0x10;
      *(int *)(lVar6 + 0x82d4) = *(int *)(lVar6 + 0x82d4) + 1;
    }
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar6 + 0x8560) != 0) || (*(int *)(lVar6 + 0x88dc) != -1)) ||
       (*(int *)(lVar6 + 0x8adc) != 0x10)) {
      local_140 = 0;
      (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
                (*(longlong **)(lVar6 + 0x8420),0x21,1,&local_140);
      *(undefined8 *)(lVar6 + 0x8560) = 0;
      *(undefined4 *)(lVar6 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar6 + 0x8adc) = 0x10;
      *(int *)(lVar6 + 0x82d4) = *(int *)(lVar6 + 0x82d4) + 1;
    }
    plVar1 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    lVar6 = render_create_auto_depth_stencil(param_2);
    iVar11 = *(int *)(param_2 + 0x857c);
    pppuVar8 = pppuVar10;
    if (*(longlong *)(lVar6 + 0x1e0) != 0) {
      if (DAT_180d91cf0 != 0) {
        *(longlong *)(lVar6 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      pppuVar8 = (undefined ***)((longlong)(iVar11 * 2 + 1) * 0x10 + *(longlong *)(lVar6 + 0x1e0));
      if ((pppuVar8 != (undefined ***)0x0) && (*pppuVar8 != (undefined **)0x0)) {
        (**(code **)(*plVar1 + 0x70))(plVar1,*pppuVar8,4);
      }
    }
    plVar1[0x1082] = (longlong)pppuVar8;
    FUN_1802e0a80(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_a8);
  }
  if ((*(int *)(param_2 + 0x49c8) != 0) && (*(char *)(DAT_180d91cf0 + 0x161) != '\0')) {
    profile_format_label(local_1a6,"Gpu particles render");
    lVar6 = *(longlong *)(param_2 + 0xe970);
    if ((lVar6 != 0) || (lVar6 = render_create_auto_depth_stencil(param_2), lVar6 != 0)) {
      lVar5 = DAT_180d91cf8;
      plVar1 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
      iVar11 = *(int *)(param_2 + 0x857c);
      pppuVar8 = pppuVar10;
      if (*(longlong *)(lVar6 + 0x1e0) != 0) {
        if (DAT_180d91cf0 != 0) {
          *(longlong *)(lVar6 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
        }
        pppuVar8 = (undefined ***)((longlong)(iVar11 * 2) * 0x10 + *(longlong *)(lVar6 + 0x1e0));
        if ((pppuVar8 != (undefined ***)0x0) && (*pppuVar8 != (undefined **)0x0)) {
          (**(code **)(*plVar1 + 0x70))(plVar1,*pppuVar8,2);
          lVar5 = DAT_180d91cf8;
        }
      }
      plVar1[0x1082] = (longlong)pppuVar8;
      FUN_1802e0a80(*(undefined8 *)(lVar5 + 0x1cd8),1);
      if (*(int *)(lVar6 + 0x160) == 3) {
        local_1b8 = 0xffffffff;
      }
      else {
        local_1b8 = *(undefined4 *)(param_2 + 0x857c);
      }
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x10,lVar6);
      lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      *(longlong *)(lVar6 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      lVar5 = lVar6 + 0x1a0;
      if ((((*(longlong *)(lVar7 + 0x8560) != lVar5) || (*(int *)(lVar7 + 0x88dc) != -1)) ||
          (*(int *)(lVar7 + 0x8adc) != 0x10)) &&
         (((lVar5 == 0 || (*(longlong *)(lVar6 + 0x1a8) != 0)) ||
          (*(longlong *)(lVar6 + 0x1b0) != 0)))) {
        local_138 = pppuVar10;
        if (lVar5 != 0) {
          local_138 = *(undefined ****)(lVar6 + 0x1b0);
        }
        (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
                  (*(longlong **)(lVar7 + 0x8420),0x21,1,&local_138);
        *(longlong *)(lVar7 + 0x8560) = lVar5;
        *(undefined4 *)(lVar7 + 0x88dc) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x8adc) = 0x10;
        *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
      }
    }
    plVar1 = local_130;
    lVar7 = DAT_180d91cf0;
    lVar5 = *(longlong *)(*(longlong *)(param_2 + 0x17610) + 0x48);
    local_190 = pppuVar10;
    if ((lVar5 != 0) &&
       (*(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar5 != -0x10)) {
      *(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(lVar7 + 0x28c);
      local_190 = *(undefined ****)(lVar5 + 0x18);
    }
    (**(code **)(*(longlong *)local_130[0x1084] + 200))
              ((longlong *)local_130[0x1084],0xd,1,&local_190);
    (**(code **)(*(longlong *)plVar1[0x1084] + 0x40))((longlong *)plVar1[0x1084],0xd,1,&local_190);
    pppuVar8 = pppuVar10;
    while (lVar5 = DAT_180d91cf0, iVar11 = (int)pppuVar8,
          (ulonglong)(longlong)iVar11 < (ulonglong)*(uint *)(param_2 + 0x49c8)) {
      lVar7 = *(longlong *)
               (*(longlong *)(param_2 + 0x49d0 + ((ulonglong)pppuVar8 >> 0xb) * 8) + 0x10 +
               (ulonglong)(uint)(iVar11 + (int)((ulonglong)pppuVar8 >> 0xb) * -0x800) * 0x18);
      lVar3 = *(longlong *)(*(longlong *)(lVar7 + 0x2a8) + 0x38);
      local_188 = pppuVar10;
      if ((lVar3 != 0) &&
         (*(undefined4 *)(lVar3 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar3 != -0x10))
      {
        *(undefined4 *)(lVar3 + 0x174) = *(undefined4 *)(lVar5 + 0x28c);
        local_188 = *(undefined ****)(lVar3 + 0x18);
      }
      (**(code **)(*(longlong *)plVar1[0x1084] + 200))((longlong *)plVar1[0x1084],10,1,&local_188);
      (**(code **)(*(longlong *)plVar1[0x1084] + 0x40))((longlong *)plVar1[0x1084],10,1,&local_188);
      lVar3 = DAT_180d91cf0;
      lVar5 = **(longlong **)(lVar7 + 0x2a8);
      local_180 = pppuVar10;
      if ((lVar5 != 0) &&
         (*(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar5 != -0x10))
      {
        *(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(lVar3 + 0x28c);
        local_180 = *(undefined ****)(lVar5 + 0x18);
      }
      (**(code **)(*(longlong *)plVar1[0x1084] + 200))((longlong *)plVar1[0x1084],0xb,1,&local_180);
      (**(code **)(*(longlong *)plVar1[0x1084] + 0x40))((longlong *)plVar1[0x1084],0xb,1,&local_180)
      ;
      lVar3 = DAT_180d91cf0;
      lVar5 = *(longlong *)(*(longlong *)(lVar7 + 0x2a8) + 0x10);
      local_178 = pppuVar10;
      if ((lVar5 != 0) &&
         (*(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar5 != -0x10))
      {
        *(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(lVar3 + 0x28c);
        local_178 = *(undefined ****)(lVar5 + 0x18);
      }
      (**(code **)(*(longlong *)plVar1[0x1084] + 200))((longlong *)plVar1[0x1084],0xc,1,&local_178);
      (**(code **)(*(longlong *)plVar1[0x1084] + 0x40))((longlong *)plVar1[0x1084],0xc,1,&local_178)
      ;
      lVar5 = render_create_screen_render_target(param_2);
      if (lVar5 != 0) {
        *(undefined4 *)(lVar7 + 0xc4) = 1;
        lVar5 = render_create_screen_render_target(param_2);
        *(undefined4 *)(lVar7 + 0xa4) = *(undefined4 *)(lVar5 + 0x324);
      }
      if (lVar6 != 0) {
        *(undefined4 *)(lVar7 + 0xa0) = *(undefined4 *)(lVar6 + 0x324);
      }
      gpu_device_lock_buffer_1802e0f30(param_1,lVar7,param_2);
      pppuVar8 = (undefined ***)(ulonglong)(iVar11 + 1);
    }
    local_170 = 0;
    (**(code **)(*(longlong *)plVar1[0x1084] + 200))((longlong *)plVar1[0x1084],10,1,&local_170);
    (**(code **)(*(longlong *)plVar1[0x1084] + 0x40))((longlong *)plVar1[0x1084],10,1,&local_170);
    local_168 = 0;
    (**(code **)(*(longlong *)plVar1[0x1084] + 200))((longlong *)plVar1[0x1084],0xb,1,&local_168);
    (**(code **)(*(longlong *)plVar1[0x1084] + 0x40))((longlong *)plVar1[0x1084],0xb,1,&local_168);
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar6 + 0x84d8) != 0) || (*(int *)(lVar6 + 0x8898) != -1)) ||
       (*(int *)(lVar6 + 0x8a98) != 0x10)) {
      local_128 = 0;
      (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
                (*(longlong **)(lVar6 + 0x8420),0x10,1,&local_128);
      *(undefined8 *)(lVar6 + 0x84d8) = 0;
      *(undefined4 *)(lVar6 + 0x8898) = 0xffffffff;
      *(undefined4 *)(lVar6 + 0x8a98) = 0x10;
      *(int *)(lVar6 + 0x82d4) = *(int *)(lVar6 + 0x82d4) + 1;
    }
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar6 + 0x8560) != 0) || (*(int *)(lVar6 + 0x88dc) != -1)) ||
       (*(int *)(lVar6 + 0x8adc) != 0x10)) {
      local_120 = 0;
      (**(code **)(**(longlong **)(lVar6 + 0x8420) + 0x40))
                (*(longlong **)(lVar6 + 0x8420),0x21,1,&local_120);
      *(undefined8 *)(lVar6 + 0x8560) = 0;
      *(undefined4 *)(lVar6 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar6 + 0x8adc) = 0x10;
      *(int *)(lVar6 + 0x82d4) = *(int *)(lVar6 + 0x82d4) + 1;
    }
    plVar1 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    lVar6 = render_create_auto_depth_stencil(param_2);
    iVar11 = *(int *)(param_2 + 0x857c);
    pppuVar8 = pppuVar10;
    if (*(longlong *)(lVar6 + 0x1e0) != 0) {
      if (DAT_180d91cf0 != 0) {
        *(longlong *)(lVar6 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      pppuVar8 = (undefined ***)((longlong)(iVar11 * 2 + 1) * 0x10 + *(longlong *)(lVar6 + 0x1e0));
      if ((pppuVar8 != (undefined ***)0x0) && (*pppuVar8 != (undefined **)0x0)) {
        (**(code **)(*plVar1 + 0x70))(plVar1,*pppuVar8,4);
      }
    }
    plVar1[0x1082] = (longlong)pppuVar8;
    FUN_1802e0a80(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1);
    lVar7 = DAT_180d91cf0;
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar5 = *(longlong *)(param_2 + 0xe8b8);
    local_160 = pppuVar10;
    if ((lVar5 != 0) &&
       (*(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar5 != -0x10)) {
      *(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(lVar7 + 0x28c);
      local_160 = *(undefined ****)(lVar5 + 0x18);
    }
    plVar1 = *(longlong **)(lVar6 + 0x8420);
    (**(code **)(*plVar1 + 200))(plVar1,0x4a,1,&local_160);
    plVar1 = *(longlong **)(lVar6 + 0x8420);
    (**(code **)(*plVar1 + 0x40))(plVar1,0x4a,1,&local_160);
    lVar7 = DAT_180d91cf0;
    lVar6 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar5 = *(longlong *)(param_2 + 0xe8c0);
    if ((lVar5 != 0) &&
       (*(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar5 != -0x10)) {
      *(undefined4 *)(lVar5 + 0x174) = *(undefined4 *)(lVar7 + 0x28c);
      pppuVar10 = *(undefined ****)(lVar5 + 0x18);
    }
    plVar1 = *(longlong **)(lVar6 + 0x8420);
    local_1a0 = pppuVar10;
    (**(code **)(*plVar1 + 200))(plVar1,0x4b,1,&local_1a0);
    plVar1 = *(longlong **)(lVar6 + 0x8420);
    (**(code **)(*plVar1 + 0x40))(plVar1,0x4b,1,&local_1a0);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  if (local_158 != (undefined ***)0x0) {
    (**(code **)((longlong)*local_158 + 0x38))();
  }
  return;
}




// Function: render_update_camera_constants
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_update_camera_constants @ 0x1800eb890 */

void render_update_camera_constants(undefined8 param_1,longlong param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  longlong lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  lVar17 = DAT_180d91cf8;
  if (*(char *)(param_2 + 0x154) != '\0') {
    uVar9 = *(undefined8 *)(param_2 + 0x18288);
    uVar10 = *(undefined8 *)(param_2 + 0x18290);
    uVar11 = *(undefined8 *)(param_2 + 0x18298);
    uVar12 = *(undefined8 *)(param_2 + 0x182a0);
    uVar13 = *(undefined8 *)(param_2 + 0x182a8);
    lVar5 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    uVar14 = *(undefined8 *)(param_2 + 0x182b0);
    uVar15 = *(undefined8 *)(param_2 + 99000);
    *(undefined8 *)(lVar5 + 0x11f0) = *(undefined8 *)(param_2 + 0x18280);
    *(undefined8 *)(lVar5 + 0x11f8) = uVar9;
    *(undefined8 *)(lVar5 + 0x1200) = uVar10;
    *(undefined8 *)(lVar5 + 0x1208) = uVar11;
    *(undefined8 *)(lVar5 + 0x1210) = uVar12;
    *(undefined8 *)(lVar5 + 0x1218) = uVar13;
    *(undefined8 *)(lVar5 + 0x1220) = uVar14;
    *(undefined8 *)(lVar5 + 0x1228) = uVar15;
    lVar5 = *(longlong *)(lVar17 + 0x1cd8);
    uVar9 = *(undefined8 *)(param_2 + 0x18248);
    uVar10 = *(undefined8 *)(param_2 + 0x18250);
    uVar11 = *(undefined8 *)(param_2 + 0x18258);
    uVar12 = *(undefined8 *)(param_2 + 0x18260);
    uVar13 = *(undefined8 *)(param_2 + 0x18268);
    uVar14 = *(undefined8 *)(param_2 + 0x18270);
    uVar15 = *(undefined8 *)(param_2 + 0x18278);
    *(undefined8 *)(lVar5 + 0x1170) = *(undefined8 *)(param_2 + 0x18240);
    *(undefined8 *)(lVar5 + 0x1178) = uVar9;
    *(undefined8 *)(lVar5 + 0x1180) = uVar10;
    *(undefined8 *)(lVar5 + 0x1188) = uVar11;
    *(undefined8 *)(lVar5 + 0x1190) = uVar12;
    *(undefined8 *)(lVar5 + 0x1198) = uVar13;
    *(undefined8 *)(lVar5 + 0x11a0) = uVar14;
    *(undefined8 *)(lVar5 + 0x11a8) = uVar15;
    lVar5 = *(longlong *)(lVar17 + 0x1cd8);
    uVar9 = *(undefined8 *)(param_2 + 0x182c8);
    uVar10 = *(undefined8 *)(param_2 + 0x182d0);
    uVar11 = *(undefined8 *)(param_2 + 0x182d8);
    uVar12 = *(undefined8 *)(param_2 + 0x182e0);
    uVar13 = *(undefined8 *)(param_2 + 0x182e8);
    uVar14 = *(undefined8 *)(param_2 + 0x182f0);
    uVar15 = *(undefined8 *)(param_2 + 0x182f8);
    *(undefined8 *)(lVar5 + 0x1230) = *(undefined8 *)(param_2 + 0x182c0);
    *(undefined8 *)(lVar5 + 0x1238) = uVar9;
    *(undefined8 *)(lVar5 + 0x1240) = uVar10;
    *(undefined8 *)(lVar5 + 0x1248) = uVar11;
    *(undefined8 *)(lVar5 + 0x1250) = uVar12;
    *(undefined8 *)(lVar5 + 0x1258) = uVar13;
    *(undefined8 *)(lVar5 + 0x1260) = uVar14;
    *(undefined8 *)(lVar5 + 0x1268) = uVar15;
    lVar5 = *(longlong *)(lVar17 + 0x1cd8);
    fVar19 = *(float *)(param_2 + 0x120) - *(float *)(param_2 + 0x158);
    fVar1 = *(float *)(param_2 + 0x124);
    fVar2 = *(float *)(param_2 + 0x15c);
    fVar20 = *(float *)(param_2 + 0x128) - *(float *)(param_2 + 0x160);
    *(float *)(lVar5 + 0x1100) = fVar19;
    *(float *)(lVar5 + 0x1104) = fVar1 - fVar2;
    *(float *)(lVar5 + 0x1108) = fVar20;
    *(undefined4 *)(lVar5 + 0x110c) = 0x7f7fffff;
    lVar5 = *(longlong *)(lVar17 + 0x1cd8);
    fVar1 = *(float *)(param_2 + 0x124);
    fVar2 = *(float *)(param_2 + 0x15c);
    fVar3 = *(float *)(param_2 + 0x128);
    fVar4 = *(float *)(param_2 + 0x160);
    fVar18 = *(float *)(param_2 + 0x120) - *(float *)(param_2 + 0x158);
    *(float *)(lVar5 + 0x1110) = fVar18;
    *(float *)(lVar5 + 0x1114) = fVar1 - fVar2;
    *(float *)(lVar5 + 0x1118) = fVar3 - fVar4;
    *(undefined4 *)(lVar5 + 0x111c) = 0x7f7fffff;
    FUN_18009e080((undefined8 *)(param_2 + 0x18240),*(longlong *)(lVar17 + 0x1cd8) + 0x14a0,fVar18,
                  param_2,fVar19,fVar20);
    FUN_18009e080(param_2 + 0x18280,*(longlong *)(lVar17 + 0x1cd8) + 0x13b0);
    if ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) {
      FUN_18009e080(param_2 + 0x182c0,local_88);
      puVar16 = (undefined4 *)matrix4_multiply(local_88,local_48,param_2 + 0x18200);
      uVar6 = puVar16[1];
      uVar7 = puVar16[2];
      uVar8 = puVar16[3];
      uVar9 = *(undefined8 *)(puVar16 + 4);
      uVar10 = *(undefined8 *)(puVar16 + 6);
      uVar11 = *(undefined8 *)(puVar16 + 8);
      uVar12 = *(undefined8 *)(puVar16 + 10);
      uVar13 = *(undefined8 *)(puVar16 + 0xc);
      uVar14 = *(undefined8 *)(puVar16 + 0xe);
      lVar5 = *(longlong *)(lVar17 + 0x1cd8);
      *(undefined4 *)(lVar5 + 0x13f0) = *puVar16;
      *(undefined4 *)(lVar5 + 0x13f4) = uVar6;
      *(undefined4 *)(lVar5 + 0x13f8) = uVar7;
      *(undefined4 *)(lVar5 + 0x13fc) = uVar8;
      *(undefined8 *)(lVar5 + 0x1400) = uVar9;
      *(undefined8 *)(lVar5 + 0x1408) = uVar10;
      *(undefined8 *)(lVar5 + 0x1410) = uVar11;
      *(undefined8 *)(lVar5 + 0x1418) = uVar12;
      *(undefined8 *)(lVar5 + 0x1420) = uVar13;
      *(undefined8 *)(lVar5 + 0x1428) = uVar14;
    }
    gpu_device_lock_buffer_4(*(longlong *)(lVar17 + 0x1cd8),*(undefined8 *)(lVar17 + 0x1c70),
                  *(longlong *)(lVar17 + 0x1cd8) + 0x1100,0x6e0);
  }
  return;
}




// Function: render_update_view_constants
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_update_view_constants @ 0x1800ebb00 */

void render_update_view_constants(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined4 *puVar17;
  longlong lVar18;
  undefined1 local_88 [64];
  undefined1 local_48 [64];
  
  lVar18 = DAT_180d91cf8;
  if (*(char *)(param_2 + 0x154) != '\0') {
    uVar10 = *(undefined8 *)(param_2 + 0x18108);
    uVar11 = *(undefined8 *)(param_2 + 0x18110);
    uVar12 = *(undefined8 *)(param_2 + 0x18118);
    uVar13 = *(undefined8 *)(param_2 + 0x18120);
    uVar14 = *(undefined8 *)(param_2 + 0x18128);
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    uVar15 = *(undefined8 *)(param_2 + 0x18130);
    uVar16 = *(undefined8 *)(param_2 + 0x18138);
    *(undefined8 *)(lVar1 + 0x11f0) = *(undefined8 *)(param_2 + 0x18100);
    *(undefined8 *)(lVar1 + 0x11f8) = uVar10;
    *(undefined8 *)(lVar1 + 0x1200) = uVar11;
    *(undefined8 *)(lVar1 + 0x1208) = uVar12;
    *(undefined8 *)(lVar1 + 0x1210) = uVar13;
    *(undefined8 *)(lVar1 + 0x1218) = uVar14;
    *(undefined8 *)(lVar1 + 0x1220) = uVar15;
    *(undefined8 *)(lVar1 + 0x1228) = uVar16;
    lVar1 = *(longlong *)(lVar18 + 0x1cd8);
    uVar10 = *(undefined8 *)(param_2 + 0x18088);
    uVar11 = *(undefined8 *)(param_2 + 0x18090);
    uVar12 = *(undefined8 *)(param_2 + 0x18098);
    uVar13 = *(undefined8 *)(param_2 + 0x180a0);
    uVar14 = *(undefined8 *)(param_2 + 0x180a8);
    uVar15 = *(undefined8 *)(param_2 + 0x180b0);
    uVar16 = *(undefined8 *)(param_2 + 0x180b8);
    *(undefined8 *)(lVar1 + 0x1170) = *(undefined8 *)(param_2 + 0x18080);
    *(undefined8 *)(lVar1 + 0x1178) = uVar10;
    *(undefined8 *)(lVar1 + 0x1180) = uVar11;
    *(undefined8 *)(lVar1 + 0x1188) = uVar12;
    *(undefined8 *)(lVar1 + 0x1190) = uVar13;
    *(undefined8 *)(lVar1 + 0x1198) = uVar14;
    *(undefined8 *)(lVar1 + 0x11a0) = uVar15;
    *(undefined8 *)(lVar1 + 0x11a8) = uVar16;
    lVar1 = *(longlong *)(lVar18 + 0x1cd8);
    uVar10 = *(undefined8 *)(param_2 + 0x18148);
    uVar11 = *(undefined8 *)(param_2 + 0x18150);
    uVar12 = *(undefined8 *)(param_2 + 0x18158);
    uVar2 = *(undefined4 *)(param_2 + 0x18160);
    uVar3 = *(undefined4 *)(param_2 + 0x18164);
    uVar4 = *(undefined4 *)(param_2 + 0x18168);
    uVar5 = *(undefined4 *)(param_2 + 0x1816c);
    uVar6 = *(undefined4 *)(param_2 + 0x18170);
    uVar7 = *(undefined4 *)(param_2 + 0x18174);
    uVar8 = *(undefined4 *)(param_2 + 0x18178);
    uVar9 = *(undefined4 *)(param_2 + 0x1817c);
    *(undefined8 *)(lVar1 + 0x1230) = *(undefined8 *)(param_2 + 0x18140);
    *(undefined8 *)(lVar1 + 0x1238) = uVar10;
    *(undefined8 *)(lVar1 + 0x1240) = uVar11;
    *(undefined8 *)(lVar1 + 0x1248) = uVar12;
    *(undefined4 *)(lVar1 + 0x1250) = uVar2;
    *(undefined4 *)(lVar1 + 0x1254) = uVar3;
    *(undefined4 *)(lVar1 + 0x1258) = uVar4;
    *(undefined4 *)(lVar1 + 0x125c) = uVar5;
    *(undefined4 *)(lVar1 + 0x1260) = uVar6;
    *(undefined4 *)(lVar1 + 0x1264) = uVar7;
    *(undefined4 *)(lVar1 + 0x1268) = uVar8;
    *(undefined4 *)(lVar1 + 0x126c) = uVar9;
    lVar1 = *(longlong *)(lVar18 + 0x1cd8);
    uVar2 = *(undefined4 *)(param_2 + 0x124);
    uVar3 = *(undefined4 *)(param_2 + 0x128);
    uVar4 = *(undefined4 *)(param_2 + 300);
    *(undefined4 *)(lVar1 + 0x1110) = *(undefined4 *)(param_2 + 0x120);
    *(undefined4 *)(lVar1 + 0x1114) = uVar2;
    *(undefined4 *)(lVar1 + 0x1118) = uVar3;
    *(undefined4 *)(lVar1 + 0x111c) = uVar4;
    lVar1 = *(longlong *)(lVar18 + 0x1cd8);
    uVar2 = *(undefined4 *)(param_2 + 0x124);
    uVar3 = *(undefined4 *)(param_2 + 0x128);
    uVar4 = *(undefined4 *)(param_2 + 300);
    *(undefined4 *)(lVar1 + 0x1100) = *(undefined4 *)(param_2 + 0x120);
    *(undefined4 *)(lVar1 + 0x1104) = uVar2;
    *(undefined4 *)(lVar1 + 0x1108) = uVar3;
    *(undefined4 *)(lVar1 + 0x110c) = uVar4;
    FUN_18009e080((undefined8 *)(param_2 + 0x18080),*(longlong *)(lVar18 + 0x1cd8) + 0x14a0);
    FUN_18009e080(param_2 + 0x18100,*(longlong *)(lVar18 + 0x1cd8) + 0x13b0);
    if ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) {
      FUN_18009e080(param_2 + 0x18140,local_88);
      puVar17 = (undefined4 *)matrix4_multiply(local_88,local_48,param_2 + 0x181c0);
      uVar2 = puVar17[1];
      uVar3 = puVar17[2];
      uVar4 = puVar17[3];
      uVar10 = *(undefined8 *)(puVar17 + 4);
      uVar11 = *(undefined8 *)(puVar17 + 6);
      uVar12 = *(undefined8 *)(puVar17 + 8);
      uVar13 = *(undefined8 *)(puVar17 + 10);
      uVar14 = *(undefined8 *)(puVar17 + 0xc);
      uVar15 = *(undefined8 *)(puVar17 + 0xe);
      lVar1 = *(longlong *)(lVar18 + 0x1cd8);
      *(undefined4 *)(lVar1 + 0x13f0) = *puVar17;
      *(undefined4 *)(lVar1 + 0x13f4) = uVar2;
      *(undefined4 *)(lVar1 + 0x13f8) = uVar3;
      *(undefined4 *)(lVar1 + 0x13fc) = uVar4;
      *(undefined8 *)(lVar1 + 0x1400) = uVar10;
      *(undefined8 *)(lVar1 + 0x1408) = uVar11;
      *(undefined8 *)(lVar1 + 0x1410) = uVar12;
      *(undefined8 *)(lVar1 + 0x1418) = uVar13;
      *(undefined8 *)(lVar1 + 0x1420) = uVar14;
      *(undefined8 *)(lVar1 + 0x1428) = uVar15;
    }
    gpu_device_lock_buffer_4(*(longlong *)(lVar18 + 0x1cd8),*(undefined8 *)(lVar18 + 0x1c70),
                  *(longlong *)(lVar18 + 0x1cd8) + 0x1100,0x6e0);
  }
  return;
}




// Function: render_forward_mesh_list_pass
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_forward_mesh_list_pass @ 0x1800ebcd0 */

void render_forward_mesh_list_pass(longlong param_1,longlong param_2,char param_3)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  bool bVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  uint uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *local_res10;
  char local_res18;
  longlong local_res20;
  undefined8 local_48;
  undefined8 local_40;
  
  local_res18 = param_3;
  lVar7 = render_create_auto_depth_stencil();
  plVar12 = (longlong *)0x0;
  local_res20 = lVar7;
  if ((lVar7 != 0) && (cVar6 = render_depth_prepass_needed(param_1,param_2), lVar8 = DAT_180d91cf8, cVar6 != '\0')
     ) {
    iVar1 = *(int *)(param_2 + 0x857c);
    plVar11 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    plVar13 = plVar12;
    if (*(longlong *)(lVar7 + 0x1e0) != 0) {
      if (DAT_180d91cf0 != 0) {
        *(longlong *)(lVar7 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      plVar13 = (longlong *)((longlong)(iVar1 * 2) * 0x10 + *(longlong *)(lVar7 + 0x1e0));
      if ((plVar13 != (longlong *)0x0) && (*plVar13 != 0)) {
        (**(code **)(*plVar11 + 0x70))(plVar11,*plVar13,2);
        lVar8 = DAT_180d91cf8;
      }
    }
    plVar11[0x1082] = (longlong)plVar13;
    FUN_1802e0a80(*(undefined8 *)(lVar8 + 0x1cd8),1);
    lVar8 = lVar7 + 0x1a0;
    lVar3 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(longlong *)(lVar7 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    if ((((*(longlong *)(lVar3 + 0x8560) != lVar8) || (*(int *)(lVar3 + 0x88dc) != -1)) ||
        (*(int *)(lVar3 + 0x8adc) != 0x10)) &&
       (((lVar8 == 0 || (*(longlong *)(lVar7 + 0x1a8) != 0)) || (*(longlong *)(lVar7 + 0x1b0) != 0))
       )) {
      local_res10 = plVar12;
      if (lVar8 != 0) {
        local_res10 = *(longlong **)(lVar7 + 0x1b0);
      }
      (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x40))
                (*(longlong **)(lVar3 + 0x8420),0x21,1,&local_res10);
      *(longlong *)(lVar3 + 0x8560) = lVar8;
      *(undefined4 *)(lVar3 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar3 + 0x8adc) = 0x10;
      *(int *)(lVar3 + 0x82d4) = *(int *)(lVar3 + 0x82d4) + 1;
    }
  }
  cVar6 = local_res18;
  uVar2 = *(undefined4 *)(param_2 + 4);
  iVar1 = *(int *)(param_2 + 0x2588);
  plVar11 = plVar12;
  if (0 < iVar1) {
    do {
      lVar7 = *(longlong *)
               (*(longlong *)(param_2 + 0x2590 + ((ulonglong)plVar11 >> 0xb) * 8) + 0x10 +
               (ulonglong)(uint)((int)plVar11 + (int)((ulonglong)plVar11 >> 0xb) * -0x800) * 0x18);
      if ((cVar6 != '\0') && (puVar4 = *(undefined8 **)(lVar7 + 0x2a0), puVar4 != (undefined8 *)0x0)
         ) {
        lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        *(undefined1 *)((longlong)puVar4 + 0xc) = 1;
        plVar13 = *(longlong **)(lVar8 + 0x8420);
        (**(code **)(*plVar13 + 0xd8))(plVar13,*puVar4);
      }
      lVar8 = render_create_screen_render_target(param_2);
      *(uint *)(lVar7 + 0xc4) = (uint)(lVar8 != 0);
      lVar8 = render_create_screen_render_target(param_2);
      uVar9 = 0;
      if (lVar8 != 0) {
        lVar8 = render_create_screen_render_target(param_2);
        uVar9 = *(undefined4 *)(lVar8 + 0x324);
      }
      *(undefined4 *)(lVar7 + 0xa4) = uVar9;
      lVar8 = render_create_auto_depth_stencil(param_2);
      uVar9 = 0;
      if (lVar8 != 0) {
        lVar8 = render_create_auto_depth_stencil(param_2);
        uVar9 = *(undefined4 *)(lVar8 + 0x324);
      }
      *(undefined4 *)(lVar7 + 0xa0) = uVar9;
      if ((~(byte)((uint)uVar2 >> 0x1c) & 1) != 0) {
        FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                      *(undefined8 *)(*(longlong *)(lVar7 + 0x280) + 0x1d0));
      }
      gpu_device_lock_buffer_1802e0f30(param_1,lVar7,param_2);
      if ((cVar6 != '\0') && (*(undefined8 **)(lVar7 + 0x2a0) != (undefined8 *)0x0)) {
        plVar13 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
        (**(code **)(*plVar13 + 0xe0))(plVar13,**(undefined8 **)(lVar7 + 0x2a0));
      }
      uVar10 = (int)plVar11 + 1;
      plVar11 = (longlong *)(ulonglong)uVar10;
      lVar7 = local_res20;
    } while ((int)uVar10 < iVar1);
  }
  if (lVar7 != 0) {
    if ((((*(int *)(param_2 + 0x1751c) == 0) && (*(int *)(param_2 + 0x52d8) == 0)) &&
        (*(int *)(param_2 + 0x2e98) == 0)) && (*(int *)(param_2 + 0x2a10) == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = true;
    }
    if (((*(int *)(param_1 + 0x12d8) != 0x12) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0)) &&
       (((*(longlong *)(param_2 + 0xe9c8) != 0 &&
         ((*(uint *)(*(longlong *)(param_2 + 0xe9c8) + 0x9c) & 0x8000101e) != 0)) ||
        (((*(char *)(param_2 + 0x17524) != '\0' || (bVar5)) || (*(int *)(param_2 + 0x1bec) != 0)))))
       ) {
      lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      if (((*(longlong *)(lVar7 + 0x84d8) != 0) || (*(int *)(lVar7 + 0x8898) != -1)) ||
         (lVar8 = DAT_180d91cf8, *(int *)(lVar7 + 0x8a98) != 0x10)) {
        local_48 = 0;
        (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
                  (*(longlong **)(lVar7 + 0x8420),0x10,1,&local_48);
        lVar8 = DAT_180d91cf8;
        *(undefined8 *)(lVar7 + 0x84d8) = 0;
        *(undefined4 *)(lVar7 + 0x8898) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x8a98) = 0x10;
        *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
      }
      lVar7 = *(longlong *)(lVar8 + 0x1cd8);
      if (((*(longlong *)(lVar7 + 0x8560) != 0) || (*(int *)(lVar7 + 0x88dc) != -1)) ||
         (*(int *)(lVar7 + 0x8adc) != 0x10)) {
        local_40 = 0;
        (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
                  (*(longlong **)(lVar7 + 0x8420),0x21,1,&local_40);
        lVar8 = DAT_180d91cf8;
        *(undefined8 *)(lVar7 + 0x8560) = 0;
        *(undefined4 *)(lVar7 + 0x88dc) = 0xffffffff;
        *(undefined4 *)(lVar7 + 0x8adc) = 0x10;
        *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
      }
      plVar11 = *(longlong **)(lVar8 + 0x1cd8);
      lVar7 = render_create_auto_depth_stencil(param_2);
      iVar1 = *(int *)(param_2 + 0x857c);
      if (*(longlong *)(lVar7 + 0x1e0) != 0) {
        if (DAT_180d91cf0 != 0) {
          *(longlong *)(lVar7 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
        }
        plVar12 = (longlong *)((longlong)(iVar1 * 2 + 1) * 0x10 + *(longlong *)(lVar7 + 0x1e0));
        if ((plVar12 != (longlong *)0x0) && (*plVar12 != 0)) {
          (**(code **)(*plVar11 + 0x70))(plVar11,*plVar12,4);
        }
      }
      lVar7 = DAT_180d91cf8;
      plVar11[0x1082] = (longlong)plVar12;
      FUN_1802e0a80(*(undefined8 *)(lVar7 + 0x1cd8),1);
    }
  }
  return;
}




// Function: render_sao_upsample_blur
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_sao_upsample_blur @ 0x1800ec1b0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_sao_upsample_blur(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined1 auStack_1a8 [32];
  undefined4 local_188;
  ulonglong local_178 [2];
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
  
  local_178[1] = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1a8;
  uVar3 = *(undefined8 *)(param_2 + 0xe9d0);
  uVar6 = 0;
  local_108 = rglConstString<64>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = 0xc;
  strcpy_s(local_f0,0x40,"sao_upsample");
  FUN_180321320(uVar3,&local_108);
  uVar3 = *(undefined8 *)(param_2 + 0xe9d0);
  local_168 = rglConstString<64>::vftable;
  local_160 = local_150;
  local_150[0] = '\0';
  local_158 = 0xc;
  strcpy_s(local_150,0x40,"sao_upsample");
  FUN_180321320(uVar3,&local_168);
  bind_render_targets_and_streams();
  lVar1 = DAT_180d91cf8;
  local_168 = rglString_base::vftable;
  local_108 = rglString_base::vftable;
  *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
  *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x83e8) = 0;
  FUN_1802e0a80(*(undefined8 *)(lVar1 + 0x1cd8),
                (*(uint *)(param_2 + 4) & 0x4000000 | 0x18000000) >> 0x1a);
  lVar1 = render_create_auto_depth_stencil(param_2);
  if (*(int *)(lVar1 + 0x160) == 5) {
    local_188 = *(undefined4 *)(param_2 + 0x857c);
    uVar3 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  }
  else {
    local_188 = 0xffffffff;
    uVar3 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
  }
  FUN_1802dfd60(uVar3,0x10,lVar1);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  *(longlong *)(lVar1 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  lVar5 = lVar1 + 0x1a0;
  if ((((*(longlong *)(lVar2 + 0x8560) != lVar5) || (*(int *)(lVar2 + 0x88dc) != -1)) ||
      (*(int *)(lVar2 + 0x8adc) != 0x10)) &&
     (((lVar5 == 0 || (*(longlong *)(lVar1 + 0x1a8) != 0)) || (*(longlong *)(lVar1 + 0x1b0) != 0))))
  {
    local_178[0] = uVar6;
    if (lVar5 != 0) {
      local_178[0] = *(ulonglong *)(lVar1 + 0x1b0);
    }
    (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x40))
              (*(longlong **)(lVar2 + 0x8420),0x21,1,local_178);
    *(longlong *)(lVar2 + 0x8560) = lVar5;
    *(undefined4 *)(lVar2 + 0x88dc) = 0xffffffff;
    *(undefined4 *)(lVar2 + 0x8adc) = 0x10;
    *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
  }
  while( true ) {
    uVar7 = (uint)uVar6;
    if ((ulonglong)*(uint *)(param_2 + 0x52d8) <= (ulonglong)(longlong)(int)uVar7) break;
    uVar4 = (ulonglong)(uVar7 & 0x7ff);
    lVar1 = param_2 + (uVar6 >> 0xb) * 8;
    *(undefined4 *)(*(longlong *)(*(longlong *)(lVar1 + 0x52e0) + 0x10 + uVar4 * 0x18) + 0xc4) = 1;
    uVar3 = *(undefined8 *)(param_2 + 0xe9d0);
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_90[0] = '\0';
    local_98 = 0xc;
    strcpy_s(local_90,0x40,"sao_upsample");
    lVar2 = FUN_180321320(uVar3,&local_a8);
    *(undefined4 *)(*(longlong *)(*(longlong *)(lVar1 + 0x52e0) + 0x10 + uVar4 * 0x18) + 0xa4) =
         *(undefined4 *)(*(longlong *)(lVar2 + 0x428) + 0x324);
    local_a8 = rglString_base::vftable;
    *(undefined4 *)(*(longlong *)(*(longlong *)(lVar1 + 0x52e0) + 0x10 + uVar4 * 0x18) + 0xa0) = 0;
    gpu_device_lock_buffer_1802e0f30(param_1,*(undefined8 *)(*(longlong *)(lVar1 + 0x52e0) + 0x10 + uVar4 * 0x18),
                  param_2);
    uVar6 = (ulonglong)(uVar7 + 1);
  }
  reset_state_bind_default_targets((ulonglong)*(uint *)(param_2 + 0x52d8),param_2);
  return;
}




// Function: render_deferred_passes
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_deferred_passes @ 0x1800ec540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_deferred_passes(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined4 uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  longlong *plVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  undefined1 auStack_378 [32];
  uint local_358;
  uint local_350;
  undefined1 local_348;
  undefined1 local_347;
  undefined1 local_346;
  undefined1 local_345;
  undefined1 local_344;
  undefined1 local_343;
  undefined1 local_342;
  undefined1 local_341;
  undefined ***local_340;
  undefined ***local_338;
  undefined8 local_330;
  undefined8 local_328;
  undefined8 local_320;
  undefined8 local_318;
  undefined8 local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined **local_2f8;
  undefined1 *local_2f0;
  undefined4 local_2e8;
  undefined1 local_2e0 [72];
  undefined **local_298;
  undefined1 *local_290;
  undefined4 local_288;
  undefined1 local_280 [72];
  undefined **local_238;
  undefined1 *local_230;
  undefined4 local_228;
  undefined1 local_220 [72];
  undefined **local_1d8;
  undefined1 *local_1d0;
  undefined4 local_1c8;
  undefined1 local_1c0 [72];
  undefined **local_178;
  undefined1 *local_170;
  undefined4 local_168;
  undefined1 local_160 [72];
  undefined **local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_100 [72];
  undefined **local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a0 [72];
  ulonglong local_58;
  
  local_300 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_378;
  lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  plVar1 = *(longlong **)(lVar7 + 0x83d8);
  plVar11 = (longlong *)0x0;
  if (((*(longlong *)(lVar7 + 0x84d8) != 0) || (*(int *)(lVar7 + 0x8898) != -1)) ||
     (*(int *)(lVar7 + 0x8a98) != 0x10)) {
    local_330 = 0;
    (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
              (*(longlong **)(lVar7 + 0x8420),0x10,1,&local_330);
    *(undefined8 *)(lVar7 + 0x84d8) = 0;
    *(undefined4 *)(lVar7 + 0x8898) = 0xffffffff;
    *(undefined4 *)(lVar7 + 0x8a98) = 0x10;
    *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
  }
  lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (((*(longlong *)(lVar7 + 0x8560) != 0) || (*(int *)(lVar7 + 0x88dc) != -1)) ||
     (*(int *)(lVar7 + 0x8adc) != 0x10)) {
    local_328 = 0;
    (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
              (*(longlong **)(lVar7 + 0x8420),0x21,1,&local_328);
    *(undefined8 *)(lVar7 + 0x8560) = 0;
    *(undefined4 *)(lVar7 + 0x88dc) = 0xffffffff;
    *(undefined4 *)(lVar7 + 0x8adc) = 0x10;
    *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
  }
  lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (((*(longlong *)(lVar7 + 0x8458) != 0) || (*(int *)(lVar7 + 0x8858) != -1)) ||
     (*(int *)(lVar7 + 0x8a58) != 0x10)) {
    local_320 = 0;
    (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
              (*(longlong **)(lVar7 + 0x8420),0,1,&local_320);
    *(undefined8 *)(lVar7 + 0x8458) = 0;
    *(undefined4 *)(lVar7 + 0x8858) = 0xffffffff;
    *(undefined4 *)(lVar7 + 0x8a58) = 0x10;
    *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
  }
  lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (((*(longlong *)(lVar7 + 0x8460) != 0) || (*(int *)(lVar7 + 0x885c) != -1)) ||
     (*(int *)(lVar7 + 0x8a5c) != 0x10)) {
    local_318 = 0;
    (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
              (*(longlong **)(lVar7 + 0x8420),1,1,&local_318);
    *(undefined8 *)(lVar7 + 0x8460) = 0;
    *(undefined4 *)(lVar7 + 0x885c) = 0xffffffff;
    *(undefined4 *)(lVar7 + 0x8a5c) = 0x10;
    *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
  }
  lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (((*(longlong *)(lVar7 + 0x8468) != 0) || (*(int *)(lVar7 + 0x8860) != -1)) ||
     (*(int *)(lVar7 + 0x8a60) != 0x10)) {
    local_310 = 0;
    (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
              (*(longlong **)(lVar7 + 0x8420),2,1,&local_310);
    *(undefined8 *)(lVar7 + 0x8468) = 0;
    *(undefined4 *)(lVar7 + 0x8860) = 0xffffffff;
    *(undefined4 *)(lVar7 + 0x8a60) = 0x10;
    *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
  }
  lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (((*(longlong *)(lVar7 + 0x8470) != 0) || (*(int *)(lVar7 + 0x8864) != -1)) ||
     (*(int *)(lVar7 + 0x8a64) != 0x10)) {
    local_308 = 0;
    (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
              (*(longlong **)(lVar7 + 0x8420),3,1,&local_308);
    *(undefined8 *)(lVar7 + 0x8470) = 0;
    *(undefined4 *)(lVar7 + 0x8864) = 0xffffffff;
    *(undefined4 *)(lVar7 + 0x8a64) = 0x10;
    *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
  }
  lVar7 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (((*(longlong *)(lVar7 + 0x8478) != 0) || (*(int *)(lVar7 + 0x8868) != -1)) ||
     (*(int *)(lVar7 + 0x8a68) != 0x10)) {
    local_338 = (undefined ***)0x0;
    (**(code **)(**(longlong **)(lVar7 + 0x8420) + 0x40))
              (*(longlong **)(lVar7 + 0x8420),4,1,&local_338);
    *(undefined8 *)(lVar7 + 0x8478) = 0;
    *(undefined4 *)(lVar7 + 0x8868) = 0xffffffff;
    *(undefined4 *)(lVar7 + 0x8a68) = 0x10;
    *(int *)(lVar7 + 0x82d4) = *(int *)(lVar7 + 0x82d4) + 1;
  }
  plVar2 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  lVar7 = render_create_auto_depth_stencil(param_2);
  iVar10 = *(int *)(param_2 + 0x857c);
  if (*(longlong *)(lVar7 + 0x1e0) != 0) {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar7 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    plVar11 = (longlong *)((longlong)(iVar10 * 2 + 1) * 0x10 + *(longlong *)(lVar7 + 0x1e0));
    if ((plVar11 != (longlong *)0x0) && (*plVar11 != 0)) {
      (**(code **)(*plVar2 + 0x70))(plVar2,*plVar11,4);
    }
  }
  plVar2[0x1082] = (longlong)plVar11;
  render_bind_gbuffer_targets();
  local_338 = &local_2f8;
  local_2f8 = rglConstString<64>::vftable;
  local_2f0 = local_2e0;
  local_2e8 = 0;
  local_2e0[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_2f8,"Clear Buffers");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_2f8);
  profile_format_label(&local_348,"Clear Buffers");
  uVar6 = DAT_180b26e1c;
  local_350 = 2;
  local_358 = 0;
  FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,DAT_180b26e1c);
  uVar13 = uVar6;
  if ((((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) || ((*(byte *)(param_2 + 0x1be9) & 2) != 0)) &&
     ((*(int *)(DAT_180d95e50 + 0xa10) != 0 && (*(char *)(param_2 + 0x130) != '\0')))) {
    uVar13 = 0;
  }
  local_350 = 0;
  local_358 = 0x8a;
  FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,0,uVar13);
  local_350 = 5;
  local_358 = 0;
  FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,uVar6);
  if ((*(uint *)(param_2 + 4) & 0x2000000) != 0) {
    local_350 = 0;
    local_358 = 0;
    FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,uVar6);
    local_350 = 1;
    local_358 = 0;
    FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,uVar6);
    local_350 = 2;
    local_358 = 0;
    FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,uVar6);
    local_350 = 3;
    local_358 = 0;
    FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,uVar6);
    local_350 = 4;
    local_358 = 0;
    FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,uVar6);
    local_350 = 5;
    local_358 = 0;
    FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,uVar6);
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  FUN_18030a520(&local_2f8);
  if ((*(int *)(DAT_180d95e50 + 0x4d0) != 0) && ((*(byte *)(param_2 + 0x85c8) & 1) != 0)) {
    iVar10 = *(int *)(param_2 + 0x7290);
    if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0))
    {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    uVar9 = 0;
    if (0 < iVar10) {
      do {
        lVar7 = *(longlong *)
                 (*(longlong *)(param_2 + 0x7298 + (ulonglong)(uVar9 >> 0xb) * 8) + 0x10 +
                 (ulonglong)(uVar9 + (uVar9 >> 0xb) * -0x800) * 0x18);
        if (bVar5) {
          FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                        *(undefined8 *)(*(longlong *)(lVar7 + 0x280) + 0x1d0));
        }
        gpu_device_lock_buffer_1802e0f30(param_1,lVar7,param_2);
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < iVar10);
    }
  }
  uVar12 = 0;
  if ((*(byte *)(param_2 + 0x85c8) & 0x10) != 0) {
    profile_format_label(&local_347,"rtf_deferred_render_terrain_meshes");
    uVar3 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    uVar4 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd0);
    gpu_device_lock_buffer_4(uVar3,uVar4,param_2 + 0x1e0,0x1a00);
    FUN_1802e08e0(uVar3,8,0x11,uVar4);
    if (*(int *)(param_2 + 0x6070) != 0) {
      render_update_view_constants();
      local_338 = &local_298;
      local_298 = rglConstString<64>::vftable;
      local_290 = local_280;
      local_288 = 0;
      local_280[0] = 0;
      (*(code *)rglConstString<64>::vftable[2])(&local_298,"Deferred Terrain Prepass");
      FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_298);
      profile_format_label(&local_346,"Deferred Rendered Terrain Prepass");
      lVar7 = DAT_180d91cf8;
      *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
      *(undefined8 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x83e0) = 0;
      *(undefined8 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x83e8) = 0;
      *(undefined8 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x83f0) = 0;
      *(undefined8 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x83f8) = 0;
      *(undefined8 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x8400) = 0;
      *(undefined8 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x8408) = 0;
      FUN_1802e0a80(*(undefined8 *)(lVar7 + 0x1cd8),7);
      while( true ) {
        iVar10 = (int)uVar12;
        if ((ulonglong)*(uint *)(param_2 + 0x6070) <= (ulonglong)(longlong)iVar10) break;
        lVar7 = *(longlong *)(param_2 + 0x6078 + (uVar12 >> 0xb) * 8);
        local_350 = local_350 & 0xffffff00;
        local_358 = CONCAT31(local_358._1_3_,1);
        render_get_main_map_area(lVar7,param_2,
                      *(undefined8 *)
                       (lVar7 + (ulonglong)(uint)(iVar10 + (int)(uVar12 >> 0xb) * -0x800) * 8),0);
        uVar12 = (ulonglong)(iVar10 + 1);
      }
      render_bind_gbuffer_targets((ulonglong)*(uint *)(param_2 + 0x6070),param_2);
      DAT_180d91ddc = DAT_180d91ddc + -1;
      (**(code **)(*DAT_180d91de8 + 0x20))();
      FUN_18030a520(&local_298);
    }
    render_update_camera_constants();
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  local_340 = &local_238;
  local_238 = rglConstString<64>::vftable;
  local_230 = local_220;
  local_228 = 0;
  local_220[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_238,"Deferred Rendered Prepass Meshes");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_238);
  profile_format_label(&local_345,"Deferred Prepass Meshes");
  iVar10 = *(int *)(param_2 + 0x1c78);
  if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  uVar9 = 0;
  if (0 < iVar10) {
    do {
      lVar7 = *(longlong *)
               (*(longlong *)(param_2 + 0x1c80 + (ulonglong)(uVar9 >> 0xb) * 8) + 0x10 +
               (ulonglong)(uVar9 + (uVar9 >> 0xb) * -0x800) * 0x18);
      *(uint *)(lVar7 + 0xc4) = (*(uint *)(param_2 + 4) & 0x4000000 | 0x18000000) >> 0x1a;
      *(undefined4 *)(lVar7 + 0xa4) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6e0) + 0x324);
      *(undefined4 *)(lVar7 + 0xa8) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6e8) + 0x324);
      *(undefined4 *)(lVar7 + 0xac) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6f0) + 0x324);
      *(undefined4 *)(lVar7 + 0xb0) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6f8) + 0x324);
      *(undefined4 *)(lVar7 + 0xb4) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6d8) + 0x324);
      *(undefined4 *)(lVar7 + 0xb8) = *(undefined4 *)(*(longlong *)(param_2 + 0xe700) + 0x324);
      lVar8 = render_create_auto_depth_stencil(param_2);
      *(undefined4 *)(lVar7 + 0xa0) = *(undefined4 *)(lVar8 + 0x324);
      if (bVar5) {
        FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                      *(undefined8 *)(*(longlong *)(lVar7 + 0x280) + 0x1d0));
      }
      gpu_device_lock_buffer_1802e0f30(param_1,lVar7,param_2);
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < iVar10);
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  FUN_18030a520(&local_238);
  local_340 = &local_1d8;
  local_1d8 = rglConstString<64>::vftable;
  local_1d0 = local_1c0;
  local_1c8 = 0;
  local_1c0[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_1d8,"Deferred Rendered Meshes");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_1d8);
  if ((*(byte *)(param_2 + 0x85c8) & 1) != 0) {
    profile_format_label(&local_344,"Deferred Meshes");
    if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0))
    {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    iVar10 = *(int *)(param_2 + 0x2100);
    uVar9 = 0;
    if (0 < iVar10) {
      do {
        lVar7 = *(longlong *)
                 (*(longlong *)(param_2 + 0x2108 + (ulonglong)(uVar9 >> 0xb) * 8) + 0x10 +
                 (ulonglong)(uVar9 + (uVar9 >> 0xb) * -0x800) * 0x18);
        *(uint *)(lVar7 + 0xc4) = (*(uint *)(param_2 + 4) & 0x4000000 | 0x18000000) >> 0x1a;
        *(undefined4 *)(lVar7 + 0xa4) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6e0) + 0x324);
        *(undefined4 *)(lVar7 + 0xa8) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6e8) + 0x324);
        *(undefined4 *)(lVar7 + 0xac) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6f0) + 0x324);
        *(undefined4 *)(lVar7 + 0xb0) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6f8) + 0x324);
        *(undefined4 *)(lVar7 + 0xb4) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6d8) + 0x324);
        *(undefined4 *)(lVar7 + 0xb8) = *(undefined4 *)(*(longlong *)(param_2 + 0xe700) + 0x324);
        lVar8 = render_create_auto_depth_stencil(param_2);
        *(undefined4 *)(lVar7 + 0xa0) = *(undefined4 *)(lVar8 + 0x324);
        if (bVar5) {
          FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                        *(undefined8 *)(*(longlong *)(lVar7 + 0x280) + 0x1d0));
        }
        gpu_device_lock_buffer_1802e0f30(param_1,lVar7,param_2);
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < iVar10);
    }
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  uVar12 = 0;
  FUN_18030a520(&local_1d8);
  render_landscape_pass();
  if (((*(byte *)(param_2 + 0x85c8) & 0x10) != 0) && (*(int *)(param_2 + 0x64f8) != 0)) {
    local_340 = &local_178;
    local_178 = rglConstString<64>::vftable;
    local_170 = local_160;
    local_168 = 0;
    local_160[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_178,"Deferred Terrain Meshes");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_178);
    profile_format_label(&local_343,"Deferred Terrain");
    render_update_view_constants();
    while( true ) {
      iVar10 = (int)uVar12;
      if ((ulonglong)*(uint *)(param_2 + 0x64f8) <= (ulonglong)(longlong)iVar10) break;
      lVar7 = *(longlong *)(param_2 + 0x6500 + (uVar12 >> 0xb) * 8);
      local_350 = CONCAT31(local_350._1_3_,1);
      local_358 = local_358 & 0xffffff00;
      render_get_main_map_area(lVar7,param_2,
                    *(undefined8 *)
                     (lVar7 + (ulonglong)(uint)(iVar10 + (int)(uVar12 >> 0xb) * -0x800) * 8),1);
      uVar12 = (ulonglong)(iVar10 + 1);
    }
    render_update_camera_constants((ulonglong)*(uint *)(param_2 + 0x64f8),param_2);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_178);
  }
  local_340 = &local_118;
  local_118 = rglConstString<64>::vftable;
  local_110 = local_100;
  local_108 = 0;
  local_100[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_118,"Render Deferred Alpha Blended Meshes");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_118);
  if ((*(byte *)(param_2 + 0x85c8) & 1) != 0) {
    profile_format_label(&local_342,"Deferred Alpha Blended Meshes");
    iVar10 = *(int *)(param_2 + 0x37a8);
    if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0))
    {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    uVar9 = 0;
    if (0 < iVar10) {
      do {
        lVar7 = *(longlong *)
                 (*(longlong *)(param_2 + 0x37b0 + (ulonglong)(uVar9 >> 0xb) * 8) + 0x10 +
                 (ulonglong)(uVar9 + (uVar9 >> 0xb) * -0x800) * 0x18);
        *(uint *)(lVar7 + 0xc4) = (*(uint *)(param_2 + 4) & 0x4000000 | 0x18000000) >> 0x1a;
        *(undefined4 *)(lVar7 + 0xa4) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6e0) + 0x324);
        *(undefined4 *)(lVar7 + 0xa8) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6e8) + 0x324);
        *(undefined4 *)(lVar7 + 0xac) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6f0) + 0x324);
        *(undefined4 *)(lVar7 + 0xb0) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6f8) + 0x324);
        *(undefined4 *)(lVar7 + 0xb4) = *(undefined4 *)(*(longlong *)(param_2 + 0xe6d8) + 0x324);
        *(undefined4 *)(lVar7 + 0xb8) = *(undefined4 *)(*(longlong *)(param_2 + 0xe700) + 0x324);
        lVar8 = render_create_auto_depth_stencil(param_2);
        *(undefined4 *)(lVar7 + 0xa0) = *(undefined4 *)(lVar8 + 0x324);
        if (bVar5) {
          FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                        *(undefined8 *)(*(longlong *)(lVar7 + 0x280) + 0x1d0));
        }
        gpu_device_lock_buffer_1802e0f30(param_1,lVar7,param_2);
        uVar9 = uVar9 + 1;
      } while ((int)uVar9 < iVar10);
    }
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  plVar11 = (longlong *)0x0;
  FUN_18030a520(&local_118);
  if ((*(byte *)(param_2 + 0x85c8) & 0x80) != 0) {
    local_340 = &local_b8;
    local_b8 = rglConstString<64>::vftable;
    local_b0 = local_a0;
    local_a8 = 0;
    local_a0[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_b8,"Render Decals");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_b8);
    profile_format_label(&local_341,"Render Decals");
    FUN_1800f8390(param_1,param_2);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
    FUN_18030a520(&local_b8);
  }
  lVar8 = render_create_auto_depth_stencil(param_2);
  lVar7 = DAT_180d91cf8;
  plVar2 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  iVar10 = *(int *)(param_2 + 0x857c);
  if (*(longlong *)(lVar8 + 0x1e0) != 0) {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar8 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    plVar11 = (longlong *)((longlong)(iVar10 * 2 + 1) * 0x10 + *(longlong *)(lVar8 + 0x1e0));
    if ((plVar11 != (longlong *)0x0) && (*plVar11 != 0)) {
      (**(code **)(*plVar2 + 0x70))(plVar2,*plVar11,4);
      lVar7 = DAT_180d91cf8;
    }
  }
  plVar2[0x1082] = (longlong)plVar11;
  *(undefined8 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x83f0) = 0;
  *(undefined8 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x83e8) = 0;
  *(undefined8 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x83e0) = 0;
  plVar11 = *(longlong **)(lVar7 + 0x1cd8);
  if ((plVar1 != (longlong *)0x0) && (*plVar1 != 0)) {
    (**(code **)(*plVar11 + 0x70))(plVar11,*plVar1,1);
    lVar7 = DAT_180d91cf8;
  }
  plVar11[0x107b] = (longlong)plVar1;
  FUN_1802e0a80(*(undefined8 *)(lVar7 + 0x1cd8),1);
  return;
}




// Function: render_bind_gbuffer_targets
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_bind_gbuffer_targets @ 0x1800ed700 */

void render_bind_gbuffer_targets(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = DAT_180d91cf8;
  lVar3 = DAT_180d91cf0;
  plVar1 = *(longlong **)(*(longlong *)(param_2 + 0xe6e0) + 0x1d8);
  plVar2 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  if (plVar1 != (longlong *)0x0) {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(*(longlong *)(param_2 + 0xe6e0) + 0x340) =
           (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    if (*plVar1 != 0) {
      (**(code **)(*plVar2 + 0x70))(plVar2,*plVar1,1);
      lVar3 = DAT_180d91cf0;
      lVar4 = DAT_180d91cf8;
    }
  }
  plVar2[0x107b] = (longlong)plVar1;
  plVar1 = *(longlong **)(lVar4 + 0x1cd8);
  plVar2 = *(longlong **)(*(longlong *)(param_2 + 0xe6e8) + 0x1d8);
  if (plVar2 != (longlong *)0x0) {
    if (lVar3 != 0) {
      *(longlong *)(*(longlong *)(param_2 + 0xe6e8) + 0x340) = (longlong)*(int *)(lVar3 + 0x28c);
    }
    if (*plVar2 != 0) {
      (**(code **)(*plVar1 + 0x70))(plVar1,*plVar2,1);
      lVar3 = DAT_180d91cf0;
      lVar4 = DAT_180d91cf8;
    }
  }
  plVar1[0x107c] = (longlong)plVar2;
  plVar1 = *(longlong **)(lVar4 + 0x1cd8);
  plVar2 = *(longlong **)(*(longlong *)(param_2 + 0xe6f0) + 0x1d8);
  if (plVar2 != (longlong *)0x0) {
    if (lVar3 != 0) {
      *(longlong *)(*(longlong *)(param_2 + 0xe6f0) + 0x340) = (longlong)*(int *)(lVar3 + 0x28c);
    }
    if (*plVar2 != 0) {
      (**(code **)(*plVar1 + 0x70))(plVar1,*plVar2,1);
      lVar3 = DAT_180d91cf0;
      lVar4 = DAT_180d91cf8;
    }
  }
  plVar1[0x107d] = (longlong)plVar2;
  plVar1 = *(longlong **)(lVar4 + 0x1cd8);
  plVar2 = *(longlong **)(*(longlong *)(param_2 + 0xe6f8) + 0x1d8);
  if (plVar2 != (longlong *)0x0) {
    if (lVar3 != 0) {
      *(longlong *)(*(longlong *)(param_2 + 0xe6f8) + 0x340) = (longlong)*(int *)(lVar3 + 0x28c);
    }
    if (*plVar2 != 0) {
      (**(code **)(*plVar1 + 0x70))(plVar1,*plVar2,1);
      lVar3 = DAT_180d91cf0;
      lVar4 = DAT_180d91cf8;
    }
  }
  plVar1[0x107e] = (longlong)plVar2;
  plVar1 = *(longlong **)(lVar4 + 0x1cd8);
  plVar2 = *(longlong **)(*(longlong *)(param_2 + 0xe6d8) + 0x1d8);
  if (plVar2 != (longlong *)0x0) {
    if (lVar3 != 0) {
      *(longlong *)(*(longlong *)(param_2 + 0xe6d8) + 0x340) = (longlong)*(int *)(lVar3 + 0x28c);
    }
    if (*plVar2 != 0) {
      (**(code **)(*plVar1 + 0x70))(plVar1,*plVar2,1);
      lVar3 = DAT_180d91cf0;
      lVar4 = DAT_180d91cf8;
    }
  }
  plVar1[0x107f] = (longlong)plVar2;
  plVar1 = *(longlong **)(lVar4 + 0x1cd8);
  plVar2 = *(longlong **)(*(longlong *)(param_2 + 0xe700) + 0x1d8);
  if (plVar2 != (longlong *)0x0) {
    if (lVar3 != 0) {
      *(longlong *)(*(longlong *)(param_2 + 0xe700) + 0x340) = (longlong)*(int *)(lVar3 + 0x28c);
    }
    if (*plVar2 != 0) {
      (**(code **)(*plVar1 + 0x70))(plVar1,*plVar2,1);
      lVar4 = DAT_180d91cf8;
    }
  }
  plVar1[0x1080] = (longlong)plVar2;
  FUN_1802e0a80(*(undefined8 *)(lVar4 + 0x1cd8),
                (*(uint *)(param_2 + 4) & 0x4000000 | 0x18000000) >> 0x1a);
  return;
}




// Function: render_update_projection_constants
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_update_projection_constants @ 0x1800ed960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_update_projection_constants(undefined8 param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  ulonglong extraout_XMM0_Qa;
  ulonglong uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  undefined1 local_128 [16];
  undefined1 local_118 [16];
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  
  lVar8 = DAT_180d91da8;
  lVar7 = DAT_180d91cf8;
  fVar10 = DAT_180b26e1c;
  lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  fVar9 = DAT_180b26e1c;
  if ((*(byte *)(param_2 + 4) & 0x40) == 0) {
    fVar9 = *(float *)(DAT_180d91da8 + 0x1880);
  }
  *(float *)(lVar1 + 0x1520) = fVar9;
  fVar12 = 0.0;
  *(float *)(lVar1 + 0x1524) = fVar10 / fVar9;
  if ((*(byte *)(param_2 + 4) & 0x40) == 0) {
    fVar9 = *(float *)(lVar8 + 0x2060);
  }
  else {
    fVar9 = 0.0;
  }
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d74) = fVar9 * DAT_180b26924;
  fVar9 = DAT_180b27340;
  if ((*(byte *)(param_2 + 4) & 0x40) == 0) {
    fVar9 = *(float *)(lVar8 + 0x1180);
  }
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1528) = fVar9 * DAT_180b268ec - DAT_180b26b00;
  if ((*(byte *)(param_2 + 4) & 0x40) == 0) {
    fVar9 = *(float *)(lVar8 + 0x11f0);
    if (0.0 <= fVar9) goto LAB_1800eda87;
    fVar9 = 0.0;
  }
  else {
    fVar9 = 0.0;
LAB_1800eda87:
    if (fVar10 <= fVar9) {
      fVar9 = fVar10;
    }
  }
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x17a0) = fVar9;
  fVar9 = fVar10;
  if (((*(byte *)(param_2 + 4) & 0x40) != 0) ||
     (fVar9 = *(float *)(lVar8 + 0x1260), 0.0 <= *(float *)(lVar8 + 0x1260))) {
    if (fVar10 <= fVar9) {
      fVar9 = fVar10;
    }
  }
  else {
    fVar9 = 0.0;
  }
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x17a4) = fVar9;
  lVar1 = *(longlong *)(lVar7 + 0x1cd8);
  if ((*(byte *)(param_2 + 4) & 0x40) == 0) {
    fVar12 = *(float *)(lVar8 + 0x12d0);
  }
  fVar12 = powf(DAT_180b2704c,fVar12);
  fVar9 = DAT_180b26c6c;
  *(float *)(lVar1 + 0x17b8) = fVar12;
  lVar1 = *(longlong *)(param_2 + 0x16d10);
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c00) =
       fVar9 / (float)(int)*(float *)(param_2 + 0x16c38);
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c04) =
       fVar9 / (float)(int)*(float *)(param_2 + 0x16c3c);
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c08) = fVar10 / (float)*(int *)(param_2 + 0x8588);
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c0c) = fVar10 / (float)*(int *)(param_2 + 0x858c);
  fVar10 = tanf(*(float *)(param_2 + 0x14c) * fVar9);
  fVar10 = atanf(fVar10 / *(float *)(param_2 + 0x150));
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c88) = fVar10 + fVar10;
  FUN_18009e080((float *)(param_2 + 0x18100),&local_188);
  fVar9 = DAT_180b26e1c;
  fVar10 = DAT_180b26c6c;
  local_128 = ZEXT416((uint)local_188);
  local_140 = local_188 * DAT_180b27698 + local_178 * DAT_180b27698 + local_168 + local_158;
  local_118 = ZEXT416((uint)local_140);
  fStack_13c = local_184 * DAT_180b27698 + local_174 * DAT_180b27698 + local_164 + local_154;
  fStack_138 = local_180 * DAT_180b27698 + local_170 * DAT_180b27698 + local_160 + local_150;
  local_148 = local_17c * DAT_180b27698 + local_16c * DAT_180b27698 + local_15c + local_14c;
  local_d8 = local_178 + local_188 * DAT_180b27698 + local_168 + local_158;
  local_f8 = ZEXT416((uint)local_d8);
  fStack_cc = local_16c + local_17c * DAT_180b27698 + local_15c + local_14c;
  fStack_d4 = local_174 + local_184 * DAT_180b27698 + local_164 + local_154;
  fStack_d0 = local_170 + local_180 * DAT_180b27698 + local_160 + local_150;
  fStack_e4 = local_184 + local_174 * DAT_180b27698 + local_164 + local_154;
  local_e8 = local_188 + local_178 * DAT_180b27698 + local_168 + local_158;
  local_108 = ZEXT416((uint)local_e8);
  fStack_e0 = local_180 + local_170 * DAT_180b27698 + local_160 + local_150;
  fStack_dc = local_17c + local_16c * DAT_180b27698 + local_15c + local_14c;
  local_158 = local_188 + local_178 + local_168 + local_158;
  fVar18 = DAT_180b26e1c / fStack_cc;
  local_150 = local_180 + local_170 + local_160 + local_150;
  fVar15 = DAT_180b26e1c / fStack_dc;
  fVar13 = DAT_180b26e1c / local_148;
  fVar12 = DAT_180b26e1c / (local_17c + local_16c + local_15c + local_14c);
  fVar20 = local_158 * fVar12;
  fVar17 = (local_184 + local_174 + local_164 + local_154) * fVar12;
  fVar21 = (local_140 * fVar13 + fVar20) * DAT_180b26c6c;
  fVar23 = (fStack_13c * fVar13 + fVar17) * DAT_180b26c6c;
  fVar12 = local_150 * fVar12;
  fVar22 = (local_e8 * fVar15 + fVar20) * DAT_180b26c6c;
  fVar24 = (fStack_e4 * fVar15 + fVar17) * DAT_180b26c6c;
  fVar14 = (fStack_d4 * fVar18 + fVar17) * DAT_180b26c6c;
  fVar19 = (fStack_138 * fVar13 + fVar12) * DAT_180b26c6c;
  fVar15 = (fStack_e0 * fVar15 + fVar12) * DAT_180b26c6c;
  fVar13 = (fStack_d0 * fVar18 + fVar12) * DAT_180b26c6c;
  fVar12 = (fVar18 * local_d8 + fVar20) * DAT_180b26c6c;
  uVar11 = (ulonglong)(uint)fVar12;
  plVar2 = *(longlong **)(param_2 + 0x8580);
  fStack_134 = local_148;
  if (plVar2 != (longlong *)0x0) {
    if (*(code **)(*plVar2 + 0xc0) == FUN_18027f790) {
      lVar6 = plVar2[0xe9];
    }
    else {
      lVar6 = (**(code **)(*plVar2 + 0xc0))(plVar2,fVar14,fVar13,fVar17,local_158,local_150);
      lVar7 = DAT_180d91cf8;
      lVar8 = DAT_180d91da8;
      uVar11 = extraout_XMM0_Qa;
    }
    if (lVar6 != 0) {
      pcVar3 = *(code **)(**(longlong **)(param_2 + 0x8580) + 0xc0);
      if (pcVar3 != FUN_18027f790) {
        uVar11 = (*pcVar3)();
        lVar7 = DAT_180d91cf8;
        lVar8 = DAT_180d91da8;
      }
      *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d7c) = 0x41f00000;
      pcVar3 = *(code **)(**(longlong **)(param_2 + 0x8580) + 0xc0);
      if (pcVar3 == FUN_18027f790) {
        lVar6 = (*(longlong **)(param_2 + 0x8580))[0xe9];
      }
      else {
        lVar6 = (*pcVar3)(uVar11);
        lVar7 = DAT_180d91cf8;
        lVar8 = DAT_180d91da8;
      }
      uVar5 = *(undefined8 *)(lVar6 + 0x439c);
      lVar4 = *(longlong *)(lVar7 + 0x1cd8);
      *(undefined8 *)(lVar4 + 0x1d90) = *(undefined8 *)(lVar6 + 0x4394);
      *(undefined8 *)(lVar4 + 0x1d98) = uVar5;
      pcVar3 = *(code **)(**(longlong **)(param_2 + 0x8580) + 0xc0);
      if (pcVar3 == FUN_18027f790) {
        lVar6 = (*(longlong **)(param_2 + 0x8580))[0xe9];
      }
      else {
        lVar6 = (*pcVar3)();
        lVar7 = DAT_180d91cf8;
        lVar8 = DAT_180d91da8;
      }
      *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d9c) = *(undefined4 *)(lVar6 + 0x4390);
      goto LAB_1800ee0c0;
    }
  }
  *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d7c) = 0x43960000;
  uVar5 = _DAT_180ae2668;
  lVar6 = *(longlong *)(lVar7 + 0x1cd8);
  *(undefined8 *)(lVar6 + 0x1d90) = _DAT_180ae2660;
  *(undefined8 *)(lVar6 + 0x1d98) = uVar5;
LAB_1800ee0c0:
  lVar6 = *(longlong *)(lVar7 + 0x1cd8);
  *(float *)(lVar6 + 0x1c50) = fVar22 - fVar21;
  *(float *)(lVar6 + 0x1c54) = fVar24 - fVar23;
  *(float *)(lVar6 + 0x1c58) = fVar15 - fVar19;
  *(undefined4 *)(lVar6 + 0x1c5c) = 0x7f7fffff;
  lVar6 = *(longlong *)(lVar7 + 0x1cd8);
  *(float *)(lVar6 + 0x1c60) = fVar21 - fVar12;
  *(float *)(lVar6 + 0x1c64) = fVar23 - fVar14;
  *(float *)(lVar6 + 0x1c68) = fVar19 - fVar13;
  *(undefined4 *)(lVar6 + 0x1c6c) = 0x7f7fffff;
  if (param_3 != '\0') {
    lVar6 = *(longlong *)(lVar7 + 0x1cd8);
    fVar18 = *(float *)(param_2 + 0x120) - *(float *)(lVar6 + 0x1120) * DAT_180b27568;
    fVar19 = *(float *)(param_2 + 0x124) - *(float *)(lVar6 + 0x1124) * DAT_180b27568;
    fVar20 = *(float *)(param_2 + 0x128) - *(float *)(lVar6 + 0x1128) * DAT_180b27568;
    fVar12 = *(float *)(param_2 + 0x18114);
    fVar13 = *(float *)(param_2 + 0x18104);
    fVar14 = *(float *)(param_2 + 0x18124);
    fVar17 = fVar9 / (fVar19 * *(float *)(param_2 + 0x1811c) +
                      fVar18 * *(float *)(param_2 + 0x1810c) +
                      fVar20 * *(float *)(param_2 + 0x1812c) + *(float *)(param_2 + 0x1813c));
    fVar15 = *(float *)(param_2 + 0x18134);
    uVar16 = (uint)(*(float *)(param_2 + 0x114) * *(float *)(lVar6 + 0x1124) +
                    *(float *)(param_2 + 0x110) * *(float *)(lVar6 + 0x1120) +
                   *(float *)(param_2 + 0x118) * *(float *)(lVar6 + 0x1128)) ^ DAT_180b28980;
    *(float *)(lVar6 + 0x1c28) =
         ((fVar19 * *(float *)(param_2 + 0x18110) + fVar18 * *(float *)(param_2 + 0x18100) +
           fVar20 * *(float *)(param_2 + 0x18120) + *(float *)(param_2 + 0x18130)) * fVar17 + fVar9)
         * fVar10;
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c2c) =
         fVar10 - (fVar19 * fVar12 + fVar18 * fVar13 + fVar20 * fVar14 + fVar15) * fVar17 * fVar10;
    *(uint *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c24) = uVar16;
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c20) = *(undefined4 *)(lVar1 + 0x1dc);
  }
  fVar10 = DAT_180b2704c;
  if (lVar1 != 0) {
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c8c) = *(undefined4 *)(lVar1 + 0x180);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c1c) = *(undefined4 *)(lVar1 + 0x1d8);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c30) = *(undefined4 *)(lVar1 + 0x1e8);
    fVar9 = *(float *)(lVar8 + 0x12d0);
    fVar12 = *(float *)(lVar1 + 0x1f0);
    fVar13 = *(float *)(lVar1 + 500);
    fVar14 = powf(fVar10,*(float *)(lVar1 + 0x1ec));
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c38) = fVar14;
    fVar12 = powf(fVar10,fVar12);
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c3c) = fVar12;
    fVar12 = powf(fVar10,fVar13);
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d78) = fVar12;
    fVar10 = powf(fVar10,fVar9);
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c34) = fVar10;
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c40) = *(undefined4 *)(lVar1 + 0x1f8);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c44) = *(undefined4 *)(lVar1 + 0x1fc);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c48) = *(undefined4 *)(lVar1 + 0x200);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d08) = *(undefined4 *)(lVar1 + 0x208);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d0c) = *(undefined4 *)(lVar1 + 0x20c);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d54) = *(undefined4 *)(lVar1 + 0x210);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d50) = *(undefined4 *)(lVar1 + 0x218);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d4c) = *(undefined4 *)(lVar1 + 0x214);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d38) = *(undefined4 *)(lVar1 + 0x21c);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d3c) = *(undefined4 *)(lVar1 + 0x220);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d40) = *(undefined4 *)(lVar1 + 0x224);
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d44) = (float)*(int *)(lVar1 + 0x228);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d48) = *(undefined4 *)(lVar1 + 0x22c);
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d34) = (float)*(int *)(lVar1 + 0x230);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d30) = *(undefined4 *)(lVar1 + 0x234);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d10) = *(undefined4 *)(lVar1 + 0x288);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d1c) = *(undefined4 *)(lVar1 + 0x28c);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d00) = *(undefined4 *)(param_2 + 400);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d04) = *(undefined4 *)(lVar1 + 0x294);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d14) = *(undefined4 *)(lVar1 + 0x290);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d18) = *(undefined4 *)(lVar1 + 0x298);
    lVar8 = *(longlong *)(lVar7 + 0x1cd8);
    uVar5 = *(undefined8 *)(lVar1 + 0x2a4);
    *(undefined8 *)(lVar8 + 0x1d20) = *(undefined8 *)(lVar1 + 0x29c);
    *(undefined8 *)(lVar8 + 0x1d28) = uVar5;
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d58) = *(undefined4 *)(lVar1 + 0x2ac);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d5c) = *(undefined4 *)(lVar1 + 0x2b0);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d70) = *(undefined4 *)(lVar1 + 0x2b4);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d60) = *(undefined4 *)(lVar1 + 0x2b8);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d64) = *(undefined4 *)(lVar1 + 700);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d68) = *(undefined4 *)(lVar1 + 0x2c0);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1d6c) = *(undefined4 *)(lVar1 + 0x2c4);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c80) = *(undefined4 *)(lVar1 + 0x2c8);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c84) = *(undefined4 *)(lVar1 + 0x2cc);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1cac) = *(undefined4 *)(lVar1 + 0x204);
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1da8) = *(undefined4 *)(lVar1 + 0x98);
    uVar16 = *(uint *)(param_2 + 0x174b0) & 0x800000ff;
    if ((int)uVar16 < 0) {
      uVar16 = (uVar16 - 1 | 0xffffff00) + 1;
    }
    *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1da4) = (float)(int)uVar16;
    *(undefined4 *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1dac) = *(undefined4 *)(param_2 + 0x16d04);
  }
  return;
}




// Function: light_cull_pack_mesh_record
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* light_cull_pack_mesh_record @ 0x1800ee700 */

void light_cull_pack_mesh_record(undefined8 param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  float fVar25;
  float local_18;
  float fStack_14;
  float fStack_10;
  
  lVar2 = *(longlong *)(param_2 + 0x280);
  if ((*(ulonglong *)(lVar2 + 0x140) & *(ulonglong *)(*(longlong *)(lVar2 + 0x1e8) + 0x1580)) == 0)
  {
    uVar22 = 0;
  }
  else {
    uVar22 = (uint)(0.0 < *(float *)(lVar2 + 0x260));
  }
  iVar23 = uVar22 + *(int *)(lVar2 + 0x2d0);
  if (iVar23 < -8) {
    iVar23 = -8;
  }
  puVar3 = (uint *)**(undefined8 **)(param_2 + 0x88);
  if (puVar3 == (uint *)0x0) {
    uVar22 = 0xffffffff;
  }
  else {
    uVar22 = *puVar3;
  }
  puVar3 = (uint *)(*(undefined8 **)(param_2 + 0x88))[1];
  if (puVar3 == (uint *)0x0) {
    uVar24 = 0xffffffff;
  }
  else {
    uVar24 = *puVar3;
  }
  if ((*(longlong *)(param_2 + 0x2b0) == 0) || ((*(byte *)(param_2 + 0x2e8) & 2) != 0)) {
    uVar20 = *(uint *)(param_2 + 0x2f4);
  }
  else {
    uVar20 = (uint)(*(ulonglong *)(*(longlong *)(param_2 + 0x2b0) + 0x18) >> 4);
  }
  uVar1 = *(uint *)(lVar2 + 0x138);
  local_18 = (float)*(undefined8 *)(param_3 + 0x120);
  local_18 = *(float *)(param_2 + 0xf8) - local_18;
  fStack_10 = (float)*(undefined8 *)(param_3 + 0x128);
  fStack_10 = *(float *)(param_2 + 0x100) - fStack_10;
  fStack_14 = (float)((ulonglong)*(undefined8 *)(param_3 + 0x120) >> 0x20);
  fStack_14 = *(float *)(param_2 + 0xfc) - fStack_14;
  lVar4 = *(longlong *)(lVar2 + 0x130);
  lVar5 = *(longlong *)(lVar2 + 0x128);
  lVar6 = *(longlong *)(lVar2 + 0x120);
  lVar7 = *(longlong *)(lVar2 + 0x118);
  lVar8 = *(longlong *)(lVar2 + 0x110);
  lVar9 = *(longlong *)(lVar2 + 0x108);
  lVar10 = *(longlong *)(lVar2 + 0x100);
  lVar11 = *(longlong *)(lVar2 + 0xf8);
  lVar12 = *(longlong *)(lVar2 + 0xf0);
  lVar13 = *(longlong *)(lVar2 + 0xe8);
  lVar14 = *(longlong *)(lVar2 + 0xe0);
  lVar15 = *(longlong *)(lVar2 + 0xd8);
  lVar16 = *(longlong *)(lVar2 + 0xd0);
  lVar17 = *(longlong *)(lVar2 + 200);
  lVar18 = *(longlong *)(lVar2 + 0xc0);
  lVar19 = *(longlong *)(lVar2 + 0xb8);
  fVar25 = SQRT(fStack_14 * fStack_14 + local_18 * local_18 + fStack_10 * fStack_10) *
           (DAT_180b27518 / *(float *)(param_3 + 0x148));
  if (DAT_180b27578 <= fVar25) {
    fVar25 = fVar25 - DAT_180b27578;
  }
  uVar21 = (longlong)fVar25 & 0xffff;
  if ((uVar1 & 0x40) != 0) {
    uVar21 = 0xffff - uVar21;
  }
  *(ulonglong *)(param_2 + 0x1f8) =
       ((ulonglong)(uVar24 & 0xfff) | (ulonglong)(uVar22 & 0x1ff) << 0xc) << 0x1d |
       ((longlong)(iVar23 + 8) << 10 | (ulonglong)(*(uint *)(param_2 + 0x318) & 0x3ff)) << 0x32 |
       (ulonglong)(uVar20 & 0x1fffffff);
  *(ulonglong *)(param_2 + 0x200) =
       uVar21 << 0x20 |
       (lVar4 + lVar5 + lVar6 + lVar7 + lVar8 + lVar9 + lVar10 + lVar11 + lVar12 + lVar13 + lVar14 +
        lVar15 + lVar16 + lVar17 + lVar18 + lVar19 & 0xfffffffffffffffcU) << 0x2e |
       (ulonglong)
       (((((*(byte *)(param_2 + 0x97) >> 6 & 1) * 2 | uVar1 >> 5 & 1) * 2 | uVar1 >> 4 & 1) * 2 |
        uVar1 >> 0x1f) * 2 | uVar1 >> 1 & 1);
  *(undefined1 *)(param_2 + 0x328) = *(undefined1 *)(lVar2 + 0x2d0);
  return;
}




// Function: light_cull_pack_mesh_record_b
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* light_cull_pack_mesh_record_b @ 0x1800ee980 */

void light_cull_pack_mesh_record_b(undefined8 param_1,longlong param_2,longlong param_3)

{
  uint uVar1;
  longlong lVar2;
  uint *puVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  float fVar23;
  float local_18;
  float fStack_14;
  float fStack_10;
  
  lVar2 = *(longlong *)(param_2 + 0x280);
  puVar3 = (uint *)**(undefined8 **)(param_2 + 0x88);
  if (puVar3 == (uint *)0x0) {
    uVar20 = 0xffffffff;
  }
  else {
    uVar20 = *puVar3;
  }
  puVar3 = (uint *)(*(undefined8 **)(param_2 + 0x88))[1];
  if (puVar3 == (uint *)0x0) {
    uVar22 = 0xffffffff;
  }
  else {
    uVar22 = *puVar3;
  }
  uVar1 = *(uint *)(lVar2 + 0x138);
  local_18 = (float)*(undefined8 *)(param_3 + 0x120);
  local_18 = *(float *)(param_2 + 0xf8) - local_18;
  fStack_10 = (float)*(undefined8 *)(param_3 + 0x128);
  fStack_10 = *(float *)(param_2 + 0x100) - fStack_10;
  fStack_14 = (float)((ulonglong)*(undefined8 *)(param_3 + 0x120) >> 0x20);
  fStack_14 = *(float *)(param_2 + 0xfc) - fStack_14;
  lVar4 = *(longlong *)(lVar2 + 0x130);
  lVar5 = *(longlong *)(lVar2 + 0x128);
  lVar6 = *(longlong *)(lVar2 + 0x120);
  lVar7 = *(longlong *)(lVar2 + 0x118);
  lVar8 = *(longlong *)(lVar2 + 0x110);
  lVar9 = *(longlong *)(lVar2 + 0x108);
  lVar10 = *(longlong *)(lVar2 + 0x100);
  lVar11 = *(longlong *)(lVar2 + 0xf8);
  lVar12 = *(longlong *)(lVar2 + 0xf0);
  lVar13 = *(longlong *)(lVar2 + 0xe8);
  lVar14 = *(longlong *)(lVar2 + 0xe0);
  lVar15 = *(longlong *)(lVar2 + 0xd8);
  lVar16 = *(longlong *)(lVar2 + 0xd0);
  lVar17 = *(longlong *)(lVar2 + 200);
  lVar18 = *(longlong *)(lVar2 + 0xc0);
  lVar19 = *(longlong *)(lVar2 + 0xb8);
  fVar23 = SQRT(fStack_14 * fStack_14 + local_18 * local_18 + fStack_10 * fStack_10) *
           (DAT_180b27518 / *(float *)(param_3 + 0x148));
  if (DAT_180b27578 <= fVar23) {
    fVar23 = fVar23 - DAT_180b27578;
  }
  uVar21 = (longlong)fVar23 & 0xffff;
  if ((uVar1 & 0x40) != 0) {
    uVar21 = 0xffff - uVar21;
  }
  *(ulonglong *)(param_2 + 0x1f8) =
       (ulonglong)(*(uint *)(param_2 + 0x318) & 0xfffff) << 0x28 |
       ((ulonglong)(uVar22 & 0xfff) | (ulonglong)(uVar20 & 0x1ff) << 0xc) << 0x13 |
       (ulonglong)(*(uint *)(param_2 + 0x2f4) & 0x7ffff);
  *(ulonglong *)(param_2 + 0x200) =
       (lVar4 + lVar5 + lVar6 + lVar7 + lVar8 + lVar9 + lVar10 + lVar11 + lVar12 + lVar13 + lVar14 +
        lVar15 + lVar16 + lVar17 + lVar18 + lVar19 & 0xfffffffffffffffcU) << 0x2e |
       (ulonglong)
       (((((*(byte *)(param_2 + 0x97) >> 6 & 1) * 2 | uVar1 >> 5 & 1) * 2 | uVar1 >> 4 & 1) * 2 |
        uVar1 >> 0x1f) * 2 | uVar1 >> 1 & 1) | uVar21 << 0x20;
  *(undefined1 *)(param_2 + 0x328) = *(undefined1 *)(lVar2 + 0x2d0);
  return;
}




// Function: render_deferred_fullscreen_light_pass
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_deferred_fullscreen_light_pass @ 0x1800eeb90 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 render_deferred_fullscreen_light_pass(undefined8 param_1,longlong param_2,uint param_3)

{
  undefined *puVar1;
  float fVar2;
  int iVar3;
  undefined **ppuVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined **ppuVar8;
  size_t sVar9;
  undefined8 uVar10;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStack_3b8 [32];
  char local_398 [8];
  undefined ***local_390;
  ulonglong local_388;
  uint uStack_380;
  undefined2 uStack_37c;
  undefined2 uStack_37a;
  undefined **local_378;
  undefined8 local_370;
  undefined8 uStack_368;
  uint local_360;
  longlong *local_358;
  undefined **local_350;
  longlong local_348;
  undefined4 local_340;
  ulonglong local_338;
  undefined8 local_330;
  undefined8 uStack_328;
  longlong *local_320;
  ulonglong local_318;
  undefined ***local_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 local_2f0;
  undefined **local_2e8;
  uint *local_2e0;
  undefined8 uStack_2d8;
  uint local_2d0 [2];
  longlong *local_2c8;
  undefined **local_2c0;
  longlong local_2b8;
  undefined4 local_2b0;
  ulonglong local_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  longlong *local_290;
  undefined **local_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined4 local_274;
  uint local_270;
  undefined8 local_26c;
  undefined8 local_264;
  undefined8 local_25c;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined **local_248;
  char *local_240;
  undefined4 local_238;
  char local_230 [32];
  undefined **local_210;
  char *local_208;
  undefined4 local_200;
  char local_1f8 [32];
  undefined **local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char local_1c0 [32];
  undefined **local_1a0;
  char *local_198;
  undefined4 local_190;
  char local_188 [32];
  undefined **local_168;
  char *local_160;
  undefined4 local_158;
  char local_150 [32];
  undefined **local_130;
  char *local_128;
  undefined4 local_120;
  char local_118 [32];
  undefined **local_f8;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e0 [72];
  undefined1 local_98 [96];
  ulonglong local_38;
  
  local_2f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_3b8;
  scene_get_unnamed_name(param_2,local_98);
  local_310 = &local_f8;
  local_f8 = rglConstString<64>::vftable;
  local_f0 = local_e0;
  local_e8 = 0;
  local_e0[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_f8,"Deferred Fullscreen Light Pass");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_f8);
  uVar10 = profile_format_label(local_398,"Deferred Fullscreen Light Pass");
  uVar10 = bind_render_targets_and_streams(uVar10,param_2,0,0);
  render_update_projection_constants(uVar10,param_2,0);
  lVar7 = DAT_180d91cf8;
  fVar2 = DAT_180b26c6c;
  *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c00) =
       DAT_180b26c6c / (float)(int)*(float *)(param_2 + 0x16c38);
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c04) =
       fVar2 / (float)(int)*(float *)(param_2 + 0x16c3c);
  fVar2 = DAT_180b26e1c;
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c08) =
       DAT_180b26e1c / (float)*(int *)(param_2 + 0x8588);
  *(float *)(*(longlong *)(lVar7 + 0x1cd8) + 0x1c0c) = fVar2 / (float)*(int *)(param_2 + 0x858c);
  ppuVar4 = (undefined **)render_set_pbr_deferred_flag();
  param_3 = param_3 & *(uint *)(ppuVar4 + 0x2c3);
  gpu_device_lock_buffer_4(*(longlong *)(DAT_180d91cf8 + 0x1cd8),*(undefined8 *)(DAT_180d91cf8 + 0x1c88),
                *(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c00,0x230);
  local_248 = rglConstString<32>::vftable;
  local_240 = local_230;
  local_230[0] = '\0';
  local_238 = 8;
  strcpy_s(local_230,0x20,"is_flora");
  local_308 = shader_parse_flag(ppuVar4,&local_248,1);
  local_248 = rglString_base::vftable;
  local_210 = rglConstString<32>::vftable;
  local_208 = local_1f8;
  local_1f8[0] = '\0';
  local_200 = 8;
  strcpy_s(local_1f8,0x20,"is_grass");
  local_300 = shader_parse_flag(ppuVar4,&local_210,1);
  local_210 = rglString_base::vftable;
  local_1d8 = rglConstString<32>::vftable;
  local_1d0 = local_1c0;
  local_1c0[0] = '\0';
  local_1c8 = 0xb;
  strcpy_s(local_1c0,0x20,"is_metallic");
  local_318 = shader_parse_flag(ppuVar4,&local_1d8,1);
  local_1d8 = rglString_base::vftable;
  local_1a0 = rglConstString<32>::vftable;
  local_198 = local_188;
  local_188[0] = '\0';
  local_190 = 0xb;
  strcpy_s(local_188,0x20,"is_standart");
  uVar10 = shader_parse_flag(ppuVar4,&local_1a0,1);
  local_1a0 = rglString_base::vftable;
  local_168 = rglConstString<32>::vftable;
  local_160 = local_150;
  local_150[0] = '\0';
  local_158 = 0x12;
  strcpy_s(local_150,0x20,"is_flora_billboard");
  uVar5 = shader_parse_flag(ppuVar4,&local_168,1);
  local_168 = rglString_base::vftable;
  local_130 = rglConstString<32>::vftable;
  local_128 = local_118;
  local_118[0] = '\0';
  local_120 = 10;
  strcpy_s(local_118,0x20,"is_terrain");
  uVar6 = shader_parse_flag(ppuVar4,&local_130,1);
  local_130 = rglString_base::vftable;
  local_288 = rglConstString<32>::vftable;
  local_280 = &local_270;
  local_270 = local_270 & 0xffffff00;
  local_278 = 0x12;
  strcpy_s((char *)&local_270,0x20,"is_face_w_specular");
  local_310 = (undefined ***)shader_parse_flag(ppuVar4,&local_288,1);
  local_288 = rglString_base::vftable;
  local_2e8 = rglConstString<32>::vftable;
  local_2e0 = local_2d0;
  local_2d0[0] = local_2d0[0] & 0xffffff00;
  uStack_2d8 = CONCAT44(uStack_2d8._4_4_,0x13);
  strcpy_s((char *)local_2d0,0x20,"is_face_wo_specular");
  local_2f8 = shader_parse_flag(ppuVar4,&local_2e8,1);
  local_2e8 = rglString_base::vftable;
  local_278 = 0x10000ff;
  local_26c = 0;
  local_264 = 0;
  local_25c = 0;
  local_254 = 0;
  local_250 = 0x400;
  local_274 = 0x4000300;
  local_280 = (uint *)CONCAT17(local_280._7_1_,0x200060101);
  FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
  local_24c = 1;
  lVar7 = render_create_screen_render_target(param_2);
  local_26c = CONCAT44(local_26c._4_4_,*(undefined4 *)(lVar7 + 0x324));
  lVar7 = render_create_auto_depth_stencil(param_2);
  local_270 = *(uint *)(lVar7 + 0x324);
  uStack_37c = 4;
  local_358 = (longlong *)0x0;
  local_350 = rglVarString::vftable;
  local_338 = 0;
  local_348 = 0;
  local_340 = 0;
  local_320 = (longlong *)0x0;
  uStack_368 = CONCAT26(uStack_37a,CONCAT24(4,param_3));
  local_360 = 2;
  local_330 = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  uStack_328 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  puVar1 = ppuVar4[0x2b7];
  local_390 = &local_2e8;
  local_2d0[0] = 2;
  local_2c8 = (longlong *)0x0;
  local_388 = uVar10;
  uStack_380 = param_3;
  local_378 = ppuVar4;
  local_370 = uVar10;
  local_2e8 = ppuVar4;
  local_2e0 = (uint *)uVar10;
  uStack_2d8 = uStack_368;
  FUN_180722e70(&local_2c0,&local_350);
  local_2a0 = local_330;
  uStack_298 = uStack_328;
  local_290 = local_320;
  if (local_320 != (longlong *)0x0) {
    (**(code **)(*local_320 + 0x28))();
  }
  ppuVar8 = (undefined **)render_find_shader_from_sack(puVar1,param_2,&local_2e8,local_398);
  if (local_398[0] == '\0') {
    local_280 = (uint *)CONCAT17(1,(undefined7)local_280);
    local_288 = ppuVar8;
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_288);
    lVar7 = DAT_180d91cf8;
    sVar9 = strnlen("fullscreen_quad_standart",0x3f);
    strncpy((char *)(lVar7 + 0x1ce0),"fullscreen_quad_standart",sVar9);
    *(undefined1 *)(sVar9 + 0x1ce0 + lVar7) = 0;
    FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
  }
  local_388 = local_318;
  uStack_37c = 4;
  local_2c8 = (longlong *)0x0;
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  local_2a8 = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_290 = (longlong *)0x0;
  uStack_2d8 = CONCAT26(uStack_37a,CONCAT24(4,param_3));
  local_2e0 = (uint *)local_318;
  local_2d0[0] = 2;
  local_2a0 = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  uStack_298 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  uStack_380 = param_3;
  local_2e8 = ppuVar4;
  render_state_desc_move_assign(&local_378,&local_2e8);
  if (local_290 != (longlong *)0x0) {
    (**(code **)(*local_290 + 0x38))();
  }
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  if (local_2b8 != 0) {
    FUN_18074b280();
  }
  local_2b8 = 0;
  local_2a8 = local_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  if (local_2c8 != (longlong *)0x0) {
    (**(code **)(*local_2c8 + 0x38))();
  }
  puVar1 = ppuVar4[0x2b7];
  local_390 = &local_2e8;
  local_2e8 = local_378;
  local_2e0 = (uint *)local_370;
  uStack_2d8 = uStack_368;
  local_2d0[0] = local_360;
  local_2c8 = local_358;
  if (local_358 != (longlong *)0x0) {
    (**(code **)(*local_358 + 0x28))();
  }
  FUN_180722e70(&local_2c0,&local_350);
  local_2a0 = local_330;
  uStack_298 = uStack_328;
  local_290 = local_320;
  if (local_320 != (longlong *)0x0) {
    (**(code **)(*local_320 + 0x28))();
  }
  ppuVar8 = (undefined **)render_find_shader_from_sack(puVar1,param_2,&local_2e8,local_398);
  if (local_398[0] == '\0') {
    local_280 = (uint *)CONCAT17(2,(undefined7)local_280);
    local_288 = ppuVar8;
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_288);
    lVar7 = DAT_180d91cf8;
    sVar9 = strnlen("fullscreen_quad_metallic",0x3f);
    strncpy((char *)(lVar7 + 0x1ce0),"fullscreen_quad_metallic",sVar9);
    *(undefined1 *)(sVar9 + 0x1ce0 + lVar7) = 0;
    FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
  }
  local_388 = local_308;
  uStack_37c = 4;
  local_2c8 = (longlong *)0x0;
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  local_2a8 = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_290 = (longlong *)0x0;
  uStack_2d8 = CONCAT26(uStack_37a,CONCAT24(4,param_3));
  local_2e0 = (uint *)local_308;
  local_2d0[0] = 2;
  local_2a0 = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  uStack_298 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  uStack_380 = param_3;
  local_2e8 = ppuVar4;
  render_state_desc_move_assign(&local_378,&local_2e8);
  if (local_290 != (longlong *)0x0) {
    (**(code **)(*local_290 + 0x38))();
  }
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  if (local_2b8 != 0) {
    FUN_18074b280();
  }
  local_2b8 = 0;
  local_2a8 = local_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  if (local_2c8 != (longlong *)0x0) {
    (**(code **)(*local_2c8 + 0x38))();
  }
  puVar1 = ppuVar4[0x2b7];
  local_390 = &local_2e8;
  local_2e8 = local_378;
  local_2e0 = (uint *)local_370;
  uStack_2d8 = uStack_368;
  local_2d0[0] = local_360;
  local_2c8 = local_358;
  if (local_358 != (longlong *)0x0) {
    (**(code **)(*local_358 + 0x28))();
  }
  FUN_180722e70(&local_2c0,&local_350);
  local_2a0 = local_330;
  uStack_298 = uStack_328;
  local_290 = local_320;
  if (local_320 != (longlong *)0x0) {
    (**(code **)(*local_320 + 0x28))();
  }
  ppuVar8 = (undefined **)render_find_shader_from_sack(puVar1,param_2,&local_2e8,local_398);
  if (local_398[0] == '\0') {
    local_280 = (uint *)CONCAT17(6,(undefined7)local_280);
    local_288 = ppuVar8;
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_288);
    lVar7 = DAT_180d91cf8;
    sVar9 = strnlen("fullscreen_quad_flora",0x3f);
    strncpy((char *)(lVar7 + 0x1ce0),"fullscreen_quad_flora",sVar9);
    *(undefined1 *)(sVar9 + 0x1ce0 + lVar7) = 0;
    FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
  }
  local_388 = local_300;
  uStack_37c = 4;
  local_2c8 = (longlong *)0x0;
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  local_2a8 = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_290 = (longlong *)0x0;
  uStack_2d8 = CONCAT26(uStack_37a,CONCAT24(4,param_3));
  local_2e0 = (uint *)local_300;
  local_2d0[0] = 2;
  local_2a0 = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  uStack_298 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  uStack_380 = param_3;
  local_2e8 = ppuVar4;
  render_state_desc_move_assign(&local_378,&local_2e8);
  if (local_290 != (longlong *)0x0) {
    (**(code **)(*local_290 + 0x38))();
  }
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  if (local_2b8 != 0) {
    FUN_18074b280();
  }
  local_2b8 = 0;
  local_2a8 = local_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  if (local_2c8 != (longlong *)0x0) {
    (**(code **)(*local_2c8 + 0x38))();
  }
  puVar1 = ppuVar4[0x2b7];
  local_390 = &local_2e8;
  local_2e8 = local_378;
  local_2e0 = (uint *)local_370;
  uStack_2d8 = uStack_368;
  local_2d0[0] = local_360;
  local_2c8 = local_358;
  if (local_358 != (longlong *)0x0) {
    (**(code **)(*local_358 + 0x28))();
  }
  FUN_180722e70(&local_2c0,&local_350);
  local_2a0 = local_330;
  uStack_298 = uStack_328;
  local_290 = local_320;
  if (local_320 != (longlong *)0x0) {
    (**(code **)(*local_320 + 0x28))();
  }
  ppuVar8 = (undefined **)render_find_shader_from_sack(puVar1,param_2,&local_2e8,local_398);
  if (local_398[0] == '\0') {
    local_280 = (uint *)CONCAT17(8,(undefined7)local_280);
    local_288 = ppuVar8;
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_288);
    lVar7 = DAT_180d91cf8;
    sVar9 = strnlen("fullscreen_quad_grass",0x3f);
    strncpy((char *)(lVar7 + 0x1ce0),"fullscreen_quad_grass",sVar9);
    *(undefined1 *)(sVar9 + 0x1ce0 + lVar7) = 0;
    FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
  }
  uStack_37c = 4;
  local_2c8 = (longlong *)0x0;
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  local_2a8 = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_290 = (longlong *)0x0;
  uStack_2d8 = CONCAT26(uStack_37a,CONCAT24(4,param_3));
  local_2d0[0] = 2;
  local_2a0 = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  uStack_298 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  local_388 = uVar5;
  uStack_380 = param_3;
  local_2e8 = ppuVar4;
  local_2e0 = (uint *)uVar5;
  render_state_desc_move_assign(&local_378,&local_2e8);
  if (local_290 != (longlong *)0x0) {
    (**(code **)(*local_290 + 0x38))();
  }
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  if (local_2b8 != 0) {
    FUN_18074b280();
  }
  local_2b8 = 0;
  local_2a8 = local_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  if (local_2c8 != (longlong *)0x0) {
    (**(code **)(*local_2c8 + 0x38))();
  }
  puVar1 = ppuVar4[0x2b7];
  local_390 = &local_2e8;
  local_2e8 = local_378;
  local_2e0 = (uint *)local_370;
  uStack_2d8 = uStack_368;
  local_2d0[0] = local_360;
  local_2c8 = local_358;
  if (local_358 != (longlong *)0x0) {
    (**(code **)(*local_358 + 0x28))();
  }
  FUN_180722e70(&local_2c0,&local_350);
  local_2a0 = local_330;
  uStack_298 = uStack_328;
  local_290 = local_320;
  if (local_320 != (longlong *)0x0) {
    (**(code **)(*local_320 + 0x28))();
  }
  ppuVar8 = (undefined **)render_find_shader_from_sack(puVar1,param_2,&local_2e8,local_398);
  if (local_398[0] == '\0') {
    local_280 = (uint *)CONCAT17(7,(undefined7)local_280);
    local_288 = ppuVar8;
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_288);
    lVar7 = DAT_180d91cf8;
    sVar9 = strnlen("fullscreen_quad_flora_billboard",0x3f);
    strncpy((char *)(lVar7 + 0x1ce0),"fullscreen_quad_flora_billboard",sVar9);
    *(undefined1 *)(sVar9 + 0x1ce0 + lVar7) = 0;
    FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
  }
  uStack_37c = 4;
  local_2c8 = (longlong *)0x0;
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  local_2a8 = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_290 = (longlong *)0x0;
  uStack_2d8 = CONCAT26(uStack_37a,CONCAT24(4,param_3));
  local_2d0[0] = 2;
  local_2a0 = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  uStack_298 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  local_388 = uVar5;
  uStack_380 = param_3;
  local_2e8 = ppuVar4;
  local_2e0 = (uint *)uVar5;
  render_state_desc_move_assign(&local_378,&local_2e8);
  if (local_290 != (longlong *)0x0) {
    (**(code **)(*local_290 + 0x38))();
  }
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  if (local_2b8 != 0) {
    FUN_18074b280();
  }
  local_2b8 = 0;
  local_2a8 = local_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  if (local_2c8 != (longlong *)0x0) {
    (**(code **)(*local_2c8 + 0x38))();
  }
  puVar1 = ppuVar4[0x2b7];
  local_390 = &local_2e8;
  local_2e8 = local_378;
  local_2e0 = (uint *)local_370;
  uStack_2d8 = uStack_368;
  local_2d0[0] = local_360;
  local_2c8 = local_358;
  if (local_358 != (longlong *)0x0) {
    (**(code **)(*local_358 + 0x28))();
  }
  FUN_180722e70(&local_2c0,&local_350);
  local_2a0 = local_330;
  uStack_298 = uStack_328;
  local_290 = local_320;
  if (local_320 != (longlong *)0x0) {
    (**(code **)(*local_320 + 0x28))();
  }
  ppuVar8 = (undefined **)render_find_shader_from_sack(puVar1,param_2,&local_2e8,local_398);
  if (local_398[0] == '\0') {
    local_280 = (uint *)CONCAT17(9,(undefined7)local_280);
    local_288 = ppuVar8;
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_288);
    FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
  }
  local_388 = uVar6 | local_318;
  uStack_37c = 4;
  local_2c8 = (longlong *)0x0;
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  local_2a8 = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_290 = (longlong *)0x0;
  uStack_2d8 = CONCAT26(uStack_37a,CONCAT24(4,param_3));
  local_2d0[0] = 2;
  local_2a0 = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  uStack_298 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  uStack_380 = param_3;
  local_2e8 = ppuVar4;
  local_2e0 = (uint *)local_388;
  render_state_desc_move_assign(&local_378,&local_2e8);
  if (local_290 != (longlong *)0x0) {
    (**(code **)(*local_290 + 0x38))();
  }
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  if (local_2b8 != 0) {
    FUN_18074b280();
  }
  local_2b8 = 0;
  local_2a8 = local_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  if (local_2c8 != (longlong *)0x0) {
    (**(code **)(*local_2c8 + 0x38))();
  }
  puVar1 = ppuVar4[0x2b7];
  local_390 = &local_2e8;
  local_2e8 = local_378;
  local_2e0 = (uint *)local_370;
  uStack_2d8 = uStack_368;
  local_2d0[0] = local_360;
  local_2c8 = local_358;
  if (local_358 != (longlong *)0x0) {
    (**(code **)(*local_358 + 0x28))();
  }
  FUN_180722e70(&local_2c0,&local_350);
  local_2a0 = local_330;
  uStack_298 = uStack_328;
  local_290 = local_320;
  if (local_320 != (longlong *)0x0) {
    (**(code **)(*local_320 + 0x28))();
  }
  ppuVar8 = (undefined **)render_find_shader_from_sack(puVar1,param_2,&local_2e8,local_398);
  if (local_398[0] == '\0') {
    local_280 = (uint *)CONCAT17(3,(undefined7)local_280);
    local_288 = ppuVar8;
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_288);
    lVar7 = DAT_180d91cf8;
    sVar9 = strnlen("fullscreen_quad_terrain",0x3f);
    strncpy((char *)(lVar7 + 0x1ce0),"fullscreen_quad_terrain",sVar9);
    *(undefined1 *)(sVar9 + 0x1ce0 + lVar7) = 0;
    FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
  }
  if ((*(longlong *)(param_2 + 0xe9c8) == 0) ||
     (iVar3 = (int)local_2f8, (*(uint *)(*(longlong *)(param_2 + 0xe9c8) + 0x9c) & 0x2000) == 0)) {
    iVar3 = (int)local_310;
  }
  local_388 = (ulonglong)iVar3;
  uStack_37c = 4;
  local_2c8 = (longlong *)0x0;
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  local_2a8 = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  local_290 = (longlong *)0x0;
  uStack_2d8 = CONCAT26(uStack_37a,CONCAT24(4,param_3));
  local_2d0[0] = 2;
  local_2a0 = CONCAT44(DAT_180a6f210._4_4_,(undefined4)DAT_180a6f210);
  uStack_298 = CONCAT44(DAT_180a6f218._4_4_,(undefined4)DAT_180a6f218);
  uStack_380 = param_3;
  local_2e8 = ppuVar4;
  local_2e0 = (uint *)local_388;
  render_state_desc_move_assign(&local_378,&local_2e8);
  if (local_290 != (longlong *)0x0) {
    (**(code **)(*local_290 + 0x38))();
  }
  local_390 = &local_2c0;
  local_2c0 = rglVarString::vftable;
  if (local_2b8 != 0) {
    FUN_18074b280();
  }
  local_2b8 = 0;
  local_2a8 = local_2a8 & 0xffffffff00000000;
  local_2c0 = rglString_base::vftable;
  if (local_2c8 != (longlong *)0x0) {
    (**(code **)(*local_2c8 + 0x38))();
  }
  puVar1 = ppuVar4[0x2b7];
  local_390 = &local_2e8;
  local_2e8 = local_378;
  local_2e0 = (uint *)local_370;
  uStack_2d8 = uStack_368;
  local_2d0[0] = local_360;
  local_2c8 = local_358;
  if (local_358 != (longlong *)0x0) {
    (**(code **)(*local_358 + 0x28))();
  }
  FUN_180722e70(&local_2c0,&local_350);
  local_2a0 = local_330;
  uStack_298 = uStack_328;
  local_290 = local_320;
  if (local_320 != (longlong *)0x0) {
    (**(code **)(*local_320 + 0x28))();
  }
  ppuVar4 = (undefined **)render_find_shader_from_sack(puVar1,param_2,&local_2e8,local_398);
  uVar10 = extraout_XMM0_Qa;
  if (local_398[0] == '\0') {
    local_280 = (uint *)CONCAT17(5,(undefined7)local_280);
    local_288 = ppuVar4;
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_288);
    lVar7 = DAT_180d91cf8;
    sVar9 = strnlen("fullscreen_quad_face",0x3f);
    strncpy((char *)(lVar7 + 0x1ce0),"fullscreen_quad_face",sVar9);
    *(undefined1 *)(sVar9 + 0x1ce0 + lVar7) = 0;
    uVar10 = FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
  }
  reset_state_bind_default_targets(uVar10,param_2);
  *(undefined1 *)(param_2 + 0x17526) = 1;
  if (local_320 != (longlong *)0x0) {
    (**(code **)(*local_320 + 0x38))();
  }
  local_390 = &local_350;
  local_350 = rglVarString::vftable;
  if (local_348 != 0) {
    FUN_18074b280();
  }
  local_348 = 0;
  local_338 = local_338 & 0xffffffff00000000;
  local_350 = rglString_base::vftable;
  if (local_358 != (longlong *)0x0) {
    (**(code **)(*local_358 + 0x38))();
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  FUN_18030a520(&local_f8);
  return 1;
}




// Function: render_state_desc_move_assign
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_state_desc_move_assign @ 0x1800f0050 */

undefined8 *
render_state_desc_move_assign(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *plVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  *param_1 = *param_2;
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xc);
  uVar4 = *(undefined4 *)(param_2 + 2);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x14);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
  *(undefined4 *)(param_1 + 2) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x14) = uVar5;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  uVar1 = param_2[4];
  param_2[4] = 0;
  plVar2 = (longlong *)param_1[4];
  param_1[4] = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  varstring_move_assign(param_1 + 5,param_2 + 5,param_3,param_4,uVar6);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x4c);
  uVar4 = *(undefined4 *)(param_2 + 10);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x54);
  *(undefined4 *)(param_1 + 9) = *(undefined4 *)(param_2 + 9);
  *(undefined4 *)((longlong)param_1 + 0x4c) = uVar3;
  *(undefined4 *)(param_1 + 10) = uVar4;
  *(undefined4 *)((longlong)param_1 + 0x54) = uVar5;
  uVar1 = param_2[0xb];
  param_2[0xb] = 0;
  plVar2 = (longlong *)param_1[0xb];
  param_1[0xb] = uVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  return param_1;
}




// Function: render_contour_draw_pass
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_contour_draw_pass @ 0x1800f0100 */

void render_contour_draw_pass(undefined8 param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  bool bVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  int iVar12;
  uint uVar13;
  undefined1 local_res18 [8];
  undefined8 uVar14;
  
  lVar7 = DAT_180d91cf8;
  uVar14 = 0xfffffffffffffffe;
  plVar3 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  plVar10 = *(longlong **)(*(longlong *)(param_2 + 0x174f8) + 0x1d8);
  plVar11 = (longlong *)0x0;
  if (plVar10 == (longlong *)0x0) {
    plVar10 = (longlong *)0x0;
  }
  else {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(*(longlong *)(param_2 + 0x174f8) + 0x340) =
           (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    if (*plVar10 != 0) {
      (**(code **)(*plVar3 + 0x70))(plVar3,*plVar10,1);
      lVar7 = DAT_180d91cf8;
    }
  }
  plVar3[0x107b] = (longlong)plVar10;
  plVar3 = *(longlong **)(lVar7 + 0x1cd8);
  lVar7 = render_create_auto_depth_stencil(param_2);
  plVar10 = plVar11;
  if (*(longlong *)(lVar7 + 0x1e0) != 0) {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar7 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    plVar10 = (longlong *)(*(longlong *)(lVar7 + 0x1e0) + 0x10);
    if ((plVar10 != (longlong *)0x0) && (*plVar10 != 0)) {
      (**(code **)(*plVar3 + 0x70))(plVar3,*plVar10,4);
    }
  }
  plVar3[0x1082] = (longlong)plVar10;
  FUN_1802e0a80(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1);
  FUN_1802df4a0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,0,DAT_180b26e1c,0,0,uVar14);
  if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  profile_format_label(local_res18,"Contour Draw Pass");
  while (iVar12 = (int)plVar11, (ulonglong)(longlong)iVar12 < (ulonglong)*(uint *)(param_2 + 0x3c30)
        ) {
    lVar7 = *(longlong *)
             (*(longlong *)(param_2 + 0x3c38 + ((ulonglong)plVar11 >> 0xb) * 8) + 0x10 +
             (ulonglong)(uint)(iVar12 + (int)((ulonglong)plVar11 >> 0xb) * -0x800) * 0x18);
    cVar6 = *(char *)(lVar7 + 0x340);
    if (cVar6 != '\x03') {
      uVar1 = *(undefined1 *)(lVar7 + 0xc0);
      uVar14 = *(undefined8 *)(lVar7 + 0x90);
      uVar2 = *(undefined2 *)(lVar7 + 0x98);
      uVar4 = *(undefined8 *)(lVar7 + 0x88);
      if (cVar6 == '\x02') {
        *(undefined2 *)(lVar7 + 0x90) = 0x100;
        cVar6 = FUN_18028a380(param_2);
        *(char *)(lVar7 + 0x92) = (cVar6 == '\0') + '\x03';
      }
      else if (cVar6 == '\x01') {
        *(undefined2 *)(lVar7 + 0x90) = 0x100;
        *(undefined1 *)(lVar7 + 0x92) = 7;
      }
      *(undefined1 *)(lVar7 + 0xc0) = 0;
      *(undefined4 *)(lVar7 + 0xc4) = 1;
      *(undefined4 *)(lVar7 + 0xa4) = *(undefined4 *)(*(longlong *)(param_2 + 0x174f8) + 0x324);
      lVar8 = render_create_auto_depth_stencil(param_2);
      *(undefined4 *)(lVar7 + 0xa0) = *(undefined4 *)(lVar8 + 0x324);
      if (bVar5) {
        FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                      *(undefined8 *)(*(longlong *)(lVar7 + 0x280) + 0x1d0));
      }
      gpu_device_lock_buffer_1802e0f30(param_1,lVar7,param_2);
      *(undefined1 *)(lVar7 + 0xc0) = uVar1;
      *(undefined8 *)(lVar7 + 0x90) = uVar14;
      *(undefined2 *)(lVar7 + 0x98) = uVar2;
      *(undefined8 *)(lVar7 + 0x88) = uVar4;
    }
    plVar11 = (longlong *)(ulonglong)(iVar12 + 1);
  }
  for (uVar13 = 0; (ulonglong)(longlong)(int)uVar13 < (ulonglong)*(uint *)(param_2 + 0x3c30);
      uVar13 = uVar13 + 1) {
    lVar7 = (ulonglong)(uVar13 & 0x7ff) * 0x18;
    lVar8 = *(longlong *)
             (*(longlong *)(param_2 + 0x3c38 + (ulonglong)(uVar13 >> 0xb) * 8) + 0x10 + lVar7);
    if ((byte)(*(char *)(lVar8 + 0x340) - 2U) < 2) {
      uVar1 = *(undefined1 *)(lVar8 + 0xc0);
      uVar14 = *(undefined8 *)(lVar8 + 0x90);
      uVar2 = *(undefined2 *)(lVar8 + 0x98);
      uVar4 = *(undefined8 *)(lVar8 + 0x88);
      iVar12 = *(int *)(DAT_180d95e50 + 0xa10);
      *(undefined2 *)(lVar8 + 0x90) = 0x100;
      if (iVar12 == 0) {
        *(undefined1 *)(lVar8 + 0x92) = 3;
      }
      else {
        *(undefined1 *)(lVar8 + 0x92) = 6;
      }
      *(undefined1 *)(lVar8 + 0xc0) = 0;
      *(undefined4 *)(lVar8 + 0x21c) = 1;
      *(undefined4 *)(lVar8 + 0xc4) = 1;
      *(undefined4 *)(lVar8 + 0xa4) = *(undefined4 *)(*(longlong *)(param_2 + 0x174f8) + 0x324);
      lVar9 = render_create_auto_depth_stencil(param_2);
      *(undefined4 *)(lVar8 + 0xa0) = *(undefined4 *)(lVar9 + 0x324);
      if (bVar5) {
        FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                      *(undefined8 *)(*(longlong *)(lVar8 + 0x280) + 0x1d0));
      }
      gpu_device_lock_buffer_1802e0f30(param_1,*(undefined8 *)
                             (*(longlong *)(param_2 + 0x3c38 + (ulonglong)(uVar13 >> 0xb) * 8) +
                              0x10 + lVar7),param_2);
      *(undefined1 *)(lVar8 + 0xc0) = uVar1;
      *(undefined8 *)(lVar8 + 0x90) = uVar14;
      *(undefined2 *)(lVar8 + 0x98) = uVar2;
      *(undefined8 *)(lVar8 + 0x88) = uVar4;
      *(undefined4 *)(lVar8 + 0x21c) = 0;
    }
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
                    /* WARNING: Could not recover jumptable at 0x0001800f0516. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




// Function: render_contour_mask_pass
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_contour_mask_pass @ 0x1800f0520 */

void render_contour_mask_pass(undefined8 param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 uVar9;
  bool bVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  undefined1 local_res20 [8];
  
  uVar11 = DAT_180d91d18;
  profile_format_label(local_res20,"Contour Mask Pass");
  lVar13 = DAT_180d91cf8;
  plVar6 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  plVar7 = *(longlong **)(param_3 + 0x1d8);
  if (plVar7 != (longlong *)0x0) {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(param_3 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    if (*plVar7 != 0) {
      (**(code **)(*plVar6 + 0x70))(plVar6,*plVar7,1);
      lVar13 = DAT_180d91cf8;
    }
  }
  plVar6[0x107b] = (longlong)plVar7;
  FUN_1802e0a80(*(undefined8 *)(lVar13 + 0x1cd8),1);
  if (((*(uint *)(param_2 + 4) & 0x10000000) != 0) ||
     (bVar10 = true, (*(byte *)(param_2 + 0x1be8) & 0x20) == 0)) {
    bVar10 = false;
  }
  for (uVar14 = 0; (ulonglong)(longlong)(int)uVar14 < (ulonglong)*(uint *)(param_2 + 0x3c30);
      uVar14 = uVar14 + 1) {
    lVar13 = param_2 + (ulonglong)(uVar14 >> 0xb) * 8;
    lVar1 = (ulonglong)(uVar14 & 0x7ff) * 0x18;
    lVar8 = *(longlong *)(*(longlong *)(lVar13 + 0x3c38) + 0x10 + lVar1);
    if (*(char *)(lVar8 + 0x340) != '\x03') {
      uVar3 = *(undefined1 *)(lVar8 + 0xc0);
      uVar2 = *(undefined8 *)(lVar8 + 0x90);
      uVar5 = *(undefined2 *)(lVar8 + 0x98);
      uVar9 = *(undefined8 *)(lVar8 + 0x88);
      uVar4 = *(undefined1 *)(lVar8 + 0x9b);
      *(undefined4 *)(lVar8 + 0x90) = 0x1020101;
      *(undefined1 *)(lVar8 + 0xc0) = 0;
      *(undefined4 *)(lVar8 + 0xc4) = 1;
      *(undefined4 *)(lVar8 + 0xa4) = *(undefined4 *)(param_3 + 0x324);
      lVar12 = render_create_auto_depth_stencil(param_2);
      *(undefined4 *)(lVar8 + 0xa0) = *(undefined4 *)(lVar12 + 0x324);
      *(undefined4 *)(lVar8 + 0x21c) = 1;
      if (bVar10) {
        FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                      *(undefined8 *)(*(longlong *)(lVar8 + 0x280) + 0x1d0));
      }
      gpu_device_lock_buffer_1802e0f30(uVar11,*(undefined8 *)(*(longlong *)(lVar13 + 0x3c38) + 0x10 + lVar1),param_2);
      *(undefined1 *)(lVar8 + 0xc0) = uVar3;
      *(undefined8 *)(lVar8 + 0x90) = uVar2;
      *(undefined2 *)(lVar8 + 0x98) = uVar5;
      *(undefined1 *)(lVar8 + 0x9b) = uVar4;
      *(undefined8 *)(lVar8 + 0x88) = uVar9;
      *(undefined4 *)(lVar8 + 0x21c) = 0;
    }
  }
  DAT_180d91ddc = DAT_180d91ddc + -1;
                    /* WARNING: Could not recover jumptable at 0x0001800f0764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




// Function: screenshot_build_layer_paths
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* screenshot_build_layer_paths @ 0x1800f0770 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void screenshot_build_layer_paths(longlong param_1,longlong param_2,longlong param_3,longlong param_4,
                  longlong param_5,longlong param_6,longlong param_7)

{
  undefined **ppuVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;
  longlong lVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  ulonglong uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  longlong lVar16;
  int iVar17;
  ulonglong uVar18;
  uint uVar19;
  undefined1 auStack_138 [32];
  undefined1 local_118;
  undefined4 local_108;
  undefined **local_100;
  undefined **ppuStack_f8;
  ulonglong local_f0;
  undefined8 local_e8;
  undefined **local_e0;
  undefined1 *local_d8;
  uint local_d0;
  uint local_c8;
  undefined4 local_c4;
  undefined **local_c0;
  char *local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  longlong local_a0;
  longlong local_98;
  longlong local_90;
  longlong local_88;
  longlong local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined1 *local_68;
  uint local_60;
  undefined8 local_58;
  ulonglong local_50;
  
  local_78 = 0xfffffffffffffffe;
  local_50 = DAT_180cfa388 ^ (ulonglong)auStack_138;
  local_90 = param_5;
  local_88 = param_6;
  local_80 = param_7;
  iVar17 = 0;
  iVar7 = 0;
  local_108 = 0;
  local_c0 = rglVarString::vftable;
  local_a8 = 0;
  local_b8 = (char *)0x0;
  local_b0 = 0;
  local_a0 = param_3;
  local_98 = param_4;
  pcVar11 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
  *pcVar11 = '\0';
  local_b8 = pcVar11;
  uVar6 = FUN_18074b310(pcVar11);
  local_a8 = CONCAT44(local_a8._4_4_,uVar6);
  *(undefined8 *)pcVar11 = s_screenshots_180ae6ae8._0_8_;
  *(undefined4 *)(pcVar11 + 8) = s_screenshots_180ae6ae8._8_4_;
  local_b0 = 0xb;
  FUN_18071fbf0(&local_c0);
  cVar5 = FUN_18071fce0(&local_c0);
  if (cVar5 != '\0') {
    local_100 = (undefined **)0x0;
    ppuStack_f8 = (undefined **)0x0;
    local_f0 = 0;
    local_e8 = CONCAT44(local_e8._4_4_,3);
    FUN_180727db0(&local_c0,&local_100);
    ppuVar3 = ppuStack_f8;
    ppuVar2 = local_100;
    uVar18 = (longlong)ppuStack_f8 - (longlong)local_100 >> 5;
    uVar15 = 0;
    ppuVar1 = ppuVar2;
    iVar7 = 0;
    if (uVar18 != 0) {
      uVar12 = 0;
      do {
        cVar5 = FUN_18071fce0(ppuVar2 + uVar12 * 4);
        if (cVar5 != '\0') {
          iVar17 = iVar17 + 1;
        }
        uVar15 = uVar15 + 1;
        uVar12 = (ulonglong)uVar15;
        iVar7 = iVar17;
      } while (uVar12 < uVar18);
    }
    for (; ppuVar1 != ppuVar3; ppuVar1 = ppuVar1 + 4) {
      (**(code **)*ppuVar1)(ppuVar1,0);
    }
    if (ppuVar2 != (undefined **)0x0) {
      FUN_18074b280(ppuVar2);
    }
  }
  puVar13 = (undefined1 *)0x0;
  FUN_1807231a0(&local_c0,&local_e0,"/take");
  vsnprintf_format_buffer(&local_70,&DAT_180adebe8,iVar7);
  lVar4 = -1;
  do {
    lVar16 = lVar4;
    lVar4 = lVar16 + 1;
  } while (*(char *)((longlong)&local_70 + lVar16 + 1) != '\0');
  iVar7 = (int)(lVar16 + 1);
  if (0 < iVar7) {
    uVar15 = local_d0 + iVar7;
    if (uVar15 != 0) {
      uVar8 = uVar15 + 1;
      if (local_d8 == (undefined1 *)0x0) {
        if ((int)uVar8 < 0x10) {
          uVar8 = 0x10;
        }
        local_d8 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
        *local_d8 = 0;
      }
      else {
        if (uVar8 <= local_c8) goto LAB_1800f099d;
        local_118 = 0x13;
        local_d8 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,local_d8,uVar8,0x10);
      }
      local_c8 = FUN_18074b310(local_d8);
    }
LAB_1800f099d:
    memcpy(local_d8 + local_d0,&local_70,(longlong)((int)lVar16 + 2));
    local_d0 = uVar15;
  }
  FUN_18071fbf0(&local_e0);
  uVar15 = local_d0;
  uVar8 = 0;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (undefined1 *)0x0;
  local_60 = 0;
  local_108 = 2;
  uVar18 = (ulonglong)local_d0;
  puVar14 = puVar13;
  if (local_d8 == (undefined1 *)0x0) {
LAB_1800f0a50:
    uVar8 = (uint)puVar14;
    if (uVar15 != 0) {
      memcpy(puVar13,local_d8,uVar18);
    }
  }
  else if (local_d0 != 0) {
    iVar7 = local_d0 + 1;
    if (iVar7 < 0x10) {
      iVar7 = 0x10;
    }
    puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
    *puVar13 = 0;
    local_68 = puVar13;
    puVar14 = (undefined1 *)FUN_18074b310(puVar13);
    local_58 = CONCAT44(local_58._4_4_,(int)puVar14);
    goto LAB_1800f0a50;
  }
  local_60 = uVar15;
  if (puVar13 != (undefined1 *)0x0) {
    puVar13[uVar18] = 0;
  }
  local_58 = CONCAT44(local_c4,(undefined4)local_58);
  if (uVar15 + 7 != 0) {
    uVar10 = uVar15 + 8;
    if (puVar13 == (undefined1 *)0x0) {
      if ((int)uVar10 < 0x10) {
        uVar10 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar10,0x13);
      *puVar13 = 0;
    }
    else {
      if (uVar10 <= uVar8) goto LAB_1800f0add;
      local_118 = 0x13;
      puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar10,0x10);
    }
    local_68 = puVar13;
    uVar6 = FUN_18074b310(puVar13);
    local_58 = CONCAT44(local_58._4_4_,uVar6);
  }
LAB_1800f0add:
  *(char (*) [8])(puVar13 + uVar18) = s__screen_180ae6b00;
  local_60 = uVar15 + 7;
  varstring_move_assign(param_1,&local_70);
  local_108 = 0;
  local_70 = rglVarString::vftable;
  if (local_68 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_68 = (undefined1 *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  FUN_18071fbf0(param_1);
  iVar7 = *(int *)(param_1 + 0x10) + 1;
  FUN_180722b50(param_1,iVar7);
  uVar15 = local_d0;
  *(undefined2 *)((ulonglong)*(uint *)(param_1 + 0x10) + *(longlong *)(param_1 + 8)) = DAT_180ae0560
  ;
  *(int *)(param_1 + 0x10) = iVar7;
  puVar14 = (undefined1 *)0x0;
  uVar10 = 0;
  uVar19 = 0;
  local_100 = rglVarString::vftable;
  local_e8 = 0;
  ppuStack_f8 = (undefined **)0x0;
  local_f0 = local_f0 & 0xffffffff00000000;
  local_108 = 4;
  uVar18 = (ulonglong)local_d0;
  puVar13 = puVar14;
  uVar8 = uVar10;
  if (local_d8 == (undefined1 *)0x0) {
LAB_1800f0be6:
    uVar19 = uVar8;
    if (uVar15 != 0) {
      memcpy(puVar13,local_d8,uVar18);
    }
  }
  else if (local_d0 != 0) {
    iVar7 = local_d0 + 1;
    if (iVar7 < 0x10) {
      iVar7 = 0x10;
    }
    puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
    *puVar13 = 0;
    ppuStack_f8 = (undefined **)puVar13;
    uVar8 = FUN_18074b310(puVar13);
    local_e8 = CONCAT44(local_e8._4_4_,uVar8);
    goto LAB_1800f0be6;
  }
  local_f0._0_4_ = uVar15;
  if (puVar13 != (undefined1 *)0x0) {
    puVar13[uVar18] = 0;
  }
  local_e8 = CONCAT44(local_c4,(undefined4)local_e8);
  if (uVar15 + 6 != 0) {
    uVar8 = uVar15 + 7;
    if (puVar13 == (undefined1 *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *puVar13 = 0;
    }
    else {
      if (uVar8 <= uVar19) goto LAB_1800f0c78;
      local_118 = 0x13;
      puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar8,0x10);
    }
    ppuStack_f8 = (undefined **)puVar13;
    uVar6 = FUN_18074b310(puVar13);
    local_e8 = CONCAT44(local_e8._4_4_,uVar6);
  }
LAB_1800f0c78:
  *(undefined4 *)(puVar13 + uVar18) = s__depth_180ae6af4._0_4_;
  *(undefined2 *)(puVar13 + uVar18 + 4) = s__depth_180ae6af4._4_2_;
  puVar13[uVar18 + 6] = s__depth_180ae6af4[6];
  local_f0 = CONCAT44(local_f0._4_4_,uVar15 + 6);
  varstring_move_assign(param_2,&local_100);
  local_108 = 0;
  local_100 = rglVarString::vftable;
  if (ppuStack_f8 != (undefined **)0x0) {
    FUN_18074b280();
  }
  ppuStack_f8 = (undefined **)0x0;
  local_e8 = local_e8 & 0xffffffff00000000;
  local_100 = rglString_base::vftable;
  FUN_18071fbf0(param_2);
  iVar7 = *(int *)(param_2 + 0x10) + 1;
  FUN_180722b50(param_2,iVar7);
  uVar15 = local_d0;
  *(undefined2 *)((ulonglong)*(uint *)(param_2 + 0x10) + *(longlong *)(param_2 + 8)) = DAT_180ae0560
  ;
  *(int *)(param_2 + 0x10) = iVar7;
  local_70 = rglVarString::vftable;
  uVar19 = 0;
  local_58 = 0;
  local_68 = (undefined1 *)0x0;
  local_60 = 0;
  local_108 = 8;
  uVar18 = (ulonglong)local_d0;
  puVar13 = puVar14;
  uVar8 = uVar10;
  if (local_d8 == (undefined1 *)0x0) {
LAB_1800f0d8e:
    if (uVar15 != 0) {
      memcpy(puVar13,local_d8,uVar18);
    }
  }
  else {
    uVar8 = uVar19;
    if (local_d0 != 0) {
      iVar7 = local_d0 + 1;
      if (iVar7 < 0x10) {
        iVar7 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
      *puVar13 = 0;
      local_68 = puVar13;
      uVar8 = FUN_18074b310(puVar13);
      local_58 = CONCAT44(local_58._4_4_,uVar8);
      goto LAB_1800f0d8e;
    }
  }
  local_60 = uVar15;
  if (puVar13 != (undefined1 *)0x0) {
    puVar13[uVar18] = 0;
  }
  local_58 = CONCAT44(local_c4,(undefined4)local_58);
  if (uVar15 + 8 != 0) {
    uVar9 = uVar15 + 9;
    if (puVar13 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *puVar13 = 0;
    }
    else {
      if (uVar9 <= uVar8) goto LAB_1800f0e14;
      local_118 = 0x13;
      puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar9,0x10);
    }
    local_68 = puVar13;
    uVar6 = FUN_18074b310(puVar13);
    local_58 = CONCAT44(local_58._4_4_,uVar6);
  }
LAB_1800f0e14:
  lVar4 = local_a0;
  *(undefined8 *)(puVar13 + uVar18) = s__normals_180ae6b10._0_8_;
  puVar13[uVar18 + 8] = s__normals_180ae6b10[8];
  local_60 = uVar15 + 8;
  varstring_move_assign(local_a0,&local_70);
  local_108 = 0;
  local_70 = rglVarString::vftable;
  if (local_68 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_68 = (undefined1 *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  FUN_18071fbf0(lVar4);
  iVar7 = *(int *)(lVar4 + 0x10) + 1;
  FUN_180722b50(lVar4,iVar7);
  uVar15 = local_d0;
  *(undefined2 *)((ulonglong)*(uint *)(lVar4 + 0x10) + *(longlong *)(lVar4 + 8)) = DAT_180ae0560;
  *(int *)(lVar4 + 0x10) = iVar7;
  local_100 = rglVarString::vftable;
  local_e8 = 0;
  ppuStack_f8 = (undefined **)0x0;
  local_f0 = local_f0 & 0xffffffff00000000;
  local_108 = 0x10;
  uVar18 = (ulonglong)local_d0;
  puVar13 = puVar14;
  uVar8 = uVar10;
  if (local_d8 == (undefined1 *)0x0) {
LAB_1800f0f1b:
    if (uVar15 != 0) {
      memcpy(puVar13,local_d8,uVar18);
    }
  }
  else {
    uVar8 = uVar19;
    if (local_d0 != 0) {
      iVar7 = local_d0 + 1;
      if (iVar7 < 0x10) {
        iVar7 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
      *puVar13 = 0;
      ppuStack_f8 = (undefined **)puVar13;
      uVar8 = FUN_18074b310(puVar13);
      local_e8 = CONCAT44(local_e8._4_4_,uVar8);
      goto LAB_1800f0f1b;
    }
  }
  local_f0._0_4_ = uVar15;
  if (puVar13 != (undefined1 *)0x0) {
    puVar13[uVar18] = 0;
  }
  local_e8 = CONCAT44(local_c4,(undefined4)local_e8);
  if (uVar15 + 7 != 0) {
    uVar9 = uVar15 + 8;
    if (puVar13 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *puVar13 = 0;
    }
    else {
      if (uVar9 <= uVar8) goto LAB_1800f0fa6;
      local_118 = 0x13;
      puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar9,0x10);
    }
    ppuStack_f8 = (undefined **)puVar13;
    uVar6 = FUN_18074b310(puVar13);
    local_e8 = CONCAT44(local_e8._4_4_,uVar6);
  }
LAB_1800f0fa6:
  lVar4 = local_98;
  *(char (*) [8])(puVar13 + uVar18) = s__albedo_180ae6b08;
  local_f0 = CONCAT44(local_f0._4_4_,uVar15 + 7);
  varstring_move_assign(local_98,&local_100);
  local_108 = 0;
  local_100 = rglVarString::vftable;
  if (ppuStack_f8 != (undefined **)0x0) {
    FUN_18074b280();
  }
  ppuStack_f8 = (undefined **)0x0;
  local_e8 = local_e8 & 0xffffffff00000000;
  local_100 = rglString_base::vftable;
  FUN_18071fbf0(lVar4);
  iVar7 = *(int *)(lVar4 + 0x10) + 1;
  FUN_180722b50(lVar4,iVar7);
  uVar15 = local_d0;
  *(undefined2 *)((ulonglong)*(uint *)(lVar4 + 0x10) + *(longlong *)(lVar4 + 8)) = DAT_180ae0560;
  *(int *)(lVar4 + 0x10) = iVar7;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (undefined1 *)0x0;
  local_60 = 0;
  local_108 = 0x20;
  uVar18 = (ulonglong)local_d0;
  puVar13 = puVar14;
  uVar8 = uVar10;
  if (local_d8 == (undefined1 *)0x0) {
LAB_1800f10a0:
    if (uVar15 != 0) {
      memcpy(puVar13,local_d8,uVar18);
    }
  }
  else {
    uVar8 = uVar19;
    if (local_d0 != 0) {
      iVar7 = local_d0 + 1;
      if (iVar7 < 0x10) {
        iVar7 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
      *puVar13 = 0;
      local_68 = puVar13;
      uVar8 = FUN_18074b310(puVar13);
      local_58 = CONCAT44(local_58._4_4_,uVar8);
      goto LAB_1800f10a0;
    }
  }
  local_60 = uVar15;
  if (puVar13 != (undefined1 *)0x0) {
    puVar13[uVar18] = 0;
  }
  local_58 = CONCAT44(local_c4,(undefined4)local_58);
  if (uVar15 + 0xc != 0) {
    uVar9 = uVar15 + 0xd;
    if (puVar13 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *puVar13 = 0;
    }
    else {
      if (uVar9 <= uVar8) goto LAB_1800f1126;
      local_118 = 0x13;
      puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar9,0x10);
    }
    local_68 = puVar13;
    uVar6 = FUN_18074b310(puVar13);
    local_58 = CONCAT44(local_58._4_4_,uVar6);
  }
LAB_1800f1126:
  lVar4 = local_90;
  *(undefined8 *)(puVar13 + uVar18) = s__specularity_180ae6b30._0_8_;
  *(undefined4 *)(puVar13 + uVar18 + 8) = s__specularity_180ae6b30._8_4_;
  puVar13[uVar18 + 0xc] = s__specularity_180ae6b30[0xc];
  local_60 = uVar15 + 0xc;
  varstring_move_assign(local_90,&local_70);
  local_108 = 0;
  local_70 = rglVarString::vftable;
  if (local_68 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_68 = (undefined1 *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  FUN_18071fbf0(lVar4);
  iVar7 = *(int *)(lVar4 + 0x10) + 1;
  FUN_180722b50(lVar4,iVar7);
  uVar15 = local_d0;
  *(undefined2 *)((ulonglong)*(uint *)(lVar4 + 0x10) + *(longlong *)(lVar4 + 8)) = DAT_180ae0560;
  *(int *)(lVar4 + 0x10) = iVar7;
  local_100 = rglVarString::vftable;
  local_e8 = 0;
  ppuStack_f8 = (undefined **)0x0;
  local_f0 = local_f0 & 0xffffffff00000000;
  local_108 = 0x40;
  uVar18 = (ulonglong)local_d0;
  puVar13 = puVar14;
  uVar8 = uVar10;
  if (local_d8 == (undefined1 *)0x0) {
LAB_1800f1237:
    if (uVar15 != 0) {
      memcpy(puVar13,local_d8,uVar18);
    }
  }
  else {
    uVar8 = uVar19;
    if (local_d0 != 0) {
      iVar7 = local_d0 + 1;
      if (iVar7 < 0x10) {
        iVar7 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
      *puVar13 = 0;
      ppuStack_f8 = (undefined **)puVar13;
      uVar8 = FUN_18074b310(puVar13);
      local_e8 = CONCAT44(local_e8._4_4_,uVar8);
      goto LAB_1800f1237;
    }
  }
  local_f0._0_4_ = uVar15;
  if (puVar13 != (undefined1 *)0x0) {
    puVar13[uVar18] = 0;
  }
  local_e8 = CONCAT44(local_c4,(undefined4)local_e8);
  if (uVar15 + 10 != 0) {
    uVar9 = uVar15 + 0xb;
    if (puVar13 == (undefined1 *)0x0) {
      if ((int)uVar9 < 0x10) {
        uVar9 = 0x10;
      }
      puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
      *puVar13 = 0;
    }
    else {
      if (uVar9 <= uVar8) goto LAB_1800f12c2;
      local_118 = 0x13;
      puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar9,0x10);
    }
    ppuStack_f8 = (undefined **)puVar13;
    uVar6 = FUN_18074b310(puVar13);
    local_e8 = CONCAT44(local_e8._4_4_,uVar6);
  }
LAB_1800f12c2:
  lVar4 = local_88;
  *(undefined8 *)(puVar13 + uVar18) = s__occlusion_180ae6b20._0_8_;
  *(undefined2 *)(puVar13 + uVar18 + 8) = s__occlusion_180ae6b20._8_2_;
  puVar13[uVar18 + 10] = s__occlusion_180ae6b20[10];
  local_f0 = CONCAT44(local_f0._4_4_,uVar15 + 10);
  varstring_move_assign(local_88,&local_100);
  local_108 = 0;
  local_100 = rglVarString::vftable;
  if (ppuStack_f8 != (undefined **)0x0) {
    FUN_18074b280();
  }
  ppuStack_f8 = (undefined **)0x0;
  local_e8 = local_e8 & 0xffffffff00000000;
  local_100 = rglString_base::vftable;
  FUN_18071fbf0(lVar4);
  iVar7 = *(int *)(lVar4 + 0x10) + 1;
  FUN_180722b50(lVar4,iVar7);
  uVar15 = local_d0;
  *(undefined2 *)((ulonglong)*(uint *)(lVar4 + 0x10) + *(longlong *)(lVar4 + 8)) = DAT_180ae0560;
  *(int *)(lVar4 + 0x10) = iVar7;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (undefined1 *)0x0;
  local_60 = 0;
  local_108 = 0x80;
  uVar18 = (ulonglong)local_d0;
  if (local_d8 == (undefined1 *)0x0) {
LAB_1800f13d4:
    uVar19 = uVar10;
    if (uVar15 != 0) {
      memcpy(puVar14,local_d8,uVar18);
    }
  }
  else if (local_d0 != 0) {
    iVar7 = local_d0 + 1;
    if (iVar7 < 0x10) {
      iVar7 = 0x10;
    }
    puVar14 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar7,0x13);
    *puVar14 = 0;
    local_68 = puVar14;
    uVar10 = FUN_18074b310(puVar14);
    local_58 = CONCAT44(local_58._4_4_,uVar10);
    goto LAB_1800f13d4;
  }
  local_60 = uVar15;
  if (puVar14 != (undefined1 *)0x0) {
    puVar14[uVar18] = 0;
  }
  local_58 = CONCAT44(local_c4,(undefined4)local_58);
  if (uVar15 + 6 != 0) {
    uVar8 = uVar15 + 7;
    if (puVar14 == (undefined1 *)0x0) {
      if ((int)uVar8 < 0x10) {
        uVar8 = 0x10;
      }
      puVar14 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
      *puVar14 = 0;
    }
    else {
      if (uVar8 <= uVar19) goto LAB_1800f145a;
      local_118 = 0x13;
      puVar14 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar14,uVar8,0x10);
    }
    local_68 = puVar14;
    uVar6 = FUN_18074b310(puVar14);
    local_58 = CONCAT44(local_58._4_4_,uVar6);
  }
LAB_1800f145a:
  lVar4 = local_80;
  *(undefined4 *)(puVar14 + uVar18) = s__final_180ae6b40._0_4_;
  *(undefined2 *)(puVar14 + uVar18 + 4) = s__final_180ae6b40._4_2_;
  puVar14[uVar18 + 6] = s__final_180ae6b40[6];
  local_60 = uVar15 + 6;
  varstring_move_assign(local_80,&local_70);
  local_108 = 0;
  local_70 = rglVarString::vftable;
  if (local_68 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_68 = (undefined1 *)0x0;
  local_58 = local_58 & 0xffffffff00000000;
  local_70 = rglString_base::vftable;
  FUN_18071fbf0(lVar4);
  iVar7 = *(int *)(lVar4 + 0x10) + 1;
  FUN_180722b50(lVar4,iVar7);
  *(undefined2 *)((ulonglong)*(uint *)(lVar4 + 0x10) + *(longlong *)(lVar4 + 8)) = DAT_180ae0560;
  *(int *)(lVar4 + 0x10) = iVar7;
  local_e0 = rglVarString::vftable;
  if (local_d8 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  local_d8 = (undefined1 *)0x0;
  local_c8 = 0;
  local_e0 = rglString_base::vftable;
  local_c0 = rglVarString::vftable;
  if (local_b8 != (char *)0x0) {
    FUN_18074b280();
  }
  return;
}




// Function: screenshot_build_filename
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* screenshot_build_filename @ 0x1800f1550 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void screenshot_build_filename(longlong param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                  undefined4 param_5,undefined8 param_6)

{
  longlong lVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  longlong lVar6;
  uint uVar7;
  undefined1 auStack_2b8 [32];
  undefined8 local_298;
  undefined4 local_290;
  undefined8 local_288;
  undefined **local_278;
  undefined1 *local_270;
  int local_268;
  undefined8 local_260;
  undefined8 local_258;
  char local_248 [512];
  ulonglong local_48;
  
  local_258 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  if (*(char *)(param_1 + 0x38c) != '\0') {
    puVar4 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar4 = *(undefined1 **)(param_3 + 8);
    }
    local_288 = param_6;
    local_290 = param_5;
    local_298 = param_4;
    FUN_180722250(local_248,0x200,"%s%s%.5d.%s",puVar4);
    FUN_1802777c0(param_1);
    local_278 = rglVarString::vftable;
    local_260 = 0;
    local_270 = (undefined1 *)0x0;
    local_268 = 0;
    lVar1 = -1;
    do {
      lVar6 = lVar1;
      lVar1 = lVar6 + 1;
    } while (local_248[lVar6 + 1] != '\0');
    iVar5 = (int)(lVar6 + 1);
    if (iVar5 == 0) {
      local_268 = 0;
    }
    else {
      uVar7 = (int)lVar6 + 2;
      uVar2 = uVar7;
      if ((int)uVar7 < 0x10) {
        uVar2 = 0x10;
      }
      puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2,0x13);
      *puVar4 = 0;
      local_270 = puVar4;
      uVar3 = FUN_18074b310(puVar4);
      local_260 = CONCAT44(local_260._4_4_,uVar3);
      memcpy(puVar4,local_248,(ulonglong)uVar7);
      local_268 = iVar5;
    }
    FUN_180261e00();
    local_278 = rglVarString::vftable;
    if (local_270 != (undefined1 *)0x0) {
      FUN_18074b280();
    }
  }
  return;
}




// Function: render_save_render_target_to_cache
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_save_render_target_to_cache @ 0x1800f16f0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_save_render_target_to_cache(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined1 auStack_218 [32];
  undefined ***local_1f8;
  undefined ***local_1f0;
  undefined ***local_1e8;
  undefined **local_1d8;
  longlong local_1d0;
  undefined4 local_1c8;
  ulonglong local_1c0;
  undefined **local_1b8;
  longlong local_1b0;
  undefined4 local_1a8;
  ulonglong local_1a0;
  undefined **local_198;
  longlong local_190;
  undefined4 local_188;
  ulonglong local_180;
  undefined **local_178;
  longlong local_170;
  undefined4 local_168;
  ulonglong local_160;
  undefined **local_158;
  longlong local_150;
  undefined4 local_148;
  ulonglong local_140;
  undefined **local_138;
  longlong local_130;
  undefined4 local_128;
  ulonglong local_120;
  undefined **local_118;
  longlong local_110;
  undefined4 local_108;
  ulonglong local_100;
  undefined8 local_f8;
  undefined ***local_f0;
  undefined **local_e8;
  undefined1 *local_e0;
  undefined4 local_d8;
  undefined1 local_d0 [72];
  undefined1 local_88 [96];
  ulonglong local_28;
  
  local_f8 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  scene_get_unnamed_name(param_2,local_88);
  local_f0 = &local_e8;
  local_e8 = rglConstString<64>::vftable;
  local_e0 = local_d0;
  local_d8 = 0;
  local_d0[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_e8,"rgl_rcf_save_render_target_to_cache");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_e8);
  if (*(int *)(param_2 + 0x1bec) != 0) {
    if (*(int *)(param_2 + 0x1bec) == 3) {
      local_198 = rglVarString::vftable;
      local_180 = 0;
      local_190 = 0;
      local_188 = 0;
      local_1b8 = rglVarString::vftable;
      local_1a0 = 0;
      local_1b0 = 0;
      local_1a8 = 0;
      local_118 = rglVarString::vftable;
      local_100 = 0;
      local_110 = 0;
      local_108 = 0;
      local_138 = rglVarString::vftable;
      local_120 = 0;
      local_130 = 0;
      local_128 = 0;
      local_158 = rglVarString::vftable;
      local_140 = 0;
      local_150 = 0;
      local_148 = 0;
      local_178 = rglVarString::vftable;
      local_160 = 0;
      local_170 = 0;
      local_168 = 0;
      local_1d8 = rglVarString::vftable;
      local_1c0 = 0;
      local_1d0 = 0;
      local_1c8 = 0;
      local_1e8 = &local_1d8;
      local_1f0 = &local_178;
      local_1f8 = &local_158;
      screenshot_build_layer_paths(&local_198,&local_1b8,&local_118,&local_138);
      uVar2 = *(undefined4 *)(param_2 + 0x1bec);
      lVar1 = render_create_screen_render_target(param_2);
      if (lVar1 != 0) {
        local_1f0 = (undefined ***)&DAT_180ae6b54;
        local_1f8 = (undefined ***)CONCAT44(local_1f8._4_4_,uVar2);
        screenshot_build_filename(lVar1,9,&local_198,"ss_screen");
      }
      uVar2 = *(undefined4 *)(param_2 + 0x1bec);
      lVar1 = *(longlong *)
               (*(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0xe9e8) + 0x58) + -8) + 0x428);
      if (lVar1 != 0) {
        local_1f0 = (undefined ***)&DAT_180ae6b7c;
        local_1f8 = (undefined ***)CONCAT44(local_1f8._4_4_,uVar2);
        screenshot_build_filename(lVar1,5,&local_1b8,"ss_shadow");
        uVar2 = *(undefined4 *)(param_2 + 0x1bec);
      }
      if (*(longlong *)(param_2 + 0xe698) != 0) {
        local_1f0 = (undefined ***)&DAT_180ae6b7c;
        local_1f8 = (undefined ***)CONCAT44(local_1f8._4_4_,uVar2);
        screenshot_build_filename(*(longlong *)(param_2 + 0xe698),8,&local_1d8,"ss_final");
      }
      local_1d8 = rglVarString::vftable;
      if (local_1d0 != 0) {
        FUN_18074b280();
      }
      local_1d0 = 0;
      local_1c0 = local_1c0 & 0xffffffff00000000;
      local_1d8 = rglString_base::vftable;
      local_178 = rglVarString::vftable;
      if (local_170 != 0) {
        FUN_18074b280();
      }
      local_170 = 0;
      local_160 = local_160 & 0xffffffff00000000;
      local_178 = rglString_base::vftable;
      local_158 = rglVarString::vftable;
      if (local_150 != 0) {
        FUN_18074b280();
      }
      local_150 = 0;
      local_140 = local_140 & 0xffffffff00000000;
      local_158 = rglString_base::vftable;
      local_138 = rglVarString::vftable;
      if (local_130 != 0) {
        FUN_18074b280();
      }
      local_130 = 0;
      local_120 = local_120 & 0xffffffff00000000;
      local_138 = rglString_base::vftable;
      local_118 = rglVarString::vftable;
      if (local_110 != 0) {
        FUN_18074b280();
      }
      local_110 = 0;
      local_100 = local_100 & 0xffffffff00000000;
      local_118 = rglString_base::vftable;
      local_1b8 = rglVarString::vftable;
      if (local_1b0 != 0) {
        FUN_18074b280();
      }
      local_1b0 = 0;
      local_1a0 = local_1a0 & 0xffffffff00000000;
      local_1b8 = rglString_base::vftable;
      local_198 = rglVarString::vftable;
      if (local_190 != 0) {
        FUN_18074b280();
      }
      local_190 = 0;
      local_180 = local_180 & 0xffffffff00000000;
      local_198 = rglString_base::vftable;
    }
    Sleep(10);
  }
  FUN_18030a520(&local_e8);
  return;
}




// Function: render_advance_frame_ring_buffers
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_advance_frame_ring_buffers @ 0x1800f1a90 */

undefined8 render_advance_frame_ring_buffers(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  
  *(undefined4 *)(param_1 + 0x1588) = *(undefined4 *)(param_1 + 0x2858);
  uVar4 = *(int *)(param_1 + 0x2378) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0x2378) = uVar4;
  uVar4 = *(int *)(param_1 + 0xd6b0) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0xd6b0) = uVar4;
  uVar4 = *(int *)(param_1 + 0xe8c8) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0xe8c8) = uVar4;
  uVar4 = *(int *)(param_1 + 0xe970) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0xe970) = uVar4;
  uVar4 = *(int *)(param_1 + 0xf288) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0xf288) = uVar4;
  uVar4 = *(int *)(param_1 + 0xf330) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0xf330) = uVar4;
  uVar4 = *(int *)(param_1 + 0xf468) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0xf468) = uVar4;
  uVar4 = *(int *)(param_1 + 0x4698) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0x4698) = uVar4;
  uVar4 = *(int *)(param_1 + 0x2858) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0x2858) = uVar4;
  uVar4 = *(int *)(param_1 + 0x2cf0) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0x2cf0) = uVar4;
  uVar4 = *(int *)(param_1 + 0xf900) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0xf900) = uVar4;
  lVar1 = param_1 + 0xb8;
  LOCK();
  *(undefined4 *)((longlong)*(int *)(param_1 + 0xd6b0) * 0x4808 + 0x46a0 + param_1) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)*(int *)(param_1 + 0xe8c8) * 0x908 + 0xd6b8 + param_1) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)*(int *)(param_1 + 0x2378) * 0x488 + 0x1a68 + param_1) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0xe8d0 + (longlong)*(int *)(param_1 + 0xe970) * 0x50) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)*(int *)(param_1 + 0xf288) * 0x488 + 0xe978 + param_1) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0xf290 + (longlong)*(int *)(param_1 + 0xf330) * 0x50) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)*(int *)(param_1 + 0xf468) * 0x98 + 0xf338 + param_1) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)*(int *)(param_1 + 0x4698) * 0x488 + 0x3d88 + param_1) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)*(int *)(param_1 + 0x2858) * 0x248 + 0x23c8 + param_1) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)*(int *)(param_1 + 0x2cf0) * 0x248 + 0x2860 + param_1) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)*(int *)(param_1 + 0xf900) * 0x248 + 0xf470 + param_1) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0xed8) = 0;
  UNLOCK();
  uVar4 = *(int *)(param_1 + 0xe78) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0xe78) = uVar4;
  LOCK();
  *(undefined4 *)((longlong)(int)uVar4 * 0x128 + 0xb70 + lVar1) = 0;
  UNLOCK();
  uVar4 = *(int *)(param_1 + 0xc20) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0xc20) = uVar4;
  LOCK();
  *(undefined4 *)((longlong)(int)uVar4 * 0x128 + 0x918 + lVar1) = 0;
  UNLOCK();
  uVar4 = *(int *)(param_1 + 0x9c8) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0x9c8) = uVar4;
  LOCK();
  *(undefined4 *)((longlong)(int)uVar4 * 0x488 + lVar1) = 0;
  UNLOCK();
  uVar3 = *(undefined8 *)(param_1 + 0xec0);
  *(undefined8 *)(param_1 + 0xec0) = *(undefined8 *)(param_1 + 0xec8);
  *(undefined8 *)(param_1 + 0xec8) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0xe80);
  *(undefined8 *)(param_1 + 0xe80) = *(undefined8 *)(param_1 + 0xe88);
  *(undefined8 *)(param_1 + 0xe88) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0xe90);
  *(undefined8 *)(param_1 + 0xe90) = *(undefined8 *)(param_1 + 0xe98);
  *(undefined8 *)(param_1 + 0xe98) = uVar3;
  uVar3 = *(undefined8 *)(param_1 + 0xea0);
  *(undefined8 *)(param_1 + 0xea0) = *(undefined8 *)(param_1 + 0xea8);
  *(undefined8 *)(param_1 + 0xea8) = uVar3;
  uVar4 = *(int *)(param_1 + 0xee0) + 1U & 0x80000001;
  if ((int)uVar4 < 0) {
    uVar4 = (uVar4 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)(param_1 + 0xee0) = uVar4;
  LOCK();
  puVar2 = (undefined8 *)(param_1 + 0xef0 + (longlong)(int)uVar4 * 0x18);
  uVar3 = *puVar2;
  *puVar2 = 0;
  UNLOCK();
  *(undefined4 *)(param_1 + 0xef8 + (longlong)(int)uVar4 * 0x18) = 0;
  return uVar3;
}




// Function: gpu_device_lock_buffer_1802e0f30
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* gpu_device_lock_buffer_1802e0f30 @ 0x1800f1e30 */

void gpu_device_lock_buffer_1802e0f30(longlong param_1,longlong param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  code *pcVar5;
  void *_Src;
  uint uVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  undefined8 uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  longlong local_res20;
  undefined8 **in_stack_ffffffffffffff80;
  longlong local_78 [2];
  longlong *local_68;
  undefined8 *local_60 [2];
  undefined8 *local_50 [3];
  
  local_78[1] = 0xfffffffffffffffe;
  uVar2 = *(uint *)(param_2 + 0x2e8);
  if ((uVar2 & 0x402000) != 0) {
    render_update_view_constants(param_1,param_3);
  }
  FUN_1803385b0(param_2,param_2 + 0x88);
  lVar3 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  gpu_device_lock_buffer_4(lVar3,*(undefined8 *)(DAT_180d91cf8 + 0x1ca0),param_2 + 0x210,0x70);
  lVar12 = 0;
  if (*(char *)(param_2 + 0x330) != '\0') {
    plVar4 = *(longlong **)(param_1 + 0xea8);
    local_res20 = lVar12;
    local_68 = plVar4;
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x28))(plVar4);
      lVar17 = DAT_180d91cf0;
      *(undefined4 *)((longlong)plVar4 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      if (plVar4 != (longlong *)0xfffffffffffffff0) {
        *(undefined4 *)((longlong)plVar4 + 0x174) = *(undefined4 *)(lVar17 + 0x28c);
        local_res20 = plVar4[3];
      }
    }
    (**(code **)(**(longlong **)(lVar3 + 0x8420) + 200))
              (*(longlong **)(lVar3 + 0x8420),0x48,1,&local_res20);
    if (plVar4 != (longlong *)0x0) {
      (**(code **)(*plVar4 + 0x38))(plVar4);
    }
  }
  if ((uVar2 & 0x20) != 0) {
    FUN_1802dfd60(lVar3,7,*DAT_180d95ee0,0x10,0xffffffff);
    FUN_1802dfd60(lVar3,8,DAT_180d95ee0[1],0x10,0xffffffff);
    FUN_1802dfd60(lVar3,9,DAT_180d95ee0[2],0x10,0xffffffff);
  }
  if ((uVar2 >> 10 & 1) != 0) {
    uVar15 = *(uint *)(param_2 + 0x2d8);
    uVar18 = (ulonglong)uVar15;
    uVar13 = *(uint *)(param_2 + 0x314);
    lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1c90);
    *(undefined4 *)(lVar17 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    in_stack_ffffffffffffff80 = local_60;
    iVar8 = (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x70))
                      (*(longlong **)(lVar3 + 0x8420),*(undefined8 *)(lVar17 + 0x10),0,4,0,
                       in_stack_ffffffffffffff80);
    if (iVar8 < 0) {
      render_handle_device_removed(iVar8,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
    }
    lVar17 = (longlong)*(int *)(DAT_180d91d18 + 0x1588) * 0x488 + DAT_180d91d18 + 0x1a68;
    uVar6 = uVar13 >> 0xe;
    if (uVar6 == uVar13 + uVar15 >> 0xe) {
      memcpy(local_60[0],
             (void *)(*(longlong *)(lVar17 + 8 + (ulonglong)uVar6 * 8) +
                     (ulonglong)(uVar13 + uVar6 * -0x4000) * 0x40),uVar18 << 6);
    }
    else if (uVar15 != 0) {
      do {
        lVar11 = *(longlong *)(lVar17 + 8 + (ulonglong)(uVar13 >> 0xe) * 8);
        lVar10 = (ulonglong)(uVar13 + (uVar13 >> 0xe) * -0x4000) * 0x40;
        uVar16 = ((undefined8 *)(lVar11 + lVar10))[1];
        *local_60[0] = *(undefined8 *)(lVar11 + lVar10);
        local_60[0][1] = uVar16;
        puVar1 = (undefined8 *)(lVar11 + 0x10 + lVar10);
        uVar16 = puVar1[1];
        local_60[0][2] = *puVar1;
        local_60[0][3] = uVar16;
        puVar1 = (undefined8 *)(lVar11 + 0x20 + lVar10);
        uVar16 = puVar1[1];
        local_60[0][4] = *puVar1;
        local_60[0][5] = uVar16;
        puVar1 = (undefined8 *)(lVar11 + 0x30 + lVar10);
        uVar16 = puVar1[1];
        local_60[0][6] = *puVar1;
        local_60[0][7] = uVar16;
        uVar13 = uVar13 + 1;
        local_60[0] = local_60[0] + 8;
        uVar18 = uVar18 - 1;
      } while (uVar18 != 0);
    }
    lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1c90);
    plVar4 = *(longlong **)(lVar3 + 0x8420);
    pcVar5 = *(code **)(*plVar4 + 0x78);
    *(undefined4 *)(lVar17 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar5)(plVar4,*(undefined8 *)(lVar17 + 0x10),0);
  }
  if ((uVar2 >> 0x11 & 1) != 0) {
    iVar8 = *(int *)(param_2 + 0x2d8);
    _Src = *(void **)(param_2 + 0x2c0);
    lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1c90);
    *(undefined4 *)(lVar17 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    in_stack_ffffffffffffff80 = local_50;
    iVar9 = (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x70))
                      (*(longlong **)(lVar3 + 0x8420),*(undefined8 *)(lVar17 + 0x10),0,4,0,
                       in_stack_ffffffffffffff80);
    if (iVar9 < 0) {
      render_handle_device_removed(iVar9,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!");
    }
    memcpy(local_50[0],_Src,(longlong)iVar8 << 5);
    lVar17 = *(longlong *)(DAT_180d91cf8 + 0x1c90);
    plVar4 = *(longlong **)(lVar3 + 0x8420);
    pcVar5 = *(code **)(*plVar4 + 0x78);
    *(undefined4 *)(lVar17 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    (*pcVar5)(plVar4,*(undefined8 *)(lVar17 + 0x10),0);
  }
  uVar19 = FUN_1802df9e0(lVar3,param_2 + 0x88);
  if ((uVar2 & 0x2000) == 0) {
    uVar19 = FUN_1802e07b0(lVar3,*(undefined1 *)(param_2 + 0xc1),
                           *(undefined8 *)(*(longlong *)(param_2 + 0x2b0) + 0x18),
                           *(byte *)(*(longlong *)(param_2 + 0x88) + 0x39) >> 1 & 1);
    lVar17 = *(longlong *)(*(longlong *)(param_2 + 0x2b8) + 0x18);
    if (*(longlong *)(lVar3 + 0x8258) != lVar17) {
      *(longlong *)(lVar3 + 0x8258) = lVar17;
      lVar11 = *(longlong *)(lVar17 + 0x18);
      *(undefined4 *)(lVar11 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      iVar8 = *(int *)(lVar17 + 8);
      if ((*(byte *)(lVar17 + 4) & 1) == 0) goto LAB_1800f22d3;
      uVar16 = 0x2a;
      iVar8 = iVar8 << 2;
      goto LAB_1800f22dc;
    }
  }
  else if ((*(longlong *)(param_2 + 0x2b8) != 0) &&
          (lVar17 = *(longlong *)(*(longlong *)(param_2 + 0x2b8) + 0x18),
          *(longlong *)(lVar3 + 0x8258) != lVar17)) {
    *(longlong *)(lVar3 + 0x8258) = lVar17;
    lVar11 = *(longlong *)(lVar17 + 0x18);
    *(undefined4 *)(lVar11 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
    iVar8 = *(int *)(lVar17 + 8);
    if ((*(byte *)(lVar17 + 4) & 1) == 0) {
LAB_1800f22d3:
      uVar16 = 0x39;
      iVar8 = iVar8 * 2;
    }
    else {
      uVar16 = 0x2a;
      iVar8 = iVar8 << 2;
    }
LAB_1800f22dc:
    uVar19 = (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x98))
                       (*(longlong **)(lVar3 + 0x8420),*(undefined8 *)(lVar11 + 0x10),uVar16,iVar8);
  }
  if ((char)uVar2 < '\0') {
    if (DAT_180d8dcd0 != '\0') goto LAB_1800f2481;
    uVar15 = *(uint *)(param_2 + 0x2d8);
LAB_1800f245c:
    uVar18 = (ulonglong)uVar15;
    iVar8 = *(int *)(param_2 + 0x2ec) * 3;
  }
  else {
    if (((uVar2 & 0x40) != 0) || ((*(uint *)(param_2 + 0x2e8) & 0x20400) != 0)) {
      uVar15 = *(uint *)(param_2 + 0x2e8);
      if ((uVar15 & 0x40) == 0) {
        iVar8 = 1;
      }
      else {
        iVar8 = (int)(*(longlong *)(param_2 + 0x1e0) - *(longlong *)(param_2 + 0x1d8) >> 2);
      }
      if ((uVar15 >> 10 & 1) == 0) {
        iVar9 = 1;
      }
      else {
        iVar9 = *(int *)(param_2 + 0x2d8);
      }
      if ((uVar15 >> 0x11 & 1) == 0) {
        iVar14 = 1;
      }
      else {
        iVar14 = *(int *)(param_2 + 0x2d8);
      }
      if (DAT_180d8dcd0 != '\0') goto LAB_1800f2481;
      uVar15 = iVar14 * iVar8 * iVar9;
      goto LAB_1800f245c;
    }
    if ((uVar2 & 0x2000) == 0) {
      if (DAT_180d8dcd0 == '\0') {
        uVar19 = (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x60))
                           (*(longlong **)(lVar3 + 0x8420),*(int *)(param_2 + 0x2ec) * 3,0,0);
      }
      goto LAB_1800f2481;
    }
    if ((uVar2 & 4) != 0) {
      lVar17 = *(longlong *)(*(longlong *)(param_2 + 0x2a8) + 0x58);
      *(undefined4 *)(lVar17 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      uVar19 = (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x138))
                         (*(longlong **)(lVar3 + 0x8420),*(undefined8 *)(lVar17 + 0x10),0x10);
      goto LAB_1800f2481;
    }
    if (*(longlong *)(param_2 + 0x2b8) == 0) {
      if (DAT_180d8dcd0 == '\0') {
        uVar19 = (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x68))
                           (*(longlong **)(lVar3 + 0x8420),*(undefined4 *)(param_2 + 800),
                            *(undefined4 *)(param_2 + 0x324));
      }
      goto LAB_1800f2481;
    }
    if (DAT_180d8dcd0 != '\0') goto LAB_1800f2481;
    uVar18 = (ulonglong)*(uint *)(param_2 + 800) / 6;
    iVar8 = 6;
  }
  uVar19 = (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0xa0))
                     (*(longlong **)(lVar3 + 0x8420),iVar8,uVar18,0,0,
                      (ulonglong)in_stack_ffffffffffffff80 & 0xffffffff00000000);
LAB_1800f2481:
  lVar17 = DAT_180d91cf0;
  if (*(char *)(param_2 + 0x330) != '\0') {
    lVar11 = *(longlong *)(param_1 + 0xea0);
    lVar10 = *(longlong *)(param_1 + 0xea8);
    if ((lVar11 == 0) ||
       (*(undefined4 *)(lVar11 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
       *(longlong *)(lVar11 + 0x10) == 0)) {
      bVar7 = false;
    }
    else {
      bVar7 = true;
    }
    if (bVar7) {
      lVar10 = lVar11;
    }
    if ((lVar10 != 0) &&
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar17 + 0x28c), lVar10 != -0x10)) {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar17 + 0x28c);
      lVar12 = *(longlong *)(lVar10 + 0x18);
    }
    local_78[0] = lVar12;
    uVar19 = (**(code **)(**(longlong **)(lVar3 + 0x8420) + 200))
                       (*(longlong **)(lVar3 + 0x8420),0x48,1,local_78);
  }
  if ((uVar2 & 0x402000) != 0) {
    render_update_camera_constants(uVar19,param_3);
  }
  return;
}




// Function: render_depth_prepass_needed
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_depth_prepass_needed @ 0x1800f2550 */

longlong render_depth_prepass_needed(longlong param_1,longlong param_2)

{
  ulonglong in_RAX;
  uint7 uVar1;
  
  if ((((*(int *)(param_2 + 0x1751c) != 0) ||
       (in_RAX = (ulonglong)*(uint *)(param_2 + 0x52d8), *(uint *)(param_2 + 0x52d8) != 0)) ||
      (in_RAX = (ulonglong)*(uint *)(param_2 + 0x2e98), *(uint *)(param_2 + 0x2e98) != 0)) ||
     (in_RAX = (ulonglong)*(uint *)(param_2 + 0x2a10), *(uint *)(param_2 + 0x2a10) != 0)) {
    in_RAX = CONCAT71((int7)(in_RAX >> 8),1);
  }
  uVar1 = (uint7)(in_RAX >> 8);
  if (((*(int *)(param_1 + 0x12d8) != 0x12) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0)) &&
     (((*(longlong *)(param_2 + 0xe9c8) != 0 &&
       ((*(uint *)(*(longlong *)(param_2 + 0xe9c8) + 0x9c) & 0x8000101e) != 0)) ||
      (((*(char *)(param_2 + 0x17524) != '\0' || ((char)in_RAX != '\0')) ||
       (*(int *)(param_2 + 0x1bec) != 0)))))) {
    return CONCAT71(uVar1,1);
  }
  return (ulonglong)uVar1 << 8;
}




// Function: render_combine_pointlight_shadows
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_combine_pointlight_shadows @ 0x1800f25c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_combine_pointlight_shadows(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  undefined *puVar3;
  size_t _Count;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  int iVar7;
  undefined1 auStack_238 [32];
  undefined4 local_218;
  undefined1 local_208 [8];
  undefined **local_200;
  undefined **local_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined4 local_1e0;
  longlong *local_1d8;
  undefined **local_1d0;
  longlong local_1c8;
  undefined4 local_1c0;
  ulonglong local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  longlong *local_1a0;
  undefined8 local_198;
  undefined **local_190;
  undefined4 local_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined8 local_170;
  undefined1 local_168 [32];
  undefined4 local_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  longlong *local_138;
  undefined ***local_130;
  int local_128;
  int local_124;
  undefined **local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_104 [8];
  ulonglong local_fc;
  undefined8 local_f4;
  undefined8 local_ec;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined8 local_b8;
  float fStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined **local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_80 [72];
  ulonglong local_38;
  
  local_198 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_238;
  local_130 = &local_98;
  local_98 = rglConstString<64>::vftable;
  local_90 = local_80;
  local_88 = 0;
  local_80[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_98,"combine_pointlight_shadows");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_98);
  lVar4 = DAT_180d91cf8;
  plVar1 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
  lVar2 = *(longlong *)(*(longlong *)(param_2 + 0xe720) + 0x48);
  plVar6 = *(longlong **)(lVar2 + 0x1d8);
  if (plVar6 == (longlong *)0x0) {
    plVar6 = (longlong *)0x0;
  }
  else {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(lVar2 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    if (*plVar6 != 0) {
      (**(code **)(*plVar1 + 0x70))(plVar1,*plVar6,1);
      lVar4 = DAT_180d91cf8;
    }
  }
  plVar1[0x107b] = (longlong)plVar6;
  *(undefined8 *)(*(longlong *)(lVar4 + 0x1cd8) + 0x8410) = 0;
  FUN_1802e0a80(*(undefined8 *)(lVar4 + 0x1cd8),1);
  lVar2 = *(longlong *)(*(longlong *)(param_2 + 0xe720) + 0x48);
  fStack_b0 = (float)*(ushort *)(lVar2 + 0x32c);
  uStack_ac = (float)*(ushort *)(lVar2 + 0x32e);
  iVar5 = (int)uStack_ac;
  iVar7 = (int)fStack_b0;
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_b8 = 0;
  local_a8 = 0;
  local_a4 = DAT_180b26e1c;
  plVar1 = *(longlong **)(lVar2 + 0x8420);
  (**(code **)(*plVar1 + 0x160))(plVar1,1,&local_b8);
  local_130 = (undefined ***)0x0;
  plVar1 = *(longlong **)(lVar2 + 0x8420);
  local_128 = iVar7;
  local_124 = iVar5;
  (**(code **)(*plVar1 + 0x168))(plVar1,1,&local_130);
  local_118 = rglConstString<64>::vftable;
  local_110 = local_104 + 4;
  local_104[4] = 0;
  local_108 = 0x12;
  strcpy_s(local_104 + 4,0x40,"pointlight_combine");
  resource_find_shader_warn_2(DAT_180d91db8,&local_200,&local_118);
  local_118 = rglString_base::vftable;
  local_b8 = 0;
  fStack_b0 = 0.0;
  uStack_ac._0_2_ = 4;
  local_1d8 = (longlong *)0x0;
  local_1d0 = rglVarString::vftable;
  local_1b8 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  local_1a0 = (longlong *)0x0;
  local_1f8 = local_200;
  local_1f0 = 0;
  local_1e0 = 2;
  local_1b0 = DAT_180a6f210;
  uStack_1a8 = DAT_180a6f218;
  puVar3 = local_200[0x2b7];
  local_130 = &local_190;
  local_190 = local_200;
  uStack_1e8._4_4_ = (undefined4)(CONCAT26(uStack_ac._2_2_,0x400000000) >> 0x20);
  local_188 = 0;
  uStack_184 = 0;
  uStack_180 = 0;
  uStack_17c = uStack_1e8._4_4_;
  local_178 = 2;
  local_170 = 0;
  uStack_1e8 = CONCAT26(uStack_ac._2_2_,0x400000000);
  FUN_180722e70(local_168,&local_1d0);
  local_148 = (undefined4)local_1b0;
  uStack_144 = local_1b0._4_4_;
  uStack_140 = (undefined4)uStack_1a8;
  uStack_13c = uStack_1a8._4_4_;
  local_138 = local_1a0;
  if (local_1a0 != (longlong *)0x0) {
    (**(code **)(*local_1a0 + 0x28))();
  }
  local_118 = (undefined **)render_find_shader_from_sack(puVar3,param_2,&local_190,local_208);
  local_108 = 0xff;
  local_104 = (undefined1  [8])0x4000300;
  local_f4 = 0;
  local_ec = 0;
  local_e4 = 0;
  local_e0 = 0x400;
  local_110 = (undefined1 *)0xff00000001060101;
  local_dc = 1;
  local_fc = (ulonglong)*(uint *)(*(longlong *)(*(longlong *)(param_2 + 0xe720) + 0x48) + 0x324);
  local_218 = 0xffffffff;
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,
                *(undefined8 *)(*(longlong *)(param_2 + 0xe720) + 0x40),0x10);
  local_218 = 0xffffffff;
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,
                *(undefined8 *)(*(longlong *)(param_2 + 0xe720) + 0x38));
  FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
  FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_118);
  lVar2 = DAT_180d91cf8;
  _Count = strnlen("combine_pointlight_shadows",0x3f);
  strncpy((char *)(lVar2 + 0x1ce0),"combine_pointlight_shadows",_Count);
  *(undefined1 *)(_Count + 0x1ce0 + lVar2) = 0;
  FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
  if (local_1a0 != (longlong *)0x0) {
    (**(code **)(*local_1a0 + 0x38))();
  }
  local_130 = &local_1d0;
  local_1d0 = rglVarString::vftable;
  if (local_1c8 != 0) {
    FUN_18074b280();
  }
  local_1c8 = 0;
  local_1b8 = local_1b8 & 0xffffffff00000000;
  local_1d0 = rglString_base::vftable;
  if (local_1d8 != (longlong *)0x0) {
    (**(code **)(*local_1d8 + 0x38))();
  }
  if (local_200 != (undefined **)0x0) {
    (**(code **)(*local_200 + 0x38))();
  }
  FUN_18030a520(&local_98);
  return;
}




// Function: render_get_vertex_buffer
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_get_vertex_buffer @ 0x1800f2b00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_get_vertex_buffer(undefined8 param_1,longlong *param_2,longlong **param_3)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 auStackY_2b8 [32];
  longlong *local_288;
  longlong **local_280;
  longlong local_278;
  longlong local_270;
  longlong local_268;
  undefined8 local_260;
  longlong *local_258;
  longlong local_250;
  undefined4 local_248;
  undefined2 local_244;
  undefined **local_240;
  char *local_238;
  undefined4 local_230;
  char local_228 [16];
  undefined1 local_218 [16];
  longlong local_208 [56];
  ulonglong local_48;
  
  local_260 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStackY_2b8;
  lVar3 = *param_2;
  plVar2 = param_3[3];
  local_280 = param_3;
  local_258 = param_2;
  if (plVar2 != (longlong *)0x0) {
    if ((((*(char *)(lVar3 + 0x15) == '\x01') &&
         (*(char *)((longlong)plVar2 + 0x181) == *(char *)(lVar3 + 0x14))) &&
        (*(int *)((longlong)plVar2 + 0x184) == *(int *)(lVar3 + 0x10))) &&
       ((char)plVar2[0x30] == '\x01')) {
      local_250 = 0x101010101010101;
      local_248 = 0x1010101;
      local_244 = 0x101;
      _eh_vector_constructor_iterator_(local_218,8,0x10,ptr_holder_init_null,refcounted_release);
      log_gpu_lock_buffer_failure();
      plVar2 = local_208;
      local_278 = 0x30 - (longlong)local_208;
      local_268 = 0x48 - (longlong)local_208;
      local_270 = 0x38 - (longlong)local_208;
      local_250 = 0x50 - (longlong)local_208;
      lVar3 = 2;
      local_288 = (longlong *)(0x40 - (longlong)local_208);
      do {
        if ((plVar2[-2] != 0) &&
           (lVar1 = *(longlong *)((longlong)plVar2 + *param_2 + (0x18 - (longlong)local_208)),
           lVar1 != 0)) {
          memcpy(*(void **)(plVar2[-2] + 0x10),*(void **)(lVar1 + 0x10),
                 (longlong)*(int *)(lVar1 + 0x1c));
        }
        if ((plVar2[-1] != 0) &&
           (lVar1 = *(longlong *)((longlong)plVar2 + *param_2 + (0x20 - (longlong)local_208)),
           lVar1 != 0)) {
          memcpy(*(void **)(plVar2[-1] + 0x10),*(void **)(lVar1 + 0x10),
                 (longlong)*(int *)(lVar1 + 0x1c));
        }
        if ((*plVar2 != 0) &&
           (lVar1 = *(longlong *)((longlong)plVar2 + *param_2 + (0x28 - (longlong)local_208)),
           lVar1 != 0)) {
          memcpy(*(void **)(*plVar2 + 0x10),*(void **)(lVar1 + 0x10),
                 (longlong)*(int *)(lVar1 + 0x1c));
        }
        if ((plVar2[1] != 0) &&
           (lVar1 = *(longlong *)((longlong)plVar2 + *param_2 + local_278), lVar1 != 0)) {
          memcpy(*(void **)(plVar2[1] + 0x10),*(void **)(lVar1 + 0x10),
                 (longlong)*(int *)(lVar1 + 0x1c));
        }
        if ((plVar2[2] != 0) &&
           (lVar1 = *(longlong *)((longlong)plVar2 + *param_2 + local_270), lVar1 != 0)) {
          memcpy(*(void **)(plVar2[2] + 0x10),*(void **)(lVar1 + 0x10),
                 (longlong)*(int *)(lVar1 + 0x1c));
        }
        if ((plVar2[3] != 0) &&
           (lVar1 = *(longlong *)((0x40 - (longlong)local_208) + (longlong)plVar2 + *param_2),
           lVar1 != 0)) {
          memcpy(*(void **)(plVar2[3] + 0x10),*(void **)(lVar1 + 0x10),
                 (longlong)*(int *)(lVar1 + 0x1c));
        }
        if ((plVar2[4] != 0) &&
           (lVar1 = *(longlong *)((longlong)plVar2 + *param_2 + local_268), lVar1 != 0)) {
          memcpy(*(void **)(plVar2[4] + 0x10),*(void **)(lVar1 + 0x10),
                 (longlong)*(int *)(lVar1 + 0x1c));
        }
        if ((plVar2[5] != 0) &&
           (lVar1 = *(longlong *)((longlong)plVar2 + *param_2 + local_250), lVar1 != 0)) {
          memcpy(*(void **)(plVar2[5] + 0x10),*(void **)(lVar1 + 0x10),
                 (longlong)*(int *)(lVar1 + 0x1c));
        }
        plVar2 = plVar2 + 8;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
      unclassified_proc_18023b3d0();
      _eh_vector_destructor_iterator_(local_218,8,0x10,refcounted_release);
      goto LAB_1800f2e9e;
    }
    object_destructor();
  }
  local_240 = rglConstString<16>::vftable;
  local_238 = local_228;
  local_228[0] = '\0';
  local_230 = 0;
  strcpy_s(local_228,0x10,"");
  local_280 = &local_288;
  local_288 = (longlong *)*param_2;
  if (local_288 != (longlong *)0x0) {
    (**(code **)(*local_288 + 0x28))();
  }
  plVar2 = (longlong *)object_constructor();
  param_3[3] = plVar2;
  local_240 = rglString_base::vftable;
LAB_1800f2e9e:
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: render_get_index_buffer
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_get_index_buffer @ 0x1800f2ee0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_get_index_buffer(undefined8 param_1,longlong *param_2,longlong param_3)

{
  longlong lVar1;
  int *piVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined1 auStack_98 [32];
  undefined ***local_78;
  longlong *local_68;
  undefined8 local_60;
  longlong *local_58;
  longlong **local_50;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  char local_30 [16];
  ulonglong local_20;
  
  local_60 = 0xfffffffffffffffe;
  local_20 = DAT_180cfa388 ^ (ulonglong)auStack_98;
  lVar1 = *param_2;
  piVar2 = *(int **)(param_3 + 0x18);
  local_58 = param_2;
  if (piVar2 != (int *)0x0) {
    if ((((*(char *)(lVar1 + 0x18) == '\x01') && ((char)piVar2[8] == '\x01')) &&
        (*piVar2 == *(int *)(lVar1 + 0x10))) &&
       ((bool)(*(byte *)(piVar2 + 1) & 1) == (*(int *)(lVar1 + 0x14) == 4))) {
      local_68 = (longlong *)0x0;
      local_78 = &local_48;
      handle_gpu_lock_buffer_failure(*(byte *)(piVar2 + 1) & 1,*(undefined8 *)(param_3 + 0x18),&local_68);
      plVar3 = local_68;
      memcpy((void *)local_68[2],*(void **)(*(longlong *)(*param_2 + 0x20) + 0x10),
             (longlong)*(int *)(*(longlong *)(*param_2 + 0x20) + 0x1c));
      unclassified_proc_18023b6c0();
      (**(code **)(*plVar3 + 0x38))(plVar3);
      goto LAB_1800f302d;
    }
    unclassified_proc_18023af70();
  }
  local_48 = rglConstString<16>::vftable;
  local_40 = local_30;
  local_30[0] = '\0';
  local_38 = 0xc;
  strcpy_s(local_30,0x10,"index_buffer");
  local_50 = &local_68;
  local_68 = (longlong *)*param_2;
  if (local_68 != (longlong *)0x0) {
    (**(code **)(*local_68 + 0x28))();
  }
  uVar4 = unclassified_proc_18023ac10();
  *(undefined8 *)(param_3 + 0x18) = uVar4;
  local_48 = rglString_base::vftable;
LAB_1800f302d:
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: render_tiled_culling_pass
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_tiled_culling_pass @ 0x1800f3060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void render_tiled_culling_pass(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  longlong lVar16;
  undefined ***pppuVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auStack_1e8 [32];
  undefined8 *local_1c8;
  undefined ***local_1b8;
  undefined1 local_1b0 [8];
  undefined8 local_1a8;
  undefined ***local_1a0;
  undefined8 local_198;
  undefined ***local_190;
  undefined4 uStack_188;
  undefined2 uStack_184;
  undefined2 uStack_182;
  undefined **local_178;
  undefined ***local_170;
  undefined8 uStack_168;
  undefined4 local_160;
  longlong *local_158;
  undefined **local_150;
  longlong local_148;
  undefined4 local_140;
  ulonglong local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  longlong *local_120;
  undefined8 local_118;
  undefined **local_110;
  undefined ***local_108;
  undefined8 uStack_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [32];
  undefined8 local_c8;
  undefined8 uStack_c0;
  longlong *local_b8;
  undefined **local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_90 [72];
  ulonglong local_48;
  
  local_118 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_1e8;
  lVar13 = *(longlong *)(param_2 + 0xe970);
  if (lVar13 == 0) {
    lVar13 = render_create_auto_depth_stencil(param_2);
  }
  uVar12 = render_depth_prepass_needed(param_1,param_2);
  if (((((char)uVar12 != '\0') && (*(char *)(lVar13 + 0x156) != '\0')) &&
      (*(longlong *)(lVar13 + 0x1e0) != 0)) && (uVar12 = 0, DAT_180d91cf0 != 0)) {
    uVar12 = *(uint *)(DAT_180d91cf0 + 0x28c);
    *(longlong *)(lVar13 + 0x340) = (longlong)(int)uVar12;
  }
  auVar27._0_4_ = DAT_180b269ec;
  if (((*(byte *)(param_2 + 0x1be8) & 0x20) != 0) &&
     (((*(int *)(param_2 + 0xea4c) != 0 || (*(int *)(param_2 + 0x1751c) != 0)) ||
      ((*(int *)(param_2 + 0x17518) != 0 || (*(int *)(param_2 + 0x17520) != 0)))))) {
    profile_format_label(local_1b0,"Tiled Culling Pass");
    local_1b8 = &local_a8;
    pppuVar17 = (undefined ***)0x0;
    local_a8 = rglConstString<64>::vftable;
    local_a0 = local_90;
    local_98 = 0;
    local_90[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_a8,"Tiled Culling Pass");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_a8);
    lVar16 = DAT_180d91cf8;
    FUN_18009e080(param_2 + 0x180c0,*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1e30);
    uVar2 = *(undefined8 *)(param_2 + 0x18088);
    uVar7 = *(undefined8 *)(param_2 + 0x18090);
    uVar8 = *(undefined8 *)(param_2 + 0x18098);
    uVar9 = *(undefined8 *)(param_2 + 0x180a0);
    uVar10 = *(undefined8 *)(param_2 + 0x180a8);
    uVar20 = *(undefined4 *)(param_2 + 0x180b0);
    uVar21 = *(undefined4 *)(param_2 + 0x180b4);
    uVar5 = *(undefined4 *)(param_2 + 0x180b8);
    uVar6 = *(undefined4 *)(param_2 + 0x180bc);
    lVar1 = *(longlong *)(lVar16 + 0x1cd8);
    *(undefined8 *)(lVar1 + 0x1e70) = *(undefined8 *)(param_2 + 0x18080);
    *(undefined8 *)(lVar1 + 0x1e78) = uVar2;
    *(undefined8 *)(lVar1 + 0x1e80) = uVar7;
    *(undefined8 *)(lVar1 + 0x1e88) = uVar8;
    *(undefined8 *)(lVar1 + 0x1e90) = uVar9;
    *(undefined8 *)(lVar1 + 0x1e98) = uVar10;
    *(undefined4 *)(lVar1 + 0x1ea0) = uVar20;
    *(undefined4 *)(lVar1 + 0x1ea4) = uVar21;
    *(undefined4 *)(lVar1 + 0x1ea8) = uVar5;
    *(undefined4 *)(lVar1 + 0x1eac) = uVar6;
    FUN_18009e080((undefined8 *)(param_2 + 0x18080),*(longlong *)(lVar16 + 0x1cd8) + 0x1eb0);
    *(undefined4 *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1ef0) = *(undefined4 *)(param_2 + 0x16c38);
    *(undefined4 *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1ef4) = *(undefined4 *)(param_2 + 0x16c3c);
    *(undefined4 *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1ef8) = *(undefined4 *)(param_2 + 0x17520);
    *(undefined4 *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1efc) = *(undefined4 *)(param_2 + 0x1751c);
    *(undefined4 *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1f00) = *(undefined4 *)(param_2 + 0x8510);
    *(undefined4 *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1f04) = *(undefined4 *)(param_2 + 0x17518);
    uVar14 = *(ulonglong *)(lVar16 + 0x1cd8);
    *(undefined4 *)(uVar14 + 0x1f08) = 1;
    auVar22._0_4_ = *(float *)(param_2 + 0x16c38) * auVar27._0_4_;
    auVar25._0_4_ = *(float *)(param_2 + 0x16c3c) * auVar27._0_4_;
    iVar18 = (int)auVar25._0_4_;
    if ((iVar18 != -0x80000000) && ((float)iVar18 != auVar25._0_4_)) {
      auVar25._4_4_ = auVar25._0_4_;
      auVar25._8_8_ = 0;
      uVar12 = movmskps((int)uVar14,auVar25);
      uVar12 = uVar12 & 1 ^ 1;
      uVar14 = (ulonglong)uVar12;
      auVar25._0_4_ = (float)(int)(iVar18 + uVar12);
    }
    iVar18 = (int)auVar22._0_4_;
    if ((iVar18 != -0x80000000) && ((float)iVar18 != auVar22._0_4_)) {
      auVar22._4_4_ = auVar22._0_4_;
      auVar22._8_8_ = 0;
      uVar12 = movmskps((int)uVar14,auVar22);
      iVar18 = iVar18 + (uVar12 & 1 ^ 1);
      auVar22._0_4_ = (float)iVar18;
    }
    *(int *)(*(longlong *)(lVar16 + 0x1cd8) + 0x1f0c) = (int)auVar25._0_4_ * (int)auVar22._0_4_;
    lVar1 = DAT_180d91d28;
    local_190 = (undefined ***)0x0;
    uStack_188 = 0;
    uStack_184 = 0;
    if (*(longlong *)(DAT_180d91d28 + 1000) == 0) {
      puVar15 = (undefined8 *)find_shader_warn(iVar18,&local_1a0,"tiled_culling");
      uVar2 = *puVar15;
      *puVar15 = 0;
      local_1b8 = *(undefined ****)(lVar1 + 1000);
      *(undefined8 *)(lVar1 + 1000) = uVar2;
      if (local_1b8 != (undefined ***)0x0) {
        (*(code *)(*local_1b8)[7])();
      }
      if (local_1a0 != (undefined ***)0x0) {
        (*(code *)(*local_1a0)[7])();
      }
    }
    local_178 = *(undefined ***)(lVar1 + 1000);
    local_158 = (longlong *)0x0;
    local_150 = rglVarString::vftable;
    local_138 = 0;
    local_148 = 0;
    local_140 = 0;
    local_120 = (longlong *)0x0;
    uStack_168 = CONCAT26(uStack_182,CONCAT24(uStack_184,uStack_188));
    local_170 = local_190;
    local_160 = 2;
    local_130 = DAT_180a6f210;
    uStack_128 = DAT_180a6f218;
    puVar3 = local_178[0x2b7];
    local_1b8 = &local_110;
    local_108 = local_190;
    local_f8 = 2;
    local_f0 = 0;
    local_110 = local_178;
    uStack_100 = uStack_168;
    FUN_180722e70(local_e8,&local_150);
    local_c8 = local_130;
    uStack_c0 = uStack_128;
    local_b8 = local_120;
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x28))();
    }
    lVar16 = render_find_shader_from_sack(puVar3,param_2,&local_110,local_1b0);
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((lVar16 != 0) && (*(longlong *)(lVar1 + 0x82c0) != (longlong)**(int **)(lVar16 + 0x10))) {
      (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x228))
                (*(longlong **)(lVar1 + 0x8420),*(undefined8 *)(*(int **)(lVar16 + 0x10) + 6),0,0);
      *(longlong *)(lVar1 + 0x82c0) = (longlong)**(int **)(lVar16 + 0x10);
    }
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_1a8 = 0;
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 200))
              (*(longlong **)(lVar1 + 0x8420),0x49,1,&local_1a8);
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x40))
              (*(longlong **)(lVar1 + 0x8420),0x49,1,&local_1a8);
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
              (*(longlong **)(lVar1 + 0x8420),0x49,1,&local_1a8);
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_198 = 0;
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 200))
              (*(longlong **)(lVar1 + 0x8420),0x52,1,&local_198);
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x40))
              (*(longlong **)(lVar1 + 0x8420),0x52,1,&local_198);
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
              (*(longlong **)(lVar1 + 0x8420),0x52,1,&local_198);
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_190 = (undefined ***)0x0;
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 200))
              (*(longlong **)(lVar1 + 0x8420),0x50,1,&local_190);
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x40))
              (*(longlong **)(lVar1 + 0x8420),0x50,1,&local_190);
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
              (*(longlong **)(lVar1 + 0x8420),0x50,1,&local_190);
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_1a0 = (undefined ***)0x0;
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 200))
              (*(longlong **)(lVar1 + 0x8420),0x51,1,&local_1a0);
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x40))
              (*(longlong **)(lVar1 + 0x8420),0x51,1,&local_1a0);
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
              (*(longlong **)(lVar1 + 0x8420),0x51,1,&local_1a0);
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    local_1b8 = (undefined ***)0x0;
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 200))
              (*(longlong **)(lVar1 + 0x8420),0x5a,1,&local_1b8);
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x40))
              (*(longlong **)(lVar1 + 0x8420),0x5a,1,&local_1b8);
    (**(code **)(**(longlong **)(lVar1 + 0x8420) + 0x218))
              (*(longlong **)(lVar1 + 0x8420),0x5a,1,&local_1b8);
    lVar1 = DAT_180d91cf8;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8) = 0;
    *(undefined8 *)(*(longlong *)(lVar1 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar1 + 0x1cd8),1);
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,*(undefined8 *)(param_2 + 0xe738));
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,1,*(undefined8 *)(param_2 + 0xe838));
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),3,1,*(undefined8 *)(param_2 + 0xe840));
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4,1,*(undefined8 *)(param_2 + 0xe740));
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    uVar2 = *(undefined8 *)(DAT_180d91cf8 + 0x1cc0);
    gpu_device_lock_buffer_4(lVar1,uVar2,lVar1 + 0x1e30,0xe0);
    FUN_1802e08e0(lVar1,0xb,0x20,uVar2);
    lVar11 = DAT_180d91cf0;
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar16 = *(longlong *)(param_2 + 0xe728);
    local_1b8 = pppuVar17;
    if ((lVar16 != 0) &&
       (*(undefined4 *)(lVar16 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar16 != -0x10))
    {
      *(undefined4 *)(lVar16 + 0x174) = *(undefined4 *)(lVar11 + 0x28c);
      local_1b8 = *(undefined ****)(lVar16 + 0x18);
    }
    plVar4 = *(longlong **)(lVar1 + 0x8420);
    (**(code **)(*plVar4 + 0x218))(plVar4,0,1,&local_1b8);
    lVar11 = DAT_180d91cf0;
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar16 = *(longlong *)(param_2 + 0xe830);
    local_1a0 = pppuVar17;
    if ((lVar16 != 0) &&
       (*(undefined4 *)(lVar16 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar16 != -0x10))
    {
      *(undefined4 *)(lVar16 + 0x174) = *(undefined4 *)(lVar11 + 0x28c);
      local_1a0 = *(undefined ****)(lVar16 + 0x18);
    }
    plVar4 = *(longlong **)(lVar1 + 0x8420);
    (**(code **)(*plVar4 + 0x218))(plVar4,1,1,&local_1a0);
    lVar11 = DAT_180d91cf0;
    lVar1 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar16 = *(longlong *)(param_2 + 0xe748);
    if ((lVar16 != 0) &&
       (*(undefined4 *)(lVar16 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar16 != -0x10))
    {
      *(undefined4 *)(lVar16 + 0x174) = *(undefined4 *)(lVar11 + 0x28c);
      pppuVar17 = *(undefined ****)(lVar16 + 0x18);
    }
    plVar4 = *(longlong **)(lVar1 + 0x8420);
    local_190 = pppuVar17;
    (**(code **)(*plVar4 + 0x218))(plVar4,2,1,&local_190);
    if (*(int *)(lVar13 + 0x160) == 5) {
      local_1c8 = (undefined8 *)CONCAT44(local_1c8._4_4_,*(undefined4 *)(param_2 + 0x857c));
    }
    else {
      local_1c8 = (undefined8 *)CONCAT44(local_1c8._4_4_,0xffffffff);
    }
    uVar12 = FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),3,lVar13);
    auVar23._0_4_ = *(float *)(param_2 + 0x16c38) * auVar27._0_4_;
    iVar18 = (int)auVar23._0_4_;
    if ((iVar18 != -0x80000000) && ((float)iVar18 != auVar23._0_4_)) {
      auVar23._4_4_ = auVar23._0_4_;
      auVar23._8_8_ = 0;
      uVar12 = movmskps(uVar12,auVar23);
      uVar12 = uVar12 & 1 ^ 1;
      auVar23._0_4_ = (float)(int)(iVar18 + uVar12);
    }
    auVar26._0_4_ = *(float *)(param_2 + 0x16c3c) * auVar27._0_4_;
    iVar18 = (int)auVar26._0_4_;
    if ((iVar18 != -0x80000000) && ((float)iVar18 != auVar26._0_4_)) {
      auVar26._4_4_ = auVar26._0_4_;
      auVar26._8_8_ = 0;
      uVar12 = movmskps(uVar12,auVar26);
      auVar26._0_4_ = (float)(int)(iVar18 + (uVar12 & 1 ^ 1));
    }
    *(int *)(param_2 + 0x16c48) = (int)(longlong)auVar26._0_4_ * (int)(longlong)auVar23._0_4_;
    plVar4 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar4 + 0x148))(plVar4,(longlong)auVar23._0_4_,(longlong)auVar26._0_4_,1);
    local_1b8 = (undefined ***)0x0;
    plVar4 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar4 + 0x218))(plVar4,0,1,&local_1b8);
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x8460) != 0) || (*(int *)(lVar13 + 0x885c) != -1)) ||
       (*(int *)(lVar13 + 0x8a5c) != 0x20)) {
      local_1a0 = (undefined ***)0x0;
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x218))
                (*(longlong **)(lVar13 + 0x8420),1,1,&local_1a0);
      *(undefined8 *)(lVar13 + 0x8460) = 0;
      *(undefined4 *)(lVar13 + 0x885c) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8a5c) = 0x20;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
    local_190 = (undefined ***)0x0;
    plVar4 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar4 + 0x218))(plVar4,2,1,&local_190);
    lVar13 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar13 + 0x8470) != 0) || (*(int *)(lVar13 + 0x8864) != -1)) ||
       (*(int *)(lVar13 + 0x8a64) != 0x20)) {
      local_198 = 0;
      (**(code **)(**(longlong **)(lVar13 + 0x8420) + 0x218))
                (*(longlong **)(lVar13 + 0x8420),3,1,&local_198);
      *(undefined8 *)(lVar13 + 0x8470) = 0;
      *(undefined4 *)(lVar13 + 0x8864) = 0xffffffff;
      *(undefined4 *)(lVar13 + 0x8a64) = 0x20;
      *(int *)(lVar13 + 0x82d4) = *(int *)(lVar13 + 0x82d4) + 1;
    }
    local_1a8._0_4_ = 0xffffffff;
    local_1b8 = (undefined ***)0x0;
    plVar4 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_1c8 = &local_1a8;
    (**(code **)(*plVar4 + 0x220))(plVar4,1,1,&local_1b8);
    local_1a8._0_4_ = 0xffffffff;
    local_1b8 = (undefined ***)0x0;
    plVar4 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_1c8 = &local_1a8;
    (**(code **)(*plVar4 + 0x220))(plVar4,2,1,&local_1b8);
    local_1a8._0_4_ = 0xffffffff;
    local_1b8 = (undefined ***)0x0;
    plVar4 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_1c8 = &local_1a8;
    (**(code **)(*plVar4 + 0x220))(plVar4,3,1,&local_1b8);
    local_1a8 = CONCAT44(local_1a8._4_4_,0xffffffff);
    local_1b8 = (undefined ***)0x0;
    plVar4 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_1c8 = &local_1a8;
    (**(code **)(*plVar4 + 0x220))(plVar4,4,1,&local_1b8);
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
    local_1b8 = &local_150;
    local_150 = rglVarString::vftable;
    if (local_148 != 0) {
      FUN_18074b280();
    }
    local_148 = 0;
    local_138 = local_138 & 0xffffffff00000000;
    local_150 = rglString_base::vftable;
    if (local_158 != (longlong *)0x0) {
      (**(code **)(*local_158 + 0x38))();
    }
    FUN_18030a520(&local_a8);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    uVar12 = (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  lVar13 = DAT_180d91cf8;
  uVar20 = DAT_180b26e1c;
  auVar24._0_4_ = *(float *)(param_2 + 0x16c3c) * auVar27._0_4_;
  iVar18 = (int)auVar24._0_4_;
  if ((iVar18 != -0x80000000) && ((float)iVar18 != auVar24._0_4_)) {
    auVar24._4_4_ = auVar24._0_4_;
    auVar24._8_8_ = 0;
    uVar12 = movmskps(uVar12,auVar24);
    uVar12 = uVar12 & 1 ^ 1;
    auVar24._0_4_ = (float)(int)(iVar18 + uVar12);
  }
  auVar27._0_4_ = *(float *)(param_2 + 0x16c38) * auVar27._0_4_;
  iVar18 = (int)auVar27._0_4_;
  if ((iVar18 != -0x80000000) && ((float)iVar18 != auVar27._0_4_)) {
    auVar27._4_4_ = auVar27._0_4_;
    auVar27._8_8_ = 0;
    uVar12 = movmskps(uVar12,auVar27);
    auVar27._0_4_ = (float)(int)(iVar18 + (uVar12 & 1 ^ 1));
  }
  iVar19 = (int)auVar24._0_4_ * (int)auVar27._0_4_;
  iVar18 = *(int *)(param_2 + 0x16c48);
  if ((*(int *)(param_2 + 0x1751c) == 0) || (uVar21 = DAT_180b26e1c, iVar19 != iVar18)) {
    uVar21 = 0;
  }
  *(undefined4 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1490) = uVar21;
  if ((*(int *)(param_2 + 0x17520) == 0) || (uVar21 = uVar20, iVar19 != iVar18)) {
    uVar21 = 0;
  }
  *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x17bc) = uVar21;
  if ((*(int *)(param_2 + 0x17518) == 0) || (iVar19 != iVar18)) {
    uVar20 = 0;
  }
  *(undefined4 *)(*(longlong *)(lVar13 + 0x1cd8) + 0x1774) = uVar20;
  *(undefined1 *)(param_2 + 0x18308) = 1;
  return;
}




// Function: texture_dxt1_compress
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* texture_dxt1_compress @ 0x1800f3e00 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * texture_dxt1_compress(undefined8 param_1,longlong *param_2,longlong *param_3,longlong *param_4)

{
  uint uVar1;
  undefined *puVar2;
  longlong lVar3;
  code *pcVar4;
  ushort uVar5;
  ushort uVar6;
  undefined ***pppuVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  longlong *plVar12;
  longlong lVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar22;
  char *pcVar23;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_358 [32];
  ulonglong *local_338;
  undefined4 local_330;
  undefined8 local_328;
  int local_320;
  undefined8 local_318;
  char local_308 [4];
  uint local_304;
  uint local_300;
  longlong *local_2f8;
  undefined **local_2f0;
  undefined8 uStack_2e8;
  uint local_2e0;
  undefined8 local_2d8;
  undefined **local_2d0;
  char *local_2c8;
  uint local_2c0;
  undefined8 local_2b8;
  ulonglong local_2b0;
  undefined **local_2a8;
  undefined4 local_2a0;
  undefined4 local_29c;
  int local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 local_284;
  longlong *local_280;
  undefined4 local_278;
  undefined1 local_274;
  int local_270;
  undefined4 uStack_26c;
  undefined ***local_268;
  longlong *local_260;
  undefined8 local_258;
  undefined4 local_250;
  undefined4 local_24c;
  int local_248;
  undefined4 uStack_244;
  undefined8 local_240;
  undefined4 local_238;
  undefined4 local_234;
  undefined8 local_230;
  undefined4 local_228;
  undefined1 local_224;
  longlong *local_220;
  longlong *local_218;
  undefined ***local_210;
  undefined **local_208;
  undefined **local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  longlong *local_1e8;
  undefined **local_1e0;
  longlong local_1d8;
  undefined4 local_1d0;
  ulonglong local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  longlong *local_1b0;
  undefined8 local_1a8;
  longlong *local_1a0;
  longlong *local_198;
  longlong *local_190;
  undefined **local_188;
  undefined **local_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  uint local_170 [2];
  undefined8 local_168;
  undefined1 local_160 [32];
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  longlong *local_130;
  undefined **local_e8;
  char *local_e0;
  uint local_d8;
  char local_d0 [136];
  ulonglong local_48;
  char *pcVar21;
  
  local_1a8 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_358;
  iVar19 = 0;
  local_304 = 0;
  local_300 = 0;
  local_270 = 1;
  lVar13 = *param_3;
  if (*(char *)(lVar13 + 0x355) != '\0') {
    uVar8 = (uint)*(byte *)(lVar13 + 0x335);
    if ((int)*(uint *)(lVar13 + 0x35c) < (int)(uint)*(byte *)(lVar13 + 0x335)) {
      uVar8 = *(uint *)(lVar13 + 0x35c);
    }
    local_270 = uVar8 - 4;
    if ((int)(uVar8 - 4) < 0) {
      local_270 = 1;
    }
  }
  iVar22 = local_270;
  local_250 = 1;
  local_24c = 1;
  local_240 = 0;
  local_238 = 0;
  local_230 = 0;
  local_228 = 0xffffffff;
  local_224 = 0;
  uVar5 = *(ushort *)(*param_3 + 0x32c) >> 2;
  uVar6 = *(ushort *)(*param_3 + 0x32e) >> 2;
  local_2b0 = (ulonglong)uVar6;
  local_258 = (ulonglong)CONCAT24(uVar6,(uint)uVar5);
  _local_248 = CONCAT44(0x35,local_270);
  local_234 = 0x1000001;
  local_260 = param_3;
  local_220 = param_4;
  local_210 = (undefined ***)param_2;
  local_1a0 = param_2;
  local_198 = param_3;
  local_190 = param_4;
  uVar10 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
  plVar11 = (longlong *)FUN_180277160(uVar10,1);
  local_218 = plVar11;
  if (plVar11 != (longlong *)0x0) {
    (**(code **)(*plVar11 + 0x28))(plVar11);
  }
  texture_desc_copy(plVar11 + 0x1a,&local_258);
  (**(code **)(plVar11[2] + 0x10))(plVar11 + 2,"temp_dxt");
  *(undefined2 *)((longlong)plVar11 + 0x32c) = (undefined2)local_258;
  *(undefined2 *)((longlong)plVar11 + 0x32e) = local_258._4_2_;
  *(undefined2 *)((longlong)plVar11 + 0x332) = 1;
  *(char *)((longlong)plVar11 + 0x335) = (char)iVar22;
  *(int *)((longlong)plVar11 + 0x35c) = iVar22;
  *(undefined4 *)((longlong)plVar11 + 0x324) = 0x35;
  local_268 = &local_2a8;
  local_2a8 = (undefined **)(ulonglong)CONCAT24(uVar6,(uint)uVar5);
  local_2a0 = 1;
  local_29c = 1;
  uStack_294 = 0x35;
  uStack_290 = 0;
  uStack_28c = 0;
  uStack_288 = 0;
  local_284 = 0x1000001;
  local_280 = (longlong *)0x0;
  local_278 = 0xffffffff;
  local_274 = 0;
  local_298 = iVar22;
  gpu_device_create_data_texture(DAT_180d91cf8,&local_2a8,plVar11);
  local_2f0 = (undefined **)0x0;
  uStack_2e8 = (char *)((ulonglong)uStack_2e8._6_2_ << 0x30);
  local_188 = rglConstString<128>::vftable;
  local_180 = (undefined **)local_170;
  local_170[0] = local_170[0] & 0xffffff00;
  uStack_178 = 0xd;
  strcpy_s((char *)local_170,0x80,"dxt1_compress");
  plVar12 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_2f8,&local_188,1);
  local_208 = (undefined **)*plVar12;
  if (local_2f8 != (longlong *)0x0) {
    (**(code **)(*local_2f8 + 0x38))();
  }
  local_1e8 = (longlong *)0x0;
  local_1e0 = rglVarString::vftable;
  local_1c8 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  local_1b0 = (longlong *)0x0;
  local_200 = local_2f0;
  uStack_1f8 = (longlong)uStack_2e8;
  lVar13 = uStack_1f8;
  local_1f0 = 2;
  local_1c0 = DAT_180a6f210;
  uStack_1b8 = DAT_180a6f218;
  puVar2 = local_208[0x2b7];
  local_268 = &local_188;
  uStack_1f8._0_4_ = SUB84(uStack_2e8,0);
  uStack_1f8._4_4_ = (undefined4)((ulonglong)uStack_2e8 >> 0x20);
  local_180 = local_2f0;
  uStack_178 = (undefined4)uStack_1f8;
  uStack_174 = uStack_1f8._4_4_;
  local_170[0] = 2;
  local_168 = 0;
  uStack_1f8 = lVar13;
  local_188 = local_208;
  FUN_180722e70(local_160,&local_1e0);
  local_140 = (undefined4)local_1c0;
  uStack_13c = local_1c0._4_4_;
  uStack_138 = (undefined4)uStack_1b8;
  uStack_134 = uStack_1b8._4_4_;
  local_130 = local_1b0;
  if (local_1b0 != (longlong *)0x0) {
    (**(code **)(*local_1b0 + 0x28))();
  }
  lVar13 = render_find_shader_from_sack(puVar2,0,&local_188,local_308);
  if (0 < iVar22) {
    uVar8 = (uint)local_2b0;
    do {
      iVar18 = iVar19;
      if (iVar22 == 1) {
        iVar18 = -1;
      }
      local_338._0_4_ = iVar18;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,*local_260,0x20);
      local_330 = CONCAT31(local_330._1_3_,1);
      local_338 = (ulonglong *)CONCAT44(local_338._4_4_,iVar18);
      FUN_1802e0370(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,1,plVar11);
      lVar3 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      if ((lVar13 != 0) && (*(longlong *)(lVar3 + 0x82c0) != (longlong)**(int **)(lVar13 + 0x10))) {
        (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x228))
                  (*(longlong **)(lVar3 + 0x8420),*(undefined8 *)(*(int **)(lVar13 + 0x10) + 6),0,0)
        ;
        *(longlong *)(lVar3 + 0x82c0) = (longlong)**(int **)(lVar13 + 0x10);
      }
      plVar12 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
      (**(code **)(*plVar12 + 0x148))
                (plVar12,(uVar5 >> ((byte)iVar19 & 0x1f)) >> 2,(uVar8 >> ((byte)iVar19 & 0x1f)) >> 2
                 ,1);
      lVar3 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      if (((*(longlong *)(lVar3 + 0x8458) != 0) || (*(int *)(lVar3 + 0x8858) != -1)) ||
         (*(int *)(lVar3 + 0x8a58) != 0x20)) {
        local_2f8 = (longlong *)0x0;
        (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x218))
                  (*(longlong **)(lVar3 + 0x8420),0,1,&local_2f8);
        *(undefined8 *)(lVar3 + 0x8458) = 0;
        *(undefined4 *)(lVar3 + 0x8858) = 0xffffffff;
        *(undefined4 *)(lVar3 + 0x8a58) = 0x20;
        *(int *)(lVar3 + 0x82d4) = *(int *)(lVar3 + 0x82d4) + 1;
      }
      local_2b0 = CONCAT44(local_2b0._4_4_,0xffffffff);
      local_268 = (undefined ***)0x0;
      plVar12 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
      local_338 = &local_2b0;
      (**(code **)(*plVar12 + 0x220))(plVar12,2,1,&local_268);
      iVar19 = iVar19 + 1;
      param_4 = local_220;
    } while (iVar19 < iVar22);
  }
  plVar11 = local_260;
  pcVar17 = (char *)0x0;
  if (*param_4 == 0) {
    local_2a0 = 1;
    local_29c = 1;
    uStack_290 = 0;
    uStack_28c = 0;
    uStack_288 = 0;
    local_284 = 1;
    local_2f8 = (longlong *)0x0;
    local_280 = (longlong *)0x0;
    local_274 = 0;
    lVar13 = *local_260;
    local_2a8 = (undefined **)
                (ulonglong)
                CONCAT24(*(undefined2 *)(lVar13 + 0x32e),(uint)*(ushort *)(lVar13 + 0x32c));
    uStack_294 = 0xf;
    local_278 = *(undefined4 *)(lVar13 + 0x1e8);
    local_2f0 = rglVarString::vftable;
    local_2d8 = 0;
    uStack_2e8 = (char *)0x0;
    local_2e0 = 0;
    local_298 = iVar22;
    pcVar14 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
    *pcVar14 = '\0';
    uStack_2e8 = pcVar14;
    uVar8 = FUN_18074b310(pcVar14);
    *(undefined4 *)pcVar14 = DAT_180ae6c2c;
    pcVar14[4] = DAT_180ae6c30;
    local_2e0 = 4;
    lVar13 = *plVar11;
    iVar19 = *(int *)(lVar13 + 0x20);
    local_2d8._0_4_ = uVar8;
    if (0 < iVar19) {
      uVar1 = iVar19 + 4;
      if ((uVar1 != 0) && (uVar8 < iVar19 + 5U)) {
        local_338 = (ulonglong *)CONCAT71(local_338._1_7_,0x13);
        pcVar14 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar14,iVar19 + 5U,0x10);
        uStack_2e8 = pcVar14;
        local_2d8._0_4_ = FUN_18074b310(pcVar14);
      }
      memcpy(pcVar14 + 4,*(void **)(lVar13 + 0x18),(longlong)(*(int *)(lVar13 + 0x20) + 1));
      local_2e0 = uVar1;
      if (0x7f < (int)uVar1) {
        local_2d0 = rglVarString::vftable;
        local_2b8 = 0;
        local_2c8 = (char *)0x0;
        local_2c0 = 0;
        local_300 = 4;
        uVar8 = uVar1;
        if (0x7f < (int)uVar1) {
          uVar8 = 0x7f;
        }
        pcVar15 = pcVar17;
        pcVar16 = pcVar17;
        if (uVar8 != 0xffffffff) {
          iVar19 = uVar8 + 2;
          if (iVar19 < 0x10) {
            iVar19 = 0x10;
          }
          pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar19,0x13);
          *pcVar15 = '\0';
          local_2c8 = pcVar15;
          pcVar16 = (char *)FUN_18074b310(pcVar15);
          local_2b8 = CONCAT44(local_2b8._4_4_,(int)pcVar16);
        }
        local_304 = 0;
        pcVar21 = pcVar17;
        pcVar23 = pcVar17;
        do {
          uVar8 = (uint)pcVar16;
          if (uVar1 <= (uint)pcVar17) break;
          local_308[0] = pcVar23[(longlong)pcVar14];
          iVar19 = (int)pcVar21;
          uVar20 = iVar19 + 1;
          pcVar21 = (char *)(ulonglong)uVar20;
          if (uVar20 != 0) {
            uVar9 = iVar19 + 2;
            if (pcVar15 == (char *)0x0) {
              if ((int)uVar9 < 0x10) {
                uVar9 = 0x10;
              }
              pcVar15 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
              *pcVar15 = '\0';
            }
            else {
              if (uVar9 <= uVar8) goto LAB_1800f45e3;
              local_338 = (ulonglong *)CONCAT71(local_338._1_7_,0x13);
              pcVar15 = (char *)crash_handle_exception(DAT_180d9d9a8,pcVar15,uVar9,0x10);
            }
            local_2c8 = pcVar15;
            uVar8 = FUN_18074b310(pcVar15);
            local_2b8 = CONCAT44(local_2b8._4_4_,uVar8);
            pcVar16 = (char *)(ulonglong)uVar8;
          }
LAB_1800f45e3:
          uVar8 = (uint)pcVar16;
          pcVar15[local_2c0] = local_308[0];
          pcVar21[(longlong)pcVar15] = '\0';
          local_304 = local_304 + 1;
          pcVar17 = (char *)(ulonglong)local_304;
          pcVar23 = pcVar23 + 1;
          local_2c0 = uVar20;
        } while ((longlong)pcVar23 < 0x7f);
        iVar22 = local_270;
        if (pcVar14 != (char *)0x0) {
          FUN_18074b280(pcVar14);
        }
        local_2e0 = local_2c0;
        local_2d8._4_4_ = 0;
        local_2c0 = 0;
        local_304 = 0;
        local_300 = 0;
        local_2c8 = (char *)0x0;
        local_2b8 = 0;
        local_2d0 = rglString_base::vftable;
        pcVar14 = pcVar15;
        uStack_2e8 = pcVar15;
        local_2d8._0_4_ = uVar8;
      }
    }
    local_e8 = rglConstString<128>::vftable;
    local_e0 = local_d0;
    local_d0[0] = '\0';
    pcVar17 = "";
    if (pcVar14 != (char *)0x0) {
      pcVar17 = pcVar14;
    }
    local_d8 = local_2e0;
    strcpy_s(local_d0,0x80,pcVar17);
    local_338 = (ulonglong *)CONCAT71(local_338._1_7_,1);
    plVar11 = (longlong *)data_texture_pool_acquire(extraout_XMM0_Da,&local_270,&local_e8,&local_2a8);
    param_4 = local_220;
    lVar13 = *plVar11;
    *plVar11 = 0;
    local_2f8 = (longlong *)*local_220;
    *local_220 = lVar13;
    if (local_2f8 != (longlong *)0x0) {
      (**(code **)(*local_2f8 + 0x38))();
    }
    if ((longlong *)CONCAT44(uStack_26c,local_270) != (longlong *)0x0) {
      (**(code **)(*(longlong *)CONCAT44(uStack_26c,local_270) + 0x38))();
    }
    local_e8 = rglString_base::vftable;
    local_2f0 = rglVarString::vftable;
    if (pcVar14 != (char *)0x0) {
      FUN_18074b280(pcVar14);
    }
    uStack_2e8 = (char *)0x0;
    local_2d8 = (ulonglong)local_2d8._4_4_ << 0x20;
    local_2f0 = rglString_base::vftable;
    if (local_280 != (longlong *)0x0) {
      (**(code **)(*local_280 + 0x38))();
    }
  }
  iVar19 = 0;
  if (0 < iVar22) {
    do {
      plVar11 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
      pcVar4 = *(code **)(*plVar11 + 0x170);
      lVar13 = FUN_1802777c0(local_218);
      uVar10 = *(undefined8 *)(lVar13 + 8);
      lVar13 = FUN_1802777c0();
      local_318 = 0;
      local_330 = 0;
      local_338 = (ulonglong *)((ulonglong)local_338 & 0xffffffff00000000);
      local_328 = uVar10;
      local_320 = iVar19;
      (*pcVar4)(plVar11,*(undefined8 *)(lVar13 + 8),iVar19,0);
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar22);
  }
  pppuVar7 = local_210;
  plVar11 = local_260;
  *(undefined4 *)(*param_4 + 0x328) = *(undefined4 *)(*local_260 + 0x328);
  *local_210 = (undefined **)*param_4;
  *param_4 = 0;
  local_300 = local_304 | 1;
  if (local_1b0 != (longlong *)0x0) {
    (**(code **)(*local_1b0 + 0x38))();
  }
  local_210 = &local_1e0;
  local_1e0 = rglVarString::vftable;
  if (local_1d8 != 0) {
    FUN_18074b280();
  }
  local_1d8 = 0;
  local_1c8 = local_1c8 & 0xffffffff00000000;
  local_1e0 = rglString_base::vftable;
  if (local_1e8 != (longlong *)0x0) {
    (**(code **)(*local_1e8 + 0x38))();
  }
  (**(code **)(*local_218 + 0x38))();
  if ((longlong *)*plVar11 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*plVar11 + 0x38))();
  }
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  return (longlong *)pppuVar7;
}




// Function: FUN_1800f48e0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f48e0 @ 0x1800f48e0 */

void FUN_1800f48e0(longlong param_1,undefined8 param_2,uint *param_3,int param_4)

{
  ulonglong uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  
  param_1 = (longlong)param_4 * 0x248 + param_1;
  uVar8 = 0xffffffff;
  if (*param_3 == 0) {
    uVar6 = 0xffffffff;
  }
  else {
    uVar2 = FUN_1800f7b10(param_1 + 0x23c8);
    uVar6 = (ulonglong)uVar2;
  }
  if (*param_3 != 0) {
    uVar2 = FUN_1800f7a30(param_1 + 0x2860);
    uVar8 = (ulonglong)uVar2;
  }
  for (uVar2 = 0; (ulonglong)(longlong)(int)uVar2 < (ulonglong)*param_3; uVar2 = uVar2 + 1) {
    iVar5 = (int)uVar6;
    uVar4 = (ulonglong)(uVar2 & 0x7ff);
    uVar1 = uVar6 >> 0xc;
    uVar3 = (ulonglong)(uVar2 >> 0xb);
    *(undefined4 *)
     (*(longlong *)(*(longlong *)(param_3 + uVar3 * 2 + 2) + 0x10 + uVar4 * 0x18) + 0x21c) = 0;
    *(int *)(*(longlong *)(*(longlong *)(param_3 + uVar3 * 2 + 2) + 0x10 + uVar4 * 0x18) + 0x214) =
         iVar5;
    uVar6 = (ulonglong)(iVar5 + 1);
    iVar7 = (int)uVar8;
    *(ulonglong *)
     (*(longlong *)(*(longlong *)(param_3 + uVar3 * 2 + 2) + 0x10 + uVar4 * 0x18) + 0x288) =
         *(longlong *)(param_1 + 0x23d0 + uVar1 * 8) +
         (ulonglong)(uint)(iVar5 + (int)uVar1 * -0x1000) * 0xa0;
    uVar1 = uVar8 >> 0xc;
    *(int *)(*(longlong *)(*(longlong *)(param_3 + uVar3 * 2 + 2) + 0x10 + uVar4 * 0x18) + 0x218) =
         iVar7;
    uVar8 = (ulonglong)(iVar7 + 1);
    *(ulonglong *)
     (*(longlong *)(*(longlong *)(param_3 + uVar3 * 2 + 2) + 0x10 + uVar4 * 0x18) + 0x290) =
         *(longlong *)(param_1 + 0x2868 + uVar1 * 8) +
         (ulonglong)(uint)(iVar7 + (int)uVar1 * -0x1000) * 0x130;
  }
  return;
}




// Function: FUN_1800f4a20
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f4a20 @ 0x1800f4a20 */

void FUN_1800f4a20(longlong param_1,undefined8 param_2,longlong param_3,int param_4)

{
  uint uVar1;
  
  if (param_3 != 0) {
    param_1 = (longlong)param_4 * 0x248 + param_1;
    uVar1 = FUN_1800f7b10(param_1 + 0x23c8,1);
    *(uint *)(param_3 + 0x214) = uVar1;
    *(ulonglong *)(param_3 + 0x288) =
         *(longlong *)(param_1 + 0x23d0 + (ulonglong)(uVar1 >> 0xc) * 8) +
         (ulonglong)(uVar1 + (uVar1 >> 0xc) * -0x1000) * 0xa0;
    uVar1 = FUN_1800f7a30(param_1 + 0x2860,1);
    *(uint *)(param_3 + 0x218) = uVar1;
    *(ulonglong *)(param_3 + 0x290) =
         *(longlong *)(param_1 + 0x2868 + (ulonglong)(uVar1 >> 0xc) * 8) +
         (ulonglong)(uVar1 + (uVar1 >> 0xc) * -0x1000) * 0x130;
  }
  return;
}




// Function: FUN_1800f4ad0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f4ad0 @ 0x1800f4ad0 */

void FUN_1800f4ad0(longlong param_1,undefined8 param_2,uint *param_3,int param_4)

{
  uint *puVar1;
  longlong *plVar2;
  uint uVar3;
  longlong lVar4;
  char *pcVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  longlong *plVar11;
  uint uVar12;
  bool bVar13;
  
  param_1 = (longlong)param_4 * 0x248 + param_1;
  uVar3 = *param_3;
  uVar6 = 0;
  if (uVar3 == 0) {
    uVar12 = 0xffffffff;
    uVar6 = 0;
  }
  else {
    LOCK();
    puVar1 = (uint *)(param_1 + 0xf470);
    uVar12 = *puVar1;
    *puVar1 = *puVar1 + uVar3;
    UNLOCK();
    uVar10 = (ulonglong)(uVar12 >> 0xc);
    uVar7 = (ulonglong)((uVar3 - 1) + uVar12 >> 0xc);
    if (uVar10 <= uVar7) {
      pcVar5 = (char *)(param_1 + 0xf678 + uVar10);
      lVar8 = (uVar7 - uVar10) + 1;
      plVar11 = (longlong *)(param_1 + 0xf478 + (ulonglong)(uVar12 >> 0xc) * 8);
      do {
        iVar9 = (int)uVar10;
        if (*plVar11 == 0) {
          lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x180000,0x25);
          plVar2 = (longlong *)(param_1 + 0xf478 + (longlong)iVar9 * 8);
          LOCK();
          bVar13 = *plVar2 == 0;
          if (bVar13) {
            *plVar2 = lVar4;
          }
          UNLOCK();
          if (bVar13) {
            LOCK();
            *(undefined1 *)((longlong)iVar9 + 0xf678 + param_1) = 0;
            UNLOCK();
          }
          else {
            if (lVar4 != 0) {
              FUN_18074b280();
            }
            do {
            } while (*pcVar5 != '\0');
          }
        }
        else {
          do {
          } while (*pcVar5 != '\0');
        }
        uVar10 = (ulonglong)(iVar9 + 1);
        plVar11 = plVar11 + 1;
        pcVar5 = pcVar5 + 1;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
  for (; (ulonglong)(longlong)(int)uVar6 < (ulonglong)*param_3; uVar6 = uVar6 + 1) {
    *(uint *)(*(longlong *)
               (*(longlong *)(param_3 + (ulonglong)(uVar6 >> 0xb) * 2 + 2) + 0x10 +
               (ulonglong)(uVar6 & 0x7ff) * 0x18) + 0x220) = uVar12;
    *(ulonglong *)
     (*(longlong *)
       (*(longlong *)(param_3 + (ulonglong)(uVar6 >> 0xb) * 2 + 2) + 0x10 +
       (ulonglong)(uVar6 & 0x7ff) * 0x18) + 0x298) =
         *(longlong *)(param_1 + 0xf478 + (ulonglong)(uVar12 >> 0xc) * 8) +
         (ulonglong)(uVar12 + (uVar12 >> 0xc) * -0x1000) * 0x180;
    uVar12 = uVar12 + 1;
  }
  return;
}




// Function: FUN_1800f4c50
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f4c50 @ 0x1800f4c50 */

void FUN_1800f4c50(undefined8 param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 local_res10 [3];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined8 *puStack_28;
  undefined1 *local_20;
  code *local_18;
  
  puStack_28 = local_res10;
  local_20 = &LAB_1800f9fb0;
  local_18 = FUN_1800f9f60;
  local_40 = SUB84(param_3,0);
  uStack_3c = (undefined4)((ulonglong)param_3 >> 0x20);
  local_30 = local_40;
  uStack_2c = uStack_3c;
  local_res10[0] = param_2;
  FUN_1800f86d0(&local_30,param_2,param_3[1] - *param_3 >> 3 & 0xffffffff);
  return;
}




// Function: FUN_1800f4cc0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f4cc0 @ 0x1800f4cc0 */

void FUN_1800f4cc0(undefined8 param_1,undefined8 param_2,uint *param_3)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  int iVar15;
  ulonglong uVar16;
  longlong *plVar17;
  char *pcVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  uint uVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  int iVar26;
  uint *puVar27;
  bool bVar28;
  
  uVar23 = *param_3;
  if (uVar23 == 0) {
    return;
  }
  uVar19 = 0;
  iVar26 = 1;
  if (0 < (int)uVar23) {
    do {
      uVar13 = (uint)uVar19;
      uVar19 = uVar19 >> 0xb;
      if ((*(uint *)(*(longlong *)
                      (*(longlong *)(param_3 + uVar19 * 2 + 2) + 0x10 +
                      (ulonglong)(uVar13 & 0x7ff) * 0x18) + 0x2e8) & 0x800) != 0) {
        if ((int)uVar13 < (int)uVar23) {
          lVar20 = (ulonglong)(uVar13 & 0x7ff) * 0x18;
          lVar14 = *(longlong *)(*(longlong *)(param_3 + uVar19 * 2 + 2) + lVar20);
          uVar25 = *(undefined8 *)(*(longlong *)(param_3 + uVar19 * 2 + 2) + 8 + lVar20);
          lVar20 = *(longlong *)(*(longlong *)(param_3 + uVar19 * 2 + 2) + 0x10 + lVar20);
          uVar13 = uVar13 + 1;
          *(undefined4 *)(lVar20 + 0x2d8) = 1;
          if ((int)uVar13 < (int)uVar23) goto LAB_1800f4da0;
        }
        break;
      }
      uVar19 = (ulonglong)(uVar13 + 1);
    } while ((int)(uVar13 + 1) < (int)uVar23);
  }
  goto LAB_1800f4f9a;
LAB_1800f4da0:
  do {
    uVar19 = (ulonglong)(uVar13 >> 0xb);
    lVar7 = (ulonglong)(uVar13 & 0x7ff) * 0x18;
    lVar5 = *(longlong *)(*(longlong *)(param_3 + uVar19 * 2 + 2) + 0x10 + lVar7);
    if (((lVar14 == *(longlong *)(*(longlong *)(param_3 + uVar19 * 2 + 2) + lVar7)) &&
        ((char)*(undefined8 *)(*(longlong *)(param_3 + uVar19 * 2 + 2) + 8 + lVar7) == (char)uVar25)
        ) && (uVar22 = *(uint *)(lVar5 + 0x2e8), (uVar22 >> 0xb & 1) != 0)) {
      lVar7 = *(longlong *)(lVar20 + 0x280);
      lVar21 = 0;
      lVar6 = *(longlong *)(lVar5 + 0x280);
      plVar17 = (longlong *)(lVar7 + 0xb8);
      do {
        if (*(longlong *)((lVar6 - lVar7) + (longlong)plVar17) != *plVar17) goto LAB_1800f4ece;
        lVar21 = lVar21 + 1;
        plVar17 = plVar17 + 1;
      } while (lVar21 < 0x10);
      if (((((*(char *)(lVar5 + 0x9b) != *(char *)(lVar20 + 0x9b)) ||
            (lVar21 = *(longlong *)(*(longlong *)(lVar5 + 0x2b0) + 0x18), lVar21 == 0)) ||
           (((uVar22 & 2) == 0 && (lVar21 != *(longlong *)(*(longlong *)(lVar20 + 0x2b0) + 0x18)))))
          || ((*(int *)(lVar6 + 0x138) != *(int *)(lVar7 + 0x138) ||
              (*(char *)(lVar5 + 0x330) != *(char *)(lVar20 + 0x330))))) ||
         ((*(int *)(lVar5 + 0x224) != *(int *)(lVar20 + 0x224) ||
          (*(char *)(lVar6 + 0x13c) != *(char *)(lVar7 + 0x13c))))) goto LAB_1800f4ece;
      *(uint *)(lVar5 + 0x2e8) = uVar22 | 0x100;
      iVar26 = iVar26 + 1;
    }
    else {
LAB_1800f4ece:
      while (((int)uVar13 < (int)uVar23 &&
             ((*(uint *)(*(longlong *)
                          (*(longlong *)(param_3 + (ulonglong)(uVar13 >> 0xb) * 2 + 2) + 0x10 +
                          (ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800) * 0x18) + 0x2e8) & 0x800)
              == 0))) {
        uVar13 = uVar13 + 1;
      }
      if (1 < iVar26) {
        *(uint *)(lVar20 + 0x2e8) = *(uint *)(lVar20 + 0x2e8) | 0x80;
        *(int *)(lVar20 + 0x2d8) = iVar26;
      }
      if (uVar13 == uVar23) goto LAB_1800f4f9a;
      uVar19 = (ulonglong)(uVar13 >> 0xb);
      lVar20 = (ulonglong)(uVar13 & 0x7ff) * 0x18;
      lVar14 = *(longlong *)(*(longlong *)(param_3 + uVar19 * 2 + 2) + lVar20);
      uVar25 = *(undefined8 *)(*(longlong *)(param_3 + uVar19 * 2 + 2) + 8 + lVar20);
      lVar20 = *(longlong *)(*(longlong *)(param_3 + uVar19 * 2 + 2) + 0x10 + lVar20);
      iVar26 = 1;
    }
    uVar13 = uVar13 + 1;
  } while ((int)uVar13 < (int)uVar23);
  if (1 < iVar26) {
    *(uint *)(lVar20 + 0x2e8) = *(uint *)(lVar20 + 0x2e8) | 0x80;
    *(int *)(lVar20 + 0x2d8) = iVar26;
  }
LAB_1800f4f9a:
  bVar28 = false;
  uVar19 = 0;
  uVar24 = 0x7fffffff;
  if (0 < (int)uVar23) {
    do {
      uVar13 = (uint)uVar19;
      lVar20 = (ulonglong)(uVar13 & 0x7ff) * 0x18;
      lVar14 = *(longlong *)(*(longlong *)(param_3 + (uVar19 >> 0xb) * 2 + 2) + 0x10 + lVar20);
      puVar2 = (undefined8 *)(*(longlong *)(param_3 + (uVar19 >> 0xb) * 2 + 2) + lVar20);
      uVar25 = puVar2[1];
      uVar22 = (uint)uVar24;
      if (bVar28) {
        if ((*(uint *)(lVar14 + 0x2e8) & 0x100) == 0) {
          if ((int)uVar22 < (int)uVar13) {
            uVar8 = uVar24 >> 0xb;
            uVar16 = (ulonglong)(uVar22 & 0x7ff);
            uVar24 = (ulonglong)(uVar22 + 1);
            puVar3 = (undefined8 *)(*(longlong *)(param_3 + uVar8 * 2 + 2) + uVar16 * 0x18);
            uVar9 = *puVar3;
            uVar10 = puVar3[1];
            uVar4 = *(undefined8 *)(*(longlong *)(param_3 + uVar8 * 2 + 2) + 0x10 + uVar16 * 0x18);
            lVar7 = *(longlong *)(param_3 + uVar8 * 2 + 2);
            puVar3 = (undefined8 *)(lVar7 + uVar16 * 0x18);
            *puVar3 = *puVar2;
            puVar3[1] = uVar25;
            *(longlong *)(lVar7 + 0x10 + uVar16 * 0x18) = lVar14;
            lVar14 = *(longlong *)(param_3 + (uVar19 >> 0xb) * 2 + 2);
            puVar2 = (undefined8 *)(lVar14 + lVar20);
            *puVar2 = uVar9;
            puVar2[1] = uVar10;
            *(undefined8 *)(lVar14 + 0x10 + lVar20) = uVar4;
          }
          else {
            bVar28 = false;
          }
        }
      }
      else {
        uVar12 = uVar13;
        bVar11 = true;
        if ((*(uint *)(lVar14 + 0x2e8) & 0x100) == 0) {
          uVar12 = uVar22;
          bVar11 = bVar28;
        }
        bVar28 = bVar11;
        uVar24 = (ulonglong)uVar12;
      }
      uVar19 = (ulonglong)(uVar13 + 1);
    } while ((int)(uVar13 + 1) < (int)uVar23);
    uVar23 = (uint)uVar24;
    if (uVar23 != 0x7fffffff) {
      if (*param_3 < uVar23) {
        iVar26 = uVar23 - *param_3;
        if (iVar26 != 0) {
          LOCK();
          uVar23 = *param_3;
          *param_3 = *param_3 + iVar26;
          UNLOCK();
          uVar13 = uVar23 >> 0xb;
          uVar24 = (ulonglong)uVar13;
          uVar19 = (ulonglong)(iVar26 + -1 + uVar23 >> 0xb);
          if (uVar24 <= uVar19) {
            pcVar18 = (char *)((longlong)param_3 + uVar24 + 0x408);
            lVar20 = (uVar19 - uVar24) + 1;
            puVar27 = param_3 + (ulonglong)uVar13 * 2 + 2;
            do {
              iVar26 = (int)uVar24;
              if (*(longlong *)puVar27 == 0) {
                lVar14 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc000,0x25);
                LOCK();
                bVar28 = *(longlong *)(param_3 + (longlong)iVar26 * 2 + 2) == 0;
                if (bVar28) {
                  *(longlong *)(param_3 + (longlong)iVar26 * 2 + 2) = lVar14;
                }
                UNLOCK();
                if (bVar28) {
                  iVar15 = iVar26 * 0x800;
                  iVar1 = iVar15 + 0x800;
                  for (; iVar15 < iVar1; iVar15 = iVar15 + 1) {
                  }
                  LOCK();
                  *(undefined1 *)((longlong)iVar26 + 0x408 + (longlong)param_3) = 0;
                  UNLOCK();
                }
                else {
                  if (lVar14 != 0) {
                    FUN_18074b280();
                  }
                  do {
                  } while (*pcVar18 != '\0');
                }
              }
              else {
                do {
                } while (*pcVar18 != '\0');
              }
              uVar24 = (ulonglong)(iVar26 + 1);
              puVar27 = puVar27 + 2;
              pcVar18 = pcVar18 + 1;
              lVar20 = lVar20 + -1;
            } while (lVar20 != 0);
          }
        }
      }
      else if (uVar23 < *param_3) {
        LOCK();
        *param_3 = uVar23;
        UNLOCK();
      }
    }
  }
  return;
}




// Function: render_gpu_skinning_pass
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_gpu_skinning_pass @ 0x1800f5190 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001800f56a9) */
/* WARNING: Type propagation algorithm not settling */

void render_gpu_skinning_pass(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  longlong *plVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  char *pcVar16;
  undefined1 *puVar17;
  ulonglong uVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong *puVar21;
  longlong lVar22;
  undefined4 *puVar23;
  uint uVar24;
  undefined8 *puVar25;
  int iVar26;
  undefined1 auStack_a318 [32];
  undefined4 *local_a2f8;
  void **local_a2f0;
  undefined1 local_a2e8;
  undefined1 local_a2e7 [3];
  undefined4 local_a2e4;
  undefined4 local_a2e0;
  undefined4 local_a2dc;
  undefined **local_a2d8;
  char *local_a2d0;
  undefined4 local_a2c8;
  ulonglong local_a2c0;
  undefined ***local_a2b8;
  undefined4 uStack_a2b0;
  undefined4 local_a2a8;
  undefined4 local_a2a4;
  undefined4 local_a2a0 [2];
  undefined **local_a298;
  undefined ***local_a288;
  undefined4 uStack_a280;
  undefined2 uStack_a27c;
  ushort uStack_a27a;
  longlong local_a278;
  undefined **local_a268;
  undefined8 local_a260;
  undefined8 uStack_a258;
  undefined4 local_a250;
  longlong *local_a248;
  undefined **local_a240;
  longlong local_a238;
  undefined4 local_a230;
  ulonglong local_a228;
  undefined4 local_a220;
  undefined4 uStack_a21c;
  undefined4 uStack_a218;
  undefined4 uStack_a214;
  longlong *local_a210;
  ulonglong local_a208;
  ulonglong local_a200;
  ulonglong local_a1f8 [7];
  ulonglong local_a1c0;
  ulonglong local_a1b8;
  undefined8 local_a1b0;
  undefined8 local_a1a8;
  undefined8 local_a1a0;
  undefined8 local_a198;
  undefined8 local_a190;
  undefined8 local_a188;
  undefined8 local_a180;
  undefined8 local_a178;
  ulonglong local_a170;
  ulonglong local_a168;
  ulonglong local_a160;
  ulonglong local_a158 [2];
  undefined ***local_a148;
  undefined4 uStack_a140;
  void *local_a138 [2];
  undefined8 local_a128;
  undefined ***local_a118;
  undefined4 uStack_a110;
  undefined **local_a108;
  undefined4 local_a100;
  undefined4 uStack_a0fc;
  undefined4 uStack_a0f8;
  undefined4 uStack_a0f4;
  undefined4 local_a0f0;
  undefined8 local_a0e8;
  undefined1 local_a0e0 [32];
  undefined4 local_a0c0;
  undefined4 uStack_a0bc;
  undefined4 uStack_a0b8;
  undefined4 uStack_a0b4;
  longlong *local_a0b0;
  undefined **local_a0a8;
  undefined1 *local_a0a0;
  undefined4 local_a098;
  undefined1 local_a090 [72];
  undefined1 local_a048 [8];
  undefined4 local_a040 [10238];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x1800f51ae;
  local_a128 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_a318;
  iVar1 = *(int *)(param_2 + 0x7ba0);
  if (0 < iVar1) {
    uVar11 = 0;
    uVar18 = uVar11;
    do {
      puVar21 = (ulonglong *)
                (*(longlong *)(param_2 + 0x7ba8 + (uVar18 >> 0xb) * 8) +
                (ulonglong)(uint)((int)uVar18 + (int)(uVar18 >> 0xb) * -0x800) * 0x10);
      plVar13 = (longlong *)puVar21[1];
      lVar20 = *(longlong *)(*plVar13 + 0x18);
      if (*(char *)(lVar20 + 0x180) == '\x01') {
        *puVar21 = 0x3ffffffffffffff;
        uVar14 = 0x3ffffffffffffff;
      }
      else {
        uVar14 = *(ulonglong *)(lVar20 + 0x198);
        *puVar21 = uVar14;
      }
      if (*(char *)((longlong)plVar13 + 0x4c) != '\0') {
        uVar14 = uVar14 | 0x8000000000000000;
        *puVar21 = uVar14;
      }
      if (*(char *)((longlong)plVar13 + 0x4d) != '\0') {
        uVar14 = uVar14 | 0x4000000000000000;
        *puVar21 = uVar14;
      }
      uVar15 = uVar14;
      if ((int)plVar13[3] != -1) {
        uVar15 = uVar14 | 0x2000000000000000;
        *puVar21 = uVar15;
        if (*(char *)((longlong)plVar13 + 0x4e) != '\0') {
          uVar15 = uVar14 | 0x2800000000000000;
          *puVar21 = uVar15;
        }
      }
      if (*(char *)((longlong)plVar13 + 0x4f) != '\0') {
        uVar15 = uVar15 | 0x1000000000000000;
        *puVar21 = uVar15;
      }
      if (*(int *)(lVar20 + 0xc + (longlong)*(char *)(lVar20 + 400) * 0x18) != 0xc) {
        *puVar21 = uVar15 | 0x400000000000000;
      }
      uVar24 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar24;
    } while ((int)uVar24 < iVar1);
    local_a2b8 = (undefined ***)(param_2 + 0x7ba0);
    uStack_a280 = *(undefined4 *)local_a2b8;
    uStack_a2b0 = 0;
    uStack_a140 = 0;
    local_a298 = (undefined **)param_1;
    local_a288 = local_a2b8;
    local_a278 = param_2;
    uStack_a110 = uStack_a280;
    local_a118 = local_a2b8;
    local_a148 = local_a2b8;
    FUN_1800f9430(&local_a148,&local_a118,0);
    profile_format_label(&local_a2e8,"GPU Skinning Pass(%d)",iVar1);
    local_a2d8 = rglVarString::vftable;
    local_a2c0 = 0;
    local_a2d0 = (char *)0x0;
    local_a2c8 = 0;
    local_a2d0 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
    *local_a2d0 = '\0';
    uVar9 = FUN_18074b310(local_a2d0);
    uVar6 = s_GPU_Skinning_Pass_180ae6c38._12_4_;
    uVar5 = s_GPU_Skinning_Pass_180ae6c38._8_4_;
    uVar4 = s_GPU_Skinning_Pass_180ae6c38._4_4_;
    local_a2c0 = CONCAT44(local_a2c0._4_4_,uVar9);
    *(undefined4 *)local_a2d0 = s_GPU_Skinning_Pass_180ae6c38._0_4_;
    *(undefined4 *)(local_a2d0 + 4) = uVar4;
    *(undefined4 *)(local_a2d0 + 8) = uVar5;
    *(undefined4 *)(local_a2d0 + 0xc) = uVar6;
    *(undefined2 *)(local_a2d0 + 0x10) = s_GPU_Skinning_Pass_180ae6c38._16_2_;
    local_a2c8 = 0x11;
    FUN_180723470(&local_a2d8,&DAT_180ae6c84,iVar1);
    ppuVar8 = local_a298;
    pcVar16 = "";
    if (local_a2d0 != (char *)0x0) {
      pcVar16 = local_a2d0;
    }
    local_a2b8 = &local_a0a8;
    local_a0a8 = rglConstString<64>::vftable;
    local_a0a0 = local_a090;
    local_a098 = 0;
    local_a090[0] = 0;
    if (pcVar16 != (char *)0x0) {
      (*(code *)rglConstString<64>::vftable[2])(&local_a0a8);
      FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_a0a8);
    }
    local_a298 = (undefined **)render_set_gpuskinning_flag();
    puVar17 = local_a048;
    lVar20 = 0x200;
    do {
      FUN_1800f6350(puVar17);
      lVar22 = DAT_180d91cf0;
      puVar17 = puVar17 + 0x50;
      lVar20 = lVar20 + -1;
    } while (lVar20 != 0);
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar12 = *(longlong *)((longlong)ppuVar8 + 0xe88);
    local_a170 = uVar11;
    if ((lVar12 != 0) &&
       (*(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar12 != -0x10))
    {
      *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(lVar22 + 0x28c);
      local_a170 = *(ulonglong *)(lVar12 + 0x18);
    }
    plVar13 = *(longlong **)(lVar20 + 0x8420);
    (**(code **)(*plVar13 + 0x218))(plVar13,0x44,1,&local_a170);
    lVar12 = DAT_180d91cf0;
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar22 = *(longlong *)((longlong)ppuVar8 + 0xe98);
    local_a168 = uVar11;
    if ((lVar22 != 0) &&
       (*(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar22 != -0x10))
    {
      *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
      local_a168 = *(ulonglong *)(lVar22 + 0x18);
    }
    plVar13 = *(longlong **)(lVar20 + 0x8420);
    (**(code **)(*plVar13 + 0x218))(plVar13,0x43,1,&local_a168);
    lVar12 = DAT_180d91cf0;
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar22 = *(longlong *)(DAT_180d95ea8 + 0xe0);
    local_a160 = uVar11;
    if ((lVar22 != 0) &&
       (*(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar22 != -0x10))
    {
      *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
      local_a160 = *(ulonglong *)(lVar22 + 0x18);
    }
    plVar13 = *(longlong **)(lVar20 + 0x8420);
    (**(code **)(*plVar13 + 0x218))(plVar13,5,1,&local_a160);
    lVar12 = DAT_180d91cf0;
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar22 = *(longlong *)((longlong)ppuVar8 + 0xec8);
    local_a158[0] = uVar11;
    if ((lVar22 != 0) &&
       (*(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar22 != -0x10))
    {
      *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
      local_a158[0] = *(ulonglong *)(lVar22 + 0x18);
    }
    plVar13 = *(longlong **)(lVar20 + 0x8420);
    (**(code **)(*plVar13 + 0x218))(plVar13,6,1,local_a158);
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    uVar18 = uVar11;
    if (*(longlong *)(DAT_180d91d28 + 0xd0) != 0) {
      uVar14 = FUN_1802777c0();
      if (((uVar14 != 0) && (uVar18 = uVar14, *(longlong *)(uVar14 + 8) == 0)) &&
         (*(longlong *)(uVar14 + 0x10) == 0)) {
        uVar18 = 0;
      }
    }
    if ((((*(ulonglong *)(lVar20 + 0x8498) != uVar18) || (*(int *)(lVar20 + 0x8878) != -1)) ||
        (*(int *)(lVar20 + 0x8a78) != 0x20)) &&
       (((uVar18 == 0 || (*(longlong *)(uVar18 + 8) != 0)) || (*(longlong *)(uVar18 + 0x10) != 0))))
    {
      if (uVar18 != 0) {
        uVar11 = *(ulonglong *)(uVar18 + 0x10);
      }
      local_a208 = uVar11;
      (**(code **)(**(longlong **)(lVar20 + 0x8420) + 0x218))
                (*(longlong **)(lVar20 + 0x8420),8,1,&local_a208);
      *(ulonglong *)(lVar20 + 0x8498) = uVar18;
      *(undefined4 *)(lVar20 + 0x8878) = 0xffffffff;
      *(undefined4 *)(lVar20 + 0x8a78) = 0x20;
      *(int *)(lVar20 + 0x82d4) = *(int *)(lVar20 + 0x82d4) + 1;
    }
    lVar12 = DAT_180d91cf0;
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar22 = *(longlong *)(DAT_180d95ea8 + 0xd0);
    uVar11 = 0;
    local_a200 = uVar11;
    if ((lVar22 != 0) &&
       (*(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar22 != -0x10))
    {
      *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
      local_a200 = *(ulonglong *)(lVar22 + 0x18);
    }
    plVar13 = *(longlong **)(lVar20 + 0x8420);
    (**(code **)(*plVar13 + 0x218))(plVar13,9,1,&local_a200);
    lVar12 = DAT_180d91cf0;
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar22 = *(longlong *)(DAT_180d95ea8 + 0xd8);
    local_a1f8[0] = uVar11;
    if ((lVar22 != 0) &&
       (*(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar22 != -0x10))
    {
      *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
      local_a1f8[0] = *(ulonglong *)(lVar22 + 0x18);
    }
    plVar13 = *(longlong **)(lVar20 + 0x8420);
    (**(code **)(*plVar13 + 0x218))(plVar13,10,1,local_a1f8);
    local_a1f8[1] = 0;
    plVar13 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar13 + 200))(plVar13,0x45,1,local_a1f8 + 1);
    local_a1f8[2] = 0;
    plVar13 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar13 + 200))(plVar13,0x46,1,local_a1f8 + 2);
    local_a1f8[3] = 0;
    plVar13 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar13 + 200))(plVar13,0x48,1,local_a1f8 + 3);
    local_a1f8[4] = 0;
    plVar13 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar13 + 200))(plVar13,0x47,1,local_a1f8 + 4);
    local_a1f8[5] = 0;
    plVar13 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    (**(code **)(*plVar13 + 200))(plVar13,0x45,1,local_a1f8 + 5);
    lVar12 = DAT_180d91cf0;
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar22 = *(longlong *)((longlong)ppuVar8 + 0xea8);
    local_a2e4 = 0xffffffff;
    local_a1f8[6] = uVar11;
    if (lVar22 != 0) {
      *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      local_a1f8[6] = *(ulonglong *)(lVar22 + 0x20);
      *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
      local_a2e4 = *(undefined4 *)(lVar22 + 0x28);
    }
    plVar13 = *(longlong **)(lVar20 + 0x8420);
    local_a2f8 = &local_a2e4;
    (**(code **)(*plVar13 + 0x220))(plVar13,1,1,local_a1f8 + 6);
    lVar12 = DAT_180d91cf0;
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar22 = *(longlong *)((longlong)ppuVar8 + 0xeb0);
    local_a2e0 = 0xffffffff;
    local_a1c0 = uVar11;
    if (lVar22 != 0) {
      *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      local_a1c0 = *(ulonglong *)(lVar22 + 0x20);
      *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
      local_a2e0 = *(undefined4 *)(lVar22 + 0x28);
    }
    plVar13 = *(longlong **)(lVar20 + 0x8420);
    local_a2f8 = &local_a2e0;
    (**(code **)(*plVar13 + 0x220))(plVar13,2,1,&local_a1c0);
    lVar12 = DAT_180d91cf0;
    lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar22 = *(longlong *)((longlong)ppuVar8 + 0xeb8);
    local_a2dc = 0xffffffff;
    local_a1b8 = uVar11;
    if (lVar22 != 0) {
      *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
      local_a1b8 = *(ulonglong *)(lVar22 + 0x20);
      *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(lVar12 + 0x28c);
      local_a2dc = *(undefined4 *)(lVar22 + 0x28);
    }
    plVar13 = *(longlong **)(lVar20 + 0x8420);
    local_a2f8 = &local_a2dc;
    (**(code **)(*plVar13 + 0x220))(plVar13,3,1,&local_a1b8);
    if (iVar1 != 0) {
      do {
        local_a288 = (undefined ***)0x0;
        lVar22 = (ulonglong)((uint)uVar11 & 0x7ff) * 0x10;
        puVar21 = (ulonglong *)(*(longlong *)(param_2 + 0x7ba8 + (uVar11 >> 0xb) * 8) + lVar22);
        lVar20 = *(longlong *)(*(longlong *)puVar21[1] + 0x18);
        uVar18 = *puVar21;
        if ((longlong)uVar18 < 0) {
          local_a288 = *(undefined ****)((longlong)ppuVar8 + 0x2390);
        }
        if ((uVar18 & 0x4000000000000000) != 0) {
          local_a288 = (undefined ***)
                       ((ulonglong)local_a288 | *(ulonglong *)((longlong)ppuVar8 + 0x23a0));
        }
        if (((uVar18 & 0x2000000000000000) != 0) &&
           (local_a288 = (undefined ***)
                         ((ulonglong)local_a288 | *(ulonglong *)((longlong)ppuVar8 + 0x2398)),
           (*(ulonglong *)(*(longlong *)(param_2 + 0x7ba8 + (uVar11 >> 0xb) * 8) + lVar22) &
           0x800000000000000) != 0)) {
          local_a288 = (undefined ***)
                       ((ulonglong)local_a288 | *(ulonglong *)((longlong)ppuVar8 + 0x23b8));
        }
        if ((*puVar21 & 0x1000000000000000) != 0) {
          local_a288 = (undefined ***)
                       ((ulonglong)local_a288 | *(ulonglong *)((longlong)ppuVar8 + 0x23b0));
        }
        if ((*puVar21 & 0x400000000000000) != 0) {
          local_a288 = (undefined ***)
                       ((ulonglong)local_a288 | *(ulonglong *)((longlong)ppuVar8 + 0x23c0));
        }
        uStack_a280 = 0;
        uStack_a27c = 0;
        local_a248 = (longlong *)0x0;
        local_a240 = rglVarString::vftable;
        local_a228 = 0;
        local_a238 = 0;
        local_a230 = 0;
        local_a210 = (longlong *)0x0;
        local_a268 = local_a298;
        local_a250 = 2;
        local_a220 = (undefined4)DAT_180a6f210;
        uStack_a21c = DAT_180a6f210._4_4_;
        uStack_a218 = (undefined4)DAT_180a6f218;
        uStack_a214 = DAT_180a6f218._4_4_;
        puVar2 = local_a298[0x2b7];
        local_a2b8 = &local_a108;
        local_a108 = local_a298;
        local_a260._0_4_ = SUB84(local_a288,0);
        local_a260._4_4_ = (undefined4)((ulonglong)local_a288 >> 0x20);
        uStack_a258._4_4_ = (undefined4)(((ulonglong)uStack_a27a << 0x30) >> 0x20);
        local_a100 = (undefined4)local_a260;
        uStack_a0fc = local_a260._4_4_;
        uStack_a0f8 = 0;
        uStack_a0f4 = uStack_a258._4_4_;
        local_a0f0 = 2;
        local_a0e8 = 0;
        local_a260 = local_a288;
        uStack_a258 = (ulonglong)uStack_a27a << 0x30;
        FUN_180722e70(local_a0e0,&local_a240);
        local_a0c0 = local_a220;
        uStack_a0bc = uStack_a21c;
        uStack_a0b8 = uStack_a218;
        uStack_a0b4 = uStack_a214;
        local_a0b0 = local_a210;
        if (local_a210 != (longlong *)0x0) {
          (**(code **)(*local_a210 + 0x28))();
        }
        lVar12 = render_find_shader_from_sack(puVar2,param_2,&local_a108,local_a2e7);
        lVar22 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        if ((lVar12 != 0) && (*(longlong *)(lVar22 + 0x82c0) != (longlong)**(int **)(lVar12 + 0x10))
           ) {
          (**(code **)(**(longlong **)(lVar22 + 0x8420) + 0x228))
                    (*(longlong **)(lVar22 + 0x8420),*(undefined8 *)(*(int **)(lVar12 + 0x10) + 6),0
                     ,0);
          *(longlong *)(lVar22 + 0x82c0) = (longlong)**(int **)(lVar12 + 0x10);
        }
        lVar7 = DAT_180d91cf0;
        iVar26 = 0;
        lVar19 = 0;
        uVar18 = *puVar21;
        lVar22 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        lVar12 = *(longlong *)(lVar20 + 0x10 + (longlong)*(char *)(lVar20 + 400) * 0x18);
        if ((lVar12 == 0) ||
           (*(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
           lVar12 == -0x10)) {
          local_a1b0 = 0;
        }
        else {
          *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(lVar7 + 0x28c);
          local_a1b0 = *(undefined8 *)(lVar12 + 0x18);
        }
        plVar13 = *(longlong **)(lVar22 + 0x8420);
        (**(code **)(*plVar13 + 0x218))(plVar13,0,1,&local_a1b0);
        lVar7 = DAT_180d91cf0;
        lVar22 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        lVar12 = *(longlong *)(lVar20 + 0x10 + (longlong)*(char *)(lVar20 + 0x191) * 0x18);
        if ((lVar12 == 0) ||
           (*(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
           lVar12 == -0x10)) {
          local_a1a8 = 0;
        }
        else {
          *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(lVar7 + 0x28c);
          local_a1a8 = *(undefined8 *)(lVar12 + 0x18);
        }
        plVar13 = *(longlong **)(lVar22 + 0x8420);
        (**(code **)(*plVar13 + 0x218))(plVar13,1,1,&local_a1a8);
        lVar7 = DAT_180d91cf0;
        lVar22 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        lVar12 = *(longlong *)(lVar20 + 0x10 + (longlong)*(char *)(lVar20 + 0x194) * 0x18);
        if ((lVar12 == 0) ||
           (*(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
           lVar12 == -0x10)) {
          local_a1a0 = 0;
        }
        else {
          *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(lVar7 + 0x28c);
          local_a1a0 = *(undefined8 *)(lVar12 + 0x18);
        }
        plVar13 = *(longlong **)(lVar22 + 0x8420);
        (**(code **)(*plVar13 + 0x218))(plVar13,2,1,&local_a1a0);
        lVar7 = DAT_180d91cf0;
        lVar22 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
        lVar12 = *(longlong *)(lVar20 + 0x10 + (longlong)*(char *)(lVar20 + 0x195) * 0x18);
        if ((lVar12 == 0) ||
           (*(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
           lVar12 == -0x10)) {
          local_a198 = 0;
        }
        else {
          *(undefined4 *)(lVar12 + 0x174) = *(undefined4 *)(lVar7 + 0x28c);
          local_a198 = *(undefined8 *)(lVar12 + 0x18);
        }
        plVar13 = *(longlong **)(lVar22 + 0x8420);
        (**(code **)(*plVar13 + 0x218))(plVar13,3,1,&local_a198);
        lVar22 = DAT_180d91cf0;
        if (*(char *)(lVar20 + 0x193) == -1) {
          local_a188 = 0;
          plVar13 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          puVar25 = &local_a188;
        }
        else {
          lVar12 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          lVar20 = *(longlong *)(lVar20 + 0x10 + (longlong)*(char *)(lVar20 + 0x193) * 0x18);
          if ((lVar20 == 0) ||
             (*(undefined4 *)(lVar20 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
             lVar20 == -0x10)) {
            local_a190 = 0;
            plVar13 = *(longlong **)(lVar12 + 0x8420);
            puVar25 = &local_a190;
          }
          else {
            *(undefined4 *)(lVar20 + 0x174) = *(undefined4 *)(lVar22 + 0x28c);
            local_a190 = *(undefined8 *)(lVar20 + 0x18);
            plVar13 = *(longlong **)(lVar12 + 0x8420);
            puVar25 = &local_a190;
          }
        }
        (**(code **)(*plVar13 + 0x218))(plVar13,4,1,puVar25);
        uVar14 = uVar11;
        if ((int)(uint)uVar11 < iVar1) {
          puVar23 = local_a040;
          while (lVar19 < 0x200) {
            puVar21 = (ulonglong *)
                      (*(longlong *)(local_a278 + 0x7ba8 + (uVar11 >> 0xb) * 8) +
                      (ulonglong)(uint)((int)uVar11 + (int)(uVar11 >> 0xb) * -0x800) * 0x10);
            plVar13 = (longlong *)puVar21[1];
            lVar20 = *(longlong *)(*plVar13 + 0x18);
            if (*puVar21 != uVar18) break;
            uVar14 = (ulonglong)((int)uVar14 + 1);
            puVar23[-2] = *(undefined4 *)(lVar20 + 0x184);
            *puVar23 = *(undefined4 *)(lVar20 + (longlong)*(char *)(lVar20 + 400) * 0x18);
            puVar23[1] = *(undefined4 *)(lVar20 + (longlong)*(char *)(lVar20 + 0x195) * 0x18);
            puVar23[10] = *(undefined4 *)(lVar20 + (longlong)*(char *)(lVar20 + 0x194) * 0x18);
            puVar23[0xb] = *(undefined4 *)(lVar20 + (longlong)*(char *)(lVar20 + 0x191) * 0x18);
            if (*(char *)(lVar20 + 0x193) != -1) {
              puVar23[2] = *(undefined4 *)(lVar20 + (longlong)*(char *)(lVar20 + 0x193) * 0x18);
              puVar23[6] = (int)plVar13[10];
              puVar23[7] = *(undefined4 *)((longlong)plVar13 + 0x54);
              puVar23[8] = (int)plVar13[0xb];
              puVar23[9] = *(undefined4 *)((longlong)plVar13 + 0x5c);
            }
            puVar23[-1] = (int)plVar13[2];
            puVar23[0xc] = *(undefined4 *)((longlong)plVar13 + 0x14);
            puVar23[0xd] = (int)plVar13[9];
            puVar23[0xe] = (int)plVar13[7];
            puVar23[0xf] = *(undefined4 *)((longlong)plVar13 + 0x3c);
            puVar23[0x10] = (int)plVar13[8];
            puVar23[0x11] = (int)plVar13[3];
            puVar23[4] = *(undefined4 *)((longlong)plVar13 + 0x1c);
            puVar23[5] = (int)plVar13[4];
            iVar26 = iVar26 + 1;
            lVar19 = lVar19 + 1;
            puVar23 = puVar23 + 0x14;
            if (((uVar18 & 0x3ffffffffffffff) == 0x3ffffffffffffff) ||
               (uVar24 = (int)uVar11 + 1, uVar11 = (ulonglong)uVar24, iVar1 <= (int)uVar24)) break;
          }
          if (0 < iVar26) {
            lVar20 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
            lVar22 = *(longlong *)((longlong)ppuVar8 + 0x15d8);
            *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
            local_a2f0 = local_a138;
            local_a2f8 = (undefined4 *)((ulonglong)local_a2f8 & 0xffffffff00000000);
            iVar10 = (**(code **)(**(longlong **)(lVar20 + 0x8420) + 0x70))
                               (*(longlong **)(lVar20 + 0x8420),*(undefined8 *)(lVar22 + 0x10),0,4);
            if (iVar10 < 0) {
              render_handle_device_removed(iVar10,"d3d_device_context_->Map at rglGPU_device::lock_buffer Failed!")
              ;
            }
            memcpy(local_a138[0],local_a048,(ulonglong)(uint)(iVar26 * 0x50));
            plVar13 = *(longlong **)(lVar20 + 0x8420);
            pcVar3 = *(code **)(*plVar13 + 0x78);
            *(undefined4 *)(lVar22 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
            (*pcVar3)(plVar13,*(undefined8 *)(lVar22 + 0x10),0);
            FUN_1802e08e0(lVar20,0xb,0x20,lVar22);
            plVar13 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
            (**(code **)(*plVar13 + 0x148))(plVar13,iVar26,1);
          }
        }
        if (local_a210 != (longlong *)0x0) {
          (**(code **)(*local_a210 + 0x38))();
        }
        local_a2b8 = &local_a240;
        local_a240 = rglVarString::vftable;
        if (local_a238 != 0) {
          FUN_18074b280();
        }
        local_a238 = 0;
        local_a228 = local_a228 & 0xffffffff00000000;
        local_a240 = rglString_base::vftable;
        if (local_a248 != (longlong *)0x0) {
          (**(code **)(*local_a248 + 0x38))();
        }
        param_2 = local_a278;
        uVar11 = uVar14;
      } while ((int)uVar14 != iVar1);
    }
    local_a2a8 = 0xffffffff;
    local_a180 = 0;
    plVar13 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_a2f8 = &local_a2a8;
    (**(code **)(*plVar13 + 0x220))(plVar13,1,1,&local_a180);
    local_a2a4 = 0xffffffff;
    local_a178 = 0;
    plVar13 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_a2f8 = &local_a2a4;
    (**(code **)(*plVar13 + 0x220))(plVar13,2,1,&local_a178);
    local_a2a0[0] = 0xffffffff;
    local_a2b8 = (undefined ***)0x0;
    plVar13 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
    local_a2f8 = local_a2a0;
    (**(code **)(*plVar13 + 0x220))(plVar13,3,1,&local_a2b8);
    FUN_18030a520(&local_a0a8);
    local_a2d8 = rglVarString::vftable;
    if (local_a2d0 != (char *)0x0) {
      FUN_18074b280();
    }
    local_a2d0 = (char *)0x0;
    local_a2c0 = local_a2c0 & 0xffffffff00000000;
    local_a2d8 = rglString_base::vftable;
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  return;
}




// Function: FUN_1800f6350
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f6350 @ 0x1800f6350 */

longlong FUN_1800f6350(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return param_1;
}




// Function: render_calculate_diffuse_ambient
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_calculate_diffuse_ambient @ 0x1800f6360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void render_calculate_diffuse_ambient(longlong param_1,longlong param_2)

{
  ushort uVar1;
  ushort uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined *puVar5;
  float fVar6;
  undefined4 uVar7;
  longlong lVar8;
  longlong *plVar9;
  char *pcVar10;
  undefined **ppuVar11;
  size_t sVar12;
  undefined8 uVar13;
  longlong *plVar14;
  longlong lVar15;
  char cVar16;
  float fVar17;
  float fVar18;
  undefined1 auStack_338 [32];
  undefined4 local_318;
  char local_308 [8];
  undefined ***local_300;
  undefined ***local_2f8;
  undefined ***local_2f0;
  longlong local_2e8;
  undefined ***local_2e0;
  undefined8 local_2d8 [2];
  undefined **local_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined4 local_2b0;
  undefined8 local_2a8;
  undefined **local_2a0;
  undefined8 local_298;
  undefined4 local_290;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 uStack_278;
  longlong *local_270;
  undefined **local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined4 local_250;
  longlong *local_248;
  undefined **local_240;
  longlong local_238;
  undefined4 local_230;
  ulonglong local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  longlong *local_210;
  longlong *local_200;
  undefined8 local_1f8;
  undefined **local_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  undefined4 local_1dc;
  ulonglong local_1d8 [2];
  undefined8 local_1c8;
  uint uStack_1c0;
  ushort uStack_1bc;
  undefined2 uStack_1ba;
  undefined **local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined1 local_1a4 [8];
  undefined8 uStack_19c;
  undefined1 local_194;
  undefined7 uStack_193;
  uint uStack_18c;
  undefined4 uStack_188;
  uint local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined **local_158;
  undefined1 *local_150;
  undefined4 local_148;
  undefined1 local_140 [72];
  undefined **local_f8;
  uint *local_f0;
  undefined8 uStack_e8;
  uint local_e0 [2];
  undefined8 local_d8;
  undefined1 local_d0 [32];
  undefined8 local_b0;
  undefined8 uStack_a8;
  longlong *local_a0;
  ulonglong local_58;
  
  local_1f8 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_338;
  if ((*(int *)(DAT_180d91da8 + 0xc40) == 1) && (*(int *)(DAT_180d91da8 + 0x4d0) == 0)) {
    cVar16 = '\x01';
  }
  else {
    cVar16 = '\0';
  }
  local_2f8 = *(undefined ****)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x83d8);
  plVar3 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410);
  *(undefined1 *)(param_1 + 0x1350) = 1;
  local_2e8 = param_1;
  profile_format_label(local_308,"Calculate diffuse ambient");
  local_2e0 = &local_158;
  local_158 = rglConstString<64>::vftable;
  local_150 = local_140;
  local_148 = 0;
  local_140[0] = 0;
  (*(code *)rglConstString<64>::vftable[2])(&local_158,"Calculate diffuse ambient");
  FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_158);
  uVar4 = *(undefined8 *)(param_2 + 0xe9d8);
  local_1f0 = rglConstString<16>::vftable;
  local_1e8 = local_1d8;
  local_1d8[0] = local_1d8[0] & 0xffffffffffffff00;
  local_1e0 = 0xb;
  strcpy_s((char *)local_1d8,0x10,"depth_chain");
  lVar8 = FUN_180321320(uVar4,&local_1f0);
  local_1f0 = rglString_base::vftable;
  local_2e0 = *(undefined ****)(lVar8 + 0x428);
  lVar8 = *(longlong *)(param_2 + 0xe7c8);
  lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if (((*(longlong *)(lVar15 + 0x8610) != 0) || (*(int *)(lVar15 + 0x8934) != -1)) ||
     (*(int *)(lVar15 + 0x8b34) != 0x10)) {
    local_2f0 = (undefined ***)0x0;
    (**(code **)(**(longlong **)(lVar15 + 0x8420) + 0x40))
              (*(longlong **)(lVar15 + 0x8420),0x37,1,&local_2f0);
    *(undefined8 *)(lVar15 + 0x8610) = 0;
    *(undefined4 *)(lVar15 + 0x8934) = 0xffffffff;
    *(undefined4 *)(lVar15 + 0x8b34) = 0x10;
    *(int *)(lVar15 + 0x82d4) = *(int *)(lVar15 + 0x82d4) + 1;
  }
  fVar6 = DAT_180b26c6c;
  uVar1 = *(ushort *)(lVar8 + 0x32c);
  fVar17 = (float)uVar1;
  uVar2 = *(ushort *)(lVar8 + 0x32e);
  fVar18 = (float)uVar2;
  if (cVar16 != '\0') {
    fVar17 = fVar17 * DAT_180b26c6c;
    fVar18 = fVar18 * DAT_180b26c6c;
  }
  lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_1f0 = (undefined **)0x0;
  local_1e8 = (ulonglong *)CONCAT44(fVar18,fVar17);
  local_1e0 = 0;
  local_1dc = 0x3f800000;
  plVar14 = *(longlong **)(lVar15 + 0x8420);
  (**(code **)(*plVar14 + 0x160))(plVar14,1,&local_1f0);
  uStack_1ba = 0;
  local_1c8 = 0;
  plVar14 = *(longlong **)(lVar15 + 0x8420);
  uStack_1c0 = (uint)uVar1;
  uStack_1bc = uVar2;
  (**(code **)(*plVar14 + 0x168))(plVar14,1,&local_1c8);
  plVar14 = (longlong *)0x0;
  local_200 = (longlong *)0x0;
  uVar4 = *(undefined8 *)(param_2 + 0xe6b0);
  local_2d8[0] = uVar4;
  if (cVar16 == '\0') {
    uVar13 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    lVar15 = *(longlong *)(*(longlong *)(param_2 + 0xe7c8) + 0x1d8);
    if (lVar15 == 0) {
      lVar15 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      *(longlong *)(*(longlong *)(param_2 + 0xe7c8) + 0x340) =
           (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
  }
  else {
    local_1b0 = (undefined1 *)0x100000001;
    local_1a4 = (undefined1  [8])_DAT_180b281f0;
    uStack_19c = _UNK_180b281f8;
    uStack_193 = 1;
    uStack_18c = uStack_18c & 0xffffff00;
    local_194 = 0;
    uStack_188 = 0xffffffff;
    local_184 = local_184 & 0xffffff00;
    local_1b8 = (undefined **)
                CONCAT44((int)(longlong)(*(float *)(param_2 + 0x16c3c) * fVar6),
                         (int)(longlong)(*(float *)(param_2 + 0x16c38) * fVar6));
    local_1a8 = 0x1f;
    local_f8 = rglConstString<128>::vftable;
    local_f0 = local_e0;
    local_e0[0] = local_e0[0] & 0xffffff00;
    uStack_e8 = CONCAT44((int)((ulonglong)uStack_e8 >> 0x20),0xf);
    strcpy_s((char *)local_e0,0x80,"half_res_prt_rt");
    plVar9 = (longlong *)render_texture_pool_acquire(DAT_180d91db8,&local_300,&local_f8,&local_1b8);
    plVar14 = (longlong *)*plVar9;
    *plVar9 = 0;
    local_2f0 = (undefined ***)0x0;
    local_200 = plVar14;
    if (local_300 != (undefined ***)0x0) {
      (*(code *)(*local_300)[7])();
    }
    _Thrd_id();
    local_f8 = rglString_base::vftable;
    uVar13 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    lVar15 = plVar14[0x3b];
    if (lVar15 == 0) {
      lVar15 = 0;
    }
    else if (DAT_180d91cf0 != 0) {
      plVar14[0x68] = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
  }
  FUN_1802dd790(uVar13,0,lVar15);
  lVar15 = DAT_180d91cf8;
  *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
  FUN_1802e0a80(*(undefined8 *)(lVar15 + 0x1cd8),1);
  local_318 = 0xffffffff;
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x10,uVar4);
  local_318 = 0xffffffff;
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,*(undefined8 *)(param_2 + 0xe6f0));
  local_318 = 0xffffffff;
  FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,*(undefined8 *)(param_2 + 0xe6f8));
  local_1f0 = rglVarString::vftable;
  local_1d8[0] = 0;
  local_1e8 = (ulonglong *)0x0;
  local_1e0 = 0;
  pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1b,0x13);
  *pcVar10 = '\0';
  local_1e8 = (ulonglong *)pcVar10;
  uVar7 = FUN_18074b310(pcVar10);
  uVar4 = s_diffuse_ambient_calculator_180ae6cc0._8_8_;
  local_1d8[0] = CONCAT44(local_1d8[0]._4_4_,uVar7);
  *(undefined8 *)pcVar10 = s_diffuse_ambient_calculator_180ae6cc0._0_8_;
  *(undefined8 *)(pcVar10 + 8) = uVar4;
  *(undefined8 *)(pcVar10 + 0x10) = s_diffuse_ambient_calculator_180ae6cc0._16_8_;
  *(undefined2 *)(pcVar10 + 0x18) = s_diffuse_ambient_calculator_180ae6cc0._24_2_;
  pcVar10[0x1a] = s_diffuse_ambient_calculator_180ae6cc0[0x1a];
  local_1e0 = 0x1a;
  plVar9 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_300,&local_1f0,1);
  ppuVar11 = (undefined **)*plVar9;
  if (local_300 != (undefined ***)0x0) {
    (*(code *)(*local_300)[7])();
  }
  local_1f0 = rglVarString::vftable;
  FUN_18074b280(pcVar10);
  local_2c0 = 0;
  local_1e8 = (ulonglong *)0x0;
  local_1d8[0] = local_1d8[0] & 0xffffffff00000000;
  local_1f0 = rglString_base::vftable;
  if (cVar16 != '\0') {
    local_1b8 = rglConstString<64>::vftable;
    local_1b0 = local_1a4 + 4;
    local_1a4[4] = 0;
    local_1a8 = 8;
    strcpy_s(local_1a4 + 4,0x40,"half_res");
    local_2c0 = shader_parse_flag(ppuVar11,&local_1b8,1);
    local_1b8 = rglString_base::vftable;
  }
  uStack_1c0 = 0;
  uStack_1bc = 4;
  local_248 = (longlong *)0x0;
  local_2f0 = &local_240;
  local_240 = rglVarString::vftable;
  local_228 = 0;
  local_238 = 0;
  local_230 = 0;
  local_210 = (longlong *)0x0;
  uStack_2b8 = CONCAT26(uStack_1ba,0x400000000);
  local_250 = 2;
  local_220 = DAT_180a6f210;
  uStack_218 = DAT_180a6f218;
  puVar5 = ppuVar11[0x2b7];
  local_300 = &local_2c8;
  local_2b0 = 2;
  local_2a8 = 0;
  local_2c8 = ppuVar11;
  local_268 = ppuVar11;
  local_260 = local_2c0;
  uStack_258 = uStack_2b8;
  local_1c8 = local_2c0;
  FUN_180722e70(&local_2a0,&local_240);
  local_280 = local_220;
  uStack_278 = uStack_218;
  local_270 = local_210;
  if (local_210 != (longlong *)0x0) {
    (**(code **)(*local_210 + 0x28))();
  }
  ppuVar11 = (undefined **)render_find_shader_from_sack(puVar5,param_2,&local_2c8,local_308);
  lVar15 = DAT_180d91cf8;
  if (local_308[0] == '\0') {
    local_1a8 = 0xff;
    local_194 = 0;
    uStack_193 = 0;
    uStack_18c = 0;
    uStack_188 = 0;
    local_184 = 0;
    local_180 = 0x400;
    local_1a4 = (undefined1  [8])0x4000300;
    local_1b0._0_7_ = (uint7)CONCAT14(5,CONCAT13(cVar16,0x60101));
    local_1b0 = (undefined1 *)CONCAT17(10,(uint7)local_1b0);
    local_17c = 1;
    uStack_19c = 0x1f;
    *(float *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x1c00) =
         fVar6 / (float)*(ushort *)(lVar8 + 0x32c);
    *(float *)(*(longlong *)(lVar15 + 0x1cd8) + 0x1c04) = fVar6 / (float)*(ushort *)(lVar8 + 0x32e);
    local_1b8 = ppuVar11;
    gpu_device_lock_buffer_4(*(longlong *)(lVar15 + 0x1cd8),*(undefined8 *)(lVar15 + 0x1c88),
                  *(longlong *)(lVar15 + 0x1cd8) + 0x1c00,0x230);
    FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_1b8);
    FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
    lVar15 = DAT_180d91cf8;
    sVar12 = strnlen("render_diffuse_ambient",0x3f);
    strncpy((char *)(lVar15 + 0x1ce0),"render_diffuse_ambient",sVar12);
    *(undefined1 *)(sVar12 + 0x1ce0 + lVar15) = 0;
    FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
    if (cVar16 != '\0') {
      uVar4 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
      lVar15 = *(longlong *)(*(longlong *)(param_2 + 0xe7c8) + 0x1d8);
      if (lVar15 == 0) {
        lVar15 = 0;
      }
      else if (DAT_180d91cf0 != 0) {
        *(longlong *)(*(longlong *)(param_2 + 0xe7c8) + 0x340) =
             (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
      }
      FUN_1802dd790(uVar4,0,lVar15);
      FUN_1802e0a80(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1);
      local_1f0 = rglVarString::vftable;
      local_1d8[0] = 0;
      local_1e8 = (ulonglong *)0x0;
      local_1e0 = 0;
      pcVar10 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1a,0x13);
      *pcVar10 = '\0';
      local_1e8 = (ulonglong *)pcVar10;
      uVar7 = FUN_18074b310(pcVar10);
      uVar4 = s_diffuse_ambient_up_sample_180ae6ce0._8_8_;
      local_1d8[0] = CONCAT44(local_1d8[0]._4_4_,uVar7);
      *(undefined8 *)pcVar10 = s_diffuse_ambient_up_sample_180ae6ce0._0_8_;
      *(undefined8 *)(pcVar10 + 8) = uVar4;
      *(undefined8 *)(pcVar10 + 0x10) = s_diffuse_ambient_up_sample_180ae6ce0._16_8_;
      *(undefined2 *)(pcVar10 + 0x18) = s_diffuse_ambient_up_sample_180ae6ce0._24_2_;
      local_1e0 = 0x19;
      plVar9 = (longlong *)resource_find_shader_warn(DAT_180d91db8,&local_300,&local_1f0,1);
      ppuVar11 = (undefined **)*plVar9;
      if (local_300 != (undefined ***)0x0) {
        (*(code *)(*local_300)[7])();
      }
      local_1f0 = rglVarString::vftable;
      FUN_18074b280(pcVar10);
      local_1e8 = (ulonglong *)0x0;
      local_1d8[0] = local_1d8[0] & 0xffffffff00000000;
      local_1f0 = rglString_base::vftable;
      local_1c8 = 0;
      uStack_1c0 = 0;
      uStack_1bc = 4;
      local_2a8 = 0;
      local_2f0 = &local_2a0;
      local_2a0 = rglVarString::vftable;
      local_288 = 0;
      local_298 = 0;
      local_290 = 0;
      local_270 = (longlong *)0x0;
      uStack_2b8 = CONCAT26(uStack_1ba,0x400000000);
      local_2c0 = 0;
      local_2b0 = 2;
      local_280 = DAT_180a6f210;
      uStack_278 = DAT_180a6f218;
      puVar5 = ppuVar11[0x2b7];
      local_300 = &local_f8;
      local_f0 = (uint *)0x0;
      local_e0[0] = 2;
      local_d8 = 0;
      local_2c8 = ppuVar11;
      local_f8 = ppuVar11;
      uStack_e8 = uStack_2b8;
      FUN_180722e70(local_d0,&local_2a0);
      local_b0 = local_280;
      uStack_a8 = uStack_278;
      local_a0 = local_270;
      if (local_270 != (longlong *)0x0) {
        (**(code **)(*local_270 + 0x28))();
      }
      ppuVar11 = (undefined **)render_find_shader_from_sack(puVar5,param_2,&local_f8,local_308);
      if (local_308[0] != '\0') {
        resource_desc_destruct(&local_2c8);
        goto LAB_1800f73d2;
      }
      uVar1 = *(ushort *)(lVar8 + 0x32c);
      uVar2 = *(ushort *)(lVar8 + 0x32e);
      lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      local_1f0 = (undefined **)0x0;
      local_1e8 = (ulonglong *)CONCAT44((float)uVar2,(float)uVar1);
      local_1e0 = 0;
      local_1dc = 0x3f800000;
      plVar9 = *(longlong **)(lVar15 + 0x8420);
      (**(code **)(*plVar9 + 0x160))(plVar9,1,&local_1f0);
      uStack_1ba = 0;
      local_1c8 = 0;
      plVar9 = *(longlong **)(lVar15 + 0x8420);
      uStack_1c0 = (uint)uVar1;
      uStack_1bc = uVar2;
      (**(code **)(*plVar9 + 0x168))(plVar9,1,&local_1c8);
      local_318 = 0xffffffff;
      local_1b8 = ppuVar11;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,plVar14,0x10);
      local_318 = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,local_2d8[0],0x10);
      local_318 = 0xffffffff;
      FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,local_2e0,0x10);
      FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),&local_1b8);
      FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
      lVar15 = DAT_180d91cf8;
      sVar12 = strnlen("render_diffuse_ambient",0x3f);
      strncpy((char *)(lVar15 + 0x1ce0),"render_diffuse_ambient",sVar12);
      *(undefined1 *)(sVar12 + 0x1ce0 + lVar15) = 0;
      FUN_1802e0d50(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8));
      resource_desc_destruct(&local_2c8);
    }
    *(undefined1 *)(local_2e8 + 0x1350) = 0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar15 + 0x8458) != 0) || (*(int *)(lVar15 + 0x8858) != -1)) ||
       (*(int *)(lVar15 + 0x8a58) != 0x10)) {
      local_2e8 = 0;
      (**(code **)(**(longlong **)(lVar15 + 0x8420) + 0x40))
                (*(longlong **)(lVar15 + 0x8420),0,1,&local_2e8);
      *(undefined8 *)(lVar15 + 0x8458) = 0;
      *(undefined4 *)(lVar15 + 0x8858) = 0xffffffff;
      *(undefined4 *)(lVar15 + 0x8a58) = 0x10;
      *(int *)(lVar15 + 0x82d4) = *(int *)(lVar15 + 0x82d4) + 1;
    }
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar15 + 0x8460) != 0) || (*(int *)(lVar15 + 0x885c) != -1)) ||
       (*(int *)(lVar15 + 0x8a5c) != 0x10)) {
      local_2e0 = (undefined ***)0x0;
      (**(code **)(**(longlong **)(lVar15 + 0x8420) + 0x40))
                (*(longlong **)(lVar15 + 0x8420),1,1,&local_2e0);
      *(undefined8 *)(lVar15 + 0x8460) = 0;
      *(undefined4 *)(lVar15 + 0x885c) = 0xffffffff;
      *(undefined4 *)(lVar15 + 0x8a5c) = 0x10;
      *(int *)(lVar15 + 0x82d4) = *(int *)(lVar15 + 0x82d4) + 1;
    }
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar15 + 0x84d8) != 0) || (*(int *)(lVar15 + 0x8898) != -1)) ||
       (*(int *)(lVar15 + 0x8a98) != 0x10)) {
      local_2d8[0] = 0;
      (**(code **)(**(longlong **)(lVar15 + 0x8420) + 0x40))
                (*(longlong **)(lVar15 + 0x8420),0x10,1,local_2d8);
      *(undefined8 *)(lVar15 + 0x84d8) = 0;
      *(undefined4 *)(lVar15 + 0x8898) = 0xffffffff;
      *(undefined4 *)(lVar15 + 0x8a98) = 0x10;
      *(int *)(lVar15 + 0x82d4) = *(int *)(lVar15 + 0x82d4) + 1;
    }
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar15 + 0x8560) != 0) || (*(int *)(lVar15 + 0x88dc) != -1)) ||
       (*(int *)(lVar15 + 0x8adc) != 0x10)) {
      local_300 = (undefined ***)0x0;
      (**(code **)(**(longlong **)(lVar15 + 0x8420) + 0x40))
                (*(longlong **)(lVar15 + 0x8420),0x21,1,&local_300);
      *(undefined8 *)(lVar15 + 0x8560) = 0;
      *(undefined4 *)(lVar15 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar15 + 0x8adc) = 0x10;
      *(int *)(lVar15 + 0x82d4) = *(int *)(lVar15 + 0x82d4) + 1;
    }
    FUN_1802dd790(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0,local_2f8);
    plVar9 = *(longlong **)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar3 != (longlong *)0x0) && (*plVar3 != 0)) {
      (**(code **)(*plVar9 + 0x70))(plVar9,*plVar3,2);
    }
    lVar15 = DAT_180d91cf8;
    plVar9[0x1082] = (longlong)plVar3;
    FUN_1802e0a80(*(undefined8 *)(lVar15 + 0x1cd8),1);
    local_318 = 0xffffffff;
    FUN_1802dfd60(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),0x37,lVar8);
    lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar8 + 0x84d8) != 0) || (*(int *)(lVar8 + 0x8898) != -1)) ||
       (*(int *)(lVar8 + 0x8a98) != 0x10)) {
      local_2f8 = (undefined ***)0x0;
      (**(code **)(**(longlong **)(lVar8 + 0x8420) + 0x40))
                (*(longlong **)(lVar8 + 0x8420),0x10,1,&local_2f8);
      *(undefined8 *)(lVar8 + 0x84d8) = 0;
      *(undefined4 *)(lVar8 + 0x8898) = 0xffffffff;
      *(undefined4 *)(lVar8 + 0x8a98) = 0x10;
      *(int *)(lVar8 + 0x82d4) = *(int *)(lVar8 + 0x82d4) + 1;
    }
    lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar8 + 0x8560) != 0) || (*(int *)(lVar8 + 0x88dc) != -1)) ||
       (*(int *)(lVar8 + 0x8adc) != 0x10)) {
      local_2e8 = 0;
      (**(code **)(**(longlong **)(lVar8 + 0x8420) + 0x40))
                (*(longlong **)(lVar8 + 0x8420),0x21,1,&local_2e8);
      *(undefined8 *)(lVar8 + 0x8560) = 0;
      *(undefined4 *)(lVar8 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar8 + 0x8adc) = 0x10;
      *(int *)(lVar8 + 0x82d4) = *(int *)(lVar8 + 0x82d4) + 1;
    }
    lVar8 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar8 + 0x8458) != 0) || (*(int *)(lVar8 + 0x8858) != -1)) ||
       (*(int *)(lVar8 + 0x8a58) != 0x10)) {
      local_2f8 = (undefined ***)0x0;
      (**(code **)(**(longlong **)(lVar8 + 0x8420) + 0x40))
                (*(longlong **)(lVar8 + 0x8420),0,1,&local_2f8);
      *(undefined8 *)(lVar8 + 0x8458) = 0;
      *(undefined4 *)(lVar8 + 0x8858) = 0xffffffff;
      *(undefined4 *)(lVar8 + 0x8a58) = 0x10;
      *(int *)(lVar8 + 0x82d4) = *(int *)(lVar8 + 0x82d4) + 1;
    }
  }
LAB_1800f73d2:
  if (local_210 != (longlong *)0x0) {
    (**(code **)(*local_210 + 0x38))();
  }
  local_2f8 = &local_240;
  local_240 = rglVarString::vftable;
  if (local_238 != 0) {
    FUN_18074b280();
  }
  local_238 = 0;
  local_228 = local_228 & 0xffffffff00000000;
  local_240 = rglString_base::vftable;
  if (local_248 != (longlong *)0x0) {
    (**(code **)(*local_248 + 0x38))();
  }
  if (plVar14 != (longlong *)0x0) {
    (**(code **)(*plVar14 + 0x38))(plVar14);
  }
  FUN_18030a520(&local_158);
  DAT_180d91ddc = DAT_180d91ddc + -1;
  (**(code **)(*DAT_180d91de8 + 0x20))();
  return;
}




// Function: FUN_1800f7490
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7490 @ 0x1800f7490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_1800f7490(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = _UNK_180b287f8;
  uVar3 = _DAT_180b287f0;
  uVar2 = _UNK_180b287e8;
  uVar1 = _DAT_180b287e0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 1;
  param_1[0xd] = 1;
  param_1[0xe] = 0x3e3851ec;
  param_1[0xf] = 7;
  param_1[0x11] = 1;
  param_1[0x10] = 3;
  param_1[0x12] = 0x3f333333;
  param_1[0x13] = 0x3f59999a;
  *(undefined8 *)(param_1 + 0x15) = uVar3;
  *(undefined8 *)(param_1 + 0x17) = uVar4;
  *(undefined1 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x19) = uVar1;
  *(undefined8 *)(param_1 + 0x1b) = uVar2;
  *(undefined8 *)(param_1 + 0x1d) = 0x4180000041800000;
  *(undefined8 *)(param_1 + 1) = 0x3f490fdb;
  *(undefined8 *)(param_1 + 3) = 0;
  param_1[5] = 0;
  *(undefined4 *)((longlong)param_1 + 0x19) = 0;
  *(undefined2 *)((longlong)param_1 + 0x1e) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1d) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *param_1 = 0;
  return param_1;
}




// Function: FUN_1800f7540
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7540 @ 0x1800f7540 */

void FUN_1800f7540(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0xdc8);
  *(undefined8 *)(param_1 + 0xdc8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xdd0);
  *(undefined8 *)(param_1 + 0xdd0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xdd8);
  *(undefined8 *)(param_1 + 0xdd8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xde0);
  *(undefined8 *)(param_1 + 0xde0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xde8);
  *(undefined8 *)(param_1 + 0xde8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xdf0);
  *(undefined8 *)(param_1 + 0xdf0) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xdf8);
  *(undefined8 *)(param_1 + 0xdf8) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe00);
  *(undefined8 *)(param_1 + 0xe00) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe08);
  *(undefined8 *)(param_1 + 0xe08) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0xe10);
  *(undefined8 *)(param_1 + 0xe10) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}




// Function: FUN_1800f76d0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f76d0 @ 0x1800f76d0 */

void FUN_1800f76d0(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  
  uVar2 = 0;
  plVar3 = param_1;
  do {
    plVar3 = plVar3 + 1;
    if (*plVar3 != 0) {
      FUN_18074b280();
    }
    lVar1 = (longlong)(int)uVar2;
    uVar2 = uVar2 + 1;
    param_1[lVar1 + 1] = 0;
  } while (uVar2 < 0x40);
  return;
}




// Function: FUN_1800f7730
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7730 @ 0x1800f7730 */

void FUN_1800f7730(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  
  uVar2 = 0;
  plVar3 = param_1;
  do {
    plVar3 = plVar3 + 1;
    if (*plVar3 != 0) {
      FUN_18074b280();
    }
    lVar1 = (longlong)(int)uVar2;
    uVar2 = uVar2 + 1;
    param_1[lVar1 + 1] = 0;
  } while (uVar2 < 0x10);
  return;
}




// Function: FUN_1800f7790
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7790 @ 0x1800f7790 */

void FUN_1800f7790(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  
  uVar2 = 0;
  plVar3 = param_1;
  do {
    plVar3 = plVar3 + 1;
    if (*plVar3 != 0) {
      FUN_18074b280();
    }
    lVar1 = (longlong)(int)uVar2;
    uVar2 = uVar2 + 1;
    param_1[lVar1 + 1] = 0;
  } while (uVar2 < 8);
  return;
}




// Function: FUN_1800f77f0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f77f0 @ 0x1800f77f0 */

void FUN_1800f77f0(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  
  uVar2 = 0;
  plVar3 = param_1;
  do {
    plVar3 = plVar3 + 1;
    if (*plVar3 != 0) {
      FUN_18074b280();
    }
    lVar1 = (longlong)(int)uVar2;
    uVar2 = uVar2 + 1;
    param_1[lVar1 + 1] = 0;
  } while (uVar2 < 0x80);
  return;
}




// Function: FUN_1800f7850
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7850 @ 0x1800f7850 */

ulonglong FUN_1800f7850(longlong param_1)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint *puVar8;
  uint *puVar9;
  
  uVar4 = (ulonglong)*(int *)(param_1 + 0xa0);
  puVar8 = (uint *)(uVar4 * 0x50 + param_1);
  uVar6 = (*puVar8 >> 9) + 1;
  if (uVar6 < 8) {
    puVar9 = puVar8 + ((ulonglong)uVar6 + 1) * 2;
    do {
      if (*(longlong *)puVar9 == 0) {
        return 0;
      }
      uVar5 = uVar6 * 0x200;
      iVar2 = uVar5 + 0x200;
      for (; (int)uVar5 < iVar2; uVar5 = uVar5 + 1) {
        lVar7 = *(longlong *)(puVar8 + (ulonglong)(uVar5 >> 9) * 2 + 2) +
                (longlong)(int)(uVar5 + (uVar5 >> 9) * -0x200) * 0x300;
        if (*(longlong *)(lVar7 + 0x2e0) != 0) {
          FUN_18074b280();
        }
        clear_buffers_reset(lVar7 + 0x80);
        if (*(longlong *)(lVar7 + 8) != 0) {
          FUN_18074b280();
        }
      }
      if (*(longlong *)puVar9 != 0) {
        FUN_18074b280();
      }
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[0] = 0;
      (puVar8 + (longlong)(int)uVar6 * 2 + 2)[1] = 0;
      LOCK();
      pbVar1 = (byte *)((longlong)puVar8 + (longlong)(int)uVar6 + 0x48);
      bVar3 = *pbVar1;
      *pbVar1 = 1;
      uVar4 = (ulonglong)bVar3;
      UNLOCK();
      uVar6 = uVar6 + 1;
      puVar9 = puVar9 + 2;
    } while (uVar6 < 8);
  }
  return uVar4;
}




// Function: FUN_1800f7970
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7970 @ 0x1800f7970 */

void FUN_1800f7970(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  
  uVar2 = 0;
  plVar3 = param_1;
  do {
    plVar3 = plVar3 + 1;
    if (*plVar3 != 0) {
      FUN_18074b280();
    }
    lVar1 = (longlong)(int)uVar2;
    uVar2 = uVar2 + 1;
    param_1[lVar1 + 1] = 0;
  } while (uVar2 < 0x100);
  return;
}




// Function: FUN_1800f79d0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f79d0 @ 0x1800f79d0 */

void FUN_1800f79d0(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  
  uVar2 = 0;
  plVar3 = param_1;
  do {
    plVar3 = plVar3 + 1;
    if (*plVar3 != 0) {
      FUN_18074b280();
    }
    lVar1 = (longlong)(int)uVar2;
    uVar2 = uVar2 + 1;
    param_1[lVar1 + 1] = 0;
  } while (uVar2 < 0x800);
  return;
}




// Function: FUN_1800f7a30
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7a30 @ 0x1800f7a30 */

uint FUN_1800f7a30(uint *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint *puVar8;
  bool bVar9;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  UNLOCK();
  uVar5 = (ulonglong)(uVar1 >> 0xc);
  uVar6 = (ulonglong)(param_2 + -1 + uVar1 >> 0xc);
  if (uVar5 <= uVar6) {
    pcVar3 = (char *)((longlong)param_1 + uVar5 + 0x208);
    lVar7 = (uVar6 - uVar5) + 1;
    puVar8 = param_1 + (ulonglong)(uVar1 >> 0xc) * 2 + 2;
    do {
      iVar4 = (int)uVar5;
      if (*(longlong *)puVar8 == 0) {
        lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x130000,0x25);
        LOCK();
        bVar9 = *(longlong *)(param_1 + (longlong)iVar4 * 2 + 2) == 0;
        if (bVar9) {
          *(longlong *)(param_1 + (longlong)iVar4 * 2 + 2) = lVar2;
        }
        UNLOCK();
        if (bVar9) {
          LOCK();
          *(undefined1 *)((longlong)iVar4 + 0x208 + (longlong)param_1) = 0;
          UNLOCK();
        }
        else {
          if (lVar2 != 0) {
            FUN_18074b280();
          }
          do {
          } while (*pcVar3 != '\0');
        }
      }
      else {
        do {
        } while (*pcVar3 != '\0');
      }
      uVar5 = (ulonglong)(iVar4 + 1);
      puVar8 = puVar8 + 2;
      pcVar3 = pcVar3 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return uVar1;
}




// Function: FUN_1800f7b10
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7b10 @ 0x1800f7b10 */

uint FUN_1800f7b10(uint *param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  char *pcVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint *puVar8;
  bool bVar9;
  
  LOCK();
  uVar1 = *param_1;
  *param_1 = *param_1 + param_2;
  UNLOCK();
  uVar5 = (ulonglong)(uVar1 >> 0xc);
  uVar6 = (ulonglong)(param_2 + -1 + uVar1 >> 0xc);
  if (uVar5 <= uVar6) {
    pcVar3 = (char *)((longlong)param_1 + uVar5 + 0x208);
    lVar7 = (uVar6 - uVar5) + 1;
    puVar8 = param_1 + (ulonglong)(uVar1 >> 0xc) * 2 + 2;
    do {
      iVar4 = (int)uVar5;
      if (*(longlong *)puVar8 == 0) {
        lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0xa0000,0x25);
        LOCK();
        bVar9 = *(longlong *)(param_1 + (longlong)iVar4 * 2 + 2) == 0;
        if (bVar9) {
          *(longlong *)(param_1 + (longlong)iVar4 * 2 + 2) = lVar2;
        }
        UNLOCK();
        if (bVar9) {
          LOCK();
          *(undefined1 *)((longlong)iVar4 + 0x208 + (longlong)param_1) = 0;
          UNLOCK();
        }
        else {
          if (lVar2 != 0) {
            FUN_18074b280();
          }
          do {
          } while (*pcVar3 != '\0');
        }
      }
      else {
        do {
        } while (*pcVar3 != '\0');
      }
      uVar5 = (ulonglong)(iVar4 + 1);
      puVar8 = puVar8 + 2;
      pcVar3 = pcVar3 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return uVar1;
}




// Function: FUN_1800f7bf0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7bf0 @ 0x1800f7bf0 */

void FUN_1800f7bf0(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = 0;
  return;
}




// Function: FUN_1800f7d70
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7d70 @ 0x1800f7d70 */

undefined1 FUN_1800f7d70(longlong param_1,int param_2)

{
  int iVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  longlong lVar5;
  longlong lVar6;
  bool bVar7;
  
  lVar6 = (longlong)param_2;
  if (*(longlong *)(param_1 + 8 + lVar6 * 8) != 0) {
    do {
    } while (*(char *)(param_1 + 0x408 + lVar6) != '\0');
    return 0;
  }
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc000,0x25);
  plVar2 = (longlong *)(param_1 + 8 + lVar6 * 8);
  LOCK();
  bVar7 = *plVar2 == 0;
  if (bVar7) {
    *plVar2 = lVar5;
  }
  UNLOCK();
  if (!bVar7) {
    if (lVar5 != 0) {
      FUN_18074b280();
    }
    do {
    } while (*(char *)(lVar6 + param_1 + 0x408) != '\0');
    return 0;
  }
  param_2 = param_2 * 0x800;
  iVar1 = param_2 + 0x800;
  for (; param_2 < iVar1; param_2 = param_2 + 1) {
  }
  LOCK();
  puVar3 = (undefined1 *)(lVar6 + 0x408 + param_1);
  uVar4 = *puVar3;
  *puVar3 = 0;
  UNLOCK();
  return uVar4;
}




// Function: FUN_1800f7e50
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7e50 @ 0x1800f7e50 */

void FUN_1800f7e50(longlong *param_1,ulonglong param_2)

{
  void *_Dst;
  void *pvVar1;
  void *_Src;
  size_t _Size;
  
  _Src = (void *)*param_1;
  if ((ulonglong)(param_1[2] - (longlong)_Src >> 3) < param_2) {
    if (param_2 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,param_2 * 8,(char)param_1[3]);
      _Src = (void *)*param_1;
    }
    pvVar1 = _Dst;
    if (_Src != (void *)param_1[1]) {
      _Size = param_1[1] - (longlong)_Src;
      pvVar1 = memmove(_Dst,_Src,_Size);
      _Src = (void *)*param_1;
      pvVar1 = (void *)((longlong)pvVar1 + ((longlong)_Size >> 3) * 8);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *param_1 = (longlong)_Dst;
    param_1[1] = (longlong)pvVar1;
    param_1[2] = (longlong)((longlong)_Dst + param_2 * 8);
  }
  return;
}




// Function: FUN_1800f7f00
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f7f00 @ 0x1800f7f00 */

longlong * FUN_1800f7f00(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined **local_48;
  char *local_40;
  undefined4 local_38;
  ulonglong local_30;
  
  uVar5 = DAT_180d95e20;
  local_48 = rglVarString::vftable;
  local_30 = 0;
  local_40 = (char *)0x0;
  local_38 = 0;
  pcVar7 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x1d,0x13,param_4,0,0xfffffffffffffffe);
  *pcVar7 = '\0';
  local_40 = pcVar7;
  uVar6 = FUN_18074b310(pcVar7);
  uVar3 = s_Resource_Buffers_non_pooled__180adfd38._12_4_;
  uVar2 = s_Resource_Buffers_non_pooled__180adfd38._8_4_;
  uVar1 = s_Resource_Buffers_non_pooled__180adfd38._4_4_;
  local_30 = CONCAT44(local_30._4_4_,uVar6);
  *(undefined4 *)pcVar7 = s_Resource_Buffers_non_pooled__180adfd38._0_4_;
  *(undefined4 *)(pcVar7 + 4) = uVar1;
  *(undefined4 *)(pcVar7 + 8) = uVar2;
  *(undefined4 *)(pcVar7 + 0xc) = uVar3;
  *(undefined8 *)(pcVar7 + 0x10) = s_Resource_Buffers_non_pooled__180adfd38._16_8_;
  *(undefined4 *)(pcVar7 + 0x18) = s_Resource_Buffers_non_pooled__180adfd38._24_4_;
  cVar4 = s_Resource_Buffers_non_pooled__180adfd38[0x1c];
  pcVar7[0x1c] = s_Resource_Buffers_non_pooled__180adfd38[0x1c];
  local_38 = 0x1c;
  unclassified_proc_1802378d0(cVar4,param_4,&local_48);
  local_48 = rglVarString::vftable;
  if (local_40 != (char *)0x0) {
    FUN_18074b280();
  }
  local_40 = (char *)0x0;
  local_30 = local_30 & 0xffffffff00000000;
  local_48 = rglString_base::vftable;
  memory_pool_acquire_uchar(uVar5,param_2);
  *(undefined8 *)(*param_2 + 0x10) = param_3;
  *(undefined4 *)(*param_2 + 0x18) = param_4;
  *(undefined4 *)(*param_2 + 0x1c) = param_4;
  *(undefined1 *)(*param_2 + 0x20) = 1;
  return param_2;
}




// Function: FUN_1800f8050
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f8050 @ 0x1800f8050 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1800f8050(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong local_res10 [3];
  undefined8 local_38 [2];
  
  lVar2 = DAT_180d91cf8;
  if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (*(int *)(param_2 + 0x2e98) != 0) {
    uVar7 = 0;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar2 + 0x1cd8),
                  (*(uint *)(param_2 + 4) & 0x4000000 | 0x18000000) >> 0x1a);
    lVar2 = render_create_auto_depth_stencil(param_2);
    if (*(int *)(lVar2 + 0x160) == 5) {
      uVar4 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    }
    else {
      uVar4 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    }
    FUN_1802dfd60(uVar4,0x10,lVar2,0x10,0xffffffff);
    lVar3 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(longlong *)(lVar2 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    lVar6 = lVar2 + 0x1a0;
    if ((((*(longlong *)(lVar3 + 0x8560) != lVar6) || (*(int *)(lVar3 + 0x88dc) != -1)) ||
        (*(int *)(lVar3 + 0x8adc) != 0x10)) &&
       (((lVar6 == 0 || (*(longlong *)(lVar2 + 0x1a8) != 0)) || (*(longlong *)(lVar2 + 0x1b0) != 0))
       )) {
      local_res10[0] = uVar7;
      if (lVar6 != 0) {
        local_res10[0] = *(ulonglong *)(lVar2 + 0x1b0);
      }
      (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x40))
                (*(longlong **)(lVar3 + 0x8420),0x21,1,local_res10);
      *(longlong *)(lVar3 + 0x8560) = lVar6;
      *(undefined4 *)(lVar3 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar3 + 0x8adc) = 0x10;
      *(int *)(lVar3 + 0x82d4) = *(int *)(lVar3 + 0x82d4) + 1;
    }
    while (iVar5 = (int)uVar7, (ulonglong)(longlong)iVar5 < (ulonglong)*(uint *)(param_2 + 0x2e98))
    {
      lVar2 = *(longlong *)
               (*(longlong *)(param_2 + 0x2ea0 + (uVar7 >> 0xb) * 8) + 0x10 +
               (ulonglong)(uint)(iVar5 + (int)(uVar7 >> 0xb) * -0x800) * 0x18);
      if (bVar1) {
        FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                      *(undefined8 *)(*(longlong *)(lVar2 + 0x280) + 0x1d0));
      }
      gpu_device_lock_buffer_1802e0f30(param_1,lVar2,param_2);
      uVar7 = (ulonglong)(iVar5 + 1);
    }
    lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar2 + 0x84d8) != 0) || (*(int *)(lVar2 + 0x8898) != -1)) ||
       (lVar3 = DAT_180d91cf8, *(int *)(lVar2 + 0x8a98) != 0x10)) {
      local_res10[1] = 0;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x40))
                (*(longlong **)(lVar2 + 0x8420),0x10,1,local_res10 + 1);
      lVar3 = DAT_180d91cf8;
      *(undefined8 *)(lVar2 + 0x84d8) = 0;
      *(undefined4 *)(lVar2 + 0x8898) = 0xffffffff;
      *(undefined4 *)(lVar2 + 0x8a98) = 0x10;
      *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
    }
    lVar2 = *(longlong *)(lVar3 + 0x1cd8);
    if (((*(longlong *)(lVar2 + 0x8560) != 0) || (*(int *)(lVar2 + 0x88dc) != -1)) ||
       (*(int *)(lVar2 + 0x8adc) != 0x10)) {
      local_res10[2] = 0;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x40))
                (*(longlong **)(lVar2 + 0x8420),0x21,1,local_res10 + 2);
      lVar3 = DAT_180d91cf8;
      *(undefined8 *)(lVar2 + 0x8560) = 0;
      *(undefined4 *)(lVar2 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar2 + 0x8adc) = 0x10;
      *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
    }
    lVar2 = *(longlong *)(lVar3 + 0x1cd8);
    if (((*(longlong *)(lVar2 + 0x8470) != 0) || (*(int *)(lVar2 + 0x8864) != -1)) ||
       (*(int *)(lVar2 + 0x8a64) != 0x10)) {
      local_38[0] = 0;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x40))
                (*(longlong **)(lVar2 + 0x8420),3,1,local_38);
      *(undefined8 *)(lVar2 + 0x8470) = 0;
      *(undefined4 *)(lVar2 + 0x8864) = 0xffffffff;
      *(undefined4 *)(lVar2 + 0x8a64) = 0x10;
      *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
    }
  }
  return;
}




// Function: FUN_1800f8390
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f8390 @ 0x1800f8390 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1800f8390(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong local_res10 [3];
  undefined8 local_38 [2];
  
  lVar2 = DAT_180d91cf8;
  if (((*(uint *)(param_2 + 4) & 0x10000000) == 0) && ((*(byte *)(param_2 + 0x1be8) & 0x20) != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (*(int *)(param_2 + 0x2a10) != 0) {
    uVar7 = 0;
    *(undefined8 *)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8410) = 0;
    FUN_1802e0a80(*(undefined8 *)(lVar2 + 0x1cd8),
                  (*(uint *)(param_2 + 4) & 0x4000000 | 0x18000000) >> 0x1a);
    lVar2 = render_create_auto_depth_stencil(param_2);
    if (*(int *)(lVar2 + 0x160) == 5) {
      uVar4 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    }
    else {
      uVar4 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
    }
    FUN_1802dfd60(uVar4,0x10,lVar2,0x10,0xffffffff);
    lVar3 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    *(longlong *)(lVar2 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    lVar6 = lVar2 + 0x1a0;
    if ((((*(longlong *)(lVar3 + 0x8560) != lVar6) || (*(int *)(lVar3 + 0x88dc) != -1)) ||
        (*(int *)(lVar3 + 0x8adc) != 0x10)) &&
       (((lVar6 == 0 || (*(longlong *)(lVar2 + 0x1a8) != 0)) || (*(longlong *)(lVar2 + 0x1b0) != 0))
       )) {
      local_res10[0] = uVar7;
      if (lVar6 != 0) {
        local_res10[0] = *(ulonglong *)(lVar2 + 0x1b0);
      }
      (**(code **)(**(longlong **)(lVar3 + 0x8420) + 0x40))
                (*(longlong **)(lVar3 + 0x8420),0x21,1,local_res10);
      *(longlong *)(lVar3 + 0x8560) = lVar6;
      *(undefined4 *)(lVar3 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar3 + 0x8adc) = 0x10;
      *(int *)(lVar3 + 0x82d4) = *(int *)(lVar3 + 0x82d4) + 1;
    }
    while (iVar5 = (int)uVar7, (ulonglong)(longlong)iVar5 < (ulonglong)*(uint *)(param_2 + 0x2a10))
    {
      lVar2 = *(longlong *)
               (*(longlong *)(param_2 + 0x2a18 + (uVar7 >> 0xb) * 8) + 0x10 +
               (ulonglong)(uint)(iVar5 + (int)(uVar7 >> 0xb) * -0x800) * 0x18);
      if (bVar1) {
        FUN_1802ddc40(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),
                      *(undefined8 *)(*(longlong *)(lVar2 + 0x280) + 0x1d0));
      }
      gpu_device_lock_buffer_1802e0f30(param_1,lVar2,param_2);
      uVar7 = (ulonglong)(iVar5 + 1);
    }
    lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if (((*(longlong *)(lVar2 + 0x84d8) != 0) || (*(int *)(lVar2 + 0x8898) != -1)) ||
       (lVar3 = DAT_180d91cf8, *(int *)(lVar2 + 0x8a98) != 0x10)) {
      local_res10[1] = 0;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x40))
                (*(longlong **)(lVar2 + 0x8420),0x10,1,local_res10 + 1);
      lVar3 = DAT_180d91cf8;
      *(undefined8 *)(lVar2 + 0x84d8) = 0;
      *(undefined4 *)(lVar2 + 0x8898) = 0xffffffff;
      *(undefined4 *)(lVar2 + 0x8a98) = 0x10;
      *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
    }
    lVar2 = *(longlong *)(lVar3 + 0x1cd8);
    if (((*(longlong *)(lVar2 + 0x8560) != 0) || (*(int *)(lVar2 + 0x88dc) != -1)) ||
       (*(int *)(lVar2 + 0x8adc) != 0x10)) {
      local_res10[2] = 0;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x40))
                (*(longlong **)(lVar2 + 0x8420),0x21,1,local_res10 + 2);
      lVar3 = DAT_180d91cf8;
      *(undefined8 *)(lVar2 + 0x8560) = 0;
      *(undefined4 *)(lVar2 + 0x88dc) = 0xffffffff;
      *(undefined4 *)(lVar2 + 0x8adc) = 0x10;
      *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
    }
    lVar2 = *(longlong *)(lVar3 + 0x1cd8);
    if (((*(longlong *)(lVar2 + 0x8470) != 0) || (*(int *)(lVar2 + 0x8864) != -1)) ||
       (*(int *)(lVar2 + 0x8a64) != 0x10)) {
      local_38[0] = 0;
      (**(code **)(**(longlong **)(lVar2 + 0x8420) + 0x40))
                (*(longlong **)(lVar2 + 0x8420),3,1,local_38);
      *(undefined8 *)(lVar2 + 0x8470) = 0;
      *(undefined4 *)(lVar2 + 0x8864) = 0xffffffff;
      *(undefined4 *)(lVar2 + 0x8a64) = 0x10;
      *(int *)(lVar2 + 0x82d4) = *(int *)(lVar2 + 0x82d4) + 1;
    }
  }
  return;
}




// Function: FUN_1800f86d0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f86d0 @ 0x1800f86d0 */

void FUN_1800f86d0(undefined8 param_1,undefined8 param_2,int param_3,int param_4,longlong *param_5,
                  longlong *param_6)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  uint uVar5;
  BOOL BVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong *plVar10;
  longlong lVar11;
  int iVar12;
  int iVar13;
  code *pcVar14;
  longlong lVar15;
  longlong **pplVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  int local_res20 [2];
  longlong *plVar19;
  int *piVar20;
  longlong local_108 [2];
  code *local_f8;
  code *local_f0;
  longlong *local_e8;
  longlong local_e0;
  longlong **local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  longlong *local_b0;
  longlong local_a8 [2];
  longlong local_98;
  code *local_90;
  undefined8 local_88;
  longlong *local_80;
  longlong *local_78;
  longlong *local_70;
  undefined8 *local_68;
  longlong *local_60;
  longlong *local_58;
  undefined8 *local_50;
  
  plVar3 = param_6;
  local_88 = 0xfffffffffffffffe;
  iVar12 = 0x7fffffff;
  if (*(int *)(DAT_180d95e50 + 0x310) == 0) {
    iVar12 = 0x40;
  }
  local_res20[0] = param_4;
  if (0 < param_3) {
    if (param_3 < iVar12) {
      (*(code *)param_6[3])(0,param_3,param_6);
    }
    else {
      iVar4 = param_3 / iVar12 + 1;
      iVar13 = (int)(*(longlong *)(DAT_180d8dce8 + 0x10) - *(longlong *)(DAT_180d8dce8 + 8) >> 3);
      if (iVar4 < iVar13) {
        iVar13 = iVar4;
      }
      iVar4 = param_3 / iVar13;
      if (iVar4 < 1) {
        iVar4 = 1;
      }
      else if (iVar12 < iVar4) {
        iVar4 = iVar12;
      }
      plVar7 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
      plVar7[1] = 0;
      plVar7[2] = 0;
      *plVar7 = (longlong)ftlObject::vftable;
      *plVar7 = (longlong)rglReference_counted_object::vftable;
      *(undefined4 *)(plVar7 + 1) = 0;
      *plVar7 = (longlong)rglReference_counted_atomic::vftable;
      local_80 = plVar7;
      (**(code **)(*plVar7 + 0x28))(plVar7);
      LOCK();
      uVar1 = (undefined4)plVar7[2];
      *(int *)(plVar7 + 2) = iVar4;
      UNLOCK();
      auVar17._0_4_ = (float)param_3 / (float)iVar4;
      iVar12 = (int)auVar17._0_4_;
      if (auVar17._0_4_ <= 0.0) {
        if ((iVar12 != -0x80000000) && ((float)iVar12 != auVar17._0_4_)) {
          auVar18._4_4_ = auVar17._0_4_;
          auVar18._0_4_ = auVar17._0_4_;
          auVar18._8_8_ = 0;
          uVar5 = movmskps(uVar1,auVar18);
          auVar17._0_4_ = (float)(int)(iVar12 + (uVar5 & 1 ^ 1));
        }
        auVar17._0_4_ = auVar17._0_4_ - DAT_180b267c8;
      }
      else {
        if ((iVar12 != -0x80000000) && ((float)iVar12 != auVar17._0_4_)) {
          auVar17._4_4_ = auVar17._0_4_;
          auVar17._8_8_ = 0;
          uVar5 = movmskps(uVar1,auVar17);
          auVar17._0_4_ = (float)(int)(iVar12 + (uVar5 & 1 ^ 1));
        }
        auVar17._0_4_ = auVar17._0_4_ + DAT_180b267c8;
      }
      local_res20[0] = (int)auVar17._0_4_;
      plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x60,8,3);
      local_c0 = plVar8;
      memset(plVar8 + 1,0,0x58);
      *plVar8 = (longlong)ftlObject::vftable;
      *plVar8 = (longlong)rglReference_counted_object::vftable;
      *(undefined4 *)(plVar8 + 1) = 0;
      *plVar8 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
      plVar8[2] = -1;
      LOCK();
      *(undefined1 *)(plVar8 + 3) = 0;
      UNLOCK();
      plVar8[4] = -1;
      *plVar8 = (longlong)rglParallel_for_task::vftable;
      plVar8[7] = 0;
      plVar8[8] = (longlong)_guard_check_icall;
      plVar8[9] = 0;
      local_78 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
      plVar8[4] = -4;
      local_98 = 0;
      local_90 = _guard_check_icall;
      if (local_a8 != plVar3) {
        lVar15 = 0;
        if ((code *)plVar3[2] != (code *)0x0) {
          (*(code *)plVar3[2])(local_a8,plVar3,1);
          lVar15 = plVar3[2];
        }
        local_90 = (code *)plVar3[3];
        local_98 = lVar15;
      }
      local_d8 = &local_e8;
      local_e8 = plVar7;
      (**(code **)(*plVar7 + 0x28))(plVar7);
      piVar20 = local_res20;
      plVar19 = local_a8;
      iVar12 = param_3;
      task_set_continuation(plVar8);
      pplVar16 = (longlong **)((longlong)iVar13 + -1);
      local_d8 = pplVar16;
      plVar9 = (longlong *)refarray_alloc(pplVar16);
      local_b8 = plVar9;
      if (1 < (longlong)iVar13) {
        local_70 = local_108;
        local_68 = &param_5;
        local_e0 = (longlong)iVar13 + -1;
        do {
          plVar10 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x60,8,3,iVar12,plVar19,piVar20);
          local_b0 = plVar10;
          memset(plVar10 + 1,0,0x58);
          *plVar10 = (longlong)ftlObject::vftable;
          *plVar10 = (longlong)rglReference_counted_object::vftable;
          *(undefined4 *)(plVar10 + 1) = 0;
          *plVar10 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
          plVar10[2] = -1;
          LOCK();
          *(undefined1 *)(plVar10 + 3) = 0;
          UNLOCK();
          plVar10[4] = -1;
          *plVar10 = (longlong)rglParallel_for_task::vftable;
          plVar8 = plVar10 + 5;
          plVar10[7] = 0;
          plVar10[8] = (longlong)_guard_check_icall;
          plVar10[9] = 0;
          local_60 = plVar8;
          local_58 = plVar10;
          (**(code **)(*plVar10 + 0x28))(plVar10);
          plVar10[4] = -4;
          local_b0 = local_108;
          local_f8 = (code *)0x0;
          local_f0 = _guard_check_icall;
          if (local_108 != plVar3) {
            pcVar14 = (code *)0x0;
            if ((code *)plVar3[2] != (code *)0x0) {
              (*(code *)plVar3[2])(local_108,plVar3,1);
              pcVar14 = (code *)plVar3[2];
            }
            local_f0 = (code *)plVar3[3];
            local_f8 = pcVar14;
          }
          local_50 = &param_5;
          param_5 = plVar7;
          (**(code **)(*plVar7 + 0x28))(plVar7);
          plVar2 = param_5;
          local_d0 = param_5;
          if (param_5 != (longlong *)0x0) {
            (**(code **)(*param_5 + 0x28))(param_5);
          }
          local_d0 = (longlong *)plVar10[9];
          plVar10[9] = (longlong)plVar2;
          if (local_d0 != (longlong *)0x0) {
            (**(code **)(*local_d0 + 0x38))();
          }
          *(int *)(plVar10 + 10) = iVar4;
          *(int *)((longlong)plVar10 + 0x54) = param_3;
          if (plVar8 != local_108) {
            if ((code *)plVar10[7] != (code *)0x0) {
              (*(code *)plVar10[7])(plVar8,0,0);
            }
            if (local_f8 != (code *)0x0) {
              (*local_f8)(plVar8,local_108,1);
            }
            plVar10[7] = (longlong)local_f8;
            plVar10[8] = (longlong)local_f0;
          }
          plVar10[0xb] = (longlong)local_res20;
          if (param_5 != (longlong *)0x0) {
            (**(code **)(*param_5 + 0x38))();
          }
          if (local_f8 != (code *)0x0) {
            (*local_f8)(local_108,0,0);
          }
          local_c8 = plVar10;
          (**(code **)(*plVar10 + 0x28))(plVar10);
          local_c8 = (longlong *)*plVar9;
          *plVar9 = (longlong)plVar10;
          if (local_c8 != (longlong *)0x0) {
            (**(code **)(*local_c8 + 0x38))();
          }
          (**(code **)(*plVar10 + 0x38))(plVar10);
          plVar9 = plVar9 + 1;
          local_e0 = local_e0 + -1;
        } while (local_e0 != 0);
        local_e0 = 0;
        pplVar16 = local_d8;
        plVar8 = local_c0;
      }
      plVar19 = local_b8;
      lVar15 = DAT_180d8dce8;
      lVar11 = get_or_create_implicit_producer(DAT_180d8dce8 + 0x578);
      if (lVar11 != 0) {
        explicit_producer_enqueue_bulk(lVar11,plVar19,pplVar16);
      }
      do {
        BVar6 = ReleaseSemaphore(*(HANDLE *)(lVar15 + 0x90),iVar13 + -1,(LPLONG)0x0);
      } while (BVar6 == 0);
      refarray_destroy(plVar19);
      parallel_for_task_execute(plVar8,0);
      if ((undefined **)*plVar8 == rglParallel_for_task::vftable) {
        LOCK();
        *(undefined1 *)(plVar8 + 3) = 1;
        UNLOCK();
      }
      else {
        (*(code *)((undefined **)*plVar8)[0xf])(plVar8);
      }
      do {
      } while (local_res20[0] != 0);
      (**(code **)(*plVar8 + 0x38))(plVar8);
      (**(code **)(*plVar7 + 0x38))(plVar7);
    }
  }
  if ((code *)plVar3[2] != (code *)0x0) {
    (*(code *)plVar3[2])(plVar3,0,0);
  }
  return;
}




// Function: FUN_1800f8cb0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f8cb0 @ 0x1800f8cb0 */

void FUN_1800f8cb0(longlong param_1,uint param_2)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 + 0x200;
  for (; (int)param_2 < iVar1; param_2 = param_2 + 1) {
    _Dst = (void *)(*(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 9) * 8) +
                   (longlong)(int)(param_2 + (param_2 >> 9) * -0x200) * 0x350);
    memset(_Dst,0,0x350);
    render_state_init(_Dst);
  }
  return;
}




// Function: FUN_1800f8d40
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f8d40 @ 0x1800f8d40 */

void FUN_1800f8d40(longlong param_1,uint param_2)

{
  int iVar1;
  longlong lVar2;
  void *_Dst;
  longlong lVar3;
  
  iVar1 = param_2 + 0x200;
  for (; (int)param_2 < iVar1; param_2 = param_2 + 1) {
    _Dst = (void *)(*(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 9) * 8) +
                   (longlong)(int)(param_2 + (param_2 >> 9) * -0x200) * 0x300);
    memset(_Dst,0,0x300);
    *(undefined8 *)((longlong)_Dst + 8) = 0;
    *(undefined8 *)((longlong)_Dst + 0x10) = 0;
    *(undefined8 *)((longlong)_Dst + 0x18) = 0;
    *(undefined4 *)((longlong)_Dst + 0x20) = 0xc;
    *(undefined8 *)((longlong)_Dst + 0xa0) = 0;
    *(undefined8 *)((longlong)_Dst + 0x98) = 0;
    *(undefined8 *)((longlong)_Dst + 0x80) = 0;
    *(undefined8 *)((longlong)_Dst + 0x88) = 0;
    *(undefined8 *)((longlong)_Dst + 0xa8) = 0;
    *(undefined4 *)((longlong)_Dst + 0xb0) = 0x461c4000;
    *(undefined4 *)((longlong)_Dst + 0xb4) = 0x3f800000;
    *(undefined8 *)((longlong)_Dst + 0xb8) = 0x41a00000;
    *(undefined4 *)((longlong)_Dst + 0xc0) = 0;
    *(undefined8 *)((longlong)_Dst + 0x90) = 0;
    lVar2 = (longlong)_Dst + 0x220;
    lVar3 = 0x10;
    do {
      asset_metadata_get_self(lVar2);
      lVar2 = lVar2 + 8;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    *(undefined8 *)((longlong)_Dst + 0x2e0) = 0;
    *(undefined8 *)((longlong)_Dst + 0x2e8) = 0;
    *(undefined8 *)((longlong)_Dst + 0x2f0) = 0;
    *(undefined4 *)((longlong)_Dst + 0x2f8) = 3;
  }
  return;
}




// Function: FUN_1800f8e90
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f8e90 @ 0x1800f8e90 */

void FUN_1800f8e90(longlong param_1,uint param_2)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 + 0x200;
  for (; (int)param_2 < iVar1; param_2 = param_2 + 1) {
    _Dst = (void *)(*(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 9) * 8) +
                   (longlong)(int)(param_2 + (param_2 >> 9) * -0x200) * 0x60);
    memset(_Dst,0,0x60);
    *(undefined4 *)((longlong)_Dst + 0x30) = 0;
    *(undefined4 *)((longlong)_Dst + 0x34) = 0xffffffff;
    *(undefined8 *)((longlong)_Dst + 0x38) = 0;
    *(undefined4 *)((longlong)_Dst + 0x40) = 0;
  }
  return;
}




// Function: FUN_1800f8f30
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f8f30 @ 0x1800f8f30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800f8f30(longlong param_1,uint param_2)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  iVar1 = param_2 + 0x200;
  for (; (int)param_2 < iVar1; param_2 = param_2 + 1) {
    puVar5 = (undefined8 *)
             (*(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 9) * 8) +
             (longlong)(int)(param_2 + (param_2 >> 9) * -0x200) * 0x340);
    puVar5[0x11] = 0;
    *(undefined4 *)(puVar5 + 0x12) = 0x1060101;
    *(undefined4 *)((longlong)puVar5 + 0x94) = 0xff000000;
    *(undefined4 *)(puVar5 + 0x13) = 0x40300ff;
    *(undefined8 *)((longlong)puVar5 + 0x9c) = 0x30503;
    *(undefined8 *)((longlong)puVar5 + 0xa4) = 0;
    *(undefined8 *)((longlong)puVar5 + 0xac) = 0;
    *(undefined8 *)((longlong)puVar5 + 0xb4) = 0;
    *(undefined4 *)((longlong)puVar5 + 0xbc) = 0;
    puVar5[0x18] = 0x900;
    uVar2 = _DAT_180ae2668;
    puVar5[0x33] = _DAT_180ae2660;
    puVar5[0x34] = uVar2;
    uVar2 = _DAT_180ae2668;
    puVar5[0x35] = _DAT_180ae2660;
    puVar5[0x36] = uVar2;
    puVar5[0x37] = 0;
    puVar5[0x3b] = 0;
    puVar5[0x3c] = 0;
    puVar5[0x3d] = 0;
    *(undefined4 *)(puVar5 + 0x3e) = 0xc;
    puVar5[0x56] = 0;
    puVar5[0x57] = 0;
    *(undefined4 *)((longlong)puVar5 + 0x32c) = 0xf0000;
    *(undefined2 *)((longlong)puVar5 + 0x32a) = 0xffff;
    puVar5[0x3f] = 0;
    puVar5[0x40] = 0;
    *(undefined4 *)(puVar5 + 0x5d) = 0;
    puVar5[0x50] = 0;
    *(undefined4 *)(puVar5 + 0x10) = 0;
    puVar4 = puVar5;
    for (lVar3 = 0x10; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    *(undefined1 *)((longlong)puVar5 + 0x329) = 0;
    *(undefined4 *)(puVar5 + 99) = 0;
    *(undefined4 *)(puVar5 + 0x5b) = 0;
    uVar2 = _UNK_180ae2678;
    puVar5[0x19] = _DAT_180ae2670;
    puVar5[0x1a] = uVar2;
    uVar2 = _UNK_180ae2688;
    puVar5[0x1b] = _DAT_180ae2680;
    puVar5[0x1c] = uVar2;
    uVar2 = _UNK_180ae2698;
    puVar5[0x1d] = _DAT_180ae2690;
    puVar5[0x1e] = uVar2;
    uVar2 = _UNK_180ae26a8;
    puVar5[0x1f] = _DAT_180ae26a0;
    puVar5[0x20] = uVar2;
    uVar2 = _UNK_180ae2678;
    puVar5[0x21] = _DAT_180ae2670;
    puVar5[0x22] = uVar2;
    uVar2 = _UNK_180ae2688;
    puVar5[0x23] = _DAT_180ae2680;
    puVar5[0x24] = uVar2;
    uVar2 = _UNK_180ae2698;
    puVar5[0x25] = _DAT_180ae2690;
    puVar5[0x26] = uVar2;
    uVar2 = _UNK_180ae26a8;
    puVar5[0x27] = _DAT_180ae26a0;
    puVar5[0x28] = uVar2;
    puVar5[0x5e] = 0;
    puVar5[0x5f] = 0;
    puVar5[0x5c] = 0;
    puVar5[0x51] = 0;
    puVar5[0x52] = 0;
    puVar5[0x53] = 0;
    *(undefined4 *)((longlong)puVar5 + 0x31c) = 0;
    puVar5[0x41] = 0;
    puVar5[0x54] = 0;
    puVar5[0x58] = 0;
    *(undefined4 *)((longlong)puVar5 + 0x314) = 0xffffffff;
    puVar5[0x59] = 0;
    puVar5[0x5a] = 0;
    *(undefined1 *)(puVar5 + 0x65) = 0;
    *(undefined4 *)((longlong)puVar5 + 0x32c) = 0x80007fff;
    *(undefined2 *)((longlong)puVar5 + 0x32a) = 0;
    *(undefined1 *)(puVar5 + 0x66) = 0;
  }
  return;
}




// Function: FUN_1800f91c0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f91c0 @ 0x1800f91c0 */

void FUN_1800f91c0(longlong param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_2 + 0x10;
  for (; (int)param_2 < iVar1; param_2 = param_2 + 1) {
    FUN_180282ee0((longlong)(int)(param_2 + (param_2 >> 4) * -0x10) * 0x18330 +
                  *(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 4) * 8));
  }
  return;
}




// Function: FUN_1800f9220
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f9220 @ 0x1800f9220 */

void FUN_1800f9220(longlong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 uVar12;
  longlong lVar13;
  ulonglong *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  uint uVar20;
  bool bVar21;
  undefined4 uStack_ac;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar5 = (int)param_1[1];
  if (iVar5 != *(int *)(param_2 + 1)) {
    iVar19 = 0;
    lVar17 = (longlong)*(int *)(param_2 + 1) - (longlong)iVar5;
    for (lVar13 = lVar17; lVar13 != 0; lVar13 = lVar13 >> 1) {
      iVar19 = iVar19 + 1;
    }
    local_98 = *param_2;
    uStack_90 = param_2[1];
    local_88 = (undefined4)*param_1;
    uStack_84 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_80 = (undefined4)param_1[1];
    uStack_7c = *(undefined4 *)((longlong)param_1 + 0xc);
    paged24_pair_qsort(&local_88,&local_98,(longlong)(iVar19 + -1) * 2);
    local_68 = (undefined4)*param_1;
    uStack_64 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_60 = (undefined4)param_1[1];
    uStack_5c = *(undefined4 *)((longlong)param_1 + 0xc);
    if (lVar17 < 0x1d) {
      local_58 = *param_2;
      uStack_50 = param_2[1];
      local_48 = local_68;
      uStack_44 = uStack_64;
      uStack_40 = uStack_60;
      uStack_3c = uStack_5c;
      paged24_pair_insertion_sort(&local_48,&local_58);
    }
    else {
      lVar13 = *param_1;
      uVar18 = iVar5 + 0x1c;
      uStack_70 = CONCAT44(uStack_ac,uVar18);
      local_78 = lVar13;
      paged24_pair_insertion_sort(&local_68,&local_78);
      uVar7 = *(uint *)(param_2 + 1);
      for (; uVar18 != uVar7; uVar18 = uVar18 + 1) {
        uVar15 = (ulonglong)(uVar18 + (uVar18 >> 0xb) * -0x800);
        lVar17 = *(longlong *)(lVar13 + 8 + (ulonglong)(uVar18 >> 0xb) * 8);
        puVar14 = (ulonglong *)(lVar17 + uVar15 * 0x18);
        uVar10 = *puVar14;
        uVar11 = puVar14[1];
        uVar4 = *(undefined8 *)(lVar17 + 0x10 + uVar15 * 0x18);
        uVar20 = uVar18;
        uVar6 = uVar18;
        while( true ) {
          uVar6 = uVar6 - 1;
          uVar16 = (ulonglong)(uVar6 & 0x7ff);
          puVar14 = (ulonglong *)
                    (*(longlong *)(lVar13 + 8 + (ulonglong)(uVar6 >> 0xb) * 8) + uVar16 * 0x18);
          uVar15 = *puVar14;
          bVar21 = uVar10 < uVar15;
          if (uVar10 == uVar15) {
            bVar21 = uVar11 < puVar14[1];
          }
          if (!bVar21) break;
          lVar17 = *(longlong *)(lVar13 + 8 + (ulonglong)(uVar6 >> 0xb) * 8);
          puVar1 = (undefined8 *)(lVar17 + uVar16 * 0x18);
          uVar12 = puVar1[1];
          puVar3 = (undefined4 *)(lVar17 + 0x10 + uVar16 * 0x18);
          uVar8 = *puVar3;
          uVar9 = puVar3[1];
          lVar17 = *(longlong *)(lVar13 + 8 + (ulonglong)(uVar20 >> 0xb) * 8);
          uVar15 = (ulonglong)(uVar20 + (uVar20 >> 0xb) * -0x800);
          puVar2 = (undefined8 *)(lVar17 + uVar15 * 0x18);
          *puVar2 = *puVar1;
          puVar2[1] = uVar12;
          puVar3 = (undefined4 *)(lVar17 + 0x10 + uVar15 * 0x18);
          *puVar3 = uVar8;
          puVar3[1] = uVar9;
          uVar20 = uVar20 - 1;
        }
        uVar15 = (ulonglong)(uVar20 + (uVar20 >> 0xb) * -0x800);
        lVar17 = *(longlong *)(lVar13 + 8 + (ulonglong)(uVar20 >> 0xb) * 8);
        puVar14 = (ulonglong *)(lVar17 + uVar15 * 0x18);
        *puVar14 = uVar10;
        puVar14[1] = uVar11;
        *(undefined8 *)(lVar17 + 0x10 + uVar15 * 0x18) = uVar4;
      }
    }
  }
  return;
}




// Function: FUN_1800f9430
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f9430 @ 0x1800f9430 */

void FUN_1800f9430(longlong *param_1,undefined8 *param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulonglong uVar10;
  longlong *plVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong *puVar14;
  longlong lVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  bool bVar19;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  longlong local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = (int)param_1[1];
  if (iVar3 != *(int *)(param_2 + 1)) {
    iVar17 = 0;
    lVar15 = (longlong)*(int *)(param_2 + 1) - (longlong)iVar3;
    for (lVar12 = lVar15; lVar12 != 0; lVar12 = lVar12 >> 1) {
      iVar17 = iVar17 + 1;
    }
    local_68 = (undefined4)*param_1;
    uStack_64 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_60 = (undefined4)param_1[1];
    uStack_5c = *(undefined4 *)((longlong)param_1 + 0xc);
    local_88 = *param_2;
    uStack_80 = param_2[1];
    paged16_objfield_qsort(&local_68,&local_88,(longlong)(iVar17 + -1) * 2,param_3);
    local_48 = (undefined4)*param_1;
    uStack_44 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_40 = (undefined4)param_1[1];
    uStack_3c = *(undefined4 *)((longlong)param_1 + 0xc);
    if (lVar15 < 0x1d) {
      local_38 = *param_2;
      uStack_30 = param_2[1];
      local_28 = local_48;
      uStack_24 = uStack_44;
      uStack_20 = uStack_40;
      uStack_1c = uStack_3c;
      FUN_1800f9db0(&local_28,&local_38);
    }
    else {
      lVar12 = *param_1;
      uVar16 = iVar3 + 0x1c;
      uStack_50 = CONCAT44(uStack_8c,uVar16);
      local_58 = lVar12;
      FUN_1800f9db0(&local_48,&local_58);
      uVar6 = *(uint *)(param_2 + 1);
      for (; uVar16 != uVar6; uVar16 = uVar16 + 1) {
        puVar14 = (ulonglong *)
                  (*(longlong *)(lVar12 + 8 + (ulonglong)(uVar16 >> 0xb) * 8) +
                  (ulonglong)(uVar16 + (uVar16 >> 0xb) * -0x800) * 0x10);
        uVar10 = *puVar14;
        plVar11 = (longlong *)puVar14[1];
        uVar18 = uVar16;
        uVar5 = uVar16;
        while( true ) {
          uVar5 = uVar5 - 1;
          puVar14 = (ulonglong *)
                    (*(longlong *)(lVar12 + 8 + (ulonglong)(uVar5 >> 0xb) * 8) +
                    (ulonglong)(uVar5 & 0x7ff) * 0x10);
          uVar4 = *puVar14;
          bVar19 = uVar10 < uVar4;
          if (uVar10 == uVar4) {
            bVar19 = *(int *)(*(longlong *)(*(longlong *)puVar14[1] + 0x18) + 0x184) <
                     *(int *)(*(longlong *)(*plVar11 + 0x18) + 0x184);
          }
          uVar13 = uVar18 >> 0xb;
          if (!bVar19) break;
          puVar1 = (undefined4 *)
                   (*(longlong *)(lVar12 + 8 + (ulonglong)(uVar5 >> 0xb) * 8) +
                   (ulonglong)(uVar5 & 0x7ff) * 0x10);
          uVar7 = puVar1[1];
          uVar8 = puVar1[2];
          uVar9 = puVar1[3];
          puVar2 = (undefined4 *)
                   (*(longlong *)(lVar12 + 8 + (ulonglong)uVar13 * 8) +
                   (ulonglong)(uVar18 + uVar13 * -0x800) * 0x10);
          *puVar2 = *puVar1;
          puVar2[1] = uVar7;
          puVar2[2] = uVar8;
          puVar2[3] = uVar9;
          uVar18 = uVar18 - 1;
        }
        puVar14 = (ulonglong *)
                  (*(longlong *)(lVar12 + 8 + (ulonglong)uVar13 * 8) +
                  (ulonglong)(uVar18 + uVar13 * -0x800) * 0x10);
        *puVar14 = uVar10;
        puVar14[1] = (ulonglong)plVar11;
      }
    }
  }
  return;
}




// Function: FUN_1800f9660
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f9660 @ 0x1800f9660 */

void FUN_1800f9660(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  char cVar15;
  uint uVar16;
  ulonglong uVar17;
  uint uVar18;
  
  uVar5 = *(uint *)(param_1 + 1);
  uVar6 = *(uint *)(param_2 + 8);
  if (uVar5 != uVar6) {
    lVar12 = *param_1;
    lVar11 = *param_1;
    uVar13 = *(uint *)(param_1 + 1);
    while (uVar13 = uVar13 + 1, uVar13 != uVar6) {
      uVar17 = (ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800);
      lVar7 = *(longlong *)(lVar11 + 8 + (ulonglong)(uVar13 >> 0xb) * 8);
      uVar3 = *(undefined8 *)(lVar7 + 0x10 + uVar17 * 0x18);
      puVar1 = (undefined8 *)(lVar7 + uVar17 * 0x18);
      uVar8 = *puVar1;
      uVar9 = puVar1[1];
      uVar14 = uVar13;
      uVar18 = uVar13;
      while (uVar18 != uVar5) {
        uVar18 = uVar18 - 1;
        uVar16 = uVar18 & 0x7ff;
        cVar15 = render_item_less_compare(uVar3,*(undefined8 *)
                                      (*(longlong *)(lVar12 + 8 + (ulonglong)(uVar18 >> 0xb) * 8) +
                                       0x10 + (ulonglong)uVar16 * 0x18));
        if (cVar15 == '\0') break;
        lVar7 = *(longlong *)(lVar12 + 8 + (ulonglong)(uVar18 >> 0xb) * 8);
        puVar1 = (undefined8 *)(lVar7 + (ulonglong)uVar16 * 0x18);
        uVar10 = puVar1[1];
        uVar4 = *(undefined8 *)(lVar7 + 0x10 + (ulonglong)uVar16 * 0x18);
        lVar7 = *(longlong *)(lVar12 + 8 + (ulonglong)(uVar14 >> 0xb) * 8);
        uVar17 = (ulonglong)(uVar14 + (uVar14 >> 0xb) * -0x800);
        puVar2 = (undefined8 *)(lVar7 + uVar17 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar10;
        *(undefined8 *)(lVar7 + 0x10 + uVar17 * 0x18) = uVar4;
        uVar14 = uVar14 - 1;
      }
      uVar17 = (ulonglong)(uVar14 + (uVar14 >> 0xb) * -0x800);
      lVar7 = *(longlong *)(lVar12 + 8 + (ulonglong)(uVar14 >> 0xb) * 8);
      puVar1 = (undefined8 *)(lVar7 + uVar17 * 0x18);
      *puVar1 = uVar8;
      puVar1[1] = uVar9;
      *(undefined8 *)(lVar7 + 0x10 + uVar17 * 0x18) = uVar3;
    }
  }
  return;
}




// Function: FUN_1800f9840
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f9840 @ 0x1800f9840 */

void FUN_1800f9840(undefined1 (*param_1) [16],longlong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  char cVar19;
  ulonglong uVar20;
  uint uVar21;
  uint uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined1 local_88 [16];
  
  local_88 = *param_1;
  uVar22 = local_88._8_4_;
  uVar7 = *(uint *)(param_2 + 8);
  if (uVar22 != uVar7) {
    uVar16 = local_88._0_8_;
    uVar23 = local_88._0_4_;
    uVar24 = local_88._4_4_;
    while( true ) {
      auVar17 = local_88;
      lVar14 = CONCAT44(uVar24,uVar23);
      uVar1 = uVar22 - 1;
      uVar20 = (ulonglong)(uVar22 + (uVar22 >> 0xb) * -0x800);
      lVar8 = *(longlong *)(uVar16 + 8 + (ulonglong)(uVar22 >> 0xb) * 8);
      uVar5 = *(undefined8 *)(lVar8 + 0x10 + uVar20 * 0x18);
      puVar2 = (undefined8 *)(lVar8 + uVar20 * 0x18);
      uVar12 = *puVar2;
      uVar13 = puVar2[1];
      cVar19 = render_item_less_compare(uVar5,*(undefined8 *)
                                    (*(longlong *)(lVar14 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
                                     0x10 + (ulonglong)(uVar1 + (uVar1 >> 0xb) * -0x800) * 0x18));
      uVar15 = uVar22;
      while (cVar19 != '\0') {
        uVar21 = uVar1 - 1;
        uVar20 = (ulonglong)(uVar1 + (uVar1 >> 0xb) * -0x800);
        lVar8 = *(longlong *)(lVar14 + 8 + (ulonglong)(uVar1 >> 0xb) * 8);
        puVar3 = (undefined4 *)(lVar8 + uVar20 * 0x18);
        uVar9 = puVar3[1];
        uVar10 = puVar3[2];
        uVar11 = puVar3[3];
        uVar6 = *(undefined8 *)(lVar8 + 0x10 + uVar20 * 0x18);
        uVar20 = (ulonglong)(uVar15 + (uVar15 >> 0xb) * -0x800);
        lVar8 = *(longlong *)(CONCAT44(uVar24,uVar23) + 8 + (ulonglong)(uVar15 >> 0xb) * 8);
        puVar4 = (undefined4 *)(lVar8 + uVar20 * 0x18);
        *puVar4 = *puVar3;
        puVar4[1] = uVar9;
        puVar4[2] = uVar10;
        puVar4[3] = uVar11;
        *(undefined8 *)(lVar8 + 0x10 + uVar20 * 0x18) = uVar6;
        cVar19 = render_item_less_compare(uVar5,*(undefined8 *)
                                      (*(longlong *)(lVar14 + 8 + (ulonglong)(uVar21 >> 0xb) * 8) +
                                       0x10 + (ulonglong)(uVar21 + (uVar21 >> 0xb) * -0x800) * 0x18)
                              );
        uVar15 = uVar15 - 1;
        uVar1 = uVar21;
      }
      uVar22 = uVar22 + 1;
      local_88._8_4_ = uVar22;
      auVar18 = local_88;
      uVar20 = (ulonglong)(uVar15 + (uVar15 >> 0xb) * -0x800);
      lVar8 = *(longlong *)(CONCAT44(uVar24,uVar23) + 8 + (ulonglong)(uVar15 >> 0xb) * 8);
      puVar2 = (undefined8 *)(lVar8 + uVar20 * 0x18);
      *puVar2 = uVar12;
      puVar2[1] = uVar13;
      *(undefined8 *)(lVar8 + 0x10 + uVar20 * 0x18) = uVar5;
      if (uVar22 == uVar7) break;
      local_88._0_4_ = auVar17._0_4_;
      local_88._4_4_ = auVar17._4_4_;
      uVar23 = local_88._0_4_;
      uVar24 = local_88._4_4_;
      local_88 = auVar18;
    }
  }
  return;
}




// Function: FUN_1800f9a00
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f9a00 @ 0x1800f9a00 */

void FUN_1800f9a00(longlong *param_1,longlong param_2)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  char cVar11;
  uint uVar12;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar4 = *(uint *)(param_2 + 8);
  uVar5 = *(uint *)(param_1 + 1);
  if (uVar5 != uVar4) {
    lVar8 = *param_1;
    lVar7 = *param_1;
    uVar9 = *(uint *)(param_1 + 1);
    while (uVar9 = uVar9 + 1, uVar9 != uVar4) {
      puVar1 = (undefined4 *)
               (*(longlong *)(lVar7 + 8 + (ulonglong)(uVar9 >> 0xb) * 8) +
               (ulonglong)(uVar9 + (uVar9 >> 0xb) * -0x800) * 0x10);
      local_38 = *puVar1;
      uStack_34 = puVar1[1];
      uStack_30 = puVar1[2];
      uStack_2c = puVar1[3];
      uVar10 = uVar9;
      uVar12 = uVar9;
      while (uVar12 != uVar5) {
        uVar12 = uVar12 - 1;
        cVar11 = compare_uint_greater(&local_38,
                               *(longlong *)(lVar8 + 8 + (ulonglong)(uVar12 >> 0xb) * 8) +
                               (ulonglong)(uVar12 & 0x7ff) * 0x10);
        if (cVar11 == '\0') break;
        puVar2 = (undefined8 *)
                 (*(longlong *)(lVar8 + 8 + (ulonglong)(uVar12 >> 0xb) * 8) +
                 (ulonglong)(uVar12 & 0x7ff) * 0x10);
        uVar6 = puVar2[1];
        puVar3 = (undefined8 *)
                 (*(longlong *)(lVar8 + 8 + (ulonglong)(uVar10 >> 0xb) * 8) +
                 (ulonglong)(uVar10 + (uVar10 >> 0xb) * -0x800) * 0x10);
        *puVar3 = *puVar2;
        puVar3[1] = uVar6;
        uVar10 = uVar10 - 1;
      }
      puVar1 = (undefined4 *)
               (*(longlong *)(lVar8 + 8 + (ulonglong)(uVar10 >> 0xb) * 8) +
               (ulonglong)(uVar10 + (uVar10 >> 0xb) * -0x800) * 0x10);
      *puVar1 = local_38;
      puVar1[1] = uStack_34;
      puVar1[2] = uStack_30;
      puVar1[3] = uStack_2c;
    }
  }
  return;
}




// Function: FUN_1800f9b80
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f9b80 @ 0x1800f9b80 */

void FUN_1800f9b80(longlong *param_1,longlong param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  
  lVar7 = *param_1;
  uStack_2c = *(undefined4 *)((longlong)param_1 + 0xc);
  uVar4 = *(uint *)(param_2 + 8);
  uVar9 = (int)*param_1;
  uVar10 = *(undefined4 *)((longlong)param_1 + 4);
  for (uVar13 = *(uint *)(param_1 + 1); uVar13 != uVar4; uVar13 = uVar13 + 1) {
    lVar6 = CONCAT44(uVar10,uVar9);
    uVar1 = uVar13 - 1;
    puVar2 = (undefined8 *)
             (*(longlong *)(lVar7 + 8 + (ulonglong)(uVar13 >> 0xb) * 8) +
             (ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800) * 0x10);
    local_48 = *puVar2;
    uStack_40 = puVar2[1];
    local_38 = uVar9;
    uStack_34 = uVar10;
    uStack_30 = uVar13;
    local_28 = uVar9;
    uStack_24 = uVar10;
    uStack_20 = uVar13;
    uStack_1c = uStack_2c;
    cVar11 = compare_uint_greater(&local_48,
                           (ulonglong)(uVar1 + (uVar1 >> 0xb) * -0x800) * 0x10 +
                           *(longlong *)(lVar6 + 8 + (ulonglong)(uVar1 >> 0xb) * 8));
    uVar8 = uVar13;
    while (cVar11 != '\0') {
      uVar12 = uVar1 - 1;
      puVar2 = (undefined8 *)
               (*(longlong *)(lVar6 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
               (ulonglong)(uVar1 + (uVar1 >> 0xb) * -0x800) * 0x10);
      uVar5 = puVar2[1];
      puVar3 = (undefined8 *)
               (*(longlong *)(CONCAT44(uVar10,uVar9) + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
               (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 0x10);
      *puVar3 = *puVar2;
      puVar3[1] = uVar5;
      cVar11 = compare_uint_greater(&local_48,
                             (ulonglong)(uVar12 + (uVar12 >> 0xb) * -0x800) * 0x10 +
                             *(longlong *)(lVar6 + 8 + (ulonglong)(uVar12 >> 0xb) * 8));
      uVar8 = uVar8 - 1;
      uVar1 = uVar12;
    }
    puVar2 = (undefined8 *)
             (*(longlong *)(CONCAT44(uVar10,uVar9) + 8 + (ulonglong)(uVar8 >> 0xb) * 8) +
             (ulonglong)(uVar8 + (uVar8 >> 0xb) * -0x800) * 0x10);
    *puVar2 = local_48;
    puVar2[1] = uStack_40;
    uVar9 = local_38;
    uVar10 = uStack_34;
  }
  return;
}




// Function: FUN_1800f9d10
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f9d10 @ 0x1800f9d10 */

void FUN_1800f9d10(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 1, puVar3 != param_2) {
      uVar2 = *puVar3;
      puVar5 = puVar3;
      puVar6 = puVar3;
      while (puVar5 != param_1) {
        puVar1 = puVar5 + -1;
        puVar5 = puVar5 + -1;
        cVar4 = node_priority_less(uVar2,*puVar1);
        if (cVar4 == '\0') break;
        *puVar6 = *puVar5;
        puVar6 = puVar6 + -1;
      }
      *puVar6 = uVar2;
    }
  }
  return;
}




// Function: FUN_1800f9db0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f9db0 @ 0x1800f9db0 */

void FUN_1800f9db0(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  ulonglong *puVar13;
  uint uVar14;
  bool bVar15;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar4 = *(uint *)(param_2 + 8);
  if (uVar3 != uVar4) {
    lVar10 = *param_1;
    lVar9 = *param_1;
    uVar11 = *(uint *)(param_1 + 1);
    while (uVar11 = uVar11 + 1, uVar11 != uVar4) {
      puVar13 = (ulonglong *)
                (*(longlong *)(lVar9 + 8 + (ulonglong)(uVar11 >> 0xb) * 8) +
                (ulonglong)(uVar11 + (uVar11 >> 0xb) * -0x800) * 0x10);
      uVar6 = *puVar13;
      plVar7 = (longlong *)puVar13[1];
      uVar12 = uVar11;
      uVar14 = uVar11;
      while (uVar14 != uVar3) {
        uVar14 = uVar14 - 1;
        puVar13 = (ulonglong *)
                  (*(longlong *)(lVar10 + 8 + (ulonglong)(uVar14 >> 0xb) * 8) +
                  (ulonglong)(uVar14 & 0x7ff) * 0x10);
        uVar5 = *puVar13;
        bVar15 = uVar6 < uVar5;
        if (uVar6 == uVar5) {
          bVar15 = *(int *)(*(longlong *)(*(longlong *)puVar13[1] + 0x18) + 0x184) <
                   *(int *)(*(longlong *)(*plVar7 + 0x18) + 0x184);
        }
        if (!bVar15) break;
        puVar1 = (undefined8 *)
                 (*(longlong *)(lVar10 + 8 + (ulonglong)(uVar14 >> 0xb) * 8) +
                 (ulonglong)(uVar14 & 0x7ff) * 0x10);
        uVar8 = puVar1[1];
        puVar2 = (undefined8 *)
                 (*(longlong *)(lVar10 + 8 + (ulonglong)(uVar12 >> 0xb) * 8) +
                 (ulonglong)(uVar12 + (uVar12 >> 0xb) * -0x800) * 0x10);
        *puVar2 = *puVar1;
        puVar2[1] = uVar8;
        uVar12 = uVar12 - 1;
      }
      puVar13 = (ulonglong *)
                (*(longlong *)(lVar10 + 8 + (ulonglong)(uVar12 >> 0xb) * 8) +
                (ulonglong)(uVar12 + (uVar12 >> 0xb) * -0x800) * 0x10);
      *puVar13 = uVar6;
      puVar13[1] = (ulonglong)plVar7;
    }
  }
  return;
}




// Function: FUN_1800f9f60
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f9f60 @ 0x1800f9f60 */

void FUN_1800f9f60(int param_1,int param_2,undefined8 *param_3)

{
  longlong lVar1;
  
  for (lVar1 = (longlong)param_1; lVar1 < param_2; lVar1 = lVar1 + 1) {
    FUN_180337a20(*(undefined8 *)(*(longlong *)*param_3 + lVar1 * 8),*(undefined8 *)param_3[1]);
  }
  return;
}




// Function: FUN_1800f9ff0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800f9ff0 @ 0x1800f9ff0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1800f9ff0(longlong *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong *plVar4;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  
  plVar4 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3,0xfffffffffffffffe);
  local_res18 = plVar4;
  concurrent_task_base_init(plVar4);
  *plVar4 = (longlong)rglGPU_present_loop_task::vftable;
  *(undefined1 *)(plVar4 + 0x19) = 1;
  lVar1 = *param_1;
  local_res10 = (longlong **)plVar4;
  (**(code **)(*plVar4 + 0x28))(plVar4);
  local_res10 = *(longlong ***)(lVar1 + 0x10);
  *(longlong **)(lVar1 + 0x10) = plVar4;
  if (local_res10 != (longlong **)0x0) {
    (**(code **)((longlong)*local_res10 + 0x38))();
  }
  *(undefined4 *)(*param_1 + 8) = 1;
  plVar4 = *(longlong **)(DAT_180d91dd0 + 0x1870);
  if (DAT_180d06b89 == '\0') {
    _DAT_00000018 = *(int *)(DAT_180d91d18 + 0x12d0) + 1;
  }
  else {
    _DAT_00000018 = *(int *)(DAT_180d91d18 + 0x12d0);
    DAT_180d06b89 = '\0';
  }
  _DAT_00000010 = plVar4;
  (**(code **)(_DAT_00000000 + 0x18))(0);
  if (plVar4 != (longlong *)0x0) {
    (**(code **)(*plVar4 + 8))(plVar4);
  }
  puVar2 = *(undefined8 **)(*param_1 + 0x18);
  pcVar3 = *(code **)*puVar2;
  local_res10 = &local_res8;
  local_res8 = *(longlong **)(*param_1 + 0x10);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  (*pcVar3)(puVar2,&local_res8);
  return;
}




// Function: FUN_1800fa180
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800fa180 @ 0x1800fa180 */

TypeDescriptor * FUN_1800fa180(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  void *pvVar1;
  
  if (param_3 == 3) {
    return &<lambda_55ad85d0c27dd78d206147c9a2d81a20>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      pvVar1 = (void *)param_2[1];
      param_1->pVFTable = (void *)*param_2;
      param_1->spare = pvVar1;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: paged24_pair_qsort
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged24_pair_qsort @ 0x1800fa1c0 */

void paged24_pair_qsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong *puVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong *puVar18;
  ulonglong *puVar19;
  int iVar20;
  ulonglong uVar21;
  bool bVar22;
  uint uStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  longlong lStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  ulonglong uStack_50;
  
  lVar17 = (longlong)(int)param_2[1];
  uVar21 = (ulonglong)(int)param_1[1];
  lVar11 = lVar17 - uVar21;
  do {
    if ((lVar11 < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        local_88 = *param_2;
        lStack_80 = param_2[1];
        local_68 = (undefined4)*param_1;
        uStack_64 = *(undefined4 *)((longlong)param_1 + 4);
        uStack_60 = (undefined4)param_1[1];
        uStack_5c = *(undefined4 *)((longlong)param_1 + 0xc);
        local_78 = local_88;
        lStack_70 = lStack_80;
        paged24_pair_heapsort(&local_68,&local_78,&local_88);
      }
      return;
    }
    uVar16 = (int)lVar17 - 1;
    uVar14 = uVar16 >> 0xb;
    puVar12 = (ulonglong *)
              (*(longlong *)(*param_2 + 8 + (ulonglong)uVar14 * 8) +
              (ulonglong)(uVar16 + uVar14 * -0x800) * 0x18);
    iVar20 = (int)uVar21;
    uVar14 = (int)(((longlong)(int)lVar17 - (longlong)iVar20) / 2) + iVar20;
    uVar16 = uVar14 >> 0xb;
    puVar1 = (ulonglong *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar16 * 8) +
             (ulonglong)(uVar14 + uVar16 * -0x800) * 0x18);
    uVar21 = uVar21 >> 0xb & 0x1fffff;
    uVar13 = (ulonglong)(uint)(iVar20 + (int)uVar21 * -0x800);
    lVar17 = *(longlong *)(*param_1 + 8 + uVar21 * 8);
    uVar21 = *puVar1;
    puVar18 = (ulonglong *)(lVar17 + uVar13 * 0x18);
    uVar13 = *(ulonglong *)(lVar17 + uVar13 * 0x18);
    bVar22 = uVar13 < uVar21;
    if (uVar13 == uVar21) {
      bVar22 = puVar18[1] < puVar1[1];
    }
    uVar15 = *puVar12;
    if (bVar22) {
      bVar22 = uVar21 < uVar15;
      if (uVar21 == uVar15) {
        bVar22 = puVar1[1] < puVar12[1];
      }
      puVar19 = puVar1;
      if (!bVar22) {
        bVar22 = uVar13 < uVar15;
        if (uVar13 == uVar15) {
          bVar22 = puVar18[1] < puVar12[1];
        }
LAB_1800fa309:
        puVar19 = puVar18;
        if (bVar22) {
          puVar19 = puVar12;
        }
      }
    }
    else {
      bVar22 = uVar13 < uVar15;
      if (uVar13 == uVar15) {
        bVar22 = puVar18[1] < puVar12[1];
      }
      puVar19 = puVar18;
      if (!bVar22) {
        bVar22 = uVar21 < uVar15;
        puVar18 = puVar1;
        if (uVar21 == uVar15) {
          bVar22 = puVar1[1] < puVar12[1];
        }
        goto LAB_1800fa309;
      }
    }
    local_58 = *puVar19;
    uStack_50 = puVar19[1];
    lVar10 = *param_1;
    lVar11 = *param_1;
    uStack_b0 = *(uint *)(param_1 + 1);
    uVar6 = *(undefined4 *)((longlong)param_1 + 0xc);
    lVar17 = *param_2;
    uVar21 = param_2[1] & 0xffffffff;
    while( true ) {
      while( true ) {
        uVar14 = uStack_b0 >> 0xb;
        uVar15 = (ulonglong)(uStack_b0 + uVar14 * -0x800);
        lVar5 = *(longlong *)(lVar11 + 8 + (ulonglong)uVar14 * 8);
        uVar13 = *(ulonglong *)(lVar5 + uVar15 * 0x18);
        bVar22 = uVar13 < local_58;
        if (uVar13 == local_58) {
          bVar22 = *(ulonglong *)(lVar5 + 8 + uVar15 * 0x18) < uStack_50;
        }
        if (!bVar22) break;
        uStack_b0 = uStack_b0 + 1;
      }
      do {
        uVar16 = (int)uVar21 - 1;
        uVar21 = (ulonglong)uVar16;
        puVar12 = (ulonglong *)
                  (*(longlong *)(lVar17 + 8 + (ulonglong)(uVar16 >> 0xb) * 8) +
                  (ulonglong)(uVar16 + (uVar16 >> 0xb) * -0x800) * 0x18);
        uVar13 = *puVar12;
        bVar22 = local_58 < uVar13;
        if (local_58 == uVar13) {
          bVar22 = uStack_50 < puVar12[1];
        }
      } while (bVar22);
      if ((int)uVar16 <= (int)uStack_b0) break;
      uVar13 = (ulonglong)(uStack_b0 + uVar14 * -0x800);
      uStack_b0 = uStack_b0 + 1;
      puVar2 = (undefined8 *)
               (*(longlong *)(lVar17 + 8 + (ulonglong)(uVar16 >> 0xb) * 8) +
               (ulonglong)(uVar16 + (uVar16 >> 0xb) * -0x800) * 0x18);
      lVar5 = *(longlong *)(lVar11 + 8 + (ulonglong)uVar14 * 8);
      uVar7 = puVar2[1];
      puVar3 = (undefined8 *)(lVar5 + uVar13 * 0x18);
      uVar8 = *puVar3;
      uVar9 = puVar3[1];
      uVar4 = *(undefined8 *)(lVar5 + 0x10 + uVar13 * 0x18);
      puVar3 = (undefined8 *)(lVar5 + uVar13 * 0x18);
      *puVar3 = *puVar2;
      puVar3[1] = uVar7;
      *(undefined8 *)(lVar5 + 0x10 + uVar13 * 0x18) = puVar2[2];
      *puVar2 = uVar8;
      puVar2[1] = uVar9;
      puVar2[2] = uVar4;
    }
    local_a8 = *param_2;
    lStack_a0 = param_2[1];
    param_3 = param_3 + -1;
    lVar17 = CONCAT44(uVar6,uStack_b0);
    local_98 = lVar10;
    lStack_90 = lVar17;
    paged24_pair_qsort(&local_98,&local_a8,param_3);
    uVar21 = (ulonglong)(int)param_1[1];
    *param_2 = lVar10;
    param_2[1] = lVar17;
    lVar17 = (longlong)(int)param_2[1];
    lVar11 = lVar17 - uVar21;
  } while( true );
}




// Function: paged24_pair_insertion_sort
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged24_pair_insertion_sort @ 0x1800fa4f0 */

void paged24_pair_insertion_sort(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  ulonglong *puVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  uint uVar18;
  bool bVar19;
  
  uVar5 = *(uint *)(param_1 + 1);
  uVar6 = *(uint *)(param_2 + 8);
  if (uVar5 != uVar6) {
    lVar11 = *param_1;
    lVar10 = *param_1;
    uVar12 = *(uint *)(param_1 + 1);
    while (uVar12 = uVar12 + 1, uVar12 != uVar6) {
      lVar7 = *(longlong *)(lVar10 + 8 + (ulonglong)(uVar12 >> 0xb) * 8);
      uVar15 = (ulonglong)(uVar12 + (uVar12 >> 0xb) * -0x800);
      uVar3 = *(undefined8 *)(lVar7 + 0x10 + uVar15 * 0x18);
      puVar14 = (ulonglong *)(lVar7 + uVar15 * 0x18);
      uVar15 = *puVar14;
      uVar8 = puVar14[1];
      uVar13 = uVar12;
      uVar18 = uVar12;
      while (uVar18 != uVar5) {
        uVar18 = uVar18 - 1;
        uVar17 = (ulonglong)(uVar18 & 0x7ff);
        puVar14 = (ulonglong *)
                  (*(longlong *)(lVar11 + 8 + (ulonglong)(uVar18 >> 0xb) * 8) + uVar17 * 0x18);
        uVar16 = *puVar14;
        bVar19 = uVar15 < uVar16;
        if (uVar15 == uVar16) {
          bVar19 = uVar8 < puVar14[1];
        }
        if (!bVar19) break;
        lVar7 = *(longlong *)(lVar11 + 8 + (ulonglong)(uVar18 >> 0xb) * 8);
        puVar1 = (undefined8 *)(lVar7 + uVar17 * 0x18);
        uVar9 = puVar1[1];
        uVar4 = *(undefined8 *)(lVar7 + 0x10 + uVar17 * 0x18);
        lVar7 = *(longlong *)(lVar11 + 8 + (ulonglong)(uVar13 >> 0xb) * 8);
        uVar16 = (ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800);
        puVar2 = (undefined8 *)(lVar7 + uVar16 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar9;
        *(undefined8 *)(lVar7 + 0x10 + uVar16 * 0x18) = uVar4;
        uVar13 = uVar13 - 1;
      }
      uVar16 = (ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800);
      lVar7 = *(longlong *)(lVar11 + 8 + (ulonglong)(uVar13 >> 0xb) * 8);
      puVar14 = (ulonglong *)(lVar7 + uVar16 * 0x18);
      *puVar14 = uVar15;
      puVar14[1] = uVar8;
      *(undefined8 *)(lVar7 + 0x10 + uVar16 * 0x18) = uVar3;
    }
  }
  return;
}




// Function: paged24_comp_qsort
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged24_comp_qsort @ 0x1800fa680 */

void paged24_comp_qsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  char cVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  longlong local_b8;
  longlong lStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  longlong lStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  lVar10 = (longlong)(int)param_2[1];
  uVar3 = *(uint *)(param_1 + 1);
  lVar11 = (longlong)(int)uVar3;
  lVar5 = lVar10 - lVar11;
  do {
    if ((lVar5 < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        local_88 = *param_2;
        lStack_80 = param_2[1];
        local_68 = (undefined4)*param_1;
        uStack_64 = *(undefined4 *)((longlong)param_1 + 4);
        uStack_60 = (undefined4)param_1[1];
        uStack_5c = *(undefined4 *)((longlong)param_1 + 0xc);
        local_78 = local_88;
        lStack_70 = lStack_80;
        paged24_comp_heapsort(&local_68,&local_78,&local_88);
      }
      return;
    }
    uVar9 = (int)lVar10 - 1;
    uVar6 = uVar9 >> 0xb;
    puVar1 = (undefined8 *)
             (*(longlong *)(*param_2 + 8 + (ulonglong)uVar6 * 8) +
             (ulonglong)(uVar9 + uVar6 * -0x800) * 0x18);
    uVar6 = (int)(((int)lVar10 - lVar11) / 2) + uVar3;
    uVar9 = uVar6 >> 0xb;
    puVar7 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar9 * 8) +
             (ulonglong)(uVar6 + uVar9 * -0x800) * 0x18);
    puVar2 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)(uVar3 >> 0xb) * 8) +
             (ulonglong)(uVar3 + (uVar3 >> 0xb) * -0x800) * 0x18);
    cVar4 = render_item_less_compare(puVar2[2],puVar7[2]);
    if (cVar4 == '\0') {
      cVar4 = render_item_less_compare(puVar2[2],puVar1[2]);
      puVar8 = puVar2;
      if (cVar4 == '\0') {
        cVar4 = render_item_less_compare(puVar7[2],puVar1[2]);
        goto LAB_1800fa798;
      }
    }
    else {
      cVar4 = render_item_less_compare(puVar7[2],puVar1[2]);
      puVar8 = puVar7;
      if (cVar4 == '\0') {
        cVar4 = render_item_less_compare(puVar2[2],puVar1[2]);
        puVar7 = puVar2;
LAB_1800fa798:
        puVar8 = puVar7;
        if (cVar4 != '\0') {
          puVar8 = puVar1;
        }
      }
    }
    local_58 = *puVar8;
    uStack_50 = puVar8[1];
    local_48 = puVar8[2];
    local_d8 = (undefined4)*param_2;
    uStack_d4 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_d0 = (undefined4)param_2[1];
    uStack_cc = *(undefined4 *)((longlong)param_2 + 0xc);
    local_c8 = (undefined4)*param_1;
    uStack_c4 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_c0 = (undefined4)param_1[1];
    uStack_bc = *(undefined4 *)((longlong)param_1 + 0xc);
    paged24_comp_partition(&local_b8,&local_c8,&local_d8,&local_58);
    lVar5 = lStack_b0;
    lVar10 = local_b8;
    local_a8 = (undefined4)*param_2;
    uStack_a4 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_a0 = (undefined4)param_2[1];
    uStack_9c = *(undefined4 *)((longlong)param_2 + 0xc);
    param_3 = param_3 + -1;
    local_98 = local_b8;
    lStack_90 = lStack_b0;
    paged24_comp_qsort(&local_98,&local_a8,param_3,render_item_less_compare);
    *param_2 = lVar10;
    param_2[1] = lVar5;
    lVar10 = (longlong)(int)param_2[1];
    lVar5 = lVar10 - lVar11;
  } while( true );
}




// Function: paged16_comp_qsort
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged16_comp_qsort @ 0x1800fa8c0 */

void paged16_comp_qsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  char cVar11;
  ulonglong uVar12;
  uint uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  uint uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  longlong local_78;
  longlong lStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  iVar2 = (int)param_1[1];
  lVar20 = (longlong)(int)param_2[1];
  lVar19 = lVar20 - iVar2;
  do {
    if ((lVar19 < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        local_88 = *param_2;
        lStack_80 = param_2[1];
        local_68 = (undefined4)*param_1;
        uStack_64 = *(undefined4 *)((longlong)param_1 + 4);
        uStack_60 = (undefined4)param_1[1];
        uStack_5c = *(undefined4 *)((longlong)param_1 + 0xc);
        local_78 = local_88;
        lStack_70 = lStack_80;
        paged16_comp_heapsort(&local_68,&local_78,&local_88);
      }
      return;
    }
    uVar18 = (int)lVar20 - 1;
    uVar13 = uVar18 >> 0xb;
    puVar17 = (undefined8 *)
              (*(longlong *)(*param_2 + 8 + (ulonglong)uVar13 * 8) +
              (ulonglong)(uVar18 + uVar13 * -0x800) * 0x10);
    uVar13 = (int)(((longlong)(int)lVar20 - (longlong)iVar2) / 2) + iVar2;
    uVar18 = uVar13 >> 0xb;
    puVar14 = (undefined8 *)
              (*(longlong *)(*param_1 + 8 + (ulonglong)uVar18 * 8) +
              (ulonglong)(uVar13 + uVar18 * -0x800) * 0x10);
    uVar12 = (ulonglong)(longlong)iVar2 >> 0xb & 0x1fffff;
    puVar16 = (undefined8 *)
              (*(longlong *)(*param_1 + 8 + uVar12 * 8) +
              (ulonglong)(uint)(iVar2 + (int)uVar12 * -0x800) * 0x10);
    cVar11 = compare_uint_greater(puVar16,puVar14);
    if (cVar11 == '\0') {
      cVar11 = compare_uint_greater(puVar16,puVar17);
      puVar15 = puVar16;
      if (cVar11 == '\0') {
        cVar11 = compare_uint_greater(puVar14,puVar17);
        goto LAB_1800fa9e7;
      }
    }
    else {
      cVar11 = compare_uint_greater(puVar14,puVar17);
      puVar15 = puVar14;
      if (cVar11 == '\0') {
        cVar11 = compare_uint_greater(puVar16,puVar17);
        puVar14 = puVar16;
LAB_1800fa9e7:
        puVar15 = puVar14;
        if (cVar11 != '\0') {
          puVar15 = puVar17;
        }
      }
    }
    local_b8 = *puVar15;
    uStack_b0 = puVar15[1];
    lVar20 = *param_2;
    lStack_a0 = param_2[1];
    lVar10 = *param_1;
    lVar19 = *param_1;
    uStack_c0 = *(uint *)(param_1 + 1);
    uVar4 = *(undefined4 *)((longlong)param_1 + 0xc);
    uVar13 = (uint)lStack_a0;
    local_a8 = lVar20;
    while( true ) {
      while( true ) {
        uVar18 = uStack_c0 >> 0xb;
        cVar11 = compare_uint_greater(*(longlong *)(lVar19 + 8 + (ulonglong)uVar18 * 8) +
                               (ulonglong)(uStack_c0 + uVar18 * -0x800) * 0x10,&local_b8);
        if (cVar11 == '\0') break;
        uStack_c0 = uStack_c0 + 1;
      }
      uVar13 = uVar13 - 1;
      cVar11 = compare_uint_greater(&local_b8,
                             (ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800) * 0x10 +
                             *(longlong *)(lVar20 + 8 + (ulonglong)(uVar13 >> 0xb) * 8));
      while (cVar11 != '\0') {
        uVar13 = uVar13 - 1;
        cVar11 = compare_uint_greater(&local_b8,
                               (ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800) * 0x10 +
                               *(longlong *)(lVar20 + 8 + (ulonglong)(uVar13 >> 0xb) * 8));
      }
      if ((int)uVar13 <= (int)uStack_c0) break;
      uVar12 = (ulonglong)(uStack_c0 + uVar18 * -0x800);
      puVar16 = (undefined8 *)
                ((ulonglong)(uVar13 + (uVar13 >> 0xb) * -0x800) * 0x10 +
                *(longlong *)(lVar20 + 8 + (ulonglong)(uVar13 >> 0xb) * 8));
      lVar3 = *(longlong *)(lVar19 + 8 + (ulonglong)uVar18 * 8);
      uStack_c0 = uStack_c0 + 1;
      uVar5 = *(undefined4 *)((longlong)puVar16 + 4);
      uVar6 = *(undefined4 *)(puVar16 + 1);
      uVar7 = *(undefined4 *)((longlong)puVar16 + 0xc);
      puVar14 = (undefined8 *)(lVar3 + uVar12 * 0x10);
      uVar8 = *puVar14;
      uVar9 = puVar14[1];
      puVar1 = (undefined4 *)(lVar3 + uVar12 * 0x10);
      *puVar1 = *(undefined4 *)puVar16;
      puVar1[1] = uVar5;
      puVar1[2] = uVar6;
      puVar1[3] = uVar7;
      *puVar16 = uVar8;
      puVar16[1] = uVar9;
    }
    lVar20 = CONCAT44(uVar4,uStack_c0);
    param_3 = param_3 + -1;
    local_a8 = *param_2;
    lStack_a0 = param_2[1];
    local_98 = lVar10;
    lStack_90 = lVar20;
    paged16_comp_qsort(&local_98,&local_a8,param_3,compare_uint_greater);
    *param_2 = lVar10;
    param_2[1] = lVar20;
    lVar20 = (longlong)(int)param_2[1];
    lVar19 = lVar20 - iVar2;
  } while( true );
}




// Function: array8_comp_qsort
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* array8_comp_qsort @ 0x1800fabf0 */

void array8_comp_qsort(undefined8 *param_1,undefined8 *param_2,longlong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  
  uVar4 = (longlong)param_2 - (longlong)param_1;
  do {
    if (((longlong)(uVar4 & 0xfffffffffffffff8) < 0xe1) || (param_3 < 1)) {
      if (param_3 != 0) {
        return;
      }
      array8_heapsort(param_1,param_2,param_2);
      return;
    }
    puVar6 = param_2 + -1;
    lVar5 = (longlong)param_2 - (longlong)param_1 >> 3;
    if (lVar5 < 0) {
      lVar5 = lVar5 + 1;
    }
    puVar7 = param_1 + (lVar5 >> 1);
    cVar3 = node_priority_less(*param_1,param_1[lVar5 >> 1]);
    if (cVar3 == '\0') {
      cVar3 = node_priority_less(*param_1,*puVar6);
      puVar8 = param_1;
      if (cVar3 == '\0') {
        cVar3 = node_priority_less(*puVar7,*puVar6);
        goto LAB_1800faca1;
      }
    }
    else {
      cVar3 = node_priority_less(*puVar7,*puVar6);
      puVar8 = puVar7;
      if (cVar3 == '\0') {
        cVar3 = node_priority_less(*param_1,*puVar6);
        puVar7 = param_1;
LAB_1800faca1:
        puVar8 = puVar7;
        if (cVar3 != '\0') {
          puVar8 = puVar6;
        }
      }
    }
    uVar1 = *puVar8;
    puVar6 = param_2;
    puVar7 = param_1;
    while( true ) {
      while (cVar3 = node_priority_less(*puVar7,uVar1), cVar3 != '\0') {
        puVar7 = puVar7 + 1;
      }
      cVar3 = node_priority_less(uVar1,puVar6[-1]);
      puVar8 = puVar6;
      while (puVar6 = puVar8 + -1, cVar3 != '\0') {
        cVar3 = node_priority_less(uVar1,puVar8[-2]);
        puVar8 = puVar6;
      }
      if (puVar6 <= puVar7) break;
      uVar2 = *puVar7;
      *puVar7 = *puVar6;
      puVar7 = puVar7 + 1;
      *puVar6 = uVar2;
    }
    param_3 = param_3 + -1;
    array8_comp_qsort(puVar7,param_2,param_3,node_priority_less);
    uVar4 = (longlong)puVar7 - (longlong)param_1;
    param_2 = puVar7;
  } while( true );
}




// Function: paged16_objfield_qsort
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged16_objfield_qsort @ 0x1800fad70 */

void paged16_objfield_qsort(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  uint uVar8;
  ulonglong *puVar9;
  uint uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  longlong lVar13;
  bool bVar14;
  ulonglong local_c8;
  ulonglong uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong local_98;
  longlong lStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  longlong lStack_70;
  longlong local_68;
  longlong lStack_60;
  longlong local_58;
  longlong lStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  lVar12 = (longlong)(int)param_2[1];
  uVar1 = *(uint *)(param_1 + 1);
  lVar13 = (longlong)(int)uVar1;
  lVar5 = lVar12 - lVar13;
  do {
    if ((lVar5 < 0x1d) || (param_3 < 1)) {
      if (param_3 == 0) {
        local_68 = *param_2;
        lStack_60 = param_2[1];
        local_48 = (undefined4)*param_1;
        uStack_44 = *(undefined4 *)((longlong)param_1 + 4);
        uStack_40 = (undefined4)param_1[1];
        uStack_3c = *(undefined4 *)((longlong)param_1 + 0xc);
        local_58 = local_68;
        lStack_50 = lStack_60;
        paged16_objfield_heapsort(&local_48,&local_58,&local_68,param_4);
      }
      return;
    }
    uVar10 = (int)lVar12 - 1;
    uVar8 = uVar10 >> 0xb;
    puVar11 = (ulonglong *)
              (*(longlong *)(*param_2 + 8 + (ulonglong)uVar8 * 8) +
              (ulonglong)(uVar10 + uVar8 * -0x800) * 0x10);
    uVar8 = (int)(((int)lVar12 - lVar13) / 2) + uVar1;
    uVar10 = uVar8 >> 0xb;
    puVar6 = (ulonglong *)
             ((ulonglong)(uVar8 + uVar10 * -0x800) * 0x10 +
             *(longlong *)(*param_1 + 8 + (ulonglong)uVar10 * 8));
    uVar2 = *puVar6;
    puVar9 = (ulonglong *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
             (ulonglong)(uVar1 + (uVar1 >> 0xb) * -0x800) * 0x10);
    uVar3 = *puVar9;
    bVar14 = uVar3 < uVar2;
    if (uVar3 == uVar2) {
      bVar14 = *(int *)(*(longlong *)(*(longlong *)puVar6[1] + 0x18) + 0x184) <
               *(int *)(*(longlong *)(*(longlong *)puVar9[1] + 0x18) + 0x184);
    }
    uVar4 = *puVar11;
    if (bVar14) {
      bVar14 = uVar2 < uVar4;
      if (uVar2 == uVar4) {
        bVar14 = *(int *)(*(longlong *)(*(longlong *)puVar11[1] + 0x18) + 0x184) <
                 *(int *)(*(longlong *)(*(longlong *)puVar6[1] + 0x18) + 0x184);
      }
      puVar7 = puVar6;
      if (!bVar14) {
        bVar14 = uVar3 < uVar4;
        if (uVar3 == uVar4) {
          bVar14 = *(int *)(*(longlong *)(*(longlong *)puVar11[1] + 0x18) + 0x184) <
                   *(int *)(*(longlong *)(*(longlong *)puVar9[1] + 0x18) + 0x184);
        }
LAB_1800faf5e:
        puVar7 = puVar9;
        if (bVar14) {
          puVar7 = puVar11;
        }
      }
    }
    else {
      bVar14 = uVar3 < uVar4;
      if (uVar3 == uVar4) {
        bVar14 = *(int *)(*(longlong *)(*(longlong *)puVar11[1] + 0x18) + 0x184) <
                 *(int *)(*(longlong *)(*(longlong *)puVar9[1] + 0x18) + 0x184);
      }
      puVar7 = puVar9;
      if (!bVar14) {
        bVar14 = uVar2 < uVar4;
        puVar9 = puVar6;
        if (uVar2 == uVar4) {
          bVar14 = *(int *)(*(longlong *)(*(longlong *)puVar11[1] + 0x18) + 0x184) <
                   *(int *)(*(longlong *)(*(longlong *)puVar6[1] + 0x18) + 0x184);
        }
        goto LAB_1800faf5e;
      }
    }
    local_c8 = *puVar7;
    uStack_c0 = puVar7[1];
    local_b8 = (undefined4)*param_2;
    uStack_b4 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_b0 = (undefined4)param_2[1];
    uStack_ac = *(undefined4 *)((longlong)param_2 + 0xc);
    local_a8 = (undefined4)*param_1;
    uStack_a4 = *(undefined4 *)((longlong)param_1 + 4);
    uStack_a0 = (undefined4)param_1[1];
    uStack_9c = *(undefined4 *)((longlong)param_1 + 0xc);
    paged16_objfield_partition(&local_98,&local_a8,&local_b8,&local_c8);
    lVar5 = lStack_90;
    lVar12 = local_98;
    local_88 = (undefined4)*param_2;
    uStack_84 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_80 = (undefined4)param_2[1];
    uStack_7c = *(undefined4 *)((longlong)param_2 + 0xc);
    param_3 = param_3 + -1;
    local_78 = local_98;
    lStack_70 = lStack_90;
    paged16_objfield_qsort(&local_78,&local_88,param_3,param_4);
    *param_2 = lVar12;
    param_2[1] = lVar5;
    lVar12 = (longlong)(int)param_2[1];
    lVar5 = lVar12 - lVar13;
  } while( true );
}




// Function: paged24_pair_heapsort
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged24_pair_heapsort @ 0x1800fb070 */

void paged24_pair_heapsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 uVar10;
  uint uVar11;
  ulonglong uVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  bool bVar19;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  lVar9 = *param_1;
  lVar3 = param_1[1];
  lVar16 = (longlong)(int)param_2[1] - (longlong)(int)lVar3;
  if (1 < lVar16) {
    lVar15 = (lVar16 + -2 >> 1) + 1;
    do {
      lVar15 = lVar15 + -1;
      uVar17 = (int)lVar15 + (int)lVar3;
      uVar13 = uVar17 >> 0xb;
      uVar12 = (ulonglong)(uVar17 + uVar13 * -0x800);
      lVar6 = *(longlong *)(lVar9 + 8 + (ulonglong)uVar13 * 8);
      puVar1 = (undefined8 *)(lVar6 + uVar12 * 0x18);
      local_78 = *puVar1;
      uStack_70 = puVar1[1];
      local_68 = *(undefined8 *)(lVar6 + 0x10 + uVar12 * 0x18);
      local_a8 = *param_1;
      lStack_a0 = param_1[1];
      paged24_pair_sift_down(&local_a8,lVar15,lVar16,lVar15,&local_78);
    } while (lVar15 != 0);
  }
  lVar9 = *param_2;
  uVar13 = *(uint *)(param_2 + 1);
  lStack_a0 = param_2[1];
  iVar5 = *(int *)(param_3 + 8);
  local_a8 = lVar9;
  if ((int)uVar13 < iVar5) {
    uVar17 = *(uint *)(param_1 + 1);
    lVar15 = *param_1;
    lVar3 = (ulonglong)(uVar17 >> 0xb) * 8;
    lVar16 = (ulonglong)(uVar17 - (uVar17 & 0xfffff800)) * 0x18;
    do {
      lVar6 = *(longlong *)(lVar3 + 8 + lVar15);
      uVar18 = uVar13 >> 0xb;
      uVar14 = (ulonglong)(uVar13 + uVar18 * -0x800);
      lVar7 = *(longlong *)(lVar9 + 8 + (ulonglong)uVar18 * 8);
      uVar12 = *(ulonglong *)(lVar7 + uVar14 * 0x18);
      uVar8 = *(ulonglong *)(lVar6 + lVar16);
      bVar19 = uVar12 < uVar8;
      if (uVar12 == uVar8) {
        bVar19 = *(ulonglong *)(lVar7 + uVar14 * 0x18 + 8) < *(ulonglong *)(lVar6 + 8 + lVar16);
      }
      if (bVar19) {
        lVar6 = *(longlong *)(lVar9 + 8 + (ulonglong)uVar18 * 8);
        uVar12 = (ulonglong)(uVar13 + uVar18 * -0x800);
        lVar7 = *(longlong *)(lVar3 + 8 + lVar15);
        puVar1 = (undefined8 *)(lVar6 + uVar12 * 0x18);
        local_60 = *puVar1;
        uStack_58 = puVar1[1];
        local_50 = *(undefined8 *)(lVar6 + 0x10 + uVar12 * 0x18);
        lVar6 = *(longlong *)(lVar9 + 8 + (ulonglong)uVar18 * 8);
        puVar1 = (undefined8 *)(lVar7 + lVar16);
        uVar10 = puVar1[1];
        uVar4 = *(undefined8 *)(lVar7 + 0x10 + lVar16);
        uVar12 = (ulonglong)(uVar13 + uVar18 * -0x800);
        lVar7 = param_2[1];
        puVar2 = (undefined8 *)(lVar6 + uVar12 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar10;
        local_98 = *param_1;
        lStack_90 = param_1[1];
        *(undefined8 *)(lVar6 + 0x10 + uVar12 * 0x18) = uVar4;
        paged24_pair_sift_down(&local_98,0,(longlong)(int)lVar7 - (longlong)(int)uVar17,0,&local_60);
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < iVar5);
  }
  lVar9 = *param_2;
  uVar13 = *(uint *)(param_2 + 1);
  lStack_90 = param_2[1];
  lVar3 = param_1[1];
  if (1 < (longlong)(int)uVar13 - (longlong)(int)lVar3) {
    lVar16 = *param_1;
    uVar17 = (uint)param_1[1];
    uVar12 = (ulonglong)(uVar17 + (uVar17 >> 0xb) * -0x800);
    local_98 = lVar9;
    do {
      uVar18 = uVar13 - 1;
      uVar11 = uVar18 & 0x7ff;
      lVar15 = *(longlong *)(lVar9 + 8 + (ulonglong)(uVar18 >> 0xb) * 8);
      puVar1 = (undefined8 *)(lVar15 + (ulonglong)uVar11 * 0x18);
      local_48 = *puVar1;
      uStack_40 = puVar1[1];
      local_38 = *(undefined8 *)(lVar15 + 0x10 + (ulonglong)uVar11 * 0x18);
      lVar15 = *(longlong *)(lVar16 + (ulonglong)(uVar17 >> 0xb) * 8 + 8);
      lVar6 = *(longlong *)(lVar9 + 8 + (ulonglong)(uVar18 >> 0xb) * 8);
      puVar1 = (undefined8 *)(lVar15 + uVar12 * 0x18);
      uVar10 = puVar1[1];
      uVar4 = *(undefined8 *)(lVar15 + 0x10 + uVar12 * 0x18);
      puVar2 = (undefined8 *)(lVar6 + (ulonglong)uVar11 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar10;
      local_88 = *param_1;
      lStack_80 = param_1[1];
      *(undefined8 *)(lVar6 + 0x10 + (ulonglong)uVar11 * 0x18) = uVar4;
      paged24_pair_sift_down(&local_88,0,((longlong)(int)uVar13 - (longlong)(int)uVar17) + -1,0,&local_48);
      uVar13 = uVar18;
    } while (1 < (longlong)(int)uVar18 - (longlong)(int)lVar3);
  }
  return;
}




// Function: paged24_comp_heapsort
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged24_comp_heapsort @ 0x1800fb3b0 */

void paged24_comp_heapsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 uVar8;
  char cVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  uint uVar13;
  longlong lVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  longlong local_b8;
  longlong lStack_b0;
  longlong local_a8;
  longlong lStack_a0;
  longlong local_98;
  longlong lStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  lVar7 = *param_1;
  lVar3 = param_1[1];
  lVar16 = (longlong)(int)param_2[1] - (longlong)(int)lVar3;
  if (1 < lVar16) {
    lVar14 = (lVar16 + -2 >> 1) + 1;
    do {
      lVar14 = lVar14 + -1;
      uVar17 = (int)lVar14 + (int)lVar3;
      uVar13 = uVar17 >> 0xb;
      uVar11 = (ulonglong)(uVar17 + uVar13 * -0x800);
      lVar6 = *(longlong *)(lVar7 + 8 + (ulonglong)uVar13 * 8);
      puVar1 = (undefined8 *)(lVar6 + uVar11 * 0x18);
      local_88 = *puVar1;
      uStack_80 = puVar1[1];
      local_78 = *(undefined8 *)(lVar6 + 0x10 + uVar11 * 0x18);
      local_b8 = *param_1;
      lStack_b0 = param_1[1];
      paged24_comp_sift_down(&local_b8,lVar14,lVar16,lVar14,&local_88);
    } while (lVar14 != 0);
  }
  lVar7 = *param_2;
  lStack_b0 = param_2[1];
  uVar13 = (uint)lStack_b0;
  iVar5 = *(int *)(param_3 + 8);
  local_b8 = lVar7;
  if ((int)uVar13 < iVar5) {
    uVar17 = *(uint *)(param_1 + 1);
    lVar16 = *param_1;
    lVar3 = (ulonglong)(uVar17 >> 0xb) * 8;
    uVar11 = (ulonglong)(uVar17 - (uVar17 & 0xfffff800));
    do {
      uVar15 = uVar13 >> 0xb;
      cVar9 = render_item_less_compare(*(undefined8 *)
                             (*(longlong *)(lVar7 + 8 + (ulonglong)uVar15 * 8) + 0x10 +
                             (ulonglong)(uVar13 + uVar15 * -0x800) * 0x18),
                            *(undefined8 *)
                             (*(longlong *)(lVar3 + 8 + lVar16) + 0x10 + uVar11 * 0x18));
      if (cVar9 != '\0') {
        lVar16 = *(longlong *)(lVar7 + 8 + (ulonglong)uVar15 * 8);
        uVar12 = (ulonglong)(uVar13 + uVar15 * -0x800);
        puVar1 = (undefined8 *)(lVar16 + uVar12 * 0x18);
        local_70 = *puVar1;
        uStack_68 = puVar1[1];
        local_60 = *(undefined8 *)(lVar16 + 0x10 + uVar12 * 0x18);
        lVar16 = *(longlong *)(lVar3 + 8 + *param_1);
        lVar14 = *(longlong *)(lVar7 + 8 + (ulonglong)uVar15 * 8);
        puVar1 = (undefined8 *)(lVar16 + uVar11 * 0x18);
        uVar8 = puVar1[1];
        uVar4 = *(undefined8 *)(lVar16 + 0x10 + uVar11 * 0x18);
        uVar12 = (ulonglong)(uVar13 + uVar15 * -0x800);
        puVar2 = (undefined8 *)(lVar14 + uVar12 * 0x18);
        *puVar2 = *puVar1;
        puVar2[1] = uVar8;
        local_a8 = *param_1;
        lStack_a0 = param_1[1];
        *(undefined8 *)(lVar14 + 0x10 + uVar12 * 0x18) = uVar4;
        paged24_comp_sift_down(&local_a8,0,(longlong)(int)param_2[1] - (longlong)(int)uVar17,0,&local_70);
      }
      lVar16 = *param_1;
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < iVar5);
  }
  lVar7 = *param_2;
  uVar13 = *(uint *)(param_2 + 1);
  lStack_a0 = param_2[1];
  lVar3 = param_1[1];
  if (1 < (longlong)(int)uVar13 - (longlong)(int)lVar3) {
    lVar16 = *param_1;
    uVar17 = (uint)param_1[1];
    uVar11 = (ulonglong)(uVar17 + (uVar17 >> 0xb) * -0x800);
    local_a8 = lVar7;
    do {
      uVar15 = uVar13 - 1;
      uVar10 = uVar15 & 0x7ff;
      lVar14 = *(longlong *)(lVar7 + 8 + (ulonglong)(uVar15 >> 0xb) * 8);
      puVar1 = (undefined8 *)(lVar14 + (ulonglong)uVar10 * 0x18);
      local_58 = *puVar1;
      uStack_50 = puVar1[1];
      local_48 = *(undefined8 *)(lVar14 + 0x10 + (ulonglong)uVar10 * 0x18);
      lVar14 = *(longlong *)(lVar16 + (ulonglong)(uVar17 >> 0xb) * 8 + 8);
      lVar6 = *(longlong *)(lVar7 + 8 + (ulonglong)(uVar15 >> 0xb) * 8);
      puVar1 = (undefined8 *)(lVar14 + uVar11 * 0x18);
      uVar8 = puVar1[1];
      uVar4 = *(undefined8 *)(lVar14 + 0x10 + uVar11 * 0x18);
      puVar2 = (undefined8 *)(lVar6 + (ulonglong)uVar10 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      local_98 = *param_1;
      lStack_90 = param_1[1];
      *(undefined8 *)(lVar6 + 0x10 + (ulonglong)uVar10 * 0x18) = uVar4;
      paged24_comp_sift_down(&local_98,0,((longlong)(int)uVar13 - (longlong)(int)uVar17) + -1,0,&local_58);
      uVar13 = uVar15;
    } while (1 < (longlong)(int)uVar15 - (longlong)(int)lVar3);
  }
  return;
}




// Function: paged16_comp_heapsort
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged16_comp_heapsort @ 0x1800fb700 */

void paged16_comp_heapsort(longlong *param_1,longlong *param_2,longlong param_3)

{
  uint uVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong local_98;
  longlong lStack_90;
  longlong local_88;
  longlong lStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  longlong local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  longlong local_48;
  longlong lStack_40;
  
  lVar6 = *param_1;
  iVar5 = (int)param_1[1];
  lStack_90 = param_1[1];
  lVar12 = (longlong)(int)param_2[1] - (longlong)iVar5;
  local_98 = lVar6;
  if (1 < lVar12) {
    lVar11 = (lVar12 + -2 >> 1) + 1;
    do {
      local_88 = *param_1;
      lStack_80 = param_1[1];
      lVar11 = lVar11 + -1;
      uVar10 = (int)lVar11 + iVar5;
      uVar9 = uVar10 >> 0xb;
      plVar2 = (longlong *)
               (*(longlong *)(lVar6 + 8 + (ulonglong)uVar9 * 8) +
               (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
      local_98 = *plVar2;
      lStack_90 = plVar2[1];
      paged16_comp_sift_down(&local_88,lVar11,lVar12,lVar11,&local_98);
    } while (lVar11 != 0);
  }
  lVar6 = *param_2;
  lStack_80 = param_2[1];
  uVar9 = (uint)lStack_80;
  iVar5 = *(int *)(param_3 + 8);
  local_88 = lVar6;
  if ((int)uVar9 < iVar5) {
    uVar10 = *(uint *)(param_1 + 1);
    lVar11 = *param_1;
    lVar13 = (ulonglong)(uVar10 - (uVar10 & 0xfffff800)) * 0x10;
    lVar12 = (ulonglong)(uVar10 >> 0xb) * 8;
    do {
      uVar10 = uVar9 >> 0xb;
      cVar8 = compare_uint_greater(*(longlong *)(lVar6 + 8 + (ulonglong)uVar10 * 8) +
                            (ulonglong)(uVar9 + uVar10 * -0x800) * 0x10,
                            *(longlong *)(lVar12 + 8 + lVar11) + lVar13);
      if (cVar8 != '\0') {
        puVar3 = (undefined8 *)
                 (*(longlong *)(lVar6 + 8 + (ulonglong)uVar10 * 8) +
                 (ulonglong)(uVar9 + uVar10 * -0x800) * 0x10);
        local_78 = *puVar3;
        uStack_70 = puVar3[1];
        puVar3 = (undefined8 *)(*(longlong *)(lVar12 + 8 + *param_1) + lVar13);
        uVar7 = puVar3[1];
        puVar4 = (undefined8 *)
                 (*(longlong *)(lVar6 + 8 + (ulonglong)uVar10 * 8) +
                 (ulonglong)(uVar9 + uVar10 * -0x800) * 0x10);
        *puVar4 = *puVar3;
        puVar4[1] = uVar7;
        local_68 = *param_1;
        lStack_60 = param_1[1];
        paged16_comp_sift_down(&local_68,0,(longlong)(int)param_2[1] - (longlong)(int)param_1[1],0,&local_78)
        ;
      }
      lVar11 = *param_1;
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < iVar5);
  }
  lVar6 = *param_2;
  uVar9 = *(uint *)(param_2 + 1);
  lStack_60 = param_2[1];
  lVar12 = param_1[1];
  if (1 < (longlong)(int)uVar9 - (longlong)(int)lVar12) {
    lVar11 = *param_1;
    uVar10 = (uint)param_1[1];
    local_68 = lVar6;
    do {
      uVar1 = uVar9 - 1;
      puVar3 = (undefined8 *)
               (*(longlong *)(lVar6 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
               (ulonglong)(uVar1 & 0x7ff) * 0x10);
      local_58 = *puVar3;
      uStack_50 = puVar3[1];
      puVar3 = (undefined8 *)
               (*(longlong *)(lVar11 + (ulonglong)(uVar10 >> 0xb) * 8 + 8) +
               (ulonglong)(uVar10 + (uVar10 >> 0xb) * -0x800) * 0x10);
      uVar7 = puVar3[1];
      puVar4 = (undefined8 *)
               (*(longlong *)(lVar6 + 8 + (ulonglong)(uVar1 >> 0xb) * 8) +
               (ulonglong)(uVar1 & 0x7ff) * 0x10);
      *puVar4 = *puVar3;
      puVar4[1] = uVar7;
      local_48 = *param_1;
      lStack_40 = param_1[1];
      paged16_comp_sift_down(&local_48,0,((longlong)(int)uVar9 - (longlong)(int)uVar10) + -1,0,&local_58);
      uVar9 = uVar1;
    } while (1 < (longlong)(int)uVar1 - (longlong)(int)lVar12);
  }
  return;
}




// Function: array8_heapsort
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* array8_heapsort @ 0x1800fb9f0 */

void array8_heapsort(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  bool bVar11;
  
  lVar9 = (longlong)param_2 - (longlong)param_1 >> 3;
  if (1 < lVar9) {
    lVar3 = (lVar9 + -2 >> 1) + 1;
    lVar6 = lVar3 * 2 + 2;
    do {
      uVar1 = param_1[lVar3 + -1];
      lVar3 = lVar3 + -1;
      lVar6 = lVar6 + -2;
      lVar4 = lVar3;
      for (lVar5 = lVar6; lVar5 < lVar9; lVar5 = lVar5 * 2 + 2) {
        cVar2 = node_priority_less(param_1[lVar5],param_1[lVar5 + -1]);
        if (cVar2 != '\0') {
          lVar5 = lVar5 + -1;
        }
        param_1[lVar4] = param_1[lVar5];
        lVar4 = lVar5;
      }
      if (lVar5 == lVar9) {
        param_1[lVar4] = param_1[lVar5 + -1];
        lVar4 = lVar5 + -1;
      }
      while (lVar3 < lVar4) {
        lVar5 = lVar4 + -1 >> 1;
        cVar2 = node_priority_less(param_1[lVar5],uVar1);
        if (cVar2 == '\0') break;
        param_1[lVar4] = param_1[lVar5];
        lVar4 = lVar5;
      }
      param_1[lVar4] = uVar1;
    } while (lVar3 != 0);
  }
  uVar7 = 0;
  uVar8 = (ulonglong)((longlong)param_3 + (7 - (longlong)param_2)) >> 3;
  if (param_3 < param_2) {
    uVar8 = uVar7;
  }
  puVar10 = param_2;
  if (uVar8 != 0) {
    do {
      lVar6 = 0;
      cVar2 = node_priority_less(*puVar10,*param_1);
      if (cVar2 != '\0') {
        uVar1 = *puVar10;
        lVar3 = 2;
        *puVar10 = *param_1;
        bVar11 = lVar9 == 2;
        lVar4 = lVar6;
        if (2 < lVar9) {
          do {
            cVar2 = node_priority_less(param_1[lVar3],param_1[lVar3 + -1]);
            lVar6 = lVar3;
            if (cVar2 != '\0') {
              lVar6 = lVar3 + -1;
            }
            param_1[lVar4] = param_1[lVar6];
            lVar3 = lVar6 * 2 + 2;
            bVar11 = lVar3 == lVar9;
            lVar4 = lVar6;
          } while (lVar3 < lVar9);
        }
        if (bVar11) {
          param_1[lVar6] = param_1[lVar3 + -1];
          lVar6 = lVar3 + -1;
        }
        while (0 < lVar6) {
          lVar3 = lVar6 + -1 >> 1;
          cVar2 = node_priority_less(param_1[lVar3],uVar1);
          if (cVar2 == '\0') break;
          param_1[lVar6] = param_1[lVar3];
          lVar6 = lVar3;
        }
        param_1[lVar6] = uVar1;
      }
      puVar10 = puVar10 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar8);
  }
  if (1 < lVar9) {
    param_2 = param_2 + -1;
    do {
      lVar6 = 0;
      uVar1 = *param_2;
      lVar3 = 2;
      lVar9 = lVar9 + -1;
      *param_2 = *param_1;
      bVar11 = lVar9 == 2;
      lVar4 = lVar6;
      if (2 < lVar9) {
        do {
          cVar2 = node_priority_less(param_1[lVar3],param_1[lVar3 + -1]);
          lVar6 = lVar3;
          if (cVar2 != '\0') {
            lVar6 = lVar3 + -1;
          }
          param_1[lVar4] = param_1[lVar6];
          lVar3 = lVar6 * 2 + 2;
          bVar11 = lVar3 == lVar9;
          lVar4 = lVar6;
        } while (lVar3 < lVar9);
      }
      if (bVar11) {
        param_1[lVar6] = param_1[lVar3 + -1];
        lVar6 = lVar3 + -1;
      }
      while (0 < lVar6) {
        lVar9 = lVar6 + -1 >> 1;
        cVar2 = node_priority_less(param_1[lVar9],uVar1);
        if (cVar2 == '\0') break;
        param_1[lVar6] = param_1[lVar9];
        lVar6 = lVar9;
      }
      param_2 = param_2 + -1;
      param_1[lVar6] = uVar1;
      lVar9 = (8 - (longlong)param_1) + (longlong)param_2 >> 3;
    } while (1 < lVar9);
  }
  return;
}




// Function: paged16_objfield_heapsort
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged16_objfield_heapsort @ 0x1800fbca0 */

void paged16_objfield_heapsort(longlong *param_1,longlong *param_2,longlong param_3,undefined1 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  ulonglong uVar13;
  longlong lVar14;
  uint uVar15;
  bool bVar16;
  longlong lVar17;
  longlong lVar18;
  longlong local_88;
  longlong lStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  uint uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  longlong local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  longlong local_38;
  longlong lStack_30;
  
  lVar8 = *param_1;
  iVar4 = (int)param_1[1];
  lStack_80 = param_1[1];
  lVar12 = (longlong)(int)param_2[1] - (longlong)iVar4;
  local_88 = lVar8;
  if (1 < lVar12) {
    lVar14 = (lVar12 + -2 >> 1) + 1;
    do {
      local_78 = (undefined4)*param_1;
      uStack_74 = *(undefined4 *)((longlong)param_1 + 4);
      uStack_70 = (uint)param_1[1];
      uStack_6c = *(undefined4 *)((longlong)param_1 + 0xc);
      lVar14 = lVar14 + -1;
      uVar10 = (int)lVar14 + iVar4;
      uVar9 = uVar10 >> 0xb;
      plVar1 = (longlong *)
               (*(longlong *)(lVar8 + 8 + (ulonglong)uVar9 * 8) +
               (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
      local_88 = *plVar1;
      lStack_80 = plVar1[1];
      paged16_objfield_sift_down(&local_78,lVar14,lVar12,lVar14,&local_88,param_4);
    } while (lVar14 != 0);
  }
  local_78 = (undefined4)*param_2;
  uStack_74 = *(undefined4 *)((longlong)param_2 + 4);
  lVar8 = *param_2;
  uVar9 = *(uint *)(param_2 + 1);
  uStack_6c = *(undefined4 *)((longlong)param_2 + 0xc);
  iVar4 = *(int *)(param_3 + 8);
  uStack_70 = uVar9;
  if ((int)uVar9 < iVar4) {
    uVar10 = *(uint *)(param_1 + 1);
    lVar14 = *param_1;
    uVar13 = (ulonglong)(uVar10 - (uVar10 & 0xfffff800));
    lVar12 = (ulonglong)(uVar10 >> 0xb) * 8;
    do {
      lVar17 = *(longlong *)(lVar12 + 8 + lVar14);
      uVar15 = uVar9 >> 0xb;
      puVar11 = (ulonglong *)
                ((ulonglong)(uVar9 + uVar15 * -0x800) * 0x10 +
                *(longlong *)(lVar8 + 8 + (ulonglong)uVar15 * 8));
      uVar5 = *puVar11;
      uVar6 = *(ulonglong *)(lVar17 + uVar13 * 0x10);
      bVar16 = uVar5 < uVar6;
      if (uVar5 == uVar6) {
        bVar16 = *(int *)(*(longlong *)(**(longlong **)(lVar17 + 8 + uVar13 * 0x10) + 0x18) + 0x184)
                 < *(int *)(*(longlong *)(*(longlong *)puVar11[1] + 0x18) + 0x184);
      }
      if (bVar16) {
        lVar17 = param_2[1];
        puVar2 = (undefined8 *)
                 (*(longlong *)(lVar8 + 8 + (ulonglong)uVar15 * 8) +
                 (ulonglong)(uVar9 + uVar15 * -0x800) * 0x10);
        local_68 = *puVar2;
        uStack_60 = puVar2[1];
        puVar2 = (undefined8 *)(*(longlong *)(lVar12 + 8 + lVar14) + uVar13 * 0x10);
        uVar7 = puVar2[1];
        puVar3 = (undefined8 *)
                 (*(longlong *)(lVar8 + 8 + (ulonglong)uVar15 * 8) +
                 (ulonglong)(uVar9 + uVar15 * -0x800) * 0x10);
        *puVar3 = *puVar2;
        puVar3[1] = uVar7;
        local_58 = *param_1;
        lStack_50 = param_1[1];
        paged16_objfield_sift_down(&local_58,0,(longlong)(int)lVar17 - (longlong)(int)uVar10,0,&local_68,param_4)
        ;
        lVar14 = *param_1;
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < iVar4);
  }
  lVar8 = *param_2;
  uVar9 = *(uint *)(param_2 + 1);
  lStack_50 = param_2[1];
  lVar12 = param_1[1];
  if (1 < (longlong)(int)uVar9 - (longlong)(int)lVar12) {
    lVar17 = *param_1;
    lVar18 = param_1[1];
    uVar10 = (uint)lVar18;
    lVar14 = lVar17 + (ulonglong)(uVar10 >> 0xb) * 8;
    local_58 = lVar8;
    do {
      uVar15 = uVar9 - 1;
      puVar2 = (undefined8 *)
               (*(longlong *)(lVar8 + 8 + (ulonglong)(uVar15 >> 0xb) * 8) +
               (ulonglong)(uVar15 & 0x7ff) * 0x10);
      local_48 = *puVar2;
      uStack_40 = puVar2[1];
      puVar2 = (undefined8 *)
               (*(longlong *)(lVar14 + 8) + (ulonglong)(uVar10 + (uVar10 >> 0xb) * -0x800) * 0x10);
      uVar7 = puVar2[1];
      puVar3 = (undefined8 *)
               (*(longlong *)(lVar8 + 8 + (ulonglong)(uVar15 >> 0xb) * 8) +
               (ulonglong)(uVar15 & 0x7ff) * 0x10);
      *puVar3 = *puVar2;
      puVar3[1] = uVar7;
      local_38 = lVar17;
      lStack_30 = lVar18;
      paged16_objfield_sift_down(&local_38,0,((longlong)(int)uVar9 - (longlong)(int)uVar10) + -1,0,&local_48,
                    param_4);
      uVar9 = uVar15;
    } while (1 < (longlong)(int)uVar15 - (longlong)(int)lVar12);
  }
  return;
}




// Function: paged24_comp_partition
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged24_comp_partition @ 0x1800fbfb0 */

longlong * paged24_comp_partition(longlong *param_1,longlong *param_2,longlong *param_3,longlong param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  lVar4 = *param_2;
  uVar12 = *(uint *)(param_2 + 1);
  lVar5 = *param_3;
  while( true ) {
    while( true ) {
      cVar10 = render_item_less_compare(*(undefined8 *)
                              (*(longlong *)(lVar4 + 8 + (ulonglong)(uVar12 >> 0xb) * 8) + 0x10 +
                              (ulonglong)(uVar12 + (uVar12 >> 0xb) * -0x800) * 0x18),
                             *(undefined8 *)(param_4 + 0x10));
      if (cVar10 == '\0') break;
      uVar12 = uVar12 + 1;
      *(uint *)(param_2 + 1) = uVar12;
    }
    *(int *)(param_3 + 1) = (int)param_3[1] + -1;
    uVar11 = *(uint *)(param_3 + 1);
    cVar10 = render_item_less_compare(*(undefined8 *)(param_4 + 0x10),
                           *(undefined8 *)
                            (*(longlong *)(lVar5 + 8 + (ulonglong)(uVar11 >> 0xb) * 8) + 0x10 +
                            (ulonglong)(uVar11 + (uVar11 >> 0xb) * -0x800) * 0x18));
    if (cVar10 != '\0') {
      do {
        uVar11 = uVar11 - 1;
        cVar10 = render_item_less_compare(*(undefined8 *)(param_4 + 0x10),
                               *(undefined8 *)
                                (*(longlong *)(lVar5 + 8 + (ulonglong)(uVar11 >> 0xb) * 8) + 0x10 +
                                (ulonglong)(uVar11 + (uVar11 >> 0xb) * -0x800) * 0x18));
      } while (cVar10 != '\0');
      uVar12 = *(uint *)(param_2 + 1);
      *(uint *)(param_3 + 1) = uVar11;
    }
    if ((int)uVar11 <= (int)uVar12) break;
    uVar11 = (uint)param_3[1] >> 0xb;
    puVar1 = (undefined8 *)
             (*(longlong *)(*param_3 + 8 + (ulonglong)uVar11 * 8) +
             (ulonglong)((uint)param_3[1] + uVar11 * -0x800) * 0x18);
    uVar11 = (uint)param_2[1] >> 0xb;
    uVar13 = (ulonglong)((uint)param_2[1] + uVar11 * -0x800);
    uVar12 = uVar12 + 1;
    *(uint *)(param_2 + 1) = uVar12;
    lVar6 = *(longlong *)(*param_2 + 8 + (ulonglong)uVar11 * 8);
    uVar7 = puVar1[1];
    puVar2 = (undefined8 *)(lVar6 + uVar13 * 0x18);
    uVar8 = *puVar2;
    uVar9 = puVar2[1];
    uVar3 = *(undefined8 *)(lVar6 + 0x10 + uVar13 * 0x18);
    puVar2 = (undefined8 *)(lVar6 + uVar13 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar7;
    *(undefined8 *)(lVar6 + 0x10 + uVar13 * 0x18) = puVar1[2];
    *puVar1 = uVar8;
    puVar1[1] = uVar9;
    puVar1[2] = uVar3;
  }
  lVar4 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar4;
  return param_1;
}




// Function: paged16_objfield_partition
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged16_objfield_partition @ 0x1800fc150 */

longlong * paged16_objfield_partition(longlong *param_1,longlong *param_2,longlong *param_3,ulonglong *param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined8 *puVar13;
  bool bVar14;
  
  lVar2 = *param_3;
  uVar3 = *param_4;
  lVar4 = *param_2;
  uVar12 = *(uint *)(param_2 + 1);
  while( true ) {
    while( true ) {
      uVar11 = (ulonglong)(uVar12 + (uVar12 >> 0xb) * -0x800);
      lVar5 = *(longlong *)(lVar4 + 8 + (ulonglong)(uVar12 >> 0xb) * 8);
      uVar10 = *(ulonglong *)(lVar5 + uVar11 * 0x10);
      bVar14 = uVar10 < uVar3;
      if (uVar10 == uVar3) {
        bVar14 = *(int *)(*(longlong *)(*(longlong *)param_4[1] + 0x18) + 0x184) <
                 *(int *)(*(longlong *)(**(longlong **)(lVar5 + 8 + uVar11 * 0x10) + 0x18) + 0x184);
      }
      if (!bVar14) break;
      uVar12 = uVar12 + 1;
      *(uint *)(param_2 + 1) = uVar12;
    }
    *(int *)(param_3 + 1) = (int)param_3[1] + -1;
    uVar12 = *(uint *)(param_3 + 1);
    while( true ) {
      uVar11 = (ulonglong)(uVar12 + (uVar12 >> 0xb) * -0x800);
      lVar5 = *(longlong *)(lVar2 + 8 + (ulonglong)(uVar12 >> 0xb) * 8);
      uVar10 = *(ulonglong *)(lVar5 + uVar11 * 0x10);
      bVar14 = uVar3 < uVar10;
      if (uVar3 == uVar10) {
        bVar14 = *(int *)(*(longlong *)(**(longlong **)(lVar5 + 8 + uVar11 * 0x10) + 0x18) + 0x184)
                 < *(int *)(*(longlong *)(*(longlong *)param_4[1] + 0x18) + 0x184);
      }
      if (!bVar14) break;
      uVar12 = uVar12 - 1;
      *(uint *)(param_3 + 1) = uVar12;
    }
    if ((int)uVar12 <= (int)param_2[1]) break;
    uVar12 = (uint)param_3[1] >> 0xb;
    puVar13 = (undefined8 *)
              (*(longlong *)(*param_3 + 8 + (ulonglong)uVar12 * 8) +
              (ulonglong)((uint)param_3[1] + uVar12 * -0x800) * 0x10);
    uVar12 = (uint)param_2[1] >> 0xb;
    lVar5 = *(longlong *)(*param_2 + 8 + (ulonglong)uVar12 * 8);
    uVar6 = *puVar13;
    uVar7 = puVar13[1];
    uVar10 = (ulonglong)((uint)param_2[1] + uVar12 * -0x800);
    uVar12 = (int)param_2[1] + 1;
    *(uint *)(param_2 + 1) = uVar12;
    puVar1 = (undefined8 *)(lVar5 + uVar10 * 0x10);
    uVar8 = *puVar1;
    uVar9 = puVar1[1];
    puVar1 = (undefined8 *)(lVar5 + uVar10 * 0x10);
    *puVar1 = uVar6;
    puVar1[1] = uVar7;
    *puVar13 = uVar8;
    puVar13[1] = uVar9;
  }
  lVar2 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = lVar2;
  return param_1;
}




// Function: paged24_pair_sift_down
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged24_pair_sift_down @ 0x1800fc2f0 */

void paged24_pair_sift_down(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  ulonglong *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  int iStack_20;
  
  lVar11 = param_4 * 2 + 2;
  if (lVar11 < param_3) {
    iVar7 = (int)param_1[1];
    lVar4 = *param_1;
    lVar16 = param_4;
    do {
      uVar12 = (int)lVar11 + iVar7 + -1;
      uVar10 = uVar12 >> 0xb;
      puVar9 = (ulonglong *)
               (*(longlong *)(lVar4 + 8 + (ulonglong)uVar10 * 8) +
               (ulonglong)(uVar12 + uVar10 * -0x800) * 0x18);
      uVar12 = (int)lVar11 + iVar7;
      uVar10 = uVar12 >> 0xb;
      uVar14 = (ulonglong)(uVar12 + uVar10 * -0x800);
      lVar5 = *(longlong *)(lVar4 + 8 + (ulonglong)uVar10 * 8);
      uVar15 = *(ulonglong *)(lVar5 + uVar14 * 0x18);
      uVar6 = *puVar9;
      bVar17 = uVar15 < uVar6;
      if (uVar15 == uVar6) {
        bVar17 = *(ulonglong *)(lVar5 + uVar14 * 0x18 + 8) < puVar9[1];
      }
      param_4 = lVar11 + -1;
      if (!bVar17) {
        param_4 = lVar11;
      }
      uVar12 = iVar7 + (int)param_4;
      lVar11 = param_4 * 2 + 2;
      uVar10 = uVar12 >> 0xb;
      uVar15 = (ulonglong)(uVar12 + uVar10 * -0x800);
      lVar5 = *(longlong *)(lVar4 + 8 + (ulonglong)uVar10 * 8);
      puVar1 = (undefined8 *)(lVar5 + uVar15 * 0x18);
      uVar8 = puVar1[1];
      uVar12 = iVar7 + (int)lVar16;
      uVar3 = *(undefined8 *)(lVar5 + 0x10 + uVar15 * 0x18);
      uVar10 = uVar12 >> 0xb;
      uVar15 = (ulonglong)(uVar12 + uVar10 * -0x800);
      lVar16 = *(longlong *)(lVar4 + 8 + (ulonglong)uVar10 * 8);
      puVar2 = (undefined8 *)(lVar16 + uVar15 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      *(undefined8 *)(lVar16 + 0x10 + uVar15 * 0x18) = uVar3;
      lVar16 = param_4;
    } while (lVar11 < param_3);
  }
  if (lVar11 == param_3) {
    uVar12 = (int)param_1[1] + -1 + (int)lVar11;
    uVar10 = uVar12 >> 0xb;
    uVar15 = (ulonglong)(uVar12 + uVar10 * -0x800);
    lVar4 = *(longlong *)(*param_1 + 8 + (ulonglong)uVar10 * 8);
    puVar1 = (undefined8 *)(lVar4 + uVar15 * 0x18);
    uVar8 = puVar1[1];
    uVar12 = (int)param_1[1] + (int)param_4;
    uVar3 = *(undefined8 *)(lVar4 + 0x10 + uVar15 * 0x18);
    param_4 = lVar11 + -1;
    uVar10 = uVar12 >> 0xb;
    uVar15 = (ulonglong)(uVar12 + uVar10 * -0x800);
    lVar11 = *(longlong *)(*param_1 + 8 + (ulonglong)uVar10 * 8);
    puVar2 = (undefined8 *)(lVar11 + uVar15 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    *(undefined8 *)(lVar11 + 0x10 + uVar15 * 0x18) = uVar3;
  }
  lVar11 = *param_1;
  iStack_20 = (int)param_1[1];
  while (iVar7 = (int)param_4, param_2 < param_4) {
    param_4 = param_4 + -1 >> 1;
    uVar10 = (int)param_4 + iStack_20;
    uVar12 = uVar10 & 0x7ff;
    uVar10 = uVar10 >> 0xb;
    puVar9 = (ulonglong *)
             (*(longlong *)(lVar11 + 8 + (ulonglong)uVar10 * 8) + (ulonglong)uVar12 * 0x18);
    uVar15 = *puVar9;
    bVar17 = uVar15 < *param_5;
    if (uVar15 == *param_5) {
      bVar17 = puVar9[1] < param_5[1];
    }
    if (!bVar17) break;
    lVar4 = *(longlong *)(lVar11 + 8 + (ulonglong)uVar10 * 8);
    uVar13 = iVar7 + iStack_20;
    puVar1 = (undefined8 *)(lVar4 + (ulonglong)uVar12 * 0x18);
    uVar8 = puVar1[1];
    uVar3 = *(undefined8 *)(lVar4 + 0x10 + (ulonglong)uVar12 * 0x18);
    uVar10 = uVar13 >> 0xb;
    uVar15 = (ulonglong)(uVar13 + uVar10 * -0x800);
    lVar4 = *(longlong *)(lVar11 + 8 + (ulonglong)uVar10 * 8);
    puVar2 = (undefined8 *)(lVar4 + uVar15 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    *(undefined8 *)(lVar4 + 0x10 + uVar15 * 0x18) = uVar3;
  }
  uVar6 = param_5[1];
  uVar12 = iVar7 + iStack_20;
  uVar15 = param_5[2];
  uVar10 = uVar12 >> 0xb;
  uVar14 = (ulonglong)(uVar12 + uVar10 * -0x800);
  lVar11 = *(longlong *)(lVar11 + 8 + (ulonglong)uVar10 * 8);
  puVar9 = (ulonglong *)(lVar11 + uVar14 * 0x18);
  *puVar9 = *param_5;
  puVar9[1] = uVar6;
  *(ulonglong *)(lVar11 + 0x10 + uVar14 * 0x18) = uVar15;
  return;
}




// Function: paged24_comp_sift_down
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged24_comp_sift_down @ 0x1800fc540 */

void paged24_comp_sift_down(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined8 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  
  lVar15 = param_4 * 2 + 2;
  if (lVar15 < param_3) {
    iVar5 = (int)param_1[1];
    lVar6 = *param_1;
    lVar16 = param_4;
    do {
      uVar18 = (int)lVar15 + iVar5 + -1;
      uVar19 = (int)lVar15 + iVar5;
      uVar14 = uVar18 >> 0xb;
      uVar13 = uVar19 >> 0xb;
      cVar12 = render_item_less_compare(*(undefined8 *)
                              (*(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8) + 0x10 +
                              (ulonglong)(uVar19 + uVar13 * -0x800) * 0x18),
                             *(undefined8 *)
                              (*(longlong *)(lVar6 + 8 + (ulonglong)uVar14 * 8) + 0x10 +
                              (ulonglong)(uVar18 + uVar14 * -0x800) * 0x18));
      param_4 = lVar15;
      if (cVar12 != '\0') {
        param_4 = lVar15 + -1;
      }
      uVar14 = iVar5 + (int)param_4;
      uVar13 = uVar14 >> 0xb;
      uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
      lVar15 = *(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8);
      puVar1 = (undefined4 *)(lVar15 + uVar17 * 0x18);
      uVar8 = puVar1[1];
      uVar9 = puVar1[2];
      uVar10 = puVar1[3];
      uVar14 = iVar5 + (int)lVar16;
      uVar4 = *(undefined8 *)(lVar15 + 0x10 + uVar17 * 0x18);
      lVar15 = param_4 * 2 + 2;
      uVar13 = uVar14 >> 0xb;
      uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
      lVar16 = *(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8);
      puVar2 = (undefined4 *)(lVar16 + uVar17 * 0x18);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      puVar2[2] = uVar9;
      puVar2[3] = uVar10;
      *(undefined8 *)(lVar16 + 0x10 + uVar17 * 0x18) = uVar4;
      lVar16 = param_4;
    } while (lVar15 < param_3);
  }
  if (lVar15 == param_3) {
    uVar14 = (int)param_1[1] + -1 + (int)lVar15;
    uVar13 = uVar14 >> 0xb;
    uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
    lVar6 = *(longlong *)(*param_1 + 8 + (ulonglong)uVar13 * 8);
    puVar1 = (undefined4 *)(lVar6 + uVar17 * 0x18);
    uVar8 = puVar1[1];
    uVar9 = puVar1[2];
    uVar10 = puVar1[3];
    uVar14 = (int)param_1[1] + (int)param_4;
    uVar4 = *(undefined8 *)(lVar6 + 0x10 + uVar17 * 0x18);
    param_4 = lVar15 + -1;
    uVar13 = uVar14 >> 0xb;
    uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
    lVar15 = *(longlong *)(*param_1 + 8 + (ulonglong)uVar13 * 8);
    puVar2 = (undefined4 *)(lVar15 + uVar17 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    *(undefined8 *)(lVar15 + 0x10 + uVar17 * 0x18) = uVar4;
  }
  lVar15 = *param_1;
  iVar5 = (int)param_1[1];
  while (iVar7 = (int)param_4, param_2 < param_4) {
    param_4 = param_4 + -1 >> 1;
    uVar14 = (int)param_4 + iVar5;
    uVar13 = uVar14 >> 0xb;
    uVar17 = (ulonglong)(uVar14 & 0x7ff);
    cVar12 = render_item_less_compare(*(undefined8 *)
                            (*(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8) + 0x10 +
                            uVar17 * 0x18),param_5[2]);
    if (cVar12 == '\0') break;
    lVar6 = *(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8);
    uVar14 = iVar7 + iVar5;
    puVar1 = (undefined4 *)(lVar6 + uVar17 * 0x18);
    uVar8 = puVar1[1];
    uVar9 = puVar1[2];
    uVar10 = puVar1[3];
    uVar4 = *(undefined8 *)(lVar6 + 0x10 + uVar17 * 0x18);
    uVar13 = uVar14 >> 0xb;
    uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
    lVar6 = *(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8);
    puVar2 = (undefined4 *)(lVar6 + uVar17 * 0x18);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
    *(undefined8 *)(lVar6 + 0x10 + uVar17 * 0x18) = uVar4;
  }
  uVar11 = param_5[1];
  uVar14 = iVar7 + iVar5;
  uVar4 = param_5[2];
  uVar13 = uVar14 >> 0xb;
  uVar17 = (ulonglong)(uVar14 + uVar13 * -0x800);
  lVar15 = *(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8);
  puVar3 = (undefined8 *)(lVar15 + uVar17 * 0x18);
  *puVar3 = *param_5;
  puVar3[1] = uVar11;
  *(undefined8 *)(lVar15 + 0x10 + uVar17 * 0x18) = uVar4;
  return;
}




// Function: paged16_comp_sift_down
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged16_comp_sift_down @ 0x1800fc790 */

void paged16_comp_sift_down(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  undefined8 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  char cVar12;
  uint uVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  uint uVar18;
  
  lVar15 = param_4 * 2 + 2;
  if (lVar15 < param_3) {
    lVar6 = *param_1;
    iVar5 = (int)param_1[1];
    lVar16 = param_4;
    do {
      uVar18 = iVar5 + (int)lVar15;
      uVar13 = uVar18 - 1 >> 0xb;
      cVar12 = compare_uint_greater(*(longlong *)(lVar6 + 8 + (ulonglong)(uVar18 >> 0xb) * 8) +
                             (ulonglong)(uVar18 + (uVar18 >> 0xb) * -0x800) * 0x10,
                             *(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8) +
                             (ulonglong)((uVar18 - 1) + uVar13 * -0x800) * 0x10);
      param_4 = lVar15;
      if (cVar12 != '\0') {
        param_4 = lVar15 + -1;
      }
      uVar18 = iVar5 + (int)param_4;
      uVar13 = uVar18 >> 0xb;
      uVar14 = iVar5 + (int)lVar16;
      lVar15 = param_4 * 2 + 2;
      puVar1 = (undefined4 *)
               (*(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8) +
               (ulonglong)(uVar18 + uVar13 * -0x800) * 0x10);
      uVar8 = puVar1[1];
      uVar9 = puVar1[2];
      uVar10 = puVar1[3];
      uVar13 = uVar14 >> 0xb;
      puVar2 = (undefined4 *)
               (*(longlong *)(lVar6 + 8 + (ulonglong)uVar13 * 8) +
               (ulonglong)(uVar14 + uVar13 * -0x800) * 0x10);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      puVar2[2] = uVar9;
      puVar2[3] = uVar10;
      lVar16 = param_4;
    } while (lVar15 < param_3);
  }
  if (lVar15 == param_3) {
    uVar18 = (int)param_1[1] + -1 + (int)lVar15;
    uVar13 = uVar18 >> 0xb;
    uVar14 = (int)param_1[1] + (int)param_4;
    param_4 = lVar15 + -1;
    puVar3 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar13 * 8) +
             (ulonglong)(uVar18 + uVar13 * -0x800) * 0x10);
    uVar11 = puVar3[1];
    uVar13 = uVar14 >> 0xb;
    puVar4 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar13 * 8) +
             (ulonglong)(uVar14 + uVar13 * -0x800) * 0x10);
    *puVar4 = *puVar3;
    puVar4[1] = uVar11;
  }
  lVar15 = *param_1;
  iVar5 = (int)param_1[1];
  while (iVar7 = (int)param_4, param_2 < param_4) {
    param_4 = param_4 + -1 >> 1;
    uVar18 = (int)param_4 + iVar5;
    uVar13 = uVar18 >> 0xb;
    uVar17 = (ulonglong)(uVar18 & 0x7ff);
    cVar12 = compare_uint_greater(*(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8) + uVar17 * 0x10,param_5
                          );
    if (cVar12 == '\0') break;
    uVar14 = iVar7 + iVar5;
    uVar18 = uVar14 >> 0xb;
    puVar1 = (undefined4 *)(*(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8) + uVar17 * 0x10);
    uVar8 = puVar1[1];
    uVar9 = puVar1[2];
    uVar10 = puVar1[3];
    puVar2 = (undefined4 *)
             (*(longlong *)(lVar15 + 8 + (ulonglong)uVar18 * 8) +
             (ulonglong)(uVar14 + uVar18 * -0x800) * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
    puVar2[2] = uVar9;
    puVar2[3] = uVar10;
  }
  uVar11 = param_5[1];
  uVar18 = iVar7 + iVar5;
  uVar13 = uVar18 >> 0xb;
  puVar3 = (undefined8 *)
           (*(longlong *)(lVar15 + 8 + (ulonglong)uVar13 * 8) +
           (ulonglong)(uVar18 + uVar13 * -0x800) * 0x10);
  *puVar3 = *param_5;
  puVar3[1] = uVar11;
  return;
}




// Function: paged16_objfield_sift_down
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* paged16_objfield_sift_down @ 0x1800fc9a0 */

void paged16_objfield_sift_down(longlong *param_1,longlong param_2,longlong param_3,longlong param_4,
                  ulonglong *param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  int iVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong *puVar14;
  longlong lVar15;
  longlong lVar16;
  bool bVar17;
  int iStack_10;
  
  lVar16 = param_4 * 2 + 2;
  if (lVar16 < param_3) {
    iVar7 = (int)param_1[1];
    lVar3 = *param_1;
    lVar15 = param_4;
    do {
      uVar10 = (int)lVar16 + iVar7 + -1;
      uVar9 = uVar10 >> 0xb;
      uVar11 = (int)lVar16 + iVar7;
      puVar14 = (ulonglong *)
                (*(longlong *)(lVar3 + 8 + (ulonglong)uVar9 * 8) +
                (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
      uVar9 = uVar11 >> 0xb;
      uVar13 = (ulonglong)(uVar11 + uVar9 * -0x800);
      lVar4 = *(longlong *)(lVar3 + 8 + (ulonglong)uVar9 * 8);
      uVar5 = *(ulonglong *)(lVar4 + uVar13 * 0x10);
      uVar6 = *puVar14;
      bVar17 = uVar5 < uVar6;
      if (uVar5 == uVar6) {
        bVar17 = *(int *)(*(longlong *)(*(longlong *)puVar14[1] + 0x18) + 0x184) <
                 *(int *)(*(longlong *)(**(longlong **)(lVar4 + 8 + uVar13 * 0x10) + 0x18) + 0x184);
      }
      param_4 = lVar16 + -1;
      if (!bVar17) {
        param_4 = lVar16;
      }
      uVar10 = iVar7 + (int)param_4;
      lVar16 = param_4 * 2 + 2;
      uVar9 = uVar10 >> 0xb;
      uVar11 = iVar7 + (int)lVar15;
      puVar1 = (undefined8 *)
               (*(longlong *)(lVar3 + 8 + (ulonglong)uVar9 * 8) +
               (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
      uVar8 = puVar1[1];
      uVar9 = uVar11 >> 0xb;
      puVar2 = (undefined8 *)
               (*(longlong *)(lVar3 + 8 + (ulonglong)uVar9 * 8) +
               (ulonglong)(uVar11 + uVar9 * -0x800) * 0x10);
      *puVar2 = *puVar1;
      puVar2[1] = uVar8;
      lVar15 = param_4;
    } while (lVar16 < param_3);
  }
  if (lVar16 == param_3) {
    uVar10 = (int)param_1[1] + -1 + (int)lVar16;
    uVar9 = uVar10 >> 0xb;
    uVar11 = (int)param_1[1] + (int)param_4;
    param_4 = lVar16 + -1;
    puVar1 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar9 * 8) +
             (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
    uVar8 = puVar1[1];
    uVar9 = uVar11 >> 0xb;
    puVar2 = (undefined8 *)
             (*(longlong *)(*param_1 + 8 + (ulonglong)uVar9 * 8) +
             (ulonglong)(uVar11 + uVar9 * -0x800) * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
  }
  lVar16 = *param_1;
  iStack_10 = (int)param_1[1];
  while (iVar7 = (int)param_4, param_2 < param_4) {
    param_4 = param_4 + -1 >> 1;
    uVar9 = (int)param_4 + iStack_10;
    uVar10 = uVar9 & 0x7ff;
    uVar9 = uVar9 >> 0xb;
    puVar14 = (ulonglong *)
              (*(longlong *)(lVar16 + 8 + (ulonglong)uVar9 * 8) + (ulonglong)uVar10 * 0x10);
    uVar5 = *puVar14;
    bVar17 = uVar5 < *param_5;
    if (uVar5 == *param_5) {
      bVar17 = *(int *)(*(longlong *)(*(longlong *)param_5[1] + 0x18) + 0x184) <
               *(int *)(*(longlong *)(*(longlong *)puVar14[1] + 0x18) + 0x184);
    }
    if (!bVar17) break;
    uVar12 = iVar7 + iStack_10;
    uVar11 = uVar12 >> 0xb;
    puVar1 = (undefined8 *)
             (*(longlong *)(lVar16 + 8 + (ulonglong)uVar9 * 8) + (ulonglong)uVar10 * 0x10);
    uVar8 = puVar1[1];
    puVar2 = (undefined8 *)
             (*(longlong *)(lVar16 + 8 + (ulonglong)uVar11 * 8) +
             (ulonglong)(uVar12 + uVar11 * -0x800) * 0x10);
    *puVar2 = *puVar1;
    puVar2[1] = uVar8;
  }
  uVar5 = param_5[1];
  uVar10 = iVar7 + iStack_10;
  uVar9 = uVar10 >> 0xb;
  puVar14 = (ulonglong *)
            (*(longlong *)(lVar16 + 8 + (ulonglong)uVar9 * 8) +
            (ulonglong)(uVar10 + uVar9 * -0x800) * 0x10);
  *puVar14 = *param_5;
  puVar14[1] = uVar5;
  return;
}




// Function: clear_buffers_reset
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* clear_buffers_reset @ 0x1800fcbf0 */

void clear_buffers_reset(longlong *param_1)

{
  if (param_1[4] != 0) {
    FUN_180277ed0(param_1[4],0);
  }
  if (param_1[3] != 0) {
    FUN_180277ed0(param_1[3],0);
  }
  if (*param_1 != 0) {
    FUN_180277ed0(*param_1,0);
  }
  if (param_1[1] != 0) {
    FUN_180277ed0(param_1[1],0);
  }
  *(undefined4 *)(param_1 + 6) = 0x461c4000;
  param_1[4] = 0;
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[2] = 0;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x3f800000;
  param_1[7] = 0x41a00000;
  return;
}




// Function: clear_buffers_reset_thunk
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* clear_buffers_reset_thunk @ 0x1800fcc70 */

void clear_buffers_reset_thunk(void)

{
  clear_buffers_reset();
  return;
}




// Function: render_state_init
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_state_init @ 0x1800fcc90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * render_state_init(undefined8 *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0x1060101;
  *(undefined4 *)((longlong)param_1 + 0x94) = 0xff000000;
  *(undefined4 *)(param_1 + 0x13) = 0x40300ff;
  *(undefined8 *)((longlong)param_1 + 0x9c) = 0x30503;
  *(undefined8 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xac) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb4) = 0;
  *(undefined4 *)((longlong)param_1 + 0xbc) = 0;
  param_1[0x18] = 0x900;
  uVar1 = _DAT_180ae2668;
  param_1[0x33] = _DAT_180ae2660;
  param_1[0x34] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[0x35] = _DAT_180ae2660;
  param_1[0x36] = uVar1;
  param_1[0x37] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0xc;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  *(undefined4 *)((longlong)param_1 + 0x32c) = 0xf0000;
  *(undefined2 *)((longlong)param_1 + 0x32a) = 0xffff;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  *(undefined4 *)(param_1 + 0x5d) = 0;
  param_1[0x50] = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  memset(param_1,0,0x80);
  puVar3 = param_1;
  for (lVar2 = 0x10; lVar2 != 0; lVar2 = lVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)((longlong)param_1 + 0x329) = 0;
  *(undefined4 *)(param_1 + 99) = 0;
  *(undefined4 *)(param_1 + 0x5b) = 0;
  uVar1 = _UNK_180ae2678;
  param_1[0x19] = _DAT_180ae2670;
  param_1[0x1a] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_1[0x1b] = _DAT_180ae2680;
  param_1[0x1c] = uVar1;
  uVar1 = _UNK_180ae2698;
  param_1[0x1d] = _DAT_180ae2690;
  param_1[0x1e] = uVar1;
  uVar1 = _UNK_180ae26a8;
  param_1[0x1f] = _DAT_180ae26a0;
  param_1[0x20] = uVar1;
  uVar1 = _UNK_180ae2678;
  param_1[0x21] = _DAT_180ae2670;
  param_1[0x22] = uVar1;
  uVar1 = _UNK_180ae2688;
  param_1[0x23] = _DAT_180ae2680;
  param_1[0x24] = uVar1;
  uVar1 = _UNK_180ae2698;
  param_1[0x25] = _DAT_180ae2690;
  param_1[0x26] = uVar1;
  uVar1 = _UNK_180ae26a8;
  param_1[0x27] = _DAT_180ae26a0;
  param_1[0x28] = uVar1;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x5c] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  *(undefined4 *)((longlong)param_1 + 0x31c) = 0;
  param_1[0x41] = 0;
  param_1[0x54] = 0;
  param_1[0x58] = 0;
  *(undefined4 *)((longlong)param_1 + 0x314) = 0xffffffff;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  *(undefined1 *)(param_1 + 0x65) = 0;
  *(undefined4 *)((longlong)param_1 + 0x32c) = 0x80007fff;
  *(undefined2 *)((longlong)param_1 + 0x32a) = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  return param_1;
}




// Function: parallel_for_task_execute
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* parallel_for_task_execute @ 0x1800fcec0 */

void parallel_for_task_execute(longlong *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = (int)param_1[10] + param_2;
  iVar2 = *(int *)((longlong)param_1 + 0x54);
  if (iVar3 < *(int *)((longlong)param_1 + 0x54)) {
    iVar2 = iVar3;
  }
  (*(code *)param_1[8])(param_2,iVar2,param_1 + 5);
  LOCK();
  *(int *)param_1[0xb] = *(int *)param_1[0xb] + -1;
  UNLOCK();
  if ((undefined **)*param_1 == rglParallel_for_task::vftable) {
    while( true ) {
      LOCK();
      piVar1 = (int *)(param_1[9] + 0x10);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + (int)param_1[10];
      UNLOCK();
      iVar3 = *(int *)((longlong)param_1 + 0x54);
      if (iVar3 <= iVar2) break;
      iVar4 = (int)param_1[10] + iVar2;
      if (iVar4 < iVar3) {
        iVar3 = iVar4;
      }
      (*(code *)param_1[8])(iVar2,iVar3,param_1 + 5);
      LOCK();
      *(int *)param_1[0xb] = *(int *)param_1[0xb] + -1;
      UNLOCK();
    }
  }
  else {
    (*(code *)((undefined **)*param_1)[0xd])(param_1);
  }
  return;
}




// Function: refarray_destroy
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* refarray_destroy @ 0x1800fcf60 */

void refarray_destroy(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  if (param_1 != 0) {
    uVar3 = 0;
    uVar1 = *(ulonglong *)(param_1 + -0x10);
    uVar2 = uVar1 >> 0x20;
    if ((int)(uVar1 >> 0x20) != 0) {
      do {
        if (*(longlong **)(uVar3 + param_1) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(uVar3 + param_1) + 0x38))();
        }
        uVar3 = (ulonglong)(uint)((int)uVar3 + (int)uVar1);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    FUN_18074b280(param_1 + -0x10);
  }
  return;
}




// Function: refarray_alloc
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* refarray_alloc @ 0x1800fcfd0 */

ulonglong * refarray_alloc(ulonglong param_1)

{
  ulonglong *puVar1;
  ulonglong *puVar2;
  int iVar3;
  
  if (param_1 == 0) {
    return (ulonglong *)0x0;
  }
  puVar1 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,param_1 * 8 + 0x10,3);
  *puVar1 = param_1 << 0x20 | 8;
  iVar3 = 0;
  puVar2 = puVar1 + 2;
  do {
    iVar3 = iVar3 + 1;
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  } while ((ulonglong)(longlong)iVar3 < param_1);
  return puVar1 + 2;
}




// Function: task_set_continuation
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* task_set_continuation @ 0x1800fd040 */

void task_set_continuation(longlong param_1,undefined8 param_2,longlong *param_3,undefined4 param_4,
                  undefined4 param_5,longlong param_6,undefined8 param_7)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  
  plVar2 = (longlong *)*param_3;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  plVar3 = *(longlong **)(param_1 + 0x48);
  *(longlong **)(param_1 + 0x48) = plVar2;
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))();
  }
  *(undefined4 *)(param_1 + 0x50) = param_4;
  *(undefined4 *)(param_1 + 0x54) = param_5;
  lVar1 = param_1 + 0x28;
  if (lVar1 != param_6) {
    if (*(code **)(param_1 + 0x38) != (code *)0x0) {
      (**(code **)(param_1 + 0x38))(lVar1,0,0);
    }
    uVar4 = 0;
    if (*(code **)(param_6 + 0x10) != (code *)0x0) {
      (**(code **)(param_6 + 0x10))(lVar1,param_6,1);
      uVar4 = *(undefined8 *)(param_6 + 0x10);
    }
    *(undefined8 *)(param_1 + 0x38) = uVar4;
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_6 + 0x18);
  }
  *(undefined8 *)(param_1 + 0x58) = param_7;
  if ((longlong *)*param_3 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_3 + 0x38))();
  }
  if (*(code **)(param_6 + 0x10) != (code *)0x0) {
    (**(code **)(param_6 + 0x10))(param_6,0,0);
  }
  return;
}




// Function: concurrent_task_destruct
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* concurrent_task_destruct @ 0x1800fd130 */

undefined8 *
concurrent_task_destruct(undefined8 *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  if ((longlong *)param_1[9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[9] + 0x38))();
  }
  if ((code *)param_1[7] != (code *)0x0) {
    (*(code *)param_1[7])(param_1 + 5,0,0,param_4,uVar1);
  }
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: parallel_for_worker_loop
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* parallel_for_worker_loop @ 0x1800fd1c0 */

void parallel_for_worker_loop(longlong param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  while( true ) {
    LOCK();
    piVar1 = (int *)(*(longlong *)(param_1 + 0x48) + 0x10);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + *(int *)(param_1 + 0x50);
    UNLOCK();
    iVar3 = *(int *)(param_1 + 0x54);
    if (iVar3 <= iVar2) break;
    iVar4 = *(int *)(param_1 + 0x50) + iVar2;
    if (iVar4 < iVar3) {
      iVar3 = iVar4;
    }
    (**(code **)(param_1 + 0x40))(iVar2,iVar3,param_1 + 0x28);
    LOCK();
    **(int **)(param_1 + 0x58) = **(int **)(param_1 + 0x58) + -1;
    UNLOCK();
  }
  return;
}




// Function: ftlobject_destruct
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* ftlobject_destruct @ 0x1800fd210 */

undefined8 * ftlobject_destruct(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: tagged_struct_init
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* tagged_struct_init @ 0x1800fd260 */

undefined8 * tagged_struct_init(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0xc;
  return param_1;
}




// Function: get_indexed_resource
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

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




// Function: select_technique_index
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* select_technique_index @ 0x1800fd2d0 */

undefined8 select_technique_index(longlong param_1)

{
  undefined8 uVar1;
  
  if (((((*(byte *)(param_1 + 0x1be8) & 0x20) == 0) && ((*(byte *)(param_1 + 0x1be9) & 2) == 0)) ||
      (*(int *)(DAT_180d95e50 + 0xa10) == 0)) || (uVar1 = 6, *(char *)(param_1 + 0x130) == '\0')) {
    uVar1 = 3;
  }
  return uVar1;
}




// Function: check_render_path_active
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* check_render_path_active @ 0x1800fd300 */

undefined8 check_render_path_active(void)

{
  if ((((*(int *)(DAT_180d91da8 + 0xa80) == 0) && (1 < *(int *)(DAT_180d91da8 + 0x460) - 4U)) &&
      (*(int *)(DAT_180d91da8 + 0x540) != 1)) && (*(int *)(DAT_180d91da8 + 0x7e0) != 1)) {
    if (3 < *(int *)(DAT_180d91da8 + 0x4d0) - 1U) {
      return 0;
    }
  }
  return 1;
}




// Function: init_state_descriptor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* init_state_descriptor @ 0x1800fd350 */

undefined8 * init_state_descriptor(undefined8 *param_1)

{
  param_1[1] = 1;
  *param_1 = 0;
  *(undefined1 *)((longlong)param_1 + 0x17) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined2 *)((longlong)param_1 + 0x15) = 1;
  *(undefined1 *)((longlong)param_1 + 0x14) = 0x8a;
  *(undefined4 *)(param_1 + 3) = 0xffffffff;
  return param_1;
}




// Function: render_thread_simple_task_ctor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* render_thread_simple_task_ctor @ 0x1800fd380 */

undefined8 *
render_thread_simple_task_ctor(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  concurrent_task_base_init();
  *param_1 = rglRender_thread_simple_task::vftable;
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
  if ((code *)param_2[2] != (code *)0x0) {
    (*(code *)param_2[2])(param_2,0,0);
  }
  return param_1;
}




// Function: string_pool_ctor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* string_pool_ctor @ 0x1800fd440 */

longlong string_pool_ctor(longlong param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  _eh_vector_constructor_iterator_((void *)(param_1 + 0x30),0x30,0xe,linked_list_node_ctor,linked_string_list_dtor_cb);
  lVar3 = param_1 + 0x2d0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined4 *)(param_1 + 0x2f8) = 3;
  *(longlong *)lVar3 = lVar3;
  *(longlong *)(param_1 + 0x2d8) = lVar3;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  *(undefined1 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  *(longlong *)(param_1 + 0x300) = 0;
  *(undefined8 *)(param_1 + 0x310) = 0;
  *(undefined8 *)(param_1 + 0x318) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x328) = 0;
  *(undefined8 *)(param_1 + 0x330) = 0;
  *(undefined8 *)(param_1 + 0x338) = 0;
  *(undefined8 *)(param_1 + 0x340) = 0;
  *(undefined8 *)(param_1 + 0x348) = 0;
  *(undefined4 *)(param_1 + 0x350) = 3;
  *(undefined8 *)(param_1 + 0x308) = 8;
  lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x40,*(undefined1 *)(param_1 + 0x350));
  *(longlong *)(param_1 + 0x300) = lVar3;
  plVar2 = (longlong *)(lVar3 + (*(longlong *)(param_1 + 0x308) - 1U >> 1) * 8);
  plVar1 = plVar2;
  for (uVar5 = (ulonglong)(plVar2 <= plVar2 + 1); uVar5 != 0; uVar5 = uVar5 - 1) {
    lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,0x1e0,*(undefined1 *)(param_1 + 0x350));
    *plVar1 = lVar3;
    plVar1 = plVar1 + 1;
  }
  *(longlong **)(param_1 + 0x328) = plVar2;
  lVar3 = *plVar2;
  *(longlong *)(param_1 + 0x318) = lVar3;
  *(longlong *)(param_1 + 800) = lVar3 + 0x1e0;
  *(undefined8 *)(param_1 + 0x310) = *(undefined8 *)(param_1 + 0x318);
  *(longlong **)(param_1 + 0x348) = plVar2;
  lVar3 = *plVar2;
  *(longlong *)(param_1 + 0x338) = lVar3;
  *(longlong *)(param_1 + 0x340) = lVar3 + 0x1e0;
  *(undefined8 *)(param_1 + 0x330) = *(undefined8 *)(param_1 + 0x338);
  plVar1 = (longlong *)(param_1 + 0x358);
  *plVar1 = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  *(undefined8 *)(param_1 + 0x368) = 0;
  *(undefined4 *)(param_1 + 0x370) = 3;
  plVar2 = *(longlong **)(param_1 + 0x360);
  lVar3 = *plVar1;
  uVar5 = (longlong)plVar2 - lVar3 >> 5;
  if (uVar5 < 0x10) {
    refcounted_vector_grow(plVar1,0x10 - uVar5);
  }
  else {
    plVar4 = (longlong *)(lVar3 + 0x200);
    if (plVar4 != plVar2) {
      do {
        if ((longlong *)plVar4[3] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar4[3] + 0x38))();
        }
        if ((longlong *)plVar4[2] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar4[2] + 0x38))();
        }
        if ((longlong *)plVar4[1] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar4[1] + 0x38))();
        }
        if ((longlong *)*plVar4 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar4 + 0x38))();
        }
        plVar4 = plVar4 + 4;
      } while (plVar4 != plVar2);
      lVar3 = *plVar1;
    }
    *(longlong *)(param_1 + 0x360) = lVar3 + 0x200;
  }
  return param_1;
}




// Function: linked_string_list_dtor_cb
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* linked_string_list_dtor_cb @ 0x1800fd690 */

void linked_string_list_dtor_cb(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: linked_refcounted_list_dtor_cb
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* linked_refcounted_list_dtor_cb @ 0x1800fd6c0 */

void linked_refcounted_list_dtor_cb(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_refcounted_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: string_pool_dtor_wrapper
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* string_pool_dtor_wrapper @ 0x1800fd6f0 */

void string_pool_dtor_wrapper(void)

{
  string_pool_dtor();
  return;
}




// Function: refcounted_vector_dtor_wrapper
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* refcounted_vector_dtor_wrapper @ 0x1800fd710 */

void refcounted_vector_dtor_wrapper(void)

{
  refcounted_vector_dtor();
  return;
}




// Function: FUN_1800fd730
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800fd730 @ 0x1800fd730 */

void FUN_1800fd730(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: FUN_1800fd760
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800fd760 @ 0x1800fd760 */

void FUN_1800fd760(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_refcounted_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: rgl_var_string_node_dtor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* rgl_var_string_node_dtor @ 0x1800fd790 */

void rgl_var_string_node_dtor(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  if (*(code **)(param_1 + 0x68) != (code *)0x0) {
    (**(code **)(param_1 + 0x68))(param_1 + 0x58,0,0,param_4,0xfffffffffffffffe);
  }
  if (*(longlong **)(param_1 + 0x48) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x48) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x40) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x40) + 0x38))();
  }
  *(undefined8 *)(param_1 + 0x18) = rglVarString::vftable;
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x18) = rglString_base::vftable;
  return;
}




// Function: linked_list_node_ctor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* linked_list_node_ctor @ 0x1800fd820 */

longlong linked_list_node_ctor(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x28) = 3;
  *(longlong *)param_1 = param_1;
  *(longlong *)(param_1 + 8) = param_1;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  return param_1;
}




// Function: FUN_1800fd860
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800fd860 @ 0x1800fd860 */

void FUN_1800fd860(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_string_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: cloth_element_list_dtor_a
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_element_list_dtor_a @ 0x1800fd880 */

void cloth_element_list_dtor_a(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  linked_refcounted_list_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: string_pool_dtor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* string_pool_dtor @ 0x1800fd8a0 */

void string_pool_dtor(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar1 = param_1[2];
  lVar2 = param_1[4];
  plVar3 = (longlong *)param_1[5];
  if (lVar1 != param_1[6]) {
    do {
      rgl_var_string_node_dtor(lVar1);
      lVar1 = lVar1 + 0x78;
      if (lVar1 == lVar2) {
        plVar3 = plVar3 + 1;
        lVar1 = *plVar3;
        lVar2 = lVar1 + 0x1e0;
      }
    } while (lVar1 != param_1[6]);
  }
  if (*param_1 != 0) {
    lVar2 = param_1[9];
    plVar3 = (longlong *)param_1[5];
    while (plVar3 < (longlong *)(lVar2 + 8)) {
      lVar1 = *plVar3;
      plVar3 = plVar3 + 1;
      if (lVar1 != 0) {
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




// Function: string_pool_clear
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* string_pool_clear @ 0x1800fd960 */

void string_pool_clear(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  if (*(longlong *)(param_1 + 0x28) == *(longlong *)(param_1 + 0x48)) {
    if (uVar1 < *(ulonglong *)(param_1 + 0x30)) {
      do {
        rgl_var_string_node_dtor(uVar1);
        uVar1 = uVar1 + 0x78;
      } while (uVar1 < *(ulonglong *)(param_1 + 0x30));
    }
  }
  else {
    if (uVar1 < *(ulonglong *)(param_1 + 0x20)) {
      do {
        rgl_var_string_node_dtor(uVar1);
        uVar1 = uVar1 + 0x78;
      } while (uVar1 < *(ulonglong *)(param_1 + 0x20));
    }
    uVar1 = *(ulonglong *)(param_1 + 0x38);
    if (uVar1 < *(ulonglong *)(param_1 + 0x30)) {
      do {
        rgl_var_string_node_dtor(uVar1);
        uVar1 = uVar1 + 0x78;
      } while (uVar1 < *(ulonglong *)(param_1 + 0x30));
      uVar1 = *(ulonglong *)(param_1 + 0x38);
    }
    if (uVar1 != 0) {
      FUN_18074b280(uVar1);
    }
  }
  puVar3 = (ulonglong *)(*(longlong *)(param_1 + 0x28) + 8);
  if (puVar3 < *(ulonglong **)(param_1 + 0x48)) {
    do {
      uVar2 = *puVar3;
      uVar1 = uVar2 + 0x1e0;
      if (uVar2 < uVar1) {
        do {
          rgl_var_string_node_dtor(uVar2);
          uVar2 = uVar2 + 0x78;
        } while (uVar2 < uVar1);
        uVar2 = *puVar3;
      }
      if (uVar2 != 0) {
        FUN_18074b280(uVar2);
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < *(ulonglong **)(param_1 + 0x48));
  }
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x28);
  return;
}




// Function: refcounted_vector_dtor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* refcounted_vector_dtor @ 0x1800fda60 */

void refcounted_vector_dtor(longlong *param_1)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)param_1[1];
  for (plVar2 = (longlong *)*param_1; plVar2 != plVar1; plVar2 = plVar2 + 4) {
    if ((longlong *)plVar2[3] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar2[3] + 0x38))();
    }
    if ((longlong *)plVar2[2] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar2[2] + 0x38))();
    }
    if ((longlong *)plVar2[1] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar2[1] + 0x38))();
    }
    if ((longlong *)*plVar2 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*plVar2 + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: bind_callback_target
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* bind_callback_target @ 0x1800fdb00 */

undefined8 * bind_callback_target(undefined8 *param_1,undefined8 param_2)

{
  if ((code *)param_1[2] != (code *)0x0) {
    (*(code *)param_1[2])(param_1,0,0);
  }
  param_1[2] = &LAB_1800fdfa0;
  param_1[3] = invoke_indirect;
  *param_1 = param_2;
  return param_1;
}




// Function: linked_string_list_destroy
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* linked_string_list_destroy @ 0x1800fdb50 */

void linked_string_list_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      linked_string_list_destroy(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[5] = rglVarString::vftable;
      if (param_2[6] != 0) {
        FUN_18074b280();
      }
      param_2[6] = 0;
      *(undefined4 *)(param_2 + 8) = 0;
      param_2[5] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: linked_refcounted_list_destroy
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* linked_refcounted_list_destroy @ 0x1800fdc00 */

void linked_refcounted_list_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      linked_refcounted_list_destroy(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      if ((longlong *)param_2[5] != (longlong *)0x0) {
        (**(code **)(*(longlong *)param_2[5] + 0x38))();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: string_pool_free_buffers
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* string_pool_free_buffers @ 0x1800fdc70 */

void string_pool_free_buffers(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    plVar3 = (longlong *)param_1[5];
    lVar1 = param_1[9];
    if (plVar3 < (longlong *)(lVar1 + 8)) {
      do {
        lVar2 = *plVar3;
        plVar3 = plVar3 + 1;
        if (lVar2 != 0) {
          FUN_18074b280();
        }
      } while (plVar3 < (longlong *)(lVar1 + 8));
      lVar2 = *param_1;
    }
    if (lVar2 != 0) {
      FUN_18074b280();
    }
    *param_1 = 0;
  }
  return;
}




// Function: refcounted_vector_grow
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* refcounted_vector_grow @ 0x1800fdce0 */

void refcounted_vector_grow(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong *plVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  longlong *plVar10;
  ulonglong uVar11;
  
  puVar9 = (undefined8 *)param_1[1];
  if ((ulonglong)(param_1[2] - (longlong)puVar9 >> 5) < param_2) {
    puVar8 = (undefined8 *)*param_1;
    lVar4 = (longlong)puVar9 - (longlong)puVar8 >> 5;
    uVar11 = lVar4 * 2;
    if (lVar4 == 0) {
      uVar11 = 1;
    }
    if (uVar11 < lVar4 + param_2) {
      uVar11 = lVar4 + param_2;
    }
    puVar5 = (undefined8 *)0x0;
    if (uVar11 != 0) {
      puVar5 = (undefined8 *)
               crash_write_memory_dump_core(DAT_180d9d9a8,uVar11 << 5,(char)param_1[3],param_4,0xfffffffffffffffe);
      puVar9 = (undefined8 *)param_1[1];
      puVar8 = (undefined8 *)*param_1;
    }
    puVar6 = puVar5;
    uVar3 = param_2;
    puVar7 = puVar5;
    if (puVar8 != puVar9) {
      lVar4 = (longlong)puVar5 - (longlong)puVar8;
      puVar8 = puVar8 + 1;
      do {
        *puVar6 = puVar8[-1];
        puVar8[-1] = 0;
        *(undefined8 *)((longlong)puVar8 + lVar4) = *puVar8;
        *puVar8 = 0;
        *(undefined8 *)(lVar4 + 8 + (longlong)puVar8) = puVar8[1];
        puVar8[1] = 0;
        *(undefined8 *)(lVar4 + 0x10 + (longlong)puVar8) = puVar8[2];
        puVar8[2] = 0;
        puVar6 = puVar6 + 4;
        puVar1 = puVar8 + 3;
        puVar8 = puVar8 + 4;
        puVar7 = puVar6;
      } while (puVar1 != puVar9);
    }
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6 = puVar6 + 4;
    }
    plVar2 = (longlong *)param_1[1];
    plVar10 = (longlong *)*param_1;
    if (plVar10 != plVar2) {
      do {
        if ((longlong *)plVar10[3] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar10[3] + 0x38))();
        }
        if ((longlong *)plVar10[2] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar10[2] + 0x38))();
        }
        if ((longlong *)plVar10[1] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar10[1] + 0x38))();
        }
        if ((longlong *)*plVar10 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar10 + 0x38))();
        }
        plVar10 = plVar10 + 4;
      } while (plVar10 != plVar2);
      plVar10 = (longlong *)*param_1;
    }
    if (plVar10 != (longlong *)0x0) {
      FUN_18074b280(plVar10);
    }
    *param_1 = (longlong)puVar5;
    param_1[1] = (longlong)(puVar7 + param_2 * 4);
    param_1[2] = (longlong)(puVar5 + uVar11 * 4);
  }
  else {
    uVar11 = param_2;
    if (param_2 != 0) {
      do {
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9[3] = 0;
        puVar9 = puVar9 + 4;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
      puVar9 = (undefined8 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar9 + param_2 * 4);
  }
  return;
}




// Function: rgl_var_string_dtor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* rgl_var_string_dtor @ 0x1800fdf00 */

void rgl_var_string_dtor(longlong param_1)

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




// Function: refcounted_ptr_dtor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* refcounted_ptr_dtor @ 0x1800fdf60 */

void refcounted_ptr_dtor(longlong param_1)

{
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))();
  }
  return;
}




// Function: invoke_indirect
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* invoke_indirect @ 0x1800fdf90 */

void invoke_indirect(undefined8 param_1,undefined8 *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800fdf90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_2)();
  return;
}




// Function: scene_node_pose_init
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* scene_node_pose_init @ 0x1800fdfe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * scene_node_pose_init(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_180b28628;
  uVar1 = _DAT_180b28620;
  *param_1 = _DAT_180b28620;
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_1[0x16] = 0;
  uVar1 = _DAT_180ae2668;
  param_1[6] = _DAT_180ae2660;
  param_1[7] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[8] = _DAT_180ae2660;
  param_1[9] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[10] = _DAT_180ae2660;
  param_1[0xb] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[0xc] = _DAT_180ae2660;
  param_1[0xd] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[0xe] = _DAT_180ae2660;
  param_1[0xf] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[0x10] = _DAT_180ae2660;
  param_1[0x11] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[0x12] = _DAT_180ae2660;
  param_1[0x13] = uVar1;
  uVar1 = _DAT_180ae2668;
  param_1[0x14] = _DAT_180ae2660;
  param_1[0x15] = uVar1;
  *(undefined4 *)(param_1 + 0x25) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  *(undefined4 *)(param_1 + 0x29) = 0xc;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined4 *)(param_1 + 0x2d) = 0xc;
  uVar1 = param_2[1];
  param_1[0x17] = *param_2;
  param_1[0x18] = uVar1;
  uVar1 = param_2[3];
  param_1[0x19] = param_2[2];
  param_1[0x1a] = uVar1;
  uVar1 = param_2[5];
  param_1[0x1b] = param_2[4];
  param_1[0x1c] = uVar1;
  uVar1 = param_2[7];
  param_1[0x1d] = param_2[6];
  param_1[0x1e] = uVar1;
  param_1[0x2e] = 0;
  return param_1;
}




// Function: scene_node_tree_build
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* scene_node_tree_build @ 0x1800fe110 */

void scene_node_tree_build(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (*(longlong *)(param_1 + 0x28) == 0) {
    uVar2 = crash_write_dump(DAT_180d9d9a8,0x178,8,0x1c);
    uVar2 = scene_node_pose_init(uVar2,param_2);
    *(byte *)(param_1 + 0x311) = *(byte *)(param_1 + 0x311) & 0xbf;
    *(undefined8 *)(param_1 + 0x28) = uVar2;
  }
  uVar3 = 0;
  uVar5 = uVar3;
  if (*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3 != 0) {
    do {
      lVar1 = *(longlong *)(uVar3 + *(longlong *)(param_1 + 0x1d8));
      scene_node_tree_build(lVar1,lVar1 + 0x70);
      uVar3 = uVar3 + 8;
      uVar4 = (int)uVar5 + 1;
      uVar5 = (ulonglong)uVar4;
    } while ((ulonglong)(longlong)(int)uVar4 <
             (ulonglong)(*(longlong *)(param_1 + 0x1e0) - *(longlong *)(param_1 + 0x1d8) >> 3));
  }
  return;
}




// Function: mesh_scene_instance_create
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* mesh_scene_instance_create @ 0x1800fe1d0 */

void mesh_scene_instance_create(undefined8 param_1,longlong *param_2,undefined1 param_3)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong *local_res20;
  undefined8 uVar5;
  longlong *plVar6;
  longlong **pplVar7;
  
  uVar5 = 0xfffffffffffffffe;
  uVar1 = crash_write_dump(DAT_180d9d9a8,0x3d0,8,3,0xfffffffffffffffe);
  plVar2 = (longlong *)FUN_1802b58b0(uVar1);
  plVar6 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(*param_2 + 0x18) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(*param_2 + 0x18);
  }
  (**(code **)(plVar2[0x3e] + 0x10))(plVar2 + 0x3e,puVar4);
  pplVar7 = &local_res20;
  local_res20 = (longlong *)*param_2;
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x28))();
  }
  FUN_1802b6530(plVar2,0,&local_res20,1,uVar5,plVar6,pplVar7);
  if (*(longlong *)(*param_2 + 0x1b0) == 0) {
    lVar3 = *param_2 + 0x10;
  }
  else {
    lVar3 = mesh_find_root();
  }
  puVar4 = &DAT_180a6d643;
  if (*(undefined1 **)(lVar3 + 8) != (undefined1 *)0x0) {
    puVar4 = *(undefined1 **)(lVar3 + 8);
  }
  (**(code **)(plVar2[0x3e] + 0x10))(plVar2 + 0x3e,puVar4);
  local_res20 = plVar2;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x28))(plVar2);
  }
  FUN_180349940(param_1,local_res20,param_3);
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x38))();
  }
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}




// Function: mesh_scene_instance_setup
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* mesh_scene_instance_setup @ 0x1800fe360 */

void mesh_scene_instance_setup(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180349940(param_1,*param_2,param_3,param_4,0xfffffffffffffffe);
  if ((longlong *)*param_2 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800fe38f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)*param_2 + 0x38))();
    return;
  }
  return;
}




// Function: scale_matrix3x4_rows
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* scale_matrix3x4_rows @ 0x1800fe3a0 */

void scale_matrix3x4_rows(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = fVar1 * *param_1;
  param_1[1] = fVar1 * param_1[1];
  param_1[2] = fVar1 * param_1[2];
  param_1[3] = 3.4028235e+38;
  param_1[4] = fVar2 * param_1[4];
  param_1[5] = fVar2 * param_1[5];
  param_1[6] = fVar2 * param_1[6];
  param_1[7] = 3.4028235e+38;
  param_1[8] = fVar3 * param_1[8];
  param_1[9] = fVar3 * param_1[9];
  param_1[10] = fVar3 * param_1[10];
  param_1[0xb] = 3.4028235e+38;
  return;
}




// Function: cloth_simulation_system_ctor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_simulation_system_ctor @ 0x1800fe4a0 */

undefined4 * cloth_simulation_system_ctor(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  _Mtx_init_in_situ(param_1 + 2,2);
  concurrent_queue_init(param_1 + 0x16,0x2000,1);
  uVar2 = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  param_1[0x36] = 3;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  param_1[0x3e] = 3;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  param_1[0x46] = 3;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  param_1[0x4e] = 3;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  param_1[0x56] = 3;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  param_1[0x5e] = 3;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x62) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  param_1[0x66] = 3;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6a) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  param_1[0x6e] = 3;
  _Mtx_init_in_situ(param_1 + 0x70,2);
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x86) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  param_1[0x8a] = 3;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x8e) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  param_1[0x92] = 3;
  LOCK();
  param_1[0x94] = 0;
  UNLOCK();
  do {
    *(undefined8 *)(param_1 + (longlong)(int)uVar2 * 2 + 0x96) = 0;
    LOCK();
    *(undefined1 *)((longlong)param_1 + (longlong)(int)uVar2 + 0x2a8) = 1;
    UNLOCK();
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  *(undefined8 *)(param_1 + 0xae) = 0;
  puVar1 = param_1 + 0xb2;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  param_1[0xbc] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0xb4) = puVar1;
  *(undefined8 *)(param_1 + 0xb6) = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xba) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0xc0,8,0xd,ptr_holder_init_null,refcounted_release);
  *(undefined8 *)(param_1 + 0xda) = 0;
  *(undefined8 *)(param_1 + 0xdc) = 0;
  *(undefined8 *)(param_1 + 0xde) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe2) = 0;
  *(undefined8 *)(param_1 + 0xe4) = 0;
  _eh_vector_constructor_iterator_(param_1 + 0xe8,8,0xd,ptr_holder_init_null,refcounted_release);
  *(undefined8 *)(param_1 + 0x102) = 0;
  *(undefined8 *)(param_1 + 0x104) = 0;
  *(undefined8 *)(param_1 + 0x106) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x10a) = 0;
  *(undefined8 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0x10e) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x112) = 0;
  *(undefined8 *)(param_1 + 0x114) = 0;
  *(undefined8 *)(param_1 + 0x116) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  puVar1 = param_1 + 0x11a;
  *(undefined8 *)(param_1 + 0x120) = 0;
  param_1[0x124] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x11c) = puVar1;
  *(undefined8 *)(param_1 + 0x11e) = 0;
  *(undefined1 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x122) = 0;
  *(undefined8 *)(param_1 + 0x1028) = 0;
  *(undefined8 *)(param_1 + 0x102a) = 0;
  *(undefined8 *)(param_1 + 0x102c) = 0;
  puVar1 = param_1 + 0x103a;
  *(undefined8 *)(param_1 + 0x1040) = 0;
  param_1[0x1044] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x103c) = puVar1;
  *(undefined8 *)(param_1 + 0x103e) = 0;
  *(undefined1 *)(param_1 + 0x1040) = 0;
  *(undefined8 *)(param_1 + 0x1042) = 0;
  puVar1 = param_1 + 0x1046;
  *(undefined8 *)(param_1 + 0x104c) = 0;
  param_1[0x1050] = 3;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x1048) = puVar1;
  *(undefined8 *)(param_1 + 0x104a) = 0;
  *(undefined1 *)(param_1 + 0x104c) = 0;
  *(undefined8 *)(param_1 + 0x104e) = 0;
  cloth_sim_params_init_defaults(param_1 + 0x1052);
  *(undefined ***)(param_1 + 0x1066) = rglString_base::vftable;
  *(undefined8 *)(param_1 + 0x1068) = 0;
  param_1[0x106a] = 0;
  *(undefined ***)(param_1 + 0x1066) = rglVarString::vftable;
  *(undefined8 *)(param_1 + 0x106c) = 0;
  *(undefined8 *)(param_1 + 0x1068) = 0;
  param_1[0x106a] = 0;
  param_1[0xbe] = 0;
  *param_1 = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined2 *)(param_1 + 0xb0) = 0;
  *(undefined1 *)(param_1 + 0xe6) = 0;
  return param_1;
}




// Function: cloth_system_dtor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_system_dtor @ 0x1800fe860 */

void cloth_system_dtor(void)

{
  cloth_entry_array_destroy();
  return;
}




// Function: FUN_1800fe880
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800fe880 @ 0x1800fe880 */

void FUN_1800fe880(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: cloth_resource_holder_dtor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_resource_holder_dtor @ 0x1800fe8b0 */

void cloth_resource_holder_dtor(void *param_1)

{
  if (*(longlong **)((longlong)param_1 + 0x90) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x90) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x88) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x88) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x80) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x80) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x78) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x78) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x70) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x70) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x68) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x68) + 0x38))();
  }
  _eh_vector_destructor_iterator_(param_1,8,0xd,refcounted_release);
  return;
}




// Function: cloth_element_list_dtor_b
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_element_list_dtor_b @ 0x1800fe950 */

void cloth_element_list_dtor_b(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy_2(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: cloth_element_list_dtor_c
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_element_list_dtor_c @ 0x1800fe980 */

void cloth_element_list_dtor_c(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_release_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: FUN_1800fe9b0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800fe9b0 @ 0x1800fe9b0 */

void FUN_1800fe9b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: FUN_1800fe9e0
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800fe9e0 @ 0x1800fe9e0 */

void FUN_1800fe9e0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy_2(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: FUN_1800fea10
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_1800fea10 @ 0x1800fea10 */

void FUN_1800fea10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_release_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: cloth_prepare_simulation
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_prepare_simulation @ 0x1800fea40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cloth_prepare_simulation(longlong *****param_1,uint param_2)

{
  longlong *plVar1;
  char cVar2;
  ulonglong uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  PSRWLOCK pRVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  char cVar12;
  int iVar13;
  uint uVar14;
  BOOL BVar15;
  longlong *****ppppplVar16;
  longlong ****pppplVar17;
  char cVar18;
  longlong lVar19;
  longlong *plVar20;
  PSRWLOCK pRVar21;
  longlong *plVar22;
  char cVar23;
  longlong lVar24;
  longlong lVar25;
  bool bVar26;
  bool bVar27;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar28;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  longlong ****local_res8;
  uint local_res10 [2];
  longlong ****local_res18;
  longlong ****local_res20;
  uint local_100;
  uint local_fc;
  longlong ****local_f0;
  longlong local_e8;
  PSRWLOCK local_e0;
  longlong *local_d8;
  longlong ****local_d0;
  PSRWLOCK local_c8;
  undefined1 local_c0;
  PSRWLOCK local_b8;
  PSRWLOCK local_b0;
  ulonglong local_a8;
  longlong *local_a0;
  longlong *local_98;
  uint *local_90;
  PSRWLOCK local_88;
  undefined1 local_80;
  undefined8 local_78;
  PSRWLOCK local_70;
  longlong *local_68;
  longlong ****local_60;
  longlong ****local_58;
  
  puVar10 = DAT_180d95e00;
  local_78 = 0xfffffffffffffffe;
  DAT_180d95e00[4] = 0;
  local_res8 = (longlong ****)param_1;
  local_res10[0] = param_2;
  cVar12 = hashtable_find_test_entry(param_1,0x39);
  if (cVar12 != '\0') {
    *(undefined4 *)(puVar10 + 0x2f8) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  }
  local_res18 = (longlong ****)(puVar10 + 0x1c0);
  iVar13 = _Mtx_lock(local_res18);
  if (iVar13 != 0) {
    std::_Throw_C_error(iVar13);
  }
  iVar13 = 0;
  plVar1 = (longlong *)(puVar10 + 0x210);
  lVar24 = *plVar1;
  if (*(longlong *)(puVar10 + 0x218) - lVar24 >> 3 != 0) {
    lVar25 = 0;
    do {
      lVar24 = *(longlong *)(lVar25 + lVar24);
      *(undefined2 *)(lVar24 + 0x2e0) = 0;
      lVar19 = *(longlong *)(lVar24 + 0x2d8);
      if (lVar19 != 0) {
        release_refcounted_member_array(lVar19);
        FUN_18074b280(lVar19);
      }
      *(undefined8 *)(lVar24 + 0x2d8) = 0;
      puVar11 = DAT_180d95e00;
      if (*(int *)(lVar24 + 0x2e4) != -1) {
        local_res10[0] = *(uint *)(lVar24 + 0x2e4);
        lVar19 = (longlong)(int)local_res10[0];
        pRVar21 = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
        local_80 = 0;
        local_88 = pRVar21;
        AcquireSRWLockExclusive(pRVar21);
        local_80 = 1;
        *puVar11 = 1;
        **(undefined1 **)(*(longlong *)(puVar11 + 0x140) + lVar19 * 8) = 0;
        *(undefined8 *)(*(longlong *)(*(longlong *)(puVar11 + 0x140) + lVar19 * 8) + 0x1a8) = 0;
        release_managed_ptr_array(*(longlong *)(*(longlong *)(puVar11 + 0x140) + lVar19 * 8) + 8);
        vector_push_uint(puVar11 + 0xc0,local_res10);
        *(undefined4 *)(lVar24 + 0x2e4) = 0xffffffff;
        ReleaseSRWLockExclusive(pRVar21);
        *(undefined4 *)(lVar24 + 0x2e4) = 0xffffffff;
      }
      iVar13 = iVar13 + 1;
      lVar25 = lVar25 + 8;
      lVar24 = *plVar1;
    } while ((ulonglong)(longlong)iVar13 < (ulonglong)(*(longlong *)(puVar10 + 0x218) - lVar24 >> 3)
            );
  }
  vector_clear_pointers(plVar1);
  iVar13 = 0;
  plVar1 = (longlong *)(puVar10 + 0x230);
  lVar24 = *plVar1;
  if (*(longlong *)(puVar10 + 0x238) - lVar24 >> 3 != 0) {
    lVar25 = 0;
    do {
      lVar24 = *(longlong *)(lVar25 + lVar24);
      *(undefined2 *)(lVar24 + 0x2f0) = 0;
      ppppplVar16 = *(longlong ******)(lVar24 + 0x2e8);
      local_res8 = (longlong ****)ppppplVar16;
      if (ppppplVar16 != (longlong *****)0x0) {
        if (ppppplVar16[1] != (longlong ****)0x0) {
          (*(code *)(*ppppplVar16[1])[7])();
        }
        if (*ppppplVar16 != (longlong ****)0x0) {
          (*(code *)(**ppppplVar16)[7])();
        }
        FUN_18074b280(ppppplVar16);
      }
      *(undefined8 *)(lVar24 + 0x2e8) = 0;
      puVar11 = DAT_180d95e00;
      if (*(int *)(lVar24 + 0x2f4) != -1) {
        lVar19 = (longlong)*(int *)(lVar24 + 0x2f4);
        local_res8 = (longlong ****)CONCAT44(local_res8._4_4_,*(int *)(lVar24 + 0x2f4));
        pRVar21 = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
        local_c0 = 0;
        local_c8 = pRVar21;
        AcquireSRWLockExclusive(pRVar21);
        local_c0 = 1;
        puVar11[2] = 1;
        **(undefined1 **)(*(longlong *)(puVar11 + 0x160) + lVar19 * 8) = 0;
        *(undefined8 *)(*(longlong *)(*(longlong *)(puVar11 + 0x160) + lVar19 * 8) + 0x20) = 0;
        lVar19 = *(longlong *)(*(longlong *)(puVar11 + 0x160) + lVar19 * 8);
        local_d8 = *(longlong **)(lVar19 + 0x10);
        *(undefined8 *)(lVar19 + 0x10) = 0;
        if (local_d8 != (longlong *)0x0) {
          (**(code **)(*local_d8 + 0x38))();
        }
        local_e0 = *(PSRWLOCK *)(lVar19 + 8);
        *(undefined8 *)(lVar19 + 8) = 0;
        if (local_e0 != (PSRWLOCK)0x0) {
          (**(code **)((longlong)local_e0->Ptr + 0x38))();
        }
        vector_push_uint(puVar11 + 0x100,&local_res8);
        *(undefined4 *)(lVar24 + 0x2f4) = 0xffffffff;
        ReleaseSRWLockExclusive(pRVar21);
        *(undefined4 *)(lVar24 + 0x2f4) = 0xffffffff;
      }
      iVar13 = iVar13 + 1;
      lVar25 = lVar25 + 8;
      lVar24 = *plVar1;
    } while ((ulonglong)(longlong)iVar13 < (ulonglong)(*(longlong *)(puVar10 + 0x238) - lVar24 >> 3)
            );
  }
  vector_clear_pointers(plVar1);
  iVar13 = _Mtx_unlock();
  uVar28 = extraout_XMM0_Da;
  if (iVar13 != 0) {
    std::_Throw_C_error(iVar13);
    uVar28 = extraout_XMM0_Da_00;
  }
  local_90 = (uint *)(puVar10 + 0x250);
  local_fc = *local_90;
  local_100 = 0;
  if (0 < (int)local_fc) {
    do {
      bVar27 = false;
      local_a8 = (ulonglong)(local_100 >> 0xc);
      local_d8 = (longlong *)
                 (*(longlong *)(puVar10 + local_a8 * 8 + 600) +
                 (ulonglong)(local_100 & 0xfff) * 0x18);
      lVar24 = *local_d8;
      pRVar21 = *(PSRWLOCK *)(*(longlong *)(*(longlong *)(lVar24 + 0x48) + 0x3c8) + 0x20);
      local_e8 = lVar24;
      local_c8 = pRVar21;
      local_70 = pRVar21;
      if (pRVar21 != (PSRWLOCK)0x0) {
        (**(code **)((longlong)pRVar21->Ptr + 0x28))(pRVar21);
        uVar28 = (**(code **)((longlong)pRVar21->Ptr + 0x38))(pRVar21);
      }
      local_e0 = *(PSRWLOCK *)(lVar24 + 0x48);
      bVar26 = pRVar21 != (PSRWLOCK)0x0;
      pRVar7 = local_e0;
      if (bVar26) {
        bVar27 = ((longlong)pRVar21[8].Ptr - (longlong)pRVar21[7].Ptr & 0xfffffffffffffff0U) != 0x10
        ;
        pRVar7 = pRVar21;
      }
      plVar1 = *(longlong **)((longlong)local_e0[0x79].Ptr + 0x18);
      local_68 = plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x28))(plVar1);
        uVar28 = (**(code **)(*plVar1 + 0x38))(plVar1);
        if (*(char *)((longlong)plVar1 + 0x14) == '\0') {
          uVar28 = cloth_sim_entry_assign(puVar10,(int)plVar1[2],plVar1);
          *(undefined1 *)((longlong)plVar1 + 0x14) = 1;
        }
      }
      uVar3 = (ulonglong)local_res20 >> 8;
      local_res20 = (longlong ****)(uVar3 << 8);
      if (bVar27) {
        local_res20 = (longlong ****)(uVar3 << 8);
LAB_1800ff45d:
        local_fc = local_fc - 1;
        lVar24 = (ulonglong)(local_100 & 0xfff) * 0x18;
        *(undefined1 *)(*(longlong *)(*(longlong *)(puVar10 + local_a8 * 8 + 600) + lVar24) + 0x41)
             = 0;
        *(undefined1 *)(*(longlong *)(*(longlong *)(puVar10 + local_a8 * 8 + 600) + lVar24) + 0x42)
             = local_res20._0_1_;
        plVar20 = (longlong *)
                  (*(longlong *)(puVar10 + (ulonglong)(local_fc >> 0xc) * 8 + 600) +
                  (ulonglong)(local_fc + (local_fc >> 0xc) * -0x1000) * 0x18);
        plVar22 = (longlong *)(*(longlong *)(puVar10 + local_a8 * 8 + 600) + lVar24);
        plVar1 = (longlong *)*plVar20;
        if (plVar1 != (longlong *)0x0) {
          local_a0 = plVar1;
          uVar28 = (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        local_a0 = (longlong *)*plVar22;
        *plVar22 = (longlong)plVar1;
        if (local_a0 != (longlong *)0x0) {
          uVar28 = (**(code **)(*local_a0 + 0x38))();
        }
        plVar1 = (longlong *)plVar20[1];
        if (plVar1 != (longlong *)0x0) {
          local_98 = plVar1;
          uVar28 = (**(code **)(*plVar1 + 0x28))(plVar1);
        }
        local_98 = (longlong *)plVar22[1];
        plVar22[1] = (longlong)plVar1;
        if (local_98 != (longlong *)0x0) {
          uVar28 = (**(code **)(*local_98 + 0x38))();
        }
        *(char *)(plVar22 + 2) = (char)plVar20[2];
      }
      else {
        cVar18 = '\0';
        local_res10[0] = local_res10[0] & 0xffffff00;
        local_res8 = (longlong ****)((ulonglong)local_res8 & 0xffffffffffffff00);
        cVar12 = '\0';
        local_res18 = (longlong ****)((ulonglong)local_res18 & 0xffffffffffffff00);
        bVar27 = false;
        bVar4 = true;
        iVar13 = (int)((longlong)pRVar7[8].Ptr - (longlong)pRVar7[7].Ptr >> 4);
        lVar24 = (longlong)iVar13;
        if (iVar13 < 1) {
LAB_1800ff09e:
          bVar5 = false;
        }
        else {
          lVar25 = 0;
          bVar27 = false;
          do {
            lVar19 = *(longlong *)(lVar25 + (longlong)pRVar7[7].Ptr);
            iVar13 = *(int *)(DAT_180d91da8 + 0x5b0);
            if (iVar13 == -1) {
LAB_1800fef3c:
              if (bVar26) goto LAB_1800fef45;
              cVar12 = (char)local_res18;
              cVar23 = (char)local_res8;
              cVar18 = (char)local_res10[0];
            }
            else {
              if (iVar13 == 0) {
                uVar14 = *(uint *)(lVar19 + 0x100) >> 4;
              }
              else {
                if (iVar13 != 1) goto LAB_1800fef3c;
                uVar14 = *(uint *)(lVar19 + 0x100) >> 0x16;
              }
              if ((uVar14 & 1) == 0) goto LAB_1800fef3c;
LAB_1800fef45:
              if ((*(byte *)(lVar19 + 0xfd) & 0x20) == 0) {
                lVar19 = find_ancestor_flag_0x20(*(undefined8 *)(lVar19 + 0x1b0));
                uVar28 = extraout_XMM0_Da_01;
              }
              if (*(longlong *)(lVar19 + 0x2d8) == 0) {
                local_88 = (PSRWLOCK)crash_write_dump(DAT_180d9d9a8,0xa8,8,3);
                local_88->Ptr = (PVOID)0x0;
                local_88[1].Ptr = (PVOID)0x0;
                local_88[2].Ptr = (PVOID)0x0;
                local_88[3].Ptr = (PVOID)0x0;
                local_88[4].Ptr = (PVOID)0x0;
                local_88[5].Ptr = (PVOID)0x0;
                local_88[6].Ptr = (PVOID)0x0;
                local_88[7].Ptr = (PVOID)0x0;
                local_88[8].Ptr = (PVOID)0x0;
                local_88[9].Ptr = (PVOID)0x0;
                local_88[10].Ptr = (PVOID)0x0;
                local_88[0xb].Ptr = (PVOID)0x0;
                local_88[0xc].Ptr = (PVOID)0x0;
                uVar9 = _UNK_180ae266c;
                uVar8 = DAT_180ae2668;
                uVar28 = DAT_180ae2664;
                *(undefined4 *)&local_88[0x10].Ptr = DAT_180ae2660;
                *(undefined4 *)((longlong)&local_88[0x10].Ptr + 4) = uVar28;
                *(undefined4 *)&local_88[0x11].Ptr = uVar8;
                *(undefined4 *)((longlong)&local_88[0x11].Ptr + 4) = uVar9;
                uVar9 = _UNK_180ae266c;
                uVar8 = DAT_180ae2668;
                uVar28 = DAT_180ae2664;
                *(undefined4 *)&local_88[0x12].Ptr = DAT_180ae2660;
                *(undefined4 *)((longlong)&local_88[0x12].Ptr + 4) = uVar28;
                *(undefined4 *)&local_88[0x13].Ptr = uVar8;
                *(undefined4 *)((longlong)&local_88[0x13].Ptr + 4) = uVar9;
                *(undefined8 *)((longlong)&local_88[0xd].Ptr + 4) = 0;
                *(undefined8 *)((longlong)&local_88[0xe].Ptr + 4) = 0;
                *(undefined4 *)((longlong)&local_88[0xf].Ptr + 4) = 0;
                *(undefined4 *)&local_88[0xd].Ptr = 0;
                *(undefined4 *)&local_88[0x14].Ptr = 0;
                *(PSRWLOCK *)(lVar19 + 0x2d8) = local_88;
                uVar28 = object_pool_acquire_index(DAT_180d95e00,0,lVar19 + 0x2e4);
              }
              cVar2 = *(char *)(lVar19 + 0x2e1);
              cVar23 = (char)local_res8;
              if (cVar2 == '\0') {
                local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
                cVar18 = '\x01';
LAB_1800ff053:
                cVar12 = (char)local_res18;
              }
              else {
                cVar18 = (char)local_res10[0];
                if (cVar2 == '\x02') {
                  local_res8 = (longlong ****)CONCAT71(local_res8._1_7_,1);
                  cVar23 = '\x01';
                  goto LAB_1800ff053;
                }
                if (cVar2 != '\x01') {
                  if (cVar2 == '\x03') {
                    bVar27 = true;
                  }
                  goto LAB_1800ff053;
                }
                local_res18 = (longlong ****)CONCAT71(local_res18._1_7_,1);
                cVar12 = '\x01';
              }
              if ((bVar4) && (cVar2 == '\x04')) {
                bVar4 = true;
              }
              else {
                bVar4 = false;
              }
            }
            lVar25 = lVar25 + 0x10;
            lVar24 = lVar24 + -1;
          } while (lVar24 != 0);
          pRVar21 = local_c8;
          if ((cVar23 == '\0') || ((char)local_d8[2] == '\0')) goto LAB_1800ff09e;
          bVar5 = true;
        }
        if (cVar12 == '\0') {
          if ((bVar27) || (bVar4)) {
            if ((cVar18 != '\0') || ((bVar5 || (bVar27)))) goto LAB_1800ff264;
LAB_1800ff2b0:
            if (pRVar21 == (PSRWLOCK)0x0) {
              if (!bVar4) goto LAB_1800ff453;
LAB_1800ff67b:
              uVar28 = cloth_body_instance_create(puVar10,local_e8);
              local_res20 = (longlong ****)CONCAT71(local_res20._1_7_,1);
              goto LAB_1800ff45d;
            }
            if (!bVar4) {
LAB_1800ff453:
              uVar28 = cloth_body_instance_release(uVar28,local_e8);
              goto LAB_1800ff45d;
            }
            bVar6 = false;
            bVar27 = false;
            cVar12 = '\0';
            local_res10[0] = local_res10[0] & 0xffffff00;
            bVar4 = false;
            bVar26 = false;
            bVar5 = true;
            iVar13 = (int)((longlong)local_e0[8].Ptr - (longlong)local_e0[7].Ptr >> 4);
            lVar24 = (longlong)iVar13;
            if (iVar13 < 1) {
LAB_1800ff426:
              bVar27 = false;
            }
            else {
              lVar25 = 0;
              do {
                lVar19 = *(longlong *)(lVar25 + (longlong)local_e0[7].Ptr);
                iVar13 = *(int *)(DAT_180d91da8 + 0x5b0);
                if (iVar13 == -1) {
LAB_1800ff3fc:
                  cVar12 = (char)local_res10[0];
                }
                else {
                  if (iVar13 == 0) {
                    uVar14 = *(uint *)(lVar19 + 0x100) >> 4;
                  }
                  else {
                    if (iVar13 != 1) goto LAB_1800ff3fc;
                    uVar14 = *(uint *)(lVar19 + 0x100) >> 0x16;
                  }
                  if ((uVar14 & 1) == 0) goto LAB_1800ff3fc;
                  if ((*(byte *)(lVar19 + 0xfd) & 0x20) == 0) {
                    lVar19 = find_ancestor_flag_0x20(*(undefined8 *)(lVar19 + 0x1b0));
                    uVar28 = extraout_XMM0_Da_02;
                  }
                  if (*(longlong *)(lVar19 + 0x2e8) == 0) {
                    local_res8 = (longlong ****)crash_write_dump(DAT_180d9d9a8,0x18,8);
                    *local_res8 = (longlong ***)0x0;
                    local_res8[1] = (longlong ***)0x0;
                    *(undefined4 *)(local_res8 + 2) = 0;
                    *(longlong *****)(lVar19 + 0x2e8) = local_res8;
                    uVar28 = object_pool_acquire_index(DAT_180d95e00,1,lVar19 + 0x2f4);
                  }
                  cVar18 = *(char *)(lVar19 + 0x2f1);
                  if (cVar18 == '\0') {
                    bVar6 = true;
LAB_1800ff3e5:
                    cVar12 = (char)local_res10[0];
                  }
                  else {
                    if (cVar18 == '\x02') {
                      bVar27 = true;
                      goto LAB_1800ff3e5;
                    }
                    if (cVar18 != '\x01') {
                      bVar26 = bVar4;
                      if (cVar18 == '\x03') {
                        bVar4 = true;
                        bVar26 = true;
                      }
                      goto LAB_1800ff3e5;
                    }
                    local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
                    cVar12 = '\x01';
                  }
                  if ((bVar5) && (cVar18 == '\x04')) {
                    bVar5 = true;
                  }
                  else {
                    bVar5 = false;
                  }
                }
                lVar25 = lVar25 + 0x10;
                lVar24 = lVar24 + -1;
              } while (lVar24 != 0);
              if ((!bVar27) || ((char)local_d8[2] == '\0')) goto LAB_1800ff426;
              bVar27 = true;
            }
            if ((cVar12 == '\0') && (!bVar26)) {
              if (bVar5) {
                if ((!bVar6) && (!bVar27)) goto LAB_1800ff67b;
              }
              else {
                if (bVar6) {
                  ppppplVar16 = (longlong *****)crash_write_dump(DAT_180d9d9a8,0xd0,8);
                  local_res8 = (longlong ****)ppppplVar16;
                  concurrent_task_base_init(ppppplVar16);
                  pRVar21 = local_e0;
                  *ppppplVar16 = (longlong ****)rglCloth_map_read_task::vftable;
                  ppppplVar16[0x19] = (longlong ****)0x0;
                  local_b0 = local_e0;
                  (**(code **)((longlong)local_e0->Ptr + 0x28))(local_e0);
                  local_b0 = (PSRWLOCK)ppppplVar16[0x19];
                  ppppplVar16[0x19] = &pRVar21->Ptr;
                  if (local_b0 != (PSRWLOCK)0x0) {
                    (*(code *)(*(longlong ****)local_b0)[7])();
                  }
                  iVar13 = (int)((longlong)ppppplVar16[0x19][8] - (longlong)ppppplVar16[0x19][7] >>
                                4);
                  lVar24 = (longlong)iVar13;
                  if (0 < iVar13) {
                    lVar25 = 0;
                    do {
                      lVar19 = *(longlong *)(lVar25 + (longlong)ppppplVar16[0x19][7]);
                      if ((*(uint *)(lVar19 + 0x100) & 0x400000) != 0) {
                        if ((*(byte *)(lVar19 + 0xfd) & 0x20) == 0) {
                          lVar19 = find_ancestor_flag_0x20(*(undefined8 *)(lVar19 + 0x1b0));
                        }
                        if (*(char *)(lVar19 + 0x2f1) != '\x04') {
                          *(undefined2 *)(lVar19 + 0x2f0) = 0x100;
                        }
                      }
                      lVar25 = lVar25 + 0x10;
                      lVar24 = lVar24 + -1;
                    } while (lVar24 != 0);
                  }
                  local_58 = (longlong ****)ppppplVar16;
                  (*(code *)(*ppppplVar16)[5])(ppppplVar16);
                  lVar24 = DAT_180d8dce8;
                  local_res8 = (longlong ****)&local_d0;
                  local_d0 = (longlong ****)ppppplVar16;
                  (*(code *)(*ppppplVar16)[5])(ppppplVar16);
                  thread_pool_submit_task(lVar24,&local_d0);
                  pppplVar17 = *ppppplVar16;
                  goto LAB_1800ff261;
                }
                if (!bVar27) goto LAB_1800ff453;
              }
            }
          }
          else {
            if (bVar5) {
              if (cVar18 == '\0') goto LAB_1800ff264;
            }
            else if (cVar18 == '\0') goto LAB_1800ff2b0;
            ppppplVar16 = (longlong *****)crash_write_dump(DAT_180d9d9a8,0xd8,8);
            local_res8 = (longlong ****)ppppplVar16;
            concurrent_task_base_init(ppppplVar16);
            *ppppplVar16 = (longlong ****)rglCloth_cook_read_task::vftable;
            ppppplVar16[0x19] = (longlong ****)0x0;
            *(bool *)(ppppplVar16 + 0x1a) = bVar26;
            if (pRVar7 != (PSRWLOCK)0x0) {
              local_b8 = pRVar7;
              (**(code **)((longlong)pRVar7->Ptr + 0x28))(pRVar7);
            }
            local_b8 = (PSRWLOCK)ppppplVar16[0x19];
            ppppplVar16[0x19] = &pRVar7->Ptr;
            if (local_b8 != (PSRWLOCK)0x0) {
              (*(code *)(*(longlong ****)local_b8)[7])();
            }
            iVar13 = (int)((longlong)ppppplVar16[0x19][8] - (longlong)ppppplVar16[0x19][7] >> 4);
            lVar24 = (longlong)iVar13;
            if (0 < iVar13) {
              lVar25 = 0;
              do {
                lVar19 = *(longlong *)(lVar25 + (longlong)ppppplVar16[0x19][7]);
                if (((*(uint *)(lVar19 + 0x100) & 0x400000) != 0) ||
                   (*(char *)(ppppplVar16 + 0x1a) != '\0')) {
                  if ((*(byte *)(lVar19 + 0xfd) & 0x20) == 0) {
                    lVar19 = find_ancestor_flag_0x20(*(undefined8 *)(lVar19 + 0x1b0));
                  }
                  if (*(char *)(lVar19 + 0x2e1) != '\x04') {
                    *(undefined2 *)(lVar19 + 0x2e0) = 0x100;
                  }
                }
                lVar25 = lVar25 + 0x10;
                lVar24 = lVar24 + -1;
              } while (lVar24 != 0);
            }
            local_60 = (longlong ****)ppppplVar16;
            (*(code *)(*ppppplVar16)[5])(ppppplVar16);
            lVar24 = DAT_180d8dce8;
            local_res18 = (longlong ****)&local_f0;
            local_f0 = (longlong ****)ppppplVar16;
            (*(code *)(*ppppplVar16)[5])(ppppplVar16);
            local_res20 = (longlong ****)&local_f0;
            (*(code *)(*local_f0)[0x10])();
            lVar25 = get_or_create_implicit_producer(lVar24 + 0x310);
            if (lVar25 != 0) {
              explicit_producer_enqueue(lVar25,&local_f0);
            }
            do {
              BVar15 = ReleaseSemaphore(*(HANDLE *)(lVar24 + 0x98),1,(LPLONG)0x0);
              ppppplVar16 = (longlong *****)local_res8;
            } while (BVar15 == 0);
            if ((longlong *****)local_f0 != (longlong *****)0x0) {
              (*(code *)(*local_f0)[7])();
            }
            pppplVar17 = *ppppplVar16;
LAB_1800ff261:
            uVar28 = (*(code *)pppplVar17[7])(ppppplVar16);
          }
        }
LAB_1800ff264:
        local_100 = local_100 + 1;
      }
    } while ((int)local_100 < (int)local_fc);
  }
  pooled_array_resize(local_90,local_fc);
  return;
}




// Function: cloth_simulate
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_simulate @ 0x1800ff6a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_simulate(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  PSRWLOCK SRWLock;
  uint uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  longlong lVar15;
  uint uVar16;
  uint *puVar18;
  bool bVar19;
  undefined1 auStack_218 [32];
  undefined4 *local_1f8;
  uint local_1e8;
  uint local_1e4;
  undefined1 local_1e0 [8];
  longlong local_1d8;
  int local_1d0;
  int local_1cc;
  uint local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  longlong local_1b8;
  undefined ***local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 local_168;
  longlong local_160;
  longlong local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  longlong *local_128;
  longlong *local_120;
  longlong *local_118;
  longlong *local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  undefined8 local_c8;
  PSRWLOCK local_c0;
  undefined1 local_b8;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  undefined **local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_80 [72];
  ulonglong local_38;
  ulonglong uVar17;
  
  lVar11 = DAT_180d95e00;
  local_f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_218;
  local_1d8 = DAT_180d95e00;
  iVar9 = *(int *)(param_2 + 0x7718);
  local_1cc = iVar9;
  local_1b8 = param_2;
  if (0 < iVar9) {
    profile_format_label(local_1e0,"Cloth simulation");
    local_1b0 = &local_98;
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_88 = 0;
    local_80[0] = 0;
    (*(code *)rglConstString<64>::vftable[2])(&local_98,"Cloth simulation");
    FUN_180309e90(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x7f40,&local_98);
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),1,1,*(undefined8 *)(lVar11 + 0x410));
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2,1,*(undefined8 *)(lVar11 + 0x408));
    FUN_1802e0540(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),5,1,*(undefined8 *)(lVar11 + 0x418));
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3a8);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_f8 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_f8 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0,1,&local_f8);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3a0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_1a8 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_1a8 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,1,1,&local_1a8);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3c0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_1a0 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_1a0 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,2,1,&local_1a0);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3e0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_198 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_198 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,3,1,&local_198);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3c8);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_190 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_190 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,4,1,&local_190);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3b0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_188 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_188 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,5,1,&local_188);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3f8);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_180 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_180 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,8,1,&local_180);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3b8);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_178 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_178 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0xc,1,&local_178);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3d0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_170 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_170 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0xd,1,&local_170);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x400);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_168 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_168 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0xe,1,&local_168);
    plVar2 = *(longlong **)(DAT_180d91d18 + 0xe88);
    local_110 = plVar2;
    local_e8 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    local_118 = *(longlong **)(DAT_180d91d18 + 0xec8);
    local_e0 = local_118;
    if (local_118 != (longlong *)0x0) {
      (**(code **)(*local_118 + 0x28))();
    }
    local_120 = *(longlong **)(DAT_180d91d18 + 0xe98);
    local_d8 = local_120;
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x28))();
    }
    plVar3 = *(longlong **)(DAT_180d91d18 + 0xe80);
    local_128 = plVar3;
    local_d0 = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))(plVar3);
    }
    lVar10 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar3 == (longlong *)0x0) ||
       (*(undefined4 *)((longlong)plVar3 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
       plVar3 == (longlong *)0xfffffffffffffff0)) {
      local_160 = 0;
    }
    else {
      *(undefined4 *)((longlong)plVar3 + 0x174) = *(undefined4 *)(lVar10 + 0x28c);
      local_160 = plVar3[3];
    }
    plVar3 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar3 + 0x218))(plVar3,6,1,&local_160);
    lVar10 = DAT_180d91cf0;
    local_c8 = 0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    if ((plVar2 == (longlong *)0x0) ||
       (*(undefined4 *)((longlong)plVar2 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
       plVar2 == (longlong *)0xfffffffffffffff0)) {
      local_158 = 0;
    }
    else {
      *(undefined4 *)((longlong)plVar2 + 0x174) = *(undefined4 *)(lVar10 + 0x28c);
      local_158 = plVar2[3];
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,7,1,&local_158);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x3f0);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_150 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_150 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,9,1,&local_150);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 1000);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_148 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_148 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,10,1,&local_148);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(lVar11 + 0x460);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_140 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_140 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0xb,1,&local_140);
    lVar6 = DAT_180d91cf0;
    lVar15 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
    lVar10 = *(longlong *)(*(longlong *)(*(longlong *)(param_2 + 0x7720) + 8) + 0xf8);
    if ((lVar10 == 0) ||
       (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar10 == -0x10))
    {
      local_138 = 0;
    }
    else {
      *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
      local_138 = *(undefined8 *)(lVar10 + 0x18);
    }
    plVar2 = *(longlong **)(lVar15 + 0x8420);
    (**(code **)(*plVar2 + 0x218))(plVar2,0xf,1);
    local_1e8 = **(uint **)(param_2 + 0x7720);
    uVar13 = 0;
    local_1e4 = 0;
    uVar12 = local_1e8;
LAB_1800fff80:
    do {
      local_1c8 = uVar12;
      local_1d0 = 0;
      lVar15 = 0;
      bVar19 = (int)uVar13 == iVar9;
      uVar12 = local_1c8;
      if ((int)uVar13 < iVar9) {
        puVar14 = (undefined8 *)(lVar11 + 0x4a0);
        uVar17 = uVar13;
        uVar8 = local_1c8;
        do {
          uVar1 = local_1e8;
          uVar12 = uVar8;
          if (0x3f < lVar15) break;
          puVar18 = (uint *)(*(longlong *)(param_2 + 0x7720 + (uVar17 >> 0xb) * 8) +
                            (ulonglong)(uint)((int)uVar17 + (int)(uVar17 >> 0xb) * -0x800) * 0x10);
          uVar1 = *puVar18;
          param_2 = local_1b8;
          uVar12 = uVar1;
          if (uVar1 != uVar8) break;
          local_1e4 = (int)uVar13 + 1;
          lVar10 = *(longlong *)(puVar18 + 2);
          uVar4 = *(undefined8 *)(lVar10 + 0x4c);
          *puVar14 = *(undefined8 *)(lVar10 + 0x44);
          puVar14[1] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0x5c);
          puVar14[2] = *(undefined8 *)(lVar10 + 0x54);
          puVar14[3] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0x6c);
          puVar14[4] = *(undefined8 *)(lVar10 + 100);
          puVar14[5] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0x7c);
          puVar14[6] = *(undefined8 *)(lVar10 + 0x74);
          puVar14[7] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0x8c);
          puVar14[8] = *(undefined8 *)(lVar10 + 0x84);
          puVar14[9] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0x9c);
          puVar14[10] = *(undefined8 *)(lVar10 + 0x94);
          puVar14[0xb] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0xac);
          puVar14[0xc] = *(undefined8 *)(lVar10 + 0xa4);
          puVar14[0xd] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0xbc);
          puVar14[0xe] = *(undefined8 *)(lVar10 + 0xb4);
          puVar14[0xf] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0xcc);
          puVar14[0x10] = *(undefined8 *)(lVar10 + 0xc4);
          puVar14[0x11] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0xdc);
          puVar14[0x12] = *(undefined8 *)(lVar10 + 0xd4);
          puVar14[0x13] = uVar4;
          uVar4 = *(undefined8 *)(lVar10 + 0xec);
          puVar14[0x14] = *(undefined8 *)(lVar10 + 0xe4);
          puVar14[0x15] = uVar4;
          *(undefined4 *)((longlong)puVar14 + 4) =
               *(undefined4 *)(*(longlong *)(puVar18 + 2) + 0x48);
          *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(*(longlong *)(puVar18 + 2) + 0x4c);
          *(undefined4 *)puVar14 = *(undefined4 *)(*(longlong *)(puVar18 + 2) + 0x44);
          iVar9 = *(int *)(*(longlong *)(puVar18 + 2) + 0x100);
          SRWLock = (PSRWLOCK)(lVar11 + 0x2b8);
          local_b8 = 1;
          local_c0 = SRWLock;
          AcquireSRWLockShared(SRWLock);
          lVar11 = *(longlong *)(*(longlong *)(local_1d8 + 0x140) + (longlong)iVar9 * 8);
          ReleaseSRWLockShared(SRWLock);
          iVar9 = *(int *)(*(longlong *)(puVar18 + 2) + 0x104);
          local_a8 = 1;
          local_b0 = SRWLock;
          AcquireSRWLockShared(SRWLock);
          lVar10 = (longlong)iVar9 * 0x10 + *(longlong *)(local_1d8 + 0x1a0);
          ReleaseSRWLockShared(SRWLock);
          *(undefined4 *)(puVar14 + 0x16) = *(undefined4 *)(lVar11 + 0x118);
          *(undefined4 *)((longlong)puVar14 + 0xb4) = *(undefined4 *)(lVar11 + 0x11c);
          *(undefined4 *)(puVar14 + 0x17) = *(undefined4 *)(lVar11 + 0x120);
          *(undefined4 *)((longlong)puVar14 + 0xbc) = *(undefined4 *)(lVar11 + 0x124);
          *(undefined4 *)(puVar14 + 0x18) = *(undefined4 *)(lVar11 + 0x128);
          *(undefined4 *)((longlong)puVar14 + 0xc4) = *(undefined4 *)(lVar11 + 300);
          *(undefined4 *)(puVar14 + 0x19) = *(undefined4 *)(lVar11 + 0x138);
          *(undefined4 *)((longlong)puVar14 + 0xcc) = *(undefined4 *)(lVar11 + 0x13c);
          *(undefined4 *)(puVar14 + 0x1a) = *(undefined4 *)(lVar11 + 0x140);
          *(undefined4 *)((longlong)puVar14 + 0xd4) = *(undefined4 *)(lVar11 + 0x144);
          *(undefined4 *)(puVar14 + 0x1b) = *(undefined4 *)(lVar11 + 0x148);
          *(int *)((longlong)puVar14 + 0xdc) = *(int *)(lVar10 + 4) * 2;
          *(undefined4 *)(puVar14 + 0x1c) = *(undefined4 *)(lVar10 + 4);
          lVar6 = DAT_180d91cf0;
          lVar11 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          lVar10 = *(longlong *)(*(longlong *)(puVar18 + 2) + 0xf8);
          if ((lVar10 == 0) ||
             (*(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c),
             lVar10 == -0x10)) {
            local_130 = 0;
          }
          else {
            *(undefined4 *)(lVar10 + 0x174) = *(undefined4 *)(lVar6 + 0x28c);
            local_130 = *(undefined8 *)(lVar10 + 0x18);
          }
          plVar2 = *(longlong **)(lVar11 + 0x8420);
          (**(code **)(*plVar2 + 0x218))(plVar2,0xf,1,&local_130);
          local_1d0 = local_1d0 + 1;
          lVar15 = lVar15 + 1;
          puVar14 = puVar14 + 0x1e;
          uVar16 = (int)uVar17 + 1;
          uVar17 = (ulonglong)uVar16;
          uVar13 = (ulonglong)local_1e4;
          lVar11 = local_1d8;
          param_2 = local_1b8;
          iVar9 = local_1cc;
          uVar1 = local_1e8;
          uVar8 = local_1e8;
          uVar12 = local_1e8;
        } while ((int)uVar16 < local_1cc);
        local_1e8 = uVar1;
        iVar7 = local_1d0;
        if (0 < local_1d0) {
          uVar8 = local_1c8 >> 10 & 1;
          uVar12 = uVar8 | 0x10;
          if ((local_1c8 >> 9 & 1) == 0) {
            uVar12 = uVar8;
          }
          uVar8 = uVar12 | 0x20;
          if ((local_1c8 >> 0xb & 1) == 0) {
            uVar8 = uVar12;
          }
          uVar12 = uVar8 | 0x40;
          if ((local_1c8 >> 0xc & 1) == 0) {
            uVar12 = uVar8;
          }
          uVar8 = uVar12 | 0x80;
          if ((local_1c8 >> 0xd & 1) == 0) {
            uVar8 = uVar12;
          }
          lVar15 = cloth_find_simulation_shader(lVar11,uVar8);
          lVar11 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
          if ((lVar15 != 0) &&
             (*(longlong *)(lVar11 + 0x82c0) != (longlong)**(int **)(lVar15 + 0x10))) {
            (**(code **)(**(longlong **)(lVar11 + 0x8420) + 0x228))
                      (*(longlong **)(lVar11 + 0x8420),*(undefined8 *)(*(int **)(lVar15 + 0x10) + 6)
                       ,0,0);
            *(longlong *)(lVar11 + 0x82c0) = (longlong)**(int **)(lVar15 + 0x10);
          }
          uVar4 = *(undefined8 *)(DAT_180d91cf8 + 0x1cd8);
          uVar5 = *(undefined8 *)(local_1d8 + 0x40a0);
          gpu_device_lock_buffer_4(uVar4,uVar5,local_1d8 + 0x4a0,0x3c00);
          FUN_1802e08e0(uVar4,0xb,0x20,uVar5);
          plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
          (**(code **)(*plVar2 + 0x148))(plVar2,iVar7,1);
          uVar13 = (ulonglong)local_1e4;
          lVar11 = local_1d8;
          iVar9 = local_1cc;
          uVar12 = local_1e8;
          goto LAB_1800fff80;
        }
        bVar19 = (int)uVar13 == iVar9;
      }
    } while (!bVar19);
    if (local_128 != (longlong *)0x0) {
      (**(code **)(*local_128 + 0x38))();
    }
    if (local_120 != (longlong *)0x0) {
      (**(code **)(*local_120 + 0x38))();
    }
    if (local_118 != (longlong *)0x0) {
      (**(code **)(*local_118 + 0x38))();
    }
    if (local_110 != (longlong *)0x0) {
      (**(code **)(*local_110 + 0x38))();
    }
    FUN_18030a520(&local_98);
    DAT_180d91ddc = DAT_180d91ddc + -1;
    (**(code **)(*DAT_180d91de8 + 0x20))();
  }
  local_1c4 = 0xffffffff;
  local_108 = 0;
  plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  local_1f8 = &local_1c4;
  (**(code **)(*plVar2 + 0x220))(plVar2,1,1,&local_108);
  local_1c0 = 0xffffffff;
  local_100 = 0;
  plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  local_1f8 = &local_1c0;
  (**(code **)(*plVar2 + 0x220))(plVar2,2,1,&local_100);
  local_1bc = 0xffffffff;
  local_1b0 = (undefined ***)0x0;
  plVar2 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
  local_1f8 = &local_1bc;
  (**(code **)(*plVar2 + 0x220))(plVar2,5,1,&local_1b0);
  return;
}




// Function: cloth_parse_sim_info
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_parse_sim_info @ 0x180100510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_parse_sim_info(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_1f8 [32];
  undefined4 local_1d8;
  undefined4 local_1d0;
  undefined4 local_1c8;
  undefined4 local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined1 local_1a8;
  undefined4 local_1a0;
  longlong *local_198;
  longlong *local_190;
  longlong *local_188;
  undefined8 local_180;
  undefined **local_178;
  char *local_170;
  undefined4 local_168;
  char local_160 [32];
  undefined **local_140;
  char *local_138;
  undefined4 local_130;
  char local_128 [32];
  undefined **local_108;
  char *local_100;
  undefined4 local_f8;
  char local_f0 [32];
  undefined **local_d0;
  char *local_c8;
  undefined4 local_c0;
  char local_b8 [32];
  undefined **local_98;
  char *local_90;
  undefined4 local_88;
  char local_80 [32];
  undefined **local_60;
  char *local_58;
  undefined4 local_50;
  char local_48 [32];
  ulonglong local_28;
  
  lVar1 = DAT_180d95e00;
  local_180 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_1f8;
  local_178 = rglConstString<32>::vftable;
  local_170 = local_160;
  local_160[0] = '\0';
  local_168 = 0xe;
  strcpy_s(local_160,0x20,"cloth_sim_info");
  local_1a0 = 1;
  local_1a8 = 1;
  local_1b0 = 0;
  local_1b8 = 0x40;
  local_1c0 = 0xf0;
  local_1c8 = 0;
  local_1d0 = 3;
  local_1d8 = 0x220;
  puVar2 = (undefined8 *)gpu_buffer_pool_acquire();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_198 = *(longlong **)(lVar1 + 0x40a0);
  *(undefined8 *)(lVar1 + 0x40a0) = uVar3;
  if (local_198 != (longlong *)0x0) {
    (**(code **)(*local_198 + 0x38))();
  }
  if (local_190 != (longlong *)0x0) {
    (**(code **)(*local_190 + 0x38))();
  }
  local_178 = rglString_base::vftable;
  puVar2 = (undefined8 *)find_shader_warn();
  uVar3 = *puVar2;
  *puVar2 = 0;
  local_198 = *(longlong **)(lVar1 + 0x40b0);
  *(undefined8 *)(lVar1 + 0x40b0) = uVar3;
  if (local_198 != (longlong *)0x0) {
    (**(code **)(*local_198 + 0x38))();
  }
  if (local_188 != (longlong *)0x0) {
    (**(code **)(*local_188 + 0x38))();
  }
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_178 = rglConstString<32>::vftable;
  local_170 = local_160;
  local_160[0] = '\0';
  local_168 = 0xc;
  strcpy_s(local_160,0x20,"skinned_mesh");
  uVar3 = shader_parse_flag(uVar3,&local_178,1);
  *(undefined8 *)(lVar1 + 0x40b8) = uVar3;
  local_178 = rglString_base::vftable;
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_140 = rglConstString<32>::vftable;
  local_138 = local_128;
  local_128[0] = '\0';
  local_130 = 0xd;
  strcpy_s(local_128,0x20,"use_collision");
  uVar3 = shader_parse_flag(uVar3,&local_140,1);
  *(undefined8 *)(lVar1 + 0x40c8) = uVar3;
  local_140 = rglString_base::vftable;
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_108 = rglConstString<32>::vftable;
  local_100 = local_f0;
  local_f0[0] = '\0';
  local_f8 = 0x11;
  strcpy_s(local_f0,0x20,"use_shared_memory");
  uVar3 = shader_parse_flag(uVar3,&local_108,1);
  *(undefined8 *)(lVar1 + 0x40d0) = uVar3;
  local_108 = rglString_base::vftable;
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_d0 = rglConstString<32>::vftable;
  local_c8 = local_b8;
  local_b8[0] = '\0';
  local_c0 = 0x12;
  strcpy_s(local_b8,0x20,"precise_simulation");
  uVar3 = shader_parse_flag(uVar3,&local_d0,1);
  *(undefined8 *)(lVar1 + 0x40d8) = uVar3;
  local_d0 = rglString_base::vftable;
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_98 = rglConstString<32>::vftable;
  local_90 = local_80;
  local_80[0] = '\0';
  local_88 = 0x19;
  strcpy_s(local_80,0x20,"dummy_collision_particles");
  uVar3 = shader_parse_flag(uVar3,&local_98,1);
  *(undefined8 *)(lVar1 + 0x40c0) = uVar3;
  local_98 = rglString_base::vftable;
  uVar3 = *(undefined8 *)(lVar1 + 0x40b0);
  local_60 = rglConstString<32>::vftable;
  local_58 = local_48;
  local_48[0] = '\0';
  local_50 = 0x16;
  strcpy_s(local_48,0x20,"morphed_rest_positions");
  uVar3 = shader_parse_flag(uVar3,&local_60,1);
  *(undefined8 *)(lVar1 + 0x40e0) = uVar3;
  return;
}




// Function: cloth_find_simulation_shader
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_find_simulation_shader @ 0x1801008f0 */

/* WARNING: Removing unreachable block (ram,0x000180100a97) */

undefined8 cloth_find_simulation_shader(longlong param_1,byte param_2)

{
  undefined8 uVar1;
  undefined1 local_res10 [8];
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e4;
  undefined **local_d0;
  longlong local_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  longlong *local_a0;
  ulonglong local_98;
  undefined4 uStack_90;
  undefined2 uStack_8c;
  ushort uStack_8a;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined8 local_60;
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  longlong *local_28;
  
  local_88 = 0xfffffffffffffffe;
  local_98 = 0;
  if ((param_2 & 1) != 0) {
    local_98 = *(ulonglong *)(param_1 + 0x40b8);
  }
  if ((param_2 & 2) != 0) {
    local_98 = local_98 | *(ulonglong *)(param_1 + 0x40c8);
  }
  if ((param_2 & 0x10) != 0) {
    local_98 = local_98 | *(ulonglong *)(param_1 + 0x40d0);
  }
  if ((param_2 & 0x20) != 0) {
    local_98 = local_98 | *(ulonglong *)(param_1 + 0x40d8);
  }
  if ((param_2 & 0x40) != 0) {
    local_98 = local_98 | *(ulonglong *)(param_1 + 0x40c0);
  }
  if ((char)param_2 < '\0') {
    local_98 = local_98 | *(ulonglong *)(param_1 + 0x40e0);
  }
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = *(undefined8 *)(param_1 + 0x40b0);
  local_d0 = rglVarString::vftable;
  local_b8 = 0;
  local_c8 = 0;
  local_c0 = 0;
  local_a0 = (longlong *)0x0;
  local_b0 = (undefined4)DAT_180a6f210;
  uStack_ac = DAT_180a6f210._4_4_;
  uStack_a8 = (undefined4)DAT_180a6f218;
  uStack_a4 = DAT_180a6f218._4_4_;
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x40b0) + 0x15b8);
  local_f0 = (undefined4)local_98;
  uStack_ec = (undefined4)(local_98 >> 0x20);
  uStack_e4 = (undefined4)(((ulonglong)uStack_8a << 0x30) >> 0x20);
  local_78 = local_f0;
  uStack_74 = uStack_ec;
  uStack_70 = 0;
  uStack_6c = uStack_e4;
  local_68 = 2;
  local_60 = 0;
  FUN_180722e70(local_58,&local_d0);
  local_38 = local_b0;
  uStack_34 = uStack_ac;
  uStack_30 = uStack_a8;
  uStack_2c = uStack_a4;
  local_28 = local_a0;
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x28))();
  }
  uVar1 = render_find_shader_from_sack(uVar1,0,&local_80,local_res10);
  if (local_a0 != (longlong *)0x0) {
    (**(code **)(*local_a0 + 0x38))();
  }
  local_d0 = rglVarString::vftable;
  if (local_c8 != 0) {
    FUN_18074b280();
  }
  return uVar1;
}




// Function: cloth_body_load_materials
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_body_load_materials @ 0x180100ac0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_body_load_materials(void)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 ****ppppuVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  char *pcVar13;
  char *pcVar14;
  undefined8 ****ppppuVar15;
  undefined8 *****pppppuVar16;
  undefined8 *puVar17;
  undefined8 *****pppppuVar18;
  undefined8 ****ppppuVar19;
  char *pcVar20;
  byte *pbVar21;
  char *pcVar22;
  undefined8 *****pppppuVar23;
  uint uVar24;
  ulonglong _Size;
  longlong lVar25;
  undefined8 *****pppppuVar26;
  undefined8 ****ppppuVar27;
  char *pcVar28;
  char *pcVar29;
  undefined8 *****pppppuVar30;
  uint uVar31;
  uint uVar32;
  undefined1 auStack_32e8 [32];
  undefined ***local_32c8;
  uint local_32b8;
  undefined **local_32b0;
  undefined1 *local_32a8;
  uint local_32a0;
  undefined8 local_3298;
  undefined8 ****local_3290;
  undefined8 ****local_3288;
  undefined8 ****local_3280;
  undefined8 local_3278;
  undefined8 local_3270;
  undefined4 local_3268;
  undefined8 ****local_3260;
  longlong local_3258;
  undefined8 ****local_3250;
  undefined8 ****local_3248;
  longlong local_3240;
  undefined8 uStack_3238;
  undefined8 local_3230;
  undefined4 local_3228;
  undefined8 local_3220;
  undefined8 ****local_3218;
  undefined **local_3208;
  byte *local_3200;
  int local_31f8;
  byte local_31f0 [136];
  undefined **local_3168;
  byte *local_3160;
  int local_3158;
  byte local_3150 [136];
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
  
  local_30 = 0x180100adc;
  local_3220 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_32e8;
  uVar32 = 0;
  local_32b8 = 0;
  local_3260 = (undefined8 ****)DAT_180d95e00;
  local_3268 = 3;
  local_3290 = &local_3290;
  local_3288 = &local_3290;
  local_3280 = (undefined8 *****)0x0;
  local_3278 = 0;
  local_3270 = 0;
  local_3258 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  uVar31 = uVar32;
  if (0 < (int)local_3258) {
    do {
      puVar11 = (undefined1 *)0x0;
      if ((int)uVar32 < 0) {
LAB_180100bd5:
        lVar25 = FUN_180724280();
      }
      else {
        lVar25 = *(longlong *)(*DAT_180d91cf0 + 0x888);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar25 >> 5) <=
            (ulonglong)(longlong)(int)uVar32) goto LAB_180100bd5;
        lVar25 = (longlong)(int)uVar32 * 0x20 + lVar25;
      }
      uVar24 = 0;
      local_32b0 = rglVarString::vftable;
      local_3298 = 0;
      local_32a8 = (undefined1 *)0x0;
      local_32a0 = 0;
      uVar31 = uVar31 | 1;
      uVar2 = *(uint *)(lVar25 + 0x10);
      _Size = (ulonglong)uVar2;
      puVar12 = puVar11;
      local_32b8 = uVar31;
      if (*(longlong *)(lVar25 + 8) == 0) {
LAB_180100c55:
        uVar24 = (uint)puVar12;
        if (uVar2 != 0) {
          memcpy(puVar11,*(void **)(lVar25 + 8),_Size);
        }
      }
      else if (uVar2 != 0) {
        iVar8 = uVar2 + 1;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
        puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
        *puVar11 = 0;
        local_32a8 = puVar11;
        puVar12 = (undefined1 *)FUN_18074b310(puVar11);
        local_3298 = CONCAT44(local_3298._4_4_,(int)puVar12);
        goto LAB_180100c55;
      }
      if (puVar11 != (undefined1 *)0x0) {
        puVar11[_Size] = 0;
      }
      local_3298 = CONCAT44(*(undefined4 *)(lVar25 + 0x1c),(undefined4)local_3298);
      if (uVar2 + 0x1e != 0) {
        uVar9 = uVar2 + 0x1f;
        local_32a0 = uVar2;
        if (puVar11 == (undefined1 *)0x0) {
          if ((int)uVar9 < 0x10) {
            uVar9 = 0x10;
          }
          puVar11 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
          *puVar11 = 0;
        }
        else {
          if (uVar9 <= uVar24) goto LAB_180100ce1;
          local_32c8 = (undefined ***)CONCAT71(local_32c8._1_7_,0x13);
          puVar11 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar11,uVar9,0x10);
        }
        local_32a8 = puVar11;
        uVar10 = FUN_18074b310(puVar11);
        local_3298 = CONCAT44(local_3298._4_4_,uVar10);
      }
LAB_180100ce1:
      uVar5 = s_ModuleData_cloth_materials_xml_180ae7008._12_4_;
      uVar4 = s_ModuleData_cloth_materials_xml_180ae7008._8_4_;
      uVar10 = s_ModuleData_cloth_materials_xml_180ae7008._4_4_;
      pcVar29 = puVar11 + _Size;
      *(undefined4 *)pcVar29 = s_ModuleData_cloth_materials_xml_180ae7008._0_4_;
      *(undefined4 *)(pcVar29 + 4) = uVar10;
      *(undefined4 *)(pcVar29 + 8) = uVar4;
      *(undefined4 *)(pcVar29 + 0xc) = uVar5;
      *(undefined8 *)(pcVar29 + 0x10) = s_ModuleData_cloth_materials_xml_180ae7008._16_8_;
      *(undefined4 *)(pcVar29 + 0x18) = s_ModuleData_cloth_materials_xml_180ae7008._24_4_;
      *(undefined2 *)(pcVar29 + 0x1c) = s_ModuleData_cloth_materials_xml_180ae7008._28_2_;
      pcVar29[0x1e] = s_ModuleData_cloth_materials_xml_180ae7008[0x1e];
      local_32a0 = uVar2 + 0x1e;
      cVar7 = FUN_18071fdd0(&local_32b0);
      puVar11 = local_32a8;
      if (cVar7 != '\0') {
        local_30c8 = 0;
        uStack_30c0 = 0;
        pcVar29 = (char *)0x0;
        local_30a8 = 0;
        local_30a0 = 0;
        local_3098 = (undefined8 *)0x0;
        local_3088 = 0;
        local_3068 = local_3050;
        local_3060 = local_3050;
        local_3058 = &local_50;
        local_50 = &LAB_18005e2c0;
        local_48 = pool_allocator_free;
        local_3240 = 0;
        uStack_3238 = 0;
        local_3230 = 0;
        local_3228 = 10;
        puVar12 = &DAT_180a6d643;
        if (local_32a8 != (undefined1 *)0x0) {
          puVar12 = local_32a8;
        }
        load_and_parse_xml_file(puVar12,&local_30c8,&local_3240);
        pcVar28 = "base";
        do {
          pcVar22 = pcVar28;
          pcVar28 = pcVar22 + 1;
        } while (*pcVar28 != '\0');
        puVar17 = local_3098;
LAB_180100e13:
        if (puVar17 != (undefined8 *)0x0) {
          pcVar28 = (char *)*puVar17;
          if (pcVar28 == (char *)0x0) {
            pcVar28 = &DAT_180e57a6c;
            pcVar13 = pcVar29;
          }
          else {
            pcVar13 = (char *)puVar17[2];
          }
          if (pcVar13 != pcVar22 + -0x180ae7477) goto LAB_180100e90;
          pcVar13 = pcVar13 + (longlong)pcVar28;
          if (pcVar28 < pcVar13) {
            lVar25 = (longlong)&DAT_180ae7478 - (longlong)pcVar28;
            while (*pcVar28 == pcVar28[lVar25]) {
              pcVar28 = pcVar28 + 1;
              if (pcVar13 <= pcVar28) goto LAB_180100e58;
            }
            goto LAB_180100e90;
          }
LAB_180100e58:
          pcVar28 = "materials";
          do {
            pcVar22 = pcVar28;
            pcVar28 = pcVar22 + 1;
          } while (*pcVar28 != '\0');
          for (puVar17 = (undefined8 *)puVar17[6]; puVar17 != (undefined8 *)0x0;
              puVar17 = (undefined8 *)puVar17[0xb]) {
            pcVar28 = (char *)*puVar17;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
              pcVar13 = pcVar29;
            }
            else {
              pcVar13 = (char *)puVar17[2];
            }
            if (pcVar13 == pcVar22 + -0x180ae705f) {
              pcVar13 = pcVar13 + (longlong)pcVar28;
              if (pcVar13 <= pcVar28) {
LAB_180100ec0:
                pcVar28 = "material";
                do {
                  pcVar22 = pcVar28;
                  pcVar28 = pcVar22 + 1;
                } while (*pcVar28 != '\0');
                for (pcVar28 = (char *)puVar17[6]; pcVar13 = pcVar29, pcVar28 != (char *)0x0;
                    pcVar28 = *(char **)(pcVar28 + 0x58)) {
                  pcVar20 = *(char **)pcVar28;
                  if (pcVar20 == (char *)0x0) {
                    pcVar20 = &DAT_180e57a6c;
                    pcVar14 = pcVar29;
                  }
                  else {
                    pcVar14 = *(char **)(pcVar28 + 0x10);
                  }
                  if (pcVar14 == pcVar22 + -0x180ae747f) {
                    pcVar14 = pcVar14 + (longlong)pcVar20;
                    pcVar13 = pcVar28;
                    if (pcVar14 <= pcVar20) break;
                    lVar25 = (longlong)"material" - (longlong)pcVar20;
                    while (*pcVar20 == pcVar20[lVar25]) {
                      pcVar20 = pcVar20 + 1;
                      if (pcVar14 <= pcVar20) goto LAB_180100f45;
                    }
                  }
                }
LAB_180100f45:
                if (pcVar13 == (char *)0x0) break;
                do {
                  pcVar29 = "name";
                  do {
                    pcVar28 = pcVar29;
                    pcVar29 = pcVar28 + 1;
                  } while (*pcVar29 != '\0');
                  for (pcVar29 = *(char **)(pcVar13 + 0x40); pcVar22 = (char *)0x0,
                      pcVar29 != (char *)0x0; pcVar29 = *(char **)(pcVar29 + 0x30)) {
                    pcVar20 = *(char **)pcVar29;
                    if (pcVar20 == (char *)0x0) {
                      pcVar20 = &DAT_180e57a6c;
                      pcVar14 = (char *)0x0;
                    }
                    else {
                      pcVar14 = *(char **)(pcVar29 + 0x10);
                    }
                    if (pcVar14 == pcVar28 + -0x180ae5f8f) {
                      pcVar14 = pcVar14 + (longlong)pcVar20;
                      pcVar22 = pcVar29;
                      if (pcVar14 <= pcVar20) break;
                      lVar25 = (longlong)&DAT_180ae5f90 - (longlong)pcVar20;
                      while (*pcVar20 == pcVar20[lVar25]) {
                        pcVar20 = pcVar20 + 1;
                        if (pcVar14 <= pcVar20) goto LAB_180100fd5;
                      }
                    }
                  }
LAB_180100fd5:
                  pcVar29 = &DAT_180e57a6c;
                  if (*(char **)(pcVar22 + 8) != (char *)0x0) {
                    pcVar29 = *(char **)(pcVar22 + 8);
                  }
                  local_3168 = rglConstString<128>::vftable;
                  local_3160 = local_3150;
                  local_3158 = 0;
                  local_3150[0] = 0;
                  if (pcVar29 != (char *)0x0) {
                    lVar25 = -1;
                    do {
                      lVar25 = lVar25 + 1;
                    } while (pcVar29[lVar25] != '\0');
                    local_3158 = (int)lVar25;
                    strcpy_s((char *)local_3150,0x80,pcVar29);
                  }
                  pppppuVar16 = &local_3290;
                  pppppuVar23 = (undefined8 *****)local_3280;
                  if ((undefined8 *****)local_3280 == (undefined8 *****)0x0) {
LAB_18010110a:
                    pppppuVar16 = (undefined8 *****)crash_write_dump(DAT_180d9d9a8,0x50,8,3);
                    *pppppuVar16 = (undefined8 ****)rglString_base::vftable;
                    pppppuVar16[1] = (undefined8 ****)0x0;
                    *(undefined4 *)(pppppuVar16 + 2) = 0;
                    *pppppuVar16 = (undefined8 ****)rglVarString::vftable;
                    pppppuVar16[3] = (undefined8 ****)0x0;
                    pppppuVar16[1] = (undefined8 ****)0x0;
                    *(undefined4 *)(pppppuVar16 + 2) = 0;
                    *(undefined4 *)(pppppuVar16 + 4) = 0xffffffff;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x24) = 0x3f000000;
                    *(undefined4 *)(pppppuVar16 + 5) = 0x3f000000;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x2c) = 0x3f4ccccd;
                    *(undefined4 *)(pppppuVar16 + 6) = 0x3f000000;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x34) = 0x3e99999a;
                    *(undefined4 *)(pppppuVar16 + 7) = 0x411cf5c3;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x3c) = 0x3f800000;
                    *(undefined4 *)(pppppuVar16 + 8) = 0xbf800000;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x44) = 0x3f800000;
                    *(undefined4 *)(pppppuVar16 + 9) = 0x3f000000;
                    *(undefined4 *)((longlong)pppppuVar16 + 0x4c) = 0x3f800000;
                    local_3250 = pppppuVar16;
                    local_3218 = pppppuVar16;
                  }
                  else {
                    do {
                      if (local_3158 == 0) {
                        bVar3 = false;
                        pppppuVar26 = (undefined8 *****)pppppuVar23[1];
                      }
                      else {
                        if (*(int *)(pppppuVar23 + 6) == 0) {
                          bVar3 = true;
                        }
                        else {
                          pbVar21 = local_3160;
                          do {
                            uVar31 = (uint)pbVar21[(longlong)pppppuVar23[5] - (longlong)local_3160];
                            iVar8 = *pbVar21 - uVar31;
                            if (*pbVar21 != uVar31) break;
                            pbVar21 = pbVar21 + 1;
                          } while (uVar31 != 0);
                          bVar3 = 0 < iVar8;
                          if (iVar8 < 1) {
                            pppppuVar26 = (undefined8 *****)pppppuVar23[1];
                            goto LAB_1801010b7;
                          }
                        }
                        pppppuVar26 = (undefined8 *****)*pppppuVar23;
                      }
LAB_1801010b7:
                      if (bVar3) {
                        pppppuVar23 = pppppuVar16;
                      }
                      pppppuVar16 = pppppuVar23;
                      pppppuVar23 = pppppuVar26;
                    } while (pppppuVar26 != (undefined8 *****)0x0);
                    if (pppppuVar16 == &local_3290) goto LAB_18010110a;
                    if (*(int *)(pppppuVar16 + 6) != 0) {
                      if (local_3158 != 0) {
                        ppppuVar15 = pppppuVar16[5];
                        lVar25 = (longlong)local_3160 - (longlong)ppppuVar15;
                        do {
                          bVar1 = *(byte *)ppppuVar15;
                          uVar31 = (uint)*(byte *)((longlong)ppppuVar15 + lVar25);
                          if (bVar1 != uVar31) break;
                          ppppuVar15 = (undefined8 ****)((longlong)ppppuVar15 + 1);
                        } while (uVar31 != 0);
                        if ((int)(bVar1 - uVar31) < 1) goto LAB_1801010f7;
                      }
                      goto LAB_18010110a;
                    }
LAB_1801010f7:
                    pppppuVar16 = (undefined8 *****)pppppuVar16[0x17];
                  }
                  cloth_body_parse_parameters(pppppuVar16,pcVar13);
                  *(uint *)(pppppuVar16 + 4) = uVar32;
                  if (*(int *)(pppppuVar16 + 2) == 0) {
                    FUN_180722640("Ignoring unnamed cloth body");
                  }
                  else {
                    local_3208 = rglConstString<128>::vftable;
                    local_3200 = local_31f0;
                    local_31f0[0] = 0;
                    local_31f8 = *(int *)(pppppuVar16 + 2);
                    ppppuVar15 = (undefined8 ****)&DAT_180a6d643;
                    if (pppppuVar16[1] != (undefined8 ****)0x0) {
                      ppppuVar15 = pppppuVar16[1];
                    }
                    strcpy_s((char *)local_31f0,0x80,(char *)ppppuVar15);
                    pppppuVar26 = &local_3290;
                    pppppuVar23 = (undefined8 *****)local_3280;
                    while (pppppuVar18 = pppppuVar26, pppppuVar23 != (undefined8 *****)0x0) {
                      if (local_31f8 == 0) {
                        bVar3 = false;
                        pppppuVar30 = (undefined8 *****)pppppuVar23[1];
                      }
                      else {
                        if (*(int *)(pppppuVar23 + 6) == 0) {
                          bVar3 = true;
                        }
                        else {
                          pbVar21 = local_3200;
                          do {
                            uVar31 = (uint)pbVar21[(longlong)pppppuVar23[5] - (longlong)local_3200];
                            iVar8 = *pbVar21 - uVar31;
                            if (*pbVar21 != uVar31) break;
                            pbVar21 = pbVar21 + 1;
                          } while (uVar31 != 0);
                          bVar3 = 0 < iVar8;
                          if (iVar8 < 1) {
                            pppppuVar30 = (undefined8 *****)pppppuVar23[1];
                            goto LAB_18010128b;
                          }
                        }
                        pppppuVar30 = (undefined8 *****)*pppppuVar23;
                      }
LAB_18010128b:
                      pppppuVar26 = pppppuVar23;
                      pppppuVar23 = pppppuVar30;
                      if (bVar3) {
                        pppppuVar26 = pppppuVar18;
                      }
                    }
                    if (pppppuVar18 == &local_3290) {
LAB_1801012d9:
                      local_32c8 = &local_3208;
                      puVar17 = (undefined8 *)string_map_insert_1801a4520(&local_3290,&local_3248);
                      pppppuVar18 = (undefined8 *****)*puVar17;
                    }
                    else if (*(int *)(pppppuVar18 + 6) != 0) {
                      if (local_31f8 != 0) {
                        ppppuVar15 = pppppuVar18[5];
                        lVar25 = (longlong)local_3200 - (longlong)ppppuVar15;
                        do {
                          bVar1 = *(byte *)ppppuVar15;
                          uVar31 = (uint)*(byte *)((longlong)ppppuVar15 + lVar25);
                          if (bVar1 != uVar31) break;
                          ppppuVar15 = (undefined8 ****)((longlong)ppppuVar15 + 1);
                        } while (uVar31 != 0);
                        if ((int)(bVar1 - uVar31) < 1) goto LAB_1801012f6;
                      }
                      goto LAB_1801012d9;
                    }
LAB_1801012f6:
                    pppppuVar18[0x17] = pppppuVar16;
                    local_3208 = rglString_base::vftable;
                  }
                  pcVar29 = "material";
                  do {
                    pcVar28 = pcVar29;
                    pcVar29 = pcVar28 + 1;
                  } while (*pcVar29 != '\0');
                  for (pcVar29 = *(char **)(pcVar13 + 0x58); pcVar13 = (char *)0x0,
                      pcVar29 != (char *)0x0; pcVar29 = *(char **)(pcVar29 + 0x58)) {
                    pcVar22 = *(char **)pcVar29;
                    if (pcVar22 == (char *)0x0) {
                      pcVar22 = &DAT_180e57a6c;
                      pcVar20 = (char *)0x0;
                    }
                    else {
                      pcVar20 = *(char **)(pcVar29 + 0x10);
                    }
                    if (pcVar20 == pcVar28 + -0x180ae747f) {
                      pcVar20 = pcVar20 + (longlong)pcVar22;
                      pcVar13 = pcVar29;
                      if (pcVar20 <= pcVar22) break;
                      lVar25 = (longlong)"material" - (longlong)pcVar22;
                      while (*pcVar22 == pcVar22[lVar25]) {
                        pcVar22 = pcVar22 + 1;
                        if (pcVar20 <= pcVar22) goto LAB_18010137a;
                      }
                    }
                  }
LAB_18010137a:
                  local_3168 = rglString_base::vftable;
                  puVar11 = local_32a8;
                  uVar31 = local_32b8;
                } while (pcVar13 != (char *)0x0);
                break;
              }
              lVar25 = (longlong)"materials" - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar25]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar13 <= pcVar28) goto LAB_180100ec0;
              }
            }
          }
        }
        if (local_3240 != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3068);
      }
      uVar31 = uVar31 & 0xfffffffe;
      local_32b0 = rglVarString::vftable;
      local_32b8 = uVar31;
      if (puVar11 != (undefined1 *)0x0) {
        FUN_18074b280(puVar11);
      }
      local_32a8 = (undefined1 *)0x0;
      local_3298 = local_3298 & 0xffffffff00000000;
      local_32b0 = rglString_base::vftable;
      uVar32 = uVar32 + 1;
    } while ((int)uVar32 < (int)local_3258);
  }
  ppppuVar15 = local_3260;
  pppppuVar23 = (undefined8 *****)((longlong)local_3260 + 0x40e8);
  pppppuVar16 = (undefined8 *****)local_3280;
  if (pppppuVar23 != &local_3290) {
    cloth_tree_release_nodes(pppppuVar23,*(undefined8 *)((longlong)local_3260 + 0x40f8));
    *pppppuVar23 = pppppuVar23;
    *(undefined8 ******)((longlong)ppppuVar15 + 0x40f0) = pppppuVar23;
    *(undefined8 *)((longlong)ppppuVar15 + 0x40f8) = 0;
    *(undefined1 *)((longlong)ppppuVar15 + 0x4100) = 0;
    *(undefined8 *)((longlong)ppppuVar15 + 0x4108) = 0;
    pppppuVar16 = (undefined8 *****)local_3280;
    if ((undefined8 *****)local_3280 != (undefined8 *****)0x0) {
      ppppuVar19 = (undefined8 ****)cloth_tree_clone(pppppuVar23,local_3280,pppppuVar23);
      *(undefined8 *****)((longlong)ppppuVar15 + 0x40f8) = ppppuVar19;
      ppppuVar6 = (undefined8 ****)*ppppuVar19;
      ppppuVar27 = ppppuVar19;
      if ((undefined8 ****)*ppppuVar19 != (undefined8 ****)0x0) {
        do {
          ppppuVar27 = ppppuVar6;
          ppppuVar6 = (undefined8 ****)*ppppuVar27;
        } while ((undefined8 ****)*ppppuVar27 != (undefined8 ****)0x0);
        ppppuVar19 = *(undefined8 *****)((longlong)ppppuVar15 + 0x40f8);
      }
      *pppppuVar23 = ppppuVar27;
      ppppuVar6 = (undefined8 ****)ppppuVar19[1];
      while (ppppuVar27 = ppppuVar6, ppppuVar27 != (undefined8 ****)0x0) {
        ppppuVar19 = ppppuVar27;
        ppppuVar6 = (undefined8 ****)ppppuVar27[1];
      }
      *(undefined8 *****)((longlong)ppppuVar15 + 0x40f0) = ppppuVar19;
      *(undefined8 *)((longlong)ppppuVar15 + 0x4108) = local_3270;
      pppppuVar16 = (undefined8 *****)local_3280;
    }
  }
  while (pppppuVar16 != (undefined8 *****)0x0) {
    local_3260 = pppppuVar16;
    cloth_tree_release_nodes(&local_3290,*pppppuVar16);
    pppppuVar23 = (undefined8 *****)pppppuVar16[1];
    local_3250 = pppppuVar16 + 4;
    *local_3250 = (undefined8 ***)rglString_base::vftable;
    local_3248 = local_3250;
    FUN_18074b280(pppppuVar16);
    pppppuVar16 = pppppuVar23;
  }
  s_ModuleData_cloth_materials_xml_180ae7008[0] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._0_4_;
  s_ModuleData_cloth_materials_xml_180ae7008[1] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._0_4_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[2] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._0_4_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[3] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._0_4_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[4] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._4_4_;
  s_ModuleData_cloth_materials_xml_180ae7008[5] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._4_4_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[6] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._4_4_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[7] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._4_4_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[8] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._8_4_;
  s_ModuleData_cloth_materials_xml_180ae7008[9] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._8_4_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[10] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._8_4_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[0xb] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._8_4_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[0xc] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._12_4_;
  s_ModuleData_cloth_materials_xml_180ae7008[0xd] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._12_4_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[0xe] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._12_4_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[0xf] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._12_4_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[0x10] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._16_8_;
  s_ModuleData_cloth_materials_xml_180ae7008[0x11] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[0x12] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[0x13] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[0x14] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,4);
  s_ModuleData_cloth_materials_xml_180ae7008[0x15] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,5);
  s_ModuleData_cloth_materials_xml_180ae7008[0x16] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,6);
  s_ModuleData_cloth_materials_xml_180ae7008[0x17] =
       SUB81(s_ModuleData_cloth_materials_xml_180ae7008._16_8_,7);
  s_ModuleData_cloth_materials_xml_180ae7008[0x18] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._24_4_;
  s_ModuleData_cloth_materials_xml_180ae7008[0x19] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._24_4_,1);
  s_ModuleData_cloth_materials_xml_180ae7008[0x1a] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._24_4_,2);
  s_ModuleData_cloth_materials_xml_180ae7008[0x1b] =
       SUB41(s_ModuleData_cloth_materials_xml_180ae7008._24_4_,3);
  s_ModuleData_cloth_materials_xml_180ae7008[0x1c] =
       (char)s_ModuleData_cloth_materials_xml_180ae7008._28_2_;
  s_ModuleData_cloth_materials_xml_180ae7008[0x1d] =
       SUB21(s_ModuleData_cloth_materials_xml_180ae7008._28_2_,1);
  return;
LAB_180100e90:
  puVar17 = (undefined8 *)puVar17[0xb];
  goto LAB_180100e13;
}




// Function: cloth_load_cooked_data
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_load_cooked_data @ 0x180101530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_load_cooked_data(longlong param_1)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  longlong *plVar21;
  undefined1 auStack_288 [28];
  int aiStack_26c [5];
  int local_258;
  int local_250;
  int local_248;
  longlong *local_240;
  undefined1 local_238;
  undefined4 local_230;
  uint local_228;
  int *local_220;
  longlong *local_218;
  longlong local_210;
  longlong local_208;
  longlong local_200;
  longlong local_1f8;
  longlong *local_1f0;
  longlong *local_1e8;
  longlong *local_1e0;
  PSRWLOCK local_1d8;
  undefined1 local_1d0;
  undefined8 local_1c8;
  undefined **local_1c0;
  char *local_1b8;
  undefined4 local_1b0;
  char local_1a8 [32];
  int local_188 [16];
  int local_148 [40];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  ulonglong local_38;
  
  local_1c8 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_288;
  local_228 = 0;
  local_1d8 = (PSRWLOCK)(param_1 + 0x2b8);
  local_1d0 = 0;
  local_200 = param_1;
  AcquireSRWLockExclusive(local_1d8);
  local_1d0 = 1;
  iVar7 = 0;
  local_188[0] = 0;
  local_188[1] = 0;
  local_188[2] = 0;
  local_188[3] = 0;
  local_188[4] = 0;
  local_188[5] = 0;
  local_188[6] = 0;
  local_188[7] = 0;
  local_188[8] = 0;
  local_188[9] = 0;
  local_188[10] = 0;
  local_188[0xb] = 0;
  local_188[0xc] = 0;
  local_208 = (longlong)(int)(*(longlong *)(param_1 + 0x148) - *(longlong *)(param_1 + 0x140) >> 3);
  if (0 < local_208) {
    local_210 = 0;
    do {
      pcVar1 = *(char **)(*(longlong *)(param_1 + 0x140) + local_210 * 8);
      if (*pcVar1 != '\0') {
        if (*(longlong *)(pcVar1 + 0x10) == 0) {
          iVar18 = 0;
        }
        else {
          iVar18 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x10) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x18) == 0) {
          local_218 = (longlong *)0x0;
        }
        else {
          local_218 = (longlong *)
                      ((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x18) + 0x1c) >> 5);
        }
        if (*(longlong *)(pcVar1 + 0x40) == 0) {
          iVar17 = 0;
        }
        else {
          iVar17 = (int)(((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x40) + 0x1c) >> 2 &
                         0xffffffff) / 3);
        }
        if (*(longlong *)(pcVar1 + 0x20) == 0) {
          iVar19 = 0;
        }
        else {
          iVar19 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x20) + 0x1c) >> 3);
        }
        if (*(longlong *)(pcVar1 + 8) == 0) {
          iVar11 = 0;
        }
        else {
          iVar11 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 8) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x28) == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x28) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x30) == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x30) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x38) == 0) {
          iVar16 = 0;
        }
        else {
          iVar16 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x38) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x48) == 0) {
          iVar15 = 0;
        }
        else {
          iVar15 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x48) + 0x1c) >> 2);
        }
        if (*(longlong *)(pcVar1 + 0x50) == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = (uint)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x50) + 0x1c) >> 4) &
                  0x3fffffff;
        }
        if (*(longlong *)(pcVar1 + 0x58) == 0) {
          uVar14 = 0;
        }
        else {
          uVar14 = *(uint *)(*(longlong *)(pcVar1 + 0x58) + 0x1c) >> 2;
        }
        if (*(longlong *)(pcVar1 + 0x60) == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x60) + 0x1c) >> 2);
        }
        iVar4 = 0;
        if (*(longlong *)(pcVar1 + 0x68) != 0) {
          iVar4 = (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 0x68) + 0x1c) >> 2);
        }
        *(int *)(pcVar1 + 0xe4) = iVar18;
        *(int *)(pcVar1 + 0xb0) = local_188[0];
        *(int *)(pcVar1 + 0xe8) = (int)local_218;
        *(int *)(pcVar1 + 0xb4) = local_188[1];
        local_188[1] = local_188[1] + (int)local_218;
        local_188[0] = local_188[0] + iVar18;
        *(int *)(pcVar1 + 0xec) = iVar17;
        *(int *)(pcVar1 + 0xb8) = local_188[2];
        *(int *)(pcVar1 + 0xf0) = iVar19;
        *(int *)(pcVar1 + 0xbc) = local_188[3];
        local_188[3] = local_188[3] + iVar19;
        local_188[2] = local_188[2] + iVar17;
        *(int *)(pcVar1 + 0xf4) = iVar11;
        *(int *)(pcVar1 + 0xc0) = local_188[4];
        *(int *)(pcVar1 + 0xf8) = iVar13;
        *(int *)(pcVar1 + 0xc4) = local_188[5];
        local_188[5] = local_188[5] + iVar13;
        local_188[4] = local_188[4] + iVar11;
        *(int *)(pcVar1 + 0xfc) = iVar9;
        *(int *)(pcVar1 + 200) = local_188[6];
        *(int *)(pcVar1 + 0x100) = iVar16;
        *(int *)(pcVar1 + 0xcc) = local_188[7];
        local_188[7] = local_188[7] + iVar16;
        local_188[6] = local_188[6] + iVar9;
        *(int *)(pcVar1 + 0x104) = iVar15;
        *(int *)(pcVar1 + 0xd0) = local_188[8];
        *(uint *)(pcVar1 + 0x108) = uVar8;
        *(int *)(pcVar1 + 0xd4) = local_188[9];
        local_188[9] = local_188[9] + uVar8;
        local_188[8] = local_188[8] + iVar15;
        *(uint *)(pcVar1 + 0x10c) = uVar14;
        *(int *)(pcVar1 + 0xd8) = local_188[10];
        *(int *)(pcVar1 + 0x110) = iVar6;
        *(int *)(pcVar1 + 0xdc) = local_188[0xb];
        local_188[0xb] = local_188[0xb] + iVar6;
        local_188[10] = local_188[10] + uVar14;
        *(int *)(pcVar1 + 0x114) = iVar4;
        *(int *)(pcVar1 + 0xe0) = iVar7;
        iVar7 = iVar7 + iVar4;
        local_188[0xc] = iVar7;
        param_1 = local_200;
      }
      local_210 = local_210 + 1;
    } while (local_210 < local_208);
  }
  local_148[0] = 4;
  local_148[1] = 0x32;
  local_148[2] = 1;
  local_148[3] = 0x20;
  local_148[4] = 0;
  local_148[5] = 0x41;
  local_148[6] = 0xc;
  local_148[7] = 0x30;
  local_148[8] = 1;
  local_148[9] = 8;
  local_148[10] = 0;
  local_148[0xb] = 0x41;
  local_148[0xc] = 4;
  local_148[0xd] = 0x20;
  local_148[0xe] = 1;
  local_148[0xf] = 4;
  local_148[0x10] = 5;
  local_148[0x11] = 1;
  local_148[0x12] = 4;
  local_148[0x13] = 5;
  local_148[0x14] = 1;
  local_148[0x15] = 4;
  local_148[0x16] = 5;
  local_148[0x17] = 1;
  local_148[0x18] = 4;
  local_148[0x19] = 0x20;
  local_148[0x1a] = 1;
  local_148[0x1b] = 0x10;
  local_148[0x1c] = 0x22;
  local_148[0x1d] = 1;
  local_148[0x1e] = 4;
  local_148[0x1f] = 9;
  local_148[0x20] = 1;
  local_148[0x21] = 4;
  local_148[0x22] = 0x20;
  local_148[0x23] = 1;
  local_148[0x24] = 4;
  local_148[0x25] = 5;
  local_148[0x26] = 1;
  lVar20 = 0xe4;
  piVar12 = local_148;
  plVar21 = (longlong *)(param_1 + 0x3a0);
  param_1 = (longlong)&local_a8 - param_1;
  local_1f8 = 0xd;
  local_210 = param_1;
  do {
    iVar7 = *(int *)((longlong)aiStack_26c + lVar20);
    local_220 = piVar12;
    if (iVar7 == 0) {
      local_1e0 = (longlong *)*plVar21;
      *plVar21 = 0;
      if (local_1e0 != (longlong *)0x0) {
        (**(code **)(*local_1e0 + 0x38))();
        local_220 = piVar12;
      }
    }
    else {
      iVar18 = *piVar12;
      resource_dump_non_pooled_buffers_3(DAT_180d95e20,&local_218,iVar7 * iVar18);
      lVar3 = local_200;
      lVar2 = local_208;
      local_228 = local_228 | 1;
      lVar10 = 0;
      if (0 < local_208) {
        do {
          pcVar1 = *(char **)(*(longlong *)(lVar3 + 0x140) + lVar10 * 8);
          if (*pcVar1 != '\0') {
            local_a8 = *(undefined8 *)(pcVar1 + 0x10);
            local_a0 = *(undefined8 *)(pcVar1 + 0x18);
            local_98 = *(undefined8 *)(pcVar1 + 0x40);
            local_90 = *(undefined8 *)(pcVar1 + 0x20);
            local_88 = *(undefined8 *)(pcVar1 + 8);
            local_80 = *(undefined8 *)(pcVar1 + 0x28);
            local_78 = *(undefined8 *)(pcVar1 + 0x30);
            local_70 = *(undefined8 *)(pcVar1 + 0x38);
            local_68 = *(undefined8 *)(pcVar1 + 0x48);
            local_60 = *(undefined8 *)(pcVar1 + 0x50);
            local_58 = *(undefined8 *)(pcVar1 + 0x58);
            local_50 = *(undefined8 *)(pcVar1 + 0x60);
            local_48 = *(undefined8 *)(pcVar1 + 0x68);
            if (0 < *(int *)(pcVar1 + lVar20)) {
              memcpy((void *)((longlong)(*(int *)(pcVar1 + lVar20 + -0x34) * iVar18) + local_218[2])
                     ,*(void **)(*(longlong *)((longlong)plVar21 + param_1 + -0x3a0) + 0x10),
                     (longlong)(*(int *)(pcVar1 + lVar20) * iVar18));
            }
          }
          lVar10 = lVar10 + 1;
        } while (lVar10 < lVar2);
        iVar7 = *(int *)((longlong)aiStack_26c + lVar20);
        piVar12 = local_220;
      }
      plVar5 = local_218;
      iVar17 = piVar12[1];
      iVar19 = piVar12[2];
      local_1c0 = rglConstString<32>::vftable;
      local_1b8 = local_1a8;
      local_1a8[0] = '\0';
      local_1b0 = 0x11;
      strcpy_s(local_1a8,0x20,"cooked_cloth_data");
      local_230 = 1;
      local_238 = 1;
      local_240 = plVar5;
      aiStack_26c[3] = 1;
      aiStack_26c[1] = iVar19;
      local_258 = iVar17;
      local_250 = iVar18;
      local_248 = iVar7;
      plVar5 = (longlong *)gpu_buffer_pool_acquire();
      lVar2 = *plVar5;
      *plVar5 = 0;
      local_1f0 = (longlong *)plVar21[-0x14];
      plVar21[-0x14] = lVar2;
      if (local_1f0 != (longlong *)0x0) {
        (**(code **)(*local_1f0 + 0x38))();
      }
      if (local_1e8 != (longlong *)0x0) {
        (**(code **)(*local_1e8 + 0x38))();
      }
      local_1c0 = rglString_base::vftable;
      local_228 = local_228 & 0xfffffffe;
      param_1 = local_210;
      if (local_218 != (longlong *)0x0) {
        (**(code **)(*local_218 + 0x38))();
        param_1 = local_210;
      }
    }
    lVar20 = lVar20 + 4;
    plVar21 = plVar21 + 1;
    piVar12 = local_220 + 3;
    local_1f8 = local_1f8 + -1;
  } while (local_1f8 != 0);
  local_220 = piVar12;
  ReleaseSRWLockExclusive(local_1d8);
  return;
}




// Function: cloth_init_global_capsules
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_init_global_capsules @ 0x180101cc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_init_global_capsules(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong lVar20;
  ulonglong uVar21;
  longlong *plVar22;
  ulonglong uVar23;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_248 [32];
  undefined4 local_228;
  undefined4 local_220;
  undefined4 local_218;
  undefined4 local_210;
  int local_208;
  longlong *local_200;
  undefined1 local_1f8;
  undefined4 local_1f0;
  uint local_1e8;
  longlong *local_1e0;
  float local_1d8;
  float local_1d0;
  undefined4 uStack_1cc;
  int local_1c8;
  longlong *local_1c0;
  PSRWLOCK local_1b8;
  undefined1 local_1b0;
  undefined8 local_1a8;
  undefined **local_198;
  char *local_190;
  undefined4 local_188;
  char local_180 [72];
  undefined **local_138;
  char *local_130;
  undefined4 local_128;
  char local_120 [72];
  ulonglong local_d8;
  
  local_1a8 = 0xfffffffffffffffe;
  local_d8 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  uVar21 = 0;
  local_1e8 = 0;
  local_1b8 = (PSRWLOCK)(param_1 + 0x2b8);
  local_1b0 = 0;
  AcquireSRWLockExclusive(local_1b8);
  local_1b0 = 1;
  iVar15 = (int)((*(longlong *)(param_1 + 0x188) - *(longlong *)(param_1 + 0x180)) / 0x30);
  plVar22 = (longlong *)(longlong)iVar15;
  uVar16 = uVar21;
  plVar18 = plVar22;
  uVar23 = uVar21;
  if (0 < iVar15) {
    do {
      lVar11 = *(longlong *)(param_1 + 0x180);
      if (*(char *)(uVar16 + lVar11) != '\0') {
        *(int *)(uVar16 + 0x28 + lVar11) = (int)uVar23;
        uVar23 = (ulonglong)
                 (uint)((int)uVar23 +
                       (int)((*(longlong *)(uVar16 + 0x10 + lVar11) -
                             *(longlong *)(uVar16 + 8 + lVar11)) / 0x128));
      }
      uVar10 = DAT_180d95e20;
      plVar18 = (longlong *)((longlong)plVar18 + -1);
      uVar16 = uVar16 + 0x30;
    } while (plVar18 != (longlong *)0x0);
    local_1c8 = (int)uVar23;
    if (0 < local_1c8) {
      iVar15 = local_1c8 << 6;
      local_198 = rglConstString<64>::vftable;
      local_190 = local_180;
      local_180[0] = '\0';
      local_188 = 0x1c;
      local_1e0 = plVar22;
      strcpy_s(local_180,0x40,"Resource Buffers(non pooled)");
      unclassified_proc_1802378d0(extraout_XMM0_Da,iVar15,&local_198);
      local_198 = rglString_base::vftable;
      lVar11 = crash_write_dump(DAT_180d9d9a8,iVar15,0x10,3);
      capsule_gpu_pool_acquire(uVar10,&local_1e0);
      local_200 = local_1e0;
      local_1e0[2] = lVar11;
      *(int *)(local_1e0 + 3) = iVar15;
      *(int *)((longlong)local_1e0 + 0x1c) = iVar15;
      *(undefined1 *)(local_1e0 + 4) = 0;
      local_1e8 = 1;
      lVar11 = 0;
      do {
        lVar7 = *(longlong *)(param_1 + 0x180);
        if (*(char *)(lVar11 + lVar7) != '\0') {
          iVar15 = (int)((*(longlong *)(lVar11 + 0x10 + lVar7) - *(longlong *)(lVar11 + 8 + lVar7))
                        / 0x128);
          lVar20 = (longlong)iVar15;
          if (0 < iVar15) {
            lVar17 = 0;
            lVar19 = (longlong)(int)uVar21 << 6;
            do {
              lVar8 = *(longlong *)(lVar11 + 8 + lVar7);
              lVar9 = local_1e0[2];
              local_1d8 = 0.0;
              local_1d0 = 0.0;
              if (*(int *)(lVar17 + lVar8) != -1) {
                local_1d8 = *(float *)(lVar17 + 8 + lVar8);
              }
              if (*(int *)(lVar17 + 0x58 + lVar8) != -1) {
                local_1d0 = *(float *)(lVar17 + 0x60 + lVar8);
              }
              if (*(int *)(lVar17 + 4 + lVar8) != -1) {
                local_1d8 = local_1d8 + *(float *)(lVar17 + 0xc + lVar8);
              }
              if (*(int *)(lVar17 + 0x5c + lVar8) != -1) {
                local_1d0 = local_1d0 + *(float *)(lVar17 + 100 + lVar8);
              }
              fVar31 = *(float *)(lVar17 + 0xb8 + lVar8);
              fVar29 = fVar31 * *(float *)(lVar17 + 0xdc + lVar8);
              fVar25 = *(float *)(lVar17 + 0xcc + lVar8);
              fVar1 = *(float *)(lVar17 + 0xb4 + lVar8);
              fVar30 = *(float *)(lVar17 + 0xbc + lVar8);
              fVar28 = fVar30 * *(float *)(lVar17 + 0xec + lVar8);
              fVar2 = *(float *)(lVar17 + 0xfc + lVar8);
              fVar27 = fVar31 * *(float *)(lVar17 + 0xd8 + lVar8);
              fVar3 = *(float *)(lVar17 + 200 + lVar8);
              fVar26 = fVar30 * *(float *)(lVar17 + 0xe8 + lVar8);
              fVar4 = *(float *)(lVar17 + 0xf8 + lVar8);
              fVar31 = fVar31 * *(float *)(lVar17 + 0xd4 + lVar8);
              fVar5 = *(float *)(lVar17 + 0xc4 + lVar8);
              fVar30 = fVar30 * *(float *)(lVar17 + 0xe4 + lVar8);
              fVar6 = *(float *)(lVar17 + 0xf4 + lVar8);
              fVar24 = fVar1 + *(float *)(lVar17 + 0xb0 + lVar8);
              local_1c0 = (longlong *)CONCAT44(local_1c0._4_4_,fVar24);
              *(float *)(lVar9 + lVar19) = fVar5 * fVar1 + fVar31 + fVar30 + fVar6;
              *(float *)(lVar9 + 4 + lVar19) = fVar3 * fVar1 + fVar27 + fVar26 + fVar4;
              *(float *)(lVar9 + 8 + lVar19) = fVar25 * fVar1 + fVar29 + fVar28 + fVar2;
              *(undefined4 *)(lVar9 + 0xc + lVar19) = *(undefined4 *)(lVar17 + 0x10 + lVar8);
              *(float *)(lVar9 + 0x10 + lVar19) = fVar24 * fVar5 + fVar31 + fVar30 + fVar6;
              *(float *)(lVar9 + 0x14 + lVar19) = fVar24 * fVar3 + fVar27 + fVar26 + fVar4;
              *(float *)(lVar9 + 0x18 + lVar19) = fVar24 * fVar25 + fVar29 + fVar28 + fVar2;
              *(undefined4 *)(lVar9 + 0x1c + lVar19) = *(undefined4 *)(lVar17 + 0x68 + lVar8);
              iVar13 = 0;
              if (0 < *(int *)(lVar17 + lVar8)) {
                iVar13 = *(int *)(lVar17 + lVar8);
              }
              *(int *)(lVar9 + 0x20 + lVar19) = iVar13;
              iVar13 = *(int *)(lVar17 + 4 + lVar8);
              iVar14 = 0;
              if (0 < iVar13) {
                iVar14 = iVar13;
              }
              *(int *)(lVar9 + 0x24 + lVar19) = iVar14;
              iVar13 = *(int *)(lVar17 + 0x58 + lVar8);
              iVar14 = 0;
              if (0 < iVar13) {
                iVar14 = iVar13;
              }
              *(int *)(lVar9 + 0x30 + lVar19) = iVar14;
              iVar13 = *(int *)(lVar17 + 0x5c + lVar8);
              iVar14 = 0;
              if (0 < iVar13) {
                iVar14 = iVar13;
              }
              *(int *)(lVar9 + 0x34 + lVar19) = iVar14;
              fVar31 = DAT_180b26e1c;
              if (local_1d8 == 0.0) {
                *(undefined8 *)(lVar9 + 0x28 + lVar19) = 0;
              }
              else {
                fVar25 = DAT_180b26e1c / local_1d8;
                *(float *)(lVar9 + 0x28 + lVar19) = fVar25 * *(float *)(lVar17 + 8 + lVar8);
                *(float *)(lVar9 + 0x2c + lVar19) = fVar25 * *(float *)(lVar17 + 0xc + lVar8);
              }
              if (local_1d0 == 0.0) {
                *(undefined8 *)(lVar9 + 0x38 + lVar19) = 0;
              }
              else {
                *(float *)(lVar9 + 0x38 + lVar19) =
                     (fVar31 / local_1d0) * *(float *)(lVar17 + 0x60 + lVar8);
                *(float *)(lVar9 + 0x3c + lVar19) =
                     (fVar31 / local_1d0) * *(float *)(lVar17 + 100 + lVar8);
              }
              lVar19 = lVar19 + 0x40;
              lVar17 = lVar17 + 0x128;
              lVar20 = lVar20 + -1;
            } while (lVar20 != 0);
          }
          uVar21 = (ulonglong)(uint)((int)uVar21 + iVar15);
        }
        lVar11 = lVar11 + 0x30;
        plVar22 = (longlong *)((longlong)plVar22 + -1);
      } while (plVar22 != (longlong *)0x0);
      local_138 = rglConstString<64>::vftable;
      local_130 = local_120;
      local_120[0] = '\0';
      local_128 = 0x15;
      strcpy_s(local_120,0x40,"global_cloth_capsules");
      local_1f0 = 1;
      local_1f8 = 1;
      local_208 = local_1c8;
      local_210 = 0x40;
      local_218 = 0;
      local_220 = 1;
      local_228 = 0x41;
      puVar12 = (undefined8 *)gpu_buffer_pool_acquire(extraout_XMM0_Da_00,&local_1d0,0xffffffff,&local_138);
      uVar10 = *puVar12;
      *puVar12 = 0;
      local_1c0 = *(longlong **)(param_1 + 0x368);
      *(undefined8 *)(param_1 + 0x368) = uVar10;
      if (local_1c0 != (longlong *)0x0) {
        (**(code **)(*local_1c0 + 0x38))();
      }
      if ((longlong *)CONCAT44(uStack_1cc,local_1d0) != (longlong *)0x0) {
        (**(code **)(*(longlong *)CONCAT44(uStack_1cc,local_1d0) + 0x38))();
      }
      local_138 = rglString_base::vftable;
      local_1e8 = local_1e8 & 0xfffffffe;
      if (local_1e0 != (longlong *)0x0) {
        (**(code **)(*local_1e0 + 0x38))();
      }
      goto LAB_180102315;
    }
  }
  local_1e0 = *(longlong **)(param_1 + 0x368);
  *(undefined8 *)(param_1 + 0x368) = 0;
  if (local_1e0 != (longlong *)0x0) {
    (**(code **)(*local_1e0 + 0x38))();
  }
LAB_180102315:
  ReleaseSRWLockExclusive(local_1b8);
  return;
}




// Function: cloth_init_global_mapping
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_init_global_mapping @ 0x180102390 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_init_global_mapping(longlong param_1)

{
  PSRWLOCK SRWLock;
  char *pcVar1;
  undefined8 uVar2;
  longlong *plVar3;
  int iVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  undefined1 auStack_148 [32];
  undefined4 local_128;
  undefined4 local_120;
  undefined4 local_118;
  undefined4 local_110;
  int local_108;
  longlong *local_100;
  undefined1 local_f8;
  undefined4 local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  PSRWLOCK local_c0;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined **local_a8;
  char *local_a0;
  undefined4 local_98;
  char local_90 [32];
  undefined **local_70;
  char *local_68;
  undefined4 local_60;
  char local_58 [32];
  ulonglong local_38;
  
  local_b0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_148;
  SRWLock = (PSRWLOCK)(param_1 + 0x2b8);
  local_b8 = 0;
  local_c0 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  local_b8 = 1;
  uVar6 = 0;
  iVar4 = (int)(*(longlong *)(param_1 + 0x168) - *(longlong *)(param_1 + 0x160) >> 3);
  uVar7 = uVar6;
  uVar8 = uVar6;
  uVar10 = uVar6;
  if (0 < iVar4) {
    do {
      pcVar1 = *(char **)(*(longlong *)(param_1 + 0x160) + uVar7 * 8);
      if (*pcVar1 != '\0') {
        iVar9 = (int)uVar10;
        *(int *)(pcVar1 + 0x28) = (int)(iVar9 + (iVar9 >> 0x1f & 3U)) >> 2;
        uVar8 = (ulonglong)
                (uint)((int)uVar8 +
                      (int)((ulonglong)(longlong)*(int *)(*(longlong *)(pcVar1 + 8) + 0x1c) >> 1));
        uVar10 = (ulonglong)
                 (uint)(iVar9 + (int)((ulonglong)
                                      (longlong)*(int *)(*(longlong *)(pcVar1 + 0x10) + 0x1c) >> 2))
        ;
      }
      uVar7 = uVar7 + 1;
    } while ((longlong)uVar7 < (longlong)iVar4);
    if (0 < (int)uVar8) {
      resource_dump_non_pooled_buffers_2();
      resource_buffers_non_pooled_log();
      do {
        pcVar1 = *(char **)(*(longlong *)(param_1 + 0x160) + uVar6 * 8);
        if (*pcVar1 != '\0') {
          memcpy((void *)(local_d8[2] + (longlong)(*(int *)(pcVar1 + 0x28) * 3) * 2),
                 *(void **)(*(longlong *)(pcVar1 + 8) + 0x10),
                 (longlong)*(int *)(*(longlong *)(pcVar1 + 8) + 0x1c));
          memcpy((void *)(local_e0[2] + (longlong)(*(int *)(pcVar1 + 0x28) << 2) * 4),
                 *(void **)(*(longlong *)(pcVar1 + 0x10) + 0x10),
                 (longlong)*(int *)(*(longlong *)(pcVar1 + 0x10) + 0x1c));
        }
        plVar3 = local_d8;
        uVar6 = uVar6 + 1;
      } while ((longlong)uVar6 < (longlong)iVar4);
      local_a8 = rglConstString<32>::vftable;
      local_a0 = local_90;
      local_90[0] = '\0';
      local_98 = 0x1c;
      strcpy_s(local_90,0x20,"global_cloth_mapping_indices");
      local_f0 = 0x1000;
      local_f8 = 1;
      local_100 = plVar3;
      local_110 = 2;
      local_118 = 0x2e;
      local_120 = 1;
      local_128 = 1;
      local_108 = (int)uVar8;
      puVar5 = (undefined8 *)gpu_buffer_pool_acquire();
      uVar2 = *puVar5;
      *puVar5 = 0;
      local_d0 = *(longlong **)(param_1 + 0x370);
      *(undefined8 *)(param_1 + 0x370) = uVar2;
      if (local_d0 != (longlong *)0x0) {
        (**(code **)(*local_d0 + 0x38))();
      }
      if (local_c8 != (longlong *)0x0) {
        (**(code **)(*local_c8 + 0x38))();
      }
      plVar3 = local_e0;
      local_a8 = rglString_base::vftable;
      local_70 = rglConstString<32>::vftable;
      local_68 = local_58;
      local_58[0] = '\0';
      local_60 = 0x1c;
      strcpy_s(local_58,0x20,"global_cloth_mapping_weights");
      local_f0 = 0x1000;
      local_f8 = 1;
      local_100 = plVar3;
      local_110 = 4;
      local_118 = 0x20;
      local_120 = 1;
      local_128 = 1;
      local_108 = (int)uVar10;
      puVar5 = (undefined8 *)gpu_buffer_pool_acquire();
      uVar2 = *puVar5;
      *puVar5 = 0;
      local_d0 = *(longlong **)(param_1 + 0x378);
      *(undefined8 *)(param_1 + 0x378) = uVar2;
      if (local_d0 != (longlong *)0x0) {
        (**(code **)(*local_d0 + 0x38))();
      }
      if (local_e8 != (longlong *)0x0) {
        (**(code **)(*local_e8 + 0x38))();
      }
      local_70 = rglString_base::vftable;
      if (local_e0 != (longlong *)0x0) {
        (**(code **)(*local_e0 + 0x38))();
      }
      goto LAB_1801026e0;
    }
  }
  local_e8 = *(longlong **)(param_1 + 0x370);
  *(undefined8 *)(param_1 + 0x370) = 0;
  if (local_e8 != (longlong *)0x0) {
    (**(code **)(*local_e8 + 0x38))();
  }
  local_d8 = *(longlong **)(param_1 + 0x378);
  *(undefined8 *)(param_1 + 0x378) = 0;
  local_e8 = local_d8;
LAB_1801026e0:
  if (local_d8 != (longlong *)0x0) {
    (**(code **)(*local_d8 + 0x38))();
  }
  ReleaseSRWLockExclusive(SRWLock);
  return;
}




// Function: cloth_init_global_positions_normals
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_init_global_positions_normals @ 0x180102730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_init_global_positions_normals(longlong param_1)

{
  longlong *plVar1;
  uint uVar2;
  undefined **ppuVar3;
  undefined ***pppuVar4;
  undefined ****ppppuVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined ***pppuVar10;
  undefined1 auStack_298 [32];
  undefined4 local_278;
  undefined4 local_270;
  undefined4 local_268;
  undefined4 local_260;
  uint local_258;
  undefined8 local_250;
  undefined1 local_248;
  undefined4 local_240;
  undefined ***local_238;
  longlong *local_230;
  longlong *local_228;
  undefined ****local_220;
  longlong *local_218;
  longlong *local_210;
  longlong *local_208;
  longlong *local_200;
  longlong *local_1f8;
  longlong *local_1f0;
  undefined ***local_1e8;
  PSRWLOCK local_1e0;
  undefined1 local_1d8;
  undefined8 local_1d0;
  longlong *local_1c8;
  longlong *local_1c0;
  undefined **local_1b8;
  undefined1 *local_1b0;
  undefined4 local_1a8;
  undefined1 local_1a0 [128];
  undefined4 local_120;
  undefined8 local_118;
  longlong *local_110;
  undefined8 local_108;
  int local_100;
  undefined **local_d8;
  char *local_d0;
  undefined4 local_c8;
  char local_c0 [32];
  undefined **local_a0;
  char *local_98;
  undefined4 local_90;
  char local_88 [32];
  undefined **local_68;
  char *local_60;
  undefined4 local_58;
  char local_50 [32];
  ulonglong local_30;
  
  local_1d0 = 0xfffffffffffffffe;
  local_30 = DAT_180cfa388 ^ (ulonglong)auStack_298;
  local_1e0 = (PSRWLOCK)(param_1 + 0x2b8);
  local_1d8 = 0;
  AcquireSRWLockExclusive(local_1e0);
  local_1d8 = 1;
  uVar2 = *(uint *)(param_1 + 0x58);
  if (((*(longlong *)(param_1 + 0x418) == 0) ||
      (*(uint *)(*(longlong *)(param_1 + 0x418) + 0x44) < uVar2)) ||
     (*(char *)(param_1 + 0x398) != '\0')) {
    local_d8 = rglConstString<32>::vftable;
    local_d0 = local_c0;
    local_c0[0] = '\0';
    local_c8 = 0x16;
    strcpy_s(local_c0,0x20,"global_cloth_positions");
    local_240 = 1;
    local_248 = 1;
    local_250 = 0;
    local_260 = 4;
    local_268 = 5;
    local_270 = 0;
    local_278 = 5;
    local_258 = uVar2 * 2;
    puVar6 = (undefined8 *)gpu_buffer_pool_acquire();
    uVar7 = *puVar6;
    *puVar6 = 0;
    local_218 = *(longlong **)(param_1 + 0x380);
    *(undefined8 *)(param_1 + 0x380) = uVar7;
    if (local_218 != (longlong *)0x0) {
      (**(code **)(*local_218 + 0x38))();
    }
    if (local_210 != (longlong *)0x0) {
      (**(code **)(*local_210 + 0x38))();
    }
    local_d8 = rglString_base::vftable;
    local_a0 = rglConstString<32>::vftable;
    local_98 = local_88;
    local_88[0] = '\0';
    local_90 = 0x16;
    strcpy_s(local_88,0x20,"global_cloth_positions");
    local_240 = 1;
    local_248 = 1;
    local_250 = 0;
    local_260 = 4;
    local_268 = 5;
    local_270 = 0;
    local_278 = 5;
    local_258 = uVar2 * 2;
    puVar6 = (undefined8 *)gpu_buffer_pool_acquire();
    uVar7 = *puVar6;
    *puVar6 = 0;
    local_208 = *(longlong **)(param_1 + 0x388);
    *(undefined8 *)(param_1 + 0x388) = uVar7;
    if (local_208 != (longlong *)0x0) {
      (**(code **)(*local_208 + 0x38))();
    }
    if (local_200 != (longlong *)0x0) {
      (**(code **)(*local_200 + 0x38))();
    }
    local_a0 = rglString_base::vftable;
    local_68 = rglConstString<32>::vftable;
    local_60 = local_50;
    local_50[0] = '\0';
    local_58 = 0x14;
    strcpy_s(local_50,0x20,"global_cloth_normals");
    local_240 = 1;
    local_248 = 1;
    local_250 = 0;
    local_260 = 4;
    local_268 = 5;
    local_270 = 0;
    local_278 = 5;
    local_258 = uVar2;
    puVar6 = (undefined8 *)gpu_buffer_pool_acquire();
    uVar7 = *puVar6;
    *puVar6 = 0;
    local_1f8 = *(longlong **)(param_1 + 0x390);
    *(undefined8 *)(param_1 + 0x390) = uVar7;
    if (local_1f8 != (longlong *)0x0) {
      (**(code **)(*local_1f8 + 0x38))();
    }
    if (local_1f0 != (longlong *)0x0) {
      (**(code **)(*local_1f0 + 0x38))();
    }
    local_68 = rglString_base::vftable;
    if (*(longlong *)(param_1 + 0x418) != 0) {
      local_238 = &local_1b8;
      local_1b8 = rglConstString<128>::vftable;
      local_1b0 = local_1a0;
      local_1a8 = 0;
      local_1a0[0] = 0;
      local_120 = 8;
      local_118 = *(undefined8 *)(param_1 + 0x390);
      local_110 = *(longlong **)(param_1 + 0x418);
      local_108 = 0;
      local_100 = (int)local_110[9] * *(int *)((longlong)local_110 + 0x44);
      if ((undefined **)*local_110 == rglGPU_buffer::vftable) {
        LOCK();
        *(int *)(local_110 + 1) = (int)local_110[1] + 1;
        UNLOCK();
      }
      else {
        (*(code *)((undefined **)*local_110)[5])();
      }
      ppuVar3 = (undefined **)**(longlong **)(param_1 + 0x390);
      if (ppuVar3 == rglGPU_buffer::vftable) {
        LOCK();
        plVar8 = *(longlong **)(param_1 + 0x390) + 1;
        *(int *)plVar8 = (int)*plVar8 + 1;
        UNLOCK();
      }
      else {
        (*(code *)ppuVar3[5])();
      }
      uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      plVar8 = (longlong *)rgl_render_thread_task_ctor(uVar7,&local_1b8);
      local_220 = (undefined ****)&local_230;
      local_230 = plVar8;
      ppppuVar5 = (undefined ****)&local_230;
      local_1c8 = plVar8;
      uVar7 = DAT_180d8dce8;
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x28))(plVar8);
        uVar7 = DAT_180d8dce8;
        (**(code **)(*plVar8 + 0x28))(plVar8);
        ppppuVar5 = local_220;
      }
      local_220 = ppppuVar5;
      dispatch_render_queue_task(uVar7,&local_230);
      local_118 = *(undefined8 *)(param_1 + 0x380);
      local_110 = *(longlong **)(param_1 + 0x408);
      local_108 = 0;
      local_100 = (int)local_110[9] * *(int *)((longlong)local_110 + 0x44);
      if ((undefined **)*local_110 == rglGPU_buffer::vftable) {
        LOCK();
        *(int *)(local_110 + 1) = (int)local_110[1] + 1;
        UNLOCK();
      }
      else {
        (*(code *)((undefined **)*local_110)[5])();
      }
      ppuVar3 = (undefined **)**(longlong **)(param_1 + 0x380);
      if (ppuVar3 == rglGPU_buffer::vftable) {
        LOCK();
        plVar9 = *(longlong **)(param_1 + 0x380) + 1;
        *(int *)plVar9 = (int)*plVar9 + 1;
        UNLOCK();
      }
      else {
        (*(code *)ppuVar3[5])();
      }
      uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      plVar9 = (longlong *)rgl_render_thread_task_ctor(uVar7,&local_1b8);
      local_228 = plVar9;
      ppppuVar5 = (undefined ****)&local_228;
      local_1c0 = plVar9;
      uVar7 = DAT_180d8dce8;
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x28))(plVar9);
        uVar7 = DAT_180d8dce8;
        local_220 = (undefined ****)&local_228;
        (**(code **)(*plVar9 + 0x28))(plVar9);
        ppppuVar5 = local_220;
      }
      local_220 = ppppuVar5;
      dispatch_render_queue_task(uVar7,&local_228);
      local_118 = *(undefined8 *)(param_1 + 0x388);
      local_110 = *(longlong **)(param_1 + 0x410);
      local_108 = 0;
      local_100 = (int)local_110[9] * *(int *)((longlong)local_110 + 0x44);
      if ((undefined **)*local_110 == rglGPU_buffer::vftable) {
        LOCK();
        *(int *)(local_110 + 1) = (int)local_110[1] + 1;
        UNLOCK();
      }
      else {
        (*(code *)((undefined **)*local_110)[5])();
      }
      ppuVar3 = (undefined **)**(longlong **)(param_1 + 0x388);
      if (ppuVar3 == rglGPU_buffer::vftable) {
        LOCK();
        plVar1 = *(longlong **)(param_1 + 0x388) + 1;
        *(int *)plVar1 = (int)*plVar1 + 1;
        UNLOCK();
      }
      else {
        (*(code *)ppuVar3[5])();
      }
      uVar7 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      pppuVar10 = (undefined ***)rgl_render_thread_task_ctor(uVar7,&local_1b8);
      pppuVar4 = pppuVar10;
      ppppuVar5 = &local_238;
      local_1e8 = pppuVar10;
      uVar7 = DAT_180d8dce8;
      if (pppuVar10 != (undefined ***)0x0) {
        (*(code *)(*pppuVar10)[5])(pppuVar10);
        uVar7 = DAT_180d8dce8;
        local_238 = pppuVar10;
        local_220 = &local_238;
        (*(code *)(*pppuVar10)[5])(pppuVar10);
        pppuVar4 = local_238;
        ppppuVar5 = local_220;
      }
      local_220 = ppppuVar5;
      local_238 = pppuVar4;
      dispatch_render_queue_task(uVar7,&local_238);
      *(undefined1 *)(param_1 + 0x398) = 0;
      if (pppuVar10 != (undefined ***)0x0) {
        (*(code *)(*pppuVar10)[7])(pppuVar10);
      }
      if (plVar9 != (longlong *)0x0) {
        (**(code **)(*plVar9 + 0x38))(plVar9);
      }
      if (plVar8 != (longlong *)0x0) {
        (**(code **)(*plVar8 + 0x38))(plVar8);
      }
      local_1e8 = &local_1b8;
      local_1b8 = rglString_base::vftable;
    }
  }
  ReleaseSRWLockExclusive(local_1e0);
  return;
}




// Function: cloth_swap_frame_buffers
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_swap_frame_buffers @ 0x180102dc0 */

void cloth_swap_frame_buffers(void)

{
  PSRWLOCK SRWLock;
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  
  lVar5 = DAT_180d95e00;
  SRWLock = (PSRWLOCK)(DAT_180d95e00 + 0x2b8);
  AcquireSRWLockExclusive(SRWLock);
  iVar4 = (int)(*(longlong *)(lVar5 + 0x148) - *(longlong *)(lVar5 + 0x140) >> 3);
  if (0 < iVar4) {
    lVar7 = 0;
    do {
      lVar1 = *(longlong *)(*(longlong *)(lVar5 + 0x140) + lVar7 * 8);
      *(undefined8 *)(lVar1 + 0x118) = *(undefined8 *)(lVar1 + 0xb0);
      *(undefined8 *)(lVar1 + 0x120) = *(undefined8 *)(lVar1 + 0xb8);
      *(undefined8 *)(lVar1 + 0x128) = *(undefined8 *)(lVar1 + 0xc0);
      *(undefined8 *)(lVar1 + 0x130) = *(undefined8 *)(lVar1 + 200);
      *(undefined8 *)(lVar1 + 0x138) = *(undefined8 *)(lVar1 + 0xd0);
      *(undefined8 *)(lVar1 + 0x140) = *(undefined8 *)(lVar1 + 0xd8);
      *(undefined8 *)(lVar1 + 0x148) = *(undefined8 *)(lVar1 + 0xe0);
      *(undefined8 *)(lVar1 + 0x150) = *(undefined8 *)(lVar1 + 0xe8);
      *(undefined8 *)(lVar1 + 0x158) = *(undefined8 *)(lVar1 + 0xf0);
      *(undefined8 *)(lVar1 + 0x160) = *(undefined8 *)(lVar1 + 0xf8);
      *(undefined8 *)(lVar1 + 0x168) = *(undefined8 *)(lVar1 + 0x100);
      *(undefined8 *)(lVar1 + 0x170) = *(undefined8 *)(lVar1 + 0x108);
      *(undefined8 *)(lVar1 + 0x178) = *(undefined8 *)(lVar1 + 0x110);
      lVar7 = lVar7 + 1;
    } while (lVar7 < iVar4);
  }
  ReleaseSRWLockExclusive(SRWLock);
  plVar6 = *(longlong **)(lVar5 + 0x368);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x460);
  *(longlong **)(lVar5 + 0x460) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = *(longlong **)(lVar5 + 0x370);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x450);
  *(longlong **)(lVar5 + 0x450) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = *(longlong **)(lVar5 + 0x378);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x458);
  *(longlong **)(lVar5 + 0x458) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = *(longlong **)(lVar5 + 0x380);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x408);
  *(longlong **)(lVar5 + 0x408) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = *(longlong **)(lVar5 + 0x388);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x410);
  *(longlong **)(lVar5 + 0x410) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = *(longlong **)(lVar5 + 0x390);
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  plVar2 = *(longlong **)(lVar5 + 0x418);
  *(longlong **)(lVar5 + 0x418) = plVar6;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar6 = (longlong *)(lVar5 + 0x3a0);
  lVar5 = 0xd;
  do {
    plVar2 = (longlong *)plVar6[-0x14];
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    plVar3 = (longlong *)*plVar6;
    *plVar6 = (longlong)plVar2;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    plVar6 = plVar6 + 1;
    lVar5 = lVar5 + -1;
  } while (lVar5 != 0);
  return;
}




// Function: cloth_body_instance_create
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_body_instance_create @ 0x180103050 */

void cloth_body_instance_create(longlong param_1,longlong param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  undefined4 uVar6;
  uint uVar7;
  longlong *plVar8;
  longlong *plVar9;
  undefined8 uVar10;
  longlong **pplVar11;
  longlong *plVar12;
  undefined1 *puVar13;
  longlong lVar14;
  longlong lVar15;
  undefined8 *_Dst;
  void *pvVar16;
  undefined8 *puVar17;
  int iVar18;
  ulonglong uVar19;
  undefined8 *_Src;
  longlong lVar20;
  bool bVar21;
  byte bVar22;
  ulonglong uVar23;
  undefined8 *puVar24;
  PSRWLOCK pRVar25;
  float fVar26;
  float fVar27;
  undefined4 local_res18;
  longlong *local_res20;
  longlong *local_150;
  longlong *local_148;
  longlong local_140;
  longlong *local_138;
  longlong local_130;
  longlong **local_128;
  longlong **local_120;
  longlong local_118;
  undefined8 local_110;
  longlong *local_108;
  longlong *local_100;
  longlong *local_f8;
  longlong **local_f0;
  longlong *local_e8;
  longlong *local_e0;
  longlong *local_d8;
  longlong *local_d0;
  longlong *local_c8;
  longlong *local_c0;
  longlong *local_b8;
  PSRWLOCK local_b0;
  undefined1 local_a8;
  PSRWLOCK local_a0;
  undefined1 local_98;
  PSRWLOCK local_90;
  undefined1 local_88;
  undefined8 local_80;
  longlong *local_78;
  longlong *local_70;
  longlong *local_68;
  
  local_80 = 0xfffffffffffffffe;
  plVar12 = *(longlong **)(*(longlong *)(*(longlong *)(param_2 + 0x48) + 0x3c8) + 0x20);
  local_78 = plVar12;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x28))(plVar12);
    (**(code **)(*plVar12 + 0x38))(plVar12);
    if (plVar12[8] - plVar12[7] >> 4 != 1) {
      puVar13 = &DAT_180a6d643;
      if ((undefined1 *)plVar12[0x3f] != (undefined1 *)0x0) {
        puVar13 = (undefined1 *)plVar12[0x3f];
      }
      FUN_1807223c0("Simulation meshes for cloth simulation must have single submesh. %s has %d submeshes"
                    ,puVar13);
    }
  }
  local_res18 = 0xffffffff;
  plVar8 = *(longlong **)(*(longlong *)(*(longlong *)(param_2 + 0x48) + 0x3c8) + 0x18);
  local_70 = plVar8;
  if (plVar8 != (longlong *)0x0) {
    (**(code **)(*plVar8 + 0x28))(plVar8);
    (**(code **)(*plVar8 + 0x38))(plVar8);
    plVar8 = *(longlong **)(*(longlong *)(*(longlong *)(param_2 + 0x48) + 0x3c8) + 0x18);
    local_68 = plVar8;
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x28))(plVar8);
    }
    local_res18 = (undefined4)plVar8[2];
    if (plVar8 != (longlong *)0x0) {
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
  }
  bVar4 = false;
  bVar5 = false;
  local_138 = (longlong *)0x0;
  if (plVar12 != (longlong *)0x0) {
    plVar8 = (longlong *)mesh_clone(*(undefined8 *)plVar12[7],&local_108);
    plVar12 = (longlong *)*plVar8;
    *plVar8 = 0;
    local_110 = 0;
    local_138 = plVar12;
    if (local_108 != (longlong *)0x0) {
      (**(code **)(*local_108 + 0x38))();
    }
    plVar8 = plVar12;
    if ((*(byte *)((longlong)plVar12 + 0xfd) & 0x20) == 0) {
      plVar8 = (longlong *)find_ancestor_flag_0x20(plVar12[0x36]);
    }
    pRVar25 = (PSRWLOCK)(param_1 + 0x2b8);
    local_a8 = 0;
    local_b0 = pRVar25;
    AcquireSRWLockExclusive(pRVar25);
    local_a8 = 1;
    lVar15 = *(longlong *)(param_1 + 0x128);
    if (*(longlong *)(param_1 + 0x120) == lVar15) {
      lVar15 = *(longlong *)(param_1 + 0x1a0);
      uVar23 = *(longlong *)(param_1 + 0x1a8) - lVar15 >> 4;
      uVar19 = (ulonglong)((int)uVar23 + 1);
      if (uVar23 < uVar19) {
        vector_grow_16stride((longlong *)(param_1 + 0x1a0),uVar19 - uVar23);
      }
      else {
        *(ulonglong *)(param_1 + 0x1a8) = uVar19 * 0x10 + lVar15;
      }
    }
    else {
      uVar23 = (ulonglong)*(int *)(lVar15 + -4);
      *(longlong *)(param_1 + 0x128) = lVar15 + -4;
      puVar13 = (undefined1 *)(uVar23 * 0x10 + *(longlong *)(param_1 + 0x1a0));
      *puVar13 = 0;
      *(undefined8 *)(puVar13 + 4) = 0xffffffffffffffff;
      *(undefined4 *)(puVar13 + 0xc) = 0;
    }
    ReleaseSRWLockExclusive(pRVar25);
    plVar9 = plVar12;
    if ((*(byte *)((longlong)plVar12 + 0xfd) & 0x20) == 0) {
      plVar9 = (longlong *)find_ancestor_flag_0x20(plVar12[0x36]);
    }
    cloth_sim_bind_entry(param_1,uVar23 & 0xffffffff,(int)plVar9[0x3f]);
    if ((char)plVar8[0x5c] == '\0') {
      cloth_pool_entry_assign(param_1,*(undefined4 *)((longlong)plVar8 + 0x2e4),plVar8[0x5b],plVar8);
      *(undefined1 *)(plVar8 + 0x5c) = 1;
    }
    lVar15 = plVar12[0x4d];
    uVar10 = crash_write_dump(DAT_180d9d9a8,0x160,8,3);
    pplVar11 = (longlong **)
               FUN_1803694d0(uVar10,*(undefined4 *)((longlong)plVar8 + 0x2e4),0xffffffff,local_res18
                             ,(int)uVar23);
    local_128 = pplVar11;
    if (pplVar11 != (longlong **)0x0) {
      (*(code *)(*pplVar11)[5])(pplVar11);
    }
    *(undefined1 *)((longlong)pplVar11 + 0x15c) = *(undefined1 *)(param_2 + 0x43);
    *(undefined4 *)((longlong)pplVar11 + 0x94) = *(undefined4 *)(lVar15 + 0x60);
    *(undefined4 *)(pplVar11 + 0x13) = *(undefined4 *)(lVar15 + 100);
    *(undefined4 *)((longlong)pplVar11 + 0x14) = 0;
    fVar27 = DAT_180b27698;
    fVar26 = DAT_180b27698;
    if (*(longlong *)(param_2 + 0xd0) != 0) {
      fVar26 = *(float *)(param_2 + 0xcc);
    }
    uVar1 = *(undefined1 *)(lVar15 + 0x19);
    uVar2 = *(undefined1 *)(lVar15 + 0x18);
    if ((*(char *)(param_2 + 0x43) == '\0') || (*(char *)((longlong)plVar12 + 0xf6) < '\x01')) {
      uVar10 = 0;
    }
    else {
      uVar10 = 1;
    }
    plVar8 = plVar12;
    if ((*(byte *)((longlong)plVar12 + 0xfd) & 0x20) == 0) {
      plVar8 = (longlong *)find_ancestor_flag_0x20(plVar12[0x36]);
    }
    uVar6 = compute_resource_flags((int)plVar8[0x3f],uVar10,uVar2,uVar1,(int)fVar26);
    *(undefined4 *)((longlong)pplVar11 + 0x144) = uVar6;
    *(undefined4 *)(pplVar11 + 0x25) = *(undefined4 *)(plVar12[0x4d] + 0x14);
    plVar8 = *(longlong **)(param_2 + 0xd0);
    if (plVar8 != (longlong *)0x0) {
      local_100 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
    }
    local_100 = pplVar11[5];
    pplVar11[5] = plVar8;
    if (local_100 != (longlong *)0x0) {
      (**(code **)(*local_100 + 0x38))();
    }
    if (*(longlong *)(param_2 + 0xd0) != 0) {
      fVar27 = *(float *)(param_2 + 0xcc);
    }
    *(int *)(pplVar11 + 6) = (int)fVar27;
    local_120 = pplVar11;
    (*(code *)(*pplVar11)[5])(pplVar11);
    set_emitter_resource_ref(plVar12,&local_120);
    local_f8 = plVar12;
    (**(code **)(*plVar12 + 0x28))(plVar12);
    local_f8 = *(longlong **)(param_2 + 0x38);
    *(longlong **)(param_2 + 0x38) = plVar12;
    if (local_f8 != (longlong *)0x0) {
      (**(code **)(*local_f8 + 0x38))();
    }
    local_f0 = pplVar11;
    vector_push_back(param_2 + 0x50,&local_f0);
    bVar5 = true;
    (*(code *)(*pplVar11)[7])(pplVar11);
  }
  bVar21 = false;
  iVar18 = (int)(*(longlong *)(*(longlong *)(param_2 + 0x48) + 0x40) -
                 *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x38) >> 4);
  local_118 = (longlong)iVar18;
  plVar12 = local_138;
  if (0 < iVar18) {
    local_130 = 0;
    do {
      lVar15 = *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x38);
      lVar14 = *(longlong *)(local_130 + lVar15);
      local_140 = lVar14;
      if (plVar12 == (longlong *)0x0) {
        lVar20 = 0;
      }
      else {
        plVar8 = (longlong *)get_emitter_resource_ref(plVar12,&local_e8);
        bVar21 = true;
        lVar20 = *plVar8;
        bVar4 = bVar21;
      }
      if ((bVar21) && (bVar21 = false, bVar4 = bVar21, local_e8 != (longlong *)0x0)) {
        (**(code **)(*local_e8 + 0x38))();
      }
      if (((*(byte *)(local_130 + 8 + lVar15) & 1) == 0) ||
         (iVar18 = *(int *)(DAT_180d91da8 + 0x5b0), iVar18 == -1)) {
LAB_180103b68:
        local_150 = (longlong *)0x0;
        local_128 = &local_150;
        refcounted_ptr_assign(lVar14 + 0x118,&local_150);
        if (local_150 != (longlong *)0x0) {
          (**(code **)(*local_150 + 0x38))();
        }
      }
      else {
        if (iVar18 == 0) {
          uVar7 = *(uint *)(lVar14 + 0x100) >> 4;
        }
        else {
          if (iVar18 != 1) goto LAB_180103b68;
          uVar7 = *(uint *)(lVar14 + 0x100) >> 0x16;
        }
        if ((uVar7 & 1) == 0) goto LAB_180103b68;
        lVar15 = lVar14;
        if ((*(byte *)(lVar14 + 0xfd) & 0x20) == 0) {
          lVar15 = find_ancestor_flag_0x20(*(undefined8 *)(lVar14 + 0x1b0));
        }
        local_148 = (longlong *)0x0;
        if (bVar5) {
          uVar10 = crash_write_dump(DAT_180d9d9a8,0x160,8,3);
          plVar12 = (longlong *)
                    FUN_1803694d0(uVar10,*(undefined4 *)(lVar20 + 0x18),
                                  *(undefined4 *)(lVar15 + 0x2f4),local_res18,
                                  *(undefined4 *)(lVar20 + 0x24));
          if (plVar12 != (longlong *)0x0) {
            local_e0 = plVar12;
            (**(code **)(*plVar12 + 0x28))(plVar12);
          }
          local_e0 = (longlong *)0x0;
          *(undefined4 *)(plVar12 + 0x13) = *(undefined4 *)(*(longlong *)(lVar15 + 0x268) + 100);
          *(undefined4 *)((longlong)plVar12 + 0x94) =
               *(undefined4 *)(*(longlong *)(lVar15 + 0x268) + 0x60);
          *(undefined1 *)((longlong)plVar12 + 0x15c) = *(undefined1 *)(lVar20 + 0x15c);
          *(undefined4 *)((longlong)plVar12 + 0x14) = 1;
          *(undefined4 *)((longlong)plVar12 + 0x144) = 0;
          *(undefined4 *)(plVar12 + 0x25) = *(undefined4 *)(lVar20 + 0x128);
          plVar8 = *(longlong **)(param_2 + 0xd0);
          local_148 = plVar12;
          if (plVar8 != (longlong *)0x0) {
            local_d8 = plVar8;
            (**(code **)(*plVar8 + 0x28))(plVar8);
          }
          local_d8 = (longlong *)plVar12[5];
          plVar12[5] = (longlong)plVar8;
          if (local_d8 != (longlong *)0x0) {
            (**(code **)(*local_d8 + 0x38))();
          }
          uVar6 = FUN_18036c0a0(param_2);
          *(undefined4 *)(plVar12 + 6) = uVar6;
          if (*(char *)(lVar15 + 0x2f0) == '\0') {
            plVar12 = *(longlong **)(lVar15 + 0x2e8);
            lVar20 = (longlong)*(int *)(lVar15 + 0x2f4);
            pRVar25 = (PSRWLOCK)(param_1 + 0x2b8);
            local_98 = 0;
            local_a0 = pRVar25;
            AcquireSRWLockExclusive(pRVar25);
            local_98 = 1;
            *(undefined1 *)(param_1 + 2) = 1;
            *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x160) + lVar20 * 8) + 0x20) =
                 lVar15;
            lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x160) + lVar20 * 8);
            plVar8 = (longlong *)*plVar12;
            if (plVar8 != (longlong *)0x0) {
              local_d0 = plVar8;
              (**(code **)(*plVar8 + 0x28))(plVar8);
            }
            local_d0 = *(longlong **)(lVar14 + 8);
            *(longlong **)(lVar14 + 8) = plVar8;
            if (local_d0 != (longlong *)0x0) {
              (**(code **)(*local_d0 + 0x38))();
            }
            lVar14 = *(longlong *)(*(longlong *)(param_1 + 0x160) + lVar20 * 8);
            plVar12 = (longlong *)plVar12[1];
            if (plVar12 != (longlong *)0x0) {
              local_c8 = plVar12;
              (**(code **)(*plVar12 + 0x28))(plVar12);
            }
            local_c8 = *(longlong **)(lVar14 + 0x10);
            *(longlong **)(lVar14 + 0x10) = plVar12;
            if (local_c8 != (longlong *)0x0) {
              (**(code **)(*local_c8 + 0x38))();
            }
            **(undefined1 **)(*(longlong *)(param_1 + 0x160) + lVar20 * 8) = 1;
            ReleaseSRWLockExclusive(pRVar25);
            *(undefined1 *)(lVar15 + 0x2f0) = 1;
            plVar12 = local_148;
            lVar14 = local_140;
          }
        }
        else {
          pRVar25 = (PSRWLOCK)(param_1 + 0x2b8);
          local_88 = 0;
          local_90 = pRVar25;
          AcquireSRWLockExclusive(pRVar25);
          local_88 = 1;
          lVar20 = *(longlong *)(param_1 + 0x128);
          if (*(longlong *)(param_1 + 0x120) == lVar20) {
            lVar20 = *(longlong *)(param_1 + 0x1a0);
            uVar23 = *(longlong *)(param_1 + 0x1a8) - lVar20 >> 4;
            uVar19 = (ulonglong)((int)uVar23 + 1);
            if (uVar23 < uVar19) {
              vector_grow_16stride((longlong *)(param_1 + 0x1a0),uVar19 - uVar23);
            }
            else {
              *(ulonglong *)(param_1 + 0x1a8) = uVar19 * 0x10 + lVar20;
            }
          }
          else {
            uVar23 = (ulonglong)*(int *)(lVar20 + -4);
            *(longlong *)(param_1 + 0x128) = lVar20 + -4;
            puVar13 = (undefined1 *)(uVar23 * 0x10 + *(longlong *)(param_1 + 0x1a0));
            *puVar13 = 0;
            *(undefined8 *)(puVar13 + 4) = 0xffffffffffffffff;
            *(undefined4 *)(puVar13 + 0xc) = 0;
          }
          ReleaseSRWLockExclusive(pRVar25);
          lVar20 = lVar15;
          if ((*(byte *)(lVar15 + 0xfd) & 0x20) == 0) {
            lVar20 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
          }
          cloth_sim_bind_entry(param_1,uVar23 & 0xffffffff,*(undefined4 *)(lVar20 + 0x1f8));
          bVar22 = *(byte *)(lVar15 + 0xfd) & 0x20;
          lVar20 = lVar15;
          if (bVar22 == 0) {
            lVar20 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
          }
          if (*(char *)(lVar20 + 0x2e0) == '\0') {
            lVar20 = lVar15;
            lVar14 = lVar15;
            if (bVar22 == 0) {
              lVar14 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
              lVar20 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
            }
            uVar10 = *(undefined8 *)(lVar20 + 0x2d8);
            lVar20 = lVar15;
            if (bVar22 == 0) {
              lVar20 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
            }
            cloth_pool_entry_assign(param_1,*(undefined4 *)(lVar20 + 0x2e4),uVar10,lVar14);
            lVar14 = lVar15;
            if ((*(byte *)(lVar15 + 0xfd) & 0x20) == 0) {
              lVar14 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
            }
            *(undefined1 *)(lVar14 + 0x2e0) = 1;
            lVar14 = local_140;
          }
          uVar10 = crash_write_dump(DAT_180d9d9a8,0x160,8,3);
          plVar12 = (longlong *)
                    FUN_1803694d0(uVar10,*(undefined4 *)(lVar15 + 0x2e4),0xffffffff,local_res18,
                                  (int)uVar23);
          if (plVar12 != (longlong *)0x0) {
            local_c0 = plVar12;
            (**(code **)(*plVar12 + 0x28))(plVar12);
          }
          local_c0 = (longlong *)0x0;
          *(undefined4 *)(plVar12 + 0x13) = *(undefined4 *)(*(longlong *)(lVar14 + 0x268) + 100);
          *(undefined4 *)((longlong)plVar12 + 0x94) =
               *(undefined4 *)(*(longlong *)(lVar14 + 0x268) + 0x60);
          *(undefined4 *)(plVar12 + 0x25) = *(undefined4 *)(*(longlong *)(lVar14 + 0x268) + 0x14);
          *(undefined1 *)((longlong)plVar12 + 0x15c) = *(undefined1 *)(param_2 + 0x43);
          iVar18 = 0;
          *(undefined4 *)((longlong)plVar12 + 0x14) = 0;
          local_148 = plVar12;
          uVar6 = FUN_18036c0a0(param_2);
          uVar1 = *(undefined1 *)(*(longlong *)(lVar14 + 0x268) + 0x19);
          uVar2 = *(undefined1 *)(*(longlong *)(lVar14 + 0x268) + 0x18);
          if ((*(char *)(param_2 + 0x43) == (char)iVar18) ||
             (iVar3 = iVar18 + 1, *(char *)(lVar15 + 0xf6) <= (char)iVar18)) {
            iVar3 = iVar18;
          }
          if ((*(byte *)(lVar15 + 0xfd) & 0x20) == 0) {
            lVar15 = find_ancestor_flag_0x20(*(undefined8 *)(lVar15 + 0x1b0));
          }
          uVar6 = compute_resource_flags(*(undefined4 *)(lVar15 + 0x1f8),iVar3,uVar2,uVar1,uVar6);
          *(undefined4 *)((longlong)plVar12 + 0x144) = uVar6;
          plVar8 = *(longlong **)(param_2 + 0xd0);
          if (plVar8 != (longlong *)0x0) {
            local_b8 = plVar8;
            (**(code **)(*plVar8 + 0x28))(plVar8);
          }
          local_b8 = (longlong *)plVar12[5];
          plVar12[5] = (longlong)plVar8;
          if (local_b8 != (longlong *)0x0) {
            (**(code **)(*local_b8 + 0x38))();
          }
          uVar6 = FUN_18036c0a0(param_2);
          *(undefined4 *)(plVar12 + 6) = uVar6;
          lVar14 = local_140;
        }
        puVar24 = *(undefined8 **)(param_2 + 0x58);
        if (puVar24 < *(undefined8 **)(param_2 + 0x60)) {
          *(undefined8 **)(param_2 + 0x58) = puVar24 + 1;
          *puVar24 = plVar12;
        }
        else {
          _Src = *(undefined8 **)(param_2 + 0x50);
          lVar15 = (longlong)puVar24 - (longlong)_Src >> 3;
          if (lVar15 == 0) {
            lVar15 = 1;
LAB_180103aa7:
            _Dst = (undefined8 *)
                   crash_write_memory_dump_core(DAT_180d9d9a8,lVar15 * 8,*(undefined1 *)(param_2 + 0x68));
            puVar24 = *(undefined8 **)(param_2 + 0x58);
            _Src = *(undefined8 **)(param_2 + 0x50);
          }
          else {
            lVar15 = lVar15 * 2;
            if (lVar15 != 0) goto LAB_180103aa7;
            _Dst = (undefined8 *)0x0;
          }
          puVar17 = _Dst;
          if (_Src != puVar24) {
            pvVar16 = memmove(_Dst,_Src,(longlong)puVar24 - (longlong)_Src);
            puVar17 = (undefined8 *)
                      ((longlong)pvVar16 + ((longlong)puVar24 - (longlong)_Src >> 3) * 8);
          }
          *puVar17 = plVar12;
          if (*(longlong *)(param_2 + 0x50) != 0) {
            FUN_18074b280();
          }
          *(undefined8 **)(param_2 + 0x50) = _Dst;
          *(undefined8 **)(param_2 + 0x58) = puVar17 + 1;
          *(undefined8 **)(param_2 + 0x60) = _Dst + lVar15;
        }
        local_res20 = plVar12;
        (**(code **)(*plVar12 + 0x28))(plVar12);
        local_128 = &local_res20;
        refcounted_ptr_assign(lVar14 + 0x118,&local_res20);
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x38))();
        }
        (**(code **)(*plVar12 + 0x38))(plVar12);
        plVar12 = local_138;
        bVar21 = bVar4;
      }
      local_130 = local_130 + 0x10;
      local_118 = local_118 + -1;
    } while (local_118 != 0);
  }
  *(undefined1 *)(param_2 + 0x44) = 1;
  if (plVar12 != (longlong *)0x0) {
    (**(code **)(*plVar12 + 0x38))(plVar12);
  }
  return;
}




// Function: cloth_body_instance_release
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_body_instance_release @ 0x180103bf0 */

/* WARNING: Removing unreachable block (ram,0x000180103c9d) */

void cloth_body_instance_release(undefined8 param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *local_res8;
  longlong **local_res10;
  longlong **local_res18;
  longlong **local_res20;
  
  *(undefined8 *)(param_2 + 0x58) = *(undefined8 *)(param_2 + 0x50);
  lVar4 = 0;
  if (*(longlong *)(param_2 + 0x38) != 0) {
    local_res10 = &local_res8;
    local_res8 = (longlong *)0x0;
    set_emitter_resource_ref(*(longlong *)(param_2 + 0x38),&local_res8,param_3,param_4,0xfffffffffffffffe);
  }
  iVar2 = (int)(*(longlong *)(*(longlong *)(param_2 + 0x48) + 0x40) -
                *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x38) >> 4);
  lVar3 = (longlong)iVar2;
  if (0 < iVar2) {
    local_res18 = &local_res8;
    do {
      lVar1 = *(longlong *)(lVar4 + *(longlong *)(*(longlong *)(param_2 + 0x48) + 0x38));
      local_res20 = &local_res8;
      local_res8 = (longlong *)0x0;
      local_res10 = *(longlong ***)(lVar1 + 0x118);
      *(undefined8 *)(lVar1 + 0x118) = 0;
      if (local_res10 != (longlong **)0x0) {
        (**(code **)((longlong)*local_res10 + 0x38))();
      }
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      lVar4 = lVar4 + 0x10;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  return;
}




// Function: cloth_register_defaults
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_register_defaults @ 0x180103cf0 */

void cloth_register_defaults(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_res8;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined8 local_28 [3];
  
  lVar5 = DAT_180d95e00;
  lVar4 = DAT_180d91cf0;
  uVar6 = 0;
  lVar1 = *(longlong *)(DAT_180d95e00 + 0x3d8);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_res8 = uVar6;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    local_res8 = *(undefined8 *)(lVar1 + 0x18);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  (**(code **)(*plVar3 + 200))(plVar3,0x39,1,&local_res8);
  lVar4 = DAT_180d91cf0;
  lVar1 = *(longlong *)(lVar5 + 0x408);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_res10 = uVar6;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    local_res10 = *(undefined8 *)(lVar1 + 0x18);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  (**(code **)(*plVar3 + 200))(plVar3,0x3a,1,&local_res10);
  lVar4 = DAT_180d91cf0;
  lVar1 = *(longlong *)(lVar5 + 0x410);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_res18 = uVar6;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    local_res18 = *(undefined8 *)(lVar1 + 0x18);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  (**(code **)(*plVar3 + 200))(plVar3,0x3b,1,&local_res18);
  lVar4 = DAT_180d91cf0;
  lVar1 = *(longlong *)(lVar5 + 0x418);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_res20 = uVar6;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    local_res20 = *(undefined8 *)(lVar1 + 0x18);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  (**(code **)(*plVar3 + 200))(plVar3,0x3c,1,&local_res20);
  lVar4 = DAT_180d91cf0;
  lVar1 = *(longlong *)(lVar5 + 0x450);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  local_28[0] = uVar6;
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
    local_28[0] = *(undefined8 *)(lVar1 + 0x18);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  (**(code **)(*plVar3 + 200))(plVar3,0x3d,1,local_28);
  lVar4 = DAT_180d91cf0;
  lVar1 = *(longlong *)(lVar5 + 0x458);
  lVar2 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
  if ((lVar1 != 0) &&
     (*(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c), lVar1 != -0x10)) {
    uVar6 = *(undefined8 *)(lVar1 + 0x18);
    *(undefined4 *)(lVar1 + 0x174) = *(undefined4 *)(lVar4 + 0x28c);
  }
  plVar3 = *(longlong **)(lVar2 + 0x8420);
  local_res8 = uVar6;
  (**(code **)(*plVar3 + 200))(plVar3,0x3e,1,&local_res8);
  return;
}




// Function: object_pool_acquire_index
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* object_pool_acquire_index @ 0x180103fa0 */

void object_pool_acquire_index(longlong param_1,int param_2,int *param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  PSRWLOCK SRWLock;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  
  uVar14 = 0xfffffffffffffffe;
  SRWLock = (PSRWLOCK)(param_1 + 0x2b8);
  AcquireSRWLockExclusive(SRWLock);
  if (param_2 != 0) {
    if (param_2 == 2) {
      lVar9 = *(longlong *)(param_1 + 0xe8);
      if (*(longlong *)(param_1 + 0xe0) == lVar9) {
        plVar1 = (longlong *)(param_1 + 0x180);
        lVar9 = *(longlong *)(param_1 + 0x188);
        lVar12 = *plVar1;
        lVar7 = (lVar9 - lVar12) / 6 + (lVar9 - lVar12 >> 0x3f);
        uVar11 = (lVar7 >> 3) - (lVar7 >> 0x3f);
        iVar10 = (int)uVar11;
        uVar8 = (ulonglong)(iVar10 + 1);
        if (uVar11 < uVar8) {
          vector_grow_30stride(plVar1,uVar8 - uVar11);
        }
        else {
          lVar7 = lVar12 + uVar8 * 0x30;
          if (lVar7 != lVar9) {
            do {
              vector_destroy_and_free();
              lVar7 = lVar7 + 0x30;
            } while (lVar7 != lVar9);
            lVar12 = *plVar1;
          }
          *(ulonglong *)(param_1 + 0x188) = lVar12 + uVar8 * 0x30;
        }
      }
      else {
        iVar10 = *(int *)(lVar9 + -4);
        *(longlong *)(param_1 + 0xe8) = lVar9 + -4;
      }
      goto LAB_1801043aa;
    }
    if (param_2 != 1) {
      if (param_2 == 3) {
        lVar9 = *(longlong *)(param_1 + 0x128);
        if (*(longlong *)(param_1 + 0x120) == lVar9) {
          uVar11 = *(longlong *)(param_1 + 0x1a8) - *(longlong *)(param_1 + 0x1a0) >> 4;
          iVar10 = (int)uVar11;
          uVar8 = (ulonglong)(iVar10 + 1);
          if (uVar11 < uVar8) {
            vector_grow_16stride(param_1 + 0x1a0,uVar8 - uVar11);
          }
          else {
            *(ulonglong *)(param_1 + 0x1a8) = uVar8 * 0x10 + *(longlong *)(param_1 + 0x1a0);
          }
        }
        else {
          iVar10 = *(int *)(lVar9 + -4);
          *(longlong *)(param_1 + 0x128) = lVar9 + -4;
          puVar4 = (undefined1 *)((longlong)iVar10 * 0x10 + *(longlong *)(param_1 + 0x1a0));
          *puVar4 = 0;
          *(undefined8 *)(puVar4 + 4) = 0xffffffffffffffff;
          *(undefined4 *)(puVar4 + 0xc) = 0;
        }
      }
      else {
        iVar10 = -1;
      }
      goto LAB_1801043aa;
    }
    lVar9 = *(longlong *)(param_1 + 0x108);
    if (*(longlong *)(param_1 + 0x100) != lVar9) {
      iVar10 = *(int *)(lVar9 + -4);
      *(longlong *)(param_1 + 0x108) = lVar9 + -4;
      goto LAB_1801043aa;
    }
    iVar10 = (int)(*(longlong *)(param_1 + 0x168) - *(longlong *)(param_1 + 0x160) >> 3);
    puVar4 = (undefined1 *)crash_write_dump(DAT_180d9d9a8,0x30,8,3,uVar14,SRWLock,1);
    *puVar4 = 0;
    puVar5 = (undefined8 *)0x0;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    LOCK();
    *(undefined4 *)(puVar4 + 0x18) = 0;
    UNLOCK();
    *(undefined8 *)(puVar4 + 0x20) = 0;
    *(undefined4 *)(puVar4 + 0x28) = 0xffffffff;
    puVar13 = *(undefined8 **)(param_1 + 0x168);
    if (puVar13 < *(undefined8 **)(param_1 + 0x170)) {
      *(undefined8 **)(param_1 + 0x168) = puVar13 + 1;
      *puVar13 = puVar4;
      goto LAB_1801043aa;
    }
    puVar2 = *(undefined8 **)(param_1 + 0x160);
    lVar9 = (longlong)puVar13 - (longlong)puVar2 >> 3;
    if (lVar9 == 0) {
      lVar9 = 1;
LAB_180104282:
      puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 8,*(undefined1 *)(param_1 + 0x178))
      ;
      puVar13 = *(undefined8 **)(param_1 + 0x168);
      puVar2 = *(undefined8 **)(param_1 + 0x160);
    }
    else {
      lVar9 = lVar9 * 2;
      if (lVar9 != 0) goto LAB_180104282;
    }
    puVar6 = puVar5;
    if (puVar2 != puVar13) {
      pvVar3 = memmove(puVar5,puVar2,(longlong)puVar13 - (longlong)puVar2);
      puVar6 = (undefined8 *)((longlong)pvVar3 + ((longlong)puVar13 - (longlong)puVar2 >> 3) * 8);
    }
    *puVar6 = puVar4;
    if (*(longlong *)(param_1 + 0x160) != 0) {
      FUN_18074b280();
    }
    *(undefined8 **)(param_1 + 0x160) = puVar5;
    *(undefined8 **)(param_1 + 0x168) = puVar6 + 1;
    *(undefined8 **)(param_1 + 0x170) = puVar5 + lVar9;
    goto LAB_1801043aa;
  }
  lVar9 = *(longlong *)(param_1 + 200);
  if (*(longlong *)(param_1 + 0xc0) != lVar9) {
    iVar10 = *(int *)(lVar9 + -4);
    *(longlong *)(param_1 + 200) = lVar9 + -4;
    goto LAB_1801043aa;
  }
  iVar10 = (int)(*(longlong *)(param_1 + 0x148) - *(longlong *)(param_1 + 0x140) >> 3);
  uVar14 = crash_write_dump(DAT_180d9d9a8,0x1b0,8,3,uVar14,SRWLock,1);
  uVar14 = particle_emitter_gpu_state_init(uVar14);
  puVar13 = *(undefined8 **)(param_1 + 0x148);
  if (puVar13 < *(undefined8 **)(param_1 + 0x150)) {
    *(undefined8 **)(param_1 + 0x148) = puVar13 + 1;
    *puVar13 = uVar14;
    goto LAB_1801043aa;
  }
  puVar5 = *(undefined8 **)(param_1 + 0x140);
  lVar9 = (longlong)puVar13 - (longlong)puVar5 >> 3;
  if (lVar9 == 0) {
    lVar9 = 1;
LAB_180104078:
    puVar2 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar9 * 8,*(undefined1 *)(param_1 + 0x158));
    puVar13 = *(undefined8 **)(param_1 + 0x148);
    puVar5 = *(undefined8 **)(param_1 + 0x140);
  }
  else {
    lVar9 = lVar9 * 2;
    if (lVar9 != 0) goto LAB_180104078;
    puVar2 = (undefined8 *)0x0;
  }
  puVar6 = puVar2;
  if (puVar5 != puVar13) {
    pvVar3 = memmove(puVar2,puVar5,(longlong)puVar13 - (longlong)puVar5);
    puVar6 = (undefined8 *)((longlong)pvVar3 + ((longlong)puVar13 - (longlong)puVar5 >> 3) * 8);
  }
  *puVar6 = uVar14;
  if (*(longlong *)(param_1 + 0x140) != 0) {
    FUN_18074b280();
  }
  *(undefined8 **)(param_1 + 0x140) = puVar2;
  *(undefined8 **)(param_1 + 0x148) = puVar6 + 1;
  *(undefined8 **)(param_1 + 0x150) = puVar2 + lVar9;
LAB_1801043aa:
  *param_3 = iVar10;
  ReleaseSRWLockExclusive(SRWLock);
  return;
}




// Function: pool_get_element_at
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* pool_get_element_at @ 0x1801043e0 */

undefined8 pool_get_element_at(longlong param_1,int param_2)

{
  undefined8 uVar1;
  
  AcquireSRWLockShared((PSRWLOCK)(param_1 + 0x2b8));
  uVar1 = *(undefined8 *)(*(longlong *)(param_1 + 0x140) + (longlong)param_2 * 8);
  ReleaseSRWLockShared((PSRWLOCK)(param_1 + 0x2b8));
  return uVar1;
}




// Function: srwlock_shared_guard_release
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* srwlock_shared_guard_release @ 0x180104440 */

void srwlock_shared_guard_release(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    ReleaseSRWLockShared((PSRWLOCK)*param_1);
  }
  return;
}




// Function: pool_get_entry_16stride
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* pool_get_entry_16stride @ 0x180104470 */

longlong pool_get_entry_16stride(longlong param_1,int param_2)

{
  longlong lVar1;
  
  AcquireSRWLockShared((PSRWLOCK)(param_1 + 0x2b8));
  lVar1 = *(longlong *)(param_1 + 0x1a0);
  ReleaseSRWLockShared((PSRWLOCK)(param_1 + 0x2b8));
  return (longlong)param_2 * 0x10 + lVar1;
}




// Function: cloth_pool_entry_assign
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_pool_entry_assign @ 0x1801044d0 */

void cloth_pool_entry_assign(undefined1 *param_1,int param_2,longlong param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  AcquireSRWLockExclusive((PSRWLOCK)(param_1 + 0x2b8));
  *param_1 = 1;
  lVar1 = (longlong)param_2 * 8;
  cloth_body_def_assign(*(longlong *)(*(longlong *)(param_1 + 0x140) + lVar1) + 8,param_3);
  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x140) + lVar1) + 0x1a8) = param_4;
  **(undefined1 **)(lVar1 + *(longlong *)(param_1 + 0x140)) = 1;
  uVar3 = *(undefined8 *)(param_3 + 0x98);
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x140) + lVar1);
  *(undefined8 *)(lVar2 + 400) = *(undefined8 *)(param_3 + 0x90);
  *(undefined8 *)(lVar2 + 0x198) = uVar3;
  uVar3 = *(undefined8 *)(param_3 + 0x88);
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x140) + lVar1);
  *(undefined8 *)(lVar1 + 0x180) = *(undefined8 *)(param_3 + 0x80);
  *(undefined8 *)(lVar1 + 0x188) = uVar3;
  ReleaseSRWLockExclusive((PSRWLOCK)(param_1 + 0x2b8));
  return;
}




// Function: cloth_body_def_assign
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_body_def_assign @ 0x1801045b0 */

longlong * cloth_body_def_assign(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)*param_1;
  *param_1 = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[1];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[1];
  param_1[1] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[2];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[2];
  param_1[2] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[3];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[3];
  param_1[3] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[4];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[4];
  param_1[4] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[5];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[5];
  param_1[5] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[6];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[6];
  param_1[6] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[7];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[7];
  param_1[7] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[8];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[8];
  param_1[8] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[9];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[9];
  param_1[9] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[10];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[10];
  param_1[10] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[0xb];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0xb];
  param_1[0xb] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  plVar1 = (longlong *)param_2[0xc];
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = (longlong *)param_1[0xc];
  param_1[0xc] = (longlong)plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *(int *)(param_1 + 0xd) = (int)param_2[0xd];
  *(undefined4 *)((longlong)param_1 + 0x6c) = *(undefined4 *)((longlong)param_2 + 0x6c);
  *(int *)(param_1 + 0xe) = (int)param_2[0xe];
  *(undefined4 *)((longlong)param_1 + 0x74) = *(undefined4 *)((longlong)param_2 + 0x74);
  *(int *)(param_1 + 0xf) = (int)param_2[0xf];
  *(undefined4 *)((longlong)param_1 + 0x7c) = *(undefined4 *)((longlong)param_2 + 0x7c);
  lVar3 = param_2[0x11];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = lVar3;
  lVar3 = param_2[0x13];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = lVar3;
  *(int *)(param_1 + 0x14) = (int)param_2[0x14];
  return param_1;
}




// Function: cloth_sim_entry_assign
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_sim_entry_assign @ 0x180104890 */

void cloth_sim_entry_assign(longlong param_1,int param_2,longlong param_3,undefined8 param_4)

{
  PSRWLOCK SRWLock;
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  PSRWLOCK pRVar4;
  
  uVar3 = 0xfffffffffffffffe;
  SRWLock = (PSRWLOCK)(param_1 + 0x2b8);
  pRVar4 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  *(undefined1 *)(param_1 + 1) = 1;
  lVar1 = *(longlong *)(param_1 + 0x180);
  puVar2 = (undefined8 *)(lVar1 + 8 + (longlong)param_2 * 0x30);
  if (puVar2 != (undefined8 *)(param_3 + 0x18)) {
    vector_assign_range_128stride(puVar2,*(undefined8 *)(param_3 + 0x18),*(undefined8 *)(param_3 + 0x20),param_4,
                  uVar3,pRVar4,1);
    lVar1 = *(longlong *)(param_1 + 0x180);
  }
  *(undefined1 *)((longlong)param_2 * 0x30 + lVar1) = 1;
  ReleaseSRWLockExclusive(SRWLock);
  return;
}




// Function: cloth_sim_bind_entry
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_sim_bind_entry @ 0x180104930 */

void cloth_sim_bind_entry(longlong param_1,int param_2,int param_3,undefined8 param_4)

{
  PSRWLOCK SRWLock;
  longlong lVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined1 local_res8 [16];
  undefined8 uVar4;
  PSRWLOCK pRVar5;
  undefined1 uVar6;
  
  uVar4 = 0xfffffffffffffffe;
  lVar3 = (longlong)param_2;
  SRWLock = (PSRWLOCK)(param_1 + 0x2b8);
  pRVar5 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  uVar6 = 1;
  *(undefined1 *)(param_1 + 3) = 1;
  lVar1 = *(longlong *)(param_1 + 0x1a0);
  if (*(int *)(lVar1 + 0xc + lVar3 * 0x10) != param_3) {
    if (*(int *)(lVar1 + 4 + lVar3 * 0x10) != -1) {
      FUN_18036dc00(param_1 + 0x58,*(undefined8 *)(lVar1 + 4 + lVar3 * 0x10));
    }
    puVar2 = (undefined8 *)
             FUN_18036da40(param_1 + 0x58,local_res8,param_3,param_4,uVar4,pRVar5,uVar6);
    *(undefined8 *)(*(longlong *)(param_1 + 0x1a0) + 4 + lVar3 * 0x10) = *puVar2;
  }
  *(int *)(*(longlong *)(param_1 + 0x1a0) + 0xc + lVar3 * 0x10) = param_3;
  *(undefined1 *)(*(longlong *)(param_1 + 0x1a0) + lVar3 * 0x10) = 1;
  ReleaseSRWLockExclusive(SRWLock);
  return;
}




// Function: cloth_body_find_by_name
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_body_find_by_name @ 0x1801049e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * cloth_body_find_by_name(undefined8 param_1,longlong *param_2,longlong param_3)

{
  byte bVar1;
  longlong *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  char *_Src;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined8 local_f0;
  longlong *local_e8;
  undefined **local_d8;
  byte *local_d0;
  int local_c8;
  byte local_c0 [136];
  ulonglong local_38;
  
  lVar8 = DAT_180d95e00;
  local_f0 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_118;
  local_f8 = 0;
  puVar9 = (undefined8 *)(DAT_180d95e00 + 0x4118);
  local_d8 = rglConstString<128>::vftable;
  local_d0 = local_c0;
  local_c0[0] = 0;
  local_c8 = *(int *)(param_3 + 0x10);
  _Src = "";
  if (*(char **)(param_3 + 8) != (char *)0x0) {
    _Src = *(char **)(param_3 + 8);
  }
  local_e8 = param_2;
  strcpy_s((char *)local_c0,0x80,_Src);
  puVar11 = *(undefined8 **)(lVar8 + 0x4128);
  puVar4 = puVar9;
  if (puVar11 != (undefined8 *)0x0) {
    do {
      if (local_c8 == 0) {
        bVar3 = false;
        puVar12 = (undefined8 *)puVar11[1];
      }
      else {
        if (*(int *)(puVar11 + 6) == 0) {
          bVar3 = true;
        }
        else {
          pbVar6 = local_d0;
          do {
            uVar7 = (uint)pbVar6[puVar11[5] - (longlong)local_d0];
            iVar10 = *pbVar6 - uVar7;
            if (*pbVar6 != uVar7) break;
            pbVar6 = pbVar6 + 1;
          } while (uVar7 != 0);
          bVar3 = 0 < iVar10;
          if (iVar10 < 1) {
            puVar12 = (undefined8 *)puVar11[1];
            goto LAB_180104afb;
          }
        }
        puVar12 = (undefined8 *)*puVar11;
      }
LAB_180104afb:
      puVar5 = puVar11;
      if (bVar3) {
        puVar5 = puVar4;
      }
      puVar4 = puVar5;
      puVar11 = puVar12;
    } while (puVar12 != (undefined8 *)0x0);
    if (puVar5 != puVar9) {
      if (*(int *)(puVar5 + 6) == 0) goto LAB_180104b3c;
      if (local_c8 != 0) {
        pbVar6 = (byte *)puVar5[5];
        lVar8 = (longlong)local_d0 - (longlong)pbVar6;
        do {
          bVar1 = *pbVar6;
          uVar7 = (uint)pbVar6[lVar8];
          if (bVar1 != uVar7) break;
          pbVar6 = pbVar6 + 1;
        } while (uVar7 != 0);
        if ((int)(bVar1 - uVar7) < 1) goto LAB_180104b3c;
      }
    }
  }
  puVar5 = puVar9;
LAB_180104b3c:
  local_d8 = rglString_base::vftable;
  if (puVar5 == puVar9) {
    *param_2 = 0;
  }
  else {
    plVar2 = (longlong *)puVar5[0x17];
    *param_2 = (longlong)plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))();
    }
  }
  return param_2;
}




// Function: cloth_load_bodies
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_load_bodies @ 0x180104ba0 */

/* WARNING: Function: _alloca_probe replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void cloth_load_bodies(void)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  longlong *plVar15;
  longlong *plVar16;
  undefined4 *puVar17;
  byte *pbVar18;
  longlong *_Dst;
  undefined8 *puVar19;
  char *pcVar20;
  int iVar21;
  longlong *plVar22;
  longlong *plVar23;
  uint uVar24;
  ulonglong _Size;
  longlong lVar25;
  longlong *plVar26;
  char *pcVar27;
  char *pcVar28;
  longlong lVar29;
  uint uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined1 auStack_3318 [32];
  longlong *local_32f8;
  uint local_32e8;
  undefined8 *local_32e0;
  int local_32d8;
  undefined **local_32d0;
  undefined1 *local_32c8;
  uint local_32c0;
  undefined8 local_32b8;
  undefined **local_32b0;
  undefined1 *local_32a8;
  uint local_32a0;
  undefined4 local_3298;
  undefined4 local_3294;
  undefined **local_3290;
  undefined8 *local_3288;
  uint local_3280;
  ulonglong local_3278;
  uint local_3270;
  undefined1 *local_3268;
  undefined **local_3260;
  longlong *local_3258;
  int local_3250;
  ulonglong local_3248;
  undefined **local_3240;
  char *local_3238;
  undefined4 local_3230;
  ulonglong local_3228;
  undefined8 local_3220;
  longlong *local_3218;
  longlong *local_3210;
  longlong *local_3208;
  longlong *local_3200;
  longlong local_31f8;
  longlong *local_31f0;
  longlong local_31e8;
  longlong local_31e0 [3];
  undefined4 local_31c8;
  undefined8 local_31c0;
  longlong *local_31b8;
  longlong *local_31b0;
  longlong *local_31a8;
  longlong *local_31a0;
  undefined4 local_3198;
  undefined4 uStack_3194;
  undefined4 uStack_3190;
  undefined4 uStack_318c;
  undefined1 local_3188 [16];
  undefined **local_3178;
  byte *local_3170;
  int local_3168;
  byte local_3160 [136];
  undefined8 local_30d8;
  undefined8 uStack_30d0;
  undefined8 local_30b8;
  undefined4 local_30b0;
  undefined8 *local_30a8;
  undefined8 local_3098;
  undefined1 *local_3078;
  undefined1 *local_3070;
  undefined1 **local_3068;
  undefined1 local_3060 [12288];
  undefined1 *local_60;
  code *local_58;
  ulonglong local_48;
  
  local_31c0 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_3318;
  uVar30 = 0;
  local_32e8 = 0;
  local_31f8 = DAT_180d95e00;
  local_31e8 = *(longlong *)(*DAT_180d91cf0 + 0x890) - *(longlong *)(*DAT_180d91cf0 + 0x888) >> 5;
  local_32d8 = 0;
  lVar29 = DAT_180d95e00;
  uVar31 = local_3198;
  uVar32 = uStack_3194;
  uVar33 = uStack_3190;
  uVar34 = uStack_318c;
  if (0 < (int)local_31e8) {
    do {
      iVar11 = local_32d8;
      puVar13 = (undefined1 *)0x0;
      if (local_32d8 < 0) {
LAB_180104c83:
        lVar25 = FUN_180724280();
      }
      else {
        lVar25 = *(longlong *)(*DAT_180d91cf0 + 0x888);
        if ((ulonglong)(*(longlong *)(*DAT_180d91cf0 + 0x890) - lVar25 >> 5) <=
            (ulonglong)(longlong)local_32d8) goto LAB_180104c83;
        lVar25 = (longlong)local_32d8 * 0x20 + lVar25;
      }
      uVar24 = 0;
      local_32d0 = rglVarString::vftable;
      local_32b8 = 0;
      local_32c8 = (undefined1 *)0x0;
      local_32c0 = 0;
      uVar30 = uVar30 | 1;
      uVar12 = *(uint *)(lVar25 + 0x10);
      _Size = (ulonglong)uVar12;
      puVar14 = puVar13;
      local_32e8 = uVar30;
      if (*(longlong *)(lVar25 + 8) == 0) {
LAB_180104d07:
        uVar24 = (uint)puVar14;
        if (uVar12 != 0) {
          memcpy(puVar13,*(void **)(lVar25 + 8),_Size);
        }
      }
      else if (uVar12 != 0) {
        iVar8 = uVar12 + 1;
        if (iVar8 < 0x10) {
          iVar8 = 0x10;
        }
        puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
        *puVar13 = 0;
        local_32c8 = puVar13;
        puVar14 = (undefined1 *)FUN_18074b310(puVar13);
        local_32b8 = CONCAT44(local_32b8._4_4_,(int)puVar14);
        goto LAB_180104d07;
      }
      if (puVar13 != (undefined1 *)0x0) {
        puVar13[_Size] = 0;
      }
      local_32b8 = CONCAT44(*(undefined4 *)(lVar25 + 0x1c),(undefined4)local_32b8);
      if (uVar12 + 0x1b != 0) {
        uVar9 = uVar12 + 0x1c;
        local_32c0 = uVar12;
        if (puVar13 == (undefined1 *)0x0) {
          if ((int)uVar9 < 0x10) {
            uVar9 = 0x10;
          }
          puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar9,0x13);
          *puVar13 = 0;
        }
        else {
          if (uVar9 <= uVar24) goto LAB_180104d9a;
          local_32f8 = (longlong *)CONCAT71(local_32f8._1_7_,0x13);
          puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar9,0x10);
        }
        local_32c8 = puVar13;
        uVar10 = FUN_18074b310(puVar13);
        local_32b8 = CONCAT44(local_32b8._4_4_,uVar10);
      }
LAB_180104d9a:
      uVar5 = s_ModuleData_cloth_bodies_xml_180ae7110._12_4_;
      uVar4 = s_ModuleData_cloth_bodies_xml_180ae7110._8_4_;
      uVar10 = s_ModuleData_cloth_bodies_xml_180ae7110._4_4_;
      pcVar28 = puVar13 + _Size;
      *(undefined4 *)pcVar28 = s_ModuleData_cloth_bodies_xml_180ae7110._0_4_;
      *(undefined4 *)(pcVar28 + 4) = uVar10;
      *(undefined4 *)(pcVar28 + 8) = uVar4;
      *(undefined4 *)(pcVar28 + 0xc) = uVar5;
      *(undefined8 *)(puVar13 + _Size + 0x10) = s_ModuleData_cloth_bodies_xml_180ae7110._16_8_;
      *(undefined4 *)(puVar13 + _Size + 0x18) = s_ModuleData_cloth_bodies_xml_180ae7110._24_4_;
      local_32c0 = uVar12 + 0x1b;
      cVar7 = FUN_18071fdd0(&local_32d0);
      puVar13 = local_32c8;
      local_3268 = local_32c8;
      if (cVar7 != '\0') {
        local_30d8 = 0;
        uStack_30d0 = 0;
        local_30b8 = 0;
        local_30b0 = 0;
        local_30a8 = (undefined8 *)0x0;
        local_3098 = 0;
        local_3078 = local_3060;
        local_3070 = local_3060;
        local_3068 = &local_60;
        local_60 = &LAB_18005e2c0;
        local_58 = pool_allocator_free;
        local_31e0[0] = 0;
        local_31e0[1] = 0;
        local_31e0[2] = 0;
        local_31c8 = 10;
        puVar14 = &DAT_180a6d643;
        if (local_32c8 != (undefined1 *)0x0) {
          puVar14 = local_32c8;
        }
        load_and_parse_xml_file(puVar14,&local_30d8,local_31e0);
        pcVar28 = "bodies";
        do {
          pcVar27 = pcVar28;
          pcVar28 = pcVar27 + 1;
        } while (*pcVar28 != '\0');
        puVar19 = local_30a8;
LAB_180104eb3:
        if (puVar19 != (undefined8 *)0x0) {
          pcVar28 = (char *)*puVar19;
          if (pcVar28 == (char *)0x0) {
            pcVar28 = &DAT_180e57a6c;
            pcVar20 = (char *)0x0;
          }
          else {
            pcVar20 = (char *)puVar19[2];
          }
          if (pcVar20 != pcVar27 + -0x180ae718f) goto LAB_180104f35;
          pcVar20 = pcVar20 + (longlong)pcVar28;
          if (pcVar28 < pcVar20) {
            lVar25 = (longlong)"bodies" - (longlong)pcVar28;
            while (*pcVar28 == pcVar28[lVar25]) {
              pcVar28 = pcVar28 + 1;
              if (pcVar20 <= pcVar28) goto LAB_180104ef8;
            }
            goto LAB_180104f35;
          }
LAB_180104ef8:
          pcVar28 = "body";
          do {
            pcVar27 = pcVar28;
            pcVar28 = pcVar27 + 1;
          } while (*pcVar28 != '\0');
          for (puVar19 = (undefined8 *)puVar19[6]; puVar13 = local_3268, local_32e0 = puVar19,
              puVar19 != (undefined8 *)0x0; puVar19 = (undefined8 *)puVar19[0xb]) {
            pcVar28 = (char *)*puVar19;
            if (pcVar28 == (char *)0x0) {
              pcVar28 = &DAT_180e57a6c;
              pcVar20 = (char *)0x0;
            }
            else {
              pcVar20 = (char *)puVar19[2];
            }
            if (pcVar20 == pcVar27 + -0x180ae7187) {
              pcVar20 = pcVar28 + (longlong)pcVar20;
              if (pcVar20 <= pcVar28) {
LAB_180104f70:
                do {
                  _Dst = (longlong *)0x0;
                  local_3218 = (longlong *)0x0;
                  pcVar28 = "name";
                  do {
                    pcVar27 = pcVar28;
                    pcVar28 = pcVar27 + 1;
                  } while (*pcVar28 != '\0');
                  for (plVar16 = (longlong *)puVar19[8]; plVar15 = _Dst, plVar16 != (longlong *)0x0;
                      plVar16 = (longlong *)plVar16[6]) {
                    pcVar28 = (char *)*plVar16;
                    if (pcVar28 == (char *)0x0) {
                      pcVar28 = &DAT_180e57a6c;
                    }
                    else {
                      plVar15 = (longlong *)plVar16[2];
                    }
                    if (plVar15 == (longlong *)(pcVar27 + -0x180ae5f8f)) {
                      pcVar20 = (char *)((longlong)plVar15 + (longlong)pcVar28);
                      plVar15 = plVar16;
                      if (pcVar20 <= pcVar28) break;
                      lVar25 = (longlong)&DAT_180ae5f90 - (longlong)pcVar28;
                      while (*pcVar28 == pcVar28[lVar25]) {
                        pcVar28 = pcVar28 + 1;
                        if (pcVar20 <= pcVar28) goto LAB_180104fed;
                      }
                    }
                  }
LAB_180104fed:
                  if (plVar15 != (longlong *)0x0) {
                    pcVar28 = "name";
                    do {
                      pcVar27 = pcVar28;
                      pcVar28 = pcVar27 + 1;
                    } while (*pcVar28 != '\0');
                    for (plVar16 = (longlong *)puVar19[8]; plVar15 = _Dst,
                        plVar16 != (longlong *)0x0; plVar16 = (longlong *)plVar16[6]) {
                      pcVar28 = (char *)*plVar16;
                      if (pcVar28 == (char *)0x0) {
                        pcVar28 = &DAT_180e57a6c;
                      }
                      else {
                        plVar15 = (longlong *)plVar16[2];
                      }
                      if (plVar15 == (longlong *)(pcVar27 + -0x180ae5f8f)) {
                        pcVar20 = (char *)((longlong)plVar15 + (longlong)pcVar28);
                        plVar15 = plVar16;
                        if (pcVar20 <= pcVar28) break;
                        lVar25 = (longlong)&DAT_180ae5f90 - (longlong)pcVar28;
                        while (*pcVar28 == pcVar28[lVar25]) {
                          pcVar28 = pcVar28 + 1;
                          if (pcVar20 <= pcVar28) goto LAB_180105065;
                        }
                      }
                    }
LAB_180105065:
                    pcVar28 = &DAT_180e57a6c;
                    if ((char *)plVar15[1] != (char *)0x0) {
                      pcVar28 = (char *)plVar15[1];
                    }
                    iVar8 = 0;
                    local_3178 = rglConstString<128>::vftable;
                    local_3170 = local_3160;
                    local_3168 = 0;
                    local_3160[0] = 0;
                    if (pcVar28 != (char *)0x0) {
                      lVar25 = -1;
                      do {
                        lVar25 = lVar25 + 1;
                      } while (pcVar28[lVar25] != '\0');
                      local_3168 = (int)lVar25;
                      strcpy_s((char *)local_3160,0x80,pcVar28);
                    }
                    pcVar28 = "guid";
                    do {
                      pcVar27 = pcVar28;
                      pcVar28 = pcVar27 + 1;
                    } while (*pcVar28 != '\0');
                    for (puVar19 = (undefined8 *)puVar19[8]; puVar19 != (undefined8 *)0x0;
                        puVar19 = (undefined8 *)puVar19[6]) {
                      pcVar28 = (char *)*puVar19;
                      if (pcVar28 == (char *)0x0) {
                        pcVar28 = &DAT_180e57a6c;
                        plVar16 = _Dst;
                      }
                      else {
                        plVar16 = (longlong *)puVar19[2];
                      }
                      if (plVar16 == (longlong *)(pcVar27 + -0x180ae71e3)) {
                        pcVar20 = (char *)((longlong)plVar16 + (longlong)pcVar28);
                        if (pcVar20 <= pcVar28) {
LAB_180105140:
                          puVar13 = &DAT_180e57a6c;
                          if ((undefined1 *)puVar19[1] != (undefined1 *)0x0) {
                            puVar13 = (undefined1 *)puVar19[1];
                          }
                          puVar17 = (undefined4 *)FUN_180307c40(local_3188,puVar13);
                          uVar31 = *puVar17;
                          uVar32 = puVar17[1];
                          uVar33 = puVar17[2];
                          uVar34 = puVar17[3];
                          break;
                        }
                        lVar25 = (longlong)&DAT_180ae71e4 - (longlong)pcVar28;
                        while (*pcVar28 == pcVar28[lVar25]) {
                          pcVar28 = pcVar28 + 1;
                          if (pcVar20 <= pcVar28) goto LAB_180105140;
                        }
                      }
                    }
                    plVar16 = (longlong *)(lVar29 + 0x4118);
                    plVar15 = *(longlong **)(lVar29 + 0x4128);
                    plVar22 = plVar16;
                    if (plVar15 == (longlong *)0x0) {
LAB_180105227:
                      plVar23 = plVar16;
                    }
                    else {
                      do {
                        if (local_3168 == 0) {
                          bVar3 = false;
                          plVar26 = (longlong *)plVar15[1];
                        }
                        else {
                          if ((int)plVar15[6] == 0) {
                            bVar3 = true;
                          }
                          else {
                            pbVar18 = local_3170;
                            do {
                              uVar12 = (uint)pbVar18[plVar15[5] - (longlong)local_3170];
                              iVar21 = *pbVar18 - uVar12;
                              if (*pbVar18 != uVar12) break;
                              pbVar18 = pbVar18 + 1;
                            } while (uVar12 != 0);
                            bVar3 = 0 < iVar21;
                            if (iVar21 < 1) {
                              plVar26 = (longlong *)plVar15[1];
                              goto LAB_1801051e7;
                            }
                          }
                          plVar26 = (longlong *)*plVar15;
                        }
LAB_1801051e7:
                        plVar23 = plVar15;
                        if (bVar3) {
                          plVar23 = plVar22;
                        }
                        plVar22 = plVar23;
                        plVar15 = plVar26;
                      } while (plVar26 != (longlong *)0x0);
                      if (plVar23 == plVar16) goto LAB_180105227;
                      if ((int)plVar23[6] != 0) {
                        if (local_3168 != 0) {
                          pbVar18 = (byte *)plVar23[5];
                          lVar25 = (longlong)local_3170 - (longlong)pbVar18;
                          do {
                            bVar2 = *pbVar18;
                            uVar12 = (uint)pbVar18[lVar25];
                            if (bVar2 != uVar12) break;
                            pbVar18 = pbVar18 + 1;
                          } while (uVar12 != 0);
                          if ((int)(bVar2 - uVar12) < 1) goto LAB_18010522a;
                        }
                        goto LAB_180105227;
                      }
                    }
LAB_18010522a:
                    local_3210 = plVar16;
                    if (plVar23 == plVar16) {
                      _Dst = (longlong *)crash_write_dump(DAT_180d9d9a8,0x188,8,3);
                      *_Dst = (longlong)ftlObject::vftable;
                      *_Dst = (longlong)rglReference_counted_object::vftable;
                      *(undefined4 *)(_Dst + 1) = 0;
                      *_Dst = (longlong)rglCloth_simulation_body_definition::vftable;
                      local_31b8 = _Dst + 3;
                      *local_31b8 = 0;
                      _Dst[4] = 0;
                      _Dst[5] = 0;
                      *(undefined4 *)(_Dst + 6) = 3;
                      local_31b0 = _Dst + 7;
                      *local_31b0 = (longlong)rglString_base::vftable;
                      _Dst[8] = 0;
                      *(undefined4 *)(_Dst + 9) = 0;
                      *local_31b0 = (longlong)rglConstString<128>::vftable;
                      _Dst[8] = (longlong)(_Dst + 10);
                      *(undefined4 *)(_Dst + 9) = 0;
                      *(char *)(_Dst + 10) = '\0';
                      local_31a8 = _Dst + 0x1c;
                      *local_31a8 = (longlong)rglString_base::vftable;
                      _Dst[0x1d] = 0;
                      *(undefined4 *)(_Dst + 0x1e) = 0;
                      *local_31a8 = (longlong)rglConstString<128>::vftable;
                      _Dst[0x1d] = (longlong)(_Dst + 0x1f);
                      *(undefined4 *)(_Dst + 0x1e) = 0;
                      *(char *)(_Dst + 0x1f) = '\0';
                      _Dst[0x30] = 0;
                      *(undefined4 *)(_Dst + 0x1a) = uVar31;
                      *(undefined4 *)((longlong)_Dst + 0xd4) = uVar32;
                      *(undefined4 *)(_Dst + 0x1b) = uVar33;
                      *(undefined4 *)((longlong)_Dst + 0xdc) = uVar34;
                      *(undefined4 *)(_Dst + 0x2f) = 0xffffffff;
                      *(char *)((longlong)_Dst + 0x14) = '\0';
                      local_3210 = _Dst;
                      object_pool_acquire_index(DAT_180d95e00,2,_Dst + 2);
                      local_3208 = _Dst;
                      (**(code **)(*_Dst + 0x28))(_Dst);
                      local_3208 = (longlong *)0x0;
                    }
                    else {
                      local_3240 = rglVarString::vftable;
                      local_3228 = 0;
                      local_3238 = (char *)0x0;
                      local_3230 = 0;
                      pcVar28 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x41,0x13);
                      *pcVar28 = '\0';
                      local_3238 = pcVar28;
                      uVar10 = FUN_18074b310(pcVar28);
                      uVar6 = s_Duplicate_cloth_simulation_body_d_180ae71a0._8_8_;
                      local_3228 = CONCAT44(local_3228._4_4_,uVar10);
                      *(undefined8 *)pcVar28 = s_Duplicate_cloth_simulation_body_d_180ae71a0._0_8_;
                      *(undefined8 *)(pcVar28 + 8) = uVar6;
                      uVar6 = s_Duplicate_cloth_simulation_body_d_180ae71a0._24_8_;
                      *(undefined8 *)(pcVar28 + 0x10) =
                           s_Duplicate_cloth_simulation_body_d_180ae71a0._16_8_;
                      *(undefined8 *)(pcVar28 + 0x18) = uVar6;
                      uVar5 = s_Duplicate_cloth_simulation_body_d_180ae71a0._44_4_;
                      uVar4 = s_Duplicate_cloth_simulation_body_d_180ae71a0._40_4_;
                      uVar10 = s_Duplicate_cloth_simulation_body_d_180ae71a0._36_4_;
                      *(undefined4 *)(pcVar28 + 0x20) =
                           s_Duplicate_cloth_simulation_body_d_180ae71a0._32_4_;
                      *(undefined4 *)(pcVar28 + 0x24) = uVar10;
                      *(undefined4 *)(pcVar28 + 0x28) = uVar4;
                      *(undefined4 *)(pcVar28 + 0x2c) = uVar5;
                      uVar5 = s_Duplicate_cloth_simulation_body_d_180ae71a0._60_4_;
                      uVar4 = s_Duplicate_cloth_simulation_body_d_180ae71a0._56_4_;
                      uVar10 = s_Duplicate_cloth_simulation_body_d_180ae71a0._52_4_;
                      *(undefined4 *)(pcVar28 + 0x30) =
                           s_Duplicate_cloth_simulation_body_d_180ae71a0._48_4_;
                      *(undefined4 *)(pcVar28 + 0x34) = uVar10;
                      *(undefined4 *)(pcVar28 + 0x38) = uVar4;
                      *(undefined4 *)(pcVar28 + 0x3c) = uVar5;
                      pcVar28[0x40] = s_Duplicate_cloth_simulation_body_d_180ae71a0[0x40];
                      local_3230 = 0x40;
                      local_3260 = rglVarString::vftable;
                      local_3248 = 0;
                      local_3258 = (longlong *)0x0;
                      local_3250 = 0;
                      if (local_3168 == 0) {
LAB_180105466:
                        if (local_3170 != (byte *)0x0) {
                          iVar8 = 0;
                          local_3250 = 0;
                          if (_Dst != (longlong *)0x0) {
                            *(char *)_Dst = '\0';
                          }
                        }
                      }
                      else {
                        iVar11 = local_3168 + 1;
                        if (iVar11 < 0x10) {
                          iVar11 = 0x10;
                        }
                        _Dst = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar11,0x13);
                        *(char *)_Dst = '\0';
                        local_3258 = _Dst;
                        uVar10 = FUN_18074b310(_Dst);
                        local_3248 = CONCAT44(local_3248._4_4_,uVar10);
                        if (local_3168 < 1) goto LAB_180105466;
                        pbVar18 = &DAT_180a6d643;
                        if (local_3170 != (byte *)0x0) {
                          pbVar18 = local_3170;
                        }
                        memcpy(_Dst,pbVar18,(longlong)(local_3168 + 1));
                        local_3250 = local_3168;
                        iVar8 = local_3168;
                      }
                      local_3290 = rglVarString::vftable;
                      local_3278 = 0;
                      local_3288 = (undefined8 *)0x0;
                      local_3280 = 0;
                      local_32e8 = uVar30 | 2;
                      puVar19 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x41,0x13);
                      *(undefined1 *)puVar19 = 0;
                      local_3288 = puVar19;
                      uVar12 = FUN_18074b310(puVar19);
                      uVar6 = *(undefined8 *)(pcVar28 + 8);
                      *puVar19 = *(undefined8 *)pcVar28;
                      puVar19[1] = uVar6;
                      uVar6 = *(undefined8 *)(pcVar28 + 0x18);
                      puVar19[2] = *(undefined8 *)(pcVar28 + 0x10);
                      puVar19[3] = uVar6;
                      uVar10 = *(undefined4 *)(pcVar28 + 0x24);
                      uVar4 = *(undefined4 *)(pcVar28 + 0x28);
                      uVar5 = *(undefined4 *)(pcVar28 + 0x2c);
                      *(undefined4 *)(puVar19 + 4) = *(undefined4 *)(pcVar28 + 0x20);
                      *(undefined4 *)((longlong)puVar19 + 0x24) = uVar10;
                      *(undefined4 *)(puVar19 + 5) = uVar4;
                      *(undefined4 *)((longlong)puVar19 + 0x2c) = uVar5;
                      uVar10 = *(undefined4 *)(pcVar28 + 0x34);
                      uVar4 = *(undefined4 *)(pcVar28 + 0x38);
                      uVar5 = *(undefined4 *)(pcVar28 + 0x3c);
                      *(undefined4 *)(puVar19 + 6) = *(undefined4 *)(pcVar28 + 0x30);
                      *(undefined4 *)((longlong)puVar19 + 0x34) = uVar10;
                      *(undefined4 *)(puVar19 + 7) = uVar4;
                      *(undefined4 *)((longlong)puVar19 + 0x3c) = uVar5;
                      local_3280 = 0x40;
                      *(undefined1 *)(puVar19 + 8) = 0;
                      local_3278 = (ulonglong)uVar12;
                      if (0 < iVar8) {
                        if ((iVar8 + 0x40U != 0) && (uVar12 < iVar8 + 0x41U)) {
                          local_32f8 = (longlong *)CONCAT71(local_32f8._1_7_,0x13);
                          puVar19 = (undefined8 *)
                                    crash_handle_exception(DAT_180d9d9a8,puVar19,iVar8 + 0x41U,0x10);
                          local_3288 = puVar19;
                          uVar10 = FUN_18074b310(puVar19);
                          local_3278 = CONCAT44(local_3278._4_4_,uVar10);
                        }
                        memcpy(puVar19 + 8,_Dst,(longlong)(iVar8 + 1));
                        local_3280 = iVar8 + 0x40U;
                      }
                      uVar12 = local_3280;
                      puVar13 = (undefined1 *)0x0;
                      local_32b0 = rglVarString::vftable;
                      local_3220 = 0;
                      local_3298 = 0;
                      local_32a8 = (undefined1 *)0x0;
                      local_32a0 = 0;
                      local_3294 = 0;
                      local_32e8 = uVar30 | 6;
                      local_3270 = local_32e8;
                      if (puVar19 == (undefined8 *)0x0) {
LAB_1801055f6:
                        if (uVar12 != 0) {
                          memcpy(puVar13,puVar19,(ulonglong)uVar12);
                        }
                      }
                      else if (local_3280 != 0) {
                        iVar11 = local_3280 + 1;
                        if (iVar11 < 0x10) {
                          iVar11 = 0x10;
                        }
                        puVar13 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar11,0x13);
                        *puVar13 = 0;
                        local_32a8 = puVar13;
                        local_3220 = FUN_18074b310(puVar13);
                        local_3298 = (undefined4)local_3220;
                        goto LAB_1801055f6;
                      }
                      if (puVar13 != (undefined1 *)0x0) {
                        puVar13[uVar12] = 0;
                      }
                      local_3294 = 0;
                      if (uVar12 + 2 != 0) {
                        uVar30 = uVar12 + 3;
                        local_32a0 = uVar12;
                        if (puVar13 == (undefined1 *)0x0) {
                          if ((int)uVar30 < 0x10) {
                            uVar30 = 0x10;
                          }
                          puVar13 = (undefined1 *)
                                    crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar30,0x13);
                          *puVar13 = 0;
                        }
                        else {
                          if (uVar30 <= (uint)local_3220) goto LAB_18010568c;
                          local_32f8 = (longlong *)CONCAT71(local_32f8._1_7_,0x13);
                          puVar13 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar13,uVar30,0x10);
                        }
                        local_32a8 = puVar13;
                        local_3298 = FUN_18074b310(puVar13);
                      }
LAB_18010568c:
                      *(undefined2 *)(puVar13 + uVar12) = DAT_180ae71fc;
                      puVar13[(ulonglong)uVar12 + 2] = DAT_180ae71fe;
                      puVar14 = &DAT_180a6d643;
                      if (puVar13 != (undefined1 *)0x0) {
                        puVar14 = puVar13;
                      }
                      local_32a0 = uVar12 + 2;
                      FUN_180722320(puVar14);
                      uVar30 = local_3270;
                      local_32e8 = local_3270 & 0xfffffffb;
                      local_32b0 = rglVarString::vftable;
                      if (puVar13 != (undefined1 *)0x0) {
                        FUN_18074b280(puVar13);
                      }
                      local_32a8 = (undefined1 *)0x0;
                      local_3298 = 0;
                      local_32b0 = rglString_base::vftable;
                      uVar30 = uVar30 & 0xfffffff9;
                      local_3290 = rglVarString::vftable;
                      local_32e8 = uVar30;
                      if (puVar19 != (undefined8 *)0x0) {
                        FUN_18074b280(puVar19);
                      }
                      local_3288 = (undefined8 *)0x0;
                      local_3278 = local_3278 & 0xffffffff00000000;
                      local_3290 = rglString_base::vftable;
                      local_3260 = rglVarString::vftable;
                      if (_Dst != (longlong *)0x0) {
                        FUN_18074b280(_Dst);
                      }
                      local_3258 = (longlong *)0x0;
                      local_3248 = local_3248 & 0xffffffff00000000;
                      local_3260 = rglString_base::vftable;
                      local_3240 = rglVarString::vftable;
                      FUN_18074b280(pcVar28);
                      local_3238 = (char *)0x0;
                      local_3228 = local_3228 & 0xffffffff00000000;
                      local_3240 = rglString_base::vftable;
                      _Dst = (longlong *)plVar23[0x17];
                      if (_Dst != (longlong *)0x0) {
                        local_3200 = _Dst;
                        (**(code **)(*_Dst + 0x28))(_Dst);
                      }
                      local_3200 = (longlong *)0x0;
                      lVar29 = local_31f8;
                      plVar16 = local_3210;
                      iVar11 = local_32d8;
                    }
                    puVar19 = local_32e0;
                    local_3218 = _Dst;
                    ragdoll_component_serialize(_Dst,local_32e0);
                    *(int *)(_Dst + 0x2f) = iVar11;
                    if ((int)_Dst[9] == 0) {
                      FUN_180722640("Ignoring unnamed cloth body");
                      local_32e0 = puVar19;
                    }
                    else {
                      plVar15 = plVar16;
                      if ((longlong *)plVar16[2] != (longlong *)0x0) {
                        plVar22 = (longlong *)plVar16[2];
                        do {
                          if ((int)_Dst[9] == 0) {
                            bVar3 = false;
                            plVar26 = (longlong *)plVar22[1];
                          }
                          else {
                            if ((int)plVar22[6] == 0) {
                              bVar3 = true;
                            }
                            else {
                              pbVar18 = (byte *)_Dst[8];
                              lVar25 = plVar22[5] - (longlong)pbVar18;
                              do {
                                uVar12 = (uint)pbVar18[lVar25];
                                iVar8 = *pbVar18 - uVar12;
                                if (*pbVar18 != uVar12) break;
                                pbVar18 = pbVar18 + 1;
                              } while (uVar12 != 0);
                              bVar3 = 0 < iVar8;
                              if (iVar8 < 1) {
                                plVar26 = (longlong *)plVar22[1];
                                goto LAB_180105818;
                              }
                            }
                            plVar26 = (longlong *)*plVar22;
                          }
LAB_180105818:
                          if (bVar3) {
                            plVar22 = plVar15;
                          }
                          plVar15 = plVar22;
                          plVar22 = plVar26;
                        } while (plVar26 != (longlong *)0x0);
                      }
                      iVar8 = 0;
                      if (plVar15 == plVar16) {
LAB_18010586a:
                        local_32f8 = _Dst + 7;
                        local_31a0 = plVar15;
                        puVar19 = (undefined8 *)string_map_insert_2(plVar16,&local_3198,iVar8,plVar15);
                        plVar15 = (longlong *)*puVar19;
                      }
                      else if ((int)plVar15[6] != 0) {
                        if ((int)_Dst[9] != 0) {
                          pbVar18 = (byte *)plVar15[5];
                          lVar25 = _Dst[8] - (longlong)pbVar18;
                          do {
                            pbVar1 = pbVar18 + lVar25;
                            iVar8 = (uint)*pbVar18 - (uint)*pbVar1;
                            if (iVar8 != 0) break;
                            pbVar18 = pbVar18 + 1;
                          } while (*pbVar1 != 0);
                          if (iVar8 < 1) goto LAB_180105888;
                        }
                        goto LAB_18010586a;
                      }
LAB_180105888:
                      local_31f0 = _Dst;
                      (**(code **)(*_Dst + 0x28))(_Dst);
                      local_31f0 = (longlong *)plVar15[0x17];
                      plVar15[0x17] = (longlong)_Dst;
                      if (local_31f0 != (longlong *)0x0) {
                        (**(code **)(*local_31f0 + 0x38))();
                      }
                    }
                    pcVar28 = "body";
                    do {
                      pcVar27 = pcVar28;
                      pcVar28 = pcVar27 + 1;
                    } while (*pcVar28 != '\0');
                    for (local_32e0 = (undefined8 *)local_32e0[0xb]; local_32e0 != (undefined8 *)0x0
                        ; local_32e0 = (undefined8 *)local_32e0[0xb]) {
                      pcVar20 = (char *)*local_32e0;
                      pcVar28 = (char *)0x0;
                      if (pcVar20 == (char *)0x0) {
                        pcVar20 = &DAT_180e57a6c;
                      }
                      else {
                        pcVar28 = (char *)local_32e0[2];
                      }
                      if (pcVar28 == pcVar27 + -0x180ae7187) {
                        pcVar28 = pcVar28 + (longlong)pcVar20;
                        if (pcVar28 <= pcVar20) goto LAB_18010593c;
                        lVar25 = (longlong)&DAT_180ae7188 - (longlong)pcVar20;
                        while (*pcVar20 == pcVar20[lVar25]) {
                          pcVar20 = pcVar20 + 1;
                          if (pcVar28 <= pcVar20) goto LAB_18010593c;
                        }
                      }
                    }
                    local_32e0 = (undefined8 *)0x0;
LAB_18010593c:
                    local_3178 = rglString_base::vftable;
                    puVar19 = local_32e0;
                  }
                  if (_Dst != (longlong *)0x0) {
                    (**(code **)(*_Dst + 0x38))(_Dst);
                  }
                  puVar13 = local_3268;
                } while (puVar19 != (undefined8 *)0x0);
                break;
              }
              lVar25 = (longlong)&DAT_180ae7188 - (longlong)pcVar28;
              while (*pcVar28 == pcVar28[lVar25]) {
                pcVar28 = pcVar28 + 1;
                if (pcVar20 <= pcVar28) goto LAB_180104f70;
              }
            }
          }
        }
        if (local_31e0[0] != 0) {
          FUN_18074b280();
        }
        memory_pool_clear(&local_3078);
      }
      uVar30 = uVar30 & 0xfffffffe;
      local_32d0 = rglVarString::vftable;
      local_32e8 = uVar30;
      if (puVar13 != (undefined1 *)0x0) {
        FUN_18074b280(puVar13);
      }
      local_32c8 = (undefined1 *)0x0;
      local_32b8 = local_32b8 & 0xffffffff00000000;
      local_32d0 = rglString_base::vftable;
      local_32d8 = iVar11 + 1;
    } while (local_32d8 < (int)local_31e8);
  }
  return;
LAB_180104f35:
  puVar19 = (undefined8 *)puVar19[0xb];
  goto LAB_180104eb3;
}




// Function: cloth_pool_register_object
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_pool_register_object @ 0x180105a10 */

undefined8 cloth_pool_register_object(undefined8 param_1,longlong *param_2,undefined8 param_3,longlong *param_4)

{
  uint *puVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  bool bVar8;
  
  lVar5 = DAT_180d95e00;
  if (*(char *)((longlong)param_2 + 0x41) == '\0') {
    param_2[0xb] = param_2[10];
    *(undefined1 *)((longlong)param_2 + 0x41) = 1;
    puVar1 = (uint *)(lVar5 + 0x250);
    LOCK();
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + 1;
    UNLOCK();
    uVar6 = uVar4 >> 0xc;
    if (*(longlong *)(lVar5 + 600 + (ulonglong)uVar6 * 8) == 0) {
      lVar7 = crash_write_memory_dump_core(DAT_180d9d9a8,0x18000,0x1e,param_4,0xfffffffffffffffe);
      plVar3 = (longlong *)(lVar5 + 600 + (ulonglong)uVar6 * 8);
      LOCK();
      bVar8 = *plVar3 == 0;
      if (bVar8) {
        *plVar3 = lVar7;
      }
      UNLOCK();
      if ((!bVar8) && (lVar7 != 0)) {
        FUN_18074b280();
      }
    }
    puVar2 = (undefined8 *)
             (*(longlong *)(lVar5 + 600 + (ulonglong)uVar6 * 8) +
             (ulonglong)(uVar4 + uVar6 * -0x1000) * 0x18);
    plVar3 = (longlong *)*param_4;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))();
    }
    *puVar2 = param_2;
    (**(code **)(*param_2 + 0x28))(param_2);
    puVar2[1] = plVar3;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x28))();
    }
    *(undefined1 *)(puVar2 + 2) = 0;
    if (plVar3 != (longlong *)0x0) {
      (**(code **)(*plVar3 + 0x38))();
    }
    if ((longlong *)*param_4 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*param_4 + 0x38))();
    }
    return 1;
  }
  if ((longlong *)*param_4 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_4 + 0x38))();
  }
  return 0;
}




// Function: cloth_body_parse_parameters
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_body_parse_parameters @ 0x180105b50 */

void cloth_body_parse_parameters(longlong *param_1,longlong param_2)

{
  undefined8 *puVar1;
  char *pcVar2;
  longlong lVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  char *pcVar7;
  
  pcVar7 = "name";
  do {
    pcVar6 = pcVar7;
    pcVar7 = pcVar6 + 1;
  } while (*pcVar7 != '\0');
  for (puVar5 = *(undefined8 **)(param_2 + 0x40); puVar5 != (undefined8 *)0x0;
      puVar5 = (undefined8 *)puVar5[6]) {
    pcVar7 = (char *)*puVar5;
    if (pcVar7 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar7 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar5[2];
    }
    if (pcVar2 == pcVar6 + -0x180ae5f8f) {
      pcVar2 = pcVar2 + (longlong)pcVar7;
      if (pcVar2 <= pcVar7) {
LAB_180105bc7:
        puVar4 = &DAT_180e57a6c;
        if ((undefined1 *)puVar5[1] != (undefined1 *)0x0) {
          puVar4 = (undefined1 *)puVar5[1];
        }
        (**(code **)(*param_1 + 0x10))(param_1,puVar4);
        break;
      }
      lVar3 = (longlong)&DAT_180ae5f90 - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar3]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar2 <= pcVar7) goto LAB_180105bc7;
      }
    }
  }
  pcVar7 = "simulation";
  do {
    pcVar6 = pcVar7;
    pcVar7 = pcVar6 + 1;
  } while (*pcVar7 != '\0');
  puVar5 = *(undefined8 **)(param_2 + 0x30);
  if (puVar5 == (undefined8 *)0x0) {
    return;
  }
  do {
    pcVar7 = (char *)*puVar5;
    if (pcVar7 == (char *)0x0) {
      pcVar2 = (char *)0x0;
      pcVar7 = &DAT_180e57a6c;
    }
    else {
      pcVar2 = (char *)puVar5[2];
    }
    if (pcVar2 == pcVar6 + -0x180ae71ef) {
      pcVar2 = pcVar7 + (longlong)pcVar2;
      if (pcVar2 <= pcVar7) {
LAB_180105c56:
        pcVar7 = "stretching_stiffness";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae7217) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180105ce0:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_180105cfb;
            }
            lVar3 = (longlong)"stretching_stiffness" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180105ce0;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_180105cfb:
        if (((longlong)param_1 + 0x2c != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x2c);
        }
        pcVar7 = "anchor_stiffness";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae71ff) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180105d80:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_180105d9b;
            }
            lVar3 = (longlong)"anchor_stiffness" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180105d80;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_180105d9b:
        if ((param_1 + 6 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",param_1 + 6);
        }
        pcVar7 = "bending_stiffness";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae7247) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180105e20:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_180105e3b;
            }
            lVar3 = (longlong)"bending_stiffness" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180105e20;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_180105e3b:
        if (((longlong)param_1 + 0x24 != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x24);
        }
        pcVar7 = "shearing_stiffness_";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae722f) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180105ec0:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_180105edb;
            }
            lVar3 = (longlong)"shearing_stiffness_" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180105ec0;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_180105edb:
        if ((param_1 + 5 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",param_1 + 5);
        }
        pcVar7 = "damping";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae7267) {
            pcVar2 = pcVar7 + (longlong)pcVar2;
            if (pcVar2 <= pcVar7) {
LAB_180105f60:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_180105f7b;
            }
            lVar3 = (longlong)"damping" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180105f60;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_180105f7b:
        if (((longlong)param_1 + 0x34 != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x34);
        }
        pcVar7 = "gravity";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae725f) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180106000:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_18010601b;
            }
            lVar3 = (longlong)"gravity" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180106000;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_18010601b:
        if ((param_1 + 7 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",param_1 + 7);
        }
        pcVar7 = "linear_inertia";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae7287) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_1801060a0:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_1801060bb;
            }
            lVar3 = (longlong)"linear_inertia" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_1801060a0;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_1801060bb:
        if (((longlong)param_1 + 0x3c != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x3c);
        }
        pcVar7 = "max_linear_velocity";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae726f) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180106140:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_18010615b;
            }
            lVar3 = (longlong)"max_linear_velocity" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180106140;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_18010615b:
        if ((param_1 + 8 != (longlong *)0x0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",param_1 + 8);
        }
        pcVar7 = "linear_velocity_multiplier";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae729f) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_1801061e0:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_1801061fb;
            }
            lVar3 = (longlong)"linear_velocity_multiplier" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_1801061e0;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_1801061fb:
        if (((longlong)param_1 + 0x44 != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x44);
        }
        pcVar7 = "wind";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        for (puVar1 = (undefined8 *)puVar5[8]; puVar1 != (undefined8 *)0x0;
            puVar1 = (undefined8 *)puVar1[6]) {
          pcVar7 = (char *)*puVar1;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar1[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae7297) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180106280:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar1[1] != (char *)0x0) {
                pcVar7 = (char *)puVar1[1];
              }
              goto LAB_18010629b;
            }
            lVar3 = (longlong)&DAT_180ae7298 - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180106280;
            }
          }
        }
        pcVar7 = (char *)0x0;
LAB_18010629b:
        if (((longlong)param_1 + 0x4c != 0) && (pcVar7 != (char *)0x0)) {
          sscanf(pcVar7,"%f",(longlong)param_1 + 0x4c);
        }
        pcVar7 = "air_drag_multiplier";
        do {
          pcVar6 = pcVar7;
          pcVar7 = pcVar6 + 1;
        } while (*pcVar7 != '\0');
        puVar5 = (undefined8 *)puVar5[8];
        do {
          if (puVar5 == (undefined8 *)0x0) {
            pcVar7 = (char *)0x0;
LAB_180106338:
            if (param_1 + 9 == (longlong *)0x0) {
              return;
            }
            if (pcVar7 == (char *)0x0) {
              return;
            }
            sscanf(pcVar7,"%f",param_1 + 9);
            return;
          }
          pcVar7 = (char *)*puVar5;
          if (pcVar7 == (char *)0x0) {
            pcVar2 = (char *)0x0;
            pcVar7 = &DAT_180e57a6c;
          }
          else {
            pcVar2 = (char *)puVar5[2];
          }
          if (pcVar2 == pcVar6 + -0x180ae72bf) {
            pcVar2 = pcVar2 + (longlong)pcVar7;
            if (pcVar2 <= pcVar7) {
LAB_180106320:
              pcVar7 = &DAT_180e57a6c;
              if ((char *)puVar5[1] != (char *)0x0) {
                pcVar7 = (char *)puVar5[1];
              }
              goto LAB_180106338;
            }
            lVar3 = (longlong)"air_drag_multiplier" - (longlong)pcVar7;
            while (*pcVar7 == pcVar7[lVar3]) {
              pcVar7 = pcVar7 + 1;
              if (pcVar2 <= pcVar7) goto LAB_180106320;
            }
          }
          puVar5 = (undefined8 *)puVar5[6];
        } while( true );
      }
      lVar3 = (longlong)"simulation" - (longlong)pcVar7;
      while (*pcVar7 == pcVar7[lVar3]) {
        pcVar7 = pcVar7 + 1;
        if (pcVar2 <= pcVar7) goto LAB_180105c56;
      }
    }
    puVar5 = (undefined8 *)puVar5[0xb];
    if (puVar5 == (undefined8 *)0x0) {
      return;
    }
  } while( true );
}




// Function: cloth_sim_params_init_defaults
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_sim_params_init_defaults @ 0x180106370 */

undefined8 * cloth_sim_params_init_defaults(undefined8 *param_1)

{
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0x3f000000;
  *(undefined4 *)(param_1 + 5) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 6) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x3e99999a;
  *(undefined4 *)(param_1 + 7) = 0x411cf5c3;
  *(undefined4 *)((longlong)param_1 + 0x3c) = 0x3f800000;
  *(undefined4 *)(param_1 + 8) = 0xbf800000;
  *(undefined4 *)((longlong)param_1 + 0x44) = 0x3f800000;
  *(undefined4 *)(param_1 + 9) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0x3f800000;
  return param_1;
}




// Function: FUN_180106410
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* FUN_180106410 @ 0x180106410 */

void * FUN_180106410(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 200) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 200) + 0x38))();
  }
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: resource_deserialize_task_run
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* resource_deserialize_task_run @ 0x180106470 */

void resource_deserialize_task_run(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong local_70 [2];
  code *local_60;
  code *local_58;
  longlong local_50 [2];
  code *local_40;
  undefined1 *local_38;
  
  uVar7 = 0xfffffffffffffffe;
  iVar3 = (int)(*(longlong *)(*(longlong *)(param_1 + 200) + 0x40) -
                *(longlong *)(*(longlong *)(param_1 + 200) + 0x38) >> 4);
  lVar5 = (longlong)iVar3;
  if (0 < iVar3) {
    lVar6 = 0;
    do {
      lVar4 = *(longlong *)(param_1 + 200);
      lVar2 = *(longlong *)(lVar6 + *(longlong *)(lVar4 + 0x38));
      if ((*(byte *)(lVar2 + 0xfd) & 0x20) == 0) {
        lVar2 = find_ancestor_flag_0x20(*(undefined8 *)(lVar2 + 0x1b0));
      }
      if (*(char *)(lVar2 + 0x2e1) == '\x01') {
        if (*(longlong *)(lVar4 + 0x30) == 0) {
          lVar4 = *(longlong *)(lVar2 + 0x1c8);
        }
        plVar1 = *(longlong **)(*(longlong *)(lVar4 + 0x30) + 0x88);
        local_40 = lambda_rtti_query_3;
        local_38 = &LAB_180107f00;
        local_60 = lambda_rtti_query_4;
        local_58 = resource_deserialize_callback;
        local_70[0] = lVar2;
        local_50[0] = lVar2;
        (**(code **)(*plVar1 + 0x70))(plVar1,&DAT_180a6e398,lVar2 + 0xb8,0,local_70,local_50,uVar7);
        if (local_60 != (code *)0x0) {
          (*local_60)(local_70,0,0);
        }
        if (local_40 != (code *)0x0) {
          (*local_40)(local_50,0,0);
        }
      }
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}




// Function: concurrent_task_destructor_2
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* concurrent_task_destructor_2 @ 0x180106630 */

void * concurrent_task_destructor_2(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 200) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 200) + 0x38))();
  }
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: resource_dump_task_run
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* resource_dump_task_run @ 0x180106690 */

void resource_dump_task_run(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  longlong local_70 [2];
  code *local_60;
  code *local_58;
  longlong local_50 [2];
  code *local_40;
  undefined1 *local_38;
  
  uVar7 = 0xfffffffffffffffe;
  iVar3 = (int)(*(longlong *)(*(longlong *)(param_1 + 200) + 0x40) -
                *(longlong *)(*(longlong *)(param_1 + 200) + 0x38) >> 4);
  lVar5 = (longlong)iVar3;
  if (0 < iVar3) {
    lVar6 = 0;
    do {
      lVar4 = *(longlong *)(param_1 + 200);
      lVar2 = *(longlong *)(lVar6 + *(longlong *)(lVar4 + 0x38));
      if ((*(byte *)(lVar2 + 0xfd) & 0x20) == 0) {
        lVar2 = find_ancestor_flag_0x20(*(undefined8 *)(lVar2 + 0x1b0));
      }
      if (*(char *)(lVar2 + 0x2f1) == '\x01') {
        if (*(longlong *)(lVar4 + 0x30) == 0) {
          lVar4 = *(longlong *)(lVar2 + 0x1c8);
        }
        plVar1 = *(longlong **)(*(longlong *)(lVar4 + 0x30) + 0x88);
        local_40 = lambda_rtti_query;
        local_38 = &LAB_180107e20;
        local_60 = lambda_rtti_query_2;
        local_58 = resource_dump_callback;
        local_70[0] = lVar2;
        local_50[0] = lVar2;
        (**(code **)(*plVar1 + 0x70))(plVar1,&DAT_180a6e320,lVar2 + 0xb8,0,local_70,local_50,uVar7);
        if (local_60 != (code *)0x0) {
          (*local_60)(local_70,0,0);
        }
        if (local_40 != (code *)0x0) {
          (*local_40)(local_50,0,0);
        }
      }
      lVar6 = lVar6 + 0x10;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}




// Function: pooled_array_resize
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* pooled_array_resize @ 0x180106850 */

void pooled_array_resize(uint *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint *puVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  
  uVar12 = 0xfffffffffffffffe;
  if (*param_1 < param_2) {
    iVar10 = param_2 - *param_1;
    if (iVar10 != 0) {
      LOCK();
      uVar2 = *param_1;
      *param_1 = *param_1 + iVar10;
      UNLOCK();
      uVar8 = (ulonglong)(uVar2 >> 0xc);
      uVar6 = (ulonglong)(iVar10 + -1 + uVar2 >> 0xc);
      if (uVar8 <= uVar6) {
        puVar9 = param_1 + (ulonglong)(uVar2 >> 0xc) * 2 + 2;
        lVar7 = (uVar6 - uVar8) + 1;
        do {
          if (*(longlong *)puVar9 == 0) {
            lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x18000,0x1e,param_4,uVar12);
            LOCK();
            bVar11 = *(longlong *)(param_1 + (longlong)(int)uVar8 * 2 + 2) == 0;
            if (bVar11) {
              *(longlong *)(param_1 + (longlong)(int)uVar8 * 2 + 2) = lVar4;
            }
            UNLOCK();
            if ((!bVar11) && (lVar4 != 0)) {
              FUN_18074b280(lVar4);
            }
          }
          uVar8 = (ulonglong)((int)uVar8 + 1);
          puVar9 = puVar9 + 2;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
      pooled_slots_init(param_1,uVar2,iVar10);
    }
  }
  else if (param_2 < *param_1) {
    uVar2 = *param_1;
    for (uVar5 = param_2; (int)uVar5 < (int)uVar2; uVar5 = uVar5 + 1) {
      plVar1 = (longlong *)
               (*(longlong *)(param_1 + (ulonglong)(uVar5 >> 0xc) * 2 + 2) +
               (longlong)(int)(uVar5 + (uVar5 >> 0xc) * -0x1000) * 0x18);
      plVar3 = (longlong *)plVar1[1];
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(*plVar3 + 0x38))();
      }
      plVar1 = (longlong *)*plVar1;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)(*plVar1 + 0x38))();
      }
    }
    LOCK();
    *param_1 = param_2;
    UNLOCK();
  }
  return;
}




// Function: ptr_array10_clear
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* ptr_array10_clear @ 0x1801069a0 */

void ptr_array10_clear(longlong *param_1)

{
  longlong lVar1;
  uint uVar2;
  longlong *plVar3;
  
  uVar2 = 0;
  plVar3 = param_1;
  do {
    plVar3 = plVar3 + 1;
    if (*plVar3 != 0) {
      FUN_18074b280();
    }
    lVar1 = (longlong)(int)uVar2;
    uVar2 = uVar2 + 1;
    param_1[lVar1 + 1] = 0;
  } while (uVar2 < 10);
  return;
}




// Function: capsule_gpu_block_destructor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* capsule_gpu_block_destructor @ 0x180106a00 */

undefined8 * capsule_gpu_block_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<rglCloth_simulation_manager::Capsule_gpu>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}




// Function: cloth_entry_array_destroy
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_entry_array_destroy @ 0x180106a50 */

void cloth_entry_array_destroy(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x30) {
    vector_destroy_and_free();
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: cloth_tree_release_wrapper
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_tree_release_wrapper @ 0x180106ac0 */

void cloth_tree_release_wrapper(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: cloth_tree_release_wrapper_2
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_tree_release_wrapper_2 @ 0x180106ae0 */

void cloth_tree_release_wrapper_2(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_destroy_2(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: cloth_tree_release_wrapper_3
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_tree_release_wrapper_3 @ 0x180106b00 */

void cloth_tree_release_wrapper_3(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  cloth_tree_release_nodes(param_1,*(undefined8 *)(param_1 + 0x10),param_3,param_4,0xfffffffffffffffe);
  return;
}




// Function: pooled_slots_init
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* pooled_slots_init @ 0x180106b20 */

void pooled_slots_init(longlong param_1,uint param_2,int param_3)

{
  undefined8 *puVar1;
  
  param_3 = param_2 + param_3;
  for (; (int)param_2 < param_3; param_2 = param_2 + 1) {
    puVar1 = (undefined8 *)
             (*(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 0xc) * 8) +
             (longlong)(int)(param_2 + (param_2 >> 0xc) * -0x1000) * 0x18);
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
  }
  return;
}




// Function: vector_grow_30stride
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* vector_grow_30stride @ 0x180106b80 */

void vector_grow_30stride(longlong *param_1,ulonglong param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  longlong lVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  longlong lVar11;
  ulonglong uVar12;
  
  puVar10 = (undefined4 *)param_1[1];
  if (param_2 <= (ulonglong)((param_1[2] - (longlong)puVar10) / 0x30)) {
    if (param_2 != 0) {
      puVar8 = (undefined8 *)(puVar10 + 4);
      uVar12 = param_2;
      do {
        *(undefined1 *)puVar10 = 0;
        puVar8[-1] = 0;
        *puVar8 = 0;
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 2) = 3;
        *(undefined4 *)(puVar8 + 3) = 0xffffffff;
        puVar10 = puVar10 + 0xc;
        puVar8 = puVar8 + 6;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      puVar10 = (undefined4 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar10 + param_2 * 0xc);
    return;
  }
  puVar7 = (undefined4 *)*param_1;
  lVar11 = ((longlong)puVar10 - (longlong)puVar7) / 0x30;
  uVar12 = lVar11 * 2;
  if (lVar11 == 0) {
    uVar12 = 1;
  }
  if (uVar12 < lVar11 + param_2) {
    uVar12 = lVar11 + param_2;
  }
  puVar4 = (undefined1 *)0x0;
  if (uVar12 != 0) {
    puVar4 = (undefined1 *)
             crash_write_memory_dump_core(DAT_180d9d9a8,uVar12 * 0x30,(char)param_1[3],puVar10,0xfffffffffffffffe);
    puVar10 = (undefined4 *)param_1[1];
    puVar7 = (undefined4 *)*param_1;
  }
  puVar5 = puVar4;
  if (puVar7 != puVar10) {
    lVar11 = (longlong)puVar4 - (longlong)puVar7;
    puVar7 = puVar7 + 8;
    do {
      *puVar5 = *(undefined1 *)(puVar7 + -8);
      puVar8 = (undefined8 *)((longlong)puVar7 + lVar11 + -0x18);
      *puVar8 = 0;
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7) = 0;
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar7) = 0;
      *(undefined4 *)(lVar11 + (longlong)puVar7) = *puVar7;
      uVar3 = *puVar8;
      *puVar8 = *(undefined8 *)(puVar7 + -6);
      *(undefined8 *)(puVar7 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7);
      *(undefined8 *)(lVar11 + -0x10 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -4);
      *(undefined8 *)(puVar7 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar11 + -8 + (longlong)puVar7);
      *(undefined8 *)(lVar11 + -8 + (longlong)puVar7) = *(undefined8 *)(puVar7 + -2);
      *(undefined8 *)(puVar7 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar11 + (longlong)puVar7);
      *(undefined4 *)(lVar11 + (longlong)puVar7) = *puVar7;
      *puVar7 = uVar2;
      *(undefined4 *)(lVar11 + 8 + (longlong)puVar7) = puVar7[2];
      puVar5 = puVar5 + 0x30;
      puVar1 = puVar7 + 4;
      puVar7 = puVar7 + 0xc;
    } while (puVar1 != puVar10);
  }
  if (param_2 != 0) {
    puVar8 = (undefined8 *)(puVar5 + 0x10);
    uVar9 = param_2;
    do {
      *(undefined1 *)(puVar8 + -2) = 0;
      puVar8[-1] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      *(undefined4 *)(puVar8 + 2) = 3;
      *(undefined4 *)(puVar8 + 3) = 0xffffffff;
      puVar8 = puVar8 + 6;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  lVar11 = param_1[1];
  lVar6 = *param_1;
  if (lVar6 != lVar11) {
    do {
      vector_destroy_and_free();
      lVar6 = lVar6 + 0x30;
    } while (lVar6 != lVar11);
    lVar6 = *param_1;
  }
  if (lVar6 != 0) {
    FUN_18074b280(lVar6);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar5 + param_2 * 0x30);
  param_1[2] = (longlong)(puVar4 + uVar12 * 0x30);
  return;
}




// Function: vector_grow_16stride
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* vector_grow_16stride @ 0x180106e10 */

void vector_grow_16stride(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  void *_Dst;
  void *pvVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined1 *_Src;
  undefined1 *puVar5;
  ulonglong uVar6;
  
  puVar5 = (undefined1 *)param_1[1];
  if (param_2 <= (ulonglong)(param_1[2] - (longlong)puVar5 >> 4)) {
    uVar6 = param_2;
    if (param_2 != 0) {
      do {
        *puVar5 = 0;
        *(undefined8 *)(puVar5 + 4) = 0xffffffffffffffff;
        *(undefined4 *)(puVar5 + 0xc) = 0;
        puVar5 = puVar5 + 0x10;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
      puVar5 = (undefined1 *)param_1[1];
    }
    param_1[1] = (longlong)(puVar5 + param_2 * 0x10);
    return;
  }
  _Src = (undefined1 *)*param_1;
  lVar1 = (longlong)puVar5 - (longlong)_Src >> 4;
  uVar6 = lVar1 * 2;
  if (lVar1 == 0) {
    uVar6 = 1;
  }
  if (uVar6 < lVar1 + param_2) {
    uVar6 = lVar1 + param_2;
  }
  _Dst = (void *)0x0;
  if (uVar6 != 0) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 << 4,(char)param_1[3]);
    _Src = (undefined1 *)*param_1;
    puVar5 = (undefined1 *)param_1[1];
  }
  pvVar2 = _Dst;
  if (_Src != puVar5) {
    pvVar2 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
    pvVar2 = (void *)((longlong)pvVar2 + ((longlong)puVar5 - (longlong)_Src & 0xfffffffffffffff0U));
  }
  if (param_2 != 0) {
    puVar3 = (undefined8 *)((longlong)pvVar2 + 4);
    uVar4 = param_2;
    do {
      *(undefined1 *)((longlong)puVar3 + -4) = 0;
      *puVar3 = 0xffffffffffffffff;
      *(undefined4 *)(puVar3 + 1) = 0;
      puVar3 = puVar3 + 2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  *param_1 = (longlong)_Dst;
  param_1[2] = (longlong)(uVar6 * 0x10 + (longlong)_Dst);
  param_1[1] = (longlong)(param_2 * 0x10 + (longlong)pvVar2);
  return;
}




// Function: cloth_tree_destroy
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_tree_destroy @ 0x180106f70 */

void cloth_tree_destroy(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar4 = 0xfffffffffffffffe;
    do {
      cloth_tree_destroy(param_1,*param_2,param_3,param_4,uVar4);
      puVar1 = (undefined8 *)param_2[1];
      lVar2 = param_2[6];
      for (lVar3 = param_2[5]; lVar3 != lVar2; lVar3 = lVar3 + 0x18) {
        if (*(longlong **)(lVar3 + 8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar3 + 8) + 0x38))();
        }
      }
      if (param_2[5] != 0) {
        FUN_18074b280();
      }
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: cloth_tree_destroy_2
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_tree_destroy_2 @ 0x180107030 */

void cloth_tree_destroy_2(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      cloth_tree_destroy_2(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      release_refcounted_member_array(param_2 + 5);
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: cloth_tree_clone
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_tree_clone @ 0x1801070b0 */

undefined8 * cloth_tree_clone(longlong param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char *_Src;
  undefined8 uVar6;
  undefined8 *puVar7;
  
  uVar6 = 0xfffffffffffffffe;
  puVar3 = (undefined8 *)string_map_node_create();
  if (*param_2 != 0) {
    uVar4 = cloth_tree_clone(param_1,*param_2,puVar3,param_4,uVar6);
    *puVar3 = uVar4;
  }
  puVar2 = puVar3;
  for (plVar1 = (longlong *)param_2[1]; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    puVar5 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28));
    puVar7 = puVar5 + 4;
    *puVar7 = rglString_base::vftable;
    puVar5[5] = 0;
    *(undefined4 *)(puVar5 + 6) = 0;
    *puVar7 = rglConstString<128>::vftable;
    puVar5[5] = puVar5 + 7;
    *(undefined4 *)(puVar5 + 6) = 0;
    *(undefined1 *)(puVar5 + 7) = 0;
    *(int *)(puVar5 + 6) = (int)plVar1[6];
    _Src = "";
    if ((char *)plVar1[5] != (char *)0x0) {
      _Src = (char *)plVar1[5];
    }
    strcpy_s((char *)puVar5[5],0x80,_Src);
    puVar5[0x17] = plVar1[0x17];
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = puVar2;
    *(char *)(puVar5 + 3) = (char)plVar1[3];
    puVar2[1] = puVar5;
    if (*plVar1 != 0) {
      uVar4 = cloth_tree_clone(param_1,*plVar1,puVar5,param_4,uVar6,puVar7);
      *puVar5 = uVar4;
    }
    puVar2 = puVar5;
  }
  return puVar3;
}




// Function: cloth_tree_release_nodes
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* cloth_tree_release_nodes @ 0x180107200 */

void cloth_tree_release_nodes(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  if (param_2 != (undefined8 *)0x0) {
    uVar2 = 0xfffffffffffffffe;
    do {
      cloth_tree_release_nodes(param_1,*param_2,param_3,param_4,uVar2);
      puVar1 = (undefined8 *)param_2[1];
      param_2[4] = rglString_base::vftable;
      FUN_18074b280(param_2);
      param_2 = puVar1;
    } while (puVar1 != (undefined8 *)0x0);
  }
  return;
}




// Function: string_map_insert_1801a4520
// Purpose: Module-local helper (uncertain semantics).
// Description: Reverse-engineered helper function whose exact role is not fully inferred.
//              The address suffix preserves the original entry point for future audit.

/* string_map_insert_1801a4520 @ 0x180107280 */

undefined8 *
string_map_insert_1801a4520(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             longlong param_5)

{
  byte bVar1;
  bool bVar2;
  longlong *plVar3;
  byte *pbVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  plVar5 = (longlong *)*param_1;
  if ((param_4 == plVar5) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_5 + 0x10) != 0)) {
      plVar8 = param_4;
      if (*(int *)(plVar5 + 6) != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        plVar8 = (longlong *)(plVar5[5] - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801073a4;
      }
LAB_180107387:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_18010738a:
      if (plVar5 != (longlong *)0x0) {
        string_map_node_insert(param_1,param_2,plVar5,uVar9,param_5);
        return param_2;
      }
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) != 0) {
      if ((int)param_4[6] != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        lVar7 = param_4[5] - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801073a4;
      }
      if ((int)plVar3[6] != 0) {
        pbVar4 = (byte *)plVar3[5];
        plVar8 = (longlong *)(*(longlong *)(param_5 + 8) - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          plVar5 = param_4;
          if (*param_4 == 0) goto LAB_180107387;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_18010738a;
        }
      }
    }
  }
LAB_1801073a4:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_1801073c2:
      plVar5 = (longlong *)*plVar5;
    }
    else {
      if (*(int *)(param_5 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar4 = (byte *)plVar5[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_1801073c2;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_1801073e2;
    }
  }
  else {
LAB_1801073e2:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_1801074ee;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_1801074ee;
    }
  }
  if (plVar8 == param_1) {
LAB_18010749d:
    uVar10 = 0;
  }
  else {
    if ((int)plVar8[6] != 0) {
      if (*(int *)(param_5 + 0x10) != 0) {
        pbVar4 = (byte *)plVar8[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180107457;
      }
      goto LAB_18010749d;
    }
LAB_180107457:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,(char)param_1[5]);
  const_string128_init_from_string(plVar5 + 4,param_5);
  plVar5[0x17] = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_1801074ee:
  *param_2 = plVar5;
  return param_2;
}




// Function: string_map_insert_2
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* string_map_insert_2 @ 0x180107510 */

undefined8 *
string_map_insert_2(longlong *param_1,undefined8 *param_2,undefined8 param_3,longlong *param_4,
             longlong param_5)

{
  byte bVar1;
  bool bVar2;
  longlong *plVar3;
  byte *pbVar4;
  longlong *plVar5;
  uint uVar6;
  longlong lVar7;
  longlong *plVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  
  plVar5 = (longlong *)*param_1;
  if ((param_4 == plVar5) || (param_4 == param_1)) {
    if ((param_1[4] != 0) && (*(int *)(param_5 + 0x10) != 0)) {
      plVar8 = param_4;
      if (*(int *)(plVar5 + 6) != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        plVar8 = (longlong *)(plVar5[5] - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180107634;
      }
LAB_180107617:
      uVar9 = (ulonglong)plVar8 & 0xffffffffffffff00;
LAB_18010761a:
      if (plVar5 != (longlong *)0x0) {
        string_map_node_insert_2(param_1,param_2,plVar5,uVar9,param_5);
        return param_2;
      }
    }
  }
  else {
    plVar3 = (longlong *)FUN_180772760(param_4);
    if (*(int *)(param_5 + 0x10) != 0) {
      if ((int)param_4[6] != 0) {
        pbVar4 = *(byte **)(param_5 + 8);
        lVar7 = param_4[5] - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_180107634;
      }
      if ((int)plVar3[6] != 0) {
        pbVar4 = (byte *)plVar3[5];
        plVar8 = (longlong *)(*(longlong *)(param_5 + 8) - (longlong)pbVar4);
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[(longlong)plVar8];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if (0 < (int)(bVar1 - uVar6)) {
          plVar5 = param_4;
          if (*param_4 == 0) goto LAB_180107617;
          uVar9 = CONCAT71((int7)((ulonglong)plVar8 >> 8),1);
          plVar5 = plVar3;
          goto LAB_18010761a;
        }
      }
    }
  }
LAB_180107634:
  bVar2 = true;
  plVar5 = (longlong *)param_1[2];
  plVar8 = param_1;
  while (plVar5 != (longlong *)0x0) {
    plVar8 = plVar5;
    if ((int)plVar5[6] == 0) {
      bVar2 = false;
LAB_180107652:
      plVar5 = (longlong *)*plVar5;
    }
    else {
      if (*(int *)(param_5 + 0x10) == 0) {
        bVar2 = true;
      }
      else {
        pbVar4 = (byte *)plVar5[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        bVar2 = 0 < (int)(bVar1 - uVar6);
      }
      if (!bVar2) goto LAB_180107652;
      plVar5 = (longlong *)plVar5[1];
    }
  }
  plVar5 = plVar8;
  if (bVar2) {
    if (plVar8 != (longlong *)param_1[1]) {
      plVar5 = (longlong *)FUN_180772390(plVar8);
      goto LAB_180107672;
    }
  }
  else {
LAB_180107672:
    if (*(int *)(param_5 + 0x10) == 0) goto LAB_18010777e;
    if ((int)plVar5[6] != 0) {
      pbVar4 = *(byte **)(param_5 + 8);
      lVar7 = plVar5[5] - (longlong)pbVar4;
      do {
        bVar1 = *pbVar4;
        uVar6 = (uint)pbVar4[lVar7];
        if (bVar1 != uVar6) break;
        pbVar4 = pbVar4 + 1;
      } while (uVar6 != 0);
      if ((int)(bVar1 - uVar6) < 1) goto LAB_18010777e;
    }
  }
  if (plVar8 == param_1) {
LAB_18010772d:
    uVar10 = 0;
  }
  else {
    if ((int)plVar8[6] != 0) {
      if (*(int *)(param_5 + 0x10) != 0) {
        pbVar4 = (byte *)plVar8[5];
        lVar7 = *(longlong *)(param_5 + 8) - (longlong)pbVar4;
        do {
          bVar1 = *pbVar4;
          uVar6 = (uint)pbVar4[lVar7];
          if (bVar1 != uVar6) break;
          pbVar4 = pbVar4 + 1;
        } while (uVar6 != 0);
        if ((int)(bVar1 - uVar6) < 1) goto LAB_1801076e7;
      }
      goto LAB_18010772d;
    }
LAB_1801076e7:
    uVar10 = 1;
  }
  plVar5 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,(char)param_1[5]);
  const_string128_init_from_string(plVar5 + 4,param_5);
  plVar5[0x17] = 0;
  FUN_1807727b0(plVar5,plVar8,param_1,uVar10);
  param_1[4] = param_1[4] + 1;
LAB_18010777e:
  *param_2 = plVar5;
  return param_2;
}




// Function: string_map_node_create
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* string_map_node_create @ 0x1801077a0 */

undefined8 * string_map_node_create(longlong param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                         0xfffffffffffffffe);
  const_string128_init_from_string(puVar1 + 4,param_2 + 0x20);
  puVar1[0x17] = *(undefined8 *)(param_2 + 0xb8);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_3;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_2 + 0x18);
  return puVar1;
}




// Function: string_map_node_insert
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* string_map_node_insert @ 0x180107830 */

longlong *
string_map_node_insert(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_18010789b:
      uVar4 = 1;
      goto LAB_1801078a4;
    }
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar2 = *(byte **)(param_3 + 0x28);
      lVar5 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
      do {
        bVar1 = *pbVar2;
        uVar3 = (uint)pbVar2[lVar5];
        if (bVar1 != uVar3) break;
        pbVar2 = pbVar2 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar1 - uVar3) < 1) goto LAB_18010789b;
    }
  }
  uVar4 = 0;
LAB_1801078a4:
  lVar5 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  const_string128_init_from_string(lVar5 + 0x20,param_5);
  *(undefined8 *)(lVar5 + 0xb8) = 0;
  FUN_1807727b0(lVar5,param_3,param_1,uVar4);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar5;
  return param_2;
}




// Function: string_map_node_insert_2
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* string_map_node_insert_2 @ 0x180107910 */

longlong *
string_map_node_insert_2(longlong param_1,longlong *param_2,longlong param_3,undefined8 param_4,
             longlong param_5)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  if (((char)param_4 == '\0') && (param_3 != param_1)) {
    if (*(int *)(param_3 + 0x30) == 0) {
LAB_18010797a:
      uVar5 = 1;
      goto LAB_180107985;
    }
    if (*(int *)(param_5 + 0x10) != 0) {
      pbVar2 = *(byte **)(param_3 + 0x28);
      lVar4 = *(longlong *)(param_5 + 8) - (longlong)pbVar2;
      do {
        bVar1 = *pbVar2;
        uVar3 = (uint)pbVar2[lVar4];
        if (bVar1 != uVar3) break;
        pbVar2 = pbVar2 + 1;
      } while (uVar3 != 0);
      if ((int)(bVar1 - uVar3) < 1) goto LAB_18010797a;
    }
  }
  uVar5 = 0;
LAB_180107985:
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0xc0,*(undefined1 *)(param_1 + 0x28),param_4,
                        0xfffffffffffffffe);
  const_string128_init_from_string(lVar4 + 0x20,param_5);
  *(undefined8 *)(lVar4 + 0xb8) = 0;
  FUN_1807727b0(lVar4,param_3,param_1,uVar5);
  *(longlong *)(param_1 + 0x20) = *(longlong *)(param_1 + 0x20) + 1;
  *param_2 = lVar4;
  return param_2;
}




// Function: vector_assign_range_128stride
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* vector_assign_range_128stride @ 0x180107a00 */

void vector_assign_range_128stride(longlong *param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  uVar2 = (param_3 - param_2) / 0x128;
  if ((ulonglong)((param_1[2] - *param_1) / 0x128) < uVar2) {
    if (uVar2 == 0) {
      lVar3 = 0;
    }
    else {
      lVar3 = crash_write_memory_dump_core(DAT_180d9d9a8,uVar2 * 0x128,(char)param_1[3]);
    }
    vector_copy_elements_128(param_2,param_3,lVar3);
    lVar5 = param_1[1];
    lVar4 = *param_1;
    if (lVar4 != lVar5) {
      do {
        element_destructor_128(lVar4);
        lVar4 = lVar4 + 0x128;
      } while (lVar4 != lVar5);
      lVar4 = *param_1;
    }
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
    *param_1 = lVar3;
    lVar3 = uVar2 * 0x128 + lVar3;
    param_1[2] = lVar3;
    param_1[1] = lVar3;
  }
  else {
    uVar1 = (param_1[1] - *param_1) / 0x128;
    if (uVar1 < uVar2) {
      lVar3 = uVar1 * 0x128 + param_2;
      vector_move_elements_128(param_2,lVar3);
      lVar3 = vector_copy_elements_128(lVar3,param_3,param_1[1]);
      param_1[1] = lVar3;
    }
    else {
      lVar4 = vector_move_elements_128(param_2,param_3);
      lVar3 = param_1[1];
      for (lVar5 = lVar4; lVar5 != lVar3; lVar5 = lVar5 + 0x128) {
        element_destructor_128(lVar5);
      }
      param_1[1] = lVar4;
    }
  }
  return;
}




// Function: capsule_gpu_pool_acquire
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* capsule_gpu_pool_acquire @ 0x180107b90 */

longlong * capsule_gpu_pool_acquire(longlong param_1,longlong *param_2)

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
    *plVar3 = (longlong)rglMemory_block<rglCloth_simulation_manager::Capsule_gpu>::vftable;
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
    *plVar3 = (longlong)rglMemory_block<rglCloth_simulation_manager::Capsule_gpu>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}




// Function: refcounted_array_destroy_18
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* refcounted_array_destroy_18 @ 0x180107d10 */

void refcounted_array_destroy_18(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x10);
  for (lVar2 = *(longlong *)(param_1 + 8); lVar2 != lVar1; lVar2 = lVar2 + 0x18) {
    if (*(longlong **)(lVar2 + 8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 8) + 0x38))();
    }
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: refcounted_array_release
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* refcounted_array_release @ 0x180107d90 */

void refcounted_array_release(longlong param_1)

{
  release_refcounted_member_array(param_1 + 8);
  return;
}




// Function: refcounted_array_destroy_18_b
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* refcounted_array_destroy_18_b @ 0x180107db0 */

void refcounted_array_destroy_18_b(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x18) {
    if (*(longlong **)(lVar2 + 8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 8) + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: lambda_rtti_query
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* lambda_rtti_query @ 0x180107e30 */

TypeDescriptor * lambda_rtti_query(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_a2e1f6f3f3b09f859263c447715bc260>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: resource_dump_callback
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* resource_dump_callback @ 0x180107e70 */

void resource_dump_callback(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*param_4 + 0x2e8);
  resource_dump_non_pooled_buffers_12(param_1,lVar1);
  resource_dump_non_pooled_buffers_5(param_1,lVar1 + 8);
  *(undefined1 *)(*param_4 + 0x2f1) = 4;
  return;
}




// Function: lambda_rtti_query_2
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* lambda_rtti_query_2 @ 0x180107ec0 */

TypeDescriptor * lambda_rtti_query_2(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_f0448bb22de37e309324bb55c0a8003b>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: lambda_rtti_query_3
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* lambda_rtti_query_3 @ 0x180107f10 */

TypeDescriptor * lambda_rtti_query_3(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_d0f3f0166274815d6f8ccec5b5a58141>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: resource_deserialize_callback
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* resource_deserialize_callback @ 0x180107f50 */

void resource_deserialize_callback(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong *param_4)

{
  resource_deserialize_block(*(undefined8 *)(*param_4 + 0x2d8),param_1);
  *(undefined1 *)(*param_4 + 0x2e1) = 4;
  return;
}




// Function: lambda_rtti_query_4
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* lambda_rtti_query_4 @ 0x180107f80 */

TypeDescriptor * lambda_rtti_query_4(TypeDescriptor *param_1,undefined8 *param_2,int param_3)

{
  if (param_3 == 3) {
    return &<lambda_cc786437caf601dac49017f4cd1de8b9>::RTTI_Type_Descriptor;
  }
  if (param_3 != 4) {
    if ((param_3 != 0) && ((param_3 == 1 || (param_3 == 2)))) {
      param_1->pVFTable = (void *)*param_2;
    }
    return (TypeDescriptor *)0x0;
  }
  return param_1;
}




// Function: refcounted_array_destroy_18_c
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* refcounted_array_destroy_18_c @ 0x180107fc0 */

void refcounted_array_destroy_18_c(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x18) {
    if (*(longlong **)(lVar2 + 8) != (longlong *)0x0) {
      (**(code **)(**(longlong **)(lVar2 + 8) + 0x38))();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: vector_move_elements_128
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* vector_move_elements_128 @ 0x180108030 */

longlong vector_move_elements_128(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong _Size;
  longlong lVar9;
  longlong *plVar10;
  longlong lVar11;
  
  lVar11 = (param_2 - param_1) / 0x128;
  if (0 < lVar11) {
    param_1 = param_1 - param_3;
    plVar10 = (longlong *)(param_3 + 0x110);
    do {
      lVar9 = 2;
      lVar8 = param_3;
      do {
        sub_element_copy_with_string(lVar8,(longlong)plVar10 + lVar8 + ((param_1 + -0x110) - param_3));
        lVar8 = lVar8 + 0x58;
        lVar9 = lVar9 + -1;
      } while (lVar9 != 0);
      *(undefined4 *)(plVar10 + -0xc) = *(undefined4 *)(param_1 + -0x60 + (longlong)plVar10);
      puVar1 = (undefined8 *)(param_1 + -0x5c + (longlong)plVar10);
      uVar7 = puVar1[1];
      *(undefined8 *)((longlong)plVar10 + -0x5c) = *puVar1;
      *(undefined8 *)((longlong)plVar10 + -0x54) = uVar7;
      puVar1 = (undefined8 *)(param_1 + -0x4c + (longlong)plVar10);
      uVar7 = puVar1[1];
      *(undefined8 *)((longlong)plVar10 + -0x4c) = *puVar1;
      *(undefined8 *)((longlong)plVar10 + -0x44) = uVar7;
      puVar1 = (undefined8 *)(param_1 + -0x3c + (longlong)plVar10);
      uVar7 = puVar1[1];
      *(undefined8 *)((longlong)plVar10 + -0x3c) = *puVar1;
      *(undefined8 *)((longlong)plVar10 + -0x34) = uVar7;
      puVar2 = (undefined4 *)(param_1 + -0x2c + (longlong)plVar10);
      uVar4 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      *(undefined4 *)((longlong)plVar10 + -0x2c) = *puVar2;
      *(undefined4 *)(plVar10 + -5) = uVar4;
      *(undefined4 *)((longlong)plVar10 + -0x24) = uVar5;
      *(undefined4 *)(plVar10 + -4) = uVar6;
      puVar2 = (undefined4 *)(param_1 + -0x1c + (longlong)plVar10);
      uVar4 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      *(undefined4 *)((longlong)plVar10 + -0x1c) = *puVar2;
      *(undefined4 *)(plVar10 + -3) = uVar4;
      *(undefined4 *)((longlong)plVar10 + -0x14) = uVar5;
      *(undefined4 *)(plVar10 + -2) = uVar6;
      uVar3 = *(uint *)(param_1 + 8 + (longlong)plVar10);
      _Size = (ulonglong)uVar3;
      if (*(longlong *)(param_1 + (longlong)plVar10) != 0) {
        FUN_180722b50(plVar10 + -1,_Size);
      }
      if (uVar3 != 0) {
        memcpy((void *)*plVar10,*(void **)(param_1 + (longlong)plVar10),_Size);
      }
      *(uint *)(plVar10 + 1) = uVar3;
      if (*plVar10 != 0) {
        *(undefined1 *)(_Size + *plVar10) = 0;
      }
      lVar11 = lVar11 + -1;
      *(undefined4 *)((longlong)plVar10 + 0x14) =
           *(undefined4 *)(param_1 + 0x14 + (longlong)plVar10);
      param_3 = param_3 + 0x128;
      plVar10 = plVar10 + 0x25;
    } while (0 < lVar11);
  }
  return param_3;
}




// Function: vector_copy_elements_128
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* vector_copy_elements_128 @ 0x180108180 */

void * vector_copy_elements_128(longlong param_1,longlong param_2,void *param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  
  if (param_1 != param_2) {
    lVar8 = (longlong)param_3 - param_1;
    puVar9 = (undefined8 *)(param_1 + 0xb4);
    do {
      _eh_vector_copy_constructor_iterator_
                (param_3,(void *)((longlong)puVar9 + -0xb4),0x58,2,sub_element_copy_58,sub_array_destructor);
      *(undefined4 *)(lVar8 + -4 + (longlong)puVar9) = *(undefined4 *)((longlong)puVar9 + -4);
      uVar7 = puVar9[1];
      *(undefined8 *)(lVar8 + (longlong)puVar9) = *puVar9;
      ((undefined8 *)(lVar8 + (longlong)puVar9))[1] = uVar7;
      uVar7 = puVar9[3];
      puVar2 = (undefined8 *)(lVar8 + 0x10 + (longlong)puVar9);
      *puVar2 = puVar9[2];
      puVar2[1] = uVar7;
      uVar7 = puVar9[5];
      puVar2 = (undefined8 *)(lVar8 + 0x20 + (longlong)puVar9);
      *puVar2 = puVar9[4];
      puVar2[1] = uVar7;
      uVar4 = *(undefined4 *)((longlong)puVar9 + 0x34);
      uVar5 = *(undefined4 *)(puVar9 + 7);
      uVar6 = *(undefined4 *)((longlong)puVar9 + 0x3c);
      puVar3 = (undefined4 *)(lVar8 + 0x30 + (longlong)puVar9);
      *puVar3 = *(undefined4 *)(puVar9 + 6);
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      puVar3[3] = uVar6;
      uVar4 = *(undefined4 *)((longlong)puVar9 + 0x44);
      uVar5 = *(undefined4 *)(puVar9 + 9);
      uVar6 = *(undefined4 *)((longlong)puVar9 + 0x4c);
      puVar3 = (undefined4 *)(lVar8 + 0x40 + (longlong)puVar9);
      *puVar3 = *(undefined4 *)(puVar9 + 8);
      puVar3[1] = uVar4;
      puVar3[2] = uVar5;
      puVar3[3] = uVar6;
      FUN_180722e70(lVar8 + 0x54 + (longlong)puVar9,(longlong)puVar9 + 0x54);
      param_3 = (void *)((longlong)param_3 + 0x128);
      lVar1 = (longlong)puVar9 + 0x74;
      puVar9 = puVar9 + 0x25;
    } while (lVar1 != param_2);
  }
  return param_3;
}




// Function: element_copy_128stride
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* element_copy_128stride @ 0x180108280 */

void * element_copy_128stride(void *param_1,void *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  _eh_vector_copy_constructor_iterator_(param_1,param_2,0x58,2,sub_element_copy_58,sub_array_destructor);
  *(undefined4 *)((longlong)param_1 + 0xb0) = *(undefined4 *)((longlong)param_2 + 0xb0);
  uVar4 = *(undefined8 *)((longlong)param_2 + 0xbc);
  *(undefined8 *)((longlong)param_1 + 0xb4) = *(undefined8 *)((longlong)param_2 + 0xb4);
  *(undefined8 *)((longlong)param_1 + 0xbc) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0xcc);
  *(undefined8 *)((longlong)param_1 + 0xc4) = *(undefined8 *)((longlong)param_2 + 0xc4);
  *(undefined8 *)((longlong)param_1 + 0xcc) = uVar4;
  uVar4 = *(undefined8 *)((longlong)param_2 + 0xdc);
  *(undefined8 *)((longlong)param_1 + 0xd4) = *(undefined8 *)((longlong)param_2 + 0xd4);
  *(undefined8 *)((longlong)param_1 + 0xdc) = uVar4;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0xe8);
  uVar2 = *(undefined4 *)((longlong)param_2 + 0xec);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0xf0);
  *(undefined4 *)((longlong)param_1 + 0xe4) = *(undefined4 *)((longlong)param_2 + 0xe4);
  *(undefined4 *)((longlong)param_1 + 0xe8) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0xec) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0xf0) = uVar3;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0xf8);
  uVar2 = *(undefined4 *)((longlong)param_2 + 0xfc);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x100);
  *(undefined4 *)((longlong)param_1 + 0xf4) = *(undefined4 *)((longlong)param_2 + 0xf4);
  *(undefined4 *)((longlong)param_1 + 0xf8) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0xfc) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x100) = uVar3;
  FUN_180722e70((longlong)param_1 + 0x108,(longlong)param_2 + 0x108);
  return param_1;
}




// Function: sub_element_copy_58
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* sub_element_copy_58 @ 0x180108340 */

undefined8 * sub_element_copy_58(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  _eh_vector_copy_constructor_iterator_(param_1 + 3,param_2 + 3,0x20,2,FUN_180722e70,FUN_180722f20);
  return param_1;
}




// Function: sub_element_copy_with_string
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* sub_element_copy_with_string @ 0x1801083a0 */

undefined4 * sub_element_copy_with_string(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  uint *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint *puVar10;
  ulonglong uVar11;
  
  puVar6 = param_1 + 0xc;
  *param_1 = *param_2;
  lVar7 = 2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  do {
    uVar1 = *(uint *)((longlong)param_2 + (-8 - (longlong)param_1) + (longlong)puVar6);
    if (*(longlong *)((longlong)param_2 + (-0x10 - (longlong)param_1) + (longlong)puVar6) == 0) {
LAB_180108537:
      if (uVar1 != 0) {
        memcpy(*(void **)(puVar6 + -4),
               *(void **)((longlong)param_2 + (-0x10 - (longlong)param_1) + (longlong)puVar6),
               (ulonglong)uVar1);
      }
    }
    else if (uVar1 != 0) {
      uVar2 = uVar1 + 1;
      if (*(longlong *)(puVar6 + -4) == 0) {
        if ((int)uVar2 < 0x10) {
          uVar2 = 0x10;
        }
        puVar4 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar2);
        *(undefined1 **)(puVar6 + -4) = puVar4;
        *puVar4 = 0;
        uVar3 = *(ulonglong *)(puVar6 + -4);
        uVar11 = uVar3 & 0xffffffffffc00000;
        if (uVar11 == 0) {
          uVar2 = 0;
        }
        else {
LAB_180108499:
          lVar9 = (uVar3 - uVar11 >> 0x10) * 0x50 + 0x80 + uVar11;
          puVar10 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
          uVar2 = puVar10[7];
          uVar8 = (ulonglong)uVar2;
          if ((*(byte *)((longlong)puVar10 + 0xe) & 2) == 0) {
            if (0x3ffffff < uVar8) {
              uVar2 = *puVar10 << 0x10;
            }
          }
          else {
            uVar5 = uVar8;
            if (0x3ffffff < uVar8) {
              uVar5 = (ulonglong)*puVar10 << 0x10;
            }
            if (0x3ffffff < uVar8) {
              uVar2 = *puVar10 << 0x10;
            }
            uVar2 = uVar2 - (int)(((uVar3 + ((longlong)((longlong)puVar10 + (-0x80 - uVar11)) / 0x50
                                            ) * -0x10000) - uVar11) % uVar5);
          }
        }
      }
      else {
        if (uVar2 <= *puVar6) goto LAB_180108537;
        uVar3 = crash_handle_exception(DAT_180d9d9a8,*(longlong *)(puVar6 + -4),uVar2,0x10,0x13);
        *(ulonglong *)(puVar6 + -4) = uVar3;
        uVar11 = uVar3 & 0xffffffffffc00000;
        if (uVar11 != 0) goto LAB_180108499;
        uVar2 = 0;
      }
      *puVar6 = uVar2;
      goto LAB_180108537;
    }
    puVar6[-2] = uVar1;
    if (*(longlong *)(puVar6 + -4) != 0) {
      *(undefined1 *)((ulonglong)uVar1 + *(longlong *)(puVar6 + -4)) = 0;
    }
    puVar6[1] = *(uint *)((longlong)param_2 + (4 - (longlong)param_1) + (longlong)puVar6);
    puVar6 = puVar6 + 8;
    lVar7 = lVar7 + -1;
    if (lVar7 == 0) {
      return param_1;
    }
  } while( true );
}




// Function: array_destroy_wrapper
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* array_destroy_wrapper @ 0x1801085a0 */

void array_destroy_wrapper(void)

{
  vector_destroy_and_free();
  return;
}




// Function: sub_array_destructor
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* sub_array_destructor @ 0x1801085c0 */

void sub_array_destructor(longlong param_1)

{
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x18),0x20,2,FUN_180722f20);
  return;
}




// Function: element_destructor_128
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* element_destructor_128 @ 0x180108600 */

void element_destructor_128(void *param_1)

{
  *(undefined8 *)((longlong)param_1 + 0x108) = rglVarString::vftable;
  if (*(longlong *)((longlong)param_1 + 0x110) != 0) {
    FUN_18074b280();
  }
  *(undefined8 *)((longlong)param_1 + 0x110) = 0;
  *(undefined4 *)((longlong)param_1 + 0x120) = 0;
  *(undefined8 *)((longlong)param_1 + 0x108) = rglString_base::vftable;
  _eh_vector_destructor_iterator_(param_1,0x58,2,sub_array_destructor);
  return;
}




// Function: vector_destroy_and_free
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* vector_destroy_and_free @ 0x180108680 */

void vector_destroy_and_free(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x128) {
    element_destructor_128(lVar2);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}




// Function: lock_guard_release_shared
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* lock_guard_release_shared @ 0x1801086f0 */

void lock_guard_release_shared(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    ReleaseSRWLockShared((PSRWLOCK)*param_1);
  }
  return;
}




// Function: release_managed_ptr_array
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* release_managed_ptr_array @ 0x180108720 */

void release_managed_ptr_array(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  *param_1 = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[1];
  param_1[1] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[2];
  param_1[2] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[3];
  param_1[3] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[4];
  param_1[4] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[5];
  param_1[5] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[6];
  param_1[6] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[7];
  param_1[7] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[8];
  param_1[8] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[9];
  param_1[9] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[10];
  param_1[10] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0xb];
  param_1[0xb] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = (longlong *)param_1[0xc];
  param_1[0xc] = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}




// Function: particle_emitter_gpu_state_init
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* particle_emitter_gpu_state_init @ 0x1801088b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * particle_emitter_gpu_state_init(undefined1 *param_1)

{
  undefined8 uVar1;
  
  *param_1 = 0;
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
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x88) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x90) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x98) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0xa0) = uVar1;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xe4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x118) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x14c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xb8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xec) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x120) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x154) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xc0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xf4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x128) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x15c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 200) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xfc) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x130) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x164) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xd0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x104) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x138) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x16c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xd8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x10c) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x140) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x174) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xe0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x114) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x17c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 0x180) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x188) = uVar1;
  uVar1 = _DAT_180ae2668;
  *(undefined8 *)(param_1 + 400) = _DAT_180ae2660;
  *(undefined8 *)(param_1 + 0x198) = uVar1;
  LOCK();
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  UNLOCK();
  return param_1;
}




// Function: get_emitter_resource_ref
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* get_emitter_resource_ref @ 0x180108aa0 */

longlong * get_emitter_resource_ref(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x118);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}




// Function: set_emitter_resource_ref
// Purpose: Performs its named operation within this module.
// Description: Reverse-engineered helper; see function body for details.

/* set_emitter_resource_ref @ 0x180108af0 */

void set_emitter_resource_ref(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  plVar1 = (longlong *)*param_2;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 0x118);
  *(longlong **)(param_1 + 0x118) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  if ((longlong *)*param_2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_2 + 0x38))();
  }
  return;
}



