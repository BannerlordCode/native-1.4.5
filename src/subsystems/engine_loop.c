/* Subsystem: engine_loop — grouped by name-prefix + call-graph affinity. */

/* engine_advance_frame @ 0x180045790 */

void engine_advance_frame(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  longlong *local_res20;
  undefined8 uVar4;
  
  uVar4 = 0xfffffffffffffffe;
  profile_write_results();
  DAT_180d8dce4 = DAT_180d8dce4 + 1;
  engine_frame_update(DAT_180d91cf0);
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    if ((undefined **)*DAT_180d9fcb0 == rglDelete_later_tick_task::vftable) {
      cVar3 = (char)DAT_180d9fcb0[3] != '\0';
    }
    else {
      cVar3 = (*(code *)((undefined **)*DAT_180d9fcb0)[0xe])();
    }
    if (cVar3 == '\0') goto LAB_18004589e;
  }
  plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,200,8,3,uVar4);
  local_res20 = plVar2;
  concurrent_task_base_init(plVar2);
  *plVar2 = (longlong)rglDelete_later_tick_task::vftable;
  plVar2[4] = -4;
  local_res10 = (longlong **)plVar2;
  (**(code **)(*plVar2 + 0x28))(plVar2);
  local_res10 = (longlong **)DAT_180d9fcb0;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    lVar1 = *DAT_180d9fcb0;
    DAT_180d9fcb0 = plVar2;
    (**(code **)(lVar1 + 0x38))();
    plVar2 = DAT_180d9fcb0;
  }
  DAT_180d9fcb0 = plVar2;
  if ((undefined **)*DAT_180d9fcb0 == rglDelete_later_tick_task::vftable) {
    if (DAT_180d91dc8 != 0) {
      task_scheduler_drain_ready_queue();
    }
  }
  else {
    (*(code *)((undefined **)*DAT_180d9fcb0)[0xd])();
  }
  plVar2 = DAT_180d9fcb0;
  local_res18 = DAT_180d9fcb0;
  DAT_180d9fcb0 = (longlong *)0x0;
  if (plVar2 != (longlong *)0x0) {
    (**(code **)(*plVar2 + 0x38))();
  }
LAB_18004589e:
  concurrent_task_signal_cancel(*(undefined8 *)(param_1 + 0x28));
  if (*(char *)(DAT_180d91cf0 + 0x255) != '\0') {
    plVar2 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
    *plVar2 = (longlong)ftlObject::vftable;
    *plVar2 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar2 + 1) = 0;
    *plVar2 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
    plVar2[2] = -1;
    LOCK();
    *(undefined1 *)(plVar2 + 3) = 0;
    UNLOCK();
    plVar2[4] = -1;
    *plVar2 = (longlong)rglFrame_move_task::vftable;
    plVar2[5] = (longlong)&DAT_180d9fcd0;
    local_res20 = plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
    uVar4 = DAT_180d8dce8;
    local_res10 = &local_res8;
    local_res8 = plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
    dispatch_main_queue_task(uVar4,&local_res8);
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return;
}



/* rgl_frame_move_task_dtor @ 0x180045990 */

undefined8 * rgl_frame_move_task_dtor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglFrame_move_task::vftable;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* engine_shutdown @ 0x1800468a0 */

void engine_shutdown(void)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  
  if (DAT_180d9da28 != 0) {
    (**(code **)(DAT_180d9da28 + 0x88))(1);
  }
  DAT_180d9d98c = 1;
  thread_exit_cleanup(DAT_180d8dce8);
  config_set_option_2();
  engine_config_save(0);
  if (DAT_180d8dcd3 != '\0') {
    LOCK();
    *(undefined4 *)(*(longlong *)(DAT_180d91cf0 + 0xd0) + 0xd4) = 0;
    UNLOCK();
  }
  engine_final_cleanup();
  if ((DAT_180d8dce0 == '\0') &&
     (plVar1 = *(longlong **)(DAT_180d9d998 + 0x18), plVar1 != (longlong *)0x0)) {
    cVar3 = (**(code **)*plVar1)(plVar1);
    if (cVar3 != '\0') {
      (**(code **)(*plVar1 + 0x28))(plVar1);
    }
  }
  if ((DAT_180d91d00 != (longlong *)0x0) && ((char)DAT_180d91d00[0x41] == '\0')) {
    (**(code **)(*DAT_180d91d00 + 0x38))();
  }
  lVar2 = DAT_180d95e18;
  (**(code **)(**(longlong **)(DAT_180d95e18 + 0x28) + 0x108))
            (*(longlong **)(DAT_180d95e18 + 0x28),DAT_180d95e18 + 0x50);
  plVar1 = *(longlong **)(lVar2 + 0x38);
  if (plVar1 != (longlong *)0x0) {
    lVar4 = __RTCastToVoid(plVar1);
    (**(code **)(*plVar1 + 0x10))(plVar1,0);
    if (lVar4 != 0) {
      FUN_18074b280(lVar4);
    }
  }
  *(undefined8 *)(lVar2 + 0x38) = 0;
  if (*(undefined8 **)(lVar2 + 0x30) != (undefined8 *)0x0) {
    (**(code **)**(undefined8 **)(lVar2 + 0x30))();
    *(undefined8 *)(lVar2 + 0x30) = 0;
  }
  lVar2 = DAT_180d95e18;
  if (DAT_180d95e18 != 0) {
    physx_callback_tree_destroy();
    *(undefined ***)(lVar2 + 0x50) = physx::PxDeletionListener::vftable;
    *(undefined8 *)(lVar2 + 0x18) = rglPhysx_allocator::vftable;
    *(undefined8 *)(lVar2 + 0x18) = physx::PxAllocatorCallback::vftable;
    *(undefined ***)(lVar2 + 0x10) = physx::PxErrorCallback::vftable;
    FUN_18074b280(lVar2);
  }
  DAT_180d95e18 = 0;
  timeEndPeriod(1);
  lVar2 = DAT_180d91db8;
  if (DAT_180d91db8 != 0) {
    resource_context_destructor(DAT_180d91db8);
    FUN_18074b280(lVar2);
  }
  lVar2 = DAT_180d91cf0;
  DAT_180d91db8 = 0;
  if (DAT_180d91cf0 != 0) {
    app_window_dtor(DAT_180d91cf0);
    FUN_18074b280(lVar2);
  }
  DAT_180d91cf0 = 0;
  FUN_180724600(DAT_180d9d9a0);
  lVar2 = DAT_180d9d9a0;
  if (DAT_180d9d9a0 != 0) {
    FUN_180724600(DAT_180d9d9a0);
    _Mtx_destroy_in_situ();
    FUN_18074b280(lVar2);
  }
  DAT_180d9d9a0 = 0;
  return;
}



/* engine_main_loop @ 0x1800470a0 */

void engine_main_loop(void)

{
  char cVar1;
  undefined8 *puVar2;
  code *pcVar3;
  longlong lVar4;
  undefined4 uVar5;
  char (*pacVar6) [8];
  HANDLE pvVar7;
  longlong *plVar8;
  undefined1 in_R9B;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  longlong *local_res20;
  undefined **local_68;
  char (*local_60) [8];
  undefined4 local_58;
  undefined8 local_50;
  
  local_68 = rglVarString::vftable;
  local_50 = 0;
  local_60 = (char (*) [8])0x0;
  local_58 = 0;
  pacVar6 = (char (*) [8])crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13,in_R9B,0xfffffffffffffffe);
  (*pacVar6)[0] = '\0';
  local_60 = pacVar6;
  uVar5 = FUN_18074b310(pacVar6);
  *pacVar6 = s_Starter_180a6d4c0;
  local_58 = 7;
  local_50._0_4_ = uVar5;
  pvVar7 = GetCurrentThread();
  FUN_18071f1b0(pvVar7,&local_68);
  local_68 = rglVarString::vftable;
  FUN_18074b280(pacVar6);
  local_60 = (char (*) [8])0x0;
  local_50 = (ulonglong)local_50._4_4_ << 0x20;
  local_68 = rglString_base::vftable;
  cVar1 = *(char *)(DAT_180d91cf0 + 0x255);
  while (cVar1 != '\0') {
    if (DAT_180cfa3a4 != '\0') {
      plVar8 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x30,8,3);
      *plVar8 = (longlong)ftlObject::vftable;
      *plVar8 = (longlong)rglReference_counted_object::vftable;
      *(undefined4 *)(plVar8 + 1) = 0;
      *plVar8 = (longlong)rglConcurrent_unwaitable_task_base::vftable;
      plVar8[2] = -1;
      LOCK();
      *(undefined1 *)(plVar8 + 3) = 0;
      UNLOCK();
      plVar8[4] = -1;
      *plVar8 = (longlong)rglFrame_move_task::vftable;
      plVar8[5] = (longlong)&DAT_180d9fcd0;
      local_res18 = (longlong **)plVar8;
      local_res20 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
      lVar4 = DAT_180d8dce8;
      local_res18 = &local_res8;
      local_res8 = plVar8;
      (**(code **)(*plVar8 + 0x28))(plVar8);
      puVar2 = (undefined8 *)**(undefined8 **)(lVar4 + 8);
      pcVar3 = *(code **)*puVar2;
      local_res18 = &local_res10;
      local_res10 = local_res8;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x28))();
      }
      (*pcVar3)(puVar2,&local_res10);
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      (**(code **)(*plVar8 + 0x38))(plVar8);
    }
    event_wait_reset(&DAT_180d9fcd0);
    DAT_180cfa3a4 = '\0';
    cVar1 = *(char *)(DAT_180d91cf0 + 0x255);
  }
  s_Starter_180a6d4c0[0] = s_Starter_180a6d4c0[0];
  s_Starter_180a6d4c0[1] = s_Starter_180a6d4c0[1];
  s_Starter_180a6d4c0[2] = s_Starter_180a6d4c0[2];
  s_Starter_180a6d4c0[3] = s_Starter_180a6d4c0[3];
  s_Starter_180a6d4c0[4] = s_Starter_180a6d4c0[4];
  s_Starter_180a6d4c0[5] = s_Starter_180a6d4c0[5];
  s_Starter_180a6d4c0[6] = s_Starter_180a6d4c0[6];
  s_Starter_180a6d4c0[7] = s_Starter_180a6d4c0[7];
  return;
}



/* engine_finalize_shutdown @ 0x1800472b0 */

undefined4 engine_finalize_shutdown(void)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong **pplVar3;
  undefined4 uVar4;
  BOOL BVar5;
  longlong ****pppplVar6;
  undefined8 uVar7;
  longlong ****pppplVar8;
  longlong ***ppplVar9;
  longlong lVar10;
  FILE *pFVar11;
  char cVar12;
  longlong ****local_res8;
  longlong ***local_res10;
  longlong **local_res18;
  longlong ***local_res20;
  undefined8 uVar13;
  longlong *****ppppplVar14;
  longlong ****pppplVar15;
  
  uVar13 = 0xfffffffffffffffe;
  if (DAT_180d9fcb0 != (longlong *)0x0) {
    while( true ) {
      if ((undefined **)*DAT_180d9fcb0 == rglDelete_later_tick_task::vftable) {
        cVar12 = (char)DAT_180d9fcb0[3] != '\0';
      }
      else {
        cVar12 = (*(code *)((undefined **)*DAT_180d9fcb0)[0xe])();
      }
      if (cVar12 != '\0') break;
      Sleep(1);
    }
  }
  pppplVar6 = (longlong ****)crash_write_dump(DAT_180d9d9a8,200,8,3,uVar13);
  local_res8 = pppplVar6;
  concurrent_task_base_init(pppplVar6);
  *pppplVar6 = (longlong ***)rglFinal_cleanup_task::vftable;
  local_res20 = (longlong ***)pppplVar6;
  (*(code *)(*pppplVar6)[5])(pppplVar6);
  lVar10 = DAT_180d8dce8;
  ppppplVar14 = &local_res8;
  local_res8 = pppplVar6;
  (*(code *)(*pppplVar6)[5])(pppplVar6);
  dispatch_main_queue_task(lVar10,&local_res8);
  while( true ) {
    if (*pppplVar6 == (longlong ***)rglFinal_cleanup_task::vftable) {
      cVar12 = *(char *)(pppplVar6 + 3) != '\0';
    }
    else {
      cVar12 = (*(code *)(*pppplVar6)[0xe])(pppplVar6);
    }
    if (cVar12 != '\0') break;
    Sleep(1);
  }
  logger_flush();
  lVar10 = DAT_180d91db0;
  if (DAT_180d8dce0 == '\0') {
    uVar7 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
    pppplVar8 = (longlong ****)logger_task_construct(uVar7,2,lVar10);
    pppplVar15 = pppplVar8;
    if (pppplVar8 != (longlong ****)0x0) {
      (*(code *)(*pppplVar8)[5])(pppplVar8);
    }
    puVar1 = *(undefined8 **)(lVar10 + 400);
    pcVar2 = *(code **)*puVar1;
    local_res8 = &local_res10;
    local_res10 = (longlong ***)pppplVar8;
    if (pppplVar8 != (longlong ****)0x0) {
      (*(code *)(*pppplVar8)[5])(pppplVar8);
    }
    (*pcVar2)(puVar1,&local_res10);
    uVar13 = crash_write_dump(DAT_180d9d9a8,0x78,8,3,uVar13,ppppplVar14,pppplVar15);
    ppplVar9 = (longlong ***)logger_task_construct(uVar13,0,lVar10);
    if (ppplVar9 != (longlong ***)0x0) {
      (*(code *)(*ppplVar9)[5])(ppplVar9);
    }
    puVar1 = *(undefined8 **)(lVar10 + 400);
    pcVar2 = *(code **)*puVar1;
    local_res8 = (longlong ****)&local_res18;
    local_res18 = (longlong **)ppplVar9;
    if (ppplVar9 != (longlong ***)0x0) {
      (*(code *)(*ppplVar9)[5])(ppplVar9);
    }
    (*pcVar2)(puVar1,&local_res18);
    FUN_180243630(*(undefined8 *)(lVar10 + 400));
    if (ppplVar9 != (longlong ***)0x0) {
      (*(code *)(*ppplVar9)[7])(ppplVar9);
    }
    if (pppplVar8 != (longlong ****)0x0) {
      (*(code *)(*pppplVar8)[7])(pppplVar8);
    }
  }
  pppplVar15 = DAT_180d91dc0;
  *(undefined1 *)(DAT_180d91dc0[1] + 0x81) = 1;
  while( true ) {
    pplVar3 = *pppplVar15[1];
    if (pplVar3 == (longlong **)rglAsyncIO_scheduler::vftable) {
      cVar12 = *(char *)(pppplVar15[1] + 3) != '\0';
    }
    else {
      cVar12 = (*(code *)pplVar3[0xe])();
    }
    pppplVar8 = DAT_180d91dc0;
    if (cVar12 != '\0') break;
    Sleep(1);
  }
  local_res8 = DAT_180d91dc0;
  if (DAT_180d91dc0 != (longlong ****)0x0) {
    lVar10 = __RTCastToVoid(DAT_180d91dc0);
    *pppplVar8 = (longlong ***)rglAsync_file_read_manager_windows::vftable;
    PostQueuedCompletionStatus(pppplVar8[0x42686],0,0xffffffffffffffff,(LPOVERLAPPED)0x0);
    CloseHandle(pppplVar8[0x42686]);
    local_res10 = (longlong ***)(pppplVar8 + 0x42687);
    if ((longlong ***)*local_res10 != (longlong ***)0x0) {
      FUN_18074b280();
    }
    local_res10 = (longlong ***)(pppplVar8 + 0x4267c);
    _Mtx_destroy_in_situ();
    local_res10 = (longlong ***)(pppplVar8 + 0x40070);
    _Mtx_destroy_in_situ();
    async_file_read_manager_destruct(pppplVar8);
    if (lVar10 != 0) {
      FUN_18074b280(lVar10);
    }
  }
  lVar10 = DAT_180d8dce8;
  DAT_180d91dc0 = (longlong ****)0x0;
  if (DAT_180d8dce8 != 0) {
    thread_pool_dtor(DAT_180d8dce8);
    FUN_18074b280(lVar10);
  }
  pppplVar15 = DAT_180d91dc8;
  DAT_180d8dce8 = 0;
  *(undefined4 *)(DAT_180d91dc8 + 0x2d) = 2;
  local_res8 = pppplVar15;
  if (pppplVar15 != (longlong ****)0x0) {
    mutex_protected_list_destructor(pppplVar15 + 0x1e);
    mutex_protected_list_destructor(pppplVar15 + 0xf);
    mutex_protected_list_destructor(pppplVar15);
    FUN_18074b280(pppplVar15);
  }
  DAT_180d91dc8 = (longlong ****)0x0;
  WaitForSingleObject(DAT_180d9fcc8,0xffffffff);
  do {
    BVar5 = ReleaseSemaphore(DAT_180d9fcc8,1,(LPLONG)0x0);
  } while (BVar5 == 0);
  pFVar11 = (FILE *)__acrt_iob_func(1);
  fflush(pFVar11);
  pFVar11 = (FILE *)__acrt_iob_func(2);
  fflush(pFVar11);
  uVar4 = DAT_180d8dcd4;
  (*(code *)(*pppplVar6)[7])(pppplVar6);
  return uVar4;
}



/* engine_frame_update @ 0x180053300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void engine_frame_update(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  int iVar6;
  longlong lVar7;
  longlong **pplVar8;
  LARGE_INTEGER LVar9;
  undefined2 *puVar10;
  uint uVar11;
  ulonglong uVar13;
  float fVar14;
  double dVar15;
  double dVar16;
  longlong **local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  LARGE_INTEGER local_98;
  longlong *local_90;
  LARGE_INTEGER local_88;
  LARGE_INTEGER local_80;
  LARGE_INTEGER local_78;
  LARGE_INTEGER local_70;
  longlong ***local_68;
  undefined8 local_60;
  longlong **local_58;
  undefined *local_50;
  ulonglong uVar12;
  
  lVar7 = DAT_180d91d58;
  local_60 = 0xfffffffffffffffe;
  *(undefined8 *)(DAT_180d91d58 + 0x2038) = *(undefined8 *)(DAT_180d91d58 + 0x2030);
  puVar10 = (undefined2 *)(lVar7 + 0x14);
  lVar7 = 0x100;
  uVar12 = 0;
  do {
    *puVar10 = 0;
    puVar10 = puVar10 + 0xc;
    lVar7 = lVar7 + -1;
  } while (lVar7 != 0);
  _DAT_180d9d9b8 = 0;
  _DAT_180cfe2bc = 0;
  if (DAT_180d8dcd1 != '\0') {
    plVar1 = *(longlong **)(param_1 + 8);
    pplVar8 = (longlong **)crash_write_dump(DAT_180d9d9a8,0x50,8,3);
    *pplVar8 = (longlong *)ftlObject::vftable;
    *pplVar8 = (longlong *)rglReference_counted_object::vftable;
    *(undefined4 *)(pplVar8 + 1) = 0;
    *pplVar8 = (longlong *)rglConcurrent_unwaitable_task_base::vftable;
    pplVar8[2] = (longlong *)0xffffffffffffffff;
    LOCK();
    *(undefined1 *)(pplVar8 + 3) = 0;
    UNLOCK();
    pplVar8[4] = (longlong *)0xffffffffffffffff;
    *pplVar8 = (longlong *)rglMessage_pump_task::vftable;
    *(undefined4 *)(pplVar8 + 6) = 4;
    pplVar8[5] = plVar1;
    local_68 = (longlong ***)pplVar8;
    local_58 = pplVar8;
    (*(code *)(*pplVar8)[5])(pplVar8);
    puVar2 = (undefined8 *)plVar1[0x28];
    pcVar3 = *(code **)*puVar2;
    local_68 = &local_res8;
    local_res8 = pplVar8;
    (*(code *)(*pplVar8)[5])(pplVar8);
    (*pcVar3)(puVar2,&local_res8);
    FUN_180243630(plVar1[0x28]);
    (*(code *)(*pplVar8)[7])(pplVar8);
  }
  lVar7 = *(longlong *)(DAT_180d91dd0 + 0x18) - *(longlong *)(DAT_180d91dd0 + 0x10);
  uVar13 = uVar12;
  if (lVar7 / 0x1c != 0) {
    do {
      FUN_180221760(lVar7,uVar13 * 0x1c + *(longlong *)(DAT_180d91dd0 + 0x10));
      uVar11 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar11;
      lVar7 = *(longlong *)(DAT_180d91dd0 + 0x18) - *(longlong *)(DAT_180d91dd0 + 0x10);
      uVar13 = (longlong)(int)uVar11;
    } while ((ulonglong)(longlong)(int)uVar11 < (ulonglong)(lVar7 / 0x1c));
  }
  *(undefined8 *)(DAT_180d91dd0 + 0x18) = *(undefined8 *)(DAT_180d91dd0 + 0x10);
  *(undefined1 *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x140) + 0x208) = 1;
  if (*(char *)(param_1 + 0x430) != '\0') {
    engine_handle_resize_event(param_1);
    LOCK();
    *(undefined1 *)(param_1 + 0x430) = 0;
    UNLOCK();
  }
  lVar7 = DAT_180d95e60;
  *(undefined8 *)(DAT_180d95e60 + 4) = 0;
  *(undefined8 *)(lVar7 + 0xc) = 0;
  *(undefined8 *)(lVar7 + 0x14) = 0;
  linked_list_clear(lVar7 + 0x20);
  linked_list_clear(lVar7 + 0x50);
  LOCK();
  *(undefined4 *)(lVar7 + 0x80) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(lVar7 + 0x84) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(lVar7 + 0x88) = 0;
  UNLOCK();
  LVar9 = DAT_180d9d9e0;
  if (DAT_180d9d9e0.QuadPart == 0) {
    QueryPerformanceCounter(&local_98);
    LVar9 = local_98;
  }
  *(double *)(param_1 + 0xf0) = (double)(LVar9.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
  if (DAT_180d8dce3 != '\0') {
    local_50 = &DAT_180d9fef8;
    iVar6 = _Mtx_lock(&DAT_180d9fef8);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    DAT_180d9ff48 = 1;
    iVar6 = _Cnd_broadcast(&DAT_180d9feb0);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    iVar6 = _Mtx_unlock(&DAT_180d9fef8);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    event_wait_reset(&DAT_180d9fe10);
  }
  *(undefined4 *)(DAT_180d91d98 + 4) = 0;
  if (*(char *)(param_1 + 0x256) == '\0') {
    (**(code **)(**(longlong **)(param_1 + 0x318) + 0xe8))();
    *(int *)(param_1 + 0x28c) = *(int *)(param_1 + 0x28c) + 1;
    if (*(int *)(DAT_180d95e50 + 0xe0) == 0) {
      if (*(char *)(param_1 + 0x2cc) == '\0') {
        iVar6 = 10;
        if (10 < *(int *)(DAT_180d95e50 + 0xbd0)) {
          iVar6 = *(int *)(DAT_180d95e50 + 0xbd0);
        }
        fVar14 = (float)*(double *)(param_1 + 0x270);
        if (DAT_180b26e1c / (float)iVar6 <= (float)*(double *)(param_1 + 0x270)) {
          fVar14 = DAT_180b26e1c / (float)iVar6;
        }
      }
      else {
        fVar14 = *(float *)(param_1 + 0x2d0);
      }
      *(float *)(param_1 + 0x288) = fVar14;
    }
    else {
      *(undefined4 *)(param_1 + 0x288) = 0x3d088889;
      fVar14 = DAT_180b269a8;
    }
    render_debug_windows_init(param_1,fVar14);
    uVar5 = DAT_180d8dce8;
    if (*(char *)(DAT_180d95e28 + 0xa0) == '\0') {
      if ((DAT_180d95e48 != 0) &&
         (plVar1 = *(longlong **)(DAT_180d95e48 + 0x2c8), plVar1 != (longlong *)0x0)) {
        local_res8 = &local_res18;
        local_res18 = plVar1;
        (**(code **)(*plVar1 + 0x28))();
        thread_pool_submit_task(uVar5,&local_res18);
        uVar5 = DAT_180d8dce8;
        local_res8 = &local_res20;
        local_res20 = *(longlong **)(DAT_180d95e48 + 0x2c8);
        if (local_res20 != (longlong *)0x0) {
          (**(code **)(*local_res20 + 0x28))();
        }
        worker_thread_run_loop(uVar5,&local_res20,0);
        local_90 = *(longlong **)(DAT_180d95e48 + 0x2c8);
        *(undefined8 *)(DAT_180d95e48 + 0x2c8) = 0;
        if (local_90 != (longlong *)0x0) {
          (**(code **)(*local_90 + 0x38))();
        }
      }
      config_apply_pending_values(DAT_180d9d9f8);
      plVar1 = DAT_180d9d990;
      if (*(code **)(*DAT_180d9d990 + 8) == FUN_180735150) {
        *(undefined4 *)(DAT_180d9d990 + 9) = 0;
        puVar4 = (undefined1 *)plVar1[8];
        if (puVar4 != (undefined1 *)0x0) {
          *puVar4 = 0;
        }
        *(undefined4 *)((longlong)plVar1 + 0x54) = 0;
      }
      else {
        (**(code **)(*DAT_180d9d990 + 8))();
      }
    }
    else {
      if (*(char *)(param_1 + 0x294) != '\0') {
        engine_interface_end_frame();
      }
      *(undefined4 *)(param_1 + 0x290) = *(undefined4 *)(param_1 + 0x28c);
      render_get_cur_frame_root_render_context();
      uVar5 = DAT_180d8dce8;
      if ((DAT_180d95e48 != 0) &&
         (plVar1 = *(longlong **)(DAT_180d95e48 + 0x2c8), plVar1 != (longlong *)0x0)) {
        local_res8 = &local_res10;
        local_res10 = plVar1;
        (**(code **)(*plVar1 + 0x28))();
        thread_pool_submit_task(uVar5,&local_res10);
      }
      render_setup_overlay_temp_buffer();
    }
    QueryPerformanceCounter(&local_88);
    dVar15 = (double)local_88.QuadPart * _DAT_180d9d9e8;
    DAT_180e57a68 = DAT_180e57a68 + 1;
    dVar16 = dVar15 - _DAT_180e57a60;
    if (DAT_180b27018 < dVar16) {
      *(float *)(param_1 + 0x25c) = (float)((double)DAT_180e57a68 / dVar16);
      DAT_180e57a68 = 0;
      _DAT_180e57a60 = dVar15;
      *(float *)(param_1 + 0x260) = (float)(DAT_180b27198 / *(double *)(param_1 + 0xf8));
    }
    if (0.0 < *(double *)(DAT_180d91d18 + 0x1560)) {
      compute_dynamic_resolution_scale(param_1,(float)*(double *)(DAT_180d91d18 + 0x1560));
    }
    if (*(char *)(param_1 + 0x256) == '\0') {
      fVar14 = *(float *)(param_1 + 0x268);
      dVar15 = *(double *)(param_1 + 0x280);
      do {
        QueryPerformanceCounter(&local_80);
      } while ((double)local_80.QuadPart * _DAT_180d9d9e8 < (double)fVar14 + dVar15);
      QueryPerformanceCounter(&local_78);
      lVar7 = local_78.QuadPart - (longlong)_DAT_180d9d9d8;
      _DAT_180d9d9d8 = local_78.s;
      *(double *)(param_1 + 0x270) = (double)lVar7 * _DAT_180d9d9e8;
      QueryPerformanceCounter(&local_70);
      *(double *)(param_1 + 0x280) = (double)local_70.QuadPart * _DAT_180d9d9e8;
    }
  }
  return;
}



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



/* set_speed_factor @ 0x18009d790 */

void set_speed_factor(undefined8 param_1,float param_2)

{
  if (0.0 < param_2) {
    *(float *)(DAT_180d91cf0 + 0x268) = DAT_180b26e1c / param_2;
    return;
  }
  *(float *)(DAT_180d91cf0 + 0x268) = DAT_180b26e1c / (float)*(int *)(DAT_180d91da8 + 0x1b90);
  return;
}



/* invoke_global_callback @ 0x180193880 */

undefined8 *
invoke_global_callback(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  uVar1 = 0;
  if (*(longlong **)(DAT_180d9d998 + 0x18) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(DAT_180d9d998 + 0x18) + 0x50))();
  }
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,0,param_3,param_4,uVar1,uVar2);
  *(undefined4 *)(param_1 + 2) = 0;
  if ((undefined1 *)param_1[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[1] = 0;
  }
  return param_1;
}



