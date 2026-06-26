/* Subsystem: log_diag — grouped by name-prefix + call-graph affinity. */

/* build_rgl_log_filename @ 0x18004d620 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * build_rgl_log_filename(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined1 *_Src;
  uint uVar5;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined8 local_60;
  undefined8 *local_58;
  undefined **local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_60 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_88;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglConstString<32>::vftable;
  param_1[1] = param_1 + 3;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  uVar1 = *(uint *)(param_1 + 2);
  uVar5 = uVar1 + 0xd;
  if (uVar5 < 0x1f) {
    puVar4 = (undefined8 *)((ulonglong)uVar1 + param_1[1]);
    *puVar4 = DAT_180adebd8;
    *(undefined4 *)(puVar4 + 1) = DAT_180adebe0;
    *(undefined2 *)((longlong)puVar4 + 0xc) = DAT_180adebe4;
    *(uint *)(param_1 + 2) = uVar5;
    uVar1 = uVar5;
  }
  if (uVar1 + 1 < 0x1f) {
    *(undefined2 *)((ulonglong)uVar1 + param_1[1]) = DAT_180adec70;
    *(uint *)(param_1 + 2) = uVar1 + 1;
  }
  local_50 = rglConstString<32>::vftable;
  local_48 = local_38;
  local_40 = 0;
  local_38[0] = 0;
  local_68 = 3;
  local_58 = param_1;
  fixed_string_append_vformat(&local_50,&DAT_180adebe8,0x1c3ac);
  _Src = &DAT_180a6d643;
  if (local_48 != (undefined1 *)0x0) {
    _Src = local_48;
  }
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (_Src[lVar3] != '\0');
  iVar2 = (int)lVar3;
  if (0 < iVar2) {
    uVar5 = *(uint *)(param_1 + 2) + iVar2;
    if (uVar5 < 0x1f) {
      memcpy((void *)((ulonglong)*(uint *)(param_1 + 2) + param_1[1]),_Src,(longlong)(iVar2 + 1));
      *(uint *)(param_1 + 2) = uVar5;
    }
  }
  return param_1;
}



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



/* logger_reopen_log_file @ 0x180066f00 */

void logger_reopen_log_file(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  lVar3 = DAT_180d91db0;
  local_res8 = param_1;
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
  plVar5 = (longlong *)logger_task_construct(uVar4,0,lVar3);
  local_res18 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  (*pcVar2)(puVar1,&local_res8);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
  plVar6 = (longlong *)logger_task_construct(uVar4,4,lVar3);
  local_res20 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  (*pcVar2)(puVar1,&local_res8);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
  plVar7 = (longlong *)logger_task_construct(uVar4,0,lVar3);
  if (plVar7 != (longlong *)0x0) {
    local_res10 = (longlong **)plVar7;
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  local_res18 = plVar7;
  if (plVar5 != (longlong *)0x0) {
    local_res10 = (longlong **)plVar5;
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  (*pcVar2)(puVar1,&local_res8);
  FUN_180243630(*(undefined8 *)(lVar3 + 400));
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))(plVar7);
  }
  return;
}



/* logger_close_log_file @ 0x1800670d0 */

void logger_close_log_file(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *local_res8;
  longlong **local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  lVar3 = DAT_180d91db0;
  local_res8 = param_1;
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
  plVar5 = (longlong *)logger_task_construct(uVar4,0,lVar3);
  local_res18 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar5;
  if (plVar5 != (longlong *)0x0) {
    (**(code **)(*plVar5 + 0x28))(plVar5);
  }
  (*pcVar2)(puVar1,&local_res8);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
  plVar6 = (longlong *)logger_task_construct(uVar4,3,lVar3);
  local_res20 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar6;
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x28))(plVar6);
  }
  (*pcVar2)(puVar1,&local_res8);
  uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3);
  plVar7 = (longlong *)logger_task_construct(uVar4,0,lVar3);
  if (plVar7 != (longlong *)0x0) {
    local_res10 = (longlong **)plVar7;
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  local_res18 = plVar7;
  if (plVar5 != (longlong *)0x0) {
    local_res10 = (longlong **)plVar5;
    (**(code **)(*plVar5 + 0x38))(plVar5);
  }
  puVar1 = *(undefined8 **)(lVar3 + 400);
  pcVar2 = *(code **)*puVar1;
  local_res10 = &local_res8;
  local_res8 = plVar7;
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x28))(plVar7);
  }
  (*pcVar2)(puVar1,&local_res8);
  FUN_180243630(*(undefined8 *)(lVar3 + 400));
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x38))(plVar6);
  }
  if (plVar7 != (longlong *)0x0) {
    (**(code **)(*plVar7 + 0x38))(plVar7);
  }
  return;
}



/* log_message @ 0x180067620 */

void log_message(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  log_message_format(param_1,param_2,0xffffffff00000000,param_3,param_4,&stack0x00000028);
  return;
}



/* log_message_default @ 0x180067650 */

void log_message_default(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res18;
  undefined8 local_res20;
  
  local_res18 = param_3;
  local_res20 = param_4;
  log_message_format(param_1,0,0xffffffff00000000,0xd,param_2,&local_res18);
  return;
}



/* log_message_level @ 0x180067690 */

void log_message_level(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 local_res20;
  
  local_res20 = param_4;
  log_message_format(param_1,param_2,0xffffffff00000000,0xd,param_3,&local_res20);
  return;
}



/* log_message_thunk @ 0x1800676d0 */

void log_message_thunk(void)

{
  log_message_format();
  return;
}



/* log_message_masked @ 0x180067700 */

void log_message_masked(void)

{
  log_message_format();
  return;
}



/* logger_flush @ 0x180067730 */

void logger_flush(longlong *param_1)

{
  undefined8 *puVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *local_res8;
  longlong *local_res10;
  longlong **local_res18;
  
  lVar3 = DAT_180d91db0;
  if (*(char *)(DAT_180d91db0 + 0x18) != '\0') {
    local_res8 = param_1;
    uVar4 = crash_write_dump(DAT_180d9d9a8,0x78,8,3,0xfffffffffffffffe);
    plVar5 = (longlong *)logger_task_construct(uVar4,6,lVar3);
    local_res10 = plVar5;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    puVar1 = *(undefined8 **)(lVar3 + 400);
    pcVar2 = *(code **)*puVar1;
    local_res18 = &local_res8;
    local_res8 = plVar5;
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x28))(plVar5);
    }
    (*pcVar2)(puVar1,&local_res8);
    FUN_180243630(*(undefined8 *)(lVar3 + 400));
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(*plVar5 + 0x38))(plVar5);
    }
  }
  return;
}



/* logger_task_destruct @ 0x18006a2c0 */

undefined8 * logger_task_destruct(undefined8 *param_1,ulonglong param_2)

{
  param_1[7] = rglVarString::vftable;
  if (param_1[8] != 0) {
    FUN_18074b280();
  }
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  param_1[7] = rglString_base::vftable;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *param_1 = ftlObject::vftable;
  if ((param_2 & 1) != 0) {
    free(param_1);
  }
  return param_1;
}



/* logger_task_construct @ 0x18006a360 */

undefined8 *
logger_task_construct(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  
  *param_1 = ftlObject::vftable;
  *param_1 = rglReference_counted_object::vftable;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = rglConcurrent_unwaitable_task_base::vftable;
  param_1[2] = 0xffffffffffffffff;
  LOCK();
  *(undefined1 *)(param_1 + 3) = 0;
  UNLOCK();
  param_1[4] = 0xffffffffffffffff;
  *param_1 = rglLogger_task::vftable;
  plVar1 = param_1 + 7;
  *plVar1 = (longlong)rglString_base::vftable;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *plVar1 = (longlong)rglVarString::vftable;
  param_1[10] = 0;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 6) = param_2;
  param_1[5] = param_3;
  (**(code **)(*plVar1 + 0x10))(plVar1,&DAT_180a6d643,param_3,param_4,0xfffffffffffffffe);
  *(undefined4 *)(param_1 + 0xb) = 0xd;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0xe;
  param_1[0xd] = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0xe) = 0;
  return param_1;
}



/* functor_set_invoker @ 0x18006a430 */

longlong functor_set_invoker(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(code **)(param_1 + 0x18) = FUN_18006e100;
  return param_1;
}



/* functor_set_guard @ 0x18006a460 */

longlong functor_set_guard(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(code **)(param_1 + 0x18) = _guard_check_icall;
  return param_1;
}



/* assert_failure_report @ 0x180078e80 */

/* WARNING: Removing unreachable block (ram,0x000180079016) */
/* WARNING: Removing unreachable block (ram,0x000180078f95) */
/* WARNING: Removing unreachable block (ram,0x00018007908c) */

void assert_failure_report(undefined8 param_1,void *param_2,undefined4 param_3,void *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  DWORD DVar3;
  BOOL BVar4;
  uint uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined1 *puVar8;
  char *pcVar9;
  LPCSTR pCVar10;
  int iVar11;
  undefined1 *puVar12;
  longlong lVar13;
  uint uVar14;
  uint uVar15;
  undefined **local_90;
  LPCSTR local_88;
  uint local_80;
  ulonglong local_78;
  undefined **local_70;
  undefined1 *local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined **local_50;
  longlong local_48;
  undefined4 local_38;
  
  DVar3 = WaitForSingleObject(DAT_180d9fcc8,0);
  if (DVar3 != 0) {
    return;
  }
  puVar12 = (undefined1 *)0x0;
  local_70 = rglVarString::vftable;
  local_58 = 0;
  local_68 = (undefined1 *)0x0;
  local_60 = 0;
  BVar4 = IsDebuggerPresent();
  if (BVar4 == 0) {
    lVar7 = format_call_stack(&local_50,0,0);
    local_60 = *(undefined4 *)(lVar7 + 0x10);
    puVar12 = *(undefined1 **)(lVar7 + 8);
    local_58 = *(undefined8 *)(lVar7 + 0x18);
    *(undefined4 *)(lVar7 + 0x10) = 0;
    *(undefined8 *)(lVar7 + 8) = 0;
    *(undefined8 *)(lVar7 + 0x18) = 0;
    local_50 = rglVarString::vftable;
    local_68 = puVar12;
    if (local_48 != 0) {
      FUN_18074b280();
    }
    local_48 = 0;
    local_38 = 0;
    local_50 = rglString_base::vftable;
  }
  local_90 = rglVarString::vftable;
  local_78 = 0;
  local_88 = (LPCSTR)0x0;
  local_80 = 0;
  local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x12,0x13);
  *local_88 = '\0';
  uVar5 = FUN_18074b310(local_88);
  uVar2 = s_Assertion_Failed__180ae19d8._12_4_;
  uVar1 = s_Assertion_Failed__180ae19d8._8_4_;
  uVar6 = s_Assertion_Failed__180ae19d8._4_4_;
  local_78 = CONCAT44(local_78._4_4_,uVar5);
  pcVar9 = local_88 + local_80;
  *(undefined4 *)pcVar9 = s_Assertion_Failed__180ae19d8._0_4_;
  *(undefined4 *)(pcVar9 + 4) = uVar6;
  *(undefined4 *)(pcVar9 + 8) = uVar1;
  *(undefined4 *)(pcVar9 + 0xc) = uVar2;
  *(undefined2 *)(pcVar9 + 0x10) = s_Assertion_Failed__180ae19d8._16_2_;
  local_80 = 0x11;
  if (local_88 == (LPCSTR)0x0) {
    local_80 = 0x11;
    local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x13,0x13);
    *local_88 = '\0';
LAB_180079036:
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
  else if (uVar5 < 0x13) {
    local_80 = 0x11;
    local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,0x13,0x10,0x13);
    goto LAB_180079036;
  }
  *(undefined2 *)(local_88 + local_80) = DAT_180ade7e8;
  local_80 = 0x12;
  uVar5 = 0x13;
  if (local_88 == (LPCSTR)0x0) {
    local_80 = 0x12;
    local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x14,0x13);
    *local_88 = '\0';
LAB_1800790ac:
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
  else if ((uint)local_78 < 0x14) {
    local_80 = 0x12;
    local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,0x14,0x10,0x13);
    goto LAB_1800790ac;
  }
  *(undefined2 *)(local_88 + local_80) = DAT_180ade7e8;
  local_80 = 0x13;
  uVar14 = uVar5;
  if (param_2 != (void *)0x0) {
    lVar7 = -1;
    do {
      lVar13 = lVar7;
      lVar7 = lVar13 + 1;
    } while (*(char *)((longlong)param_2 + lVar7) != '\0');
    iVar11 = (int)lVar7;
    uVar14 = local_80;
    if (0 < iVar11) {
      uVar14 = uVar5;
      if (iVar11 + 0x13U != 0) {
        uVar15 = iVar11 + 0x14;
        if (local_88 == (LPCSTR)0x0) {
          if ((int)uVar15 < 0x10) {
            uVar15 = 0x10;
          }
          local_80 = uVar5;
          local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
          *local_88 = '\0';
        }
        else {
          uVar14 = local_80;
          if (uVar15 <= (uint)local_78) goto LAB_18007915a;
          local_80 = uVar5;
          local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar15,0x10,0x13);
        }
        uVar6 = FUN_18074b310(local_88);
        local_78 = CONCAT44(local_78._4_4_,uVar6);
        uVar14 = local_80;
      }
LAB_18007915a:
      local_80 = uVar14;
      memcpy(local_88 + local_80,param_2,(longlong)((int)lVar13 + 2));
      uVar14 = iVar11 + 0x13U;
    }
  }
  local_80 = uVar14;
  uVar5 = local_80 + 1;
  if (uVar5 != 0) {
    uVar14 = local_80 + 2;
    if (local_88 == (LPCSTR)0x0) {
      if ((int)uVar14 < 0x10) {
        uVar14 = 0x10;
      }
      local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar14,0x13);
      *local_88 = '\0';
    }
    else {
      if (uVar14 <= (uint)local_78) goto LAB_1800791db;
      local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar14,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
LAB_1800791db:
  *(undefined2 *)(local_88 + local_80) = DAT_180ae19ec;
  local_80 = uVar5;
  FUN_1807237b0(&local_90,param_3);
  uVar5 = local_80;
  uVar14 = local_80 + 1;
  if (uVar14 != 0) {
    uVar15 = local_80 + 2;
    if (local_88 == (LPCSTR)0x0) {
      if ((int)uVar15 < 0x10) {
        uVar15 = 0x10;
      }
      local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar15,0x13);
      *local_88 = '\0';
    }
    else {
      if (uVar15 <= (uint)local_78) goto LAB_18007925f;
      local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar15,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
LAB_18007925f:
  *(undefined2 *)(local_88 + local_80) = DAT_180ade7e8;
  uVar15 = uVar5 + 0xd;
  local_80 = uVar14;
  if (uVar15 != 0) {
    uVar5 = uVar5 + 0xe;
    if (local_88 == (LPCSTR)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_88 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_78) goto LAB_1800792d4;
      local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
LAB_1800792d4:
  pcVar9 = local_88 + local_80;
  *(undefined8 *)pcVar9 = s_Expression__180ae19f0._0_8_;
  *(undefined4 *)(pcVar9 + 8) = s_Expression__180ae19f0._8_4_;
  pcVar9[0xc] = s_Expression__180ae19f0[0xc];
  lVar7 = -1;
  local_80 = uVar15;
  if (param_4 != (void *)0x0) {
    do {
      lVar13 = lVar7;
      lVar7 = lVar13 + 1;
    } while (*(char *)((longlong)param_4 + lVar7) != '\0');
    if (0 < (int)lVar7) {
      uVar5 = uVar15 + (int)lVar7;
      if (uVar5 != 0) {
        uVar14 = uVar5 + 1;
        if (local_88 == (LPCSTR)0x0) {
          if ((int)uVar14 < 0x10) {
            uVar14 = 0x10;
          }
          local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar14,0x13);
          *local_88 = '\0';
        }
        else {
          if (uVar14 <= (uint)local_78) goto LAB_180079374;
          local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar14,0x10,0x13);
        }
        uVar6 = FUN_18074b310(local_88);
        local_78 = CONCAT44(local_78._4_4_,uVar6);
      }
LAB_180079374:
      memcpy(local_88 + local_80,param_4,(longlong)((int)lVar13 + 2));
      local_80 = uVar5;
    }
  }
  iVar11 = local_80 + 1;
  if (iVar11 != 0) {
    uVar5 = local_80 + 2;
    if (local_88 == (LPCSTR)0x0) {
      if ((int)uVar5 < 0x10) {
        uVar5 = 0x10;
      }
      local_88 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar5,0x13);
      *local_88 = '\0';
    }
    else {
      if (uVar5 <= (uint)local_78) goto LAB_1800793f0;
      local_88 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_88,uVar5,0x10,0x13);
    }
    uVar6 = FUN_18074b310(local_88);
    local_78 = CONCAT44(local_78._4_4_,uVar6);
  }
LAB_1800793f0:
  *(undefined2 *)(local_88 + local_80) = DAT_180ade7e8;
  local_80 = iVar11;
  log_message_thunk(DAT_180d91db0,5,0xffffffff00000000,
                "\n<##########################################################################################>\n\n"
               );
  pCVar10 = "";
  if (local_88 != (LPCSTR)0x0) {
    pCVar10 = local_88;
  }
  log_message_thunk(DAT_180d91db0,4,0xffffffff00000000,&DAT_180ae1920,pCVar10);
  puVar8 = &DAT_180a6d643;
  if (puVar12 != (undefined1 *)0x0) {
    puVar8 = puVar12;
  }
  log_message_masked(DAT_180d91db0,4,0xffffffff00000000,3,puVar8);
  logger_flush();
  pCVar10 = "";
  if (local_88 != (LPCSTR)0x0) {
    pCVar10 = local_88;
  }
  OutputDebugStringA(pCVar10);
  do {
    BVar4 = ReleaseSemaphore(DAT_180d9fcc8,1,(LPLONG)0x0);
  } while (BVar4 == 0);
  local_90 = rglVarString::vftable;
  if (local_88 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_88 = (LPCSTR)0x0;
  local_78 = local_78 & 0xffffffff00000000;
  local_90 = rglString_base::vftable;
  local_70 = rglVarString::vftable;
  if (puVar12 != (undefined1 *)0x0) {
    FUN_18074b280(puVar12);
  }
  return;
}



/* notification_assert_report @ 0x180079540 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180079a41) */
/* WARNING: Removing unreachable block (ram,0x0001800799ad) */
/* WARNING: Removing unreachable block (ram,0x000180079acd) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong notification_assert_report(undefined8 param_1,void *param_2,ulonglong param_3,void *param_4,
                       undefined1 param_5,char param_6)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  DWORD DVar10;
  BOOL BVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  undefined1 *puVar15;
  ulonglong uVar16;
  undefined ***pppuVar17;
  char *pcVar18;
  LPCSTR pCVar19;
  undefined1 *puVar20;
  byte bVar21;
  uint uVar22;
  longlong lVar23;
  undefined1 uVar24;
  undefined1 auStack_168 [32];
  LPCSTR local_148;
  undefined **local_138;
  LPCSTR local_130;
  uint local_128;
  ulonglong local_120;
  char local_118;
  char local_117;
  byte local_116;
  uint local_114;
  undefined **local_110;
  undefined1 *local_108;
  uint local_100;
  undefined8 local_f8;
  undefined **local_f0;
  longlong local_e8;
  undefined4 local_d8;
  undefined **local_d0;
  char *local_c8;
  undefined4 local_c0;
  ulonglong local_b8;
  undefined4 local_b0;
  undefined **local_a8;
  undefined1 *local_a0;
  void *local_88;
  undefined **local_80;
  longlong local_78;
  undefined4 local_68;
  undefined8 local_60;
  wchar_t local_58 [8];
  ulonglong local_48;
  
  local_60 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_168;
  local_b0 = (undefined4)param_3;
  puVar15 = (undefined1 *)0x0;
  local_114 = 0;
  local_116 = 0;
  if ((DAT_180d8dce0 != '\0') || (DAT_180d8dcc7 != '\0')) {
    return param_3 & 0xffffff00;
  }
  local_58[0] = L'\0';
  local_58[1] = L'\0';
  local_58[2] = L'\0';
  local_58[3] = L'\0';
  local_58[4] = L'\0';
  local_58[5] = L'\0';
  local_58[6] = L'\0';
  local_58[7] = L'\0';
  local_88 = param_4;
  FID_conflict_sprintf_s(local_58,0x10,L"搥",param_3 & 0xffffffff);
  lVar14 = FUN_180722ca0(&local_f0,param_4);
  local_110 = rglVarString::vftable;
  uVar22 = 0;
  local_f8 = 0;
  local_108 = (undefined1 *)0x0;
  local_100 = 0;
  local_114 = 4;
  uVar13 = *(uint *)(lVar14 + 0x10);
  uVar16 = (ulonglong)uVar13;
  uVar7 = 0;
  if (*(longlong *)(lVar14 + 8) == 0) {
LAB_180079660:
    uVar22 = uVar7;
    if (uVar13 != 0) {
      memcpy(puVar15,*(void **)(lVar14 + 8),uVar16);
    }
  }
  else if (uVar13 != 0) {
    iVar6 = uVar13 + 1;
    if (iVar6 < 0x10) {
      iVar6 = 0x10;
    }
    puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar6,0x13);
    *puVar15 = 0;
    local_108 = puVar15;
    uVar7 = FUN_18074b310(puVar15);
    local_f8 = CONCAT44(local_f8._4_4_,uVar7);
    goto LAB_180079660;
  }
  if (puVar15 != (undefined1 *)0x0) {
    puVar15[uVar16] = 0;
  }
  local_f8 = CONCAT44(*(undefined4 *)(lVar14 + 0x1c),(undefined4)local_f8);
  local_100 = uVar13;
  if (param_2 != (void *)0x0) {
    lVar14 = -1;
    do {
      lVar23 = lVar14;
      lVar14 = lVar23 + 1;
    } while (*(char *)((longlong)param_2 + lVar14) != '\0');
    if (0 < (int)lVar14) {
      uVar7 = uVar13 + (int)lVar14;
      if (uVar7 != 0) {
        uVar8 = uVar7 + 1;
        if (puVar15 == (undefined1 *)0x0) {
          if ((int)uVar8 < 0x10) {
            uVar8 = 0x10;
          }
          puVar15 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar8,0x13);
          *puVar15 = 0;
        }
        else {
          if (uVar8 <= uVar22) goto LAB_180079721;
          local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
          puVar15 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar15,uVar8,0x10);
        }
        local_108 = puVar15;
        uVar9 = FUN_18074b310(puVar15);
        local_f8 = CONCAT44(local_f8._4_4_,uVar9);
      }
LAB_180079721:
      memcpy(puVar15 + uVar16,param_2,(longlong)((int)lVar23 + 2));
      param_4 = local_88;
      local_100 = uVar7;
    }
  }
  FUN_1807231a0(&local_110,&local_a8,local_58);
  local_114 = 0;
  local_110 = rglVarString::vftable;
  if (puVar15 != (undefined1 *)0x0) {
    FUN_18074b280(puVar15);
  }
  local_108 = (undefined1 *)0x0;
  local_f8 = local_f8 & 0xffffffff00000000;
  local_110 = rglString_base::vftable;
  local_f0 = rglVarString::vftable;
  if (local_e8 != 0) {
    FUN_18074b280();
  }
  local_e8 = 0;
  local_d8 = 0;
  local_f0 = rglString_base::vftable;
  puVar15 = &DAT_180a6d643;
  if (local_a0 != (undefined1 *)0x0) {
    puVar15 = local_a0;
  }
  cVar5 = message_should_show(puVar15);
  if ((cVar5 != '\0') || (DVar10 = WaitForSingleObject(DAT_180d9fcc8,0), DVar10 != 0)) {
    bVar21 = 0;
    goto LAB_18007a296;
  }
  local_117 = '\x01';
  cVar5 = (**(code **)**(undefined8 **)(DAT_180d9d998 + 0x18))();
  if ((cVar5 == '\0') && (BVar11 = IsDebuggerPresent(), BVar11 != 0)) {
    cVar5 = '\x01';
  }
  else {
    cVar5 = '\0';
  }
  local_118 = cVar5;
  if (DAT_180d8dce8 == 0) {
LAB_180079835:
    lVar14 = DAT_180d91dd0;
    if ((DAT_180d91dd0 != 0) && (*(char *)(DAT_180d91dd0 + 0x1609) != '\x01')) {
      set_cursor_visible(*(undefined8 *)(DAT_180d91cf0 + 8),*(char *)(DAT_180d91d58 + 0x2028) != '\0',
                    *(undefined4 *)(DAT_180d91dd0 + 0x160c));
      *(undefined1 *)(lVar14 + 0x1609) = 1;
    }
    if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
      hide_window();
    }
  }
  else {
    iVar6 = *(int *)(**(longlong **)(DAT_180d8dce8 + 8) + 0x48);
    iVar12 = _Thrd_id();
    local_117 = iVar12 == iVar6;
    if ((bool)local_117) goto LAB_180079835;
  }
  if (cVar5 != '\0') {
    if ((param_6 == '\0') || (*(int *)(DAT_180d91cf0 + 0x3a8) == 2)) {
      pcVar1 = (code *)swi(3);
      uVar16 = (*pcVar1)();
      return uVar16;
    }
    local_116 = 1;
  }
  puVar15 = (undefined1 *)0x0;
  local_110 = rglVarString::vftable;
  local_f8 = 0;
  local_108 = (undefined1 *)0x0;
  local_100 = 0;
  if (cVar5 == '\0') {
    lVar14 = format_call_stack(&local_f0,0,0);
    local_100 = *(uint *)(lVar14 + 0x10);
    puVar15 = *(undefined1 **)(lVar14 + 8);
    local_f8 = *(ulonglong *)(lVar14 + 0x18);
    *(undefined4 *)(lVar14 + 0x10) = 0;
    *(undefined8 *)(lVar14 + 8) = 0;
    *(undefined8 *)(lVar14 + 0x18) = 0;
    local_f0 = rglVarString::vftable;
    local_108 = puVar15;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_e8 = 0;
    local_d8 = 0;
    local_f0 = rglString_base::vftable;
  }
  local_138 = rglVarString::vftable;
  local_120 = 0;
  local_130 = (LPCSTR)0x0;
  local_128 = 0;
  local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x15,0x13);
  *local_130 = '\0';
  uVar13 = FUN_18074b310(local_130);
  uVar4 = s_Notification_Assert__180ae1aa8._12_4_;
  uVar3 = s_Notification_Assert__180ae1aa8._8_4_;
  uVar9 = s_Notification_Assert__180ae1aa8._4_4_;
  local_120 = CONCAT44(local_120._4_4_,uVar13);
  pcVar18 = local_130 + local_128;
  *(undefined4 *)pcVar18 = s_Notification_Assert__180ae1aa8._0_4_;
  *(undefined4 *)(pcVar18 + 4) = uVar9;
  *(undefined4 *)(pcVar18 + 8) = uVar3;
  *(undefined4 *)(pcVar18 + 0xc) = uVar4;
  *(undefined4 *)(pcVar18 + 0x10) = s_Notification_Assert__180ae1aa8._16_4_;
  pcVar18[0x14] = s_Notification_Assert__180ae1aa8[0x14];
  local_128 = 0x14;
  if (local_130 == (LPCSTR)0x0) {
    local_128 = 0x14;
    local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x16,0x13);
    *local_130 = '\0';
LAB_180079a64:
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
  else if (uVar13 < 0x16) {
    local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
    local_128 = 0x14;
    local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,0x16,0x10);
    goto LAB_180079a64;
  }
  *(undefined2 *)(local_130 + local_128) = DAT_180ade7e8;
  local_128 = 0x15;
  uVar13 = 0x16;
  if (local_130 == (LPCSTR)0x0) {
    local_128 = 0x15;
    local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,0x17,0x13);
    *local_130 = '\0';
LAB_180079aef:
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
  else if ((uint)local_120 < 0x17) {
    local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
    local_128 = 0x15;
    local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,0x17,0x10);
    goto LAB_180079aef;
  }
  *(undefined2 *)(local_130 + local_128) = DAT_180ade7e8;
  local_128 = 0x16;
  uVar7 = uVar13;
  if (param_2 != (void *)0x0) {
    lVar14 = -1;
    do {
      lVar23 = lVar14;
      lVar14 = lVar23 + 1;
    } while (*(char *)((longlong)param_2 + lVar14) != '\0');
    iVar6 = (int)lVar14;
    uVar7 = local_128;
    if (0 < iVar6) {
      uVar7 = uVar13;
      if (iVar6 + 0x16U != 0) {
        uVar22 = iVar6 + 0x17;
        if (local_130 == (LPCSTR)0x0) {
          if ((int)uVar22 < 0x10) {
            uVar22 = 0x10;
          }
          local_128 = uVar13;
          local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar22,0x13);
          *local_130 = '\0';
        }
        else {
          uVar7 = local_128;
          if (uVar22 <= (uint)local_120) goto LAB_180079ba2;
          local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
          local_128 = uVar13;
          local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar22,0x10);
        }
        uVar9 = FUN_18074b310(local_130);
        local_120 = CONCAT44(local_120._4_4_,uVar9);
        uVar7 = local_128;
      }
LAB_180079ba2:
      local_128 = uVar7;
      memcpy(local_130 + local_128,param_2,(longlong)((int)lVar23 + 2));
      uVar7 = iVar6 + 0x16U;
    }
  }
  local_128 = uVar7;
  uVar13 = local_128 + 1;
  if (uVar13 != 0) {
    uVar7 = local_128 + 2;
    if (local_130 == (LPCSTR)0x0) {
      if ((int)uVar7 < 0x10) {
        uVar7 = 0x10;
      }
      local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
      *local_130 = '\0';
    }
    else {
      if (uVar7 <= (uint)local_120) goto LAB_180079c30;
      local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
      local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar7,0x10);
    }
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
LAB_180079c30:
  *(undefined2 *)(local_130 + local_128) = DAT_180ae19ec;
  local_128 = uVar13;
  FUN_1807237b0(&local_138,local_b0);
  uVar13 = local_128;
  uVar7 = local_128 + 1;
  if (uVar7 != 0) {
    uVar22 = local_128 + 2;
    if (local_130 == (LPCSTR)0x0) {
      if ((int)uVar22 < 0x10) {
        uVar22 = 0x10;
      }
      local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar22,0x13);
      *local_130 = '\0';
    }
    else {
      if (uVar22 <= (uint)local_120) goto LAB_180079cc0;
      local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
      local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar22,0x10);
    }
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
LAB_180079cc0:
  *(undefined2 *)(local_130 + local_128) = DAT_180ade7e8;
  uVar22 = uVar13 + 0xd;
  local_128 = uVar7;
  if (uVar22 != 0) {
    uVar13 = uVar13 + 0xe;
    if (local_130 == (LPCSTR)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_130 = '\0';
    }
    else {
      if (uVar13 <= (uint)local_120) goto LAB_180079d3f;
      local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
      local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar13,0x10);
    }
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
LAB_180079d3f:
  pcVar18 = local_130 + local_128;
  *(undefined8 *)pcVar18 = s_Expression__180ae19f0._0_8_;
  *(undefined4 *)(pcVar18 + 8) = s_Expression__180ae19f0._8_4_;
  pcVar18[0xc] = s_Expression__180ae19f0[0xc];
  lVar14 = -1;
  local_128 = uVar22;
  if (param_4 != (void *)0x0) {
    do {
      lVar23 = lVar14;
      lVar14 = lVar23 + 1;
    } while (*(char *)(lVar14 + (longlong)param_4) != '\0');
    if (0 < (int)lVar14) {
      uVar13 = uVar22 + (int)lVar14;
      if (uVar13 != 0) {
        uVar7 = uVar13 + 1;
        if (local_130 == (LPCSTR)0x0) {
          if ((int)uVar7 < 0x10) {
            uVar7 = 0x10;
          }
          local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar7,0x13);
          *local_130 = '\0';
        }
        else {
          if (uVar7 <= (uint)local_120) goto LAB_180079ded;
          local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
          local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar7,0x10);
        }
        uVar9 = FUN_18074b310(local_130);
        local_120 = CONCAT44(local_120._4_4_,uVar9);
      }
LAB_180079ded:
      memcpy(local_130 + local_128,param_4,(longlong)((int)lVar23 + 2));
      local_128 = uVar13;
    }
  }
  uVar13 = local_128;
  uVar7 = local_128 + 2;
  if (uVar7 != 0) {
    uVar22 = local_128 + 3;
    if (local_130 == (LPCSTR)0x0) {
      if ((int)uVar22 < 0x10) {
        uVar22 = 0x10;
      }
      local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar22,0x13);
      *local_130 = '\0';
    }
    else {
      if (uVar22 <= (uint)local_120) goto LAB_180079e74;
      local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
      local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar22,0x10);
    }
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
LAB_180079e74:
  *(undefined2 *)(local_130 + local_128) = DAT_180ae1ac0;
  (local_130 + local_128)[2] = DAT_180ae1ac2;
  iVar6 = uVar13 + 0x60;
  local_128 = uVar7;
  if (iVar6 != 0) {
    uVar13 = uVar13 + 0x61;
    if (local_130 == (LPCSTR)0x0) {
      if ((int)uVar13 < 0x10) {
        uVar13 = 0x10;
      }
      local_130 = (LPCSTR)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar13,0x13);
      *local_130 = '\0';
    }
    else {
      if (uVar13 <= (uint)local_120) goto LAB_180079efd;
      local_148 = (LPCSTR)CONCAT71(local_148._1_7_,0x13);
      local_130 = (LPCSTR)crash_handle_exception(DAT_180d9d9a8,local_130,uVar13,0x10);
    }
    uVar9 = FUN_18074b310(local_130);
    local_120 = CONCAT44(local_120._4_4_,uVar9);
  }
LAB_180079efd:
  uVar2 = _UNK_180ae1ad8;
  pCVar19 = local_130 + local_128;
  *(undefined8 *)pCVar19 = _DAT_180ae1ad0;
  *(undefined8 *)(pCVar19 + 8) = uVar2;
  uVar2 = _UNK_180ae1ae8;
  *(undefined8 *)(pCVar19 + 0x10) = _DAT_180ae1ae0;
  *(undefined8 *)(pCVar19 + 0x18) = uVar2;
  uVar2 = _UNK_180ae1af8;
  *(undefined8 *)(pCVar19 + 0x20) = _DAT_180ae1af0;
  *(undefined8 *)(pCVar19 + 0x28) = uVar2;
  uVar2 = _UNK_180ae1b08;
  *(undefined8 *)(pCVar19 + 0x30) = _DAT_180ae1b00;
  *(undefined8 *)(pCVar19 + 0x38) = uVar2;
  uVar4 = _UNK_180ae1b1c;
  uVar3 = _UNK_180ae1b18;
  uVar9 = _UNK_180ae1b14;
  *(undefined4 *)(pCVar19 + 0x40) = _DAT_180ae1b10;
  *(undefined4 *)(pCVar19 + 0x44) = uVar9;
  *(undefined4 *)(pCVar19 + 0x48) = uVar3;
  *(undefined4 *)(pCVar19 + 0x4c) = uVar4;
  *(undefined8 *)(pCVar19 + 0x50) = DAT_180ae1b20;
  *(undefined4 *)(pCVar19 + 0x58) = DAT_180ae1b28;
  *(undefined2 *)(pCVar19 + 0x5c) = DAT_180ae1b2c;
  pCVar19[0x5e] = DAT_180ae1b2e;
  local_148 = "";
  if (local_130 != (LPCSTR)0x0) {
    local_148 = local_130;
  }
  local_128 = iVar6;
  log_message_thunk(DAT_180d91db0,4,0xffffffff00000000,&DAT_180ae1920);
  local_148 = &DAT_180a6d643;
  if (puVar15 != (undefined1 *)0x0) {
    local_148 = puVar15;
  }
  log_message_masked(DAT_180d91db0,4,0xffffffff00000000,3);
  logger_flush();
  pCVar19 = "";
  if (local_130 != (LPCSTR)0x0) {
    pCVar19 = local_130;
  }
  OutputDebugStringA(pCVar19);
  set_secondary_path_buffer(param_4);
  puVar20 = &DAT_180a6d643;
  if (local_a0 != (undefined1 *)0x0) {
    puVar20 = local_a0;
  }
  iVar6 = message_get_ignore_count(puVar20);
  if ((local_118 == '\0') && (iVar6 == 0)) {
    if ((DAT_180d91cf0 == 0) || (*(char *)(DAT_180d91cf0 + 0x1a9) == '\0')) {
      uVar24 = 0;
    }
    else {
      uVar24 = 1;
    }
    if (DAT_180d91cf0 == 0) {
      local_d0 = rglVarString::vftable;
      local_b8 = 0;
      local_c8 = (char *)0x0;
      local_c0 = 0;
      pcVar18 = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,0x34,0x13);
      *pcVar18 = '\0';
      local_c8 = pcVar18;
      uVar9 = FUN_18074b310(pcVar18);
      uVar2 = s___dumpprocessor_taleworlds_com_D_180ae1870._8_8_;
      local_b8 = CONCAT44(local_b8._4_4_,uVar9);
      *(undefined8 *)pcVar18 = s___dumpprocessor_taleworlds_com_D_180ae1870._0_8_;
      *(undefined8 *)(pcVar18 + 8) = uVar2;
      uVar2 = s___dumpprocessor_taleworlds_com_D_180ae1870._24_8_;
      *(undefined8 *)(pcVar18 + 0x10) = s___dumpprocessor_taleworlds_com_D_180ae1870._16_8_;
      *(undefined8 *)(pcVar18 + 0x18) = uVar2;
      uVar4 = s___dumpprocessor_taleworlds_com_D_180ae1870._44_4_;
      uVar3 = s___dumpprocessor_taleworlds_com_D_180ae1870._40_4_;
      uVar9 = s___dumpprocessor_taleworlds_com_D_180ae1870._36_4_;
      *(undefined4 *)(pcVar18 + 0x20) = s___dumpprocessor_taleworlds_com_D_180ae1870._32_4_;
      *(undefined4 *)(pcVar18 + 0x24) = uVar9;
      *(undefined4 *)(pcVar18 + 0x28) = uVar3;
      *(undefined4 *)(pcVar18 + 0x2c) = uVar4;
      *(undefined4 *)(pcVar18 + 0x30) = s___dumpprocessor_taleworlds_com_D_180ae1870._48_4_;
      local_c0 = 0x33;
      pppuVar17 = &local_d0;
      uVar13 = 2;
      local_114 = 2;
    }
    else {
      pppuVar17 = (undefined ***)FUN_180722e70(&local_80,DAT_180d91cf0 + 0x1b0);
      uVar13 = 1;
      local_114 = 1;
      pcVar18 = local_c8;
    }
    uVar9 = FUN_180722e70(&local_f0,pppuVar17);
    if ((uVar13 & 2) != 0) {
      uVar13 = uVar13 & 0xfffffffd;
      local_d0 = rglVarString::vftable;
      local_114 = uVar13;
      if (pcVar18 != (char *)0x0) {
        uVar9 = FUN_18074b280(pcVar18);
      }
      local_c8 = (char *)0x0;
      local_b8 = local_b8 & 0xffffffff00000000;
      local_d0 = rglString_base::vftable;
    }
    if ((uVar13 & 1) != 0) {
      local_114 = uVar13 & 0xfffffffe;
      local_80 = rglVarString::vftable;
      if (local_78 != 0) {
        uVar9 = FUN_18074b280();
      }
      local_78 = 0;
      local_68 = 0;
      local_80 = rglString_base::vftable;
    }
    local_148 = &DAT_180a6d643;
    if (puVar15 != (undefined1 *)0x0) {
      local_148 = puVar15;
    }
    generate_error_report_2(uVar9,&local_f0,uVar24,param_5);
    local_f0 = rglVarString::vftable;
    if (local_e8 != 0) {
      FUN_18074b280();
    }
    local_e8 = 0;
    local_d8 = 0;
    local_f0 = rglString_base::vftable;
  }
  puVar20 = &DAT_180a6d643;
  if (local_a0 != (undefined1 *)0x0) {
    puVar20 = local_a0;
  }
  ui_show_always_ignore_messagebox(puVar20,1);
  if (local_117 != '\0') {
    if (*(longlong *)(DAT_180d91cf0 + 8) != 0) {
      show_window();
    }
    if (DAT_180d91dd0 != 0) {
      render_set_fullscreen_flag(DAT_180d91dd0,*(undefined1 *)(DAT_180d91dd0 + 0x160a));
    }
  }
  DAT_180d8dcc7 = '\x01';
  do {
    BVar11 = ReleaseSemaphore(DAT_180d9fcc8,1,(LPLONG)0x0);
  } while (BVar11 == 0);
  local_138 = rglVarString::vftable;
  if (local_130 != (LPCSTR)0x0) {
    FUN_18074b280();
  }
  local_130 = (LPCSTR)0x0;
  local_120 = local_120 & 0xffffffff00000000;
  local_138 = rglString_base::vftable;
  local_110 = rglVarString::vftable;
  if (puVar15 != (undefined1 *)0x0) {
    FUN_18074b280(puVar15);
  }
  local_108 = (undefined1 *)0x0;
  local_f8 = local_f8 & 0xffffffff00000000;
  local_110 = rglString_base::vftable;
  bVar21 = local_116;
LAB_18007a296:
  local_a8 = rglVarString::vftable;
  if (local_a0 != (undefined1 *)0x0) {
    FUN_18074b280();
  }
  return (ulonglong)bVar21;
}



/* log_flush @ 0x18007a2f0 */

void log_flush(void)

{
  log_message_default(DAT_180d91db0);
  return;
}



/* debug_print_option_values @ 0x1800b92f0 */

void debug_print_option_values(longlong *param_1,longlong param_2)

{
  undefined1 *puVar1;
  int iVar2;
  char *_Str;
  char *pcVar3;
  undefined4 *puVar4;
  uint uVar5;
  longlong *plVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  uint *puVar10;
  undefined1 *puVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  undefined8 uVar17;
  undefined **local_a0;
  char *local_98;
  uint local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined4 *local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined **local_60;
  void *local_58;
  int local_50;
  ulonglong local_48;
  
  uVar17 = 0xfffffffffffffffe;
  uVar13 = 0;
  lVar9 = param_1[1];
  plVar6 = param_1;
  uVar14 = uVar13;
  if (param_1[2] - lVar9 >> 3 != 0) {
    do {
      puVar1 = *(undefined1 **)(*(longlong *)(lVar9 + uVar13) + 0x10);
      puVar11 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar11 = puVar1;
      }
      debug_print_option_int(plVar6,param_2,puVar11,*(longlong *)(lVar9 + uVar13),uVar17);
      uVar7 = (int)uVar14 + 1;
      uVar13 = uVar13 + 8;
      lVar9 = param_1[1];
      plVar6 = (longlong *)(param_1[2] - lVar9 >> 3);
      uVar14 = (ulonglong)uVar7;
    } while ((longlong *)(longlong)(int)uVar7 < plVar6);
  }
  uVar14 = 0;
  lVar9 = param_1[5];
  uVar13 = uVar14;
  if (param_1[6] - lVar9 >> 3 != 0) {
    do {
      puVar1 = *(undefined1 **)(*(float **)(lVar9 + uVar13) + 4);
      puVar11 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar11 = puVar1;
      }
      local_a0 = rglVarString::vftable;
      local_88 = 0;
      local_98 = (void *)0x0;
      local_90 = 0;
      FUN_180723470(&local_a0,"%s = %.4f\n",puVar11,(double)**(float **)(lVar9 + uVar13));
      fwrite(local_98,1,(longlong)(int)local_90,*(FILE **)(param_2 + 8));
      local_a0 = rglVarString::vftable;
      if (local_98 != (void *)0x0) {
        FUN_18074b280();
      }
      local_98 = (char *)0x0;
      local_88 = local_88 & 0xffffffff00000000;
      local_a0 = rglString_base::vftable;
      uVar7 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar7;
      lVar9 = param_1[5];
      uVar13 = uVar13 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 < (ulonglong)(param_1[6] - lVar9 >> 3));
  }
  lVar16 = 0;
  iVar15 = 0;
  lVar9 = param_1[9];
  if (param_1[10] - lVar9 >> 3 != 0) {
    do {
      lVar9 = *(longlong *)(lVar9 + lVar16);
      local_a0 = rglVarString::vftable;
      local_88 = 0;
      local_98 = (char *)0x0;
      local_90 = 0;
      if (*(int *)(lVar9 + 0x10) == 0) {
LAB_1800b95be:
        _Str = local_98;
        uVar7 = 0;
        if (*(longlong *)(lVar9 + 8) != 0) {
          local_90 = 0;
          if (local_98 != (char *)0x0) {
            *local_98 = '\0';
          }
          local_88 = local_88 & 0xffffffff;
          uVar7 = 0;
        }
      }
      else {
        iVar2 = *(int *)(lVar9 + 0x10) + 1;
        if (iVar2 < 0x10) {
          iVar2 = 0x10;
        }
        _Str = (char *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar2,0x13);
        *_Str = '\0';
        uVar13 = (ulonglong)_Str & 0xffffffffffc00000;
        if (uVar13 == 0) {
          uVar7 = 0;
        }
        else {
          lVar8 = ((longlong)_Str - uVar13 >> 0x10) * 0x50 + 0x80 + uVar13;
          puVar10 = (uint *)(lVar8 - (ulonglong)*(uint *)(lVar8 + 4));
          if ((*(byte *)((longlong)puVar10 + 0xe) & 2) == 0) {
            uVar7 = puVar10[7];
            if (0x3ffffff < uVar7) {
              uVar7 = *puVar10 << 0x10;
            }
          }
          else {
            uVar7 = puVar10[7];
            if (uVar7 < 0x4000000) {
              uVar14 = (ulonglong)uVar7;
            }
            else {
              uVar14 = (ulonglong)*puVar10 << 0x10;
            }
            if (0x3ffffff < uVar7) {
              uVar7 = *puVar10 << 0x10;
            }
            uVar7 = uVar7 - (int)(((longlong)_Str -
                                  (((longlong)((longlong)puVar10 + (-0x80 - uVar13)) / 0x50) *
                                   0x10000 + uVar13)) % uVar14);
          }
        }
        local_88 = CONCAT44(local_88._4_4_,uVar7);
        local_98 = _Str;
        if (*(int *)(lVar9 + 0x10) == 0) goto LAB_1800b95be;
        memcpy(_Str,*(void **)(lVar9 + 8),(ulonglong)(*(int *)(lVar9 + 0x10) + 1));
        local_90 = *(uint *)(lVar9 + 0x10);
        local_88 = CONCAT44(*(undefined4 *)(lVar9 + 0x1c),(undefined4)local_88);
        uVar7 = local_90;
      }
      while ((0 < (int)uVar7 && (pcVar3 = strstr(_Str," "), pcVar3 != (char *)0x0))) {
        iVar12 = 1;
        iVar2 = (int)pcVar3 - (int)local_98;
        if (uVar7 < iVar2 + 1U) {
          iVar12 = uVar7 - iVar2;
        }
        uVar5 = iVar2 + iVar12;
        if (uVar5 < uVar7) {
          pcVar3 = _Str + (int)uVar5;
          uVar13 = (ulonglong)(uVar7 - uVar5);
          do {
            pcVar3[-(longlong)iVar12] = *pcVar3;
            pcVar3 = pcVar3 + 1;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        local_90 = uVar7 - iVar12;
        _Str[local_90] = '\0';
        uVar7 = 0;
        local_80 = rglVarString::vftable;
        local_68 = 0;
        local_78 = (undefined4 *)0x0;
        local_70 = 0;
        puVar4 = (undefined4 *)crash_write_memory_dump_core(DAT_180d9d9a8,0x10,0x13);
        *(undefined1 *)puVar4 = 0;
        uVar13 = (ulonglong)puVar4 & 0xffffffffffc00000;
        if (uVar13 != 0) {
          lVar9 = ((longlong)puVar4 - uVar13 >> 0x10) * 0x50 + 0x80 + uVar13;
          puVar10 = (uint *)(lVar9 - (ulonglong)*(uint *)(lVar9 + 4));
          if ((*(byte *)((longlong)puVar10 + 0xe) & 2) == 0) {
            uVar7 = puVar10[7];
            if (0x3ffffff < uVar7) {
              uVar7 = *puVar10 << 0x10;
            }
          }
          else {
            uVar7 = puVar10[7];
            if (uVar7 < 0x4000000) {
              uVar14 = (ulonglong)uVar7;
            }
            else {
              uVar14 = (ulonglong)*puVar10 << 0x10;
            }
            if (0x3ffffff < uVar7) {
              uVar7 = *puVar10 << 0x10;
            }
            uVar7 = uVar7 - (int)(((longlong)puVar4 -
                                  (((longlong)((longlong)puVar10 + (-0x80 - uVar13)) / 0x50) *
                                   0x10000 + uVar13)) % uVar14);
          }
        }
        *puVar4 = DAT_180ae4d98;
        *(undefined2 *)(puVar4 + 1) = DAT_180ae4d9c;
        local_70 = 5;
        local_78 = puVar4;
        local_68._0_4_ = uVar7;
        FUN_180723cf0(&local_a0,iVar2,&local_80);
        local_80 = rglVarString::vftable;
        FUN_18074b280(puVar4);
        local_78 = (undefined4 *)0x0;
        local_68 = (ulonglong)local_68._4_4_ << 0x20;
        local_80 = rglString_base::vftable;
        _Str = local_98;
        uVar7 = local_90;
      }
      pcVar3 = "";
      if (_Str != (char *)0x0) {
        pcVar3 = _Str;
      }
      puVar1 = *(undefined1 **)(*(longlong *)(param_1[9] + lVar16) + 0x48);
      puVar11 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar11 = puVar1;
      }
      local_60 = rglVarString::vftable;
      local_48 = 0;
      local_58 = (void *)0x0;
      local_50 = 0;
      if (pcVar3 == (char *)0x0) {
LAB_1800b9812:
        pcVar3 = "null";
      }
      else {
        lVar9 = -1;
        do {
          lVar9 = lVar9 + 1;
        } while (pcVar3[lVar9] != '\0');
        if (lVar9 == 0) goto LAB_1800b9812;
      }
      FUN_180723470(&local_60,"%s = %s\n",puVar11,pcVar3);
      fwrite(local_58,1,(longlong)local_50,*(FILE **)(param_2 + 8));
      local_60 = rglVarString::vftable;
      if (local_58 != (void *)0x0) {
        FUN_18074b280();
      }
      local_58 = (void *)0x0;
      local_48 = local_48 & 0xffffffff00000000;
      local_60 = rglString_base::vftable;
      local_a0 = rglVarString::vftable;
      if (_Str != (char *)0x0) {
        FUN_18074b280(_Str);
      }
      local_98 = (char *)0x0;
      local_88 = local_88 & 0xffffffff00000000;
      local_a0 = rglString_base::vftable;
      iVar15 = iVar15 + 1;
      lVar16 = lVar16 + 8;
      lVar9 = param_1[9];
    } while ((ulonglong)(longlong)iVar15 < (ulonglong)(param_1[10] - lVar9 >> 3));
  }
  uVar14 = 0;
  lVar9 = param_1[0xd];
  uVar13 = uVar14;
  if (param_1[0xe] - lVar9 >> 3 != 0) {
    do {
      puVar1 = (undefined1 *)(*(undefined8 **)(lVar9 + uVar13))[3];
      puVar11 = &DAT_180a6d643;
      if (puVar1 != (undefined1 *)0x0) {
        puVar11 = puVar1;
      }
      local_60 = rglVarString::vftable;
      local_48 = 0;
      local_58 = (void *)0x0;
      local_50 = 0;
      FUN_180723470(&local_60,"%s = %llu\n",puVar11,**(undefined8 **)(lVar9 + uVar13));
      fwrite(local_58,1,(longlong)local_50,*(FILE **)(param_2 + 8));
      local_60 = rglVarString::vftable;
      if (local_58 != (void *)0x0) {
        FUN_18074b280();
      }
      local_58 = (void *)0x0;
      local_48 = local_48 & 0xffffffff00000000;
      local_60 = rglString_base::vftable;
      uVar7 = (int)uVar14 + 1;
      uVar14 = (ulonglong)uVar7;
      lVar9 = param_1[0xd];
      uVar13 = uVar13 + 8;
    } while ((ulonglong)(longlong)(int)uVar7 < (ulonglong)(param_1[0xe] - lVar9 >> 3));
  }
                    /* WARNING: Could not recover jumptable at 0x0001800b99a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x20))(param_1,param_2);
  return;
}



/* debug_print_option_int @ 0x1800b99b0 */

void debug_print_option_int(undefined8 param_1,longlong param_2,undefined8 param_3,undefined4 *param_4)

{
  undefined **local_30;
  void *local_28;
  int local_20;
  undefined8 local_18;
  
  local_30 = rglVarString::vftable;
  local_18 = 0;
  local_28 = (void *)0x0;
  local_20 = 0;
  FUN_180723470(&local_30,"%s = %d\n",param_3,*param_4,0xfffffffffffffffe);
  fwrite(local_28,1,(longlong)local_20,*(FILE **)(param_2 + 8));
  local_30 = rglVarString::vftable;
  if (local_28 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* debug_set_filters @ 0x1800b9c60 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void debug_set_filters(undefined8 param_1,longlong param_2,longlong param_3,longlong *param_4)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined1 auStack_e8 [32];
  undefined1 local_c8;
  undefined8 local_b8;
  longlong local_b0;
  undefined **local_a8;
  undefined1 *local_a0;
  uint local_98;
  undefined8 local_90;
  longlong local_88;
  longlong local_80;
  longlong local_78;
  undefined8 local_70;
  undefined1 local_68 [32];
  ulonglong local_48;
  
  local_70 = 0xfffffffffffffffe;
  local_48 = DAT_180cfa388 ^ (ulonglong)auStack_e8;
  *(undefined4 *)(param_3 + 0x10) = 0;
  if (*(undefined1 **)(param_3 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_3 + 8) = 0;
  }
  *(undefined4 *)(param_4 + 2) = 0;
  if ((undefined1 *)param_4[1] != (undefined1 *)0x0) {
    *(undefined1 *)param_4[1] = 0;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(char *)(param_2 + lVar6) != '\0');
  iVar3 = 0;
  local_b0 = 0;
  local_a8 = rglVarString::vftable;
  local_b8 = 0;
  local_90 = 0;
  puVar7 = (undefined1 *)0x0;
  local_a0 = (undefined1 *)0x0;
  uVar13 = 0;
  local_98 = 0;
  iVar5 = 1;
  local_80 = (longlong)(int)lVar6;
  local_78 = param_2;
  if (0 < local_80) {
    local_88 = 0;
    do {
      cVar2 = *(char *)(local_88 + local_78);
      if ((((byte)(cVar2 - 0x24U) < 0x3c) &&
          ((0x97fffffe07fff01U >> ((longlong)(char)(cVar2 - 0x24U) & 0x3fU) & 1) != 0)) ||
         ((byte)(cVar2 + 0x9fU) < 0x1a)) {
        iVar12 = 1;
        iVar11 = iVar12;
        if (iVar3 == 0) {
LAB_1800b9e05:
          FUN_180722b50(param_3,*(int *)(param_3 + 0x10) + 1);
          *(char *)((ulonglong)*(uint *)(param_3 + 0x10) + *(longlong *)(param_3 + 8)) = cVar2;
          *(undefined1 *)((ulonglong)(*(int *)(param_3 + 0x10) + 1) + *(longlong *)(param_3 + 8)) =
               0;
          *(int *)(param_3 + 0x10) = *(int *)(param_3 + 0x10) + 1;
          iVar3 = iVar11;
        }
        else if (iVar3 == 2) {
          iVar3 = 3;
LAB_1800b9e37:
          FUN_180722b50(param_4,(int)param_4[2] + 1);
          *(char *)((ulonglong)*(uint *)(param_4 + 2) + param_4[1]) = cVar2;
          *(undefined1 *)((ulonglong)((int)param_4[2] + 1) + param_4[1]) = 0;
          *(int *)(param_4 + 2) = (int)param_4[2] + 1;
        }
        else {
          if (iVar3 == 4) {
            iVar3 = 5;
          }
          else {
            iVar11 = iVar3;
            if (iVar3 == 1) goto LAB_1800b9e05;
            if (iVar3 == 3) goto LAB_1800b9e37;
            if (iVar3 != 5) goto LAB_1800b9f45;
          }
          if (iVar5 == 0) {
            lVar6 = 1;
            if (uVar13 != 0) {
              puVar10 = &DAT_180a6d643;
              if (puVar7 != (undefined1 *)0x0) {
                puVar10 = puVar7;
              }
              lVar6 = strtoull(puVar10,0,10);
            }
            local_b0 = local_b0 + lVar6;
            uVar13 = 0;
            local_98 = 0;
            iVar5 = iVar12;
            if (puVar7 != (undefined1 *)0x0) {
              *puVar7 = 0;
            }
          }
          uVar1 = uVar13 + 1;
          if (uVar1 != 0) {
            uVar4 = uVar13 + 2;
            if (puVar7 == (undefined1 *)0x0) {
              if ((int)uVar4 < 0x10) {
                uVar4 = 0x10;
              }
              puVar7 = (undefined1 *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)(int)uVar4,0x13);
              *puVar7 = 0;
            }
            else {
              if (uVar4 <= (uint)local_b8) goto LAB_1800b9f2e;
              local_c8 = 0x13;
              puVar7 = (undefined1 *)crash_handle_exception(DAT_180d9d9a8,puVar7,uVar4,0x10);
            }
            local_a0 = puVar7;
            local_b8 = FUN_18074b310(puVar7);
            local_90 = CONCAT44(local_90._4_4_,(int)local_b8);
          }
LAB_1800b9f2e:
          puVar7[uVar13] = cVar2;
          puVar7[uVar1] = 0;
          uVar13 = uVar1;
          local_98 = uVar1;
        }
      }
      else if (iVar3 == 1) {
        if (*(int *)(param_3 + 0x10) == 0x13) {
          iVar3 = strcmp(*(char **)(param_3 + 8),"system_debug_filter");
joined_r0x0001800b9db4:
          if (iVar3 == 0) {
            iVar3 = 4;
            goto LAB_1800b9f45;
          }
        }
        else if (*(int *)(param_3 + 0x10) == 0x11) {
          iVar3 = strcmp(*(char **)(param_3 + 8),"user_debug_filter");
          goto joined_r0x0001800b9db4;
        }
        iVar3 = 2;
      }
      else if (iVar3 == 5) {
        iVar5 = 0;
      }
      else if (iVar3 == 3) {
        iVar3 = 6;
      }
LAB_1800b9f45:
      local_88 = local_88 + 1;
    } while (local_88 < local_80);
  }
  uVar8 = 1;
  iVar5 = *(int *)(param_3 + 0x10);
  if (((iVar5 == 0x13) &&
      (iVar3 = strcmp(*(char **)(param_3 + 8),"system_debug_filter"), iVar3 == 0)) ||
     ((iVar5 == 0x11 && (iVar3 = strcmp(*(char **)(param_3 + 8),"user_debug_filter"), iVar3 == 0))))
  {
    if (uVar13 != 0) {
      puVar10 = &DAT_180a6d643;
      if (puVar7 != (undefined1 *)0x0) {
        puVar10 = puVar7;
      }
      uVar8 = strtoull(puVar10,0,10);
      iVar5 = *(int *)(param_3 + 0x10);
    }
    if (iVar5 == 0x13) {
      iVar5 = strcmp(*(char **)(param_3 + 8),"system_debug_filter");
      bVar14 = iVar5 == 0;
    }
    else {
      bVar14 = false;
    }
    uVar9 = 0xffffffff00000000;
    if (!bVar14) {
      uVar9 = 0xffffffff;
    }
    FUN_180722250(local_68,0x20,&DAT_180ae4e14,local_b0 + (uVar9 & uVar8));
    (**(code **)(*param_4 + 0x10))(param_4,local_68);
  }
  local_a8 = rglVarString::vftable;
  if (puVar7 != (undefined1 *)0x0) {
    FUN_18074b280(puVar7);
  }
  return;
}



/* message_should_show @ 0x1801153d0 */

undefined8 message_should_show(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong local_res10 [3];
  undefined **local_30;
  longlong local_28;
  
  if (DAT_180d95e10 == 0) {
    return 0;
  }
  if (param_1 != 0) {
    FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
    lVar1 = DAT_180d95e10;
    tree_map_find_by_string(DAT_180d95e10,local_res10,&local_30);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
      lVar1 = DAT_180d95e10;
    }
    if (local_res10[0] == lVar1) {
      return 0;
    }
    if (*(int *)(local_res10[0] + 0x40) <= (int)(uint)(DAT_180d8dce0 == '\0')) {
      return 0;
    }
  }
  return 1;
}



/* message_get_ignore_count @ 0x1801156b0 */

undefined4 message_get_ignore_count(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  longlong local_res8 [4];
  undefined **local_30;
  longlong local_28;
  
  if ((param_1 != 0) && (DAT_180d95e10 != 0)) {
    FUN_180722ca0(&local_30,param_1,param_3,param_4,0xfffffffffffffffe);
    lVar1 = DAT_180d95e10;
    tree_map_find_by_string(DAT_180d95e10,local_res8,&local_30);
    local_30 = rglVarString::vftable;
    if (local_28 != 0) {
      FUN_18074b280();
      lVar1 = DAT_180d95e10;
    }
    if (local_res8[0] != lVar1) {
      return *(undefined4 *)(local_res8[0] + 0x40);
    }
  }
  return 0;
}



/* clear_varstring_list @ 0x180193650 */

undefined8 *
clear_varstring_list(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 *puVar1;
  longlong lVar2;
  
  lVar2 = DAT_180d95e10;
  var_string_list_destroy_b(DAT_180d95e10,*(undefined8 *)(DAT_180d95e10 + 0x10),param_3,param_4,0,
                0xfffffffffffffffe);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  *(undefined8 *)(lVar2 + 0x10) = 0;
  *(undefined1 *)(lVar2 + 0x18) = 0;
  *(undefined8 *)(lVar2 + 0x20) = 0;
  *param_1 = rglString_base::vftable;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = rglVarString::vftable;
  param_1[3] = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  FUN_180722b50(param_1,4);
  puVar1 = (undefined4 *)param_1[1];
  *puVar1 = DAT_180aeaf1c;
  *(undefined1 *)(puVar1 + 1) = DAT_180aeaf20;
  *(undefined4 *)(param_1 + 2) = 4;
  return param_1;
}



/* console_delegate_cmd @ 0x180193be0 */

undefined8
console_delegate_cmd(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  FUN_180188ee0(param_1,param_1,param_3,param_4,0,0xfffffffffffffffe);
  return param_1;
}



/* log_diag_message @ 0x180194c20 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void log_diag_message(longlong param_1,char *param_2)

{
  longlong lVar1;
  char *pcVar2;
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  undefined **local_78;
  char *local_70;
  undefined4 local_68;
  char local_60 [72];
  ulonglong local_18;
  
  local_88 = 0xfffffffffffffffe;
  local_18 = DAT_180cfa388 ^ (ulonglong)auStack_a8;
  local_78 = rglConstString<64>::vftable;
  local_70 = local_60;
  local_68 = 0;
  local_60[0] = '\0';
  if (param_2 != (char *)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_2[lVar1] != '\0');
    local_68 = (undefined4)lVar1;
    strcpy_s(local_60,0x40,param_2);
  }
  pcVar2 = "";
  if (local_70 != (char *)0x0) {
    pcVar2 = local_70;
  }
  (**(code **)(*(longlong *)(param_1 + 0x2b0) + 0x10))((longlong *)(param_1 + 0x2b0),pcVar2);
  return;
}



/* scene_log_resource_usage @ 0x1801beaf0 */

void scene_log_resource_usage(longlong *param_1)

{
  byte bVar1;
  longlong *plVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 *****pppppuVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  undefined8 *puVar11;
  undefined8 *****pppppuVar12;
  longlong *plVar13;
  undefined8 *****pppppuVar14;
  uint uVar15;
  undefined8 ****ppppuVar16;
  byte *pbVar17;
  undefined1 *puVar18;
  longlong lVar19;
  ulonglong uVar20;
  int iVar21;
  int iVar22;
  uint *puVar23;
  ulonglong uVar24;
  longlong lVar25;
  longlong lVar26;
  ulonglong uVar27;
  undefined8 *****pppppuVar28;
  uint uVar29;
  undefined4 uVar30;
  undefined4 uVar32;
  ulonglong uVar33;
  longlong *local_res8;
  uint local_res10;
  uint local_res18;
  uint local_res20;
  undefined **local_268;
  byte *local_260;
  int local_258;
  ulonglong local_250;
  undefined **local_248;
  byte *local_240;
  int local_238;
  ulonglong local_230;
  undefined8 ****local_228;
  undefined8 ****local_220;
  undefined8 ****local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined4 local_200;
  undefined **local_1f8;
  byte *local_1f0;
  int local_1e8;
  ulonglong local_1e0;
  undefined **local_1d8;
  byte *local_1d0;
  int local_1c8;
  ulonglong local_1c0;
  ulonglong local_1b8;
  undefined8 ****local_1b0;
  undefined8 ****local_1a8;
  undefined8 ****local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined8 ****local_180;
  undefined8 ****local_178;
  undefined8 ****local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined4 local_158;
  longlong *local_150;
  longlong local_148;
  longlong *local_140;
  undefined8 *local_138;
  undefined **local_130;
  byte *local_128;
  int local_120;
  undefined4 local_118;
  undefined **local_110;
  byte *local_108;
  int local_100;
  undefined4 local_f8;
  longlong *local_f0;
  ulonglong local_e8;
  longlong *local_e0;
  longlong *plStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  longlong *local_c0;
  ulonglong local_b8;
  longlong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined1 local_78 [8];
  undefined1 local_70 [8];
  undefined1 local_68 [8];
  undefined1 local_60 [8];
  undefined1 local_58 [24];
  ulonglong uVar31;
  
  local_80 = 0xfffffffffffffffe;
  local_res8 = param_1;
  (**(code **)(param_1[0x13201] + 0x10))(param_1 + 0x13201,&DAT_180a6d643);
  (**(code **)(param_1[0x13205] + 0x10))(param_1 + 0x13205,&DAT_180a6d643);
  *(char *)((longlong)param_1 + 0x9906b) = (char)param_1[0x6df];
  uVar27 = 0;
  uVar32 = 0;
  uVar24 = uVar27;
  if ((int)param_1[0x132b2] != -1) {
    uVar24 = *(ulonglong *)(param_1[0x132ae] + (longlong)(int)param_1[0x132b2] * 8);
  }
  *(bool *)((longlong)param_1 + 0x9906a) = uVar24 != 0;
  local_res10 = 0;
  uVar24 = param_1[0x13220];
  local_158 = 3;
  local_180 = &local_180;
  local_178 = &local_180;
  local_170 = (undefined8 *****)0x0;
  local_168 = 0;
  local_160 = 0;
  local_188 = 3;
  local_1b0 = &local_1b0;
  local_1a8 = &local_1b0;
  local_1a0 = (undefined8 *****)0x0;
  local_198 = 0;
  local_190 = 0;
  local_200 = 3;
  local_228 = &local_228;
  local_220 = &local_228;
  local_218 = (undefined8 *****)0x0;
  local_210 = 0;
  local_208 = 0;
  local_e8 = uVar24;
  FUN_1801f1c30(param_1 + 0x1321f,&local_c0);
  local_1b8 = local_b8;
  uVar30 = uVar32;
  if (local_b8 != uVar24) {
    local_148 = local_a8;
    plVar13 = local_c0;
    uVar20 = local_b8;
    uVar31 = uVar27;
    uVar33 = uVar27;
    do {
      if (*(char *)(local_148 + 0x30d) == '\x04') {
        uVar29 = (int)uVar31 + 1;
        local_e0 = (longlong *)0x0;
        plStack_d8 = (longlong *)0x0;
        local_d0 = 0;
        local_c8 = 3;
        local_res20 = uVar29;
        local_1b8 = uVar20;
        FUN_180343af0(local_148,&local_e0,0,0xffffffff);
        local_f0 = plStack_d8;
        local_150 = local_e0;
        local_res10 = (int)uVar27 + (int)((longlong)plStack_d8 - (longlong)local_e0 >> 3);
        plVar13 = local_e0;
        if (local_e0 != plStack_d8) {
          do {
            lVar25 = *plVar13;
            uVar29 = 0;
            uVar15 = 0;
            iVar22 = 0;
            local_1f8 = rglVarString::vftable;
            local_1e0 = 0;
            local_1f0 = (byte *)0x0;
            local_1e8 = 0;
            local_150 = plVar13;
            if (*(int *)(lVar25 + 0x20) == 0) {
LAB_1801bee74:
              pbVar10 = local_1f0;
              iVar8 = iVar22;
              if (*(longlong *)(lVar25 + 0x18) != 0) {
                iVar8 = 0;
                local_1e8 = 0;
                if (local_1f0 != (byte *)0x0) {
                  *local_1f0 = 0;
                }
              }
            }
            else {
              iVar8 = *(int *)(lVar25 + 0x20) + 1;
              if (iVar8 < 0x10) {
                iVar8 = 0x10;
              }
              pbVar10 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
              local_1f0 = pbVar10;
              *pbVar10 = 0;
              uVar24 = (ulonglong)pbVar10 & 0xffffffffffc00000;
              if (uVar24 != 0) {
                lVar26 = ((longlong)pbVar10 - uVar24 >> 0x10) * 0x50 + 0x80 + uVar24;
                puVar23 = (uint *)(lVar26 - (ulonglong)*(uint *)(lVar26 + 4));
                if ((*(byte *)((longlong)puVar23 + 0xe) & 2) == 0) {
                  uVar29 = puVar23[7];
                  if (0x3ffffff < uVar29) {
                    uVar29 = *puVar23 << 0x10;
                  }
                }
                else {
                  uVar29 = puVar23[7];
                  if (uVar29 < 0x4000000) {
                    uVar27 = (ulonglong)uVar29;
                  }
                  else {
                    uVar27 = (ulonglong)*puVar23 << 0x10;
                  }
                  if (0x3ffffff < uVar29) {
                    uVar29 = *puVar23 << 0x10;
                  }
                  uVar29 = uVar29 - (int)(((longlong)pbVar10 -
                                          (((longlong)((longlong)puVar23 + (-0x80 - uVar24)) / 0x50)
                                           * 0x10000 + uVar24)) % uVar27);
                }
              }
              local_1e0 = CONCAT44(local_1e0._4_4_,uVar29);
              if (*(int *)(lVar25 + 0x20) < 1) goto LAB_1801bee74;
              puVar18 = &DAT_180a6d643;
              if (*(undefined1 **)(lVar25 + 0x18) != (undefined1 *)0x0) {
                puVar18 = *(undefined1 **)(lVar25 + 0x18);
              }
              memcpy(pbVar10,puVar18,(longlong)(*(int *)(lVar25 + 0x20) + 1));
              local_1e8 = *(int *)(lVar25 + 0x20);
              iVar8 = *(int *)(lVar25 + 0x20);
            }
            pppppuVar7 = &local_180;
            pppppuVar14 = (undefined8 *****)local_170;
            while (pppppuVar12 = pppppuVar7, pppppuVar14 != (undefined8 *****)0x0) {
              if (iVar8 == 0) {
                bVar3 = false;
                pppppuVar28 = (undefined8 *****)pppppuVar14[1];
              }
              else {
                if (*(int *)(pppppuVar14 + 6) == 0) {
                  bVar3 = true;
                }
                else {
                  pbVar17 = pbVar10;
                  do {
                    uVar29 = (uint)pbVar17[(longlong)pppppuVar14[5] - (longlong)pbVar10];
                    iVar9 = *pbVar17 - uVar29;
                    if (*pbVar17 != uVar29) break;
                    pbVar17 = pbVar17 + 1;
                  } while (uVar29 != 0);
                  bVar3 = 0 < iVar9;
                  if (iVar9 < 1) {
                    pppppuVar28 = (undefined8 *****)pppppuVar14[1];
                    goto LAB_1801beeeb;
                  }
                }
                pppppuVar28 = (undefined8 *****)*pppppuVar14;
              }
LAB_1801beeeb:
              pppppuVar7 = pppppuVar14;
              pppppuVar14 = pppppuVar28;
              if (bVar3) {
                pppppuVar7 = pppppuVar12;
              }
            }
            if (pppppuVar12 == &local_180) {
LAB_1801bef3a:
              puVar11 = (undefined8 *)tree_map_insert_by_string(&local_180,local_78);
              pppppuVar12 = (undefined8 *****)*puVar11;
            }
            else if (*(int *)(pppppuVar12 + 6) != 0) {
              if (iVar8 != 0) {
                ppppuVar16 = pppppuVar12[5];
                lVar25 = (longlong)pbVar10 - (longlong)ppppuVar16;
                do {
                  bVar1 = *(byte *)ppppuVar16;
                  uVar29 = (uint)*(byte *)((longlong)ppppuVar16 + lVar25);
                  if (bVar1 != uVar29) break;
                  ppppuVar16 = (undefined8 ****)((longlong)ppppuVar16 + 1);
                } while (uVar29 != 0);
                if ((int)(bVar1 - uVar29) < 1) goto LAB_1801bef59;
              }
              goto LAB_1801bef3a;
            }
LAB_1801bef59:
            iVar8 = *(int *)(pppppuVar12 + 8);
            local_1f8 = rglVarString::vftable;
            if (pbVar10 != (byte *)0x0) {
              FUN_18074b280(pbVar10);
            }
            local_1f0 = (byte *)0x0;
            local_1e0 = local_1e0 & 0xffffffff00000000;
            local_1f8 = rglString_base::vftable;
            lVar25 = *plVar13;
            local_1d8 = rglVarString::vftable;
            local_1c0 = 0;
            local_1d0 = (byte *)0x0;
            local_1c8 = 0;
            if (*(int *)(lVar25 + 0x20) == 0) {
LAB_1801bf0c9:
              pbVar10 = local_1d0;
              iVar9 = iVar22;
              if (*(longlong *)(lVar25 + 0x18) != 0) {
                iVar9 = 0;
                local_1c8 = 0;
                if (local_1d0 != (byte *)0x0) {
                  *local_1d0 = 0;
                }
              }
            }
            else {
              iVar9 = *(int *)(lVar25 + 0x20) + 1;
              if (iVar9 < 0x10) {
                iVar9 = 0x10;
              }
              pbVar10 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
              local_1d0 = pbVar10;
              *pbVar10 = 0;
              uVar24 = (ulonglong)pbVar10 & 0xffffffffffc00000;
              uVar29 = uVar15;
              if (uVar24 != 0) {
                lVar26 = ((longlong)pbVar10 - uVar24 >> 0x10) * 0x50 + 0x80 + uVar24;
                puVar23 = (uint *)(lVar26 - (ulonglong)*(uint *)(lVar26 + 4));
                if ((*(byte *)((longlong)puVar23 + 0xe) & 2) == 0) {
                  uVar29 = puVar23[7];
                  if (0x3ffffff < puVar23[7]) {
                    uVar29 = *puVar23 << 0x10;
                  }
                }
                else {
                  uVar29 = puVar23[7];
                  if (uVar29 < 0x4000000) {
                    uVar27 = (ulonglong)uVar29;
                  }
                  else {
                    uVar27 = (ulonglong)*puVar23 << 0x10;
                  }
                  if (0x3ffffff < uVar29) {
                    uVar29 = *puVar23 << 0x10;
                  }
                  uVar29 = uVar29 - (int)(((longlong)pbVar10 -
                                          (((longlong)((longlong)puVar23 + (-0x80 - uVar24)) / 0x50)
                                           * 0x10000 + uVar24)) % uVar27);
                }
              }
              local_1c0 = CONCAT44(local_1c0._4_4_,uVar29);
              if (*(int *)(lVar25 + 0x20) < 1) goto LAB_1801bf0c9;
              puVar18 = &DAT_180a6d643;
              if (*(undefined1 **)(lVar25 + 0x18) != (undefined1 *)0x0) {
                puVar18 = *(undefined1 **)(lVar25 + 0x18);
              }
              memcpy(pbVar10,puVar18,(longlong)(*(int *)(lVar25 + 0x20) + 1));
              local_1c8 = *(int *)(lVar25 + 0x20);
              iVar9 = *(int *)(lVar25 + 0x20);
            }
            pppppuVar7 = &local_180;
            pppppuVar14 = (undefined8 *****)local_170;
            while (pppppuVar12 = pppppuVar7, pppppuVar14 != (undefined8 *****)0x0) {
              if (iVar9 == 0) {
                bVar3 = false;
                pppppuVar28 = (undefined8 *****)pppppuVar14[1];
              }
              else {
                if (*(int *)(pppppuVar14 + 6) == 0) {
                  bVar3 = true;
                }
                else {
                  pbVar17 = pbVar10;
                  do {
                    uVar29 = (uint)pbVar17[(longlong)pppppuVar14[5] - (longlong)pbVar10];
                    iVar21 = *pbVar17 - uVar29;
                    if (*pbVar17 != uVar29) break;
                    pbVar17 = pbVar17 + 1;
                  } while (uVar29 != 0);
                  bVar3 = 0 < iVar21;
                  if (iVar21 < 1) {
                    pppppuVar28 = (undefined8 *****)pppppuVar14[1];
                    goto LAB_1801bf13b;
                  }
                }
                pppppuVar28 = (undefined8 *****)*pppppuVar14;
              }
LAB_1801bf13b:
              pppppuVar7 = pppppuVar14;
              pppppuVar14 = pppppuVar28;
              if (bVar3) {
                pppppuVar7 = pppppuVar12;
              }
            }
            if (pppppuVar12 == &local_180) {
LAB_1801bf18a:
              puVar11 = (undefined8 *)tree_map_insert_by_string(&local_180,local_70);
              pppppuVar12 = (undefined8 *****)*puVar11;
            }
            else if (*(int *)(pppppuVar12 + 6) != 0) {
              if (iVar9 != 0) {
                ppppuVar16 = pppppuVar12[5];
                lVar25 = (longlong)pbVar10 - (longlong)ppppuVar16;
                do {
                  bVar1 = *(byte *)ppppuVar16;
                  uVar29 = (uint)*(byte *)((longlong)ppppuVar16 + lVar25);
                  if (bVar1 != uVar29) break;
                  ppppuVar16 = (undefined8 ****)((longlong)ppppuVar16 + 1);
                } while (uVar29 != 0);
                if ((int)(bVar1 - uVar29) < 1) goto LAB_1801bf1a9;
              }
              goto LAB_1801bf18a;
            }
LAB_1801bf1a9:
            *(int *)(pppppuVar12 + 8) = iVar8 + 1;
            local_1d8 = rglVarString::vftable;
            if (pbVar10 != (byte *)0x0) {
              FUN_18074b280(pbVar10);
            }
            local_1d0 = (byte *)0x0;
            local_1c0 = local_1c0 & 0xffffffff00000000;
            local_1d8 = rglString_base::vftable;
            lVar25 = *plVar13;
            lVar26 = lVar25;
            if ((*(byte *)(lVar25 + 0xfd) & 0x20) == 0) {
              lVar26 = find_ancestor_flag_0x20(*(undefined8 *)(lVar25 + 0x1b0));
            }
            local_res18 = (int)uVar33 + *(int *)(lVar26 + 0x1fc);
            lVar25 = *(longlong *)(lVar25 + 0x1b8);
            local_268 = rglVarString::vftable;
            local_250 = 0;
            local_260 = (byte *)0x0;
            local_258 = 0;
            if (*(int *)(lVar25 + 0x20) == 0) {
LAB_1801bf359:
              pbVar10 = local_260;
              iVar8 = iVar22;
              if (*(longlong *)(lVar25 + 0x18) != 0) {
                iVar8 = 0;
                local_258 = 0;
                if (local_260 != (byte *)0x0) {
                  *local_260 = 0;
                }
              }
            }
            else {
              iVar8 = *(int *)(lVar25 + 0x20) + 1;
              if (iVar8 < 0x10) {
                iVar8 = 0x10;
              }
              pbVar10 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar8,0x13);
              *pbVar10 = 0;
              uVar24 = (ulonglong)pbVar10 & 0xffffffffffc00000;
              uVar29 = uVar15;
              if (uVar24 != 0) {
                lVar26 = ((longlong)pbVar10 - uVar24 >> 0x10) * 0x50 + 0x80 + uVar24;
                puVar23 = (uint *)(lVar26 - (ulonglong)*(uint *)(lVar26 + 4));
                if ((*(byte *)((longlong)puVar23 + 0xe) & 2) == 0) {
                  uVar29 = puVar23[7];
                  if (0x3ffffff < puVar23[7]) {
                    uVar29 = *puVar23 << 0x10;
                  }
                }
                else {
                  uVar29 = puVar23[7];
                  if (uVar29 < 0x4000000) {
                    uVar27 = (ulonglong)uVar29;
                  }
                  else {
                    uVar27 = (ulonglong)*puVar23 << 0x10;
                  }
                  if (0x3ffffff < uVar29) {
                    uVar29 = *puVar23 << 0x10;
                  }
                  uVar29 = uVar29 - (int)(((longlong)pbVar10 -
                                          (((longlong)((longlong)puVar23 + (-0x80 - uVar24)) / 0x50)
                                           * 0x10000 + uVar24)) % uVar27);
                }
              }
              local_250 = CONCAT44(local_250._4_4_,uVar29);
              local_260 = pbVar10;
              if (*(int *)(lVar25 + 0x20) < 1) goto LAB_1801bf359;
              puVar18 = &DAT_180a6d643;
              if (*(undefined1 **)(lVar25 + 0x18) != (undefined1 *)0x0) {
                puVar18 = *(undefined1 **)(lVar25 + 0x18);
              }
              memcpy(pbVar10,puVar18,(longlong)(*(int *)(lVar25 + 0x20) + 1));
              local_258 = *(int *)(lVar25 + 0x20);
              iVar8 = local_258;
            }
            pppppuVar7 = &local_1b0;
            pppppuVar14 = (undefined8 *****)local_1a0;
            while (pppppuVar12 = pppppuVar7, pppppuVar14 != (undefined8 *****)0x0) {
              if (iVar8 == 0) {
                bVar3 = false;
                pppppuVar28 = (undefined8 *****)pppppuVar14[1];
              }
              else {
                if (*(int *)(pppppuVar14 + 6) == 0) {
                  bVar3 = true;
                }
                else {
                  pbVar17 = pbVar10;
                  do {
                    uVar29 = (uint)pbVar17[(longlong)pppppuVar14[5] - (longlong)pbVar10];
                    iVar9 = *pbVar17 - uVar29;
                    if (*pbVar17 != uVar29) break;
                    pbVar17 = pbVar17 + 1;
                  } while (uVar29 != 0);
                  bVar3 = 0 < iVar9;
                  if (iVar9 < 1) {
                    pppppuVar28 = (undefined8 *****)pppppuVar14[1];
                    goto LAB_1801bf3cb;
                  }
                }
                pppppuVar28 = (undefined8 *****)*pppppuVar14;
              }
LAB_1801bf3cb:
              pppppuVar7 = pppppuVar14;
              pppppuVar14 = pppppuVar28;
              if (bVar3) {
                pppppuVar7 = pppppuVar12;
              }
            }
            if (pppppuVar12 == &local_1b0) {
LAB_1801bf41a:
              puVar11 = (undefined8 *)tree_map_insert_by_string(&local_1b0,local_68);
              pppppuVar12 = (undefined8 *****)*puVar11;
            }
            else if (*(int *)(pppppuVar12 + 6) != 0) {
              if (iVar8 != 0) {
                ppppuVar16 = pppppuVar12[5];
                lVar26 = (longlong)pbVar10 - (longlong)ppppuVar16;
                do {
                  bVar1 = *(byte *)ppppuVar16;
                  uVar29 = (uint)*(byte *)((longlong)ppppuVar16 + lVar26);
                  if (bVar1 != uVar29) break;
                  ppppuVar16 = (undefined8 ****)((longlong)ppppuVar16 + 1);
                } while (uVar29 != 0);
                if ((int)(bVar1 - uVar29) < 1) goto LAB_1801bf43a;
              }
              goto LAB_1801bf41a;
            }
LAB_1801bf43a:
            iVar8 = *(int *)(pppppuVar12 + 8);
            local_268 = rglVarString::vftable;
            if (pbVar10 != (byte *)0x0) {
              FUN_18074b280(pbVar10);
            }
            local_260 = (byte *)0x0;
            local_250 = local_250 & 0xffffffff00000000;
            local_268 = rglString_base::vftable;
            local_248 = rglVarString::vftable;
            local_230 = 0;
            local_240 = (byte *)0x0;
            local_238 = 0;
            if (*(int *)(lVar25 + 0x20) == 0) {
LAB_1801bf5ae:
              pbVar10 = local_240;
              if (*(longlong *)(lVar25 + 0x18) != 0) {
                iVar22 = 0;
                local_238 = 0;
                if (local_240 != (byte *)0x0) {
                  *local_240 = 0;
                }
              }
            }
            else {
              iVar9 = *(int *)(lVar25 + 0x20) + 1;
              if (iVar9 < 0x10) {
                iVar9 = 0x10;
              }
              pbVar10 = (byte *)crash_write_memory_dump_core(DAT_180d9d9a8,(longlong)iVar9,0x13);
              *pbVar10 = 0;
              uVar24 = (ulonglong)pbVar10 & 0xffffffffffc00000;
              if (uVar24 != 0) {
                lVar26 = ((longlong)pbVar10 - uVar24 >> 0x10) * 0x50 + 0x80 + uVar24;
                puVar23 = (uint *)(lVar26 - (ulonglong)*(uint *)(lVar26 + 4));
                if ((*(byte *)((longlong)puVar23 + 0xe) & 2) == 0) {
                  uVar15 = puVar23[7];
                  if (0x3ffffff < uVar15) {
                    uVar15 = *puVar23 << 0x10;
                  }
                }
                else {
                  uVar15 = puVar23[7];
                  if (uVar15 < 0x4000000) {
                    uVar27 = (ulonglong)uVar15;
                  }
                  else {
                    uVar27 = (ulonglong)*puVar23 << 0x10;
                  }
                  if (0x3ffffff < uVar15) {
                    uVar15 = *puVar23 << 0x10;
                  }
                  uVar15 = uVar15 - (int)(((longlong)pbVar10 -
                                          (((longlong)((longlong)puVar23 + (-0x80 - uVar24)) / 0x50)
                                           * 0x10000 + uVar24)) % uVar27);
                }
              }
              local_230 = CONCAT44(local_230._4_4_,uVar15);
              local_240 = pbVar10;
              if (*(int *)(lVar25 + 0x20) < 1) goto LAB_1801bf5ae;
              puVar18 = &DAT_180a6d643;
              if (*(undefined1 **)(lVar25 + 0x18) != (undefined1 *)0x0) {
                puVar18 = *(undefined1 **)(lVar25 + 0x18);
              }
              memcpy(pbVar10,puVar18,(longlong)(*(int *)(lVar25 + 0x20) + 1));
              iVar22 = *(int *)(lVar25 + 0x20);
              local_238 = iVar22;
            }
            pppppuVar7 = &local_1b0;
            pppppuVar14 = (undefined8 *****)local_1a0;
            while (pppppuVar12 = pppppuVar7, pppppuVar14 != (undefined8 *****)0x0) {
              if (iVar22 == 0) {
                bVar3 = false;
                pppppuVar28 = (undefined8 *****)pppppuVar14[1];
              }
              else {
                if (*(int *)(pppppuVar14 + 6) == 0) {
                  bVar3 = true;
                }
                else {
                  pbVar17 = pbVar10;
                  do {
                    uVar29 = (uint)pbVar17[(longlong)pppppuVar14[5] - (longlong)pbVar10];
                    iVar9 = *pbVar17 - uVar29;
                    if (*pbVar17 != uVar29) break;
                    pbVar17 = pbVar17 + 1;
                  } while (uVar29 != 0);
                  bVar3 = 0 < iVar9;
                  if (iVar9 < 1) {
                    pppppuVar28 = (undefined8 *****)pppppuVar14[1];
                    goto LAB_1801bf61c;
                  }
                }
                pppppuVar28 = (undefined8 *****)*pppppuVar14;
              }
LAB_1801bf61c:
              pppppuVar7 = pppppuVar14;
              pppppuVar14 = pppppuVar28;
              if (bVar3) {
                pppppuVar7 = pppppuVar12;
              }
            }
            if (pppppuVar12 == &local_1b0) {
LAB_1801bf66a:
              puVar11 = (undefined8 *)tree_map_insert_by_string(&local_1b0,local_60);
              pppppuVar12 = (undefined8 *****)*puVar11;
            }
            else if (*(int *)(pppppuVar12 + 6) != 0) {
              if (iVar22 != 0) {
                ppppuVar16 = pppppuVar12[5];
                lVar26 = (longlong)pbVar10 - (longlong)ppppuVar16;
                do {
                  bVar1 = *(byte *)ppppuVar16;
                  uVar29 = (uint)*(byte *)((longlong)ppppuVar16 + lVar26);
                  if (bVar1 != uVar29) break;
                  ppppuVar16 = (undefined8 ****)((longlong)ppppuVar16 + 1);
                } while (uVar29 != 0);
                if ((int)(bVar1 - uVar29) < 1) goto LAB_1801bf68a;
              }
              goto LAB_1801bf66a;
            }
LAB_1801bf68a:
            *(int *)(pppppuVar12 + 8) = iVar8 + 1;
            local_248 = rglVarString::vftable;
            if (pbVar10 != (byte *)0x0) {
              FUN_18074b280(pbVar10);
            }
            local_240 = (byte *)0x0;
            local_230 = local_230 & 0xffffffff00000000;
            local_248 = rglString_base::vftable;
            plVar13 = (longlong *)(lVar25 + 0xb8);
            lVar25 = 0x10;
            do {
              if (*plVar13 != 0) {
                lVar26 = *plVar13 + 0x10;
                FUN_180722d50(&local_130,lVar26);
                pppppuVar7 = &local_228;
                pppppuVar14 = (undefined8 *****)local_218;
                while (pppppuVar12 = pppppuVar7, pppppuVar14 != (undefined8 *****)0x0) {
                  if (local_120 == 0) {
                    bVar3 = false;
                    pppppuVar28 = (undefined8 *****)pppppuVar14[1];
                  }
                  else {
                    if (*(int *)(pppppuVar14 + 6) == 0) {
                      bVar3 = true;
                    }
                    else {
                      pbVar10 = local_128;
                      do {
                        uVar29 = (uint)pbVar10[(longlong)pppppuVar14[5] - (longlong)local_128];
                        iVar22 = *pbVar10 - uVar29;
                        if (*pbVar10 != uVar29) break;
                        pbVar10 = pbVar10 + 1;
                      } while (uVar29 != 0);
                      bVar3 = 0 < iVar22;
                      if (iVar22 < 1) {
                        pppppuVar28 = (undefined8 *****)pppppuVar14[1];
                        goto LAB_1801bf74d;
                      }
                    }
                    pppppuVar28 = (undefined8 *****)*pppppuVar14;
                  }
LAB_1801bf74d:
                  pppppuVar7 = pppppuVar14;
                  pppppuVar14 = pppppuVar28;
                  if (bVar3) {
                    pppppuVar7 = pppppuVar12;
                  }
                }
                if (pppppuVar12 == &local_228) {
LAB_1801bf799:
                  puVar11 = (undefined8 *)tree_map_insert_by_string(&local_228,local_58);
                  pppppuVar12 = (undefined8 *****)*puVar11;
                }
                else if (*(int *)(pppppuVar12 + 6) != 0) {
                  if (local_120 != 0) {
                    ppppuVar16 = pppppuVar12[5];
                    lVar19 = (longlong)local_128 - (longlong)ppppuVar16;
                    do {
                      bVar1 = *(byte *)ppppuVar16;
                      uVar29 = (uint)*(byte *)((longlong)ppppuVar16 + lVar19);
                      if (bVar1 != uVar29) break;
                      ppppuVar16 = (undefined8 ****)((longlong)ppppuVar16 + 1);
                    } while (uVar29 != 0);
                    if ((int)(bVar1 - uVar29) < 1) goto LAB_1801bf7b9;
                  }
                  goto LAB_1801bf799;
                }
LAB_1801bf7b9:
                iVar22 = *(int *)(pppppuVar12 + 8);
                local_130 = rglVarString::vftable;
                if (local_128 != (byte *)0x0) {
                  FUN_18074b280();
                }
                local_128 = (byte *)0x0;
                local_118 = 0;
                local_130 = rglString_base::vftable;
                FUN_180722d50(&local_110,lVar26);
                pppppuVar7 = &local_228;
                pppppuVar14 = (undefined8 *****)local_218;
                while (pppppuVar12 = pppppuVar7, pppppuVar14 != (undefined8 *****)0x0) {
                  if (local_100 == 0) {
                    bVar3 = false;
                    pppppuVar28 = (undefined8 *****)pppppuVar14[1];
                  }
                  else {
                    if (*(int *)(pppppuVar14 + 6) == 0) {
                      bVar3 = true;
                    }
                    else {
                      pbVar10 = local_108;
                      do {
                        uVar29 = (uint)pbVar10[(longlong)pppppuVar14[5] - (longlong)local_108];
                        iVar8 = *pbVar10 - uVar29;
                        if (*pbVar10 != uVar29) break;
                        pbVar10 = pbVar10 + 1;
                      } while (uVar29 != 0);
                      bVar3 = 0 < iVar8;
                      if (iVar8 < 1) {
                        pppppuVar28 = (undefined8 *****)pppppuVar14[1];
                        goto LAB_1801bf86b;
                      }
                    }
                    pppppuVar28 = (undefined8 *****)*pppppuVar14;
                  }
LAB_1801bf86b:
                  pppppuVar7 = pppppuVar14;
                  pppppuVar14 = pppppuVar28;
                  if (bVar3) {
                    pppppuVar7 = pppppuVar12;
                  }
                }
                if (pppppuVar12 == &local_228) {
LAB_1801bf8b9:
                  puVar11 = (undefined8 *)tree_map_insert_by_string(&local_228,&local_140);
                  pppppuVar12 = (undefined8 *****)*puVar11;
                }
                else if (*(int *)(pppppuVar12 + 6) != 0) {
                  if (local_100 != 0) {
                    ppppuVar16 = pppppuVar12[5];
                    lVar26 = (longlong)local_108 - (longlong)ppppuVar16;
                    do {
                      bVar1 = *(byte *)ppppuVar16;
                      uVar29 = (uint)*(byte *)((longlong)ppppuVar16 + lVar26);
                      if (bVar1 != uVar29) break;
                      ppppuVar16 = (undefined8 ****)((longlong)ppppuVar16 + 1);
                    } while (uVar29 != 0);
                    if ((int)(bVar1 - uVar29) < 1) goto LAB_1801bf8d9;
                  }
                  goto LAB_1801bf8b9;
                }
LAB_1801bf8d9:
                *(int *)(pppppuVar12 + 8) = iVar22 + 1;
                local_110 = rglVarString::vftable;
                if (local_108 != (byte *)0x0) {
                  FUN_18074b280();
                }
                local_108 = (byte *)0x0;
                local_f8 = 0;
                local_110 = rglString_base::vftable;
              }
              plVar13 = plVar13 + 1;
              lVar25 = lVar25 + -1;
            } while (lVar25 != 0);
            local_150 = local_150 + 1;
            uVar33 = (ulonglong)local_res18;
            uVar20 = local_1b8;
            uVar24 = local_e8;
            plVar13 = local_150;
            uVar29 = local_res20;
          } while (local_150 != local_f0);
        }
        uVar31 = (ulonglong)uVar29;
        uVar27 = (ulonglong)local_res10;
        vector_release_pointers(&local_e0);
        plVar13 = local_c0;
      }
      uVar30 = (undefined4)uVar31;
      uVar32 = (undefined4)uVar33;
      lVar25 = *plVar13;
      do {
        uVar20 = uVar20 + 1;
        lVar19 = (uVar20 & 0xffffffff) * 0x10;
        lVar26 = lVar19 + 8 + lVar25;
        if ((*(ulonglong *)(lVar19 + lVar25) & 0xffffffff00000000) == 0) {
          lVar26 = 0;
        }
        if (lVar26 != 0) {
          local_148 = *(longlong *)(lVar25 + 8 + (uVar20 & 0xffffffff) * 0x10);
          break;
        }
      } while (uVar20 != plVar13[1]);
      param_1 = local_res8;
      local_1b8 = uVar20;
    } while (uVar20 != uVar24);
  }
  iVar8 = 0;
  pppppuVar14 = (undefined8 *****)local_220;
  iVar22 = 0;
  if ((undefined8 *****)local_220 != &local_228) {
    do {
      plVar13 = (longlong *)resource_find_texture_warn(DAT_180d91db8,&local_res8,pppppuVar14 + 4,0);
      lVar25 = *plVar13;
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x38))();
      }
      iVar8 = iVar22;
      if (lVar25 != 0) {
        iVar8 = FUN_1802e3c20(*(undefined4 *)(lVar25 + 0x324));
        iVar8 = iVar22 + (uint)*(ushort *)(lVar25 + 0x32e) * (uint)*(ushort *)(lVar25 + 0x32c) *
                         ((int)(iVar8 + (iVar8 >> 0x1f & 7U)) >> 3);
      }
      pppppuVar14 = (undefined8 *****)FUN_180772760(pppppuVar14);
      iVar22 = iVar8;
    } while (pppppuVar14 != &local_228);
  }
  *(int *)(param_1 + 0x13210) = iVar8;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = 3;
  *(undefined4 *)(param_1 + 0x1320b) = 0;
  if ((undefined1 *)param_1[0x1320a] != (undefined1 *)0x0) {
    *(undefined1 *)param_1[0x1320a] = 0;
  }
  local_138 = &local_a0;
  local_248 = rglVarString::vftable;
  local_230 = 0;
  local_240 = (byte *)0x0;
  local_238 = 0;
  local_140 = param_1;
  FUN_180722b50(&local_248,0xf);
  pbVar10 = local_240;
  uVar6 = s_Material_Usages_180aee290._12_4_;
  uVar5 = s_Material_Usages_180aee290._8_4_;
  uVar4 = s_Material_Usages_180aee290._4_4_;
  *(undefined4 *)local_240 = s_Material_Usages_180aee290._0_4_;
  *(undefined4 *)(local_240 + 4) = uVar4;
  *(undefined4 *)(local_240 + 8) = uVar5;
  *(undefined4 *)(local_240 + 0xc) = uVar6;
  local_238 = 0xf;
  debug_log_kv_pair(&local_140,&local_1b0,&local_248);
  local_248 = rglVarString::vftable;
  if (pbVar10 != (byte *)0x0) {
    FUN_18074b280(pbVar10);
  }
  local_240 = (byte *)0x0;
  local_230 = local_230 & 0xffffffff00000000;
  local_248 = rglString_base::vftable;
  local_268 = rglVarString::vftable;
  local_250 = 0;
  local_260 = (byte *)0x0;
  local_258 = 0;
  FUN_180722b50(&local_268,0xe);
  pbVar10 = local_260;
  *(undefined8 *)local_260 = s_Texture_Usages_180aee280._0_8_;
  *(undefined4 *)(local_260 + 8) = s_Texture_Usages_180aee280._8_4_;
  *(undefined2 *)(local_260 + 0xc) = s_Texture_Usages_180aee280._12_2_;
  local_260[0xe] = s_Texture_Usages_180aee280[0xe];
  local_258 = 0xe;
  debug_log_kv_pair(&local_140,&local_228,&local_268);
  local_268 = rglVarString::vftable;
  if (pbVar10 != (byte *)0x0) {
    FUN_18074b280(pbVar10);
  }
  local_260 = (byte *)0x0;
  local_250 = local_250 & 0xffffffff00000000;
  local_268 = rglString_base::vftable;
  *(uint *)(param_1 + 0x1320e) = local_res10;
  *(undefined4 *)((longlong)param_1 + 0x99074) = uVar32;
  *(undefined4 *)((longlong)param_1 + 0x9906c) = uVar30;
  *(undefined4 *)(param_1 + 0x13211) = 0;
  lVar25 = param_1[0x1329a];
  if (lVar25 == 0) {
    *(undefined8 *)((longlong)param_1 + 0x9908c) = 0;
    *(undefined4 *)((longlong)param_1 + 0x99094) = 0;
  }
  else {
    *(int *)((longlong)param_1 + 0x9908c) = *(int *)(lVar25 + 0x18) * *(int *)(lVar25 + 0x14);
    *(undefined4 *)(param_1 + 0x13212) = *(undefined4 *)(lVar25 + 0x78);
    *(undefined4 *)((longlong)param_1 + 0x99094) = 0;
    plVar2 = *(longlong **)(lVar25 + 0x40);
    lVar26 = *plVar2;
    plVar13 = plVar2;
    if (lVar26 == 0) {
      plVar13 = plVar2 + 1;
      lVar26 = *plVar13;
      while (lVar26 == 0) {
        plVar13 = plVar13 + 1;
        lVar26 = *plVar13;
      }
    }
    lVar25 = plVar2[*(longlong *)(lVar25 + 0x48)];
    while (lVar26 != lVar25) {
      if (*(longlong *)(lVar26 + 8) != 0) {
        iVar22 = *(int *)(*(longlong *)(lVar26 + 8) + 0x70);
        *(int *)((longlong)param_1 + 0x99094) =
             *(int *)((longlong)param_1 + 0x99094) + iVar22 * iVar22;
      }
      lVar26 = *(longlong *)(lVar26 + 0x10);
      while (lVar26 == 0) {
        plVar13 = plVar13 + 1;
        lVar26 = *plVar13;
      }
    }
  }
  *(undefined1 *)(param_1 + 0x13200) = 1;
  FUN_18004ac30(&local_a0);
  var_string_list_destroy_b(&local_228,local_218);
  var_string_list_destroy_b(&local_1b0,local_1a0);
  var_string_list_destroy_b(&local_180,local_170);
  return;
}



/* debug_log_kv_pair @ 0x1801bfd10 */

void debug_log_kv_pair(longlong *param_1,longlong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined1 *puVar7;
  undefined **local_88;
  void *local_80;
  int local_78;
  undefined **local_68;
  longlong local_60;
  undefined4 local_58;
  undefined8 local_50;
  undefined4 local_48;
  
  FUN_180722e70(&local_88,param_3,param_3,param_4,0,0xfffffffffffffffe);
  FUN_180723470(&local_88,": %d\n",*(undefined8 *)(param_2 + 0x20));
  lVar3 = *param_1;
  if (0 < local_78) {
    iVar4 = *(int *)(lVar3 + 0x99058) + local_78;
    FUN_180722b50(lVar3 + 0x99048,iVar4);
    memcpy((void *)((ulonglong)*(uint *)(lVar3 + 0x99058) + *(longlong *)(lVar3 + 0x99050)),local_80
           ,(longlong)(local_78 + 1));
    *(int *)(lVar3 + 0x99058) = iVar4;
  }
  plVar1 = (longlong *)param_1[1];
  puVar2 = (undefined8 *)plVar1[1];
  puVar5 = (undefined8 *)*plVar1;
  if (puVar5 != puVar2) {
    do {
      *puVar5 = rglVarString::vftable;
      if (puVar5[1] != 0) {
        FUN_18074b280();
      }
      puVar5[1] = 0;
      *(undefined4 *)(puVar5 + 3) = 0;
      *puVar5 = rglString_base::vftable;
      puVar5 = puVar5 + 5;
    } while (puVar5 != puVar2);
    puVar5 = (undefined8 *)*plVar1;
  }
  plVar1[1] = (longlong)puVar5;
  for (lVar3 = *(longlong *)(param_2 + 8); lVar3 != param_2; lVar3 = FUN_180772760(lVar3)) {
    lVar6 = param_1[1];
    FUN_180722e70(&local_68,lVar3 + 0x20);
    local_48 = *(undefined4 *)(lVar3 + 0x40);
    puVar2 = *(undefined8 **)(lVar6 + 8);
    if (puVar2 < *(undefined8 **)(lVar6 + 0x10)) {
      *(undefined8 **)(lVar6 + 8) = puVar2 + 5;
      *puVar2 = rglString_base::vftable;
      puVar2[1] = 0;
      *(undefined4 *)(puVar2 + 2) = 0;
      *puVar2 = rglVarString::vftable;
      puVar2[3] = 0;
      puVar2[1] = 0;
      *(undefined4 *)(puVar2 + 2) = 0;
      *(undefined4 *)(puVar2 + 2) = local_58;
      puVar2[1] = local_60;
      *(undefined4 *)((longlong)puVar2 + 0x1c) = local_50._4_4_;
      *(undefined4 *)(puVar2 + 3) = (undefined4)local_50;
      local_58 = 0;
      local_60 = 0;
      local_50 = 0;
      *(undefined4 *)(puVar2 + 4) = local_48;
    }
    else {
      var_string_vector_push_back(lVar6,&local_68);
    }
    local_68 = rglVarString::vftable;
    if (local_60 != 0) {
      FUN_18074b280();
    }
    local_60 = 0;
    local_50 = local_50 & 0xffffffff00000000;
    local_68 = rglString_base::vftable;
  }
  FUN_1801e5dd0(*(undefined8 *)param_1[1],((undefined8 *)param_1[1])[1],0);
  lVar3 = ((longlong *)param_1[1])[1];
  for (lVar6 = *(longlong *)param_1[1]; lVar6 != lVar3; lVar6 = lVar6 + 0x28) {
    puVar7 = &DAT_180a6d643;
    if (*(undefined1 **)(lVar6 + 8) != (undefined1 *)0x0) {
      puVar7 = *(undefined1 **)(lVar6 + 8);
    }
    FUN_180723470(*param_1 + 0x99048,"\t| %s: %d\n",puVar7,*(undefined4 *)(lVar6 + 0x20));
  }
  FUN_180723470(*param_1 + 0x99048,&DAT_180ade7e8);
  local_88 = rglVarString::vftable;
  if (local_80 != (void *)0x0) {
    FUN_18074b280();
  }
  return;
}



/* FUN_1801e5dd0 @ 0x1801e5dd0 */

void FUN_1801e5dd0(longlong param_1,longlong param_2,undefined1 param_3)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  undefined **local_60;
  longlong local_58;
  undefined4 local_50;
  undefined8 local_48;
  int local_40;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    lVar4 = (param_2 - param_1) / 0x28;
    for (lVar1 = lVar4; lVar1 != 0; lVar1 = lVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_1801e9000(param_1,param_2,(longlong)(iVar2 + -1) * 2,param_3,0xfffffffffffffffe);
    if (lVar4 < 0x1d) {
      FUN_1801e6760(param_1,param_2);
    }
    else {
      lVar4 = param_1 + 0x460;
      FUN_1801e6760(param_1,lVar4);
      for (; lVar4 != param_2; lVar4 = lVar4 + 0x28) {
        local_60 = rglVarString::vftable;
        local_50 = *(undefined4 *)(lVar4 + 0x10);
        local_58 = *(longlong *)(lVar4 + 8);
        local_48 = *(undefined8 *)(lVar4 + 0x18);
        *(undefined4 *)(lVar4 + 0x10) = 0;
        *(undefined8 *)(lVar4 + 8) = 0;
        *(undefined8 *)(lVar4 + 0x18) = 0;
        local_40 = *(int *)(lVar4 + 0x20);
        piVar3 = (int *)(lVar4 + -8);
        lVar1 = lVar4;
        if (*piVar3 < local_40) {
          do {
            varstring_move_assign(lVar1,piVar3 + -8);
            piVar3[10] = *piVar3;
            lVar1 = lVar1 + -0x28;
            piVar3 = piVar3 + -10;
          } while (*piVar3 < local_40);
        }
        varstring_move_assign(lVar1,&local_60);
        *(int *)(lVar1 + 0x20) = local_40;
        local_60 = rglVarString::vftable;
        if (local_58 != 0) {
          FUN_18074b280();
        }
      }
    }
  }
  return;
}



/* debug_renderer_init @ 0x180335dc0 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void debug_renderer_init(undefined1 *param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  undefined1 auStack_1d8 [32];
  longlong **local_1b8;
  longlong *local_1b0;
  longlong *local_1a8;
  longlong *local_1a0;
  longlong *local_198;
  longlong *local_190;
  longlong *local_188;
  longlong **local_180;
  undefined8 local_178;
  longlong *local_170;
  longlong *local_168;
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
  
  local_178 = 0xfffffffffffffffe;
  local_38 = DAT_180cfa388 ^ (ulonglong)auStack_1d8;
  iVar6 = 0x10;
  if ((*(longlong *)(param_1 + 0x68) == 0) ||
     ((ulonglong)(longlong)*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x68) + 0x18) + 0x184) <
      (ulonglong)(((*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 8)) / 0x28) * 2))) {
    uVar1 = crash_write_dump(DAT_180d9d9a8,0xa0,8,3);
    plVar2 = (longlong *)mesh_vertex_buffer_data_ctor(uVar1);
    local_170 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    if (*(longlong *)(param_1 + 0x68) == 0) {
      iVar4 = 0x10;
    }
    else {
      iVar4 = (int)((*(longlong *)(param_1 + 0x18) - *(longlong *)(param_1 + 8)) / 0x28) * 2;
    }
    *(int *)(plVar2 + 2) = iVar4 * 2;
    *(undefined2 *)((longlong)plVar2 + 0x14) = 0x104;
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
    local_158 = rglConstString<64>::vftable;
    local_150 = local_140;
    local_140[0] = '\0';
    local_148 = 0x13;
    local_1b8 = (longlong **)plVar3;
    strcpy_s(local_140,0x40,"debug_renderer_line");
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMesh_vertex_buffer_gpu_holder::vftable;
    LOCK();
    *(undefined1 *)(plVar3 + 2) = 0;
    UNLOCK();
    LOCK();
    *(undefined4 *)((longlong)plVar3 + 0x14) = 0;
    UNLOCK();
    plVar3[3] = 0;
    plVar3[4] = 0;
    local_198 = plVar3;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    local_198 = *(longlong **)(param_1 + 0x68);
    *(longlong **)(param_1 + 0x68) = plVar3;
    if (local_198 != (longlong *)0x0) {
      (**(code **)(*local_198 + 0x38))();
    }
    local_158 = rglString_base::vftable;
    uVar1 = *(undefined8 *)(param_1 + 0x68);
    local_1b8 = &local_1b0;
    local_1b0 = plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
    FUN_1802949e0(uVar1,&local_1b0);
    *param_1 = 1;
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  if ((*(longlong *)(param_1 + 0x70) == 0) ||
     ((ulonglong)(longlong)*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x70) + 0x18) + 0x184) <
      (ulonglong)(((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x28)) / 0x34) * 3))) {
    uVar1 = crash_write_dump(DAT_180d9d9a8,0xa0,8,3);
    plVar2 = (longlong *)mesh_vertex_buffer_data_ctor(uVar1);
    local_180 = (longlong **)plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    if (*(longlong *)(param_1 + 0x70) == 0) {
      iVar4 = 0x10;
    }
    else {
      iVar4 = (int)((*(longlong *)(param_1 + 0x38) - *(longlong *)(param_1 + 0x28)) / 0x34) * 2;
    }
    *(int *)(plVar2 + 2) = iVar4 * 3;
    *(undefined2 *)((longlong)plVar2 + 0x14) = 0x104;
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
    local_f8 = rglConstString<64>::vftable;
    local_f0 = local_e0;
    local_e0[0] = '\0';
    local_e8 = 0x17;
    local_1b8 = (longlong **)plVar3;
    strcpy_s(local_e0,0x40,"debug_renderer_triangle");
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMesh_vertex_buffer_gpu_holder::vftable;
    LOCK();
    *(undefined1 *)(plVar3 + 2) = 0;
    UNLOCK();
    LOCK();
    *(undefined4 *)((longlong)plVar3 + 0x14) = 0;
    UNLOCK();
    plVar3[3] = 0;
    plVar3[4] = 0;
    local_190 = plVar3;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    local_190 = *(longlong **)(param_1 + 0x70);
    *(longlong **)(param_1 + 0x70) = plVar3;
    if (local_190 != (longlong *)0x0) {
      (**(code **)(*local_190 + 0x38))();
    }
    local_f8 = rglString_base::vftable;
    uVar1 = *(undefined8 *)(param_1 + 0x70);
    local_1b8 = &local_1a8;
    local_1a8 = plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
    FUN_1802949e0(uVar1,&local_1a8);
    *param_1 = 1;
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  lVar5 = *(longlong *)(param_1 + 0x78);
  if ((lVar5 == 0) ||
     ((ulonglong)(longlong)*(int *)(*(longlong *)(lVar5 + 0x18) + 0x184) <
      (ulonglong)(((*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x48)) / 0x30) * 0x180))
     ) {
    uVar1 = crash_write_dump(DAT_180d9d9a8,0xa0,8,CONCAT71((int7)((ulonglong)lVar5 >> 8),3));
    plVar2 = (longlong *)mesh_vertex_buffer_data_ctor(uVar1);
    local_168 = plVar2;
    if (plVar2 != (longlong *)0x0) {
      (**(code **)(*plVar2 + 0x28))(plVar2);
    }
    if (*(longlong *)(param_1 + 0x78) != 0) {
      lVar5 = (*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x48)) / 6 +
              (*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x48) >> 0x3f);
      iVar6 = ((int)(lVar5 >> 3) - (int)(lVar5 >> 0x3f)) * 0x80;
    }
    *(int *)(plVar2 + 2) = iVar6 * 6;
    *(undefined2 *)((longlong)plVar2 + 0x14) = 0x104;
    plVar3 = (longlong *)crash_write_dump(DAT_180d9d9a8,0x28,8,3);
    local_98 = rglConstString<64>::vftable;
    local_90 = local_80;
    local_80[0] = '\0';
    local_88 = 0x13;
    local_1b8 = (longlong **)plVar3;
    strcpy_s(local_80,0x40,"debug_renderer_text");
    *plVar3 = (longlong)ftlObject::vftable;
    *plVar3 = (longlong)rglReference_counted_object::vftable;
    *(undefined4 *)(plVar3 + 1) = 0;
    *plVar3 = (longlong)rglMesh_vertex_buffer_gpu_holder::vftable;
    LOCK();
    *(undefined1 *)(plVar3 + 2) = 0;
    UNLOCK();
    LOCK();
    *(undefined4 *)((longlong)plVar3 + 0x14) = 0;
    UNLOCK();
    plVar3[3] = 0;
    plVar3[4] = 0;
    local_188 = plVar3;
    (**(code **)(*plVar3 + 0x28))(plVar3);
    local_188 = *(longlong **)(param_1 + 0x78);
    *(longlong **)(param_1 + 0x78) = plVar3;
    if (local_188 != (longlong *)0x0) {
      (**(code **)(*local_188 + 0x38))();
    }
    local_98 = rglString_base::vftable;
    uVar1 = *(undefined8 *)(param_1 + 0x78);
    local_180 = &local_1a0;
    local_1a0 = plVar2;
    (**(code **)(*plVar2 + 0x28))(plVar2);
    FUN_1802949e0(uVar1,&local_1a0);
    *param_1 = 1;
    (**(code **)(*plVar2 + 0x38))(plVar2);
  }
  return;
}



/* debug_renderer_draw @ 0x180336360 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180337012) */

void debug_renderer_draw(char *param_1,longlong param_2,longlong param_3)

{
  float fVar1;
  char cVar2;
  ushort uVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 *puVar6;
  float fVar7;
  float fVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  uint *puVar13;
  longlong lVar14;
  float *pfVar15;
  int iVar16;
  undefined8 *puVar17;
  undefined4 *puVar18;
  ulonglong uVar19;
  uint uVar20;
  longlong lVar21;
  longlong lVar22;
  int iVar23;
  ulonglong uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auStackY_6c8 [32];
  undefined8 local_698;
  undefined8 uStack_690;
  undefined1 local_688;
  undefined1 local_687;
  undefined1 local_686 [6];
  undefined8 local_680;
  int local_678;
  int local_674;
  undefined8 local_670;
  undefined8 local_668;
  undefined4 local_660;
  undefined2 local_65c;
  undefined8 local_658;
  undefined4 local_650;
  undefined2 local_64c;
  undefined8 local_648;
  undefined4 local_640;
  undefined2 local_63c;
  longlong local_638 [16];
  longlong local_5b8 [16];
  longlong local_538 [16];
  undefined1 local_4b8 [336];
  undefined1 local_368 [336];
  undefined1 local_218 [336];
  ulonglong local_c8;
  
  local_670 = 0xfffffffffffffffe;
  local_c8 = DAT_180cfa388 ^ (ulonglong)auStackY_6c8;
  local_698 = (undefined8 *)param_3;
  debug_renderer_init();
  if (*param_1 == '\0') {
    local_674 = (int)*(float *)(param_2 + 0x16c3c);
    uVar24 = 0;
    local_680 = 0;
    local_678 = (int)*(float *)(param_2 + 0x16c38);
    FUN_1802dfcb0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_2 + 0x16c30,&local_680);
    iVar16 = (int)((*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 8)) / 0x28);
    iVar23 = 0;
    if (0 < iVar16) {
      profile_format_label(&local_688,"Lines");
      local_660 = 0;
      local_65c = 0;
      local_668 = 0x100000001;
      _eh_vector_constructor_iterator_(local_638,8,0x10,ptr_holder_init_null,refcounted_release);
      FUN_18023b060(local_4b8,*(undefined8 *)(*(longlong *)(param_1 + 0x68) + 0x18),&local_668,
                    local_638);
      lVar14 = DAT_180d91cf8;
      lVar9 = (longlong)
              *(int *)(DAT_180d91cf8 + 0x7e8 + (longlong)*(int *)(DAT_180d91cf8 + 0x788) * 4);
      puVar12 = *(undefined4 **)(local_638[*(int *)(DAT_180d91cf8 + 0x788)] + 0x10);
      lVar21 = (longlong)iVar16;
      uVar11 = uVar24;
      if (3 < lVar21) {
        puVar18 = (undefined4 *)(*(longlong *)(param_1 + 8) + 8);
        lVar22 = (lVar21 - 4U >> 2) + 1;
        uVar11 = lVar22 * 4;
        do {
          *puVar12 = puVar18[-2];
          puVar12[1] = puVar18[-1];
          puVar12[2] = *puVar18;
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[2];
          puVar12[1] = puVar18[3];
          puVar12[2] = puVar18[4];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[8];
          puVar12[1] = puVar18[9];
          puVar12[2] = puVar18[10];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0xc];
          puVar12[1] = puVar18[0xd];
          puVar12[2] = puVar18[0xe];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0x12];
          puVar12[1] = puVar18[0x13];
          puVar12[2] = puVar18[0x14];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0x16];
          puVar12[1] = puVar18[0x17];
          puVar12[2] = puVar18[0x18];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0x1c];
          puVar12[1] = puVar18[0x1d];
          puVar12[2] = puVar18[0x1e];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0x20];
          puVar12[1] = puVar18[0x21];
          puVar12[2] = puVar18[0x22];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          puVar18 = puVar18 + 0x28;
          lVar22 = lVar22 + -1;
        } while (lVar22 != 0);
      }
      if ((longlong)uVar11 < lVar21) {
        puVar18 = (undefined4 *)(*(longlong *)(param_1 + 8) + uVar11 * 0x28);
        lVar22 = lVar21 - uVar11;
        do {
          *puVar12 = *puVar18;
          puVar12[1] = puVar18[1];
          puVar12[2] = puVar18[2];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[4];
          puVar12[1] = puVar18[5];
          puVar12[2] = puVar18[6];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          puVar18 = puVar18 + 10;
          lVar22 = lVar22 + -1;
        } while (lVar22 != 0);
      }
      lVar9 = (longlong)*(int *)(lVar14 + 0x778);
      uVar10 = (ulonglong)*(int *)(lVar14 + 0x7e8 + lVar9 * 4);
      puVar12 = *(undefined4 **)(local_638[lVar9] + 0x10);
      uVar11 = uVar10;
      uVar19 = uVar24;
      if (0 < iVar16) {
        do {
          *puVar12 = *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x20 + uVar19);
          uVar20 = *(uint *)(*(longlong *)(param_1 + 8) + 0x24 + uVar19);
          uVar11 = (ulonglong)uVar20;
          *(uint *)((longlong)puVar12 + uVar10) = uVar20;
          puVar12 = (undefined4 *)((longlong)((longlong)puVar12 + uVar10) + uVar10);
          lVar21 = lVar21 + -1;
          uVar19 = uVar19 + 0x28;
        } while (lVar21 != 0);
      }
      FUN_18023b3d0(uVar11,*(undefined8 *)(*(longlong *)(param_1 + 0x68) + 0x18),local_638);
      *(undefined1 *)(param_3 + 0x17) = 2;
      FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_3);
      lVar14 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x68) + 0x18);
      if (*(longlong *)(lVar14 + 0x8260) != lVar9) {
        *(longlong *)(lVar14 + 0x8260) = lVar9;
        (**(code **)(**(longlong **)(lVar14 + 0x8420) + 0x90))
                  (*(longlong **)(lVar14 + 0x8420),0,*(undefined4 *)(lVar9 + 0x188),lVar9 + 0x1a0);
      }
      FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),2);
      if (DAT_180d8dcd0 == '\0') {
        plVar4 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
        (**(code **)(*plVar4 + 0x68))(plVar4,iVar16 * 2,0);
      }
      _eh_vector_destructor_iterator_(local_638,8,0x10,refcounted_release);
      DAT_180d91ddc = DAT_180d91ddc + -1;
      (**(code **)(*DAT_180d91de8 + 0x20))();
    }
    iVar16 = (int)((*(longlong *)(param_1 + 0x30) - *(longlong *)(param_1 + 0x28)) / 0x34);
    if (0 < iVar16) {
      profile_format_label(&local_687,"triangles");
      *(undefined1 *)(param_3 + 0x17) = 4;
      local_650 = 0;
      local_64c = 0;
      local_658 = 0x100000001;
      _eh_vector_constructor_iterator_(local_5b8,8,0x10,ptr_holder_init_null,refcounted_release);
      FUN_18023b060(local_368,*(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x18),&local_658,
                    local_5b8);
      lVar14 = DAT_180d91cf8;
      lVar9 = (longlong)
              *(int *)(DAT_180d91cf8 + 0x7e8 + (longlong)*(int *)(DAT_180d91cf8 + 0x788) * 4);
      puVar12 = *(undefined4 **)(local_5b8[*(int *)(DAT_180d91cf8 + 0x788)] + 0x10);
      lVar21 = (longlong)iVar16;
      uVar11 = uVar24;
      if (3 < lVar21) {
        puVar18 = (undefined4 *)(*(longlong *)(param_1 + 0x28) + 8);
        lVar22 = (lVar21 - 4U >> 2) + 1;
        uVar11 = lVar22 * 4;
        do {
          *puVar12 = puVar18[-2];
          puVar12[1] = puVar18[-1];
          puVar12[2] = *puVar18;
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[2];
          puVar12[1] = puVar18[3];
          puVar12[2] = puVar18[4];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[6];
          puVar12[1] = puVar18[7];
          puVar12[2] = puVar18[8];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0xb];
          puVar12[1] = puVar18[0xc];
          puVar12[2] = puVar18[0xd];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0xf];
          puVar12[1] = puVar18[0x10];
          puVar12[2] = puVar18[0x11];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0x13];
          puVar12[1] = puVar18[0x14];
          puVar12[2] = puVar18[0x15];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0x18];
          puVar12[1] = puVar18[0x19];
          puVar12[2] = puVar18[0x1a];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0x1c];
          puVar12[1] = puVar18[0x1d];
          puVar12[2] = puVar18[0x1e];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0x20];
          puVar12[1] = puVar18[0x21];
          puVar12[2] = puVar18[0x22];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0x25];
          puVar12[1] = puVar18[0x26];
          puVar12[2] = puVar18[0x27];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0x29];
          puVar12[1] = puVar18[0x2a];
          puVar12[2] = puVar18[0x2b];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[0x2d];
          puVar12[1] = puVar18[0x2e];
          puVar12[2] = puVar18[0x2f];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          puVar18 = puVar18 + 0x34;
          lVar22 = lVar22 + -1;
        } while (lVar22 != 0);
      }
      if ((longlong)uVar11 < lVar21) {
        puVar18 = (undefined4 *)(uVar11 * 0x34 + *(longlong *)(param_1 + 0x28));
        lVar22 = lVar21 - uVar11;
        do {
          *puVar12 = *puVar18;
          puVar12[1] = puVar18[1];
          puVar12[2] = puVar18[2];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[4];
          puVar12[1] = puVar18[5];
          puVar12[2] = puVar18[6];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          *puVar12 = puVar18[8];
          puVar12[1] = puVar18[9];
          puVar12[2] = puVar18[10];
          puVar12 = (undefined4 *)((longlong)puVar12 + lVar9);
          puVar18 = puVar18 + 0xd;
          lVar22 = lVar22 + -1;
        } while (lVar22 != 0);
      }
      lVar9 = (longlong)*(int *)(lVar14 + 0x778);
      uVar10 = (ulonglong)*(int *)(lVar14 + 0x7e8 + lVar9 * 4);
      puVar12 = *(undefined4 **)(local_5b8[lVar9] + 0x10);
      uVar11 = uVar10;
      uVar19 = uVar24;
      if (0 < iVar16) {
        do {
          *puVar12 = *(undefined4 *)(uVar19 + 0x30 + *(longlong *)(param_1 + 0x28));
          *(undefined4 *)((longlong)puVar12 + uVar10) =
               *(undefined4 *)(uVar19 + 0x30 + *(longlong *)(param_1 + 0x28));
          puVar13 = (uint *)((longlong)((longlong)puVar12 + uVar10) + uVar10);
          uVar20 = *(uint *)(uVar19 + 0x30 + *(longlong *)(param_1 + 0x28));
          uVar11 = (ulonglong)uVar20;
          *puVar13 = uVar20;
          puVar12 = (undefined4 *)((longlong)puVar13 + uVar10);
          lVar21 = lVar21 + -1;
          uVar19 = uVar19 + 0x34;
        } while (lVar21 != 0);
      }
      FUN_18023b3d0(uVar11,*(undefined8 *)(*(longlong *)(param_1 + 0x70) + 0x18),local_5b8);
      FUN_1802df9e0(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),param_3);
      lVar14 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x70) + 0x18);
      if (*(longlong *)(lVar14 + 0x8260) != lVar9) {
        *(longlong *)(lVar14 + 0x8260) = lVar9;
        (**(code **)(**(longlong **)(lVar14 + 0x8420) + 0x90))
                  (*(longlong **)(lVar14 + 0x8420),0,*(undefined4 *)(lVar9 + 0x188),lVar9 + 0x1a0);
      }
      if (DAT_180d8dcd0 == '\0') {
        plVar4 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
        (**(code **)(*plVar4 + 0x68))(plVar4,iVar16 * 3,0);
      }
      _eh_vector_destructor_iterator_(local_5b8,8,0x10,refcounted_release);
      DAT_180d91ddc = DAT_180d91ddc + -1;
      (**(code **)(*DAT_180d91de8 + 0x20))();
    }
    lVar14 = (*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48)) / 6 +
             (*(longlong *)(param_1 + 0x50) - *(longlong *)(param_1 + 0x48) >> 0x3f);
    iVar16 = (int)(lVar14 >> 3) - (int)(lVar14 >> 0x3f);
    if (0 < iVar16) {
      profile_format_label(local_686,&DAT_180afe02c);
      *(undefined2 *)(param_3 + 8) = 0x101;
      *(undefined1 *)(param_3 + 0xb) = 1;
      _eh_vector_constructor_iterator_(local_538,8,0x10,ptr_holder_init_null,refcounted_release);
      local_640 = 0;
      local_63c = 0;
      local_648 = 0x100000001;
      FUN_18023b060(local_218,*(undefined8 *)(*(longlong *)(param_1 + 0x78) + 0x18),&local_648,
                    local_538);
      fVar8 = DAT_180b27338;
      fVar33 = DAT_180b272bc;
      fVar7 = DAT_180b26e1c;
      fVar31 = DAT_180b26c6c;
      fVar1 = DAT_180b26930;
      lVar14 = (longlong)
               *(int *)(DAT_180d91cf8 + 0x7e8 + (longlong)*(int *)(DAT_180d91cf8 + 0x788) * 4);
      pfVar15 = *(float **)(local_538[*(int *)(DAT_180d91cf8 + 0x788)] + 0x10);
      puVar12 = *(undefined4 **)(local_538[*(int *)(DAT_180d91cf8 + 0x778)] + 0x10);
      lVar9 = (longlong)iVar16;
      if (0 < iVar16) {
        lVar21 = (longlong)
                 *(int *)(DAT_180d91cf8 + 0x7e8 + (longlong)*(int *)(DAT_180d91cf8 + 0x778) * 4);
        lVar22 = 0;
        do {
          lVar5 = *(longlong *)(param_1 + 0x48);
          fVar25 = fVar7 / *(float *)(param_2 + 0x16c38);
          fVar29 = fVar7 / *(float *)(param_2 + 0x16c3c);
          fVar36 = fVar29 * fVar8;
          fVar34 = (float)*(int *)(lVar22 + 0x20 + lVar5) * fVar25;
          fVar35 = (fVar34 + fVar34) - fVar7;
          fVar29 = fVar7 - (float)*(int *)(lVar22 + 0x24 + lVar5) * fVar29;
          fVar34 = (fVar29 + fVar29) - fVar7;
          iVar16 = *(int *)(lVar22 + 0x10 + lVar5);
          uVar11 = 0;
          fVar29 = fVar35;
          if (0 < iVar16) {
            do {
              cVar2 = *(char *)(uVar11 + *(longlong *)(lVar22 + 8 + lVar5));
              if (cVar2 == ';') {
                fVar34 = fVar34 - fVar36;
                fVar32 = fVar35;
              }
              else {
                fVar32 = fVar29;
                if ((byte)(cVar2 - 0x20U) < 0x5f) {
                  fVar32 = fVar29 + fVar25 * fVar33;
                  fVar30 = fVar34 - fVar36;
                  fVar26 = (float)(cVar2 + -0x20) * fVar1;
                  *pfVar15 = fVar29;
                  pfVar15[1] = fVar34;
                  fVar27 = fVar26 * fVar31;
                  pfVar15[2] = fVar27;
                  *puVar12 = *(undefined4 *)(lVar22 + 0x28 + lVar5);
                  pfVar15 = (float *)((longlong)pfVar15 + lVar14);
                  *pfVar15 = fVar29;
                  pfVar15[1] = fVar30;
                  fVar27 = fVar27 + fVar7;
                  pfVar15[2] = fVar27;
                  *(undefined4 *)((longlong)puVar12 + lVar21) =
                       *(undefined4 *)(lVar22 + 0x28 + lVar5);
                  pfVar15 = (float *)((longlong)pfVar15 + lVar14);
                  puVar12 = (undefined4 *)((longlong)puVar12 + lVar21 + lVar21);
                  *pfVar15 = fVar32;
                  pfVar15[1] = fVar34;
                  fVar26 = (fVar26 + fVar1) * fVar31;
                  pfVar15[2] = fVar26;
                  *puVar12 = *(undefined4 *)(lVar22 + 0x28 + lVar5);
                  pfVar15 = (float *)((longlong)pfVar15 + lVar14);
                  puVar12 = (undefined4 *)((longlong)puVar12 + lVar21);
                  *pfVar15 = fVar32;
                  pfVar15[1] = fVar34;
                  pfVar15[2] = fVar26;
                  *puVar12 = *(undefined4 *)(lVar22 + 0x28 + lVar5);
                  pfVar15 = (float *)((longlong)pfVar15 + lVar14);
                  puVar12 = (undefined4 *)((longlong)puVar12 + lVar21);
                  *pfVar15 = fVar29;
                  pfVar15[1] = fVar30;
                  pfVar15[2] = fVar27;
                  *puVar12 = *(undefined4 *)(lVar22 + 0x28 + lVar5);
                  pfVar15 = (float *)((longlong)pfVar15 + lVar14);
                  puVar12 = (undefined4 *)((longlong)puVar12 + lVar21);
                  *pfVar15 = fVar32;
                  pfVar15[1] = fVar30;
                  pfVar15[2] = fVar26 + fVar7;
                  *puVar12 = *(undefined4 *)(lVar22 + 0x28 + lVar5);
                  pfVar15 = (float *)((longlong)pfVar15 + lVar14);
                  puVar12 = (undefined4 *)((longlong)puVar12 + lVar21);
                  uVar24 = (ulonglong)((int)uVar24 + 2);
                }
              }
              uVar20 = (int)uVar11 + 1;
              uVar11 = (ulonglong)uVar20;
              fVar29 = fVar32;
            } while ((int)uVar20 < iVar16);
          }
          iVar23 = (int)uVar24;
          lVar22 = lVar22 + 0x30;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
      }
      lVar14 = DAT_180d91cf8;
      *(undefined1 *)((longlong)local_698 + 0x17) = 4;
      uVar28 = FUN_1802df9e0(*(undefined8 *)(lVar14 + 0x1cd8));
      FUN_18023b3d0(uVar28,*(undefined8 *)(*(longlong *)(param_1 + 0x78) + 0x18),local_538);
      lVar14 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      lVar9 = *(longlong *)(*(longlong *)(param_1 + 0x78) + 0x18);
      if (*(longlong *)(lVar14 + 0x8260) != lVar9) {
        *(longlong *)(lVar14 + 0x8260) = lVar9;
        (**(code **)(**(longlong **)(lVar14 + 0x8420) + 0x90))
                  (*(longlong **)(lVar14 + 0x8420),0,*(undefined4 *)(lVar9 + 0x188),lVar9 + 0x1a0);
      }
      lVar14 = resource_get_debug_font();
      uVar3 = *(ushort *)(lVar14 + 0x32c);
      lVar14 = resource_get_debug_font();
      lVar9 = DAT_180d91cf8;
      fVar31 = fVar7 / (float)uVar3;
      fVar33 = fVar7 / (float)*(ushort *)(lVar14 + 0x32e);
      fVar1 = *(float *)(param_2 + 0x16c3c);
      lVar14 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      *(float *)(lVar14 + 0xe0) = fVar7 / *(float *)(param_2 + 0x16c38);
      *(float *)(lVar14 + 0xe4) = fVar7 / fVar1;
      *(undefined4 *)(lVar14 + 0xe8) = 0;
      *(undefined4 *)(lVar14 + 0xec) = 0;
      lVar14 = *(longlong *)(lVar9 + 0x1cd8);
      local_698 = (undefined8 *)CONCAT44(fVar33,fVar31);
      uStack_690 = 0;
      *(float *)(lVar14 + 0xf0) = fVar31;
      *(float *)(lVar14 + 0xf4) = fVar33;
      *(undefined4 *)(lVar14 + 0xf8) = 0;
      *(undefined4 *)(lVar14 + 0xfc) = 0;
      gpu_device_lock_buffer_4(*(undefined8 *)(lVar9 + 0x1cd8),*(undefined8 *)(lVar9 + 0x1ca8),fVar31,0x80);
      FUN_1802dfc10(*(undefined8 *)(DAT_180d91cf8 + 0x1cd8),4);
      lVar14 = *(longlong *)(DAT_180d91cf8 + 0x1cd8);
      lVar9 = resource_get_debug_font();
      if (*(char *)(lVar9 + 0x38c) == '\0') {
        lVar9 = resource_get_plain_alpha_texture();
      }
      else {
        lVar9 = resource_get_debug_font();
      }
      if ((lVar9 == 0) || (lVar9 = FUN_1802777c0(), lVar9 == 0)) {
        lVar9 = 0;
      }
      else if ((*(longlong *)(lVar9 + 8) == 0) && (*(longlong *)(lVar9 + 0x10) == 0)) {
        lVar9 = 0;
      }
      uVar28 = 0;
      if ((((*(longlong *)(lVar14 + 0x8458) != lVar9) || (*(int *)(lVar14 + 0x8858) != -1)) ||
          (*(int *)(lVar14 + 0x8a58) != 0x10)) &&
         (((lVar9 == 0 || (*(longlong *)(lVar9 + 8) != 0)) || (*(longlong *)(lVar9 + 0x10) != 0))))
      {
        if (lVar9 != 0) {
          uVar28 = *(undefined8 *)(lVar9 + 0x10);
        }
        local_698 = (undefined8 *)uVar28;
        (**(code **)(**(longlong **)(lVar14 + 0x8420) + 0x40))
                  (*(longlong **)(lVar14 + 0x8420),0,1,&local_698);
        *(longlong *)(lVar14 + 0x8458) = lVar9;
        *(undefined4 *)(lVar14 + 0x8858) = 0xffffffff;
        *(undefined4 *)(lVar14 + 0x8a58) = 0x10;
        *(int *)(lVar14 + 0x82d4) = *(int *)(lVar14 + 0x82d4) + 1;
      }
      if (DAT_180d8dcd0 == '\0') {
        plVar4 = *(longlong **)(*(longlong *)(DAT_180d91cf8 + 0x1cd8) + 0x8420);
        (**(code **)(*plVar4 + 0x68))(plVar4,iVar23 * 3,0);
      }
      _eh_vector_destructor_iterator_(local_538,8,0x10,refcounted_release);
      DAT_180d91ddc = DAT_180d91ddc + -1;
      (**(code **)(*DAT_180d91de8 + 0x20))();
    }
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x28);
    puVar6 = *(undefined8 **)(param_1 + 0x50);
    puVar17 = *(undefined8 **)(param_1 + 0x48);
    if (puVar17 != puVar6) {
      do {
        *puVar17 = rglVarString::vftable;
        if (puVar17[1] != 0) {
          local_698 = puVar17;
          FUN_18074b280();
        }
        puVar17[1] = 0;
        *(undefined4 *)(puVar17 + 3) = 0;
        *puVar17 = rglString_base::vftable;
        puVar17 = puVar17 + 6;
      } while (puVar17 != puVar6);
      puVar17 = *(undefined8 **)(param_1 + 0x48);
    }
    *(undefined8 **)(param_1 + 0x50) = puVar17;
  }
  else {
    *param_1 = '\0';
  }
  return;
}



