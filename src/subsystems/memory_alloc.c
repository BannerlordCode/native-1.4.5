/* Subsystem: memory_alloc — grouped by name-prefix + call-graph affinity. */

/* refcounted_release @ 0x180047830 */

void refcounted_release(longlong *param_1)

{
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}



/* free_if_nonnull @ 0x180048600 */

void free_if_nonnull(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* FUN_18004acd0 @ 0x18004acd0 */

void FUN_18004acd0(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* engine_allocator_free @ 0x18004b180 */

void engine_allocator_free(ulonglong *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  puVar2 = (undefined8 *)*param_1;
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  uVar4 = (ulonglong)puVar2 & 0xffffffffffc00000;
  if (uVar4 != 0) {
    lVar3 = uVar4 + 0x80 + ((longlong)puVar2 - uVar4 >> 0x10) * 0x50;
    lVar3 = lVar3 - (ulonglong)*(uint *)(lVar3 + 4);
    if ((Self == *(void **)(uVar4 + 0x70)) && (*(char *)(lVar3 + 0xe) == '\0')) {
      *puVar2 = *(undefined8 *)(lVar3 + 0x20);
      *(undefined8 **)(lVar3 + 0x20) = puVar2;
      piVar1 = (int *)(lVar3 + 0x18);
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        FUN_180749fb0();
        return;
      }
    }
    else {
      FUN_18074b1f0(uVar4,CONCAT71((int7)((ulonglong)Self >> 8),Self == *(void **)(uVar4 + 0x70)),
                    puVar2,uVar4,0xfffffffffffffffe);
    }
  }
  return;
}



/* ptr_holder_init_null @ 0x18004dcb0 */

undefined8 * ptr_holder_init_null(undefined8 *param_1)

{
  *param_1 = 0;
  return param_1;
}



/* smart_ptr_triple_destroy @ 0x18004dcc0 */

void smart_ptr_triple_destroy(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x30) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x28) + 0x38))();
  }
  if (*(longlong **)(param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x20) + 0x38))();
  }
  return;
}



/* release_member_buffer @ 0x18004e7b0 */

void release_member_buffer(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* FUN_18004e7e0 @ 0x18004e7e0 */

void FUN_18004e7e0(void)

{
  array_delete_all_and_free();
  return;
}



/* refcounted_buffer_release @ 0x18004efd0 */

void refcounted_buffer_release(longlong param_1)

{
  hashtable_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}



/* smart_ptr_destroy @ 0x18004f010 */

void smart_ptr_destroy(longlong *param_1)

{
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}



/* FUN_18004f040 @ 0x18004f040 */

void FUN_18004f040(longlong param_1)

{
  hashtable_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}



/* ftl_object_deallocate @ 0x18004f080 */

undefined8 * ftl_object_deallocate(undefined8 *param_1,ulonglong param_2)

{
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* ftl_object_destruct @ 0x18004f0f0 */

void ftl_object_destruct(undefined8 *param_1)

{
  if (param_1[2] != 0) {
    FUN_18074b280();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}



/* FUN_180054550 @ 0x180054550 */

void FUN_180054550(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x218) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* scalar_deleting_destructor @ 0x18005a8e0 */

void * scalar_deleting_destructor(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* memory_pool_clear_thunk @ 0x18005af80 */

void memory_pool_clear_thunk(void)

{
  memory_pool_clear();
  return;
}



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



/* call_held_object_release @ 0x18005cd20 */

void call_held_object_release(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x10) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x38))();
  }
  return;
}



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



/* refcounted_object_init @ 0x18005ddf0 */

void refcounted_object_init(undefined8 *param_1)

{
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}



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



/* free_member_buffer @ 0x18005e780 */

void free_member_buffer(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x18) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* memory_block_deleting_destructor @ 0x18005e920 */

void * memory_block_deleting_destructor(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* allocate_aligned_32 @ 0x18006e440 */

void allocate_aligned_32(ulonglong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  
  if (param_1 < 0x1000) {
    if (param_1 != 0) {
      FUN_1809dc4f8();
      return;
    }
    return;
  }
  uVar2 = param_1 + 0x27;
  if (uVar2 <= param_1) {
    uVar2 = 0xffffffffffffffff;
  }
  lVar1 = FUN_1809dc4f8(uVar2);
  if (lVar1 != 0) {
    *(longlong *)((lVar1 + 0x27U & 0xffffffffffffffe0) - 8) = lVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  _invalid_parameter_noinfo_noreturn();
}



/* object_destructor_forward @ 0x1800713b0 */

void * object_destructor_forward(void *param_1,ulonglong param_2)

{
  sound_manager_destructor();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* freelist_allocator_best_fit_alloc @ 0x1800755c0 */

longlong * freelist_allocator_best_fit_alloc(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong *plVar5;
  
  plVar5 = *(longlong **)(param_1 + 0x318);
  uVar4 = param_2 + 0xfU & 0xfffffffffffffff0;
  plVar3 = (longlong *)0x0;
  plVar2 = (longlong *)plVar5[3];
  if (plVar2 != (longlong *)0x0) {
    do {
      if ((((char)plVar2[4] == '\0') && (uVar4 <= (ulonglong)plVar2[1])) &&
         ((plVar3 == (longlong *)0x0 || ((ulonglong)plVar2[1] < (ulonglong)plVar3[1])))) {
        plVar3 = plVar2;
      }
      plVar2 = (longlong *)plVar2[2];
    } while (plVar2 != (longlong *)0x0);
    if (plVar3 != (longlong *)0x0) {
      if (uVar4 < (ulonglong)plVar3[1]) {
        plVar2 = (longlong *)node_pool_alloc(plVar5 + 4);
        *(undefined1 *)(plVar2 + 4) = 0;
        *plVar2 = *plVar3 + uVar4;
        plVar2[1] = plVar3[1] - uVar4;
        lVar1 = plVar3[2];
        plVar2[2] = lVar1;
        if (lVar1 != 0) {
          *(longlong **)(lVar1 + 0x18) = plVar2;
        }
        plVar3[2] = (longlong)plVar2;
        plVar2[3] = (longlong)plVar3;
        plVar3[1] = uVar4;
      }
      *(undefined1 *)(plVar3 + 4) = 1;
      *plVar5 = *plVar5 + uVar4;
      plVar5[2] = plVar5[2] - uVar4;
      return plVar3;
    }
  }
  return (longlong *)0x0;
}



/* node_pool_alloc @ 0x180075dd0 */

undefined8 * node_pool_alloc(longlong param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  
  puVar2 = *(undefined8 **)(param_1 + 0x140008);
  if (puVar2 == (undefined8 *)0x0) {
    uVar1 = *(ulonglong *)(param_1 + 0x140000);
    if (0x7fff < uVar1) {
      return (undefined8 *)0x0;
    }
    *(ulonglong *)(param_1 + 0x140000) = uVar1 + 1;
    puVar2 = (undefined8 *)(param_1 + uVar1 * 0x28);
  }
  else {
    *(undefined8 *)(param_1 + 0x140008) = *puVar2;
    *puVar2 = 0;
  }
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  return puVar2;
}



/* object_destructor_delete @ 0x180076af0 */

void object_destructor_delete(undefined8 *param_1)

{
  longlong lVar1;
  
  if (param_1 != (undefined8 *)0x0) {
    lVar1 = __RTCastToVoid();
    (**(code **)*param_1)(param_1,0);
    if (lVar1 != 0) {
      FUN_18074b280(lVar1);
    }
  }
  return;
}



/* refcounted_destroy_deferred_wait @ 0x180088b70 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void refcounted_destroy_deferred_wait(longlong *param_1)

{
  longlong lVar1;
  undefined ****ppppuVar2;
  undefined ***pppuVar3;
  undefined8 uVar4;
  undefined ***pppuVar5;
  longlong *plVar6;
  undefined1 auStack_248 [32];
  undefined ****local_228;
  undefined ***local_220;
  longlong *local_218;
  undefined8 local_210;
  undefined ***local_208;
  longlong *local_200;
  undefined **local_1f8;
  undefined1 *local_1f0;
  undefined4 local_1e8;
  undefined1 local_1e0 [128];
  undefined4 local_160;
  longlong local_158;
  undefined **local_118;
  undefined1 *local_110;
  undefined4 local_108;
  undefined1 local_100 [128];
  undefined4 local_80;
  longlong local_78;
  ulonglong local_38;
  
  local_210 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_248;
  LOCK();
  plVar6 = param_1 + 2;
  lVar1 = *plVar6;
  *(int *)plVar6 = (int)*plVar6 + -1;
  UNLOCK();
  if ((int)lVar1 == 1) {
    while ((*(char *)((longlong)param_1 + 0x15) == '\x01' ||
           (*(char *)((longlong)param_1 + 0x15) == '\x02'))) {
      Sleep(0);
    }
    lVar1 = *param_1;
    if (lVar1 != 0) {
      if ((*(uint *)(*(longlong *)(lVar1 + 0x20) + 0x100) >> 6 & 1) != 0) {
        return;
      }
      LOCK();
      *(int *)(lVar1 + 0x14) = *(int *)(lVar1 + 0x14) + 1;
      UNLOCK();
      if (DAT_180d8dce8 != 0) {
        local_220 = &local_1f8;
        local_1f8 = rglConstString<128>::vftable;
        local_1f0 = local_1e0;
        local_1e8 = 0;
        local_1e0[0] = 0;
        local_160 = 0x25;
        local_158 = lVar1;
        uVar4 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        pppuVar5 = (undefined ***)rgl_render_thread_task_ctor(uVar4,&local_1f8);
        local_228 = &local_220;
        ppppuVar2 = &local_220;
        pppuVar3 = pppuVar5;
        local_208 = pppuVar5;
        lVar1 = DAT_180d8dce8;
        if (pppuVar5 != (undefined ***)0x0) {
          (*(code *)(*pppuVar5)[5])(pppuVar5);
          lVar1 = DAT_180d8dce8;
          local_220 = pppuVar5;
          (*(code *)(*pppuVar5)[5])(pppuVar5);
          ppppuVar2 = local_228;
          pppuVar3 = local_220;
        }
        local_220 = pppuVar3;
        local_228 = ppppuVar2;
        dispatch_render_queue_task(lVar1,&local_220);
        if (pppuVar5 != (undefined ***)0x0) {
          (*(code *)(*pppuVar5)[7])(pppuVar5);
        }
        local_1f8 = rglString_base::vftable;
      }
      local_78 = param_1[1];
      LOCK();
      *(int *)(local_78 + 0x10) = *(int *)(local_78 + 0x10) + 1;
      UNLOCK();
      if (DAT_180d8dce8 != 0) {
        local_228 = (undefined ****)&local_118;
        local_118 = rglConstString<128>::vftable;
        local_110 = local_100;
        local_108 = 0;
        local_100[0] = 0;
        local_80 = 0x27;
        uVar4 = crash_write_dump(DAT_180d9d9a8,0x108,8,3);
        plVar6 = (longlong *)rgl_render_thread_task_ctor(uVar4,&local_118);
        ppppuVar2 = (undefined ****)&local_218;
        local_218 = plVar6;
        local_200 = plVar6;
        lVar1 = DAT_180d8dce8;
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x28))(plVar6);
          lVar1 = DAT_180d8dce8;
          local_228 = (undefined ****)&local_218;
          (**(code **)(*plVar6 + 0x28))(plVar6);
          ppppuVar2 = local_228;
        }
        local_228 = ppppuVar2;
        dispatch_render_queue_task(lVar1,&local_218);
        if (plVar6 != (longlong *)0x0) {
          (**(code **)(*plVar6 + 0x38))(plVar6);
        }
      }
    }
    LOCK();
    *(undefined1 *)((longlong)param_1 + 0x15) = 0;
    UNLOCK();
  }
  return;
}



/* refcounted_ptr_assign @ 0x180089350 */

longlong * refcounted_ptr_assign(longlong *param_1,longlong *param_2)

{
  longlong *plVar1;
  
  param_2 = (longlong *)*param_2;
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



/* object_ptr_delete_null @ 0x180089770 */

void object_ptr_delete_null(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}



/* memory_pool_acquire_uchar @ 0x18008b820 */

longlong * memory_pool_acquire_uchar(longlong param_1,longlong *param_2)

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
    *plVar3 = (longlong)rglMemory_block<unsigned_char>::vftable;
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
    *plVar3 = (longlong)rglMemory_block<unsigned_char>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}



/* memory_pool_acquire_uint @ 0x18008bb00 */

longlong * memory_pool_acquire_uint(longlong param_1,longlong *param_2)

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
    *plVar3 = (longlong)rglMemory_block<unsigned_int>::vftable;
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
    *plVar3 = (longlong)rglMemory_block<unsigned_int>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}



/* memory_pool_acquire_ushort @ 0x18008bc80 */

longlong * memory_pool_acquire_ushort(longlong param_1,longlong *param_2)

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
    *plVar3 = (longlong)rglMemory_block<unsigned_short>::vftable;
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
    *plVar3 = (longlong)rglMemory_block<unsigned_short>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}



/* memory_pool_acquire_cloth_constraint @ 0x18008be00 */

longlong * memory_pool_acquire_cloth_constraint(longlong param_1,longlong *param_2)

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
    *plVar3 = (longlong)rglMemory_block<rglCloth_simulation_cooked_data::Constraint_set>::vftable;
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
    *plVar3 = (longlong)rglMemory_block<rglCloth_simulation_cooked_data::Constraint_set>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}



/* scoped_ptr_reset @ 0x18008c6d0 */

void scoped_ptr_reset(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* memory_block_uint_dtor @ 0x18008ced0 */

undefined8 * memory_block_uint_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<unsigned_int>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* memory_block_ushort_dtor @ 0x18008cf20 */

undefined8 * memory_block_ushort_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<unsigned_short>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* memory_block_uchar_dtor @ 0x18008cf70 */

undefined8 * memory_block_uchar_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<unsigned_char>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* release_refcounted_member_array @ 0x18008cfc0 */

void release_refcounted_member_array(longlong *param_1)

{
  if ((longlong *)param_1[0xc] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xc] + 0x38))();
  }
  if ((longlong *)param_1[0xb] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[0xb] + 0x38))();
  }
  if ((longlong *)param_1[10] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[10] + 0x38))();
  }
  if ((longlong *)param_1[9] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[9] + 0x38))();
  }
  if ((longlong *)param_1[8] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[8] + 0x38))();
  }
  if ((longlong *)param_1[7] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[7] + 0x38))();
  }
  if ((longlong *)param_1[6] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[6] + 0x38))();
  }
  if ((longlong *)param_1[5] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[5] + 0x38))();
  }
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  if ((longlong *)param_1[3] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[3] + 0x38))();
  }
  if ((longlong *)param_1[2] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[2] + 0x38))();
  }
  if ((longlong *)param_1[1] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[1] + 0x38))();
  }
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return;
}



/* smart_ptr_get @ 0x18008d0b0 */

undefined8 smart_ptr_get(undefined8 *param_1)

{
  return *param_1;
}



/* ftlobject_with_ref_dtor @ 0x18008d280 */

undefined8 * ftlobject_with_ref_dtor(undefined8 *param_1,ulonglong param_2)

{
  if ((longlong *)param_1[4] != (longlong *)0x0) {
    (**(code **)(*(longlong *)param_1[4] + 0x38))();
  }
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* refcounted_addref @ 0x18008d710 */

void refcounted_addref(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018008d713. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))();
  return;
}



/* refcount_atomic_inc @ 0x18008d720 */

void refcount_atomic_inc(longlong param_1)

{
  LOCK();
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  UNLOCK();
  return;
}



/* refcounted_release_set_freed @ 0x18008d730 */

void refcounted_release_set_freed(longlong *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x38))();
  if (iVar1 == 0) {
    LOCK();
    *(undefined1 *)(param_1 + 2) = 1;
    UNLOCK();
  }
  return;
}



/* resource_mark_freed @ 0x18008d760 */

void resource_mark_freed(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_18071e990();
  if (iVar1 == 0) {
    LOCK();
    *(undefined1 *)(param_1 + 0x10) = 1;
    UNLOCK();
  }
  return;
}



/* intrusive_ptr_copy_assign @ 0x18008d820 */

longlong * intrusive_ptr_copy_assign(longlong *param_1,longlong *param_2)

{
  param_2 = (longlong *)*param_2;
  *param_1 = (longlong)param_2;
  if (param_2 != (longlong *)0x0) {
    (**(code **)(*param_2 + 0x28))();
  }
  return param_1;
}



/* guid_pair_release @ 0x18008f730 */

void guid_pair_release(longlong *param_1)

{
  if (*param_1 != 0) {
    refcounted_destroy_deferred_wait();
  }
  return;
}



/* memory_free @ 0x180097090 */

void memory_free(undefined8 param_1,void *param_2)

{
  free(param_2);
  return;
}



/* buffer_stream_write @ 0x180098410 */

void buffer_stream_write(longlong *param_1,undefined8 param_2,longlong *param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong lVar3;
  
  lVar3 = param_1[1];
  puVar1 = (undefined8 *)*param_3;
  uVar2 = puVar1[6];
  if ((ulonglong)((param_1[2] - lVar3) + *param_1) <= uVar2) {
    rgl_buffer_allocate(param_1,(lVar3 - *param_1) + uVar2);
    lVar3 = param_1[1];
  }
  param_1[1] = lVar3 + uVar2;
                    /* WARNING: Could not recover jumptable at 0x00018009847a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)puVar1[4])(param_1,*puVar1,*(undefined4 *)(puVar1 + 5),puVar1 + 1);
  return;
}



/* free_optional_ptr @ 0x1800b8980 */

void free_optional_ptr(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* resource_handle_release @ 0x1800b8d70 */

void resource_handle_release(longlong *param_1)

{
  if (*(char *)((longlong)param_1 + 0x11) == '\0') {
    if (((char)param_1[2] == '\0') && (*param_1 != 0)) {
      FUN_18074b280();
    }
    *param_1 = 0;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
  }
  return;
}



/* free_owned_pointer @ 0x1800bcec0 */

void free_owned_pointer(longlong *param_1)

{
  if (*param_1 != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* smart_ptr_release @ 0x1800c7600 */

void smart_ptr_release(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  if (plVar1 != (longlong *)0x0) {
    if (((char)plVar1[3] == '\0') && (*plVar1 != 0)) {
      FUN_18074b280();
      *plVar1 = 0;
      plVar1[2] = 0;
      plVar1[1] = 0;
    }
    FUN_18074b280(plVar1);
    *param_1 = 0;
    return;
  }
  *param_1 = 0;
  return;
}



/* memory_block_dtor @ 0x1800cbba0 */

undefined8 * memory_block_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglMemory_block<int>::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* memory_block_pool_acquire @ 0x1800cbfe0 */

longlong * memory_block_pool_acquire(longlong param_1,longlong *param_2)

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
    *plVar3 = (longlong)rglMemory_block<int>::vftable;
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
    *plVar3 = (longlong)rglMemory_block<int>::vftable;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    *param_2 = (longlong)plVar3;
  }
  iVar2 = _Mtx_unlock(param_1 + 0x50);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return param_2;
}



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



/* clear_buffers_reset_thunk @ 0x1800fcc70 */

void clear_buffers_reset_thunk(void)

{
  clear_buffers_reset();
  return;
}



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



/* refcounted_ptr_dtor @ 0x1800fdf60 */

void refcounted_ptr_dtor(longlong param_1)

{
  if (*(longlong **)(param_1 + 8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 8) + 0x38))();
  }
  return;
}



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



/* refcounted_array_release @ 0x180107d90 */

void refcounted_array_release(longlong param_1)

{
  release_refcounted_member_array(param_1 + 8);
  return;
}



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



/* array_destroy_wrapper @ 0x1801085a0 */

void array_destroy_wrapper(void)

{
  vector_destroy_and_free();
  return;
}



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



/* get_managed_resource_ref @ 0x180108d90 */

longlong * get_managed_resource_ref(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x18);
  *param_2 = (longlong)plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))();
  }
  return param_2;
}



/* release_resource_pair @ 0x1801092e0 */

void release_resource_pair(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x340) != 0) {
    FUN_18074b280();
  }
  if (*(longlong *)(param_1 + 800) != 0) {
    FUN_18074b280();
    return;
  }
  return;
}



/* pool_destructor @ 0x18011fb10 */

void pool_destructor(void)

{
  pool_release_all_entries();
  return;
}



/* pool_grow @ 0x18011fb30 */

void pool_grow(void)

{
  longlong lVar1;
  int iVar2;
  void *_Dst;
  void *pvVar3;
  void *_Src;
  int iVar4;
  int iVar5;
  size_t _Size;
  undefined8 in_R9;
  undefined8 uVar6;
  int local_40 [2];
  longlong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  lVar1 = DAT_180d95e20;
  uVar6 = 0xfffffffffffffffe;
  iVar5 = 1;
  iVar4 = 0;
  do {
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 3;
    local_40[0] = iVar5;
    if (*(ulonglong *)(lVar1 + 0xa8) < *(ulonglong *)(lVar1 + 0xb0)) {
      *(ulonglong *)(lVar1 + 0xa8) = *(ulonglong *)(lVar1 + 0xa8) + 0x28;
      pool_entry_copy_construct();
    }
    else {
      pool_entry_vector_push_back(lVar1 + 0xa0,local_40);
    }
    iVar2 = iVar5 * 2;
    if (iVar4 == 0x1f) {
      iVar2 = iVar5;
    }
    iVar5 = iVar2;
    if (local_38 != 0) {
      FUN_18074b280();
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x20);
  if ((ulonglong)(*(longlong *)(lVar1 + 0xd0) - *(longlong *)(lVar1 + 0xc0) >> 3) < 0x1000) {
    _Dst = (void *)crash_write_memory_dump_core(DAT_180d9d9a8,0x8000,*(undefined1 *)(lVar1 + 0xd8),in_R9,uVar6);
    _Src = *(void **)(lVar1 + 0xc0);
    pvVar3 = _Dst;
    if (_Src != *(void **)(lVar1 + 200)) {
      _Size = (longlong)*(void **)(lVar1 + 200) - (longlong)_Src;
      pvVar3 = memmove(_Dst,_Src,_Size);
      _Src = *(void **)(lVar1 + 0xc0);
      pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 3) * 8);
    }
    if (_Src != (void *)0x0) {
      FUN_18074b280();
    }
    *(void **)(lVar1 + 0xc0) = _Dst;
    *(void **)(lVar1 + 200) = pvVar3;
    *(longlong *)(lVar1 + 0xd0) = (longlong)_Dst + 0x8000;
  }
  return;
}



/* pool_object_release @ 0x18011fca0 */

int pool_object_release(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong *_Dst;
  void *pvVar5;
  longlong *plVar6;
  longlong *_Src;
  longlong *plVar7;
  undefined8 uVar8;
  
  uVar8 = 0xfffffffffffffffe;
  LOCK();
  piVar1 = (int *)(param_1 + 8);
  iVar3 = *piVar1;
  *piVar1 = *piVar1 + -1;
  lVar2 = DAT_180d95e20;
  UNLOCK();
  if (iVar3 + -1 != 0) {
    return iVar3 + -1;
  }
  _Dst = (longlong *)0x0;
  if (*(char *)(param_1 + 0x20) == '\0') {
    if (*(longlong *)(param_1 + 0x10) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  iVar3 = _Mtx_lock(lVar2 + 0x50);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  plVar7 = *(longlong **)(lVar2 + 200);
  if (plVar7 < *(longlong **)(lVar2 + 0xd0)) {
    *(longlong **)(lVar2 + 200) = plVar7 + 1;
    *plVar7 = param_1;
    goto LAB_18011fddf;
  }
  _Src = *(longlong **)(lVar2 + 0xc0);
  lVar4 = (longlong)plVar7 - (longlong)_Src >> 3;
  if (lVar4 == 0) {
    lVar4 = 1;
LAB_18011fd61:
    _Dst = (longlong *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,*(undefined1 *)(lVar2 + 0xd8),param_4,uVar8);
    plVar7 = *(longlong **)(lVar2 + 200);
    _Src = *(longlong **)(lVar2 + 0xc0);
  }
  else {
    lVar4 = lVar4 * 2;
    if (lVar4 != 0) goto LAB_18011fd61;
  }
  plVar6 = _Dst;
  if (_Src != plVar7) {
    pvVar5 = memmove(_Dst,_Src,(longlong)plVar7 - (longlong)_Src);
    plVar6 = (longlong *)((longlong)pvVar5 + ((longlong)plVar7 - (longlong)_Src >> 3) * 8);
  }
  *plVar6 = param_1;
  if (*(longlong *)(lVar2 + 0xc0) != 0) {
    FUN_18074b280();
  }
  *(longlong **)(lVar2 + 0xc0) = _Dst;
  *(longlong **)(lVar2 + 200) = plVar6 + 1;
  *(longlong **)(lVar2 + 0xd0) = _Dst + lVar4;
LAB_18011fddf:
  iVar3 = _Mtx_unlock(lVar2 + 0x50);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return 0;
}



/* pool_release_all_entries @ 0x18011fe10 */

void pool_release_all_entries(longlong *param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = param_1[1];
  for (lVar2 = *param_1; lVar2 != lVar1; lVar2 = lVar2 + 0x28) {
    if (*(longlong *)(lVar2 + 8) != 0) {
      FUN_18074b280();
    }
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* pool_entry_copy_construct @ 0x18011fe80 */

undefined4 *
pool_entry_copy_construct(undefined4 *param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  uint uVar1;
  void *_Src;
  longlong lVar2;
  void *pvVar3;
  longlong lVar4;
  size_t _Size;
  
  *param_1 = *param_2;
  lVar4 = *(longlong *)(param_2 + 4) - *(longlong *)(param_2 + 2) >> 3;
  uVar1 = param_2[8];
  param_1[8] = uVar1;
  if (lVar4 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,lVar4 * 8,uVar1 & 0xff,param_4,0xfffffffffffffffe);
  }
  *(longlong *)(param_1 + 2) = lVar2;
  *(longlong *)(param_1 + 4) = lVar2;
  *(longlong *)(param_1 + 6) = lVar2 + lVar4 * 8;
  pvVar3 = *(void **)(param_1 + 2);
  _Src = *(void **)(param_2 + 2);
  if (_Src != *(void **)(param_2 + 4)) {
    _Size = (longlong)*(void **)(param_2 + 4) - (longlong)_Src;
    pvVar3 = memmove(pvVar3,_Src,_Size);
    pvVar3 = (void *)((longlong)pvVar3 + ((longlong)_Size >> 3) * 8);
  }
  *(void **)(param_1 + 4) = pvVar3;
  return param_1;
}



/* pool_entry_vector_push_back @ 0x18011ff30 */

void pool_entry_vector_push_back(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 *puVar10;
  longlong lVar11;
  
  puVar10 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
  lVar11 = ((longlong)puVar10 - (longlong)puVar5) / 0x28;
  puVar4 = (undefined4 *)0x0;
  if (lVar11 == 0) {
    lVar11 = 1;
  }
  else {
    lVar11 = lVar11 * 2;
    if (lVar11 == 0) goto LAB_18011ffb3;
  }
  puVar4 = (undefined4 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar11 * 0x28,(char)param_1[3],param_4,0xfffffffffffffffe);
  puVar10 = (undefined4 *)param_1[1];
  puVar5 = (undefined4 *)*param_1;
LAB_18011ffb3:
  puVar7 = puVar4;
  if (puVar5 != puVar10) {
    lVar9 = (longlong)puVar4 - (longlong)puVar5;
    puVar5 = puVar5 + 8;
    do {
      *puVar7 = puVar5[-8];
      puVar6 = (undefined8 *)((longlong)puVar5 + lVar9 + -0x18);
      *puVar6 = 0;
      *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5) = 0;
      *(undefined8 *)(lVar9 + -8 + (longlong)puVar5) = 0;
      *(undefined4 *)(lVar9 + (longlong)puVar5) = *puVar5;
      uVar3 = *puVar6;
      *puVar6 = *(undefined8 *)(puVar5 + -6);
      *(undefined8 *)(puVar5 + -6) = uVar3;
      uVar3 = *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5);
      *(undefined8 *)(lVar9 + -0x10 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -4);
      *(undefined8 *)(puVar5 + -4) = uVar3;
      uVar3 = *(undefined8 *)(lVar9 + -8 + (longlong)puVar5);
      *(undefined8 *)(lVar9 + -8 + (longlong)puVar5) = *(undefined8 *)(puVar5 + -2);
      *(undefined8 *)(puVar5 + -2) = uVar3;
      uVar2 = *(undefined4 *)(lVar9 + (longlong)puVar5);
      *(undefined4 *)(lVar9 + (longlong)puVar5) = *puVar5;
      *puVar5 = uVar2;
      puVar7 = puVar7 + 10;
      puVar1 = puVar5 + 2;
      puVar5 = puVar5 + 10;
    } while (puVar1 != puVar10);
  }
  pool_entry_copy_construct(puVar7,param_2);
  lVar9 = param_1[1];
  lVar8 = *param_1;
  if (lVar8 != lVar9) {
    do {
      if (*(longlong *)(lVar8 + 8) != 0) {
        FUN_18074b280();
      }
      lVar8 = lVar8 + 0x28;
    } while (lVar8 != lVar9);
    lVar8 = *param_1;
  }
  if (lVar8 != 0) {
    FUN_18074b280(lVar8);
  }
  *param_1 = (longlong)puVar4;
  param_1[1] = (longlong)(puVar7 + 10);
  param_1[2] = (longlong)(puVar4 + lVar11 * 10);
  return;
}



/* array2_destructor @ 0x180142660 */

void array2_destructor(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,0x10,2,vector_element_dtor);
  return;
}



/* dtor_free_member_1530 @ 0x180142f80 */

void dtor_free_member_1530(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x1530);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  return;
}



/* dtor_free_members_e0_c8 @ 0x180142fd0 */

void dtor_free_members_e0_c8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0xe0);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  lVar1 = *(longlong *)(param_1 + 200);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}



/* dtor_free_member_8 @ 0x180143050 */

void dtor_free_member_8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  return;
}



/* dtor_free_members_30_20_10 @ 0x180143090 */

void dtor_free_members_30_20_10(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  lVar1 = *(longlong *)(param_1 + 0x30);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,0xfffffffffffffffe);
  }
  lVar1 = *(longlong *)(param_1 + 0x20);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  lVar1 = *(longlong *)(param_1 + 0x10);
  if (lVar1 != 0) {
    if (DAT_180d95e30 != 0) {
      *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
    }
    pool_allocator_free(lVar1,DAT_180d95e38,param_3,param_4,uVar2);
  }
  return;
}



/* mem_alloc @ 0x180143300 */

void mem_alloc(undefined8 param_1)

{
  crash_write_memory_dump_core(DAT_180d9d9a8,param_1,3);
  return;
}



/* pool_alloc_refcounted @ 0x180147110 */

void pool_alloc_refcounted(undefined8 param_1)

{
  if (DAT_180d95e30 != 0) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + 1;
  }
  mem_alloc(param_1,DAT_180d95e38);
  return;
}



/* pool_free_refcounted @ 0x180147130 */

void pool_free_refcounted(longlong param_1)

{
  if ((param_1 != 0) && (DAT_180d95e30 != 0)) {
    *(int *)(DAT_180d95e30 + 0x3a8) = *(int *)(DAT_180d95e30 + 0x3a8) + -1;
  }
  pool_allocator_free(param_1,DAT_180d95e38);
  return;
}



/* FUN_18017aab0 @ 0x18017aab0 */

void FUN_18017aab0(longlong param_1)

{
  hash_table_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}



/* shared_ptr_reset @ 0x18017aaf0 */

void shared_ptr_reset(void)

{
  hash_table_destructor_no_release();
  return;
}



/* FUN_18017ab10 @ 0x18017ab10 */

void FUN_18017ab10(longlong param_1)

{
  hash_table_clear();
  if ((1 < *(ulonglong *)(param_1 + 0x10)) && (*(longlong *)(param_1 + 8) != 0)) {
    FUN_18074b280();
    return;
  }
  return;
}



/* FUN_18017ab50 @ 0x18017ab50 */

void FUN_18017ab50(void)

{
  hash_table_destructor_no_release();
  return;
}



/* invoke_custom_deleter @ 0x18017f610 */

void invoke_custom_deleter(undefined8 param_1,longlong param_2)

{
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00018017f63a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0x10))(param_2,0,0);
    return;
  }
  return;
}



/* deallocate_raw @ 0x1801ac2d0 */

void deallocate_raw(undefined8 *param_1)

{
  free((void *)*param_1);
  return;
}



/* deallocate_raw_2 @ 0x1801ac3a0 */

void deallocate_raw_2(undefined8 *param_1)

{
  free((void *)*param_1);
  return;
}



/* free_ptr @ 0x1801ac820 */

void free_ptr(undefined8 param_1,void *param_2)

{
  free(param_2);
  return;
}



/* free_ptr_2 @ 0x1801ac830 */

void free_ptr_2(undefined8 param_1,void *param_2)

{
  free(param_2);
  return;
}



/* conditional_free @ 0x1801adf20 */

void conditional_free(void *param_1,char param_2)

{
  if (param_2 != '\0') {
    free(param_1);
  }
  return;
}



/* get_impl_ptr @ 0x1801adf50 */

longlong get_impl_ptr(longlong param_1)

{
  return param_1 + 8;
}



/* conditional_free_2 @ 0x1801ae080 */

void conditional_free_2(void *param_1,char param_2)

{
  if (param_2 != '\0') {
    free(param_1);
  }
  return;
}



/* paged_allocator_destroy_page_table @ 0x1801e4020 */

void paged_allocator_destroy_page_table(longlong *param_1)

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
  } while (uVar2 < 0x4000);
  return;
}



/* paged_allocator_alloc_range @ 0x1801e4080 */

uint paged_allocator_alloc_range(uint *param_1,int param_2)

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
  
  if (param_2 != 0) {
    LOCK();
    uVar1 = *param_1;
    *param_1 = *param_1 + param_2;
    UNLOCK();
    uVar5 = (ulonglong)(uVar1 >> 0xc);
    uVar6 = (ulonglong)(param_2 + -1 + uVar1 >> 0xc);
    if (uVar5 <= uVar6) {
      pcVar3 = (char *)((longlong)param_1 + uVar5 + 0x808);
      lVar7 = (uVar6 - uVar5) + 1;
      puVar8 = param_1 + (ulonglong)(uVar1 >> 0xc) * 2 + 2;
      do {
        iVar4 = (int)uVar5;
        if (*(longlong *)puVar8 == 0) {
          lVar2 = crash_write_memory_dump_core(DAT_180d9d9a8,0x20000,0x25);
          LOCK();
          bVar9 = *(longlong *)(param_1 + (longlong)iVar4 * 2 + 2) == 0;
          if (bVar9) {
            *(longlong *)(param_1 + (longlong)iVar4 * 2 + 2) = lVar2;
          }
          UNLOCK();
          if (bVar9) {
            paged_allocator_init_page(param_1,iVar4 << 0xc);
            LOCK();
            *(undefined1 *)((longlong)iVar4 + 0x808 + (longlong)param_1) = 0;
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
  return 0xffffffff;
}



/* paged_allocator_ensure_page @ 0x1801e41d0 */

undefined1 paged_allocator_ensure_page(longlong param_1,int param_2)

{
  longlong *plVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  longlong lVar4;
  longlong lVar5;
  bool bVar6;
  
  lVar5 = (longlong)param_2;
  if (*(longlong *)(param_1 + 8 + lVar5 * 8) != 0) {
    do {
    } while (*(char *)(lVar5 + 0x808 + param_1) != '\0');
    return 0;
  }
  lVar4 = crash_write_memory_dump_core(DAT_180d9d9a8,0x8000,0x25);
  plVar1 = (longlong *)(param_1 + 8 + lVar5 * 8);
  LOCK();
  bVar6 = *plVar1 == 0;
  if (bVar6) {
    *plVar1 = lVar4;
  }
  UNLOCK();
  if (bVar6) {
    LOCK();
    puVar2 = (undefined1 *)(lVar5 + 0x808 + param_1);
    uVar3 = *puVar2;
    *puVar2 = 0;
    UNLOCK();
    return uVar3;
  }
  if (lVar4 != 0) {
    FUN_18074b280();
  }
  do {
  } while (*(char *)(lVar5 + 0x808 + param_1) != '\0');
  return 0;
}



/* paged_allocator_init_page @ 0x1801e5950 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void paged_allocator_init_page(longlong param_1,uint param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  
  uVar4 = _UNK_180b281f8;
  uVar3 = _DAT_180b281f0;
  iVar6 = param_2 + 0x1000;
  for (; (int)param_2 < iVar6; param_2 = param_2 + 1) {
    lVar2 = *(longlong *)(param_1 + 8 + (ulonglong)(param_2 >> 0xc) * 8);
    lVar5 = (longlong)(int)(param_2 + (param_2 >> 0xc) * -0x1000) * 0x20;
    puVar1 = (undefined8 *)(lVar2 + lVar5);
    *puVar1 = uVar3;
    puVar1[1] = uVar4;
    puVar1 = (undefined8 *)(lVar2 + 0x10 + lVar5);
    *puVar1 = uVar3;
    puVar1[1] = uVar4;
  }
  return;
}



/* FUN_1801ed800 @ 0x1801ed800 */

void * FUN_1801ed800(void *param_1,ulonglong param_2)

{
  FUN_1801f2580();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* refcounted_ptr_copy_assign @ 0x1801ed9d0 */

undefined4 * refcounted_ptr_copy_assign(undefined4 *param_1,undefined4 *param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  
  param_1[4] = param_2[4];
  plVar1 = *(longlong **)(param_2 + 2);
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x28))(plVar1);
  }
  plVar2 = *(longlong **)(param_1 + 2);
  *(longlong **)(param_1 + 2) = plVar1;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
  *param_1 = *param_2;
  return param_1;
}



/* refcounted_owner_construct @ 0x1801ede20 */

void * refcounted_owner_construct(void *param_1)

{
  _eh_vector_constructor_iterator_(param_1,8,2,ptr_holder_init_null,refcounted_release);
  _eh_vector_constructor_iterator_
            ((void *)((longlong)param_1 + 0x10),8,2,ptr_holder_init_null,refcounted_release);
  *(undefined8 *)((longlong)param_1 + 0x20) = 0;
  *(undefined8 *)((longlong)param_1 + 0x28) = 0;
  *(undefined8 *)((longlong)param_1 + 0x30) = 0;
  return param_1;
}



/* refcounted_owner_destruct @ 0x1801edea0 */

void refcounted_owner_destruct(void *param_1)

{
  if (*(longlong **)((longlong)param_1 + 0x30) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x30) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x28) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x28) + 0x38))();
  }
  if (*(longlong **)((longlong)param_1 + 0x20) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0x20) + 0x38))();
  }
  _eh_vector_destructor_iterator_((void *)((longlong)param_1 + 0x10),8,2,refcounted_release);
  _eh_vector_destructor_iterator_(param_1,8,2,refcounted_release);
  return;
}



/* lazy_init_cached_descriptor @ 0x1801edf20 */

void lazy_init_cached_descriptor(longlong param_1)

{
  undefined8 *puVar1;
  
  if (*(longlong *)(param_1 + 600) == 0) {
    puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x58,8,3);
    *(undefined8 *)((longlong)puVar1 + 0x2c) = 0xffffffffffffffff;
    *(undefined4 *)(puVar1 + 9) = 0xffffffff;
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[7] = 0;
    *(undefined4 *)(puVar1 + 5) = 0xffffffff;
    *(undefined4 *)(puVar1 + 4) = 0xffffffff;
    puVar1[3] = 0;
    *(undefined4 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 1) = 0;
    *(undefined1 *)((longlong)puVar1 + 0x44) = 0;
    *(undefined1 *)((longlong)puVar1 + 0x24) = 0;
    *(undefined8 **)(param_1 + 600) = puVar1;
  }
  return;
}



/* refcounted_members_release @ 0x1801edfa0 */

void refcounted_members_release(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  plVar1 = *(longlong **)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x70) = 0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))();
  }
  return;
}



