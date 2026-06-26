/* Subsystem: render_dx12 — grouped by name-prefix + call-graph affinity. */

/* mesh_index_buffer_gpu_holder_dtor @ 0x18008d3e0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * mesh_index_buffer_gpu_holder_dtor(undefined8 *param_1,uint param_2)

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
  undefined8 local_68;
  ulonglong local_28;
  
  local_128 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  *param_1 = rglMesh_index_buffer_gpu_holder::vftable;
  local_120 = param_1;
  if (param_1[3] != 0) {
    local_138 = &local_108;
    local_108 = rglConstString<128>::vftable;
    local_100 = local_f0;
    local_f8 = 0;
    local_f0[0] = 0;
    local_70 = 0x26;
    local_68 = param_1[3];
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
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* mesh_vertex_buffer_gpu_holder_dtor @ 0x18008d580 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * mesh_vertex_buffer_gpu_holder_dtor(undefined8 *param_1,uint param_2)

{
  longlong lVar1;
  undefined ***pppuVar2;
  undefined ****ppppuVar3;
  undefined8 uVar4;
  undefined ***pppuVar5;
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
  undefined8 local_68;
  ulonglong local_28;
  
  local_128 = 0xfffffffffffffffe;
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_158;
  *param_1 = rglMesh_vertex_buffer_gpu_holder::vftable;
  local_120 = param_1;
  if ((param_1[3] != 0) && (DAT_180d8dce8 != 0)) {
    local_138 = &local_108;
    local_108 = rglConstString<128>::vftable;
    local_100 = local_f0;
    local_f8 = 0;
    local_f0[0] = 0;
    local_70 = 0x24;
    local_68 = param_1[3];
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    pppuVar5 = (undefined ***)rgl_render_thread_task_ctor(uVar4,&local_108);
    local_130 = &local_138;
    pppuVar2 = pppuVar5;
    ppppuVar3 = &local_138;
    local_118 = pppuVar5;
    lVar1 = DAT_180d8dce8;
    if (pppuVar5 != (undefined ***)0x0) {
      (*(code *)(*pppuVar5)[5])(pppuVar5);
      lVar1 = DAT_180d8dce8;
      local_138 = pppuVar5;
      (*(code *)(*pppuVar5)[5])(pppuVar5);
      pppuVar2 = local_138;
      ppppuVar3 = local_130;
    }
    local_130 = ppppuVar3;
    local_138 = pppuVar2;
    dispatch_render_queue_task(lVar1,&local_138);
    if (pppuVar5 != (undefined ***)0x0) {
      (*(code *)(*pppuVar5)[7])(pppuVar5);
    }
    local_130 = (undefined ****)&local_108;
    local_108 = rglString_base::vftable;
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* gpu_get_buffer_slot_address @ 0x1800b8db0 */

longlong gpu_get_buffer_slot_address(longlong param_1,int param_2,int param_3)

{
  if (*(longlong *)(param_1 + 0x1e0) != 0) {
    if (DAT_180d91cf0 != 0) {
      *(longlong *)(param_1 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
    }
    return (longlong)(param_3 + param_2 * 2) * 0x10 + *(longlong *)(param_1 + 0x1e0);
  }
  return 0;
}



/* gpu_buffer_pool_acquire @ 0x1800bbba0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 *
gpu_buffer_pool_acquire(undefined8 param_1,undefined8 *param_2,int param_3,longlong param_4,uint param_5,
             int param_6,int param_7,int param_8,int param_9,longlong *param_10,char param_11,
             uint param_12)

{
  longlong **pplVar1;
  uint uVar2;
  int iVar3;
  undefined ***pppuVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  longlong lVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  longlong *plVar15;
  uint uVar16;
  char *_Src;
  int iVar17;
  longlong *plVar18;
  undefined1 auStack_2b8 [32];
  undefined4 *local_298;
  uint local_290;
  longlong *local_288;
  longlong *local_280;
  int local_278;
  longlong *local_270;
  longlong *local_268;
  int local_260;
  undefined4 local_25c;
  undefined8 *local_258;
  longlong local_250;
  longlong *local_248;
  longlong *local_240;
  undefined ***local_238;
  longlong *local_230;
  longlong *local_228;
  longlong *local_220;
  longlong *local_218;
  undefined8 *local_210;
  undefined1 local_1e0 [8];
  longlong *local_1d8;
  undefined8 *local_1d0;
  undefined **local_1c8;
  undefined1 *local_1c0;
  undefined4 local_1b8;
  undefined1 local_1b0 [128];
  undefined4 local_130;
  longlong *local_128;
  uint local_120;
  int local_11c;
  longlong *local_118;
  undefined4 local_110;
  undefined **local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d0 [136];
  ulonglong local_48;
  
  plVar14 = param_10;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  local_278 = param_8;
  plVar15 = (longlong *)0x0;
  local_25c = 0;
  local_258 = DAT_180d91db8;
  puVar6 = param_2;
  iVar17 = param_9;
  if (1 < (int)param_12) {
    puVar6 = (undefined8 *)((longlong)(param_9 + -1) % (longlong)(int)param_12 & 0xffffffff);
    iVar17 = ((param_9 + -1) / (int)param_12 + 1) * param_12;
  }
  local_268 = (longlong *)0x0;
  local_260 = param_3;
  local_250 = param_4;
  if (param_12 < 2) {
    local_220 = param_10;
    if (param_10 != (longlong *)0x0) {
      (**(code **)(*param_10 + 0x28))(param_10,puVar6);
    }
    local_220 = (longlong *)0x0;
    local_268 = plVar14;
    plVar18 = plVar14;
  }
  else {
    plVar18 = plVar15;
    if (param_10 != (longlong *)0x0) {
      puVar6 = (undefined8 *)resource_dump_non_pooled_buffers_3(DAT_180d95e20,&local_228,iVar17 * param_8);
      plVar18 = (longlong *)*puVar6;
      if (plVar18 != (longlong *)0x0) {
        local_230 = plVar18;
        (**(code **)(*plVar18 + 0x28))(plVar18);
      }
      local_230 = (longlong *)0x0;
      local_268 = plVar18;
      if (local_228 != (longlong *)0x0) {
        (**(code **)(*local_228 + 0x38))();
      }
      memcpy((void *)plVar18[2],(void *)plVar14[2],(longlong)*(int *)((longlong)plVar14 + 0x1c));
    }
  }
  puVar6 = local_258;
  iVar3 = param_6;
  if ((param_6 == 1) && (plVar18 == (longlong *)0x0)) {
    *param_2 = 0;
    return param_2;
  }
  local_270 = (longlong *)0x0;
  plVar14 = plVar15;
  uVar16 = param_5;
  if ((param_6 != 1) && (param_11 != '\0')) {
    local_210 = local_258 + 0x102;
    iVar5 = _Mtx_lock();
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    uVar16 = param_5;
    puVar13 = puVar6 + 0xe8;
    puVar7 = puVar13;
    puVar6 = (undefined8 *)puVar6[0xea];
    while (puVar6 != (undefined8 *)0x0) {
      if (*(uint *)(puVar6 + 4) < param_5) {
        puVar6 = (undefined8 *)*puVar6;
      }
      else {
        puVar7 = puVar6;
        puVar6 = (undefined8 *)puVar6[1];
      }
    }
    if ((puVar7 == puVar13) || (param_5 < *(uint *)(puVar7 + 4))) {
      local_298 = &param_5;
      puVar7 = (undefined8 *)map_uint_find_or_insert(puVar13,local_1e0,puVar13,puVar7);
      puVar7 = (undefined8 *)*puVar7;
    }
    iVar5 = local_278;
    plVar14 = (longlong *)puVar7[5];
    do {
      uVar2 = param_5;
      if (plVar14 == (longlong *)puVar7[6]) break;
      plVar18 = (longlong *)*plVar14;
      plVar15 = local_270;
      if (((((*(int *)((longlong)plVar18 + 0x4c) == param_7) && (*(uint *)(plVar18 + 8) == param_5))
           && (*(int *)((longlong)plVar18 + 0x44) == iVar17)) &&
          (((int)plVar18[9] == iVar5 && ((int)plVar18[10] == iVar3)))) &&
         (((int)plVar18[0x2e] == local_260 && (*(int *)(*plVar14 + 8) == 1)))) {
        if (plVar18 != (longlong *)0x0) {
          local_218 = plVar18;
          (**(code **)(*plVar18 + 0x28))(plVar18);
        }
        local_218 = local_270;
        plVar15 = plVar18;
        if (local_270 != (longlong *)0x0) {
          lVar12 = *local_270;
          local_270 = plVar18;
          (**(code **)(lVar12 + 0x38))();
          plVar15 = local_270;
        }
        local_270 = plVar15;
        fixed_string_assign_warn_2(plVar18 + 0xb,local_250);
        plVar15 = plVar18;
      }
      plVar14 = plVar14 + 1;
      uVar16 = uVar2;
    } while (plVar15 == (longlong *)0x0);
    iVar5 = _Mtx_unlock(local_210);
    if (iVar5 != 0) {
      std::_Throw_C_error(iVar5);
    }
    plVar18 = local_268;
    plVar14 = puVar7 + 5;
    if (plVar15 != (longlong *)0x0) {
      if (local_268 != (longlong *)0x0) {
        if (iVar3 == 3) {
          FUN_1802ddf90(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),plVar15,local_268);
        }
        else {
          local_290 = local_290 & 0xffffff00;
          local_298 = (undefined4 *)
                      CONCAT44(local_298._4_4_,*(undefined4 *)((longlong)local_268 + 0x1c));
          FUN_1802dddd0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),plVar15,0,local_268);
        }
      }
      goto LAB_1800bc2a9;
    }
  }
  plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x178,8,3);
  *plVar8 = (longlong)ftlObject::vftable;
  *plVar8 = (longlong)rglReference_counted_object::vftable;
  *(undefined4 *)(plVar8 + 1) = 0;
  *plVar8 = (longlong)rglGPU_buffer::vftable;
  *(undefined4 *)(plVar8 + 5) = 0xffffffff;
  plVar8[7] = 0;
  plVar8[2] = 0;
  plVar8[3] = 0;
  plVar8[4] = 0;
  *(undefined4 *)(plVar8 + 6) = 0;
  plVar8[8] = 0;
  *(undefined4 *)(plVar8 + 9) = 0;
  pplVar1 = (longlong **)(plVar8 + 0xb);
  *pplVar1 = (longlong *)rglString_base::vftable;
  plVar8[0xc] = 0;
  *(undefined4 *)(plVar8 + 0xd) = 0;
  *pplVar1 = (longlong *)rglConstString<256>::vftable;
  plVar8[0xc] = (longlong)(plVar8 + 0xe);
  *(undefined4 *)(plVar8 + 0xd) = 0;
  *(undefined1 *)(plVar8 + 0xe) = 0;
  *(undefined4 *)(plVar8 + 0x2e) = 0xffffffff;
  local_248 = plVar8;
  local_238 = (undefined ***)pplVar1;
  local_1d8 = plVar8;
  (**(code **)(*plVar8 + 0x28))(plVar8);
  local_248 = (undefined8 *)0x0;
  *(uint *)(plVar8 + 8) = uVar16;
  *(int *)((longlong)plVar8 + 0x44) = iVar17;
  *(int *)(plVar8 + 9) = local_278;
  *(int *)((longlong)plVar8 + 0x4c) = param_7;
  local_270 = plVar8;
  fixed_string_assign_warn_2(pplVar1,local_250);
  iVar3 = param_6;
  *(int *)(plVar8 + 10) = param_6;
  *(int *)(plVar8 + 0x2e) = local_260;
  iVar17 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
  iVar5 = _Thrd_id();
  plVar15 = plVar8;
  if (iVar5 == iVar17) {
    local_290 = *(uint *)((longlong)plVar8 + 0x4c);
    local_298 = (undefined4 *)CONCAT44(local_298._4_4_,(int)plVar8[9]);
    local_288 = plVar18;
    local_280 = plVar8;
    gpu_device_create_gpu_buffer(DAT_180d91cf8,uVar16,iVar3,*(undefined4 *)((longlong)plVar8 + 0x44));
  }
  else {
    local_238 = &local_1c8;
    local_110 = 0;
    local_1c8 = rglConstString<128>::vftable;
    local_1c0 = local_1b0;
    local_1b8 = 0;
    local_1b0[0] = 0;
    local_130 = 0x17;
    local_11c = iVar3;
    local_128 = plVar8;
    local_120 = uVar16;
    local_118 = plVar18;
    if (plVar18 != (longlong *)0x0) {
      local_110 = *(undefined4 *)((longlong)plVar18 + 0x1c);
      if (*(code **)(*plVar18 + 0x28) == refcount_atomic_inc) {
        LOCK();
        *(int *)(plVar18 + 1) = (int)plVar18[1] + 1;
        UNLOCK();
        plVar15 = local_270;
        plVar18 = local_268;
      }
      else {
        (**(code **)(*plVar18 + 0x28))(plVar18);
      }
    }
    if ((undefined **)*plVar8 == rglGPU_buffer::vftable) {
      LOCK();
      *(int *)(plVar8 + 1) = (int)plVar8[1] + 1;
      UNLOCK();
      plVar15 = local_270;
      plVar18 = local_268;
    }
    else {
      (*(code *)((undefined **)*plVar8)[5])(plVar8);
    }
    uVar9 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    plVar10 = (longlong *)rgl_render_thread_task_ctor(uVar9,&local_1c8);
    local_240 = plVar10;
    pppuVar4 = (undefined ***)&local_240;
    lVar12 = DAT_180d8dce8;
    if (plVar10 != (longlong *)0x0) {
      (**(code **)(*plVar10 + 0x28))(plVar10);
      lVar12 = DAT_180d8dce8;
      local_238 = (undefined ***)&local_240;
      (**(code **)(*plVar10 + 0x28))(plVar10);
      pppuVar4 = local_238;
    }
    local_238 = pppuVar4;
    dispatch_render_queue_task(lVar12,&local_240);
    if (plVar10 != (longlong *)0x0) {
      (**(code **)(*plVar10 + 0x38))(plVar10);
    }
    local_1c8 = rglString_base::vftable;
  }
  if ((iVar3 == 1) || (param_11 == '\0')) goto LAB_1800bc2a9;
  puVar6 = local_258 + 0x102;
  local_1d0 = puVar6;
  iVar17 = _Mtx_lock(puVar6);
  if (iVar17 != 0) {
    std::_Throw_C_error(iVar17);
  }
  puVar13 = (undefined8 *)plVar14[1];
  if (puVar13 < (undefined8 *)plVar14[2]) {
    plVar14[1] = (longlong)(puVar13 + 1);
    *puVar13 = plVar8;
    (**(code **)(*plVar8 + 0x28))(plVar8);
  }
  else {
    puVar7 = (undefined8 *)*plVar14;
    lVar12 = (longlong)puVar13 - (longlong)puVar7 >> 3;
    if (lVar12 == 0) {
      lVar12 = 1;
LAB_1800bc1cf:
      puVar11 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 8);
      puVar13 = (undefined8 *)plVar14[1];
      puVar7 = (undefined8 *)*plVar14;
      local_258 = puVar11;
    }
    else {
      lVar12 = lVar12 * 2;
      if (lVar12 != 0) goto LAB_1800bc1cf;
      local_258 = (undefined8 *)0x0;
      puVar11 = local_258;
    }
    for (; puVar7 != puVar13; puVar7 = puVar7 + 1) {
      *puVar11 = *puVar7;
      *puVar7 = 0;
      puVar11 = puVar11 + 1;
    }
    *puVar11 = plVar8;
    (**(code **)(*plVar8 + 0x28))(plVar8);
    local_248 = puVar11 + 1;
    plVar8 = (longlong *)plVar14[1];
    plVar10 = (longlong *)*plVar14;
    if (plVar10 != plVar8) {
      do {
        if ((longlong *)*plVar10 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar10 + 0x38))();
        }
        plVar10 = plVar10 + 1;
      } while (plVar10 != plVar8);
      plVar10 = (longlong *)*plVar14;
    }
    if (plVar10 != (longlong *)0x0) {
      FUN_18074b280(plVar10);
    }
    *plVar14 = (longlong)local_258;
    plVar14[1] = (longlong)local_248;
    plVar14[2] = (longlong)(local_258 + lVar12);
  }
  iVar17 = _Mtx_unlock(puVar6);
  if (iVar17 != 0) {
    std::_Throw_C_error(iVar17);
  }
LAB_1800bc2a9:
  local_e8 = rglConstString<128>::vftable;
  local_e0 = local_d0;
  local_d0[0] = '\0';
  local_d8 = *(undefined4 *)(local_250 + 0x10);
  _Src = "";
  if (*(char **)(local_250 + 8) != (char *)0x0) {
    _Src = *(char **)(local_250 + 8);
  }
  strcpy_s(local_d0,0x80,_Src);
  local_e8 = rglString_base::vftable;
  *(undefined4 *)((longlong)plVar15 + 0x174) = *(undefined4 *)(DAT_180d91cf0 + 0x28c);
  *param_2 = plVar15;
  local_270 = (longlong *)0x0;
  local_25c = 1;
  if (plVar18 != (longlong *)0x0) {
    (**(code **)(*plVar18 + 0x38))(plVar18);
  }
  return param_2;
}



/* render_texture_pool_acquire @ 0x1800bc3a0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined *** render_texture_pool_acquire(longlong param_1,undefined ****param_2,longlong param_3,int *param_4)

{
  double *pdVar1;
  undefined *puVar2;
  code *pcVar3;
  double dVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  undefined ****ppppuVar16;
  int iVar17;
  int iVar18;
  undefined8 *puVar19;
  void *pvVar20;
  undefined8 *puVar21;
  longlong lVar22;
  undefined ***pppuVar23;
  undefined8 uVar24;
  undefined **ppuVar25;
  undefined8 *puVar26;
  undefined8 *puVar27;
  ulonglong uVar28;
  undefined1 *puVar29;
  undefined4 uVar30;
  ulonglong uVar31;
  undefined8 *puVar32;
  uint uVar33;
  longlong *plVar34;
  longlong lVar35;
  char *_Src;
  undefined1 auStack_548 [32];
  uint local_528;
  undefined ****local_520;
  undefined **local_518;
  undefined8 *local_510;
  undefined8 *puStack_508;
  undefined8 *local_500;
  undefined4 local_4f8;
  undefined4 local_4f0;
  longlong local_4e8;
  undefined8 *local_4e0;
  undefined ***local_4d8;
  undefined ***local_4d0;
  undefined **local_4c8;
  undefined ***local_4c0;
  undefined ***local_4b8;
  size_t local_4b0;
  longlong *local_4a8;
  undefined **local_4a0;
  undefined8 *local_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined ***local_478;
  undefined8 *local_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  int local_448;
  int iStack_444;
  int iStack_440;
  int iStack_43c;
  undefined8 local_438;
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  undefined8 uStack_410;
  int local_408;
  int iStack_404;
  int iStack_400;
  int iStack_3fc;
  undefined8 local_3f8;
  undefined **local_3e8;
  char *local_3e0;
  undefined4 local_3d8;
  char local_3d0 [128];
  undefined **local_350 [19];
  undefined **local_2b8 [20];
  undefined **local_218;
  undefined1 *local_210;
  undefined4 local_208;
  undefined1 local_200 [128];
  undefined4 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  int local_158;
  int iStack_154;
  int iStack_150;
  int iStack_14c;
  undefined8 local_148;
  undefined **local_140;
  undefined **local_138;
  undefined1 *local_130;
  undefined4 local_128;
  undefined1 local_120 [128];
  undefined4 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  int local_78;
  int iStack_74;
  int iStack_70;
  int iStack_6c;
  undefined8 local_68;
  undefined **local_60;
  ulonglong local_58;
  
  local_480 = 0xfffffffffffffffe;
  local_58 = DAT_180cfa388 ^ (ulonglong)auStack_548;
  *param_2 = (undefined ***)0x0;
  local_4f0 = 1;
  puVar32 = (undefined8 *)(param_1 + 0x770);
  local_520 = param_2;
  local_4e8 = param_3;
  local_4e0 = puVar32;
  local_498 = puVar32;
  local_478 = (undefined ***)param_2;
  iVar17 = _Mtx_lock(puVar32);
  if (iVar17 != 0) {
    std::_Throw_C_error(iVar17);
  }
  local_510 = (undefined8 *)0x0;
  puStack_508 = (undefined8 *)0x0;
  local_500 = (undefined8 *)0x0;
  local_4f8 = 3;
  uVar28 = 0;
  local_528 = 0;
  plVar34 = (longlong *)(param_1 + 0x6c0);
  lVar22 = *plVar34;
  local_4a8 = plVar34;
  if (*(longlong *)(param_1 + 0x6c8) - lVar22 >> 3 != 0) {
    uVar31 = 0;
    do {
      puVar27 = puStack_508;
      puVar32 = local_510;
      uVar33 = (uint)uVar28;
      if (*(int *)(*(longlong *)(lVar22 + uVar31 * 8) + 8) == 1) {
        local_490 = *(longlong *)(*plVar34 + uVar31 * 8);
        uStack_488 = *(undefined8 *)(local_490 + 0x270);
        if (puStack_508 < local_500) {
          local_490._4_4_ = (undefined4)((ulonglong)local_490 >> 0x20);
          uStack_488._4_4_ = (undefined4)((ulonglong)uStack_488 >> 0x20);
          *(undefined4 *)puStack_508 = (undefined4)local_490;
          *(undefined4 *)((longlong)puStack_508 + 4) = local_490._4_4_;
          *(undefined4 *)(puStack_508 + 1) = (undefined4)uStack_488;
          *(undefined4 *)((longlong)puStack_508 + 0xc) = uStack_488._4_4_;
          puStack_508 = puStack_508 + 2;
        }
        else {
          local_4b0 = (longlong)puStack_508 - (longlong)local_510;
          lVar22 = (longlong)local_4b0 >> 4;
          if (lVar22 == 0) {
            lVar35 = 1;
LAB_1800bc4e6:
            puVar19 = (undefined8 *)
                      crash_write_memory_dump_core(DAT_180d9d9a8,lVar35 << 4,CONCAT71((int7)(uVar28 >> 8),3));
          }
          else {
            lVar35 = lVar22 * 2;
            if (lVar35 != 0) goto LAB_1800bc4e6;
            puVar19 = (undefined8 *)0x0;
          }
          puVar21 = puVar19;
          if (puVar32 != puVar27) {
            pvVar20 = memmove(puVar19,puVar32,local_4b0);
            puVar21 = (undefined8 *)((longlong)pvVar20 + lVar22 * 0x10);
          }
          *(undefined4 *)puVar21 = (undefined4)local_490;
          *(undefined4 *)((longlong)puVar21 + 4) = local_490._4_4_;
          *(undefined4 *)(puVar21 + 1) = (undefined4)uStack_488;
          *(undefined4 *)((longlong)puVar21 + 0xc) = uStack_488._4_4_;
          if (puVar32 != (undefined8 *)0x0) {
            FUN_18074b280(puVar32);
          }
          local_500 = puVar19 + lVar35 * 2;
          plVar34 = local_4a8;
          local_510 = puVar19;
          puStack_508 = puVar21 + 2;
          uVar33 = local_528;
        }
      }
      local_528 = uVar33 + 1;
      uVar28 = (ulonglong)local_528;
      lVar22 = *plVar34;
      uVar31 = (ulonglong)local_528;
      puVar32 = local_4e0;
      param_2 = local_520;
    } while (uVar31 < (ulonglong)(plVar34[1] - lVar22 >> 3));
  }
  puVar19 = puStack_508;
  puVar27 = local_510;
  if (local_510 != puStack_508) {
    iVar17 = 0;
    lVar35 = (longlong)puStack_508 - (longlong)local_510 >> 4;
    for (lVar22 = lVar35; lVar22 != 0; lVar22 = lVar22 >> 1) {
      iVar17 = iVar17 + 1;
    }
    sort_double_pairs_introsort(local_510,puStack_508,(longlong)(iVar17 + -1) * 2,0);
    if (lVar35 < 0x1d) {
      insertion_sort_double_pairs();
    }
    else {
      puVar27 = puVar27 + 0x38;
      insertion_sort_double_pairs();
      for (; puVar27 != puVar19; puVar27 = puVar27 + 2) {
        uVar24 = *puVar27;
        dVar4 = (double)puVar27[1];
        puVar26 = puVar27;
        puVar21 = puVar27;
        if ((double)puVar27[-1] <= dVar4 && dVar4 != (double)puVar27[-1]) {
          do {
            uVar30 = *(undefined4 *)((longlong)puVar21 + -0xc);
            uVar5 = *(undefined4 *)(puVar21 + -1);
            uVar6 = *(undefined4 *)((longlong)puVar21 + -4);
            *(undefined4 *)puVar26 = *(undefined4 *)(puVar21 + -2);
            *(undefined4 *)((longlong)puVar26 + 4) = uVar30;
            *(undefined4 *)(puVar26 + 1) = uVar5;
            *(undefined4 *)((longlong)puVar26 + 0xc) = uVar6;
            puVar26 = puVar26 + -2;
            pdVar1 = (double *)(puVar21 + -3);
            puVar21 = puVar21 + -2;
          } while (*pdVar1 <= dVar4 && dVar4 != *pdVar1);
        }
        *puVar26 = uVar24;
        puVar26[1] = dVar4;
      }
    }
  }
  uVar28 = 0;
  uVar31 = (longlong)puVar19 - (longlong)local_510 >> 4;
  if (uVar31 != 0) {
    do {
      ppuVar25 = (undefined **)local_510[uVar28 * 2];
      if (((((((*(int *)(ppuVar25 + 0x21) == *param_4) &&
              (*(int *)((longlong)ppuVar25 + 0x10c) == param_4[1])) &&
             (*(int *)(ppuVar25 + 0x22) == param_4[2])) &&
            ((*(int *)((longlong)ppuVar25 + 0x114) == param_4[3] &&
             (*(int *)(ppuVar25 + 0x23) == param_4[4])))) &&
           ((*(char *)((longlong)ppuVar25 + 0x12d) == *(char *)((longlong)param_4 + 0x25) &&
            ((*(char *)((longlong)ppuVar25 + 0x12e) == *(char *)((longlong)param_4 + 0x26) &&
             (*(char *)((longlong)ppuVar25 + 300) == (char)param_4[9])))))) &&
          (*(char *)((longlong)ppuVar25 + 0x12f) == *(char *)((longlong)param_4 + 0x27))) &&
         (((((*(char *)(ppuVar25 + 0x26) == (char)param_4[10] &&
             (*(char *)((longlong)ppuVar25 + 0x131) == *(char *)((longlong)param_4 + 0x29))) &&
            (*(char *)((longlong)ppuVar25 + 0x132) == *(char *)((longlong)param_4 + 0x2a))) &&
           ((((float)((uint)(*(float *)((longlong)ppuVar25 + 0x11c) - (float)param_4[5]) &
                     DAT_180b28950) < DAT_180b26924 &&
             ((float)((uint)(*(float *)(ppuVar25 + 0x24) - (float)param_4[6]) & DAT_180b28950) <
              DAT_180b26924)) &&
            (((float)((uint)(*(float *)((longlong)ppuVar25 + 0x124) - (float)param_4[7]) &
                     DAT_180b28950) < DAT_180b26924 &&
             (((float)((uint)(*(float *)(ppuVar25 + 0x25) - (float)param_4[8]) & DAT_180b28950) <
               DAT_180b26924 &&
              (*(char *)((longlong)ppuVar25 + 0x133) == *(char *)((longlong)param_4 + 0x2b)))))))))
          && ((*(int *)(ppuVar25 + 0x27) == param_4[0xc] &&
              (*(int *)(ppuVar25 + 0x3d) == param_4[0xc])))))) {
        local_4a0 = ppuVar25;
        (**(code **)(*ppuVar25 + 0x28))(ppuVar25);
        local_4a0 = (undefined **)*param_2;
        *param_2 = (undefined ***)ppuVar25;
        if (local_4a0 != (undefined **)0x0) {
          (**(code **)(*local_4a0 + 0x38))();
        }
        lVar22 = local_4e8;
        puVar29 = &DAT_180a6d643;
        if (*(undefined1 **)(local_4e8 + 8) != (undefined1 *)0x0) {
          puVar29 = *(undefined1 **)(local_4e8 + 8);
        }
        (**(code **)((longlong)(*param_2)[2] + 0x10))(*param_2 + 2,puVar29);
        if ((char)param_4[0xb] == '\0') {
          if (*(int *)(ppuVar25 + 0x71) == 0) {
            LOCK();
            *(undefined4 *)(ppuVar25 + 0x71) = 1;
            UNLOCK();
            iVar17 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
            iVar18 = _Thrd_id();
            if (iVar18 == iVar17) {
              local_468 = *(undefined8 *)param_4;
              uStack_460 = *(undefined8 *)(param_4 + 2);
              local_458 = *(undefined8 *)(param_4 + 4);
              uStack_450 = *(undefined8 *)(param_4 + 6);
              local_448 = param_4[8];
              iStack_444 = param_4[9];
              iStack_440 = param_4[10];
              iStack_43c = param_4[0xb];
              local_438 = *(undefined8 *)(param_4 + 0xc);
              gpu_device_create_render_texture(DAT_180d91cf8,&local_468,*param_2);
            }
            else {
              local_520 = (undefined ****)&local_218;
              local_218 = rglConstString<128>::vftable;
              local_210 = local_200;
              local_208 = 0;
              local_200[0] = 0;
              local_180 = 0x1d;
              local_178 = *(undefined8 *)param_4;
              uStack_170 = *(undefined8 *)(param_4 + 2);
              local_168 = *(undefined8 *)(param_4 + 4);
              uStack_160 = *(undefined8 *)(param_4 + 6);
              local_158 = param_4[8];
              iStack_154 = param_4[9];
              iStack_150 = param_4[10];
              iStack_14c = param_4[0xb];
              local_148 = *(undefined8 *)(param_4 + 0xc);
              local_140 = (undefined **)*param_2;
              if ((undefined **)*local_140 == rglTexture::vftable) {
                LOCK();
                *(int *)(local_140 + 1) = *(int *)(local_140 + 1) + 1;
                UNLOCK();
              }
              else {
                (**(code **)((longlong)*local_140 + 0x28))();
              }
              uVar24 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
              pppuVar23 = (undefined ***)rgl_render_thread_task_ctor(uVar24,&local_218);
              ppppuVar16 = &local_4d0;
              local_4d8 = pppuVar23;
              local_4d0 = pppuVar23;
              lVar22 = DAT_180d8dce8;
              if (pppuVar23 != (undefined ***)0x0) {
                (*(code *)(*pppuVar23)[5])(pppuVar23);
                lVar22 = DAT_180d8dce8;
                local_520 = &local_4d0;
                (*(code *)(*pppuVar23)[5])(pppuVar23);
                ppppuVar16 = local_520;
              }
              local_520 = ppppuVar16;
              dispatch_render_queue_task(lVar22,&local_4d0);
              if (pppuVar23 != (undefined ***)0x0) {
                (*(code *)(*pppuVar23)[7])(pppuVar23);
              }
              local_520 = (undefined ****)&local_218;
              local_218 = rglString_base::vftable;
            }
            break;
          }
          if (*(int *)(ppuVar25 + 0x71) != 2) break;
          FUN_1802777c0(*param_2);
          local_520 = (undefined ****)local_350;
          local_4e0 = (undefined8 *)const_string128_init_from_string(local_350,lVar22);
        }
        else {
          if (*(int *)(ppuVar25 + 0x71) != 2) break;
          FUN_1802777c0(*param_2);
          local_520 = (undefined ****)local_2b8;
          local_4e0 = (undefined8 *)const_string128_init_from_string(local_2b8,lVar22);
        }
        *local_4e0 = rglString_base::vftable;
        break;
      }
      uVar28 = (ulonglong)((int)uVar28 + 1);
    } while (uVar28 < uVar31);
  }
  if (*param_2 == (undefined ***)0x0) {
    uVar30 = 4;
    if (1 < (uint)param_4[2]) {
      uVar30 = 6;
    }
    uVar24 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
    ppuVar25 = (undefined **)FUN_180277160(uVar24,uVar30);
    if (ppuVar25 != (undefined **)0x0) {
      local_4c0 = (undefined ***)ppuVar25;
      (**(code **)(*ppuVar25 + 0x28))(ppuVar25);
    }
    local_4c0 = *param_2;
    *param_2 = (undefined ***)ppuVar25;
    if (local_4c0 != (undefined ***)0x0) {
      (*(code *)(*local_4c0)[7])();
    }
    iVar17 = param_4[1];
    iVar18 = param_4[2];
    iVar7 = param_4[3];
    iVar8 = param_4[4];
    iVar9 = param_4[5];
    iVar10 = param_4[6];
    iVar11 = param_4[7];
    iVar12 = param_4[8];
    iVar13 = param_4[9];
    iVar14 = param_4[10];
    iVar15 = param_4[0xb];
    puVar2 = *(undefined **)(param_4 + 0xc);
    ppuVar25 = (undefined **)*param_2;
    *(int *)(ppuVar25 + 0x21) = *param_4;
    *(int *)((longlong)ppuVar25 + 0x10c) = iVar17;
    *(int *)(ppuVar25 + 0x22) = iVar18;
    *(int *)((longlong)ppuVar25 + 0x114) = iVar7;
    *(int *)(ppuVar25 + 0x23) = iVar8;
    *(int *)((longlong)ppuVar25 + 0x11c) = iVar9;
    *(int *)(ppuVar25 + 0x24) = iVar10;
    *(int *)((longlong)ppuVar25 + 0x124) = iVar11;
    *(int *)(ppuVar25 + 0x25) = iVar12;
    *(int *)((longlong)ppuVar25 + 300) = iVar13;
    *(int *)(ppuVar25 + 0x26) = iVar14;
    *(int *)((longlong)ppuVar25 + 0x134) = iVar15;
    ppuVar25[0x27] = puVar2;
    ppuVar25 = (undefined **)*param_2;
    iVar17 = param_4[1];
    *(short *)((longlong)ppuVar25 + 0x32c) = (short)*param_4;
    *(short *)((longlong)ppuVar25 + 0x32e) = (short)iVar17;
    *(short *)((longlong)ppuVar25 + 0x332) = (short)param_4[2];
    iVar17 = param_4[3];
    *(char *)((longlong)ppuVar25 + 0x335) = (char)iVar17;
    *(int *)((longlong)ppuVar25 + 0x35c) = iVar17;
    *(int *)((longlong)ppuVar25 + 0x324) = param_4[4];
    if ((char)param_4[10] != '\0') {
      *(uint *)(ppuVar25 + 0x65) = *(uint *)(ppuVar25 + 0x65) | 0x2000;
    }
    if ((char)param_4[9] != '\0') {
      *(undefined1 *)((longlong)ppuVar25 + 0x355) = 1;
    }
    puVar29 = &DAT_180a6d643;
    if (*(undefined1 **)(local_4e8 + 8) != (undefined1 *)0x0) {
      puVar29 = *(undefined1 **)(local_4e8 + 8);
    }
    (**(code **)((longlong)(*param_2)[2] + 0x10))(*param_2 + 2,puVar29);
    if ((char)param_4[0xb] == '\0') {
      LOCK();
      *(undefined4 *)(*param_2 + 0x71) = 1;
      UNLOCK();
      iVar17 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
      iVar18 = _Thrd_id();
      if (iVar18 == iVar17) {
        local_428 = *(undefined8 *)param_4;
        uStack_420 = *(undefined8 *)(param_4 + 2);
        local_418 = *(undefined8 *)(param_4 + 4);
        uStack_410 = *(undefined8 *)(param_4 + 6);
        local_408 = param_4[8];
        iStack_404 = param_4[9];
        iStack_400 = param_4[10];
        iStack_3fc = param_4[0xb];
        local_3f8 = *(undefined8 *)(param_4 + 0xc);
        gpu_device_create_render_texture(DAT_180d91cf8,&local_428,*param_2);
        local_4b8 = &local_3e8;
        local_3e8 = rglConstString<128>::vftable;
        local_3e0 = local_3d0;
        local_3d0[0] = '\0';
        local_3d8 = *(undefined4 *)(local_4e8 + 0x10);
        _Src = "";
        if (*(char **)(local_4e8 + 8) != (char *)0x0) {
          _Src = *(char **)(local_4e8 + 8);
        }
        strcpy_s(local_3d0,0x80,_Src);
        local_4d8 = &local_3e8;
      }
      else {
        local_520 = (undefined ****)&local_138;
        local_138 = rglConstString<128>::vftable;
        local_130 = local_120;
        local_128 = 0;
        local_120[0] = 0;
        local_a0 = 0x1d;
        local_98 = *(undefined8 *)param_4;
        uStack_90 = *(undefined8 *)(param_4 + 2);
        local_88 = *(undefined8 *)(param_4 + 4);
        uStack_80 = *(undefined8 *)(param_4 + 6);
        local_78 = param_4[8];
        iStack_74 = param_4[9];
        iStack_70 = param_4[10];
        iStack_6c = param_4[0xb];
        local_68 = *(undefined8 *)(param_4 + 0xc);
        local_60 = (undefined **)*param_2;
        if ((undefined **)*local_60 == rglTexture::vftable) {
          LOCK();
          *(int *)(local_60 + 1) = *(int *)(local_60 + 1) + 1;
          UNLOCK();
        }
        else {
          (**(code **)((longlong)*local_60 + 0x28))();
        }
        uVar24 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        ppuVar25 = (undefined **)rgl_render_thread_task_ctor(uVar24,&local_138);
        local_518 = ppuVar25;
        local_4b8 = (undefined ***)ppuVar25;
        lVar22 = DAT_180d8dce8;
        if (ppuVar25 != (undefined **)0x0) {
          (**(code **)(*ppuVar25 + 0x28))(ppuVar25);
          lVar22 = DAT_180d8dce8;
          local_4d8 = &local_518;
          (**(code **)(*ppuVar25 + 0x28))(ppuVar25);
        }
        local_4c0 = &local_518;
        puVar27 = *(undefined8 **)(*(longlong *)(lVar22 + 8) + 8);
        pcVar3 = *(code **)*puVar27;
        local_4d8 = &local_4c8;
        local_4c8 = local_518;
        if (local_518 != (undefined **)0x0) {
          (**(code **)(*local_518 + 0x28))();
        }
        (*pcVar3)(puVar27,&local_4c8);
        if (local_518 != (undefined **)0x0) {
          (**(code **)(*local_518 + 0x38))();
        }
        if (ppuVar25 != (undefined **)0x0) {
          (**(code **)(*ppuVar25 + 0x38))(ppuVar25);
        }
        local_4b8 = &local_138;
        local_138 = rglString_base::vftable;
      }
    }
    local_470 = puVar32;
    iVar17 = _Mtx_lock(puVar32);
    if (iVar17 != 0) {
      std::_Throw_C_error(iVar17);
    }
    vector_push_back_pointer_addref(plVar34,param_2);
    *(int *)(*param_2 + 0x3d) = param_4[0xc];
    iVar17 = _Mtx_unlock(puVar32);
    if (iVar17 != 0) {
      std::_Throw_C_error(iVar17);
    }
  }
  *(undefined1 *)((longlong)*param_2 + 0xc9) = 0;
  (*param_2)[0x68] = (undefined **)(longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  if (local_510 != (undefined8 *)0x0) {
    FUN_18074b280(local_510);
  }
  iVar17 = _Mtx_unlock(local_498);
  if (iVar17 != 0) {
    std::_Throw_C_error(iVar17);
  }
  return (undefined ***)param_2;
}



/* depth_texture_pool_acquire @ 0x1800bcef0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong * depth_texture_pool_acquire(undefined8 param_1,longlong *param_2,longlong param_3,int *param_4)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  undefined ***pppuVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  undefined1 auStack_408 [32];
  undefined ***local_3e8;
  longlong *local_3e0;
  undefined ***local_3d8;
  undefined4 local_3d0;
  longlong *local_3c8;
  longlong *local_3c0;
  longlong **local_3b8;
  undefined ***local_3b0;
  longlong local_3a8;
  int local_398;
  int iStack_394;
  int iStack_390;
  int iStack_38c;
  undefined8 local_388;
  int local_380;
  int local_378;
  int iStack_374;
  int iStack_370;
  int iStack_36c;
  undefined8 local_368;
  int local_360;
  undefined8 local_358;
  longlong *local_350;
  longlong local_348;
  undefined **local_340 [19];
  undefined **local_2a8 [20];
  undefined **local_208;
  undefined1 *local_200;
  undefined4 local_1f8;
  undefined1 local_1f0 [128];
  undefined4 local_170;
  int local_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  undefined8 local_158;
  int local_150;
  longlong local_148;
  undefined **local_128;
  undefined1 *local_120;
  undefined4 local_118;
  undefined1 local_110 [128];
  undefined4 local_90;
  int local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  undefined8 local_78;
  int local_70;
  longlong local_68;
  ulonglong local_48;
  
  lVar3 = DAT_180d91db8;
  local_358 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_408;
  uVar16 = 0;
  *param_2 = 0;
  local_3d0 = 1;
  lVar1 = lVar3 + 0x7c0;
  local_3a8 = lVar1;
  local_350 = param_2;
  iVar9 = _Mtx_lock(lVar1);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  plVar17 = (longlong *)(lVar3 + 0x6e0);
  lVar13 = *plVar17;
  if (*(longlong *)(lVar3 + 0x6e8) - lVar13 >> 3 != 0) {
    do {
      if ((((((*(int *)(*(longlong *)(lVar13 + uVar16 * 8) + 8) == 1) &&
             (plVar12 = *(longlong **)(*plVar17 + uVar16 * 8), (int)plVar12[0x28] == *param_4)) &&
            (*(int *)((longlong)plVar12 + 0x144) == param_4[1])) &&
           (((int)plVar12[0x29] == param_4[2] && (*(int *)((longlong)plVar12 + 0x14c) == param_4[3])
            ))) && (((float)param_4[4] == *(float *)(plVar12 + 0x2a) &&
                    ((*(char *)((longlong)plVar12 + 0x154) == (char)param_4[5] &&
                     (*(char *)((longlong)plVar12 + 0x157) == *(char *)((longlong)param_4 + 0x17))))
                    ))) &&
         ((*(char *)((longlong)plVar12 + 0x156) == *(char *)((longlong)param_4 + 0x16) &&
          ((int)plVar12[0x3d] == param_4[6])))) {
        if (plVar12 != (longlong *)0x0) {
          local_3d8 = (undefined ***)plVar12;
          (**(code **)(*plVar12 + 0x28))(plVar12);
        }
        local_3d8 = (undefined ***)*param_2;
        *param_2 = (longlong)plVar12;
        if (local_3d8 != (undefined ***)0x0) {
          (*(code *)(*local_3d8)[7])();
        }
        puVar14 = &DAT_180a6d643;
        if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
          puVar14 = *(undefined1 **)(param_3 + 8);
        }
        (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))((longlong *)(*param_2 + 0x10),puVar14);
        lVar3 = *param_2;
        iVar9 = param_4[1];
        *(short *)(lVar3 + 0x32c) = (short)*param_4;
        *(short *)(lVar3 + 0x32e) = (short)iVar9;
        *(short *)(lVar3 + 0x332) = (short)param_4[2];
        *(int *)(lVar3 + 0x324) = param_4[3];
        if (*(int *)(*param_2 + 0x388) == 0) {
          iVar9 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
          iVar10 = _Thrd_id();
          if (iVar10 == iVar9) {
            local_398 = *param_4;
            iStack_394 = param_4[1];
            iStack_390 = param_4[2];
            iStack_38c = param_4[3];
            local_388 = *(undefined8 *)(param_4 + 4);
            local_380 = param_4[6];
            gpu_device_create_depth_texture(DAT_180d91cf8,&local_398,*param_2);
          }
          else {
            local_3d8 = &local_208;
            local_208 = rglConstString<128>::vftable;
            local_200 = local_1f0;
            local_1f8 = 0;
            local_1f0[0] = 0;
            local_170 = 0x1e;
            local_168 = *param_4;
            iStack_164 = param_4[1];
            iStack_160 = param_4[2];
            iStack_15c = param_4[3];
            local_158 = *(undefined8 *)(param_4 + 4);
            local_150 = param_4[6];
            local_148 = *param_2;
            uVar11 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
            plVar12 = (longlong *)rgl_render_thread_task_ctor(uVar11,&local_208);
            local_3e8 = (undefined ***)plVar12;
            pppuVar8 = (undefined ***)&local_3c8;
            local_3c8 = plVar12;
            lVar3 = DAT_180d8dce8;
            if (plVar12 != (longlong *)0x0) {
              (**(code **)(*plVar12 + 0x28))(plVar12);
              lVar3 = DAT_180d8dce8;
              local_3d8 = (undefined ***)&local_3c8;
              (**(code **)(*plVar12 + 0x28))(plVar12);
              pppuVar8 = local_3d8;
            }
            local_3d8 = pppuVar8;
            dispatch_render_queue_task(lVar3,&local_3c8);
            if (plVar12 != (longlong *)0x0) {
              (**(code **)(*plVar12 + 0x38))(plVar12);
            }
            local_3e8 = &local_208;
            local_208 = rglString_base::vftable;
          }
        }
        else if (*(int *)(*param_2 + 0x388) == 2) {
          FUN_1802777c0(*param_2);
          local_3e8 = local_340;
          local_3d8 = (undefined ***)const_string128_init_from_string(local_340,param_3);
          *local_3d8 = rglString_base::vftable;
        }
        break;
      }
      uVar16 = (ulonglong)((int)uVar16 + 1);
      lVar13 = *plVar17;
    } while (uVar16 < (ulonglong)(*(longlong *)(lVar3 + 0x6e8) - lVar13 >> 3));
  }
  iVar9 = _Mtx_unlock(local_3a8);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  if (*param_2 == 0) {
    uVar2 = param_4[2];
    uVar11 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
    uVar15 = 5;
    if (uVar2 < 2) {
      uVar15 = 3;
    }
    plVar12 = (longlong *)FUN_180277160(uVar11,uVar15);
    if (plVar12 != (longlong *)0x0) {
      local_3b8 = (longlong **)plVar12;
      (**(code **)(*plVar12 + 0x28))(plVar12);
    }
    local_3b8 = (longlong **)*param_2;
    *param_2 = (longlong)plVar12;
    if (local_3b8 != (longlong **)0x0) {
      (*(code *)(*local_3b8)[7])();
    }
    iVar10 = param_4[1];
    iVar6 = param_4[2];
    iVar7 = param_4[3];
    uVar11 = *(undefined8 *)(param_4 + 4);
    iVar9 = param_4[6];
    lVar3 = *param_2;
    *(int *)(lVar3 + 0x140) = *param_4;
    *(int *)(lVar3 + 0x144) = iVar10;
    *(int *)(lVar3 + 0x148) = iVar6;
    *(int *)(lVar3 + 0x14c) = iVar7;
    *(undefined8 *)(lVar3 + 0x150) = uVar11;
    *(int *)(lVar3 + 0x158) = iVar9;
    lVar3 = *param_2;
    iVar9 = param_4[1];
    *(short *)(lVar3 + 0x32c) = (short)*param_4;
    *(short *)(lVar3 + 0x32e) = (short)iVar9;
    *(short *)(lVar3 + 0x332) = (short)param_4[2];
    *(int *)(lVar3 + 0x324) = param_4[3];
    *(int *)(*param_2 + 0x1e8) = param_4[6];
    puVar14 = &DAT_180a6d643;
    if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
      puVar14 = *(undefined1 **)(param_3 + 8);
    }
    (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))((longlong *)(*param_2 + 0x10),puVar14);
    iVar9 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
    iVar10 = _Thrd_id();
    if (iVar10 == iVar9) {
      local_378 = *param_4;
      iStack_374 = param_4[1];
      iStack_370 = param_4[2];
      iStack_36c = param_4[3];
      local_368 = *(undefined8 *)(param_4 + 4);
      local_360 = param_4[6];
      gpu_device_create_depth_texture(DAT_180d91cf8,&local_378,*param_2);
      local_3b0 = local_2a8;
      local_3e8 = (undefined ***)const_string128_init_from_string(local_2a8,param_3);
      *local_3e8 = rglString_base::vftable;
    }
    else {
      local_3e8 = &local_128;
      local_128 = rglConstString<128>::vftable;
      local_120 = local_110;
      local_118 = 0;
      local_110[0] = 0;
      local_90 = 0x1e;
      local_88 = *param_4;
      iStack_84 = param_4[1];
      iStack_80 = param_4[2];
      iStack_7c = param_4[3];
      local_78 = *(undefined8 *)(param_4 + 4);
      local_70 = param_4[6];
      local_68 = *param_2;
      uVar11 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
      plVar12 = (longlong *)rgl_render_thread_task_ctor(uVar11,&local_128);
      local_3e0 = plVar12;
      local_3b0 = (undefined ***)plVar12;
      lVar3 = DAT_180d8dce8;
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x28))(plVar12);
        lVar3 = DAT_180d8dce8;
        local_3e8 = (undefined ***)&local_3e0;
        (**(code **)(*plVar12 + 0x28))(plVar12);
      }
      local_3b8 = &local_3e0;
      puVar4 = *(undefined8 **)(*(longlong *)(lVar3 + 8) + 8);
      pcVar5 = *(code **)*puVar4;
      local_3e8 = (undefined ***)&local_3c0;
      local_3c0 = local_3e0;
      if (local_3e0 != (longlong *)0x0) {
        (**(code **)(*local_3e0 + 0x28))();
      }
      (*pcVar5)(puVar4,&local_3c0);
      if (local_3e0 != (longlong *)0x0) {
        (**(code **)(*local_3e0 + 0x38))();
      }
      if (plVar12 != (longlong *)0x0) {
        (**(code **)(*plVar12 + 0x38))(plVar12);
      }
      local_3b0 = &local_128;
      local_128 = rglString_base::vftable;
    }
    local_348 = lVar1;
    iVar9 = _Mtx_lock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    vector_push_back_pointer_addref(plVar17,param_2);
    iVar9 = _Mtx_unlock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
  }
  *(longlong *)(*param_2 + 0x340) = (longlong)*(int *)(DAT_180d91cf0 + 0x28c);
  return param_2;
}



/* data_texture_pool_acquire @ 0x1800bd5c0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

longlong *
data_texture_pool_acquire(undefined8 param_1,longlong *param_2,longlong param_3,int *param_4,char param_5)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  longlong *plVar7;
  longlong **pplVar8;
  longlong *plVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_2b8 [32];
  undefined4 local_298;
  longlong ***local_290;
  longlong local_288;
  longlong **local_280;
  longlong *local_278;
  longlong *local_270;
  longlong **local_268;
  longlong local_260;
  undefined1 *local_258;
  undefined ***local_250;
  undefined8 local_248;
  longlong *local_240;
  undefined1 local_238 [56];
  longlong *local_200 [7];
  undefined1 local_1c8 [160];
  longlong **local_128;
  undefined1 *local_120;
  undefined4 local_118;
  undefined1 local_110 [128];
  undefined4 local_90;
  longlong local_88;
  undefined8 local_80;
  longlong *local_68;
  ulonglong local_48;
  
  lVar3 = DAT_180d91db8;
  local_248 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_2b8;
  *param_2 = 0;
  local_298 = 1;
  local_260 = lVar3 + 0x950;
  local_288 = param_3;
  local_240 = param_2;
  iVar4 = _Mtx_lock();
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  lVar2 = local_288;
  if ((param_4[8] == 1) || (param_5 == '\0')) {
LAB_1800bd84e:
    if (*param_2 == 0) {
      uVar6 = crash_write_dump(DAT_180d9d9a8,0x3c0,0x10,3);
      plVar7 = (longlong *)FUN_180277160(uVar6,1);
      if (plVar7 != (longlong *)0x0) {
        local_270 = plVar7;
        (**(code **)(*plVar7 + 0x28))(plVar7);
      }
      local_270 = (longlong *)*param_2;
      *param_2 = (longlong)plVar7;
      if (local_270 != (longlong *)0x0) {
        (**(code **)(*local_270 + 0x38))();
      }
      texture_desc_copy(*param_2 + 0xd0,param_4);
      *(int *)(*param_2 + 0x1e8) = param_4[0xc];
      puVar11 = &DAT_180a6d643;
      if (*(undefined1 **)(local_288 + 8) != (undefined1 *)0x0) {
        puVar11 = *(undefined1 **)(local_288 + 8);
      }
      (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))((longlong *)(*param_2 + 0x10),puVar11);
      lVar2 = *param_2;
      iVar4 = param_4[1];
      *(short *)(lVar2 + 0x32c) = (short)*param_4;
      *(short *)(lVar2 + 0x32e) = (short)iVar4;
      *(short *)(lVar2 + 0x332) = (short)param_4[3];
      iVar4 = param_4[4];
      *(char *)(lVar2 + 0x335) = (char)iVar4;
      *(int *)(lVar2 + 0x35c) = iVar4;
      *(int *)(lVar2 + 0x324) = param_4[5];
      iVar4 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
      iVar5 = _Thrd_id();
      if (iVar5 == iVar4) {
        lVar2 = *param_2;
        local_268 = local_200;
        uVar6 = resource_obj_copy(local_200,param_4);
        gpu_device_create_data_texture(DAT_180d91cf8,uVar6,lVar2);
      }
      else {
        pplVar8 = (longlong **)crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        plVar7 = (longlong *)*param_2;
        local_258 = local_238;
        local_290 = (longlong ***)pplVar8;
        plVar9 = (longlong *)resource_obj_copy(local_238,param_4);
        local_270 = plVar9;
        concurrent_task_base_init(pplVar8);
        *pplVar8 = (longlong *)rglData_texture_creation_task::vftable;
        resource_obj_copy(pplVar8 + 0x19,plVar9);
        pplVar8[0x20] = plVar7;
        if ((longlong *)plVar9[5] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar9[5] + 0x38))();
        }
        local_268 = pplVar8;
        (*(code *)(*pplVar8)[5])(pplVar8);
        lVar2 = DAT_180d8dce8;
        local_290 = &local_280;
        local_280 = pplVar8;
        (*(code *)(*pplVar8)[5])(pplVar8);
        dispatch_render_queue_task(lVar2,&local_280);
        (*(code *)(*pplVar8)[7])(pplVar8);
      }
      if ((param_4[8] != 1) && (param_5 != '\0')) {
        vector_push_back_pointer_addref(lVar3 + 0x700,param_2);
      }
      goto LAB_1800bdbd6;
    }
  }
  else {
    plVar7 = *(longlong **)(lVar3 + 0x700);
    if (*param_2 == 0) {
      do {
        if (plVar7 == *(longlong **)(lVar3 + 0x708)) break;
        if ((((((*(int *)(*plVar7 + 8) == 1) &&
               (lVar1 = *plVar7, *(int *)(lVar1 + 0xd0) == *param_4)) &&
              (*(int *)(lVar1 + 0xd4) == param_4[1])) &&
             ((*(int *)(lVar1 + 0xd8) == param_4[2] && (*(int *)(lVar1 + 0xdc) == param_4[3])))) &&
            (((*(int *)(lVar1 + 0xe0) == param_4[4] &&
              ((*(int *)(lVar1 + 0xe4) == param_4[5] && (*(int *)(lVar1 + 0xe8) == param_4[6])))) &&
             (*(int *)(lVar1 + 0xec) == param_4[7])))) &&
           ((((*(int *)(lVar1 + 0xf0) == param_4[8] && (*(char *)(lVar1 + 0xf4) == (char)param_4[9])
              ) && (*(char *)(lVar1 + 0xf5) == *(char *)((longlong)param_4 + 0x25))) &&
            (((*(char *)(lVar1 + 0xf6) == *(char *)((longlong)param_4 + 0x26) &&
              (*(char *)(lVar1 + 0xf7) == *(char *)((longlong)param_4 + 0x27))) &&
             ((*(int *)(lVar1 + 0x100) == param_4[0xc] &&
              ((*(char *)(lVar1 + 0x104) == (char)param_4[0xd] &&
               (param_4[0xc] == *(int *)(lVar1 + 0x1e8))))))))))) {
          smart_ptr_assign_addref(param_2);
          puVar11 = *(undefined1 **)(lVar2 + 8);
          puVar10 = &DAT_180a6d643;
          if (puVar11 != (undefined1 *)0x0) {
            puVar10 = puVar11;
          }
          (**(code **)(*(longlong *)(*param_2 + 0x10) + 0x10))
                    ((longlong *)(*param_2 + 0x10),puVar10);
          lVar1 = *param_2;
          iVar4 = param_4[1];
          *(short *)(lVar1 + 0x32c) = (short)*param_4;
          *(short *)(lVar1 + 0x32e) = (short)iVar4;
          *(short *)(lVar1 + 0x332) = (short)param_4[3];
          iVar4 = param_4[4];
          *(char *)(lVar1 + 0x335) = (char)iVar4;
          *(int *)(lVar1 + 0x35c) = iVar4;
          *(int *)(lVar1 + 0x324) = param_4[5];
          FUN_1802777c0(*param_2);
          local_258 = local_1c8;
          local_290 = (longlong ***)const_string128_init_from_string(local_1c8,lVar2);
          *local_290 = (longlong **)rglString_base::vftable;
        }
        plVar7 = plVar7 + 1;
      } while (*param_2 == 0);
      goto LAB_1800bd84e;
    }
  }
  if (*(longlong *)(param_4 + 10) != 0) {
    local_290 = &local_128;
    local_128 = (longlong **)rglConstString<128>::vftable;
    local_120 = local_110;
    local_118 = 0;
    local_110[0] = 0;
    local_90 = 4;
    local_88 = *param_2;
    local_80 = 0;
    local_68 = *(longlong **)(param_4 + 10);
    if (*(code **)(*local_68 + 0x28) == refcount_atomic_inc) {
      LOCK();
      *(int *)(local_68 + 1) = (int)local_68[1] + 1;
      UNLOCK();
    }
    else {
      (**(code **)(*local_68 + 0x28))();
    }
    uVar6 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
    plVar7 = (longlong *)rgl_render_thread_task_ctor(uVar6,&local_128);
    local_250 = (undefined ***)plVar7;
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x28))(plVar7);
    }
    iVar4 = *(int *)(*(longlong *)(*(longlong *)(DAT_180d8dce8 + 8) + 8) + 0x48);
    iVar5 = _Thrd_id();
    lVar3 = DAT_180d8dce8;
    if (iVar5 == iVar4) {
      if ((undefined **)*plVar7 == rglRender_thread_task::vftable) {
        render_thread_handle_message(plVar7 + 5);
      }
      else {
        (*(code *)((undefined **)*plVar7)[0xd])(plVar7);
      }
      if ((undefined **)*plVar7 == rglRender_thread_task::vftable) {
        LOCK();
        *(undefined1 *)(plVar7 + 3) = 1;
        UNLOCK();
      }
      else {
        (*(code *)((undefined **)*plVar7)[0xf])(plVar7);
      }
    }
    else {
      local_268 = &local_278;
      local_278 = plVar7;
      if (plVar7 != (longlong *)0x0) {
        (**(code **)(*plVar7 + 0x28))(plVar7);
      }
      dispatch_render_queue_task(lVar3,&local_278);
    }
    if (plVar7 != (longlong *)0x0) {
      (**(code **)(*plVar7 + 0x38))(plVar7);
    }
    local_250 = (undefined ***)&local_128;
    local_128 = (longlong **)rglString_base::vftable;
  }
LAB_1800bdbd6:
  iVar4 = _Mtx_unlock(local_260);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return param_2;
}



/* texture_pool_remove_by_name @ 0x1800bdc30 */

ulonglong texture_pool_remove_by_name(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  byte *pbVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  byte *pbVar11;
  ulonglong uVar12;
  ulonglong extraout_RAX;
  int iVar13;
  longlong lVar14;
  longlong lVar15;
  
  lVar9 = DAT_180d91db8;
  lVar1 = DAT_180d91db8 + 0x9f0;
  iVar10 = _Mtx_lock(lVar1);
  if (iVar10 != 0) {
    std::_Throw_C_error(iVar10);
  }
  iVar10 = 0;
  plVar2 = (longlong *)(lVar9 + 0x720);
  lVar15 = *plVar2;
  if (*(longlong *)(lVar9 + 0x728) - lVar15 >> 3 != 0) {
    lVar14 = 0;
    do {
      plVar6 = *(longlong **)(lVar14 + lVar15);
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x28))(plVar6);
      }
      iVar5 = *(int *)(param_2 + 0x10);
      iVar13 = (int)plVar6[0x74];
      if (iVar5 == iVar13) {
        if (iVar5 != 0) {
          pbVar11 = *(byte **)(param_2 + 8);
          lVar15 = plVar6[0x73] - (longlong)pbVar11;
          do {
            pbVar3 = pbVar11 + lVar15;
            iVar13 = (uint)*pbVar11 - (uint)*pbVar3;
            if (iVar13 != 0) break;
            pbVar11 = pbVar11 + 1;
          } while (*pbVar3 != 0);
        }
LAB_1800bdcfd:
        if (iVar13 == 0) {
          lVar15 = *plVar2;
          uVar12 = *(longlong *)(lVar9 + 0x728) - lVar15 >> 3;
          if (1 < uVar12) {
            plVar4 = (longlong *)(lVar15 + (longlong)iVar10 * 8);
            plVar7 = *(longlong **)(lVar15 + -8 + uVar12 * 8);
            if (plVar7 != (longlong *)0x0) {
              (**(code **)(*plVar7 + 0x28))(plVar7);
            }
            plVar8 = (longlong *)*plVar4;
            *plVar4 = (longlong)plVar7;
            if (plVar8 != (longlong *)0x0) {
              (**(code **)(*plVar8 + 0x38))();
            }
          }
          vector_resize_pointers(plVar2,(*(longlong *)(lVar9 + 0x728) - *plVar2 >> 3) + -1);
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(*plVar6 + 0x38))(plVar6);
          }
          break;
        }
      }
      else if (iVar5 == 0) goto LAB_1800bdcfd;
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x38))(plVar6);
      }
      iVar10 = iVar10 + 1;
      lVar14 = lVar14 + 8;
      lVar15 = *plVar2;
    } while ((ulonglong)(longlong)iVar10 < (ulonglong)(*(longlong *)(lVar9 + 0x728) - lVar15 >> 3));
  }
  uVar12 = _Mtx_unlock(lVar1);
  if ((int)uVar12 != 0) {
    std::_Throw_C_error((int)uVar12);
    uVar12 = extraout_RAX;
  }
  return uVar12 & 0xffffffffffffff00;
}



