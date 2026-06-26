/* Subsystem: threading — grouped by name-prefix + call-graph affinity. */

/* init_global_mutex_condvar_1 @ 0x18002d010 */

void init_global_mutex_condvar_1(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  _Cnd_init_in_situ();
  _Mtx_init_in_situ(&DAT_180d9fd18,2,param_3,param_4,uVar1);
  DAT_180d9fd68 = 0;
  atexit(FUN_180a26ea0);
  return;
}



/* init_global_mutex_condvar_2 @ 0x18002d060 */

void init_global_mutex_condvar_2(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  _Cnd_init_in_situ();
  _Mtx_init_in_situ(&DAT_180d9fdb8,2,param_3,param_4,uVar1);
  DAT_180d9fe08 = 0;
  atexit(FUN_180a26ee0);
  return;
}



/* init_global_mutex_condvar_3 @ 0x18002d0b0 */

void init_global_mutex_condvar_3(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  _Cnd_init_in_situ();
  _Mtx_init_in_situ(&DAT_180d9fe58,2,param_3,param_4,uVar1);
  DAT_180d9fea8 = 0;
  atexit(FUN_180a26f20);
  return;
}



/* init_global_mutex_condvar_4 @ 0x18002d100 */

void init_global_mutex_condvar_4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  _Cnd_init_in_situ();
  _Mtx_init_in_situ(&DAT_180d9fef8,2,param_3,param_4,uVar1);
  DAT_180d9ff48 = 0;
  atexit(FUN_180a26f60);
  return;
}



/* init_global_semaphore @ 0x18002d2e0 */

void init_global_semaphore(void)

{
  DAT_180d9fcc8 = CreateSemaphoreW((LPSECURITY_ATTRIBUTES)0x0,1,0x7fffffff,(LPCWSTR)0x0);
  atexit(FUN_180a27060);
  return;
}



/* init_global_mutex_05b0 @ 0x18002d520 */

void init_global_mutex_05b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da05b0,2,param_3,param_4,0xfffffffffffffffe);
  atexit(FUN_180a27080);
  return;
}



/* init_global_mutex_0610 @ 0x18002e8b0 */

void init_global_mutex_0610(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da0610,0x102,param_3,param_4,0xfffffffffffffffe);
  atexit(FUN_180a27280);
  return;
}



/* init_global_mutex @ 0x18003d2b0 */

void init_global_mutex(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da0c20,2,param_3,param_4,0xfffffffffffffffe);
  atexit(FUN_180a28000);
  return;
}



/* init_mutex_da53d0 @ 0x180043c20 */

void init_mutex_da53d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da53d0,2,param_3,param_4,0xfffffffffffffffe);
  atexit(FUN_180a28af0);
  return;
}



/* init_mutex_da5430 @ 0x180045020 */

void init_mutex_da5430(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da5430,2,param_3,param_4,0xfffffffffffffffe);
  atexit(FUN_180a28bc0);
  return;
}



/* init_mutex_da5480 @ 0x180045060 */

void init_mutex_da5480(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  _Mtx_init_in_situ(&DAT_180da5480,2,param_3,param_4,0xfffffffffffffffe);
  atexit(FUN_180a28be0);
  return;
}



/* init_thread_local_string @ 0x1800451a0 */

void init_thread_local_string(void)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8);
  *(undefined8 *)(lVar1 + 0x18) = rglString_base::vftable;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined4 *)(lVar1 + 0x28) = 0;
  *(undefined8 *)(lVar1 + 0x18) = rglVarString::vftable;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined4 *)(lVar1 + 0x28) = 0;
  __tlregdtor(FUN_180a28c20);
  return;
}



/* init_mutex_d8d5f0 @ 0x180045730 */

void init_mutex_d8d5f0(void)

{
  _Mtx_init_in_situ(&DAT_180d8d5f0,2);
  atexit((_func_5014 *)&LAB_180a28da0);
  return;
}



/* semaphore_release @ 0x180047e70 */

void semaphore_release(undefined8 *param_1,LONG param_2)

{
  BOOL BVar1;
  
  do {
    BVar1 = ReleaseSemaphore((HANDLE)*param_1,param_2,(LPLONG)0x0);
  } while (BVar1 == 0);
  return;
}



/* lock_guard_release @ 0x180047ea0 */

void lock_guard_release(undefined8 *param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 1) != '\0') {
    iVar1 = _Mtx_unlock(*param_1);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  return;
}



/* event_wait_reset @ 0x180047ed0 */

undefined8 event_wait_reset(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  
  uVar4 = 0xfffffffffffffffe;
  lVar3 = param_1 + 0x48;
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  uVar5 = 1;
  if (*(char *)(param_1 + 0x98) != '\x01') {
    cVar1 = *(char *)(param_1 + 0x98);
    while (cVar1 == '\0') {
      iVar2 = _Cnd_wait(param_1,lVar3,param_3,param_4,uVar4,lVar3,uVar5);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
      cVar1 = *(char *)(param_1 + 0x98);
    }
  }
  *(undefined1 *)(param_1 + 0x98) = 0;
  iVar2 = _Mtx_unlock(lVar3);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return 1;
}



/* mutex_unlock_checked @ 0x180048440 */

void mutex_unlock_checked(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_unlock(*param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}



/* concurrent_task_signal_cancel @ 0x180048470 */

void concurrent_task_signal_cancel(longlong param_1)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0x48);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  *(undefined1 *)(param_1 + 0x98) = 1;
  iVar1 = _Cnd_broadcast(param_1);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  iVar1 = _Mtx_unlock(param_1 + 0x48);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}



/* concurrent_unwaitable_task_set_vtables @ 0x1800484f0 */

void concurrent_unwaitable_task_set_vtables(undefined8 *param_1)

{
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}



/* concurrent_unwaitable_task_destroy @ 0x180048530 */

undefined8 * concurrent_unwaitable_task_destroy(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* FUN_180048580 @ 0x180048580 */

undefined1 FUN_180048580(void)

{
  return 1;
}



/* task_cancel_flag_get @ 0x180048590 */

bool task_cancel_flag_get(longlong param_1)

{
  return *(char *)(param_1 + 0x18) != '\0';
}



/* task_cancel_flag_test_and_set @ 0x1800485a0 */

undefined1 task_cancel_flag_test_and_set(longlong param_1)

{
  undefined1 uVar1;
  
  LOCK();
  uVar1 = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x18) = 1;
  UNLOCK();
  return uVar1;
}



/* task_cancel_flag_test_and_reset @ 0x1800485b0 */

undefined1 task_cancel_flag_test_and_reset(longlong param_1)

{
  undefined1 uVar1;
  
  LOCK();
  uVar1 = *(undefined1 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x18) = 0;
  UNLOCK();
  return uVar1;
}



/* concurrent_task_base_destroy @ 0x18004af20 */

void * concurrent_task_base_destroy(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* concurrent_task_base_finalize @ 0x18004b720 */

void concurrent_task_base_finalize(undefined8 *param_1)

{
  *param_1 = rglConcurrent_task_base::vftable;
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ(param_1 + 5);
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  return;
}



/* FUN_18004b7a0 @ 0x18004b7a0 */

void * FUN_18004b7a0(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* concurrent_task_cancel @ 0x18004b7e0 */

void concurrent_task_cancel(longlong param_1)

{
  LOCK();
  *(undefined1 *)(param_1 + 0x18) = 1;
  UNLOCK();
  concurrent_task_signal_cancel(param_1 + 0x28);
  return;
}



/* concurrent_task_set_state @ 0x18004b800 */

void concurrent_task_set_state(longlong param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = _Mtx_lock(param_1 + 0x48);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  *(undefined1 *)(param_1 + 0x98) = param_2;
  iVar1 = _Mtx_unlock(param_1 + 0x48);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}



/* concurrent_task_reset @ 0x18004b870 */

void concurrent_task_reset(longlong param_1)

{
  LOCK();
  *(undefined1 *)(param_1 + 0x18) = 0;
  UNLOCK();
  concurrent_task_set_state(param_1 + 0x28,0);
  return;
}



/* concurrent_task_wait_timed @ 0x18004b880 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

bool concurrent_task_wait_timed(undefined8 param_1,undefined8 *param_2,longlong *param_3)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 auStack_58 [32];
  longlong local_38;
  int iStack_30;
  ulonglong local_28;
  
  local_28 = DAT_180cfa388 ^ (ulonglong)auStack_58;
  if (*param_3 < 1) {
    local_38 = 0;
    iStack_30 = 0;
  }
  else {
    lVar3 = _Xtime_get_ticks();
    lVar3 = (lVar3 + *param_3 * 10) * 100;
    local_38 = lVar3 / 1000000000;
    iStack_30 = (int)lVar3 + (int)local_38 * -1000000000;
  }
  iVar1 = _Mtx_current_owns(*param_2);
  if (iVar1 == 0) {
    std::_Throw_Cpp_error(4);
  }
  uVar2 = _Cnd_timedwait(param_1,*param_2,&local_38);
  if ((uVar2 & 0xfffffffd) != 0) {
    std::_Throw_C_error(uVar2);
  }
  return uVar2 == 2;
}



/* concurrent_task_wait @ 0x18004b960 */

undefined1 concurrent_task_wait(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 local_res8;
  undefined8 uVar3;
  longlong local_20;
  char local_18;
  
  uVar3 = 0xfffffffffffffffe;
  local_20 = param_1 + 0x48;
  local_18 = 0;
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  local_18 = '\x01';
  if (*(char *)(param_1 + 0x98) == '\x01') {
    uVar1 = 1;
  }
  else {
    local_res8 = 1;
    concurrent_task_wait_timed(param_1,&local_20,&local_res8,param_4,uVar3);
    uVar1 = *(undefined1 *)(param_1 + 0x98);
  }
  *(undefined1 *)(param_1 + 0x98) = 0;
  if (local_18 != '\0') {
    iVar2 = _Mtx_unlock(local_20);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  return uVar1;
}



/* concurrent_task_wait_wrapper @ 0x18004ba10 */

void concurrent_task_wait_wrapper(longlong param_1)

{
  concurrent_task_wait(param_1 + 0x28);
  return;
}



/* condvar_destroy @ 0x18004ba20 */

void condvar_destroy(void)

{
  _Cnd_destroy_in_situ();
  return;
}



/* FUN_18004ba40 @ 0x18004ba40 */

void FUN_18004ba40(void)

{
  _Cnd_destroy_in_situ();
  return;
}



/* mutex_destroy @ 0x18004ba60 */

void mutex_destroy(void)

{
  _Mtx_destroy_in_situ();
  return;
}



/* FUN_18004ba80 @ 0x18004ba80 */

void FUN_18004ba80(void)

{
  _Mtx_destroy_in_situ();
  return;
}



/* mutex_condvar_destroy @ 0x18004baa0 */

void mutex_condvar_destroy(undefined8 param_1)

{
  _Mtx_destroy_in_situ();
  _Cnd_destroy_in_situ(param_1);
  return;
}



/* concurrent_task_base_init @ 0x18004bae0 */

undefined8 *
concurrent_task_base_init(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0xfffffffffffffffe;
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  param_1[2] = 0xffffffffffffffff;
  LOCK();
  *(undefined1 *)(param_1 + 3) = 0;
  UNLOCK();
  param_1[4] = 0xffffffffffffffff;
  *param_1 = rglConcurrent_task_base::vftable;
  _Cnd_init_in_situ(param_1 + 5);
  _Mtx_init_in_situ(param_1 + 0xe,2,param_3,param_4,uVar1);
  *(undefined1 *)(param_1 + 0x18) = 0;
  return param_1;
}



/* FUN_18004c4b0 @ 0x18004c4b0 */

void FUN_18004c4b0(void)

{
  _Mtx_destroy_in_situ();
  return;
}



/* is_main_or_render_thread @ 0x18004d5c0 */

bool is_main_or_render_thread(void)

{
  int iVar1;
  
  iVar1 = _Thrd_id();
  if (DAT_180d9fcc0 == 0) {
    return iVar1 == *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48);
  }
  if ((iVar1 != *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48)) && (iVar1 != DAT_180d9fcc0)) {
    return false;
  }
  return true;
}



/* set_render_thread_id @ 0x18004d840 */

void set_render_thread_id(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48);
  iVar2 = _Thrd_id();
  if (iVar2 != iVar1) {
    DAT_180d9fcc0 = *param_1;
  }
  return;
}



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



/* task_dispatch_virtual @ 0x180060a10 */

void task_dispatch_virtual(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180060a17. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x40))(param_1 + 0x28);
  return;
}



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



/* task_execute_and_release @ 0x180060cf0 */

void task_execute_and_release(longlong param_1)

{
  (**(code **)(param_1 + 0xe0))(param_1 + 200);
  concurrent_task_signal_cancel(*(undefined8 *)(param_1 + 0xe8));
  return;
}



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



/* close_handle_field @ 0x180062290 */

void close_handle_field(undefined8 *param_1)

{
  CloseHandle((HANDLE)*param_1);
  return;
}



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
      FUN_180243e00(*(undefined8 *)(lVar5 + 8));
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
      FUN_180243e00(*(undefined8 *)(lVar5 + 8));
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
      FUN_180243e00(*(undefined8 *)(lVar5 + 8));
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
      FUN_180243e00(*(undefined8 *)(lVar5 + 8));
      uVar7 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar7;
      uVar8 = uVar8 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 <
             (ulonglong)(*(longlong *)(param_1 + 0x70) - *plVar3 >> 3));
  }
  lVar5 = *(longlong *)(param_1 + 0x88);
  if (lVar5 != 0) {
    *(undefined1 *)(lVar5 + 0x10) = 0;
    FUN_180243e00(*(undefined8 *)(lVar5 + 8));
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



/* rgl_persistent_bg_thread_create @ 0x1800631e0 */

undefined8 * rgl_persistent_bg_thread_create(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 *local_res8;
  
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x208,8,3);
  local_res8 = puVar1;
  FUN_180242580(puVar1,param_2,3,param_1 + 0x310,param_1 + 0x98);
  *puVar1 = rglPersistent_background_thread::vftable;
  local_res8 = puVar1;
  FUN_180242c50(puVar1);
  vector_push_back(param_1 + 0x68,&local_res8);
  return puVar1;
}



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
        FUN_180243e00(*(undefined8 *)(lVar3 + 8));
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



/* thread_exit_cleanup @ 0x180063360 */

void thread_exit_cleanup(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  FUN_180243630(*(undefined8 *)(*(longlong *)(param_1 + 8) + 8));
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



/* worker_thread_run_loop @ 0x1800633d0 */

void worker_thread_run_loop(undefined8 param_1,longlong *param_2,undefined1 param_3,undefined8 param_4)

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
          cVar7 = FUN_180243320();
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



/* producer_tail_rollback @ 0x180064100 */

void producer_tail_rollback(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(param_1 + 0x60);
  plVar1[1] = *plVar1 - 1U & plVar1[1] - 1U;
  return;
}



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



/* explicit_producer_delete_dtor @ 0x180064fa0 */

void * explicit_producer_delete_dtor(void *param_1,ulonglong param_2)

{
  explicit_producer_destruct();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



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



/* implicit_producer_delete_dtor @ 0x1800651c0 */

void * implicit_producer_delete_dtor(void *param_1,ulonglong param_2)

{
  implicit_producer_destruct();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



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



/* producer_base_destruct @ 0x1800653e0 */

void producer_base_destruct(undefined8 *param_1)

{
  *param_1 = moodycamel::
             ConcurrentQueue<rglIntrusive_ptr<rglConcurrent_unwaitable_task_base>,rglMoodycamel_trait>
             ::ProducerBase::vftable;
  return;
}



/* worker_thread_scalar_destruct @ 0x1800653f0 */

void worker_thread_scalar_destruct(void)

{
  FUN_180242b60();
  return;
}



/* worker_thread_deleting_destruct @ 0x180065410 */

void * worker_thread_deleting_destruct(void *param_1,ulonglong param_2)

{
  FUN_180242b60();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* worker_thread_run_loop @ 0x1800654c0 */

void worker_thread_run_loop(longlong *param_1)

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



/* release_slot_element @ 0x180065960 */

longlong * release_slot_element(longlong *param_1)

{
  if ((longlong *)*param_1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*param_1 + 0x38))();
  }
  return param_1;
}



/* FUN_180065990 @ 0x180065990 */

void FUN_180065990(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = param_2;
  return;
}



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



/* handle_close @ 0x180066020 */

void handle_close(undefined8 *param_1)

{
  CloseHandle((HANDLE)*param_1);
  return;
}



/* mutex_destroy_in_situ @ 0x18006f260 */

void mutex_destroy_in_situ(void)

{
  _Mtx_destroy_in_situ();
  return;
}



/* FUN_18006f290 @ 0x18006f290 */

void FUN_18006f290(void)

{
  _Mtx_destroy_in_situ();
  return;
}



/* concurrent_task_base_destructor @ 0x180070a30 */

undefined8 * concurrent_task_base_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* simple_task_unwaitable_construct @ 0x180071170 */

undefined8 *
simple_task_unwaitable_construct(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  param_1[2] = 0xffffffffffffffff;
  LOCK();
  *(undefined1 *)(param_1 + 3) = 0;
  UNLOCK();
  param_1[4] = 0xffffffffffffffff;
  *param_1 = rglSimpleTask_unwaitable::vftable;
  param_1[7] = 0;
  param_1[8] = _guard_check_icall;
  if (param_1 + 5 != param_2) {
    uVar1 = 0;
    if ((code *)param_2[2] != (code *)0x0) {
      (*(code *)param_2[2])(param_1 + 5,param_2,1,param_4,0xfffffffffffffffe);
      uVar1 = param_2[2];
    }
    param_1[7] = uVar1;
    param_1[8] = param_2[3];
  }
  if ((code *)param_2[2] != (code *)0x0) {
    (*(code *)param_2[2])(param_2,0,0);
  }
  return param_1;
}



/* FUN_180071240 @ 0x180071240 */

undefined8 FUN_180071240(void)

{
  return 0;
}



/* FUN_180071250 @ 0x180071250 */

undefined8 FUN_180071250(void)

{
  return 0;
}



/* task_with_callback_destructor @ 0x180072cc0 */

void * task_with_callback_destructor(void *param_1,uint param_2,undefined8 param_3,undefined8 param_4)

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



/* task_virtual_invoke @ 0x180072d30 */

void task_virtual_invoke(longlong param_1)

{
                    /* WARNING: Could not recover jumptable at 0x000180072d3a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0xe0))(param_1 + 200);
  return;
}



/* simple_task_construct @ 0x180072d40 */

undefined8 *
simple_task_construct(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  concurrent_task_base_init();
  *param_1 = rglSimpleTask::vftable;
  param_1[0x1b] = 0;
  param_1[0x1c] = _guard_check_icall;
  if (param_1 + 0x19 != param_2) {
    uVar1 = 0;
    if ((code *)param_2[2] != (code *)0x0) {
      (*(code *)param_2[2])(param_1 + 0x19,param_2,1,param_4,uVar2);
      uVar1 = param_2[2];
    }
    param_1[0x1b] = uVar1;
    param_1[0x1c] = param_2[3];
  }
  if ((code *)param_2[2] != (code *)0x0) {
    (*(code *)param_2[2])(param_2,0,0);
  }
  return param_1;
}



/* simple_task_destruct_thunk @ 0x180072df0 */

void simple_task_destruct_thunk(void)

{
  task_vector_destruct_all();
  return;
}



/* task_vector_destruct_all @ 0x180072e10 */

void task_vector_destruct_all(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  puVar1 = (undefined8 *)param_1[1];
  for (puVar2 = (undefined8 *)*param_1; puVar2 != puVar1; puVar2 = puVar2 + 0x13) {
    (**(code **)*puVar2)(puVar2,0,param_3,param_4,uVar3);
  }
  if (*param_1 != 0) {
    FUN_18074b280();
  }
  return;
}



/* moodycamel_producer_get_or_create @ 0x180074640 */

undefined8 * moodycamel_producer_get_or_create(longlong *param_1)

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
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 *puVar17;
  bool bVar18;
  bool bVar19;
  
  DVar7 = GetCurrentThreadId();
  uVar16 = (DVar7 >> 0x10 ^ DVar7) * -0x7a143595;
  uVar16 = (uVar16 >> 0xd ^ uVar16) * -0x3d4d51cb;
  uVar15 = (ulonglong)(uVar16 >> 0x10 ^ uVar16);
  puVar9 = (ulonglong *)param_1[6];
  for (puVar5 = puVar9; uVar8 = uVar15, puVar5 != (ulonglong *)0x0; puVar5 = (ulonglong *)puVar5[2])
  {
    while( true ) {
      uVar8 = uVar8 & *puVar5 - 1;
      DVar4 = *(DWORD *)(uVar8 * 0x10 + puVar5[1]);
      if (DVar4 == DVar7) {
        puVar17 = *(undefined8 **)(puVar5[1] + 8 + uVar8 * 0x10);
        if (puVar5 == puVar9) {
          return puVar17;
        }
        do {
          uVar15 = uVar15 & *puVar9 - 1;
          if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
            pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
            LOCK();
            bVar19 = *pDVar3 == 0;
            if (bVar19) {
              *pDVar3 = DVar7;
            }
            UNLOCK();
            if (bVar19) {
              *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar17;
              return puVar17;
            }
          }
          uVar15 = uVar15 + 1;
        } while( true );
      }
      if (DVar4 == 0) break;
      uVar8 = uVar8 + 1;
    }
  }
  LOCK();
  plVar1 = param_1 + 7;
  lVar11 = *plVar1;
  *plVar1 = *plVar1 + 1;
  UNLOCK();
  uVar8 = lVar11 + 1;
  puVar17 = (undefined8 *)0x0;
  while( true ) {
    if (*puVar9 >> 1 <= uVar8) {
      LOCK();
      puVar2 = (uint *)(param_1 + 0x4b);
      uVar16 = *puVar2;
      *puVar2 = *puVar2 | 1;
      UNLOCK();
      if ((uVar16 & 1) == 0) {
        puVar5 = (ulonglong *)param_1[6];
        puVar9 = puVar5;
        uVar14 = *puVar5;
        if (*puVar5 >> 1 <= uVar8) {
          do {
            uVar6 = uVar14;
            uVar14 = uVar6 * 2;
          } while ((uVar6 & 0x7fffffffffffffff) <= uVar8);
          puVar9 = (ulonglong *)crash_write_memory_dump_core(DAT_180d9d9a8,uVar6 * 0x20 + 0x1f,10);
          if (puVar9 == (ulonglong *)0x0) {
            LOCK();
            param_1[7] = param_1[7] + -1;
            UNLOCK();
            *(undefined4 *)(param_1 + 0x4b) = 0;
            return (undefined8 *)0x0;
          }
          *puVar9 = uVar14;
          puVar9[1] = (ulonglong)(-(int)(puVar9 + 3) & 7) + (longlong)(puVar9 + 3);
          puVar13 = puVar17;
          for (; uVar14 != 0; uVar14 = uVar14 - 1) {
            *(undefined8 *)((longlong)puVar13 + puVar9[1] + 8) = 0;
            *(undefined4 *)((longlong)puVar13 + puVar9[1]) = 0;
            puVar13 = puVar13 + 2;
          }
          puVar9[2] = (ulonglong)puVar5;
          param_1[6] = (longlong)puVar9;
        }
        *(undefined4 *)(param_1 + 0x4b) = 0;
      }
    }
    if (uVar8 < (*puVar9 >> 2) + (*puVar9 >> 1)) break;
    puVar9 = (ulonglong *)param_1[6];
  }
  puVar13 = (undefined8 *)*param_1;
  while (puVar13 != (undefined8 *)0x0) {
    if ((*(char *)(puVar13 + 2) != '\0') && (*(char *)(puVar13 + 9) == '\0')) {
      bVar19 = true;
      LOCK();
      bVar18 = *(char *)(puVar13 + 2) == '\x01';
      if (bVar18) {
        *(char *)(puVar13 + 2) = '\0';
      }
      UNLOCK();
      if (bVar18) goto LAB_18007494b;
    }
    plVar1 = puVar13 + 1;
    puVar13 = (undefined8 *)(*plVar1 + -8);
    if (*plVar1 == 0) {
      puVar13 = puVar17;
    }
  }
  bVar19 = false;
  puVar10 = (undefined8 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x68,10);
  puVar13 = puVar17;
  if (puVar10 != (undefined8 *)0x0) {
    puVar10[1] = 0;
    *(undefined1 *)(puVar10 + 2) = 0;
    puVar10[3] = 0;
    *puVar10 = moodycamel::ConcurrentQueue<rglAsyncIO_request,rglMoodycamel_trait>::ProducerBase::
               vftable;
    puVar10[4] = 0;
    puVar10[5] = 0;
    puVar10[6] = 0;
    puVar10[7] = 0;
    puVar10[8] = 0;
    *(undefined1 *)(puVar10 + 9) = 0;
    puVar10[10] = param_1;
    *puVar10 = moodycamel::ConcurrentQueue<rglAsyncIO_request,rglMoodycamel_trait>::ImplicitProducer
               ::vftable;
    puVar10[0xb] = 0x20;
    puVar10[0xc] = 0;
    producer_grow_block_order(puVar10);
    LOCK();
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
    UNLOCK();
    lVar11 = *param_1;
    do {
      puVar13 = (undefined8 *)(lVar11 + 8);
      if (lVar11 == 0) {
        puVar13 = puVar17;
      }
      puVar10[1] = puVar13;
      LOCK();
      lVar12 = *param_1;
      bVar18 = lVar11 == lVar12;
      if (bVar18) {
        *param_1 = (longlong)puVar10;
        lVar12 = lVar11;
      }
      UNLOCK();
      lVar11 = lVar12;
      puVar13 = puVar10;
    } while (!bVar18);
  }
LAB_18007494b:
  if (puVar13 == (undefined8 *)0x0) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
    return (undefined8 *)0x0;
  }
  if (bVar19) {
    LOCK();
    param_1[7] = param_1[7] + -1;
    UNLOCK();
  }
  do {
    uVar15 = uVar15 & *puVar9 - 1;
    if (*(int *)(puVar9[1] + uVar15 * 0x10) == 0) {
      pDVar3 = (DWORD *)(puVar9[1] + uVar15 * 0x10);
      LOCK();
      bVar19 = *pDVar3 == 0;
      if (bVar19) {
        *pDVar3 = DVar7;
      }
      UNLOCK();
      if (bVar19) {
        *(undefined8 **)(puVar9[1] + 8 + uVar15 * 0x10) = puVar13;
        return puVar13;
      }
    }
    uVar15 = uVar15 + 1;
  } while( true );
}



/* moodycamel_producer_deleting_destructor @ 0x1800749e0 */

void * moodycamel_producer_deleting_destructor(void *param_1,ulonglong param_2)

{
  moodycamel_request_producer_destruct();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* moodycamel_producer_destructor @ 0x180075a20 */

undefined8 * moodycamel_producer_destructor(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = moodycamel::ConcurrentQueue<rglAsyncIO_request,rglMoodycamel_trait>::ProducerBase::
             vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* moodycamel_producer_set_vftable @ 0x180075a50 */

void moodycamel_producer_set_vftable(undefined8 *param_1)

{
  *param_1 = moodycamel::ConcurrentQueue<rglAsyncIO_request,rglMoodycamel_trait>::ProducerBase::
             vftable;
  return;
}



/* task_scheduler_init_queues @ 0x180075ea0 */

undefined4 *
task_scheduler_init_queues(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 3;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined4 **)param_1 = param_1;
  *(undefined4 **)(param_1 + 2) = param_1;
  _Mtx_init_in_situ(param_1 + 8,0x102,param_3,param_4,0xfffffffffffffffe);
  *(undefined8 *)(param_1 + 0x1c) = 1;
  puVar1 = param_1 + 0x1e;
  *puVar1 = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 3;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x20) = puVar1;
  _Mtx_init_in_situ(param_1 + 0x26,0x102);
  *(undefined8 *)(param_1 + 0x3a) = 1;
  puVar1 = param_1 + 0x3c;
  *puVar1 = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 3;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined4 **)puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x3e) = puVar1;
  _Mtx_init_in_situ(param_1 + 0x44,0x102);
  *(undefined8 *)(param_1 + 0x58) = 1;
  param_1[0x5a] = 0;
  return param_1;
}



/* task_scheduler_drain_ready_queue @ 0x180075fc0 */

void task_scheduler_drain_ready_queue(void)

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
  char local_30;
  
  lVar6 = DAT_180d91dc8;
  task_list_drain_ready(DAT_180d91dc8);
  *(int *)(lVar6 + 0xec) = *(int *)(lVar6 + 0xec) + 1;
  lVar1 = lVar6 + 0x98;
  while( true ) {
    iVar7 = _Mtx_lock(lVar1);
    if (iVar7 != 0) {
      std::_Throw_C_error(iVar7);
    }
    plVar3 = *(longlong **)(lVar6 + 0x78);
    if ((plVar3 == (longlong *)(lVar6 + 0x78)) || (*(uint *)(lVar6 + 0xec) <= *(uint *)(plVar3 + 2))
       ) break;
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
    local_30 = (char)uVar2;
    if (local_30 == '\0') {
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



/* task_scheduler_drain_all_and_wait @ 0x180076160 */

void task_scheduler_drain_all_and_wait(void)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  char local_30;
  
  lVar7 = DAT_180d91dc8;
  thread_exit_cleanup(DAT_180d8dce8);
  task_list_drain_destroy(lVar7);
  lVar1 = lVar7 + 0x98;
  while( true ) {
    iVar9 = _Mtx_lock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    if (*(longlong *)(lVar7 + 0x90) == 0) break;
    plVar2 = *(longlong **)(lVar7 + 0x78);
    lVar5 = plVar2[3];
    puVar4 = (undefined8 *)plVar2[3];
    lVar10 = plVar2[4];
    plVar2 = *(longlong **)(*plVar2 + 8);
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    *(longlong *)plVar2[1] = *plVar2;
    FUN_18074b280();
    *(longlong *)(lVar7 + 0x90) = *(longlong *)(lVar7 + 0x90) + -1;
    iVar9 = _Mtx_unlock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    local_30 = (char)lVar10;
    if (local_30 == '\0') {
      if (puVar4 != (undefined8 *)0x0) {
        lVar10 = __RTCastToVoid(puVar4);
        (**(code **)*puVar4)(puVar4,0);
        if (lVar10 != 0) {
          FUN_18074b280(lVar10);
        }
      }
    }
    else if (lVar5 != 0) {
      uVar3 = *(ulonglong *)(lVar5 + -0x10);
      uVar11 = uVar3 >> 0x20;
      uVar12 = 0;
      if ((int)(uVar3 >> 0x20) != 0) {
        do {
          (*(code *)**(undefined8 **)(uVar12 + lVar5))((undefined8 *)(uVar12 + lVar5),0);
          uVar12 = (ulonglong)(uint)((int)uVar12 + (int)uVar3);
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      FUN_18074b280(lVar5 + -0x10);
    }
  }
  iVar9 = _Mtx_unlock(lVar1);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  lVar1 = lVar7 + 0x110;
  while( true ) {
    iVar9 = _Mtx_lock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    if (*(longlong *)(lVar7 + 0x108) == 0) break;
    plVar2 = *(longlong **)(lVar7 + 0xf0);
    plVar6 = (longlong *)plVar2[3];
    lVar10 = plVar2[4];
    plVar2 = *(longlong **)(*plVar2 + 8);
    *(longlong *)(*plVar2 + 8) = plVar2[1];
    *(longlong *)plVar2[1] = *plVar2;
    FUN_18074b280();
    *(longlong *)(lVar7 + 0x108) = *(longlong *)(lVar7 + 0x108) + -1;
    iVar9 = _Mtx_unlock(lVar1);
    if (iVar9 != 0) {
      std::_Throw_C_error(iVar9);
    }
    cVar8 = (**(code **)(*plVar6 + 0x40))(plVar6);
    while (cVar8 == '\0') {
      Sleep(1);
      cVar8 = (**(code **)(*plVar6 + 0x40))(plVar6);
    }
    local_30 = (char)lVar10;
    if (local_30 == '\0') {
      lVar10 = __RTCastToVoid(plVar6);
      (**(code **)*plVar6)(plVar6,0);
      if (lVar10 != 0) {
        FUN_18074b280(lVar10);
      }
    }
    else {
      uVar3 = plVar6[-2];
      uVar11 = uVar3 >> 0x20;
      uVar12 = 0;
      if ((int)(uVar3 >> 0x20) != 0) {
        do {
          (*(code *)**(undefined8 **)(uVar12 + (longlong)plVar6))
                    ((undefined8 *)(uVar12 + (longlong)plVar6),0);
          uVar12 = (ulonglong)(uint)((int)uVar12 + (int)uVar3);
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
      FUN_18074b280(plVar6 + -2);
    }
  }
  iVar9 = _Mtx_unlock(lVar1);
  if (iVar9 != 0) {
    std::_Throw_C_error(iVar9);
  }
  return;
}



/* task_scheduler_enqueue_background @ 0x180076420 */

void task_scheduler_enqueue_background(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint7 uStack_f;
  
  lVar3 = DAT_180d91dc8;
  uVar7 = 0xfffffffffffffffe;
  if (DAT_180d91dc8 != 0) {
    lVar6 = DAT_180d91dc8 + 0xf0;
    lVar1 = DAT_180d91dc8 + 0x110;
    iVar4 = _Mtx_lock(lVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    iVar4 = *(int *)(lVar3 + 0x164);
    iVar2 = *(int *)(lVar3 + 0x160);
    plVar5 = (longlong *)
             crash_write_memory_dump_core(DAT_180d9d9a8,0x28,*(undefined1 *)(lVar3 + 0x100),param_4,uVar7);
    uStack_18 = (undefined4)param_1;
    uStack_14 = (undefined4)((ulonglong)param_1 >> 0x20);
    *(int *)(plVar5 + 2) = iVar4 + iVar2;
    *(undefined4 *)((longlong)plVar5 + 0x14) = uStack_1c;
    *(undefined4 *)(plVar5 + 3) = uStack_18;
    *(undefined4 *)((longlong)plVar5 + 0x1c) = uStack_14;
    plVar5[4] = (ulonglong)uStack_f << 8;
    *plVar5 = lVar6;
    plVar5[1] = *(longlong *)(lVar3 + 0xf8);
    **(longlong **)(lVar3 + 0xf8) = (longlong)plVar5;
    *(longlong **)(lVar3 + 0xf8) = plVar5;
    *(longlong *)(lVar3 + 0x108) = *(longlong *)(lVar3 + 0x108) + 1;
    iVar4 = _Mtx_unlock(lVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
  }
  return;
}



/* mutex_get_protected_field @ 0x1800764f0 */

undefined8 mutex_get_protected_field(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = _Mtx_lock(param_1 + 0x20);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  iVar2 = _Mtx_unlock(param_1 + 0x20);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return uVar1;
}



/* mutex_protected_list_destructor @ 0x180076550 */

void mutex_protected_list_destructor(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  _Mtx_destroy_in_situ();
  puVar2 = (undefined8 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}



/* intrusive_list_free_nodes @ 0x1800765b0 */

void intrusive_list_free_nodes(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}



/* task_list_drain_destroy @ 0x1800765f0 */

void task_list_drain_destroy(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char local_50;
  
  plVar1 = param_1 + 4;
  while( true ) {
    iVar6 = _Mtx_lock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    if (param_1[3] == 0) break;
    plVar3 = (longlong *)*param_1;
    lVar5 = plVar3[3];
    lVar2 = plVar3[4];
    plVar3 = *(longlong **)(*plVar3 + 8);
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    *(longlong *)plVar3[1] = *plVar3;
    FUN_18074b280();
    param_1[3] = param_1[3] + -1;
    iVar6 = _Mtx_unlock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    local_50 = (char)lVar2;
    if (local_50 == '\0') {
      if (lVar5 != 0) {
        if (*(longlong *)(lVar5 + 0x1d8) != 0) {
          FUN_18074b280();
        }
        if (*(longlong **)(lVar5 + 0x1b8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar5 + 0x1b8) + 0x38))();
        }
        FUN_18074b280(lVar5);
      }
    }
    else if (lVar5 != 0) {
      uVar4 = *(ulonglong *)(lVar5 + -0x10);
      uVar7 = uVar4 >> 0x20;
      uVar8 = 0;
      if ((int)(uVar4 >> 0x20) != 0) {
        do {
          if (*(longlong *)(uVar8 + lVar5 + 0x1d8) != 0) {
            FUN_18074b280();
          }
          plVar3 = *(longlong **)(uVar8 + lVar5 + 0x1b8);
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
          uVar8 = (ulonglong)(uint)((int)uVar8 + (int)uVar4);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      FUN_18074b280(lVar5 + -0x10);
    }
  }
  iVar6 = _Mtx_unlock(plVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}



/* task_list_drain_ready @ 0x180076790 */

void task_list_drain_ready(longlong *param_1)

{
  longlong *plVar1;
  undefined8 uVar2;
  longlong *plVar3;
  ulonglong uVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  char local_50;
  
  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
  plVar1 = param_1 + 4;
  while( true ) {
    iVar6 = _Mtx_lock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    plVar3 = (longlong *)*param_1;
    if ((plVar3 == param_1) || (*(uint *)((longlong)param_1 + 0x74) <= *(uint *)(plVar3 + 2)))
    break;
    lVar5 = plVar3[3];
    uVar2 = plVar3[4];
    plVar3 = *(longlong **)(*plVar3 + 8);
    *(longlong *)(*plVar3 + 8) = plVar3[1];
    *(longlong *)plVar3[1] = *plVar3;
    FUN_18074b280();
    param_1[3] = param_1[3] + -1;
    iVar6 = _Mtx_unlock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    local_50 = (char)uVar2;
    if (local_50 == '\0') {
      if (lVar5 != 0) {
        if (*(longlong *)(lVar5 + 0x1d8) != 0) {
          FUN_18074b280();
        }
        if (*(longlong **)(lVar5 + 0x1b8) != (longlong *)0x0) {
          (**(code **)(**(longlong **)(lVar5 + 0x1b8) + 0x38))();
        }
        FUN_18074b280(lVar5);
      }
    }
    else if (lVar5 != 0) {
      uVar4 = *(ulonglong *)(lVar5 + -0x10);
      uVar7 = uVar4 >> 0x20;
      uVar8 = 0;
      if ((int)(uVar4 >> 0x20) != 0) {
        do {
          if (*(longlong *)(uVar8 + lVar5 + 0x1d8) != 0) {
            FUN_18074b280();
          }
          plVar3 = *(longlong **)(uVar8 + lVar5 + 0x1b8);
          if (plVar3 != (longlong *)0x0) {
            (**(code **)(*plVar3 + 0x38))();
          }
          uVar8 = (ulonglong)(uint)((int)uVar8 + (int)uVar4);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      FUN_18074b280(lVar5 + -0x10);
    }
  }
  iVar6 = _Mtx_unlock(plVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}



/* intrusive_list_free @ 0x180076940 */

void intrusive_list_free(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined8 *)*puVar2;
    FUN_18074b280(puVar2);
    puVar2 = puVar1;
  }
  return;
}



/* task_list_drain_poll_ready @ 0x180076970 */

void task_list_drain_poll_ready(longlong *param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  ulonglong uVar10;
  char local_30;
  
  *(int *)((longlong)param_1 + 0x74) = *(int *)((longlong)param_1 + 0x74) + 1;
  plVar1 = param_1 + 4;
  while( true ) {
    iVar6 = _Mtx_lock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    plVar9 = (longlong *)*param_1;
    while( true ) {
      if (plVar9 == param_1) goto LAB_180076abd;
      cVar5 = (**(code **)(*(longlong *)plVar9[3] + 0x40))();
      if (cVar5 != '\0') break;
      plVar9 = (longlong *)*plVar9;
    }
    if (*(uint *)((longlong)param_1 + 0x74) <= *(uint *)(plVar9 + 2)) break;
    puVar4 = (undefined8 *)plVar9[3];
    lVar3 = plVar9[3];
    lVar8 = plVar9[4];
    plVar9 = *(longlong **)(*plVar9 + 8);
    *(longlong *)(*plVar9 + 8) = plVar9[1];
    *(longlong *)plVar9[1] = *plVar9;
    FUN_18074b280();
    param_1[3] = param_1[3] + -1;
    iVar6 = _Mtx_unlock(plVar1);
    if (iVar6 != 0) {
      std::_Throw_C_error(iVar6);
    }
    local_30 = (char)lVar8;
    if (local_30 == '\0') {
      if (puVar4 != (undefined8 *)0x0) {
        lVar8 = __RTCastToVoid(puVar4);
        (**(code **)*puVar4)(puVar4,0);
        if (lVar8 != 0) {
          FUN_18074b280(lVar8);
        }
      }
    }
    else if (lVar3 != 0) {
      uVar2 = *(ulonglong *)(lVar3 + -0x10);
      uVar7 = uVar2 >> 0x20;
      uVar10 = 0;
      if ((int)(uVar2 >> 0x20) != 0) {
        do {
          (*(code *)**(undefined8 **)(uVar10 + lVar3))((undefined8 *)(uVar10 + lVar3),0);
          uVar10 = (ulonglong)(uint)((int)uVar10 + (int)uVar2);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      FUN_18074b280(lVar3 + -0x10);
    }
  }
LAB_180076abd:
  iVar6 = _Mtx_unlock(plVar1);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  return;
}



/* task_release_subobject @ 0x180076b30 */

void task_release_subobject(longlong param_1)

{
  if (*(longlong **)(param_1 + 0x70) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x70) + 0x38))();
  }
  return;
}



/* task_node_destroy_children @ 0x180076b60 */

void task_node_destroy_children(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x1d8) != 0) {
    FUN_18074b280();
  }
  if (*(longlong **)(param_1 + 0x1b8) != (longlong *)0x0) {
    (**(code **)(**(longlong **)(param_1 + 0x1b8) + 0x38))();
  }
  return;
}



/* init_atomic_flag_object @ 0x18008d240 */

undefined8 * init_atomic_flag_object(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)((longlong)param_1 + 0x14) = 0;
  LOCK();
  *(undefined4 *)(param_1 + 2) = 0;
  UNLOCK();
  LOCK();
  *(undefined1 *)((longlong)param_1 + 0x16) = 1;
  UNLOCK();
  LOCK();
  *(undefined1 *)((longlong)param_1 + 0x15) = 0;
  UNLOCK();
  return param_1;
}



/* zero_task_context @ 0x1800b8760 */

void zero_task_context(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)*param_1;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  return;
}



/* execute_thread_task @ 0x1800b8910 */

void execute_thread_task(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  (**(code **)(param_2 + 0x18))(param_3);
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001800b8946. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_2 + 0x10))(param_2,0,0);
    return;
  }
  return;
}



/* task_drain_all_queues @ 0x1800c1be0 */

void task_drain_all_queues(void)

{
  code *pcVar1;
  bool bVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  char cVar11;
  longlong local_res8;
  longlong local_res10;
  
  local_res10 = 9;
  local_res8 = 0;
  lVar10 = 0x5a0;
  do {
    lVar4 = DAT_180d91db8;
    uVar3 = DAT_180d8dce8;
    lVar7 = *(longlong *)(lVar10 + 8 + DAT_180d91db8);
    lVar6 = *(longlong *)(lVar10 + DAT_180d91db8);
    do {
      bVar2 = false;
      uVar8 = 0;
      if (lVar7 - lVar6 >> 3 == 0) break;
      uVar9 = 0;
      do {
        plVar5 = *(longlong **)(uVar9 * 8 + lVar6);
        pcVar1 = *(code **)(*plVar5 + 0x70);
        if (pcVar1 == task_cancel_flag_get) {
          cVar11 = (char)plVar5[3] != '\0';
        }
        else {
          cVar11 = (*pcVar1)();
        }
        if (cVar11 == '\0') {
          bVar2 = true;
          plVar5 = (longlong *)find_current_thread_context(uVar3);
          cVar11 = (**(code **)(*plVar5 + 0x20))(plVar5,0);
          if (cVar11 == '\0') {
            plVar5 = *(longlong **)(uVar9 * 8 + *(longlong *)(lVar10 + lVar4));
            pcVar1 = *(code **)(*plVar5 + 0x88);
            if (pcVar1 == concurrent_task_wait_wrapper) {
              concurrent_task_wait(plVar5 + 5);
            }
            else {
              (*pcVar1)();
            }
          }
        }
        lVar7 = *(longlong *)(lVar10 + 8 + lVar4);
        uVar8 = uVar8 + 1;
        lVar6 = *(longlong *)(lVar10 + lVar4);
        uVar9 = (ulonglong)uVar8;
      } while (uVar9 < (ulonglong)(lVar7 - lVar6 >> 3));
    } while (bVar2);
    vector_clear_pointers(lVar4 + 0x5a0 + local_res8);
    local_res8 = local_res8 + 0x20;
    lVar10 = lVar10 + 0x20;
    local_res10 = local_res10 + -1;
    if (local_res10 == 0) {
      return;
    }
  } while( true );
}



/* concurrent_pointer_vector_clear @ 0x1800c5720 */

void concurrent_pointer_vector_clear(longlong *param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = _Mtx_lock(param_1 + 8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  plVar1 = (longlong *)param_1[1];
  plVar3 = (longlong *)*param_1;
  if (plVar3 != plVar1) {
    do {
      if ((longlong *)*plVar3 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*plVar3 + 0x38))();
      }
      plVar3 = plVar3 + 1;
    } while (plVar3 != plVar1);
    plVar3 = (longlong *)*param_1;
  }
  param_1[1] = (longlong)plVar3;
  param_1[5] = param_1[4];
  *(undefined1 *)(param_1 + 0x12) = 0;
  iVar2 = _Mtx_unlock(param_1 + 8);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  return;
}



/* concurrent_task_destructor @ 0x1800c57d0 */

void * concurrent_task_destructor(void *param_1,ulonglong param_2)

{
  if (*(longlong **)((longlong)param_1 + 0xf0) != (longlong *)0x0) {
    (**(code **)(**(longlong **)((longlong)param_1 + 0xf0) + 0x38))();
  }
  concurrent_task_base_finalize(param_1);
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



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
        cVar19 = FUN_180243320(uVar11);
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



/* srwlock_shared_guard_release @ 0x180104440 */

void srwlock_shared_guard_release(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    ReleaseSRWLockShared((PSRWLOCK)*param_1);
  }
  return;
}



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



/* lock_guard_release_shared @ 0x1801086f0 */

void lock_guard_release_shared(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    ReleaseSRWLockShared((PSRWLOCK)*param_1);
  }
  return;
}



/* lock_guard_release_exclusive @ 0x180108bf0 */

void lock_guard_release_exclusive(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    ReleaseSRWLockExclusive((PSRWLOCK)*param_1);
  }
  return;
}



/* FUN_180108c20 @ 0x180108c20 */

void FUN_180108c20(undefined8 *param_1)

{
  if (*(char *)(param_1 + 1) != '\0') {
    ReleaseSRWLockExclusive((PSRWLOCK)*param_1);
  }
  return;
}



/* concurrent_queue_init @ 0x180108de0 */

undefined4 *
concurrent_queue_init(undefined4 *param_1,undefined4 param_2,undefined8 param_3,undefined1 param_4)

{
  undefined8 *puVar1;
  
  *(char *)(param_1 + 1) = (char)param_3;
  _Mtx_init_in_situ(param_1 + 6,2,param_3,param_4,0xfffffffffffffffe);
  puVar1 = (undefined8 *)crash_write_dump(DAT_180d9d9a8,0x18,8,3);
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0;
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = param_2;
  *(undefined8 **)(param_1 + 2) = puVar1;
  *(undefined8 **)(param_1 + 4) = puVar1;
  *param_1 = param_2;
  return param_1;
}



/* worker_thread_run @ 0x180109120 */

void worker_thread_run(void)

{
  undefined8 uVar1;
  undefined8 in_R9;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar2;
  
  uVar1 = DAT_180d8dce8;
  uVar2 = 0xfffffffffffffffe;
  if ((DAT_180d95e48 != 0) &&
     (local_res8 = *(longlong **)(DAT_180d95e48 + 0x2c0), local_res8 != (longlong *)0x0)) {
    local_res18 = &local_res8;
    (**(code **)(*local_res8 + 0x28))();
    worker_thread_run_loop(uVar1,&local_res8,0,in_R9,uVar2);
    local_res10 = *(longlong **)(DAT_180d95e48 + 0x2c0);
    *(undefined8 *)(DAT_180d95e48 + 0x2c0) = 0;
    if (local_res10 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001801091a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*local_res10 + 0x38))();
      return;
    }
  }
  return;
}



/* concurrent_task_deleting_destructor @ 0x18011d720 */

void * concurrent_task_deleting_destructor(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* task_queue_enqueue @ 0x18016d180 */

void task_queue_enqueue(undefined8 *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  longlong local_res10 [3];
  undefined8 local_30;
  undefined8 local_28;
  code *local_20;
  code *local_18;
  
  if (*(int *)(param_2 + 0x388) != 2) {
    *(int *)*param_1 = *(int *)*param_1 + 1;
    plVar1 = (longlong *)param_1[1];
    if (*plVar1 != 0) {
      local_res10[0] = param_2;
      vector_push_back(*plVar1,local_res10,param_3,param_4,0xfffffffffffffffe);
      plVar1 = (longlong *)param_1[1];
    }
    if ((char)plVar1[2] != '\0') {
      local_30 = 0;
      local_28 = 0;
      local_20 = (code *)0x0;
      local_18 = _guard_check_icall;
      resource_notify_material_changed();
      if (local_20 != (code *)0x0) {
        (*local_20)(&local_30,0,0);
      }
    }
  }
  return;
}



/* drain_message_queue_filtered @ 0x18017a260 */

void drain_message_queue_filtered(longlong *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *_Dst;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  undefined4 *_Dst_00;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  undefined4 **ppuVar11;
  longlong lVar12;
  size_t sVar13;
  undefined4 *puVar14;
  undefined8 uVar15;
  undefined4 *local_b0;
  undefined4 *puStack_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 *puStack_88;
  undefined4 *local_80;
  undefined4 local_78;
  undefined4 *local_70;
  undefined4 *puStack_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  uVar15 = 0xfffffffffffffffe;
  local_90 = (undefined4 *)0x0;
  puStack_88 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)0x0;
  local_80 = (undefined4 *)0x0;
  local_78 = 3;
  local_b0 = (undefined4 *)0x0;
  puStack_a8 = (undefined4 *)0x0;
  local_a0 = (undefined4 *)0x0;
  local_98 = 3;
  local_70 = (undefined4 *)0x0;
  puStack_68 = (undefined4 *)0x0;
  local_60 = (undefined4 *)0x0;
  local_58 = 3;
  iVar2 = _Mtx_lock();
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  ppuVar11 = (undefined4 **)(param_1 + 0x16);
  _Dst = puVar9;
  puVar4 = puVar9;
  puVar5 = puStack_68;
  if (&local_70 != ppuVar11) {
    puVar14 = (undefined4 *)param_1[0x17];
    puVar7 = *ppuVar11;
    sVar13 = (longlong)puVar14 - (longlong)puVar7;
    lVar8 = (longlong)sVar13 >> 2;
    if (lVar8 == 0) {
      puVar5 = puVar9;
      if (puVar7 != puVar14) {
        puVar4 = memmove((void *)0x0,puVar7,sVar13);
        puVar5 = puVar4;
      }
    }
    else {
      _Dst = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar8 * 4,3,param_4,uVar15);
      if (puVar7 != puVar14) {
        memmove(_Dst,puVar7,sVar13);
      }
      local_60 = _Dst + lVar8;
      puVar4 = local_60;
      local_70 = _Dst;
      puVar5 = local_60;
    }
  }
  puStack_68 = puVar5;
  puVar5 = local_70;
  var_string_swap(ppuVar11,&local_b0);
  iVar2 = _Mtx_unlock(param_1 + 0xc);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  iVar2 = 0;
  uVar10 = (longlong)puVar4 - (longlong)puVar5 >> 2;
  puVar4 = puStack_88;
  puVar5 = puStack_a8;
  puVar14 = local_90;
  if (uVar10 != 0) {
    do {
      cVar1 = (**(code **)(*param_1 + 8))(param_1,*_Dst);
      if (cVar1 == '\0') {
        if (puVar5 < local_a0) {
          puVar7 = puVar5 + 1;
          *puVar5 = *_Dst;
          puStack_a8 = puVar7;
          goto LAB_18017a53b;
        }
        sVar13 = (longlong)puVar5 - (longlong)local_b0;
        lVar8 = (longlong)sVar13 >> 2;
        if (lVar8 == 0) {
          lVar12 = 1;
LAB_18017a4d6:
          _Dst_00 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 4,(undefined1)local_98);
        }
        else {
          lVar12 = lVar8 * 2;
          if (lVar12 != 0) goto LAB_18017a4d6;
          _Dst_00 = (undefined4 *)0x0;
        }
        puVar7 = _Dst_00;
        if (local_b0 != puVar5) {
          pvVar6 = memmove(_Dst_00,local_b0,sVar13);
          puVar7 = (undefined4 *)((longlong)pvVar6 + lVar8 * 4);
        }
        *puVar7 = *_Dst;
        puVar7 = puVar7 + 1;
        if (local_b0 != (undefined4 *)0x0) {
          FUN_18074b280(local_b0);
        }
        local_a0 = _Dst_00 + lVar12;
        puVar9 = local_80;
        local_b0 = _Dst_00;
        puStack_a8 = puVar7;
      }
      else {
        puVar7 = puVar5;
        if (puVar4 < puVar9) {
          puStack_88 = puVar4 + 1;
          *puVar4 = *_Dst;
          puVar4 = puStack_88;
        }
        else {
          lVar8 = (longlong)puVar4 - (longlong)puVar14 >> 2;
          if (lVar8 == 0) {
            lVar12 = 1;
LAB_18017a428:
            puVar5 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar12 * 4,3);
          }
          else {
            lVar12 = lVar8 * 2;
            if (lVar12 != 0) goto LAB_18017a428;
            puVar5 = (undefined4 *)0x0;
          }
          puVar9 = puVar5;
          if (puVar14 != puVar4) {
            pvVar6 = memmove(puVar5,puVar14,(longlong)puVar4 - (longlong)puVar14);
            puVar9 = (undefined4 *)((longlong)pvVar6 + lVar8 * 4);
          }
          *puVar9 = *_Dst;
          puVar4 = puVar9 + 1;
          if (puVar14 != (undefined4 *)0x0) {
            FUN_18074b280(puVar14);
          }
          local_80 = puVar5 + lVar12;
          puVar9 = local_80;
          puVar14 = puVar5;
          local_90 = puVar5;
          puStack_88 = puVar4;
        }
      }
LAB_18017a53b:
      iVar2 = iVar2 + 1;
      _Dst = _Dst + 1;
      puVar5 = puVar7;
    } while ((ulonglong)(longlong)iVar2 < uVar10);
  }
  iVar2 = 0;
  if (local_70 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  iVar3 = _Mtx_lock(param_1 + 0x1a);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  uVar10 = (longlong)puVar4 - (longlong)puVar14 >> 2;
  puVar9 = puVar14;
  if (uVar10 != 0) {
    do {
      (**(code **)(*param_1 + 0x160))(param_1,*puVar9);
      iVar2 = iVar2 + 1;
      puVar9 = puVar9 + 1;
    } while ((ulonglong)(longlong)iVar2 < uVar10);
  }
  iVar2 = _Mtx_unlock(param_1 + 0x1a);
  if (iVar2 != 0) {
    std::_Throw_C_error(iVar2);
  }
  if (local_b0 != (undefined4 *)0x0) {
    FUN_18074b280();
  }
  if (puVar14 != (undefined4 *)0x0) {
    FUN_18074b280(puVar14);
  }
  return;
}



/* FUN_180189ee0 @ 0x180189ee0 */

undefined8 *
FUN_180189ee0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  uVar5 = 0;
  while (lVar4 = DAT_180d91dc8, DAT_180d91dc8 != 0) {
    lVar3 = mutex_get_protected_field(DAT_180d91dc8);
    if (lVar3 == 0) {
      lVar3 = mutex_get_protected_field(lVar4 + 0x78);
      if (lVar3 == 0) {
        lVar4 = mutex_get_protected_field(lVar4 + 0xf0);
        if (lVar4 == 0) break;
      }
    }
    FUN_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
    lVar4 = DAT_180d91cf8 + 0x20;
    iVar2 = _Mtx_lock(lVar4);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    iVar2 = _Mtx_unlock(lVar4);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    if (DAT_180d91dc8 != 0) {
      task_scheduler_drain_all_and_wait();
    }
    FUN_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
    lVar4 = DAT_180d91cf8 + 0x20;
    iVar2 = _Mtx_lock(lVar4);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
    iVar2 = _Mtx_unlock(lVar4);
    if (iVar2 != 0) {
      std::_Throw_C_error(iVar2);
    }
  }
  thread_exit_cleanup(DAT_180d8dce8);
  *(undefined4 *)(DAT_180d95ed8 + 0x60) = 1;
  *param_2 = rglString_base::vftable;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = rglVarString::vftable;
  param_2[3] = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  FUN_180722b50(param_2,4,param_3,param_4,uVar5,uVar6);
  puVar1 = (undefined4 *)param_2[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_2 + 2) = 4;
  return param_2;
}



/* async_loader_task_submit @ 0x1801a2d50 */

void async_loader_task_submit(longlong *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *local_res8;
  
  lVar2 = DAT_180d91cf0;
  local_res8 = param_1;
  plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0xd0,8,3,0xfffffffffffffffe);
  local_res8 = plVar3;
  concurrent_task_base_init(plVar3);
  *plVar3 = (longlong)rglEngine_async_loader_task::vftable;
  plVar3[0x19] = lVar2 + 0x38;
  plVar3[4] = -3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  uVar1 = DAT_180d8dce8;
  local_res8 = plVar3;
  (**(code **)(*plVar3 + 0x28))(plVar3);
  thread_pool_submit_task(uVar1,&local_res8);
  (**(code **)(*plVar3 + 0x38))(plVar3);
  return;
}



/* concurrent_task_finalize_and_free @ 0x1801c18a0 */

void * concurrent_task_finalize_and_free(void *param_1,ulonglong param_2)

{
  concurrent_task_base_finalize();
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* scene_task_cleanup @ 0x1801d24c0 */

void scene_task_cleanup(longlong param_1)

{
  FUN_1801f00b0();
  if (*(longlong *)(param_1 + 0x20) != 0) {
    FUN_18074b280();
  }
  FUN_1801effb0(param_1);
  return;
}



/* scene_worker_thread_join @ 0x1801d9ea0 */

void scene_worker_thread_join(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar2;
  
  uVar1 = DAT_180d8dce8;
  uVar2 = 0xfffffffffffffffe;
  if ((*(longlong *)(param_1 + 0x628) != 0) &&
     (local_res8 = *(longlong **)(param_1 + 0x660), local_res8 != (longlong *)0x0)) {
    local_res18 = &local_res8;
    (**(code **)(*local_res8 + 0x28))();
    worker_thread_run_loop(uVar1,&local_res8,0,param_4,uVar2);
    local_res10 = *(longlong **)(param_1 + 0x660);
    *(undefined8 *)(param_1 + 0x660) = 0;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x38))();
    }
  }
  return;
}



/* mutex_vector_push @ 0x1801e0bd0 */

void mutex_vector_push(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined8 *_Dst;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *_Src;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  uVar6 = 0xfffffffffffffffe;
  iVar1 = _Mtx_lock(param_1 + 0x2c98);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  puVar5 = *(undefined8 **)(param_1 + 0x2cf0);
  if (puVar5 < *(undefined8 **)(param_1 + 0x2cf8)) {
    *(undefined8 **)(param_1 + 0x2cf0) = puVar5 + 1;
    *puVar5 = param_2;
    goto LAB_1801e0ce4;
  }
  _Src = *(undefined8 **)(param_1 + 0x2ce8);
  lVar2 = (longlong)puVar5 - (longlong)_Src >> 3;
  if (lVar2 == 0) {
    lVar2 = 1;
LAB_1801e0c66:
    _Dst = (undefined8 *)
           crash_write_memory_dump_core(DAT_180d9d9a8,lVar2 * 8,*(undefined1 *)(param_1 + 0x2d00),param_4,uVar6);
    puVar5 = *(undefined8 **)(param_1 + 0x2cf0);
    _Src = *(undefined8 **)(param_1 + 0x2ce8);
  }
  else {
    lVar2 = lVar2 * 2;
    if (lVar2 != 0) goto LAB_1801e0c66;
    _Dst = (undefined8 *)0x0;
  }
  puVar4 = _Dst;
  if (_Src != puVar5) {
    pvVar3 = memmove(_Dst,_Src,(longlong)puVar5 - (longlong)_Src);
    puVar4 = (undefined8 *)((longlong)pvVar3 + ((longlong)puVar5 - (longlong)_Src >> 3) * 8);
  }
  *puVar4 = param_2;
  if (*(longlong *)(param_1 + 0x2ce8) != 0) {
    FUN_18074b280();
  }
  *(undefined8 **)(param_1 + 0x2ce8) = _Dst;
  *(undefined8 **)(param_1 + 0x2cf0) = puVar4 + 1;
  *(undefined8 **)(param_1 + 0x2cf8) = _Dst + lVar2;
LAB_1801e0ce4:
  iVar1 = _Mtx_unlock(param_1 + 0x2c98);
  if (iVar1 != 0) {
    std::_Throw_C_error(iVar1);
  }
  return;
}



/* mutex_vector_remove @ 0x1801e0d20 */

void mutex_vector_remove(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 uVar3;
  int iVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  
  iVar4 = _Mtx_lock();
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  iVar4 = 0;
  plVar5 = *(longlong **)(param_1 + 0x2cf0);
  plVar2 = *(longlong **)(param_1 + 0x2ce8);
  uVar10 = (longlong)plVar5 - (longlong)plVar2 >> 3;
  plVar7 = plVar2;
  if (uVar10 != 0) {
    do {
      if (*plVar7 == param_2) goto LAB_1801e0da8;
      iVar4 = iVar4 + 1;
      plVar7 = plVar7 + 1;
    } while ((ulonglong)(longlong)iVar4 < uVar10);
  }
  iVar4 = -1;
LAB_1801e0da8:
  plVar7 = plVar2 + iVar4 + 1;
  if (plVar7 < plVar5) {
    memmove(plVar2 + iVar4,plVar7,(longlong)plVar5 - (longlong)plVar7);
    plVar5 = *(longlong **)(param_1 + 0x2cf0);
  }
  *(longlong **)(param_1 + 0x2cf0) = plVar5 + -1;
  iVar4 = (int)(*(longlong *)(param_1 + 0x610) - *(longlong *)(param_1 + 0x608) >> 5) + -1;
  if (-1 < iVar4) {
    lVar11 = (longlong)iVar4 << 5;
    lVar12 = lVar11;
    do {
      if (*(longlong *)(lVar12 + *(longlong *)(param_1 + 0x608)) == param_2) {
        lVar1 = *(longlong *)(param_1 + 0x608) + lVar11;
        uVar10 = lVar1 + 0x20;
        uVar6 = *(ulonglong *)(param_1 + 0x610);
        if ((uVar10 < uVar6) && (lVar8 = (longlong)(uVar6 - uVar10) >> 5, 0 < lVar8)) {
          puVar9 = (undefined8 *)(lVar1 + 0x2c);
          do {
            uVar3 = *(undefined8 *)((longlong)puVar9 + -0xc);
            *(undefined8 *)((longlong)puVar9 + -0xc) = 0;
            plVar5 = *(longlong **)((longlong)puVar9 + -0x2c);
            *(undefined8 *)((longlong)puVar9 + -0x2c) = uVar3;
            if (plVar5 != (longlong *)0x0) {
              (**(code **)(*plVar5 + 0x38))();
            }
            *(undefined1 *)((longlong)puVar9 + -0x24) = *(undefined1 *)((longlong)puVar9 + -4);
            puVar9[-4] = *puVar9;
            puVar9[-3] = puVar9[1];
            lVar8 = lVar8 + -1;
            puVar9 = puVar9 + 4;
          } while (0 < lVar8);
          uVar6 = *(ulonglong *)(param_1 + 0x610);
        }
        *(longlong **)(param_1 + 0x610) = (longlong *)(uVar6 - 0x20);
        plVar5 = *(longlong **)(uVar6 - 0x20);
        if (plVar5 != (longlong *)0x0) {
          (**(code **)(*plVar5 + 0x38))();
        }
      }
      lVar11 = lVar11 + -0x20;
      lVar12 = lVar12 + -0x20;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  iVar4 = _Mtx_unlock(param_1 + 0x2c98);
  if (iVar4 != 0) {
    std::_Throw_C_error(iVar4);
  }
  return;
}



/* FUN_1801ef070 @ 0x1801ef070 */

/* WARNING: Removing unreachable block (ram,0x0001801ef380) */
/* WARNING: Removing unreachable block (ram,0x0001801ef388) */
/* WARNING: Removing unreachable block (ram,0x0001801ef38e) */

void FUN_1801ef070(undefined8 *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  code *pcVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong *plVar13;
  char cVar14;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  longlong *local_68;
  longlong *plStack_60;
  longlong *local_58;
  
  local_68 = (longlong *)0x0;
  plStack_60 = (longlong *)0x0;
  local_58 = (longlong *)0x0;
  lVar1 = *(longlong *)*param_1 + (longlong)*(int *)(param_1 + 1) * 0x28;
  local_res18 = *(longlong **)(lVar1 + 8);
  plVar10 = (longlong *)0x0;
  if (local_res18 != *(longlong **)(lVar1 + 0x10)) {
    do {
      plVar8 = (longlong *)*local_res18;
      local_res20 = (longlong *)local_res18[1];
      plVar10 = local_58;
      plVar12 = plStack_60;
      plVar13 = plStack_60;
      if (plVar8 != local_res20) {
        do {
          plVar2 = (longlong *)*plVar8;
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0x28))(plVar2);
          }
          plVar2[4] = (longlong)(int)(1 << (*(int *)((longlong)param_1 + 0xc) + 2U & 0x1f) | 1);
          uVar5 = DAT_180d8dce8;
          local_res10 = plVar2;
          (**(code **)(*plVar2 + 0x28))(plVar2);
          thread_pool_submit_task(uVar5,&local_res10);
          if (plStack_60 < plVar10) {
            *plStack_60 = (longlong)plVar2;
            (**(code **)(*plVar2 + 0x28))(plVar2);
            plVar13 = plVar12;
            plVar7 = plStack_60;
          }
          else {
            lVar6 = (longlong)plStack_60 - (longlong)plVar12 >> 3;
            plVar10 = plVar12;
            if (lVar6 == 0) {
              lVar6 = 1;
LAB_1801ef1a6:
              plVar7 = (longlong *)crash_write_memory_dump_core(DAT_180d9d9a8,lVar6 * 8,3);
              plVar13 = plVar7;
            }
            else {
              lVar6 = lVar6 * 2;
              if (lVar6 != 0) goto LAB_1801ef1a6;
              plVar7 = (longlong *)0x0;
              plVar13 = plVar7;
            }
            for (; plVar10 != plStack_60; plVar10 = plVar10 + 1) {
              *plVar7 = *plVar10;
              *plVar10 = 0;
              plVar7 = plVar7 + 1;
            }
            *plVar7 = (longlong)plVar2;
            (**(code **)(*plVar2 + 0x28))(plVar2);
            for (plVar10 = plVar12; plVar10 != plStack_60; plVar10 = plVar10 + 1) {
              if ((longlong *)*plVar10 != (longlong *)0x0) {
                (**(code **)(*(longlong *)*plVar10 + 0x38))();
              }
            }
            if (plVar12 != (longlong *)0x0) {
              FUN_18074b280(plVar12);
            }
            plVar10 = plVar13 + lVar6;
            local_68 = plVar13;
            local_58 = plVar10;
          }
          plStack_60 = plVar7 + 1;
          (**(code **)(*plVar2 + 0x38))(plVar2);
          plVar8 = plVar8 + 1;
          plVar12 = plVar13;
        } while (plVar8 != local_res20);
      }
      uVar5 = DAT_180d8dce8;
      uVar11 = (longlong)plStack_60 - (longlong)plVar13 >> 3;
      do {
        bVar4 = false;
        uVar9 = 0;
        plVar8 = local_res18;
        plVar10 = plVar13;
        if (uVar11 == 0) break;
        do {
          plVar10 = plVar13 + uVar9;
          plVar8 = (longlong *)*plVar10;
          pcVar3 = *(code **)(*plVar8 + 0x70);
          if (pcVar3 == task_cancel_flag_get) {
            cVar14 = (char)plVar8[3] != '\0';
            plVar13 = local_68;
          }
          else {
            cVar14 = (*pcVar3)();
          }
          if (cVar14 == '\0') {
            bVar4 = true;
            plVar8 = (longlong *)find_current_thread_context(uVar5);
            cVar14 = (**(code **)(*plVar8 + 0x20))(plVar8,0);
            if (cVar14 == '\0') {
              plVar10 = (longlong *)*plVar10;
              pcVar3 = *(code **)(*plVar10 + 0x88);
              if (pcVar3 == concurrent_task_wait_wrapper) {
                concurrent_task_wait(plVar10 + 5);
              }
              else {
                (*pcVar3)();
              }
            }
          }
          uVar9 = (ulonglong)((int)uVar9 + 1);
        } while (uVar9 < uVar11);
        plVar8 = local_res18;
        plVar10 = plVar13;
      } while (bVar4);
      for (; plVar12 = local_res18, plVar13 != plStack_60; plVar13 = plVar13 + 1) {
        local_res18 = plVar8;
        if ((longlong *)*plVar13 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar13 + 0x38))();
        }
        plVar8 = local_res18;
        local_res18 = plVar12;
      }
      local_res18 = local_res18 + 4;
      plStack_60 = plVar10;
    } while (local_res18 != *(longlong **)(lVar1 + 0x10));
  }
  if (plVar10 != (longlong *)0x0) {
    FUN_18074b280(plVar10);
  }
  return;
}



/* FUN_180242fc0 @ 0x180242fc0 */

undefined8 FUN_180242fc0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  char cVar2;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  undefined8 uVar3;
  
  uVar3 = 0xfffffffffffffffe;
  local_res8 = (longlong *)0x0;
  WaitForSingleObject((HANDLE)**(undefined8 **)(param_1 + 0x1f0),1);
  cVar2 = consumer_dequeue_dispatch(*(undefined8 *)(param_1 + 0x60),param_1 + 0x78,&local_res8,param_4,uVar3);
  plVar1 = local_res8;
  uVar3 = DAT_180d8dce8;
  if (cVar2 != '\0') {
    if (((ulonglong)local_res8[4] >> (*(ulonglong *)(param_1 + 0x50) & 0x3f) & 1) != 0) {
      (**(code **)(*local_res8 + 0x68))(local_res8);
      (**(code **)(*plVar1 + 0x78))(plVar1);
      uVar3 = 1;
      goto LAB_18024304e;
    }
    local_res18 = &local_res10;
    local_res10 = local_res8;
    (**(code **)(*local_res8 + 0x28))();
    thread_pool_submit_task(uVar3,&local_res10);
  }
  uVar3 = 0;
LAB_18024304e:
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x38))(plVar1);
  }
  return uVar3;
}



/* FUN_180243080 @ 0x180243080 */

undefined8 FUN_180243080(longlong param_1,char param_2)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong ****pppplVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  longlong ***local_res18;
  longlong ***local_res20;
  undefined1 auStack_68 [32];
  longlong ***local_48;
  longlong ***local_40;
  undefined8 local_38;
  longlong local_30;
  undefined1 local_28;
  
  puVar7 = auStack_68;
  local_38 = 0xfffffffffffffffe;
  local_res18 = (longlong ***)0x0;
  if ((param_2 == '\0') || (*(int *)(param_1 + 0x140) < 1)) {
    pppplVar6 = (longlong ****)0x0;
    cVar3 = FUN_180243320();
    if (cVar3 != '\0') {
      uVar8 = 1;
      goto LAB_180243242;
    }
    cVar3 = consumer_dequeue_dispatch(*(undefined8 *)(param_1 + 0x60),param_1 + 0x78,&local_res18);
    pppplVar6 = (longlong ****)local_res18;
    uVar8 = DAT_180d8dce8;
    if (cVar3 != '\0') {
      if (((ulonglong)local_res18[4] >> (*(ulonglong *)(param_1 + 0x50) & 0x3f) & 1) != 0) {
        (*(code *)(*local_res18)[0xd])(local_res18);
        (*(code *)(*pppplVar6)[0xf])(pppplVar6);
        uVar8 = 1;
        goto LAB_180243242;
      }
      local_res20 = (longlong ***)&local_48;
      local_48 = local_res18;
      (*(code *)(*local_res18)[5])();
      goto LAB_180243237;
    }
  }
  else {
    lVar1 = param_1 + 0xf0;
    local_28 = 0;
    local_30 = lVar1;
    iVar4 = _Mtx_lock(lVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    local_28 = 1;
    pppplVar6 = (longlong ****)local_res18;
    if ((*(longlong *)(param_1 + 200) - *(longlong *)(param_1 + 0xd0) >> 3) +
        ((*(longlong *)(param_1 + 0xe0) - *(longlong *)(param_1 + 0xc0) >> 3) + -1) * 0x20 +
        (*(longlong *)(param_1 + 0xb8) - (longlong)*(longlong **)(param_1 + 0xa8) >> 3) != 0) {
      pppplVar6 = (longlong ****)**(longlong **)(param_1 + 0xa8);
      if (pppplVar6 != (longlong ****)0x0) {
        local_40 = (longlong ***)pppplVar6;
        (*(code *)(*pppplVar6)[5])(pppplVar6);
      }
      local_40 = (longlong ***)0x0;
      plVar5 = *(longlong **)(param_1 + 0xa8);
      local_res18 = (longlong ***)pppplVar6;
      if (plVar5 + 1 == *(longlong **)(param_1 + 0xb8)) {
        if ((longlong *)*plVar5 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar5 + 0x38))();
        }
        if (*(longlong *)(param_1 + 0xb0) != 0) {
          FUN_18074b280();
        }
        plVar5 = (longlong *)(*(longlong *)(param_1 + 0xc0) + 8);
        *(longlong **)(param_1 + 0xc0) = plVar5;
        lVar2 = *plVar5;
        *(longlong *)(param_1 + 0xb0) = lVar2;
        *(longlong *)(param_1 + 0xb8) = lVar2 + 0x100;
        *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0xb0);
      }
      else {
        *(longlong **)(param_1 + 0xa8) = plVar5 + 1;
        if ((longlong *)*plVar5 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*plVar5 + 0x38))();
        }
      }
    }
    iVar4 = _Mtx_unlock(lVar1);
    if (iVar4 != 0) {
      std::_Throw_C_error(iVar4);
    }
    uVar8 = DAT_180d8dce8;
    if (pppplVar6 != (longlong ****)0x0) {
      if (((ulonglong)pppplVar6[4] >> (*(ulonglong *)(param_1 + 0x50) & 0x3f) & 1) != 0) {
        (*(code *)(*pppplVar6)[0xd])(pppplVar6);
        (*(code *)(*pppplVar6)[0xf])(pppplVar6);
        LOCK();
        *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
        UNLOCK();
        uVar8 = 1;
        pppplVar6 = (longlong ****)local_res18;
        goto LAB_180243242;
      }
      local_40 = (longlong ***)&local_res20;
      local_res20 = (longlong ***)pppplVar6;
      (*(code *)(*pppplVar6)[5])();
      puVar7 = (undefined1 *)register0x00000020;
LAB_180243237:
      thread_pool_submit_task(uVar8,puVar7 + 0x20);
    }
  }
  uVar8 = 0;
LAB_180243242:
  if (pppplVar6 != (longlong ****)0x0) {
    (*(code *)(*pppplVar6)[7])(pppplVar6);
  }
  return uVar8;
}



/* FUN_180243320 @ 0x180243320 */

ulonglong FUN_180243320(longlong param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  bool bVar7;
  char cVar8;
  ulonglong in_RAX;
  longlong *plVar9;
  longlong *plVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong *plVar14;
  longlong *plVar15;
  longlong *plVar16;
  longlong *plVar17;
  longlong *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  
  if (*(longlong *)(param_1 + 0x148) == 0) {
    return in_RAX & 0xffffffffffffff00;
  }
  plVar17 = (longlong *)0x0;
  local_res8 = (longlong *)0x0;
  puVar4 = *(undefined8 **)(param_1 + 0x68);
  plVar10 = plVar17;
  plVar6 = local_res18;
  if (puVar4 != (undefined8 *)0x0) {
    plVar10 = (longlong *)*puVar4;
    plVar12 = plVar17;
    plVar14 = plVar17;
    plVar15 = plVar17;
    do {
      plVar9 = (longlong *)0x0;
      plVar13 = plVar12;
      plVar16 = plVar15;
      if (plVar10 == (longlong *)0x0) break;
      plVar9 = (longlong *)(plVar10[4] - plVar10[5]);
      if ((ulonglong)(plVar10[5] - plVar10[4]) < 0x8000000000000001) {
        plVar9 = plVar17;
      }
      if ((plVar9 != (longlong *)0x0) &&
         (plVar14 = (longlong *)((longlong)plVar14 + 1), plVar13 = plVar9, plVar16 = plVar10,
         plVar9 <= plVar12)) {
        plVar13 = plVar12;
        plVar16 = plVar15;
      }
      plVar12 = plVar10 + 1;
      plVar10 = (longlong *)(*plVar12 + -8);
      if (*plVar12 == 0) {
        plVar10 = plVar17;
      }
      plVar9 = plVar10;
      plVar12 = plVar13;
      plVar15 = plVar16;
    } while (plVar14 < (longlong *)0x3);
    plVar10 = local_res8;
    if (plVar14 != (longlong *)0x0) {
      cVar8 = dequeue_from_producer(plVar16,&local_res8,plVar9,plVar13,0xfffffffffffffffe);
      plVar10 = local_res8;
      if (cVar8 != '\0') {
LAB_1802435e7:
        (**(code **)(*plVar10 + 0x68))(plVar10);
        (**(code **)(*plVar10 + 0x78))(plVar10);
        uVar11 = 1;
        goto LAB_180243606;
      }
      plVar12 = (longlong *)*puVar4;
      plVar14 = local_res8;
      plVar6 = local_res18;
      while (local_res18 = plVar14, local_res8 = local_res18, plVar12 != (longlong *)0x0) {
        if (plVar12 != plVar16) {
          lVar5 = plVar12[7];
          if ((char)plVar12[9] == '\0') {
            if ((ulonglong)((plVar12[6] - lVar5) - plVar12[4]) < 0x8000000000000001)
            goto LAB_1802435bd;
            LOCK();
            plVar10 = plVar12 + 6;
            lVar2 = *plVar10;
            *plVar10 = *plVar10 + 1;
            UNLOCK();
            if ((ulonglong)((lVar2 - plVar12[4]) - lVar5) < 0x8000000000000001) goto LAB_1802435b2;
            LOCK();
            puVar1 = (ulonglong *)(plVar12 + 5);
            uVar11 = *puVar1;
            *puVar1 = *puVar1 + 1;
            UNLOCK();
            plVar10 = (longlong *)plVar12[0xc];
            lVar5 = *(longlong *)
                     (plVar10[3] +
                     (plVar10[1] +
                      ((uVar11 & 0xffffffffffffffe0) - **(longlong **)(plVar10[3] + plVar10[1] * 8)
                      >> 5) & *plVar10 - 1U) * 8);
            lVar2 = *(longlong *)(lVar5 + 8);
            plVar10 = (longlong *)(lVar2 + (ulonglong)((uint)uVar11 & 0x1f) * 8);
            local_res8 = (longlong *)*plVar10;
            *plVar10 = 0;
            if (local_res18 != (longlong *)0x0) {
              (**(code **)(*local_res18 + 0x38))();
            }
            if ((longlong *)*plVar10 != (longlong *)0x0) {
              (**(code **)(*(longlong *)*plVar10 + 0x38))();
            }
            LOCK();
            plVar10 = (longlong *)(lVar2 + 0x108);
            lVar3 = *plVar10;
            *plVar10 = *plVar10 + 1;
            UNLOCK();
            if (lVar3 == 0x1f) {
              *(undefined8 *)(lVar5 + 8) = 0;
              block_pool_release(plVar12[10],lVar2);
            }
            bVar7 = true;
            plVar10 = local_res8;
          }
          else {
            if (0x8000000000000000 < (ulonglong)((plVar12[6] - lVar5) - plVar12[4])) {
              LOCK();
              plVar10 = plVar12 + 6;
              lVar2 = *plVar10;
              *plVar10 = *plVar10 + 1;
              UNLOCK();
              if (0x8000000000000000 < (ulonglong)((lVar2 - plVar12[4]) - lVar5)) {
                LOCK();
                puVar1 = (ulonglong *)(plVar12 + 5);
                uVar11 = *puVar1;
                *puVar1 = *puVar1 + 1;
                UNLOCK();
                plVar10 = (longlong *)plVar12[0xb];
                lVar5 = *(longlong *)
                         (plVar10[2] + 8 +
                         (((uVar11 & 0xffffffffffffffe0) -
                           *(longlong *)(plVar10[2] + plVar10[1] * 0x10) >> 5) + plVar10[1] &
                         *plVar10 - 1U) * 0x10);
                uVar11 = (ulonglong)((uint)uVar11 & 0x1f);
                plVar10 = *(longlong **)(lVar5 + uVar11 * 8);
                *(undefined8 *)(lVar5 + uVar11 * 8) = 0;
                local_res8 = plVar10;
                local_res10 = local_res18;
                if (local_res18 != (longlong *)0x0) {
                  lVar2 = *local_res18;
                  local_res18 = plVar6;
                  (**(code **)(lVar2 + 0x38))();
                  plVar6 = local_res18;
                }
                local_res18 = plVar6;
                plVar6 = *(longlong **)(lVar5 + uVar11 * 8);
                if (plVar6 != (longlong *)0x0) {
                  (**(code **)(*plVar6 + 0x38))();
                }
                *(undefined1 *)((lVar5 - uVar11) + 0x12f) = 1;
                bVar7 = true;
                goto LAB_1802435c4;
              }
LAB_1802435b2:
              LOCK();
              plVar12[7] = plVar12[7] + 1;
              UNLOCK();
            }
LAB_1802435bd:
            bVar7 = false;
            plVar10 = local_res18;
            local_res18 = plVar6;
          }
LAB_1802435c4:
          plVar6 = local_res18;
          if (bVar7) goto LAB_1802435e7;
        }
        local_res18 = plVar6;
        plVar15 = plVar12 + 1;
        plVar12 = (longlong *)(*plVar15 + -8);
        plVar14 = local_res8;
        plVar6 = local_res18;
        if (*plVar15 == 0) {
          plVar12 = plVar17;
          plVar14 = local_res8;
        }
      }
    }
  }
  local_res18 = plVar6;
  uVar11 = 0;
LAB_180243606:
  if (plVar10 != (longlong *)0x0) {
    (**(code **)(*plVar10 + 0x38))(plVar10);
  }
  return uVar11;
}



/* FUN_180243790 @ 0x180243790 */

undefined8 FUN_180243790(longlong param_1,char param_2)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *local_res18;
  longlong *local_res20;
  
  local_res18 = (longlong *)0x0;
  if (param_2 == '\0') {
    cVar1 = consumer_dequeue_dispatch(*(undefined8 *)(param_1 + 0x60),param_1 + 0x78,&local_res18);
    plVar3 = local_res18;
    uVar6 = DAT_180d8dce8;
    if (cVar1 != '\0') {
      if (((ulonglong)local_res18[4] >> (*(ulonglong *)(param_1 + 0x50) & 0x3f) & 1) != 0) {
        (**(code **)(*local_res18 + 0x68))(local_res18);
        (**(code **)(*plVar3 + 0x78))(plVar3);
        uVar6 = 1;
        goto LAB_180243a24;
      }
      local_res20 = local_res18;
      (**(code **)(*local_res18 + 0x28))();
      thread_pool_submit_task(uVar6,&local_res20);
    }
  }
  else {
    plVar3 = local_res18;
    if (0 < *(int *)(param_1 + 0x140)) {
      iVar2 = _Mtx_lock(param_1 + 0xf0);
      if (iVar2 != 0) {
        std::_Throw_C_error(iVar2);
      }
      plVar4 = local_res18;
      if ((*(longlong *)(param_1 + 200) - *(longlong *)(param_1 + 0xd0) >> 3) +
          ((*(longlong *)(param_1 + 0xe0) - *(longlong *)(param_1 + 0xc0) >> 3) + -1) * 0x20 +
          (*(longlong *)(param_1 + 0xb8) - (longlong)*(longlong **)(param_1 + 0xa8) >> 3) != 0) {
        plVar4 = (longlong *)**(longlong **)(param_1 + 0xa8);
        if (plVar4 != (longlong *)0x0) {
          (**(code **)(*plVar4 + 0x28))(plVar4);
        }
        plVar3 = *(longlong **)(param_1 + 0xa8);
        local_res18 = plVar4;
        if (plVar3 + 1 == *(longlong **)(param_1 + 0xb8)) {
          if ((longlong *)*plVar3 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*plVar3 + 0x38))();
          }
          if (*(longlong *)(param_1 + 0xb0) != 0) {
            FUN_18074b280();
          }
          plVar3 = (longlong *)(*(longlong *)(param_1 + 0xc0) + 8);
          *(longlong **)(param_1 + 0xc0) = plVar3;
          lVar5 = *plVar3;
          *(longlong *)(param_1 + 0xb0) = lVar5;
          *(longlong *)(param_1 + 0xb8) = lVar5 + 0x100;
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
      plVar3 = (longlong *)0x0;
      if (plVar4 != (longlong *)0x0) {
        if (plVar4[2] == 0x50525224) {
          (**(code **)(*plVar4 + 0x68))(plVar4);
          (**(code **)(*plVar4 + 0x78))(plVar4);
          LOCK();
          *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
          UNLOCK();
          uVar6 = 1;
          plVar3 = local_res18;
        }
        else {
          lVar5 = DAT_180d91cf8 + 0x20;
          iVar2 = _Mtx_lock(lVar5);
          if (iVar2 != 0) {
            std::_Throw_C_error(iVar2);
          }
          (**(code **)(*plVar4 + 0x68))(plVar4);
          (**(code **)(*plVar4 + 0x78))(plVar4);
          LOCK();
          *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + -1;
          UNLOCK();
          iVar2 = _Mtx_unlock(lVar5);
          if (iVar2 != 0) {
            std::_Throw_C_error(iVar2);
          }
          uVar6 = 1;
          plVar3 = local_res18;
        }
        goto LAB_180243a24;
      }
    }
  }
  uVar6 = 0;
LAB_180243a24:
  if (plVar3 != (longlong *)0x0) {
    (**(code **)(*plVar3 + 0x38))(plVar3);
  }
  return uVar6;
}



/* FUN_180243e00 @ 0x180243e00 */

void FUN_180243e00(undefined8 *param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(int *)(param_1 + 1) == 0) {
    std::_Throw_Cpp_error(1);
    if (*(int *)(param_1 + 1) == 0) {
      std::_Throw_Cpp_error(1);
    }
  }
  iVar1 = _Thrd_id();
  if (*(int *)(param_1 + 1) == iVar1) {
    std::_Throw_Cpp_error(5);
  }
  local_18 = *(undefined4 *)param_1;
  uStack_14 = *(undefined4 *)((longlong)param_1 + 4);
  uStack_10 = *(undefined4 *)(param_1 + 1);
  uStack_c = *(undefined4 *)((longlong)param_1 + 0xc);
  iVar1 = _Thrd_join(&local_18,0);
  if (iVar1 != 0) {
    std::_Throw_Cpp_error(2);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}



/* FUN_18032aab0 @ 0x18032aab0 */

void FUN_18032aab0(longlong param_1,float param_2)

{
  *(float *)(param_1 + 0x304) = param_2 + *(float *)(param_1 + 0x304);
  if (*(longlong *)(param_1 + 0x3a0) - *(longlong *)(param_1 + 0x398) >> 3 != 0) {
    thread_wait_helping_queue(DAT_180d8dce8,param_1 + 0x398,0);
    vector_clear_pointers(param_1 + 0x398);
  }
  FUN_18032af40(param_1);
  FUN_18032b9f0(param_1,param_2);
  return;
}



/* FUN_18035cff0 @ 0x18035cff0 */

void FUN_18035cff0(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  if (((*(short *)(param_1 + 0x40) != 0) && (*(longlong *)(param_1 + 0x10) != 0)) &&
     (lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20), lVar5 != 0)) {
    mutex_vector_remove(lVar5,param_1);
  }
  *(undefined8 *)(param_1 + 0x10) = param_2;
  iVar3 = 0;
  if (*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3 != 0) {
    lVar5 = 0;
    do {
      plVar1 = *(longlong **)(lVar5 + *(longlong *)(param_1 + 0x1e8));
      (**(code **)(*plVar1 + 0x1f0))(plVar1,*(undefined8 *)(param_1 + 0x10));
      lVar5 = lVar5 + 8;
      iVar3 = iVar3 + 1;
    } while ((ulonglong)(longlong)iVar3 <
             (ulonglong)(*(longlong *)(param_1 + 0x1f0) - *(longlong *)(param_1 + 0x1e8) >> 3));
  }
  iVar3 = 0;
  if ('\0' < *(char *)(param_1 + 0x20)) {
    lVar5 = 0;
    do {
      iVar2 = 0;
      if (*(longlong *)(lVar5 + 0xb8 + *(longlong *)(param_1 + 0x18)) -
          *(longlong *)(lVar5 + 0xb0 + *(longlong *)(param_1 + 0x18)) >> 3 != 0) {
        lVar4 = 0;
        do {
          plVar1 = *(longlong **)
                    (lVar4 + *(longlong *)(lVar5 + 0xb0 + *(longlong *)(param_1 + 0x18)));
          (**(code **)(*plVar1 + 0x1f0))(plVar1,*(undefined8 *)(param_1 + 0x10));
          lVar4 = lVar4 + 8;
          iVar2 = iVar2 + 1;
        } while ((ulonglong)(longlong)iVar2 <
                 (ulonglong)
                 (*(longlong *)(lVar5 + 0xb8 + *(longlong *)(param_1 + 0x18)) -
                  *(longlong *)(lVar5 + 0xb0 + *(longlong *)(param_1 + 0x18)) >> 3));
      }
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0x100;
    } while (iVar3 < *(char *)(param_1 + 0x20));
  }
  if (((*(short *)(param_1 + 0x40) != 0) && (*(longlong *)(param_1 + 0x10) != 0)) &&
     (lVar5 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20), lVar5 != 0)) {
    mutex_vector_push(lVar5,param_1);
    return;
  }
  return;
}



/* FUN_18035e390 @ 0x18035e390 */

void FUN_18035e390(longlong param_1)

{
  short *psVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  char cVar9;
  float fVar10;
  
  lVar8 = *(longlong *)(param_1 + 0x10);
  lVar2 = *(longlong *)(lVar8 + 0x20);
  if (*(longlong **)(param_1 + 0x250) != (longlong *)0x0) {
    fVar10 = (float)(**(code **)(**(longlong **)(param_1 + 0x250) + 0xb0))();
    if ((fVar10 != 0.0) ||
       (fVar10 = (float)(**(code **)(**(longlong **)(param_1 + 0x250) + 0xb0))(), fVar10 != 0.0))
    goto LAB_18035e3fb;
    lVar8 = *(longlong *)(param_1 + 0x10);
  }
  FUN_18035a920(param_1,lVar8 + 0x70,1);
LAB_18035e3fb:
  lVar8 = *(longlong *)(param_1 + 0x10);
  lVar3 = *(longlong *)(lVar8 + 0x28);
  uVar7 = *(undefined8 *)(lVar8 + 0x78);
  *(undefined8 *)(lVar3 + 0xb8) = *(undefined8 *)(lVar8 + 0x70);
  *(undefined8 *)(lVar3 + 0xc0) = uVar7;
  uVar7 = *(undefined8 *)(lVar8 + 0x88);
  *(undefined8 *)(lVar3 + 200) = *(undefined8 *)(lVar8 + 0x80);
  *(undefined8 *)(lVar3 + 0xd0) = uVar7;
  uVar4 = *(undefined4 *)(lVar8 + 0x94);
  uVar5 = *(undefined4 *)(lVar8 + 0x98);
  uVar6 = *(undefined4 *)(lVar8 + 0x9c);
  *(undefined4 *)(lVar3 + 0xd8) = *(undefined4 *)(lVar8 + 0x90);
  *(undefined4 *)(lVar3 + 0xdc) = uVar4;
  *(undefined4 *)(lVar3 + 0xe0) = uVar5;
  *(undefined4 *)(lVar3 + 0xe4) = uVar6;
  uVar4 = *(undefined4 *)(lVar8 + 0xa4);
  uVar5 = *(undefined4 *)(lVar8 + 0xa8);
  uVar6 = *(undefined4 *)(lVar8 + 0xac);
  *(undefined4 *)(lVar3 + 0xe8) = *(undefined4 *)(lVar8 + 0xa0);
  *(undefined4 *)(lVar3 + 0xec) = uVar4;
  *(undefined4 *)(lVar3 + 0xf0) = uVar5;
  *(undefined4 *)(lVar3 + 0xf4) = uVar6;
  if (((byte)*(ushort *)(param_1 + 0xa8) >> 2 & 1) != 0) {
    lVar8 = *(longlong *)(param_1 + 0x10);
    *(ushort *)(param_1 + 0xa8) = *(ushort *)(param_1 + 0xa8) & 0xfffb;
    psVar1 = (short *)(lVar8 + 0x2d8);
    *psVar1 = *psVar1 + 1;
    if (*(longlong *)(lVar8 + 0x170) != 0) {
      FUN_18034ba20();
    }
  }
  if (((*(longlong *)(param_1 + 0xd0) != 0) &&
      (*(longlong *)(*(longlong *)(param_1 + 0xd0) + 0x1000) != 0)) &&
     (*(int *)(DAT_180d95e50 + 0xaf0) != 0)) {
    (**(code **)(**(longlong **)(lVar2 + 0x588) + 0x140))();
    *(undefined8 *)(*(longlong *)(param_1 + 0xd0) + 0x1000) = 0;
  }
  cVar9 = '\0';
  if ('\0' < *(char *)(param_1 + 0x20)) {
    do {
      lVar8 = (longlong)cVar9;
      cVar9 = cVar9 + '\x01';
      *(undefined8 *)(lVar8 * 0x100 + 0xf0 + *(longlong *)(param_1 + 0x18)) = 0;
    } while (cVar9 < *(char *)(param_1 + 0x20));
  }
  fVar10 = DAT_180b26a2c;
  if (0.0 <= *(float *)(param_1 + 0x3c)) {
    fVar10 = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
  }
  *(float *)(param_1 + 0x34) = fVar10;
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20), lVar8 != 0)) {
    mutex_vector_remove(lVar8,param_1);
  }
  *(undefined2 *)(param_1 + 0x40) = 0;
  if ((*(longlong *)(param_1 + 0x170) != 0) || (*(longlong *)(param_1 + 0x178) != 0)) {
    (**(code **)(param_1 + 0x178))(*(longlong *)(param_1 + 0x170),param_1);
  }
  return;
}



/* FUN_18035eb30 @ 0x18035eb30 */

void FUN_18035eb30(longlong param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  float fVar3;
  
  fVar3 = DAT_180b26a2c;
  if (0.0 <= *(float *)(param_1 + 0x3c)) {
    fVar3 = *(float *)(param_1 + 0x3c) + DAT_180b267dc;
  }
  *(float *)(param_1 + 0x34) = fVar3;
  if ((*(longlong *)(param_1 + 0x10) != 0) &&
     (lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x10) + 0x20), lVar2 != 0)) {
    mutex_vector_push(lVar2,param_1);
  }
  *(undefined2 *)(param_1 + 0x40) = 1;
  if ((*(longlong *)(param_1 + 0x170) != 0) || (*(longlong *)(param_1 + 0x178) != 0)) {
    (**(code **)(param_1 + 0x178))(*(longlong *)(param_1 + 0x170),param_1);
  }
  lVar2 = FUN_1803607e0(param_1);
  uVar1 = param_3[1];
  *(undefined8 *)(lVar2 + 0x100c) = *param_3;
  *(undefined8 *)(lVar2 + 0x1014) = uVar1;
  uVar1 = param_2[1];
  *(undefined8 *)(lVar2 + 0x101c) = *param_2;
  *(undefined8 *)(lVar2 + 0x1024) = uVar1;
  uVar1 = param_4[1];
  *(undefined8 *)(lVar2 + 0x102c) = *param_4;
  *(undefined8 *)(lVar2 + 0x1034) = uVar1;
  return;
}



/* FUN_1803f8a80 @ 0x1803f8a80 */

void FUN_1803f8a80(longlong param_1)

{
  char cVar1;
  undefined1 uVar2;
  
  thread_mark_ready_timestamp(DAT_180d8dce8,DAT_180b2746c);
  cVar1 = *(char *)(DAT_180d91cf0 + 0x255);
  while ((cVar1 != '\0' && (**(char **)(param_1 + 200) == '\0'))) {
    uVar2 = mono_loading_step_init();
    **(undefined1 **)(param_1 + 200) = uVar2;
    cVar1 = *(char *)(DAT_180d91cf0 + 0x255);
  }
  if (*(longlong *)(DAT_180d8dce8 + 0x88) != 0) {
    *(undefined1 *)(*(longlong *)(DAT_180d8dce8 + 0x88) + 0x11) = 0;
  }
  return;
}



/* FUN_1803fc110 @ 0x1803fc110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1803fc110(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  double dVar3;
  undefined8 uVar4;
  uint uVar5;
  LARGE_INTEGER LVar6;
  undefined1 uVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined4 **local_res18;
  LARGE_INTEGER local_res20;
  undefined8 in_stack_ffffffffffffff58;
  undefined4 uVar10;
  longlong local_98;
  LARGE_INTEGER local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 *local_60 [2];
  code *local_50;
  code *local_48;
  
  uVar10 = (undefined4)((ulonglong)in_stack_ffffffffffffff58 >> 0x20);
  local_88 = 0xfffffffffffffffe;
  if ((*(char *)(DAT_180d91cf0 + 0x163) != '\0') &&
     (*(int *)(*(longlong *)(param_2 + 0x8580) + 0x130) != 0)) {
    *(undefined4 *)(param_1 + 0x2170) = *(undefined4 *)(*(longlong *)(param_1 + 0x2168) + 0x342c);
    FUN_1803fdbb0();
    uVar7 = 0;
    if ((*(int *)(*(longlong *)(param_1 + 0x2168) + 0x2aa8) == 7) &&
       (*(int *)(param_1 + 0x2164) < 2)) {
      *(int *)(param_1 + 0x2164) = *(int *)(param_1 + 0x2164) + 1;
      uVar7 = 1;
    }
    lVar8 = ((longlong)*(int *)(*(longlong *)(param_1 + 0x2168) + 0x342c) + 0x10c) * 0x20;
    FUN_180534160(*(undefined8 *)(param_1 + 9000),param_2,
                  *(longlong *)(lVar8 + 8 + param_1) - *(longlong *)(lVar8 + param_1) >> 3 &
                  0xffffffff,*(undefined1 *)(param_1 + 0x2334),
                  CONCAT44(uVar10,*(undefined4 *)(param_1 + 0x2160)),uVar7);
    *(undefined1 *)(param_1 + 0x2334) = 0;
    uVar4 = DAT_180d8dce8;
    if (*(int *)(DAT_180d95e50 + 0x380) == 0) {
      local_res20.QuadPart = (LONGLONG)&local_res18;
      local_res18 = *(undefined4 ***)(param_1 + 9000);
      if (local_res18 != (undefined4 **)0x0) {
        (**(code **)(*local_res18 + 10))();
      }
      thread_pool_submit_task(uVar4,&local_res18);
    }
    else {
      plVar1 = *(longlong **)(param_1 + 9000);
      if ((undefined **)*plVar1 == rglFlora_render_task::vftable) {
        uStack_78 = plVar1[0x19];
        plVar9 = (longlong *)
                 (((longlong)*(int *)(*(longlong *)(uStack_78 + 0x2168) + 0x342c) + 0x10c) * 0x20 +
                 uStack_78);
        LVar6 = DAT_180d9d9e0;
        if (DAT_180d9d9e0.QuadPart == 0) {
          QueryPerformanceCounter(&local_res20);
          uStack_78 = plVar1[0x19];
          LVar6 = local_res20;
        }
        dVar3 = (double)(LVar6.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8;
        local_98 = plVar1[0x1e];
        uVar5 = *(int *)(uStack_78 + 0x2160) + 1U & 0x80000001;
        if ((int)uVar5 < 0) {
          uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
        }
        *(uint *)(uStack_78 + 0x2160) = uVar5;
        lVar8 = plVar9[1];
        lVar2 = *plVar9;
        local_res18 = local_60;
        local_70 = &local_98;
        uStack_68 = plVar1 + 0x1a;
        local_50 = FUN_1804082a0;
        local_48 = FUN_1804081d0;
        local_80 = plVar9;
        local_60[0] = (undefined4 *)crash_write_dump(DAT_180d9d9a8,0x20,8,DAT_180d0090c);
        *local_60[0] = (undefined4)local_80;
        local_60[0][1] = local_80._4_4_;
        local_60[0][2] = (undefined4)uStack_78;
        local_60[0][3] = uStack_78._4_4_;
        local_60[0][4] = (undefined4)local_70;
        local_60[0][5] = local_70._4_4_;
        local_60[0][6] = (undefined4)uStack_68;
        local_60[0][7] = uStack_68._4_4_;
        FUN_1801f1f90((undefined4)local_80,0,lVar8 - lVar2 >> 3 & 0xffffffff,1,0xffffffffffffffff,
                      local_60);
        LVar6 = DAT_180d9d9e0;
        if (DAT_180d9d9e0.QuadPart == 0) {
          QueryPerformanceCounter(&local_90);
          LVar6 = local_90;
        }
        plVar1[0x1f] = (longlong)
                       ((double)(LVar6.QuadPart - _DAT_180d9d9d0) * _DAT_180d9d9e8 - dVar3);
      }
      else {
        (*(code *)((undefined **)*plVar1)[0xd])(plVar1);
      }
      plVar1 = *(longlong **)(param_1 + 9000);
      if ((undefined **)*plVar1 == rglFlora_render_task::vftable) {
        LOCK();
        *(undefined1 *)(plVar1 + 3) = 1;
        UNLOCK();
        concurrent_task_signal_cancel(plVar1 + 5);
      }
      else {
        (*(code *)((undefined **)*plVar1)[0xf])();
      }
    }
  }
  return;
}



/* FUN_18043c840 @ 0x18043c840 */

void FUN_18043c840(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  
  thread_exit_cleanup(DAT_180d8dce8);
  plVar1 = *(longlong **)(param_1 + 0x40);
  lVar4 = *plVar1;
  plVar5 = plVar1;
  if (lVar4 == 0) {
    lVar4 = plVar1[1];
    while (plVar5 = plVar5 + 1, lVar4 == 0) {
      lVar4 = plVar5[1];
    }
  }
  lVar2 = plVar1[*(longlong *)(param_1 + 0x48)];
  while (lVar4 != lVar2) {
    lVar3 = *(longlong *)(lVar4 + 8);
    if (*(longlong *)(lVar3 + 0x888) != 0) {
      FUN_18074b280();
    }
    *(undefined8 *)(lVar3 + 0x888) = 0;
    if (*(longlong *)(lVar3 + 0x890) != 0) {
      FUN_18074b280();
    }
    plVar1 = *(longlong **)(lVar3 + 0x820);
    *(undefined8 *)(lVar3 + 0x890) = 0;
    if (plVar1 != (longlong *)0x0) {
      if (*(char *)((longlong)plVar1 + 0x11) == '\0') {
        if (((char)plVar1[2] == '\0') && (*plVar1 != 0)) {
          FUN_18074b280();
        }
        *plVar1 = 0;
        plVar1[1] = 0;
        *(undefined1 *)(plVar1 + 2) = 0;
      }
      FUN_18074b280(plVar1);
      *(undefined8 *)(lVar3 + 0x820) = 0;
    }
    plVar1 = *(longlong **)(lVar3 + 0x828);
    if (plVar1 != (longlong *)0x0) {
      if (*(char *)((longlong)plVar1 + 0x11) == '\0') {
        if (((char)plVar1[2] == '\0') && (*plVar1 != 0)) {
          FUN_18074b280();
        }
        *plVar1 = 0;
        plVar1[1] = 0;
        *(undefined1 *)(plVar1 + 2) = 0;
      }
      FUN_18074b280(plVar1);
      *(undefined8 *)(lVar3 + 0x828) = 0;
    }
    lVar6 = 0x720;
    do {
      plVar1 = *(longlong **)(lVar6 + lVar3);
      if (plVar1 != (longlong *)0x0) {
        if (*(char *)((longlong)plVar1 + 0x11) == '\0') {
          if (((char)plVar1[2] == '\0') && (*plVar1 != 0)) {
            FUN_18074b280();
          }
          *plVar1 = 0;
          plVar1[1] = 0;
          *(undefined1 *)(plVar1 + 2) = 0;
        }
        FUN_18074b280(plVar1);
        *(undefined8 *)(lVar6 + lVar3) = 0;
      }
      lVar6 = lVar6 + 8;
    } while (lVar6 < 0x7a0);
    lVar4 = *(longlong *)(lVar4 + 0x10);
    while (lVar4 == 0) {
      plVar1 = plVar5 + 1;
      plVar5 = plVar5 + 1;
      lVar4 = *plVar1;
    }
  }
  return;
}



/* FUN_1804b39f0 @ 0x1804b39f0 */

void FUN_1804b39f0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  longlong *local_res8;
  longlong **local_res10;
  undefined8 uVar2;
  
  uVar2 = 0xfffffffffffffffe;
  *(undefined1 *)(param_1 + 0x20) = 0;
  uVar1 = DAT_180d8dce8;
  local_res10 = &local_res8;
  local_res8 = *(longlong **)(param_1 + 0x18);
  if (*(char *)(param_1 + 0x21) != '\0') {
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x28))();
    }
    thread_pool_submit_persistent_task(uVar1,&local_res8);
    return;
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x28))();
  }
  thread_pool_submit_task(uVar1,&local_res8,param_3,param_4,uVar2);
  return;
}



/* FUN_180522bc0 @ 0x180522bc0 */

void FUN_180522bc0(void)

{
  longlong lVar1;
  longlong *plVar2;
  int iVar3;
  longlong *plVar4;
  longlong lVar5;
  
  lVar5 = DAT_180d91db8;
  lVar1 = DAT_180d91db8 + 0x900;
  iVar3 = _Mtx_lock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  thread_exit_cleanup(DAT_180d8dce8);
  plVar4 = *(longlong **)(lVar5 + 0xa0);
  if (plVar4 != *(longlong **)(lVar5 + 0xa8)) {
    do {
      plVar2 = (longlong *)*plVar4;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x28))(plVar2);
      }
      if (((int)plVar2[0x71] == 2) && ((*(uint *)(plVar2 + 0x65) & 0x20000000) == 0)) {
        FUN_180277ed0(plVar2,0);
      }
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x38))(plVar2);
      }
      plVar4 = plVar4 + 1;
    } while (plVar4 != *(longlong **)(lVar5 + 0xa8));
  }
  FUN_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
  lVar5 = DAT_180d91cf8 + 0x20;
  iVar3 = _Mtx_lock(lVar5);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_unlock(lVar5);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  iVar3 = _Mtx_unlock(lVar1);
  if (iVar3 != 0) {
    std::_Throw_C_error(iVar3);
  }
  return;
}



/* FUN_180525b30 @ 0x180525b30 */

void FUN_180525b30(undefined8 param_1)

{
  undefined **local_50;
  longlong local_48;
  undefined1 local_30 [40];
  
  thread_exit_cleanup(DAT_180d8dce8);
  var_string_build_from_field(&local_50,param_1);
  FUN_180722e70(local_30,&local_50);
  resource_create_by_name();
  thread_exit_cleanup(DAT_180d8dce8);
  local_50 = rglVarString::vftable;
  if (local_48 != 0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_180525bd0 @ 0x180525bd0 */

void FUN_180525bd0(undefined8 param_1)

{
  undefined1 local_30 [40];
  
  thread_exit_cleanup(DAT_180d8dce8);
  FUN_180722ca0(local_30,param_1);
  resource_create_by_name();
  thread_exit_cleanup(DAT_180d8dce8);
  return;
}



/* FUN_180556240 @ 0x180556240 */

void FUN_180556240(undefined8 *param_1)

{
  longlong **pplVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  longlong *local_res10;
  longlong **local_res18;
  longlong **local_res20;
  uint in_stack_ffffffffffffff98;
  
  *param_1 = rglThumbnail_creator_view::vftable;
  thread_exit_cleanup(DAT_180d8dce8);
  plVar6 = param_1 + 0x2b;
  FUN_180559e90(plVar6);
  plVar5 = param_1 + 0x33;
  lVar7 = param_1[0x34];
  if (lVar7 != *plVar5) {
    do {
      lVar7 = lVar7 + -0xa8;
      unregister_cached_entity(param_1,lVar7);
    } while (lVar7 != *plVar5);
  }
  iVar8 = 0;
  plVar2 = param_1 + 0x2f;
  lVar7 = *plVar2;
  if (param_1[0x30] - lVar7 >> 4 != 0) {
    lVar9 = 0;
    do {
      lVar3 = *(longlong *)(lVar9 + 8 + lVar7);
      if (*(longlong *)(lVar9 + lVar7) == *(longlong *)(lVar3 + 0x20)) {
        FUN_180345110(lVar3,1,1,1,in_stack_ffffffffffffff98 & 0xffffff00);
        FUN_18034d870(*(undefined8 *)(lVar9 + 8 + lVar7),1);
        uVar4 = *(undefined8 *)(lVar9 + lVar7);
        local_res18 = &local_res10;
        local_res10 = *(longlong **)(lVar9 + 8 + lVar7);
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x28))();
        }
        local_res20 = &local_res10;
        in_stack_ffffffffffffff98 = 0;
        rglscene_remove_entity(uVar4,local_res10);
        if (local_res10 != (longlong *)0x0) {
          (**(code **)(*local_res10 + 0x38))();
        }
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 0x10;
      lVar7 = *plVar2;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)(param_1[0x30] - lVar7 >> 4));
  }
  FUN_180559ef0(plVar2);
  local_res10 = param_1 + 0x41;
  if (*local_res10 != 0) {
    FUN_18074b280();
  }
  local_res10 = param_1 + 0x37;
  _Mtx_destroy_in_situ();
  local_res10 = plVar5;
  FUN_180559f80(plVar5);
  local_res10 = plVar2;
  FUN_1802922a0(plVar2);
  local_res10 = plVar6;
  FUN_180559e20(plVar6);
  plVar6 = (longlong *)param_1[0x27];
  while (local_res10 = plVar6, plVar6 != (longlong *)0x0) {
    FUN_18055a220(param_1 + 0x25,*plVar6);
    plVar5 = (longlong *)plVar6[1];
    pplVar1 = (longlong **)(plVar6 + 4);
    local_res18 = pplVar1;
    if ((longlong *)plVar6[5] != (longlong *)0x0) {
      (**(code **)(*(longlong *)plVar6[5] + 0x38))();
    }
    if (*pplVar1 != (longlong *)0x0) {
      (**(code **)(**pplVar1 + 0x38))();
    }
    FUN_18074b280(plVar6);
    plVar6 = plVar5;
  }
  FUN_180281a10(param_1);
  return;
}



/* FUN_1805d05a0 @ 0x1805d05a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1805d05a0(longlong param_1,longlong param_2,longlong param_3,char param_4)

{
  ushort uVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong local_res10;
  longlong local_res18;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar10 = 0;
  local_res10 = param_2;
  iVar5 = FUN_1805e1c30();
  lVar8 = *(longlong *)(param_2 + 0x880);
  param_3 = param_3 + 0x58;
  local_res18 = param_3;
  iVar6 = _Mtx_lock(param_3);
  if (iVar6 != 0) {
    std::_Throw_C_error(iVar6);
  }
  if ((param_4 == '\0') &&
     ((ulonglong)(longlong)iVar5 <=
      (ulonglong)(*(longlong *)(param_1 + 0x11849e8) - *(longlong *)(param_1 + 0x11849e0) >> 3))) {
    lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x8b8) + 0x298);
    if (*(short *)(lVar8 + 0x40) != 0) {
      if (*(float *)(lVar8 + 0x3c) < 0.0) {
        *(undefined4 *)(lVar8 + 0x34) = 0x3dcccccd;
      }
      else {
        *(float *)(lVar8 + 0x34) = *(float *)(lVar8 + 0x3c) + DAT_180b267dc;
      }
      if ((*(longlong *)(lVar8 + 0x10) != 0) &&
         (lVar2 = *(longlong *)(*(longlong *)(lVar8 + 0x10) + 0x20), lVar2 != 0)) {
        mutex_vector_remove(lVar2,lVar8);
      }
      *(undefined2 *)(lVar8 + 0x40) = 0;
      if ((*(longlong *)(lVar8 + 0x170) != 0) || (*(longlong *)(lVar8 + 0x178) != 0)) {
        (**(code **)(lVar8 + 0x178))(*(longlong *)(lVar8 + 0x170),lVar8);
      }
    }
  }
  else {
    uVar1 = *(ushort *)(*(longlong *)(*(longlong *)(lVar8 + 0x8b8) + 0x298) + 0x40);
    *(undefined8 *)(param_2 + 0xbf0) = (&DAT_180d9d9c0)[*(int *)(param_2 + 0xbf8)];
    *(longlong *)(param_2 + 0xc00) =
         (&DAT_180d9d9c0)[*(int *)(param_2 + 0xc08)] - (longlong)DAT_180b27774;
    if ((uVar1 & 0xfffb) == 0) {
      vector_push_back(param_1 + 0x11849e0,&local_res10);
      if (uVar1 == 0) {
        local_40 = DAT_180ae2660;
        uStack_3c = DAT_180ae2664;
        uStack_38 = DAT_180ae2668;
        uStack_34 = _UNK_180ae266c;
        lVar2 = *(longlong *)(*(longlong *)(param_2 + 0x20) + 0xc0);
        lVar9 = 0;
        if (lVar2 != 0) {
          lVar9 = *(longlong *)(lVar2 + 0x10);
        }
        for (; lVar9 != 0; lVar9 = *(longlong *)(lVar9 + 0x170)) {
          plVar3 = *(longlong **)(lVar9 + 0x278);
          if (plVar3 != (longlong *)0x0) {
            cVar4 = (**(code **)(*plVar3 + 0x1f8))(plVar3);
            if (cVar4 != '\0') {
              puVar7 = (undefined4 *)
                       (**(code **)(*plVar3 + 0x150))
                                 (plVar3,&local_40,*(longlong *)(param_2 + 0x20) + 0xc);
              local_40 = *puVar7;
              uStack_3c = puVar7[1];
              uStack_38 = puVar7[2];
              uStack_34 = puVar7[3];
              break;
            }
          }
        }
        cVar4 = *(char *)(param_2 + 0xc30);
        FUN_18035eb30(*(undefined8 *)(*(longlong *)(lVar8 + 0x8b8) + 0x298),param_2 + 0xc10,
                      param_2 + 0xc20,&local_40);
        lVar8 = FUN_1803607e0(*(undefined8 *)(*(longlong *)(lVar8 + 0x8b8) + 0x298));
        *(bool *)(lVar8 + 0x1008) = cVar4 == '\0';
      }
      else {
        lVar8 = *(longlong *)(*(longlong *)(lVar8 + 0x8b8) + 0x298);
        if (*(float *)(lVar8 + 0x3c) < 0.0) {
          *(undefined4 *)(lVar8 + 0x34) = 0x3dcccccd;
        }
        else {
          *(float *)(lVar8 + 0x34) = *(float *)(lVar8 + 0x3c) + DAT_180b267dc;
        }
        *(undefined2 *)(lVar8 + 0x40) = 3;
        if ((*(longlong *)(lVar8 + 0x170) != 0) || (*(longlong *)(lVar8 + 0x178) != 0)) {
          (**(code **)(lVar8 + 0x178))();
        }
      }
    }
    uVar10 = 1;
  }
  iVar5 = _Mtx_unlock(param_3);
  if (iVar5 != 0) {
    std::_Throw_C_error(iVar5);
  }
  return uVar10;
}



/* FUN_1806468c0 @ 0x1806468c0 */

void FUN_1806468c0(longlong param_1)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 uStack_16;
  
  *(undefined4 *)(param_1 + 0x10) = 2;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = uStack_20;
  *(undefined4 *)(param_1 + 0x1c) = uStack_1c;
  *(ulonglong *)(param_1 + 0x20) = (ulonglong)uStack_16 << 0x10;
  (**(code **)(*(longlong *)(param_1 + 0x28) + 0x18))(param_1 + 0x28);
  (*(code *)**(undefined8 **)(param_1 + 0x28))(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x60c) = 0;
  memset(*(void **)(param_1 + 0x5e0),0,(longlong)(*(int *)(param_1 + 0x5d8) >> 3));
  if (*(longlong *)(param_1 + 8) != 0) {
    thread_pool_unregister_thread(DAT_180d8dce8);
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}



/* FUN_180703d30 @ 0x180703d30 */

void FUN_180703d30(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  while (lVar3 = DAT_180d91dc8, DAT_180d91dc8 != 0) {
    lVar2 = mutex_get_protected_field(DAT_180d91dc8);
    if (lVar2 == 0) {
      lVar2 = mutex_get_protected_field(lVar3 + 0x78);
      if (lVar2 == 0) {
        lVar3 = mutex_get_protected_field(lVar3 + 0xf0);
        if (lVar3 == 0) break;
      }
    }
    FUN_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
    lVar3 = DAT_180d91cf8 + 0x20;
    iVar1 = _Mtx_lock(lVar3);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    iVar1 = _Mtx_unlock(lVar3);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    if (DAT_180d91dc8 != 0) {
      task_scheduler_drain_all_and_wait();
    }
    FUN_180243630(*(undefined8 *)(*(longlong *)(DAT_180d8dce8 + 8) + 8));
    lVar3 = DAT_180d91cf8 + 0x20;
    iVar1 = _Mtx_lock(lVar3);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
    iVar1 = _Mtx_unlock(lVar3);
    if (iVar1 != 0) {
      std::_Throw_C_error(iVar1);
    }
  }
  thread_exit_cleanup(DAT_180d8dce8);
  *(undefined4 *)(DAT_180d95ed8 + 0x60) = 1;
  return;
}



/* lock @ 0x1809dfeb3 */

void __thiscall physx::shdfnd::MutexImpl::lock(MutexImpl *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001809dfeb3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lock(this);
  return;
}



